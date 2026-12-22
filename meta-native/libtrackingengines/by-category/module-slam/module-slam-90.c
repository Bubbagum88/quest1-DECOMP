// module-slam part 90 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00abfeb8  FUN_00abfeb8  [none]
//   00ac06d0  FUN_00ac06d0  [none]
//   00ac0ee0  FUN_00ac0ee0  [none]
//   00ac1198  FUN_00ac1198  [none]
//   00ac1ca0  FUN_00ac1ca0  [none]
//   00ac1dd0  FUN_00ac1dd0  [none]
//   00ac1e50  FUN_00ac1e50  [none]
//   00ac1ed0  FUN_00ac1ed0  [none]
//   00ac235c  FUN_00ac235c  [none]
//   00ac24ac  FUN_00ac24ac  [none]
//   00ac267c  FUN_00ac267c  [none]
//   00ac2b90  FUN_00ac2b90  [none]
//   00ac2d1c  FUN_00ac2d1c  [none]
//   00ac3cb8  FUN_00ac3cb8  [none]
//   00ac3d38  FUN_00ac3d38  [none]
//   00ac4888  FUN_00ac4888  [none]
//   00ac4980  FUN_00ac4980  [none]
//   00ac4a10  FUN_00ac4a10  [none]
//   00ac4bcc  FUN_00ac4bcc  [none]
//   00ac781c  FUN_00ac781c  [none]
//   00ac7ff4  FUN_00ac7ff4  [none]
//   00ac8504  FUN_00ac8504  [none]
//   00ac8510  FUN_00ac8510  [none]
//   00ac8864  FUN_00ac8864  [none]
//   00ac8bc8  FUN_00ac8bc8  [none]
//   00aca058  FUN_00aca058  [none]
//   00aca774  FUN_00aca774  [none]

// ==== 00abfeb8  FUN_00abfeb8  size=2072

void FUN_00abfeb8(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 byte param_7)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  size_t sVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  int *piVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 local_68;
  
  puVar24 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar2 - (long)puVar24 != -8) {
    lVar17 = *(long *)(param_6 + 8);
    iVar5 = **(int **)(param_3 + 0x20);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((puVar24 != (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) {
      if (puVar24 != puVar2) {
        do {
          local_68 = *puVar24;
          lVar11 = FUN_009bdf20(param_1 + 0x68,&local_68);
          puVar20 = *(undefined8 **)(param_2 + 8);
          puVar3 = *(undefined8 **)(param_2 + 0x10);
          if ((long)puVar3 - (long)puVar20 == -8) goto LAB_00ac06cc;
          iVar10 = *(int *)(lVar11 + 0x18) - *(int *)(param_1 + 0xa8);
          iVar8 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar10 + iVar5) * 4);
          if ((puVar20 == (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) goto LAB_00ac06cc;
          if (puVar20 != puVar3) {
            iVar10 = **(int **)(param_3 + 8) + iVar10 * 6;
            iVar9 = **(int **)(param_3 + 8) + *(int *)(lVar11 + 0x18) * 6 +
                    *(int *)(param_1 + 0xa8) * -6;
            do {
              local_68 = *puVar20;
              lVar11 = FUN_009bdf20(param_2 + 0x68,&local_68);
              iVar27 = *(int *)(lVar11 + 0x18);
              iVar26 = *(int *)(param_2 + 0xa8);
              iVar28 = *(int *)(*(long *)(param_4 + 0x38) + (long)((iVar27 - iVar26) + iVar6) * 4);
              iVar7 = **(int **)(param_4 + 8);
              if ((iVar28 <= iVar8) || ((param_7 & 1) == 0)) {
                plVar18 = *(long **)(lVar17 + 0x20);
                if (iVar8 < iVar28) {
                  plVar18 = (long *)(*plVar18 + (long)iVar28 * 0x20);
                  piVar15 = (int *)*plVar18;
                  piVar4 = (int *)plVar18[1];
                  lVar11 = (long)piVar4 - (long)piVar15;
                  if (lVar11 != 0) {
                    uVar21 = lVar11 >> 4;
                    piVar19 = piVar15;
                    do {
                      uVar22 = uVar21 >> 1;
                      piVar15 = piVar19 + uVar22 * 4 + 4;
                      uVar21 = uVar21 + ~uVar22;
                      if (iVar8 <= piVar19[uVar22 * 4]) {
                        piVar15 = piVar19;
                        uVar21 = uVar22;
                      }
                      piVar19 = piVar15;
                    } while (uVar21 != 0);
                  }
                  if ((piVar15 != piVar4) && (*piVar15 == iVar8)) {
LAB_00ac0114:
                    lVar11 = *(long *)(piVar15 + 2);
                    if (lVar11 != 0) {
                      if ((iVar8 == iVar28) && ((param_7 & 1) != 0)) {
                        piVar15 = (int *)param_5[1];
                        lVar23 = 0;
                        lVar25 = 1;
                        do {
                          lVar29 = 0;
                          iVar28 = iVar10 + (int)lVar23;
                          do {
                            while( true ) {
                              uVar32 = *(undefined8 *)(lVar11 + lVar29 * 8);
                              iVar30 = iVar7 + iVar27 * 6 + iVar26 * -6 + (int)lVar29;
                              if (piVar15 < (int *)param_5[2]) break;
                              pvVar13 = (void *)*param_5;
                              sVar14 = (long)piVar15 - (long)pvVar13;
                              lVar31 = (long)sVar14 >> 4;
                              uVar21 = lVar31 + 1;
                              if (uVar21 >> 0x3c != 0) {
LAB_00ac06c4:
                    /* WARNING: Subroutine does not return */
                                FUN_01914ba8(param_5);
                              }
                              lVar16 = param_5[2] - (long)pvVar13;
                              uVar22 = lVar16 >> 3;
                              if (uVar21 <= uVar22) {
                                uVar21 = uVar22;
                              }
                              if (0x7fffffffffffffe < (ulong)(lVar16 >> 4)) {
                                uVar21 = 0xfffffffffffffff;
                              }
                              if (uVar21 == 0) {
                                lVar12 = 0;
                                lVar16 = lVar31;
                              }
                              else {
                                lVar12 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                pvVar13 = (void *)*param_5;
                                sVar14 = param_5[1] - (long)pvVar13;
                                lVar16 = (long)sVar14 >> 4;
                              }
                              piVar4 = (int *)(lVar12 + lVar31 * 0x10);
                              *piVar4 = iVar28;
                              piVar4[1] = iVar30;
                              *(undefined8 *)(piVar4 + 2) = uVar32;
                              if (0 < (long)sVar14) {
                                memcpy(piVar4 + lVar16 * -4,pvVar13,sVar14);
                              }
                              piVar15 = piVar4 + 4;
                              *param_5 = (long)(piVar4 + lVar16 * -4);
                              param_5[1] = (long)piVar15;
                              param_5[2] = lVar12 + uVar21 * 0x10;
                              lVar29 = lVar29 + 1;
                              if (lVar25 == lVar29) goto LAB_00ac014c;
                            }
                            *piVar15 = iVar28;
                            piVar15[1] = iVar30;
                            *(undefined8 *)(piVar15 + 2) = uVar32;
                            piVar15 = piVar15 + 4;
                            param_5[1] = (long)piVar15;
                            lVar29 = lVar29 + 1;
                          } while (lVar25 != lVar29);
LAB_00ac014c:
                          lVar23 = lVar23 + 1;
                          lVar25 = lVar25 + 1;
                          lVar11 = lVar11 + 0x30;
                        } while (lVar23 != 6);
                      }
                      else {
                        iVar30 = iVar7 + (iVar27 - iVar26) * 6;
                        piVar15 = (int *)param_5[1];
                        bVar1 = iVar10 < iVar30 & param_7;
                        if (iVar8 < iVar28) {
                          if (bVar1 == 0) {
                            lVar23 = 0;
                            do {
                              lVar25 = 0;
                              iVar30 = iVar10 + (int)lVar23;
                              iVar28 = iVar7 + iVar27 * 6 + iVar26 * -6;
                              do {
                                while( true ) {
                                  uVar32 = *(undefined8 *)(lVar11 + lVar25);
                                  if (piVar15 < (int *)param_5[2]) break;
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = (long)piVar15 - (long)pvVar13;
                                  lVar29 = (long)sVar14 >> 4;
                                  uVar21 = lVar29 + 1;
                                  if (uVar21 >> 0x3c != 0) goto LAB_00ac06c4;
                                  lVar31 = param_5[2] - (long)pvVar13;
                                  uVar22 = lVar31 >> 3;
                                  if (uVar21 <= uVar22) {
                                    uVar21 = uVar22;
                                  }
                                  if (0x7fffffffffffffe < (ulong)(lVar31 >> 4)) {
                                    uVar21 = 0xfffffffffffffff;
                                  }
                                  if (uVar21 == 0) {
                                    lVar16 = 0;
                                    lVar31 = lVar29;
                                  }
                                  else {
                                    lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                    pvVar13 = (void *)*param_5;
                                    sVar14 = param_5[1] - (long)pvVar13;
                                    lVar31 = (long)sVar14 >> 4;
                                  }
                                  piVar4 = (int *)(lVar16 + lVar29 * 0x10);
                                  *piVar4 = iVar30;
                                  piVar4[1] = iVar28;
                                  *(undefined8 *)(piVar4 + 2) = uVar32;
                                  if (0 < (long)sVar14) {
                                    memcpy(piVar4 + lVar31 * -4,pvVar13,sVar14);
                                  }
                                  piVar15 = piVar4 + 4;
                                  *param_5 = (long)(piVar4 + lVar31 * -4);
                                  param_5[1] = (long)piVar15;
                                  param_5[2] = lVar16 + uVar21 * 0x10;
                                  lVar25 = lVar25 + 0x30;
                                  iVar28 = iVar28 + 1;
                                  if (lVar25 == 0x120) goto LAB_00ac0494;
                                }
                                *piVar15 = iVar30;
                                piVar15[1] = iVar28;
                                *(undefined8 *)(piVar15 + 2) = uVar32;
                                piVar15 = piVar15 + 4;
                                param_5[1] = (long)piVar15;
                                lVar25 = lVar25 + 0x30;
                                iVar28 = iVar28 + 1;
                              } while (lVar25 != 0x120);
LAB_00ac0494:
                              lVar23 = lVar23 + 1;
                              lVar11 = lVar11 + 8;
                            } while (lVar23 != 6);
                          }
                          else {
                            lVar23 = 0;
                            do {
                              lVar25 = 0;
                              iVar27 = iVar30 + (int)lVar23;
                              do {
                                while( true ) {
                                  uVar32 = *(undefined8 *)(lVar11 + lVar25 * 8);
                                  iVar26 = iVar9 + (int)lVar25;
                                  if (piVar15 < (int *)param_5[2]) break;
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = (long)piVar15 - (long)pvVar13;
                                  lVar29 = (long)sVar14 >> 4;
                                  uVar21 = lVar29 + 1;
                                  if (uVar21 >> 0x3c != 0) goto LAB_00ac06c4;
                                  lVar31 = param_5[2] - (long)pvVar13;
                                  uVar22 = lVar31 >> 3;
                                  if (uVar21 <= uVar22) {
                                    uVar21 = uVar22;
                                  }
                                  if (0x7fffffffffffffe < (ulong)(lVar31 >> 4)) {
                                    uVar21 = 0xfffffffffffffff;
                                  }
                                  if (uVar21 == 0) {
                                    lVar16 = 0;
                                    lVar31 = lVar29;
                                  }
                                  else {
                                    lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                    pvVar13 = (void *)*param_5;
                                    sVar14 = param_5[1] - (long)pvVar13;
                                    lVar31 = (long)sVar14 >> 4;
                                  }
                                  piVar4 = (int *)(lVar16 + lVar29 * 0x10);
                                  *piVar4 = iVar27;
                                  piVar4[1] = iVar26;
                                  *(undefined8 *)(piVar4 + 2) = uVar32;
                                  if (0 < (long)sVar14) {
                                    memcpy(piVar4 + lVar31 * -4,pvVar13,sVar14);
                                  }
                                  piVar15 = piVar4 + 4;
                                  *param_5 = (long)(piVar4 + lVar31 * -4);
                                  param_5[1] = (long)piVar15;
                                  param_5[2] = lVar16 + uVar21 * 0x10;
                                  lVar25 = lVar25 + 1;
                                  if (lVar25 == 6) goto LAB_00ac027c;
                                }
                                *piVar15 = iVar27;
                                piVar15[1] = iVar26;
                                *(undefined8 *)(piVar15 + 2) = uVar32;
                                piVar15 = piVar15 + 4;
                                param_5[1] = (long)piVar15;
                                lVar25 = lVar25 + 1;
                              } while (lVar25 != 6);
LAB_00ac027c:
                              lVar23 = lVar23 + 1;
                              lVar11 = lVar11 + 0x30;
                            } while (lVar23 != 6);
                          }
                        }
                        else if (bVar1 == 0) {
                          lVar23 = 0;
                          do {
                            lVar25 = 0;
                            iVar28 = iVar10 + (int)lVar23;
                            do {
                              while( true ) {
                                uVar32 = *(undefined8 *)(lVar11 + lVar25 * 8);
                                iVar30 = iVar7 + iVar27 * 6 + iVar26 * -6 + (int)lVar25;
                                if (piVar15 < (int *)param_5[2]) break;
                                pvVar13 = (void *)*param_5;
                                sVar14 = (long)piVar15 - (long)pvVar13;
                                lVar29 = (long)sVar14 >> 4;
                                uVar21 = lVar29 + 1;
                                if (uVar21 >> 0x3c != 0) goto LAB_00ac06c4;
                                lVar31 = param_5[2] - (long)pvVar13;
                                uVar22 = lVar31 >> 3;
                                if (uVar21 <= uVar22) {
                                  uVar21 = uVar22;
                                }
                                if (0x7fffffffffffffe < (ulong)(lVar31 >> 4)) {
                                  uVar21 = 0xfffffffffffffff;
                                }
                                if (uVar21 == 0) {
                                  lVar16 = 0;
                                  lVar31 = lVar29;
                                }
                                else {
                                  lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = param_5[1] - (long)pvVar13;
                                  lVar31 = (long)sVar14 >> 4;
                                }
                                piVar4 = (int *)(lVar16 + lVar29 * 0x10);
                                *piVar4 = iVar28;
                                piVar4[1] = iVar30;
                                *(undefined8 *)(piVar4 + 2) = uVar32;
                                if (0 < (long)sVar14) {
                                  memcpy(piVar4 + lVar31 * -4,pvVar13,sVar14);
                                }
                                piVar15 = piVar4 + 4;
                                *param_5 = (long)(piVar4 + lVar31 * -4);
                                param_5[1] = (long)piVar15;
                                param_5[2] = lVar16 + uVar21 * 0x10;
                                lVar25 = lVar25 + 1;
                                if (lVar25 == 6) goto LAB_00ac05a8;
                              }
                              *piVar15 = iVar28;
                              piVar15[1] = iVar30;
                              *(undefined8 *)(piVar15 + 2) = uVar32;
                              piVar15 = piVar15 + 4;
                              param_5[1] = (long)piVar15;
                              lVar25 = lVar25 + 1;
                            } while (lVar25 != 6);
LAB_00ac05a8:
                            lVar23 = lVar23 + 1;
                            lVar11 = lVar11 + 0x30;
                          } while (lVar23 != 6);
                        }
                        else {
                          lVar23 = 0;
                          do {
                            lVar25 = 0;
                            iVar26 = iVar30 + (int)lVar23;
                            iVar27 = iVar9;
                            do {
                              while( true ) {
                                uVar32 = *(undefined8 *)(lVar11 + lVar25);
                                if (piVar15 < (int *)param_5[2]) break;
                                pvVar13 = (void *)*param_5;
                                sVar14 = (long)piVar15 - (long)pvVar13;
                                lVar29 = (long)sVar14 >> 4;
                                uVar21 = lVar29 + 1;
                                if (uVar21 >> 0x3c != 0) goto LAB_00ac06c4;
                                lVar31 = param_5[2] - (long)pvVar13;
                                uVar22 = lVar31 >> 3;
                                if (uVar21 <= uVar22) {
                                  uVar21 = uVar22;
                                }
                                if (0x7fffffffffffffe < (ulong)(lVar31 >> 4)) {
                                  uVar21 = 0xfffffffffffffff;
                                }
                                if (uVar21 == 0) {
                                  lVar16 = 0;
                                  lVar31 = lVar29;
                                }
                                else {
                                  lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = param_5[1] - (long)pvVar13;
                                  lVar31 = (long)sVar14 >> 4;
                                }
                                piVar4 = (int *)(lVar16 + lVar29 * 0x10);
                                *piVar4 = iVar26;
                                piVar4[1] = iVar27;
                                *(undefined8 *)(piVar4 + 2) = uVar32;
                                if (0 < (long)sVar14) {
                                  memcpy(piVar4 + lVar31 * -4,pvVar13,sVar14);
                                }
                                piVar15 = piVar4 + 4;
                                *param_5 = (long)(piVar4 + lVar31 * -4);
                                param_5[1] = (long)piVar15;
                                param_5[2] = lVar16 + uVar21 * 0x10;
                                lVar25 = lVar25 + 0x30;
                                iVar27 = iVar27 + 1;
                                if (lVar25 == 0x120) goto LAB_00ac0380;
                              }
                              *piVar15 = iVar26;
                              piVar15[1] = iVar27;
                              *(undefined8 *)(piVar15 + 2) = uVar32;
                              piVar15 = piVar15 + 4;
                              param_5[1] = (long)piVar15;
                              lVar25 = lVar25 + 0x30;
                              iVar27 = iVar27 + 1;
                            } while (lVar25 != 0x120);
LAB_00ac0380:
                            lVar23 = lVar23 + 1;
                            lVar11 = lVar11 + 8;
                          } while (lVar23 != 6);
                        }
                      }
                    }
                  }
                }
                else {
                  plVar18 = (long *)(*plVar18 + (long)iVar8 * 0x20);
                  piVar15 = (int *)*plVar18;
                  piVar4 = (int *)plVar18[1];
                  lVar11 = (long)piVar4 - (long)piVar15;
                  if (lVar11 != 0) {
                    uVar21 = lVar11 >> 4;
                    piVar19 = piVar15;
                    do {
                      uVar22 = uVar21 >> 1;
                      piVar15 = piVar19 + uVar22 * 4 + 4;
                      uVar21 = uVar21 + ~uVar22;
                      if (iVar28 <= piVar19[uVar22 * 4]) {
                        piVar15 = piVar19;
                        uVar21 = uVar22;
                      }
                      piVar19 = piVar15;
                    } while (uVar21 != 0);
                  }
                  if ((piVar15 != piVar4) && (*piVar15 == iVar28)) goto LAB_00ac0114;
                }
              }
              puVar20 = puVar20 + 1;
            } while (puVar20 != puVar3);
          }
          puVar24 = puVar24 + 1;
        } while (puVar24 != puVar2);
      }
      return;
    }
  }
LAB_00ac06cc:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ac06d0  FUN_00ac06d0  size=2000

void FUN_00ac06d0(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 uint param_7,uint param_8)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  char **ppcVar13;
  int *piVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long *plVar22;
  int iVar23;
  long *plVar24;
  long lVar25;
  char *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  long local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined1 auStack_b8 [8];
  char **local_b0;
  undefined8 **local_a8;
  undefined1 *puStack_a0;
  char **local_98;
  char *apcStack_90 [2];
  long local_80;
  undefined8 *local_78 [2];
  undefined8 local_68;
  
  plVar24 = *(long **)(param_1 + 8);
  plVar3 = *(long **)(param_1 + 0x10);
  if ((long)plVar3 - (long)plVar24 != -8) {
    lVar19 = *(long *)(param_6 + 8);
    iVar5 = **(int **)(param_3 + 0x20);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((plVar24 != (long *)0x0) || (plVar3 == (long *)0x0)) {
      if (plVar24 != plVar3) {
        do {
          if (*(char *)*plVar24 == '\0') {
            local_108 = (char *)*plVar24;
            lVar10 = FUN_009bdf20(param_1 + 0x68,&local_108);
            plVar22 = *(long **)(param_2 + 8);
            plVar4 = *(long **)(param_2 + 0x10);
            if ((long)plVar4 - (long)plVar22 == -8) goto LAB_00ac0e9c;
            lVar10 = (long)*(int *)(lVar10 + 0x18) - (long)*(int *)(param_1 + 0xa8);
            iVar7 = *(int *)(*(long *)(param_3 + 0x38) + (long)((int)lVar10 + iVar5) * 4);
            lVar25 = (long)iVar7;
            if ((plVar22 == (long *)0x0) && (plVar4 != (long *)0x0)) goto LAB_00ac0e9c;
            if (plVar22 != plVar4) {
              lVar10 = (long)**(int **)(param_3 + 8) + lVar10 * 6;
              do {
                if (*(char *)*plVar22 == '\0') {
                  local_108 = (char *)*plVar22;
                  lVar11 = FUN_009bdf20(param_2 + 0x68,&local_108);
                  lVar11 = (long)*(int *)(lVar11 + 0x18) - (long)*(int *)(param_2 + 0xa8);
                  iVar8 = *(int *)(*(long *)(param_4 + 0x38) + (long)((int)lVar11 + iVar6) * 4);
                  if ((iVar8 <= iVar7) || ((param_7 & 1) == 0)) {
                    lVar11 = (long)**(int **)(param_4 + 8) + lVar11 * 6;
                    iVar23 = (int)lVar11;
                    if ((param_8 & 1) == 0) {
                      lStack_c8 = (long)iVar23;
                      uStack_f8 = 6;
                      local_100 = 6;
                      local_108 = (char *)(*param_5 + lVar10 * 8 + param_5[1] * lStack_c8 * 8);
                      local_e0 = param_5[2];
                      local_c0 = param_5[1];
                      local_f0 = *param_5;
                      piVar12 = *(int **)(**(long **)(lVar19 + 0x20) + lVar25 * 0x20);
                      lVar11 = **(long **)(lVar19 + 0x20) + lVar25 * 0x20;
                      if (*(char *)(*(long *)(lVar19 + 0x10) + 2) == '\0') {
                        piVar16 = piVar12;
                        do {
                          piVar12 = piVar16;
                          if (piVar12 == *(int **)(lVar11 + 8)) goto LAB_00ac07f0;
                          piVar16 = piVar12 + 4;
                        } while (*piVar12 != iVar8);
LAB_00ac0994:
                        ppcVar13 = *(char ***)(piVar12 + 2);
                        local_d0 = lVar10;
                        if (ppcVar13 == (char **)0x0) goto LAB_00ac07f0;
                      }
                      else {
                        piVar16 = *(int **)(lVar11 + 8);
                        lVar11 = (long)piVar16 - (long)piVar12;
                        if (lVar11 != 0) {
                          uVar18 = lVar11 >> 4;
                          piVar14 = piVar12;
                          do {
                            uVar20 = uVar18 >> 1;
                            piVar12 = piVar14 + uVar20 * 4 + 4;
                            uVar18 = uVar18 + ~uVar20;
                            if (iVar8 <= piVar14[uVar20 * 4]) {
                              piVar12 = piVar14;
                              uVar18 = uVar20;
                            }
                            piVar14 = piVar12;
                          } while (uVar18 != 0);
                        }
                        if ((piVar12 != piVar16) && (*piVar12 == iVar8)) goto LAB_00ac0994;
LAB_00ac07f0:
                        local_d0 = lVar10;
                        ppcVar13 = (char **)FUN_009b9c7c(*(long *)(lVar19 + 0x10),iVar7,iVar8);
                      }
                      local_b0 = ppcVar13;
                      FUN_00ab9af0(&local_b0,&local_108,local_78);
                    }
                    else if (iVar7 < iVar8) {
                      plVar1 = (long *)(**(long **)(lVar19 + 0x20) + (long)iVar8 * 0x20);
                      piVar12 = (int *)*plVar1;
                      piVar16 = (int *)plVar1[1];
                      lVar9 = (long)piVar16 - (long)piVar12;
                      if (lVar9 != 0) {
                        uVar18 = lVar9 >> 4;
                        piVar14 = piVar12;
                        do {
                          uVar20 = uVar18 >> 1;
                          piVar12 = piVar14 + uVar20 * 4 + 4;
                          uVar18 = uVar18 + ~uVar20;
                          if (iVar7 <= piVar14[uVar20 * 4]) {
                            piVar12 = piVar14;
                            uVar18 = uVar20;
                          }
                          piVar14 = piVar12;
                        } while (uVar18 != 0);
                      }
                      if ((piVar12 != piVar16) && (*piVar12 == iVar7)) {
LAB_00ac09f0:
                        puVar15 = *(undefined8 **)(piVar12 + 2);
                        if (puVar15 != (undefined8 *)0x0) {
                          if (iVar7 < iVar8) {
                            lStack_c8 = (long)iVar23;
                            local_108 = (char *)(*param_5 + lVar10 * 8 + param_5[1] * lStack_c8 * 8)
                            ;
                            uStack_f8 = 6;
                            local_100 = 6;
                            local_e0 = param_5[2];
                            local_c0 = param_5[1];
                            local_f0 = *param_5;
                            local_68 = 6;
                            local_b0 = apcStack_90;
                            local_a8 = local_78;
                            puStack_a0 = auStack_b8;
                            local_98 = &local_108;
                            local_d0 = lVar10;
                            apcStack_90[0] = local_108;
                            local_80 = local_c0;
                            local_78[0] = puVar15;
                            FUN_00ab993c(&local_b0);
                          }
                          else {
                            lVar9 = param_5[1];
                            puVar17 = (undefined8 *)(*param_5 + lVar10 * 8 + lVar9 * lVar11 * 8);
                            *puVar17 = *puVar15;
                            puVar21 = puVar17 + lVar9;
                            puVar17[1] = puVar15[6];
                            puVar17[2] = puVar15[0xc];
                            puVar17[3] = puVar15[0x12];
                            puVar17[4] = puVar15[0x18];
                            puVar17[5] = puVar15[0x1e];
                            *puVar21 = puVar15[1];
                            puVar21[1] = puVar15[7];
                            puVar21[2] = puVar15[0xd];
                            puVar21[3] = puVar15[0x13];
                            puVar21[4] = puVar15[0x19];
                            puVar21[5] = puVar15[0x1f];
                            puVar21 = puVar17 + lVar9 * 2;
                            *puVar21 = puVar15[2];
                            *(undefined8 *)((long)puVar17 + (lVar9 << 4 | 8U)) = puVar15[8];
                            puVar21[2] = puVar15[0xe];
                            puVar21[3] = puVar15[0x14];
                            puVar21[4] = puVar15[0x1a];
                            puVar21[5] = puVar15[0x20];
                            puVar21 = puVar17 + lVar9 * 3;
                            *puVar21 = puVar15[3];
                            puVar21[1] = puVar15[9];
                            puVar21[2] = puVar15[0xf];
                            puVar21[3] = puVar15[0x15];
                            puVar21[4] = puVar15[0x1b];
                            puVar21[5] = puVar15[0x21];
                            puVar21 = puVar17 + lVar9 * 4;
                            *puVar21 = puVar15[4];
                            *(undefined8 *)((long)puVar17 + (lVar9 << 5 | 8U)) = puVar15[10];
                            *(undefined8 *)((long)puVar17 + (lVar9 << 5 | 0x10U)) = puVar15[0x10];
                            *(undefined8 *)((long)puVar17 + (lVar9 << 5 | 0x18U)) = puVar15[0x16];
                            puVar21[4] = puVar15[0x1c];
                            puVar21[5] = puVar15[0x22];
                            puVar17 = puVar17 + lVar9 * 5;
                            *puVar17 = puVar15[5];
                            puVar17[1] = puVar15[0xb];
                            puVar17[2] = puVar15[0x11];
                            puVar17[3] = puVar15[0x17];
                            puVar17[4] = puVar15[0x1d];
                            puVar17[5] = puVar15[0x23];
                          }
                          if ((iVar8 < iVar7) && ((param_7 & 1) != 0)) {
                            lVar11 = param_5[1];
                            puVar15 = (undefined8 *)(*param_5 + lVar10 * 8 + lVar11 * iVar23 * 8);
                            puVar17 = (undefined8 *)
                                      (*param_5 + (long)iVar23 * 8 + lVar11 * lVar10 * 8);
                            *puVar17 = *puVar15;
                            puVar17[1] = puVar15[lVar11];
                            puVar17[2] = puVar15[lVar11 * 2];
                            uVar18 = lVar11 << 4 | 8;
                            puVar17[3] = puVar15[lVar11 * 3];
                            puVar17[4] = puVar15[lVar11 * 4];
                            uVar20 = lVar11 << 5 | 8;
                            puVar17[5] = puVar15[lVar11 * 5];
                            puVar17[lVar11] = puVar15[1];
                            puVar17[lVar11 + 1] = puVar15[lVar11 + 1];
                            puVar17[lVar11 + 2] = *(undefined8 *)((long)puVar15 + uVar18);
                            puVar17[lVar11 + 3] = puVar15[lVar11 * 3 + 1];
                            puVar17[lVar11 + 4] = *(undefined8 *)((long)puVar15 + uVar20);
                            puVar17[lVar11 + 5] = puVar15[lVar11 * 5 + 1];
                            puVar17[lVar11 * 2] = puVar15[2];
                            *(undefined8 *)((long)puVar17 + uVar18) = puVar15[lVar11 + 2];
                            puVar17[lVar11 * 2 + 2] = puVar15[lVar11 * 2 + 2];
                            uVar18 = lVar11 << 5 | 0x10;
                            puVar17[lVar11 * 2 + 3] = puVar15[lVar11 * 3 + 2];
                            puVar17[lVar11 * 2 + 4] = *(undefined8 *)((long)puVar15 + uVar18);
                            puVar17[lVar11 * 2 + 5] = puVar15[lVar11 * 5 + 2];
                            puVar17[lVar11 * 3] = puVar15[3];
                            puVar17[lVar11 * 3 + 1] = puVar15[lVar11 + 3];
                            puVar17[lVar11 * 3 + 2] = puVar15[lVar11 * 2 + 3];
                            uVar2 = lVar11 << 5 | 0x18;
                            puVar17[lVar11 * 3 + 3] = puVar15[lVar11 * 3 + 3];
                            puVar17[lVar11 * 3 + 4] = *(undefined8 *)((long)puVar15 + uVar2);
                            puVar17[lVar11 * 3 + 5] = puVar15[lVar11 * 5 + 3];
                            puVar17[lVar11 * 4] = puVar15[4];
                            *(undefined8 *)((long)puVar17 + uVar20) = puVar15[lVar11 + 4];
                            *(undefined8 *)((long)puVar17 + uVar18) = puVar15[lVar11 * 2 + 4];
                            *(undefined8 *)((long)puVar17 + uVar2) = puVar15[lVar11 * 3 + 4];
                            puVar17[lVar11 * 4 + 4] = puVar15[lVar11 * 4 + 4];
                            puVar17[lVar11 * 4 + 5] = puVar15[lVar11 * 5 + 4];
                            puVar17[lVar11 * 5] = puVar15[5];
                            puVar17[lVar11 * 5 + 1] = puVar15[lVar11 + 5];
                            puVar17[lVar11 * 5 + 2] = puVar15[lVar11 * 2 + 5];
                            puVar17[lVar11 * 5 + 3] = puVar15[lVar11 * 3 + 5];
                            puVar17[lVar11 * 5 + 4] = puVar15[lVar11 * 4 + 5];
                            puVar17[lVar11 * 5 + 5] = puVar15[lVar11 * 5 + 5];
                          }
                        }
                      }
                    }
                    else {
                      plVar1 = (long *)(**(long **)(lVar19 + 0x20) + lVar25 * 0x20);
                      piVar12 = (int *)*plVar1;
                      piVar16 = (int *)plVar1[1];
                      lVar9 = (long)piVar16 - (long)piVar12;
                      if (lVar9 != 0) {
                        uVar18 = lVar9 >> 4;
                        piVar14 = piVar12;
                        do {
                          uVar20 = uVar18 >> 1;
                          piVar12 = piVar14 + uVar20 * 4 + 4;
                          uVar18 = uVar18 + ~uVar20;
                          if (iVar8 <= piVar14[uVar20 * 4]) {
                            piVar12 = piVar14;
                            uVar18 = uVar20;
                          }
                          piVar14 = piVar12;
                        } while (uVar18 != 0);
                      }
                      if ((piVar12 != piVar16) && (*piVar12 == iVar8)) goto LAB_00ac09f0;
                    }
                  }
                }
                plVar22 = plVar22 + 1;
              } while (plVar22 != plVar4);
            }
          }
          plVar24 = plVar24 + 1;
        } while (plVar24 != plVar3);
      }
      if ((param_8 & 1) == 0) {
        lVar19 = *(long *)(lVar19 + 0x10);
        if (*(char *)(lVar19 + 2) == '\0') {
          puVar17 = *(undefined8 **)(lVar19 + 0x20);
          for (puVar15 = *(undefined8 **)(lVar19 + 0x18); puVar15 != puVar17; puVar15 = puVar15 + 4)
          {
            FUN_009b3d50(*puVar15,puVar15[1],&local_108);
          }
          puVar17 = *(undefined8 **)(lVar19 + 0x40);
          for (puVar15 = *(undefined8 **)(lVar19 + 0x38); puVar15 != puVar17; puVar15 = puVar15 + 4)
          {
            FUN_009b3d50(*puVar15,puVar15[1],&local_108);
          }
        }
        *(undefined1 *)(lVar19 + 2) = 1;
      }
      return;
    }
  }
LAB_00ac0e9c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ac0ee0  FUN_00ac0ee0  size=668

void FUN_00ac0ee0(undefined4 *param_1,long param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  undefined8 local_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  int local_78 [2];
  int local_70;
  undefined4 local_6c;
  int local_68 [2];
  
  iVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  puVar5 = PTR_DAT_0199b510;
  piVar9 = (int *)(*(long *)(param_2 + 0x360) + (long)iVar7 * 0xc0 + 0x40);
  if (((*PTR_DAT_0199b518 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199b518), iVar8 != 0)) {
    *(undefined4 *)puVar5 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199b518);
  }
  puVar6 = PTR_PTR_0199c0c8;
  local_68[0] = *piVar9;
  if (local_68[0] != *(int *)puVar5) {
    plVar1 = (long *)(param_2 + 0x380);
    if ((param_3 & 1) == 0) {
      do {
        iVar7 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))(plVar1,local_68);
        FUN_00cb7e38(&local_70,param_2,*(long *)(param_2 + 0x3d8) + (long)iVar7 * 0x40);
        if (local_70 != -1) {
          lVar10 = *(long *)(param_2 + 0x3d8) + (long)iVar7 * 0x40;
          *(int *)(lVar10 + 0x30) = local_70;
          *(undefined4 *)(lVar10 + 0x34) = local_6c;
        }
        piVar9 = (int *)(*(long *)(param_2 + 0x3c0) + (long)*piVar9 * 4);
        local_68[0] = *piVar9;
      } while (local_68[0] != *(int *)puVar5);
    }
    else {
      do {
        iVar8 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))(plVar1,local_68);
        lVar10 = (long)iVar8;
        FUN_00cb7e38(&local_70,param_2,*(long *)(param_2 + 0x3d8) + lVar10 * 0x40);
        if (local_70 != -1) {
          lVar2 = *(long *)(param_2 + 0x3d8) + lVar10 * 0x40;
          *(int *)(lVar2 + 0x30) = local_70;
          *(undefined4 *)(lVar2 + 0x34) = local_6c;
          local_90 = *(ulong *)(*(long *)(param_2 + 0x3d8) + lVar10 * 0x40 + 0x30);
          local_78[0] = FUN_00cb812c(param_2,&local_90,
                                     *(long *)(param_2 + 0x360) + (long)iVar7 * 0xc0);
          if ((local_78[0] == -1) && ((puVar6[0x10] & 0xf) != 0)) {
            local_98 = *(undefined8 *)(*(long *)(param_2 + 0x3d8) + lVar10 * 0x40 + 0x30);
            FUN_00cbeed8(&local_90,param_2,&local_98);
            uVar3 = local_90 >> 1 & 0x7f;
            pvVar4 = (void *)((ulong)&local_90 | 1);
            if ((local_90 & 1) != 0) {
              uVar3 = local_88;
              pvVar4 = local_80;
            }
                    /* try { // try from 00ac112c to 00ac113f has its CatchHandler @ 00ac117c */
            FUN_0069cf20(puVar6,1,
                         "Reverse graphEdge should exist from in-memory node {} to new loaded node!!"
                         ,0x4a,pvVar4,uVar3);
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
          }
          iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,local_78);
          lVar10 = *(long *)(param_2 + 0x3d8) + (long)iVar8 * 0x40;
          *(undefined4 *)(lVar10 + 0x30) = *param_1;
          *(undefined4 *)(lVar10 + 0x34) = param_1[1];
        }
        piVar9 = (int *)(*(long *)(param_2 + 0x3c0) + (long)*piVar9 * 4);
        local_68[0] = *piVar9;
      } while (local_68[0] != *(int *)puVar5);
    }
  }
  return;
}


// ==== 00ac1198  FUN_00ac1198  size=2588

void FUN_00ac1198(undefined8 param_1,long param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *****pppppuVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined8 *****pppppuVar12;
  code *pcVar13;
  undefined8 ******ppppppuVar14;
  undefined8 *****pppppuVar15;
  long lVar16;
  ulong *puVar17;
  undefined8 ******ppppppuVar18;
  undefined8 ******ppppppuVar19;
  uint *puVar20;
  undefined8 uVar21;
  undefined8 ******ppppppuVar22;
  undefined8 *puVar23;
  undefined8 ****ppppuVar24;
  undefined8 ****ppppuVar25;
  long local_1b0;
  undefined8 *****local_1a8;
  undefined8 *****local_1a0;
  long local_198;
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
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  local_1a0 = (undefined8 ******)0x0;
  local_198 = 0;
  puVar20 = (uint *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0x9c);
  local_1a8 = &local_1a0;
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199ab28), iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab30 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  plVar1 = (long *)(param_2 + 0x1e0);
  while( true ) {
    if ((*puVar20 == *(uint *)PTR_DAT_0199ab30) && (puVar20[1] == *(uint *)(PTR_DAT_0199ab30 + 4)))
    break;
                    /* try { // try from 00ac1294 to 00ac1347 has its CatchHandler @ 00ac1bf0 */
    local_f0 = *puVar20;
    uStack_ec = puVar20[1];
    iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
    puVar23 = (undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150);
    ppppppuVar14 = &local_1a0;
    ppppppuVar22 = &local_1a0;
    if ((undefined8 ******)local_1a0 != (undefined8 ******)0x0) {
      pppppuVar12 = (undefined8 *****)*puVar23;
      pppppuVar15 = *(undefined8 ******)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 8);
      ppppppuVar18 = (undefined8 ******)local_1a0;
      do {
        while( true ) {
          ppppppuVar14 = ppppppuVar18;
          pppppuVar4 = ppppppuVar14[4];
          bVar7 = pppppuVar15 < ppppppuVar14[5];
          if (pppppuVar12 != pppppuVar4) {
            bVar7 = pppppuVar12 < pppppuVar4;
          }
          if (!bVar7) break;
          ppppppuVar18 = (undefined8 ******)*ppppppuVar14;
          ppppppuVar22 = ppppppuVar14;
          if ((undefined8 ******)*ppppppuVar14 == (undefined8 ******)0x0) {
            pppppuVar12 = *ppppppuVar14;
            goto joined_r0x00ac133c;
          }
        }
        bVar7 = ppppppuVar14[5] < pppppuVar15;
        if (pppppuVar12 != pppppuVar4) {
          bVar7 = pppppuVar4 < pppppuVar12;
        }
        if (!bVar7) break;
        ppppppuVar22 = ppppppuVar14 + 1;
        ppppppuVar18 = (undefined8 ******)*ppppppuVar22;
      } while ((undefined8 ******)*ppppppuVar22 != (undefined8 ******)0x0);
    }
    pppppuVar12 = *ppppppuVar22;
joined_r0x00ac133c:
    if (pppppuVar12 == (undefined8 *****)0x0) {
      pppppuVar12 = (undefined8 *****)FUN_0068b3fc(0x38);
      ppppuVar25 = (undefined8 ****)puVar23[1];
      ppppuVar24 = (undefined8 ****)*puVar23;
      pppppuVar12[6] = (undefined8 ****)0xffffffffffffffff;
      *pppppuVar12 = (undefined8 ****)0x0;
      pppppuVar12[1] = (undefined8 ****)0x0;
      pppppuVar12[2] = ppppppuVar14;
      pppppuVar12[5] = ppppuVar25;
      pppppuVar12[4] = ppppuVar24;
      *ppppppuVar22 = pppppuVar12;
      pppppuVar15 = pppppuVar12;
      if ((undefined8 ******)*local_1a8 != (undefined8 ******)0x0) {
        pppppuVar15 = *ppppppuVar22;
        local_1a8 = (undefined8 *****)*local_1a8;
      }
      FUN_0068b434(local_1a0,pppppuVar15);
      local_198 = local_198 + 1;
    }
    pppppuVar12[6] = (undefined8 ****)CONCAT44(uStack_ec,local_f0);
    puVar20 = (uint *)(*(long *)(param_2 + 0x238) + (long)(int)*puVar20 * 8);
  }
                    /* try { // try from 00ac13a8 to 00ac13af has its CatchHandler @ 00ac1bc0 */
  iVar9 = (**(code **)(*plVar1 + 0x30))
                    (plVar1,*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0xa8);
  puVar6 = PTR_DAT_0199b7a8;
  puVar20 = (uint *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x110);
  if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b7b0), iVar9 != 0)) {
    *(undefined8 *)puVar6 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199b7b0);
  }
  plVar2 = (long *)(param_2 + 0x3f0);
  while( true ) {
    if ((*puVar20 == *(uint *)puVar6) && (puVar20[1] == *(uint *)(puVar6 + 4))) break;
                    /* try { // try from 00ac1418 to 00ac1423 has its CatchHandler @ 00ac1be4 */
    local_f0 = *puVar20;
    uStack_ec = puVar20[1];
    iVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_f0);
                    /* try { // try from 00ac1430 to 00ac143b has its CatchHandler @ 00ac1be8 */
    FUN_00cb7f38(&local_140,param_2,*(long *)(param_2 + 0x460) + (long)iVar9 * 0x120);
    if (local_140 != 0xffffffff) {
      lVar16 = *(long *)(param_2 + 0x460) + (long)iVar9 * 0x120;
      *(uint *)(lVar16 + 0x30) = local_140;
      *(uint *)(lVar16 + 0x34) = uStack_13c;
    }
    puVar20 = (uint *)(*(long *)(param_2 + 0x448) + (long)(int)*puVar20 * 8);
  }
  puVar20 = (uint *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ab28), iVar8 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab30 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  plVar3 = (long *)(param_2 + 0x478);
  while( true ) {
    if ((*puVar20 == *(uint *)PTR_DAT_0199ab30) && (puVar20[1] == *(uint *)(PTR_DAT_0199ab30 + 4)))
    break;
                    /* try { // try from 00ac14d4 to 00ac14df has its CatchHandler @ 00ac1be0 */
    local_f0 = *puVar20;
    uStack_ec = puVar20[1];
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
    if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 00ac1500 to 00ac152b has its CatchHandler @ 00ac1bec */
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
      iVar8 = (**(code **)(*plVar3 + 0x30))
                        (plVar3,*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x11c);
                    /* try { // try from 00ac1538 to 00ac1543 has its CatchHandler @ 00ac1bdc */
      FUN_00cb7f38(&local_140,param_2,*(long *)(param_2 + 0x4b8) + (long)iVar8 * 400);
      if (local_140 != 0xffffffff) {
        lVar16 = *(long *)(param_2 + 0x4b8) + (long)iVar8 * 400;
        *(uint *)(lVar16 + 0x30) = local_140;
        *(uint *)(lVar16 + 0x34) = uStack_13c;
      }
    }
    puVar20 = (uint *)(*(long *)(param_2 + 0x238) + (long)(int)*puVar20 * 8);
  }
  if ((param_3 & 1) == 0) goto LAB_00ac1adc;
                    /* try { // try from 00ac1578 to 00ac15cb has its CatchHandler @ 00ac1bbc */
  uVar10 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar11 = *(long **)(param_2 + 0x280);
  uVar21 = *(undefined8 *)(param_2 + 0x250);
  if (plVar11 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar11) {
    local_120[0] = &local_140;
    (**(code **)(*plVar11 + 0x18))(plVar11,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar11 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar10,uVar21,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar13 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00ac1608:
    (*pcVar13)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar13 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00ac1608;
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
                    /* try { // try from 00ac1644 to 00ac166f has its CatchHandler @ 00ac1bb8 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar10 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00ac1698 to 00ac16c3 has its CatchHandler @ 00ac1bb4 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar10,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar13 = *(code **)(*local_80 + 0x20);
LAB_00ac1700:
    (*pcVar13)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar13 = *(code **)(*local_80 + 0x28);
    goto LAB_00ac1700;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00ac1764 to 00ac176f has its CatchHandler @ 00ac1bd4 */
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,local_a0);
      if ((undefined8 ******)local_1a0 != (undefined8 ******)0x0) {
        puVar17 = (ulong *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150);
        pppppuVar12 = (undefined8 *****)*puVar17;
        pppppuVar15 = (undefined8 *****)puVar17[1];
        ppppppuVar14 = (undefined8 ******)local_1a0;
        do {
          pppppuVar4 = ppppppuVar14[4];
          bVar7 = pppppuVar15 < ppppppuVar14[5];
          if (pppppuVar12 != pppppuVar4) {
            bVar7 = pppppuVar12 < pppppuVar4;
          }
          if (!bVar7) {
            bVar7 = ppppppuVar14[5] < pppppuVar15;
            if (pppppuVar12 != pppppuVar4) {
              bVar7 = pppppuVar4 < pppppuVar12;
            }
            if (!bVar7) goto LAB_00ac19f4;
            ppppppuVar14 = ppppppuVar14 + 1;
          }
          ppppppuVar14 = (undefined8 ******)*ppppppuVar14;
        } while (ppppppuVar14 != (undefined8 ******)0x0);
      }
      local_1b0 = local_a0[0];
                    /* try { // try from 00ac17ec to 00ac17f7 has its CatchHandler @ 00ac1bc8 */
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_1b0);
      lVar16 = *(long *)(param_2 + 0x290);
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b7b0), iVar9 != 0)) {
        *(undefined8 *)puVar6 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      plVar11 = (long *)(lVar16 + (long)iVar8 * 0x150 + 0x110);
      while( true ) {
        if (((int)*plVar11 == *(int *)puVar6) &&
           (*(int *)((long)plVar11 + 4) == *(int *)(puVar6 + 4))) break;
                    /* try { // try from 00ac1850 to 00ac185b has its CatchHandler @ 00ac1bf8 */
        local_1b0 = *plVar11;
        iVar8 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_1b0);
        if ((undefined8 ******)local_1a0 != (undefined8 ******)0x0) {
          puVar17 = (ulong *)(*(long *)(param_2 + 0x460) + (long)iVar8 * 0x120);
          pppppuVar12 = (undefined8 *****)*puVar17;
          pppppuVar15 = (undefined8 *****)puVar17[1];
          ppppppuVar14 = &local_1a0;
          ppppppuVar22 = (undefined8 ******)local_1a0;
          do {
            ppppppuVar19 = ppppppuVar22;
            ppppppuVar18 = ppppppuVar14;
            bVar7 = ppppppuVar19[5] < pppppuVar15;
            if (ppppppuVar19[4] != pppppuVar12) {
              bVar7 = ppppppuVar19[4] < pppppuVar12;
            }
            lVar16 = 8;
            if (!bVar7) {
              lVar16 = 0;
            }
            ppppppuVar14 = ppppppuVar18;
            if (!bVar7) {
              ppppppuVar14 = ppppppuVar19;
            }
            ppppppuVar22 = *(undefined8 *******)((long)ppppppuVar19 + lVar16);
          } while (*(undefined8 *******)((long)ppppppuVar19 + lVar16) != (undefined8 ******)0x0);
          if (ppppppuVar14 != &local_1a0) {
            if (!bVar7) {
              ppppppuVar18 = ppppppuVar19;
            }
            bVar7 = pppppuVar15 < ppppppuVar18[5];
            if (pppppuVar12 != ppppppuVar18[4]) {
              bVar7 = pppppuVar12 < ppppppuVar18[4];
            }
            if (!bVar7) {
              lVar16 = *(long *)(param_2 + 0x460) + (long)iVar8 * 0x120;
              *(undefined4 *)(lVar16 + 0x30) = *(undefined4 *)(ppppppuVar14 + 6);
              *(undefined4 *)(lVar16 + 0x34) = *(undefined4 *)((long)ppppppuVar14 + 0x34);
            }
          }
        }
        plVar11 = (long *)(*(long *)(param_2 + 0x448) + (long)(int)*plVar11 * 8);
      }
                    /* try { // try from 00ac1900 to 00ac190b has its CatchHandler @ 00ac1bcc */
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,local_a0);
      if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 00ac192c to 00ac1957 has its CatchHandler @ 00ac1bd0 */
        iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,local_a0);
        iVar8 = (**(code **)(*plVar3 + 0x30))
                          (plVar3,*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x11c);
        if ((undefined8 ******)local_1a0 != (undefined8 ******)0x0) {
          puVar17 = (ulong *)(*(long *)(param_2 + 0x4b8) + (long)iVar8 * 400);
          pppppuVar12 = (undefined8 *****)*puVar17;
          pppppuVar15 = (undefined8 *****)puVar17[1];
          ppppppuVar14 = &local_1a0;
          ppppppuVar22 = (undefined8 ******)local_1a0;
          do {
            ppppppuVar19 = ppppppuVar22;
            ppppppuVar18 = ppppppuVar14;
            bVar7 = ppppppuVar19[5] < pppppuVar15;
            if (ppppppuVar19[4] != pppppuVar12) {
              bVar7 = ppppppuVar19[4] < pppppuVar12;
            }
            lVar16 = 8;
            if (!bVar7) {
              lVar16 = 0;
            }
            ppppppuVar14 = ppppppuVar18;
            if (!bVar7) {
              ppppppuVar14 = ppppppuVar19;
            }
            ppppppuVar22 = *(undefined8 *******)((long)ppppppuVar19 + lVar16);
          } while (*(undefined8 *******)((long)ppppppuVar19 + lVar16) != (undefined8 ******)0x0);
          if (ppppppuVar14 != &local_1a0) {
            if (!bVar7) {
              ppppppuVar18 = ppppppuVar19;
            }
            bVar7 = pppppuVar15 < ppppppuVar18[5];
            if (pppppuVar12 != ppppppuVar18[4]) {
              bVar7 = pppppuVar12 < ppppppuVar18[4];
            }
            if (!bVar7) {
              lVar16 = *(long *)(param_2 + 0x4b8) + (long)iVar8 * 400;
              *(undefined4 *)(lVar16 + 0x30) = *(undefined4 *)(ppppppuVar14 + 6);
              *(undefined4 *)(lVar16 + 0x34) = *(undefined4 *)((long)ppppppuVar14 + 0x34);
            }
          }
        }
      }
LAB_00ac19f4:
                    /* try { // try from 00ac19fc to 00ac1a37 has its CatchHandler @ 00ac1bd8 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1b0 = CONCAT44(local_1b0._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ac1b1c to 00ac1b1f has its CatchHandler @ 00ac1bc4 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_1b0);
        uStack_13c = (uint)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar13 = *(code **)(*local_150 + 0x20);
LAB_00ac1a78:
    (*pcVar13)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar13 = *(code **)(*local_150 + 0x28);
    goto LAB_00ac1a78;
  }
  if (local_120 == local_100) {
    pcVar13 = *(code **)(*local_100 + 8);
LAB_00ac1aa8:
    (*pcVar13)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar13 = *(code **)(*local_100 + 10);
    goto LAB_00ac1aa8;
  }
  if (alStack_d0 == local_b0) {
    pcVar13 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00ac1adc;
    pcVar13 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar13)();
LAB_00ac1adc:
  FUN_0068cfac(&local_1a8,local_1a0);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac1ca0  FUN_00ac1ca0  size=272

void FUN_00ac1ca0(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int local_48;
  undefined4 local_44;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar4 = *(long **)(param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    plVar1 = (long *)(param_3 + 0x2b0);
    do {
      plVar2 = plVar4 + 4;
                    /* try { // try from 00ac1cec to 00ac1d4f has its CatchHandler @ 00ac1db4 */
      iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,plVar2);
      lVar5 = *(long *)(param_3 + 0x360);
      if ((*(long *)(lVar5 + (long)iVar3 * 0xc0 + 0x50) != 0) ||
         (*(long *)(lVar5 + (long)iVar3 * 0xc0 + 0x58) != 0)) {
        FUN_00cb7e38(&local_48,param_3);
        if (local_48 != -1) {
          lVar5 = lVar5 + (long)iVar3 * 0xc0;
          *(int *)(lVar5 + 0x80) = local_48;
          *(undefined4 *)(lVar5 + 0x84) = local_44;
          FUN_00cb9064(param_3,plVar2,&local_48);
        }
      }
                    /* try { // try from 00ac1d58 to 00ac1d63 has its CatchHandler @ 00ac1db0 */
      iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,plVar2);
      if ((*(long *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x50) == 0) &&
         (*(long *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x58) == 0)) {
                    /* try { // try from 00ac1d88 to 00ac1d93 has its CatchHandler @ 00ac1db4 */
        FUN_007d6424(param_1,plVar2);
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return;
}


// ==== 00ac1dd0  FUN_00ac1dd0  size=128

void FUN_00ac1dd0(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    do {
      iVar1 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),plVar2 + 4)
      ;
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) == 1) {
        FUN_00ac0ee0(plVar2 + 4,param_2,0);
      }
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
  }
  return;
}


// ==== 00ac1e50  FUN_00ac1e50  size=128

void FUN_00ac1e50(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    do {
      iVar1 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),plVar2 + 4)
      ;
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) == 1) {
        FUN_00ac1198(plVar2 + 4,param_2,0);
      }
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
  }
  return;
}


// ==== 00ac1ed0  FUN_00ac1ed0  size=988

void FUN_00ac1ed0(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint local_174;
  uint local_170 [8];
  long alStack_150 [4];
  long *local_130;
  uint local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  long local_110;
  uint *local_100 [4];
  uint **local_e0;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  long local_c0;
  long alStack_b0 [4];
  long *local_90;
  long local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar4 = *(long **)(param_1 + 0x350);
  uVar6 = *(undefined8 *)(param_1 + 800);
  if (plVar4 == (long *)0x0) {
    local_100[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar4) {
    local_100[0] = &local_120;
    (**(code **)(*plVar4 + 0x18))(plVar4,&local_120);
  }
  else {
    local_100[0] = (uint *)(**(code **)(*plVar4 + 0x10))(plVar4);
  }
  FUN_00901448(local_d0,uVar2,uVar6,&local_120);
  if (&local_120 == local_100[0]) {
    pcVar5 = *(code **)(*(long *)local_100[0] + 0x20);
LAB_00ac1f94:
    (*pcVar5)();
  }
  else if (local_100[0] != (uint *)0x0) {
    pcVar5 = *(code **)(*(long *)local_100[0] + 0x28);
    goto LAB_00ac1f94;
  }
  local_120 = local_d0._0_4_;
  uStack_11c = local_d0._4_4_;
  local_118 = local_c8;
  local_110 = local_c0;
  if (local_90 == (long *)0x0) {
    local_e0 = (uint **)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_e0 = local_100;
    (**(code **)(*local_90 + 0x18))();
  }
  else {
                    /* try { // try from 00ac1fd0 to 00ac1ffb has its CatchHandler @ 00ac22b4 */
    local_e0 = (uint **)(**(code **)(*local_90 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_c0 + 0x34);
  if (local_90 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_60 = local_80;
    (**(code **)(*local_90 + 0x18))(local_90,local_80);
  }
  else {
                    /* try { // try from 00ac2024 to 00ac204f has its CatchHandler @ 00ac22b0 */
    local_60 = (long *)(**(code **)(*local_90 + 0x10))();
  }
  FUN_00901448(local_170,uVar2,local_c0,local_80);
  if (local_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00ac208c:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00ac208c;
  }
  if (local_120 != local_170[0]) {
    do {
      local_80[0] = CONCAT44(local_118,uStack_11c);
                    /* try { // try from 00ac20e4 to 00ac20ef has its CatchHandler @ 00ac22bc */
      iVar3 = FUN_00ac235c(local_80,param_1);
      if (iVar3 < 0) {
        if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac21ec to 00ac21ff has its CatchHandler @ 00ac22ac */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8)
                             ," nodeLevel < 0: batchCoputeMapNodesLevel failed.",0x30);
        }
        if (alStack_150 == local_130) {
          pcVar5 = *(code **)(*local_130 + 0x20);
LAB_00ac222c:
          (*pcVar5)();
        }
        else if (local_130 != (long *)0x0) {
          pcVar5 = *(code **)(*local_130 + 0x28);
          goto LAB_00ac222c;
        }
        if (local_100 == local_e0) {
          pcVar5 = *(code **)(*local_e0 + 8);
LAB_00ac225c:
          (*pcVar5)();
        }
        else if (local_e0 != (uint **)0x0) {
          pcVar5 = *(code **)(*local_e0 + 10);
          goto LAB_00ac225c;
        }
        if (alStack_b0 == local_90) {
          pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00ac228c:
          (*pcVar5)();
        }
        else if (local_90 != (long *)0x0) {
          pcVar5 = *(code **)(*local_90 + 0x28);
          goto LAB_00ac228c;
        }
        uVar6 = 0;
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
        goto LAB_00ac22a4;
      }
                    /* try { // try from 00ac20fc to 00ac2137 has its CatchHandler @ 00ac22c0 */
      local_120 = FUN_016debec(local_110,local_120);
      if (local_120 < *(uint *)(local_110 + 0x34)) {
        local_174 = local_120;
        if (local_e0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ac22a8 to 00ac22ab has its CatchHandler @ 00ac22b8 */
          FUN_0069f780();
        }
        (**(code **)(*local_e0 + 0xc))(local_80,local_e0,&local_174);
        uStack_11c = (undefined4)local_80[0];
        local_118 = (undefined4)((ulong)local_80[0] >> 0x20);
      }
    } while (local_120 != local_170[0]);
  }
  if (alStack_150 == local_130) {
    pcVar5 = *(code **)(*local_130 + 0x20);
LAB_00ac2144:
    (*pcVar5)();
  }
  else if (local_130 != (long *)0x0) {
    pcVar5 = *(code **)(*local_130 + 0x28);
    goto LAB_00ac2144;
  }
  if (local_100 == local_e0) {
    pcVar5 = *(code **)(*local_e0 + 8);
LAB_00ac2174:
    (*pcVar5)();
  }
  else if (local_e0 != (uint **)0x0) {
    pcVar5 = *(code **)(*local_e0 + 10);
    goto LAB_00ac2174;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00ac21a8;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00ac21a8:
  uVar6 = 1;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00ac22a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 00ac235c  FUN_00ac235c  size=336

int FUN_00ac235c(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int local_38;
  int iStack_34;
  
  iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  puVar3 = PTR_DAT_0199afb8;
  iVar5 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
  if (iVar5 < 0) {
    piVar7 = (int *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x94);
    if (((*PTR_DAT_0199afb0 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199afb0), iVar5 != 0)) {
      *(undefined8 *)puVar3 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199afb0);
    }
    iVar5 = -1;
    while( true ) {
      iVar1 = *piVar7;
      iVar2 = piVar7[1];
      if ((iVar1 == *(int *)puVar3) && (iVar2 == *(int *)(puVar3 + 4))) break;
      local_38 = iVar1;
      iStack_34 = iVar2;
      if (iVar5 < 0) {
        iVar5 = FUN_00ac235c(&local_38,param_2);
      }
      piVar7 = (int *)(*(long *)(param_2 + 0x308) + (long)*piVar7 * 8);
    }
    if (iVar5 < 0) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "Cannot compute L2+ node\'s level, since it does not have any children (L1/L0)."
                           ,0x4d);
      }
      iVar5 = -1;
    }
    else {
      lVar6 = (long)iVar4 * 0xc0;
      *(int *)(*(long *)(param_2 + 0x360) + lVar6 + 0x90) = iVar5 + 1;
      iVar5 = *(int *)(*(long *)(param_2 + 0x360) + lVar6 + 0x90);
    }
  }
  return iVar5;
}


// ==== 00ac24ac  FUN_00ac24ac  size=464

void FUN_00ac24ac(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  int *piVar8;
  int local_68 [2];
  uint local_60 [2];
  undefined8 local_58;
  
  iVar4 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0x90) == 1) {
    local_58 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0xa8);
    iVar4 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_58);
    puVar1 = PTR_DAT_0199aaf0;
    puVar6 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar4 * 0x150 + 0xa4);
    if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199aae8), iVar4 != 0)) {
      *(uint *)puVar1 = *(uint *)puVar1 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199aae8);
    }
    puVar3 = PTR_DAT_0199adb0;
    puVar2 = PTR_DAT_0199ada8;
    local_60[0] = *puVar6;
    if (((*(uint *)puVar1 ^ local_60[0]) & 0x7fffffff) != 0) {
      do {
        local_60[0] = local_60[0] & 0x7fffffff;
        iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),local_60)
        ;
        lVar7 = *(long *)(param_1 + 0x668);
        if (((*puVar3 & 1) == 0) && (iVar5 = FUN_0192134c(puVar3), iVar5 != 0)) {
          *(undefined4 *)puVar2 = 0xffffffff;
          FUN_01921464(puVar3);
        }
        piVar8 = (int *)(lVar7 + (long)iVar4 * 0xb0 + 0x90);
        iVar4 = *piVar8;
        if (iVar4 != *(int *)puVar2) {
          do {
            local_68[0] = iVar4;
            FUN_00cb8804(param_1,local_68);
            piVar8 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar8 * 4);
            iVar4 = *piVar8;
          } while (iVar4 != *(int *)puVar2);
        }
        puVar6 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar6 & 0x1fffff) * 4);
        local_60[0] = *puVar6;
      } while (((*(uint *)puVar1 ^ local_60[0]) & 0x7fffffff) != 0);
    }
  }
  return;
}


// ==== 00ac267c  FUN_00ac267c  size=1056

void FUN_00ac267c(undefined8 *param_1,long *param_2,long param_3,long param_4)

{
  short sVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  short sVar5;
  int iVar6;
  ulong uVar7;
  void *__s;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  void **ppvVar11;
  short *psVar12;
  long lVar13;
  void *pvVar14;
  undefined *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  size_t __n;
  undefined8 local_c8;
  long lStack_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  long local_88;
  ulong auStack_80 [2];
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar10 = *param_2;
  if (param_2[1] != lVar10) {
    uVar18 = 0;
    puVar15 = PTR_PTR_0199c0c8;
    do {
      plVar9 = (long *)(lVar10 + uVar18 * 0x18);
      lVar10 = *plVar9;
      lVar2 = plVar9[1];
                    /* try { // try from 00ac2748 to 00ac274b has its CatchHandler @ 00ac2af8 */
      uVar7 = FUN_00c3a818(param_2[6] + uVar18 * 0x18);
                    /* try { // try from 00ac2750 to 00ac275f has its CatchHandler @ 00ac2afc */
      FUN_00ac2b90(&local_c8,0,0);
      if (local_b8 == (void *)0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      psVar12 = (short *)&local_c8;
      sVar5 = (short)(uVar7 >> 0x30);
      sVar1 = (short)(uVar7 >> 0x20);
      if (local_b8 == (void *)0x0) {
LAB_00ac27c4:
        if (psVar12 == (short *)(&local_c8 + (long)local_b8)) goto LAB_00ac284c;
        lVar13 = param_3 << 3;
        psVar12 = (short *)(param_4 + 4);
        if (param_3 == 0) {
LAB_00ac281c:
          uVar16 = uVar7 >> 0x10 & 0xffff;
          if (uVar16 == 0) {
            pvVar8 = (void *)0x0;
            pvVar14 = (void *)0x0;
            __s = (void *)0x0;
          }
          else {
            __n = uVar16 * 4;
                    /* try { // try from 00ac2828 to 00ac282f has its CatchHandler @ 00ac2ae0 */
            __s = (void *)FUN_0068b3fc(__n);
            pvVar8 = (void *)((long)__s + uVar16 * 4);
            pvVar14 = (void *)(__n + (long)__s);
            memset(__s,0,__n);
          }
                    /* try { // try from 00ac28bc to 00ac28c3 has its CatchHandler @ 00ac2ae4 */
          FUN_00c385c4(param_2[3] + uVar18 * 0x20,__s,
                       (ulong)((long)pvVar14 - (long)__s) >> 2 & 0xffffffff);
          plVar9 = (long *)*param_1;
          plVar3 = (long *)param_1[1];
          if (plVar9 == plVar3) {
LAB_00ac28fc:
            if (plVar9 != plVar3) {
              lVar10 = plVar9[0xb];
              plVar9[0xb] = lVar10 + 1;
              plVar9[lVar10 + 9] = uVar7 & 0xffffffff00000000 | uVar7 & 0xffff | uVar16 << 0x10;
              lVar10 = plVar9[8];
              plVar9[8] = lVar10 + 1;
              plVar9[lVar10 * 3 + 2] = (long)__s;
              plVar9[lVar10 * 3 + 3] = (long)pvVar14;
              plVar9[lVar10 * 3 + 4] = (long)pvVar8;
              puVar15 = PTR_PTR_0199c0c8;
              goto LAB_00ac2714;
            }
          }
          else {
            do {
              if ((*plVar9 == lVar10) && (plVar9[1] == lVar2)) goto LAB_00ac28fc;
              plVar9 = plVar9 + 0xc;
            } while (plVar9 != plVar3);
          }
          auStack_80[0] = uVar7 & 0xffffffff00000000 | uVar7 & 0xffff | uVar16 << 0x10;
          local_70 = 1;
          local_88 = 1;
          local_c8 = lVar10;
          lStack_c0 = lVar2;
          local_b8 = __s;
          local_b0 = pvVar14;
          local_a8 = pvVar8;
          if (plVar3 < (long *)param_1[2]) {
            plVar3[8] = 0;
            plVar3[1] = lVar2;
            *plVar3 = lVar10;
            plVar3[8] = 1;
            lVar10 = 0;
            plVar9 = plVar3 + 2;
            ppvVar11 = &local_b8;
            do {
              *plVar9 = 0;
              plVar9[1] = 0;
              plVar9[2] = 0;
              lVar10 = lVar10 + 1;
              *plVar9 = (long)*ppvVar11;
              plVar9[1] = (long)ppvVar11[1];
              plVar9[2] = (long)ppvVar11[2];
              *ppvVar11 = (void *)0x0;
              ppvVar11[1] = (void *)0x0;
              ppvVar11[2] = (void *)0x0;
              plVar9 = plVar9 + 3;
              ppvVar11 = ppvVar11 + 3;
            } while (lVar10 == 0);
            local_88 = 0;
            plVar3[0xb] = 0;
            plVar3[0xb] = 1;
            memcpy(plVar3 + 9,auStack_80,8);
            param_1[1] = plVar3 + 0xc;
          }
          else {
                    /* try { // try from 00ac2a14 to 00ac2a1b has its CatchHandler @ 00ac2aa0 */
            FUN_00ace4c0(param_1,&local_c8);
          }
          local_70 = 0;
          puVar15 = PTR_PTR_0199c0c8;
          if (local_88 != 0) {
            puVar17 = &local_c8 + local_88 * 3;
            lVar10 = local_88;
            do {
              pvVar8 = (void *)puVar17[-1];
              if (pvVar8 != (void *)0x0) {
                *puVar17 = pvVar8;
                free(pvVar8);
              }
              lVar10 = lVar10 + -1;
              puVar17 = puVar17 + -3;
              puVar15 = PTR_PTR_0199c0c8;
            } while (lVar10 != 0);
          }
        }
        else {
          do {
            if (((psVar12[1] == sVar5) && (*psVar12 == sVar1)) &&
               ((psVar12[-2] == (short)uVar7 && ((uint)(ushort)psVar12[-1] == (uint)uVar7 >> 0x10)))
               ) {
              if (lVar13 != 0) goto LAB_00ac281c;
              break;
            }
            lVar13 = lVar13 + -8;
            psVar12 = psVar12 + 4;
          } while (lVar13 != 0);
        }
      }
      else {
        lVar13 = (long)local_b8 << 3;
        do {
          if ((((psVar12[3] == sVar5) && (psVar12[2] == sVar1)) && (*psVar12 == (short)uVar7)) &&
             ((uint)(ushort)psVar12[1] == (uint)uVar7 >> 0x10)) goto LAB_00ac27c4;
          lVar13 = lVar13 + -8;
          psVar12 = psVar12 + 4;
        } while (lVar13 != 0);
LAB_00ac284c:
        if ((((puVar15[0x10] & 0xe) != 0) && ((DAT_019c0a28 & 1) == 0)) &&
           (iVar6 = FUN_0192134c(&DAT_019c0a28), iVar6 != 0)) {
          DAT_019c09c8 = 1;
          FUN_01921464(&DAT_019c0a28);
                    /* try { // try from 00ac2880 to 00ac289b has its CatchHandler @ 00ac2a9c */
          FUN_0092b9f8(puVar15,2,"PBR present in DC with metadata: {} is not supported!",0x35,uVar7)
          ;
        }
      }
LAB_00ac2714:
      lVar10 = *param_2;
      uVar18 = uVar18 + 1;
      uVar7 = (param_2[1] - lVar10 >> 3) * -0x5555555555555555;
    } while (uVar18 <= uVar7 && uVar7 - uVar18 != 0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac2b90  FUN_00ac2b90  size=324

void FUN_00ac2b90(undefined8 *param_1,ulong param_2,undefined2 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  char local_78 [4];
  undefined8 local_74;
  char local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  param_1[2] = 0;
  if (param_2 == 0) {
                    /* try { // try from 00ac2c10 to 00ac2c17 has its CatchHandler @ 00ac2d04 */
    FUN_01676814(&local_58);
    if ((char)local_58 == '\0') {
      lVar4 = 0;
    }
    else {
      local_68[0] = '\x01';
                    /* try { // try from 00ac2c30 to 00ac2c37 has its CatchHandler @ 00ac2cd4 */
      uVar2 = FUN_01699a8c(local_68);
      if (local_68[0] != '\0') {
        local_68[0] = '\0';
      }
      lVar4 = 1;
      param_1[2] = 1;
      *param_1 = uVar2;
    }
                    /* try { // try from 00ac2c58 to 00ac2c5b has its CatchHandler @ 00ac2cfc */
    local_74 = FUN_01676730();
    local_78[0] = '\x01';
                    /* try { // try from 00ac2c68 to 00ac2c6f has its CatchHandler @ 00ac2ce8 */
    uVar2 = FUN_01699a8c(local_78);
    if (local_78[0] != '\0') {
      local_78[0] = '\0';
    }
    param_1[2] = lVar4 + 1;
    param_1[lVar4] = uVar2;
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_00ac2c98;
  }
  else {
    if (2 < param_2) {
      local_58 = 0x3cfb74;
      uStack_54 = 0;
      uStack_50 = (undefined4)param_2;
      uStack_4c = (undefined4)(param_2 >> 0x20);
      local_48 = "PlaceRecognitionData::kMaxPlaceDescriptorsPerKeyrig";
      uStack_40 = 2;
                    /* try { // try from 00ac2cb8 to 00ac2cd3 has its CatchHandler @ 00ac2d14 */
                    /* WARNING: Subroutine does not return */
      FUN_006f059c("metaInfos.size() <= PlaceRecognitionData::kMaxPlaceDescriptorsPerKeyrig",
                   &local_58,&DAT_0040e0d9,0);
    }
    lVar4 = param_2 << 3;
    do {
                    /* try { // try from 00ac2bcc to 00ac2bcf has its CatchHandler @ 00ac2d0c */
      uVar2 = FUN_016999e0(*param_3);
      lVar3 = param_1[2];
      lVar4 = lVar4 + -8;
      param_3 = param_3 + 4;
      param_1[2] = lVar3 + 1;
      param_1[lVar3] = uVar2;
    } while (lVar4 != 0);
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_00ac2c98:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 00ac2d1c  FUN_00ac2d1c  size=3796

/* WARNING: Removing unreachable block (ram,0x00ac3120) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac2d1c(undefined8 param_1,long *param_2,long param_3)

{
  short sVar1;
  long *plVar2;
  long *plVar3;
  undefined8 ******ppppppuVar4;
  long *plVar5;
  short sVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  size_t sVar17;
  undefined8 ******ppppppuVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  undefined8 *******pppppppuVar22;
  void *__ptr;
  undefined8 ******ppppppuVar23;
  ulong uVar24;
  short *psVar25;
  short *psVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *******pppppppuVar30;
  ulong uVar31;
  long *plVar32;
  ulong uVar33;
  int *piVar34;
  undefined8 *******pppppppuVar35;
  undefined8 *puVar36;
  undefined8 *******pppppppuVar37;
  char *pcVar38;
  long lVar39;
  undefined8 *****pppppuVar40;
  undefined8 *****pppppuVar41;
  int local_c8;
  int iStack_c4;
  short local_c0 [8];
  long local_b0;
  undefined8 *******local_a8;
  undefined8 *******local_a0;
  long local_98;
  short *local_90;
  short *local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  
  lVar13 = DAT_019c0a88;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_01997318), iVar10 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00ac2d5c to 00ac2d67 has its CatchHandler @ 00ac3c4c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00ac2d6c to 00ac2d73 has its CatchHandler @ 00ac3c34 */
  FUN_01911874(&local_90,lVar13 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00ac2d80 to 00ac2d87 has its CatchHandler @ 00ac3c50 */
  lVar13 = FUN_00cb5624(param_3);
  bVar9 = *(long *)(lVar13 + 0x48) != *(long *)(lVar13 + 0x50);
  psVar25 = (short *)(ulong)((byte)local_90 >> 1);
  psVar26 = psVar25;
  if (((ulong)local_90 & 1) != 0) {
    psVar26 = local_88;
  }
  if (psVar26 != (short *)0x0) {
    if (psVar26 == (short *)0x3) {
                    /* try { // try from 00ac2db4 to 00ac2dcf has its CatchHandler @ 00ac3c1c */
      iVar10 = FUN_01912414(&local_90,0,0xffffffffffffffff,"pbr",3);
      if (iVar10 == 0) {
        if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
                    /* try { // try from 00ac39f4 to 00ac3a07 has its CatchHandler @ 00ac3c50 */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8)
                             ,"Override RelocDataContract type to pbr",0x26);
        }
        bVar9 = true;
        goto joined_r0x00ac2e4c;
      }
      psVar25 = (short *)(ulong)((byte)local_90 >> 1);
    }
    psVar26 = psVar25;
    if (((byte)local_90 & 1) != 0) {
      psVar26 = local_88;
    }
    if (psVar26 != (short *)0x3) {
LAB_00ac3ad8:
      pcVar38 = (char *)((ulong)&local_90 | 1);
      if (((byte)local_90 & 1) != 0) {
        psVar25 = local_88;
        pcVar38 = local_80;
      }
                    /* try { // try from 00ac3af0 to 00ac3b0b has its CatchHandler @ 00ac3c50 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Unsupported overrideRelocDataContractType {}",0x2c,pcVar38,
                   psVar25);
    }
                    /* try { // try from 00ac2df4 to 00ac2e0f has its CatchHandler @ 00ac3c28 */
    iVar10 = FUN_01912414(&local_90,0,0xffffffffffffffff,"bow",3);
    if (iVar10 != 0) {
      psVar25 = (short *)(ulong)((byte)local_90 >> 1);
      goto LAB_00ac3ad8;
    }
    if ((*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf) < 3) {
      bVar9 = false;
    }
    else {
                    /* try { // try from 00ac2e30 to 00ac2e43 has its CatchHandler @ 00ac3c50 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                         "Override RelocDataContract type to bow",0x26);
      bVar9 = false;
    }
  }
joined_r0x00ac2e4c:
  if (((ulong)local_90 & 1) != 0) {
    free(local_80);
  }
  puVar36 = (undefined8 *)*param_2;
  plVar14 = (long *)param_2[3];
  plVar15 = (long *)param_2[4];
  if ((param_2[1] - (long)puVar36 >> 3) * -0x5555555555555555 - ((long)plVar15 - (long)plVar14 >> 5)
      != 0) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019c0a30 & 1) == 0) && (iVar10 = FUN_0192134c(&DAT_019c0a30), iVar10 != 0)) {
        DAT_019c0b40 = 0;
        DAT_019c0b38 = _UNK_0040ef08;
        DAT_019c0b30 = _DAT_0040ef00;
        FUN_01921464(&DAT_019c0a30);
      }
      lVar20 = FUN_018f5418();
      lVar13 = DAT_019c0b30;
      if ((lVar20 < DAT_019c0b30) ||
         (lVar20 = FUN_0192a4f0(DAT_019c0b30,DAT_019c0b38 + lVar20), lVar20 != lVar13)) {
        FUN_0192a790(1,&DAT_019c0b40);
      }
      else {
        uVar12 = FUN_0192a640(0,&DAT_019c0b40);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Invalid UID/BoW sizes.",0x1c,
                     "perception.vega_loader_load_and_insert_reloc_unit",0x31,uVar12);
      }
    }
    uVar24 = FUN_018047fc();
    if ((uVar24 & 1) == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid UID/BoW sizes.",0x16);
  }
  local_a0 = (undefined8 *******)0x0;
  local_98 = 0;
  local_90 = (short *)((ulong)local_90 & 0xffffffff00000000);
  pppppppuVar35 = &local_a0;
  pppppppuVar37 = &local_a0;
  local_a8 = &local_a0;
  if ((undefined8 *)param_2[1] != puVar36) {
LAB_00ac2f4c:
    ppppppuVar18 = *pppppppuVar37;
    if (ppppppuVar18 == (undefined8 ******)0x0) goto LAB_00ac2f7c;
LAB_00ac2f54:
    pppppuVar40 = ppppppuVar18[7];
    if (pppppuVar40 == ppppppuVar18[8]) goto LAB_00ac2fe0;
    do {
      *(int *)pppppuVar40 = (int)local_90;
      ppppppuVar18[7] = (undefined8 *****)((long)pppppuVar40 + 4);
      while( true ) {
        uVar24 = (long)(int)local_90 + 1;
        local_90 = (short *)CONCAT44(local_90._4_4_,(int)uVar24);
        lVar13 = *param_2;
        uVar19 = (param_2[1] - lVar13 >> 3) * -0x5555555555555555;
        if (uVar19 < uVar24 || uVar19 - uVar24 == 0) {
          plVar14 = (long *)param_2[3];
          plVar15 = (long *)param_2[4];
          goto LAB_00ac30c0;
        }
        puVar36 = (undefined8 *)(lVar13 + uVar24 * 0x18);
        pppppppuVar35 = &local_a0;
        pppppppuVar37 = &local_a0;
        if (local_a0 == (undefined8 *******)0x0) goto LAB_00ac2f4c;
        ppppppuVar18 = (undefined8 ******)*puVar36;
        ppppppuVar23 = *(undefined8 *******)(lVar13 + uVar24 * 0x18 + 8);
        pppppppuVar22 = local_a0;
        do {
          while( true ) {
            pppppppuVar35 = pppppppuVar22;
            ppppppuVar4 = pppppppuVar35[4];
            bVar8 = ppppppuVar23 < pppppppuVar35[5];
            if (ppppppuVar18 != ppppppuVar4) {
              bVar8 = ppppppuVar18 < ppppppuVar4;
            }
            if (bVar8) break;
            bVar8 = pppppppuVar35[5] < ppppppuVar23;
            if (ppppppuVar18 != ppppppuVar4) {
              bVar8 = ppppppuVar4 < ppppppuVar18;
            }
            if (!bVar8) goto LAB_00ac2f4c;
            pppppppuVar37 = pppppppuVar35 + 1;
            pppppppuVar22 = (undefined8 *******)*pppppppuVar37;
            if ((undefined8 *******)*pppppppuVar37 == (undefined8 *******)0x0) goto LAB_00ac2f4c;
          }
          pppppppuVar22 = (undefined8 *******)*pppppppuVar35;
          pppppppuVar37 = pppppppuVar35;
        } while ((undefined8 *******)*pppppppuVar35 != (undefined8 *******)0x0);
        ppppppuVar18 = *pppppppuVar35;
        if (ppppppuVar18 != (undefined8 ******)0x0) goto LAB_00ac2f54;
LAB_00ac2f7c:
                    /* try { // try from 00ac2f7c to 00ac2feb has its CatchHandler @ 00ac3c74 */
        ppppppuVar18 = (undefined8 ******)FUN_0068b3fc(0x48);
        pppppuVar41 = (undefined8 *****)puVar36[1];
        pppppuVar40 = (undefined8 *****)*puVar36;
        ppppppuVar18[7] = (undefined8 *****)0x0;
        ppppppuVar18[8] = (undefined8 *****)0x0;
        ppppppuVar18[6] = (undefined8 *****)0x0;
        *ppppppuVar18 = (undefined8 *****)0x0;
        ppppppuVar18[1] = (undefined8 *****)0x0;
        ppppppuVar18[2] = pppppppuVar35;
        ppppppuVar18[5] = pppppuVar41;
        ppppppuVar18[4] = pppppuVar40;
        *pppppppuVar37 = ppppppuVar18;
        ppppppuVar23 = ppppppuVar18;
        if ((undefined8 *******)*local_a8 != (undefined8 *******)0x0) {
          ppppppuVar23 = *pppppppuVar37;
          local_a8 = (undefined8 *******)*local_a8;
        }
        FUN_0068b434(local_a0,ppppppuVar23);
        local_98 = local_98 + 1;
        pppppuVar40 = ppppppuVar18[7];
        if (pppppuVar40 != ppppppuVar18[8]) break;
LAB_00ac2fe0:
        FUN_006c160c(ppppppuVar18 + 6,&local_90);
      }
    } while( true );
  }
LAB_00ac30c0:
  if (plVar14 == plVar15) {
LAB_00ac31cc:
    if (bVar9) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
                    /* try { // try from 00ac31ec to 00ac31ff has its CatchHandler @ 00ac3c10 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "No valid reloc unit to load as PBR.",0x23);
      }
      goto LAB_00ac3200;
    }
  }
  else {
    uVar24 = (long)plVar15 + (-0x20 - (long)plVar14);
    if (uVar24 < 0x40) {
      uVar19 = 0;
LAB_00ac31a0:
      do {
        plVar32 = plVar14 + 4;
        uVar29 = (plVar14[1] - *plVar14 >> 2) * -0x5555555555555555;
        if (uVar29 <= uVar19) {
          uVar29 = uVar19;
        }
        plVar14 = plVar32;
        uVar19 = uVar29;
      } while (plVar15 != plVar32);
    }
    else {
      uVar24 = (uVar24 >> 5) + 1;
      uVar31 = uVar24 & 0xffffffffffffffe;
      plVar32 = plVar14 + 5;
      plVar14 = plVar14 + uVar31 * 4;
      uVar27 = 0;
      uVar28 = 0;
      uVar19 = uVar31;
      do {
        plVar2 = plVar32 + -5;
        plVar5 = plVar32 + -4;
        plVar3 = plVar32 + -1;
        lVar13 = *plVar32;
        plVar32 = plVar32 + 8;
        uVar29 = (*plVar5 - *plVar2 >> 2) * -0x5555555555555555;
        uVar33 = (lVar13 - *plVar3 >> 2) * -0x5555555555555555;
        if (uVar29 <= uVar27) {
          uVar29 = uVar27;
        }
        if (uVar33 <= uVar28) {
          uVar33 = uVar28;
        }
        uVar19 = uVar19 - 2;
        uVar27 = uVar29;
        uVar28 = uVar33;
      } while (uVar19 != 0);
      if (uVar29 <= uVar33) {
        uVar29 = uVar33;
      }
      uVar19 = uVar29;
      if (uVar24 != uVar31) goto LAB_00ac31a0;
    }
    if (uVar29 == 0) goto LAB_00ac31cc;
  }
                    /* try { // try from 00ac322c to 00ac326f has its CatchHandler @ 00ac3c24 */
  plVar14 = (long *)FUN_00954474(param_2);
  if ((plVar14[1] - *plVar14 >> 3) * -0x5555555555555555 - (param_2[4] - param_2[3] >> 5) == 0) {
    puVar36 = (undefined8 *)FUN_00954474(param_2);
    piVar34 = (int *)*puVar36;
    lVar13 = FUN_00954474(param_2);
    for (; piVar34 != *(int **)(lVar13 + 8); piVar34 = piVar34 + 6) {
      if (((*piVar34 == 0) || (piVar34[1] == 0)) || (piVar34[4] < 1)) goto LAB_00ac32a8;
    }
  }
  else {
LAB_00ac32a8:
    if (bVar9) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019c0a38 & 1) == 0) && (iVar10 = FUN_0192134c(&DAT_019c0a38), iVar10 != 0)) {
          DAT_019c0b58 = _UNK_0040ef08;
          DAT_019c0b50 = _DAT_0040ef00;
          DAT_019c0b60 = 0;
          FUN_01921464(&DAT_019c0a38);
        }
        lVar20 = FUN_018f5418();
        lVar13 = DAT_019c0b50;
        if ((lVar20 < DAT_019c0b50) ||
           (lVar20 = FUN_0192a4f0(DAT_019c0b50,DAT_019c0b58 + lVar20), lVar20 != lVar13)) {
          FUN_0192a790(1,&DAT_019c0b60);
        }
        else {
          uVar12 = FUN_0192a640(0,&DAT_019c0b60);
                    /* try { // try from 00ac3318 to 00ac333f has its CatchHandler @ 00ac3c00 */
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Invalid PBR metadata.",0x1b,
                       "perception.vega_loader_load_and_insert_reloc_unit",0x31,uVar12);
        }
      }
      goto LAB_00ac3200;
    }
  }
                    /* try { // try from 00ac3344 to 00ac336f has its CatchHandler @ 00ac3c20 */
  lVar13 = FUN_00cb5624(param_3);
  lVar20 = *(long *)(lVar13 + 0x50) - *(long *)(lVar13 + 0x48);
  if ((lVar20 == -8) || ((*(long *)(lVar13 + 0x48) == 0 && (lVar20 != 0)))) {
LAB_00ac3a88:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_00ac2b90(local_c0,lVar20 >> 3);
                    /* try { // try from 00ac337c to 00ac3387 has its CatchHandler @ 00ac3c14 */
  iVar10 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(param_3 + 0x2b0,param_1);
  puVar7 = PTR_DAT_0199ab30;
  piVar34 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199ab28), iVar10 != 0)) {
    *(undefined8 *)puVar7 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  lVar20 = _UNK_0040ef08;
  lVar13 = _DAT_0040ef00;
  plVar14 = (long *)(param_3 + 0x1e0);
  while( true ) {
    if ((*piVar34 == *(int *)puVar7) && (piVar34[1] == *(int *)(puVar7 + 4))) break;
                    /* try { // try from 00ac3408 to 00ac3413 has its CatchHandler @ 00ac3c70 */
    local_c8 = *piVar34;
    iStack_c4 = piVar34[1];
    uVar24 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_c8);
    uVar11 = (uint)uVar24;
    if (((((int)uVar11 < 0) || (*(uint *)(param_3 + 0x21c) <= uVar11)) ||
        ((*(ulong *)(*(long *)(param_3 + 0x200) + (ulong)(uVar11 >> 6) * 8) >> (uVar24 & 0x3f) & 1)
         == 0)) || (*(int *)(*(long *)(param_3 + 0x220) + (long)local_c8 * 4) != iStack_c4)) {
                    /* try { // try from 00ac3a2c to 00ac3a47 has its CatchHandler @ 00ac3ca0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"map.isValid(childKr)",&DAT_0040e0d9,0);
    }
                    /* try { // try from 00ac3458 to 00ac3463 has its CatchHandler @ 00ac3c6c */
    iVar10 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_c8);
    if (local_a0 != (undefined8 *******)0x0) {
      puVar21 = (ulong *)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150);
      ppppppuVar18 = (undefined8 ******)*puVar21;
      ppppppuVar23 = (undefined8 ******)puVar21[1];
      pppppppuVar35 = &local_a0;
      pppppppuVar37 = local_a0;
      do {
        pppppppuVar30 = pppppppuVar37;
        pppppppuVar22 = pppppppuVar35;
        bVar8 = pppppppuVar30[5] < ppppppuVar23;
        if (pppppppuVar30[4] != ppppppuVar18) {
          bVar8 = pppppppuVar30[4] < ppppppuVar18;
        }
        lVar39 = 8;
        if (!bVar8) {
          lVar39 = 0;
        }
        pppppppuVar35 = pppppppuVar22;
        if (!bVar8) {
          pppppppuVar35 = pppppppuVar30;
        }
        pppppppuVar37 = *(undefined8 ********)((long)pppppppuVar30 + lVar39);
      } while (*(undefined8 ********)((long)pppppppuVar30 + lVar39) != (undefined8 *******)0x0);
      if ((undefined8 ********)pppppppuVar35 != &local_a0) {
        if (!bVar8) {
          pppppppuVar22 = pppppppuVar30;
        }
        bVar8 = ppppppuVar23 < pppppppuVar22[5];
        if (ppppppuVar18 != pppppppuVar22[4]) {
          bVar8 = ppppppuVar18 < pppppppuVar22[4];
        }
        if (!bVar8) {
          ppppppuVar23 = pppppppuVar35[7];
          uVar24 = uStack_68;
          for (ppppppuVar18 = pppppppuVar35[6]; uStack_68 = uVar24, ppppppuVar18 != ppppppuVar23;
              ppppppuVar18 = (undefined8 ******)((long)ppppppuVar18 + 4)) {
            uVar19 = (ulong)*(int *)ppppppuVar18;
            uStack_68 = param_2[4] - param_2[3] >> 5;
            if ((*(int *)ppppppuVar18 < 0) || (uStack_68 <= uVar19)) {
              local_90 = (short *)0x3bbec6;
              local_88 = (short *)0x0;
              local_80 = "index";
              local_70 = "relocData.allRigBows_ref()->size()";
                    /* try { // try from 00ac3a6c to 00ac3a87 has its CatchHandler @ 00ac3c9c */
              uStack_78 = uVar19;
              FUN_00704bc4("0 <= index < relocData.allRigBows_ref()->size()",&local_90,&DAT_0040e0d9
                           ,0);
              goto LAB_00ac3a88;
            }
            lVar39 = param_2[3] + uVar19 * 0x20;
            if (bVar9) {
              uStack_68 = uVar24;
                    /* try { // try from 00ac3558 to 00ac357b has its CatchHandler @ 00ac3c98 */
              plVar15 = (long *)FUN_00954474(param_2);
              uVar24 = FUN_00c3a818(*plVar15 + uVar19 * 0x18);
              lVar16 = FUN_00cb5624(param_3);
              psVar26 = *(short **)(lVar16 + 0x48);
              do {
                if (psVar26 == *(short **)(lVar16 + 0x50)) {
                  if ((((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) && ((DAT_019c0a40 & 1) == 0)) &&
                     (iVar10 = FUN_0192134c(&DAT_019c0a40), iVar10 != 0)) {
                    DAT_019c09cc = 1;
                    FUN_01921464(&DAT_019c0a40);
                    uVar11 = (int)(uVar24 >> 0x20) - 1;
                    if ((8 < (uVar11 & 0xffff)) || ((0x19bU >> (ulong)(uVar11 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00ac3bd0 to 00ac3bef has its CatchHandler @ 00ac3bf0 */
                    /* WARNING: Subroutine does not return */
                      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,uVar24 >> 0x20)
                      ;
                    }
                    pcVar38 = (&PTR_s_freak32_019334c0)[(short)uVar11];
                    sVar17 = strlen(pcVar38);
                    /* try { // try from 00ac3620 to 00ac363f has its CatchHandler @ 00ac3bf4 */
                    FUN_0069cf20(PTR_PTR_0199c0c8,2,
                                 "Serialized map contains a PBR with incompatible descriptor type {}"
                                 ,0x42,pcVar38,sVar17);
                  }
                  goto LAB_00ac351c;
                }
                sVar6 = *psVar26;
                sVar1 = (short)(uVar24 >> 0x20);
                psVar26 = psVar26 + 4;
              } while (sVar6 != sVar1);
              if (local_b0 == -1) goto LAB_00ac3a88;
              psVar26 = local_c0;
              if (local_b0 == 0) {
LAB_00ac36fc:
                if (psVar26 != local_c0 + local_b0 * 4) {
                  if (*(long *)(param_3 + 0x970) != *(long *)(param_3 + 0x978)) {
                    /* try { // try from 00ac371c to 00ac3723 has its CatchHandler @ 00ac3c30 */
                    iVar10 = FUN_00cbcde0(param_3,&local_c8);
                    local_90 = (short *)CONCAT44(local_90._4_4_,iVar10);
                    if (iVar10 == -1) {
                      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                        if (((DAT_019c0a58 & 1) == 0) &&
                           (iVar10 = FUN_0192134c(&DAT_019c0a58), iVar10 != 0)) {
                          DAT_019c0b98 = lVar20;
                          DAT_019c0b90 = lVar13;
                          DAT_019c0ba0 = 0;
                          FUN_01921464();
                        }
                        lVar16 = FUN_018f5418();
                        lVar39 = DAT_019c0b90;
                        if ((lVar16 < DAT_019c0b90) ||
                           (lVar16 = FUN_0192a4f0(DAT_019c0b90,DAT_019c0b98 + lVar16),
                           lVar16 != lVar39)) {
                          FUN_0192a790(1,&DAT_019c0ba0);
                        }
                        else {
                          uVar12 = FUN_0192a640(0,&DAT_019c0ba0);
                    /* try { // try from 00ac3878 to 00ac389f has its CatchHandler @ 00ac3c0c */
                          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Keyrig\'s place descriptors full.",
                                       0x26,"perception.vega_loader_load_and_insert_reloc_unit",0x31
                                       ,uVar12);
                        }
                      }
                    /* try { // try from 00ac38b4 to 00ac38b7 has its CatchHandler @ 00ac3c30 */
                      uVar24 = FUN_018047fc();
                      if ((uVar24 & 1) != 0) {
                    /* try { // try from 00ac3b3c to 00ac3b57 has its CatchHandler @ 00ac3c18 */
                    /* WARNING: Subroutine does not return */
                        FUN_0069f0f8(0,"Fatal error","Keyrig\'s place descriptors full.",0x20);
                      }
                    }
                    else {
                    /* try { // try from 00ac373c to 00ac3777 has its CatchHandler @ 00ac3c2c */
                      iVar10 = (**(code **)(*(long *)(param_3 + 0x968) + 0x30))
                                         ((long *)(param_3 + 0x968),&local_90);
                      *(ulong *)(*(long *)(param_3 + 0x9a8) + (long)iVar10 * 0x408 + 0x400) =
                           uVar24 & 0xffffffff00000000 |
                           uVar24 & 0xffff | (uVar24 >> 0x10 & 0xffff) << 0x10;
                      FUN_00c385c4(lVar39,*(long *)(param_3 + 0x9a8) + (long)iVar10 * 0x408);
                    }
                    goto LAB_00ac351c;
                  }
                  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                    if (((DAT_019c0a50 & 1) == 0) &&
                       (iVar10 = FUN_0192134c(&DAT_019c0a50), iVar10 != 0)) {
                      DAT_019c0b80 = 0;
                      DAT_019c0b78 = lVar20;
                      DAT_019c0b70 = lVar13;
                      FUN_01921464();
                    }
                    lVar16 = FUN_018f5418();
                    lVar39 = DAT_019c0b70;
                    if ((lVar16 < DAT_019c0b70) ||
                       (lVar16 = FUN_0192a4f0(DAT_019c0b70,DAT_019c0b78 + lVar16), lVar16 != lVar39)
                       ) {
                      FUN_0192a790(1,&DAT_019c0b80);
                    }
                    else {
                      uVar12 = FUN_0192a640(0,&DAT_019c0b80);
                    /* try { // try from 00ac3964 to 00ac398b has its CatchHandler @ 00ac3bfc */
                      FUN_0073cb3c(PTR_PTR_01997190,1,
                                   "{}: {}No slots in VegaMap for new place descriptors.",0x34,
                                   "perception.vega_loader_load_and_insert_reloc_unit",0x31,uVar12);
                    }
                  }
                    /* try { // try from 00ac39a0 to 00ac39a3 has its CatchHandler @ 00ac3c08 */
                  uVar24 = FUN_018047fc();
                  if ((uVar24 & 1) != 0) {
                    /* try { // try from 00ac3bb4 to 00ac3bcf has its CatchHandler @ 00ac3c04 */
                    /* WARNING: Subroutine does not return */
                    FUN_0069f0f8(0,"Fatal error","No slots in VegaMap for new place descriptors.",
                                 0x2e);
                  }
                  break;
                }
              }
              else {
                lVar16 = local_b0 << 3;
                do {
                  if ((((psVar26[3] == (short)(uVar24 >> 0x30)) && (psVar26[2] == sVar1)) &&
                      (*psVar26 == (short)uVar24)) &&
                     ((uint)(ushort)psVar26[1] == (uint)uVar24 >> 0x10)) goto LAB_00ac36fc;
                  lVar16 = lVar16 + -8;
                  psVar26 = psVar26 + 4;
                } while (lVar16 != 0);
              }
              if ((((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) && ((DAT_019c0a48 & 1) == 0)) &&
                 (iVar10 = FUN_0192134c(&DAT_019c0a48), iVar10 != 0)) {
                DAT_019c09d0 = 1;
                FUN_01921464(&DAT_019c0a48);
                local_90 = local_c0;
                local_88 = local_90 + local_b0 * 4;
                local_80 = "\n\t";
                uStack_78 = 2;
                    /* try { // try from 00ac37e4 to 00ac3807 has its CatchHandler @ 00ac3bf8 */
                FUN_00ace888(PTR_PTR_0199c0c8,2,
                             "Serialized map contains a PBR with incompatible metadata: {}.\n\tTypes supported are: {}"
                             ,0x56,uVar24,&local_90);
              }
            }
            else {
                    /* try { // try from 00ac3644 to 00ac364f has its CatchHandler @ 00ac3c94 */
              uStack_68 = uVar24;
              FUN_00c38678(&local_90,lVar39);
                    /* try { // try from 00ac3658 to 00ac3663 has its CatchHandler @ 00ac3c78 */
              iVar10 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_c8);
              lVar39 = *(long *)(param_3 + 0x290);
              lVar16 = lVar39 + (long)iVar10 * 0x150;
              plVar15 = (long *)(lVar16 + 0xb8);
              __ptr = (void *)*plVar15;
              if (__ptr != (void *)0x0) {
                *(void **)(lVar39 + (long)iVar10 * 0x150 + 0xc0) = __ptr;
                free(__ptr);
                *plVar15 = 0;
                *(undefined8 *)(lVar16 + 0xc0) = 0;
                *(undefined8 *)(lVar16 + 200) = 0;
              }
              lVar39 = lVar39 + (long)iVar10 * 0x150;
              *plVar15 = (long)local_90;
              *(short **)(lVar39 + 0xc0) = local_88;
              *(char **)(lVar39 + 200) = local_80;
            }
LAB_00ac351c:
            uVar24 = uStack_68;
          }
        }
      }
    }
    piVar34 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar34 * 8);
  }
LAB_00ac3200:
  FUN_00ace83c(&local_a8,local_a0);
  return;
}


// ==== 00ac3cb8  FUN_00ac3cb8  size=128

undefined1  [16] FUN_00ac3cb8(long param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar7 = *(undefined8 *)(param_3[2] + 8);
  uVar6 = *(undefined8 *)param_3[2];
  uVar1 = *(undefined8 *)*param_3;
  uVar2 = *(undefined8 *)(*param_3 + 8);
  auVar3 = *param_3;
  uVar8 = *(undefined8 *)param_3[3];
  uVar9 = *(undefined4 *)(param_3[3] + 8);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  lVar5 = *(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0;
  *(undefined8 *)(lVar5 + 0x68) = uVar7;
  *(undefined8 *)(lVar5 + 0x60) = uVar6;
  *(undefined8 *)(lVar5 + 0x70) = uVar8;
  *(undefined4 *)(lVar5 + 0x78) = uVar9;
  lVar5 = *(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0;
  *(undefined8 *)(lVar5 + 0x50) = uVar1;
  *(undefined8 *)(lVar5 + 0x58) = uVar2;
  return auVar3;
}


// ==== 00ac3d38  FUN_00ac3d38  size=2768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac3d38(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  void *pvVar3;
  ushort *puVar4;
  char cVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 *__ptr;
  undefined8 *puVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  long *plVar20;
  ulong *puVar21;
  long *plVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ushort *puVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  undefined1 auVar36 [16];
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
  double dVar48;
  float fVar49;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 local_1b8;
  undefined *local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  undefined8 uStack_188;
  void *local_180;
  float fStack_178;
  undefined4 uStack_174;
  ulong local_170;
  ulong uStack_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  local_190 = local_190 & 0xffffffffffffff00;
  thunk_FUN_00cb7600(param_1,param_4,param_2,&local_190);
  plVar22 = (long *)(param_4 + 0x2b0);
  iVar9 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))(plVar22,param_1);
  *(undefined4 *)(*(long *)(param_4 + 0x360) + (long)iVar9 * 0xc0 + 0x90) = 1;
  lVar33 = _UNK_0040ef08;
  lVar25 = _DAT_0040ef00;
  local_1d0 = (undefined8 *)0x0;
  local_1c8 = (undefined8 *)0x0;
  local_1c0 = (undefined8 *)0x0;
  lVar14 = *param_3;
  lVar15 = param_3[1];
  local_1d8 = 0xffffffffffffffff;
  lVar17 = param_3[0xe];
  if (param_3[0xf] != lVar17) {
    uVar26 = 0;
    plVar2 = (long *)(param_4 + 0x1e0);
    do {
      lVar27 = param_3[0x14];
      if (*(long *)(param_4 + 0x1e8) == *(long *)(param_4 + 0x1f0)) {
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019c09e0 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019c09e0), iVar9 != 0)) {
            DAT_019c0aa0 = 0;
            DAT_019c0a98 = lVar33;
            DAT_019c0a90 = lVar25;
            FUN_01921464();
          }
          lVar11 = FUN_018f5418();
          lVar30 = DAT_019c0a90;
          if ((lVar11 < DAT_019c0a90) ||
             (lVar11 = FUN_0192a4f0(DAT_019c0a90,DAT_019c0a98 + lVar11), lVar11 != lVar30)) {
            FUN_0192a790(1,&DAT_019c0aa0);
          }
          else {
            uVar10 = FUN_0192a640(0,&DAT_019c0aa0);
                    /* try { // try from 00ac3ec8 to 00ac3eef has its CatchHandler @ 00ac4864 */
            FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}KeyRigSoA is full at loadAndInsertL0AndKeyRig",
                         0x33,"perception.mapper.io.vega_map_loader",0x24,uVar10);
          }
        }
                    /* try { // try from 00ac3f04 to 00ac3f1f has its CatchHandler @ 00ac4864 */
        uVar12 = FUN_018047fc();
        if ((uVar12 & 1) != 0) goto LAB_00ac47d4;
        local_1b8 = 0xffffffffffffffff;
        uVar12 = FUN_00af445c(param_4,&local_1b8);
        if (((uVar12 & 1) == 0) || (*(long *)(param_4 + 0x1e8) == *(long *)(param_4 + 0x1f0))) {
                    /* try { // try from 00ac4790 to 00ac47bb has its CatchHandler @ 00ac486c */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"success && !map.isKeyRigSoAFull()",
                       "emergencyDeleteOneKeyrig fails to free up one slot at loadAndInsertL0AndKeyRig!"
                       ,0x4f);
        }
      }
      puVar16 = (undefined8 *)(lVar17 + uVar26 * 0x50);
      uStack_88 = puVar16[1];
      local_90 = *puVar16;
      local_190 = local_190 & 0xffffffffffffff00;
                    /* try { // try from 00ac3f44 to 00ac3f57 has its CatchHandler @ 00ac4858 */
      thunk_FUN_00cb7410(&local_1e0,param_4,&local_90,&local_190);
                    /* try { // try from 00ac3f60 to 00ac41eb has its CatchHandler @ 00ac4864 */
      iVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_1e0);
      puVar16 = (undefined8 *)(lVar27 + uVar26 * 0x60);
      lVar30 = (long)iVar9;
      *(undefined8 *)(*(long *)(param_4 + 0x290) + (long)iVar9 * 0x150 + 0x138) = *puVar16;
      if ((*(byte *)((long)puVar16 + 0x5d) & 1) != 0) {
        uVar13 = FUN_0068f824(*(undefined8 *)(lVar27 + uVar26 * 0x60 + 0x50));
        *(undefined8 *)(*(long *)(param_4 + 0x290) + lVar30 * 0x150 + 0x130) = uVar13;
      }
      lVar23 = lVar27 + uVar26 * 0x60;
      lVar11 = *(long *)(param_4 + 0x290) + lVar30 * 0x150;
      *(undefined4 *)(lVar11 + 0xd8) = *(undefined4 *)(lVar23 + 8);
      *(undefined4 *)(lVar11 + 0xdc) = *(undefined4 *)(lVar23 + 0xc);
      *(undefined4 *)(lVar11 + 0xe0) = *(undefined4 *)(lVar23 + 0x10);
      if ((*(byte *)(lVar23 + 0x5b) & 1) != 0) {
        lVar11 = *(long *)(param_4 + 0x290) + lVar30 * 0x150;
        lVar27 = lVar27 + uVar26 * 0x60;
        if (*(char *)(lVar11 + 0xe8) == '\0') {
          uVar13 = *(undefined8 *)(lVar27 + 0x20);
          *(undefined8 *)(lVar11 + 0xf8) = *(undefined8 *)(lVar27 + 0x28);
          *(undefined8 *)(lVar11 + 0xf0) = uVar13;
          *(char *)(lVar11 + 0xe8) = '\x01';
        }
        else {
          uVar13 = *(undefined8 *)(lVar27 + 0x20);
          *(undefined8 *)(lVar11 + 0xf8) = *(undefined8 *)(lVar27 + 0x28);
          *(undefined8 *)(lVar11 + 0xf0) = uVar13;
        }
      }
      lVar17 = lVar17 + uVar26 * 0x50;
      uStack_188 = *(ulong *)(lVar17 + 0x28);
      local_190 = *(ulong *)(lVar17 + 0x20);
      fStack_178 = *(float *)(lVar17 + 0x38);
      local_180 = *(void **)(lVar17 + 0x30);
      iVar9 = (**(code **)(*plVar22 + 0x30))(plVar22,param_1);
      if (*(char *)(*(long *)(param_4 + 0x360) + (long)iVar9 * 0xc0 + 0x10) != '\0') {
        lVar17 = *(long *)(param_4 + 0x290);
        iVar9 = (**(code **)(*plVar22 + 0x30))(plVar22,param_1);
        if (*(char *)(*(long *)(param_4 + 0x360) + (long)iVar9 * 0xc0 + 0x10) == '\0') {
          FUN_0191138c(&local_1b0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_1b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00ac47cc to 00ac47d3 has its CatchHandler @ 00ac483c */
          FUN_006be334(&local_1b0);
LAB_00ac47d4:
                    /* try { // try from 00ac47d4 to 00ac47ef has its CatchHandler @ 00ac486c */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","KeyRigSoA is full at loadAndInsertL0AndKeyRig",0x2d);
        }
        lVar27 = *(long *)(param_4 + 0x360) + (long)iVar9 * 0xc0;
        fVar40 = *(float *)(lVar27 + 0x2c);
        fVar42 = *(float *)(lVar27 + 0x20);
        fVar32 = (float)local_190;
        fVar43 = (float)(local_190 >> 0x20);
        fVar31 = (float)*(undefined8 *)(lVar27 + 0x24);
        fVar41 = (float)((ulong)*(undefined8 *)(lVar27 + 0x24) >> 0x20);
        dVar48 = (double)CONCAT44(fVar43 * fVar40 + fVar31 * uStack_188._4_4_ + fVar41 * fVar32,
                                  fVar32 * fVar40 + fVar42 * uStack_188._4_4_ +
                                  fVar31 * (float)uStack_188) -
                 (double)CONCAT44(fVar42 * (float)uStack_188,fVar43 * fVar41);
        fVar39 = (float)((ulong)local_180 >> 0x20);
        fVar38 = SUB84(local_180,0);
        fVar34 = fVar42 * fVar39 - fVar31 * fVar38;
        dVar45 = (double)CONCAT44(fVar41 * fVar38,fVar31 * fStack_178) -
                 (double)CONCAT44(fVar42 * fStack_178,fVar41 * fVar39);
        fVar46 = ((fVar40 * uStack_188._4_4_ - fVar42 * fVar32) - fVar31 * fVar43) -
                 (float)uStack_188 * fVar41;
        fVar32 = (fVar40 * (float)uStack_188 + uStack_188._4_4_ * fVar41 + fVar42 * fVar43) -
                 fVar32 * fVar31;
        fVar34 = fVar34 + fVar34;
        fVar35 = SUB84(dVar45,0);
        fVar35 = fVar35 + fVar35;
        fVar37 = (float)((ulong)dVar45 >> 0x20);
        fVar37 = fVar37 + fVar37;
        fVar47 = SUB84(dVar48,0);
        fVar43 = fVar47 * fVar47;
        fVar49 = (float)((ulong)dVar48 >> 0x20);
        fVar44 = fVar49 * fVar49;
        dVar45 = (double)CONCAT44(fVar41 * fVar35,fVar31 * fVar34) -
                 (double)CONCAT44(fVar42 * fVar34,fVar41 * fVar37);
        auVar36._4_4_ = fVar44;
        auVar36._0_4_ = fVar43;
        auVar36._8_4_ = fVar32 * fVar32;
        auVar36._12_4_ = fVar46 * fVar46;
        auVar7._4_4_ = fVar44;
        auVar7._0_4_ = fVar43;
        auVar7._8_4_ = fVar32 * fVar32;
        auVar7._12_4_ = fVar46 * fVar46;
        auVar36 = NEON_ext(auVar36,auVar7,8,1);
        fVar41 = *(float *)(lVar27 + 0x38);
        lVar11 = lVar17 + lVar30 * 0x150;
        pcVar18 = (char *)(lVar17 + lVar30 * 0x150 + 0x10);
        cVar5 = *pcVar18;
        *(ulong *)(lVar11 + 0x30) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar27 + 0x30) >> 0x20) +
                      fVar39 + fVar37 * fVar40 + (float)((ulong)dVar45 >> 0x20),
                      (float)*(undefined8 *)(lVar27 + 0x30) +
                      fVar38 + fVar35 * fVar40 + SUB84(dVar45,0));
        fVar43 = SQRT(fVar43 + fVar44 + auVar36._0_4_ + auVar36._4_4_);
        *(ulong *)(lVar11 + 0x28) = CONCAT44(fVar46 / fVar43,fVar32 / fVar43);
        *(ulong *)(lVar11 + 0x20) = CONCAT44(fVar49 / fVar43,fVar47 / fVar43);
        *(float *)(lVar11 + 0x38) =
             fVar41 + (fVar42 * fVar37 - fVar31 * fVar35) + fVar40 + fVar34 * fStack_178;
        if (cVar5 == '\0') {
          *pcVar18 = '\x01';
        }
      }
      FUN_00cb9b34(&local_1b0,param_4,&local_1e0,param_1,&local_190);
      puVar16 = local_1c8;
      puVar8 = local_1d0;
      if (local_1c8 == local_1c0) {
        uVar28 = (long)local_1c8 - (long)local_1d0 >> 3;
        uVar12 = uVar28 + 1;
        if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 00ac47f0 to 00ac4803 has its CatchHandler @ 00ac484c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1d0);
        }
        uVar19 = (long)local_1c8 - (long)local_1d0 >> 2;
        if (uVar12 <= uVar19) {
          uVar12 = uVar19;
        }
        if (0xffffffffffffffe < uVar28) {
          uVar12 = 0x1fffffffffffffff;
        }
        if (uVar12 == 0) {
          lVar17 = 0;
        }
        else {
          if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00ac4250 to 00ac4253 has its CatchHandler @ 00ac4850 */
          lVar17 = FUN_0068b3fc(uVar12 << 3);
        }
        puVar24 = (undefined8 *)(lVar17 + uVar28 * 8);
        local_1c8 = puVar24 + 1;
        *puVar24 = local_1e0;
        __ptr = puVar16;
        while (puVar16 != puVar8) {
          puVar16 = puVar16 + -1;
          puVar24 = puVar24 + -1;
          *puVar24 = *puVar16;
          *puVar16 = 0xffffffffffffffff;
          __ptr = local_1d0;
        }
        local_1c0 = (undefined8 *)(lVar17 + uVar12 * 8);
        local_1d0 = puVar24;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      else {
        *local_1c8 = local_1e0;
        local_1c8 = local_1c8 + 1;
      }
                    /* try { // try from 00ac42c0 to 00ac42cb has its CatchHandler @ 00ac4854 */
      iVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_1e0);
      plVar20 = (long *)(*(long *)(param_4 + 0x290) + (long)iVar9 * 0x150);
      if ((*plVar20 == lVar14) && (plVar20[1] == lVar15)) {
                    /* try { // try from 00ac42f8 to 00ac4307 has its CatchHandler @ 00ac4850 */
        FUN_00cb9378(param_4,&local_1e0,param_1);
        local_1d8 = local_1e0;
      }
      lVar27 = param_3[0x14] + uVar26 * 0x60;
      lVar17 = *(long *)(lVar27 + 0x38);
      lVar27 = *(long *)(lVar27 + 0x40);
      if ((lVar17 == lVar27) || (*(int *)(param_4 + 0x854) != 0)) {
        if (lVar27 != lVar17) {
          lVar27 = 0;
          uVar12 = 0;
          do {
                    /* try { // try from 00ac440c to 00ac443f has its CatchHandler @ 00ac4868 */
            uVar10 = FUN_00cb7870(param_4,&local_1e0);
            local_1b0 = (undefined *)CONCAT44(local_1b0._4_4_,uVar10);
            FUN_00c3a6b0(&local_190,lVar17 + lVar27);
            iVar9 = (**(code **)(*(long *)(param_4 + 0x818) + 0x30))
                              ((long *)(param_4 + 0x818),&local_1b0);
            uVar12 = uVar12 + 1;
            puVar21 = (ulong *)(*(long *)(param_4 + 0x870) + (long)iVar9 * 0x38);
            puVar21[2] = (ulong)local_180;
            puVar21[1] = uStack_188;
            *puVar21 = local_190;
            lVar27 = lVar27 + 0x40;
            puVar21[3] = CONCAT44(uStack_174,fStack_178);
            puVar21[4] = local_170;
            puVar21[5] = uStack_168;
            *(undefined4 *)(puVar21 + 6) = local_160;
            lVar30 = param_3[0x14] + uVar26 * 0x60;
            lVar17 = *(long *)(lVar30 + 0x38);
          } while (uVar12 < (ulong)(*(long *)(lVar30 + 0x40) - lVar17 >> 6));
        }
      }
      else if ((((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) && ((DAT_019c0a60 & 1) == 0)) &&
              (iVar9 = FUN_0192134c(&DAT_019c0a60), iVar9 != 0)) {
        DAT_019c09d4 = 1;
        FUN_01921464(&DAT_019c0a60);
                    /* try { // try from 00ac437c to 00ac4387 has its CatchHandler @ 00ac4838 */
        FUN_0071614c(&local_190,param_2);
                    /* try { // try from 00ac4388 to 00ac439f has its CatchHandler @ 00ac4820 */
        FUN_01911fec(&local_1b0,&local_190,0,8,&local_190);
        if ((local_190 & 1) != 0) {
          free(local_180);
        }
        pvVar3 = (void *)((ulong)&local_1b0 | 1);
        uVar12 = (ulong)local_1b0 >> 1 & 0x7f;
        if (((ulong)local_1b0 & 1) != 0) {
          pvVar3 = local_1a0;
          uVar12 = uStack_1a8;
        }
                    /* try { // try from 00ac43cc to 00ac43e7 has its CatchHandler @ 00ac4808 */
        FUN_0069cf20(PTR_PTR_0199c0c8,2,
                     "L1 {} contains GeoInfo but GeoInfoSoA is not pre-allocated!",0x3b,pvVar3,
                     uVar12);
        if (((ulong)local_1b0 & 1) != 0) {
          free(local_1a0);
        }
      }
      lVar17 = param_3[0xe];
      uVar26 = uVar26 + 1;
      uVar12 = (param_3[0xf] - lVar17 >> 4) * -0x3333333333333333;
    } while (uVar26 <= uVar12 && uVar12 - uVar26 != 0);
  }
  plVar22 = (long *)param_3[0x17];
  plVar2 = (long *)param_3[0x18];
  if (plVar22 != plVar2) {
    do {
      uStack_1a8 = plVar22[1];
      local_1b0 = (undefined *)*plVar22;
                    /* try { // try from 00ac44fc to 00ac45bf has its CatchHandler @ 00ac4860 */
      thunk_FUN_00c39670(&local_190,plVar22 + 0xc);
      lVar14 = plVar22[0x18];
      lVar33 = plVar22[0x17];
      lVar15 = plVar22[0x19];
      iVar9 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))((long *)(param_4 + 0x1e0),&local_1d8)
      ;
      lVar17 = *(long *)(param_4 + 0x290);
      FUN_00acbccc(&local_90,param_4 + 0x3f0,&local_1b0,plVar22 + 4,&DAT_0044d135);
      lVar25 = (long)iVar9 * 0x150;
      puVar16 = (undefined8 *)(*(long *)(param_4 + 0x448) + (long)(int)local_90 * 8);
      lVar17 = lVar17 + lVar25;
      *puVar16 = 0xffffffffffffffff;
      *(undefined4 *)puVar16 = *(undefined4 *)(lVar17 + 0x110);
      *(undefined4 *)((long)puVar16 + 4) = *(undefined4 *)(lVar17 + 0x114);
      *(undefined8 *)(lVar17 + 0x110) = 0xffffffffffffffff;
      *(undefined8 *)(lVar17 + 0x110) = local_90;
      lVar17 = *(long *)(param_4 + 0x290) + lVar25;
      *(int *)(lVar17 + 0x118) = *(int *)(lVar17 + 0x118) + 1;
      local_90 = *(undefined8 *)(*(long *)(param_4 + 0x290) + lVar25 + 0x110);
      iVar9 = (**(code **)(*(long *)(param_4 + 0x3f0) + 0x30))(param_4 + 0x3f0,&local_90);
      lVar17 = *(long *)(param_4 + 0x460) + (long)iVar9 * 0x120;
      *(ulong *)(lVar17 + 0x48) = uStack_188;
      *(ulong *)(lVar17 + 0x40) = local_190;
      *(ulong *)(lVar17 + 0x58) = CONCAT44(uStack_174,fStack_178);
      *(void **)(lVar17 + 0x50) = local_180;
      *(ulong *)(lVar17 + 0x68) = uStack_168;
      *(ulong *)(lVar17 + 0x60) = local_170;
      *(undefined8 *)(lVar17 + 0x78) = uStack_158;
      *(ulong *)(lVar17 + 0x70) = CONCAT44(uStack_15c,local_160);
      *(undefined8 *)(lVar17 + 0x88) = uStack_148;
      *(undefined8 *)(lVar17 + 0x80) = local_150;
      *(undefined8 *)(lVar17 + 0x98) = uStack_138;
      *(undefined8 *)(lVar17 + 0x90) = local_140;
      *(undefined8 *)(lVar17 + 0xa8) = uStack_128;
      *(undefined8 *)(lVar17 + 0xa0) = local_130;
      *(undefined8 *)(lVar17 + 0xb8) = uStack_118;
      *(undefined8 *)(lVar17 + 0xb0) = local_120;
      *(undefined8 *)(lVar17 + 200) = uStack_108;
      *(undefined8 *)(lVar17 + 0xc0) = local_110;
      lVar17 = *(long *)(param_4 + 0x460) + (long)iVar9 * 0x120;
      *(long *)(lVar17 + 0xd8) = lVar14;
      *(long *)(lVar17 + 0xd0) = lVar33;
      *(long *)(lVar17 + 0xe0) = lVar15;
      lVar25 = plVar22[8];
      lVar17 = *(long *)(param_4 + 0x460) + (long)iVar9 * 0x120;
      *(long *)(lVar17 + 0xf8) = plVar22[9];
      *(long *)(lVar17 + 0xf0) = lVar25;
      *(int *)(lVar17 + 0x100) = (int)plVar22[10];
      *(undefined4 *)(lVar17 + 0x104) = *(undefined4 *)((long)plVar22 + 0x54);
      *(int *)(lVar17 + 0x108) = (int)plVar22[0xb];
      *(short *)(*(long *)(param_4 + 0x460) + (long)iVar9 * 0x120 + 0x114) = (short)plVar22[0x1b];
      *(undefined2 *)(*(long *)(param_4 + 0x460) + (long)iVar9 * 0x120 + 0x116) =
           *(undefined2 *)((long)plVar22 + 0xda);
      *(undefined2 *)(*(long *)(param_4 + 0x460) + (long)iVar9 * 0x120 + 0x118) =
           *(undefined2 *)((long)plVar22 + 0xdc);
      puVar1 = (undefined4 *)((long)plVar22 + 0xd4);
      plVar22 = plVar22 + 0x1e;
      *(undefined4 *)(*(long *)(param_4 + 0x460) + (long)iVar9 * 0x120 + 0x110) = *puVar1;
    } while (plVar22 != plVar2);
  }
  puVar29 = (ushort *)param_3[0x1a];
  puVar4 = (ushort *)param_3[0x1b];
  if (puVar29 != puVar4) {
    do {
      uStack_1a8 = *(ulong *)(puVar29 + 8);
      local_1b0 = *(undefined **)(puVar29 + 4);
      local_90 = local_1d0[*puVar29];
                    /* try { // try from 00ac46ec to 00ac472f has its CatchHandler @ 00ac485c */
      thunk_FUN_00c39844(&local_190,puVar29 + 0x28);
      iVar9 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))((long *)(param_4 + 0x1e0),&local_90);
      uVar10 = FUN_00acbdf8(param_4 + 0x478,&local_1b0,puVar29 + 0x10,&DAT_0044d135,puVar29 + 0x20,
                            &local_190,puVar29 + 0x78,puVar29 + 0x90);
      puVar29 = puVar29 + 0x98;
      *(undefined4 *)(*(long *)(param_4 + 0x290) + (long)iVar9 * 0x150 + 0x11c) = uVar10;
    } while (puVar4 != puVar29);
  }
  if (local_1d0 != (undefined8 *)0x0) {
    local_1c8 = local_1d0;
    free(local_1d0);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ac4888  FUN_00ac4888  size=248

void FUN_00ac4888(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar9 = *(undefined8 *)(param_1 + 0x48);
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  uVar11 = *(undefined4 *)(param_1 + 0x58);
  iVar6 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(param_3 + 0x2b0);
  lVar7 = *(long *)(param_3 + 0x360) + (long)iVar6 * 0xc0;
  *(undefined8 *)(lVar7 + 0x68) = uVar9;
  *(undefined8 *)(lVar7 + 0x60) = uVar8;
  *(undefined8 *)(lVar7 + 0x70) = uVar10;
  *(undefined4 *)(lVar7 + 0x78) = uVar11;
  lVar7 = *(long *)(param_3 + 0x360) + (long)iVar6 * 0xc0;
  *(undefined8 *)(lVar7 + 0x50) = uVar1;
  *(undefined8 *)(lVar7 + 0x58) = uVar3;
  local_78 = *param_2;
  puVar4 = *(undefined8 **)(param_1 + 0x90);
  for (puVar2 = *(undefined8 **)(param_1 + 0x88); puVar2 != puVar4; puVar2 = puVar2 + 10) {
    uStack_68 = puVar2[1];
    local_70 = *puVar2;
    FUN_00acbf50(&local_78,param_3,&local_70,puVar2 + 4,&DAT_0044d135);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac4980  FUN_00ac4980  size=144

void FUN_00ac4980(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_58 = *param_2;
  puVar2 = (undefined8 *)param_1[1];
  for (puVar1 = (undefined8 *)*param_1; puVar1 != puVar2; puVar1 = puVar1 + 10) {
    uStack_48 = puVar1[1];
    local_50 = *puVar1;
    FUN_00acbf50(&local_58,param_3,&local_50,puVar1 + 4,&DAT_0044d135);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac4a10  FUN_00ac4a10  size=444

void FUN_00ac4a10(undefined8 *param_1,long param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 local_98 [2];
  undefined4 local_90 [2];
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar9 = param_1[3];
  lVar2 = param_1[4];
  if (lVar9 != lVar2) {
    do {
      uStack_78 = param_1[1];
      local_80 = *param_1;
      FUN_00cb7f38(local_88,param_2,&local_80);
      if (local_88[0] == -1) {
        if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
          FUN_0073c878(PTR_PTR_0199c0c8,1,"keyRigHandle is null, keyRigUid: {}",0x23,local_80,
                       uStack_78);
        }
        break;
      }
      local_90[0] = FUN_00cb7ac0(param_2,local_88);
      iVar5 = (**(code **)(*(long *)(param_2 + 0x888) + 0x30))(param_2 + 0x888,local_90);
      uVar6 = FUN_01912f5c(lVar9,0,10);
      *(undefined8 *)(*(long *)(param_2 + 0x8e0) + (long)iVar5 * 0x18 + 8) = uVar6;
      puVar3 = *(undefined1 **)(lVar9 + 0x20);
      for (puVar1 = *(undefined1 **)(lVar9 + 0x18); puVar1 != puVar3; puVar1 = puVar1 + 0x18) {
        local_98[0] = FUN_00cb79a0(param_2,local_90);
        uVar7 = (**(code **)(*(long *)(param_2 + 0x8f8) + 0x30))(param_2 + 0x8f8,local_98);
        uVar8 = -(uVar7 >> 0x1f & 1) & 0xfffffff000000000 | (uVar7 & 0xffffffff) << 4;
        *(undefined8 *)(*(long *)(param_2 + 0x950) + uVar8) = *(undefined8 *)(puVar1 + 8);
        *(undefined2 *)(*(long *)(param_2 + 0x950) + uVar8 + 8) = *(undefined2 *)(puVar1 + 2);
        *(undefined1 *)(*(long *)(param_2 + 0x950) + uVar8 + 10) = *puVar1;
        if ((puVar1[0x14] & 1) != 0) {
          *(undefined1 *)(*(long *)(param_2 + 0x950) + (long)(int)uVar7 * 0x10 + 0xb) = puVar1[0x10]
          ;
        }
      }
      lVar9 = lVar9 + 0x38;
    } while (lVar9 != lVar2);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac4bcc  FUN_00ac4bcc  size=116

void FUN_00ac4bcc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = *param_1;
  if (param_1[1] != lVar1) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_00ac4a10(lVar1 + lVar3,param_3);
      lVar1 = *param_1;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x38;
      uVar2 = (param_1[1] - lVar1 >> 3) * 0x6db6db6db6db6db7;
    } while (uVar4 <= uVar2 && uVar2 - uVar4 != 0);
  }
  return;
}


// ==== 00ac781c  FUN_00ac781c  size=1912

void FUN_00ac781c(ulong *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  char *pcVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined *puVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  undefined1 local_130 [8];
  byte local_128 [8];
  ulong local_120;
  void *local_118;
  byte local_110 [8];
  ulong local_108;
  void *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_c8 [2];
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  int local_80;
  undefined4 local_7c;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  puVar8 = (undefined8 *)*param_3;
  if (puVar8 == (undefined8 *)param_3[1]) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
      uVar16 = *(undefined8 *)PTR_PTR_0199c0c8;
      uVar17 = *(undefined8 *)(PTR_PTR_0199c0c8 + 8);
      pcVar20 = "Anchor path is not valid. No path step detected.";
      uVar18 = 0x30;
LAB_00ac7cd4:
      thunk_FUN_01849690(1,uVar16,uVar17,pcVar20,uVar18);
    }
  }
  else {
    uStack_d8 = puVar8[1];
    local_e0 = *puVar8;
    FUN_00cb7f38(&local_e8,param_4,&local_e0);
    if (local_e8 == -1) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
        FUN_0073c878(PTR_PTR_0199c0c8,1,"keyrigHandle is null, keyrigUid: {}",0x23,local_e0,
                     uStack_d8);
      }
    }
    else {
      uStack_98 = puVar8[5];
      local_a0 = puVar8[4];
      uStack_a8 = uStack_d8;
      local_b0 = local_e0;
      local_90 = puVar8[6];
      local_88 = *(undefined4 *)(puVar8 + 7);
      local_80 = local_e8;
      local_7c = uStack_e4;
      FUN_00cb7eb8(&local_f0,param_4,param_2);
      if ((int)local_f0 != -1) {
        iVar12 = (**(code **)(*param_4 + 0x30))(param_4,&local_f0);
        plVar1 = param_4 + 0x3c;
        local_f8 = *(undefined8 *)(param_4[0x14] + (long)iVar12 * 0xd0 + 0x80);
        iVar12 = (**(code **)(param_4[0x3c] + 0x30))(plVar1,&local_f8);
        if (((*(char *)(param_4[0x52] + (long)iVar12 * 0x150 + 0xe8) != '\0') &&
            (lVar19 = param_4[0x52] + (long)iVar12 * 0x150, *(long *)(lVar19 + 0xf0) == *param_2))
           && (*(long *)(lVar19 + 0xf8) == param_2[1])) {
          if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
            iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f8);
            FUN_0071614c(local_c8,param_4[0x52] + (long)iVar12 * 0x150);
                    /* try { // try from 00ac7984 to 00ac799b has its CatchHandler @ 00ac7f90 */
            FUN_01911fec(local_110,local_c8,0,8,local_c8);
            if (((ulong)local_c8[0] & 1) != 0) {
              free(local_b8);
            }
                    /* try { // try from 00ac79b4 to 00ac79eb has its CatchHandler @ 00ac7f94 */
            iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f8);
            if (*(char *)(param_4[0x52] + (long)iVar12 * 0x150 + 0xe8) == '\0') {
                    /* try { // try from 00ac7f44 to 00ac7f53 has its CatchHandler @ 00ac7f94 */
              FUN_0191138c(local_c8,
                           "Attempted to access the value of an uninitialized optional object.");
              local_c8[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00ac7f64 to 00ac7f6b has its CatchHandler @ 00ac7f6c */
              uVar16 = FUN_006be334(local_c8);
                    /* catch() { ... } // from try @ 00ac7f64 with catch @ 00ac7f6c */
              FUN_01923760(local_c8);
              if ((local_110[0] & 1) != 0) {
                free(local_100);
              }
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar16);
            }
            FUN_007369a0(local_c8,param_4[0x52] + (long)iVar12 * 0x150 + 0xf0);
                    /* try { // try from 00ac79ec to 00ac7a03 has its CatchHandler @ 00ac7f80 */
            FUN_01911fec(local_128,local_c8,0,8,local_c8);
            if (((ulong)local_c8[0] & 1) != 0) {
              free(local_b8);
            }
            bVar11 = (local_110[0] & 1) != 0;
            pvVar3 = (void *)((ulong)local_110 | 1);
            if (bVar11) {
              pvVar3 = local_100;
            }
            uVar14 = (ulong)(local_110[0] >> 1);
            if (bVar11) {
              uVar14 = local_108;
            }
            uVar4 = (ulong)(local_128[0] >> 1);
            pvVar5 = (void *)((ulong)local_128 | 1);
            if ((local_128[0] & 1) != 0) {
              uVar4 = local_120;
              pvVar5 = local_118;
            }
                    /* try { // try from 00ac7a54 to 00ac7a6f has its CatchHandler @ 00ac7f7c */
            FUN_006df068(PTR_PTR_0199c0c8,3,"Reset keyrig {} rebased nearbyAnchorId {} -> none",0x31
                         ,pvVar3,uVar14,pvVar5,uVar4);
            if ((local_128[0] & 1) != 0) {
              free(local_118);
            }
            if ((local_110[0] & 1) != 0) {
              free(local_100);
            }
          }
          iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f8);
          pcVar20 = (char *)(param_4[0x52] + (long)iVar12 * 0x150 + 0xe8);
          if (*pcVar20 != '\0') {
            *pcVar20 = '\0';
          }
        }
        iVar12 = (**(code **)(*param_4 + 0x30))(param_4,&local_f0);
        pcVar20 = "Reset";
        lVar19 = param_4[0x14] + (long)iVar12 * 0xd0;
        *(undefined8 *)(lVar19 + 0x58) = uStack_a8;
        *(undefined8 *)(lVar19 + 0x50) = local_b0;
        *(undefined8 *)(lVar19 + 0x68) = uStack_98;
        *(undefined8 *)(lVar19 + 0x60) = local_a0;
        *(undefined4 *)(lVar19 + 0x70) = (undefined4)local_90;
        *(undefined4 *)(lVar19 + 0x74) = local_90._4_4_;
        *(undefined4 *)(lVar19 + 0x78) = local_88;
        *(int *)(lVar19 + 0x80) = local_80;
        *(undefined4 *)(lVar19 + 0x84) = local_7c;
        lVar19 = param_4[0x14] + (long)iVar12 * 0xd0;
        *(undefined8 *)(lVar19 + 0x98) = uStack_a8;
        *(undefined8 *)(lVar19 + 0x90) = local_b0;
        lVar19 = param_4[0x14] + (long)iVar12 * 0xd0;
        *(undefined8 *)(lVar19 + 0xa8) = uStack_98;
        *(undefined8 *)(lVar19 + 0xa0) = local_a0;
        *(undefined4 *)(lVar19 + 0xb0) = (undefined4)local_90;
        *(undefined4 *)(lVar19 + 0xb4) = local_90._4_4_;
        *(undefined4 *)(lVar19 + 0xb8) = local_88;
LAB_00ac7b58:
        plVar1 = param_4 + 0x3c;
        iVar12 = (**(code **)(param_4[0x3c] + 0x30))(plVar1,&local_e8);
        lVar19 = param_4[0x52] + (long)iVar12 * 0x150;
        if (*(char *)(lVar19 + 0xe8) == '\0') {
          lVar21 = *param_2;
          *(long *)(lVar19 + 0xf8) = param_2[1];
          *(long *)(lVar19 + 0xf0) = lVar21;
          *(char *)(lVar19 + 0xe8) = '\x01';
        }
        else {
          lVar21 = *param_2;
          *(long *)(lVar19 + 0xf8) = param_2[1];
          *(long *)(lVar19 + 0xf0) = lVar21;
        }
        iVar12 = (**(code **)(*param_4 + 0x30))(param_4,&local_f0);
        lVar21 = param_4[0x14] + (long)iVar12 * 0xd0;
        pcVar15 = (char *)FUN_008f5830(param_3);
        *(char *)(lVar21 + 0xc0) = *pcVar15;
        lVar19 = FUN_008f5830(param_3);
        *(char *)(lVar21 + 0xc1) = *(char *)(lVar19 + 1);
        lVar19 = FUN_008f5830(param_3);
        *(char *)(lVar21 + 0xc2) = *(char *)(lVar19 + 2);
        if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
          FUN_007369a0(local_c8,param_2);
                    /* try { // try from 00ac7d9c to 00ac7db3 has its CatchHandler @ 00ac7fc4 */
          FUN_01911fec(local_110,local_c8,0,8,local_c8);
          if (((ulong)local_c8[0] & 1) != 0) {
            free(local_b8);
          }
                    /* try { // try from 00ac7dcc to 00ac7deb has its CatchHandler @ 00ac7fd8 */
          iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_e8);
          FUN_0071614c(local_c8,param_4[0x52] + (long)iVar12 * 0x150);
                    /* try { // try from 00ac7dec to 00ac7e03 has its CatchHandler @ 00ac7fac */
          FUN_01911fec(local_128,local_c8,0,8,local_c8);
          if (((byte)local_c8[0] & 1) != 0) {
            free(local_b8);
          }
          bVar11 = (local_110[0] & 1) != 0;
          pvVar3 = (void *)((ulong)local_110 | 1);
          if (bVar11) {
            pvVar3 = local_100;
          }
          uVar14 = (ulong)(local_110[0] >> 1);
          if (bVar11) {
            uVar14 = local_108;
          }
          bVar11 = (local_128[0] & 1) != 0;
          pcVar15 = "Y";
          pvVar5 = (void *)((ulong)local_128 | 1);
          if (bVar11) {
            pvVar5 = local_118;
          }
          pcVar2 = "N";
          uVar4 = (ulong)(local_128[0] >> 1);
          if (bVar11) {
            uVar4 = local_120;
          }
          pcVar6 = pcVar2;
          if (*(char *)(lVar21 + 0xc0) != '\0') {
            pcVar6 = pcVar15;
          }
          pcVar7 = pcVar2;
          if (*(char *)(lVar21 + 0xc1) != '\0') {
            pcVar7 = pcVar15;
          }
          if (*(char *)(lVar21 + 0xc2) != '\0') {
            pcVar2 = pcVar15;
          }
                    /* try { // try from 00ac7e88 to 00ac7ebf has its CatchHandler @ 00ac7f98 */
          FUN_00acf7e0(PTR_PTR_0199c0c8,3,
                       "{} anchor {} -> keyrig {} - registered: {}, persistent: {}, worldOrigin: {}"
                       ,0x4b,pcVar20,5,pvVar3,uVar14,pvVar5,uVar4,pcVar6,1,pcVar7,1,pcVar2,1);
          if ((local_128[0] & 1) != 0) {
            free(local_118);
          }
          if ((local_110[0] & 1) != 0) {
            free(local_100);
          }
        }
        puVar10 = local_f0;
        local_f0 = (undefined *)CONCAT44(local_f0._4_4_,0xffffffff);
        *param_1 = (ulong)puVar10;
        if (*(long *)(lVar9 + 0x28) == local_68) {
          return;
        }
        goto LAB_00ac7f00;
      }
      if (param_4[1] == param_4[2]) {
        FUN_00cc2404(local_c8,param_4,local_130);
        if ((int)local_c8[0] == -1) {
          if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
            FUN_0069cf20(PTR_PTR_0199c0c8,1,
                         "{}: AnchorSoA is full and could not find a least important anchor to evict"
                         ,0x4a,"loadAndInsertAnchor",0x13);
          }
          goto LAB_00ac7cd8;
        }
        FUN_00af8fbc(param_4,local_c8);
      }
      FUN_00cb785c(local_c8,param_2,&local_b0,param_4);
      local_f0 = local_c8[0];
      uVar14 = (**(code **)(*param_4 + 0x30))(param_4,&local_f0);
      uVar13 = (uint)uVar14;
      if (((-1 < (int)uVar13) && (uVar13 < *(uint *)((long)param_4 + 0x3c))) &&
         ((*(ulong *)(param_4[4] + (ulong)(uVar13 >> 6) * 8) >> (uVar14 & 0x3f) & 1) != 0)) {
        if (*(int *)(param_4[8] + (long)(int)local_f0 * 4) == local_f0._4_4_) {
          pcVar20 = "Load ";
          goto LAB_00ac7b58;
        }
      }
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
        uVar16 = *(undefined8 *)PTR_PTR_0199c0c8;
        uVar17 = *(undefined8 *)(PTR_PTR_0199c0c8 + 8);
        pcVar20 = "Failed to create anchorHandle.";
        uVar18 = 0x1e;
        goto LAB_00ac7cd4;
      }
    }
  }
LAB_00ac7cd8:
  *param_1 = 0xffffffffffffffff;
  if (*(long *)(lVar9 + 0x28) == local_68) {
    return;
  }
LAB_00ac7f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ac7ff4  FUN_00ac7ff4  size=1048

/* WARNING: Type propagation algorithm not settling */

bool FUN_00ac7ff4(long param_1,long *param_2,long *param_3,long *param_4,long param_5,long param_6)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  int local_e0;
  undefined4 uStack_dc;
  long *local_d8;
  int local_d0;
  void *local_c8;
  void *local_c0;
  undefined1 auStack_a8 [8];
  int local_a0;
  long *local_98;
  long *local_90;
  undefined8 local_80;
  long lStack_78;
  undefined1 local_70;
  uint7 uStack_6f;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  (**(code **)(*param_3 + 0x58))(&local_d8,param_3);
  plVar11 = local_d8;
  local_d8 = (long *)0x0;
                    /* try { // try from 00ac804c to 00ac8057 has its CatchHandler @ 00ac8424 */
  FUN_00ace15c(auStack_a8,plVar11);
  plVar1 = local_d8;
  if ((plVar11 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar1 = local_d8, lVar8 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    plVar1 = local_d8;
  }
  puVar4 = (undefined8 *)PTR_PTR_0199c0c8;
  local_d8 = plVar1;
  plVar11 = local_98;
  plVar5 = local_90;
  if ((plVar1 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), puVar4 = (undefined8 *)PTR_PTR_0199c0c8,
     plVar11 = local_98, plVar5 = local_90, lVar8 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    puVar4 = (undefined8 *)PTR_PTR_0199c0c8;
    plVar11 = local_98;
    plVar5 = local_90;
  }
  PTR_PTR_0199c0c8 = (undefined *)puVar4;
  local_98 = plVar11;
  if (local_a0 == 0) {
    if (plVar11 != plVar5) {
      plVar1 = param_2 + param_1 * 2;
      do {
                    /* try { // try from 00ac8178 to 00ac8187 has its CatchHandler @ 00ac8494 */
        (**(code **)(*param_4 + 0xb0))(&local_80,param_4,plVar11);
        plVar6 = local_80;
        local_80 = (long *)0x0;
                    /* try { // try from 00ac8190 to 00ac819b has its CatchHandler @ 00ac849c */
        FUN_00a6d33c(&local_d8,plVar6);
        plVar9 = local_80;
        if ((plVar6 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), plVar9 = local_80, lVar8 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          plVar9 = local_80;
        }
        local_80 = plVar9;
        if ((plVar9 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
        }
        if (local_d0 == 0) {
          if ((ulong)(((long)local_c0 - (long)local_c8 >> 4) * -0x3333333333333333) < 2) {
            if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
                    /* try { // try from 00ac8260 to 00ac8277 has its CatchHandler @ 00ac8420 */
              FUN_007367c0(puVar4,1,
                           "AnchorPath of {} should have at least two steps: Anchor -> Keyrig and Anchor -> L1"
                           ,0x52,*plVar11,plVar11[1]);
            }
            goto joined_r0x00ac82a0;
          }
          if (param_1 == 0) {
            if (param_2 == plVar1) goto LAB_00ac832c;
LAB_00ac82e4:
            if (param_5 != 0) {
                    /* try { // try from 00ac82ec to 00ac831b has its CatchHandler @ 00ac841c */
              FUN_00ac781c(&local_80,plVar11,&local_c8,param_5);
              if ((int)local_80 == -1) {
                if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
                    /* try { // try from 00ac834c to 00ac8363 has its CatchHandler @ 00ac840c */
                  FUN_007367c0(puVar4,1,"Failed to load and insert Anchor {} into VegaMap.",0x31,
                               *plVar11,plVar11[1]);
                }
              }
              else {
                local_e0 = (int)local_80;
                uStack_dc = local_80._4_4_;
                FUN_00acc6f0(&local_e0,param_5);
              }
            }
            if (param_6 != 0) {
              lStack_78 = plVar11[1];
              local_80 = (long *)*plVar11;
              local_70 = 0;
              plVar9 = *(long **)(param_6 + 8);
              if (plVar9 < *(long **)(param_6 + 0x10)) {
                plVar9[2] = (ulong)uStack_6f << 8;
                plVar9[1] = lStack_78;
                *plVar9 = (long)local_80;
                *(long **)(param_6 + 8) = plVar9 + 3;
              }
              else {
                    /* try { // try from 00ac839c to 00ac83a7 has its CatchHandler @ 00ac8414 */
                FUN_00707f48(param_6,&local_80);
              }
              uVar2 = *(ulong *)(param_6 + 0x20);
              if (uVar2 < *(ulong *)(param_6 + 0x28)) {
                FUN_00ec8074(uVar2,&local_c8);
                *(ulong *)(param_6 + 0x20) = uVar2 + 0x20;
              }
              else {
                    /* try { // try from 00ac83d8 to 00ac83df has its CatchHandler @ 00ac8410 */
                FUN_00acc97c(param_6 + 0x18,&local_c8);
              }
            }
            iVar10 = 0;
          }
          else {
            plVar9 = param_2;
            do {
              if ((*plVar9 == *(long *)((long)local_c8 + 0x50)) &&
                 (plVar9[1] == *(long *)((long)local_c8 + 0x58))) {
                if (plVar9 != plVar1) goto LAB_00ac82e4;
                break;
              }
              plVar9 = plVar9 + 2;
            } while (plVar9 != plVar1);
LAB_00ac832c:
            iVar10 = 5;
          }
        }
        else {
          if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
                    /* try { // try from 00ac8210 to 00ac8227 has its CatchHandler @ 00ac847c */
            FUN_007367c0(puVar4,1,"Anchor {} failed to load.",0x19,*plVar11,plVar11[1]);
          }
joined_r0x00ac82a0:
          iVar10 = 1;
        }
        if (local_c8 != (void *)0x0) {
          local_c0 = local_c8;
          free(local_c8);
        }
        if ((iVar10 != 5) && (iVar10 != 0)) goto LAB_00ac83f4;
        plVar11 = plVar11 + 2;
      } while (plVar11 != plVar5);
    }
    iVar10 = 4;
LAB_00ac83f4:
    bVar7 = iVar10 == 4;
  }
  else {
    if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
                    /* try { // try from 00ac80a4 to 00ac80b7 has its CatchHandler @ 00ac8418 */
      thunk_FUN_01849690(1,*puVar4,puVar4[1],"Failed to enumerate Anchor data.",0x20);
    }
    bVar7 = false;
  }
  if (local_98 != (long *)0x0) {
    free(local_98);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar7;
}


// ==== 00ac8504  FUN_00ac8504  size=12

void FUN_00ac8504(void)

{
  FUN_00ac7ff4();
  return;
}


// ==== 00ac8510  FUN_00ac8510  size=636

uint FUN_00ac8510(long *param_1,long param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long **pplVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  long *plVar11;
  undefined4 uVar12;
  long *plVar13;
  undefined1 local_b0 [8];
  int local_a8;
  int iStack_a4;
  long *local_a0;
  long *local_98;
  undefined **local_90;
  long lStack_88;
  long **local_80;
  undefined8 local_78;
  undefined ***pppuStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  long local_48;
  
  pplVar3 = local_80;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_80 = (long **)((ulong)local_80 & 0xffffffff00000000);
  lStack_88 = param_1[1];
  local_90 = (undefined **)*param_1;
  uVar12 = 0;
  if ((PTR_DAT_0199bd50[0x10] & 1) != 0) {
    uVar12 = (undefined4)param_1[3];
    local_80 = (long **)CONCAT44(SUB84(pplVar3,4),uVar12);
  }
                    /* try { // try from 00ac8584 to 00ac858b has its CatchHandler @ 00ac8810 */
  local_58 = 0x3f800000;
  uStack_60 = 0;
  local_68 = 0;
  pppuStack_70 = (undefined ***)0x0;
  local_78 = 0;
  plVar6 = (long *)FUN_0068b3fc(0x58);
  plVar6[2] = 0;
  *plVar6 = (long)(PTR_DAT_019987b0 + 0x10);
  plVar6[1] = 0;
  plVar11 = plVar6 + 6;
  plVar6[7] = 0;
  *plVar11 = 0;
  *(undefined4 *)(plVar6 + 5) = uVar12;
  plVar6[9] = 0;
  plVar6[8] = 0;
  plVar6[4] = lStack_88;
  plVar6[3] = (long)local_90;
  *(undefined4 *)(plVar6 + 10) = 0x3f800000;
                    /* try { // try from 00ac85c8 to 00ac85d3 has its CatchHandler @ 00ac880c */
  FUN_0076c588(plVar11,0);
  for (plVar13 = (long *)local_68; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
                    /* try { // try from 00ac85e0 to 00ac85eb has its CatchHandler @ 00ac8818 */
    FUN_00acf8fc(plVar11,plVar13 + 2,plVar13 + 2);
  }
  plVar13 = plVar6 + 3;
  local_a0 = plVar13;
  local_98 = plVar6;
  FUN_00c37a0c(&local_90);
                    /* try { // try from 00ac8604 to 00ac8613 has its CatchHandler @ 00ac87d8 */
  uVar4 = FUN_00ac8864(param_2,plVar13,param_3);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 00ac861c to 00ac863f has its CatchHandler @ 00ac87c8 */
    FUN_00cb7e38(&local_a8,param_2,plVar13);
    uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_a8);
    uVar5 = (uint)uVar7;
    if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_2 + 0x2ec))) &&
        ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar5 >> 6) * 8) >> (uVar7 & 0x3f) & 1) !=
         0)) && ((param_4 != (int *)0x0 &&
                 (iVar1 = *(int *)(*(long *)(param_2 + 0x2f0) + (long)local_a8 * 4),
                 iVar1 == iStack_a4)))) {
      *param_4 = local_a8;
      param_4[1] = iVar1;
    }
    local_80 = &local_a0;
    local_90 = &PTR_FUN_0193f250;
                    /* try { // try from 00ac86a8 to 00ac86b7 has its CatchHandler @ 00ac878c */
    lStack_88 = param_2;
    pppuStack_70 = &local_90;
    FUN_00cbf7fc(param_2,local_b0,&local_90);
    if (&local_90 == pppuStack_70) {
      pcVar10 = (code *)(*pppuStack_70)[4];
LAB_00ac86dc:
      (*pcVar10)();
    }
    else if (pppuStack_70 != (undefined ***)0x0) {
      pcVar10 = (code *)(*pppuStack_70)[5];
      goto LAB_00ac86dc;
    }
                    /* try { // try from 00ac86e0 to 00ac86fb has its CatchHandler @ 00ac87c4 */
    uVar8 = FUN_01766e58();
    FUN_00b95878(&local_90,param_3,&local_a0,1,uVar8);
    if ((lStack_88 != 0) || (local_80 != (long **)0x0)) {
                    /* try { // try from 00ac8768 to 00ac8787 has its CatchHandler @ 00ac87c0 */
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error",
                   "Try to load more mapMetaData than the ContextStorage can hold (capacity = {})",
                   0x4d,3);
    }
    plVar6 = local_98;
    if (local_98 == (long *)0x0) goto LAB_00ac873c;
  }
  lVar9 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1);
  if (lVar9 == 0) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
LAB_00ac873c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 00ac8864  FUN_00ac8864  size=696

bool FUN_00ac8864(long param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long local_68;
  long *local_60;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  int local_40;
  int iStack_3c;
  byte local_38 [16];
  void *local_28;
  
  FUN_00cb7e38(&local_40);
  uVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_40);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x2f0) + (long)local_40 * 4) != iStack_3c)) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) == 0) {
      return false;
    }
    FUN_0071614c(local_38,param_2);
                    /* try { // try from 00ac89a8 to 00ac89bf has its CatchHandler @ 00ac8ba4 */
    FUN_01911fec(local_58,local_38,0,8,local_38);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    uVar5 = (ulong)(local_58[0] >> 1);
    pvVar1 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar5 = local_50;
      pvVar1 = local_48;
    }
                    /* try { // try from 00ac89f0 to 00ac8a0b has its CatchHandler @ 00ac8b88 */
    FUN_0069cf20(PTR_PTR_0199c0c8,1,"MapMetaData topNodeUid {} doesn\'t exist in map.",0x2f,pvVar1,
                 uVar5);
  }
  else {
    iVar4 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_40);
    if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0x80) == -1) {
      FUN_00b94af0(&local_68,param_3,param_2);
      bVar2 = local_68 == 0;
      if ((local_68 != 0) && ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0)) {
                    /* try { // try from 00ac8a68 to 00ac8a73 has its CatchHandler @ 00ac8b48 */
        FUN_0071614c(local_38,param_2);
                    /* try { // try from 00ac8a74 to 00ac8a8b has its CatchHandler @ 00ac8b30 */
        FUN_01911fec(local_58,local_38,0,8,local_38);
        if ((local_38[0] & 1) != 0) {
          free(local_28);
        }
        uVar5 = (ulong)(local_58[0] >> 1);
        pvVar1 = (void *)((ulong)local_58 | 1);
        if ((local_58[0] & 1) != 0) {
          uVar5 = local_50;
          pvVar1 = local_48;
        }
                    /* try { // try from 00ac8abc to 00ac8ad7 has its CatchHandler @ 00ac8b1c */
        FUN_0069cf20(PTR_PTR_0199c0c8,1,"Have an existing MapMetaData {} in mapMetaDatVec already",
                     0x38,pvVar1,uVar5);
        if ((local_58[0] & 1) != 0) {
          free(local_48);
        }
      }
      if (local_60 != (long *)0x0) {
        lVar6 = FUN_0192a880(0xffffffffffffffff,local_60 + 1);
        if (lVar6 == 0) {
          (**(code **)(*local_60 + 0x10))(local_60);
          FUN_01910a4c(local_60);
          return bVar2;
        }
        return bVar2;
      }
      return bVar2;
    }
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) == 0) {
      return false;
    }
    FUN_0071614c(local_38,param_2);
                    /* try { // try from 00ac8920 to 00ac8937 has its CatchHandler @ 00ac8b84 */
    FUN_01911fec(local_58,local_38,0,8,local_38);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    uVar5 = (ulong)(local_58[0] >> 1);
    pvVar1 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar5 = local_50;
      pvVar1 = local_48;
    }
                    /* try { // try from 00ac8968 to 00ac8983 has its CatchHandler @ 00ac8b80 */
    FUN_0069cf20(PTR_PTR_0199c0c8,1,"MapMetaData topNodeUid {} is not a root node!",0x2d,pvVar1,
                 uVar5);
  }
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return false;
}


// ==== 00ac8bc8  FUN_00ac8bc8  size=4364

undefined4
FUN_00ac8bc8(long *param_1,long param_2,long *param_3,long param_4,long param_5,long param_6,
            long *param_7,undefined8 param_8,long param_9,ulong *param_10,long param_11,
            long param_12,long param_13,undefined8 *param_14,long param_15,byte param_16,
            long param_17)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong extraout_x1;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  void *pvVar20;
  undefined8 *puVar21;
  long *plVar22;
  void *pvVar23;
  undefined4 uVar24;
  void *pvVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined2 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  ulong *local_298;
  long *local_240;
  long *local_238;
  void *local_230;
  ulong uStack_228;
  undefined8 *local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  long *local_200;
  long *local_1f8;
  long *local_1f0;
  long *plStack_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  void *local_1b0;
  long *local_190;
  int local_188;
  long *local_180;
  long *plStack_178;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_90;
  long local_88;
  long *local_80;
  long local_78;
  
  puVar6 = PTR_PTR_0199c0c8;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_200 = (long *)0xffffffffffffffff;
  uStack_228 = 0;
  local_230 = (void *)0x0;
  uStack_218 = 0;
  local_220 = (undefined8 *)0x0;
  local_210 = 0x3f800000;
  if (param_2 != 0) {
    plVar18 = param_3 + param_2 * 2;
    do {
                    /* try { // try from 00ac8c68 to 00ac8c77 has its CatchHandler @ 00ac9f7c */
      (**(code **)(*param_1 + 0x68))(&local_1f0,param_1,param_3);
      plVar22 = local_1f0;
      local_1f0 = (long *)0x0;
                    /* try { // try from 00ac8c80 to 00ac8c8b has its CatchHandler @ 00ac9f28 */
      FUN_009784e8(&local_190,plVar22);
      plVar27 = local_1f0;
      if ((plVar22 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar22 + 1), plVar27 = local_1f0, lVar12 == 0))
      {
        (**(code **)(*plVar22 + 0x10))(plVar22);
        plVar27 = local_1f0;
      }
      local_1f0 = plVar27;
      if ((plVar27 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar12 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
      }
      if (local_188 == 0) {
                    /* try { // try from 00ac8d1c to 00ac8d2b has its CatchHandler @ 00ac9ec4 */
        (**(code **)(*param_1 + 0x90))(&local_90,param_1,param_3);
        plVar22 = local_90;
        local_90 = (long *)0x0;
                    /* try { // try from 00ac8d34 to 00ac8d3f has its CatchHandler @ 00ac9ecc */
        FUN_0092c098(&local_1f0,plVar22);
        plVar27 = local_90;
        if ((plVar22 != (long *)0x0) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar22 + 1), plVar27 = local_90, lVar12 == 0))
        {
          (**(code **)(*plVar22 + 0x10))(plVar22);
          plVar27 = local_90;
        }
        local_90 = plVar27;
        if ((plVar27 != (long *)0x0) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar12 == 0)) {
          (**(code **)(*plVar27 + 0x10))(plVar27);
        }
        if ((int)plStack_1e8 == 0) {
                    /* try { // try from 00ac8e38 to 00ac8e4b has its CatchHandler @ 00ac9e90 */
          FUN_00ac3d38(&local_90,param_3,&local_180,param_15);
          local_200 = local_90;
                    /* try { // try from 00ac8e54 to 00ac8e87 has its CatchHandler @ 00ac9eb8 */
          FUN_00ac2d1c(&local_200,&local_1e0,param_15);
          local_90 = (long *)*param_3;
          local_88 = param_3[1];
          local_80 = local_200;
          FUN_00ace238(&local_230,&local_90,&local_90);
          if ((extraout_x1 & 1) == 0) {
                    /* try { // try from 00ac9c2c to 00ac9c47 has its CatchHandler @ 00ac9f9c */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"iteratorBool.second",&DAT_0040e0d9,0);
          }
          bVar4 = false;
        }
        else if ((puVar6[0x10] & 0xf) == 0) {
          bVar4 = true;
        }
        else {
          bVar4 = true;
                    /* try { // try from 00ac8dbc to 00ac8dcf has its CatchHandler @ 00ac9e94 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "Reloc failed to load.",0x15);
        }
        if (local_1b0 != (void *)0x0) {
          free(local_1b0);
        }
        puVar21 = local_1c8;
        puVar26 = local_1c0;
        if (local_1c8 != (undefined8 *)0x0) {
          while (puVar5 = puVar26, puVar5 != puVar21) {
            puVar26 = puVar5 + -4;
            pvVar25 = (void *)*puVar26;
            if (pvVar25 != (void *)0x0) {
              puVar5[-3] = pvVar25;
              free(pvVar25);
            }
          }
          local_1c0 = puVar21;
          free(local_1c8);
        }
        if (local_1e0 != (void *)0x0) {
          local_1d8 = local_1e0;
          free(local_1e0);
        }
      }
      else if ((puVar6[0x10] & 0xf) == 0) {
        bVar4 = true;
      }
      else {
        bVar4 = true;
                    /* try { // try from 00ac8d00 to 00ac8d0f has its CatchHandler @ 00ac9f20 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),"PG failed to load",
                           0x11);
      }
      FUN_00ee0dfc(&local_180);
      if (bVar4) goto LAB_00ac92f4;
      param_3 = param_3 + 2;
    } while (param_3 != plVar18);
  }
  puVar6 = PTR_PTR_0199c0c8;
  if (param_4 == 0) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac92ac to 00ac92bf has its CatchHandler @ 00ac9da8 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                         "This map doesn\'t contain L1GraphEdgeData DC. batchLoadVegaMap does not support legacy DC format!"
                         ,0x60);
    }
  }
  else {
    if (param_4 == param_2) {
      lVar12 = param_5 + param_2 * 0x10;
      local_298 = param_10;
      do {
                    /* try { // try from 00ac8f4c to 00ac8f5b has its CatchHandler @ 00ac9ebc */
        (**(code **)(*param_1 + 0x80))(&local_1f0,param_1,param_5);
        plVar27 = local_1f0;
        local_1f0 = (long *)0x0;
                    /* try { // try from 00ac8f64 to 00ac8f6f has its CatchHandler @ 00ac9ec0 */
        FUN_009785b8(&local_190,plVar27);
        plVar18 = local_1f0;
        if ((plVar27 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), plVar18 = local_1f0, lVar13 == 0)
           ) {
          (**(code **)(*plVar27 + 0x10))(plVar27);
          plVar18 = local_1f0;
        }
        local_1f0 = plVar18;
        if ((plVar18 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar13 == 0)) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
        }
        iVar9 = local_188;
        if (local_188 == 0) {
                    /* try { // try from 00ac8ff4 to 00ac9003 has its CatchHandler @ 00ac9e84 */
          FUN_00cb7e38(&local_1f8,param_15,param_5);
          plVar27 = plStack_178;
          local_90 = local_1f8;
          for (plVar18 = local_180; plVar18 != plVar27; plVar18 = plVar18 + 10) {
            plStack_1e8 = (long *)plVar18[1];
            local_1f0 = (long *)*plVar18;
                    /* try { // try from 00ac9024 to 00ac903b has its CatchHandler @ 00ac9f84 */
            FUN_00acbf50(&local_90,param_15,&local_1f0,plVar18 + 4,&DAT_0044d135);
          }
        }
        else if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac8fe0 to 00ac8fef has its CatchHandler @ 00ac9e8c */
          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "Graph edges failed to load.",0x1b);
        }
        if (local_180 != (long *)0x0) {
          plStack_178 = local_180;
          free(local_180);
        }
        if (iVar9 != 0) goto LAB_00ac92f4;
        param_5 = param_5 + 0x10;
      } while (param_5 != lVar12);
      if (param_6 != 0) {
        plVar18 = (long *)(param_15 + 0x2b0);
        param_6 = param_6 << 4;
        do {
          local_238 = (long *)0xffffffffffffffff;
          local_90 = (long *)*param_7;
          local_88 = param_7[1];
          local_190 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ac90c0 to 00ac9113 has its CatchHandler @ 00ac9eb4 */
          auVar30 = FUN_00a77bec(&local_230,&local_90,&local_90,&local_190);
          if ((auVar30 & (undefined1  [16])0xff) == (undefined1  [16])0x0) {
            local_238 = *(long **)(auVar30._0_8_ + 0x20);
          }
          else {
            local_190 = (long *)((ulong)local_190 & 0xffffffffffffff00);
            thunk_FUN_00cb7600(&local_1f0,param_15,param_7,&local_190);
            local_238 = local_1f0;
            iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_238);
            *(undefined4 *)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x90) = 0xffffffff;
            *(long **)(auVar30._0_8_ + 0x20) = local_238;
          }
                    /* try { // try from 00ac9140 to 00ac914f has its CatchHandler @ 00ac9e5c */
          (**(code **)(*param_1 + 0x78))(&local_1f0,param_1,param_7);
          plVar27 = local_1f0;
          local_1f0 = (long *)0x0;
                    /* try { // try from 00ac9158 to 00ac9163 has its CatchHandler @ 00ac9e60 */
          FUN_00978688(&local_190,plVar27);
          if ((plVar27 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar12 == 0)) {
            (**(code **)(*plVar27 + 0x10))(plVar27);
          }
          plVar27 = local_1f0;
          if ((local_1f0 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,local_1f0 + 1), lVar12 == 0)) {
            (**(code **)(*plVar27 + 0x10))(plVar27);
          }
          uVar24 = local_148;
          uVar8 = local_150;
          uVar7 = uStack_158;
          uVar29 = local_160;
          plVar22 = plStack_178;
          plVar27 = local_180;
          if (local_188 != 0) {
            if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9b64 to 00ac9b77 has its CatchHandler @ 00ac9d14 */
              thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                 "Parent node failed to load.",0x1b);
            }
            goto LAB_00ac92f4;
          }
                    /* try { // try from 00ac91d4 to 00ac91df has its CatchHandler @ 00ac9e58 */
          iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_238);
          lVar12 = *(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0;
          *(undefined8 *)(lVar12 + 0x68) = uVar7;
          *(undefined8 *)(lVar12 + 0x60) = uVar29;
          *(undefined8 *)(lVar12 + 0x70) = uVar8;
          *(undefined4 *)(lVar12 + 0x78) = uVar24;
          lVar12 = *(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0;
          *(long **)(lVar12 + 0x58) = plVar22;
          *(long **)(lVar12 + 0x50) = plVar27;
                    /* try { // try from 00ac9218 to 00ac9223 has its CatchHandler @ 00ac9e54 */
          iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_238);
          lVar12 = *(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0;
          plVar27 = (long *)(lVar12 + 0x50);
          local_90 = (long *)*plVar27;
          local_88 = *(long *)(lVar12 + 0x58);
          local_1f0 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ac9244 to 00ac928f has its CatchHandler @ 00ac9eb0 */
          auVar30 = FUN_00a77bec(&local_230,&local_90,&local_90,&local_1f0);
          if ((auVar30 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
            local_1f0 = (long *)((ulong)local_1f0 & 0xffffffffffffff00);
            thunk_FUN_00cb7600(&local_1f8,param_15,plVar27,&local_1f0);
            iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_1f8);
            *(undefined4 *)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x90) = 0xffffffff;
            *(long **)(auVar30._0_8_ + 0x20) = local_1f8;
          }
          param_6 = param_6 + -0x10;
          param_7 = param_7 + 2;
        } while (param_6 != 0);
      }
                    /* try { // try from 00ac935c to 00ac936b has its CatchHandler @ 00ac9da0 */
      FUN_00ac1ca0(&local_1f0,&local_230,param_15);
      if (local_220 != (undefined8 *)0x0) {
        plVar18 = (long *)(param_15 + 0x2b0);
        puVar21 = local_220;
        do {
                    /* try { // try from 00ac9394 to 00ac93c7 has its CatchHandler @ 00ac9e98 */
          iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,puVar21 + 4);
          if (*(int *)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x90) == 1) {
            FUN_00ac0ee0(puVar21 + 4,param_15,0);
          }
          puVar21 = (undefined8 *)*puVar21;
          puVar26 = local_220;
        } while (puVar21 != (undefined8 *)0x0);
        for (; puVar26 != (undefined8 *)0x0; puVar26 = (undefined8 *)*puVar26) {
                    /* try { // try from 00ac93f0 to 00ac9423 has its CatchHandler @ 00ac9e88 */
          iVar9 = (**(code **)(*plVar18 + 0x30))(plVar18,puVar26 + 4);
          if (*(int *)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x90) == 1) {
            FUN_00ac1198(puVar26 + 4,param_15,0);
          }
        }
      }
                    /* try { // try from 00ac9428 to 00ac942f has its CatchHandler @ 00ac9d9c */
      uVar14 = FUN_00ac1ed0(param_15);
      plVar18 = plStack_1e8;
      if ((uVar14 & 1) != 0) {
        if (local_1f0 != plStack_1e8) {
          plVar27 = (long *)(param_15 + 0x2b0);
          plVar22 = local_1f0;
          do {
            local_90 = (long *)*plVar22;
LAB_00ac9450:
                    /* try { // try from 00ac9458 to 00ac9463 has its CatchHandler @ 00ac9db4 */
            iVar9 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_90);
            if (1 < *(int *)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x90)) {
                    /* try { // try from 00ac9484 to 00ac948f has its CatchHandler @ 00ac9db0 */
              iVar9 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_90);
              local_90 = *(long **)(*(long *)(param_15 + 0x360) + (long)iVar9 * 0xc0 + 0x94);
                    /* try { // try from 00ac94b4 to 00ac94bf has its CatchHandler @ 00ac9dac */
              uVar14 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_90);
              uVar10 = (uint)uVar14;
              if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(param_15 + 0x2ec))) &&
                 ((*(ulong *)(*(long *)(param_15 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >>
                   (uVar14 & 0x3f) & 1) != 0)) goto code_r0x00ac94e4;
              goto LAB_00ac9b7c;
            }
            local_240 = local_90;
                    /* try { // try from 00ac9508 to 00ac9513 has its CatchHandler @ 00ac9d00 */
            FUN_00acb758(param_15,&local_240);
            plVar22 = plVar22 + 1;
          } while (plVar22 != plVar18);
        }
        if (param_9 != 0) {
          puVar1 = param_10 + param_9 * 2;
LAB_00ac9540:
                    /* try { // try from 00ac9548 to 00ac9557 has its CatchHandler @ 00ac9d08 */
          (**(code **)(*param_1 + 0x70))(&local_90,param_1,param_10);
          plVar18 = local_90;
          local_90 = (long *)0x0;
                    /* try { // try from 00ac9560 to 00ac956b has its CatchHandler @ 00ac9d04 */
          FUN_00951de4(&local_190,plVar18);
          if ((plVar18 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar12 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
          }
          plVar18 = local_90;
          if ((local_90 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar12 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
          }
          if (local_188 == 0) {
            uVar14 = *param_10;
            uVar16 = param_10[1];
            if (uStack_228 != 0) {
              uVar29 = CONCAT17(POPCOUNT((char)(uStack_228 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uStack_228 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uStack_228 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uStack_228 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uStack_228 >>
                                                                                   0x18)),
                                                                    CONCAT12(POPCOUNT((char)(
                                                  uStack_228 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_228 >> 8)),
                                                           POPCOUNT((char)uStack_228))))))));
              uVar28 = NEON_uaddlv(uVar29,1);
              uVar19 = CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar28) & 0xffffffff;
              uVar15 = uVar16 ^ uVar14;
              if (uVar19 < 2) {
                uVar17 = uStack_228 - 1 & uVar15;
              }
              else {
                uVar17 = uVar15;
                if (uStack_228 <= uVar15) {
                  uVar17 = 0;
                  if (uStack_228 != 0) {
                    uVar17 = uVar15 / uStack_228;
                  }
                  uVar17 = uVar15 - uVar17 * uStack_228;
                }
              }
              plVar18 = *(long **)((long)local_230 + uVar17 * 8);
              if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0))
              {
                if (1 < uVar19) {
                  do {
                    uVar19 = plVar18[1];
                    if (uVar19 == uVar15) {
                      if ((plVar18[2] == uVar14) && (plVar18[3] == uVar16)) goto LAB_00ac96b0;
                    }
                    else {
                      if (uStack_228 <= uVar19) {
                        uVar2 = 0;
                        if (uStack_228 != 0) {
                          uVar2 = uVar19 / uStack_228;
                        }
                        uVar19 = uVar19 - uVar2 * uStack_228;
                      }
                      if (uVar19 != uVar17) goto LAB_00ac9bb4;
                    }
                    plVar18 = (long *)*plVar18;
                    if (plVar18 == (long *)0x0) goto LAB_00ac9bb4;
                  } while( true );
                }
                do {
                  if (plVar18[1] == uVar15) {
                    if ((plVar18[2] == uVar14) && (plVar18[3] == uVar16)) goto LAB_00ac96b0;
                  }
                  else if ((plVar18[1] & uStack_228 - 1) != uVar17) break;
                  plVar18 = (long *)*plVar18;
                  if (plVar18 == (long *)0x0) break;
                } while( true );
              }
            }
LAB_00ac9bb4:
            if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9bc0 to 00ac9bdb has its CatchHandler @ 00ac9cf0 */
              FUN_0073c878(PTR_PTR_0199c0c8,1,"l1Uid: {} does not exist.",0x19);
            }
          }
          else if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9c58 to 00ac9c6b has its CatchHandler @ 00ac9ce4 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                               "BA failed to load.",0x12);
          }
          FUN_00ecf75c(&local_180);
          goto LAB_00ac9be4;
        }
        goto LAB_00ac9858;
      }
LAB_00ac9be4:
      uVar24 = 0;
      goto LAB_00ac9be8;
    }
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac92d8 to 00ac92f3 has its CatchHandler @ 00ac9da4 */
      FUN_008b30b4(PTR_PTR_0199c0c8,1," graphEdgesEnumList: {} != pgEnumList: {}.",0x2a);
    }
  }
LAB_00ac92f4:
  uVar24 = 0;
  pvVar25 = local_230;
  puVar21 = local_220;
  goto joined_r0x00ac92fc;
code_r0x00ac94e4:
  if (*(int *)(*(long *)(param_15 + 0x2f0) + (long)(int)local_90 * 4) != local_90._4_4_) {
LAB_00ac9b7c:
    if ((puVar6[0x10] & 0xf) != 0) {
      local_190 = local_90;
                    /* try { // try from 00ac9b90 to 00ac9baf has its CatchHandler @ 00ac9d0c */
      FUN_0074144c(PTR_PTR_0199c0c8,1,"childNode:{} is not valid.",0x1a,&local_190);
    }
    goto LAB_00ac9be4;
  }
  goto LAB_00ac9450;
LAB_00ac96b0:
                    /* try { // try from 00ac96b4 to 00ac96c3 has its CatchHandler @ 00ac9cec */
  FUN_00ac4c40(&local_180,plVar18 + 4,param_16 & 1,param_15);
  FUN_00ecf75c(&local_180);
  param_10 = param_10 + 2;
  if (param_10 == puVar1) goto code_r0x00ac96d8;
  goto LAB_00ac9540;
LAB_00ac97d8:
  plVar27 = plVar18 + 4;
                    /* try { // try from 00ac97e4 to 00ac9843 has its CatchHandler @ 00ac9cdc */
  uVar14 = (**(code **)(*(long *)(param_15 + 0x2b0) + 0x30))((long *)(param_15 + 0x2b0),plVar27);
  uVar10 = (uint)uVar14;
  if (((int)uVar10 < 0) ||
     (((*(uint *)(param_15 + 0x2ec) <= uVar10 ||
       ((*(ulong *)(*(long *)(param_15 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >> (uVar14 & 0x3f) & 1)
        == 0)) ||
      (*(int *)(*(long *)(param_15 + 0x2f0) + (long)(int)*plVar27 * 4) !=
       *(int *)((long)plVar18 + 0x24))))) {
    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9cb0 to 00ac9ccb has its CatchHandler @ 00ac9cd4 */
      FUN_0073c878(PTR_PTR_0199c0c8,1,"l1Uid: {} GraphNodeSoA::Handle is not valid.",0x2c,*local_298
                   ,local_298[1]);
    }
    goto LAB_00ac9be4;
  }
  FUN_00ac24ac(param_15,plVar27);
  local_298 = local_298 + 2;
  if (local_298 == puVar1) goto LAB_00ac9858;
  goto LAB_00ac96e4;
code_r0x00ac96d8:
  if (param_9 != 0) {
LAB_00ac96e4:
    uVar14 = *local_298;
    uVar16 = local_298[1];
    if (uStack_228 != 0) {
      uVar29 = CONCAT17(POPCOUNT((char)(uStack_228 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_228 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_228 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_228 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_228 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_228 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_228 >> 8)),POPCOUNT((char)uStack_228)))))))
                       );
      uVar28 = NEON_uaddlv(uVar29,1);
      uVar19 = CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar28) & 0xffffffff;
      uVar15 = uVar16 ^ uVar14;
      if (uVar19 < 2) {
        uVar17 = uStack_228 - 1 & uVar15;
      }
      else {
        uVar17 = uVar15;
        if (uStack_228 <= uVar15) {
          uVar17 = 0;
          if (uStack_228 != 0) {
            uVar17 = uVar15 / uStack_228;
          }
          uVar17 = uVar15 - uVar17 * uStack_228;
        }
      }
      plVar18 = *(long **)((long)local_230 + uVar17 * 8);
      if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
        if (1 < uVar19) {
          do {
            uVar19 = plVar18[1];
            if (uVar19 == uVar15) {
              if ((plVar18[2] == uVar14) && (plVar18[3] == uVar16)) goto LAB_00ac97d8;
            }
            else {
              if (uStack_228 <= uVar19) {
                uVar2 = 0;
                if (uStack_228 != 0) {
                  uVar2 = uVar19 / uStack_228;
                }
                uVar19 = uVar19 - uVar2 * uStack_228;
              }
              if (uVar19 != uVar17) goto LAB_00ac9c70;
            }
            plVar18 = (long *)*plVar18;
            if (plVar18 == (long *)0x0) goto LAB_00ac9c70;
          } while( true );
        }
        do {
          if (plVar18[1] == uVar15) {
            if ((plVar18[2] == uVar14) && (plVar18[3] == uVar16)) goto LAB_00ac97d8;
          }
          else if ((plVar18[1] & uStack_228 - 1) != uVar17) break;
          plVar18 = (long *)*plVar18;
          if (plVar18 == (long *)0x0) break;
        } while( true );
      }
    }
LAB_00ac9c70:
    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9c7c to 00ac9c97 has its CatchHandler @ 00ac9ce0 */
      FUN_0073c878(PTR_PTR_0199c0c8,1,"l1Uid: {} does not exist.",0x19);
    }
    goto LAB_00ac9be4;
  }
LAB_00ac9858:
  if (param_11 != 0) {
    lVar12 = param_12 + param_11 * 0x10;
    do {
                    /* try { // try from 00ac9880 to 00ac988f has its CatchHandler @ 00ac9d98 */
      (**(code **)(*param_1 + 0x98))(&local_90,param_1,param_12);
      plVar18 = local_90;
      local_90 = (long *)0x0;
                    /* try { // try from 00ac9898 to 00ac98a3 has its CatchHandler @ 00ac9d44 */
      FUN_00922e2c(&local_190,plVar18);
      if ((plVar18 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar13 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      plVar18 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar13 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      iVar9 = local_188;
      if (local_188 == 2) {
        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac990c to 00ac991f has its CatchHandler @ 00ac9d10 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "Wifi fingerprint data failed to load.",0x25);
        }
      }
      else if (local_188 == 1) {
        if ((((puVar6[0x10] & 0xe) != 0) && ((DAT_019c0a20 & 1) == 0)) &&
           (iVar11 = FUN_0192134c(&DAT_019c0a20), iVar11 != 0)) {
          DAT_019c09c4 = 1;
          FUN_01921464(&DAT_019c0a20);
                    /* try { // try from 00ac9970 to 00ac9983 has its CatchHandler @ 00ac9cd8 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "Wifi fingerprint data not found.",0x20);
        }
      }
      else if (plStack_178 != local_180) {
        lVar13 = 0;
        uVar14 = 0;
        do {
                    /* try { // try from 00ac99a0 to 00ac99a7 has its CatchHandler @ 00ac9db8 */
          FUN_00ac4a10((long)local_180 + lVar13,param_15);
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 0x38;
          uVar16 = ((long)plStack_178 - (long)local_180 >> 3) * 0x6db6db6db6db6db7;
        } while (uVar14 <= uVar16 && uVar16 - uVar14 != 0);
      }
      plVar18 = local_180;
      plVar27 = plStack_178;
      if (local_180 != (long *)0x0) {
        while (plVar22 = plVar27, plVar22 != plVar18) {
          pvVar25 = (void *)plVar22[-4];
          plVar27 = plVar22 + -7;
          if (pvVar25 != (void *)0x0) {
            pvVar20 = pvVar25;
            pvVar23 = (void *)plVar22[-3];
            if ((void *)plVar22[-3] != pvVar25) {
              do {
                pvVar20 = *(void **)((long)pvVar23 + -0x20);
                if (pvVar20 != (void *)0x0) {
                  *(void **)((long)pvVar23 + -0x18) = pvVar20;
                  free(pvVar20);
                }
                pvVar20 = (void *)((long)pvVar23 + -0x38);
                if ((*(byte *)((long)pvVar23 + -0x38) & 1) != 0) {
                  free(*(void **)((long)pvVar23 + -0x28));
                }
                pvVar23 = pvVar20;
              } while (pvVar25 != pvVar20);
              pvVar20 = (void *)plVar22[-4];
            }
            plVar22[-3] = (long)pvVar25;
            free(pvVar20);
          }
        }
        plStack_178 = plVar18;
        free(local_180);
      }
      if (iVar9 == 2) goto LAB_00ac9be4;
      param_12 = param_12 + 0x10;
    } while (param_12 != lVar12);
  }
  uVar24 = 1;
  if ((param_17 != 0) && (param_13 != 0)) {
    param_13 = param_13 << 4;
    do {
                    /* try { // try from 00ac9ab0 to 00ac9abf has its CatchHandler @ 00ac9d40 */
      (**(code **)(*param_1 + 0xa8))(&local_90,param_1);
      plVar18 = local_90;
      local_90 = (long *)0x0;
                    /* try { // try from 00ac9ac8 to 00ac9ad3 has its CatchHandler @ 00ac9d1c */
      FUN_00accab4(&local_190,plVar18);
      if ((plVar18 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar12 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      plVar18 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar12 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      if (local_188 != 0) {
        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac9c0c to 00ac9c27 has its CatchHandler @ 00ac9ce8 */
          FUN_0073c878(PTR_PTR_0199c0c8,1,"MapMetaData {} failed to load.",0x1e,*param_14,
                       param_14[1]);
        }
        goto LAB_00ac9be4;
      }
                    /* try { // try from 00ac9b28 to 00ac9b3b has its CatchHandler @ 00ac9d18 */
      FUN_00ac8510(&local_180,param_15,param_17,0);
      param_14 = param_14 + 2;
      param_13 = param_13 + -0x10;
      uVar24 = 1;
    } while (param_13 != 0);
  }
LAB_00ac9be8:
  pvVar25 = local_230;
  puVar21 = local_220;
  if (local_1f0 != (long *)0x0) {
    plStack_1e8 = local_1f0;
    free(local_1f0);
    pvVar25 = local_230;
    puVar21 = local_220;
  }
joined_r0x00ac92fc:
  while (puVar21 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar21;
    local_230 = pvVar25;
    free(puVar21);
    pvVar25 = local_230;
    puVar21 = (undefined8 *)pvVar20;
  }
  local_230 = (void *)0x0;
  if (pvVar25 != (void *)0x0) {
    free(pvVar25);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar24;
}


// ==== 00aca058  FUN_00aca058  size=1556

undefined4
FUN_00aca058(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  short sVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  short *psVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  short sVar13;
  long lVar14;
  long *plVar15;
  undefined2 *puVar16;
  ulong uVar17;
  undefined2 *puVar18;
  long *plVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 *puVar22;
  undefined2 *puVar23;
  undefined2 *puVar24;
  ulong uVar25;
  undefined8 *puVar26;
  long lVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined2 uVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  undefined2 uVar39;
  long *local_180;
  long *plStack_178;
  undefined2 *local_170;
  short *local_168;
  short *local_160;
  long *local_150;
  long *plStack_148;
  char *local_140;
  undefined8 uStack_138;
  long local_110;
  long lStack_108;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char local_b0 [24];
  undefined8 *local_98;
  undefined8 *local_90;
  void *local_80;
  long local_78;
  long local_68;
  undefined2 *puVar11;
  undefined2 *puVar12;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_c0 = param_4;
  uStack_b8 = param_5;
  FUN_00bcfc10(local_b0,param_1,param_2,param_4,param_5);
  if (local_b0[0] == '\0') {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aca30c to 00aca33b has its CatchHandler @ 00aca678 */
      FUN_00acfc98(PTR_PTR_0199c0c8,1,
                   "{} failed.  MapDB doesn\'t store TreeStructure of root node {}",0x3d,
                   "batchLoadTreeContext",0x14,param_4,param_5);
    }
  }
  else {
                    /* try { // try from 00aca0b8 to 00aca0bf has its CatchHandler @ 00aca6a0 */
    lVar14 = FUN_00cb5624(param_3);
    puVar9 = local_90;
    puVar8 = PTR_PTR_0199c0c8;
    if (*(long *)(lVar14 + 0x48) != *(long *)(lVar14 + 0x50)) {
      if (local_98 != local_90) {
        bVar21 = false;
        puVar26 = local_98;
LAB_00aca0f4:
                    /* try { // try from 00aca0fc to 00aca10b has its CatchHandler @ 00aca6ec */
        (**(code **)(*param_2 + 0x70))(&local_180,param_2,puVar26);
        plVar19 = local_180;
        local_180 = (long *)0x0;
                    /* try { // try from 00aca114 to 00aca11f has its CatchHandler @ 00aca6f4 */
        FUN_00951de4(&local_150,plVar19);
        plVar15 = local_180;
        if ((plVar19 != (long *)0x0) &&
           (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), plVar15 = local_180, lVar14 == 0)
           ) {
          (**(code **)(*plVar19 + 0x10))(plVar19);
          plVar15 = local_180;
        }
        local_180 = plVar15;
        if ((plVar15 != (long *)0x0) &&
           (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar14 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
        }
        if ((int)plStack_148 == 0) {
                    /* try { // try from 00aca1c0 to 00aca1d3 has its CatchHandler @ 00aca6dc */
          lVar14 = FUN_00cb5624(param_3);
          FUN_00a77234(&local_168,lVar14 + 0x48);
          lVar14 = lStack_108;
          if (local_110 == lStack_108) {
            bVar6 = 0;
          }
          else {
            bVar6 = 0;
            lVar27 = local_110;
            do {
                    /* try { // try from 00aca20c to 00aca233 has its CatchHandler @ 00aca6c4 */
              plVar15 = (long *)FUN_008f5830(lVar27);
              if (*plVar15 != plVar15[1]) {
                puVar22 = *(undefined4 **)(lVar27 + 0x100);
                puVar2 = *(undefined4 **)(lVar27 + 0x108);
                if (puVar22 == puVar2) {
                  sVar13 = FUN_00c3a27c(*(undefined4 *)(lVar27 + 0x10));
                  psVar7 = local_168;
                  while (psVar7 != local_160) {
                    sVar3 = *psVar7;
                    psVar7 = psVar7 + 4;
                    if (sVar3 == sVar13) goto LAB_00aca2a0;
                  }
                }
                else {
                  do {
                    /* try { // try from 00aca270 to 00aca273 has its CatchHandler @ 00aca6c0 */
                    sVar13 = FUN_00c3a27c(*puVar22);
                    psVar7 = local_168;
                    while (psVar7 != local_160) {
                      sVar3 = *psVar7;
                      psVar7 = psVar7 + 4;
                      if (sVar3 == sVar13) goto LAB_00aca2a0;
                    }
                    puVar22 = puVar22 + 1;
                  } while (puVar22 != puVar2);
                }
                bVar6 = 1;
              }
              lVar27 = lVar27 + 0x128;
            } while (lVar27 != lVar14);
          }
          bVar5 = (bool)(bVar6 ^ 1);
          goto joined_r0x00aca2a4;
        }
        if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aca190 to 00aca1a7 has its CatchHandler @ 00aca6bc */
          FUN_0073c878(puVar8,1,"BA unit {} failed to load.",0x1a,*puVar26,puVar26[1]);
        }
        bVar5 = false;
        FUN_00ecf75c(&local_140);
        goto LAB_00aca348;
      }
      bVar21 = false;
LAB_00aca34c:
                    /* try { // try from 00aca34c to 00aca353 has its CatchHandler @ 00aca67c */
      lVar14 = FUN_00cb5624(param_3);
      local_180 = (long *)0x0;
      plStack_178 = (long *)0x0;
      local_170 = (undefined2 *)0x0;
      uVar17 = *(long *)(lVar14 + 0x50) - *(long *)(lVar14 + 0x48);
      if (uVar17 != 0) {
        if ((long)uVar17 < 0) {
                    /* try { // try from 00aca660 to 00aca667 has its CatchHandler @ 00aca680 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_180);
        }
        uVar25 = uVar17 >> 2;
                    /* try { // try from 00aca374 to 00aca37b has its CatchHandler @ 00aca680 */
        local_180 = (long *)FUN_0068b3fc(uVar25);
        local_170 = (undefined2 *)((long)local_180 + ((long)uVar17 >> 3) * 2);
        plVar15 = (long *)(uVar25 + (long)local_180);
        memset(local_180,0,uVar25);
        plStack_178 = plVar15;
      }
                    /* try { // try from 00aca3a0 to 00aca3b3 has its CatchHandler @ 00aca6a4 */
      lVar14 = FUN_00cb5624(param_3);
      puVar23 = *(undefined2 **)(lVar14 + 0x48);
      lVar14 = FUN_00cb5624(param_3);
      puVar16 = *(undefined2 **)(lVar14 + 0x50);
      if (puVar23 != puVar16) {
        uVar17 = (long)puVar16 + (-8 - (long)puVar23);
        plVar15 = local_180;
        puVar24 = puVar23;
        if ((0x7f < uVar17) &&
           ((uVar17 = uVar17 >> 3, puVar23 + uVar17 * 4 + 1 <= local_180 ||
            ((undefined2 *)((long)local_180 + uVar17 * 2 + 2) <= puVar23)))) {
          uVar25 = uVar17 + 1;
          uVar1 = 0x10;
          if ((uVar25 & 0xf) != 0) {
            uVar1 = uVar25 & 0xf;
          }
          puVar18 = puVar23 + 0x20;
          plVar19 = local_180 + 2;
          lVar14 = (uVar17 - uVar1) + 1;
          do {
            uVar28 = *puVar18;
            uVar29 = puVar18[4];
            uVar30 = puVar18[8];
            uVar31 = puVar18[0xc];
            uVar32 = puVar18[0x10];
            uVar33 = puVar18[0x14];
            uVar34 = puVar18[0x18];
            uVar35 = puVar18[0x1c];
            uVar36 = puVar18[-0x20];
            uVar37 = puVar18[-0x1c];
            uVar38 = puVar18[-0x18];
            uVar39 = puVar18[-0x14];
            puVar24 = puVar18 + -0x10;
            puVar10 = puVar18 + -0xc;
            puVar11 = puVar18 + -8;
            puVar12 = puVar18 + -4;
            puVar18 = puVar18 + 0x40;
            lVar14 = lVar14 + -0x10;
            plVar19[-1] = CONCAT26(*puVar12,CONCAT24(*puVar11,CONCAT22(*puVar10,*puVar24)));
            plVar19[-2] = CONCAT26(uVar39,CONCAT24(uVar38,CONCAT22(uVar37,uVar36)));
            plVar19[1] = CONCAT26(uVar35,CONCAT24(uVar34,CONCAT22(uVar33,uVar32)));
            *plVar19 = CONCAT26(uVar31,CONCAT24(uVar30,CONCAT22(uVar29,uVar28)));
            plVar19 = plVar19 + 4;
            plVar15 = (long *)((long)local_180 + (uVar25 - uVar1) * 2);
            puVar24 = puVar23 + (uVar25 - uVar1) * 4;
          } while (lVar14 != 0);
        }
        do {
          puVar23 = puVar24 + 4;
          *(undefined2 *)plVar15 = *puVar24;
          plVar15 = (long *)((long)plVar15 + 2);
          puVar24 = puVar23;
        } while (puVar16 != puVar23);
      }
      if (bVar21) {
        bVar21 = true;
      }
      else {
        if ((puVar8[0x10] & 0xf) != 0) {
          plStack_148 = plStack_178;
          local_150 = local_180;
          local_140 = ", ";
          uStack_138 = 2;
                    /* try { // try from 00aca590 to 00aca5bf has its CatchHandler @ 00aca670 */
          FUN_00acfda8(PTR_PTR_0199c0c8,1,
                       "{} failed. No valid descriptors exist. VegaMap global RGDTypes: ([{}]), root node {}"
                       ,0x54,"batchLoadTreeContext",0x14,&local_150);
        }
        bVar21 = false;
      }
      if (local_180 != (long *)0x0) {
        plStack_178 = local_180;
        free(local_180);
      }
      if (!bVar21) goto LAB_00aca5fc;
    }
    lVar14 = (long)local_90 - (long)local_98;
    if ((lVar14 == -0x10) ||
       ((((local_98 == (undefined8 *)0x0 && (lVar14 != 0)) ||
         (local_78 = local_78 - (long)local_80, local_78 == -0x10)) ||
        ((local_80 == (void *)0x0 && (local_78 != 0)))))) {
LAB_00aca65c:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 00aca4b8 to 00aca51f has its CatchHandler @ 00aca69c */
    uVar17 = FUN_00ac8bc8(param_2,lVar14 >> 4,local_98,lVar14 >> 4,local_98,local_78 >> 4);
    if ((uVar17 & 1) == 0) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aca54c to 00aca55f has its CatchHandler @ 00aca674 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "batchLoadVegaMapImpl failed.",0x1c);
      }
    }
    else {
      lVar14 = (long)local_90 - (long)local_98;
      if ((lVar14 == -0x10) || ((local_98 == (undefined8 *)0x0 && (lVar14 != 0))))
      goto LAB_00aca65c;
      uVar17 = FUN_00ac7ff4(lVar14 >> 4,local_98,param_1,param_2,param_3,0);
      if ((uVar17 & 1) != 0) {
        uVar20 = 1;
        goto joined_r0x00aca52c;
      }
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aca5e8 to 00aca5fb has its CatchHandler @ 00aca66c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "loadAndInsertAnchorsUnderTargetL1s failed.",0x2a);
      }
    }
  }
LAB_00aca5fc:
  uVar20 = 0;
joined_r0x00aca52c:
  if (local_b0[0] != '\0') {
    if (local_80 != (void *)0x0) {
      free(local_80);
    }
    if (local_98 != (undefined8 *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar20;
LAB_00aca2a0:
  bVar5 = true;
joined_r0x00aca2a4:
  if (local_168 != (short *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (bVar5) {
    bVar21 = true;
    bVar5 = true;
    FUN_00ecf75c(&local_140);
LAB_00aca348:
    if (!bVar5) goto LAB_00aca5fc;
    goto LAB_00aca34c;
  }
  FUN_00ecf75c(&local_140);
  puVar26 = puVar26 + 2;
  if (puVar26 == puVar9) goto LAB_00aca34c;
  goto LAB_00aca0f4;
}


// ==== 00aca774  FUN_00aca774  size=220

uint FUN_00aca774(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  short sVar3;
  short *psVar4;
  short sVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  lVar7 = *(long *)(param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar7 == lVar1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      plVar6 = (long *)FUN_008f5830(lVar7);
      if (*plVar6 != plVar6[1]) {
        puVar9 = *(undefined4 **)(lVar7 + 0x100);
        puVar2 = *(undefined4 **)(lVar7 + 0x108);
        if (puVar9 == puVar2) {
          sVar5 = FUN_00c3a27c(*(undefined4 *)(lVar7 + 0x10));
          psVar4 = (short *)*param_2;
          while (psVar4 != (short *)param_2[1]) {
            sVar3 = *psVar4;
            psVar4 = psVar4 + 4;
            if (sVar3 == sVar5) {
              return 1;
            }
          }
        }
        else {
          do {
            sVar5 = FUN_00c3a27c(*puVar9);
            psVar4 = (short *)*param_2;
            while (psVar4 != (short *)param_2[1]) {
              sVar3 = *psVar4;
              psVar4 = psVar4 + 4;
              if (sVar3 == sVar5) {
                return 1;
              }
            }
            puVar9 = puVar9 + 1;
          } while (puVar9 != puVar2);
        }
        uVar8 = 1;
      }
      lVar7 = lVar7 + 0x128;
    } while (lVar7 != lVar1);
  }
  return uVar8 ^ 1;
}


