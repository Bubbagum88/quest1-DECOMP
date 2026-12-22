// module-slam part 134 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d2fc80  FUN_00d2fc80  [none]
//   00d2fd38  FUN_00d2fd38  [none]
//   00d30698  FUN_00d30698  [none]
//   00d30800  FUN_00d30800  [none]
//   00d30e9c  FUN_00d30e9c  [none]
//   00d31060  FUN_00d31060  [none]
//   00d31180  FUN_00d31180  [none]
//   00d314f4  FUN_00d314f4  [none]
//   00d319a8  FUN_00d319a8  [none]
//   00d319c4  FUN_00d319c4  [none]
//   00d31ac8  FUN_00d31ac8  [none]
//   00d31b6c  FUN_00d31b6c  [none]
//   00d31dfc  FUN_00d31dfc  [none]
//   00d31f88  FUN_00d31f88  [none]
//   00d320a0  FUN_00d320a0  [none]
//   00d32438  FUN_00d32438  [none]
//   00d32f4c  FUN_00d32f4c  [none]
//   00d330cc  FUN_00d330cc  [none]
//   00d33220  FUN_00d33220  [none]
//   00d333d8  FUN_00d333d8  [none]
//   00d334c4  FUN_00d334c4  [none]
//   00d334cc  FUN_00d334cc  [none]
//   00d334d4  FUN_00d334d4  [none]
//   00d39b0c  FUN_00d39b0c  [none]
//   00d39c48  FUN_00d39c48  [none]
//   00d39de8  FUN_00d39de8  [none]
//   00d3a080  FUN_00d3a080  [none]
//   00d3a14c  FUN_00d3a14c  [none]
//   00d3a2f8  FUN_00d3a2f8  [none]
//   00d3a414  FUN_00d3a414  [none]
//   00d3a58c  FUN_00d3a58c  [none]
//   00d3a5b0  FUN_00d3a5b0  [none]
//   00d3a5c4  FUN_00d3a5c4  [none]
//   00d3a5cc  FUN_00d3a5cc  [none]
//   00d3a614  FUN_00d3a614  [none]
//   00d3a620  FUN_00d3a620  [none]
//   00d3a6dc  FUN_00d3a6dc  [none]
//   00d3ae5c  FUN_00d3ae5c  [none]
//   00d3ae80  FUN_00d3ae80  [none]
//   00d3ae94  FUN_00d3ae94  [none]
//   00d3aea0  FUN_00d3aea0  [none]
//   00d3aee8  FUN_00d3aee8  [none]
//   00d3aef4  FUN_00d3aef4  [none]
//   00d3b030  FUN_00d3b030  [none]
//   00d3b214  FUN_00d3b214  [none]
//   00d3b588  FUN_00d3b588  [none]
//   00d3b788  FUN_00d3b788  [none]
//   00d3b800  FUN_00d3b800  [none]
//   00d3b898  FUN_00d3b898  [none]
//   00d3b9c8  FUN_00d3b9c8  [none]
//   00d3b9dc  FUN_00d3b9dc  [none]
//   00d3ba6c  FUN_00d3ba6c  [none]
//   00d3bb08  FUN_00d3bb08  [none]
//   00d3bbc0  FUN_00d3bbc0  [none]
//   00d3bbd0  FUN_00d3bbd0  [none]
//   00d3bbe4  FUN_00d3bbe4  [none]
//   00d3bbec  FUN_00d3bbec  [none]
//   00d3bbf4  FUN_00d3bbf4  [none]
//   00d3bbfc  FUN_00d3bbfc  [none]
//   00d3bc04  FUN_00d3bc04  [none]
//   00d3bc10  FUN_00d3bc10  [none]
//   00d3bcc8  FUN_00d3bcc8  [none]
//   00d3be60  FUN_00d3be60  [none]
//   00d3bf88  FUN_00d3bf88  [none]
//   00d3bfb0  FUN_00d3bfb0  [none]
//   00d3c120  FUN_00d3c120  [none]
//   00d3c218  FUN_00d3c218  [none]
//   00d3c308  FUN_00d3c308  [none]
//   00d3c320  FUN_00d3c320  [none]
//   00d3c418  FUN_00d3c418  [none]
//   00d3c578  FUN_00d3c578  [none]
//   00d3c5d0  FUN_00d3c5d0  [none]
//   00d3c5dc  FUN_00d3c5dc  [none]
//   00d3c708  FUN_00d3c708  [none]
//   00d3c71c  FUN_00d3c71c  [none]
//   00d3c7ac  FUN_00d3c7ac  [none]
//   00d3c840  FUN_00d3c840  [none]
//   00d3c8fc  FUN_00d3c8fc  [none]
//   00d3c90c  FUN_00d3c90c  [none]
//   00d3c920  FUN_00d3c920  [none]
//   00d3c928  FUN_00d3c928  [none]
//   00d3c930  FUN_00d3c930  [none]
//   00d3c938  FUN_00d3c938  [none]
//   00d3c940  FUN_00d3c940  [none]
//   00d3c948  FUN_00d3c948  [none]
//   00d3c954  FUN_00d3c954  [none]
//   00d3c960  FUN_00d3c960  [none]
//   00d3ca18  FUN_00d3ca18  [none]
//   00d3cb84  FUN_00d3cb84  [none]
//   00d3cc90  FUN_00d3cc90  [none]
//   00d3ccb8  FUN_00d3ccb8  [none]
//   00d3cdf4  FUN_00d3cdf4  [none]
//   00d3ced8  FUN_00d3ced8  [none]
//   00d3cfd0  FUN_00d3cfd0  [none]
//   00d3cfe8  FUN_00d3cfe8  [none]
//   00d3d0f0  FUN_00d3d0f0  [none]
//   00d3d3c0  FUN_00d3d3c0  [none]
//   00d3d8cc  FUN_00d3d8cc  [none]
//   00d3dbf8  FUN_00d3dbf8  [none]
//   00d3e0a0  FUN_00d3e0a0  [none]
//   00d3e488  FUN_00d3e488  [none]
//   00d3e4b8  FUN_00d3e4b8  [none]
//   00d3e82c  FUN_00d3e82c  [none]
//   00d3eb20  FUN_00d3eb20  [none]
//   00d3ee18  FUN_00d3ee18  [none]
//   00d3f004  FUN_00d3f004  [none]
//   00d3f0e8  FUN_00d3f0e8  [none]
//   00d3f5fc  FUN_00d3f5fc  [none]

// ==== 00d2fc80  FUN_00d2fc80  size=184

void FUN_00d2fc80(undefined8 param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *local_38;
  int *local_30;
  
  FUN_00d2f504(&local_38);
  *(undefined8 *)param_3[2] = 0;
  for (piVar3 = local_38; piVar3 != local_30; piVar3 = piVar3 + 1) {
    puVar1 = (undefined8 *)(param_2 + (long)*piVar3 * 0x40);
    lVar4 = *(long *)param_3[2];
    *(long *)param_3[2] = lVar4 + 1;
    uVar5 = *puVar1;
    puVar2 = (undefined8 *)(*param_3 + lVar4 * 0x40);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    *puVar2 = uVar5;
    uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
    *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)puVar2 + 0xc) = uVar5;
    uVar6 = puVar1[6];
    uVar5 = puVar1[5];
    uVar8 = puVar1[4];
    uVar7 = puVar1[3];
    *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
    puVar2[6] = uVar6;
    puVar2[5] = uVar5;
    puVar2[4] = uVar8;
    puVar2[3] = uVar7;
    *(undefined4 *)((long)puVar2 + 0x3c) = *(undefined4 *)((long)puVar1 + 0x3c);
  }
  if (local_38 != (int *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00d2fd38  FUN_00d2fd38  size=2400

void FUN_00d2fd38(int *param_1,long param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  size_t sVar4;
  size_t __n;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  undefined8 uVar24;
  
  lVar11 = **(long **)(param_1 + 4);
  lVar14 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar11 + param_2 * 0x10);
  plVar2 = (long *)(lVar11 + (param_2 + 1) * 0x10);
  piVar22 = (int *)*plVar1;
  uVar6 = plVar1[1];
  piVar9 = (int *)*plVar2;
  lVar18 = plVar2[1];
  plVar1[1] = lVar18 + uVar6;
  if ((lVar14 - lVar11 >> 4) + -3 == param_2) {
    lVar11 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar24 = *(undefined8 *)(lVar11 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar11 + 0x28);
    *puVar5 = uVar24;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  iVar10 = *piVar9;
  lVar11 = *(long *)(param_3 + 8);
  iVar21 = *(int *)(lVar11 + (long)iVar10 * 0x40 + 0x3c);
  if (iVar21 < *(int *)(lVar11 + (long)*piVar22 * 0x40 + 0x3c)) {
    uVar15 = 0xffffffffffffffff;
    uVar17 = 0;
  }
  else {
    if (((long)uVar6 < 2) || (iVar21 < *(int *)(lVar11 + (long)piVar22[1] * 0x40 + 0x3c))) {
      uVar15 = 0;
      uVar16 = 1;
    }
    else {
      uVar16 = 1;
      do {
        uVar15 = uVar16;
        uVar17 = uVar15 << 1 | 1;
        uVar16 = uVar6;
        if (0 < (long)uVar17) {
          uVar16 = uVar17;
        }
      } while (((long)uVar16 < (long)uVar6) &&
              (*(int *)(lVar11 + (long)piVar22[uVar16] * 0x40 + 0x3c) <= iVar21));
    }
    uVar17 = uVar6;
    if ((long)uVar16 <= (long)uVar6) {
      uVar17 = uVar16;
    }
  }
  piVar8 = piVar22 + uVar15 + 1;
  lVar14 = (long)piVar22 + (uVar17 * 4 - (long)piVar8);
  if (lVar14 != 0) {
    uVar16 = lVar14 >> 2;
    do {
      uVar17 = uVar16 >> 1;
      uVar15 = uVar16 + ~uVar17;
      uVar16 = uVar17;
      if (*(int *)(lVar11 + (long)piVar8[uVar17] * 0x40 + 0x3c) <= iVar21) {
        piVar8 = piVar8 + uVar17 + 1;
        uVar16 = uVar15;
      }
    } while (uVar16 != 0);
  }
  uVar16 = uVar6 - ((long)piVar8 - (long)piVar22 >> 2);
  if (uVar16 == 0) {
    return;
  }
  uVar15 = uVar16 - 1;
  uVar17 = FUN_00d30698(piVar8[uVar15],piVar9,lVar18,lVar18 + -1,param_3,param_4);
  if (uVar17 == 0) {
    return;
  }
  if ((long)uVar17 < (long)uVar16) {
    if (uVar16 != 1) {
      if (uVar17 == 1) {
LAB_00d301d8:
        sVar4 = (long)piVar9 - (long)piVar8;
        if (sVar4 != 0) {
          memmove((void *)((long)piVar9 + (4 - sVar4)),piVar8,sVar4);
        }
        *piVar8 = iVar10;
        return;
      }
      FUN_0075a620(*(undefined8 *)(param_1 + 2),piVar9,piVar9 + uVar17);
      piVar22 = piVar22 + uVar6;
      lVar11 = **(long **)(param_1 + 2);
      piVar7 = piVar9 + (uVar17 - 1) + -1;
      piVar9[uVar17 - 1] = piVar22[-1];
      piVar9 = (int *)(lVar11 + uVar17 * 4 + -4);
      iVar21 = *param_1;
LAB_00d2fef0:
      iVar10 = iVar21;
      lVar14 = 0;
      lVar11 = 0;
      piVar12 = piVar22 + -2;
      do {
        while( true ) {
          piVar22 = piVar7;
          if (*(int *)(*(long *)(param_3 + 8) + (long)*piVar12 * 0x40 + 0x3c) <=
              *(int *)(*(long *)(param_3 + 8) + (long)*piVar9 * 0x40 + 0x3c)) break;
          uVar15 = uVar15 - 1;
          *piVar22 = *piVar12;
          piVar7 = piVar22 + -1;
          if (uVar15 == 0) goto LAB_00d30598;
          lVar14 = 0;
          lVar11 = lVar11 + 1;
          piVar12 = piVar12 + -1;
          if (iVar10 <= lVar11) goto LAB_00d2ff78;
        }
        uVar17 = uVar17 - 1;
        piVar23 = piVar22 + -1;
        *piVar22 = *piVar9;
        piVar9 = piVar9 + -1;
        if (uVar17 == 1) {
          piVar22 = piVar12 + 1;
          goto LAB_00d3054c;
        }
        lVar11 = 0;
        lVar14 = lVar14 + 1;
        piVar7 = piVar23;
      } while (lVar14 < iVar10);
LAB_00d2ff78:
      piVar7 = piVar22 + -1;
      piVar20 = piVar12 + 1;
      uVar6 = uVar17;
      iVar21 = iVar10;
LAB_00d2ff7c:
      iVar10 = iVar21;
      lVar18 = uVar15 - 1;
      iVar13 = *piVar9;
      lVar14 = *(long *)(param_3 + 8);
      iVar21 = *(int *)(lVar14 + (long)iVar13 * 0x40 + 0x3c);
      lVar11 = lVar18;
      uVar16 = uVar15;
      if (iVar21 < *(int *)(lVar14 + (long)piVar8[lVar18] * 0x40 + 0x3c)) {
        if (((long)uVar15 < 2) ||
           (*(int *)(lVar14 + (long)piVar8[uVar15 - 2] * 0x40 + 0x3c) <= iVar21)) {
          uVar16 = 0;
          uVar17 = 1;
        }
        else {
          uVar17 = 1;
          do {
            uVar16 = uVar17;
            uVar19 = uVar16 << 1 | 1;
            uVar17 = uVar15;
            if (0 < (long)uVar19) {
              uVar17 = uVar19;
            }
          } while (((long)uVar17 < (long)uVar15) &&
                  (iVar21 < *(int *)(lVar14 + (long)piVar8[lVar18 - uVar17] * 0x40 + 0x3c)));
        }
        uVar19 = uVar15;
        if ((long)uVar17 <= (long)uVar15) {
          uVar19 = uVar17;
        }
        lVar11 = lVar18 - uVar19;
        uVar16 = lVar18 - uVar16;
      }
      piVar12 = piVar8 + lVar11 + 1;
      lVar11 = (long)piVar8 + (uVar16 * 4 - (long)piVar12);
      if (lVar11 != 0) {
        uVar16 = lVar11 >> 2;
        do {
          uVar19 = uVar16 >> 1;
          uVar17 = uVar16 + ~uVar19;
          uVar16 = uVar19;
          if (*(int *)(lVar14 + (long)piVar12[uVar19] * 0x40 + 0x3c) <= iVar21) {
            piVar12 = piVar12 + uVar19 + 1;
            uVar16 = uVar17;
          }
        } while (uVar16 != 0);
      }
      uVar16 = (long)piVar12 - (long)piVar8 >> 2;
      lVar11 = uVar15 - uVar16;
      piVar22 = piVar20;
      if (lVar11 == 0) {
LAB_00d300ac:
        uVar17 = uVar6 - 1;
        piVar23 = piVar7 + -1;
        *piVar7 = iVar13;
        piVar9 = piVar9 + -1;
        if (uVar17 == 1) goto LAB_00d3054c;
        piVar20 = piVar22 + -1;
        iVar21 = *piVar20;
        uVar6 = FUN_00d30698(iVar21,**(undefined8 **)(param_1 + 2),uVar17,uVar6 - 2,param_3,param_4)
        ;
        lVar14 = uVar17 - uVar6;
        if (lVar14 != 0) {
          piVar23 = piVar23 + -lVar14;
          piVar9 = piVar9 + -lVar14;
          if (lVar14 * 4 != 0) {
            memmove(piVar23 + 1,piVar9 + 1,lVar14 * 4);
          }
          uVar17 = uVar6;
          piVar12 = piVar22;
          piVar7 = piVar23;
          if ((long)uVar6 < 2) goto LAB_00d30598;
          iVar21 = *piVar20;
        }
        uVar15 = uVar15 - 1;
        piVar7 = piVar23 + -1;
        *piVar23 = iVar21;
        piVar12 = piVar20;
        if (uVar15 == 0) goto LAB_00d30598;
        uVar6 = uVar17;
        iVar21 = iVar10 + -1;
        if ((6 < lVar11) || (6 < lVar14)) goto LAB_00d2ff7c;
        iVar21 = 2;
        if (0 < iVar10) {
          iVar21 = iVar10 + 1;
        }
        goto LAB_00d2fef0;
      }
      piVar7 = piVar7 + -lVar11;
      piVar22 = piVar20 + -lVar11;
      if (lVar11 * 4 != 0) {
        memmove(piVar7 + 1,piVar22,lVar11 * 4);
      }
      if ((long)piVar12 - (long)piVar8 != 0) {
        iVar13 = *piVar9;
        uVar15 = uVar16;
        goto LAB_00d300ac;
      }
      uVar15 = 0;
      uVar17 = uVar6;
      piVar12 = piVar22;
LAB_00d30598:
      if (0 < iVar10) {
        iVar10 = 1;
      }
      *param_1 = iVar10;
      if (uVar17 == 0) {
        return;
      }
      piVar22 = piVar12;
      piVar23 = piVar7;
      if (uVar17 != 1) {
        piVar8 = (int *)**(undefined8 **)(param_1 + 2);
        piVar7 = piVar7 + (1 - uVar17);
        uVar16 = uVar17;
LAB_00d30678:
        memmove(piVar7,piVar8,uVar16 << 2);
        return;
      }
      goto LAB_00d305b0;
    }
  }
  else if (uVar16 != 1) {
    uVar17 = uVar17 - 1;
    if (uVar17 == 0) goto LAB_00d301d8;
    FUN_0075a620(*(undefined8 *)(param_1 + 2),piVar8,piVar22 + uVar6);
    piVar22 = (int *)**(long **)(param_1 + 2);
    piVar7 = piVar9 + 1;
    piVar12 = piVar8 + 1;
    *piVar8 = *piVar9;
    iVar21 = *param_1;
LAB_00d3021c:
    iVar10 = iVar21;
    lVar11 = 0;
    uVar6 = 0;
    piVar8 = piVar12;
    piVar9 = piVar7;
    do {
      while( true ) {
        iVar21 = iVar10;
        if (*(int *)(*(long *)(param_3 + 8) + (long)*piVar22 * 0x40 + 0x3c) <=
            *(int *)(*(long *)(param_3 + 8) + (long)*piVar9 * 0x40 + 0x3c)) break;
        uVar6 = 0;
        piVar12 = piVar8 + 1;
        *piVar8 = *piVar9;
        uVar17 = uVar17 - 1;
        piVar9 = piVar9 + 1;
        piVar7 = piVar12;
        piVar8 = piVar22;
        if (uVar17 == 0) goto LAB_00d3061c;
        lVar11 = lVar11 + 1;
        piVar8 = piVar12;
        if (iVar10 <= lVar11) goto LAB_00d302dc;
      }
      uVar16 = uVar16 - 1;
      piVar12 = piVar8 + 1;
      *piVar8 = *piVar22;
      piVar22 = piVar22 + 1;
      if (uVar16 == 1) goto LAB_00d30574;
      lVar11 = 0;
      uVar6 = uVar6 + 1;
      piVar8 = piVar12;
    } while ((long)uVar6 < (long)iVar10);
LAB_00d302dc:
    iVar10 = iVar21;
    uVar6 = uVar17;
    iVar13 = *piVar9;
    lVar11 = *(long *)(param_3 + 8);
    iVar21 = *(int *)(lVar11 + (long)iVar13 * 0x40 + 0x3c);
    if (iVar21 < *(int *)(lVar11 + (long)*piVar22 * 0x40 + 0x3c)) {
      uVar17 = 0xffffffffffffffff;
      uVar19 = 0;
    }
    else {
      if (((long)uVar16 < 2) || (iVar21 < *(int *)(lVar11 + (long)piVar22[1] * 0x40 + 0x3c))) {
        uVar17 = 0;
        uVar15 = 1;
      }
      else {
        uVar15 = 1;
        do {
          uVar17 = uVar15;
          uVar19 = uVar17 << 1 | 1;
          uVar15 = uVar16;
          if (0 < (long)uVar19) {
            uVar15 = uVar19;
          }
        } while (((long)uVar15 < (long)uVar16) &&
                (*(int *)(lVar11 + (long)piVar22[uVar15] * 0x40 + 0x3c) <= iVar21));
      }
      uVar19 = uVar16;
      if ((long)uVar15 <= (long)uVar16) {
        uVar19 = uVar15;
      }
    }
    piVar8 = piVar22 + uVar17 + 1;
    lVar14 = (long)piVar22 + (uVar19 * 4 - (long)piVar8);
    if (lVar14 != 0) {
      uVar15 = lVar14 >> 2;
      do {
        uVar19 = uVar15 >> 1;
        uVar17 = uVar15 + ~uVar19;
        uVar15 = uVar19;
        if (*(int *)(lVar11 + (long)piVar8[uVar19] * 0x40 + 0x3c) <= iVar21) {
          piVar8 = piVar8 + uVar19 + 1;
          uVar15 = uVar17;
        }
      } while (uVar15 != 0);
    }
    sVar4 = (long)piVar8 - (long)piVar22;
    piVar7 = piVar12;
    piVar8 = piVar22;
    if (sVar4 != 0) {
      lVar11 = (long)sVar4 >> 2;
      piVar8 = piVar22 + lVar11;
      piVar7 = piVar12 + lVar11;
      memmove(piVar12,piVar22,sVar4);
      uVar16 = uVar16 - lVar11;
      if ((long)uVar16 < 2) goto LAB_00d3061c;
      iVar13 = *piVar9;
    }
    piVar22 = piVar7 + 1;
    *piVar7 = iVar13;
    uVar17 = uVar6 - 1;
    piVar7 = piVar9 + 1;
    if (uVar17 != 0) {
      lVar11 = *(long *)(param_3 + 8);
      iVar13 = *piVar8;
      iVar21 = *(int *)(lVar11 + (long)iVar13 * 0x40 + 0x3c);
      if (*(int *)(lVar11 + (long)*piVar7 * 0x40 + 0x3c) < iVar21) {
        if (((long)uVar6 < 3) || (iVar21 <= *(int *)(lVar11 + (long)piVar9[2] * 0x40 + 0x3c))) {
          uVar19 = 0;
          uVar15 = 1;
        }
        else {
          uVar15 = 1;
          do {
            uVar19 = uVar15;
            uVar3 = uVar19 << 1 | 1;
            uVar15 = uVar17;
            if (0 < (long)uVar3) {
              uVar15 = uVar3;
            }
          } while (((long)uVar15 < (long)uVar17) &&
                  (*(int *)(lVar11 + (long)piVar7[uVar15] * 0x40 + 0x3c) < iVar21));
        }
        if ((long)uVar6 <= (long)uVar15) {
          uVar15 = uVar17;
        }
      }
      else {
        uVar19 = 0xffffffffffffffff;
        uVar15 = 0;
      }
      piVar9 = piVar7 + uVar19 + 1;
      lVar14 = (long)piVar7 + (uVar15 * 4 - (long)piVar9);
      if (lVar14 != 0) {
        uVar6 = lVar14 >> 2;
        piVar12 = piVar9;
        do {
          uVar15 = uVar6 >> 1;
          piVar9 = piVar12 + uVar15 + 1;
          uVar6 = uVar6 + ~uVar15;
          if (iVar21 <= *(int *)(lVar11 + (long)piVar12[uVar15] * 0x40 + 0x3c)) {
            piVar9 = piVar12;
            uVar6 = uVar15;
          }
          piVar12 = piVar9;
        } while (uVar6 != 0);
      }
      __n = (long)piVar9 - (long)piVar7;
      if (__n != 0) {
        lVar11 = (long)__n >> 2;
        memmove(piVar22,piVar7,__n);
        uVar17 = uVar17 - lVar11;
        piVar22 = piVar22 + lVar11;
        if (uVar17 == 0) {
          uVar6 = 0;
          piVar9 = piVar7 + lVar11;
          piVar7 = piVar22;
          goto LAB_00d3061c;
        }
        iVar13 = *piVar8;
        piVar7 = piVar7 + lVar11;
      }
      uVar16 = uVar16 - 1;
      piVar12 = piVar22 + 1;
      *piVar22 = iVar13;
      piVar22 = piVar8 + 1;
      piVar9 = piVar7;
      if (uVar16 == 1) goto LAB_00d30574;
      iVar21 = iVar10 + -1;
      if ((0x18 < (long)sVar4) || (0x18 < (long)__n)) goto LAB_00d302dc;
      iVar21 = 2;
      if (0 < iVar10) {
        iVar21 = iVar10 + 1;
      }
      goto LAB_00d3021c;
    }
    uVar6 = 0;
    piVar9 = piVar7;
    piVar7 = piVar22;
LAB_00d3061c:
    if (0 < iVar10) {
      iVar10 = 1;
    }
    *param_1 = iVar10;
    if (uVar16 == 0) {
      return;
    }
    if (uVar16 != 1) goto LAB_00d30678;
    goto LAB_00d30634;
  }
  iVar21 = *piVar8;
  sVar4 = (long)piVar9 + (uVar17 * 4 - (long)(piVar8 + 1));
  if (sVar4 != 0) {
    memmove(piVar8,piVar8 + 1,sVar4);
  }
  *(int *)((long)piVar8 + sVar4) = iVar21;
  return;
LAB_00d30574:
  uVar6 = uVar17;
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
  piVar7 = piVar12;
  piVar8 = piVar22;
LAB_00d30634:
  if (uVar6 != 0) {
    memmove(piVar7,piVar9,uVar6 << 2);
  }
  piVar7[uVar6] = *piVar8;
  return;
LAB_00d3054c:
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
LAB_00d305b0:
  if (uVar15 * 4 != 0) {
    memmove(piVar23 + (1 - uVar15),piVar22 + -uVar15,uVar15 * 4);
  }
  piVar23[-uVar15] = *piVar9;
  return;
}


// ==== 00d30698  FUN_00d30698  size=360

long FUN_00d30698(int param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar4 = *(long *)(param_5 + 8);
  iVar2 = *(int *)(lVar4 + (long)param_1 * 0x40 + 0x3c);
  if (*(int *)(lVar4 + (long)*(int *)(param_2 + param_4 * 4) * 0x40 + 0x3c) < iVar2) {
    uVar5 = param_3 - param_4;
    if (((long)uVar5 < 2) ||
       (iVar2 <= *(int *)(lVar4 + (long)*(int *)(param_2 + param_4 * 4 + 4) * 0x40 + 0x3c))) {
      uVar8 = 0;
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
      do {
        uVar8 = uVar9;
        uVar1 = uVar8 << 1 | 1;
        uVar9 = uVar5;
        if (0 < (long)uVar1) {
          uVar9 = uVar1;
        }
      } while (((long)uVar9 < (long)uVar5) &&
              (*(int *)(lVar4 + (long)*(int *)(param_2 + (uVar9 + param_4) * 4) * 0x40 + 0x3c) <
               iVar2));
    }
    if ((long)uVar9 <= (long)uVar5) {
      uVar5 = uVar9;
    }
  }
  else {
    uVar8 = param_4 + 1;
    if ((param_4 < 1) ||
       (*(int *)(lVar4 + (long)*(int *)(param_2 + param_4 * 4 + -4) * 0x40 + 0x3c) < iVar2)) {
      uVar9 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar9 = uVar5;
        uVar1 = uVar9 << 1 | 1;
        uVar5 = uVar8;
        if (0 < (long)uVar1) {
          uVar5 = uVar1;
        }
      } while (((long)uVar5 <= param_4) &&
              (iVar2 <= *(int *)(lVar4 + (long)*(int *)(param_2 + (param_4 - uVar5) * 4) * 0x40 +
                                0x3c)));
    }
    if ((long)uVar5 <= (long)uVar8) {
      uVar8 = uVar5;
    }
    uVar8 = -uVar8;
    uVar5 = -uVar9;
  }
  piVar7 = (int *)(param_2 + (uVar8 + param_4) * 4 + 4);
  lVar3 = (param_2 + (uVar5 + param_4) * 4) - (long)piVar7;
  if (lVar3 != 0) {
    uVar8 = lVar3 >> 2;
    piVar6 = piVar7;
    do {
      uVar5 = uVar8 >> 1;
      piVar7 = piVar6 + uVar5 + 1;
      uVar8 = uVar8 + ~uVar5;
      if (iVar2 <= *(int *)(lVar4 + (long)piVar6[uVar5] * 0x40 + 0x3c)) {
        piVar7 = piVar6;
        uVar8 = uVar5;
      }
      piVar6 = piVar7;
    } while (uVar8 != 0);
  }
  return (long)piVar7 - param_2 >> 2;
}


// ==== 00d30800  FUN_00d30800  size=1692

void FUN_00d30800(uint *param_1,uint *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  uint *puVar17;
  
LAB_00d30820:
  puVar11 = param_2 + -1;
  puVar14 = param_1;
LAB_00d3082c:
  param_1 = puVar14;
  lVar12 = (long)param_2 - (long)param_1;
  uVar8 = lVar12 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_00d30bd0_caseD_0;
  case 2:
    uVar5 = *param_1;
    if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c) <=
        *(int *)(*(long *)(*param_3 + 8) + (long)(int)param_2[-1] * 0x40 + 0x3c)) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = uVar5;
    return;
  case 3:
    uVar5 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_2[-1];
    lVar12 = *(long *)(*param_3 + 8);
    iVar6 = *(int *)(lVar12 + (long)(int)uVar3 * 0x40 + 0x3c);
    iVar1 = *(int *)(lVar12 + (long)(int)uVar4 * 0x40 + 0x3c);
    if (*(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c) <= iVar6) {
      if (iVar6 <= iVar1) {
        return;
      }
      param_1[1] = uVar4;
      param_2[-1] = uVar3;
      uVar5 = *param_1;
      if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c) <=
          *(int *)(*(long *)(*param_3 + 8) + (long)(int)param_1[2] * 0x40 + 0x3c)) {
        return;
      }
      *param_1 = param_1[2];
      param_1[1] = uVar5;
      return;
    }
    if (iVar1 < iVar6) {
      *param_1 = uVar4;
      param_2[-1] = uVar5;
      return;
    }
    *param_1 = uVar3;
    param_1[1] = uVar5;
    if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c) <=
        *(int *)(*(long *)(*param_3 + 8) + (long)(int)param_2[-1] * 0x40 + 0x3c)) {
      return;
    }
    param_1[1] = param_2[-1];
    param_2[-1] = uVar5;
    return;
  case 4:
    FUN_00d30e9c(param_1,param_1 + 1,param_1 + 2,puVar11,param_3);
    return;
  case 5:
    FUN_00d31060(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar11,param_3);
    return;
  default:
    if (0x7b < lVar12) {
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      puVar14 = (uint *)((long)param_1 + (uVar7 & 0x7ffffffffffffffe) * 2);
      if (lVar12 < 0xf9d) {
        uVar5 = *param_1;
        uVar3 = *puVar14;
        uVar4 = *puVar11;
        lVar12 = *(long *)(*param_3 + 8);
        iVar6 = *(int *)(lVar12 + (long)(int)uVar3 * 0x40 + 0x3c);
        iVar1 = *(int *)(lVar12 + (long)(int)uVar4 * 0x40 + 0x3c);
        if (iVar6 < *(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c)) {
          if (iVar1 < iVar6) {
            *param_1 = uVar4;
            *puVar11 = uVar5;
          }
          else {
            *param_1 = uVar3;
            *puVar14 = uVar5;
            if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)*puVar11 * 0x40 + 0x3c) <
                *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c)) {
              *puVar14 = *puVar11;
              *puVar11 = uVar5;
LAB_00d30958:
              iVar6 = 2;
              goto LAB_00d3096c;
            }
          }
        }
        else {
          if (iVar6 <= iVar1) {
            iVar6 = 0;
            goto LAB_00d3096c;
          }
          *puVar14 = uVar4;
          *puVar11 = uVar3;
          uVar5 = *param_1;
          if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)*puVar14 * 0x40 + 0x3c) <
              *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c)) {
            *param_1 = *puVar14;
            *puVar14 = uVar5;
            goto LAB_00d30958;
          }
        }
        iVar6 = 1;
      }
      else {
        uVar7 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar7 = uVar8;
        }
        iVar6 = FUN_00d31060(param_1,(long)param_1 + (uVar7 & 0xfffffffffffffffc),puVar14,
                             (long)puVar14 + (uVar7 & 0xfffffffffffffffc),puVar11,param_3);
      }
LAB_00d3096c:
      uVar5 = *param_1;
      lVar12 = *(long *)(*param_3 + 8);
      iVar1 = *(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c);
      iVar2 = *(int *)(lVar12 + (long)(int)*puVar14 * 0x40 + 0x3c);
      puVar10 = param_2 + -2;
      puVar13 = puVar14;
      if (iVar2 <= iVar1) goto LAB_00d309ac;
      puVar10 = param_1 + 1;
      puVar9 = puVar11;
      if (puVar10 < puVar11) goto LAB_00d30a00;
      goto LAB_00d309e0;
    }
    uVar5 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    lVar12 = *(long *)(*param_3 + 8);
    lVar15 = (long)(int)uVar5;
    iVar6 = *(int *)(lVar12 + (long)(int)uVar3 * 0x40 + 0x3c);
    lVar16 = (long)(int)uVar4;
    iVar1 = *(int *)(lVar12 + lVar16 * 0x40 + 0x3c);
    uVar8 = (ulong)uVar3;
    if (iVar6 < *(int *)(lVar12 + lVar15 * 0x40 + 0x3c)) {
      if (iVar1 < iVar6) {
        *param_1 = uVar4;
      }
      else {
        *param_1 = uVar3;
        param_1[1] = uVar5;
        if (*(int *)(*(long *)(*param_3 + 8) + lVar15 * 0x40 + 0x3c) <=
            *(int *)(*(long *)(*param_3 + 8) + lVar16 * 0x40 + 0x3c)) goto LAB_00d30dd8;
        param_1[1] = uVar4;
      }
      uVar8 = (ulong)uVar5;
      param_1[2] = uVar5;
    }
    else if (iVar1 < iVar6) {
      param_1[1] = uVar4;
      param_1[2] = uVar3;
      if (*(int *)(*(long *)(*param_3 + 8) + lVar16 * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_3 + 8) + lVar15 * 0x40 + 0x3c)) {
        *param_1 = uVar4;
        param_1[1] = uVar5;
      }
    }
    else {
LAB_00d30dd8:
      uVar8 = (ulong)uVar4;
    }
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar12 = 0xc;
    puVar14 = param_1 + 3;
  }
LAB_00d30dec:
  uVar5 = *puVar14;
  lVar15 = lVar12;
  if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c) <
      *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar8 * 0x40 + 0x3c)) {
    do {
      lVar16 = lVar15 + -4;
      *(int *)((long)param_1 + lVar15) = (int)uVar8;
      puVar11 = param_1;
      if (lVar16 == 0) goto LAB_00d30e64;
      uVar8 = (ulong)*(int *)((long)param_1 + lVar15 + -8);
      lVar15 = lVar16;
    } while (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c) <
             *(int *)(*(long *)(*param_3 + 8) + uVar8 * 0x40 + 0x3c));
    puVar11 = (uint *)((long)param_1 + lVar16);
LAB_00d30e64:
    *puVar11 = uVar5;
  }
  if (puVar14 + 1 == param_2) {
switchD_00d30bd0_caseD_0:
    return;
  }
  uVar8 = (ulong)*puVar14;
  lVar12 = lVar12 + 4;
  puVar14 = puVar14 + 1;
  goto LAB_00d30dec;
LAB_00d309ac:
  while (puVar9 = puVar10, param_1 != puVar9) {
    puVar10 = puVar9 + -1;
    if (*(int *)(lVar12 + (long)(int)*puVar9 * 0x40 + 0x3c) < iVar2) goto code_r0x00d309c8;
  }
  puVar10 = param_1 + 1;
  if (*(int *)(lVar12 + (long)(int)*puVar11 * 0x40 + 0x3c) <= iVar1) {
    if (puVar10 == puVar11) {
      return;
    }
    puVar10 = param_1 + 2;
    while (uVar5 = puVar10[-1], *(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c) <= iVar1) {
      puVar10 = puVar10 + 1;
      if (param_2 == puVar10) {
        return;
      }
    }
    puVar10[-1] = *puVar11;
    *puVar11 = uVar5;
  }
  puVar13 = puVar11;
  if (puVar10 == puVar11) {
    return;
  }
  while( true ) {
    lVar12 = *(long *)(*param_3 + 8);
    iVar6 = *(int *)(lVar12 + (long)(int)*param_1 * 0x40 + 0x3c);
    do {
      puVar14 = puVar10;
      puVar10 = puVar14 + 1;
      uVar5 = *puVar14;
    } while (*(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c) <= iVar6);
    do {
      puVar13 = puVar13 + -1;
    } while (iVar6 < *(int *)(lVar12 + (long)(int)*puVar13 * 0x40 + 0x3c));
    if (puVar13 <= puVar14) break;
    *puVar14 = *puVar13;
    *puVar13 = uVar5;
  }
  goto LAB_00d3082c;
code_r0x00d309c8:
  *param_1 = *puVar9;
  *puVar9 = uVar5;
  iVar6 = iVar6 + 1;
  puVar10 = param_1 + 1;
  if (puVar10 < puVar9) {
LAB_00d30a00:
    while( true ) {
      puVar14 = puVar13;
      lVar12 = *(long *)(*param_3 + 8);
      iVar1 = *(int *)(lVar12 + (long)(int)*puVar14 * 0x40 + 0x3c);
      puVar17 = puVar10 + -1;
      do {
        puVar10 = puVar17;
        puVar17 = puVar10 + 1;
        uVar5 = *puVar17;
      } while (*(int *)(lVar12 + (long)(int)uVar5 * 0x40 + 0x3c) < iVar1);
      puVar10 = puVar10 + 2;
      do {
        puVar9 = puVar9 + -1;
      } while (iVar1 <= *(int *)(lVar12 + (long)(int)*puVar9 * 0x40 + 0x3c));
      if (puVar9 < puVar17) break;
      *puVar17 = *puVar9;
      *puVar9 = uVar5;
      iVar6 = iVar6 + 1;
      puVar13 = puVar9;
      if (puVar14 != puVar17) {
        puVar13 = puVar14;
      }
    }
    if (puVar17 == puVar14) goto LAB_00d30a8c;
  }
  else {
LAB_00d309e0:
    puVar17 = param_1 + 1;
    if (puVar17 == puVar14) goto LAB_00d30a8c;
  }
  uVar5 = *puVar17;
  if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)*puVar14 * 0x40 + 0x3c) <
      *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar5 * 0x40 + 0x3c)) {
    iVar6 = iVar6 + 1;
    *puVar17 = *puVar14;
    *puVar14 = uVar5;
  }
LAB_00d30a8c:
  if (iVar6 == 0) {
    uVar8 = FUN_00d31180(param_1,puVar17,param_3);
    uVar7 = FUN_00d31180(puVar17 + 1,param_2,param_3);
    if ((uVar7 & 1) != 0) goto LAB_00d30bb0;
    puVar14 = puVar17 + 1;
    if ((uVar8 & 1) != 0) goto LAB_00d3082c;
  }
  if ((long)param_2 - (long)puVar17 <= (long)puVar17 - (long)param_1) {
    FUN_00d30800(puVar17 + 1,param_2,param_3);
    param_2 = puVar17;
    goto LAB_00d30820;
  }
  FUN_00d30800(param_1,puVar17,param_3);
  puVar14 = puVar17 + 1;
  goto LAB_00d3082c;
LAB_00d30bb0:
  param_2 = puVar17;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_00d30820;
}


// ==== 00d30e9c  FUN_00d30e9c  size=452

int FUN_00d30e9c(int *param_1,int *param_2,int *param_3,int *param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  iVar1 = *param_2;
  iVar6 = *param_1;
  iVar2 = *param_3;
  lVar7 = *(long *)(*param_5 + 8);
  lVar5 = (long)iVar6;
  iVar4 = *(int *)(lVar7 + (long)iVar1 * 0x40 + 0x3c);
  iVar3 = *(int *)(lVar7 + (long)iVar2 * 0x40 + 0x3c);
  if (iVar4 < *(int *)(lVar7 + lVar5 * 0x40 + 0x3c)) {
    if (iVar3 < iVar4) {
      *param_1 = iVar2;
      *param_3 = iVar6;
      iVar4 = 1;
    }
    else {
      *param_1 = iVar1;
      *param_2 = iVar6;
      iVar1 = *param_3;
      if (*(int *)(*(long *)(*param_5 + 8) + (long)iVar1 * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_5 + 8) + lVar5 * 0x40 + 0x3c)) {
        iVar4 = 2;
        *param_2 = iVar1;
        *param_3 = iVar6;
      }
      else {
        iVar4 = 1;
        lVar5 = (long)iVar1;
        iVar6 = iVar1;
      }
    }
  }
  else if (iVar3 < iVar4) {
    *param_2 = iVar2;
    *param_3 = iVar1;
    iVar6 = *param_1;
    if (*(int *)(*(long *)(*param_5 + 8) + (long)*param_2 * 0x40 + 0x3c) <
        *(int *)(*(long *)(*param_5 + 8) + (long)iVar6 * 0x40 + 0x3c)) {
      *param_1 = *param_2;
      *param_2 = iVar6;
      iVar4 = 2;
      lVar5 = (long)*param_3;
      iVar6 = *param_3;
    }
    else {
      iVar4 = 1;
      lVar5 = (long)iVar1;
      iVar6 = iVar1;
    }
  }
  else {
    iVar4 = 0;
    lVar5 = (long)iVar2;
    iVar6 = iVar2;
  }
  if (*(int *)(*(long *)(*param_5 + 8) + (long)*param_4 * 0x40 + 0x3c) <
      *(int *)(*(long *)(*param_5 + 8) + lVar5 * 0x40 + 0x3c)) {
    *param_3 = *param_4;
    *param_4 = iVar6;
    iVar1 = *param_2;
    if (*(int *)(*(long *)(*param_5 + 8) + (long)iVar1 * 0x40 + 0x3c) <=
        *(int *)(*(long *)(*param_5 + 8) + (long)*param_3 * 0x40 + 0x3c)) {
      return iVar4 + 1;
    }
    *param_2 = *param_3;
    *param_3 = iVar1;
    iVar1 = *param_1;
    if (*(int *)(*(long *)(*param_5 + 8) + (long)iVar1 * 0x40 + 0x3c) <=
        *(int *)(*(long *)(*param_5 + 8) + (long)*param_2 * 0x40 + 0x3c)) {
      return iVar4 + 2;
    }
    iVar4 = iVar4 + 3;
    *param_1 = *param_2;
    *param_2 = iVar1;
  }
  return iVar4;
}


// ==== 00d31060  FUN_00d31060  size=288

ulong FUN_00d31060(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,long *param_6)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_00d30e9c();
  iVar1 = *param_4;
  if (*(int *)(*(long *)(*param_6 + 8) + (long)*param_5 * 0x40 + 0x3c) <
      *(int *)(*(long *)(*param_6 + 8) + (long)iVar1 * 0x40 + 0x3c)) {
    *param_4 = *param_5;
    *param_5 = iVar1;
    iVar1 = *param_3;
    iVar2 = (int)uVar3;
    if (*(int *)(*(long *)(*param_6 + 8) + (long)*param_4 * 0x40 + 0x3c) <
        *(int *)(*(long *)(*param_6 + 8) + (long)iVar1 * 0x40 + 0x3c)) {
      *param_3 = *param_4;
      *param_4 = iVar1;
      iVar1 = *param_2;
      if (*(int *)(*(long *)(*param_6 + 8) + (long)*param_3 * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_6 + 8) + (long)iVar1 * 0x40 + 0x3c)) {
        *param_2 = *param_3;
        *param_3 = iVar1;
        iVar1 = *param_1;
        if (*(int *)(*(long *)(*param_6 + 8) + (long)*param_2 * 0x40 + 0x3c) <
            *(int *)(*(long *)(*param_6 + 8) + (long)iVar1 * 0x40 + 0x3c)) {
          uVar3 = (ulong)(iVar2 + 4);
          *param_1 = *param_2;
          *param_2 = iVar1;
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


// ==== 00d31180  FUN_00d31180  size=884

bool FUN_00d31180(uint *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    return true;
  case 2:
    uVar1 = *param_1;
    if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)param_2[-1] * 0x40 + 0x3c) <
        *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar1 * 0x40 + 0x3c)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_2[-1];
    lVar5 = *(long *)(*param_3 + 8);
    iVar8 = *(int *)(lVar5 + (long)(int)uVar2 * 0x40 + 0x3c);
    iVar4 = *(int *)(lVar5 + (long)(int)uVar3 * 0x40 + 0x3c);
    if (iVar8 < *(int *)(lVar5 + (long)(int)uVar1 * 0x40 + 0x3c)) {
      if (iVar4 < iVar8) {
        *param_1 = uVar3;
      }
      else {
        *param_1 = uVar2;
        param_1[1] = uVar1;
        if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar1 * 0x40 + 0x3c) <=
            *(int *)(*(long *)(*param_3 + 8) + (long)(int)param_2[-1] * 0x40 + 0x3c)) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar1;
      return true;
    }
    if (iVar4 < iVar8) {
      param_1[1] = uVar3;
      param_2[-1] = uVar2;
      uVar1 = *param_1;
      if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)param_1[2] * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar1 * 0x40 + 0x3c)) {
        *param_1 = param_1[2];
        param_1[1] = uVar1;
        return true;
      }
    }
    break;
  case 4:
    FUN_00d30e9c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_00d31060(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    return true;
  default:
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    lVar5 = *(long *)(*param_3 + 8);
    lVar10 = (long)(int)uVar1;
    iVar8 = *(int *)(lVar5 + (long)(int)uVar2 * 0x40 + 0x3c);
    lVar11 = (long)(int)uVar3;
    iVar4 = *(int *)(lVar5 + lVar11 * 0x40 + 0x3c);
    uVar6 = (ulong)uVar2;
    if (iVar8 < *(int *)(lVar5 + lVar10 * 0x40 + 0x3c)) {
      if (iVar4 < iVar8) {
        *param_1 = uVar3;
      }
      else {
        *param_1 = uVar2;
        param_1[1] = uVar1;
        if (*(int *)(*(long *)(*param_3 + 8) + lVar10 * 0x40 + 0x3c) <=
            *(int *)(*(long *)(*param_3 + 8) + lVar11 * 0x40 + 0x3c)) {
          uVar6 = (ulong)uVar3;
          goto joined_r0x00d314dc;
        }
        param_1[1] = uVar3;
      }
      uVar6 = (ulong)uVar1;
      param_1[2] = uVar1;
    }
    else if (iVar4 < iVar8) {
      param_1[1] = uVar3;
      param_1[2] = uVar2;
      if (*(int *)(*(long *)(*param_3 + 8) + lVar11 * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_3 + 8) + lVar10 * 0x40 + 0x3c)) {
        *param_1 = uVar3;
        param_1[1] = uVar1;
      }
    }
    else {
      uVar6 = (ulong)uVar3;
    }
joined_r0x00d314dc:
    if (param_1 + 3 == param_2) {
      return true;
    }
    iVar8 = 0;
    lVar5 = 0xc;
    puVar9 = param_1 + 3;
    do {
      uVar1 = *puVar9;
      lVar10 = lVar5;
      if (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar1 * 0x40 + 0x3c) <
          *(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar6 * 0x40 + 0x3c)) {
        do {
          lVar11 = lVar10 + -4;
          *(int *)((long)param_1 + lVar10) = (int)uVar6;
          puVar7 = param_1;
          if (lVar11 == 0) goto LAB_00d31484;
          uVar6 = (ulong)*(int *)((long)param_1 + lVar10 + -8);
          lVar10 = lVar11;
        } while (*(int *)(*(long *)(*param_3 + 8) + (long)(int)uVar1 * 0x40 + 0x3c) <
                 *(int *)(*(long *)(*param_3 + 8) + uVar6 * 0x40 + 0x3c));
        puVar7 = (uint *)((long)param_1 + lVar11);
LAB_00d31484:
        iVar8 = iVar8 + 1;
        *puVar7 = uVar1;
        if (iVar8 == 8) {
          return puVar9 + 1 == param_2;
        }
      }
      if (puVar9 + 1 == param_2) {
        return true;
      }
      uVar6 = (ulong)*puVar9;
      lVar5 = lVar5 + 4;
      puVar9 = puVar9 + 1;
    } while( true );
  }
  return true;
}


// ==== 00d314f4  FUN_00d314f4  size=916

void FUN_00d314f4(undefined1 param_1 [16],long param_2,long param_3,long param_4,long *param_5,
                 long param_6,byte *param_7,long param_8,int *param_9)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  byte bVar4;
  int *piVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [12];
  ulong local_158 [2];
  void *local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined8 local_130;
  byte local_124 [4];
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  long *local_108;
  long local_100 [2];
  long *local_f0;
  undefined8 local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98;
  undefined1 local_97;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_5 = (long)(PTR_DAT_0199db40 + 0x10);
  param_5[1] = param_6;
  param_5[4] = 0;
  param_5[2] = -1;
  param_5[3] = -1;
  param_5[5] = 0;
  param_5[6] = 0;
  param_5[8] = 0;
  param_5[7] = (long)(param_5 + 8);
  param_5[9] = 0;
                    /* try { // try from 00d31568 to 00d3156b has its CatchHandler @ 00d318a0 */
  lVar9 = FUN_016199d0();
  param_5[10] = lVar9;
  param_5[0xb] = param_2;
  param_5[0xc] = param_3;
  param_5[0xd] = param_4;
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if (uVar1 != 0) {
    local_120 = &local_118;
    local_100[1] = 0;
    local_f0 = (long *)0x0;
    local_e8 = 0;
    local_e0 = (void *)0x0;
    local_100[0] = 0;
    local_110 = 0;
    local_118 = 0;
                    /* try { // try from 00d315b0 to 00d315cb has its CatchHandler @ 00d31888 */
    local_108 = local_100;
    bVar4 = FUN_00f54eac(param_7,&local_f0,&local_108,&local_120,0,0);
    if (((ulong)local_f0 & 1) != 0) {
      free(local_e0);
    }
    local_124[0] = bVar4 & 1;
    if ((bVar4 & 1) == 0) {
                    /* try { // try from 00d31868 to 00d31883 has its CatchHandler @ 00d318cc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"success",&DAT_0040e0d9,0);
    }
    if (local_108 != local_100) {
      plVar8 = local_108;
      do {
        plVar6 = plVar8 + 4;
        piVar5 = param_9;
        if (param_8 == 0) {
LAB_00d31660:
          if (piVar5 == param_9 + param_8) goto LAB_00d31734;
          local_138 = 0xbff0000000000000;
          local_130 = 0xffffffffffffffff;
          local_140[0] = 0;
          local_158[0] = 0;
          local_158[1] = 0;
          local_148 = (void *)0x0;
                    /* try { // try from 00d31688 to 00d316a3 has its CatchHandler @ 00d318b0 */
          FUN_00f15838(&local_f0,plVar8 + 5,(int)*plVar6,local_140,local_158,0,local_124);
          if ((local_158[0] & 1) != 0) {
            free(local_148);
          }
          plVar6 = local_f0;
          if (local_124[0] != 1) {
                    /* try { // try from 00d31830 to 00d3184b has its CatchHandler @ 00d318e0 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"success",&DAT_0040e0d9,0);
          }
          puVar2 = (undefined8 *)param_5[5];
          if (puVar2 < (undefined8 *)param_5[6]) {
            local_f0 = (long *)0x0;
            *puVar2 = plVar6;
            puVar2[3] = uStack_d8;
            puVar2[2] = local_e0;
            puVar2[5] = uStack_c8;
            puVar2[4] = uStack_d0;
            puVar2[8] = local_b0;
            puVar2[7] = uStack_b8;
            puVar2[6] = local_c0;
            *(undefined4 *)(puVar2 + 10) = local_a0;
            *(undefined4 *)((long)puVar2 + 0x54) = local_9c;
            *(undefined1 *)(puVar2 + 0xb) = local_98;
            *(undefined1 *)((long)puVar2 + 0x59) = local_97;
            puVar2[0xe] = local_80;
            puVar2[0xd] = uStack_88;
            puVar2[0xc] = local_90;
            uStack_88 = 0;
            local_80 = (void *)0x0;
            local_90 = 0;
            param_5[5] = (long)(puVar2 + 0x10);
          }
          else {
                    /* try { // try from 00d31768 to 00d31773 has its CatchHandler @ 00d318a8 */
            FUN_00d1b098(param_5 + 4,&local_f0);
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
          }
          plVar6 = local_f0;
          local_f0 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 8))();
          }
        }
        else {
          lVar9 = param_8 * 4;
          do {
            if (*piVar5 == (int)*plVar6) goto LAB_00d31660;
            lVar9 = lVar9 + -4;
            piVar5 = piVar5 + 1;
          } while (lVar9 != 0);
LAB_00d31734:
          if ((*(byte *)(DAT_019c9b30 + 0x10) & 1) != 0) {
                    /* try { // try from 00d31740 to 00d3174f has its CatchHandler @ 00d318ac */
            auVar10 = FUN_00d31f88(param_5 + 7,plVar6,plVar6,plVar8 + 5);
            if ((auVar10._8_4_ & 0xff) != 1) {
                    /* try { // try from 00d3184c to 00d31867 has its CatchHandler @ 00d318d4 */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(1,"inserted",&DAT_0040e0d9,0);
            }
            *(undefined8 *)(auVar10._0_8_ + 0x150) = *(undefined8 *)(auVar10._0_8_ + 0x148);
          }
        }
        plVar6 = (long *)plVar8[1];
        if ((long *)plVar8[1] == (long *)0x0) {
          plVar6 = plVar8 + 2;
          plVar7 = (long *)*plVar6;
          if ((long *)*plVar7 != plVar8) {
            do {
              lVar9 = *plVar6;
              plVar6 = (long *)(lVar9 + 0x10);
              plVar7 = (long *)*plVar6;
            } while (*plVar7 != lVar9);
          }
        }
        else {
          do {
            plVar7 = plVar6;
            plVar6 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
        plVar8 = plVar7;
      } while (plVar7 != local_100);
    }
    FUN_00c00564(&local_120,local_118);
    FUN_00c00564(&local_108,local_100[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d319a8  FUN_00d319a8  size=28

bool FUN_00d319a8(long param_1,long *param_2)

{
  return *(long *)(param_1 + 8) < *param_2 - *(long *)(param_1 + 0x18);
}


// ==== 00d319c4  FUN_00d319c4  size=260

undefined8 FUN_00d319c4(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  lVar2 = FUN_017653d8();
  *(long *)(param_1 + 0x10) = lVar2;
  if (*(long *)(param_1 + 8) < lVar2 - *(long *)(param_1 + 0x18)) {
    lVar2 = *(long *)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 0x28);
    if ((lVar2 != lVar4) && (uVar5 = *(ulong *)(param_2 + 0x48), 0 < (int)uVar5)) {
      uVar6 = 0;
      uVar7 = 1;
      do {
        while (uVar6 != ((long)*(char *)(lVar2 + 0x59) & 0xffffffffU)) {
          lVar2 = lVar2 + 0x80;
          if (lVar4 == lVar2) goto LAB_00d31a7c;
        }
        if (lVar4 == lVar2) break;
        uVar1 = FUN_01619a30(uVar6 & 0xffffffff,lVar2,*(undefined8 *)(param_2 + 0x50 + uVar6 * 0x10)
                             ,param_1 + 0x50,1);
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 & uVar1;
        if (uVar6 == (uVar5 & 0xffffffff)) {
          if (uVar7 == 0) {
            return 4;
          }
          goto LAB_00d31aa8;
        }
        lVar2 = *(long *)(param_1 + 0x20);
        lVar4 = *(long *)(param_1 + 0x28);
      } while (lVar2 != lVar4);
LAB_00d31a7c:
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(1,"baseIt != baseCameraCalibrations_.end()",
                   "Could not find base calibration for camera id {}",0x30,uVar6 & 0xffffffff);
    }
LAB_00d31aa8:
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 00d31ac8  FUN_00d31ac8  size=140

int FUN_00d31ac8(long *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  
  iVar1 = FUN_00d319c4();
  if (iVar1 == 0) {
    FUN_00d31b6c(auStack_48,param_1,param_2);
                    /* try { // try from 00d31b0c to 00d31b1f has its CatchHandler @ 00d31b54 */
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,auStack_48,param_2 + 0x98,param_2,param_3);
    FUN_00c00564(auStack_48,local_40);
    if (iVar1 == 0) {
      param_1[3] = param_1[2];
    }
  }
  return iVar1;
}


// ==== 00d31b6c  FUN_00d31b6c  size=568

void FUN_00d31b6c(long *param_1,long param_2,long param_3)

{
  bool bVar1;
  uint extraout_w1;
  uint extraout_w1_00;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  ushort local_1f0 [8];
  void *local_1e0;
  undefined1 auStack_1d8 [368];
  long *local_68;
  long local_60;
  long local_58;
  undefined1 local_48 [4];
  char local_44 [4];
  
  local_58 = 0;
  local_60 = 0;
  local_68 = &local_60;
  if (0 < *(int *)(param_3 + 0x48)) {
    lVar4 = 0;
    plVar5 = (long *)(param_3 + 0x50);
    do {
      local_44[0] = '\0';
      local_48[0] = *(undefined1 *)(*plVar5 + 0x59);
      local_1f0[0] = 0;
                    /* try { // try from 00d31bc4 to 00d31bd7 has its CatchHandler @ 00d31db8 */
      FUN_00f15908(auStack_1d8,*plVar5,local_1f0,local_44,0);
                    /* try { // try from 00d31bd8 to 00d31be7 has its CatchHandler @ 00d31dc0 */
      FUN_00d320a0(&local_68,local_48,auStack_1d8);
      FUN_006c4fb8(auStack_1d8);
      if ((local_1f0[0] & 1) != 0) {
        free(local_1e0);
      }
      if ((extraout_w1 & 0xff) != 1) {
                    /* try { // try from 00d31d68 to 00d31d83 has its CatchHandler @ 00d31de4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"inserted",&DAT_0040e0d9,0);
      }
      if (local_44[0] == '\0') {
        param_1[1] = 0;
        param_1[2] = 0;
        goto LAB_00d31c88;
      }
      lVar4 = lVar4 + 1;
      plVar5 = plVar5 + 2;
    } while (lVar4 < *(int *)(param_3 + 0x48));
  }
  if ((*(long *)(param_2 + 0x48) != 0) && ((*(byte *)(DAT_019c9b38 + 0x10) & 1) != 0)) {
    plVar5 = *(long **)(param_2 + 0x38);
    while (plVar5 != (long *)(param_2 + 0x40)) {
      lVar4 = *(long *)(param_2 + 0x20);
      lVar2 = *(long *)(param_2 + 0x28) - lVar4;
      if ((lVar2 == -0x80) || ((lVar4 == 0 && (lVar2 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
                    /* try { // try from 00d31ce8 to 00d31cf3 has its CatchHandler @ 00d31db4 */
      FUN_00f145d8(auStack_1d8,lVar2 >> 7,lVar4,&local_68,plVar5 + 5);
                    /* try { // try from 00d31cf8 to 00d31d07 has its CatchHandler @ 00d31da4 */
      FUN_00c473c4(&local_68,plVar5 + 4,plVar5 + 4,auStack_1d8);
      FUN_006c4fb8(auStack_1d8);
      if ((extraout_w1_00 & 0xff) != 1) {
                    /* try { // try from 00d31d88 to 00d31da3 has its CatchHandler @ 00d31de0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"inserted",&DAT_0040e0d9,0);
      }
      plVar3 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar3 = plVar5 + 2;
        bVar1 = *(long **)*plVar3 != plVar5;
        plVar5 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar4 = *plVar3;
            plVar3 = (long *)(lVar4 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar4);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
    }
  }
  *param_1 = (long)local_68;
  param_1[1] = local_60;
  param_1[2] = local_58;
  if (local_58 == 0) {
LAB_00d31c88:
    *param_1 = (long)(param_1 + 1);
  }
  else {
    *(long **)(local_60 + 0x10) = param_1 + 1;
    local_60 = 0;
    local_58 = 0;
    local_68 = &local_60;
  }
  FUN_00c00564(&local_68,local_60);
  return;
}


// ==== 00d31dfc  FUN_00d31dfc  size=268

void FUN_00d31dfc(undefined8 *param_1,long param_2,byte **param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_70 [16];
  void *local_60;
  undefined8 local_58;
  byte *local_50;
  byte *local_48;
  undefined8 local_40;
  undefined8 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (*(long *)(param_2 + 0x10) == 0) {
    *param_1 = 0;
  }
  else {
    puStack_38 = &local_30;
    local_30 = 0;
    uStack_28 = 0;
    local_50 = (byte *)0x0;
    local_48 = (byte *)0x0;
    local_40 = 0;
    local_58 = DAT_00418188;
    if (&local_50 != param_3) {
                    /* try { // try from 00d31e4c to 00d31e5f has its CatchHandler @ 00d31f20 */
      FUN_006e2128(&local_50,*param_3,param_3[1]);
    }
    FUN_01911874(local_70,param_4);
                    /* try { // try from 00d31e60 to 00d31e73 has its CatchHandler @ 00d31f08 */
    FUN_00eb1e00(param_1,param_2,local_70,&local_58);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    FUN_006db894(&puStack_38,local_30);
    pbVar2 = local_50;
    pbVar3 = local_48;
    if (local_50 != (byte *)0x0) {
      while (pbVar1 = pbVar3, pbVar1 != pbVar2) {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
      }
      local_48 = pbVar2;
      free(local_50);
      return;
    }
  }
  return;
}


// ==== 00d31f88  FUN_00d31f88  size=260

undefined1  [16] FUN_00d31f88(long *param_1,int *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar4 = param_1 + 1;
  plVar5 = (long *)*plVar4;
  plVar7 = plVar4;
  if (plVar5 != (long *)0x0) {
    plVar4 = param_1 + 1;
    do {
      while (plVar6 = plVar5, plVar7 = plVar6, *param_2 < (int)plVar6[4]) {
        plVar4 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          puVar3 = (undefined8 *)*plVar6;
          goto joined_r0x00d31ffc;
        }
      }
      if (*param_2 <= (int)plVar6[4]) break;
      plVar4 = plVar6 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  puVar3 = (undefined8 *)*plVar4;
  plVar6 = plVar4;
joined_r0x00d31ffc:
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x198);
    *(undefined4 *)(puVar3 + 4) = *param_3;
                    /* try { // try from 00d3202c to 00d32033 has its CatchHandler @ 00d3208c */
    FUN_00c4776c(puVar3 + 5,param_4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    *plVar6 = (long)puVar3;
    puVar1 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(param_1[1],puVar1);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar8._8_8_ = uVar2;
  auVar8._0_8_ = puVar3;
  return auVar8;
}


// ==== 00d320a0  FUN_00d320a0  size=568

undefined1  [16] FUN_00d320a0(long *param_1,char *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x198);
  *(int *)(__ptr + 4) = (int)*param_2;
  uVar1 = *(undefined4 *)(param_3 + 1);
  __ptr[5] = *param_3;
  *(undefined4 *)(__ptr + 6) = uVar1;
  uVar2 = param_3[2];
  __ptr[8] = param_3[3];
  __ptr[7] = uVar2;
  __ptr[9] = param_3[4];
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_3 + 5);
  uVar2 = param_3[6];
  __ptr[0xc] = param_3[7];
  __ptr[0xb] = uVar2;
  __ptr[0xd] = param_3[8];
  uVar2 = param_3[9];
  uVar9 = param_3[0xc];
  uVar8 = param_3[0xb];
  param_3[6] = 0;
  param_3[7] = 0;
  uVar14 = param_3[0xe];
  uVar13 = param_3[0xd];
  param_3[8] = 0;
  __ptr[0xf] = param_3[10];
  __ptr[0xe] = uVar2;
  __ptr[0x11] = uVar9;
  __ptr[0x10] = uVar8;
  uVar8 = param_3[0x14];
  uVar2 = param_3[0x13];
  uVar10 = param_3[0x10];
  uVar9 = param_3[0xf];
  uVar12 = param_3[0x12];
  uVar11 = param_3[0x11];
  *(undefined4 *)(__ptr + 0x1a) = *(undefined4 *)(param_3 + 0x15);
  __ptr[0x13] = uVar14;
  __ptr[0x12] = uVar13;
  __ptr[0x15] = uVar10;
  __ptr[0x14] = uVar9;
  __ptr[0x17] = uVar12;
  __ptr[0x16] = uVar11;
  __ptr[0x19] = uVar8;
  __ptr[0x18] = uVar2;
  uVar2 = param_3[0x16];
  __ptr[0x1c] = param_3[0x17];
  __ptr[0x1b] = uVar2;
  __ptr[0x1d] = param_3[0x18];
  uVar8 = param_3[0x1a];
  uVar2 = param_3[0x19];
  param_3[0x17] = 0;
  param_3[0x18] = 0;
  param_3[0x16] = 0;
  __ptr[0x20] = param_3[0x1b];
  __ptr[0x1f] = uVar8;
  __ptr[0x1e] = uVar2;
  uVar8 = param_3[0x1c];
  uVar2 = param_3[0x1e];
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_3[0x19] = 0;
  __ptr[0x22] = param_3[0x1d];
  __ptr[0x21] = uVar8;
  __ptr[0x23] = uVar2;
  param_3[0x1c] = 0;
  param_3[0x1e] = 0;
  uVar2 = param_3[0x1f];
  param_3[0x1d] = 0;
  __ptr[0x25] = param_3[0x20];
  __ptr[0x24] = uVar2;
  __ptr[0x26] = param_3[0x21];
  uVar2 = param_3[0x22];
  param_3[0x1f] = 0;
  param_3[0x20] = 0;
  param_3[0x21] = 0;
  __ptr[0x28] = param_3[0x23];
  __ptr[0x27] = uVar2;
  uVar2 = param_3[0x24];
  __ptr[0x2a] = param_3[0x25];
  __ptr[0x29] = uVar2;
  __ptr[0x2b] = param_3[0x26];
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  *(undefined2 *)(__ptr + 0x2c) = *(undefined2 *)(param_3 + 0x27);
  uVar2 = param_3[0x28];
  __ptr[0x2e] = param_3[0x29];
  __ptr[0x2d] = uVar2;
  __ptr[0x2f] = param_3[0x2a];
  uVar2 = param_3[0x2b];
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  __ptr[0x31] = param_3[0x2c];
  __ptr[0x30] = uVar2;
  __ptr[0x32] = param_3[0x2d];
  param_3[0x2c] = 0;
  param_3[0x2d] = 0;
  plVar3 = param_1 + 1;
  plVar4 = (long *)*plVar3;
  plVar6 = plVar3;
  if (plVar4 != (long *)0x0) {
    plVar3 = param_1 + 1;
    do {
      while (plVar5 = plVar4, plVar6 = plVar5, *(int *)(__ptr + 4) < (int)plVar5[4]) {
        plVar3 = plVar5;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) {
          puVar7 = (undefined8 *)*plVar5;
          goto joined_r0x00d3225c;
        }
      }
      if (*(int *)(__ptr + 4) <= (int)plVar5[4]) break;
      plVar3 = plVar5 + 1;
      plVar4 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  puVar7 = (undefined8 *)*plVar3;
  plVar5 = plVar3;
joined_r0x00d3225c:
  if (puVar7 == (undefined8 *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = plVar6;
    *plVar5 = (long)__ptr;
    puVar7 = __ptr;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar7 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(param_1[1],puVar7);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
    puVar7 = __ptr;
  }
  else {
    FUN_006c4fb8();
    free(__ptr);
    uVar2 = 0;
  }
  auVar15._8_8_ = uVar2;
  auVar15._0_8_ = puVar7;
  return auVar15;
}


// ==== 00d32438  FUN_00d32438  size=2748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d32438(long param_1,ulong param_2,ulong param_3,long param_4,long param_5)

{
  byte *pbVar1;
  int *piVar2;
  float *pfVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  uint *puVar25;
  long lVar26;
  long lVar27;
  uint *puVar28;
  char *pcVar29;
  ulong uVar30;
  byte *pbVar31;
  long lVar32;
  ulong uVar33;
  short *psVar34;
  long *plVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  int iVar39;
  int iVar40;
  float fVar41;
  double dVar42;
  float fVar43;
  double dVar44;
  undefined1 auVar45 [12];
  uint *local_6f8;
  uint *local_6f0;
  uint *local_6e8;
  float *local_6e0;
  float *local_6d8;
  float *local_6d0;
  float local_6c4;
  undefined8 local_6c0 [2];
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_698 [2];
  undefined8 local_688;
  double *local_678 [2];
  double *local_668 [5];
  double local_640;
  double dStack_638;
  double local_630;
  double local_620;
  undefined4 uStack_618;
  uint uStack_614;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined4 local_5f8;
  uint local_358;
  uint local_98;
  ulong local_90;
  
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 200);
  *(int *)(param_2 + 0x1c) =
       (int)((ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20)) >> 4);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x94);
  *(int *)(param_2 + 0x24) =
       (int)((ulong)(*(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50)) >> 3) * -0x42108421;
  *(int *)(param_2 + 0x28) =
       (int)((ulong)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38)) >> 7);
  *(int *)(param_2 + 0x2c) =
       (int)((ulong)(*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68)) >> 2);
  lVar27 = *(long *)(param_1 + 0x98);
  lVar32 = *(long *)(param_1 + 0xa0);
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(int *)(param_2 + 0x30) = (int)((ulong)(lVar32 - lVar27) >> 2);
  lVar32 = *(long *)(param_1 + 0x50);
  lVar26 = *(long *)(param_1 + 0x58);
  lVar27 = lVar32;
  if (lVar32 == lVar26) {
LAB_00d325ac:
    iVar37 = 0;
  }
  else {
    do {
      if (*(char *)(lVar27 + 0xf0) != '\0') {
        if (lVar26 != lVar27) {
          iVar39 = 0;
          iVar37 = 0;
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            *(int *)(param_2 + 0x34) = iVar15;
            pcVar29 = *(char **)(lVar27 + 0xb0);
            if ((pcVar29[0x48] != '\0') || (pcVar29[0x40] != '\0')) {
              iVar37 = iVar37 + 1;
              *(int *)(param_2 + 0x38) = iVar37;
              pcVar29 = *(char **)(lVar27 + 0xb0);
            }
            lVar32 = lVar27;
            if (*pcVar29 != '\0') {
              iVar39 = iVar39 + 1;
              *(int *)(param_2 + 0x48) = iVar39;
            }
            do {
              lVar27 = lVar32 + 0xf8;
              if (lVar27 == lVar26) goto LAB_00d32580;
              pcVar29 = (char *)(lVar32 + 0x1e8);
              lVar32 = lVar27;
            } while (*pcVar29 == '\0');
          } while (lVar26 != lVar27);
LAB_00d32580:
          lVar32 = *(long *)(param_1 + 0x50);
          lVar26 = *(long *)(param_1 + 0x58);
        }
        break;
      }
      lVar27 = lVar27 + 0xf8;
    } while (lVar26 != lVar27);
    if (lVar32 == lVar26) goto LAB_00d325ac;
    uVar23 = (lVar26 - lVar32) - 0xf8;
    if (uVar23 < 0xf8) {
      iVar37 = 0;
LAB_00d327f0:
      do {
        lVar27 = *(long *)(lVar32 + 0x20);
        if (lVar27 != 0) {
          iVar37 = iVar37 + (int)((ulong)(*(long *)(lVar27 + 0x30) - *(long *)(lVar27 + 0x28)) >> 2)
                            * -0x55555555;
        }
        lVar32 = lVar32 + 0xf8;
      } while (lVar26 != lVar32);
    }
    else {
      uVar23 = uVar23 / 0xf8 + 1;
      uVar22 = uVar23 & 0x3fffffffffffffe;
      plVar35 = (long *)(lVar32 + 0x118);
      lVar32 = lVar32 + uVar22 * 0xf8;
      iVar15 = 0;
      iVar37 = 0;
      uVar30 = param_2;
      uVar18 = uVar22;
      do {
        lVar27 = plVar35[-0x1f];
        if (lVar27 != 0) {
          uVar30 = *(ulong *)(lVar27 + 0x30);
        }
        lVar17 = *plVar35;
        if (lVar17 != 0) {
          param_3 = *(ulong *)(lVar17 + 0x30);
        }
        if (lVar27 != 0) {
          param_4 = *(long *)(lVar27 + 0x28);
        }
        if (lVar17 != 0) {
          param_5 = *(long *)(lVar17 + 0x28);
        }
        uVar33 = uVar30 - param_4;
        param_3 = param_3 - param_5;
        uVar5 = (int)(param_3 >> 2) * -0x55555555;
        uVar30 = (ulong)uVar5;
        iVar39 = 0;
        if (lVar27 != 0) {
          iVar39 = (int)(uVar33 >> 2) * -0x55555555;
        }
        iVar15 = iVar15 + iVar39;
        uVar20 = 0;
        if (lVar17 != 0) {
          uVar20 = uVar5;
        }
        uVar18 = uVar18 - 2;
        iVar37 = iVar37 + uVar20;
        plVar35 = plVar35 + 0x3e;
      } while (uVar18 != 0);
      iVar37 = iVar37 + iVar15;
      if (uVar23 != uVar22) goto LAB_00d327f0;
    }
  }
  *(int *)(param_2 + 0x3c) = iVar37;
  lVar27 = *(long *)(param_1 + 0x38);
  lVar32 = *(long *)(param_1 + 0x40);
  if (lVar27 == lVar32) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    uVar23 = (lVar32 - lVar27) - 0x80U >> 7;
    if (uVar23 != 0) {
      uVar23 = uVar23 + 1;
      uVar30 = uVar23 & 0x3fffffffffffffe;
      iVar37 = 0;
      pbVar31 = (byte *)(lVar27 + 0xc4);
      uVar18 = uVar30;
      do {
        pbVar1 = pbVar31 + -0x80;
        bVar6 = *pbVar31;
        uVar18 = uVar18 - 2;
        pbVar31 = pbVar31 + 0x100;
        iVar15 = iVar15 + (uint)*pbVar1;
        iVar37 = iVar37 + (uint)bVar6;
      } while (uVar18 != 0);
      iVar15 = iVar37 + iVar15;
      lVar27 = lVar27 + uVar30 * 0x80;
      if (uVar23 == uVar30) goto LAB_00d3263c;
    }
    do {
      pbVar31 = (byte *)(lVar27 + 0x44);
      lVar27 = lVar27 + 0x80;
      iVar15 = iVar15 + (uint)*pbVar31;
    } while (lVar32 != lVar27);
  }
LAB_00d3263c:
  *(int *)(param_2 + 0x40) = iVar15;
  *(int *)(param_2 + 0x44) = (int)*(undefined8 *)(param_1 + 0xf8);
  iVar15 = FUN_00e100cc();
  *(float *)(param_2 + 0x4c) = (float)iVar15 * 9.536743e-07;
  local_6e0 = (float *)0x0;
  local_6d8 = (float *)0x0;
  local_6d0 = (float *)0x0;
  local_6f8 = (uint *)0x0;
  local_6f0 = (uint *)0x0;
  local_6e8 = (uint *)0x0;
                    /* try { // try from 00d32674 to 00d326cb has its CatchHandler @ 00d32efc */
  pfVar16 = (float *)FUN_0068b3fc(4000);
  local_6d0 = pfVar16 + 1000;
  uVar23 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
  local_6e0 = pfVar16;
  local_6d8 = pfVar16;
  if (uVar23 != 0) {
    if ((long)uVar23 < 0) {
                    /* try { // try from 00d32ee8 to 00d32ef3 has its CatchHandler @ 00d32efc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_6f8 = (uint *)FUN_0068b3fc(uVar23 >> 5);
    local_6e8 = local_6f8 + ((long)uVar23 >> 7);
    local_6d8 = pfVar16;
    if (uVar23 != 0) {
      local_6f0 = local_6f8;
      FUN_006f596c(&local_6f8,(long)uVar23 >> 7);
      puVar4 = local_6f0;
      if (local_6f8 != local_6f0) {
        uVar23 = (long)local_6f0 + (-4 - (long)local_6f8);
        if (uVar23 < 0x1c) {
          uVar30 = 0;
          puVar25 = local_6f8;
        }
        else {
          iVar39 = (int)_UNK_00414938;
          iVar40 = (int)((ulong)_UNK_00414938 >> 0x20);
          iVar15 = (int)_DAT_00414930;
          iVar37 = (int)((ulong)_DAT_00414930 >> 0x20);
          uVar23 = (uVar23 >> 2) + 1;
          uVar30 = uVar23 & 0x7ffffffffffffff8;
          puVar28 = local_6f8 + 4;
          puVar25 = local_6f8 + uVar30;
          uVar18 = uVar30;
          do {
            *(ulong *)(puVar28 + -2) = CONCAT44(iVar40,iVar39);
            *(ulong *)(puVar28 + -4) = CONCAT44(iVar37,iVar15);
            *(ulong *)(puVar28 + 2) = CONCAT44(iVar40 + 4,iVar39 + 4);
            *(ulong *)puVar28 = CONCAT44(iVar37 + 4,iVar15 + 4);
            iVar15 = iVar15 + 8;
            iVar37 = iVar37 + 8;
            iVar39 = iVar39 + 8;
            iVar40 = iVar40 + 8;
            uVar18 = uVar18 - 8;
            puVar28 = puVar28 + 8;
          } while (uVar18 != 0);
          if (uVar23 == uVar30) goto LAB_00d32864;
        }
        do {
          puVar28 = puVar25 + 1;
          *puVar25 = (uint)uVar30;
          uVar30 = (ulong)((uint)uVar30 + 1);
          puVar25 = puVar28;
        } while (local_6f0 != puVar28);
      }
LAB_00d32864:
      uStack_608 = _UNK_0040fbd8;
      local_610 = _DAT_0040fbd0;
      local_600 = DAT_00418c18;
      local_5f8 = 0x384f0100;
      local_90 = 7;
      uVar23 = 6;
      do {
        uVar5 = *(uint *)((long)&local_610 + uVar23 * 4);
        *(uint *)((long)&local_610 + local_90 * 4) =
             (int)local_90 + (uVar5 ^ uVar5 >> 0x1e) * 0x6c078965;
        uVar18 = local_90 + 1;
        uVar23 = local_90;
        local_90 = uVar18;
      } while (uVar18 < 0x15f);
      uVar5 = (local_98 ^ local_358) << 1;
      if ((int)(local_98 ^ local_358) < 0) {
        uVar5 = uVar5 ^ 0x71dcf;
      }
      uVar5 = (uint)local_610 & 0xfff80000 | uVar5 & 0x7ffff;
      local_610 = CONCAT44(local_610._4_4_,uVar5);
      if (uVar5 == 0) {
        lVar27 = 4;
        do {
          if (lVar27 == 0x57c) {
            local_610 = CONCAT44(local_610._4_4_,0x80000000);
            break;
          }
          piVar2 = (int *)((long)&local_610 + lVar27);
          lVar27 = lVar27 + 4;
        } while (*piVar2 == 0);
      }
      puVar28 = local_6f8;
      if (local_6f8 != local_6f0) {
        uVar23 = (long)local_6f0 - (long)local_6f8;
        puVar25 = local_6f8;
        do {
                    /* try { // try from 00d32934 to 00d3293f has its CatchHandler @ 00d32f0c */
          uVar18 = FUN_00731d68(&local_610,0,(int)(uVar23 >> 2) + -1);
          uVar18 = -(uVar18 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar18 & 0xffffffff) << 2;
          uVar5 = *puVar25;
          uVar23 = uVar23 - 4;
          *puVar25 = *(uint *)((long)puVar25 + uVar18);
          *(uint *)((long)puVar25 + uVar18) = uVar5;
          puVar25 = puVar25 + 1;
          puVar28 = local_6f0;
        } while (puVar4 != puVar25);
      }
      uVar13 = _UNK_00412ae8;
      uVar12 = _DAT_00412ae0;
      lVar27 = *(long *)(param_1 + 0x38);
      uVar23 = *(long *)(param_1 + 0x40) - lVar27 >> 7;
      uVar5 = 0;
      if (uVar23 != 0) {
        uVar5 = (uint)((ulong)((long)local_6d0 - (long)local_6e0 >> 2) / uVar23);
      }
      if ((int)uVar5 < 3) {
        uVar5 = 2;
      }
      if (local_6f8 != puVar28) {
        lVar26 = (long)(int)*local_6f8;
        lVar32 = lVar27 + lVar26 * 0x80;
        psVar34 = (short *)(lVar32 + 0x56);
        sVar7 = *psVar34;
        plVar35 = (long *)(lVar32 + 0x58);
        uVar20 = (uint)sVar7;
        plVar24 = plVar35;
        puVar4 = local_6f8;
        if ((int)uVar20 < 0) {
          plVar24 = (long *)*plVar35;
        }
        do {
          uVar20 = uVar20 & 0x3fff;
          if ((uVar20 != 0) && (plVar24 == (long *)0x0)) goto LAB_00d32c88;
          if (uVar20 != 0) {
            lVar27 = lVar27 + lVar26 * 0x80;
            lVar32 = 0;
            uVar9 = 0;
            if (uVar5 != 0) {
              uVar9 = uVar20 / uVar5;
            }
            if (uVar20 < uVar5) {
              uVar9 = 1;
            }
            uVar18 = (ulong)uVar9;
            plVar24 = plVar35;
            uVar23 = uVar18;
            if (((uint)(int)sVar7 >> 0xf & 1) == 0) goto LAB_00d32a74;
            do {
              plVar24 = (long *)*plVar35;
LAB_00d32a74:
              do {
                uVar30 = (ulong)*(ushort *)((long)plVar24 + lVar32);
                lVar26 = *(long *)(param_1 + 0x50);
                if ((int)(uint)*(ushort *)((long)plVar24 + lVar32) <
                    (int)((ulong)(*(long *)(param_1 + 0x58) - lVar26) >> 3) * -0x42108421) {
                  lVar21 = lVar26 + uVar30 * 0xf8;
                  lVar17 = *(long *)(lVar21 + 0xc0);
                  uVar33 = (ulong)*(ushort *)((long)plVar24 + lVar32 + 2);
                  uVar22 = (*(long *)(lVar21 + 200) - lVar17 >> 3) * -0x3333333333333333;
                  if (uVar33 <= uVar22 && uVar22 - uVar33 != 0) {
                    lVar21 = lVar26 + uVar30 * 0xf8;
                    dVar11 = *(double *)(lVar27 + 8);
                    dVar42 = *(double *)(lVar27 + 0x10);
                    dVar44 = *(double *)(lVar27 + 0x18);
                    local_640 = *(double *)(lVar21 + 0x58) * dVar42 +
                                dVar11 * *(double *)(lVar21 + 0x50) +
                                dVar44 * *(double *)(lVar21 + 0x60) + *(double *)(lVar21 + 0x98);
                    dStack_638 = dVar42 * *(double *)(lVar21 + 0x70) +
                                 *(double *)(lVar21 + 0x68) * dVar11 +
                                 *(double *)(lVar21 + 0x78) * dVar44 + *(double *)(lVar21 + 0xa0);
                    local_630 = dVar42 * *(double *)(lVar21 + 0x88) +
                                *(double *)(lVar21 + 0x80) * dVar11 +
                                *(double *)(lVar21 + 0x90) * dVar44 + *(double *)(lVar21 + 0xa8);
                    /* try { // try from 00d32b44 to 00d32c2f has its CatchHandler @ 00d32f10 */
                    puVar19 = (undefined8 *)FUN_00e0fa50();
                    local_668[0] = &local_640;
                    local_678[0] = &local_620;
                    local_698[0] = 0;
                    local_688 = 2;
                    local_6c0[0] = 0;
                    uStack_6a8 = uVar13;
                    local_6b0 = uVar12;
                    uVar22 = (**(code **)(*(long *)*puVar19 + 0xd0))
                                       ((long *)*puVar19,local_668,local_678,local_698,local_6c0);
                    if ((uVar22 & 1) != 0) {
                      auVar10._8_4_ = uStack_618;
                      auVar10._0_8_ = local_620;
                      pfVar16 = (float *)(lVar17 + uVar33 * 0x28);
                      auVar10._12_4_ = uStack_614;
                      fVar36 = (float)local_620;
                      fVar38 = (float)auVar10._8_8_;
                      if (*(byte *)((long)pfVar16 + 0x26) != 0) {
                        fVar41 = 1.0 / (float)(1 << (ulong)(*(byte *)((long)pfVar16 + 0x26) & 0x1f))
                        ;
                        fVar43 = fVar41 + -1.0;
                        if (*(int *)(lVar26 + uVar30 * 0xf8 + 0xf4) == 0) {
                          fVar43 = fVar43 * 0.5;
                        }
                        fVar36 = fVar43 + fVar36 * fVar41;
                        fVar38 = fVar43 + fVar38 * fVar41;
                      }
                      local_6c4 = (fVar36 - *pfVar16) +
                                  (fVar36 - *pfVar16) *
                                  (fVar38 - pfVar16[1]) * (fVar38 - pfVar16[1]);
                      if (local_6d8 == local_6d0) {
                        FUN_00705744(&local_6e0,&local_6c4);
                        if (local_6d8 == local_6d0) goto LAB_00d32c8c;
                      }
                      else {
                        pfVar16 = local_6d8 + 1;
                        *local_6d8 = local_6c4;
                        local_6d8 = pfVar16;
                        if (pfVar16 == local_6d0) goto LAB_00d32c8c;
                      }
                    }
                  }
                }
                if (uVar20 <= uVar23) goto LAB_00d32c44;
                lVar32 = lVar32 + uVar18 * 4;
                uVar23 = uVar23 + uVar18;
                plVar24 = plVar35;
              } while (-1 < *psVar34);
            } while( true );
          }
LAB_00d32c44:
          puVar4 = puVar4 + 1;
          if (puVar4 == puVar28) break;
          lVar26 = (long)(int)*puVar4;
          lVar27 = *(long *)(param_1 + 0x38);
          lVar32 = lVar27 + lVar26 * 0x80;
          psVar34 = (short *)(lVar32 + 0x56);
          sVar7 = *psVar34;
          plVar35 = (long *)(lVar32 + 0x58);
          uVar20 = (uint)sVar7;
          plVar24 = plVar35;
          if ((int)uVar20 < 0) {
            plVar24 = (long *)*plVar35;
          }
        } while( true );
      }
LAB_00d32c8c:
      pfVar14 = local_6d8;
      pfVar16 = local_6e0;
      if (local_6e0 != local_6d8) {
        iVar15 = (int)((ulong)((long)local_6d8 - (long)local_6e0) >> 2);
        iVar37 = iVar15 + -1;
        if (-1 < iVar37) {
          iVar15 = iVar37;
        }
                    /* try { // try from 00d32cb0 to 00d32d77 has its CatchHandler @ 00d32f00 */
        uVar23 = FUN_016ec6a0();
        pfVar3 = pfVar16 + (iVar15 >> 1);
        if ((uVar23 & 1) == 0) {
          FUN_00755054(pfVar16,pfVar3,pfVar14,&local_610);
        }
        else {
          FUN_00753ce4(pfVar16,pfVar14);
        }
        pfVar14 = local_6e0;
        uVar23 = FUN_016ec6a0();
        if ((uVar23 & 1) == 0) {
          FUN_00755054(pfVar14,pfVar16 + iVar37 / 10,pfVar3,&local_610);
        }
        else {
          FUN_00753ce4(pfVar14,pfVar3);
        }
        pfVar14 = local_6d8;
        uVar23 = FUN_016ec6a0();
        if ((uVar23 & 1) == 0) {
          FUN_00755054(pfVar3,pfVar16 + (iVar37 * 9) / 10,pfVar14,&local_610);
        }
        else {
          FUN_00753ce4(pfVar3,pfVar14);
        }
        fVar36 = pfVar16[iVar37 / 10];
        fVar38 = *pfVar3;
        fVar41 = pfVar16[(iVar37 * 9) / 10];
        goto LAB_00d32d84;
      }
    }
  }
  fVar36 = 0.0;
  fVar38 = 0.0;
  fVar41 = 0.0;
LAB_00d32d84:
  *(float *)(param_2 + 0x50) = SQRT(fVar36);
  *(float *)(param_2 + 0x54) = SQRT(fVar38);
  *(float *)(param_2 + 0x58) = SQRT(fVar41);
  lVar27 = *(long *)(param_1 + 0x38);
  lVar32 = *(long *)(param_1 + 0x40);
  local_6f0 = local_6f8;
  while( true ) {
    if (lVar27 == lVar32) {
                    /* try { // try from 00d32db0 to 00d32db7 has its CatchHandler @ 00d32ef8 */
      auVar45 = FUN_00d32f4c(&local_6f8);
      *(int *)(param_2 + 0x60) = auVar45._4_4_;
      *(int *)(param_2 + 100) = auVar45._8_4_;
      *(int *)(param_2 + 0x5c) = auVar45._0_4_;
      lVar27 = *(long *)(param_1 + 0x58);
      lVar32 = *(long *)(param_1 + 0x50);
      local_6f0 = local_6f8;
      while (lVar32 != lVar27) {
        uVar5 = (int)((ulong)(*(long *)(lVar32 + 200) - *(long *)(lVar32 + 0xc0)) >> 3) *
                -0x33333333;
        local_610._4_4_ = (undefined4)(local_610 >> 0x20);
        local_610 = CONCAT44(local_610._4_4_,uVar5);
        if (local_6f0 < local_6e8) {
          *local_6f0 = uVar5;
          lVar32 = lVar32 + 0xf8;
          local_6f0 = local_6f0 + 1;
        }
        else {
                    /* try { // try from 00d32e14 to 00d32e1f has its CatchHandler @ 00d32f08 */
          FUN_006c160c(&local_6f8,&local_610);
          lVar32 = lVar32 + 0xf8;
        }
      }
                    /* try { // try from 00d32e8c to 00d32e93 has its CatchHandler @ 00d32ef4 */
      auVar45 = FUN_00d32f4c(&local_6f8);
      *(int *)(param_2 + 0x68) = auVar45._0_4_;
      *(int *)(param_2 + 0x6c) = auVar45._4_4_;
      *(int *)(param_2 + 0x70) = auVar45._8_4_;
      if (local_6f8 != (uint *)0x0) {
        local_6f0 = local_6f8;
        free(local_6f8);
      }
      if (local_6e0 != (float *)0x0) {
        local_6d8 = local_6e0;
        free(local_6e0);
      }
      return;
    }
    uVar8 = *(ushort *)(lVar27 + 0x56);
    plVar35 = (long *)(lVar27 + 0x58);
    if ((short)uVar8 < 0) {
      plVar35 = (long *)*(long *)(lVar27 + 0x58);
    }
    if (((uVar8 & 0x3fff) != 0) && (plVar35 == (long *)0x0)) break;
    local_610._4_4_ = (undefined4)(local_610 >> 0x20);
    local_610 = CONCAT44(local_610._4_4_,(uint)uVar8) & 0xffffffff00003fff;
    if (local_6f0 < local_6e8) {
      *local_6f0 = uVar8 & 0x3fff;
      local_6f0 = local_6f0 + 1;
    }
    else {
                    /* try { // try from 00d32e7c to 00d32e87 has its CatchHandler @ 00d32f04 */
      FUN_006c160c(&local_6f8,&local_610);
    }
    lVar27 = lVar27 + 0x80;
  }
LAB_00d32c88:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00d32f4c  FUN_00d32f4c  size=332

undefined1  [16] FUN_00d32f4c(long *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_48 [8];
  
  lVar3 = *param_1;
  lVar9 = param_1[1];
  if (lVar3 == lVar9) {
    uVar6 = 0;
    uVar5 = 0;
    goto LAB_00d33078;
  }
  iVar7 = (int)((ulong)(lVar9 - lVar3) >> 2);
  iVar4 = iVar7 + -1;
  if (-1 < iVar4) {
    iVar7 = iVar4;
  }
  puVar1 = (undefined4 *)(lVar3 + (long)(iVar7 >> 1) * 4);
  uVar5 = FUN_016ec6a0();
  if ((uVar5 & 1) == 0) {
    FUN_0097bf10(lVar3,puVar1,lVar9,auStack_48);
  }
  else {
    FUN_00759630(lVar3,lVar9);
  }
  lVar9 = *param_1;
  iVar7 = (iVar4 * 9) / 10;
  puVar2 = (undefined4 *)(lVar3 + (long)(iVar4 / 10) * 4);
  uVar5 = FUN_016ec6a0();
  if ((uVar5 & 1) == 0) {
    FUN_0097bf10(lVar9,puVar2,puVar1,auStack_58);
    lVar9 = param_1[1];
    puVar8 = (uint *)(lVar3 + (long)iVar7 * 4);
    uVar5 = FUN_016ec6a0();
    if ((uVar5 & 1) != 0) goto LAB_00d3305c;
LAB_00d33020:
    FUN_0097bf10(puVar1,puVar8,lVar9,auStack_60);
  }
  else {
    FUN_00759630(lVar9,puVar1);
    lVar9 = param_1[1];
    puVar8 = (uint *)(lVar3 + (long)iVar7 * 4);
    uVar5 = FUN_016ec6a0();
    if ((uVar5 & 1) == 0) goto LAB_00d33020;
LAB_00d3305c:
    FUN_00759630(puVar1,lVar9);
  }
  uVar5 = (ulong)*puVar8;
  uVar6 = CONCAT44(*puVar1,*puVar2);
LAB_00d33078:
  auVar10._8_8_ = uVar5;
  auVar10._0_8_ = uVar6;
  return auVar10;
}


// ==== 00d330cc  FUN_00d330cc  size=308

void FUN_00d330cc(undefined4 *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  int iVar10;
  int iVar13;
  undefined8 uVar11;
  double dVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar18;
  undefined8 uVar17;
  int iVar19;
  int iVar20;
  
  *param_1 = (int)((ulong)(param_2[1] - *param_2) >> 2);
  FUN_00854be8(param_1 + 2);
                    /* try { // try from 00d33104 to 00d3310f has its CatchHandler @ 00d33200 */
  FUN_00768108(param_1 + 8,param_3);
  piVar5 = (int *)*param_2;
  piVar2 = (int *)param_2[1];
  if (piVar5 == piVar2) {
    iVar10 = 0;
  }
  else {
    uVar6 = (long)piVar2 + (-4 - (long)piVar5);
    if (uVar6 < 0x1c) {
      iVar10 = 0;
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      uVar7 = uVar6 & 0x7ffffffffffffff8;
      piVar8 = piVar5 + 4;
      iVar10 = 0;
      iVar13 = 0;
      iVar14 = 0;
      iVar15 = 0;
      piVar5 = piVar5 + uVar7;
      iVar16 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      uVar9 = uVar7;
      do {
        piVar1 = piVar8 + -4;
        piVar3 = piVar8 + -2;
        piVar4 = piVar8 + 2;
        uVar11 = *(undefined8 *)piVar8;
        uVar9 = uVar9 - 8;
        piVar8 = piVar8 + 8;
        iVar10 = (int)*(undefined8 *)piVar1 + iVar10;
        iVar13 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar13;
        iVar14 = (int)*(undefined8 *)piVar3 + iVar14;
        iVar15 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar15;
        iVar16 = (int)uVar11 + iVar16;
        iVar18 = (int)((ulong)uVar11 >> 0x20) + iVar18;
        iVar19 = (int)*(undefined8 *)piVar4 + iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar20;
      } while (uVar9 != 0);
      iVar10 = iVar16 + iVar10 + iVar18 + iVar13 + iVar19 + iVar14 + iVar20 + iVar15;
      if (uVar6 == uVar7) goto LAB_00d33198;
    }
    do {
      piVar8 = piVar5 + 1;
      iVar10 = *piVar5 + iVar10;
      piVar5 = piVar8;
    } while (piVar2 != piVar8);
  }
LAB_00d33198:
  param_1[0xe] = iVar10;
  uVar11 = 0;
  uVar17 = 0;
  if ((undefined8 *)*param_3 != (undefined8 *)param_3[1]) {
    uVar17 = *(undefined8 *)*param_3;
  }
  *(undefined8 *)(param_1 + 0x10) = uVar17;
  if (*param_3 != param_3[1]) {
    uVar11 = *(undefined8 *)(param_3[1] + -8);
  }
  *(undefined8 *)(param_1 + 0x12) = uVar11;
  if ((double *)*param_3 == (double *)param_3[1]) {
    dVar12 = 0.0;
  }
  else {
    dVar12 = ((double *)param_3[1])[-1] - *(double *)*param_3;
  }
  *(double *)(param_1 + 0x14) = dVar12;
  return;
}


// ==== 00d33220  FUN_00d33220  size=440

void FUN_00d33220(int *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  pdVar2 = *(double **)(param_1 + 8);
  pdVar3 = *(double **)(param_1 + 10);
  pdVar6 = pdVar2;
  pdVar8 = pdVar2;
  if ((pdVar2 != pdVar3) && (pdVar9 = pdVar2 + 1, pdVar9 != pdVar3)) {
    pdVar10 = pdVar2;
    if (*pdVar2 <= pdVar2[1]) {
      pdVar10 = pdVar9;
      pdVar9 = pdVar2;
    }
    if (pdVar2 + 2 == pdVar3) {
LAB_00d33310:
      pdVar8 = pdVar10;
      pdVar6 = pdVar9;
    }
    else {
      pdVar6 = pdVar9;
      pdVar9 = pdVar2;
      do {
        if (pdVar3 + -3 == pdVar9) {
          pdVar8 = pdVar9 + 2;
          pdVar9 = pdVar8;
          if ((*pdVar8 < *pdVar6) || (pdVar9 = pdVar6, *pdVar8 < *pdVar10)) goto LAB_00d33310;
          break;
        }
        pdVar1 = pdVar9 + 2;
        pdVar8 = pdVar9 + 3;
        dVar11 = *pdVar8;
        dVar12 = *pdVar1;
        if (dVar12 <= dVar11) {
          pdVar5 = pdVar1;
          if (*pdVar6 <= dVar12) {
            pdVar5 = pdVar6;
          }
          if (dVar11 < *pdVar10) goto LAB_00d332e0;
        }
        else {
          pdVar5 = pdVar8;
          if (*pdVar6 <= dVar11) {
            pdVar5 = pdVar6;
          }
          pdVar8 = pdVar1;
          if (dVar12 < *pdVar10) {
LAB_00d332e0:
            pdVar8 = pdVar10;
          }
        }
        pdVar9 = pdVar9 + 2;
        pdVar6 = pdVar5;
        pdVar10 = pdVar8;
      } while (pdVar3 + -2 != pdVar9);
    }
  }
  dVar11 = *pdVar6;
  *(double *)(param_1 + 0x12) = dVar11;
  dVar11 = *pdVar8 - dVar11;
  *(double *)(param_1 + 0x10) = *pdVar8;
  *(double *)(param_1 + 0x14) = dVar11;
  if (0.0 < dVar11) {
    uVar7 = *(long *)(param_1 + 4) - (long)*(void **)(param_1 + 2);
    if (0 < (long)uVar7) {
      uVar7 = uVar7 >> 2;
      memset(*(void **)(param_1 + 2),0,(uVar7 - (uVar7 != 0)) * 4 + 4);
      pdVar2 = *(double **)(param_1 + 8);
      pdVar3 = *(double **)(param_1 + 10);
    }
    for (; pdVar2 != pdVar3; pdVar2 = pdVar2 + 1) {
      uVar4 = (uint)(((*pdVar2 - *(double *)(param_1 + 0x12)) * (double)*param_1) /
                    *(double *)(param_1 + 0x14));
      if (((int)uVar4 < *param_1) && (-1 < (int)uVar4)) {
        *(int *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 4) =
             *(int *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 4) + 1;
        param_1[0xe] = param_1[0xe] + 1;
      }
    }
  }
  return;
}


// ==== 00d333d8  FUN_00d333d8  size=236

void FUN_00d333d8(double param_1,int *param_2)

{
  double *pdVar1;
  uint uVar2;
  double local_18;
  
  if ((ABS(param_1) != INFINITY) && (!NAN(ABS(param_1)))) {
    pdVar1 = *(double **)(param_2 + 10);
    local_18 = param_1;
    if (pdVar1 == *(double **)(param_2 + 0xc)) {
      FUN_0075197c(param_2 + 8,&local_18);
      if (*(double *)(param_2 + 0x10) < local_18) goto LAB_00d334b0;
    }
    else {
      *pdVar1 = param_1;
      *(double **)(param_2 + 10) = pdVar1 + 1;
      if (*(double *)(param_2 + 0x10) < param_1) goto LAB_00d334b0;
    }
    if ((local_18 < *(double *)(param_2 + 0x12)) || (param_2[0xe] == 0)) {
LAB_00d334b0:
      FUN_00d33220(param_2);
      return;
    }
    uVar2 = (uint)(((local_18 - *(double *)(param_2 + 0x12)) * (double)*param_2) /
                  *(double *)(param_2 + 0x14));
    if (((int)uVar2 < *param_2) && (-1 < (int)uVar2)) {
      *(int *)(*(long *)(param_2 + 2) + (ulong)uVar2 * 4) =
           *(int *)(*(long *)(param_2 + 2) + (ulong)uVar2 * 4) + 1;
      param_2[0xe] = param_2[0xe] + 1;
    }
  }
  return;
}


// ==== 00d334c4  FUN_00d334c4  size=8

undefined1  [16] FUN_00d334c4(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x48);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00d334cc  FUN_00d334cc  size=8

undefined1  [16] FUN_00d334cc(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x40);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00d334d4  FUN_00d334d4  size=188

undefined1  [16] FUN_00d334d4(ushort *param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  
  uVar2 = *param_1;
  dVar9 = 0.0;
  lVar6 = (long)(short)param_1[1] * (long)(short)param_1[2];
  if ((lVar6 != 0) && (0 < (short)uVar2)) {
    lVar4 = *(long *)(param_1 + 4);
    iVar3 = 0;
    uVar5 = (long)(short)uVar2 & 0xfffffffe;
    lVar6 = lVar4 + lVar6;
    do {
      if (1 < uVar2) {
        uVar8 = 0;
        iVar7 = 0;
        do {
          pbVar1 = (byte *)(lVar4 + uVar8);
          uVar8 = uVar8 + 2;
          iVar3 = iVar3 + (uint)*pbVar1;
          iVar7 = iVar7 + (uint)pbVar1[1];
        } while (uVar5 != uVar8);
        iVar3 = iVar7 + iVar3;
        uVar8 = uVar5;
        goto joined_r0x00d33560;
      }
      uVar8 = 0;
      do {
        pbVar1 = (byte *)(lVar4 + uVar8);
        uVar8 = uVar8 + 1;
        iVar3 = iVar3 + (uint)*pbVar1;
joined_r0x00d33560:
      } while (uVar8 != ((long)(short)uVar2 & 0xffffffffU));
      lVar4 = lVar4 + (short)param_1[2];
    } while (lVar4 != lVar6);
    dVar9 = (double)iVar3;
  }
  auVar10._0_8_ = dVar9 / (double)((int)(short)uVar2 * (int)(short)param_1[1]);
  auVar10._8_8_ = 0;
  return auVar10;
}


// ==== 00d39b0c  FUN_00d39b0c  size=316

long * FUN_00d39b0c(long *param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  long *plVar7;
  byte *__s2;
  ulong uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar9 = 0x1505;
  pbVar6 = __s2;
  do {
    uVar4 = uVar9;
    bVar1 = *pbVar6;
    uVar9 = uVar4 * 0x21 ^ (ulong)bVar1;
    pbVar6 = pbVar6 + 1;
  } while ((ulong)bVar1 != 0);
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      uVar8 = uVar9 - 1 & uVar4;
    }
    else {
      uVar8 = uVar4;
      if (uVar9 <= uVar4) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar4 / uVar9;
        }
        uVar8 = uVar4 - uVar8 * uVar9;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar8 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      if (1 < uVar5) {
        do {
          uVar5 = plVar7[1];
          if (uVar4 == uVar5) {
            if (*(byte **)(plVar7[2] + 8) == __s2) {
              return plVar7;
            }
            iVar3 = strcmp((char *)*(byte **)(plVar7[2] + 8),(char *)__s2);
            if (iVar3 == 0) {
              return plVar7;
            }
          }
          else {
            if (uVar9 <= uVar5) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar5 / uVar9;
              }
              uVar5 = uVar5 - uVar2 * uVar9;
            }
            if (uVar5 != uVar8) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (uVar4 == plVar7[1]) {
          if (*(byte **)(plVar7[2] + 8) == __s2) {
            return plVar7;
          }
          iVar3 = strcmp((char *)*(byte **)(plVar7[2] + 8),(char *)__s2);
          if (iVar3 == 0) {
            return plVar7;
          }
        }
        else if ((plVar7[1] & uVar9 - 1) != uVar8) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00d39c48  FUN_00d39c48  size=356

void FUN_00d39c48(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d39cc8 to 00d39d1b has its CatchHandler @ 00d39dac */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d3a14c();
    FUN_00d3a080(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d39de8  FUN_00d39de8  size=644

long * FUN_00d39de8(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar2 = *param_2;
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar6 = (uVar6 ^ uVar2 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar9 = uVar6 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 & uVar8 - 1;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00d39ea0:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00d39ea0;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar5 = plVar7[1];
          if (uVar5 != uVar9) {
            if (uVar8 <= uVar5) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar1 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x20);
  lVar12 = param_3[1];
  lVar4 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
                    /* try { // try from 00d39f90 to 00d39f97 has its CatchHandler @ 00d3a06c */
    FUN_00751e50(param_1,uVar2);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00d3a000;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar9;
      goto joined_r0x00d3a000;
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar2 * uVar8;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00d39f1c;
LAB_00d39fb8:
    plVar3 = param_1 + 2;
    *plVar7 = *plVar3;
    *plVar3 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar7 == 0) goto LAB_00d3a044;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar2 = uVar2 & uVar8 - 1;
    }
    else if (uVar8 <= uVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      uVar2 = uVar2 - uVar6 * uVar8;
    }
    plVar3 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00d3a000:
    if (plVar3 == (long *)0x0) goto LAB_00d39fb8;
LAB_00d39f1c:
    *plVar7 = *plVar3;
  }
  *plVar3 = (long)plVar7;
LAB_00d3a044:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00d3a080  FUN_00d3a080  size=204

void FUN_00d3a080(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  
  iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
  local_28 = (int)(short)iStack_24;
  iStack_24 = iStack_24 >> 0x10;
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = *local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_28,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_28 | 4,4);
  FUN_00d3a2f8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_80);
  return;
}


// ==== 00d3a14c  FUN_00d3a14c  size=404

undefined4 FUN_00d3a14c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0188 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0188), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0190 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0188);
  }
  puVar2 = PTR_DAT_019a0190;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0190,PTR_DAT_019a0190);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00d3a1c0 to 00d3a1f7 has its CatchHandler @ 00d3a2e0 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d3a2f8  FUN_00d3a2f8  size=284

void FUN_00d3a2f8(long param_1,long param_2)

{
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x40,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x48,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x50,8)
  ;
  return;
}


// ==== 00d3a414  FUN_00d3a414  size=368

void FUN_00d3a414(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 00d3a500 to 00d3a507 has its CatchHandler @ 00d3a584 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 00d3a528 to 00d3a52f has its CatchHandler @ 00d3a584 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 00d3a550 to 00d3a55b has its CatchHandler @ 00d3a584 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 00d3a484 to 00d3a48b has its CatchHandler @ 00d3a588 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00d3a46c;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00d3a46c;
    }
                    /* try { // try from 00d3a4b0 to 00d3a4bb has its CatchHandler @ 00d3a588 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00d3a46c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d3a58c  FUN_00d3a58c  size=36

void FUN_00d3a58c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0168 + 0x10);
  return;
}


// ==== 00d3a5b0  FUN_00d3a5b0  size=20

void FUN_00d3a5b0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0168 + 0x10);
  return;
}


// ==== 00d3a5c4  FUN_00d3a5c4  size=8

void FUN_00d3a5c4(long param_1)

{
  FUN_00d3a620(param_1 + 8);
  return;
}


// ==== 00d3a5cc  FUN_00d3a5cc  size=72

long FUN_00d3a5cc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0198) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0198),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d3a614  FUN_00d3a614  size=12

undefined * FUN_00d3a614(void)

{
  return PTR_PTR_019a01a0;
}


// ==== 00d3a620  FUN_00d3a620  size=188

void FUN_00d3a620(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d391a0(lVar3);
  lVar2 = FUN_00d392c8(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d3a14c();
    FUN_00d3a080(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d3a6dc  FUN_00d3a6dc  size=388

undefined1  [16] FUN_00d3a6dc(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *__s1;
  undefined8 *puVar5;
  char *__s2;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar2 = param_1 + 1;
  plVar6 = (long *)*plVar2;
  plVar8 = plVar2;
  if (plVar6 != (long *)0x0) {
    __s1 = *(char **)(*param_2 + 8);
    plVar2 = param_1 + 1;
    do {
      while( true ) {
        plVar7 = plVar6;
        __s2 = *(char **)(plVar7[4] + 8);
        iVar1 = strcmp(__s1,__s2);
        plVar8 = plVar7;
        if (-1 < iVar1) break;
        plVar2 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar7;
          goto joined_r0x00d3a764;
        }
      }
      iVar1 = strcmp(__s2,__s1);
      if (-1 < iVar1) break;
      plVar2 = plVar7 + 1;
      plVar6 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar2;
  plVar7 = plVar2;
joined_r0x00d3a764:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x90);
    puVar5[4] = *param_3;
    plVar2 = (long *)param_3[6];
    if (plVar2 == (long *)0x0) {
      puVar5[10] = 0;
    }
    else if (param_3 + 2 == plVar2) {
      puVar5[10] = puVar5 + 6;
                    /* try { // try from 00d3a7c8 to 00d3a7cb has its CatchHandler @ 00d3a864 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[10] = plVar2;
      param_3[6] = 0;
    }
    plVar2 = (long *)param_3[0xc];
    if (plVar2 == (long *)0x0) {
      puVar5[0x10] = 0;
    }
    else if (param_3 + 8 == plVar2) {
      puVar5[0x10] = puVar5 + 0xc;
                    /* try { // try from 00d3a804 to 00d3a807 has its CatchHandler @ 00d3a860 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[0x10] = plVar2;
      param_3[0xc] = 0;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *plVar7 = (long)puVar5;
    puVar3 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = puVar5;
  return auVar9;
}


// ==== 00d3ae5c  FUN_00d3ae5c  size=36

void FUN_00d3ae5c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a01b8 + 0x10);
  return;
}


// ==== 00d3ae80  FUN_00d3ae80  size=20

void FUN_00d3ae80(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a01b8 + 0x10);
  return;
}


// ==== 00d3ae94  FUN_00d3ae94  size=12

void FUN_00d3ae94(long param_1,undefined8 *param_2)

{
  FUN_00d3aef4(param_1 + 8,*param_2);
  return;
}


// ==== 00d3aea0  FUN_00d3aea0  size=72

long FUN_00d3aea0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a01c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a01c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d3aee8  FUN_00d3aee8  size=12

undefined * FUN_00d3aee8(void)

{
  return PTR_PTR_019a01d0;
}


// ==== 00d3aef4  FUN_00d3aef4  size=252

void FUN_00d3aef4(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_40 = &local_30;
  local_30 = 0;
                    /* try { // try from 00d3af1c to 00d3af23 has its CatchHandler @ 00d3aff4 */
  FUN_00d3b214(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d3af24 to 00d3af33 has its CatchHandler @ 00d3aff0 */
  FUN_00d3b030(&local_40,&local_30,param_4);
  plVar2 = local_38;
  puVar1 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = (long)puVar1;
  param_3[1] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d3b030  FUN_00d3b030  size=424

void FUN_00d3b030(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined *local_28;
  
  local_28 = PTR_PTR_019a0170;
  local_48 = param_3;
  local_38 = param_3;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb70), puVar3 = PTR_DAT_0199eb78, iVar6 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined **)(puVar3 + 0x28) = puVar3 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar7 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_48);
  if (lVar7 == 0) {
    FUN_00d411d8(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d411d8(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d3b0c8:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d3b0f4 to 00d3b0ff has its CatchHandler @ 00d3b1d8 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d3b124;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d3b12c;
LAB_00d3b124:
  if (local_40 != (long *)0x0) {
LAB_00d3b12c:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d3b0c8;
}


// ==== 00d3b214  FUN_00d3b214  size=768

void FUN_00d3b214(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  int local_19c;
  undefined8 local_198;
  undefined8 *local_130;
  long *local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined1 auStack_b0 [88];
  ushort local_58 [2];
  int local_54;
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_19c,4);
  if (local_19c < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x80);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a01d8;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d3b300 to 00d3b307 has its CatchHandler @ 00d3b544 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a01e0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_130 = &local_198;
    local_198 = (undefined1 *)(CONCAT44(local_198._4_4_,local_19c) & 0xffffffff7fffffff);
                    /* try { // try from 00d3b348 to 00d3b35f has its CatchHandler @ 00d3b514 */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_198,&DAT_00466da8,&local_130,auStack_b0);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d3b3b8 to 00d3b453 has its CatchHandler @ 00d3b554 */
    uVar3 = FUN_00d40e54(lVar4);
    lVar4 = *(long *)(lVar4 + 0x20);
    FUN_00ce9510(0,0,uVar3,"Fisheye44CameraModelSpecific<double>");
    lVar9 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),local_58,4);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),
                 (ulong)local_58 | 4,4);
    FUN_00d410bc(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),auStack_b0);
    local_198 = auStack_b0;
    FUN_00d40fec(&local_130,local_54 << 0x10 | (uint)local_58[0],&local_198);
    plVar5[2] = lStack_120;
    plVar5[1] = (long)local_128;
    plVar5[4] = lStack_110;
    plVar5[3] = local_118;
    plVar5[6] = lStack_100;
    plVar5[5] = local_108;
    plVar5[8] = lStack_f0;
    plVar5[7] = local_f8;
    plVar5[10] = lStack_e0;
    plVar5[9] = local_e8;
    plVar5[0xc] = lStack_d0;
    plVar5[0xb] = local_d8;
    plVar5[0xe] = lStack_c0;
    plVar5[0xd] = local_c8;
    plVar5[0xf] = local_b8;
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d3b588(&local_130,param_1,local_19c);
    plVar5 = local_128;
    puVar2 = local_130;
    if (local_128 != (long *)0x0) {
      FUN_0192a820(1,local_128 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_128;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_128, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_128;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d3b588  FUN_00d3b588  size=428

void FUN_00d3b588(long *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  uVar5 = *(ulong *)(param_2 + 0x58);
  if (uVar5 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar3 = (ulong)param_3;
    if (uVar8 < 2) {
      uVar6 = (ulong)((int)uVar5 - 1U & param_3);
    }
    else {
      uVar6 = uVar3;
      if (uVar5 <= uVar3) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar3 / uVar5;
        }
        uVar6 = uVar3 - uVar6 * uVar5;
      }
    }
    plVar7 = *(long **)(*(long *)(param_2 + 0x50) + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) {
LAB_00d3b680:
              *param_1 = plVar7[3];
              lVar4 = plVar7[4];
              param_1[1] = lVar4;
              if (lVar4 == 0) {
                return;
              }
              FUN_0192a820(1,lVar4 + 8);
              return;
            }
          }
          else if ((plVar7[1] & uVar5 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) goto LAB_00d3b680;
          }
          else {
            if (uVar5 <= uVar8) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar8 / uVar5;
              }
              uVar8 = uVar8 - uVar1 * uVar5;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d3b6c0 to 00d3b6cb has its CatchHandler @ 00d3b774 */
  FUN_01913410(auStack_58,param_3);
                    /* try { // try from 00d3b6cc to 00d3b6df has its CatchHandler @ 00d3b74c */
  puVar2 = (undefined8 *)
           FUN_019120fc(auStack_58,0,
                        "Error while trying to deserialize a smart pointer. Could not find id ");
  local_30 = puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00d3b6fc to 00d3b733 has its CatchHandler @ 00d3b734 */
  FUN_01911438(plVar7,&local_40);
  *plVar7 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d3b788  FUN_00d3b788  size=120

void FUN_00d3b788(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x80);
  puVar1 = PTR_DAT_019a01d8;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x58);
  *param_1 = plVar2;
  plVar2[10] = lVar5;
  plVar2[9] = lVar4;
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar7;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar9;
  plVar2[0xb] = lVar8;
  return;
}


// ==== 00d3b800  FUN_00d3b800  size=124

void FUN_00d3b800(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00d3b840 to 00d3b84f has its CatchHandler @ 00d3b87c */
  local_40[0] = auStack_68;
  FUN_00d3c418(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00d3b898  FUN_00d3b898  size=228

void FUN_00d3b898(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye44_019a01e8;
  local_3f = 0x34;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00d3b908 to 00d3b917 has its CatchHandler @ 00d3b9ac */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00d3b930 to 00d3b947 has its CatchHandler @ 00d3b97c */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d3b9c8  FUN_00d3b9c8  size=20

void FUN_00d3b9c8(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 0xb;
  return;
}


// ==== 00d3b9dc  FUN_00d3b9dc  size=116

void FUN_00d3b9dc(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d3b9fc to 00d3ba03 has its CatchHandler @ 00d3ba50 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d3ba6c  FUN_00d3ba6c  size=156

void FUN_00d3ba6c(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xb) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[8] = (long)pdVar1[3];
    param_1[7] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[10] = (long)pdVar1[5];
    param_1[9] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xc] = (long)pdVar1[7];
    param_1[0xb] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xe] = (long)pdVar1[9];
    param_1[0xd] = (long)dVar3;
    param_1[0xf] = (long)pdVar1[10];
                    /* WARNING: Could not recover jumptable at 0x00d3bacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00d3bb08  FUN_00d3bb08  size=184

void FUN_00d3bb08(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[5] = (long)((double)param_2[5] * param_1);
  param_2[7] = (long)(auVar4._8_8_ + ((double)param_2[7] + auVar3._8_8_) * param_1);
  param_2[6] = (long)(auVar4._0_8_ + ((double)param_2[6] + auVar3._0_8_) * param_1);
  return;
}


// ==== 00d3bbc0  FUN_00d3bbc0  size=16

bool FUN_00d3bbc0(long param_1)

{
  return *(double *)(param_1 + 0x20) != 0.0;
}


// ==== 00d3bbd0  FUN_00d3bbd0  size=20

void FUN_00d3bbd0(long param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0x18) = *param_2;
  *(undefined2 *)(param_1 + 0x1a) = param_2[1];
  return;
}


// ==== 00d3bbe4  FUN_00d3bbe4  size=8

undefined1  [16] FUN_00d3bbe4(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 8);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00d3bbec  FUN_00d3bbec  size=8

void FUN_00d3bbec(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 8) = param_1;
  return;
}


// ==== 00d3bbf4  FUN_00d3bbf4  size=8

void FUN_00d3bbf4(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x10) = param_1;
  return;
}


// ==== 00d3bbfc  FUN_00d3bbfc  size=8

void FUN_00d3bbfc(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x20) = param_1;
  return;
}


// ==== 00d3bc04  FUN_00d3bc04  size=12

void FUN_00d3bc04(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 00d3bc10  FUN_00d3bc10  size=184

undefined8 FUN_00d3bc10(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d40200(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00d3bcc8  FUN_00d3bcc8  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3bcc8(long *param_1,int *param_2,int *param_3,long param_4,int *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_140 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  double *local_118 [2];
  undefined8 local_108;
  double *local_f8 [2];
  double *local_e8 [5];
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_78;
  double local_70;
  double local_68;
  
  *param_3 = *param_2;
  *param_5 = *param_2;
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 4;
      local_78 = (double)*(float *)(*(long *)(param_2 + 2) + lVar5);
      local_70 = (double)*(float *)(*(long *)(param_2 + 4) + lVar5);
      local_68 = (double)*(float *)(*(long *)(param_2 + 6) + lVar5);
      local_108 = 2;
      local_140[0] = 0;
      uStack_128 = uVar2;
      local_130 = uVar1;
      local_118[0] = &local_c0;
      local_f8[0] = &local_90;
      local_e8[0] = &local_78;
      bVar3 = (**(code **)(*param_1 + 0xd0))(param_1,local_e8,local_f8,local_118,local_140);
      *(byte *)(*(long *)(param_4 + 8) + lVar4) = bVar3 & 1;
      lVar4 = lVar4 + 1;
      *(float *)(*(long *)(param_3 + 2) + lVar5) = (float)local_90;
      *(float *)(*(long *)(param_3 + 4) + lVar5) = (float)local_88;
      *(float *)(*(long *)(param_5 + 2) + lVar5) = (float)local_c0;
      *(float *)(*(long *)(param_5 + 4) + lVar5) = (float)local_b8;
      *(float *)(*(long *)(param_5 + 6) + lVar5) = (float)local_b0;
      *(float *)(*(long *)(param_5 + 8) + lVar5) = (float)local_a8;
      *(float *)(*(long *)(param_5 + 10) + lVar5) = (float)local_a0;
      *(float *)(*(long *)(param_5 + 0xc) + lVar5) = (float)local_98;
    } while (lVar4 < *param_2);
  }
  return;
}


// ==== 00d3be60  FUN_00d3be60  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3be60(long *param_1,int *param_2,int *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_e8 [2];
  undefined8 local_d8;
  double *local_c8 [2];
  double *local_b8 [5];
  double local_90;
  double local_88;
  double local_78;
  double local_70;
  double local_68;
  
  *param_3 = *param_2;
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 4;
      local_78 = (double)*(float *)(*(long *)(param_2 + 2) + lVar5);
      local_70 = (double)*(float *)(*(long *)(param_2 + 4) + lVar5);
      local_e8[0] = 0;
      local_68 = (double)*(float *)(*(long *)(param_2 + 6) + lVar5);
      local_d8 = 2;
      local_110[0] = 0;
      uStack_f8 = uVar2;
      local_100 = uVar1;
      local_c8[0] = &local_90;
      local_b8[0] = &local_78;
      bVar3 = (**(code **)(*param_1 + 0xd0))(param_1,local_b8,local_c8,local_e8,local_110);
      *(byte *)(*(long *)(param_4 + 8) + lVar4) = bVar3 & 1;
      lVar4 = lVar4 + 1;
      *(float *)(*(long *)(param_3 + 2) + lVar5) = (float)local_90;
      *(float *)(*(long *)(param_3 + 4) + lVar5) = (float)local_88;
    } while (lVar4 < *param_2);
  }
  return;
}


// ==== 00d3bf88  FUN_00d3bf88  size=40

void FUN_00d3bf88(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d40200(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 00d3bfb0  FUN_00d3bfb0  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3bfb0(long *param_1,int *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_130 [2];
  undefined8 local_120;
  undefined8 uStack_118;
  double *local_108 [2];
  undefined8 local_f8;
  double *local_e8 [5];
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_78;
  double local_70;
  double local_68;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      local_78 = (double)*(float *)(*(long *)(param_2 + 2) + lVar4);
      local_70 = (double)*(float *)(*(long *)(param_2 + 4) + lVar4);
      local_f8 = 2;
      local_68 = (double)*(float *)(*(long *)(param_2 + 6) + lVar4);
      local_130[0] = 0;
      uStack_118 = uVar2;
      local_120 = uVar1;
      local_108[0] = &local_b0;
      local_e8[0] = &local_78;
      (**(code **)(*param_1 + 0xe8))(&local_c0,param_1,local_e8,local_108,local_130);
      lVar3 = lVar3 + 1;
      *(float *)(*(long *)(param_3 + 8) + lVar4) = (float)local_c0;
      *(float *)(*(long *)(param_3 + 0x10) + lVar4) = (float)local_b8;
      *(float *)(*(long *)(param_4 + 8) + lVar4) = (float)local_b0;
      *(float *)(*(long *)(param_4 + 0x10) + lVar4) = (float)local_a8;
      *(float *)(*(long *)(param_4 + 0x18) + lVar4) = (float)local_a0;
      *(float *)(*(long *)(param_4 + 0x20) + lVar4) = (float)local_98;
      *(float *)(*(long *)(param_4 + 0x28) + lVar4) = (float)local_90;
      *(float *)(*(long *)(param_4 + 0x30) + lVar4) = (float)local_88;
    } while (lVar3 < *param_2);
  }
  return;
}


// ==== 00d3c120  FUN_00d3c120  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3c120(long *param_1,int *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  double *local_98 [5];
  double local_70;
  double local_68;
  double local_58;
  double local_50;
  double local_48;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      local_58 = (double)*(float *)(*(long *)(param_2 + 2) + lVar4);
      local_50 = (double)*(float *)(*(long *)(param_2 + 4) + lVar4);
      local_b8[0] = 0;
      local_a8 = 2;
      local_48 = (double)*(float *)(*(long *)(param_2 + 6) + lVar4);
      local_e0[0] = 0;
      uStack_c8 = uVar2;
      local_d0 = uVar1;
      local_98[0] = &local_58;
      (**(code **)(*param_1 + 0xe8))(&local_70,param_1,local_98,local_b8,local_e0);
      lVar3 = lVar3 + 1;
      *(float *)(*(long *)(param_3 + 8) + lVar4) = (float)local_70;
      *(float *)(*(long *)(param_3 + 0x10) + lVar4) = (float)local_68;
    } while (lVar3 < *param_2);
  }
  return;
}


// ==== 00d3c218  FUN_00d3c218  size=240

bool FUN_00d3c218(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  long local_70 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  pdVar3 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar5 = *pdVar3;
  if ((((0.0 <= dVar5) && (dVar4 = pdVar3[1], 0.0 <= dVar4)) &&
      (dVar5 <= (double)((short)iVar1 + -1))) && (dVar4 <= (double)((iVar1 >> 0x10) + -1))) {
    local_70[0] = *param_2;
    (**(code **)(*param_1 + 0x108))(&local_50,param_1,local_70);
    puVar2 = (undefined8 *)*param_3;
    puVar2[1] = uStack_48;
    *puVar2 = local_50;
    puVar2[2] = local_40;
    pdVar3 = (double *)*param_3;
    if ((!NAN(*pdVar3 - *pdVar3)) && (!NAN(pdVar3[1] - pdVar3[1]))) {
      return !NAN(pdVar3[2] - pdVar3[2]);
    }
  }
  return false;
}


// ==== 00d3c308  FUN_00d3c308  size=24

void FUN_00d3c308(long param_1,undefined8 param_2)

{
  FUN_00d40868(param_2,param_1 + 0x28,0,0);
  return;
}


// ==== 00d3c320  FUN_00d3c320  size=248

undefined8 FUN_00d3c320(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  
  pdVar5 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar1 + -1) < dVar7))
     || ((double)((iVar1 >> 0x10) + -1) < dVar6)) {
    uVar2 = 0;
  }
  else {
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      FUN_00d40868(&local_60,param_2,param_1 + 5,0,0);
      local_80 = local_60;
      uStack_78 = uStack_58;
    }
    else {
      FUN_00d40868(&local_80,param_2,param_1 + 5,&local_60,0);
      puVar3 = (undefined8 *)*param_4;
      lVar4 = param_4[2];
      puVar3[1] = uStack_58;
      *puVar3 = local_60;
      (puVar3 + lVar4)[1] = uStack_40;
      puVar3[lVar4] = local_48;
    }
    puVar3 = (undefined8 *)*param_3;
    uVar2 = 1;
    puVar3[1] = uStack_78;
    *puVar3 = local_80;
  }
  return uVar2;
}


// ==== 00d3c418  FUN_00d3c418  size=308

void FUN_00d3c418(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_84;
  float local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x48);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_84;
  local_84 = (float)*pdVar5;
  local_80 = (float)pdVar5[1];
  uStack_74 = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_7c = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_64 = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_6c = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  dVar3 = pdVar5[10];
  puVar1 = PTR_DAT_019a01f0 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_5c = (float)dVar3;
  uStack_50 = 0xb;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00d3c4cc to 00d3c4f3 has its CatchHandler @ 00d3c54c */
  FUN_00d3e488(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 00d3c50c to 00d3c533 has its CatchHandler @ 00d3c564 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 00d3c578  FUN_00d3c578  size=88

void FUN_00d3c578(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a01f0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 00d3c5d0  FUN_00d3c5d0  size=12

void FUN_00d3c5d0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00d3c5d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}


// ==== 00d3c5dc  FUN_00d3c5dc  size=224

void FUN_00d3c5dc(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye44_019a01e8;
  local_3f = 0x34;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00d3c648 to 00d3c657 has its CatchHandler @ 00d3c6ec */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 8;
                    /* try { // try from 00d3c670 to 00d3c687 has its CatchHandler @ 00d3c6bc */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d3c708  FUN_00d3c708  size=20

void FUN_00d3c708(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0xb;
  return;
}


// ==== 00d3c71c  FUN_00d3c71c  size=116

void FUN_00d3c71c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d3c73c to 00d3c743 has its CatchHandler @ 00d3c790 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d3c7ac  FUN_00d3c7ac  size=148

void FUN_00d3c7ac(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xb) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    *(int *)(param_1 + 7) = (int)param_2[4];
    *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x24);
    *(int *)(param_1 + 8) = (int)param_2[5];
                    /* WARNING: Could not recover jumptable at 0x00d3c804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00d3c840  FUN_00d3c840  size=188

void FUN_00d3c840(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  *(float *)(param_2 + 3) = *(float *)(param_2 + 3) * param_1;
  *(ulong *)((long)param_2 + 0x1c) =
       CONCAT44(((float)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20) + 0.5) * param_1 +
                -0.5,((float)*(undefined8 *)((long)param_2 + 0x1c) + 0.5) * param_1 + -0.5);
  return;
}


// ==== 00d3c8fc  FUN_00d3c8fc  size=16

bool FUN_00d3c8fc(long param_1)

{
  return *(float *)(param_1 + 0x14) != 0.0;
}


// ==== 00d3c90c  FUN_00d3c90c  size=20

void FUN_00d3c90c(long param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0x10) = *param_2;
  *(undefined2 *)(param_1 + 0x12) = param_2[1];
  return;
}


// ==== 00d3c920  FUN_00d3c920  size=8

undefined4 FUN_00d3c920(long param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ==== 00d3c928  FUN_00d3c928  size=8

void FUN_00d3c928(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 8) = param_1;
  return;
}


// ==== 00d3c930  FUN_00d3c930  size=8

undefined4 FUN_00d3c930(long param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ==== 00d3c938  FUN_00d3c938  size=8

void FUN_00d3c938(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0xc) = param_1;
  return;
}


// ==== 00d3c940  FUN_00d3c940  size=8

void FUN_00d3c940(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x14) = param_1;
  return;
}


// ==== 00d3c948  FUN_00d3c948  size=12

void FUN_00d3c948(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 00d3c954  FUN_00d3c954  size=12

void FUN_00d3c954(undefined8 *param_1,long param_2)

{
  *param_1 = *(undefined8 *)(param_2 + 0x1c);
  return;
}


// ==== 00d3c960  FUN_00d3c960  size=184

undefined8 FUN_00d3c960(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d3e4b8(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00d3ca18  FUN_00d3ca18  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3ca18(long *param_1,int *param_2,int *param_3,long param_4,int *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 *local_d8 [2];
  undefined8 local_c8;
  undefined4 *local_b8 [2];
  undefined4 *local_a8 [3];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  *param_3 = *param_2;
  *param_5 = *param_2;
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 4;
      local_70 = *(undefined4 *)(*(long *)(param_2 + 2) + lVar5);
      local_6c = *(undefined4 *)(*(long *)(param_2 + 4) + lVar5);
      local_68 = *(undefined4 *)(*(long *)(param_2 + 6) + lVar5);
      local_c8 = 2;
      local_100[0] = 0;
      uStack_e8 = uVar2;
      local_f0 = uVar1;
      local_d8[0] = &local_90;
      local_b8[0] = &local_78;
      local_a8[0] = &local_70;
      bVar3 = (**(code **)(*param_1 + 0xd0))(param_1,local_a8,local_b8,local_d8,local_100);
      *(byte *)(*(long *)(param_4 + 8) + lVar4) = bVar3 & 1;
      lVar4 = lVar4 + 1;
      *(undefined4 *)(*(long *)(param_3 + 2) + lVar5) = local_78;
      *(undefined4 *)(*(long *)(param_3 + 4) + lVar5) = local_74;
      *(undefined4 *)(*(long *)(param_5 + 2) + lVar5) = local_90;
      *(undefined4 *)(*(long *)(param_5 + 4) + lVar5) = local_8c;
      *(undefined4 *)(*(long *)(param_5 + 6) + lVar5) = local_88;
      *(undefined4 *)(*(long *)(param_5 + 8) + lVar5) = local_84;
      *(undefined4 *)(*(long *)(param_5 + 10) + lVar5) = local_80;
      *(undefined4 *)(*(long *)(param_5 + 0xc) + lVar5) = local_7c;
    } while (lVar4 < *param_2);
  }
  return;
}


// ==== 00d3cb84  FUN_00d3cb84  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3cb84(long *param_1,int *param_2,int *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0 [2];
  undefined8 local_a0;
  undefined4 *local_90 [2];
  undefined4 *local_80 [3];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  *param_3 = *param_2;
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 4;
      local_60 = *(undefined4 *)(*(long *)(param_2 + 2) + lVar5);
      local_5c = *(undefined4 *)(*(long *)(param_2 + 4) + lVar5);
      local_58 = *(undefined4 *)(*(long *)(param_2 + 6) + lVar5);
      local_b0[0] = 0;
      local_a0 = 2;
      local_d8[0] = 0;
      uStack_c0 = uVar2;
      local_c8 = uVar1;
      local_90[0] = &local_68;
      local_80[0] = &local_60;
      bVar3 = (**(code **)(*param_1 + 0xd0))(param_1,local_80,local_90,local_b0,local_d8);
      *(byte *)(*(long *)(param_4 + 8) + lVar4) = bVar3 & 1;
      lVar4 = lVar4 + 1;
      *(undefined4 *)(*(long *)(param_3 + 2) + lVar5) = local_68;
      *(undefined4 *)(*(long *)(param_3 + 4) + lVar5) = local_64;
    } while (lVar4 < *param_2);
  }
  return;
}


// ==== 00d3cc90  FUN_00d3cc90  size=40

void FUN_00d3cc90(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d3e4b8(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 00d3ccb8  FUN_00d3ccb8  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3ccb8(long *param_1,int *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 *local_b8 [2];
  undefined8 local_a8;
  undefined4 *local_98 [3];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      local_60 = *(undefined4 *)(*(long *)(param_2 + 2) + lVar4);
      local_5c = *(undefined4 *)(*(long *)(param_2 + 4) + lVar4);
      local_58 = *(undefined4 *)(*(long *)(param_2 + 6) + lVar4);
      local_a8 = 2;
      local_e0[0] = 0;
      uStack_c8 = uVar2;
      local_d0 = uVar1;
      local_b8[0] = &local_78;
      local_98[0] = &local_60;
      (**(code **)(*param_1 + 0xe8))(&local_80,param_1,local_98,local_b8,local_e0);
      lVar3 = lVar3 + 1;
      *(undefined4 *)(*(long *)(param_3 + 8) + lVar4) = local_80;
      *(undefined4 *)(*(long *)(param_3 + 0x10) + lVar4) = local_7c;
      *(undefined4 *)(*(long *)(param_4 + 8) + lVar4) = local_78;
      *(undefined4 *)(*(long *)(param_4 + 0x10) + lVar4) = local_74;
      *(undefined4 *)(*(long *)(param_4 + 0x18) + lVar4) = local_70;
      *(undefined4 *)(*(long *)(param_4 + 0x20) + lVar4) = local_6c;
      *(undefined4 *)(*(long *)(param_4 + 0x28) + lVar4) = local_68;
      *(undefined4 *)(*(long *)(param_4 + 0x30) + lVar4) = local_64;
    } while (lVar3 < *param_2);
  }
  return;
}


// ==== 00d3cdf4  FUN_00d3cdf4  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3cdf4(long *param_1,int *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined4 *local_70 [3];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (0 < *param_2) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      local_50 = *(undefined4 *)(*(long *)(param_2 + 2) + lVar4);
      local_4c = *(undefined4 *)(*(long *)(param_2 + 4) + lVar4);
      local_48 = *(undefined4 *)(*(long *)(param_2 + 6) + lVar4);
      local_90[0] = 0;
      local_80 = 2;
      local_b8[0] = 0;
      uStack_a0 = uVar2;
      local_a8 = uVar1;
      local_70[0] = &local_50;
      (**(code **)(*param_1 + 0xe8))(&local_58,param_1,local_70,local_90,local_b8);
      lVar3 = lVar3 + 1;
      *(undefined4 *)(*(long *)(param_3 + 8) + lVar4) = local_58;
      *(undefined4 *)(*(long *)(param_3 + 0x10) + lVar4) = local_54;
    } while (lVar3 < *param_2);
  }
  return;
}


// ==== 00d3ced8  FUN_00d3ced8  size=248

bool FUN_00d3ced8(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  long local_58 [3];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar5 = *pfVar3;
  if ((((0.0 <= fVar5) && (fVar4 = pfVar3[1], 0.0 <= fVar4)) &&
      (fVar5 <= (float)((short)iVar1 + -1))) && (fVar4 <= (float)((iVar1 >> 0x10) + -1))) {
    local_58[0] = *param_2;
    (**(code **)(*param_1 + 0x108))(&local_40,param_1,local_58);
    puVar2 = (undefined4 *)*param_3;
    *puVar2 = local_40;
    puVar2[1] = local_3c;
    puVar2[2] = local_38;
    pfVar3 = (float *)*param_3;
    if ((!NAN(*pfVar3 - *pfVar3)) && (!NAN(pfVar3[1] - pfVar3[1]))) {
      return !NAN(pfVar3[2] - pfVar3[2]);
    }
  }
  return false;
}


// ==== 00d3cfd0  FUN_00d3cfd0  size=24

void FUN_00d3cfd0(long param_1,undefined8 param_2)

{
  FUN_00d3eb20(param_2,param_1 + 0x18,0,0);
  return;
}


// ==== 00d3cfe8  FUN_00d3cfe8  size=264

undefined8 FUN_00d3cfe8(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined8 local_58 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  
  pfVar5 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar1 + -1) < fVar7))
     || ((float)((iVar1 >> 0x10) + -1) < fVar6)) {
    uVar2 = 0;
  }
  else {
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      FUN_00d3eb20(&local_48,param_2,param_1 + 3,0,0);
      local_58[0] = CONCAT44(uStack_44,local_48);
    }
    else {
      FUN_00d3eb20(local_58,param_2,param_1 + 3,&local_48,0);
      puVar3 = (undefined4 *)*param_4;
      lVar4 = param_4[2];
      *puVar3 = local_48;
      puVar3[1] = uStack_44;
      puVar3[lVar4] = local_3c;
      (puVar3 + lVar4)[1] = local_38;
    }
    uVar2 = 1;
    *(undefined8 *)*param_3 = local_58[0];
  }
  return uVar2;
}


// ==== 00d3d0f0  FUN_00d3d0f0  size=572

void FUN_00d3d0f0(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                 long *param_5,undefined8 param_6)

{
  ulong uVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_190;
  undefined8 local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  long local_168 [3];
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  
  FUN_006bfa58(local_168,0x18);
                    /* try { // try from 00d3d134 to 00d3d143 has its CatchHandler @ 00d3d338 */
  uVar4 = FUN_01910e40(local_168 + 2,"Camera Type: ",0xd);
                    /* try { // try from 00d3d148 to 00d3d157 has its CatchHandler @ 00d3d330 */
  FUN_01911874(local_180,param_2);
  uVar1 = (ulong)(local_180[0] >> 1);
  pvVar2 = (void *)((ulong)local_180 | 1);
  if ((local_180[0] & 1) != 0) {
    uVar1 = local_178;
    pvVar2 = local_170;
  }
                    /* try { // try from 00d3d174 to 00d3d253 has its CatchHandler @ 00d3d344 */
  uVar4 = FUN_01910e40(uVar4,pvVar2,uVar1);
  uVar4 = FUN_01910e40(uVar4,"\n",1);
  uVar4 = FUN_01910e40(uVar4,"Image Size: ",0xc);
  uVar5 = FUN_01910e40(uVar4,"(",1);
  uVar5 = FUN_018f8b68(uVar5,param_3 & 0xffffffff);
  uVar5 = FUN_01910e40(uVar5,", ",2);
  uVar5 = FUN_018f8b68(uVar5,param_3 >> 0x10);
  FUN_01910e40(uVar5,")",1);
  local_188._0_1_ = 10;
  uVar4 = FUN_01910e40(uVar4,&local_188,1);
  FUN_01910e40(uVar4,"Focal length: ",0xe);
  uVar4 = FUN_018f94a8(*(undefined4 *)*param_5);
  FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f94a8(*(undefined4 *)(*param_5 + 4));
  local_188 = CONCAT71(local_188._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,&local_188,1);
  uVar4 = FUN_01910e40(uVar4,"Principal point: ",0x11);
                    /* try { // try from 00d3d258 to 00d3d283 has its CatchHandler @ 00d3d340 */
  local_188 = param_4;
  uVar4 = FUN_00d3d8cc(uVar4,&local_188);
  local_190 = CONCAT71(local_190._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,&local_190,1);
  uVar4 = FUN_01910e40(uVar4,"Distortion ",0xb);
  local_190 = param_6;
                    /* try { // try from 00d3d288 to 00d3d28f has its CatchHandler @ 00d3d32c */
  FUN_00d3d3c0(uVar4,&local_190);
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
                    /* try { // try from 00d3d2a8 to 00d3d2b3 has its CatchHandler @ 00d3d338 */
  FUN_018fa158(param_1,apuStack_150);
  puVar3 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_168[2] = uVar4;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 00d3d3c0  FUN_00d3d3c0  size=916

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d3d3c0(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  ulong local_40;
  ulong local_38;
  
  local_38 = 0;
  local_40 = 0;
  uVar14 = ((long *)*param_2)[1];
  if (uVar14 != 0) {
    lVar15 = 0;
    if (uVar14 != 0) {
      lVar15 = 0x7fffffffffffffff / (long)uVar14;
    }
    if (lVar15 < 1) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00d3d714 to 00d3d72b has its CatchHandler @ 00d3d8bc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    lVar15 = *(long *)*param_2;
    if ((long)uVar14 < 1) {
      uVar5 = -(-uVar14 & 0xfffffffffffffffc);
      local_40 = 0;
      uVar8 = uVar14 + (-uVar14 & 0xfffffffffffffffc);
      local_38 = uVar14;
      if (uVar8 == 0 || (long)uVar8 < 0 != SBORROW8(uVar14,uVar5)) goto LAB_00d3d508;
    }
    else {
      if (uVar14 >> 0x3e != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00d3d73c to 00d3d753 has its CatchHandler @ 00d3d8bc */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar14 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_00d3d6dc:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00d3d6ec to 00d3d703 has its CatchHandler @ 00d3d8bc */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar13 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar13 - 8) = pvVar2;
      if (uVar13 == 0) goto LAB_00d3d6dc;
      uVar5 = uVar14 & 0xfffffffffffffffc;
      if (3 < (long)uVar14) {
        lVar7 = 0;
        lVar9 = 0;
        do {
          uVar3 = *(undefined8 *)(lVar15 + lVar7);
          lVar9 = lVar9 + 4;
          ((undefined8 *)(uVar13 + lVar7))[1] = ((undefined8 *)(lVar15 + lVar7))[1];
          *(undefined8 *)(uVar13 + lVar7) = uVar3;
          lVar7 = lVar7 + 0x10;
        } while (lVar9 < (long)uVar5);
      }
      uVar8 = uVar14 - uVar5;
      local_40 = uVar13;
      local_38 = uVar14;
      if (uVar8 == 0 || (long)uVar14 < (long)uVar5) goto LAB_00d3d508;
    }
    if (7 < uVar8) {
      lVar9 = uVar5 * 4;
      if ((lVar15 + uVar14 * 4 <= local_40 + lVar9) ||
         (local_40 + uVar14 * 4 <= (ulong)(lVar15 + lVar9))) {
        uVar10 = uVar8 & 0xfffffffffffffff8;
        uVar5 = uVar5 + uVar10;
        puVar11 = (undefined8 *)(local_40 + lVar9 + 0x10);
        puVar12 = (undefined8 *)(lVar15 + lVar9 + 0x10);
        uVar13 = uVar10;
        do {
          puVar1 = puVar12 + -1;
          uVar3 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar13 = uVar13 - 8;
          puVar12 = puVar12 + 4;
          puVar11[-1] = *puVar1;
          puVar11[-2] = uVar3;
          puVar11[1] = uVar17;
          *puVar11 = uVar16;
          puVar11 = puVar11 + 4;
        } while (uVar13 != 0);
        local_38 = uVar14;
        if (uVar8 == uVar10) goto LAB_00d3d508;
      }
    }
    lVar9 = uVar14 - uVar5;
    puVar4 = (undefined4 *)(local_40 + uVar5 * 4);
    puVar6 = (undefined4 *)(lVar15 + uVar5 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
      local_38 = uVar14;
    } while (lVar9 != 0);
  }
LAB_00d3d508:
  local_10e = 0;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_110 = 0x2002;
  local_128 = 0xa02;
  local_188[0] = 0;
                    /* try { // try from 00d3d530 to 00d3d563 has its CatchHandler @ 00d3d84c */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d3d564 to 00d3d573 has its CatchHandler @ 00d3d754 */
  uVar3 = FUN_00d3dbf8(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if (local_40 != 0) {
    free(*(void **)(local_40 - 8));
  }
  return uVar3;
}


// ==== 00d3d8cc  FUN_00d3d8cc  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d3d8cc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  undefined8 local_18;
  
  local_18 = **(undefined8 **)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 00d3d914 to 00d3d947 has its CatchHandler @ 00d3db8c */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00d3d948 to 00d3d957 has its CatchHandler @ 00d3daa4 */
  uVar1 = FUN_00a8899c(param_1,&local_18,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 00d3dbf8  FUN_00d3dbf8  size=1068

long * FUN_00d3dbf8(long *param_1,long *param_2,byte *param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  if (param_2[1] == 0) {
    uVar14 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar14 = (ulong)(*param_3 >> 1);
    }
    uVar11 = FUN_01910e40(param_1,pbVar4,uVar14);
    uVar14 = (ulong)(param_3[0x18] >> 1);
    pbVar4 = param_3 + 0x19;
    if ((param_3[0x18] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x20);
      pbVar4 = *(byte **)(param_3 + 0x28);
    }
    FUN_01910e40(uVar11,pbVar4,uVar14);
    return param_1;
  }
  iVar10 = *(int *)(param_3 + 0xac);
  if (iVar10 == -2) {
    lVar9 = 6;
  }
  else if ((iVar10 == -1) || (lVar9 = (long)iVar10, iVar10 == 0)) {
    local_1b0 = 0;
    bVar6 = true;
    bVar5 = param_3[0xb0];
    goto joined_r0x00d3dccc;
  }
  bVar6 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar9;
  bVar5 = param_3[0xb0];
joined_r0x00d3dccc:
  uVar14 = 0;
  if (((bVar5 & 1) == 0) && (uVar14 = 0, 0 < param_2[1])) {
    lVar9 = 0;
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    lVar12 = *(long *)PTR_PTR_01997930;
    puVar1 = PTR_DAT_01997938 + 0x10;
    uVar13 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d3dd70 to 00d3dd83 has its CatchHandler @ 00d3e03c */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)(*param_2 + lVar9 * 4),local_178 + 2);
                    /* try { // try from 00d3dd84 to 00d3dd8f has its CatchHandler @ 00d3e038 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar14 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
          uVar14 = uVar13;
        }
      }
      else {
        uVar14 = local_188;
        if ((long)local_188 <= (long)uVar13) {
          uVar14 = uVar13;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar12;
      *(long *)((long)local_178 + *(long *)(lVar12 + -0x18)) = lVar2;
      local_178[2] = lVar3;
      apuStack_160[0] = puVar1;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar9 = lVar9 + 1;
      uVar13 = uVar14;
    } while (lVar9 < param_2[1]);
  }
  lVar9 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar10 = *(int *)(lVar9 + 0x90);
  uVar11 = *(undefined8 *)(lVar9 + 0x18);
  if (iVar10 == -1) {
    FUN_018f668c(local_178,lVar9);
                    /* try { // try from 00d3de08 to 00d3de27 has its CatchHandler @ 00d3e024 */
    plVar8 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar7 = (**(code **)(*plVar8 + 0x38))(plVar8,0x20);
    FUN_0190cce0(local_178);
    iVar10 = (int)cVar7;
    *(int *)(lVar9 + 0x90) = iVar10;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
  }
  FUN_018f94a8(*(undefined4 *)*param_2,param_1);
  if (1 < param_2[1]) {
    if (uVar14 == 0) {
      lVar9 = 1;
      do {
        uVar13 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar13 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar13);
        FUN_018f94a8(*(undefined4 *)(*param_2 + lVar9 * 4),param_1);
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_2[1]);
    }
    else {
      lVar9 = 1;
      do {
        uVar13 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar13 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar13);
        *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
        FUN_018f94a8(*(undefined4 *)(*param_2 + lVar9 * 4),param_1);
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_2[1]);
    }
  }
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar6) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar10;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 00d3e0a0  FUN_00d3e0a0  size=1000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00d3e0a0(long *param_1)

{
  short sVar1;
  int iVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 *local_168;
  undefined8 local_15c;
  ulong *local_150 [3];
  ulong *local_138 [3];
  float *local_120 [3];
  ulong local_108;
  ulong *apuStack_100 [3];
  undefined8 local_e8 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c0 [2];
  undefined8 local_b0;
  float *local_a0 [2];
  float local_90;
  float fStack_8c;
  float local_88;
  float *local_80 [3];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  
  (**(code **)(*param_1 + 200))(&local_58);
  sVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  fVar11 = (float)(int)sVar1;
  local_60 = fVar11;
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1);
  local_5c = (float)(iVar2 >> 0x10);
  fVar9 = fVar11 * 0.5;
  fVar10 = local_5c * 0.5;
  fVar11 = -(fVar11 * 0.5);
  if (local_58 <= fVar9) {
    fVar11 = fVar9;
  }
  fVar5 = -(local_5c * 0.5);
  if (fStack_54 <= fVar10) {
    fVar5 = fVar10;
  }
  fVar9 = (fVar9 + fVar11) - local_58;
  fVar10 = (fVar10 + fVar5) - fStack_54;
  fVar9 = SQRT(fVar9 + fVar9 * fVar10 * fVar10);
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  if (iVar2 != 3) {
    local_a0[0] = &local_68;
    local_80[0] = &local_90;
    local_90 = (fVar11 * 1000.0) / fVar9;
    fStack_8c = (fVar5 * 1000.0) / fVar9;
    local_88 = 1.0;
    local_c0[0] = 0;
    local_b0 = 2;
    local_e8[0] = 0;
    uStack_d0 = _UNK_00412ae8;
    local_d8 = _DAT_00412ae0;
    uVar3 = (**(code **)(*param_1 + 0xd0))(param_1,local_80,local_a0,local_c0,local_e8);
    if (((uVar3 & 1) != 0) &&
       (fVar11 = SQRT((local_68 - local_58) +
                      (local_68 - local_58) * (local_64 - fStack_54) * (local_64 - fStack_54)),
       fVar11 < fVar9)) {
      fVar11 = ABS(fVar11);
      fVar10 = 1000.0;
      if ((fVar11 < INFINITY) || (fVar11 != INFINITY && fVar11 >= INFINITY)) goto LAB_00d3e254;
    }
    local_108 = 0;
    apuStack_100[0] = &local_108;
    (**(code **)(*param_1 + 0x108))(&local_90,param_1,apuStack_100);
    local_120[0] = &local_60;
    fVar10 = SQRT((local_90 / local_88) * (local_90 / local_88) +
                  (fStack_8c / local_88) * (fStack_8c / local_88));
    (**(code **)(*param_1 + 0x108))(&local_90,param_1,local_120);
    local_108 = (ulong)(uint)local_60;
    fVar11 = SQRT((local_90 / local_88) * (local_90 / local_88) +
                  (fStack_8c / local_88) * (fStack_8c / local_88));
    if (fVar11 <= fVar10) {
      fVar11 = fVar10;
    }
    local_138[0] = &local_108;
    (**(code **)(*param_1 + 0x108))(&local_90,param_1,local_138);
    local_108 = (ulong)(uint)local_5c << 0x20;
    fVar5 = SQRT((local_90 / local_88) * (local_90 / local_88) +
                 (fStack_8c / local_88) * (fStack_8c / local_88));
    if (fVar5 <= fVar11) {
      fVar5 = fVar11;
    }
    local_150[0] = &local_108;
    (**(code **)(*param_1 + 0x108))(&local_90,param_1,local_150);
    fVar10 = SQRT((local_90 / local_88) * (local_90 / local_88) +
                  (fStack_8c / local_88) * (fStack_8c / local_88));
    if (fVar10 <= fVar5) {
      fVar10 = fVar5;
    }
    fVar11 = ABS(fVar10);
    if ((fVar11 < INFINITY) || (fVar11 != INFINITY && fVar11 >= INFINITY)) goto LAB_00d3e254;
    if ((PTR_PTR_01999cd8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999cd8,*(undefined8 *)(PTR_PTR_01999cd8 + 8),
                         "Camera model has failed to project the radius finding ray, falling back to simple brute force line search."
                         ,0x6a);
    }
  }
  sVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1);
  fVar10 = 0.0;
  if (0.5 <= fVar9) {
    uVar6 = NEON_scvtf(CONCAT44(iVar2 >> 0x10,(int)sVar1),4);
    fVar11 = (float)uVar6;
    fVar5 = (float)((ulong)uVar6 >> 0x20);
    fVar7 = SQRT(fVar11 * fVar11 + fVar5 * fVar5);
    fVar8 = 0.5;
    fVar10 = 0.0;
    do {
      local_15c = CONCAT44(fStack_54 + (fVar5 / fVar7) * fVar8,local_58 + (fVar11 / fVar7) * fVar8);
      local_168 = &local_15c;
      (**(code **)(*param_1 + 0x108))(&local_90,param_1,&local_168);
      fVar4 = SQRT((local_90 / local_88) * (local_90 / local_88) +
                   (fStack_8c / local_88) * (fStack_8c / local_88));
      if (((fVar4 < fVar10) || (ABS(fVar4) == INFINITY)) || (NAN(ABS(fVar4)))) break;
      fVar8 = fVar8 + 0.5;
      fVar10 = fVar4;
    } while (fVar8 <= fVar9);
  }
LAB_00d3e254:
  return fVar10 * fVar10;
}


// ==== 00d3e488  FUN_00d3e488  size=48

void FUN_00d3e488(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)puVar1 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(puVar1 + 5);
  return;
}


// ==== 00d3e4b8  FUN_00d3e4b8  size=884

void FUN_00d3e4b8(undefined8 *param_1,long *param_2,float *param_3,long *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auStack_60 [16];
  float local_50;
  float fStack_4c;
  float local_44;
  float fStack_40;
  undefined8 local_38;
  
  uVar8 = *(undefined8 *)*param_2;
  fVar10 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  fVar7 = (float)uVar8 * fVar10;
  fVar9 = (float)((ulong)uVar8 >> 0x20) * fVar10;
  fVar16 = SQRT(fVar7 * fVar7 + fVar9 * fVar9);
  if (1e-05 <= fVar16) {
    fVar6 = atanf(fVar16);
    uVar8 = *(undefined8 *)(param_3 + 7);
    fVar11 = param_3[10];
    fVar14 = fVar7 * (fVar6 / fVar16);
    fVar15 = fVar9 * (fVar6 / fVar16);
    uVar12 = NEON_fmov(0x40c00000,4);
    uVar13 = NEON_fmov(0x3f800000,4);
    uVar17 = NEON_rev64(uVar8,4);
    iVar5 = 0x31;
    fVar16 = fVar14;
    fVar6 = fVar15;
    do {
      fVar18 = fVar16 * fVar16;
      fVar21 = fVar6 * fVar6;
      fVar20 = (float)uVar8;
      fVar22 = (float)((ulong)uVar8 >> 0x20);
      fVar19 = fVar18 + fVar21;
      uVar26 = NEON_rev64(CONCAT44((fVar6 + fVar6) * fVar22,(fVar16 + fVar16) * fVar20),4);
      fVar23 = fVar6 * fVar16 + fVar6 * fVar16;
      fVar25 = fVar19 + (fVar19 + fVar11 * param_3[9]) * 1.0;
      fVar19 = fVar19 + (fVar11 + fVar11) * param_3[9];
      fVar24 = (float)uVar17 * fVar23 + (fVar21 + fVar18 * 3.0) * fVar20;
      fVar18 = (float)((ulong)uVar17 >> 0x20) * fVar23 + (fVar21 * 3.0 + fVar18) * fVar22;
      fVar20 = ((fVar16 + fVar24 * fVar25) - fVar14) /
               ((float)uVar13 + fVar24 * (fVar16 + fVar16) * fVar19 +
               ((float)uVar26 + fVar16 * (float)uVar12 * fVar20) * fVar25);
      fVar22 = ((fVar6 + fVar18 * fVar25) - fVar15) /
               ((float)((ulong)uVar13 >> 0x20) + fVar18 * (fVar6 + fVar6) * fVar19 +
               ((float)((ulong)uVar26 >> 0x20) + fVar6 * (float)((ulong)uVar12 >> 0x20) * fVar22) *
               fVar25);
      fVar16 = fVar16 - fVar20;
      fVar6 = fVar6 - fVar22;
      if (fVar20 * fVar20 + fVar22 * fVar22 < 9.9999994e-11) break;
      bVar1 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar1);
    fVar11 = SQRT(fVar16 * fVar16 + fVar6 * fVar6);
    fVar14 = SQRT(fVar11);
    iVar5 = 0x31;
    do {
      fVar15 = fVar14 * fVar14;
      fVar15 = (fVar14 * (fVar15 + (fVar15 + (fVar15 + (fVar15 + param_3[6] * param_3[5]) *
                                                       param_3[4]) * param_3[3]) * 1.0) - fVar11) /
               (fVar15 + (fVar15 + (fVar15 + (fVar15 + param_3[6] * 9.0 * param_3[5] * 7.0) *
                                             param_3[4] * 5.0) * param_3[3] * 3.0) * 1.0);
      fVar14 = fVar14 - fVar15;
      if (ABS(fVar15) < 1e-05) break;
      bVar1 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar1);
    fVar11 = (fVar14 / fVar11) * *param_3;
    local_38 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) + fVar6 * fVar11,
                        (float)*(undefined8 *)(param_3 + 1) + fVar16 * fVar11);
    if (param_4 != (long *)0x0) {
      FUN_00d3e82c(auStack_60,&local_38,param_3,&local_50,0);
      pfVar3 = (float *)*param_4;
      lVar4 = param_4[2];
      fVar16 = 1.0 / (local_50 * fStack_40 - fStack_4c * local_44);
      fVar6 = fVar16 * -local_44;
      local_50 = local_50 * fVar16;
      fStack_40 = fStack_40 * fVar16;
      fVar16 = fVar16 * -fStack_4c;
      *pfVar3 = fVar10 + fStack_40 * fVar6 * 0.0;
      pfVar3[1] = fVar10 + fVar16 * local_50 * 0.0;
      pfVar3[lVar4] = fStack_40 + fVar10 * fVar6 * 0.0;
      (pfVar3 + lVar4)[1] = fVar16 + fVar10 * local_50 * 0.0;
      pfVar3[lVar4 * 2] = fVar10 * -fVar7 + fStack_40 * fVar10 * -fVar9 * fVar6;
      *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
           fVar10 * -fVar7 + fVar16 * fVar10 * -fVar9 * local_50;
    }
    *param_1 = local_38;
  }
  else {
    fVar16 = atanf(fVar16);
    fVar16 = fVar16 * fVar16;
    fVar16 = *param_3 * (fVar16 + fVar16 * 7.977778 * (fVar16 + 2.6666667));
    *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) + fVar9 * fVar16,
                        (float)*(undefined8 *)(param_3 + 1) + fVar7 * fVar16);
    uVar8 = DAT_00418ae8;
    if (param_4 != (long *)0x0) {
      puVar2 = (undefined8 *)*param_4;
      lVar4 = param_4[2];
      *puVar2 = DAT_00418018;
      *(undefined8 *)((long)puVar2 + lVar4 * 4) = uVar8;
      puVar2[lVar4] = 0;
      puVar2 = (undefined8 *)*param_4;
      lVar4 = param_4[2];
      fVar10 = fVar10 * *param_3;
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) * fVar10,(float)*puVar2 * fVar10);
      uVar8 = *(undefined8 *)((long)puVar2 + lVar4 * 4);
      *(ulong *)((long)puVar2 + lVar4 * 4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar10,(float)uVar8 * fVar10);
      puVar2[lVar4] =
           CONCAT44((float)((ulong)puVar2[lVar4] >> 0x20) * fVar10,(float)puVar2[lVar4] * fVar10);
    }
  }
  return;
}


// ==== 00d3e82c  FUN_00d3e82c  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3e82c(float *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  float __x;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  fVar13 = 1.0 / *param_3;
  fVar7 = ((float)*param_2 - (float)*(undefined8 *)(param_3 + 1)) * fVar13;
  fVar10 = ((float)((ulong)*param_2 >> 0x20) - (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20))
           * fVar13;
  fVar21 = fVar7 * fVar7 + fVar10 * fVar10;
  if (9.9999994e-11 <= fVar21) {
    fVar14 = param_3[5];
    fVar3 = param_3[6];
    fVar11 = param_3[3];
    fVar16 = param_3[4];
    fVar28 = param_3[9];
    fVar27 = param_3[10];
    fVar18 = param_3[7];
    fVar19 = param_3[8];
    fVar4 = fVar21 + (fVar21 + (fVar21 + (fVar21 + fVar3 * fVar14) * fVar16) * fVar11) * 1.0;
    fVar20 = fVar4 * fVar7;
    fVar24 = fVar4 * fVar10;
    fVar5 = fVar20 * fVar20;
    fVar8 = fVar24 * fVar24;
    fVar15 = fVar20 + fVar20;
    fVar22 = fVar5 + fVar8;
    fVar17 = fVar19 + fVar24 * fVar15 * fVar18 * (fVar5 + fVar8 * 3.0);
    fVar8 = fVar18 + fVar24 * fVar15 * fVar19 * (fVar8 + fVar5 * 3.0);
    fVar23 = fVar22 + (fVar27 + fVar22 * fVar28) * 1.0;
    fVar25 = fVar8 + fVar23 * fVar24;
    fVar26 = fVar17 + fVar23 * fVar20;
    __x = SQRT(fVar26 + fVar26 * fVar25 * fVar25);
    fVar5 = tanf(__x);
    fVar12 = fVar5 / __x;
    fVar6 = fVar26 * fVar12;
    fVar9 = fVar25 * fVar12;
    if (param_4 != (float *)0x0) {
      fVar22 = fVar27 + fVar27 + fVar22 * fVar28;
      fVar5 = fVar5 + fVar12 * ((1.0 - fVar12) / __x);
      fVar21 = fVar21 + (fVar21 + (fVar21 + fVar3 * 4.0 * fVar14 * 3.0) * (fVar16 + fVar16)) *
                        fVar11;
      fVar3 = (fVar10 + fVar10) * fVar21;
      fVar21 = fVar7 + (fVar7 + fVar7) * fVar21 * fVar4;
      fVar7 = fVar7 * fVar3;
      fVar10 = fVar10 + fVar3 * fVar4;
      fVar3 = fVar7 * (fVar24 + fVar24);
      fVar16 = (fVar24 + fVar24) * fVar10;
      fVar27 = fVar7 + fVar24 * fVar20 * fVar10;
      fVar27 = fVar27 + fVar27;
      fVar14 = fVar20 + fVar7 * fVar24 * fVar21;
      fVar14 = fVar14 + fVar14;
      fVar4 = (fVar15 * fVar21 + fVar3) * fVar22;
      fVar22 = (fVar16 + fVar7 * fVar15) * fVar22;
      fVar11 = fVar7 + fVar4 + fVar8 * fVar23 * (fVar19 + (fVar7 + fVar24 * 6.0 * fVar15 * fVar21) *
                                                          fVar18 * fVar14);
      fVar21 = fVar21 + fVar4 + fVar17 * fVar23 * (fVar18 + (fVar20 * 6.0 + fVar21 * fVar3) *
                                                            fVar19 * fVar14);
      fVar3 = fVar7 + fVar22 + fVar17 * fVar23 * (fVar18 + (fVar7 + fVar20 * 6.0 * fVar16) *
                                                           fVar19 * fVar27);
      fVar10 = fVar10 + fVar22 + fVar8 * fVar23 * (fVar19 + (fVar24 * 6.0 + fVar10 * fVar7 * fVar15)
                                                            * fVar18 * fVar27);
      fVar7 = ((fVar26 + fVar21 * fVar25 * fVar11) / __x) * fVar5;
      fVar5 = ((fVar25 + fVar10 * fVar26 * fVar3) / __x) * fVar5;
      param_4[2] = 0.0;
      *param_4 = fVar13 * (fVar21 + fVar12 * fVar26 * fVar7);
      param_4[1] = fVar13 * (fVar11 + fVar12 * fVar25 * fVar7);
      param_4[3] = fVar13 * (fVar3 + fVar12 * fVar26 * fVar5);
      param_4[4] = fVar13 * (fVar10 + fVar12 * fVar25 * fVar5);
      param_4[5] = 0.0;
    }
  }
  else {
    if (param_4 != (float *)0x0) {
      param_4[4] = fVar13;
      param_4[5] = fVar13 * 0.0;
      *(ulong *)(param_4 + 2) =
           CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar13,(float)uVar2 * fVar13);
      *(ulong *)param_4 = CONCAT44((float)((ulong)uVar1 >> 0x20) * fVar13,(float)uVar1 * fVar13);
    }
    fVar6 = 0.0;
    fVar9 = 0.0;
  }
  *param_1 = fVar6;
  param_1[1] = fVar9;
  param_1[2] = 1.0;
  return;
}


// ==== 00d3eb20  FUN_00d3eb20  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3eb20(float *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  float __x;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  fVar13 = 1.0 / *param_3;
  fVar7 = ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) * fVar13;
  fVar10 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
           (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) * fVar13;
  fVar21 = fVar7 * fVar7 + fVar10 * fVar10;
  if (9.9999994e-11 <= fVar21) {
    fVar14 = param_3[5];
    fVar3 = param_3[6];
    fVar11 = param_3[3];
    fVar16 = param_3[4];
    fVar28 = param_3[9];
    fVar27 = param_3[10];
    fVar18 = param_3[7];
    fVar19 = param_3[8];
    fVar4 = fVar21 + (fVar21 + (fVar21 + (fVar21 + fVar3 * fVar14) * fVar16) * fVar11) * 1.0;
    fVar20 = fVar4 * fVar7;
    fVar24 = fVar4 * fVar10;
    fVar5 = fVar20 * fVar20;
    fVar8 = fVar24 * fVar24;
    fVar15 = fVar20 + fVar20;
    fVar22 = fVar5 + fVar8;
    fVar17 = fVar19 + fVar24 * fVar15 * fVar18 * (fVar5 + fVar8 * 3.0);
    fVar8 = fVar18 + fVar24 * fVar15 * fVar19 * (fVar8 + fVar5 * 3.0);
    fVar23 = fVar22 + (fVar27 + fVar22 * fVar28) * 1.0;
    fVar25 = fVar8 + fVar23 * fVar24;
    fVar26 = fVar17 + fVar23 * fVar20;
    __x = SQRT(fVar26 + fVar26 * fVar25 * fVar25);
    fVar5 = tanf(__x);
    fVar12 = fVar5 / __x;
    fVar6 = fVar26 * fVar12;
    fVar9 = fVar25 * fVar12;
    if (param_4 != (float *)0x0) {
      fVar22 = fVar27 + fVar27 + fVar22 * fVar28;
      fVar5 = fVar5 + fVar12 * ((1.0 - fVar12) / __x);
      fVar21 = fVar21 + (fVar21 + (fVar21 + fVar3 * 4.0 * fVar14 * 3.0) * (fVar16 + fVar16)) *
                        fVar11;
      fVar3 = (fVar10 + fVar10) * fVar21;
      fVar21 = fVar7 + (fVar7 + fVar7) * fVar21 * fVar4;
      fVar7 = fVar7 * fVar3;
      fVar10 = fVar10 + fVar3 * fVar4;
      fVar3 = fVar7 * (fVar24 + fVar24);
      fVar16 = (fVar24 + fVar24) * fVar10;
      fVar27 = fVar7 + fVar24 * fVar20 * fVar10;
      fVar27 = fVar27 + fVar27;
      fVar14 = fVar20 + fVar7 * fVar24 * fVar21;
      fVar14 = fVar14 + fVar14;
      fVar4 = (fVar15 * fVar21 + fVar3) * fVar22;
      fVar22 = (fVar16 + fVar7 * fVar15) * fVar22;
      fVar11 = fVar7 + fVar4 + fVar8 * fVar23 * (fVar19 + (fVar7 + fVar24 * 6.0 * fVar15 * fVar21) *
                                                          fVar18 * fVar14);
      fVar21 = fVar21 + fVar4 + fVar17 * fVar23 * (fVar18 + (fVar20 * 6.0 + fVar21 * fVar3) *
                                                            fVar19 * fVar14);
      fVar3 = fVar7 + fVar22 + fVar17 * fVar23 * (fVar18 + (fVar7 + fVar20 * 6.0 * fVar16) *
                                                           fVar19 * fVar27);
      fVar10 = fVar10 + fVar22 + fVar8 * fVar23 * (fVar19 + (fVar24 * 6.0 + fVar10 * fVar7 * fVar15)
                                                            * fVar18 * fVar27);
      fVar7 = ((fVar26 + fVar21 * fVar25 * fVar11) / __x) * fVar5;
      fVar5 = ((fVar25 + fVar10 * fVar26 * fVar3) / __x) * fVar5;
      param_4[2] = 0.0;
      *param_4 = fVar13 * (fVar21 + fVar12 * fVar26 * fVar7);
      param_4[1] = fVar13 * (fVar11 + fVar12 * fVar25 * fVar7);
      param_4[3] = fVar13 * (fVar3 + fVar12 * fVar26 * fVar5);
      param_4[4] = fVar13 * (fVar10 + fVar12 * fVar25 * fVar5);
      param_4[5] = 0.0;
    }
  }
  else {
    if (param_4 != (float *)0x0) {
      param_4[4] = fVar13;
      param_4[5] = fVar13 * 0.0;
      *(ulong *)(param_4 + 2) =
           CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar13,(float)uVar2 * fVar13);
      *(ulong *)param_4 = CONCAT44((float)((ulong)uVar1 >> 0x20) * fVar13,(float)uVar1 * fVar13);
    }
    fVar6 = 0.0;
    fVar9 = 0.0;
  }
  *param_1 = fVar6;
  param_1[1] = fVar9;
  param_1[2] = 1.0;
  return;
}


// ==== 00d3ee18  FUN_00d3ee18  size=492

void FUN_00d3ee18(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                 long *param_5,undefined8 param_6)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_190;
  undefined8 local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  long local_168 [2];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [64];
  undefined1 local_110;
  
  FUN_006bfa58(local_168,0x18);
                    /* try { // try from 00d3ee5c to 00d3ee6b has its CatchHandler @ 00d3f060 */
  uVar3 = FUN_01910e40(auStack_158,"Camera Type: ",0xd);
                    /* try { // try from 00d3ee70 to 00d3ee7f has its CatchHandler @ 00d3f058 */
  FUN_01911874(local_180,param_2);
  uVar1 = (ulong)(local_180[0] >> 1);
  pvVar2 = (void *)((ulong)local_180 | 1);
  if ((local_180[0] & 1) != 0) {
    uVar1 = local_178;
    pvVar2 = local_170;
  }
                    /* try { // try from 00d3ee9c to 00d3ef7b has its CatchHandler @ 00d3f06c */
  uVar3 = FUN_01910e40(uVar3,pvVar2,uVar1);
  uVar3 = FUN_01910e40(uVar3,"\n",1);
  uVar3 = FUN_01910e40(uVar3,"Image Size: ",0xc);
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,param_3 & 0xffffffff);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,param_3 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_188._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,&local_188,1);
  FUN_01910e40(uVar3,"Focal length: ",0xe);
  uVar3 = FUN_018f9628(*(undefined8 *)*param_5);
  FUN_01910e40(uVar3,", ",2);
  uVar3 = FUN_018f9628(*(undefined8 *)(*param_5 + 8));
  local_188 = CONCAT71(local_188._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_188,1);
  uVar3 = FUN_01910e40(uVar3,"Principal point: ",0x11);
                    /* try { // try from 00d3ef80 to 00d3efab has its CatchHandler @ 00d3f068 */
  local_188 = param_4;
  uVar3 = FUN_00d3f5fc(uVar3,&local_188);
  local_190 = CONCAT71(local_190._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_190,1);
  uVar3 = FUN_01910e40(uVar3,"Distortion ",0xb);
  local_190 = param_6;
                    /* try { // try from 00d3efb0 to 00d3efb7 has its CatchHandler @ 00d3f054 */
  FUN_00d3f0e8(uVar3,&local_190);
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
                    /* try { // try from 00d3efd0 to 00d3efdb has its CatchHandler @ 00d3f060 */
  FUN_018fa158(param_1,auStack_150);
  local_168[0] = *(long *)PTR_PTR_01997930;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  FUN_0192a974(local_110);
  return;
}


// ==== 00d3f004  FUN_00d3f004  size=80

void FUN_00d3f004(void)

{
  uint in_w8;
  long in_x9;
  long unaff_x19;
  long lStack0000000000000040;
  void *in_stack_00000090;
  
  lStack0000000000000040 = in_x9 + 0x10;
  if ((in_w8 & 1) != 0) {
    free(in_stack_00000090);
  }
  FUN_018f6ec0();
  FUN_0068f824(&stack0x00000028,unaff_x19 + 8);
  thunk_FUN_018f67a0(&stack0x000000a8);
  return;
}


// ==== 00d3f0e8  FUN_00d3f0e8  size=924

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d3f0e8(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  ulong local_40;
  ulong local_38;
  
  local_38 = 0;
  local_40 = 0;
  uVar12 = ((long *)*param_2)[1];
  if (uVar12 == 0) goto LAB_00d3f238;
  lVar14 = 0;
  if (uVar12 != 0) {
    lVar14 = 0x7fffffffffffffff / (long)uVar12;
  }
  if (lVar14 < 1) {
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00d3f444 to 00d3f45b has its CatchHandler @ 00d3f5ec */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  lVar14 = *(long *)*param_2;
  if ((long)uVar12 < 1) {
    local_40 = 0;
    uVar5 = -(-uVar12 & 0xfffffffffffffffe);
LAB_00d3f198:
    uVar8 = uVar12 - uVar5;
    uVar13 = uVar12;
    local_38 = uVar12;
    if (uVar8 == 0 || (long)uVar12 < (long)uVar5) goto LAB_00d3f238;
  }
  else {
    if (uVar12 >> 0x3d != 0) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00d3f46c to 00d3f483 has its CatchHandler @ 00d3f5ec */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar2 = malloc(uVar12 * 8 + 0x10);
    if (pvVar2 == (void *)0x0) {
LAB_00d3f40c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00d3f41c to 00d3f433 has its CatchHandler @ 00d3f5ec */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar8 - 8) = pvVar2;
    if (uVar8 == 0) goto LAB_00d3f40c;
    uVar5 = uVar12 & 0xfffffffffffffffe;
    local_40 = uVar8;
    if (1 < (long)uVar12) {
      lVar7 = 0;
      lVar9 = 0;
      do {
        uVar3 = *(undefined8 *)(lVar14 + lVar7);
        lVar9 = lVar9 + 2;
        ((undefined8 *)(uVar8 + lVar7))[1] = ((undefined8 *)(lVar14 + lVar7))[1];
        *(undefined8 *)(uVar8 + lVar7) = uVar3;
        lVar7 = lVar7 + 0x10;
      } while (lVar9 < (long)uVar5);
      goto LAB_00d3f198;
    }
    uVar13 = 1;
    uVar8 = 1 - uVar5;
    local_38 = uVar12;
    if (uVar8 == 0 || 1 < (long)uVar5) goto LAB_00d3f238;
  }
  if (3 < uVar8) {
    lVar9 = uVar5 * 8;
    if ((lVar14 + uVar13 * 8 <= local_40 + lVar9) ||
       (local_40 + uVar13 * 8 <= (ulong)(lVar14 + lVar9))) {
      uVar10 = uVar8 & 0xfffffffffffffffc;
      uVar5 = uVar5 + uVar10;
      puVar6 = (undefined8 *)(local_40 + lVar9 + 0x10);
      puVar4 = (undefined8 *)(lVar14 + lVar9 + 0x10);
      uVar11 = uVar10;
      do {
        puVar1 = puVar4 + -1;
        uVar3 = puVar4[-2];
        uVar16 = puVar4[1];
        uVar15 = *puVar4;
        uVar11 = uVar11 - 4;
        puVar4 = puVar4 + 4;
        puVar6[-1] = *puVar1;
        puVar6[-2] = uVar3;
        puVar6[1] = uVar16;
        *puVar6 = uVar15;
        puVar6 = puVar6 + 4;
      } while (uVar11 != 0);
      local_38 = uVar12;
      if (uVar8 == uVar10) goto LAB_00d3f238;
    }
  }
  lVar9 = uVar13 - uVar5;
  puVar4 = (undefined8 *)(local_40 + uVar5 * 8);
  puVar6 = (undefined8 *)(lVar14 + uVar5 * 8);
  do {
    lVar9 = lVar9 + -1;
    *puVar4 = *puVar6;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
    local_38 = uVar12;
  } while (lVar9 != 0);
LAB_00d3f238:
  local_10e = 0;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_110 = 0x2002;
  local_128 = 0xa02;
  local_188[0] = 0;
                    /* try { // try from 00d3f260 to 00d3f293 has its CatchHandler @ 00d3f57c */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d3f294 to 00d3f2a3 has its CatchHandler @ 00d3f484 */
  uVar3 = FUN_00c46a6c(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if (local_40 != 0) {
    free(*(void **)(local_40 - 8));
  }
  return uVar3;
}


// ==== 00d3f5fc  FUN_00d3f5fc  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d3f5fc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = (*(undefined8 **)*param_2)[1];
  local_30 = **(undefined8 **)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 00d3f644 to 00d3f677 has its CatchHandler @ 00d3f8bc */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00d3f678 to 00d3f687 has its CatchHandler @ 00d3f7d4 */
  uVar1 = FUN_00d3f928(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


