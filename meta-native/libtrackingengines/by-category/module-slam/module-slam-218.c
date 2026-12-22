// module-slam part 218 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0159e708  FUN_0159e708  [none]
//   0159ebfc  FUN_0159ebfc  [none]
//   0159f180  FUN_0159f180  [none]
//   0159f700  FUN_0159f700  [none]
//   0159f8dc  FUN_0159f8dc  [none]
//   0159fa14  FUN_0159fa14  [none]
//   0159fb48  FUN_0159fb48  [none]
//   0159fe5c  FUN_0159fe5c  [none]
//   0159fef8  FUN_0159fef8  [none]
//   0159ff94  FUN_0159ff94  [none]
//   015a00ac  FUN_015a00ac  [none]
//   015a0220  FUN_015a0220  [none]
//   015a04a8  FUN_015a04a8  [none]
//   015a0c90  FUN_015a0c90  [none]
//   015a0e50  FUN_015a0e50  [none]
//   015a1288  FUN_015a1288  [none]
//   015a1324  FUN_015a1324  [none]
//   015a1e70  FUN_015a1e70  [none]
//   015a20dc  FUN_015a20dc  [none]
//   015a2688  FUN_015a2688  [none]
//   015a2860  FUN_015a2860  [none]
//   015a2a78  FUN_015a2a78  [none]
//   015a2ba0  FUN_015a2ba0  [none]
//   015a2ce4  FUN_015a2ce4  [none]
//   015a2ec4  FUN_015a2ec4  [none]
//   015a30e4  FUN_015a30e4  [none]
//   015a3284  FUN_015a3284  [none]
//   015a35a4  FUN_015a35a4  [none]
//   015a35ac  FUN_015a35ac  [none]
//   015a36d4  FUN_015a36d4  [none]
//   015a3788  FUN_015a3788  [none]
//   015a37e0  FUN_015a37e0  [none]
//   015a38f8  FUN_015a38f8  [none]
//   015a3900  FUN_015a3900  [none]
//   015a39d0  FUN_015a39d0  [none]
//   015a3ba8  FUN_015a3ba8  [none]
//   015a3cfc  FUN_015a3cfc  [none]
//   015a3d48  FUN_015a3d48  [none]
//   015a3e2c  FUN_015a3e2c  [none]
//   015a3f6c  FUN_015a3f6c  [none]
//   015a444c  FUN_015a444c  [none]
//   015a46f4  FUN_015a46f4  [none]
//   015a4904  FUN_015a4904  [none]
//   015a4a14  FUN_015a4a14  [none]
//   015a4a2c  FUN_015a4a2c  [none]
//   015a4e80  FUN_015a4e80  [none]
//   015a5060  FUN_015a5060  [none]
//   015a5264  FUN_015a5264  [none]
//   015a53c8  FUN_015a53c8  [none]
//   015a54e8  FUN_015a54e8  [none]
//   015a5770  FUN_015a5770  [none]
//   015a5810  FUN_015a5810  [none]
//   015a5960  FUN_015a5960  [none]
//   015a5ad4  FUN_015a5ad4  [none]
//   015a5e30  FUN_015a5e30  [none]
//   015a5f30  FUN_015a5f30  [none]
//   015a608c  FUN_015a608c  [none]

// ==== 0159e708  FUN_0159e708  size=1268

void FUN_0159e708(int *param_1,undefined4 *param_2,ulong param_3,undefined4 *param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  float fVar21;
  
  if (param_3 == 1) {
    uVar5 = *param_2;
    uVar20 = param_2[1];
    if (param_2 + 2 != param_4 + param_5 * 2) {
      puVar4 = param_2;
      do {
        param_2 = puVar4 + 2;
        *puVar4 = *param_2;
        puVar4[1] = puVar4[3];
        puVar4 = param_2;
      } while (param_4 + param_5 * 2 + -2 != param_2);
    }
  }
  else {
    uVar14 = param_5 - 1;
    if (uVar14 != 0) {
      FUN_00931f08(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3 * 2);
      puVar9 = (undefined4 *)**(long **)(param_1 + 2);
      *param_2 = *param_4;
      puVar8 = param_4 + 2;
      puVar4 = param_2 + 2;
      param_2[1] = param_4[1];
      iVar3 = *param_1;
LAB_0159e7f4:
      iVar10 = iVar3;
      lVar15 = 0;
      uVar13 = 0;
      puVar7 = puVar8;
      do {
        while (iVar3 = iVar10, (float)puVar7[1] <= (float)puVar9[1]) {
          param_3 = param_3 - 1;
          *puVar4 = *puVar9;
          puVar8 = puVar9 + 1;
          puVar9 = puVar9 + 2;
          puVar4[1] = *puVar8;
          puVar4 = puVar4 + 2;
          puVar8 = puVar7;
          if (param_3 == 1) goto LAB_0159eb38;
          lVar15 = 0;
          uVar13 = uVar13 + 1;
          if ((long)iVar10 <= (long)uVar13) goto LAB_0159e880;
        }
        uVar13 = 0;
        uVar14 = uVar14 - 1;
        *puVar4 = *puVar7;
        puVar8 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        puVar4[1] = *puVar8;
        puVar6 = puVar4 + 2;
        puVar12 = puVar9;
        if (uVar14 == 0) goto LAB_0159eb6c;
        lVar15 = lVar15 + 1;
        puVar4 = puVar6;
      } while (lVar15 < iVar10);
LAB_0159e880:
      iVar10 = iVar3;
      uVar13 = uVar14;
      fVar21 = (float)puVar7[1];
      if (fVar21 <= (float)puVar9[1]) {
        if (((long)param_3 < 2) || ((float)puVar9[3] < fVar21)) {
          uVar11 = 0;
          uVar14 = 1;
        }
        else {
          uVar14 = 1;
          do {
            uVar11 = uVar14;
            uVar16 = uVar11 << 1 | 1;
            uVar14 = param_3;
            if (0 < (long)uVar16) {
              uVar14 = uVar16;
            }
          } while (((long)uVar14 < (long)param_3) && (fVar21 <= (float)puVar9[uVar14 * 2 + 1]));
        }
        uVar16 = param_3;
        if ((long)uVar14 <= (long)param_3) {
          uVar16 = uVar14;
        }
      }
      else {
        uVar11 = 0xffffffffffffffff;
        uVar16 = 0;
      }
      puVar8 = puVar9 + uVar11 * 2 + 2;
      lVar15 = (long)puVar9 + (uVar16 * 8 - (long)puVar8);
      if (lVar15 != 0) {
        uVar14 = lVar15 >> 3;
        do {
          uVar16 = uVar14 >> 1;
          uVar11 = uVar14 + ~uVar16;
          uVar14 = uVar16;
          if (fVar21 <= (float)puVar8[uVar16 * 2 + 1]) {
            puVar8 = puVar8 + uVar16 * 2 + 2;
            uVar14 = uVar11;
          }
        } while (uVar14 != 0);
      }
      uVar11 = (long)puVar8 - (long)puVar9;
      if (uVar11 != 0) {
        uVar14 = uVar11;
        if ((long)uVar11 < 0) {
          uVar14 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar14) {
          uVar14 = 1;
        }
        uVar16 = (long)puVar9 - (long)puVar8;
        if ((long)puVar9 - (long)puVar8 <= (long)uVar11) {
          uVar16 = uVar11;
        }
        lVar17 = (long)uVar11 >> 3;
        puVar12 = puVar9 + lVar17 * 2;
        puVar6 = puVar4 + lVar17 * 2;
        lVar15 = uVar14 * (uVar16 >> 3) * 8;
        do {
          lVar2 = lVar15 + -8;
          *(undefined4 *)((long)puVar4 + lVar15 + -8) = *(undefined4 *)((long)puVar9 + lVar15 + -8);
          *(undefined4 *)((long)puVar4 + lVar15 + -4) = *(undefined4 *)((long)puVar9 + lVar15 + -4);
          lVar15 = lVar2;
        } while (lVar2 != 0);
        param_3 = param_3 - lVar17;
        puVar9 = puVar12;
        puVar4 = puVar6;
        if ((long)param_3 < 2) goto LAB_0159eb6c;
      }
      puVar8 = puVar7 + 2;
      uVar14 = uVar13 - 1;
      *puVar4 = *puVar7;
      puVar6 = puVar4 + 2;
      puVar4[1] = puVar7[1];
      puVar12 = puVar9;
      if (uVar14 != 0) {
        fVar21 = (float)puVar9[1];
        if ((float)puVar7[3] <= fVar21) {
          uVar18 = 0xffffffffffffffff;
          uVar16 = 0;
        }
        else {
          if (((long)uVar13 < 3) || ((float)puVar7[5] <= fVar21)) {
            uVar18 = 0;
            uVar16 = 1;
          }
          else {
            uVar16 = 1;
            do {
              uVar18 = uVar16;
              uVar1 = uVar18 << 1 | 1;
              uVar16 = uVar14;
              if (0 < (long)uVar1) {
                uVar16 = uVar1;
              }
            } while (((long)uVar16 < (long)uVar14) && (fVar21 < (float)puVar8[uVar16 * 2 + 1]));
          }
          if ((long)uVar13 <= (long)uVar16) {
            uVar16 = uVar14;
          }
        }
        puVar4 = puVar8 + uVar18 * 2 + 2;
        lVar15 = (long)puVar8 + (uVar16 * 8 - (long)puVar4);
        if (lVar15 != 0) {
          uVar13 = lVar15 >> 3;
          puVar19 = puVar4;
          do {
            uVar16 = uVar13 >> 1;
            puVar4 = puVar19 + uVar16 * 2 + 2;
            uVar13 = uVar13 + ~uVar16;
            if ((float)puVar19[uVar16 * 2 + 1] <= fVar21) {
              puVar4 = puVar19;
              uVar13 = uVar16;
            }
            puVar19 = puVar4;
          } while (uVar13 != 0);
        }
        lVar15 = (long)puVar4 - (long)puVar8;
        if (lVar15 != 0) {
          lVar17 = lVar15 >> 3;
          puVar7 = puVar7 + lVar17 * 2 + 2;
          puVar4 = puVar6;
          do {
            *puVar4 = *puVar8;
            puVar19 = puVar8 + 1;
            puVar8 = puVar8 + 2;
            puVar4[1] = *puVar19;
            puVar4 = puVar4 + 2;
          } while (puVar8 != puVar7);
          uVar14 = uVar14 - lVar17;
          puVar6 = puVar6 + lVar17 * 2;
          puVar8 = puVar7;
          if (uVar14 == 0) {
            uVar13 = 0;
            goto LAB_0159eb6c;
          }
        }
        param_3 = param_3 - 1;
        *puVar6 = *puVar9;
        puVar4 = puVar9 + 1;
        puVar9 = puVar9 + 2;
        puVar6[1] = *puVar4;
        puVar4 = puVar6 + 2;
        if (param_3 == 1) goto LAB_0159eb38;
        puVar7 = puVar8;
        iVar3 = iVar10 + -1;
        if ((0x30 < (long)uVar11) || (0x30 < lVar15)) goto LAB_0159e880;
        iVar3 = 2;
        if (0 < iVar10) {
          iVar3 = iVar10 + 1;
        }
        goto LAB_0159e7f4;
      }
      uVar13 = 0;
      puVar7 = puVar8;
LAB_0159eb6c:
      if (0 < iVar10) {
        iVar10 = 1;
      }
      *param_1 = iVar10;
      puVar4 = puVar6;
      puVar9 = puVar12;
      puVar8 = puVar7;
      if (param_3 != 1) {
        if (param_3 == 0) {
          return;
        }
        puVar4 = puVar12 + param_3 * 2;
        do {
          *puVar6 = *puVar12;
          puVar9 = puVar12 + 1;
          puVar12 = puVar12 + 2;
          puVar6[1] = *puVar9;
          puVar6 = puVar6 + 2;
        } while (puVar12 != puVar4);
        return;
      }
      goto LAB_0159eb80;
    }
    uVar5 = *param_4;
    uVar20 = param_4[1];
    if (param_4 != param_2) {
      do {
        puVar4 = param_4 + -2;
        *param_4 = *puVar4;
        param_4[1] = param_4[-1];
        param_4 = puVar4;
      } while (param_2 != puVar4);
    }
  }
  *param_2 = uVar5;
  param_2[1] = uVar20;
  return;
LAB_0159eb38:
  uVar13 = uVar14;
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
LAB_0159eb80:
  if (uVar13 != 0) {
    puVar6 = puVar8 + uVar13 * 2;
    puVar7 = puVar4;
    do {
      *puVar7 = *puVar8;
      puVar12 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      puVar7[1] = *puVar12;
      puVar7 = puVar7 + 2;
    } while (puVar8 != puVar6);
  }
  puVar4[uVar13 * 2] = *puVar9;
  (puVar4 + uVar13 * 2)[1] = puVar9[1];
  return;
}


// ==== 0159ebfc  FUN_0159ebfc  size=1412

void FUN_0159ebfc(int *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 uVar21;
  float fVar22;
  
  uVar20 = param_3 - 1;
  if (uVar20 == 0) {
    uVar5 = *param_2;
    uVar21 = param_2[1];
    if (param_2 + 2 != param_4 + param_5 * 2) {
      puVar9 = param_2;
      do {
        param_2 = puVar9 + 2;
        *puVar9 = *param_2;
        puVar9[1] = puVar9[3];
        puVar9 = param_2;
      } while (param_4 + param_5 * 2 + -2 != param_2);
    }
  }
  else {
    if (param_5 != 1) {
      FUN_00931f08(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5 * 2);
      puVar9 = param_2 + param_3 * 2;
      param_4 = param_4 + param_5 * 2 + -2;
      lVar6 = **(long **)(param_1 + 2);
      *param_4 = puVar9[-2];
      puVar11 = param_4 + -2;
      puVar4 = (undefined4 *)(lVar6 + param_5 * 8 + -8);
      param_4[1] = puVar9[-1];
      iVar3 = *param_1;
LAB_0159ed04:
      iVar12 = iVar3;
      lVar15 = 0;
      lVar6 = 0;
      puVar8 = puVar9 + -4;
      do {
        while (puVar9 = puVar11, (float)puVar4[1] <= (float)puVar8[1]) {
          param_5 = param_5 - 1;
          *puVar9 = *puVar4;
          puVar11 = puVar4 + 1;
          puVar4 = puVar4 + -2;
          puVar9[1] = *puVar11;
          puVar11 = puVar9 + -2;
          if (param_5 == 1) {
            puVar9 = puVar8 + 2;
            goto LAB_0159f0b0;
          }
          lVar6 = 0;
          lVar15 = lVar15 + 1;
          if (iVar12 <= lVar15) goto LAB_0159ed98;
        }
        uVar20 = uVar20 - 1;
        *puVar9 = *puVar8;
        puVar9[1] = puVar8[1];
        puVar11 = puVar9 + -2;
        uVar13 = param_5;
        if (uVar20 == 0) goto LAB_0159f0e8;
        lVar15 = 0;
        lVar6 = lVar6 + 1;
        puVar8 = puVar8 + -2;
      } while (lVar6 < iVar12);
LAB_0159ed98:
      puVar11 = puVar9 + -2;
      puVar8 = puVar8 + 2;
      puVar7 = puVar4;
      iVar3 = iVar12;
LAB_0159ed9c:
      iVar12 = iVar3;
      lVar15 = uVar20 - 1;
      fVar22 = (float)puVar7[1];
      lVar6 = lVar15;
      uVar13 = uVar20;
      if ((float)param_2[lVar15 * 2 + 1] < fVar22) {
        if (((long)uVar20 < 2) || (fVar22 <= (float)param_2[uVar20 * 2 + -3])) {
          uVar13 = 0;
          uVar19 = 1;
        }
        else {
          uVar19 = 1;
          do {
            uVar13 = uVar19;
            uVar14 = uVar13 << 1 | 1;
            uVar19 = uVar20;
            if (0 < (long)uVar14) {
              uVar19 = uVar14;
            }
          } while (((long)uVar19 < (long)uVar20) &&
                  ((float)param_2[(lVar15 - uVar19) * 2 + 1] < fVar22));
        }
        uVar14 = uVar20;
        if ((long)uVar19 <= (long)uVar20) {
          uVar14 = uVar19;
        }
        lVar6 = lVar15 - uVar14;
        uVar13 = lVar15 - uVar13;
      }
      puVar4 = param_2 + lVar6 * 2 + 2;
      lVar6 = (long)param_2 + (uVar13 * 8 - (long)puVar4);
      if (lVar6 != 0) {
        uVar13 = lVar6 >> 3;
        do {
          uVar14 = uVar13 >> 1;
          uVar19 = uVar13 + ~uVar14;
          uVar13 = uVar14;
          if (fVar22 <= (float)puVar4[uVar14 * 2 + 1]) {
            puVar4 = puVar4 + uVar14 * 2 + 2;
            uVar13 = uVar19;
          }
        } while (uVar13 != 0);
      }
      uVar13 = (long)puVar4 - (long)param_2;
      lVar6 = uVar20 - ((long)uVar13 >> 3);
      puVar10 = puVar11;
      puVar9 = puVar8;
      if (lVar6 != 0) {
        uVar19 = uVar13;
        if ((long)uVar13 < 0) {
          uVar19 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar19) {
          uVar19 = 1;
        }
        uVar14 = (long)param_2 - (long)puVar4;
        if ((long)param_2 - (long)puVar4 <= (long)uVar13) {
          uVar14 = uVar13;
        }
        puVar9 = puVar8 + lVar6 * -2;
        lVar15 = uVar19 * (uVar14 >> 3) * 8 + uVar20 * -8;
        puVar4 = puVar11 + 1;
        puVar8 = puVar8 + -1;
        do {
          lVar15 = lVar15 + 8;
          puVar4[-1] = puVar8[-1];
          *puVar4 = *puVar8;
          puVar4 = puVar4 + -2;
          puVar8 = puVar8 + -2;
        } while (lVar15 != 0);
        puVar11 = puVar11 + lVar6 * -2;
        puVar10 = puVar11;
        uVar20 = (long)uVar13 >> 3;
        if (uVar13 == 0) {
          uVar20 = 0;
          puVar4 = puVar7;
          puVar8 = puVar9;
          uVar13 = param_5;
LAB_0159f0e8:
          if (0 < iVar12) {
            iVar12 = 1;
          }
          *param_1 = iVar12;
          puVar9 = puVar8;
          if (uVar13 != 1) {
            if (uVar13 == 0) {
              return;
            }
            puVar11 = puVar11 + (1 - uVar13) * 2;
            puVar9 = (undefined4 *)**(undefined8 **)(param_1 + 2);
            puVar4 = puVar9 + uVar13 * 2;
            do {
              *puVar11 = *puVar9;
              puVar8 = puVar9 + 1;
              puVar9 = puVar9 + 2;
              puVar11[1] = *puVar8;
              puVar11 = puVar11 + 2;
            } while (puVar9 != puVar4);
            return;
          }
LAB_0159f0fc:
          if (uVar20 != 0) {
            lVar6 = uVar20 * -8;
            puVar9 = puVar9 + -1;
            puVar8 = puVar11 + 1;
            do {
              lVar6 = lVar6 + 8;
              puVar8[-1] = puVar9[-1];
              *puVar8 = *puVar9;
              puVar9 = puVar9 + -2;
              puVar8 = puVar8 + -2;
            } while (lVar6 != 0);
          }
          puVar11[uVar20 * -2] = *puVar4;
          (puVar11 + uVar20 * -2)[1] = puVar4[1];
          return;
        }
      }
      uVar19 = param_5 - 1;
      *puVar10 = *puVar7;
      puVar4 = puVar7 + -2;
      puVar11 = puVar10 + -2;
      puVar10[1] = puVar7[1];
      if (uVar19 == 1) goto LAB_0159f0b0;
      lVar18 = param_5 - 2;
      fVar22 = (float)puVar9[-1];
      lVar17 = **(long **)(param_1 + 2);
      uVar13 = uVar19;
      lVar15 = lVar18;
      if (*(float *)(lVar17 + lVar18 * 8 + 4) <= fVar22) {
        if (((long)param_5 < 3) || (fVar22 < *(float *)(lVar17 + param_5 * 8 + -0x14))) {
          uVar13 = 0;
          uVar14 = 1;
        }
        else {
          uVar14 = 1;
          do {
            uVar13 = uVar14;
            uVar2 = uVar13 << 1 | 1;
            uVar14 = uVar19;
            if (0 < (long)uVar2) {
              uVar14 = uVar2;
            }
          } while (((long)uVar14 <= lVar18) &&
                  (*(float *)(lVar17 + (lVar18 - uVar14) * 8 + 4) <= fVar22));
        }
        if ((long)param_5 <= (long)uVar14) {
          uVar14 = uVar19;
        }
        lVar15 = lVar18 - uVar14;
        uVar13 = lVar18 - uVar13;
      }
      lVar15 = lVar17 + lVar15 * 8 + 8;
      lVar18 = (lVar17 + uVar13 * 8) - lVar15;
      if (lVar18 != 0) {
        uVar13 = lVar18 >> 3;
        lVar18 = lVar15;
        do {
          uVar14 = uVar13 >> 1;
          lVar1 = lVar18 + uVar14 * 8;
          lVar15 = lVar1 + 8;
          uVar13 = uVar13 + ~uVar14;
          if (*(float *)(lVar1 + 4) <= fVar22) {
            lVar15 = lVar18;
            uVar13 = uVar14;
          }
          lVar18 = lVar15;
        } while (uVar13 != 0);
      }
      uVar14 = lVar15 - lVar17;
      uVar13 = (long)uVar14 >> 3;
      lVar18 = uVar19 - uVar13;
      puVar16 = puVar11;
      if (lVar18 != 0) {
        puVar11 = puVar11 + lVar18 * -2;
        puVar4 = puVar4 + lVar18 * -2;
        uVar19 = uVar14;
        if ((long)uVar14 < 0) {
          uVar19 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar19) {
          uVar19 = 1;
        }
        uVar2 = lVar17 - lVar15;
        if (lVar17 - lVar15 <= (long)uVar14) {
          uVar2 = uVar14;
        }
        puVar8 = puVar4 + 2;
        puVar10 = puVar10 + uVar19 * (uVar2 >> 3) * 2 + param_5 * -2 + 3;
        do {
          puVar10[-1] = *puVar8;
          puVar16 = puVar8 + 1;
          puVar8 = puVar8 + 2;
          *puVar10 = *puVar16;
          puVar10 = puVar10 + 2;
        } while (puVar8 != puVar7);
        puVar8 = puVar9;
        puVar16 = puVar11;
        uVar19 = uVar13;
        if ((long)uVar14 < 0x10) goto LAB_0159f0e8;
      }
      param_5 = uVar19;
      puVar8 = puVar9 + -2;
      uVar20 = uVar20 - 1;
      *puVar16 = puVar9[-2];
      puVar11 = puVar16 + -2;
      puVar16[1] = puVar9[-1];
      uVar13 = param_5;
      if (uVar20 == 0) goto LAB_0159f0e8;
      puVar7 = puVar4;
      iVar3 = iVar12 + -1;
      if ((6 < lVar6) || (6 < lVar18)) goto LAB_0159ed9c;
      iVar3 = 2;
      if (0 < iVar12) {
        iVar3 = iVar12 + 1;
      }
      goto LAB_0159ed04;
    }
    uVar5 = *param_4;
    uVar21 = param_4[1];
    if (param_4 != param_2) {
      do {
        puVar9 = param_4 + -2;
        *param_4 = *puVar9;
        param_4[1] = param_4[-1];
        param_4 = puVar9;
      } while (param_2 != puVar9);
    }
  }
  *param_2 = uVar5;
  param_2[1] = uVar21;
  return;
LAB_0159f0b0:
  if (0 < iVar12) {
    iVar12 = 1;
  }
  *param_1 = iVar12;
  goto LAB_0159f0fc;
}


// ==== 0159f180  FUN_0159f180  size=1408

void FUN_0159f180(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  
LAB_0159f1a4:
  puVar13 = param_2 + -2;
  puVar14 = param_1;
LAB_0159f1ac:
  param_1 = puVar14;
  lVar10 = (long)param_2 - (long)param_1;
  uVar5 = lVar10 >> 3;
  switch(uVar5) {
  case 0:
  case 1:
    goto switchD_0159f57c_caseD_0;
  case 2:
    if ((float)param_2[-1] <= (float)param_1[1]) {
      return;
    }
    break;
  case 3:
    fVar16 = (float)param_1[3];
    fVar15 = (float)param_1[1];
    if (fVar16 <= fVar15) {
      if ((float)param_2[-1] <= fVar16) {
        return;
      }
      uVar17 = param_1[2];
      param_1[2] = param_2[-2];
      param_2[-2] = uVar17;
      uVar17 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar17;
      fVar15 = (float)param_1[1];
      if ((float)param_1[3] <= fVar15) {
        return;
      }
      uVar17 = *param_1;
      param_1[1] = param_1[3];
      param_1[3] = fVar15;
      *param_1 = param_1[2];
      param_1[2] = uVar17;
      return;
    }
    if ((float)param_2[-1] <= fVar16) {
      uVar17 = *param_1;
      param_1[1] = fVar16;
      param_1[3] = fVar15;
      *param_1 = param_1[2];
      param_1[2] = uVar17;
      if ((float)param_2[-1] <= fVar15) {
        return;
      }
      param_1[2] = param_2[-2];
      param_2[-2] = uVar17;
      uVar17 = param_1[3];
      param_1[3] = param_2[-1];
      goto LAB_0159f5cc;
    }
    break;
  case 4:
    FUN_0159f700(param_1,param_1 + 2,param_1 + 4,puVar13,param_3);
    return;
  case 5:
    FUN_0159f8dc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar13,param_3);
    return;
  default:
    if (lVar10 < 0x38) {
      FUN_0159fa14(param_1,param_2,param_3);
      return;
    }
    uVar4 = uVar5;
    if ((long)uVar5 < 0) {
      uVar4 = uVar5 + 1;
    }
    puVar14 = param_1 + ((long)uVar4 >> 1) * 2;
    if (lVar10 < 0x1f39) {
      pfVar6 = (float *)(puVar14 + 1);
      fVar15 = *pfVar6;
      fVar16 = (float)param_1[1];
      if (fVar15 <= fVar16) {
        if ((float)param_2[-1] <= fVar15) {
          iVar3 = 0;
        }
        else {
          uVar17 = *puVar14;
          *puVar14 = param_2[-2];
          param_2[-2] = uVar17;
          fVar15 = *pfVar6;
          *pfVar6 = (float)param_2[-1];
          param_2[-1] = fVar15;
          fVar15 = *pfVar6;
          fVar16 = (float)param_1[1];
          if (fVar16 < fVar15) {
            uVar17 = *param_1;
            *param_1 = *puVar14;
            *puVar14 = uVar17;
            param_1[1] = fVar15;
            *pfVar6 = fVar16;
            goto LAB_0159f4a8;
          }
LAB_0159f4b8:
          iVar3 = 1;
        }
      }
      else if ((float)param_2[-1] <= fVar15) {
        uVar17 = *param_1;
        *param_1 = *puVar14;
        *puVar14 = uVar17;
        param_1[1] = fVar15;
        *pfVar6 = fVar16;
        if ((float)param_2[-1] <= fVar16) goto LAB_0159f4b8;
        *puVar14 = param_2[-2];
        param_2[-2] = uVar17;
        fVar15 = *pfVar6;
        *pfVar6 = (float)param_2[-1];
        param_2[-1] = fVar15;
LAB_0159f4a8:
        iVar3 = 2;
      }
      else {
        uVar17 = *param_1;
        iVar3 = 1;
        *param_1 = param_2[-2];
        param_2[-2] = uVar17;
        uVar17 = param_1[1];
        param_1[1] = param_2[-1];
        param_2[-1] = uVar17;
      }
    }
    else {
      uVar1 = uVar5 + 3;
      if (-1 < (long)uVar5) {
        uVar1 = uVar5;
      }
      lVar10 = (uVar1 & 0x7ffffffffffffffc) * 2;
      iVar3 = FUN_0159f8dc(param_1,(long)param_1 + lVar10,puVar14,(long)puVar14 + lVar10,puVar13,
                           param_3);
    }
    fVar15 = (float)param_1[1];
    if (fVar15 <= (float)param_1[((long)uVar4 >> 1) * 2 + 1]) goto LAB_0159f280;
    puVar9 = param_1 + 2;
    puVar7 = puVar13;
    if (puVar13 <= puVar9) goto LAB_0159f2d0;
    goto LAB_0159f308;
  }
  uVar17 = *param_1;
  *param_1 = param_2[-2];
  param_2[-2] = uVar17;
  uVar17 = param_1[1];
  param_1[1] = param_2[-1];
LAB_0159f5cc:
  param_2[-1] = uVar17;
  return;
LAB_0159f280:
  puVar9 = param_2;
  while (puVar11 = puVar9, param_1 + 4 != puVar11) {
    puVar9 = puVar11 + -2;
    if ((float)param_1[((long)uVar4 >> 1) * 2 + 1] < (float)puVar11[-3]) goto code_r0x0159f2a0;
  }
  puVar9 = param_1 + 2;
  if (fVar15 <= (float)param_2[-1]) {
    if (puVar9 == puVar13) {
      return;
    }
    puVar9 = param_1 + 4;
    while (fVar15 <= (float)puVar9[-1]) {
      puVar9 = puVar9 + 2;
      if (param_2 == puVar9) {
        return;
      }
    }
    uVar17 = puVar9[-2];
    puVar9[-2] = param_2[-2];
    param_2[-2] = uVar17;
    uVar17 = puVar9[-1];
    puVar9[-1] = param_2[-1];
    param_2[-1] = uVar17;
  }
  puVar11 = puVar13;
  if (puVar9 == puVar13) {
    return;
  }
  while( true ) {
    puVar14 = puVar9 + -2;
    do {
      puVar7 = puVar14;
      puVar14 = puVar7 + 2;
    } while ((float)param_1[1] <= (float)puVar7[3]);
    puVar9 = puVar7 + 4;
    do {
      puVar12 = puVar11;
      puVar11 = puVar12 + -2;
    } while ((float)puVar12[-1] < (float)param_1[1]);
    if (puVar11 <= puVar14) break;
    uVar17 = *puVar14;
    *puVar14 = *puVar11;
    *puVar11 = uVar17;
    uVar17 = puVar7[3];
    puVar7[3] = puVar12[-1];
    puVar12[-1] = uVar17;
  }
  goto LAB_0159f1ac;
code_r0x0159f2a0:
  uVar17 = *param_1;
  puVar7 = puVar11 + -4;
  iVar3 = iVar3 + 1;
  *param_1 = *puVar7;
  *puVar7 = uVar17;
  uVar17 = param_1[1];
  param_1[1] = puVar11[-3];
  puVar11[-3] = uVar17;
  puVar9 = param_1 + 2;
  if (puVar9 < puVar7) {
LAB_0159f308:
    while( true ) {
      puVar11 = puVar9 + -2;
      do {
        puVar12 = puVar11;
        puVar11 = puVar12 + 2;
      } while ((float)puVar14[1] < (float)puVar12[3]);
      puVar9 = puVar12 + 4;
      do {
        puVar8 = puVar7;
        puVar7 = puVar8 + -2;
      } while ((float)puVar8[-1] <= (float)puVar14[1]);
      if (puVar7 < puVar11) break;
      uVar17 = *puVar11;
      iVar3 = iVar3 + 1;
      *puVar11 = *puVar7;
      *puVar7 = uVar17;
      uVar17 = puVar12[3];
      puVar2 = puVar7;
      if (puVar14 != puVar11) {
        puVar2 = puVar14;
      }
      puVar12[3] = puVar8[-1];
      puVar8[-1] = uVar17;
      puVar14 = puVar2;
    }
    if (puVar11 == puVar14) goto LAB_0159f37c;
  }
  else {
LAB_0159f2d0:
    puVar11 = param_1 + 2;
    if (puVar11 == puVar14) goto LAB_0159f37c;
  }
  if ((float)puVar11[1] < (float)puVar14[1]) {
    uVar17 = *puVar11;
    iVar3 = iVar3 + 1;
    *puVar11 = *puVar14;
    *puVar14 = uVar17;
    uVar17 = puVar11[1];
    puVar11[1] = puVar14[1];
    puVar14[1] = uVar17;
  }
LAB_0159f37c:
  if (iVar3 == 0) {
    uVar5 = FUN_0159fb48(param_1,puVar11,param_3);
    uVar4 = FUN_0159fb48(puVar11 + 2,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_0159f55c;
    puVar14 = puVar11 + 2;
    if ((uVar5 & 1) != 0) goto LAB_0159f1ac;
  }
  if ((long)param_2 - (long)puVar11 <= (long)puVar11 - (long)param_1) {
    FUN_0159f180(puVar11 + 2,param_2,param_3);
    param_2 = puVar11;
    goto LAB_0159f1a4;
  }
  FUN_0159f180(param_1,puVar11,param_3);
  puVar14 = puVar11 + 2;
  goto LAB_0159f1ac;
LAB_0159f55c:
  param_2 = puVar11;
  if ((uVar5 & 1) != 0) {
switchD_0159f57c_caseD_0:
    return;
  }
  goto LAB_0159f1a4;
}


// ==== 0159f700  FUN_0159f700  size=476

int FUN_0159f700(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = (float)param_2[1];
  fVar2 = (float)param_3[1];
  if (fVar3 <= (float)param_1[1]) {
    if (fVar2 <= fVar3) {
      iVar1 = 0;
      if ((float)param_4[1] <= fVar2) {
        return 0;
      }
      goto LAB_0159f824;
    }
    uVar4 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar4;
    fVar2 = (float)param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = fVar2;
    if ((float)param_2[1] <= (float)param_1[1]) goto LAB_0159f814;
    uVar4 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar4;
    uVar4 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar4;
    fVar2 = (float)param_3[1];
  }
  else {
    if (fVar3 < fVar2) {
      uVar4 = *param_1;
      *param_1 = *param_3;
      *param_3 = uVar4;
      fVar2 = (float)param_1[1];
      iVar1 = 1;
      param_1[1] = param_3[1];
      param_3[1] = fVar2;
      if ((float)param_4[1] <= fVar2) {
        return 1;
      }
      goto LAB_0159f824;
    }
    uVar4 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar4;
    fVar3 = (float)param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = fVar3;
    fVar2 = (float)param_3[1];
    if (fVar2 <= fVar3) {
LAB_0159f814:
      iVar1 = 1;
      if ((float)param_4[1] <= fVar2) {
        return 1;
      }
      goto LAB_0159f824;
    }
    uVar4 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar4;
    fVar2 = (float)param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = fVar2;
  }
  iVar1 = 2;
  if ((float)param_4[1] <= fVar2) {
    return 2;
  }
LAB_0159f824:
  uVar4 = *param_3;
  *param_3 = *param_4;
  *param_4 = uVar4;
  uVar4 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = uVar4;
  if ((float)param_3[1] <= (float)param_2[1]) {
    return iVar1 + 1;
  }
  uVar4 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar4;
  uVar4 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar4;
  if ((float)param_2[1] <= (float)param_1[1]) {
    return iVar1 + 2;
  }
  uVar4 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar4;
  uVar4 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar4;
  return iVar1 + 3;
}


// ==== 0159f8dc  FUN_0159f8dc  size=312

ulong FUN_0159f8dc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0159f700();
  if ((float)param_4[1] < (float)param_5[1]) {
    uVar3 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar3;
    uVar3 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar3;
    iVar1 = (int)uVar2;
    if ((float)param_4[1] <= (float)param_3[1]) {
      return (ulong)(iVar1 + 1);
    }
    uVar3 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar3;
    uVar3 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar3;
    if ((float)param_3[1] <= (float)param_2[1]) {
      return (ulong)(iVar1 + 2);
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    uVar3 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar3;
    if ((float)param_2[1] <= (float)param_1[1]) {
      return (ulong)(iVar1 + 3);
    }
    uVar3 = *param_1;
    uVar2 = (ulong)(iVar1 + 4);
    *param_1 = *param_2;
    *param_2 = uVar3;
    uVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar3;
  }
  return uVar2;
}


// ==== 0159fa14  FUN_0159fa14  size=308

void FUN_0159fa14(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = (float)param_1[3];
  fVar9 = (float)param_1[1];
  fVar10 = (float)param_1[5];
  if (fVar11 <= fVar9) {
    if (fVar11 < fVar10) {
      uVar2 = param_1[4];
      uVar3 = param_1[2];
      param_1[3] = fVar10;
      param_1[2] = uVar2;
      param_1[4] = uVar3;
      param_1[5] = fVar11;
      if (fVar9 < fVar10) {
        uVar3 = *param_1;
        *param_1 = uVar2;
        param_1[1] = fVar10;
        param_1[3] = fVar9;
        param_1[2] = uVar3;
      }
    }
  }
  else {
    if (fVar10 <= fVar11) {
      uVar2 = *param_1;
      param_1[1] = fVar11;
      *param_1 = param_1[2];
      param_1[2] = uVar2;
      param_1[3] = fVar9;
      if (fVar10 <= fVar9) goto LAB_0159fabc;
      uVar3 = param_1[4];
      param_1[4] = uVar2;
      param_1[3] = fVar10;
      param_1[2] = uVar3;
    }
    else {
      uVar2 = *param_1;
      param_1[1] = fVar10;
      *param_1 = param_1[4];
      param_1[4] = uVar2;
    }
    param_1[5] = fVar9;
  }
LAB_0159fabc:
  if (param_1 + 6 != param_2) {
    lVar5 = 0;
    puVar6 = param_1 + 4;
    puVar7 = param_1 + 6;
    do {
      fVar9 = (float)puVar7[1];
      if ((float)puVar6[1] < fVar9) {
        uVar2 = *puVar7;
        lVar4 = lVar5;
        do {
          lVar8 = lVar4;
          *(undefined4 *)((long)param_1 + lVar8 + 0x18) =
               *(undefined4 *)((long)param_1 + lVar8 + 0x10);
          *(undefined4 *)((long)param_1 + lVar8 + 0x1c) =
               *(undefined4 *)((long)param_1 + lVar8 + 0x14);
          puVar6 = param_1;
          if (lVar8 == -0x10) goto LAB_0159fad8;
          lVar4 = lVar8 + -8;
        } while (*(float *)((long)param_1 + lVar8 + 0xc) < fVar9);
        puVar6 = (undefined4 *)((long)param_1 + lVar8 + 0x10);
LAB_0159fad8:
        *puVar6 = uVar2;
        puVar6[1] = fVar9;
      }
      puVar1 = puVar7 + 2;
      lVar5 = lVar5 + 8;
      puVar6 = puVar7;
      puVar7 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}


// ==== 0159fb48  FUN_0159fb48  size=788

bool FUN_0159fb48(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    if ((float)param_2[-1] <= (float)param_1[1]) {
      return true;
    }
    break;
  case 3:
    fVar11 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    if (fVar11 <= fVar9) {
      if ((float)param_2[-1] <= fVar11) {
        return true;
      }
      uVar10 = param_1[2];
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar10;
      fVar9 = (float)param_1[1];
      if ((float)param_1[3] <= fVar9) {
        return true;
      }
      uVar10 = *param_1;
      param_1[1] = param_1[3];
      param_1[3] = fVar9;
      *param_1 = param_1[2];
      param_1[2] = uVar10;
      return true;
    }
    if ((float)param_2[-1] <= fVar11) {
      uVar10 = *param_1;
      param_1[1] = fVar11;
      param_1[3] = fVar9;
      *param_1 = param_1[2];
      param_1[2] = uVar10;
      if ((float)param_2[-1] <= fVar9) {
        return true;
      }
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      goto LAB_0159fbd4;
    }
    break;
  case 4:
    FUN_0159f700(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    return true;
  case 5:
    FUN_0159f8dc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    return true;
  default:
    fVar12 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    fVar11 = (float)param_1[5];
    if (fVar12 <= fVar9) {
      if (fVar12 < fVar11) {
        uVar10 = param_1[4];
        uVar2 = param_1[2];
        param_1[3] = fVar11;
        param_1[2] = uVar10;
        param_1[4] = uVar2;
        param_1[5] = fVar12;
        if (fVar9 < fVar11) {
          uVar2 = *param_1;
          *param_1 = uVar10;
          param_1[1] = fVar11;
          param_1[3] = fVar9;
          param_1[2] = uVar2;
        }
      }
    }
    else {
      if (fVar11 <= fVar12) {
        uVar10 = *param_1;
        param_1[1] = fVar12;
        *param_1 = param_1[2];
        param_1[2] = uVar10;
        param_1[3] = fVar9;
        if (fVar11 <= fVar9) goto LAB_0159fd90;
        uVar2 = param_1[4];
        param_1[4] = uVar10;
        param_1[3] = fVar11;
        param_1[2] = uVar2;
      }
      else {
        uVar10 = *param_1;
        param_1[1] = fVar11;
        *param_1 = param_1[4];
        param_1[4] = uVar10;
      }
      param_1[5] = fVar9;
    }
LAB_0159fd90:
    if (param_1 + 6 != param_2) {
      lVar4 = 0;
      iVar5 = 0;
      puVar6 = param_1 + 4;
      puVar7 = param_1 + 6;
      do {
        fVar9 = (float)puVar7[1];
        if ((float)puVar6[1] < fVar9) {
          uVar10 = *puVar7;
          lVar3 = lVar4;
          do {
            lVar8 = lVar3;
            *(undefined4 *)((long)param_1 + lVar8 + 0x18) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x10);
            *(undefined4 *)((long)param_1 + lVar8 + 0x1c) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x14);
            puVar6 = param_1;
            if (lVar8 == -0x10) goto LAB_0159fdb0;
            lVar3 = lVar8 + -8;
          } while (*(float *)((long)param_1 + lVar8 + 0xc) < fVar9);
          puVar6 = (undefined4 *)((long)param_1 + lVar8 + 0x10);
LAB_0159fdb0:
          iVar5 = iVar5 + 1;
          *puVar6 = uVar10;
          puVar6[1] = fVar9;
          if (iVar5 == 8) {
            return puVar7 + 2 == param_2;
          }
        }
        puVar1 = puVar7 + 2;
        lVar4 = lVar4 + 8;
        puVar6 = puVar7;
        puVar7 = puVar1;
      } while (puVar1 != param_2);
    }
    return true;
  }
  uVar10 = *param_1;
  *param_1 = param_2[-2];
  param_2[-2] = uVar10;
  uVar10 = param_1[1];
  param_1[1] = param_2[-1];
LAB_0159fbd4:
  param_2[-1] = uVar10;
  return true;
}


// ==== 0159fe5c  FUN_0159fe5c  size=92

void FUN_0159fe5c(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 0159fe7c to 0159fe8b has its CatchHandler @ 0159feb8 */
  FUN_0159dfb4(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0159fef8  FUN_0159fef8  size=92

void FUN_0159fef8(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 0159ff18 to 0159ff27 has its CatchHandler @ 0159ff54 */
  FUN_0159dfb4(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0159ff94  FUN_0159ff94  size=280

void FUN_0159ff94(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x3333333333333333 + 1;
  if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * -0x6666666666666666;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x666666666666665 < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar1 = 0xccccccccccccccc;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x14);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 2);
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = (long)puVar2 + 0x14;
  param_1[2] = lVar3 + uVar1 * 0x14;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 015a00ac  FUN_015a00ac  size=372

void FUN_015a00ac(long *param_1,ulong param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  bool bVar8;
  void *__ptr;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  short *psVar13;
  ulong uVar14;
  undefined8 local_48;
  
  lVar10 = param_1[1] - *param_1 >> 3;
  bVar8 = param_2 < (ulong)(lVar10 * -0x3333333333333333);
  lVar10 = param_2 + lVar10 * 0x3333333333333333;
  if (bVar8 || lVar10 == 0) {
    if (bVar8) {
      lVar9 = *param_1 + param_2 * 0x28;
      lVar10 = param_1[1];
      while (lVar7 = lVar10, lVar7 != lVar9) {
        __ptr = *(void **)(lVar7 + -0x20);
        lVar10 = lVar7 + -0x28;
        if (__ptr != (void *)0x0) {
          *(void **)(lVar7 + -0x18) = __ptr;
          free(__ptr);
        }
      }
      param_1[1] = lVar9;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else {
    FUN_015a0220(param_1,lVar10);
  }
  lVar10 = 0;
  psVar13 = (short *)(param_3 + 2);
  do {
    sVar6 = psVar13[-1];
    sVar5 = *psVar13;
    lVar9 = *param_1;
    iVar1 = sVar6 + 2;
    piVar3 = (int *)(lVar9 + lVar10);
    iVar2 = sVar5 + 2;
    if (-1 < sVar6 + 1) {
      iVar1 = sVar6 + 1;
    }
    if (-1 < sVar5 + 1) {
      iVar2 = sVar5 + 1;
    }
    *piVar3 = iVar1 >> 1;
    piVar3[1] = iVar2 >> 1;
    uVar14 = (ulong)((iVar2 >> 1) * (iVar1 >> 1));
    uVar11 = uVar14 >> 6;
    uVar4 = uVar14 & 0x3f;
    uVar12 = *(long *)(piVar3 + 4) - *(long *)(piVar3 + 2) >> 3;
    if (uVar4 != 0) {
      uVar11 = uVar11 + 1;
    }
    lVar7 = uVar11 - uVar12;
    local_48 = 0;
    if (lVar7 != 0) {
      if (uVar11 < uVar12 || lVar7 == 0) {
        if (uVar11 < uVar12) {
          *(ulong *)(piVar3 + 4) = *(long *)(piVar3 + 2) + uVar11 * 8;
        }
      }
      else {
        FUN_00736328(lVar9 + lVar10 + 8,lVar7,&local_48);
      }
    }
    *(ulong *)(piVar3 + 8) = uVar14;
    if (uVar4 != 0) {
      *(ulong *)(*(long *)(piVar3 + 4) + -8) =
           *(ulong *)(*(long *)(piVar3 + 4) + -8) & (-1L << uVar4 ^ 0xffffffffffffffffU);
    }
    lVar10 = lVar10 + 0x28;
    param_2 = param_2 - 1;
    psVar13 = psVar13 + 2;
  } while (param_2 != 0);
  return;
}


// ==== 015a0220  FUN_015a0220  size=560

void FUN_015a0220(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x3333333333333333) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar4 = (long)__s - (long)pvVar7 >> 3;
    uVar2 = lVar4 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 3;
    uVar5 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0x666666666666666;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x28);
    }
    pvVar6 = (void *)(lVar3 + lVar4 * 8);
    lVar3 = lVar3 + uVar2 * 0x28;
    sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar6,0,sVar1);
    lVar4 = (long)pvVar6 + sVar1;
    if (__s == pvVar7) {
      *param_1 = (long)pvVar6;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
    }
    else {
      lVar8 = 0;
      do {
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x28) = *(undefined8 *)((long)__s + lVar8 + -0x28);
                    /* try { // try from 015a0390 to 015a0393 has its CatchHandler @ 015a0450 */
        FUN_006e1f84((long)pvVar6 + lVar8 + -0x20,(long)__s + lVar8 + -0x20);
        lVar9 = lVar8 + -0x28;
        *(undefined8 *)((long)pvVar6 + lVar8 + -8) = *(undefined8 *)((long)__s + lVar8 + -8);
        lVar8 = lVar9;
      } while ((long)pvVar7 - (long)__s != lVar9);
      __s = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      *param_1 = (long)pvVar6 + lVar9;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
      while (pvVar6 = pvVar7, __s != pvVar6) {
        __ptr = *(void **)((long)pvVar6 + -0x20);
        pvVar7 = (void *)((long)pvVar6 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 015a04a8  FUN_015a04a8  size=2024

void FUN_015a04a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  float *pfVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  long lVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 local_80;
  undefined8 uStack_78;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
LAB_015a04e0:
  puVar18 = param_2 + -2;
  puVar13 = param_1;
LAB_015a04e8:
  param_1 = puVar13;
  lVar14 = (long)param_2 - (long)param_1;
  lVar8 = lVar14 >> 4;
  switch(lVar8) {
  case 0:
  case 1:
    goto switchD_015a094c_caseD_0;
  case 2:
    if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_2 - 4)) {
      uVar23 = param_1[1];
      uVar19 = *param_1;
      uVar22 = param_2[-2];
      param_1[1] = param_2[-1];
      *param_1 = uVar22;
      param_2[-1] = uVar23;
      param_2[-2] = uVar19;
    }
    goto switchD_015a094c_caseD_0;
  case 3:
    fVar21 = *(float *)((long)param_1 + 0x1c);
    puVar13 = param_1 + 2;
    if (fVar21 <= *(float *)((long)param_1 + 0xc)) {
      if (fVar21 < *(float *)((long)param_2 - 4)) {
        uVar23 = param_1[3];
        uVar19 = *puVar13;
        uVar22 = *puVar18;
        param_1[3] = param_2[-1];
        *puVar13 = uVar22;
        param_2[-1] = uVar23;
        *puVar18 = uVar19;
        if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_1 + 0x1c)) {
          uVar22 = param_1[1];
          uVar19 = *param_1;
          param_1[1] = param_1[3];
          *param_1 = *puVar13;
          param_1[3] = uVar22;
          *puVar13 = uVar19;
        }
      }
      goto switchD_015a094c_caseD_0;
    }
    if (fVar21 < *(float *)((long)param_2 - 4)) goto LAB_015a099c;
    uVar22 = param_1[1];
    uVar19 = *param_1;
    param_1[1] = param_1[3];
    *param_1 = *puVar13;
    param_1[3] = uVar22;
    *puVar13 = uVar19;
    if (*(float *)((long)param_2 - 4) <= *(float *)((long)param_1 + 0x1c))
    goto switchD_015a094c_caseD_0;
    uStack_78 = param_1[3];
    local_80 = *puVar13;
    uVar19 = *puVar18;
    param_1[3] = param_2[-1];
    *puVar13 = uVar19;
    break;
  case 4:
    FUN_015a0c90(param_1,param_1 + 2,param_1 + 4,puVar18,param_3);
    goto switchD_015a094c_caseD_0;
  case 5:
    puVar18 = param_1 + 2;
    puVar13 = param_1 + 4;
    puVar12 = param_1 + 6;
    FUN_015a0c90(param_1,puVar18,puVar13,puVar12,param_3);
    if (*(float *)((long)param_2 - 4) <= *(float *)((long)param_1 + 0x3c))
    goto switchD_015a094c_caseD_0;
    uVar23 = param_1[7];
    uVar19 = *puVar12;
    uVar22 = param_2[-2];
    param_1[7] = param_2[-1];
    *puVar12 = uVar22;
    param_2[-1] = uVar23;
    param_2[-2] = uVar19;
    if (*(float *)((long)param_1 + 0x3c) <= *(float *)((long)param_1 + 0x2c))
    goto switchD_015a094c_caseD_0;
    uVar22 = param_1[5];
    uVar19 = *puVar13;
    param_1[5] = param_1[7];
    *puVar13 = *puVar12;
    param_1[7] = uVar22;
    *puVar12 = uVar19;
    if (*(float *)((long)param_1 + 0x2c) <= *(float *)((long)param_1 + 0x1c))
    goto switchD_015a094c_caseD_0;
    uVar22 = param_1[3];
    uVar19 = *puVar18;
    param_1[3] = param_1[5];
    *puVar18 = *puVar13;
    param_1[5] = uVar22;
    *puVar13 = uVar19;
    if (*(float *)((long)param_1 + 0x1c) <= *(float *)((long)param_1 + 0xc))
    goto switchD_015a094c_caseD_0;
LAB_015a099c:
    uStack_78 = param_1[1];
    local_80 = *param_1;
    uVar19 = *puVar18;
    param_1[1] = puVar18[1];
    *param_1 = uVar19;
    break;
  default:
    if (lVar14 < 0x1f0) {
      fVar24 = *(float *)((long)param_1 + 0x1c);
      fVar21 = *(float *)((long)param_1 + 0x2c);
      puVar13 = param_1 + 4;
      puVar18 = param_1 + 2;
      if (fVar24 <= *(float *)((long)param_1 + 0xc)) {
        if (fVar24 < fVar21) {
          uVar22 = param_1[3];
          uVar19 = *puVar18;
          param_1[3] = param_1[5];
          *puVar18 = *puVar13;
          param_1[5] = uVar22;
          *puVar13 = uVar19;
          if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_1 + 0x1c)) {
            uVar22 = param_1[1];
            uVar19 = *param_1;
            param_1[1] = param_1[3];
            *param_1 = *puVar18;
            param_1[3] = uVar22;
            *puVar18 = uVar19;
          }
        }
      }
      else {
        if (fVar21 <= fVar24) {
          uVar22 = param_1[1];
          uVar19 = *param_1;
          param_1[1] = param_1[3];
          *param_1 = *puVar18;
          param_1[3] = uVar22;
          *puVar18 = uVar19;
          if (fVar21 <= *(float *)((long)param_1 + 0x1c)) goto LAB_015a0bc8;
          uStack_78 = param_1[3];
          local_80 = *puVar18;
          param_1[3] = param_1[5];
          *puVar18 = *puVar13;
        }
        else {
          uStack_78 = param_1[1];
          local_80 = *param_1;
          param_1[1] = param_1[5];
          *param_1 = *puVar13;
        }
        param_1[5] = uStack_78;
        *puVar13 = local_80;
      }
LAB_015a0bc8:
      if (param_1 + 6 == param_2) goto switchD_015a094c_caseD_0;
      lVar8 = 0;
      puVar18 = param_1 + 6;
      goto LAB_015a0c04;
    }
    lVar20 = lVar8;
    if (lVar8 < 0) {
      lVar20 = lVar8 + 1;
    }
    lVar20 = lVar20 >> 1;
    puVar13 = param_1 + lVar20 * 2;
    if (lVar14 < 0x3e71) {
      pfVar9 = (float *)((long)puVar13 + 0xc);
      fVar21 = *pfVar9;
      if (fVar21 <= *(float *)((long)param_1 + 0xc)) {
        if (*(float *)((long)param_2 - 4) <= fVar21) {
          iVar4 = 0;
        }
        else {
          uVar23 = puVar13[1];
          uVar19 = *puVar13;
          uVar22 = *puVar18;
          puVar13[1] = param_2[-1];
          *puVar13 = uVar22;
          param_2[-1] = uVar23;
          *puVar18 = uVar19;
          if (*pfVar9 <= *(float *)((long)param_1 + 0xc)) goto LAB_015a06e8;
          uVar23 = param_1[1];
          uVar19 = *param_1;
          uVar22 = *puVar13;
          param_1[1] = puVar13[1];
          *param_1 = uVar22;
          puVar13[1] = uVar23;
          *puVar13 = uVar19;
LAB_015a06d8:
          iVar4 = 2;
        }
      }
      else if (*(float *)((long)param_2 - 4) <= fVar21) {
        uVar23 = param_1[1];
        uVar19 = *param_1;
        uVar22 = *puVar13;
        param_1[1] = puVar13[1];
        *param_1 = uVar22;
        puVar13[1] = uVar23;
        *puVar13 = uVar19;
        if (*pfVar9 < *(float *)((long)param_2 - 4)) {
          uVar23 = puVar13[1];
          uVar19 = *puVar13;
          uVar22 = *puVar18;
          puVar13[1] = param_2[-1];
          *puVar13 = uVar22;
          param_2[-1] = uVar23;
          *puVar18 = uVar19;
          goto LAB_015a06d8;
        }
LAB_015a06e8:
        iVar4 = 1;
      }
      else {
        uVar23 = param_1[1];
        uVar19 = *param_1;
        iVar4 = 1;
        uVar22 = *puVar18;
        param_1[1] = param_2[-1];
        *param_1 = uVar22;
        param_2[-1] = uVar23;
        *puVar18 = uVar19;
      }
    }
    else {
      lVar14 = lVar8 + 3;
      if (-1 < lVar8) {
        lVar14 = lVar8;
      }
      lVar14 = lVar14 >> 2;
      puVar12 = param_1 + lVar14 * 2;
      puVar16 = puVar13 + lVar14 * 2;
      iVar4 = FUN_015a0c90(param_1,puVar12,puVar13,puVar16,param_3);
      if (*(float *)((long)puVar16 + 0xc) < *(float *)((long)param_2 - 4)) {
        uVar23 = puVar16[1];
        uVar19 = *puVar16;
        uVar22 = *puVar18;
        puVar16[1] = param_2[-1];
        *puVar16 = uVar22;
        param_2[-1] = uVar23;
        *puVar18 = uVar19;
        pfVar9 = (float *)((long)param_1 + lVar20 * 0x10 + 0xc);
        if (*(float *)((long)puVar16 + 0xc) <= *pfVar9) {
          iVar4 = iVar4 + 1;
        }
        else {
          uVar23 = puVar13[1];
          uVar19 = *puVar13;
          uVar22 = *puVar16;
          puVar13[1] = puVar16[1];
          *puVar13 = uVar22;
          puVar16[1] = uVar23;
          *puVar16 = uVar19;
          pfVar15 = (float *)((long)param_1 + lVar14 * 0x10 + 0xc);
          if (*pfVar9 <= *pfVar15) {
            iVar4 = iVar4 + 2;
          }
          else {
            uVar23 = puVar12[1];
            uVar19 = *puVar12;
            uVar22 = *puVar13;
            puVar12[1] = puVar13[1];
            *puVar12 = uVar22;
            puVar13[1] = uVar23;
            *puVar13 = uVar19;
            if (*pfVar15 <= *(float *)((long)param_1 + 0xc)) {
              iVar4 = iVar4 + 3;
            }
            else {
              uVar23 = param_1[1];
              uVar19 = *param_1;
              iVar4 = iVar4 + 4;
              uVar22 = *puVar12;
              param_1[1] = puVar12[1];
              *param_1 = uVar22;
              puVar12[1] = uVar23;
              *puVar12 = uVar19;
            }
          }
        }
      }
    }
    fVar21 = *(float *)((long)param_1 + 0xc);
    fVar24 = *(float *)((long)param_1 + lVar20 * 0x10 + 0xc);
    if (fVar21 <= fVar24) {
      puVar12 = param_2;
      do {
        puVar16 = puVar12;
        if (param_1 + 4 == puVar16) {
          puVar12 = param_1 + 2;
          if (*(float *)((long)param_2 - 4) < fVar21) goto LAB_015a08b8;
          if (puVar12 == puVar18) goto switchD_015a094c_caseD_0;
          puVar12 = param_1 + 4;
          goto LAB_015a0884;
        }
        puVar12 = puVar16 + -2;
      } while (*(float *)((long)puVar16 - 0x14) <= fVar24);
      uVar23 = param_1[1];
      uVar19 = *param_1;
      puVar10 = puVar16 + -4;
      iVar4 = iVar4 + 1;
      uVar22 = puVar16[-4];
      param_1[1] = puVar16[-3];
      *param_1 = uVar22;
      puVar16[-3] = uVar23;
      puVar16[-4] = uVar19;
      puVar12 = param_1 + 2;
      if (puVar12 < puVar10) goto LAB_015a07a0;
LAB_015a0770:
      puVar16 = param_1 + 2;
      if (puVar16 != puVar13) {
LAB_015a07e0:
        if (*(float *)((long)puVar16 + 0xc) < *(float *)((long)puVar13 + 0xc)) {
          uVar23 = puVar16[1];
          uVar19 = *puVar16;
          iVar4 = iVar4 + 1;
          uVar22 = *puVar13;
          puVar16[1] = puVar13[1];
          *puVar16 = uVar22;
          puVar13[1] = uVar23;
          *puVar13 = uVar19;
        }
      }
    }
    else {
      puVar12 = param_1 + 2;
      puVar10 = puVar18;
      if (puVar18 <= puVar12) goto LAB_015a0770;
LAB_015a07a0:
      while( true ) {
        puVar16 = puVar12 + -2;
        do {
          puVar17 = puVar16;
          puVar16 = puVar17 + 2;
        } while (*(float *)((long)puVar13 + 0xc) < *(float *)((long)puVar17 + 0x1c));
        puVar12 = puVar17 + 4;
        do {
          puVar11 = puVar10;
          puVar10 = puVar11 + -2;
        } while (*(float *)((long)puVar11 - 4) <= *(float *)((long)puVar13 + 0xc));
        if (puVar10 < puVar16) break;
        uVar22 = puVar17[3];
        uVar19 = *puVar16;
        iVar4 = iVar4 + 1;
        puVar1 = puVar10;
        if (puVar13 != puVar16) {
          puVar1 = puVar13;
        }
        uVar23 = *puVar10;
        puVar17[3] = puVar11[-1];
        *puVar16 = uVar23;
        puVar11[-1] = uVar22;
        *puVar10 = uVar19;
        puVar13 = puVar1;
      }
      if (puVar16 != puVar13) goto LAB_015a07e0;
    }
    if (iVar4 == 0) {
      uVar5 = FUN_015a0e50(param_1,puVar16,param_3);
      uVar6 = FUN_015a0e50(puVar16 + 2,param_2,param_3);
      if ((uVar6 & 1) != 0) goto LAB_015a092c;
      puVar13 = puVar16 + 2;
      if ((uVar5 & 1) != 0) goto LAB_015a04e8;
    }
    if ((long)param_2 - (long)puVar16 <= (long)puVar16 - (long)param_1) {
      FUN_015a04a8(puVar16 + 2,param_2,param_3);
      param_2 = puVar16;
      goto LAB_015a04e0;
    }
    FUN_015a04a8(param_1,puVar16,param_3);
    puVar13 = puVar16 + 2;
    goto LAB_015a04e8;
  }
  puVar18[1] = uStack_78;
  *puVar18 = local_80;
  goto switchD_015a094c_caseD_0;
LAB_015a0884:
  if (*(float *)((long)puVar12 - 4) < fVar21) goto LAB_015a08a0;
  puVar12 = puVar12 + 2;
  if (param_2 == puVar12) goto switchD_015a094c_caseD_0;
  goto LAB_015a0884;
LAB_015a08a0:
  uVar23 = puVar12[-1];
  uVar19 = puVar12[-2];
  uVar22 = *puVar18;
  puVar12[-1] = param_2[-1];
  puVar12[-2] = uVar22;
  param_2[-1] = uVar23;
  *puVar18 = uVar19;
LAB_015a08b8:
  puVar16 = puVar18;
  if (puVar12 == puVar18) goto switchD_015a094c_caseD_0;
  while( true ) {
    puVar13 = puVar12 + -2;
    do {
      puVar10 = puVar13;
      puVar13 = puVar10 + 2;
    } while (*(float *)((long)param_1 + 0xc) <= *(float *)((long)puVar10 + 0x1c));
    puVar12 = puVar10 + 4;
    do {
      puVar17 = puVar16;
      puVar16 = puVar17 + -2;
    } while (*(float *)((long)puVar17 - 4) < *(float *)((long)param_1 + 0xc));
    if (puVar16 <= puVar13) break;
    uVar23 = puVar10[3];
    uVar19 = *puVar13;
    uVar22 = *puVar16;
    puVar10[3] = puVar17[-1];
    *puVar13 = uVar22;
    puVar17[-1] = uVar23;
    *puVar16 = uVar19;
  }
  goto LAB_015a04e8;
LAB_015a092c:
  param_2 = puVar16;
  if ((uVar5 & 1) != 0) goto switchD_015a094c_caseD_0;
  goto LAB_015a04e0;
LAB_015a0c04:
  do {
    fVar21 = *(float *)((long)puVar18 + 0xc);
    if (*(float *)((long)puVar13 + 0xc) < fVar21) {
      uVar2 = *(undefined4 *)(puVar18 + 1);
      uVar19 = *puVar18;
      lVar14 = lVar8;
      do {
        lVar20 = lVar14;
        *(undefined8 *)((long)param_1 + lVar20 + 0x38) =
             *(undefined8 *)((long)param_1 + lVar20 + 0x28);
        *(undefined8 *)((long)param_1 + lVar20 + 0x30) =
             *(undefined8 *)((long)param_1 + lVar20 + 0x20);
        puVar13 = param_1;
        if (lVar20 == -0x20) goto LAB_015a0be0;
        lVar14 = lVar20 + -0x10;
      } while (*(float *)((long)param_1 + lVar20 + 0x1c) < fVar21);
      puVar13 = (undefined8 *)((long)param_1 + lVar20 + 0x20);
LAB_015a0be0:
      *(float *)((long)puVar13 + 0xc) = fVar21;
      *(undefined4 *)(puVar13 + 1) = uVar2;
      *puVar13 = uVar19;
    }
    puVar12 = puVar18 + 2;
    lVar8 = lVar8 + 0x10;
    puVar13 = puVar18;
    puVar18 = puVar12;
  } while (puVar12 != param_2);
switchD_015a094c_caseD_0:
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015a0c90  FUN_015a0c90  size=448

int FUN_015a0c90(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  fVar2 = *(float *)((long)param_2 + 0xc);
  if (fVar2 <= *(float *)((long)param_1 + 0xc)) {
    if (*(float *)((long)param_3 + 0xc) <= fVar2) {
      iVar1 = 0;
      if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
        return 0;
      }
      goto LAB_015a0da0;
    }
    uVar5 = param_2[1];
    uVar3 = *param_2;
    uVar4 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar4;
    param_3[1] = uVar5;
    *param_3 = uVar3;
    if (*(float *)((long)param_2 + 0xc) <= *(float *)((long)param_1 + 0xc)) goto LAB_015a0d8c;
    uVar5 = param_1[1];
    uVar3 = *param_1;
    uVar4 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = uVar4;
    param_2[1] = uVar5;
    *param_2 = uVar3;
  }
  else {
    if (fVar2 < *(float *)((long)param_3 + 0xc)) {
      uVar5 = param_1[1];
      uVar3 = *param_1;
      iVar1 = 1;
      uVar4 = *param_3;
      param_1[1] = param_3[1];
      *param_1 = uVar4;
      param_3[1] = uVar5;
      *param_3 = uVar3;
      if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
        return 1;
      }
      goto LAB_015a0da0;
    }
    uVar5 = param_1[1];
    uVar3 = *param_1;
    uVar4 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = uVar4;
    param_2[1] = uVar5;
    *param_2 = uVar3;
    if (*(float *)((long)param_3 + 0xc) <= *(float *)((long)param_2 + 0xc)) {
LAB_015a0d8c:
      iVar1 = 1;
      if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
        return 1;
      }
      goto LAB_015a0da0;
    }
    uVar5 = param_2[1];
    uVar3 = *param_2;
    uVar4 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar4;
    param_3[1] = uVar5;
    *param_3 = uVar3;
  }
  iVar1 = 2;
  if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
    return 2;
  }
LAB_015a0da0:
  uVar5 = param_3[1];
  uVar3 = *param_3;
  uVar4 = *param_4;
  param_3[1] = param_4[1];
  *param_3 = uVar4;
  param_4[1] = uVar5;
  *param_4 = uVar3;
  if (*(float *)((long)param_3 + 0xc) <= *(float *)((long)param_2 + 0xc)) {
    return iVar1 + 1;
  }
  uVar5 = param_2[1];
  uVar3 = *param_2;
  uVar4 = *param_3;
  param_2[1] = param_3[1];
  *param_2 = uVar4;
  param_3[1] = uVar5;
  *param_3 = uVar3;
  if (*(float *)((long)param_2 + 0xc) <= *(float *)((long)param_1 + 0xc)) {
    return iVar1 + 2;
  }
  uVar5 = param_1[1];
  uVar3 = *param_1;
  uVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar4;
  param_2[1] = uVar5;
  *param_2 = uVar3;
  return iVar1 + 3;
}


// ==== 015a0e50  FUN_015a0e50  size=1080

uint FUN_015a0e50(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 *puVar6;
  
  lVar10 = tpidr_el0;
  lVar8 = *(long *)(lVar10 + 0x28);
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_2 + -4)) {
      uVar16 = param_1[1];
      uVar13 = *param_1;
      uVar15 = param_2[-2];
      param_1[1] = param_2[-1];
      *param_1 = uVar15;
      param_2[-1] = uVar16;
      param_2[-2] = uVar13;
      lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x015a1140:
      uVar7 = 1;
      goto joined_r0x015a1054;
    }
    break;
  case 3:
    fVar14 = *(float *)((long)param_1 + 0x1c);
    puVar6 = param_1 + 2;
    puVar5 = param_2 + -2;
    if (*(float *)((long)param_1 + 0xc) < fVar14) {
      if (*(float *)((long)param_2 + -4) <= fVar14) {
        uVar15 = param_1[1];
        uVar13 = *param_1;
        param_1[1] = param_1[3];
        *param_1 = *puVar6;
        param_1[3] = uVar15;
        *puVar6 = uVar13;
        if (*(float *)((long)param_2 + -4) <= *(float *)((long)param_1 + 0x1c)) break;
        uStack_58 = param_1[3];
        local_60 = *puVar6;
        uVar13 = *puVar5;
        param_1[3] = param_2[-1];
        *puVar6 = uVar13;
      }
      else {
        uStack_58 = param_1[1];
        local_60 = *param_1;
        uVar13 = *puVar5;
        param_1[1] = param_2[-1];
        *param_1 = uVar13;
      }
      param_2[-1] = uStack_58;
      *puVar5 = local_60;
      lVar10 = *(long *)(lVar10 + 0x28);
      goto joined_r0x015a1140;
    }
    if (fVar14 < *(float *)((long)param_2 + -4)) {
      uVar16 = param_1[3];
      uVar13 = *puVar6;
      uVar15 = *puVar5;
      param_1[3] = param_2[-1];
      *puVar6 = uVar15;
      param_2[-1] = uVar16;
      *puVar5 = uVar13;
      if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_1 + 0x1c)) {
        uVar15 = param_1[1];
        uVar13 = *param_1;
        param_1[1] = param_1[3];
        *param_1 = *puVar6;
        param_1[3] = uVar15;
        *puVar6 = uVar13;
      }
    }
    break;
  case 4:
    FUN_015a0c90(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    uVar7 = 1;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x015a1054;
  case 5:
    puVar6 = param_1 + 2;
    puVar5 = param_1 + 4;
    puVar3 = param_1 + 6;
    FUN_015a0c90(param_1,puVar6,puVar5,puVar3,param_3);
    if (*(float *)((long)param_1 + 0x3c) < *(float *)((long)param_2 + -4)) {
      uVar16 = param_1[7];
      uVar13 = *puVar3;
      uVar15 = param_2[-2];
      param_1[7] = param_2[-1];
      *puVar3 = uVar15;
      param_2[-1] = uVar16;
      param_2[-2] = uVar13;
      if (*(float *)((long)param_1 + 0x2c) < *(float *)((long)param_1 + 0x3c)) {
        uVar15 = param_1[5];
        uVar13 = *puVar5;
        param_1[5] = param_1[7];
        *puVar5 = *puVar3;
        param_1[7] = uVar15;
        *puVar3 = uVar13;
        if (*(float *)((long)param_1 + 0x1c) < *(float *)((long)param_1 + 0x2c)) {
          uVar15 = param_1[3];
          uVar13 = *puVar6;
          param_1[3] = param_1[5];
          *puVar6 = *puVar5;
          param_1[5] = uVar15;
          *puVar5 = uVar13;
          if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_1 + 0x1c)) {
            uVar15 = param_1[1];
            uVar13 = *param_1;
            uVar7 = 1;
            param_1[1] = param_1[3];
            *param_1 = *puVar6;
            param_1[3] = uVar15;
            *puVar6 = uVar13;
            lVar10 = *(long *)(lVar10 + 0x28);
            goto joined_r0x015a1054;
          }
        }
      }
    }
    break;
  default:
    fVar17 = *(float *)((long)param_1 + 0x1c);
    fVar14 = *(float *)((long)param_1 + 0x2c);
    puVar6 = param_1 + 4;
    puVar5 = param_1 + 2;
    if (fVar17 <= *(float *)((long)param_1 + 0xc)) {
      if (fVar17 < fVar14) {
        uVar15 = param_1[3];
        uVar13 = *puVar5;
        param_1[3] = param_1[5];
        *puVar5 = *puVar6;
        param_1[5] = uVar15;
        *puVar6 = uVar13;
        if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_1 + 0x1c)) {
          uVar15 = param_1[1];
          uVar13 = *param_1;
          param_1[1] = param_1[3];
          *param_1 = *puVar5;
          param_1[3] = uVar15;
          *puVar5 = uVar13;
        }
      }
    }
    else {
      if (fVar14 <= fVar17) {
        uVar15 = param_1[1];
        uVar13 = *param_1;
        param_1[1] = param_1[3];
        *param_1 = *puVar5;
        param_1[3] = uVar15;
        *puVar5 = uVar13;
        if (fVar14 <= *(float *)((long)param_1 + 0x1c)) goto LAB_015a11b4;
        uStack_58 = param_1[3];
        local_60 = *puVar5;
        param_1[3] = param_1[5];
        *puVar5 = *puVar6;
      }
      else {
        uStack_58 = param_1[1];
        local_60 = *param_1;
        param_1[1] = param_1[5];
        *param_1 = *puVar6;
      }
      param_1[5] = uStack_58;
      *puVar6 = local_60;
    }
LAB_015a11b4:
    if (param_1 + 6 != param_2) {
      lVar9 = 0;
      iVar11 = 0;
      puVar5 = puVar6;
      puVar3 = param_1 + 6;
      do {
        puVar6 = puVar3;
        fVar14 = *(float *)((long)puVar6 + 0xc);
        if (*(float *)((long)puVar5 + 0xc) < fVar14) {
          uVar1 = *(undefined4 *)(puVar6 + 1);
          uVar13 = *puVar6;
          lVar2 = lVar9;
          do {
            lVar12 = lVar2;
            *(undefined8 *)((long)param_1 + lVar12 + 0x38) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x28);
            *(undefined8 *)((long)param_1 + lVar12 + 0x30) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x20);
            puVar5 = param_1;
            if (lVar12 == -0x20) goto LAB_015a11d0;
            lVar2 = lVar12 + -0x10;
          } while (*(float *)((long)param_1 + lVar12 + 0x1c) < fVar14);
          puVar5 = (undefined8 *)((long)param_1 + lVar12 + 0x20);
LAB_015a11d0:
          iVar11 = iVar11 + 1;
          *(undefined4 *)(puVar5 + 1) = uVar1;
          *puVar5 = uVar13;
          *(float *)((long)puVar5 + 0xc) = fVar14;
          if (iVar11 == 8) {
            uVar7 = 0;
            uVar4 = (uint)(puVar6 + 2 == param_2);
            goto LAB_015a1270;
          }
        }
        lVar9 = lVar9 + 0x10;
        puVar5 = puVar6;
        puVar3 = puVar6 + 2;
      } while (puVar6 + 2 != param_2);
    }
    uVar4 = (uint)puVar6;
    uVar7 = 1;
LAB_015a1270:
    uVar7 = uVar7 | uVar4;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x015a1054;
  }
  uVar7 = 1;
  lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x015a1054:
  if (lVar10 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7 & 1;
}


// ==== 015a1288  FUN_015a1288  size=92

void FUN_015a1288(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 015a12a8 to 015a12b7 has its CatchHandler @ 015a12e4 */
  FUN_0159a984(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 015a1324  FUN_015a1324  size=2240

void FUN_015a1324(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  float *pfVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  lVar4 = tpidr_el0;
  lVar9 = *(long *)(lVar4 + 0x28);
LAB_015a136c:
  puVar21 = (undefined8 *)((long)param_2 - 0x14);
  puVar18 = param_2 + -5;
  puVar15 = param_1;
LAB_015a137c:
  param_1 = puVar15;
  uVar10 = (long)param_2 - (long)param_1;
  if ((ulong)(((long)uVar10 >> 2) * -0x3333333333333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x015a19d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_015a19dc +
              (ulong)*(ushort *)(&DAT_004c19c0 + ((long)uVar10 >> 2) * -0x6666666666666666) * 4))();
    return;
  }
  if ((long)uVar10 < 0x26c) {
    fVar28 = *(float *)(param_1 + 4);
    fVar24 = *(float *)((long)param_1 + 0x34);
    puVar15 = param_1 + 5;
    puVar18 = (undefined8 *)((long)param_1 + 0x14);
    if (fVar28 <= *(float *)((long)param_1 + 0xc)) {
      if (fVar28 < fVar24) {
        uVar2 = *(undefined4 *)((long)param_1 + 0x24);
        uVar25 = *(undefined8 *)((long)param_1 + 0x1c);
        uVar19 = *puVar18;
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
        *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
        *puVar18 = *puVar15;
        *(undefined4 *)(param_1 + 7) = uVar2;
        param_1[6] = uVar25;
        *puVar15 = uVar19;
        if (*(float *)((long)param_1 + 0xc) < *(float *)(param_1 + 4)) {
          uVar2 = *(undefined4 *)(param_1 + 2);
          uVar25 = param_1[1];
          uVar19 = *param_1;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
          param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
          *param_1 = *puVar18;
          *(undefined4 *)((long)param_1 + 0x24) = uVar2;
          *(undefined8 *)((long)param_1 + 0x1c) = uVar25;
          *puVar18 = uVar19;
        }
      }
    }
    else {
      if (fVar24 <= fVar28) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar25 = param_1[1];
        uVar19 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *puVar18;
        *(undefined4 *)((long)param_1 + 0x24) = uVar2;
        *(undefined8 *)((long)param_1 + 0x1c) = uVar25;
        *puVar18 = uVar19;
        if (fVar24 <= *(float *)(param_1 + 4)) goto LAB_015a1d94;
        local_70 = *(undefined4 *)((long)param_1 + 0x24);
        uStack_78 = *(undefined8 *)((long)param_1 + 0x1c);
        local_80 = *puVar18;
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
        *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
        *puVar18 = *puVar15;
      }
      else {
        local_70 = *(undefined4 *)(param_1 + 2);
        uStack_78 = param_1[1];
        local_80 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 7);
        param_1[1] = param_1[6];
        *param_1 = *puVar15;
      }
      *(undefined4 *)(param_1 + 7) = local_70;
      param_1[6] = uStack_78;
      *puVar15 = local_80;
    }
LAB_015a1d94:
    if ((undefined8 *)((long)param_1 + 0x3cU) == param_2) goto LAB_015a1e38;
    lVar11 = 0;
    puVar18 = (undefined8 *)((long)param_1 + 0x3cU);
    goto LAB_015a1dd4;
  }
  puVar15 = puVar18;
  if ((long)uVar10 < 0x4e0d) {
    puVar22 = (undefined8 *)((long)param_1 + ((ulong)((uint)uVar10 & 0xffff) / 0x28) * 0x14);
    pfVar12 = (float *)((long)puVar22 + 0xc);
    fVar24 = *pfVar12;
    if (fVar24 <= *(float *)((long)param_1 + 0xc)) {
      if (*(float *)(param_2 + -1) <= fVar24) {
        iVar7 = 0;
        iVar6 = 0;
        fVar24 = *(float *)((long)param_1 + 0xc);
        fVar28 = *(float *)((long)puVar22 + 0xc);
        if (fVar28 < fVar24) goto LAB_015a15a8;
      }
      else {
        uVar2 = *(undefined4 *)(puVar22 + 2);
        uVar26 = puVar22[1];
        uVar19 = *puVar22;
        uVar27 = *(undefined8 *)((long)param_2 - 0xc);
        uVar25 = *puVar21;
        *(undefined4 *)(puVar22 + 2) = *(undefined4 *)((long)param_2 - 4);
        puVar22[1] = uVar27;
        *puVar22 = uVar25;
        *(undefined4 *)((long)param_2 - 4) = uVar2;
        *(undefined8 *)((long)param_2 - 0xc) = uVar26;
        *puVar21 = uVar19;
        if (*pfVar12 <= *(float *)((long)param_1 + 0xc)) goto LAB_015a16e4;
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar26 = param_1[1];
        uVar19 = *param_1;
        uVar27 = puVar22[1];
        uVar25 = *puVar22;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar22 + 2);
        param_1[1] = uVar27;
        *param_1 = uVar25;
        *(undefined4 *)(puVar22 + 2) = uVar2;
        puVar22[1] = uVar26;
        *puVar22 = uVar19;
LAB_015a16b4:
        iVar7 = 2;
        iVar6 = 2;
        fVar24 = *(float *)((long)param_1 + 0xc);
        fVar28 = *(float *)((long)puVar22 + 0xc);
        if (fVar28 < fVar24) goto LAB_015a15a8;
      }
    }
    else if (*(float *)(param_2 + -1) <= fVar24) {
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar26 = param_1[1];
      uVar19 = *param_1;
      uVar27 = puVar22[1];
      uVar25 = *puVar22;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar22 + 2);
      param_1[1] = uVar27;
      *param_1 = uVar25;
      *(undefined4 *)(puVar22 + 2) = uVar2;
      puVar22[1] = uVar26;
      *puVar22 = uVar19;
      if (*pfVar12 < *(float *)(param_2 + -1)) {
        uVar2 = *(undefined4 *)(puVar22 + 2);
        uVar26 = puVar22[1];
        uVar19 = *puVar22;
        uVar27 = *(undefined8 *)((long)param_2 - 0xc);
        uVar25 = *puVar21;
        *(undefined4 *)(puVar22 + 2) = *(undefined4 *)((long)param_2 - 4);
        puVar22[1] = uVar27;
        *puVar22 = uVar25;
        *(undefined4 *)((long)param_2 - 4) = uVar2;
        *(undefined8 *)((long)param_2 - 0xc) = uVar26;
        *puVar21 = uVar19;
        goto LAB_015a16b4;
      }
LAB_015a16e4:
      iVar7 = 1;
      iVar6 = 1;
      fVar24 = *(float *)((long)param_1 + 0xc);
      fVar28 = *(float *)((long)puVar22 + 0xc);
      if (fVar28 < fVar24) goto LAB_015a15a8;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar26 = param_1[1];
      uVar19 = *param_1;
      iVar7 = 1;
      iVar6 = 1;
      uVar27 = *(undefined8 *)((long)param_2 - 0xc);
      uVar25 = *puVar21;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 - 4);
      param_1[1] = uVar27;
      *param_1 = uVar25;
      *(undefined4 *)((long)param_2 - 4) = uVar2;
      *(undefined8 *)((long)param_2 - 0xc) = uVar26;
      *puVar21 = uVar19;
      fVar24 = *(float *)((long)param_1 + 0xc);
      fVar28 = *(float *)((long)puVar22 + 0xc);
      if (fVar28 < fVar24) goto LAB_015a15a8;
    }
LAB_015a1718:
    do {
      puVar14 = puVar15;
      if (param_1 == puVar14) {
        puVar22 = (undefined8 *)((long)param_1 + 0x14);
        if (*(float *)(param_2 + -1) < fVar24) goto LAB_015a1914;
        if (puVar22 == puVar21) goto LAB_015a1e38;
        puVar22 = param_1 + 5;
        goto LAB_015a18c8;
      }
      puVar15 = (undefined8 *)((long)puVar14 - 0x14);
    } while (*(float *)((long)puVar14 + 0xc) <= fVar28);
    uVar2 = *(undefined4 *)(param_1 + 2);
    uVar26 = param_1[1];
    uVar19 = *param_1;
    iVar7 = iVar6 + 1;
    uVar27 = puVar14[1];
    uVar25 = *puVar14;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar14 + 2);
    param_1[1] = uVar27;
    *param_1 = uVar25;
    *(undefined4 *)(puVar14 + 2) = uVar2;
    puVar14[1] = uVar26;
    *puVar14 = uVar19;
    puVar15 = (undefined8 *)((long)param_1 + 0x14);
    if (puVar14 <= puVar15) goto LAB_015a1774;
LAB_015a17bc:
    while( true ) {
      puVar23 = (undefined8 *)((long)puVar15 - 0x14);
      do {
        puVar17 = puVar23;
        puVar23 = (undefined8 *)((long)puVar17 + 0x14);
      } while (*(float *)((long)puVar22 + 0xc) < *(float *)(puVar17 + 4));
      puVar15 = puVar17 + 5;
      do {
        puVar13 = puVar14;
        puVar14 = (undefined8 *)((long)puVar13 - 0x14);
      } while (*(float *)(puVar13 + -1) <= *(float *)((long)puVar22 + 0xc));
      if (puVar14 < puVar23) break;
      uVar2 = *(undefined4 *)((long)puVar17 + 0x24);
      uVar26 = *(undefined8 *)((long)puVar17 + 0x1c);
      uVar19 = *puVar23;
      iVar7 = iVar7 + 1;
      uVar27 = *(undefined8 *)((long)puVar13 - 0xc);
      uVar25 = *puVar14;
      puVar1 = puVar14;
      if (puVar22 != puVar23) {
        puVar1 = puVar22;
      }
      *(undefined4 *)((long)puVar17 + 0x24) = *(undefined4 *)((long)puVar13 - 4);
      *(undefined8 *)((long)puVar17 + 0x1c) = uVar27;
      *puVar23 = uVar25;
      *(undefined4 *)((long)puVar13 - 4) = uVar2;
      *(undefined8 *)((long)puVar13 - 0xc) = uVar26;
      *puVar14 = uVar19;
      puVar22 = puVar1;
    }
    if (puVar23 != puVar22) goto LAB_015a17fc;
  }
  else {
    puVar22 = (undefined8 *)((long)param_1 + (uVar10 / 0x28) * 0x14);
    lVar11 = (uVar10 / 0x50) * 0x14;
    puVar14 = (undefined8 *)((long)param_1 + lVar11);
    puVar23 = (undefined8 *)((long)puVar22 + lVar11);
    iVar6 = FUN_015a1e70(param_1,puVar14,puVar22,puVar23,param_3);
    if (*(float *)(param_2 + -1) <= *(float *)((long)puVar23 + 0xc)) {
      fVar24 = *(float *)((long)param_1 + 0xc);
      fVar28 = *(float *)((long)puVar22 + 0xc);
      iVar7 = iVar6;
      if (fVar28 < fVar24) goto LAB_015a15a8;
      goto LAB_015a1718;
    }
    uVar2 = *(undefined4 *)(puVar23 + 2);
    uVar26 = puVar23[1];
    uVar19 = *puVar23;
    uVar27 = *(undefined8 *)((long)param_2 - 0xc);
    uVar25 = *puVar21;
    *(undefined4 *)(puVar23 + 2) = *(undefined4 *)((long)param_2 - 4);
    puVar23[1] = uVar27;
    *puVar23 = uVar25;
    *(undefined4 *)((long)param_2 - 4) = uVar2;
    *(undefined8 *)((long)param_2 - 0xc) = uVar26;
    *puVar21 = uVar19;
    pfVar12 = (float *)((long)param_1 + (uVar10 / 0x28) * 0x14 + 0xc);
    if (*(float *)((long)puVar23 + 0xc) <= *pfVar12) {
      iVar6 = iVar6 + 1;
LAB_015a1700:
      fVar24 = *(float *)((long)param_1 + 0xc);
      fVar28 = *(float *)((long)puVar22 + 0xc);
      iVar7 = iVar6;
      if (fVar24 <= fVar28) goto LAB_015a1718;
    }
    else {
      uVar2 = *(undefined4 *)(puVar22 + 2);
      uVar26 = puVar22[1];
      uVar19 = *puVar22;
      uVar27 = puVar23[1];
      uVar25 = *puVar23;
      *(undefined4 *)(puVar22 + 2) = *(undefined4 *)(puVar23 + 2);
      puVar22[1] = uVar27;
      *puVar22 = uVar25;
      *(undefined4 *)(puVar23 + 2) = uVar2;
      puVar23[1] = uVar26;
      *puVar23 = uVar19;
      pfVar16 = (float *)((long)param_1 + (uVar10 / 0x50) * 0x14 + 0xc);
      if (*pfVar12 <= *pfVar16) {
        iVar6 = iVar6 + 2;
        goto LAB_015a1700;
      }
      uVar2 = *(undefined4 *)(puVar14 + 2);
      uVar26 = puVar14[1];
      uVar19 = *puVar14;
      uVar27 = puVar22[1];
      uVar25 = *puVar22;
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar22 + 2);
      puVar14[1] = uVar27;
      *puVar14 = uVar25;
      *(undefined4 *)(puVar22 + 2) = uVar2;
      puVar22[1] = uVar26;
      *puVar22 = uVar19;
      if (*pfVar16 <= *(float *)((long)param_1 + 0xc)) {
        iVar6 = iVar6 + 3;
        fVar24 = *(float *)((long)param_1 + 0xc);
        fVar28 = *(float *)((long)puVar22 + 0xc);
        iVar7 = iVar6;
        if (fVar28 < fVar24) goto LAB_015a15a8;
        goto LAB_015a1718;
      }
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar26 = param_1[1];
      uVar19 = *param_1;
      iVar6 = iVar6 + 4;
      uVar27 = puVar14[1];
      uVar25 = *puVar14;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar14 + 2);
      param_1[1] = uVar27;
      *param_1 = uVar25;
      *(undefined4 *)(puVar14 + 2) = uVar2;
      puVar14[1] = uVar26;
      *puVar14 = uVar19;
      fVar24 = *(float *)((long)param_1 + 0xc);
      fVar28 = *(float *)((long)puVar22 + 0xc);
      iVar7 = iVar6;
      if (fVar24 <= fVar28) goto LAB_015a1718;
    }
LAB_015a15a8:
    puVar15 = (undefined8 *)((long)param_1 + 0x14);
    puVar14 = puVar21;
    if (puVar15 < puVar21) goto LAB_015a17bc;
LAB_015a1774:
    puVar23 = (undefined8 *)((long)param_1 + 0x14);
    if (puVar23 != puVar22) {
LAB_015a17fc:
      if (*(float *)((long)puVar23 + 0xc) < *(float *)((long)puVar22 + 0xc)) {
        uVar2 = *(undefined4 *)(puVar23 + 2);
        uVar26 = puVar23[1];
        uVar19 = *puVar23;
        iVar7 = iVar7 + 1;
        uVar27 = puVar22[1];
        uVar25 = *puVar22;
        *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar22 + 2);
        puVar23[1] = uVar27;
        *puVar23 = uVar25;
        *(undefined4 *)(puVar22 + 2) = uVar2;
        puVar22[1] = uVar26;
        *puVar22 = uVar19;
      }
    }
  }
  if (iVar7 == 0) {
    uVar10 = FUN_015a20dc(param_1,puVar23,param_3);
    uVar8 = FUN_015a20dc((undefined8 *)((long)puVar23 + 0x14U),param_2,param_3);
    if ((uVar8 & 1) != 0) goto LAB_015a19b8;
    puVar15 = (undefined8 *)((long)puVar23 + 0x14U);
    if ((uVar10 & 1) != 0) goto LAB_015a137c;
  }
  if (((long)param_2 - (long)puVar23 >> 2) * -0x3333333333333333 <=
      ((long)puVar23 - (long)param_1 >> 2) * -0x3333333333333333) {
    FUN_015a1324((long)puVar23 + 0x14,param_2,param_3);
    param_2 = puVar23;
    goto LAB_015a136c;
  }
  FUN_015a1324(param_1,puVar23,param_3);
  puVar15 = (undefined8 *)((long)puVar23 + 0x14);
  goto LAB_015a137c;
LAB_015a18c8:
  if (*(float *)(puVar22 + -1) < fVar24) goto LAB_015a18e4;
  puVar22 = (undefined8 *)((long)puVar22 + 0x14);
  if (param_2 == puVar22) goto LAB_015a1e38;
  goto LAB_015a18c8;
LAB_015a18e4:
  uVar2 = *(undefined4 *)((long)puVar22 - 4);
  uVar26 = *(undefined8 *)((long)puVar22 - 0xc);
  uVar19 = *(undefined8 *)((long)puVar22 - 0x14);
  uVar27 = *(undefined8 *)((long)param_2 - 0xc);
  uVar25 = *puVar21;
  *(undefined4 *)((long)puVar22 - 4) = *(undefined4 *)((long)param_2 - 4);
  *(undefined8 *)((long)puVar22 - 0xc) = uVar27;
  *(undefined8 *)((long)puVar22 - 0x14) = uVar25;
  *(undefined4 *)((long)param_2 - 4) = uVar2;
  *(undefined8 *)((long)param_2 - 0xc) = uVar26;
  *puVar21 = uVar19;
LAB_015a1914:
  puVar14 = puVar21;
  if (puVar22 == puVar21) goto LAB_015a1e38;
  while( true ) {
    puVar15 = (undefined8 *)((long)puVar22 - 0x14);
    do {
      puVar23 = puVar15;
      puVar15 = (undefined8 *)((long)puVar23 + 0x14);
    } while (*(float *)((long)param_1 + 0xc) <= *(float *)(puVar23 + 4));
    puVar22 = puVar23 + 5;
    do {
      puVar17 = puVar14;
      puVar14 = (undefined8 *)((long)puVar17 - 0x14);
    } while (*(float *)(puVar17 + -1) < *(float *)((long)param_1 + 0xc));
    if (puVar14 <= puVar15) break;
    uVar2 = *(undefined4 *)((long)puVar23 + 0x24);
    uVar26 = *(undefined8 *)((long)puVar23 + 0x1c);
    uVar19 = *puVar15;
    uVar27 = *(undefined8 *)((long)puVar17 - 0xc);
    uVar25 = *puVar14;
    *(undefined4 *)((long)puVar23 + 0x24) = *(undefined4 *)((long)puVar17 - 4);
    *(undefined8 *)((long)puVar23 + 0x1c) = uVar27;
    *puVar15 = uVar25;
    *(undefined4 *)((long)puVar17 - 4) = uVar2;
    *(undefined8 *)((long)puVar17 - 0xc) = uVar26;
    *puVar14 = uVar19;
  }
  goto LAB_015a137c;
LAB_015a19b8:
  param_2 = puVar23;
  if ((uVar10 & 1) != 0) goto LAB_015a1e38;
  goto LAB_015a136c;
LAB_015a1dd4:
  do {
    fVar24 = *(float *)((long)puVar18 + 0xc);
    if (*(float *)((long)puVar15 + 0xc) < fVar24) {
      uVar2 = *(undefined4 *)(puVar18 + 1);
      uVar19 = *puVar18;
      uVar3 = *(undefined4 *)(puVar18 + 2);
      lVar5 = lVar11;
      do {
        lVar20 = lVar5;
        *(undefined8 *)((long)param_1 + lVar20 + 0x44) =
             *(undefined8 *)((long)param_1 + lVar20 + 0x30);
        *(undefined8 *)((long)param_1 + lVar20 + 0x3c) =
             *(undefined8 *)((long)param_1 + lVar20 + 0x28);
        *(undefined4 *)((long)param_1 + lVar20 + 0x4c) =
             *(undefined4 *)((long)param_1 + lVar20 + 0x38);
        puVar15 = param_1;
        if (lVar20 == -0x28) goto LAB_015a1dac;
        lVar5 = lVar20 + -0x14;
      } while (*(float *)((long)param_1 + lVar20 + 0x20) < fVar24);
      puVar15 = (undefined8 *)((long)param_1 + lVar20 + 0x28);
LAB_015a1dac:
      *(float *)((long)puVar15 + 0xc) = fVar24;
      *(undefined4 *)(puVar15 + 2) = uVar3;
      *(undefined4 *)(puVar15 + 1) = uVar2;
      *puVar15 = uVar19;
    }
    puVar21 = (undefined8 *)((long)puVar18 + 0x14);
    lVar11 = lVar11 + 0x14;
    puVar15 = puVar18;
    puVar18 = puVar21;
  } while (puVar21 != param_2);
LAB_015a1e38:
  if (*(long *)(lVar4 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015a1e70  FUN_015a1e70  size=620

int FUN_015a1e70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  fVar3 = *(float *)((long)param_2 + 0xc);
  if (fVar3 <= *(float *)((long)param_1 + 0xc)) {
    if (*(float *)((long)param_3 + 0xc) <= fVar3) {
      iVar2 = 0;
      if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
        return 0;
      }
      goto LAB_015a1fdc;
    }
    uVar1 = *(undefined4 *)(param_2 + 2);
    uVar6 = param_2[1];
    uVar4 = *param_2;
    uVar7 = param_3[1];
    uVar5 = *param_3;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    param_2[1] = uVar7;
    *param_2 = uVar5;
    *(undefined4 *)(param_3 + 2) = uVar1;
    param_3[1] = uVar6;
    *param_3 = uVar4;
    if (*(float *)((long)param_1 + 0xc) < *(float *)((long)param_2 + 0xc)) {
      uVar1 = *(undefined4 *)(param_1 + 2);
      uVar6 = param_1[1];
      uVar4 = *param_1;
      uVar7 = param_2[1];
      uVar5 = *param_2;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      param_1[1] = uVar7;
      *param_1 = uVar5;
      *(undefined4 *)(param_2 + 2) = uVar1;
      param_2[1] = uVar6;
      *param_2 = uVar4;
      goto LAB_015a1fb0;
    }
  }
  else if (*(float *)((long)param_3 + 0xc) <= fVar3) {
    uVar1 = *(undefined4 *)(param_1 + 2);
    uVar6 = param_1[1];
    uVar4 = *param_1;
    uVar7 = param_2[1];
    uVar5 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar7;
    *param_1 = uVar5;
    *(undefined4 *)(param_2 + 2) = uVar1;
    param_2[1] = uVar6;
    *param_2 = uVar4;
    if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_3 + 0xc)) {
      uVar1 = *(undefined4 *)(param_2 + 2);
      uVar6 = param_2[1];
      uVar4 = *param_2;
      uVar7 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar7;
      *param_2 = uVar5;
      *(undefined4 *)(param_3 + 2) = uVar1;
      param_3[1] = uVar6;
      *param_3 = uVar4;
LAB_015a1fb0:
      iVar2 = 2;
      if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
        return 2;
      }
      goto LAB_015a1fdc;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 2);
    uVar6 = param_1[1];
    uVar4 = *param_1;
    uVar7 = param_3[1];
    uVar5 = *param_3;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
    param_1[1] = uVar7;
    *param_1 = uVar5;
    *(undefined4 *)(param_3 + 2) = uVar1;
    param_3[1] = uVar6;
    *param_3 = uVar4;
  }
  iVar2 = 1;
  if (*(float *)((long)param_4 + 0xc) <= *(float *)((long)param_3 + 0xc)) {
    return 1;
  }
LAB_015a1fdc:
  uVar1 = *(undefined4 *)(param_3 + 2);
  uVar6 = param_3[1];
  uVar4 = *param_3;
  uVar7 = param_4[1];
  uVar5 = *param_4;
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
  param_3[1] = uVar7;
  *param_3 = uVar5;
  *(undefined4 *)(param_4 + 2) = uVar1;
  param_4[1] = uVar6;
  *param_4 = uVar4;
  if (*(float *)((long)param_3 + 0xc) <= *(float *)((long)param_2 + 0xc)) {
    return iVar2 + 1;
  }
  uVar1 = *(undefined4 *)(param_2 + 2);
  uVar6 = param_2[1];
  uVar4 = *param_2;
  uVar7 = param_3[1];
  uVar5 = *param_3;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
  param_2[1] = uVar7;
  *param_2 = uVar5;
  *(undefined4 *)(param_3 + 2) = uVar1;
  param_3[1] = uVar6;
  *param_3 = uVar4;
  if (*(float *)((long)param_2 + 0xc) <= *(float *)((long)param_1 + 0xc)) {
    return iVar2 + 2;
  }
  uVar1 = *(undefined4 *)(param_1 + 2);
  uVar6 = param_1[1];
  uVar4 = *param_1;
  uVar7 = param_2[1];
  uVar5 = *param_2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  param_1[1] = uVar7;
  *param_1 = uVar5;
  *(undefined4 *)(param_2 + 2) = uVar1;
  param_2[1] = uVar6;
  *param_2 = uVar4;
  return iVar2 + 3;
}


// ==== 015a20dc  FUN_015a20dc  size=1452

uint FUN_015a20dc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 *puVar6;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  switch(((long)param_2 - (long)param_1 >> 2) * -0x3333333333333333) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(float *)((long)param_1 + 0xc) < *(float *)(param_2 + -1)) {
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar17 = param_1[1];
      uVar13 = *param_1;
      uVar18 = *(undefined8 *)((long)param_2 + -0xc);
      uVar16 = *(undefined8 *)((long)param_2 + -0x14);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
      param_1[1] = uVar18;
      *param_1 = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar2;
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *(undefined8 *)((long)param_2 + -0x14) = uVar13;
      lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x015a2500:
      uVar7 = 1;
      goto joined_r0x015a2384;
    }
    break;
  case 3:
    fVar15 = *(float *)(param_1 + 4);
    puVar6 = (undefined8 *)((long)param_1 + 0x14);
    puVar9 = (undefined8 *)((long)param_2 + -0x14);
    if (*(float *)((long)param_1 + 0xc) < fVar15) {
      if (*(float *)(param_2 + -1) <= fVar15) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar16 = param_1[1];
        uVar13 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *puVar6;
        *(undefined4 *)((long)param_1 + 0x24) = uVar2;
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *puVar6 = uVar13;
        if (*(float *)(param_2 + -1) <= *(float *)(param_1 + 4)) break;
        local_50 = *(undefined4 *)((long)param_1 + 0x24);
        uStack_58 = *(undefined8 *)((long)param_1 + 0x1c);
        local_60 = *puVar6;
        uVar16 = *(undefined8 *)((long)param_2 + -0xc);
        uVar13 = *puVar9;
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + -4);
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *puVar6 = uVar13;
      }
      else {
        local_50 = *(undefined4 *)(param_1 + 2);
        uStack_58 = param_1[1];
        local_60 = *param_1;
        uVar16 = *(undefined8 *)((long)param_2 + -0xc);
        uVar13 = *puVar9;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
        param_1[1] = uVar16;
        *param_1 = uVar13;
      }
      *(undefined4 *)((long)param_2 + -4) = local_50;
      *(undefined8 *)((long)param_2 + -0xc) = uStack_58;
      *puVar9 = local_60;
      lVar11 = *(long *)(lVar11 + 0x28);
      goto joined_r0x015a2500;
    }
    if (fVar15 < *(float *)(param_2 + -1)) {
      uVar2 = *(undefined4 *)((long)param_1 + 0x24);
      uVar17 = *(undefined8 *)((long)param_1 + 0x1c);
      uVar13 = *puVar6;
      uVar18 = *(undefined8 *)((long)param_2 + -0xc);
      uVar16 = *puVar9;
      *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + -4);
      *(undefined8 *)((long)param_1 + 0x1c) = uVar18;
      *puVar6 = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar2;
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *puVar9 = uVar13;
      if (*(float *)((long)param_1 + 0xc) < *(float *)(param_1 + 4)) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar16 = param_1[1];
        uVar13 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *puVar6;
        *(undefined4 *)((long)param_1 + 0x24) = uVar2;
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *puVar6 = uVar13;
      }
    }
    break;
  case 4:
    FUN_015a1e70(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_2 + -0x14,param_3);
    uVar7 = 1;
    lVar11 = *(long *)(lVar11 + 0x28);
    goto joined_r0x015a2384;
  case 5:
    puVar6 = (undefined8 *)((long)param_1 + 0x14);
    puVar9 = param_1 + 5;
    puVar1 = (undefined8 *)((long)param_1 + 0x3c);
    FUN_015a1e70(param_1,puVar6,puVar9,puVar1,param_3);
    if (*(float *)(param_1 + 9) < *(float *)(param_2 + -1)) {
      uVar2 = *(undefined4 *)((long)param_1 + 0x4c);
      uVar17 = *(undefined8 *)((long)param_1 + 0x44);
      uVar13 = *puVar1;
      uVar18 = *(undefined8 *)((long)param_2 + -0xc);
      uVar16 = *(undefined8 *)((long)param_2 + -0x14);
      *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)param_2 + -4);
      *(undefined8 *)((long)param_1 + 0x44) = uVar18;
      *puVar1 = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar2;
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *(undefined8 *)((long)param_2 + -0x14) = uVar13;
      if (*(float *)((long)param_1 + 0x34) < *(float *)(param_1 + 9)) {
        uVar2 = *(undefined4 *)(param_1 + 7);
        uVar16 = param_1[6];
        uVar13 = *puVar9;
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x4c);
        param_1[6] = *(undefined8 *)((long)param_1 + 0x44);
        *puVar9 = *puVar1;
        *(undefined4 *)((long)param_1 + 0x4c) = uVar2;
        *(undefined8 *)((long)param_1 + 0x44) = uVar16;
        *puVar1 = uVar13;
        if (*(float *)(param_1 + 4) < *(float *)((long)param_1 + 0x34)) {
          uVar2 = *(undefined4 *)((long)param_1 + 0x24);
          uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
          uVar13 = *puVar6;
          *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
          *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
          *puVar6 = *puVar9;
          *(undefined4 *)(param_1 + 7) = uVar2;
          param_1[6] = uVar16;
          *puVar9 = uVar13;
          if (*(float *)((long)param_1 + 0xc) < *(float *)(param_1 + 4)) {
            uVar2 = *(undefined4 *)(param_1 + 2);
            uVar16 = param_1[1];
            uVar13 = *param_1;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
            param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
            *param_1 = *puVar6;
            *(undefined4 *)((long)param_1 + 0x24) = uVar2;
            *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
            *puVar6 = uVar13;
            uVar7 = 1;
            lVar11 = *(long *)(lVar11 + 0x28);
            goto joined_r0x015a2384;
          }
        }
      }
    }
    break;
  default:
    fVar19 = *(float *)(param_1 + 4);
    fVar15 = *(float *)((long)param_1 + 0x34);
    puVar6 = param_1 + 5;
    puVar9 = (undefined8 *)((long)param_1 + 0x14);
    if (fVar19 <= *(float *)((long)param_1 + 0xc)) {
      if (fVar19 < fVar15) {
        uVar2 = *(undefined4 *)((long)param_1 + 0x24);
        uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
        uVar13 = *puVar9;
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
        *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
        *puVar9 = *puVar6;
        *(undefined4 *)(param_1 + 7) = uVar2;
        param_1[6] = uVar16;
        *puVar6 = uVar13;
        if (*(float *)((long)param_1 + 0xc) < *(float *)(param_1 + 4)) {
          uVar2 = *(undefined4 *)(param_1 + 2);
          uVar16 = param_1[1];
          uVar13 = *param_1;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
          param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
          *param_1 = *puVar9;
          *(undefined4 *)((long)param_1 + 0x24) = uVar2;
          *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
          *puVar9 = uVar13;
        }
      }
    }
    else {
      if (fVar15 <= fVar19) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar16 = param_1[1];
        uVar13 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *puVar9;
        *(undefined4 *)((long)param_1 + 0x24) = uVar2;
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *puVar9 = uVar13;
        if (fVar15 <= *(float *)(param_1 + 4)) goto LAB_015a25a4;
        local_50 = *(undefined4 *)((long)param_1 + 0x24);
        uStack_58 = *(undefined8 *)((long)param_1 + 0x1c);
        local_60 = *puVar9;
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
        *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
        *puVar9 = *puVar6;
      }
      else {
        local_50 = *(undefined4 *)(param_1 + 2);
        uStack_58 = param_1[1];
        local_60 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 7);
        param_1[1] = param_1[6];
        *param_1 = *puVar6;
      }
      *(undefined4 *)(param_1 + 7) = local_50;
      param_1[6] = uStack_58;
      *puVar6 = local_60;
    }
LAB_015a25a4:
    if ((undefined8 *)((long)param_1 + 0x3c) != param_2) {
      lVar10 = 0;
      iVar12 = 0;
      puVar9 = puVar6;
      puVar1 = (undefined8 *)((long)param_1 + 0x3c);
      do {
        puVar6 = puVar1;
        fVar15 = *(float *)((long)puVar6 + 0xc);
        if (*(float *)((long)puVar9 + 0xc) < fVar15) {
          uVar2 = *(undefined4 *)(puVar6 + 1);
          uVar13 = *puVar6;
          uVar3 = *(undefined4 *)(puVar6 + 2);
          lVar4 = lVar10;
          do {
            lVar14 = lVar4;
            *(undefined8 *)((long)param_1 + lVar14 + 0x44) =
                 *(undefined8 *)((long)param_1 + lVar14 + 0x30);
            *(undefined8 *)((long)param_1 + lVar14 + 0x3c) =
                 *(undefined8 *)((long)param_1 + lVar14 + 0x28);
            *(undefined4 *)((long)param_1 + lVar14 + 0x4c) =
                 *(undefined4 *)((long)param_1 + lVar14 + 0x38);
            puVar9 = param_1;
            if (lVar14 == -0x28) goto LAB_015a25c0;
            lVar4 = lVar14 + -0x14;
          } while (*(float *)((long)param_1 + lVar14 + 0x20) < fVar15);
          puVar9 = (undefined8 *)((long)param_1 + lVar14 + 0x28);
LAB_015a25c0:
          iVar12 = iVar12 + 1;
          *(float *)((long)puVar9 + 0xc) = fVar15;
          *(undefined4 *)(puVar9 + 1) = uVar2;
          *puVar9 = uVar13;
          *(undefined4 *)(puVar9 + 2) = uVar3;
          if (iVar12 == 8) {
            uVar7 = 0;
            uVar5 = (uint)((undefined8 *)((long)puVar6 + 0x14) == param_2);
            goto LAB_015a2670;
          }
        }
        lVar10 = lVar10 + 0x14;
        puVar9 = puVar6;
        puVar1 = (undefined8 *)((long)puVar6 + 0x14);
      } while ((undefined8 *)((long)puVar6 + 0x14) != param_2);
    }
    uVar5 = (uint)puVar6;
    uVar7 = 1;
LAB_015a2670:
    uVar7 = uVar7 | uVar5;
    lVar11 = *(long *)(lVar11 + 0x28);
    goto joined_r0x015a2384;
  }
  uVar7 = 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x015a2384:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7 & 1;
}


// ==== 015a2688  FUN_015a2688  size=472

void FUN_015a2688(long param_1,long *param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  bool bVar6;
  int *piVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  float *pfVar15;
  int iVar16;
  undefined8 uVar17;
  
  pfVar15 = (float *)*param_2;
  pfVar5 = (float *)param_2[1];
  if (pfVar15 != pfVar5) {
    iVar16 = 0;
    do {
      iVar9 = (int)*pfVar15;
      piVar7 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar15 + 2) * 0x28);
      iVar10 = (int)pfVar15[1];
      if (iVar9 < 0) {
        iVar9 = iVar9 + 1;
      }
      if (iVar10 < 0) {
        iVar10 = iVar10 + 1;
      }
      uVar8 = (ulong)(*piVar7 * (iVar10 >> 1) + (iVar9 >> 1));
      if ((*(ulong *)(*(long *)(piVar7 + 2) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) &
          1) == 0) {
        puVar4 = *(undefined8 **)(param_3 + 8);
        if (puVar4 == *(undefined8 **)(param_3 + 0x10)) {
          FUN_00732258(param_3,pfVar15);
        }
        else {
          uVar17 = *(undefined8 *)pfVar15;
          puVar4[1] = *(undefined8 *)(pfVar15 + 2);
          *puVar4 = uVar17;
          *(undefined8 **)(param_3 + 8) = puVar4 + 2;
        }
        iVar10 = (int)*pfVar15;
        iVar11 = (int)pfVar15[1];
        piVar7 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar15 + 2) * 0x28);
        iVar9 = iVar10 + -9;
        if (-1 < iVar10 + -10) {
          iVar9 = iVar10 + -10;
        }
        iVar2 = iVar11 + -9;
        if (-1 < iVar11 + -10) {
          iVar2 = iVar11 + -10;
        }
        uVar1 = iVar9 >> 1 & (iVar9 >> 0x1f ^ 0xffffffffU);
        iVar9 = iVar10 + 0xb;
        if (-1 < iVar10 + 10) {
          iVar9 = iVar10 + 10;
        }
        iVar10 = iVar11 + 0xb;
        if (-1 < iVar11 + 10) {
          iVar10 = iVar11 + 10;
        }
        iVar11 = iVar9 >> 1;
        if (*piVar7 <= iVar9 >> 1) {
          iVar11 = *piVar7 + -1;
        }
        uVar3 = iVar10 >> 1;
        if (piVar7[1] <= iVar10 >> 1) {
          uVar3 = piVar7[1] - 1;
        }
        if (((int)uVar1 <= iVar11) &&
           (uVar12 = iVar2 >> 1 & (iVar2 >> 0x1f ^ 0xffffffffU), (int)uVar12 <= (int)uVar3)) {
          uVar13 = uVar1;
          do {
            do {
              uVar8 = (ulong)(int)(uVar13 + uVar12 * *piVar7);
              uVar14 = uVar8 >> 3 & 0x1ffffffffffffff8;
              uVar13 = uVar13 + 1;
              *(ulong *)(*(long *)(piVar7 + 2) + uVar14) =
                   1L << (uVar8 & 0x3f) | *(ulong *)(*(long *)(piVar7 + 2) + uVar14);
            } while (iVar11 + 1U != uVar13);
            bVar6 = uVar12 != uVar3;
            uVar12 = uVar12 + 1;
            uVar13 = uVar1;
          } while (bVar6);
        }
        iVar16 = iVar16 + 1;
        if (param_4 <= iVar16) {
          return;
        }
      }
      pfVar15 = pfVar15 + 4;
    } while (pfVar15 != pfVar5);
  }
  return;
}


// ==== 015a2860  FUN_015a2860  size=536

void FUN_015a2860(long param_1,long *param_2,long param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  byte bVar7;
  bool bVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  float *pfVar17;
  int iVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  
  pfVar17 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  if (pfVar17 != pfVar6) {
    iVar18 = 0;
    do {
      iVar11 = (int)*pfVar17;
      piVar9 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar17 + 2) * 0x28);
      iVar13 = (int)pfVar17[1];
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      if (iVar13 < 0) {
        iVar13 = iVar13 + 1;
      }
      uVar10 = (ulong)(*piVar9 * (iVar13 >> 1) + (iVar11 >> 1));
      if ((*(ulong *)(*(long *)(piVar9 + 2) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f)
          & 1) == 0) {
        puVar5 = *(undefined8 **)(param_3 + 8);
        if (puVar5 == *(undefined8 **)(param_3 + 0x10)) {
          FUN_00732258(param_3,pfVar17);
          bVar7 = *(byte *)(pfVar17 + 2);
          uVar19 = *(undefined8 *)pfVar17;
        }
        else {
          uVar19 = *(undefined8 *)pfVar17;
          puVar5[1] = *(undefined8 *)(pfVar17 + 2);
          *puVar5 = uVar19;
          *(undefined8 **)(param_3 + 8) = puVar5 + 2;
          bVar7 = *(byte *)(pfVar17 + 2);
          uVar19 = *(undefined8 *)pfVar17;
        }
        if (bVar7 != 0) {
          fVar20 = (float)(1 << (ulong)(bVar7 & 0x1f));
          fVar21 = fVar20 + -1.0;
          if (param_5 == 0) {
            fVar21 = fVar21 * 0.5;
          }
          uVar19 = CONCAT44(fVar21 + (float)((ulong)uVar19 >> 0x20) * fVar20,
                            fVar21 + (float)uVar19 * fVar20);
        }
        iVar13 = (int)(float)uVar19;
        iVar12 = (int)(float)((ulong)uVar19 >> 0x20);
        piVar9 = *(int **)(param_1 + 8);
        iVar11 = iVar13 + -9;
        if (-1 < iVar13 + -10) {
          iVar11 = iVar13 + -10;
        }
        iVar2 = iVar12 + -9;
        if (-1 < iVar12 + -10) {
          iVar2 = iVar12 + -10;
        }
        iVar3 = iVar13 + 0xb;
        if (-1 < iVar13 + 10) {
          iVar3 = iVar13 + 10;
        }
        uVar1 = iVar11 >> 1 & (iVar11 >> 0x1f ^ 0xffffffffU);
        iVar11 = iVar12 + 0xb;
        if (-1 < iVar12 + 10) {
          iVar11 = iVar12 + 10;
        }
        iVar13 = iVar3 >> 1;
        if (*piVar9 <= iVar3 >> 1) {
          iVar13 = *piVar9 + -1;
        }
        uVar4 = iVar11 >> 1;
        if (piVar9[1] <= iVar11 >> 1) {
          uVar4 = piVar9[1] - 1;
        }
        if (((int)uVar1 <= iVar13) &&
           (uVar14 = iVar2 >> 1 & (iVar2 >> 0x1f ^ 0xffffffffU), (int)uVar14 <= (int)uVar4)) {
          uVar15 = uVar1;
          do {
            do {
              uVar10 = (ulong)(int)(uVar15 + uVar14 * *piVar9);
              uVar16 = uVar10 >> 3 & 0x1ffffffffffffff8;
              uVar15 = uVar15 + 1;
              *(ulong *)(*(long *)(piVar9 + 2) + uVar16) =
                   1L << (uVar10 & 0x3f) | *(ulong *)(*(long *)(piVar9 + 2) + uVar16);
            } while (iVar13 + 1U != uVar15);
            bVar8 = uVar14 != uVar4;
            uVar14 = uVar14 + 1;
            uVar15 = uVar1;
          } while (bVar8);
        }
        iVar18 = iVar18 + 1;
        if (param_4 <= iVar18) {
          return;
        }
      }
      pfVar17 = pfVar17 + 4;
    } while (pfVar17 != pfVar6);
  }
  return;
}


// ==== 015a2a78  FUN_015a2a78  size=264

void FUN_015a2a78(long param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  
  lVar3 = *param_2;
  lVar1 = param_2[1];
  uVar2 = FUN_016ec6a0();
  if ((uVar2 & 1) == 0) {
    FUN_015a04a8(lVar3,lVar1,&local_60);
  }
  else {
    FUN_01599368(lVar3,lVar1);
  }
  local_60 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  local_50 = (void *)0x0;
  lVar3 = param_2[1] - *param_2;
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 015a2ae0 to 015a2b7f has its CatchHandler @ 015a2b80 */
    pvStack_58 = (void *)FUN_0068b3fc(lVar3);
    local_50 = (void *)((long)pvStack_58 + (lVar3 >> 4) * 0x10);
  }
  local_60 = pvStack_58;
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_015a2860(param_1,param_2,&local_60,param_3,param_4);
  }
  else {
    FUN_015a2688(param_1,param_2,&local_60,param_3);
  }
  __ptr = (void *)*param_2;
  param_2[1] = (long)pvStack_58;
  *param_2 = (long)local_60;
  lVar3 = param_2[2];
  param_2[2] = (long)local_50;
  if (__ptr != (void *)0x0) {
    local_60 = __ptr;
    pvStack_58 = __ptr;
    local_50 = (void *)lVar3;
    free(__ptr);
  }
  return;
}


// ==== 015a2ba0  FUN_015a2ba0  size=292

void FUN_015a2ba0(long param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  
  lVar3 = *param_2;
  lVar1 = param_2[1];
  uVar2 = FUN_016ec6a0();
  if ((uVar2 & 1) == 0) {
    FUN_015a1324(lVar3,lVar1,&local_60);
  }
  else {
    FUN_015a1288(lVar3,lVar1);
  }
  local_60 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 2;
    if (0xccccccccccccccc < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 015a2c28 to 015a2cc3 has its CatchHandler @ 015a2cc4 */
    pvStack_58 = (void *)FUN_0068b3fc();
    local_50 = (void *)((long)pvStack_58 + lVar3 * 4);
  }
  local_60 = pvStack_58;
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_015a2ec4(param_1,param_2,&local_60,param_3,param_4);
  }
  else {
    FUN_015a2ce4(param_1,param_2,&local_60,param_3);
  }
  __ptr = (void *)*param_2;
  param_2[1] = (long)pvStack_58;
  *param_2 = (long)local_60;
  lVar3 = param_2[2];
  param_2[2] = (long)local_50;
  if (__ptr != (void *)0x0) {
    local_60 = __ptr;
    pvStack_58 = __ptr;
    local_50 = (void *)lVar3;
    free(__ptr);
  }
  return;
}


// ==== 015a2ce4  FUN_015a2ce4  size=480

void FUN_015a2ce4(long param_1,long *param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  bool bVar6;
  int *piVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  float *pfVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  pfVar15 = (float *)*param_2;
  pfVar5 = (float *)param_2[1];
  if (pfVar15 != pfVar5) {
    iVar16 = 0;
    do {
      iVar9 = (int)*pfVar15;
      piVar7 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar15 + 2) * 0x28);
      iVar10 = (int)pfVar15[1];
      if (iVar9 < 0) {
        iVar9 = iVar9 + 1;
      }
      if (iVar10 < 0) {
        iVar10 = iVar10 + 1;
      }
      uVar8 = (ulong)(*piVar7 * (iVar10 >> 1) + (iVar9 >> 1));
      if ((*(ulong *)(*(long *)(piVar7 + 2) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) &
          1) == 0) {
        puVar4 = *(undefined8 **)(param_3 + 8);
        if (puVar4 == *(undefined8 **)(param_3 + 0x10)) {
          FUN_0159ff94(param_3,pfVar15);
        }
        else {
          uVar18 = *(undefined8 *)(pfVar15 + 2);
          uVar17 = *(undefined8 *)pfVar15;
          *(float *)(puVar4 + 2) = pfVar15[4];
          puVar4[1] = uVar18;
          *puVar4 = uVar17;
          *(long *)(param_3 + 8) = (long)puVar4 + 0x14;
        }
        iVar10 = (int)*pfVar15;
        iVar11 = (int)pfVar15[1];
        piVar7 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar15 + 2) * 0x28);
        iVar9 = iVar10 + -9;
        if (-1 < iVar10 + -10) {
          iVar9 = iVar10 + -10;
        }
        iVar2 = iVar11 + -9;
        if (-1 < iVar11 + -10) {
          iVar2 = iVar11 + -10;
        }
        uVar1 = iVar9 >> 1 & (iVar9 >> 0x1f ^ 0xffffffffU);
        iVar9 = iVar10 + 0xb;
        if (-1 < iVar10 + 10) {
          iVar9 = iVar10 + 10;
        }
        iVar10 = iVar11 + 0xb;
        if (-1 < iVar11 + 10) {
          iVar10 = iVar11 + 10;
        }
        iVar11 = iVar9 >> 1;
        if (*piVar7 <= iVar9 >> 1) {
          iVar11 = *piVar7 + -1;
        }
        uVar3 = iVar10 >> 1;
        if (piVar7[1] <= iVar10 >> 1) {
          uVar3 = piVar7[1] - 1;
        }
        if (((int)uVar1 <= iVar11) &&
           (uVar12 = iVar2 >> 1 & (iVar2 >> 0x1f ^ 0xffffffffU), (int)uVar12 <= (int)uVar3)) {
          uVar13 = uVar1;
          do {
            do {
              uVar8 = (ulong)(int)(uVar13 + uVar12 * *piVar7);
              uVar14 = uVar8 >> 3 & 0x1ffffffffffffff8;
              uVar13 = uVar13 + 1;
              *(ulong *)(*(long *)(piVar7 + 2) + uVar14) =
                   1L << (uVar8 & 0x3f) | *(ulong *)(*(long *)(piVar7 + 2) + uVar14);
            } while (iVar11 + 1U != uVar13);
            bVar6 = uVar12 != uVar3;
            uVar12 = uVar12 + 1;
            uVar13 = uVar1;
          } while (bVar6);
        }
        iVar16 = iVar16 + 1;
        if (param_4 <= iVar16) {
          return;
        }
      }
      pfVar15 = pfVar15 + 5;
    } while (pfVar15 != pfVar5);
  }
  return;
}


// ==== 015a2ec4  FUN_015a2ec4  size=544

void FUN_015a2ec4(long param_1,long *param_2,long param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  byte bVar7;
  bool bVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  float *pfVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  
  pfVar17 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  if (pfVar17 != pfVar6) {
    iVar18 = 0;
    do {
      iVar11 = (int)*pfVar17;
      piVar9 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(pfVar17 + 2) * 0x28);
      iVar13 = (int)pfVar17[1];
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      if (iVar13 < 0) {
        iVar13 = iVar13 + 1;
      }
      uVar10 = (ulong)(*piVar9 * (iVar13 >> 1) + (iVar11 >> 1));
      if ((*(ulong *)(*(long *)(piVar9 + 2) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f)
          & 1) == 0) {
        puVar5 = *(undefined8 **)(param_3 + 8);
        if (puVar5 == *(undefined8 **)(param_3 + 0x10)) {
          FUN_0159ff94(param_3,pfVar17);
          bVar7 = *(byte *)(pfVar17 + 2);
          uVar19 = *(undefined8 *)pfVar17;
        }
        else {
          uVar20 = *(undefined8 *)(pfVar17 + 2);
          uVar19 = *(undefined8 *)pfVar17;
          *(float *)(puVar5 + 2) = pfVar17[4];
          puVar5[1] = uVar20;
          *puVar5 = uVar19;
          *(long *)(param_3 + 8) = (long)puVar5 + 0x14;
          bVar7 = *(byte *)(pfVar17 + 2);
          uVar19 = *(undefined8 *)pfVar17;
        }
        if (bVar7 != 0) {
          fVar21 = (float)(1 << (ulong)(bVar7 & 0x1f));
          fVar22 = fVar21 + -1.0;
          if (param_5 == 0) {
            fVar22 = fVar22 * 0.5;
          }
          uVar19 = CONCAT44(fVar22 + (float)((ulong)uVar19 >> 0x20) * fVar21,
                            fVar22 + (float)uVar19 * fVar21);
        }
        iVar13 = (int)(float)uVar19;
        iVar12 = (int)(float)((ulong)uVar19 >> 0x20);
        piVar9 = *(int **)(param_1 + 8);
        iVar11 = iVar13 + -9;
        if (-1 < iVar13 + -10) {
          iVar11 = iVar13 + -10;
        }
        iVar2 = iVar12 + -9;
        if (-1 < iVar12 + -10) {
          iVar2 = iVar12 + -10;
        }
        iVar3 = iVar13 + 0xb;
        if (-1 < iVar13 + 10) {
          iVar3 = iVar13 + 10;
        }
        uVar1 = iVar11 >> 1 & (iVar11 >> 0x1f ^ 0xffffffffU);
        iVar11 = iVar12 + 0xb;
        if (-1 < iVar12 + 10) {
          iVar11 = iVar12 + 10;
        }
        iVar13 = iVar3 >> 1;
        if (*piVar9 <= iVar3 >> 1) {
          iVar13 = *piVar9 + -1;
        }
        uVar4 = iVar11 >> 1;
        if (piVar9[1] <= iVar11 >> 1) {
          uVar4 = piVar9[1] - 1;
        }
        if (((int)uVar1 <= iVar13) &&
           (uVar14 = iVar2 >> 1 & (iVar2 >> 0x1f ^ 0xffffffffU), (int)uVar14 <= (int)uVar4)) {
          uVar15 = uVar1;
          do {
            do {
              uVar10 = (ulong)(int)(uVar15 + uVar14 * *piVar9);
              uVar16 = uVar10 >> 3 & 0x1ffffffffffffff8;
              uVar15 = uVar15 + 1;
              *(ulong *)(*(long *)(piVar9 + 2) + uVar16) =
                   1L << (uVar10 & 0x3f) | *(ulong *)(*(long *)(piVar9 + 2) + uVar16);
            } while (iVar13 + 1U != uVar15);
            bVar8 = uVar14 != uVar4;
            uVar14 = uVar14 + 1;
            uVar15 = uVar1;
          } while (bVar8);
        }
        iVar18 = iVar18 + 1;
        if (param_4 <= iVar18) {
          return;
        }
      }
      pfVar17 = pfVar17 + 5;
    } while (pfVar17 != pfVar6);
  }
  return;
}


// ==== 015a30e4  FUN_015a30e4  size=220

void FUN_015a30e4(long *param_1,long *param_2)

{
  void *__ptr;
  undefined8 *__ptr_00;
  void *__ptr_01;
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 local_80 [2];
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  void *pvStack_60;
  void *local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined8 uStack_40;
  void *local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  *param_1 = (long)(PTR_DAT_019a6158 + 0x10);
  lVar2 = *param_2;
  lVar4 = param_2[3];
  lVar3 = param_2[2];
  param_1[2] = param_2[1];
  param_1[1] = lVar2;
  param_1[4] = lVar4;
  param_1[3] = lVar3;
  local_80[0] = *(undefined4 *)(DAT_01a3b8f8 + 0x10);
  pvStack_70 = (void *)0x0;
  local_78 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = (void *)0x0;
  uStack_40 = 0;
  local_48 = (void *)0x0;
  uStack_30 = 0;
  local_38 = (void *)0x0;
  local_28 = 0x3f800000;
                    /* try { // try from 015a3148 to 015a314f has its CatchHandler @ 015a31c0 */
  FUN_015a4a2c(param_1 + 5,local_80,(int)param_1[1],*(undefined4 *)((long)param_1 + 0xc),
               (int)param_1[2],*(undefined4 *)((long)param_1 + 0x14));
  __ptr = local_48;
  __ptr_00 = (undefined8 *)local_38;
  while (__ptr_00 != (undefined8 *)0x0) {
    __ptr_01 = (void *)__ptr_00[3];
    pvVar1 = (void *)*__ptr_00;
    local_48 = __ptr;
    if (__ptr_01 != (void *)0x0) {
      __ptr_00[4] = __ptr_01;
      free(__ptr_01);
    }
    free(__ptr_00);
    __ptr = local_48;
    __ptr_00 = (undefined8 *)pvVar1;
  }
  local_48 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (pvStack_60 != (void *)0x0) {
    local_58 = pvStack_60;
    free(pvStack_60);
  }
  if (local_78 != (void *)0x0) {
    pvStack_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 015a3284  FUN_015a3284  size=800

int FUN_015a3284(long param_1,ulong param_2,long param_3,ulong param_4,long param_5,long param_6,
                long param_7,uint param_8)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  if (param_4 == 0) {
    if ((PTR_PTR_019a6168[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6168,*(undefined8 *)(PTR_PTR_019a6168 + 8),
                         "Called addToIndex without any data",0x22);
    }
    iVar10 = 0;
  }
  else {
    uVar4 = 0;
    if (param_4 != 0) {
      uVar4 = param_2 / param_4;
    }
    lVar1 = param_1 + 0x40;
    uVar14 = 0;
    iVar10 = 0;
    do {
      if (0 < (int)uVar4) {
        lVar7 = (long)((int)uVar14 * (int)uVar4);
        if (param_6 == 0) {
          uVar9 = 0;
          do {
            lVar8 = uVar9 + lVar7;
            if ((param_8 & 1) == 0) {
LAB_015a3494:
              puVar2 = (undefined8 *)(param_3 + lVar8 * 0x20);
              uStack_88 = puVar2[1];
              local_90 = (long *)*puVar2;
              uStack_78 = puVar2[3];
              uStack_80 = puVar2[2];
              uVar5 = FUN_015a53c8(lVar1,&local_90,*(undefined4 *)(param_5 + uVar14 * 4));
              if (((ulong)uVar5 <
                   (ulong)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 5)) &&
                 (0 < *(int *)(param_1 + 0x2c))) {
                uVar11 = 0;
                uVar13 = 0;
                do {
                  lVar12 = *(long *)(param_1 + 0x38);
                  local_68 = CONCAT44(local_68._4_4_,uVar13 & 0xff | uVar5 << 8);
                  uVar6 = ((ulong)(*(uint *)((long)&local_90 + (ulong)(uVar13 >> 1) * 4) >>
                                  (uVar11 & 0x10)) & 0xffff) >>
                          ((ulong)*(uint *)(param_1 + 0x30) & 0x3f);
                  FUN_015a5810(*(long *)(lVar12 + 0xa80) + uVar6 * 0x10,&local_68,lVar12 + 0x408);
                  lVar8 = uVar6 * 2;
                  uVar3 = uVar13 & 0x1f;
                  uVar13 = uVar13 + 1;
                  uVar11 = uVar11 + 0x10;
                  *(ushort *)(*(long *)(lVar12 + 0xa88) + lVar8) =
                       *(ushort *)(*(long *)(lVar12 + 0xa88) + lVar8) | (ushort)(1 << (ulong)uVar3);
                } while ((int)uVar13 < *(int *)(param_1 + 0x2c));
              }
              iVar10 = iVar10 + 1;
            }
            else {
              local_68 = param_3 + lVar8 * 0x20;
              local_90 = &local_68;
              uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0x18));
              uVar6 = FUN_015a5264(lVar1,*(undefined4 *)(param_5 + uVar14 * 4),&local_90);
              if ((uVar6 & 1) == 0) goto LAB_015a3494;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 != (uVar4 & 0xffffffff));
        }
        else {
          uVar9 = 0;
          do {
            lVar8 = uVar9 + lVar7;
            if (*(char *)(param_7 + lVar8) != '\0') {
              if ((param_8 & 1) != 0) {
                local_68 = param_3 + lVar8 * 0x20;
                local_90 = &local_68;
                uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0x18));
                uVar6 = FUN_015a5264(lVar1,*(undefined4 *)(param_5 + uVar14 * 4),&local_90);
                if ((uVar6 & 1) != 0) goto LAB_015a3320;
              }
              puVar2 = (undefined8 *)(param_3 + lVar8 * 0x20);
              uStack_88 = puVar2[1];
              local_90 = (long *)*puVar2;
              uStack_78 = puVar2[3];
              uStack_80 = puVar2[2];
              uVar5 = FUN_015a53c8(lVar1,&local_90,*(undefined4 *)(param_5 + uVar14 * 4));
              if (((ulong)uVar5 <
                   (ulong)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 5)) &&
                 (0 < *(int *)(param_1 + 0x2c))) {
                uVar11 = 0;
                uVar13 = 0;
                do {
                  lVar12 = *(long *)(param_1 + 0x38);
                  local_68 = CONCAT44(local_68._4_4_,uVar13 & 0xff | uVar5 << 8);
                  uVar6 = ((ulong)(*(uint *)((long)&local_90 + (ulong)(uVar13 >> 1) * 4) >>
                                  (uVar11 & 0x10)) & 0xffff) >>
                          ((ulong)*(uint *)(param_1 + 0x30) & 0x3f);
                  FUN_015a5810(*(long *)(lVar12 + 0xa80) + uVar6 * 0x10,&local_68,lVar12 + 0x408);
                  lVar8 = uVar6 * 2;
                  uVar3 = uVar13 & 0x1f;
                  uVar13 = uVar13 + 1;
                  uVar11 = uVar11 + 0x10;
                  *(ushort *)(*(long *)(lVar12 + 0xa88) + lVar8) =
                       *(ushort *)(*(long *)(lVar12 + 0xa88) + lVar8) | (ushort)(1 << (ulong)uVar3);
                } while ((int)uVar13 < *(int *)(param_1 + 0x2c));
              }
              iVar10 = iVar10 + 1;
            }
LAB_015a3320:
            uVar9 = uVar9 + 1;
          } while (uVar9 != (uVar4 & 0xffffffff));
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_4);
  }
  return iVar10;
}


// ==== 015a35a4  FUN_015a35a4  size=8

void FUN_015a35a4(long param_1)

{
  FUN_015a35ac(param_1 + 0x28);
  return;
}


// ==== 015a35ac  FUN_015a35ac  size=276

void FUN_015a35ac(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  uVar2 = FUN_0068b3fc(0xaa0);
                    /* try { // try from 015a35cc to 015a35cf has its CatchHandler @ 015a36c0 */
  FUN_015a4e80(uVar2,*param_1,param_1[1]);
  pvVar6 = *(void **)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = uVar2;
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)((long)pvVar6 + 0xa88);
    if (pvVar3 != (void *)0x0) {
      *(void **)((long)pvVar6 + 0xa90) = pvVar3;
      free(pvVar3);
    }
    pvVar3 = *(void **)((long)pvVar6 + 0xa80);
    *(undefined8 *)((long)pvVar6 + 0xa80) = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    puVar1 = (undefined8 *)*(void **)((long)pvVar6 + 0x458);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar3 = (void *)*puVar1;
      *(long *)((long)pvVar6 + 0x410) = *(long *)((long)pvVar6 + 0x410) + 0x10008;
      free(puVar1);
      puVar1 = (undefined8 *)pvVar3;
    }
    free(pvVar6);
  }
  FUN_006e18bc(param_1 + 8,0,0);
  FUN_00739490(param_1 + 0xe,0,0);
  if (*(long *)(param_1 + 0x1a) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x18);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar6 = (void *)puVar1[3];
      pvVar3 = (void *)*puVar1;
      if (pvVar6 != (void *)0x0) {
        puVar1[4] = pvVar6;
        free(pvVar6);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar3;
    }
    lVar4 = *(long *)(param_1 + 0x16);
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (lVar4 != 0) {
      lVar5 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x14) + lVar5 * 8) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar4 != lVar5);
    }
    *(undefined8 *)(param_1 + 0x1a) = 0;
  }
  return;
}


// ==== 015a36d4  FUN_015a36d4  size=180

int FUN_015a36d4(long param_1,undefined8 param_2,code *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  double dVar7;
  undefined8 *local_58;
  undefined8 local_50;
  code *pcStack_48;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)(param_1 + 0x50);
  lVar2 = (long)puVar1 - (long)*(undefined4 **)(param_1 + 0x48);
  local_50 = param_2;
  pcStack_48 = param_3;
  if (lVar2 == 0) {
    dVar7 = 0.0;
  }
  else {
    iVar4 = 0;
    puVar5 = *(undefined4 **)(param_1 + 0x48);
    do {
      puVar6 = puVar5 + 1;
      uVar3 = (*param_3)(*puVar5,param_2);
      iVar4 = iVar4 + (uVar3 & 1);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    dVar7 = (double)iVar4;
  }
  iVar4 = (int)(lVar2 >> 2);
  if (*(double *)(param_1 + 0x20) * (double)iVar4 < dVar7) {
    local_58 = &local_50;
    FUN_015a5ad4(param_1 + 0x40,&local_58,*(undefined8 *)(param_1 + 0x38));
  }
  return iVar4 - (int)((ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48)) >> 2);
}


// ==== 015a3788  FUN_015a3788  size=88

int FUN_015a3788(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 *local_18;
  
  local_18 = (undefined1 *)&local_30;
  lVar1 = *(long *)(param_1 + 0x48);
  lVar2 = *(long *)(param_1 + 0x50);
  local_30 = param_2;
  local_28 = param_3;
  FUN_015a608c(param_1 + 0x40,&local_18,*(undefined8 *)(param_1 + 0x38));
  return (int)((ulong)(lVar2 - lVar1) >> 2) -
         (int)((ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48)) >> 2);
}


// ==== 015a37e0  FUN_015a37e0  size=280

void FUN_015a37e0(long param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((long *)(param_1 + 0x48) != param_3) {
    FUN_006e18bc(param_3,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  }
  __ptr = (void *)*param_2;
  param_2[1] = (long)__ptr;
  uVar6 = param_3[1] - *param_3 >> 2;
  if ((ulong)(param_2[2] - (long)__ptr >> 5) < uVar6) {
    if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc((param_3[1] - *param_3) * 8);
    *param_2 = lVar4;
    param_2[1] = lVar4;
    param_2[2] = lVar4 + uVar6 * 0x20;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  puVar2 = *(undefined8 **)(param_1 + 0x68);
  for (puVar5 = *(undefined8 **)(param_1 + 0x60); puVar5 != puVar2; puVar5 = puVar5 + 4) {
    while( true ) {
      uStack_58 = puVar5[1];
      local_60 = *puVar5;
      uStack_48 = puVar5[3];
      uStack_50 = puVar5[2];
      puVar1 = (undefined8 *)param_2[1];
      if ((undefined8 *)param_2[2] <= puVar1) break;
      puVar1[1] = uStack_58;
      *puVar1 = local_60;
      puVar1[3] = uStack_48;
      puVar1[2] = uStack_50;
      param_2[1] = (long)(puVar1 + 4);
      puVar5 = puVar5 + 4;
      if (puVar2 == puVar5) goto LAB_015a38c4;
    }
    FUN_007a4828(param_2,&local_60);
  }
LAB_015a38c4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015a38f8  FUN_015a38f8  size=8

void FUN_015a38f8(long param_1)

{
  FUN_015a63e8(param_1 + 0x40);
  return;
}


// ==== 015a3900  FUN_015a3900  size=208

void FUN_015a3900(long param_1,long param_2,long param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  undefined1 local_48;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    lVar4 = 0;
    do {
      *(uint *)(*(long *)(param_4 + 8) + lVar4 * 4) = *param_4;
      iVar2 = *(int *)(*(long *)(param_4 + 8) + lVar4 * 4);
      if (iVar2 == -1) {
LAB_015a39b4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((*(long *)(param_4 + 2) == 0) && (iVar2 != 0)) goto LAB_015a39b4;
      lStack_70 = *(long *)(param_4 + 2) + lVar4 * (ulong)*param_4 * 8;
      local_68 = lStack_70 + (long)iVar2 * 8;
      local_48 = 0;
      local_78 = (ulong)uVar1 | 0x8000000000000000;
      lStack_60 = lStack_70;
      local_58 = (long)iVar2;
      lStack_50 = lStack_70;
      FUN_015a39d0(param_1 + 0x28,param_3,&local_78);
      uVar3 = FUN_015a3ba8(&local_78);
      param_3 = param_3 + 0x20;
      *(undefined4 *)(*(long *)(param_4 + 8) + lVar4 * 4) = uVar3;
      lVar4 = lVar4 + 1;
    } while (param_2 != lVar4);
  }
  return;
}


// ==== 015a39d0  FUN_015a39d0  size=472

void FUN_015a39d0(long param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ushort *puVar11;
  ushort *puVar12;
  long lVar13;
  ushort *puVar14;
  long local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long local_58;
  long lStack_50;
  long local_48;
  
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
  uStack_98 = param_2[3];
  uStack_a0 = param_2[2];
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  local_58 = 0;
  uVar9 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38) >> 5;
  uVar4 = uVar9 >> 6;
  uVar1 = uVar9 & 0x3f;
  if (uVar1 != 0) {
    uVar4 = uVar4 + 1;
  }
  if (uVar4 != 0) {
    FUN_00736328((undefined8 *)(param_1 + 0x90),uVar4,&local_58);
  }
  *(ulong *)(param_1 + 0xa8) = uVar9;
  if (uVar1 != 0) {
    *(ulong *)(*(long *)(param_1 + 0x98) + -8) =
         *(ulong *)(*(long *)(param_1 + 0x98) + -8) & (-1L << uVar1 ^ 0xffffffffffffffffU);
  }
  puStack_c0 = &local_b0;
  iVar3 = *(int *)(param_1 + 4);
  local_c8 = param_1;
  local_b8 = param_3;
  if (0 < iVar3) {
    puVar11 = *(ushort **)(param_1 + 0x78);
    puVar14 = *(ushort **)(param_1 + 0x80);
    if (puVar11 != puVar14) {
      uVar6 = 0;
      if (puVar11 == puVar14) goto LAB_015a3abc;
      do {
        uVar2 = *(uint *)((long)&local_b0 + (ulong)(uVar6 >> 1) * 4);
        do {
          puVar12 = puVar11 + 2;
          FUN_015a65e4(*(undefined8 *)(param_1 + 0x10),&local_c8,
                       ((uint)*puVar11 ^ uVar2 >> (ulong)((uVar6 & 1) << 4) & 0xffff) >>
                       (ulong)(*(uint *)(param_1 + 8) & 0x1f),uVar6);
          puVar11 = puVar12;
        } while (puVar14 != puVar12);
        iVar3 = *(int *)(param_1 + 4);
LAB_015a3abc:
        do {
          uVar6 = uVar6 + 1;
          if (iVar3 <= (int)uVar6) goto LAB_015a3ad8;
          puVar11 = *(ushort **)(param_1 + 0x78);
          puVar14 = *(ushort **)(param_1 + 0x80);
        } while (puVar11 == puVar14);
      } while( true );
    }
  }
LAB_015a3ad8:
  lVar7 = *(long *)(param_3 + 0x28);
  lVar8 = lVar7;
  if (lVar7 == *(long *)(param_3 + 0x18)) {
    lVar5 = *(long *)(param_3 + 0x20);
    if (lVar7 != lVar7 + lVar5 * 8) {
      return;
    }
  }
  else {
    do {
      *(undefined4 *)(lVar8 + 4) =
           *(undefined4 *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(lVar8 + 4) * 4);
      lVar8 = lVar8 + 8;
    } while (lVar8 != *(long *)(param_3 + 0x18));
    lVar5 = *(long *)(param_3 + 0x20);
    lVar7 = *(long *)(param_3 + 0x28);
    if (lVar8 != lVar7 + lVar5 * 8) {
      return;
    }
  }
  if (1 < lVar5) {
    lVar13 = lVar5 + -1;
    if (-1 < lVar5 + -2) {
      lVar13 = lVar5 + -2;
    }
    lVar10 = (lVar13 >> 1) + 1;
    lVar13 = lVar7 + (lVar13 >> 1) * 8;
    do {
      local_88 = lVar7;
      lStack_80 = lVar8;
      local_78 = lVar13;
      local_70 = lVar7;
      lStack_68 = lVar8;
      local_60 = lVar8;
      local_58 = lVar7;
      lStack_50 = lVar8;
      local_48 = lVar7;
      FUN_015a695c(&local_58,&local_70,auStack_90,lVar5,&local_88);
      lVar10 = lVar10 + -1;
      lVar13 = lVar13 + -8;
    } while (0 < lVar10);
  }
  return;
}


// ==== 015a3ba8  FUN_015a3ba8  size=340

void FUN_015a3ba8(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_80 [8];
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 *local_38;
  
  uVar2 = *(ulong *)(param_1 + 0x20);
  puVar6 = *(undefined8 **)(param_1 + 0x28);
  puVar1 = puVar6 + uVar2;
  if (*(undefined8 **)(param_1 + 0x18) == puVar1) {
    if (1 < (long)uVar2) {
      puVar3 = puVar6 + uVar2;
      lVar7 = (uVar2 & 0x1fffffffffffffff) + 1;
      do {
        puVar3 = puVar3 + -1;
        uVar5 = *puVar6;
        *puVar6 = *puVar3;
        *puVar3 = uVar5;
        local_78 = puVar6;
        puStack_70 = puVar1;
        local_68 = puVar6;
        local_60 = puVar6;
        puStack_58 = puVar1;
        local_50 = puVar3;
        local_48 = puVar6;
        puStack_40 = puVar1;
        local_38 = puVar6;
        FUN_015a695c(&local_48,&local_60,auStack_80,lVar7 + -2,&local_78);
        lVar7 = lVar7 + -1;
      } while (2 < lVar7);
      uVar2 = *(ulong *)(param_1 + 0x20);
      puVar6 = *(undefined8 **)(param_1 + 0x28);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
    uVar4 = uVar2;
    if (uVar2 == 0xffffffffffffffff) goto LAB_015a3cf8;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x18);
    puVar9 = *(undefined8 **)(param_1 + 0x10);
    puVar8 = *(undefined8 **)(param_1 + 8);
    uVar2 = FUN_016ec6a0();
    local_60 = puVar8;
    puStack_58 = puVar9;
    local_50 = puVar3;
    if ((uVar2 & 1) == 0) {
      local_48 = puVar6;
      puStack_40 = puVar1;
      local_38 = puVar6;
      uVar2 = FUN_015a891c(&local_48,&local_60,&local_78);
    }
    else {
      local_48 = puVar6;
      puStack_40 = puVar1;
      local_38 = puVar6;
      uVar2 = FUN_015a6af0(&local_48,&local_60);
    }
    puVar6 = *(undefined8 **)(param_1 + 0x28);
    uVar4 = *(long *)(param_1 + 0x18) - (long)puVar6;
    if (uVar4 == 0xfffffffffffffff8) goto LAB_015a3cf8;
    uVar2 = (long)uVar4 >> 3;
  }
  if ((puVar6 != (undefined8 *)0x0) || (uVar4 == 0)) {
    return;
  }
LAB_015a3cf8:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(uVar2);
}


// ==== 015a3cfc  FUN_015a3cfc  size=76

ulong FUN_015a3cfc(long param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(param_1 + 0x90);
  uVar2 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
  if ((int)lVar1 != 0) {
    return uVar2 << 0x3b | lVar1 << 0x20 | uVar2 >> 5 & 0xffffffff;
  }
  return uVar2 << 0x3b | lVar1 << 0x20 | uVar2 >> 5 & 0xffffffff;
}


// ==== 015a3d48  FUN_015a3d48  size=228

long FUN_015a3d48(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = *(long *)(param_1 + 0x38);
  plVar4 = *(long **)(param_1 + 0x88);
  if (plVar4 == (long *)0x0) {
    fVar7 = 40.0;
  }
  else {
    lVar5 = 0;
    do {
      plVar1 = plVar4 + 5;
      plVar2 = plVar4 + 3;
      plVar4 = (long *)*plVar4;
      lVar6 = (lVar5 + *plVar1) - *plVar2;
      lVar5 = lVar6 + 0x1c;
    } while (plVar4 != (long *)0x0);
    fVar7 = (float)(lVar6 + 0x44);
  }
  if (*(ulong *)(param_1 + 0x80) == 0) {
    fVar8 = 0.0;
    fVar9 = 0.0;
  }
  else {
    fVar8 = (float)*(ulong *)(param_1 + 0x80);
    fVar9 = (float)*(ulong *)(param_1 + 0x90) / fVar8;
  }
  if (fVar9 <= 1.0) {
    fVar9 = 1.0;
  }
  return ((((*(long *)(lVar3 + 0x420) + (ulong)*(uint *)(lVar3 + 0xa78) * 0x10 +
             *(long *)(lVar3 + 0xa98) + *(long *)(param_1 + 0x58)) -
           (*(long *)(lVar3 + 0xa88) + *(long *)(param_1 + 0x48))) +
           (*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x60) | 0x18U) +
          *(long *)(param_1 + 0xb0)) - *(long *)(param_1 + 0xa0)) +
         (long)(fVar8 * fVar9 + fVar7 * 16.0) +
         (*(long *)(param_1 + 0xc0) - *(long *)(param_1 + 0xb8) & 0x1ffffffffffffff8U) + 0x6b8;
}


// ==== 015a3e2c  FUN_015a3e2c  size=320

void FUN_015a3e2c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_38;
  
  lVar2 = FUN_01849684(param_2);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&DAT_004c1a20,4);
  lVar2 = FUN_01849684(param_2);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  local_38 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 5;
  FUN_00ceefb4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_38,8);
  lVar1 = *(long *)(param_1 + 0x68);
  for (lVar2 = *(long *)(param_1 + 0x60); lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(
                                                  lVar3 + 0x20) + 0x20) + 0x20) + 0x20) + 0x20) +
                                                0x20) + 0x20) + 0x20) + 0x20),lVar2,0x20);
  }
  lVar2 = FUN_01849684(param_2);
  lVar2 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  local_38 = *(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 2;
  FUN_00ceefb4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_38,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               *(long *)(param_1 + 0x48),*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48));
  return;
}


// ==== 015a3f6c  FUN_015a3f6c  size=1164

void FUN_015a3f6c(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  uint local_58;
  uint local_54;
  
  local_54 = 0;
  lVar9 = FUN_01849684(param_2);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),&local_54,4);
  puVar5 = PTR_PTR_019a6168;
  if (2 < (*(uint *)(PTR_PTR_019a6168 + 0x10) & 0xf)) {
    FUN_006e48d0(PTR_PTR_019a6168,3,"Version {}",10,local_54);
  }
  if (local_54 != 1) {
    lVar9 = FUN_01849684(param_2);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),&local_54,4);
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
      FUN_006e48d0(PTR_PTR_019a6168,3,"Version {}?",0xb,local_54);
    }
    if (1 < local_54) {
      local_80 = "version";
      local_70 = "kCurrentLshDescriptorIndexVersion";
      uStack_68 = 1;
      uStack_78 = (ulong)local_54;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("version <= kCurrentLshDescriptorIndexVersion",&local_80,
                   "Cannot deserialize LshDescriptorIndex with this version.",0x38);
    }
  }
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
                    /* try { // try from 015a4064 to 015a40b3 has its CatchHandler @ 015a4404 */
  lVar9 = FUN_01849684(param_2);
  lVar9 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20) + 0x20),
               &local_80,8);
  pcVar12 = (char *)((long)local_90 - (long)local_98 >> 5);
  if (local_80 < pcVar12 || (long)local_80 - (long)pcVar12 == 0) {
    pvVar4 = local_98;
    pvVar10 = local_90;
    if (local_80 < pcVar12) {
      pvVar10 = (void *)((long)local_98 + (long)local_80 * 0x20);
      local_90 = pvVar10;
    }
  }
  else {
    FUN_00790114(&local_98,(long)local_80 - (long)pcVar12);
    pvVar4 = local_98;
    pvVar10 = local_90;
  }
  for (; pvVar6 = local_90, pvVar4 != local_90; pvVar4 = (void *)((long)pvVar4 + 0x20)) {
    local_90 = pvVar10;
                    /* try { // try from 015a40ec to 015a40f7 has its CatchHandler @ 015a440c */
    FUN_00cef1ec(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20)
                                                          + 0x20) + 0x20) + 0x20) + 0x20) + 0x20),
                 pvVar4,0x20);
    pvVar10 = local_90;
    local_90 = pvVar6;
  }
  local_90 = pvVar10;
                    /* try { // try from 015a4104 to 015a417f has its CatchHandler @ 015a4404 */
  lVar9 = FUN_01849684(param_2);
  lVar9 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20) + 0x20),
               &local_80,8);
  pcVar12 = (char *)((long)local_a8 - (long)local_b0 >> 2);
  if (local_80 < pcVar12 || (long)local_80 - (long)pcVar12 == 0) {
    if (local_80 < pcVar12) {
      local_a8 = (void *)((long)local_b0 + (long)local_80 * 4);
    }
  }
  else {
    FUN_006f596c(&local_b0,(long)local_80 - (long)pcVar12);
  }
  FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20),local_b0,(long)local_80 << 2);
  lVar9 = (long)local_90 - (long)local_98;
  if ((ulong)(long)*(int *)(DAT_01a3b8f0 + 0x10) < (ulong)(lVar9 >> 5)) {
    lVar11 = (long)local_a8 - (long)local_b0;
    if ((lVar11 == -4) ||
       ((((local_b0 == (void *)0x0 && (lVar11 != 0)) || (lVar9 == -0x20)) ||
        ((local_98 == (void *)0x0 && (lVar9 != 0)))))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 015a41dc to 015a41df has its CatchHandler @ 015a4400 */
    iVar7 = FUN_015a444c(lVar11 >> 2);
    iVar2 = *(int *)(DAT_01a3b8f0 + 0x10);
    if (iVar7 <= *(int *)(DAT_01a3b8f0 + 0x10)) {
      iVar2 = iVar7;
    }
    uVar14 = (ulong)iVar2;
    if ((puVar5[0x10] & 0xe) != 0) {
                    /* try { // try from 015a420c to 015a422b has its CatchHandler @ 015a43f8 */
      FUN_008b30b4(PTR_PTR_019a6168,2,"Truncating descriptors from {} to {}.",0x25,
                   (long)local_a8 - (long)local_b0 >> 2,uVar14);
    }
    uVar13 = (long)local_90 - (long)local_98 >> 5;
    if (uVar13 < uVar14) {
                    /* try { // try from 015a4244 to 015a427b has its CatchHandler @ 015a43fc */
      FUN_00790114(&local_98,uVar14 - uVar13);
    }
    else if (uVar14 < uVar13) {
      local_90 = (void *)((long)local_98 + uVar14 * 0x20);
    }
    uVar13 = (long)local_a8 - (long)local_b0 >> 2;
    if (uVar13 < uVar14) {
      FUN_006f596c(&local_b0,uVar14 - uVar13);
    }
    else if (uVar14 < uVar13) {
      local_a8 = (void *)((long)local_b0 + uVar14 * 4);
    }
  }
  pvVar10 = local_a8;
  if (local_a8 != local_b0) {
    uVar14 = 0;
    do {
      puVar1 = (ulong *)((long)local_98 + uVar14 * 0x20);
      uStack_78 = puVar1[1];
      local_80 = (char *)*puVar1;
      uStack_68 = puVar1[3];
      local_70 = (char *)puVar1[2];
                    /* try { // try from 015a42d8 to 015a42e3 has its CatchHandler @ 015a4408 */
      uVar8 = FUN_015a53c8(param_1 + 0x40,&local_80,*(undefined4 *)((long)local_b0 + uVar14 * 4));
      if (((ulong)uVar8 < (ulong)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 5)) &&
         (0 < *(int *)(param_1 + 0x2c))) {
        uVar15 = 0;
        uVar16 = 0;
        do {
          lVar11 = *(long *)(param_1 + 0x38);
          local_58 = uVar16 & 0xff | uVar8 << 8;
          uVar13 = ((ulong)(*(uint *)((long)&local_80 + (ulong)(uVar16 >> 1) * 4) >> (uVar15 & 0x10)
                           ) & 0xffff) >> ((ulong)*(uint *)(param_1 + 0x30) & 0x3f);
                    /* try { // try from 015a4348 to 015a434f has its CatchHandler @ 015a4410 */
          FUN_015a5810(*(long *)(lVar11 + 0xa80) + uVar13 * 0x10,&local_58,lVar11 + 0x408);
          lVar9 = uVar13 * 2;
          uVar3 = uVar16 & 0x1f;
          uVar16 = uVar16 + 1;
          uVar15 = uVar15 + 0x10;
          *(ushort *)(*(long *)(lVar11 + 0xa88) + lVar9) =
               *(ushort *)(*(long *)(lVar11 + 0xa88) + lVar9) | (ushort)(1 << (ulong)uVar3);
        } while ((int)uVar16 < *(int *)(param_1 + 0x2c));
      }
      uVar14 = uVar14 + 1;
      pvVar10 = local_b0;
    } while (uVar14 < (ulong)((long)local_a8 - (long)local_b0 >> 2));
  }
  if (pvVar10 != (void *)0x0) {
    local_a8 = pvVar10;
    free(pvVar10);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  return;
}


// ==== 015a444c  FUN_015a444c  size=652

ulong FUN_015a444c(ulong param_1,int *param_2,undefined8 param_3,long param_4,ulong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 *****pppppuVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  undefined8 *****pppppuVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 ****local_78;
  undefined8 ****local_70;
  long local_68;
  
  local_70 = (undefined8 *****)0x0;
  local_68 = 0;
  local_78 = &local_70;
  if (param_1 != 0) {
    piVar8 = param_2;
    pppppuVar11 = &local_70;
    pppppuVar9 = &local_70;
LAB_015a44ec:
    do {
      ppppuVar6 = *pppppuVar11;
      pppppuVar12 = pppppuVar11;
      while( true ) {
        if (ppppuVar6 == (undefined8 ****)0x0) {
                    /* try { // try from 015a44f4 to 015a44fb has its CatchHandler @ 015a46dc */
          ppppuVar6 = (undefined8 ****)FUN_0068b3fc(0x28);
          iVar5 = *piVar8;
          *ppppuVar6 = (undefined8 ***)0x0;
          ppppuVar6[1] = (undefined8 ***)0x0;
          ppppuVar6[2] = pppppuVar9;
          *(int *)((long)ppppuVar6 + 0x1c) = iVar5;
          *(undefined4 *)(ppppuVar6 + 4) = 0;
          *pppppuVar12 = ppppuVar6;
          ppppuVar4 = ppppuVar6;
          if ((undefined8 *****)*local_78 != (undefined8 *****)0x0) {
            ppppuVar4 = *pppppuVar12;
            local_78 = (undefined8 ****)*local_78;
          }
          FUN_0068b434(local_70,ppppuVar4);
          local_68 = local_68 + 1;
        }
        iVar5 = *(int *)(ppppuVar6 + 4);
        piVar8 = piVar8 + 1;
        if ((ulong)(long)iVar5 < param_5) {
          iVar5 = iVar5 + 1;
        }
        *(int *)(ppppuVar6 + 4) = iVar5;
        if (piVar8 == param_2 + param_1) {
          if (param_1 == 0) goto LAB_015a46a4;
          uVar7 = 0;
          iVar5 = 0;
          goto LAB_015a45b4;
        }
        pppppuVar11 = &local_70;
        pppppuVar9 = &local_70;
        if ((undefined8 *****)local_70 == (undefined8 *****)0x0) break;
        pppppuVar10 = (undefined8 *****)local_70;
        do {
          while (pppppuVar12 = pppppuVar10, pppppuVar9 = pppppuVar12,
                *(int *)((long)pppppuVar12 + 0x1c) <= *piVar8) {
            if (*piVar8 <= *(int *)((long)pppppuVar12 + 0x1c)) goto LAB_015a44ec;
            pppppuVar11 = pppppuVar12 + 1;
            pppppuVar10 = (undefined8 *****)*pppppuVar11;
            if ((undefined8 *****)*pppppuVar11 == (undefined8 *****)0x0) goto LAB_015a44ec;
          }
          pppppuVar11 = pppppuVar12;
          pppppuVar10 = (undefined8 *****)*pppppuVar12;
        } while ((undefined8 *****)*pppppuVar12 != (undefined8 *****)0x0);
        ppppuVar6 = *pppppuVar12;
      }
    } while( true );
  }
LAB_015a46a4:
  param_1 = 0;
  goto LAB_015a46a8;
LAB_015a45b4:
  do {
    pppppuVar9 = &local_70;
    pppppuVar11 = &local_70;
    if ((undefined8 *****)local_70 == (undefined8 *****)0x0) {
LAB_015a460c:
      pppppuVar10 = pppppuVar9;
      ppppuVar6 = *pppppuVar10;
      if (ppppuVar6 == (undefined8 ****)0x0) goto LAB_015a4630;
LAB_015a4614:
      iVar3 = *(int *)(ppppuVar6 + 4);
      if (0 < iVar3) goto LAB_015a468c;
LAB_015a458c:
      param_1 = param_1 - 1;
      puVar1 = (undefined8 *)(param_4 + param_1 * 0x20);
      param_2[uVar7] = param_2[param_1];
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar2 = (undefined8 *)(param_4 + uVar7 * 0x20);
      puVar2[1] = puVar1[1];
      *puVar2 = uVar15;
      puVar2[3] = uVar14;
      puVar2[2] = uVar13;
      uVar7 = (ulong)iVar5;
      if (param_1 <= uVar7) break;
      goto LAB_015a45b4;
    }
    pppppuVar12 = (undefined8 *****)local_70;
    do {
      while (pppppuVar10 = pppppuVar12, pppppuVar11 = pppppuVar10,
            *(int *)((long)pppppuVar10 + 0x1c) <= param_2[uVar7]) {
        if (param_2[uVar7] <= *(int *)((long)pppppuVar10 + 0x1c)) goto LAB_015a460c;
        pppppuVar9 = pppppuVar10 + 1;
        pppppuVar12 = (undefined8 *****)*pppppuVar9;
        if ((undefined8 *****)*pppppuVar9 == (undefined8 *****)0x0) goto LAB_015a460c;
      }
      pppppuVar9 = pppppuVar10;
      pppppuVar12 = (undefined8 *****)*pppppuVar10;
    } while ((undefined8 *****)*pppppuVar10 != (undefined8 *****)0x0);
    ppppuVar6 = *pppppuVar10;
    if (ppppuVar6 != (undefined8 ****)0x0) goto LAB_015a4614;
LAB_015a4630:
                    /* try { // try from 015a4630 to 015a4637 has its CatchHandler @ 015a46d8 */
    ppppuVar6 = (undefined8 ****)FUN_0068b3fc(0x28);
    iVar3 = param_2[uVar7];
    *ppppuVar6 = (undefined8 ***)0x0;
    ppppuVar6[1] = (undefined8 ***)0x0;
    ppppuVar6[2] = pppppuVar11;
    *(int *)((long)ppppuVar6 + 0x1c) = iVar3;
    *(undefined4 *)(ppppuVar6 + 4) = 0;
    *pppppuVar10 = ppppuVar6;
    ppppuVar4 = ppppuVar6;
    if ((undefined8 *****)*local_78 != (undefined8 *****)0x0) {
      ppppuVar4 = *pppppuVar10;
      local_78 = (undefined8 ****)*local_78;
    }
    FUN_0068b434(local_70,ppppuVar4);
    local_68 = local_68 + 1;
    iVar3 = *(int *)(ppppuVar6 + 4);
    if (iVar3 < 1) goto LAB_015a458c;
LAB_015a468c:
    *(int *)(ppppuVar6 + 4) = iVar3 + -1;
    iVar5 = iVar5 + 1;
    uVar7 = (ulong)iVar5;
  } while (uVar7 < param_1);
LAB_015a46a8:
  FUN_0068cfac(&local_78,local_70);
  return param_1;
}


// ==== 015a46f4  FUN_015a46f4  size=484

void FUN_015a46f4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint local_88 [2];
  char *local_80;
  long lStack_78;
  char *local_70;
  long lStack_68;
  
  if (2 < (*(uint *)(PTR_PTR_019a6168 + 0x10) & 0xf)) {
    FUN_006e48d0(PTR_PTR_019a6168,3,"Cloning LshDescriptorIndex with {} entries.",0x2b,
                 (*(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60)) * 0x8000000 >> 0x20);
  }
  lVar4 = FUN_0068b3fc(0xd8);
                    /* try { // try from 015a4768 to 015a476f has its CatchHandler @ 015a48d8 */
  FUN_015a30e4(lVar4,param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x60);
  lVar10 = *(long *)(param_2 + 0x48);
  lStack_78 = *(long *)(param_2 + 0x68) - lVar5 >> 5;
  lStack_68 = *(long *)(param_2 + 0x50) - lVar10 >> 2;
  if (lStack_78 == lStack_68) {
    if (*(long *)(param_2 + 0x68) != lVar5) {
      uVar7 = 0;
      while( true ) {
        puVar1 = (undefined8 *)(lVar5 + uVar7 * 0x20);
        lStack_78 = puVar1[1];
        local_80 = (char *)*puVar1;
        lStack_68 = puVar1[3];
        local_70 = (char *)puVar1[2];
                    /* try { // try from 015a47bc to 015a47c7 has its CatchHandler @ 015a48e0 */
        uVar3 = FUN_015a53c8(lVar4 + 0x40,&local_80,*(undefined4 *)(lVar10 + uVar7 * 4));
        if (((ulong)uVar3 < (ulong)(*(long *)(lVar4 + 0x68) - *(long *)(lVar4 + 0x60) >> 5)) &&
           (0 < *(int *)(lVar4 + 0x2c))) {
          uVar8 = 0;
          uVar9 = 0;
          do {
            lVar10 = *(long *)(lVar4 + 0x38);
            local_88[0] = uVar9 & 0xff | uVar3 << 8;
            uVar6 = ((ulong)(*(uint *)((long)&local_80 + (ulong)(uVar9 >> 1) * 4) >> (uVar8 & 0x10))
                    & 0xffff) >> ((ulong)*(uint *)(lVar4 + 0x30) & 0x3f);
                    /* try { // try from 015a482c to 015a4833 has its CatchHandler @ 015a48e4 */
            FUN_015a5810(*(long *)(lVar10 + 0xa80) + uVar6 * 0x10,local_88,lVar10 + 0x408);
            lVar5 = uVar6 * 2;
            uVar2 = uVar9 & 0x1f;
            uVar9 = uVar9 + 1;
            uVar8 = uVar8 + 0x10;
            *(ushort *)(*(long *)(lVar10 + 0xa88) + lVar5) =
                 *(ushort *)(*(long *)(lVar10 + 0xa88) + lVar5) | (ushort)(1 << (ulong)uVar2);
          } while ((int)uVar9 < *(int *)(lVar4 + 0x2c));
        }
        lVar5 = *(long *)(param_2 + 0x60);
        uVar7 = uVar7 + 1;
        if ((ulong)(*(long *)(param_2 + 0x68) - lVar5 >> 5) <= uVar7) break;
        lVar10 = *(long *)(param_2 + 0x48);
      }
    }
    *param_1 = lVar4;
    return;
  }
  local_80 = "features.size()";
  local_70 = "values.size()";
                    /* try { // try from 015a48bc to 015a48d7 has its CatchHandler @ 015a48e8 */
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("features.size() == values.size()",&local_80,&DAT_0040e0d9,0);
}


// ==== 015a4904  FUN_015a4904  size=272

void FUN_015a4904(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)param_1[0x17];
  *param_1 = (long)(PTR_DAT_019a6158 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0x18] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x14];
  if (pvVar2 != (void *)0x0) {
    param_1[0x15] = (long)pvVar2;
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0x11];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)puVar1[3];
    pvVar3 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      puVar1[4] = pvVar2;
      free(pvVar2);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar2 = (void *)param_1[0xf];
  param_1[0xf] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0xc];
  if (pvVar2 != (void *)0x0) {
    param_1[0xd] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[9];
  if (pvVar2 != (void *)0x0) {
    param_1[10] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[7];
  param_1[7] = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = *(void **)((long)pvVar2 + 0xa88);
  if (pvVar3 != (void *)0x0) {
    *(void **)((long)pvVar2 + 0xa90) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)((long)pvVar2 + 0xa80);
  *(undefined8 *)((long)pvVar2 + 0xa80) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar1 = (undefined8 *)*(void **)((long)pvVar2 + 0x458);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    *(long *)((long)pvVar2 + 0x410) = *(long *)((long)pvVar2 + 0x410) + 0x10008;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  free(pvVar2);
  return;
}


// ==== 015a4a14  FUN_015a4a14  size=24

void FUN_015a4a14(void *param_1)

{
  FUN_015a4904();
  free(param_1);
  return;
}


// ==== 015a4a2c  FUN_015a4a2c  size=744

void FUN_015a4a2c(int *param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined2 uVar8;
  uint uVar9;
  double dVar10;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  *param_1 = param_6;
  param_1[1] = param_3;
  dVar10 = log2((double)param_6);
  param_1[2] = (int)((double)(int)param_4 - dVar10);
  uVar3 = FUN_0068b3fc(0xaa0);
                    /* try { // try from 015a4a84 to 015a4a8f has its CatchHandler @ 015a4d28 */
  FUN_015a4e80(uVar3,param_6,param_3);
  *(undefined8 *)(param_1 + 4) = uVar3;
  iVar1 = *param_2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = iVar1;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 6);
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0xc);
  uVar3 = *(undefined8 *)(param_2 + 0xe);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x10);
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  lVar4 = *(long *)(param_2 + 0x12);
  *(long *)(param_1 + 0x18) = lVar4;
  lVar6 = *(long *)(param_2 + 0x14);
  *(long *)(param_1 + 0x1a) = lVar6;
  param_1[0x1c] = param_2[0x16];
  if (lVar6 != 0) {
    uVar7 = *(ulong *)(param_1 + 0x16);
    uVar5 = *(ulong *)(lVar4 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar5 = uVar7 - 1 & uVar5;
    }
    else if (uVar7 <= uVar5) {
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = uVar5 / uVar7;
      }
      uVar5 = uVar5 - uVar2 * uVar7;
    }
    *(int **)(*(long *)(param_1 + 0x14) + uVar5 * 8) = param_1 + 0x18;
    *(long *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
  }
                    /* try { // try from 015a4b60 to 015a4b6b has its CatchHandler @ 015a4d18 */
  FUN_015f8484(param_1 + 0x1e,param_4,param_5 + 1);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  if (0 < param_6) {
    uVar9 = CONCAT13(POPCOUNT((char)((uint)param_6 >> 0x18)),
                     CONCAT12(POPCOUNT((char)((uint)param_6 >> 0x10)),
                              CONCAT11(POPCOUNT((char)((uint)param_6 >> 8)),POPCOUNT((char)param_6))
                             ));
    uVar8 = NEON_uaddlv((ulong)uVar9,1);
    if (CONCAT22((short)(uVar9 >> 0x10),uVar8) < 2) {
      if (0xff < (int)param_4) {
        uStack_68 = (ulong)param_4;
        local_70 = "bitsPerHash";
        local_60 = "FeatureBits";
        uStack_58 = 0x100;
                    /* try { // try from 015a4c30 to 015a4c4b has its CatchHandler @ 015a4d40 */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("bitsPerHash < FeatureBits",&local_70,&DAT_0040e0d9,0);
      }
      iVar1 = 0;
      if (param_4 != 0) {
        iVar1 = 0x20 / (int)param_4;
      }
      uVar9 = 0x20 - iVar1 * param_4;
      if (uVar9 != 0) {
        uStack_68 = (ulong)uVar9;
        local_70 = "32 % bitsPerHash";
        local_60 = "0";
        uStack_58 = 0;
                    /* try { // try from 015a4c68 to 015a4c83 has its CatchHandler @ 015a4d3c */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("32 % bitsPerHash == 0",&local_70,&DAT_0040e0d9,0);
      }
      if (0x100 < (int)(param_1[1] * param_4)) {
        uStack_68 = (ulong)(param_1[1] * param_4);
        local_70 = "numTables_ * bitsPerHash";
        local_60 = "FeatureBits";
        uStack_58 = 0x100;
                    /* try { // try from 015a4ca4 to 015a4cbf has its CatchHandler @ 015a4d38 */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("numTables_ * bitsPerHash <= FeatureBits",&local_70,&DAT_0040e0d9,0);
      }
      if (-1 < param_5) {
        if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 0xe)) {
          return;
        }
                    /* try { // try from 015a4cf8 to 015a4d13 has its CatchHandler @ 015a4d14 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Not implemented for ViperLsh.",0x1d);
      }
      uStack_68 = (ulong)param_5;
      local_70 = "numProbes";
      local_60 = "0";
      uStack_58 = 0;
                    /* try { // try from 015a4cdc to 015a4cf7 has its CatchHandler @ 015a4d34 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("numProbes >= 0",&local_70,&DAT_0040e0d9,0);
    }
  }
                    /* try { // try from 015a4bf4 to 015a4c0f has its CatchHandler @ 015a4d44 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"hashRange > 0 && !(hashRange & (hashRange - 1))","Range must be power of 2.",0x19)
  ;
}


// ==== 015a4e80  FUN_015a4e80  size=308

void FUN_015a4e80(void *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  void *__s;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  memset(param_1,0,0x400);
  *(void **)((long)param_1 + 0x400) = param_1;
  *(undefined8 *)((long)param_1 + 0x410) = 0;
  *(undefined8 *)((long)param_1 + 0x408) = 0;
  *(undefined8 *)((long)param_1 + 0x420) = 0;
  *(undefined8 *)((long)param_1 + 0x418) = 0;
  *(undefined8 *)((long)param_1 + 0x430) = 0;
  *(undefined8 *)((long)param_1 + 0x428) = 0;
  *(undefined8 *)((long)param_1 + 0x440) = 0;
  *(undefined8 *)((long)param_1 + 0x438) = 0;
  *(undefined8 *)((long)param_1 + 0x450) = 0;
  *(undefined8 *)((long)param_1 + 0x448) = 0;
  *(undefined8 *)((long)param_1 + 0x460) = 0;
  *(undefined8 *)((long)param_1 + 0x458) = 0;
  *(undefined8 *)((long)param_1 + 0x470) = 0;
  *(undefined8 *)((long)param_1 + 0x468) = 0;
  FUN_015a5060((long)param_1 + 0x678);
  lVar3 = 0;
  uVar4 = 8;
  do {
    *(ulong *)((long)param_1 + lVar3 + 0x478) = uVar4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (uVar4 >> 2) * 0xe;
    lVar3 = lVar3 + 8;
    uVar4 = (SUB168(auVar1 * ZEXT816(0x4ec4ec4ec4ec4ec5),8) & 0xfffffffffffffffc) + 8 &
            0xfffffffffffffff8;
  } while (lVar3 != 0x200);
  *(uint *)((long)param_1 + 0xa78) = param_2;
                    /* try { // try from 015a4f18 to 015a4f1f has its CatchHandler @ 015a4fb4 */
  pvVar2 = (void *)thunk_FUN_0068b3fc((ulong)param_2 << 4);
  if (param_2 != 0) {
    memset(pvVar2,0,(ulong)param_2 << 4);
    *(void **)((long)param_1 + 0xa80) = pvVar2;
    *(undefined8 *)((long)param_1 + 0xa88) = 0;
    *(undefined8 *)((long)param_1 + 0xa98) = 0;
    *(undefined8 *)((long)param_1 + 0xa90) = 0;
    if (-1 < (int)param_2) {
      __n = (long)(int)param_2 << 1;
                    /* try { // try from 015a4f58 to 015a4f5f has its CatchHandler @ 015a4fec */
      __s = (void *)FUN_0068b3fc(__n);
      pvVar2 = (void *)((long)__s + (long)(int)param_2 * 2);
      *(void **)((long)param_1 + 0xa88) = __s;
      *(void **)((long)param_1 + 0xa98) = pvVar2;
      memset(__s,0,__n);
      *(void **)((long)param_1 + 0xa90) = pvVar2;
      return;
    }
                    /* try { // try from 015a4fac to 015a4fb3 has its CatchHandler @ 015a4fec */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8((long)param_1 + 0xa88);
  }
  *(void **)((long)param_1 + 0xa80) = pvVar2;
  *(undefined8 *)((long)param_1 + 0xa88) = 0;
  *(undefined8 *)((long)param_1 + 0xa98) = 0;
  *(undefined8 *)((long)param_1 + 0xa90) = 0;
  return;
}


// ==== 015a5060  FUN_015a5060  size=516

void FUN_015a5060(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  param_1[0x52] = 0;
  *(undefined4 *)(param_1 + 0x53) = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x55) = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = 0;
  *(undefined4 *)(param_1 + 0x5f) = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6a] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  param_1[0x70] = 0;
  *(undefined4 *)(param_1 + 0x71) = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  param_1[0x7a] = 0;
  *(undefined4 *)(param_1 + 0x7b) = 0;
  param_1[0x7c] = 0;
  *(undefined4 *)(param_1 + 0x7d) = 0;
  param_1[0x7e] = 0;
  *(undefined4 *)(param_1 + 0x7f) = 0;
  return;
}


// ==== 015a5264  FUN_015a5264  size=356

undefined8 FUN_015a5264(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  undefined8 *puVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  uVar14 = *(ulong *)(param_1 + 0x40);
  if (uVar14 == 0) {
    return 0;
  }
  cVar19 = POPCOUNT((char)(uVar14 >> 0x10));
  cVar20 = POPCOUNT((char)(uVar14 >> 0x18));
  uVar5 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                               CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                        CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                                 CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                          CONCAT13(cVar20,CONCAT12(cVar19,CONCAT11(
                                                  POPCOUNT((char)(uVar14 >> 8)),
                                                  POPCOUNT((char)uVar14)))))))),1);
  uVar3 = CONCAT13(cVar20,CONCAT12(cVar19,uVar5));
  uVar12 = (ulong)param_2;
  if (uVar3 < 2) {
    uVar15 = uVar14 - 1 & uVar12;
  }
  else {
    uVar15 = uVar12;
    if (uVar14 <= uVar12) {
      uVar15 = 0;
      if (uVar14 != 0) {
        uVar15 = uVar12 / uVar14;
      }
      uVar15 = uVar12 - uVar15 * uVar14;
    }
  }
  plVar16 = *(long **)(*(long *)(param_1 + 0x38) + uVar15 * 8);
  if (plVar16 == (long *)0x0) {
    return 0;
  }
  plVar16 = (long *)*plVar16;
  if (plVar16 == (long *)0x0) {
    return 0;
  }
  if (uVar3 < 2) {
    do {
      if (plVar16[1] == uVar12) {
        if ((int)plVar16[2] == param_2) {
LAB_015a5338:
          puVar13 = (uint *)plVar16[3];
          if (puVar13 == (uint *)plVar16[4]) {
            return 0;
          }
          do {
            if ((ulong)*puVar13 <
                (ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 5)) {
              puVar18 = *(undefined8 **)*param_3;
              puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)*puVar13 * 0x20);
              uVar7 = puVar1[1];
              uVar6 = *puVar1;
              uVar11 = puVar1[3];
              uVar10 = puVar1[2];
              uVar22 = puVar18[1];
              uVar21 = *puVar18;
              uVar24 = puVar18[3];
              uVar23 = puVar18[2];
              cVar20 = POPCOUNT((byte)((ulong)uVar23 >> 0x10) ^ (byte)((ulong)uVar10 >> 0x10));
              cVar19 = POPCOUNT((byte)((ulong)uVar21 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10));
              auVar8[1] = POPCOUNT((byte)((ulong)uVar23 >> 8) ^ (byte)((ulong)uVar10 >> 8));
              auVar8[0] = POPCOUNT((byte)uVar23 ^ (byte)uVar10);
              auVar8[2] = cVar20;
              auVar8[3] = POPCOUNT((byte)((ulong)uVar23 >> 0x18) ^ (byte)((ulong)uVar10 >> 0x18));
              auVar8[4] = POPCOUNT((byte)((ulong)uVar23 >> 0x20) ^ (byte)((ulong)uVar10 >> 0x20));
              auVar8[5] = POPCOUNT((byte)((ulong)uVar23 >> 0x28) ^ (byte)((ulong)uVar10 >> 0x28));
              auVar8[6] = POPCOUNT((byte)((ulong)uVar23 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30));
              auVar8[7] = POPCOUNT((byte)((ulong)uVar23 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38));
              auVar8[8] = POPCOUNT((byte)uVar24 ^ (byte)uVar11);
              auVar8[9] = POPCOUNT((byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar11 >> 8));
              auVar8[10] = POPCOUNT((byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar11 >> 0x10));
              auVar8[0xb] = POPCOUNT((byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar11 >> 0x18));
              auVar8[0xc] = POPCOUNT((byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar11 >> 0x20));
              auVar8[0xd] = POPCOUNT((byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar11 >> 0x28));
              auVar8[0xe] = POPCOUNT((byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30));
              auVar8[0xf] = POPCOUNT((byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38));
              uVar9 = NEON_uaddlv(auVar8,1);
              auVar4[1] = POPCOUNT((byte)((ulong)uVar21 >> 8) ^ (byte)((ulong)uVar6 >> 8));
              auVar4[0] = POPCOUNT((byte)uVar21 ^ (byte)uVar6);
              auVar4[2] = cVar19;
              auVar4[3] = POPCOUNT((byte)((ulong)uVar21 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18));
              auVar4[4] = POPCOUNT((byte)((ulong)uVar21 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20));
              auVar4[5] = POPCOUNT((byte)((ulong)uVar21 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28));
              auVar4[6] = POPCOUNT((byte)((ulong)uVar21 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30));
              auVar4[7] = POPCOUNT((byte)((ulong)uVar21 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38));
              auVar4[8] = POPCOUNT((byte)uVar22 ^ (byte)uVar7);
              auVar4[9] = POPCOUNT((byte)((ulong)uVar22 >> 8) ^ (byte)((ulong)uVar7 >> 8));
              auVar4[10] = POPCOUNT((byte)((ulong)uVar22 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10));
              auVar4[0xb] = POPCOUNT((byte)((ulong)uVar22 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18));
              auVar4[0xc] = POPCOUNT((byte)((ulong)uVar22 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20));
              auVar4[0xd] = POPCOUNT((byte)((ulong)uVar22 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28));
              auVar4[0xe] = POPCOUNT((byte)((ulong)uVar22 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30));
              auVar4[0xf] = POPCOUNT((byte)((ulong)uVar22 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38));
              uVar5 = NEON_uaddlv(auVar4,1);
              if ((CONCAT12(cVar20,uVar9) & 0xffff) + (CONCAT12(cVar19,uVar5) & 0xffff) <=
                  *(uint *)(param_3 + 1)) {
                return 1;
              }
            }
            puVar13 = puVar13 + 1;
          } while ((uint *)plVar16[4] != puVar13);
          return 0;
        }
      }
      else if ((plVar16[1] & uVar14 - 1) != uVar15) {
        return 0;
      }
      plVar16 = (long *)*plVar16;
      if (plVar16 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    uVar17 = plVar16[1];
    if (uVar17 == uVar12) {
      if ((int)plVar16[2] == param_2) goto LAB_015a5338;
    }
    else {
      if (uVar14 <= uVar17) {
        uVar2 = 0;
        if (uVar14 != 0) {
          uVar2 = uVar17 / uVar14;
        }
        uVar17 = uVar17 - uVar2 * uVar14;
      }
      if (uVar17 != uVar15) {
        return 0;
      }
    }
    plVar16 = (long *)*plVar16;
    if (plVar16 == (long *)0x0) {
      return 0;
    }
  } while( true );
}


// ==== 015a53c8  FUN_015a53c8  size=288

undefined4 FUN_015a53c8(int *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined4 local_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined4 local_28;
  undefined4 local_24;
  
  local_40 = &local_44;
  uStack_38 = 1;
  uVar4 = (undefined4)((ulong)(*(long *)(param_1 + 10) - *(long *)(param_1 + 8)) >> 5);
  local_44 = uVar4;
  local_28 = uVar4;
  local_24 = param_3;
  auVar8 = FUN_015a54e8(param_1 + 0xe,&local_24,&local_24,&local_40);
  lVar2 = auVar8._0_8_;
  if ((auVar8 & (undefined1  [16])0xff) == (undefined1  [16])0x0) {
    puVar3 = *(undefined4 **)(lVar2 + 0x20);
    if ((ulong)(long)*param_1 < (ulong)((long)puVar3 - *(long *)(lVar2 + 0x18) >> 2)) {
      return 0xffffffff;
    }
    if (puVar3 == *(undefined4 **)(lVar2 + 0x28)) {
      FUN_006c160c((long *)(lVar2 + 0x18),&local_28);
    }
    else {
      *puVar3 = uVar4;
      *(undefined4 **)(lVar2 + 0x20) = puVar3 + 1;
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 10);
  if (puVar1 == *(undefined8 **)(param_1 + 0xc)) {
    FUN_007a4828(param_1 + 8,param_2);
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 != *(undefined4 **)(param_1 + 6)) goto LAB_015a5450;
  }
  else {
    uVar7 = *param_2;
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    puVar1[1] = param_2[1];
    *puVar1 = uVar7;
    puVar1[3] = uVar6;
    puVar1[2] = uVar5;
    *(undefined8 **)(param_1 + 10) = puVar1 + 4;
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 != *(undefined4 **)(param_1 + 6)) {
LAB_015a5450:
      *puVar3 = local_24;
      *(undefined4 **)(param_1 + 4) = puVar3 + 1;
      return local_28;
    }
  }
  FUN_006c160c(param_1 + 2,&local_24);
  return local_28;
}


// ==== 015a54e8  FUN_015a54e8  size=600

long * FUN_015a54e8(long *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  iVar1 = *param_2;
  uVar8 = (ulong)iVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_015a556c:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (*(int *)(plVar6 + 2) == iVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_015a556c;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if ((int)plVar6[2] == iVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 015a55b0 to 015a55bb has its CatchHandler @ 015a575c */
  FUN_015a5770(plVar6 + 2,param_3,param_4);
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 015a5664 to 015a566b has its CatchHandler @ 015a5740 */
    FUN_0076c588(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x015a56d4;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x015a56d4;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_015a55f0;
LAB_015a568c:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_015a5718;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x015a56d4:
    if (plVar3 == (long *)0x0) goto LAB_015a568c;
LAB_015a55f0:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_015a5718:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 015a5770  FUN_015a5770  size=128

void FUN_015a5770(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  void *__src;
  ulong uVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = *param_2;
  __src = (void *)*param_3;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    if (uVar1 >> 0x3e != 0) {
                    /* try { // try from 015a57e8 to 015a57ef has its CatchHandler @ 015a57f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 2);
    }
    __n = uVar1 * 4;
                    /* try { // try from 015a57a8 to 015a57af has its CatchHandler @ 015a57f0 */
    __dest = (void *)FUN_0068b3fc(__n);
    *(void **)(param_1 + 2) = __dest;
    *(void **)(param_1 + 4) = __dest;
    *(void **)(param_1 + 6) = (void *)((long)__dest + __n);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
      __dest = (void *)((long)__dest + __n);
    }
    *(void **)(param_1 + 4) = __dest;
  }
  return;
}


// ==== 015a5810  FUN_015a5810  size=336

void FUN_015a5810(ushort *param_1,undefined4 *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  
  uVar3 = *param_1;
  uVar5 = (ulong)uVar3;
  if (uVar5 < 2) {
    *param_1 = (ushort)(uVar5 + 1);
    *(undefined4 *)(param_1 + 2 + uVar5 * 2) = *param_2;
    if (uVar3 != 0) {
      uVar4 = FUN_015a5960(param_3,param_1 + 2,uVar5 + 1,4);
      *(undefined8 *)(param_1 + 2) = uVar4;
      param_1[6] = 4;
    }
    return;
  }
  if ((uint)param_1[6] <= (uint)uVar3) {
    uVar1 = ((uint)param_1[6] * 0xe) / 0xd + 2;
    uVar2 = uVar1 & 0x3fffe;
    if (uVar2 < 0x4001) {
      param_1[6] = (ushort)uVar2;
      uVar4 = FUN_015a5960(param_3,*(undefined8 *)(param_1 + 2),uVar5,uVar1 & 0xfffe);
      uVar3 = *param_1;
      puVar6 = *(undefined8 **)(param_1 + 2);
      lVar9 = 0;
      piVar8 = (int *)(param_3 + 0x278);
      do {
        if (*(long *)(param_3 + 0x70 + lVar9) == (ulong)uVar3 * 4) {
          if ((puVar6 != (undefined8 *)0x0) && (((ulong)puVar6 & 7) == 0)) {
            *puVar6 = *(undefined8 *)(piVar8 + -2);
            *(undefined8 **)(piVar8 + -2) = puVar6;
            *piVar8 = *piVar8 + 1;
            plVar7 = (long *)(param_3 + 0x58);
            goto LAB_015a5908;
          }
          break;
        }
        lVar9 = lVar9 + 8;
        piVar8 = piVar8 + 4;
      } while (lVar9 != 0x200);
      plVar7 = (long *)(param_3 + 0x60);
LAB_015a5908:
      *plVar7 = *plVar7 + (ulong)uVar3 * 4;
      uVar5 = (ulong)*param_1;
      *(undefined8 *)(param_1 + 2) = uVar4;
    }
    else {
      uVar5 = (ulong)(uVar3 - 1);
    }
  }
  *param_1 = (short)uVar5 + 1;
  *(undefined4 *)(*(long *)(param_1 + 2) + (uVar5 & 0xffff) * 4) = *param_2;
  return;
}


// ==== 015a5960  FUN_015a5960  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015a5960(long *param_1,void *param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  lVar5 = 0;
  uStack_58 = param_4 * 4;
  plVar4 = param_1 + 0x4f;
  do {
    if (*(ulong *)((long)param_1 + lVar5 + 0x70) == uStack_58) {
      plVar3 = (long *)plVar4[-1];
      if (plVar3 != (long *)0x0) {
        plVar4[-1] = *plVar3;
        *(int *)plVar4 = (int)*plVar4 + -1;
        param_1[0xb] = param_1[0xb] + param_4 * -4;
        plVar4 = param_1 + 0xd;
        goto LAB_015a5a70;
      }
      break;
    }
    lVar5 = lVar5 + 8;
    plVar4 = plVar4 + 2;
  } while (lVar5 != 0x200);
  if (0x10000 < uStack_58) {
    local_60 = "size";
    local_50 = "BlockSize";
    uStack_48 = 0x10000;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("size <= BlockSize",&local_60,"Cannot allocate chunks larger than BlockSize.",0x2d)
    ;
  }
  uVar6 = param_1[2];
  if (uVar6 < uStack_58) {
    *param_1 = *param_1 + 0x10008;
    plVar3 = (long *)malloc(0x10008);
    lVar2 = _UNK_00413178;
    lVar1 = _DAT_00413170;
    *plVar3 = param_1[10];
    param_1[10] = (long)plVar3;
    lVar5 = param_1[5] + uVar6;
    plVar3 = plVar3 + 1;
    uVar6 = 0x10000;
    param_1[5] = lVar5;
    param_1[3] = param_1[3] + 0x10008;
    param_1[8] = param_1[8] + lVar2;
    param_1[7] = param_1[7] + lVar1;
  }
  else {
    plVar3 = (long *)param_1[9];
  }
  param_1[9] = (long)plVar3 + uStack_58;
  plVar4 = param_1 + 4;
  param_1[2] = uVar6 + param_4 * -4;
LAB_015a5a70:
  *plVar4 = *plVar4 + uStack_58;
  memcpy(plVar3,param_2,param_3 << 2);
  return;
}


// ==== 015a5ad4  FUN_015a5ad4  size=668

void FUN_015a5ad4(undefined4 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *__ptr;
  undefined4 uVar1;
  ulong uVar2;
  void *pvVar3;
  void *__ptr_00;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  void **local_d0;
  long local_c8;
  void *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  
  lVar7 = *(long *)(param_1 + 8);
  lVar8 = *(long *)(param_1 + 10);
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  uVar6 = lVar8 - lVar7;
  if (uVar6 != 0) {
    if ((long)uVar6 < 0) {
                    /* try { // try from 015a5d68 to 015a5d6f has its CatchHandler @ 015a5d70 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 015a5b1c to 015a5b1f has its CatchHandler @ 015a5d70 */
    local_68 = (void *)FUN_0068b3fc(uVar6 >> 3);
    pvVar3 = (void *)((long)local_68 + ((long)uVar6 >> 5) * 4);
    uVar4 = uVar6;
    if (0 < (long)uVar6) {
      uVar4 = 1;
    }
    uVar2 = lVar7 - lVar8;
    if (lVar7 - lVar8 <= (long)uVar6) {
      uVar2 = uVar6;
    }
    local_58 = pvVar3;
    memset(local_68,0xff,uVar4 * (uVar2 >> 5) * 4);
    local_60 = pvVar3;
  }
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  pvStack_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_c8 = CONCAT44(local_c8._4_4_,*param_1);
  local_70 = 0x3f800000;
  uVar1 = *param_1;
  if (uVar6 != 0) {
    uVar4 = uVar6;
    if (0 < (long)uVar6) {
      uVar4 = 1;
    }
    uVar2 = lVar7 - lVar8;
    if (lVar7 - lVar8 <= (long)uVar6) {
      uVar2 = uVar6;
    }
    uVar4 = uVar4 * (uVar2 >> 5);
    lVar7 = 0;
    uVar6 = 0;
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    do {
                    /* try { // try from 015a5bd0 to 015a5bef has its CatchHandler @ 015a5d98 */
      uVar2 = (*(code *)((undefined8 *)*param_2)[1])
                        (*(undefined4 *)(*(long *)(param_1 + 2) + uVar6 * 4),*(undefined8 *)*param_2
                        );
      if ((uVar2 & 1) == 0) {
        uVar1 = FUN_015a53c8(&local_c8,*(long *)(param_1 + 8) + lVar7,
                             *(undefined4 *)(*(long *)(param_1 + 2) + uVar6 * 4));
        *(undefined4 *)((long)local_68 + uVar6 * 4) = uVar1;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (uVar4 != uVar6);
    uVar1 = (undefined4)local_c8;
  }
  *param_1 = uVar1;
  pvVar3 = *(void **)(param_1 + 2);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 4) = pvVar3;
    free(pvVar3);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  *(void **)(param_1 + 4) = pvStack_b8;
  *(void **)(param_1 + 2) = local_c0;
  *(undefined8 *)(param_1 + 6) = local_b0;
  local_c0 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  local_b0 = 0;
  pvVar3 = *(void **)(param_1 + 8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 10) = pvVar3;
    free(pvVar3);
    *(long *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
  }
  *(void **)(param_1 + 10) = pvStack_a0;
  *(void **)(param_1 + 8) = local_a8;
  *(undefined8 *)(param_1 + 0xc) = uStack_98;
  local_a8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  uStack_98 = 0;
  FUN_015a5e30(param_1 + 0xe,&local_90);
  pvVar3 = local_90;
  __ptr = (undefined8 *)local_80;
  while (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)__ptr[3];
    pvVar5 = (void *)*__ptr;
    local_90 = pvVar3;
    if (__ptr_00 != (void *)0x0) {
      __ptr[4] = __ptr_00;
      free(__ptr_00);
    }
    free(__ptr);
    pvVar3 = local_90;
    __ptr = (undefined8 *)pvVar5;
  }
  local_90 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if (local_a8 != (void *)0x0) {
    pvStack_a0 = local_a8;
    free(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  local_d0 = &local_68;
  if (*(int *)(param_3 + 0xa78) != 0) {
    lVar8 = 0;
    lVar7 = 0;
    uVar6 = 0;
    do {
      local_c8 = lVar8 + *(long *)(param_3 + 0xa80);
                    /* try { // try from 015a5cf0 to 015a5cfb has its CatchHandler @ 015a5d88 */
      local_c0 = (void *)(param_3 + 0x408);
      FUN_015a5f30(&local_d0,&local_c8,*(long *)(param_3 + 0xa88) + lVar7);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 2;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < *(uint *)(param_3 + 0xa78));
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 015a5e30  FUN_015a5e30  size=256

void FUN_015a5e30(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  
  if (param_1[3] != 0) {
    __ptr = (undefined8 *)param_1[2];
    while (__ptr != (undefined8 *)0x0) {
      pvVar2 = (void *)__ptr[3];
      pvVar7 = (void *)*__ptr;
      if (pvVar2 != (void *)0x0) {
        __ptr[4] = pvVar2;
        free(pvVar2);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar7;
    }
    lVar3 = param_1[1];
    param_1[2] = 0;
    if (lVar3 != 0) {
      lVar4 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
    }
    param_1[3] = 0;
  }
  lVar3 = *param_2;
  *param_2 = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = lVar3;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  param_1[1] = param_2[1];
  lVar4 = param_2[3];
  param_2[1] = 0;
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  lVar3 = param_2[2];
  param_1[2] = lVar3;
  if (lVar4 != 0) {
    uVar6 = param_1[1];
    uVar5 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar5 = uVar6 - 1 & uVar5;
    }
    else if (uVar6 <= uVar5) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar5 / uVar6;
      }
      uVar5 = uVar5 - uVar1 * uVar6;
    }
    *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 015a5f30  FUN_015a5f30  size=348

void FUN_015a5f30(undefined8 *param_1,long *param_2,ushort *param_3)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  undefined8 *__src;
  
  uVar3 = *(ushort *)*param_2;
  uVar4 = (uint)uVar3;
  *param_3 = 0;
  if (uVar3 != 0) {
    uVar5 = 0;
    do {
      while( true ) {
        puVar9 = (ushort *)*param_2 + 2;
        if (1 < *(ushort *)*param_2) {
          puVar9 = *(ushort **)puVar9;
        }
        iVar2 = *(int *)(*(long *)*param_1 +
                        ((ulong)(*(uint *)(puVar9 + (ulong)uVar5 * 2) >> 6) & 0x3fffffc));
        uVar10 = (ulong)uVar5;
        if (-1 < iVar2) break;
        uVar4 = uVar4 - 1;
        *(undefined4 *)(puVar9 + uVar10 * 2) = *(undefined4 *)(puVar9 + (ulong)uVar4 * 2);
        if (uVar4 <= uVar5) goto LAB_015a5fdc;
      }
      *(uint *)(puVar9 + uVar10 * 2) = *(uint *)(puVar9 + (ulong)uVar5 * 2) & 0xff | iVar2 << 8;
      uVar5 = uVar5 + 1;
      puVar9 = (ushort *)*param_2 + 2;
      if (1 < *(ushort *)*param_2) {
        puVar9 = *(ushort **)puVar9;
      }
      *param_3 = *param_3 | (ushort)(1 << (ulong)((byte)puVar9[uVar10 * 2] & 0x1f));
    } while (uVar5 < uVar4);
  }
LAB_015a5fdc:
  puVar9 = (ushort *)*param_2;
  lVar1 = param_2[1];
  uVar3 = *puVar9;
  *puVar9 = (ushort)uVar4;
  if (((uVar4 & 0xffff) < 2) && (1 < uVar3)) {
    __src = *(undefined8 **)(puVar9 + 2);
    uVar3 = puVar9[6];
    memcpy(puVar9 + 2,__src,(ulong)(uVar4 << 2) & 0x3fffc);
    lVar8 = 0;
    piVar6 = (int *)(lVar1 + 0x278);
    do {
      if (*(long *)(lVar1 + 0x70 + lVar8) == (ulong)uVar3 * 4) {
        if ((__src != (undefined8 *)0x0) && (((ulong)__src & 7) == 0)) {
          *__src = *(undefined8 *)(piVar6 + -2);
          *(undefined8 **)(piVar6 + -2) = __src;
          *piVar6 = *piVar6 + 1;
          plVar7 = (long *)(lVar1 + 0x58);
          goto LAB_015a6054;
        }
        break;
      }
      lVar8 = lVar8 + 8;
      piVar6 = piVar6 + 4;
    } while (lVar8 != 0x200);
    plVar7 = (long *)(lVar1 + 0x60);
LAB_015a6054:
    *plVar7 = *plVar7 + (ulong)uVar3 * 4;
  }
  return;
}


// ==== 015a608c  FUN_015a608c  size=668

void FUN_015a608c(undefined4 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *__ptr;
  undefined4 uVar1;
  ulong uVar2;
  void *pvVar3;
  void *__ptr_00;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  void **local_d0;
  long local_c8;
  void *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  
  lVar7 = *(long *)(param_1 + 8);
  lVar8 = *(long *)(param_1 + 10);
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  uVar6 = lVar8 - lVar7;
  if (uVar6 != 0) {
    if ((long)uVar6 < 0) {
                    /* try { // try from 015a6320 to 015a6327 has its CatchHandler @ 015a6328 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 015a60d4 to 015a60d7 has its CatchHandler @ 015a6328 */
    local_68 = (void *)FUN_0068b3fc(uVar6 >> 3);
    pvVar3 = (void *)((long)local_68 + ((long)uVar6 >> 5) * 4);
    uVar4 = uVar6;
    if (0 < (long)uVar6) {
      uVar4 = 1;
    }
    uVar2 = lVar7 - lVar8;
    if (lVar7 - lVar8 <= (long)uVar6) {
      uVar2 = uVar6;
    }
    local_58 = pvVar3;
    memset(local_68,0xff,uVar4 * (uVar2 >> 5) * 4);
    local_60 = pvVar3;
  }
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  pvStack_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_c8 = CONCAT44(local_c8._4_4_,*param_1);
  local_70 = 0x3f800000;
  uVar1 = *param_1;
  if (uVar6 != 0) {
    uVar4 = uVar6;
    if (0 < (long)uVar6) {
      uVar4 = 1;
    }
    uVar2 = lVar7 - lVar8;
    if (lVar7 - lVar8 <= (long)uVar6) {
      uVar2 = uVar6;
    }
    uVar4 = uVar4 * (uVar2 >> 5);
    lVar7 = 0;
    uVar6 = 0;
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    do {
                    /* try { // try from 015a6188 to 015a61a7 has its CatchHandler @ 015a6350 */
      uVar2 = (*(code *)((undefined8 *)*param_2)[1])
                        (*(undefined4 *)(*(long *)(param_1 + 2) + uVar6 * 4),*(undefined8 *)*param_2
                        );
      if ((uVar2 & 1) == 0) {
        uVar1 = FUN_015a53c8(&local_c8,*(long *)(param_1 + 8) + lVar7,
                             *(undefined4 *)(*(long *)(param_1 + 2) + uVar6 * 4));
        *(undefined4 *)((long)local_68 + uVar6 * 4) = uVar1;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (uVar4 != uVar6);
    uVar1 = (undefined4)local_c8;
  }
  *param_1 = uVar1;
  pvVar3 = *(void **)(param_1 + 2);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 4) = pvVar3;
    free(pvVar3);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  *(void **)(param_1 + 4) = pvStack_b8;
  *(void **)(param_1 + 2) = local_c0;
  *(undefined8 *)(param_1 + 6) = local_b0;
  local_c0 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  local_b0 = 0;
  pvVar3 = *(void **)(param_1 + 8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 10) = pvVar3;
    free(pvVar3);
    *(long *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
  }
  *(void **)(param_1 + 10) = pvStack_a0;
  *(void **)(param_1 + 8) = local_a8;
  *(undefined8 *)(param_1 + 0xc) = uStack_98;
  local_a8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  uStack_98 = 0;
  FUN_015a5e30(param_1 + 0xe,&local_90);
  pvVar3 = local_90;
  __ptr = (undefined8 *)local_80;
  while (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)__ptr[3];
    pvVar5 = (void *)*__ptr;
    local_90 = pvVar3;
    if (__ptr_00 != (void *)0x0) {
      __ptr[4] = __ptr_00;
      free(__ptr_00);
    }
    free(__ptr);
    pvVar3 = local_90;
    __ptr = (undefined8 *)pvVar5;
  }
  local_90 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if (local_a8 != (void *)0x0) {
    pvStack_a0 = local_a8;
    free(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  local_d0 = &local_68;
  if (*(int *)(param_3 + 0xa78) != 0) {
    lVar8 = 0;
    lVar7 = 0;
    uVar6 = 0;
    do {
      local_c8 = lVar8 + *(long *)(param_3 + 0xa80);
                    /* try { // try from 015a62a8 to 015a62b3 has its CatchHandler @ 015a6340 */
      local_c0 = (void *)(param_3 + 0x408);
      FUN_015a5f30(&local_d0,&local_c8,*(long *)(param_3 + 0xa88) + lVar7);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 2;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < *(uint *)(param_3 + 0xa78));
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


