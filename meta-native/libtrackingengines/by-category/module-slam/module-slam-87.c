// module-slam part 87 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00aabc68  FUN_00aabc68  [none]
//   00aac4c4  FUN_00aac4c4  [none]
//   00aac898  FUN_00aac898  [none]
//   00aacca0  FUN_00aacca0  [none]
//   00aadc44  FUN_00aadc44  [none]
//   00aade94  FUN_00aade94  [none]
//   00aae088  FUN_00aae088  [none]
//   00aae428  FUN_00aae428  [none]
//   00aae4c8  FUN_00aae4c8  [none]
//   00aae7f0  FUN_00aae7f0  [none]
//   00aae8b0  FUN_00aae8b0  [none]
//   00aaec94  FUN_00aaec94  [none]
//   00aaf1d8  FUN_00aaf1d8  [none]
//   00aaf264  FUN_00aaf264  [none]
//   00aaf34c  FUN_00aaf34c  [none]
//   00aaf60c  FUN_00aaf60c  [none]
//   00aaf8ec  FUN_00aaf8ec  [none]
//   00aafd64  FUN_00aafd64  [none]
//   00aafe40  FUN_00aafe40  [none]
//   00ab0460  FUN_00ab0460  [none]
//   00ab05bc  FUN_00ab05bc  [none]
//   00ab1954  FUN_00ab1954  [none]
//   00ab1cf0  FUN_00ab1cf0  [none]

// ==== 00aabc68  FUN_00aabc68  size=2140

void FUN_00aabc68(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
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
  long lVar24;
  undefined8 *puVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  undefined8 uVar32;
  undefined8 local_68;
  
  puVar25 = *(undefined8 **)(param_1 + 0xb0);
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  if ((long)puVar2 - (long)puVar25 != -8) {
    lVar17 = *(long *)(param_6 + 8);
    iVar5 = **(int **)(param_3 + 0x20);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((puVar25 != (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) {
      if (puVar25 != puVar2) {
        do {
          local_68 = *puVar25;
          lVar11 = FUN_009bdf20(param_1 + 0x110,&local_68);
          puVar20 = *(undefined8 **)(param_2 + 0xb0);
          puVar3 = *(undefined8 **)(param_2 + 0xb8);
          if ((long)puVar3 - (long)puVar20 == -8) goto LAB_00aac4c0;
          iVar10 = *(int *)(lVar11 + 0x18) - *(int *)(param_1 + 0x150);
          iVar8 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar10 + iVar5) * 4);
          if ((puVar20 == (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) goto LAB_00aac4c0;
          if (puVar20 != puVar3) {
            iVar10 = **(int **)(param_3 + 8) + iVar10 * 6;
            iVar9 = **(int **)(param_3 + 8) + *(int *)(lVar11 + 0x18) * 6 +
                    *(int *)(param_1 + 0x150) * -6;
            do {
              local_68 = *puVar20;
              lVar11 = FUN_009bdf20(param_2 + 0x110,&local_68);
              iVar28 = *(int *)(lVar11 + 0x18);
              iVar27 = *(int *)(param_2 + 0x150);
              iVar29 = *(int *)(*(long *)(param_4 + 0x38) + (long)((iVar28 - iVar27) + iVar6) * 4);
              iVar7 = **(int **)(param_4 + 8);
              if ((iVar29 <= iVar8) || ((param_7 & 1) == 0)) {
                plVar18 = *(long **)(lVar17 + 0x20);
                if (iVar8 < iVar29) {
                  plVar18 = (long *)(*plVar18 + (long)iVar29 * 0x20);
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
LAB_00aabecc:
                    lVar11 = *(long *)(piVar15 + 2);
                    if (lVar11 != 0) {
                      if ((iVar8 == iVar29) && ((param_7 & 1) != 0)) {
                        piVar15 = (int *)param_5[1];
                        lVar24 = 0;
                        lVar26 = 1;
                        do {
                          lVar30 = 0;
                          iVar29 = iVar10 + (int)lVar24;
                          do {
                            while( true ) {
                              uVar32 = *(undefined8 *)(lVar11 + lVar30 * 8);
                              iVar31 = iVar7 + iVar28 * 6 + iVar27 * -6 + (int)lVar30;
                              if (piVar15 < (int *)param_5[2]) break;
                              pvVar13 = (void *)*param_5;
                              sVar14 = (long)piVar15 - (long)pvVar13;
                              lVar23 = (long)sVar14 >> 4;
                              uVar21 = lVar23 + 1;
                              if (uVar21 >> 0x3c != 0) {
LAB_00aac4b8:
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
                                lVar16 = lVar23;
                              }
                              else {
                                lVar12 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                pvVar13 = (void *)*param_5;
                                sVar14 = param_5[1] - (long)pvVar13;
                                lVar16 = (long)sVar14 >> 4;
                              }
                              piVar4 = (int *)(lVar12 + lVar23 * 0x10);
                              *piVar4 = iVar29;
                              piVar4[1] = iVar31;
                              *(undefined8 *)(piVar4 + 2) = uVar32;
                              if (0 < (long)sVar14) {
                                memcpy(piVar4 + lVar16 * -4,pvVar13,sVar14);
                              }
                              piVar15 = piVar4 + 4;
                              *param_5 = (long)(piVar4 + lVar16 * -4);
                              param_5[1] = (long)piVar15;
                              param_5[2] = lVar12 + uVar21 * 0x10;
                              lVar30 = lVar30 + 1;
                              if (lVar26 == lVar30) goto LAB_00aabf04;
                            }
                            *piVar15 = iVar29;
                            piVar15[1] = iVar31;
                            *(undefined8 *)(piVar15 + 2) = uVar32;
                            piVar15 = piVar15 + 4;
                            param_5[1] = (long)piVar15;
                            lVar30 = lVar30 + 1;
                          } while (lVar26 != lVar30);
LAB_00aabf04:
                          lVar24 = lVar24 + 1;
                          lVar26 = lVar26 + 1;
                          lVar11 = lVar11 + 0x30;
                        } while (lVar24 != 6);
                      }
                      else {
                        iVar31 = iVar7 + (iVar28 - iVar27) * 6;
                        piVar15 = (int *)param_5[1];
                        bVar1 = iVar10 < iVar31 & param_7;
                        if (iVar8 < iVar29) {
                          if (bVar1 == 0) {
                            lVar24 = 0;
                            do {
                              lVar26 = 0;
                              iVar31 = iVar10 + (int)lVar24;
                              iVar29 = iVar7 + iVar28 * 6 + iVar27 * -6;
                              do {
                                while( true ) {
                                  uVar32 = *(undefined8 *)(lVar11 + lVar26);
                                  if (piVar15 < (int *)param_5[2]) break;
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = (long)piVar15 - (long)pvVar13;
                                  lVar30 = (long)sVar14 >> 4;
                                  uVar21 = lVar30 + 1;
                                  if (uVar21 >> 0x3c != 0) goto LAB_00aac4b8;
                                  lVar23 = param_5[2] - (long)pvVar13;
                                  uVar22 = lVar23 >> 3;
                                  if (uVar21 <= uVar22) {
                                    uVar21 = uVar22;
                                  }
                                  if (0x7fffffffffffffe < (ulong)(lVar23 >> 4)) {
                                    uVar21 = 0xfffffffffffffff;
                                  }
                                  if (uVar21 == 0) {
                                    lVar16 = 0;
                                    lVar23 = lVar30;
                                  }
                                  else {
                                    lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                    pvVar13 = (void *)*param_5;
                                    sVar14 = param_5[1] - (long)pvVar13;
                                    lVar23 = (long)sVar14 >> 4;
                                  }
                                  piVar4 = (int *)(lVar16 + lVar30 * 0x10);
                                  *piVar4 = iVar31;
                                  piVar4[1] = iVar29;
                                  *(undefined8 *)(piVar4 + 2) = uVar32;
                                  if (0 < (long)sVar14) {
                                    memcpy(piVar4 + lVar23 * -4,pvVar13,sVar14);
                                  }
                                  piVar15 = piVar4 + 4;
                                  *param_5 = (long)(piVar4 + lVar23 * -4);
                                  param_5[1] = (long)piVar15;
                                  param_5[2] = lVar16 + uVar21 * 0x10;
                                  lVar26 = lVar26 + 0x30;
                                  iVar29 = iVar29 + 1;
                                  if (lVar26 == 0x120) goto LAB_00aac25c;
                                }
                                *piVar15 = iVar31;
                                piVar15[1] = iVar29;
                                *(undefined8 *)(piVar15 + 2) = uVar32;
                                piVar15 = piVar15 + 4;
                                param_5[1] = (long)piVar15;
                                lVar26 = lVar26 + 0x30;
                                iVar29 = iVar29 + 1;
                              } while (lVar26 != 0x120);
LAB_00aac25c:
                              lVar24 = lVar24 + 1;
                              lVar11 = lVar11 + 8;
                            } while (lVar24 != 6);
                          }
                          else {
                            lVar24 = 0;
                            do {
                              lVar26 = 0;
                              iVar28 = iVar31 + (int)lVar24;
                              do {
                                while( true ) {
                                  uVar32 = *(undefined8 *)(lVar11 + lVar26 * 8);
                                  iVar27 = iVar9 + (int)lVar26;
                                  if (piVar15 < (int *)param_5[2]) break;
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = (long)piVar15 - (long)pvVar13;
                                  lVar30 = (long)sVar14 >> 4;
                                  uVar21 = lVar30 + 1;
                                  if (uVar21 >> 0x3c != 0) goto LAB_00aac4b8;
                                  lVar23 = param_5[2] - (long)pvVar13;
                                  uVar22 = lVar23 >> 3;
                                  if (uVar21 <= uVar22) {
                                    uVar21 = uVar22;
                                  }
                                  if (0x7fffffffffffffe < (ulong)(lVar23 >> 4)) {
                                    uVar21 = 0xfffffffffffffff;
                                  }
                                  if (uVar21 == 0) {
                                    lVar16 = 0;
                                    lVar23 = lVar30;
                                  }
                                  else {
                                    lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                    pvVar13 = (void *)*param_5;
                                    sVar14 = param_5[1] - (long)pvVar13;
                                    lVar23 = (long)sVar14 >> 4;
                                  }
                                  piVar4 = (int *)(lVar16 + lVar30 * 0x10);
                                  *piVar4 = iVar28;
                                  piVar4[1] = iVar27;
                                  *(undefined8 *)(piVar4 + 2) = uVar32;
                                  if (0 < (long)sVar14) {
                                    memcpy(piVar4 + lVar23 * -4,pvVar13,sVar14);
                                  }
                                  piVar15 = piVar4 + 4;
                                  *param_5 = (long)(piVar4 + lVar23 * -4);
                                  param_5[1] = (long)piVar15;
                                  param_5[2] = lVar16 + uVar21 * 0x10;
                                  lVar26 = lVar26 + 1;
                                  if (lVar26 == 6) goto LAB_00aac038;
                                }
                                *piVar15 = iVar28;
                                piVar15[1] = iVar27;
                                *(undefined8 *)(piVar15 + 2) = uVar32;
                                piVar15 = piVar15 + 4;
                                param_5[1] = (long)piVar15;
                                lVar26 = lVar26 + 1;
                              } while (lVar26 != 6);
LAB_00aac038:
                              lVar24 = lVar24 + 1;
                              lVar11 = lVar11 + 0x30;
                            } while (lVar24 != 6);
                          }
                        }
                        else if (bVar1 == 0) {
                          lVar24 = 0;
                          do {
                            lVar26 = 0;
                            iVar29 = iVar10 + (int)lVar24;
                            do {
                              while( true ) {
                                uVar32 = *(undefined8 *)(lVar11 + lVar26 * 8);
                                iVar31 = iVar7 + iVar28 * 6 + iVar27 * -6 + (int)lVar26;
                                if (piVar15 < (int *)param_5[2]) break;
                                pvVar13 = (void *)*param_5;
                                sVar14 = (long)piVar15 - (long)pvVar13;
                                lVar30 = (long)sVar14 >> 4;
                                uVar21 = lVar30 + 1;
                                if (uVar21 >> 0x3c != 0) goto LAB_00aac4b8;
                                lVar23 = param_5[2] - (long)pvVar13;
                                uVar22 = lVar23 >> 3;
                                if (uVar21 <= uVar22) {
                                  uVar21 = uVar22;
                                }
                                if (0x7fffffffffffffe < (ulong)(lVar23 >> 4)) {
                                  uVar21 = 0xfffffffffffffff;
                                }
                                if (uVar21 == 0) {
                                  lVar16 = 0;
                                  lVar23 = lVar30;
                                }
                                else {
                                  lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = param_5[1] - (long)pvVar13;
                                  lVar23 = (long)sVar14 >> 4;
                                }
                                piVar4 = (int *)(lVar16 + lVar30 * 0x10);
                                *piVar4 = iVar29;
                                piVar4[1] = iVar31;
                                *(undefined8 *)(piVar4 + 2) = uVar32;
                                if (0 < (long)sVar14) {
                                  memcpy(piVar4 + lVar23 * -4,pvVar13,sVar14);
                                }
                                piVar15 = piVar4 + 4;
                                *param_5 = (long)(piVar4 + lVar23 * -4);
                                param_5[1] = (long)piVar15;
                                param_5[2] = lVar16 + uVar21 * 0x10;
                                lVar26 = lVar26 + 1;
                                if (lVar26 == 6) goto LAB_00aac370;
                              }
                              *piVar15 = iVar29;
                              piVar15[1] = iVar31;
                              *(undefined8 *)(piVar15 + 2) = uVar32;
                              piVar15 = piVar15 + 4;
                              param_5[1] = (long)piVar15;
                              lVar26 = lVar26 + 1;
                            } while (lVar26 != 6);
LAB_00aac370:
                            lVar11 = lVar11 + 0x30;
                            lVar24 = lVar24 + 1;
                          } while (lVar24 != 6);
                        }
                        else {
                          lVar24 = 0;
                          do {
                            lVar26 = 0;
                            iVar27 = iVar31 + (int)lVar24;
                            iVar28 = iVar9;
                            do {
                              while( true ) {
                                uVar32 = *(undefined8 *)(lVar11 + lVar26);
                                if (piVar15 < (int *)param_5[2]) break;
                                pvVar13 = (void *)*param_5;
                                sVar14 = (long)piVar15 - (long)pvVar13;
                                lVar30 = (long)sVar14 >> 4;
                                uVar21 = lVar30 + 1;
                                if (uVar21 >> 0x3c != 0) goto LAB_00aac4b8;
                                lVar23 = param_5[2] - (long)pvVar13;
                                uVar22 = lVar23 >> 3;
                                if (uVar21 <= uVar22) {
                                  uVar21 = uVar22;
                                }
                                if (0x7fffffffffffffe < (ulong)(lVar23 >> 4)) {
                                  uVar21 = 0xfffffffffffffff;
                                }
                                if (uVar21 == 0) {
                                  lVar16 = 0;
                                  lVar23 = lVar30;
                                }
                                else {
                                  lVar16 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                                  pvVar13 = (void *)*param_5;
                                  sVar14 = param_5[1] - (long)pvVar13;
                                  lVar23 = (long)sVar14 >> 4;
                                }
                                piVar4 = (int *)(lVar16 + lVar30 * 0x10);
                                *piVar4 = iVar27;
                                piVar4[1] = iVar28;
                                *(undefined8 *)(piVar4 + 2) = uVar32;
                                if (0 < (long)sVar14) {
                                  memcpy(piVar4 + lVar23 * -4,pvVar13,sVar14);
                                }
                                piVar15 = piVar4 + 4;
                                *param_5 = (long)(piVar4 + lVar23 * -4);
                                param_5[1] = (long)piVar15;
                                param_5[2] = lVar16 + uVar21 * 0x10;
                                lVar26 = lVar26 + 0x30;
                                iVar28 = iVar28 + 1;
                                if (lVar26 == 0x120) goto LAB_00aac140;
                              }
                              *piVar15 = iVar27;
                              piVar15[1] = iVar28;
                              *(undefined8 *)(piVar15 + 2) = uVar32;
                              piVar15 = piVar15 + 4;
                              param_5[1] = (long)piVar15;
                              lVar26 = lVar26 + 0x30;
                              iVar28 = iVar28 + 1;
                            } while (lVar26 != 0x120);
LAB_00aac140:
                            lVar24 = lVar24 + 1;
                            lVar11 = lVar11 + 8;
                          } while (lVar24 != 6);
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
                      if (iVar29 <= piVar19[uVar22 * 4]) {
                        piVar15 = piVar19;
                        uVar21 = uVar22;
                      }
                      piVar19 = piVar15;
                    } while (uVar21 != 0);
                  }
                  if ((piVar15 != piVar4) && (*piVar15 == iVar29)) goto LAB_00aabecc;
                }
              }
              puVar20 = puVar20 + 1;
            } while (puVar20 != puVar3);
          }
          puVar25 = puVar25 + 1;
        } while (puVar25 != puVar2);
      }
      FUN_00aac4c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
      return;
    }
  }
LAB_00aac4c0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aac4c4  FUN_00aac4c4  size=980

void FUN_00aac4c4(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  size_t sVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 local_68;
  
  puVar22 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar2 - (long)puVar22 != -8) {
    lVar18 = *(long *)(param_6 + 0x18);
    iVar5 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((puVar22 != (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) {
      if (puVar22 != puVar2) {
        do {
          local_68 = *puVar22;
          lVar10 = FUN_009bdf20(param_1 + 0x68,&local_68);
          puVar24 = *(undefined8 **)(param_2 + 0xb0);
          puVar3 = *(undefined8 **)(param_2 + 0xb8);
          if ((long)puVar3 - (long)puVar24 == -8) goto LAB_00aac88c;
          iVar9 = *(int *)(lVar10 + 0x18) - *(int *)(param_1 + 0xa8);
          iVar8 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar9 + iVar5) * 4);
          if ((puVar24 == (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) goto LAB_00aac88c;
          if (puVar24 != puVar3) {
            iVar9 = *(int *)(*(long *)(param_3 + 8) + 4) + iVar9 * 2;
            do {
              local_68 = *puVar24;
              lVar11 = FUN_009bdf20(param_2 + 0x110,&local_68);
              plVar1 = (long *)(**(long **)(lVar18 + 0x20) + (long)iVar8 * 0x20);
              piVar16 = (int *)*plVar1;
              piVar4 = (int *)plVar1[1];
              iVar7 = *(int *)(*(long *)(param_4 + 0x38) +
                              (long)((*(int *)(lVar11 + 0x18) - *(int *)(param_2 + 0x150)) + iVar6)
                              * 4);
              lVar10 = (long)piVar4 - (long)piVar16;
              if (lVar10 != 0) {
                uVar19 = lVar10 >> 4;
                piVar15 = piVar16;
                do {
                  uVar20 = uVar19 >> 1;
                  piVar16 = piVar15 + uVar20 * 4 + 4;
                  uVar19 = uVar19 + ~uVar20;
                  if (iVar7 <= piVar15[uVar20 * 4]) {
                    piVar16 = piVar15;
                    uVar19 = uVar20;
                  }
                  piVar15 = piVar16;
                } while (uVar19 != 0);
              }
              if (((piVar16 != piVar4) && (*piVar16 == iVar7)) &&
                 (lVar10 = *(long *)(piVar16 + 2), lVar10 != 0)) {
                piVar16 = (int *)param_5[1];
                lVar21 = 0;
                iVar7 = **(int **)(param_4 + 8) + *(int *)(lVar11 + 0x18) * 6 +
                        *(int *)(param_2 + 0x150) * -6;
                do {
                  while( true ) {
                    uVar25 = *(undefined8 *)(lVar10 + lVar21 * 8);
                    iVar23 = iVar7 + (int)lVar21;
                    if (piVar16 < (int *)param_5[2]) break;
                    pvVar13 = (void *)*param_5;
                    sVar14 = (long)piVar16 - (long)pvVar13;
                    lVar11 = (long)sVar14 >> 4;
                    uVar19 = lVar11 + 1;
                    if (uVar19 >> 0x3c != 0) goto LAB_00aac890;
                    lVar17 = param_5[2] - (long)pvVar13;
                    uVar20 = lVar17 >> 3;
                    if (uVar19 <= uVar20) {
                      uVar19 = uVar20;
                    }
                    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
                      uVar19 = 0xfffffffffffffff;
                    }
                    if (uVar19 == 0) {
                      lVar12 = 0;
                      lVar17 = lVar11;
                    }
                    else {
                      lVar12 = FUN_009b1504(param_5[3],uVar19 << 4,8);
                      pvVar13 = (void *)*param_5;
                      sVar14 = param_5[1] - (long)pvVar13;
                      lVar17 = (long)sVar14 >> 4;
                    }
                    piVar4 = (int *)(lVar12 + lVar11 * 0x10);
                    *piVar4 = iVar9;
                    piVar4[1] = iVar23;
                    *(undefined8 *)(piVar4 + 2) = uVar25;
                    if (0 < (long)sVar14) {
                      memcpy(piVar4 + lVar17 * -4,pvVar13,sVar14);
                    }
                    piVar16 = piVar4 + 4;
                    *param_5 = (long)(piVar4 + lVar17 * -4);
                    param_5[1] = (long)piVar16;
                    param_5[2] = lVar12 + uVar19 * 0x10;
                    lVar21 = lVar21 + 1;
                    if (lVar21 == 6) goto LAB_00aac784;
                  }
                  *piVar16 = iVar9;
                  piVar16[1] = iVar23;
                  *(undefined8 *)(piVar16 + 2) = uVar25;
                  piVar16 = piVar16 + 4;
                  param_5[1] = (long)piVar16;
                  lVar21 = lVar21 + 1;
                } while (lVar21 != 6);
LAB_00aac784:
                lVar11 = 0;
                do {
                  while( true ) {
                    uVar25 = *(undefined8 *)(lVar10 + 0x30 + lVar11 * 8);
                    iVar23 = iVar7 + (int)lVar11;
                    if (piVar16 < (int *)param_5[2]) break;
                    pvVar13 = (void *)*param_5;
                    sVar14 = (long)piVar16 - (long)pvVar13;
                    lVar21 = (long)sVar14 >> 4;
                    uVar19 = lVar21 + 1;
                    if (uVar19 >> 0x3c != 0) {
LAB_00aac890:
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(param_5);
                    }
                    lVar17 = param_5[2] - (long)pvVar13;
                    uVar20 = lVar17 >> 3;
                    if (uVar19 <= uVar20) {
                      uVar19 = uVar20;
                    }
                    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
                      uVar19 = 0xfffffffffffffff;
                    }
                    if (uVar19 == 0) {
                      lVar12 = 0;
                      lVar17 = lVar21;
                    }
                    else {
                      lVar12 = FUN_009b1504(param_5[3],uVar19 << 4,8);
                      pvVar13 = (void *)*param_5;
                      sVar14 = param_5[1] - (long)pvVar13;
                      lVar17 = (long)sVar14 >> 4;
                    }
                    piVar4 = (int *)(lVar12 + lVar21 * 0x10);
                    *piVar4 = iVar9 + 1;
                    piVar4[1] = iVar23;
                    *(undefined8 *)(piVar4 + 2) = uVar25;
                    if (0 < (long)sVar14) {
                      memcpy(piVar4 + lVar17 * -4,pvVar13,sVar14);
                    }
                    piVar16 = piVar4 + 4;
                    *param_5 = (long)(piVar4 + lVar17 * -4);
                    param_5[1] = (long)piVar16;
                    param_5[2] = lVar12 + uVar19 * 0x10;
                    lVar11 = lVar11 + 1;
                    if (lVar11 == 6) goto LAB_00aac5e8;
                  }
                  *piVar16 = iVar9 + 1;
                  piVar16[1] = iVar23;
                  *(undefined8 *)(piVar16 + 2) = uVar25;
                  piVar16 = piVar16 + 4;
                  param_5[1] = (long)piVar16;
                  lVar11 = lVar11 + 1;
                } while (lVar11 != 6);
              }
LAB_00aac5e8:
              puVar24 = puVar24 + 1;
            } while (puVar24 != puVar3);
          }
          puVar22 = puVar22 + 1;
        } while (puVar22 != puVar2);
      }
      return;
    }
  }
LAB_00aac88c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aac898  FUN_00aac898  size=1032

void FUN_00aac898(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 uint param_7)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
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
  int *piVar17;
  int *piVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 local_68;
  
  if ((param_7 & 1) != 0) {
LAB_00aacc50:
    FUN_00aacca0(param_1,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
    return;
  }
  puVar20 = *(undefined8 **)(param_1 + 0xb0);
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  if ((long)puVar2 - (long)puVar20 != -8) {
    lVar19 = *(long *)(param_6 + 0x10);
    iVar4 = **(int **)(param_3 + 0x20);
    iVar5 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    if ((puVar20 != (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) {
      if (puVar20 != puVar2) {
        do {
          local_68 = *puVar20;
          lVar11 = FUN_009bdf20(param_1 + 0x110,&local_68);
          puVar23 = *(undefined8 **)(param_2 + 8);
          puVar3 = *(undefined8 **)(param_2 + 0x10);
          if ((long)puVar3 - (long)puVar23 == -8) goto LAB_00aacc94;
          iVar6 = *(int *)(lVar11 + 0x18);
          iVar7 = *(int *)(param_1 + 0x150);
          iVar8 = **(int **)(param_3 + 8);
          iVar10 = *(int *)(*(long *)(param_3 + 0x38) + (long)((iVar6 - iVar7) + iVar4) * 4);
          if ((puVar23 == (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) goto LAB_00aacc94;
          if (puVar23 != puVar3) {
            do {
              local_68 = *puVar23;
              lVar11 = FUN_009bdf20(param_2 + 0x68,&local_68);
              iVar25 = *(int *)(lVar11 + 0x18) - *(int *)(param_2 + 0xa8);
              plVar1 = (long *)(**(long **)(lVar19 + 0x20) + (long)iVar10 * 0x20);
              piVar18 = (int *)*plVar1;
              piVar17 = (int *)plVar1[1];
              iVar9 = *(int *)(*(long *)(param_4 + 0x38) + (long)(iVar25 + iVar5) * 4);
              lVar11 = (long)piVar17 - (long)piVar18;
              if (lVar11 != 0) {
                uVar21 = lVar11 >> 4;
                piVar15 = piVar18;
                do {
                  uVar22 = uVar21 >> 1;
                  piVar18 = piVar15 + uVar22 * 4 + 4;
                  uVar21 = uVar21 + ~uVar22;
                  if (iVar9 <= piVar15[uVar22 * 4]) {
                    piVar18 = piVar15;
                    uVar21 = uVar22;
                  }
                  piVar15 = piVar18;
                } while (uVar21 != 0);
              }
              if (((piVar18 != piVar17) && (*piVar18 == iVar9)) &&
                 (lVar11 = *(long *)(piVar18 + 2), lVar11 != 0)) {
                piVar18 = (int *)param_5[1];
                iVar9 = *(int *)(*(long *)(param_4 + 8) + 4) + iVar25 * 2;
                lVar24 = 0;
                do {
                  while( true ) {
                    uVar27 = *(undefined8 *)(lVar11 + lVar24 * 8);
                    iVar25 = iVar8 + iVar6 * 6 + iVar7 * -6 + (int)lVar24;
                    if (piVar18 < (int *)param_5[2]) break;
                    pvVar13 = (void *)*param_5;
                    sVar14 = (long)piVar18 - (long)pvVar13;
                    lVar26 = (long)sVar14 >> 4;
                    uVar21 = lVar26 + 1;
                    if (uVar21 >> 0x3c != 0) goto LAB_00aacc98;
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
                      lVar16 = lVar26;
                    }
                    else {
                      lVar12 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                      pvVar13 = (void *)*param_5;
                      sVar14 = param_5[1] - (long)pvVar13;
                      lVar16 = (long)sVar14 >> 4;
                    }
                    piVar18 = (int *)(lVar12 + lVar26 * 0x10);
                    *piVar18 = iVar25;
                    piVar18[1] = iVar9;
                    *(undefined8 *)(piVar18 + 2) = uVar27;
                    if (0 < (long)sVar14) {
                      memcpy(piVar18 + lVar16 * -4,pvVar13,sVar14);
                    }
                    piVar17 = piVar18 + 4;
                    piVar15 = (int *)(lVar12 + uVar21 * 0x10);
                    *param_5 = (long)(piVar18 + lVar16 * -4);
                    param_5[1] = (long)piVar17;
                    param_5[2] = (long)piVar15;
                    uVar27 = *(undefined8 *)(lVar11 + lVar24 * 8 + 0x30);
                    if (piVar17 < piVar15) goto LAB_00aacaa4;
LAB_00aacba8:
                    pvVar13 = (void *)*param_5;
                    sVar14 = (long)piVar17 - (long)pvVar13;
                    lVar26 = (long)sVar14 >> 4;
                    uVar21 = lVar26 + 1;
                    if (uVar21 >> 0x3c != 0) {
LAB_00aacc98:
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(param_5);
                    }
                    uVar22 = (long)piVar15 - (long)pvVar13 >> 3;
                    if (uVar21 <= uVar22) {
                      uVar21 = uVar22;
                    }
                    if (0x7fffffffffffffe < (ulong)((long)piVar15 - (long)pvVar13 >> 4)) {
                      uVar21 = 0xfffffffffffffff;
                    }
                    if (uVar21 == 0) {
                      lVar12 = 0;
                      lVar16 = lVar26;
                    }
                    else {
                      lVar12 = FUN_009b1504(param_5[3],uVar21 << 4,8);
                      pvVar13 = (void *)*param_5;
                      sVar14 = param_5[1] - (long)pvVar13;
                      lVar16 = (long)sVar14 >> 4;
                    }
                    piVar17 = (int *)(lVar12 + lVar26 * 0x10);
                    *piVar17 = iVar25;
                    piVar17[1] = iVar9 + 1;
                    *(undefined8 *)(piVar17 + 2) = uVar27;
                    if (0 < (long)sVar14) {
                      memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                    }
                    piVar18 = piVar17 + 4;
                    *param_5 = (long)(piVar17 + lVar16 * -4);
                    param_5[1] = (long)piVar18;
                    param_5[2] = lVar12 + uVar21 * 0x10;
                    lVar24 = lVar24 + 1;
                    if (lVar24 == 6) goto LAB_00aac9e0;
                  }
                  *piVar18 = iVar25;
                  piVar18[1] = iVar9;
                  *(undefined8 *)(piVar18 + 2) = uVar27;
                  piVar15 = (int *)param_5[2];
                  piVar17 = piVar18 + 4;
                  param_5[1] = (long)piVar17;
                  uVar27 = *(undefined8 *)(lVar11 + lVar24 * 8 + 0x30);
                  if (piVar15 <= piVar17) goto LAB_00aacba8;
LAB_00aacaa4:
                  piVar18 = piVar17 + 4;
                  *piVar17 = iVar25;
                  piVar17[1] = iVar9 + 1;
                  *(undefined8 *)(piVar17 + 2) = uVar27;
                  param_5[1] = (long)piVar18;
                  lVar24 = lVar24 + 1;
                } while (lVar24 != 6);
              }
LAB_00aac9e0:
              puVar23 = puVar23 + 1;
            } while (puVar23 != puVar3);
          }
          puVar20 = puVar20 + 1;
        } while (puVar20 != puVar2);
      }
      goto LAB_00aacc50;
    }
  }
LAB_00aacc94:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aacca0  FUN_00aacca0  size=4004

void FUN_00aacca0(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 byte param_7)

{
  int iVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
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
  int *piVar17;
  int *piVar18;
  long *plVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 local_68;
  
  puVar23 = *(undefined8 **)(param_1 + 8);
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar3 - (long)puVar23 != -8) {
    lVar25 = *(long *)(param_6 + 0x20);
    iVar5 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar6 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    if ((puVar23 != (undefined8 *)0x0) || (puVar3 == (undefined8 *)0x0)) {
      if (puVar23 != puVar3) {
        do {
          local_68 = *puVar23;
          lVar11 = FUN_009bdf20(param_1 + 0x68,&local_68);
          puVar22 = *(undefined8 **)(param_2 + 8);
          puVar4 = *(undefined8 **)(param_2 + 0x10);
          if ((long)puVar4 - (long)puVar22 == -8) goto LAB_00aadc38;
          iVar9 = *(int *)(lVar11 + 0x18) - *(int *)(param_1 + 0xa8);
          iVar7 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar9 + iVar5) * 4);
          if ((puVar22 == (undefined8 *)0x0) && (puVar4 != (undefined8 *)0x0)) goto LAB_00aadc38;
          if (puVar22 != puVar4) {
            iVar1 = *(int *)(*(long *)(param_3 + 8) + 4) + iVar9 * 2;
            iVar9 = iVar1 + 1;
            do {
              local_68 = *puVar22;
              lVar11 = FUN_009bdf20(param_2 + 0x68,&local_68);
              iVar10 = *(int *)(lVar11 + 0x18) - *(int *)(param_2 + 0xa8);
              iVar8 = *(int *)(*(long *)(param_4 + 0x38) + (long)(iVar10 + iVar6) * 4);
              if ((iVar8 <= iVar7) || ((param_7 & 1) == 0)) {
                plVar19 = *(long **)(lVar25 + 0x20);
                if (iVar7 < iVar8) {
                  plVar19 = (long *)(*plVar19 + (long)iVar8 * 0x20);
                  piVar17 = (int *)*plVar19;
                  piVar18 = (int *)plVar19[1];
                  lVar11 = (long)piVar18 - (long)piVar17;
                  if (lVar11 != 0) {
                    uVar20 = lVar11 >> 4;
                    piVar15 = piVar17;
                    do {
                      uVar21 = uVar20 >> 1;
                      piVar17 = piVar15 + uVar21 * 4 + 4;
                      uVar20 = uVar20 + ~uVar21;
                      if (iVar7 <= piVar15[uVar21 * 4]) {
                        piVar17 = piVar15;
                        uVar20 = uVar21;
                      }
                      piVar15 = piVar17;
                    } while (uVar20 != 0);
                  }
                  if ((piVar17 != piVar18) && (*piVar17 == iVar7)) {
LAB_00aacedc:
                    puVar24 = *(undefined8 **)(piVar17 + 2);
                    if (puVar24 != (undefined8 *)0x0) {
                      iVar10 = *(int *)(*(long *)(param_4 + 8) + 4) + iVar10 * 2;
                      if ((iVar7 == iVar8) && ((param_7 & 1) != 0)) {
                        piVar17 = (int *)param_5[1];
                        uVar26 = *puVar24;
                        if (piVar17 < (int *)param_5[2]) {
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          piVar18 = piVar17 + 4;
                          *piVar17 = iVar1;
                          piVar17[1] = iVar10;
                          param_5[1] = (long)piVar18;
                          piVar15 = (int *)param_5[2];
                          uVar26 = puVar24[2];
                          if (piVar15 <= piVar18) goto LAB_00aad188;
LAB_00aacf28:
                          *(undefined8 *)(piVar18 + 2) = uVar26;
                          piVar15 = piVar18 + 4;
                          *piVar18 = iVar9;
                          piVar18[1] = iVar10;
                          param_5[1] = (long)piVar15;
                        }
                        else {
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar17 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          lVar16 = param_5[2] - (long)pvVar13;
                          uVar21 = lVar16 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)(lVar16 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar17 = iVar1;
                          piVar17[1] = iVar10;
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar18 = piVar17 + 4;
                          piVar15 = (int *)(lVar12 + uVar20 * 0x10);
                          *param_5 = (long)(piVar17 + lVar16 * -4);
                          param_5[1] = (long)piVar18;
                          param_5[2] = (long)piVar15;
                          uVar26 = puVar24[2];
                          if (piVar18 < piVar15) goto LAB_00aacf28;
LAB_00aad188:
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar18 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          uVar21 = (long)piVar15 - (long)pvVar13 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)((long)piVar15 - (long)pvVar13 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar17 = iVar9;
                          piVar17[1] = iVar10;
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar15 = piVar17 + 4;
                          *param_5 = (long)(piVar17 + lVar16 * -4);
                          param_5[1] = (long)piVar15;
                          param_5[2] = lVar12 + uVar20 * 0x10;
                        }
                        uVar26 = puVar24[3];
                        if (piVar15 < (int *)param_5[2]) {
                          *(undefined8 *)(piVar15 + 2) = uVar26;
                          *piVar15 = iVar9;
                          piVar15[1] = iVar10 + 1;
LAB_00aacdd8:
                          param_5[1] = (long)(piVar15 + 4);
                          goto LAB_00aacde0;
                        }
                        pvVar13 = (void *)*param_5;
                        sVar14 = (long)piVar15 - (long)pvVar13;
                        lVar11 = (long)sVar14 >> 4;
                        uVar20 = lVar11 + 1;
                        if (uVar20 >> 0x3c != 0) {
LAB_00aadc3c:
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8(param_5);
                        }
                        lVar16 = param_5[2] - (long)pvVar13;
                        uVar21 = lVar16 >> 3;
                        if (uVar20 <= uVar21) {
                          uVar20 = uVar21;
                        }
                        if (0x7fffffffffffffe < (ulong)(lVar16 >> 4)) {
                          uVar20 = 0xfffffffffffffff;
                        }
                        if (uVar20 == 0) {
                          lVar16 = 0;
                          lVar12 = lVar11;
                        }
                        else {
                          lVar16 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                          pvVar13 = (void *)*param_5;
                          sVar14 = param_5[1] - (long)pvVar13;
                          lVar12 = (long)sVar14 >> 4;
                        }
                        piVar17 = (int *)(lVar16 + lVar11 * 0x10);
                        piVar18 = piVar17 + lVar12 * -4;
                        *piVar17 = iVar9;
                        piVar17[1] = iVar10 + 1;
                        *(undefined8 *)(piVar17 + 2) = uVar26;
                        if (0 < (long)sVar14) {
                          memcpy(piVar18,pvVar13,sVar14);
                        }
                        lVar16 = lVar16 + uVar20 * 0x10;
                      }
                      else {
                        uVar26 = *puVar24;
                        piVar17 = (int *)param_5[1];
                        piVar18 = (int *)param_5[2];
                        bVar2 = iVar1 < iVar10 & param_7;
                        if (iVar8 <= iVar7) {
                          if (bVar2 == 0) {
                            if (piVar18 <= piVar17) {
                              pvVar13 = (void *)*param_5;
                              sVar14 = (long)piVar17 - (long)pvVar13;
                              lVar11 = (long)sVar14 >> 4;
                              uVar20 = lVar11 + 1;
                              if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                              uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                              if (uVar20 <= uVar21) {
                                uVar20 = uVar21;
                              }
                              if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                                uVar20 = 0xfffffffffffffff;
                              }
                              if (uVar20 == 0) {
                                lVar12 = 0;
                                lVar16 = lVar11;
                              }
                              else {
                                lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                                pvVar13 = (void *)*param_5;
                                sVar14 = param_5[1] - (long)pvVar13;
                                lVar16 = (long)sVar14 >> 4;
                              }
                              piVar18 = (int *)(lVar12 + lVar11 * 0x10);
                              *piVar18 = iVar1;
                              piVar18[1] = iVar10;
                              *(undefined8 *)(piVar18 + 2) = uVar26;
                              if (0 < (long)sVar14) {
                                memcpy(piVar18 + lVar16 * -4,pvVar13,sVar14);
                              }
                              piVar17 = piVar18 + 4;
                              *param_5 = (long)(piVar18 + lVar16 * -4);
                              param_5[1] = (long)piVar17;
                              piVar18 = (int *)(lVar12 + uVar20 * 0x10);
                              param_5[2] = (long)piVar18;
                            }
                            else {
                              *(undefined8 *)(piVar17 + 2) = uVar26;
                              *piVar17 = iVar1;
                              piVar17[1] = iVar10;
                              piVar18 = (int *)param_5[2];
                              piVar17 = piVar17 + 4;
                              param_5[1] = (long)piVar17;
                            }
                            uVar26 = puVar24[1];
                            if (piVar17 < piVar18) {
                              *(undefined8 *)(piVar17 + 2) = uVar26;
                              piVar18 = piVar17 + 4;
                              *piVar17 = iVar1;
                              piVar17[1] = iVar10 + 1;
                              piVar17 = (int *)param_5[2];
                              param_5[1] = (long)piVar18;
                              uVar26 = puVar24[2];
                              if (piVar17 <= piVar18) goto LAB_00aad870;
                            }
                            else {
                              pvVar13 = (void *)*param_5;
                              sVar14 = (long)piVar17 - (long)pvVar13;
                              lVar11 = (long)sVar14 >> 4;
                              uVar20 = lVar11 + 1;
                              if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                              uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                              if (uVar20 <= uVar21) {
                                uVar20 = uVar21;
                              }
                              if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                                uVar20 = 0xfffffffffffffff;
                              }
                              if (uVar20 == 0) {
                                lVar12 = 0;
                                lVar16 = lVar11;
                              }
                              else {
                                lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                                pvVar13 = (void *)*param_5;
                                sVar14 = param_5[1] - (long)pvVar13;
                                lVar16 = (long)sVar14 >> 4;
                              }
                              piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                              *piVar17 = iVar1;
                              piVar17[1] = iVar10 + 1;
                              *(undefined8 *)(piVar17 + 2) = uVar26;
                              if (0 < (long)sVar14) {
                                memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                              }
                              piVar18 = piVar17 + 4;
                              *param_5 = (long)(piVar17 + lVar16 * -4);
                              param_5[1] = (long)piVar18;
                              piVar17 = (int *)(lVar12 + uVar20 * 0x10);
                              param_5[2] = (long)piVar17;
                              uVar26 = puVar24[2];
                              if (piVar17 <= piVar18) goto LAB_00aad870;
                            }
                            goto LAB_00aadbe4;
                          }
                          if (piVar18 <= piVar17) {
                            pvVar13 = (void *)*param_5;
                            sVar14 = (long)piVar17 - (long)pvVar13;
                            lVar11 = (long)sVar14 >> 4;
                            uVar20 = lVar11 + 1;
                            if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                            uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                            if (uVar20 <= uVar21) {
                              uVar20 = uVar21;
                            }
                            if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                              uVar20 = 0xfffffffffffffff;
                            }
                            if (uVar20 == 0) {
                              lVar12 = 0;
                              lVar16 = lVar11;
                            }
                            else {
                              lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                              pvVar13 = (void *)*param_5;
                              sVar14 = param_5[1] - (long)pvVar13;
                              lVar16 = (long)sVar14 >> 4;
                            }
                            piVar18 = (int *)(lVar12 + lVar11 * 0x10);
                            *piVar18 = iVar10;
                            piVar18[1] = iVar1;
                            *(undefined8 *)(piVar18 + 2) = uVar26;
                            if (0 < (long)sVar14) {
                              memcpy(piVar18 + lVar16 * -4,pvVar13,sVar14);
                            }
                            piVar17 = piVar18 + 4;
                            piVar15 = (int *)(lVar12 + uVar20 * 0x10);
                            *param_5 = (long)(piVar18 + lVar16 * -4);
                            param_5[1] = (long)piVar17;
                            param_5[2] = (long)piVar15;
                            uVar26 = puVar24[2];
                            if (piVar15 <= piVar17) goto LAB_00aad088;
LAB_00aad79c:
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            piVar18 = piVar17 + 4;
                            *piVar17 = iVar10;
                            piVar17[1] = iVar9;
                            piVar15 = (int *)param_5[2];
                            param_5[1] = (long)piVar18;
                            uVar26 = puVar24[1];
                            if (piVar15 <= piVar18) goto LAB_00aad4e4;
                          }
                          else {
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            *piVar17 = iVar10;
                            piVar17[1] = iVar1;
                            piVar15 = (int *)param_5[2];
                            piVar17 = piVar17 + 4;
                            param_5[1] = (long)piVar17;
                            uVar26 = puVar24[2];
                            if (piVar17 < piVar15) goto LAB_00aad79c;
LAB_00aad088:
                            pvVar13 = (void *)*param_5;
                            sVar14 = (long)piVar17 - (long)pvVar13;
                            lVar11 = (long)sVar14 >> 4;
                            uVar20 = lVar11 + 1;
                            if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                            uVar21 = (long)piVar15 - (long)pvVar13 >> 3;
                            if (uVar20 <= uVar21) {
                              uVar20 = uVar21;
                            }
                            if (0x7fffffffffffffe < (ulong)((long)piVar15 - (long)pvVar13 >> 4)) {
                              uVar20 = 0xfffffffffffffff;
                            }
                            if (uVar20 == 0) {
                              lVar12 = 0;
                              lVar16 = lVar11;
                            }
                            else {
                              lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                              pvVar13 = (void *)*param_5;
                              sVar14 = param_5[1] - (long)pvVar13;
                              lVar16 = (long)sVar14 >> 4;
                            }
                            piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                            *piVar17 = iVar10;
                            piVar17[1] = iVar9;
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            if (0 < (long)sVar14) {
                              memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                            }
                            piVar18 = piVar17 + 4;
                            piVar15 = (int *)(lVar12 + uVar20 * 0x10);
                            *param_5 = (long)(piVar17 + lVar16 * -4);
                            param_5[1] = (long)piVar18;
                            param_5[2] = (long)piVar15;
                            uVar26 = puVar24[1];
                            if (piVar15 <= piVar18) goto LAB_00aad4e4;
                          }
LAB_00aad7c0:
                          *(undefined8 *)(piVar18 + 2) = uVar26;
                          piVar15 = piVar18 + 4;
                          *piVar18 = iVar10 + 1;
                          piVar18[1] = iVar1;
                          piVar17 = (int *)param_5[2];
                          param_5[1] = (long)piVar15;
                          uVar26 = puVar24[3];
                          if (piVar17 <= piVar15) {
LAB_00aad5b0:
                            pvVar13 = (void *)*param_5;
                            sVar14 = (long)piVar15 - (long)pvVar13;
                            lVar11 = (long)sVar14 >> 4;
                            uVar20 = lVar11 + 1;
                            if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                            uVar21 = (long)piVar17 - (long)pvVar13 >> 3;
                            if (uVar20 <= uVar21) {
                              uVar20 = uVar21;
                            }
                            if (0x7fffffffffffffe < (ulong)((long)piVar17 - (long)pvVar13 >> 4)) {
                              uVar20 = 0xfffffffffffffff;
                            }
                            if (uVar20 == 0) {
                              lVar16 = 0;
                              lVar12 = lVar11;
                            }
                            else {
                              lVar16 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                              pvVar13 = (void *)*param_5;
                              sVar14 = param_5[1] - (long)pvVar13;
                              lVar12 = (long)sVar14 >> 4;
                            }
                            piVar17 = (int *)(lVar16 + lVar11 * 0x10);
                            *piVar17 = iVar10 + 1;
                            piVar17[1] = iVar9;
                            piVar18 = piVar17 + lVar12 * -4;
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            goto joined_r0x00aad638;
                          }
LAB_00aad7e0:
                          *piVar15 = iVar10 + 1;
                          piVar15[1] = iVar9;
LAB_00aadc0c:
                          *(undefined8 *)(piVar15 + 2) = uVar26;
                          goto LAB_00aacdd8;
                        }
                        if (bVar2 != 0) {
                          if (piVar18 <= piVar17) {
                            pvVar13 = (void *)*param_5;
                            sVar14 = (long)piVar17 - (long)pvVar13;
                            lVar11 = (long)sVar14 >> 4;
                            uVar20 = lVar11 + 1;
                            if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                            uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                            if (uVar20 <= uVar21) {
                              uVar20 = uVar21;
                            }
                            if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                              uVar20 = 0xfffffffffffffff;
                            }
                            if (uVar20 == 0) {
                              lVar12 = 0;
                              lVar16 = lVar11;
                            }
                            else {
                              lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                              pvVar13 = (void *)*param_5;
                              sVar14 = param_5[1] - (long)pvVar13;
                              lVar16 = (long)sVar14 >> 4;
                            }
                            piVar18 = (int *)(lVar12 + lVar11 * 0x10);
                            *piVar18 = iVar10;
                            piVar18[1] = iVar1;
                            *(undefined8 *)(piVar18 + 2) = uVar26;
                            if (0 < (long)sVar14) {
                              memcpy(piVar18 + lVar16 * -4,pvVar13,sVar14);
                            }
                            piVar17 = piVar18 + 4;
                            piVar15 = (int *)(lVar12 + uVar20 * 0x10);
                            *param_5 = (long)(piVar18 + lVar16 * -4);
                            param_5[1] = (long)piVar17;
                            param_5[2] = (long)piVar15;
                            uVar26 = puVar24[1];
                            if (piVar15 <= piVar17) goto LAB_00aacf8c;
LAB_00aad710:
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            piVar18 = piVar17 + 4;
                            *piVar17 = iVar10;
                            piVar17[1] = iVar9;
                            param_5[1] = (long)piVar18;
                            piVar15 = (int *)param_5[2];
                            uVar26 = puVar24[2];
                            if (piVar18 < piVar15) goto LAB_00aad7c0;
                          }
                          else {
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            *piVar17 = iVar10;
                            piVar17[1] = iVar1;
                            piVar15 = (int *)param_5[2];
                            piVar17 = piVar17 + 4;
                            param_5[1] = (long)piVar17;
                            uVar26 = puVar24[1];
                            if (piVar17 < piVar15) goto LAB_00aad710;
LAB_00aacf8c:
                            pvVar13 = (void *)*param_5;
                            sVar14 = (long)piVar17 - (long)pvVar13;
                            lVar11 = (long)sVar14 >> 4;
                            uVar20 = lVar11 + 1;
                            if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                            uVar21 = (long)piVar15 - (long)pvVar13 >> 3;
                            if (uVar20 <= uVar21) {
                              uVar20 = uVar21;
                            }
                            if (0x7fffffffffffffe < (ulong)((long)piVar15 - (long)pvVar13 >> 4)) {
                              uVar20 = 0xfffffffffffffff;
                            }
                            if (uVar20 == 0) {
                              lVar12 = 0;
                              lVar16 = lVar11;
                            }
                            else {
                              lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                              pvVar13 = (void *)*param_5;
                              sVar14 = param_5[1] - (long)pvVar13;
                              lVar16 = (long)sVar14 >> 4;
                            }
                            piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                            *piVar17 = iVar10;
                            piVar17[1] = iVar9;
                            *(undefined8 *)(piVar17 + 2) = uVar26;
                            if (0 < (long)sVar14) {
                              memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                            }
                            piVar18 = piVar17 + 4;
                            piVar15 = (int *)(lVar12 + uVar20 * 0x10);
                            *param_5 = (long)(piVar17 + lVar16 * -4);
                            param_5[1] = (long)piVar18;
                            param_5[2] = (long)piVar15;
                            uVar26 = puVar24[2];
                            if (piVar18 < piVar15) goto LAB_00aad7c0;
                          }
LAB_00aad4e4:
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar18 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          uVar21 = (long)piVar15 - (long)pvVar13 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)((long)piVar15 - (long)pvVar13 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar17 = iVar10 + 1;
                          piVar17[1] = iVar1;
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar15 = piVar17 + 4;
                          *param_5 = (long)(piVar17 + lVar16 * -4);
                          param_5[1] = (long)piVar15;
                          piVar17 = (int *)(lVar12 + uVar20 * 0x10);
                          param_5[2] = (long)piVar17;
                          uVar26 = puVar24[3];
                          if (piVar15 < piVar17) goto LAB_00aad7e0;
                          goto LAB_00aad5b0;
                        }
                        if (piVar18 <= piVar17) {
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar17 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar18 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar18 = iVar1;
                          piVar18[1] = iVar10;
                          *(undefined8 *)(piVar18 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar18 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar17 = piVar18 + 4;
                          *param_5 = (long)(piVar18 + lVar16 * -4);
                          param_5[1] = (long)piVar17;
                          piVar18 = (int *)(lVar12 + uVar20 * 0x10);
                          param_5[2] = (long)piVar18;
                        }
                        else {
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          *piVar17 = iVar1;
                          piVar17[1] = iVar10;
                          piVar18 = (int *)param_5[2];
                          piVar17 = piVar17 + 4;
                          param_5[1] = (long)piVar17;
                        }
                        uVar26 = puVar24[2];
                        if (piVar17 < piVar18) {
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          piVar18 = piVar17 + 4;
                          *piVar17 = iVar1;
                          piVar17[1] = iVar10 + 1;
                          param_5[1] = (long)piVar18;
                          piVar17 = (int *)param_5[2];
                          uVar26 = puVar24[1];
                          if (piVar18 < piVar17) goto LAB_00aadbe4;
LAB_00aad870:
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar18 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          uVar21 = (long)piVar17 - (long)pvVar13 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)((long)piVar17 - (long)pvVar13 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar17 = iVar9;
                          piVar17[1] = iVar10;
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar15 = piVar17 + 4;
                          *param_5 = (long)(piVar17 + lVar16 * -4);
                          param_5[1] = (long)piVar15;
                          piVar17 = (int *)(lVar12 + uVar20 * 0x10);
                          param_5[2] = (long)piVar17;
                          uVar26 = puVar24[3];
                          if (piVar15 < piVar17) goto LAB_00aadc04;
                        }
                        else {
                          pvVar13 = (void *)*param_5;
                          sVar14 = (long)piVar17 - (long)pvVar13;
                          lVar11 = (long)sVar14 >> 4;
                          uVar20 = lVar11 + 1;
                          if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                          uVar21 = (long)piVar18 - (long)pvVar13 >> 3;
                          if (uVar20 <= uVar21) {
                            uVar20 = uVar21;
                          }
                          if (0x7fffffffffffffe < (ulong)((long)piVar18 - (long)pvVar13 >> 4)) {
                            uVar20 = 0xfffffffffffffff;
                          }
                          if (uVar20 == 0) {
                            lVar12 = 0;
                            lVar16 = lVar11;
                          }
                          else {
                            lVar12 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                            pvVar13 = (void *)*param_5;
                            sVar14 = param_5[1] - (long)pvVar13;
                            lVar16 = (long)sVar14 >> 4;
                          }
                          piVar17 = (int *)(lVar12 + lVar11 * 0x10);
                          *piVar17 = iVar1;
                          piVar17[1] = iVar10 + 1;
                          *(undefined8 *)(piVar17 + 2) = uVar26;
                          if (0 < (long)sVar14) {
                            memcpy(piVar17 + lVar16 * -4,pvVar13,sVar14);
                          }
                          piVar18 = piVar17 + 4;
                          *param_5 = (long)(piVar17 + lVar16 * -4);
                          param_5[1] = (long)piVar18;
                          piVar17 = (int *)(lVar12 + uVar20 * 0x10);
                          param_5[2] = (long)piVar17;
                          uVar26 = puVar24[1];
                          if (piVar17 <= piVar18) goto LAB_00aad870;
LAB_00aadbe4:
                          *(undefined8 *)(piVar18 + 2) = uVar26;
                          piVar15 = piVar18 + 4;
                          *piVar18 = iVar9;
                          piVar18[1] = iVar10;
                          piVar17 = (int *)param_5[2];
                          param_5[1] = (long)piVar15;
                          uVar26 = puVar24[3];
                          if (piVar15 < piVar17) {
LAB_00aadc04:
                            *piVar15 = iVar9;
                            piVar15[1] = iVar10 + 1;
                            goto LAB_00aadc0c;
                          }
                        }
                        pvVar13 = (void *)*param_5;
                        sVar14 = (long)piVar15 - (long)pvVar13;
                        lVar11 = (long)sVar14 >> 4;
                        uVar20 = lVar11 + 1;
                        if (uVar20 >> 0x3c != 0) goto LAB_00aadc3c;
                        uVar21 = (long)piVar17 - (long)pvVar13 >> 3;
                        if (uVar20 <= uVar21) {
                          uVar20 = uVar21;
                        }
                        if (0x7fffffffffffffe < (ulong)((long)piVar17 - (long)pvVar13 >> 4)) {
                          uVar20 = 0xfffffffffffffff;
                        }
                        if (uVar20 == 0) {
                          lVar16 = 0;
                          lVar12 = lVar11;
                        }
                        else {
                          lVar16 = FUN_009b1504(param_5[3],uVar20 << 4,8);
                          pvVar13 = (void *)*param_5;
                          sVar14 = param_5[1] - (long)pvVar13;
                          lVar12 = (long)sVar14 >> 4;
                        }
                        piVar17 = (int *)(lVar16 + lVar11 * 0x10);
                        *piVar17 = iVar9;
                        piVar17[1] = iVar10 + 1;
                        piVar18 = piVar17 + lVar12 * -4;
                        *(undefined8 *)(piVar17 + 2) = uVar26;
joined_r0x00aad638:
                        if (0 < (long)sVar14) {
                          memcpy(piVar18,pvVar13,sVar14);
                        }
                        lVar16 = lVar16 + uVar20 * 0x10;
                      }
                      *param_5 = (long)piVar18;
                      param_5[1] = (long)(piVar17 + 4);
                      param_5[2] = lVar16;
                    }
                  }
                }
                else {
                  plVar19 = (long *)(*plVar19 + (long)iVar7 * 0x20);
                  piVar17 = (int *)*plVar19;
                  piVar18 = (int *)plVar19[1];
                  lVar11 = (long)piVar18 - (long)piVar17;
                  if (lVar11 != 0) {
                    uVar20 = lVar11 >> 4;
                    piVar15 = piVar17;
                    do {
                      uVar21 = uVar20 >> 1;
                      piVar17 = piVar15 + uVar21 * 4 + 4;
                      uVar20 = uVar20 + ~uVar21;
                      if (iVar8 <= piVar15[uVar21 * 4]) {
                        piVar17 = piVar15;
                        uVar20 = uVar21;
                      }
                      piVar15 = piVar17;
                    } while (uVar20 != 0);
                  }
                  if ((piVar17 != piVar18) && (*piVar17 == iVar8)) goto LAB_00aacedc;
                }
              }
LAB_00aacde0:
              puVar22 = puVar22 + 1;
            } while (puVar22 != puVar4);
          }
          puVar23 = puVar23 + 1;
        } while (puVar23 != puVar3);
      }
      return;
    }
  }
LAB_00aadc38:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aadc44  FUN_00aadc44  size=476

void FUN_00aadc44(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 auStack_a0 [8];
  void *local_98;
  ulong uStack_90;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  void *local_60;
  void *pvStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_88[0] = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = (void *)0x0;
  local_70 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  local_60 = (void *)0x0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* try { // try from 00aadc78 to 00aadc7f has its CatchHandler @ 00aade6c */
  FUN_00aae428(local_88,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  if (*param_1 == *param_2) goto LAB_00aadd80;
  local_98 = (void *)0x0;
  uStack_90 = 0;
                    /* try { // try from 00aadc98 to 00aadca7 has its CatchHandler @ 00aade34 */
  FUN_00971460(&local_98,local_80,local_80,1);
  uVar7 = uStack_90;
  pvVar6 = local_98;
  uVar1 = uStack_90 + 3;
  if (-1 < (long)uStack_90) {
    uVar1 = uStack_90;
  }
  uVar11 = uVar1 & 0xfffffffffffffffc;
  if ((long)uStack_90 < 4) {
    if ((long)uVar11 < (long)uStack_90) goto LAB_00aaddf4;
LAB_00aadccc:
    piVar9 = (int *)*param_1;
    if ((int *)*param_2 != (int *)*param_1) goto LAB_00aadcdc;
  }
  else {
    uVar2 = uVar11;
    if ((long)uVar11 < 5) {
      uVar2 = 4;
    }
    memset(local_98,0,uVar2 << 2);
    if ((long)uVar7 <= (long)uVar11) goto LAB_00aadccc;
LAB_00aaddf4:
    memset((void *)((long)pvVar6 + uVar11 * 4),0,uVar7 * 4 + ((long)uVar1 >> 2) * -0x10);
    piVar9 = (int *)*param_1;
    if ((int *)*param_2 != piVar9) {
LAB_00aadcdc:
      do {
        piVar8 = piVar9 + 4;
        *(int *)((long)local_98 + (long)*piVar9 * 4) =
             *(int *)((long)local_98 + (long)*piVar9 * 4) + 1;
        piVar9 = piVar8;
      } while (piVar8 != (int *)*param_2);
    }
  }
                    /* try { // try from 00aadd00 to 00aadd0b has its CatchHandler @ 00aade24 */
  FUN_00aae4c8(local_88,&local_98);
  piVar9 = (int *)*param_1;
  if ((int *)*param_2 != piVar9) {
    do {
      iVar3 = piVar9[1];
      uVar12 = *(undefined8 *)(piVar9 + 2);
      lVar10 = (long)*piVar9 * 4;
      iVar4 = *(int *)((long)local_68 + lVar10);
      iVar5 = *(int *)((long)local_70 + lVar10);
      piVar9 = piVar9 + 4;
      *(int *)((long)local_68 + lVar10) = iVar4 + 1;
      iVar4 = iVar4 + iVar5;
      *(int *)((long)pvStack_58 + (long)iVar4 * 4) = iVar3;
      *(undefined8 *)((long)local_60 + (long)iVar4 * 8) = uVar12;
    } while (piVar9 != (int *)*param_2);
  }
                    /* try { // try from 00aadd64 to 00aadd6f has its CatchHandler @ 00aade20 */
  FUN_00aade94(local_88,auStack_a0);
  if (local_98 != (void *)0x0) {
    free(*(void **)((long)local_98 + -8));
  }
LAB_00aadd80:
                    /* try { // try from 00aadd80 to 00aadd8b has its CatchHandler @ 00aade4c */
  FUN_00aae088(param_3,local_88);
  free(local_70);
  free(local_68);
  if (local_60 != (void *)0x0) {
    free(local_60);
  }
  if (pvStack_58 != (void *)0x0) {
    free(pvStack_58);
  }
  return;
}


// ==== 00aade94  FUN_00aade94  size=468

void FUN_00aade94(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *local_40;
  ulong uStack_38;
  
  local_40 = (void *)0x0;
  uStack_38 = 0;
                    /* try { // try from 00aadeb0 to 00aadebf has its CatchHandler @ 00aae06c */
  FUN_00971460(&local_40,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x10),1);
  uVar6 = uStack_38;
  pvVar5 = local_40;
  uVar2 = uStack_38 + 3;
  if (-1 < (long)uStack_38) {
    uVar2 = uStack_38;
  }
  uVar13 = uVar2 & 0xfffffffffffffffc;
  if (3 < (long)uStack_38) {
    uVar3 = uVar13;
    if ((long)uVar13 < 5) {
      uVar3 = 4;
    }
    memset(local_40,0xff,uVar3 << 2);
  }
  if ((long)uVar13 < (long)uVar6) {
    memset((void *)((long)pvVar5 + uVar13 * 4),0xff,uVar6 * 4 + ((long)uVar2 >> 2) * -0x10);
    lVar10 = *(long *)(param_1 + 8);
  }
  else {
    lVar10 = *(long *)(param_1 + 8);
  }
  if (lVar10 < 1) {
    iVar9 = 0;
  }
  else {
    lVar7 = 0;
    iVar8 = 0;
    do {
      lVar10 = *(long *)(param_1 + 0x18);
      iVar4 = *(int *)(*(long *)(param_1 + 0x20) + lVar7 * 4);
      iVar9 = iVar8;
      if (0 < iVar4) {
        lVar10 = (long)*(int *)(lVar10 + lVar7 * 4);
        lVar1 = iVar4 + lVar10;
        do {
          while( true ) {
            lVar11 = (long)*(int *)(*(long *)(param_1 + 0x30) + lVar10 * 4);
            iVar4 = *(int *)((long)local_40 + lVar11 * 4);
            if (iVar4 < iVar8) break;
            lVar11 = *(long *)(param_1 + 0x28);
            lVar12 = (long)iVar4 * 8;
            *(double *)(lVar11 + lVar12) =
                 *(double *)(lVar11 + lVar12) + *(double *)(lVar11 + lVar10 * 8);
            lVar10 = lVar10 + 1;
            if (lVar1 <= lVar10) goto LAB_00aadfa8;
          }
          *(undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar9 * 8) =
               *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar10 * 8);
          *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)iVar9 * 4) =
               *(undefined4 *)(*(long *)(param_1 + 0x30) + lVar10 * 4);
          *(int *)((long)local_40 + lVar11 * 4) = iVar9;
          iVar9 = iVar9 + 1;
          lVar10 = lVar10 + 1;
        } while (lVar10 < lVar1);
LAB_00aadfa8:
        lVar10 = *(long *)(param_1 + 0x18);
      }
      *(int *)(lVar10 + lVar7 * 4) = iVar8;
      lVar10 = *(long *)(param_1 + 8);
      lVar7 = lVar7 + 1;
      iVar8 = iVar9;
    } while (lVar7 < lVar10);
  }
  *(int *)(*(long *)(param_1 + 0x18) + lVar10 * 4) = iVar9;
  free(*(void **)(param_1 + 0x20));
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + *(long *)(param_1 + 8) * 4);
  if (*(long *)(param_1 + 0x40) < lVar10) {
    lVar7 = lVar10;
    if (0x7ffffffe < lVar10) {
      lVar7 = 0x7fffffff;
    }
                    /* try { // try from 00aae03c to 00aae03f has its CatchHandler @ 00aae068 */
    FUN_00aae7f0(param_1 + 0x28,lVar7);
  }
  *(long *)(param_1 + 0x38) = lVar10;
  if (local_40 != (void *)0x0) {
    free(*(void **)((long)local_40 + -8));
  }
  return;
}


// ==== 00aae088  FUN_00aae088  size=836

long FUN_00aae088(long param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  void *pvVar17;
  void *pvVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long local_a8 [2];
  undefined1 local_98 [8];
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *pvStack_68;
  undefined8 local_60;
  long lStack_58;
  
  local_98[0] = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = (void *)0x0;
  local_80 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_70 = (void *)0x0;
  lStack_58 = 0;
  local_60 = 0;
                    /* try { // try from 00aae0c0 to 00aae0c7 has its CatchHandler @ 00aae400 */
  FUN_00aab0f4(local_98,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  pvVar2 = local_80;
  uVar5 = local_90;
  uVar7 = local_90;
  if ((((ulong)local_80 & 3) == 0) &&
     (uVar7 = (ulong)-((uint)local_80 >> 2) & 3, (long)local_90 <= (long)uVar7)) {
    uVar7 = local_90;
  }
  uVar16 = local_90 - uVar7;
  uVar1 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar1 = uVar16;
  }
  if (0 < (long)uVar7) {
    memset(local_80,0,uVar7 << 2);
  }
  lVar9 = (uVar1 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar16) {
    lVar13 = lVar9;
    if (lVar9 <= (long)(uVar7 + 4)) {
      lVar13 = uVar7 + 4;
    }
    memset((void *)((long)pvVar2 + uVar7 * 4),0,(lVar13 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar9 < (long)uVar5) {
    memset((void *)((long)pvVar2 + lVar9 * 4),0,((long)uVar16 % 4) * 4);
    lVar9 = *(long *)(param_2 + 8);
  }
  else {
    lVar9 = *(long *)(param_2 + 8);
  }
  if (0 < lVar9) {
    lVar13 = 0;
    do {
      lVar8 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar13 * 4);
      if (*(long *)(param_2 + 0x20) == 0) {
        lVar11 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar13 * 4 + 4);
        lVar14 = lVar11 - lVar8;
        if (lVar14 != 0 && lVar8 <= lVar11) goto LAB_00aae1d4;
      }
      else {
        lVar11 = *(int *)(*(long *)(param_2 + 0x20) + lVar13 * 4) + lVar8;
        lVar14 = lVar11 - lVar8;
        if (lVar14 != 0 && lVar8 <= lVar11) {
LAB_00aae1d4:
          piVar10 = (int *)(*(long *)(param_2 + 0x30) + lVar8 * 4);
          do {
            lVar14 = lVar14 + -1;
            *(int *)((long)local_80 + (long)*piVar10 * 4) =
                 *(int *)((long)local_80 + (long)*piVar10 * 4) + 1;
            piVar10 = piVar10 + 1;
          } while (lVar14 != 0);
          lVar9 = *(long *)(param_2 + 8);
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < lVar9);
  }
  local_a8[0] = 0;
  local_a8[1] = 0;
                    /* try { // try from 00aae20c to 00aae21b has its CatchHandler @ 00aae3d0 */
  FUN_00971460(local_a8,local_90,local_90,1);
  if ((long)local_90 < 1) {
    iVar6 = 0;
  }
  else {
    lVar9 = 0;
    iVar6 = 0;
    do {
      lVar13 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      iVar4 = *(int *)((long)local_80 + lVar13);
      *(int *)((long)local_80 + lVar13) = iVar6;
      *(int *)(local_a8[0] + lVar13) = iVar6;
      iVar6 = iVar4 + iVar6;
    } while (lVar9 < (long)local_90);
  }
  lVar9 = (long)iVar6;
  *(int *)((long)local_80 + local_90 * 4) = iVar6;
  if (lStack_58 < lVar9) {
    lVar13 = lVar9;
    if (0x7ffffffe < lVar9) {
      lVar13 = 0x7fffffff;
    }
                    /* try { // try from 00aae290 to 00aae293 has its CatchHandler @ 00aae3cc */
    FUN_00aae7f0(&local_70,lVar13);
  }
  lVar13 = *(long *)(param_2 + 8);
  if (0 < lVar13) {
    lVar8 = 0;
    do {
      lVar14 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar8 * 4);
      if (*(long *)(param_2 + 0x20) == 0) {
        lVar12 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar8 * 4 + 4);
        lVar11 = lVar12 - lVar14;
        if (lVar11 != 0 && lVar14 <= lVar12) goto LAB_00aae2e8;
      }
      else {
        lVar12 = *(int *)(*(long *)(param_2 + 0x20) + lVar8 * 4) + lVar14;
        lVar11 = lVar12 - lVar14;
        if (lVar11 != 0 && lVar14 <= lVar12) {
LAB_00aae2e8:
          piVar10 = (int *)(*(long *)(param_2 + 0x30) + lVar14 * 4);
          puVar15 = (undefined8 *)(*(long *)(param_2 + 0x28) + lVar14 * 8);
          do {
            lVar11 = lVar11 + -1;
            iVar6 = *(int *)(local_a8[0] + (long)*piVar10 * 4);
            *(int *)(local_a8[0] + (long)*piVar10 * 4) = iVar6 + 1;
            *(int *)((long)pvStack_68 + (long)iVar6 * 4) = (int)lVar8;
            *(undefined8 *)((long)local_70 + (long)iVar6 * 8) = *puVar15;
            piVar10 = piVar10 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar11 != 0);
          lVar13 = *(long *)(param_2 + 8);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < lVar13);
  }
  uVar20 = *(undefined8 *)(param_1 + 0x10);
  uVar19 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = uStack_88;
  *(ulong *)(param_1 + 8) = local_90;
  pvVar18 = *(void **)(param_1 + 0x20);
  pvVar17 = *(void **)(param_1 + 0x18);
  *(void **)(param_1 + 0x20) = local_78;
  *(void **)(param_1 + 0x18) = local_80;
  pvVar2 = *(void **)(param_1 + 0x28);
  pvVar3 = *(void **)(param_1 + 0x30);
  *(void **)(param_1 + 0x28) = local_70;
  *(void **)(param_1 + 0x30) = pvStack_68;
  uVar21 = *(undefined8 *)(param_1 + 0x40);
  local_60 = *(undefined8 *)(param_1 + 0x38);
  *(long *)(param_1 + 0x38) = lVar9;
  *(long *)(param_1 + 0x40) = lStack_58;
  local_90 = uVar19;
  uStack_88 = uVar20;
  local_80 = pvVar17;
  local_78 = pvVar18;
  local_70 = pvVar2;
  pvStack_68 = pvVar3;
  lStack_58 = uVar21;
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  free(local_80);
  free(local_78);
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  if (pvStack_68 != (void *)0x0) {
    free(pvStack_68);
  }
  return param_1;
}


// ==== 00aae428  FUN_00aae428  size=160

void FUN_00aae428(long param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if ((*(long *)(param_1 + 8) != param_2) || (*(long *)(param_1 + 8) == 0)) {
    free(*(void **)(param_1 + 0x18));
    pvVar1 = malloc(param_2 * 4 + 4);
    *(void **)(param_1 + 0x18) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    *(long *)(param_1 + 8) = param_2;
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
    param_2 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  memset(*(void **)(param_1 + 0x18),0,param_2 * 4 + 4);
  return;
}


// ==== 00aae4c8  FUN_00aae4c8  size=808

void FUN_00aae4c8(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  
  lVar16 = *(long *)(param_1 + 8);
  piVar15 = *(int **)(param_1 + 0x20);
  if (piVar15 == (int *)0x0) {
    pvVar4 = malloc(lVar16 * 4);
    *(void **)(param_1 + 0x20) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      if (lVar16 < 1) {
        lVar14 = 0;
      }
      else {
        lVar9 = *param_2;
        lVar12 = *(long *)(param_1 + 0x18);
        lVar14 = 0;
        iVar6 = 0;
        lVar17 = 0;
        do {
          lVar13 = lVar17 * 4;
          *(int *)((long)pvVar4 + lVar13) = iVar6;
          piVar15 = (int *)(lVar12 + lVar13);
          lVar17 = lVar17 + 1;
          iVar6 = (*(int *)(lVar9 + lVar13) + iVar6 + piVar15[1]) - *piVar15;
          lVar14 = lVar14 + *(int *)(lVar9 + lVar13);
        } while (lVar17 < lVar16);
      }
      if (*(long *)(param_1 + 0x40) < *(long *)(param_1 + 0x38) + lVar14) {
        FUN_00aae7f0(param_1 + 0x28);
        lVar16 = *(long *)(param_1 + 8);
      }
      if (0 < lVar16) {
        lVar14 = *(long *)(param_1 + 0x18);
        iVar6 = *(int *)(lVar14 + lVar16 * 4);
        while( true ) {
          lVar17 = lVar16 + -1;
          iVar10 = *(int *)(lVar14 + lVar17 * 4);
          lVar9 = lVar17 * 4;
          iVar2 = iVar6 - iVar10;
          iVar6 = iVar10;
          if (0 < iVar2) {
            lVar14 = (long)(iVar2 + -1);
            while( true ) {
              *(undefined4 *)
               (*(long *)(param_1 + 0x30) + (lVar14 + *(int *)((long)pvVar4 + lVar9)) * 4) =
                   *(undefined4 *)(*(long *)(param_1 + 0x30) + (lVar14 + iVar10) * 4);
              *(undefined8 *)
               (*(long *)(param_1 + 0x28) + (lVar14 + *(int *)((long)pvVar4 + lVar9)) * 8) =
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x28) +
                    (lVar14 + *(int *)(*(long *)(param_1 + 0x18) + lVar9)) * 8);
              if (lVar14 < 1) break;
              iVar10 = *(int *)(*(long *)(param_1 + 0x18) + lVar17 * 4);
              lVar14 = lVar14 + -1;
            }
            lVar14 = *(long *)(param_1 + 0x18);
            iVar6 = *(int *)(lVar14 + lVar17 * 4);
          }
          *(undefined4 *)(lVar14 + lVar9) = *(undefined4 *)((long)pvVar4 + lVar9);
          *(int *)(*(long *)(param_1 + 0x20) + lVar9) = iVar2;
          if (lVar16 < 2) break;
          lVar14 = *(long *)(param_1 + 0x18);
          lVar16 = lVar17;
        }
        lVar16 = *(long *)(param_1 + 8);
      }
      lVar14 = lVar16 * 4 + -4;
      *(int *)(*(long *)(param_1 + 0x18) + lVar16 * 4) =
           *(int *)(*(long *)(param_1 + 0x20) + lVar14) +
           *(int *)(*(long *)(param_1 + 0x18) + lVar14) + *(int *)(*param_2 + lVar14);
      lVar16 = (long)*(int *)(*(long *)(param_1 + 0x18) + *(long *)(param_1 + 8) * 4);
      if (*(long *)(param_1 + 0x40) < lVar16) {
        lVar14 = lVar16;
        if (0x7ffffffe < lVar16) {
          lVar14 = 0x7fffffff;
        }
        FUN_00aae7f0(param_1 + 0x28,lVar14);
      }
      *(long *)(param_1 + 0x38) = lVar16;
      return;
    }
  }
  else {
    piVar3 = (int *)malloc(lVar16 * 4 + 4);
    if (piVar3 != (int *)0x0) {
      if (lVar16 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        piVar7 = (int *)*param_2;
        piVar11 = piVar3;
        lVar14 = lVar16;
        piVar8 = *(int **)(param_1 + 0x18);
        do {
          *piVar11 = iVar6;
          iVar10 = (piVar8[1] - *piVar8) - *piVar15;
          if (iVar10 <= *piVar7) {
            iVar10 = *piVar7;
          }
          lVar14 = lVar14 + -1;
          iVar6 = *piVar15 + iVar6 + iVar10;
          piVar7 = piVar7 + 1;
          piVar11 = piVar11 + 1;
          piVar15 = piVar15 + 1;
          piVar8 = piVar8 + 1;
        } while (lVar14 != 0);
      }
      piVar3[lVar16] = iVar6;
      lVar14 = (long)iVar6;
      if (*(long *)(param_1 + 0x40) < lVar14) {
        lVar16 = lVar14;
        if (0x7ffffffe < lVar14) {
          lVar16 = 0x7fffffff;
        }
        FUN_00aae7f0(param_1 + 0x28,lVar16);
        lVar16 = *(long *)(param_1 + 8);
      }
      *(long *)(param_1 + 0x38) = lVar14;
      if (0 < lVar16) {
        do {
          lVar17 = lVar16 + -1;
          lVar14 = lVar17 * 4;
          iVar10 = piVar3[lVar17];
          iVar6 = *(int *)(*(long *)(param_1 + 0x18) + lVar14);
          if ((iVar6 < iVar10) &&
             (iVar2 = *(int *)(*(long *)(param_1 + 0x20) + lVar17 * 4), lVar9 = (long)iVar2,
             0 < iVar2)) {
            while( true ) {
              lVar9 = lVar9 + -1;
              *(undefined4 *)(*(long *)(param_1 + 0x30) + (lVar9 + iVar10) * 4) =
                   *(undefined4 *)(*(long *)(param_1 + 0x30) + (lVar9 + iVar6) * 4);
              *(undefined8 *)(*(long *)(param_1 + 0x28) + (lVar9 + piVar3[lVar17]) * 8) =
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x28) +
                    (lVar9 + *(int *)(*(long *)(param_1 + 0x18) + lVar14)) * 8);
              if (lVar9 < 1) break;
              iVar6 = *(int *)(*(long *)(param_1 + 0x18) + lVar14);
              iVar10 = piVar3[lVar17];
            }
          }
          bVar1 = 1 < lVar16;
          lVar16 = lVar17;
        } while (bVar1);
      }
      pvVar4 = *(void **)(param_1 + 0x18);
      *(int **)(param_1 + 0x18) = piVar3;
      free(pvVar4);
      return;
    }
  }
  uVar5 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00aae7f0  FUN_00aae7f0  size=172

void FUN_00aae7f0(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  void *__ptr_00;
  void *__dest;
  void *__dest_00;
  long lVar2;
  
  lVar2 = param_2 << 3;
  if (param_2 >> 0x3d != 0) {
    lVar2 = -1;
  }
  __dest = (void *)thunk_FUN_0068b3fc(lVar2);
  lVar2 = param_2 << 2;
  if (param_2 >> 0x3e != 0) {
    lVar2 = -1;
  }
                    /* try { // try from 00aae824 to 00aae827 has its CatchHandler @ 00aae89c */
  __dest_00 = (void *)thunk_FUN_0068b3fc(lVar2);
  uVar1 = param_1[2];
  if ((long)param_2 <= (long)param_1[2]) {
    uVar1 = param_2;
  }
  if (0 < (long)uVar1) {
    memcpy(__dest,(void *)*param_1,uVar1 << 3);
    memcpy(__dest_00,(void *)param_1[1],uVar1 << 2);
  }
  __ptr = (void *)*param_1;
  __ptr_00 = (void *)param_1[1];
  *param_1 = __dest;
  param_1[1] = __dest_00;
  param_1[3] = param_2;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00aae8b0  FUN_00aae8b0  size=996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aae8b0(long param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  int iVar21;
  int iVar23;
  undefined8 uVar22;
  int iVar24;
  
  uVar19 = *(ulong *)(param_1 + 0x10);
  uVar9 = uVar19;
  if (*(long *)(param_1 + 0x40) < (long)uVar19) {
    lVar11 = uVar19 + (long)((double)(long)uVar19 * 0.0);
    if (0x7ffffffe < lVar11) {
      lVar11 = 0x7fffffff;
    }
    if (lVar11 < (long)uVar19) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    FUN_00aae7f0(param_1 + 0x28);
    uVar9 = *(ulong *)(param_1 + 0x10);
  }
  uVar8 = (uint)uVar9;
  iVar21 = uVar8 - 1;
  iVar5 = iVar21;
  if (uVar9 != 1) {
    iVar5 = 0;
  }
  iVar14 = iVar21 - iVar5;
  uVar3 = -uVar8;
  if (iVar5 <= iVar21) {
    uVar3 = uVar8;
  }
  iVar13 = -iVar14;
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  if ((long)uVar9 < 2) {
    iVar21 = 1;
  }
  *(ulong *)(param_1 + 0x38) = uVar19;
  if (0 < (long)uVar9) {
    lVar11 = *(long *)(param_1 + 0x30);
    if (((long)uVar9 < 2) || (uVar12 = iVar13 + 1, (long)uVar9 <= (long)(ulong)uVar12)) {
      iVar13 = 0;
      if (iVar21 != 0) {
        iVar13 = iVar14 / iVar21;
      }
      if (uVar9 < 8) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar9 & 0xfffffffffffffff8;
        puVar6 = (undefined8 *)(lVar11 + 0x10);
        uVar19 = uVar16;
        uVar4 = _DAT_00414930;
        uVar22 = _UNK_00414938;
        do {
          iVar21 = (int)uVar4;
          iVar14 = (int)((ulong)uVar4 >> 0x20);
          iVar23 = (int)uVar22;
          iVar24 = (int)((ulong)uVar22 >> 0x20);
          uVar19 = uVar19 - 8;
          uVar4 = CONCAT44(iVar14 + 8,iVar21 + 8);
          uVar22 = CONCAT44(iVar24 + 8,iVar23 + 8);
          puVar6[-1] = CONCAT44(iVar5 + iVar13 * iVar24,iVar5 + iVar13 * iVar23);
          puVar6[-2] = CONCAT44(iVar5 + iVar13 * iVar14,iVar5 + iVar13 * iVar21);
          puVar6[1] = CONCAT44(iVar5 + iVar13 * (iVar24 + 4),iVar5 + iVar13 * (iVar23 + 4));
          *puVar6 = CONCAT44(iVar5 + iVar13 * (iVar14 + 4),iVar5 + iVar13 * (iVar21 + 4));
          puVar6 = puVar6 + 4;
        } while (uVar19 != 0);
        if (uVar9 == uVar16) goto LAB_00aaea30;
      }
      lVar10 = uVar9 - uVar16;
      iVar5 = iVar5 + iVar13 * (int)uVar16;
      piVar7 = (int *)(lVar11 + uVar16 * 4);
      do {
        *piVar7 = iVar5;
        lVar10 = lVar10 + -1;
        iVar5 = iVar5 + iVar13;
        piVar7 = piVar7 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar19 = 0;
      iVar21 = 0;
      if (uVar12 != 0) {
        iVar21 = (int)(iVar14 + uVar3) / (int)uVar12;
      }
      uVar16 = uVar9 & 0xfffffffffffffffe;
      do {
        iVar13 = (int)uVar19;
        iVar14 = 0;
        if (iVar21 != 0) {
          iVar14 = iVar13 / iVar21;
        }
        piVar7 = (int *)(lVar11 + uVar19 * 4);
        uVar19 = uVar19 + 2;
        iVar23 = 0;
        if (iVar21 != 0) {
          iVar23 = (iVar13 + 1) / iVar21;
        }
        *piVar7 = iVar14 + iVar5;
        piVar7[1] = iVar23 + iVar5;
      } while (uVar16 != uVar19);
      lVar10 = uVar9 - uVar16;
      if (lVar10 != 0) {
        uVar8 = uVar8 & 0xfffffffe;
        piVar7 = (int *)(lVar11 + uVar16 * 4);
        do {
          iVar14 = 0;
          if (iVar21 != 0) {
            iVar14 = (int)uVar8 / iVar21;
          }
          lVar10 = lVar10 + -1;
          *piVar7 = iVar14 + iVar5;
          uVar8 = uVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (lVar10 != 0);
      }
    }
  }
LAB_00aaea30:
  uVar19 = *(ulong *)(param_1 + 0x28);
  uVar16 = *(ulong *)(param_1 + 0x10);
  uVar9 = uVar19 >> 3 & 1;
  if ((long)uVar16 <= (long)uVar9 || (uVar19 & 7) != 0) {
    uVar9 = uVar16;
  }
  uVar15 = uVar16 - uVar9;
  uVar2 = uVar15;
  if ((long)uVar15 < 0) {
    uVar2 = uVar15 + 1;
  }
  if (0 < (long)uVar9) {
    if (uVar9 < 4) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar9 & 0xfffffffffffffffc;
      puVar6 = (undefined8 *)(uVar19 + 0x10);
      auVar20 = NEON_fmov(0x3ff0000000000000,8);
      uVar18 = uVar17;
      do {
        puVar6[-1] = auVar20._8_8_;
        puVar6[-2] = auVar20._0_8_;
        puVar6[1] = auVar20._8_8_;
        *puVar6 = auVar20._0_8_;
        uVar18 = uVar18 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar18 != 0);
      if (uVar9 == uVar17) goto LAB_00aaeab4;
    }
    lVar11 = uVar9 - uVar17;
    puVar6 = (undefined8 *)(uVar19 + uVar17 * 8);
    do {
      lVar11 = lVar11 + -1;
      *puVar6 = 0x3ff0000000000000;
      puVar6 = puVar6 + 1;
    } while (lVar11 != 0);
  }
LAB_00aaeab4:
  lVar11 = (uVar2 & 0xfffffffffffffffe) + uVar9;
  if (1 < (long)uVar15) {
    auVar20 = NEON_fmov(0x3ff0000000000000,8);
    puVar6 = (undefined8 *)(uVar19 + uVar9 * 8);
    uVar18 = uVar9;
    do {
      uVar18 = uVar18 + 2;
      puVar6[1] = auVar20._8_8_;
      *puVar6 = auVar20._0_8_;
      puVar6 = puVar6 + 2;
    } while ((long)uVar18 < lVar11);
  }
  if (lVar11 < (long)uVar16) {
    uVar15 = (long)uVar15 % 2;
    if (3 < uVar15) {
      uVar18 = uVar15 & 0xfffffffffffffffc;
      lVar11 = lVar11 + uVar18;
      puVar6 = (undefined8 *)(uVar19 + (uVar9 + (uVar2 & 0xfffffffffffffffe)) * 8 + 0x10);
      auVar20 = NEON_fmov(0x3ff0000000000000,8);
      uVar9 = uVar18;
      do {
        puVar6[-1] = auVar20._8_8_;
        puVar6[-2] = auVar20._0_8_;
        puVar6[1] = auVar20._8_8_;
        *puVar6 = auVar20._0_8_;
        uVar9 = uVar9 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar15 == uVar18) goto LAB_00aaeb3c;
    }
    lVar10 = uVar16 - lVar11;
    puVar6 = (undefined8 *)(uVar19 + lVar11 * 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar6 = 0x3ff0000000000000;
      puVar6 = puVar6 + 1;
    } while (lVar10 != 0);
  }
LAB_00aaeb3c:
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (uint)lVar11;
  uVar3 = ~uVar12;
  uVar8 = uVar12;
  if (lVar11 < 1) {
    uVar8 = 1;
  }
  if (-1 < (int)uVar12) {
    uVar3 = uVar12 + 1;
  }
  uVar1 = -uVar12;
  if (-1 < (int)uVar12) {
    uVar1 = uVar12;
  }
  if (-1 < lVar11) {
    lVar10 = *(long *)(param_1 + 0x18);
    uVar9 = lVar11 + 1;
    if ((lVar11 < 1) || (uVar1 = uVar1 + 1, lVar11 < (long)(ulong)uVar1)) {
      iVar5 = 0;
      if (uVar8 != 0) {
        iVar5 = (int)uVar12 / (int)uVar8;
      }
      if (uVar9 < 8) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar9 & 0xfffffffffffffff8;
        puVar6 = (undefined8 *)(lVar10 + 0x10);
        uVar19 = uVar16;
        uVar4 = _DAT_00414930;
        uVar22 = _UNK_00414938;
        do {
          iVar21 = (int)uVar4;
          iVar14 = (int)((ulong)uVar4 >> 0x20);
          iVar13 = (int)uVar22;
          iVar23 = (int)((ulong)uVar22 >> 0x20);
          uVar4 = CONCAT44(iVar14 + 8,iVar21 + 8);
          uVar22 = CONCAT44(iVar23 + 8,iVar13 + 8);
          uVar19 = uVar19 - 8;
          puVar6[-1] = CONCAT44(iVar5 * iVar23,iVar5 * iVar13);
          puVar6[-2] = CONCAT44(iVar5 * iVar14,iVar5 * iVar21);
          puVar6[1] = CONCAT44(iVar5 * (iVar23 + 4),iVar5 * (iVar13 + 4));
          *puVar6 = CONCAT44(iVar5 * (iVar14 + 4),iVar5 * (iVar21 + 4));
          puVar6 = puVar6 + 4;
        } while (uVar19 != 0);
        if (uVar9 == uVar16) goto LAB_00aaec7c;
      }
      lVar11 = (lVar11 - uVar16) + 1;
      iVar21 = iVar5 * (int)uVar16;
      piVar7 = (int *)(lVar10 + uVar16 * 4);
      do {
        *piVar7 = iVar21;
        lVar11 = lVar11 + -1;
        iVar21 = iVar21 + iVar5;
        piVar7 = piVar7 + 1;
      } while (lVar11 != 0);
    }
    else {
      iVar5 = 0;
      if (uVar1 != 0) {
        iVar5 = (int)(uVar3 + uVar12) / (int)uVar1;
      }
      if (1 < uVar9) {
        uVar19 = 0;
        uVar16 = uVar9 & 0xfffffffffffffffe;
        do {
          iVar14 = (int)uVar19;
          iVar21 = 0;
          if (iVar5 != 0) {
            iVar21 = iVar14 / iVar5;
          }
          piVar7 = (int *)(lVar10 + uVar19 * 4);
          uVar19 = uVar19 + 2;
          iVar13 = 0;
          if (iVar5 != 0) {
            iVar13 = (iVar14 + 1) / iVar5;
          }
          *piVar7 = iVar21;
          piVar7[1] = iVar13;
          if (uVar16 == uVar19) goto LAB_00aaec74;
        } while( true );
      }
      uVar16 = 0;
      do {
        iVar21 = 0;
        if (iVar5 != 0) {
          iVar21 = (int)uVar16 / iVar5;
        }
        *(int *)(lVar10 + uVar16 * 4) = iVar21;
        uVar16 = uVar16 + 1;
LAB_00aaec74:
      } while (uVar9 != uVar16);
    }
  }
LAB_00aaec7c:
  free(*(void **)(param_1 + 0x20));
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 00aaec94  FUN_00aaec94  size=1212

/* WARNING: Type propagation algorithm not settling */

bool FUN_00aaec94(double **param_1,long param_2,uint param_3,double *param_4,double *param_5)

{
  double *pdVar1;
  void *pvVar2;
  long lVar3;
  double **ppdVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  double *pdVar8;
  ulong uVar9;
  double *pdVar10;
  double **ppdVar11;
  ulong uVar12;
  double **ppdVar13;
  double *pdVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  double **ppdVar17;
  ulong uVar18;
  ulong uVar19;
  double dVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double **local_118;
  double **ppdStack_110;
  double **local_108;
  double *local_100;
  ulong local_f8;
  double **local_f0;
  double **ppdStack_e8;
  double **local_e0;
  double *local_d0;
  long local_c8;
  double *local_c0;
  double *local_b8;
  long local_b0;
  long local_a8;
  int local_98;
  void *local_90;
  long local_88;
  long local_80;
  undefined1 auStack_78 [8];
  
  ppdVar17 = (double **)(long)(int)param_3;
  local_f0 = param_1;
  ppdStack_e8 = ppdVar17;
  local_e0 = ppdVar17;
  FUN_00ab5738(&local_d0,&local_f0,0x80);
  pdVar10 = local_b8;
  if (local_98 != 0) goto LAB_00aaf0f4;
  dVar20 = *local_b8;
  if ((int)param_3 < 1) {
    dVar27 = 1.0;
  }
  else {
    dVar27 = dVar20;
    if (param_3 != 1) {
      lVar7 = (ulong)param_3 - 1;
      pdVar8 = local_b8;
      do {
        pdVar8 = pdVar8 + 1;
        lVar7 = lVar7 + -1;
        dVar27 = dVar27 * *pdVar8;
      } while (lVar7 != 0);
    }
  }
  dVar28 = ABS(local_b8[(int)(param_3 - 1)]) / (ABS(dVar20) + 2.220446049250313e-16);
  local_100 = (double *)0x0;
  local_f8 = 0;
  if ((dVar20 <= 0.0) || (100000000.0 <= dVar28)) {
                    /* try { // try from 00aaee6c to 00aaee7b has its CatchHandler @ 00aaf150 */
    if ((local_b0 != 0) &&
       (FUN_00a4fec0(&local_100,local_b0,local_b0,1), dVar20 = DAT_00418628, 0 < (long)local_f8)) {
      lVar7 = 0;
      do {
        lVar3 = lVar7 + 1;
        dVar26 = 1.0 / pdVar10[lVar7];
        if (pdVar10[lVar7] <= dVar20) {
          dVar26 = 0.0;
        }
        local_100[lVar7] = dVar26;
        lVar7 = lVar3;
      } while (lVar3 < (long)local_f8);
    }
  }
  else if (local_b0 != 0) {
                    /* try { // try from 00aaed70 to 00aaed7f has its CatchHandler @ 00aaf154 */
    FUN_00a4fec0(&local_100,local_b0,local_b0,1);
    uVar9 = local_f8;
    if ((long)local_f8 < 0) {
      uVar9 = local_f8 + 1;
    }
    uVar9 = uVar9 & 0xfffffffffffffffe;
    if (1 < (long)local_f8) {
      lVar7 = 0;
      auVar22 = NEON_fmov(0x3ff0000000000000,8);
      pdVar8 = local_100;
      pdVar14 = pdVar10;
      do {
        dVar20 = *pdVar14;
        lVar7 = lVar7 + 2;
        pdVar8[1] = auVar22._8_8_ / pdVar14[1];
        *pdVar8 = auVar22._0_8_ / dVar20;
        pdVar8 = pdVar8 + 2;
        pdVar14 = pdVar14 + 2;
      } while (lVar7 < (long)uVar9);
    }
    uVar18 = (long)local_f8 % 2;
    if (uVar18 != 0 && (long)uVar9 <= (long)local_f8) {
      uVar19 = uVar9;
      if ((3 < uVar18) &&
         ((pdVar10 + local_f8 <= local_100 + uVar9 || (local_100 + local_f8 <= pdVar10 + uVar9)))) {
        uVar12 = uVar18 & 0xfffffffffffffffc;
        uVar19 = uVar9 + uVar12;
        pdVar14 = local_100 + uVar9 + 2;
        pdVar8 = pdVar10 + uVar9 + 2;
        auVar22 = NEON_fmov(0x3ff0000000000000,8);
        uVar9 = uVar12;
        do {
          pdVar1 = pdVar8 + -1;
          dVar20 = pdVar8[-2];
          dVar25 = pdVar8[1];
          dVar26 = *pdVar8;
          uVar9 = uVar9 - 4;
          pdVar8 = pdVar8 + 4;
          pdVar14[-1] = auVar22._8_8_ / *pdVar1;
          pdVar14[-2] = auVar22._0_8_ / dVar20;
          pdVar14[1] = auVar22._8_8_ / dVar25;
          *pdVar14 = auVar22._0_8_ / dVar26;
          pdVar14 = pdVar14 + 4;
        } while (uVar9 != 0);
        if (uVar18 == uVar12) goto LAB_00aaeec8;
      }
      lVar7 = local_f8 - uVar19;
      pdVar8 = local_100 + uVar19;
      pdVar10 = pdVar10 + uVar19;
      do {
        lVar7 = lVar7 + -1;
        *pdVar8 = 1.0 / *pdVar10;
        pdVar8 = pdVar8 + 1;
        pdVar10 = pdVar10 + 1;
      } while (lVar7 != 0);
    }
  }
LAB_00aaeec8:
  local_118 = &local_d0;
  ppdStack_110 = &local_100;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = 0;
  local_108 = local_118;
  if (local_c8 == 0) {
    if (0 < (long)local_c0) goto LAB_00aaef24;
LAB_00aaef54:
    pvVar2 = local_90;
    uVar18 = local_88 * local_80;
    uVar9 = uVar18;
    if ((long)uVar18 < 0) {
      uVar9 = uVar18 + 1;
    }
    uVar19 = uVar9 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      uVar12 = uVar19;
      if ((long)uVar19 < 3) {
        uVar12 = 2;
      }
      memset(local_90,0,uVar12 << 3);
    }
    if ((long)uVar19 < (long)uVar18) {
      memset((void *)((long)pvVar2 + uVar19 * 8),0,uVar18 * 8 + ((long)uVar9 >> 1) * -0x10);
    }
    local_f0 = (double **)&DAT_3ff0000000000000;
                    /* try { // try from 00aaefc0 to 00aaefd3 has its CatchHandler @ 00aaf164 */
    FUN_00ab7624(&local_90,&local_118,&local_108,&local_f0);
  }
  else {
                    /* try { // try from 00aaeee8 to 00aaef4f has its CatchHandler @ 00aaf164 */
    FUN_0070f3e4(&local_90,local_c8,local_c8);
    local_c0 = local_108[2];
    if ((long)local_c0 < 1) goto LAB_00aaef54;
LAB_00aaef24:
    if (0x13 < local_88 + local_80 + (long)local_c0) goto LAB_00aaef54;
    ppdStack_e8 = ppdStack_110;
    local_f0 = local_118;
    local_e0 = local_108;
    FUN_00ab7bd8(&local_90,&local_f0,auStack_78);
  }
  if ((int)param_3 < 1) {
    if (local_90 != (void *)0x0) goto LAB_00aaf0cc;
  }
  else {
    lVar7 = 0;
    ppdVar11 = (double **)0x0;
    ppdVar13 = (double **)((ulong)ppdVar17 & 0xfffffffffffffffc);
    puVar15 = (undefined8 *)(param_2 + 0x10);
    puVar16 = (undefined8 *)((long)local_90 + 0x10);
    do {
      if ((param_3 < 4 || local_80 != 1) ||
         ((ppdVar4 = ppdVar13, puVar5 = puVar16, puVar6 = puVar15,
          (void *)(param_2 + (long)ppdVar11 * (long)ppdVar17 * 8) <
          (void *)((long)local_90 + (long)((long)ppdVar11 + (long)ppdVar17) * 8) &&
          ((void *)((long)local_90 + (long)ppdVar11 * 8) <
           (void *)(param_2 + (long)((long)ppdVar11 * (long)ppdVar17 + (long)ppdVar17) * 8))))) {
        ppdVar4 = (double **)0x0;
LAB_00aaf068:
        lVar3 = (long)ppdVar17 - (long)ppdVar4;
        puVar5 = (undefined8 *)
                 ((long)local_90 + (long)((long)ppdVar11 + local_80 * (long)ppdVar4) * 8);
        puVar6 = (undefined8 *)(param_2 + (long)((long)ppdVar4 + lVar7) * 8);
        do {
          uVar21 = *puVar5;
          lVar3 = lVar3 + -1;
          puVar5 = puVar5 + local_80;
          *puVar6 = uVar21;
          puVar6 = puVar6 + 1;
        } while (lVar3 != 0);
      }
      else {
        do {
          uVar21 = puVar5[-2];
          uVar24 = puVar5[1];
          uVar23 = *puVar5;
          ppdVar4 = (double **)((long)ppdVar4 + -4);
          puVar6[-1] = puVar5[-1];
          puVar6[-2] = uVar21;
          puVar6[1] = uVar24;
          *puVar6 = uVar23;
          puVar5 = puVar5 + local_80 * 4;
          puVar6 = puVar6 + 4;
        } while (ppdVar4 != (double **)0x0);
        ppdVar4 = ppdVar13;
        if (ppdVar13 != ppdVar17) goto LAB_00aaf068;
      }
      ppdVar11 = (double **)((long)ppdVar11 + 1);
      puVar15 = puVar15 + (long)ppdVar17;
      puVar16 = puVar16 + 1;
      lVar7 = lVar7 + (long)ppdVar17;
    } while (ppdVar11 != ppdVar17);
LAB_00aaf0cc:
    free(*(void **)((long)local_90 + -8));
  }
  if (param_4 != (double *)0x0) {
    *param_4 = dVar28;
  }
  if (param_5 != (double *)0x0) {
    *param_5 = dVar27;
  }
  if (local_100 != (double *)0x0) {
    free((void *)local_100[-1]);
  }
LAB_00aaf0f4:
  if (local_a8 != 0) {
    free(*(void **)(local_a8 + -8));
  }
  if (local_b8 != (double *)0x0) {
    free((void *)local_b8[-1]);
  }
  if (local_d0 != (double *)0x0) {
    free((void *)local_d0[-1]);
  }
  return local_98 == 0;
}


// ==== 00aaf1d8  FUN_00aaf1d8  size=140

void FUN_00aaf1d8(long param_1)

{
  if (*(long *)(param_1 + 0x98) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x98) + -8));
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x88) + -8));
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x78) + -8));
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x68) + -8));
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x58) + -8));
  }
  free(*(void **)(param_1 + 0x28));
  free(*(void **)(param_1 + 0x30));
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    free(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
    return;
  }
  return;
}


// ==== 00aaf264  FUN_00aaf264  size=156

void FUN_00aaf264(undefined8 param_1,long param_2)

{
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  void *local_50;
  void *local_48;
  void *local_40;
  void *pvStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_18;
  
  local_68[0] = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_48 = (void *)0x0;
  local_50 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  local_40 = (void *)0x0;
  uStack_28 = 0;
  uStack_30 = 0;
                    /* try { // try from 00aaf28c to 00aaf297 has its CatchHandler @ 00aaf300 */
  FUN_00aab0f4(local_68,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 8));
                    /* try { // try from 00aaf298 to 00aaf2c7 has its CatchHandler @ 00aaf314 */
  FUN_00aaf34c(param_1,param_2,&local_18,local_68);
  FUN_00aaf60c(param_1,local_18,1);
  FUN_00aaf8ec(param_1,local_18);
  free(local_50);
  free(local_48);
  if (local_40 != (void *)0x0) {
    free(local_40);
  }
  if (pvStack_38 != (void *)0x0) {
    free(pvStack_38);
  }
  return;
}


// ==== 00aaf34c  FUN_00aaf34c  size=596

void FUN_00aaf34c(long param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *local_88;
  ulong local_80;
  undefined8 local_78;
  void *pvStack_70;
  void *local_68;
  void *pvStack_60;
  void *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  
  local_48 = 0;
  uVar14 = *(undefined8 *)(param_2 + 0x10);
  *param_3 = param_4;
  local_88 = (undefined8 *)((ulong)local_88 & 0xffffffffffffff00);
  local_80 = 0xffffffffffffffff;
  pvStack_70 = (void *)0x0;
  local_78 = 0;
  pvStack_60 = (void *)0x0;
  local_68 = (void *)0x0;
  uStack_50 = 0;
  local_58 = (void *)0x0;
                    /* try { // try from 00aaf390 to 00aaf39f has its CatchHandler @ 00aaf5e4 */
  FUN_00aab0f4(&local_88,0,0);
                    /* try { // try from 00aaf3a0 to 00aaf3af has its CatchHandler @ 00aaf5c4 */
  FUN_00aafe40(param_2,&local_88,0);
                    /* try { // try from 00aaf3b4 to 00aaf3c3 has its CatchHandler @ 00aaf5c0 */
  FUN_00aafd64(auStack_38,&local_88,(long *)(param_1 + 0x98));
  free(pvStack_70);
  free(local_68);
  if (pvStack_60 != (void *)0x0) {
    free(pvStack_60);
  }
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  lVar4 = *(long *)(param_1 + 0xa0);
  if (lVar4 < 1) {
    if (*(long *)(param_1 + 0x90) != 0) {
      if (*(long *)(param_1 + 0x88) != 0) {
        free(*(void **)(*(long *)(param_1 + 0x88) + -8));
      }
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
    goto LAB_00aaf568;
  }
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
                    /* try { // try from 00aaf3fc to 00aaf40b has its CatchHandler @ 00aaf5a4 */
  FUN_00971460(&local_88,lVar4,lVar4,1);
  puVar3 = local_88;
  if (0 < (int)local_80) {
    uVar5 = 0;
    do {
      *(int *)((long)local_88 + (long)*(int *)(*(long *)(param_1 + 0x98) + uVar5 * 4) * 4) =
           (int)uVar5;
      uVar5 = uVar5 + 1;
    } while ((local_80 & 0xffffffff) != uVar5);
  }
  uVar5 = local_80;
  if (*(ulong *)(param_1 + 0x90) != local_80) {
                    /* try { // try from 00aaf454 to 00aaf463 has its CatchHandler @ 00aaf5a0 */
    FUN_00971460((long *)(param_1 + 0x88),local_80,local_80,1);
    uVar5 = *(ulong *)(param_1 + 0x90);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x88);
  uVar8 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar8 = uVar5;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar5) {
    lVar4 = 0;
    puVar10 = puVar6;
    puVar12 = puVar3;
    do {
      uVar15 = *puVar12;
      lVar4 = lVar4 + 4;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar15;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar4 < (long)uVar8);
  }
  uVar1 = (long)uVar5 % 4;
  if (uVar1 != 0 && (long)uVar1 < 0 == SBORROW8(uVar5,uVar8)) {
    if (7 < uVar1) {
      lVar4 = uVar8 * 4;
      if (((long)puVar3 + uVar5 * 4 <= (ulong)((long)puVar6 + lVar4)) ||
         ((long)puVar6 + uVar5 * 4 <= (ulong)((long)puVar3 + lVar4))) {
        uVar11 = uVar1 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar11;
        puVar12 = (undefined8 *)((long)puVar6 + lVar4 + 0x10);
        puVar10 = (undefined8 *)((long)puVar3 + lVar4 + 0x10);
        uVar13 = uVar11;
        do {
          puVar2 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar17 = puVar10[1];
          uVar16 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar15;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        if (uVar1 == uVar11) goto LAB_00aaf534;
      }
    }
    lVar4 = uVar5 - uVar8;
    puVar7 = (undefined4 *)((long)puVar6 + uVar8 * 4);
    puVar9 = (undefined4 *)((long)puVar3 + uVar8 * 4);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar4 != 0);
  }
LAB_00aaf534:
  if (local_88 != (undefined8 *)0x0) {
    free((void *)local_88[-1]);
  }
LAB_00aaf568:
  FUN_00aab0f4(param_4,uVar14,uVar14);
  FUN_00ab2c44(param_2,param_4,*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 00aaf60c  FUN_00aaf60c  size=704

void FUN_00aaf60c(undefined1 *param_1,long param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  undefined1 *puVar17;
  int iVar18;
  ulong uVar19;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar19 = *(ulong *)(param_2 + 0x10);
  iVar18 = (int)uVar19;
  lVar16 = (long)iVar18;
  FUN_00aab0f4(param_1 + 0x10,lVar16,lVar16);
  plVar1 = (long *)(param_1 + 0x68);
  FUN_00971460(plVar1,lVar16,lVar16,1);
  plVar2 = (long *)(param_1 + 0x78);
  FUN_00971460(plVar2,lVar16,lVar16,1);
  if (iVar18 < 0) goto LAB_00aaf8a0;
  uVar3 = (uVar19 & 0xffffffff) * 4;
  if (uVar3 < 0x20001) {
    puVar17 = auStack_70 + -(uVar3 + 0x1e & 0x7fffffff0);
  }
  else {
    pvVar5 = malloc(uVar3 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00aaf8a0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar17 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar17 + -8) = pvVar5;
    if (puVar17 == (undefined1 *)0x0) goto LAB_00aaf8a0;
  }
  if (iVar18 < 1) {
    puVar9 = *(undefined4 **)(param_1 + 0x28);
    *puVar9 = 0;
    lVar16 = (long)(int)puVar9[lVar16];
    if (lVar16 <= *(long *)(param_1 + 0x50)) goto LAB_00aaf844;
  }
  else {
    uVar8 = 0;
    do {
      lVar12 = uVar8 * 4;
      *(undefined4 *)(*plVar1 + lVar12) = 0xffffffff;
      uVar7 = (uint)uVar8;
      *(uint *)(puVar17 + lVar12) = uVar7;
      *(undefined4 *)(*plVar2 + lVar12) = 0;
      lVar12 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar12);
      if (*(long *)(param_2 + 0x20) == 0) {
        lVar10 = (long)*(int *)(*(long *)(param_2 + 0x18) + uVar8 * 4 + 4);
      }
      else {
        lVar10 = *(int *)(*(long *)(param_2 + 0x20) + uVar8 * 4) + lVar12;
      }
      if (lVar12 < lVar10) {
        lVar11 = *(long *)(param_2 + 0x30);
        do {
          lVar13 = (long)*(int *)(lVar11 + lVar12 * 4);
          if ((lVar13 < (long)uVar8) &&
             (puVar14 = (uint *)(puVar17 + lVar13 * 4), uVar8 != *puVar14)) {
            lVar15 = *plVar1;
            do {
              if (*(int *)(lVar15 + lVar13 * 4) == -1) {
                *(uint *)(lVar15 + lVar13 * 4) = uVar7;
              }
              lVar13 = lVar13 * 4;
              *(int *)(*plVar2 + lVar13) = *(int *)(*plVar2 + lVar13) + 1;
              *puVar14 = uVar7;
              lVar15 = *plVar1;
              lVar13 = (long)*(int *)(lVar15 + lVar13);
              puVar14 = (uint *)(puVar17 + lVar13 * 4);
            } while (uVar8 != *puVar14);
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 != lVar10);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != (uVar19 & 0xffffffff));
    puVar9 = *(undefined4 **)(param_1 + 0x28);
    *puVar9 = 0;
    if (0 < iVar18) {
      iVar18 = 0;
      lVar12 = 0;
      do {
        lVar10 = lVar12 + 4;
        iVar18 = iVar18 + (~param_3 & 1) + *(int *)(*plVar2 + lVar12);
        *(int *)((long)puVar9 + lVar12 + 4) = iVar18;
        lVar12 = lVar10;
      } while ((uVar19 & 0xffffffff) * 4 - lVar10 != 0);
    }
    lVar16 = (long)(int)puVar9[lVar16];
    if (lVar16 <= *(long *)(param_1 + 0x50)) goto LAB_00aaf844;
  }
  lVar12 = lVar16;
  if (0x7ffffffe < lVar16) {
    lVar12 = 0x7fffffff;
  }
                    /* try { // try from 00aaf840 to 00aaf843 has its CatchHandler @ 00aaf8cc */
  FUN_00aae7f0(param_1 + 0x38,lVar12);
LAB_00aaf844:
  *(long *)(param_1 + 0x48) = lVar16;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 1;
  *(undefined2 *)(param_1 + 8) = 0x100;
  if ((0x20000 < uVar3) && (puVar17 != (undefined1 *)0x0)) {
    free(*(void **)(puVar17 + -8));
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aaf8ec  FUN_00aaf8ec  size=1028

void FUN_00aaf8ec(long param_1,long param_2)

{
  size_t __size;
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  ulong uVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auStack_90 [8];
  long *local_88;
  long local_80;
  ulong local_78;
  ulong uStack_70;
  long local_68;
  
  puVar6 = auStack_90;
  lVar21 = tpidr_el0;
  local_68 = *(long *)(lVar21 + 0x28);
  uVar25 = *(ulong *)(param_2 + 0x10);
  iVar24 = (int)uVar25;
  if (iVar24 < 0) goto LAB_00aafc74;
  lVar26 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x38);
  lVar3 = *(long *)(param_1 + 0x40);
  uVar12 = (uVar25 & 0xffffffff) * 8;
  if (uVar12 < 0x20001) {
    puVar6 = auStack_90 + -(uVar12 + 0x1e & 0xffffffff0);
    puVar22 = puVar6;
  }
  else {
    pvVar7 = malloc(uVar12 + 0x10);
    if (pvVar7 == (void *)0x0) {
LAB_00aafc74:
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar22 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar22 + -8) = pvVar7;
    if (puVar22 == (undefined1 *)0x0) goto LAB_00aafc74;
  }
  local_78 = (uVar25 & 0xffffffff) * 4;
  local_80 = lVar21;
  uStack_70 = uVar12;
  if (local_78 < 0x20001) {
    uVar12 = local_78 + 0x1e & 0x7fffffff0;
    puVar23 = (undefined4 *)(puVar6 + -uVar12);
    uVar12 = (long)puVar23 - uVar12;
LAB_00aaf9ec:
    lVar21 = (long)iVar24;
    local_88 = (long *)(param_1 + 0x58);
                    /* try { // try from 00aaf9f4 to 00aafa07 has its CatchHandler @ 00aafcf8 */
    FUN_00a4fec0(local_88,lVar21,lVar21,1);
    plVar4 = local_88;
    if (iVar24 < 1) {
      uVar13 = 0;
    }
    else {
      uVar11 = 0;
      uVar13 = 1;
      do {
        lVar14 = uVar11 * 4;
        *(undefined8 *)(puVar22 + uVar11 * 8) = 0;
        uVar10 = (undefined4)uVar11;
        *(undefined4 *)(uVar12 + lVar14) = uVar10;
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar14) = 0;
        lVar14 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar14);
        if (*(long *)(param_2 + 0x20) == 0) {
          lVar18 = (long)*(int *)(*(long *)(param_2 + 0x18) + uVar11 * 4 + 4);
        }
        else {
          lVar18 = *(int *)(*(long *)(param_2 + 0x20) + uVar11 * 4) + lVar14;
        }
        iVar16 = iVar24;
        if (lVar14 < lVar18) {
          lVar15 = *(long *)(param_2 + 0x28);
          lVar1 = *(long *)(param_2 + 0x30);
          uVar17 = uVar25 & 0xffffffff;
          do {
            iVar16 = *(int *)(lVar1 + lVar14 * 4);
            lVar19 = (long)iVar16;
            if ((lVar19 <= (long)uVar11) &&
               (*(double *)(puVar22 + lVar19 * 8) =
                     *(double *)(lVar15 + lVar14 * 8) + *(double *)(puVar22 + lVar19 * 8),
               uVar11 != *(uint *)(uVar12 + lVar19 * 4))) {
              lVar20 = 0;
              puVar5 = puVar23;
              do {
                puVar9 = puVar5;
                puVar23[lVar20] = iVar16;
                *(undefined4 *)(uVar12 + lVar19 * 4) = uVar10;
                lVar20 = lVar20 + 1;
                iVar16 = *(int *)(*(long *)(param_1 + 0x68) + lVar19 * 4);
                lVar19 = (long)iVar16;
                puVar5 = puVar9 + 1;
              } while (uVar11 != *(uint *)(uVar12 + (long)iVar16 * 4));
              lVar19 = 0;
              do {
                puVar23[(long)(int)uVar17 + lVar19 + -1] = *puVar9;
                lVar19 = lVar19 + -1;
                puVar9 = puVar9 + -1;
              } while (1 < lVar20 + lVar19 + 1);
              uVar17 = (ulong)(uint)((int)uVar17 + (int)lVar19);
            }
            lVar14 = lVar14 + 1;
            iVar16 = (int)uVar17;
          } while (lVar14 != lVar18);
        }
        dVar28 = *(double *)(param_1 + 0xa8);
        dVar27 = *(double *)(param_1 + 0xb0);
        dVar29 = *(double *)(puVar22 + uVar11 * 8);
        *(undefined8 *)(puVar22 + uVar11 * 8) = 0;
        dVar28 = dVar28 + dVar27 * dVar29;
        if (iVar16 < iVar24) {
          lVar14 = (long)iVar16;
          do {
            iVar16 = puVar23[lVar14];
            lVar18 = (long)iVar16 * 8;
            dVar27 = *(double *)(puVar22 + lVar18);
            *(undefined8 *)(puVar22 + lVar18) = 0;
            lVar15 = (long)iVar16 * 4;
            iVar16 = *(int *)(*(long *)(param_1 + 0x78) + lVar15);
            dVar29 = *(double *)(*(long *)(param_1 + 0x58) + lVar18);
            lVar18 = (long)*(int *)(lVar26 + lVar15);
            if (0 < iVar16) {
              lVar1 = iVar16 + lVar18;
              do {
                lVar19 = lVar18 * 4;
                lVar20 = lVar18 * 8;
                lVar18 = lVar18 + 1;
                lVar19 = (long)*(int *)(lVar3 + lVar19) * 8;
                *(double *)(puVar22 + lVar19) =
                     *(double *)(puVar22 + lVar19) - *(double *)(lVar2 + lVar20) * dVar27;
              } while (lVar18 < lVar1);
            }
            dVar29 = dVar27 / dVar29;
            *(undefined4 *)(lVar3 + lVar18 * 4) = uVar10;
            *(double *)(lVar2 + lVar18 * 8) = dVar29;
            lVar14 = lVar14 + 1;
            dVar28 = dVar28 - dVar29 * dVar27;
            *(int *)(*(long *)(param_1 + 0x78) + lVar15) =
                 *(int *)(*(long *)(param_1 + 0x78) + lVar15) + 1;
          } while (lVar14 != lVar21);
        }
        *(double *)(*plVar4 + uVar11 * 8) = dVar28;
        if (dVar28 == 0.0) break;
        uVar11 = uVar11 + 1;
        uVar13 = (uint)((long)uVar11 < lVar21);
      } while (uVar11 != (uVar25 & 0xffffffff));
    }
    uVar25 = uStack_70;
    *(uint *)(param_1 + 4) = uVar13;
    *(undefined1 *)(param_1 + 8) = 1;
    if (0x20000 < local_78) {
      if (uVar12 != 0) {
        free(*(void **)(uVar12 - 8));
      }
      free(*(void **)(puVar23 + -2));
    }
    if (0x20000 < uVar25) {
      free(*(void **)(puVar22 + -8));
    }
    if (*(long *)(local_80 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __size = local_78 + 0x10;
  pvVar7 = malloc(__size);
  if (pvVar7 != (void *)0x0) {
    puVar23 = (undefined4 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar23 + -2) = pvVar7;
    if (puVar23 != (undefined4 *)0x0) {
      pvVar7 = malloc(__size);
      if (pvVar7 != (void *)0x0) {
        uVar12 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar12 - 8) = pvVar7;
        if (uVar12 != 0) goto LAB_00aaf9ec;
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00aafcd4 to 00aafceb has its CatchHandler @ 00aafcf0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar8 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 00aafcac to 00aafcc3 has its CatchHandler @ 00aafd44 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00aafd64  FUN_00aafd64  size=144

void FUN_00aafd64(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *pvStack_50;
  void *local_48;
  void *pvStack_40;
  void *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_68[0] = 0;
  local_60 = 0xffffffffffffffff;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  pvStack_40 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_30 = 0;
  local_38 = (void *)0x0;
                    /* try { // try from 00aafd94 to 00aafda3 has its CatchHandler @ 00aafdf4 */
  FUN_00aab0f4(local_68,0,0);
                    /* try { // try from 00aafda4 to 00aafdbb has its CatchHandler @ 00aafe08 */
  FUN_00ab0460(param_2,local_68);
  FUN_00ab05bc(local_68,param_3);
  free(pvStack_50);
  free(local_48);
  if (pvStack_40 != (void *)0x0) {
    free(pvStack_40);
  }
  if (local_38 != (void *)0x0) {
    free(local_38);
  }
  return;
}


// ==== 00aafe40  FUN_00aafe40  size=1536

void FUN_00aafe40(long param_1,long param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar25;
  int iVar26;
  undefined1 auVar24 [16];
  int iVar27;
  undefined8 uVar28;
  int *local_60;
  ulong local_58;
  
  local_58 = 0;
  lVar17 = *(long *)(param_1 + 0x10);
  local_60 = (int *)0x0;
                    /* try { // try from 00aafe6c to 00aafe7f has its CatchHandler @ 00ab0444 */
  FUN_00971460(&local_60,lVar17,lVar17,1);
  uVar9 = local_58;
  piVar6 = local_60;
  uVar11 = local_58 + 3;
  if (-1 < (long)local_58) {
    uVar11 = local_58;
  }
  uVar18 = uVar11 & 0xfffffffffffffffc;
  if (3 < (long)local_58) {
    uVar13 = uVar18;
    if ((long)uVar18 < 5) {
      uVar13 = 4;
    }
    memset(local_60,0,uVar13 << 2);
  }
  if ((long)uVar18 < (long)uVar9) {
    memset(piVar6 + uVar18,0,uVar9 * 4 + ((long)uVar11 >> 2) * -0x10);
  }
                    /* try { // try from 00aafedc to 00aafeeb has its CatchHandler @ 00ab0444 */
  FUN_00aab0f4(param_2,lVar17,lVar17);
  if (0 < lVar17) {
    lVar5 = 0;
    if (param_3 == 0) {
      do {
        lVar8 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4);
        if (*(long *)(param_1 + 0x20) == 0) {
          lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4 + 4);
          lVar7 = lVar10 - lVar8;
          if (lVar7 != 0 && lVar8 <= lVar10) goto LAB_00aaffe0;
        }
        else {
          lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar5 * 4) + lVar8;
          lVar7 = lVar10 - lVar8;
          if (lVar7 != 0 && lVar8 <= lVar10) {
LAB_00aaffe0:
            piVar6 = (int *)(*(long *)(param_1 + 0x30) + lVar8 * 4);
            do {
              lVar8 = (long)*piVar6;
              if (lVar5 == lVar8) {
LAB_00aaffec:
                local_60[lVar5] = local_60[lVar5] + 1;
              }
              else if (lVar5 < lVar8) {
                local_60[lVar8] = local_60[lVar8] + 1;
                goto LAB_00aaffec;
              }
              lVar7 = lVar7 + -1;
              piVar6 = piVar6 + 1;
            } while (lVar7 != 0);
          }
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != lVar17);
    }
    else {
      do {
        lVar8 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4);
        if (*(long *)(param_1 + 0x20) == 0) {
          lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4 + 4);
          lVar7 = lVar10 - lVar8;
          if (lVar7 != 0 && lVar8 <= lVar10) goto LAB_00aaff40;
        }
        else {
          lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar5 * 4) + lVar8;
          lVar7 = lVar10 - lVar8;
          if (lVar7 != 0 && lVar8 <= lVar10) {
LAB_00aaff40:
            iVar23 = *(int *)(param_3 + lVar5 * 4);
            piVar6 = (int *)(*(long *)(param_1 + 0x30) + lVar8 * 4);
            do {
              lVar10 = (long)*piVar6;
              lVar8 = (long)*(int *)(param_3 + lVar10 * 4);
              if (lVar5 == lVar10) {
LAB_00aaff58:
                local_60[lVar8] = local_60[lVar8] + 1;
              }
              else if (lVar5 < lVar10) {
                local_60[lVar8] = local_60[lVar8] + 1;
                lVar8 = (long)iVar23;
                goto LAB_00aaff58;
              }
              lVar7 = lVar7 + -1;
              piVar6 = piVar6 + 1;
            } while (lVar7 != 0);
          }
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != lVar17);
    }
  }
  if (local_58 == 0) {
    iVar23 = 0;
  }
  else {
    uVar11 = local_58 + 3;
    uVar9 = local_58 + 7;
    if (-1 < (long)local_58) {
      uVar11 = local_58;
      uVar9 = local_58;
    }
    if (local_58 + 3 < 7) {
      iVar23 = *local_60;
      if (1 < (long)local_58) {
        uVar11 = local_58 - 1;
        if (uVar11 < 8) {
          uVar18 = 1;
        }
        else {
          uVar13 = uVar11 & 0xfffffffffffffff8;
          iVar19 = 0;
          iVar20 = 0;
          iVar21 = 0;
          iVar22 = 0;
          uVar18 = uVar13 | 1;
          iVar25 = 0;
          iVar26 = 0;
          iVar27 = 0;
          piVar6 = local_60 + 5;
          uVar9 = uVar13;
          do {
            piVar1 = piVar6 + -4;
            piVar2 = piVar6 + -2;
            piVar3 = piVar6 + 2;
            uVar28 = *(undefined8 *)piVar6;
            uVar9 = uVar9 - 8;
            piVar6 = piVar6 + 8;
            iVar23 = (int)*(undefined8 *)piVar1 + iVar23;
            iVar25 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar25;
            iVar26 = (int)*(undefined8 *)piVar2 + iVar26;
            iVar27 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) + iVar27;
            iVar19 = (int)uVar28 + iVar19;
            iVar20 = (int)((ulong)uVar28 >> 0x20) + iVar20;
            iVar21 = (int)*(undefined8 *)piVar3 + iVar21;
            iVar22 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar22;
          } while (uVar9 != 0);
          iVar23 = iVar19 + iVar23 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22 + iVar27;
          if (uVar11 == uVar13) goto LAB_00ab01c8;
        }
        lVar5 = local_58 - uVar18;
        piVar6 = local_60 + uVar18;
        do {
          lVar5 = lVar5 + -1;
          iVar23 = *piVar6 + iVar23;
          piVar6 = piVar6 + 1;
        } while (lVar5 != 0);
      }
    }
    else {
      iVar20 = (int)*(undefined8 *)(local_60 + 2);
      iVar21 = (int)((ulong)*(undefined8 *)(local_60 + 2) >> 0x20);
      iVar23 = (int)*(undefined8 *)local_60;
      iVar19 = (int)((ulong)*(undefined8 *)local_60 >> 0x20);
      uVar11 = uVar11 & 0xfffffffffffffffc;
      if (7 < (long)local_58) {
        iVar22 = local_60[4];
        iVar25 = local_60[5];
        iVar26 = local_60[6];
        iVar27 = local_60[7];
        uVar9 = uVar9 & 0xfffffffffffffff8;
        if (0xf < (long)local_58) {
          piVar6 = local_60 + 0xc;
          lVar5 = 8;
          do {
            piVar1 = piVar6 + -4;
            piVar2 = piVar6 + -2;
            piVar3 = piVar6 + 2;
            uVar28 = *(undefined8 *)piVar6;
            lVar5 = lVar5 + 8;
            piVar6 = piVar6 + 8;
            iVar23 = (int)*(undefined8 *)piVar1 + iVar23;
            iVar19 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar19;
            iVar20 = (int)*(undefined8 *)piVar2 + iVar20;
            iVar21 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) + iVar21;
            iVar22 = (int)uVar28 + iVar22;
            iVar25 = (int)((ulong)uVar28 >> 0x20) + iVar25;
            iVar26 = (int)*(undefined8 *)piVar3 + iVar26;
            iVar27 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar27;
          } while (lVar5 < (long)uVar9);
        }
        iVar23 = iVar23 + iVar22;
        iVar19 = iVar19 + iVar25;
        iVar20 = iVar20 + iVar26;
        iVar21 = iVar21 + iVar27;
        if ((long)uVar9 < (long)uVar11) {
          piVar6 = local_60 + uVar9;
          iVar23 = *piVar6 + iVar23;
          iVar19 = piVar6[1] + iVar19;
          iVar20 = piVar6[2] + iVar20;
          iVar21 = piVar6[3] + iVar21;
        }
      }
      auVar24._4_4_ = iVar19;
      auVar24._0_4_ = iVar23;
      auVar24._8_4_ = iVar20;
      auVar24._12_4_ = iVar21;
      auVar4._4_4_ = iVar19;
      auVar4._0_4_ = iVar23;
      auVar4._8_4_ = iVar20;
      auVar4._12_4_ = iVar21;
      auVar24 = NEON_ext(auVar24,auVar4,8,1);
      iVar23 = iVar23 + iVar19 + auVar24._0_4_ + auVar24._4_4_;
      uVar9 = (long)local_58 % 4;
      if (uVar9 != 0 && (long)uVar9 < 0 == SBORROW8(local_58,uVar11)) {
        uVar18 = uVar11;
        if (7 < uVar9) {
          uVar13 = uVar9 & 0xfffffffffffffff8;
          iVar19 = 0;
          iVar20 = 0;
          iVar21 = 0;
          iVar22 = 0;
          uVar18 = uVar11 + uVar13;
          iVar25 = 0;
          iVar26 = 0;
          iVar27 = 0;
          piVar6 = local_60 + uVar11 + 4;
          uVar11 = uVar13;
          do {
            piVar1 = piVar6 + -4;
            piVar2 = piVar6 + -2;
            piVar3 = piVar6 + 2;
            uVar28 = *(undefined8 *)piVar6;
            uVar11 = uVar11 - 8;
            piVar6 = piVar6 + 8;
            iVar23 = (int)*(undefined8 *)piVar1 + iVar23;
            iVar25 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar25;
            iVar26 = (int)*(undefined8 *)piVar2 + iVar26;
            iVar27 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) + iVar27;
            iVar19 = (int)uVar28 + iVar19;
            iVar20 = (int)((ulong)uVar28 >> 0x20) + iVar20;
            iVar21 = (int)*(undefined8 *)piVar3 + iVar21;
            iVar22 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar22;
          } while (uVar11 != 0);
          iVar23 = iVar19 + iVar23 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22 + iVar27;
          if (uVar9 == uVar13) goto LAB_00ab01c8;
        }
        lVar5 = local_58 - uVar18;
        piVar6 = local_60 + uVar18;
        do {
          lVar5 = lVar5 + -1;
          iVar23 = *piVar6 + iVar23;
          piVar6 = piVar6 + 1;
        } while (lVar5 != 0);
      }
    }
  }
LAB_00ab01c8:
  lVar5 = (long)iVar23;
  if (*(long *)(param_2 + 0x40) < lVar5) {
    lVar8 = lVar5;
    if (0x7ffffffe < lVar5) {
      lVar8 = 0x7fffffff;
    }
                    /* try { // try from 00ab01e8 to 00ab01eb has its CatchHandler @ 00ab0440 */
    FUN_00aae7f0(param_2 + 0x28,lVar8);
  }
  *(long *)(param_2 + 0x38) = lVar5;
  **(undefined4 **)(param_2 + 0x18) = 0;
  if (0 < lVar17) {
    lVar5 = 0;
    do {
      lVar8 = lVar5 + 1;
      piVar6 = (int *)(*(long *)(param_2 + 0x18) + lVar5 * 4);
      piVar6[1] = local_60[lVar5] + *piVar6;
      lVar5 = lVar8;
    } while (lVar17 != lVar8);
    if (0 < lVar17) {
      lVar5 = 0;
      do {
        lVar8 = lVar5 + 1;
        local_60[lVar5] = *(int *)(*(long *)(param_2 + 0x18) + lVar5 * 4);
        lVar5 = lVar8;
      } while (lVar17 != lVar8);
      if (0 < lVar17) {
        lVar5 = 0;
        do {
          lVar8 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4);
          if (*(long *)(param_1 + 0x20) == 0) {
            lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar5 * 4 + 4);
            lVar7 = lVar10 - lVar8;
            if (lVar7 != 0 && lVar8 <= lVar10) goto LAB_00ab02a8;
          }
          else {
            lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar5 * 4) + lVar8;
            lVar7 = lVar10 - lVar8;
            if (lVar7 != 0 && lVar8 <= lVar10) {
LAB_00ab02a8:
              lVar10 = *(long *)(param_1 + 0x28);
              if (param_3 == 0) {
                puVar12 = (undefined8 *)(lVar10 + lVar8 * 8);
                piVar6 = (int *)(*(long *)(param_1 + 0x30) + lVar8 * 4);
                do {
                  iVar23 = *piVar6;
                  lVar15 = (long)iVar23;
                  if (lVar5 == lVar15) {
                    lVar16 = (long)local_60[lVar5];
                    local_60[lVar5] = local_60[lVar5] + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + lVar16 * 4) = iVar23;
                    puVar14 = puVar12;
LAB_00ab0394:
                    *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar16 * 8) = *puVar14;
                  }
                  else if (lVar5 < lVar15) {
                    iVar19 = local_60[lVar5];
                    local_60[lVar5] = iVar19 + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + (long)iVar19 * 4) = iVar23;
                    *(undefined8 *)(*(long *)(param_2 + 0x28) + (long)iVar19 * 8) = *puVar12;
                    lVar16 = (long)local_60[lVar15];
                    local_60[lVar15] = local_60[lVar15] + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + lVar16 * 4) = (int)lVar5;
                    puVar14 = (undefined8 *)(lVar10 + lVar8 * 8);
                    goto LAB_00ab0394;
                  }
                  lVar8 = lVar8 + 1;
                  lVar7 = lVar7 + -1;
                  puVar12 = puVar12 + 1;
                  piVar6 = piVar6 + 1;
                } while (lVar7 != 0);
              }
              else {
                piVar6 = (int *)(*(long *)(param_1 + 0x30) + lVar8 * 4);
                puVar12 = (undefined8 *)(lVar10 + lVar8 * 8);
                do {
                  lVar15 = (long)*piVar6;
                  iVar23 = *(int *)(param_3 + lVar15 * 4);
                  if (lVar5 == lVar15) {
                    lVar15 = (long)local_60[iVar23];
                    local_60[iVar23] = local_60[iVar23] + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + lVar15 * 4) = iVar23;
                    puVar14 = puVar12;
LAB_00ab02dc:
                    *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar15 * 8) = *puVar14;
                  }
                  else if (lVar5 < lVar15) {
                    iVar19 = *(int *)(param_3 + lVar5 * 4);
                    iVar20 = local_60[iVar19];
                    local_60[iVar19] = iVar20 + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + (long)iVar20 * 4) = iVar23;
                    *(undefined8 *)(*(long *)(param_2 + 0x28) + (long)iVar20 * 8) = *puVar12;
                    lVar15 = (long)local_60[iVar23];
                    local_60[iVar23] = local_60[iVar23] + 1;
                    *(int *)(*(long *)(param_2 + 0x30) + lVar15 * 4) = iVar19;
                    puVar14 = (undefined8 *)(lVar10 + lVar8 * 8);
                    goto LAB_00ab02dc;
                  }
                  lVar8 = lVar8 + 1;
                  lVar7 = lVar7 + -1;
                  piVar6 = piVar6 + 1;
                  puVar12 = puVar12 + 1;
                } while (lVar7 != 0);
              }
            }
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != lVar17);
      }
    }
  }
  if (local_60 != (int *)0x0) {
    free(*(void **)(local_60 + -2));
  }
  return;
}


// ==== 00ab0460  FUN_00ab0460  size=272

void FUN_00ab0460(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 local_68 [8];
  undefined8 local_60;
  long local_58;
  void *pvStack_50;
  void *local_48;
  void *pvStack_40;
  void *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_68[0] = 0;
  local_60 = 0xffffffffffffffff;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  pvStack_40 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_30 = 0;
  local_38 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ab0494 to 00ab04a3 has its CatchHandler @ 00ab0594 */
  FUN_00aab0f4(local_68,0,0);
  local_88 = 0;
                    /* try { // try from 00ab04a8 to 00ab04b3 has its CatchHandler @ 00ab0574 */
  local_80 = (undefined1 *)param_1;
  FUN_00ab1954(local_68,&local_88);
  if (0 < local_58) {
    lVar5 = 0;
    lVar1 = local_58;
    do {
      lVar2 = (long)*(int *)((long)pvStack_50 + lVar5 * 4);
      if (local_48 == (void *)0x0) {
        lVar3 = (long)*(int *)((long)pvStack_50 + lVar5 * 4 + 4);
        lVar4 = lVar3 - lVar2;
        if (lVar4 != 0 && lVar2 <= lVar3) goto LAB_00ab0504;
      }
      else {
        lVar3 = *(int *)((long)local_48 + lVar5 * 4) + lVar2;
        lVar4 = lVar3 - lVar2;
        if (lVar4 != 0 && lVar2 <= lVar3) {
LAB_00ab0504:
          memset((void *)((long)pvStack_40 + lVar2 * 8),0,lVar4 << 3);
          lVar1 = local_58;
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < lVar1);
  }
  local_80 = local_68;
  local_88 = local_88 & 0xffffffffffffff00;
                    /* try { // try from 00ab052c to 00ab0537 has its CatchHandler @ 00ab0570 */
  uStack_78 = param_1;
  FUN_00ab1cf0(param_2,&local_88);
  free(pvStack_50);
  free(local_48);
  if (pvStack_40 != (void *)0x0) {
    free(pvStack_40);
  }
  if (local_38 != (void *)0x0) {
    free(local_38);
  }
  return;
}


// ==== 00ab05bc  FUN_00ab05bc  size=4980

void FUN_00ab05bc(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  long *plVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  void *pvVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  uint *puVar31;
  long lVar32;
  ulong uVar33;
  uint *puVar34;
  uint uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  byte bVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  long local_140;
  ulong uStack_138;
  long local_130;
  ulong local_128;
  long *local_120;
  uint *local_118;
  long local_110;
  uint *local_108;
  ulong local_100;
  uint *local_f8;
  long local_f0;
  long local_e8;
  uint *local_e0;
  uint local_d4;
  ulong local_d0;
  long local_c8;
  uint local_bc;
  ulong local_b8;
  ulong local_b0;
  uint local_a4;
  long local_a0;
  long local_98;
  int local_90;
  uint local_8c;
  uint *local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  long local_70;
  
  lVar28 = tpidr_el0;
  local_70 = *(long *)(lVar28 + 0x28);
  local_b0 = *(ulong *)(param_1 + 8);
  puVar18 = *(uint **)(param_1 + 0x20);
  iVar15 = (int)local_b0;
  iVar22 = (int)(SQRT((double)iVar15) * 10.0);
  if (iVar22 < 0x11) {
    iVar22 = 0x10;
  }
  if (iVar15 + -2 <= iVar22) {
    iVar22 = iVar15 + -2;
  }
  if (puVar18 == (uint *)0x0) {
    uVar47 = (*(int **)(param_1 + 0x18))[local_b0] - **(int **)(param_1 + 0x18);
  }
  else if (local_b0 == 0) {
    uVar47 = 0;
  }
  else {
    uVar20 = local_b0;
    if ((((ulong)puVar18 & 3) == 0) &&
       (uVar20 = (ulong)-((uint)puVar18 >> 2) & 3, (long)local_b0 <= (long)uVar20)) {
      uVar20 = local_b0;
    }
    uVar23 = local_b0 - uVar20;
    uVar33 = uVar23 + 3;
    uVar21 = uVar23 + 7;
    if (-1 < (long)uVar23) {
      uVar33 = uVar23;
      uVar21 = uVar23;
    }
    if (uVar23 + 3 < 7) {
      uVar47 = *puVar18;
      if (1 < (long)local_b0) {
        uVar20 = local_b0 - 1;
        if (uVar20 < 8) {
          uVar21 = 1;
        }
        else {
          uVar23 = uVar20 & 0xfffffffffffffff8;
          uVar36 = 0;
          uVar37 = 0;
          uVar38 = 0;
          uVar39 = 0;
          uVar40 = 0;
          uVar42 = 0;
          uVar43 = 0;
          uVar44 = 0;
          iVar45 = 0;
          iVar46 = 0;
          uVar21 = uVar23 | 1;
          auVar51._4_12_ = SUB1612(ZEXT816(0),4);
          auVar51._0_4_ = uVar47;
          puVar34 = puVar18 + 5;
          uVar33 = uVar23;
          do {
            puVar31 = puVar34 + -4;
            puVar12 = puVar34 + -2;
            puVar13 = puVar34 + 2;
            uVar14 = *(undefined8 *)puVar34;
            uVar33 = uVar33 - 8;
            puVar34 = puVar34 + 8;
            auVar52._0_4_ = (int)*(undefined8 *)puVar31 + auVar51._0_4_;
            auVar52._4_4_ = (int)((ulong)*(undefined8 *)puVar31 >> 0x20) + auVar51._4_4_;
            auVar52._8_4_ = (int)*(undefined8 *)puVar12 + auVar51._8_4_;
            auVar52._12_4_ = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) + auVar51._12_4_;
            iVar5 = (int)uVar14 + CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)));
            uVar36 = (undefined1)iVar5;
            uVar37 = (undefined1)((uint)iVar5 >> 8);
            uVar38 = (undefined1)((uint)iVar5 >> 0x10);
            uVar39 = (undefined1)((uint)iVar5 >> 0x18);
            iVar6 = (int)((ulong)uVar14 >> 0x20) +
                    CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40)));
            uVar40 = (undefined1)iVar6;
            uVar42 = (undefined1)((uint)iVar6 >> 8);
            uVar43 = (undefined1)((uint)iVar6 >> 0x10);
            uVar44 = (undefined1)((uint)iVar6 >> 0x18);
            iVar45 = (int)*(undefined8 *)puVar13 + iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) + iVar46;
            auVar51 = auVar52;
          } while (uVar33 != 0);
          uVar47 = iVar5 + auVar52._0_4_ + iVar6 + auVar52._4_4_ +
                   iVar45 + auVar52._8_4_ + iVar46 + auVar52._12_4_;
          if (uVar20 == uVar23) goto LAB_00ab0870;
        }
        lVar24 = local_b0 - uVar21;
        puVar18 = puVar18 + uVar21;
        do {
          lVar24 = lVar24 + -1;
          uVar47 = *puVar18 + uVar47;
          puVar18 = puVar18 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      uVar14 = *(undefined8 *)(puVar18 + uVar20 + 2);
      iVar45 = (int)uVar14;
      iVar46 = (int)((ulong)uVar14 >> 0x20);
      uVar14 = *(undefined8 *)(puVar18 + uVar20);
      uVar36 = (undefined1)uVar14;
      uVar37 = (undefined1)((ulong)uVar14 >> 8);
      uVar38 = (undefined1)((ulong)uVar14 >> 0x10);
      uVar39 = (undefined1)((ulong)uVar14 >> 0x18);
      uVar40 = (undefined1)((ulong)uVar14 >> 0x20);
      uVar42 = (undefined1)((ulong)uVar14 >> 0x28);
      uVar43 = (undefined1)((ulong)uVar14 >> 0x30);
      uVar44 = (undefined1)((ulong)uVar14 >> 0x38);
      uVar33 = uVar33 & 0xfffffffffffffffc;
      if (7 < (long)uVar23) {
        uVar47 = puVar18[uVar20 + 4];
        uVar53 = puVar18[uVar20 + 5];
        uVar54 = puVar18[uVar20 + 6];
        uVar55 = puVar18[uVar20 + 7];
        lVar24 = (uVar21 & 0xfffffffffffffff8) + uVar20;
        if (0xf < (long)uVar23) {
          lVar25 = uVar20 + 8;
          puVar34 = puVar18 + uVar20 + 0xc;
          do {
            puVar31 = puVar34 + -4;
            puVar12 = puVar34 + -2;
            puVar13 = puVar34 + 2;
            uVar14 = *(undefined8 *)puVar34;
            lVar25 = lVar25 + 8;
            puVar34 = puVar34 + 8;
            iVar5 = (int)*(undefined8 *)puVar31 +
                    CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)));
            uVar36 = (undefined1)iVar5;
            uVar37 = (undefined1)((uint)iVar5 >> 8);
            uVar38 = (undefined1)((uint)iVar5 >> 0x10);
            uVar39 = (undefined1)((uint)iVar5 >> 0x18);
            iVar5 = (int)((ulong)*(undefined8 *)puVar31 >> 0x20) +
                    CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40)));
            uVar40 = (undefined1)iVar5;
            uVar42 = (undefined1)((uint)iVar5 >> 8);
            uVar43 = (undefined1)((uint)iVar5 >> 0x10);
            uVar44 = (undefined1)((uint)iVar5 >> 0x18);
            iVar45 = (int)*(undefined8 *)puVar12 + iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) + iVar46;
            uVar47 = (int)uVar14 + uVar47;
            uVar53 = (int)((ulong)uVar14 >> 0x20) + uVar53;
            uVar54 = (int)*(undefined8 *)puVar13 + uVar54;
            uVar55 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) + uVar55;
          } while (lVar25 < lVar24);
        }
        iVar5 = CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36))) + uVar47;
        uVar36 = (undefined1)iVar5;
        uVar37 = (undefined1)((uint)iVar5 >> 8);
        uVar38 = (undefined1)((uint)iVar5 >> 0x10);
        uVar39 = (undefined1)((uint)iVar5 >> 0x18);
        iVar6 = CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40))) + uVar53;
        uVar40 = (undefined1)iVar6;
        uVar42 = (undefined1)((uint)iVar6 >> 8);
        uVar43 = (undefined1)((uint)iVar6 >> 0x10);
        uVar44 = (undefined1)((uint)iVar6 >> 0x18);
        iVar45 = iVar45 + uVar54;
        iVar46 = iVar46 + uVar55;
        if ((long)(uVar21 & 0xfffffffffffffff8) < (long)uVar33) {
          puVar34 = puVar18 + lVar24;
          iVar5 = *puVar34 + iVar5;
          uVar36 = (undefined1)iVar5;
          uVar37 = (undefined1)((uint)iVar5 >> 8);
          uVar38 = (undefined1)((uint)iVar5 >> 0x10);
          uVar39 = (undefined1)((uint)iVar5 >> 0x18);
          iVar6 = puVar34[1] + iVar6;
          uVar40 = (undefined1)iVar6;
          uVar42 = (undefined1)((uint)iVar6 >> 8);
          uVar43 = (undefined1)((uint)iVar6 >> 0x10);
          uVar44 = (undefined1)((uint)iVar6 >> 0x18);
          iVar45 = puVar34[2] + iVar45;
          iVar46 = puVar34[3] + iVar46;
        }
      }
      auVar48[1] = uVar37;
      auVar48[0] = uVar36;
      auVar48[2] = uVar38;
      auVar48[3] = uVar39;
      auVar48[4] = uVar40;
      auVar48[5] = uVar42;
      auVar48[6] = uVar43;
      auVar48[7] = uVar44;
      auVar48._8_4_ = iVar45;
      auVar48._12_4_ = iVar46;
      auVar4[1] = uVar37;
      auVar4[0] = uVar36;
      auVar4[2] = uVar38;
      auVar4[3] = uVar39;
      auVar4[4] = uVar40;
      auVar4[5] = uVar42;
      auVar4[6] = uVar43;
      auVar4[7] = uVar44;
      auVar4._8_4_ = iVar45;
      auVar4._12_4_ = iVar46;
      auVar48 = NEON_ext(auVar48,auVar4,8,1);
      uVar47 = CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36))) +
               CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40))) +
               auVar48._0_4_ + auVar48._4_4_;
      lVar24 = uVar33 + uVar20;
      if (0 < (long)uVar20) {
        if (uVar20 < 8) {
          uVar30 = 0;
        }
        else {
          uVar30 = uVar20 & 0xfffffffffffffff8;
          uVar36 = 0;
          uVar37 = 0;
          uVar38 = 0;
          uVar39 = 0;
          uVar40 = 0;
          uVar42 = 0;
          uVar43 = 0;
          uVar44 = 0;
          iVar45 = 0;
          iVar46 = 0;
          puVar34 = puVar18 + 4;
          uVar21 = uVar30;
          auVar48 = ZEXT416(uVar47);
          do {
            puVar31 = puVar34 + -4;
            puVar12 = puVar34 + -2;
            puVar13 = puVar34 + 2;
            uVar14 = *(undefined8 *)puVar34;
            uVar21 = uVar21 - 8;
            puVar34 = puVar34 + 8;
            auVar49._0_4_ = (int)*(undefined8 *)puVar31 + auVar48._0_4_;
            auVar49._4_4_ = (int)((ulong)*(undefined8 *)puVar31 >> 0x20) + auVar48._4_4_;
            auVar49._8_4_ = (int)*(undefined8 *)puVar12 + auVar48._8_4_;
            auVar49._12_4_ = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) + auVar48._12_4_;
            iVar5 = (int)uVar14 + CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)));
            uVar36 = (undefined1)iVar5;
            uVar37 = (undefined1)((uint)iVar5 >> 8);
            uVar38 = (undefined1)((uint)iVar5 >> 0x10);
            uVar39 = (undefined1)((uint)iVar5 >> 0x18);
            iVar6 = (int)((ulong)uVar14 >> 0x20) +
                    CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40)));
            uVar40 = (undefined1)iVar6;
            uVar42 = (undefined1)((uint)iVar6 >> 8);
            uVar43 = (undefined1)((uint)iVar6 >> 0x10);
            uVar44 = (undefined1)((uint)iVar6 >> 0x18);
            iVar45 = (int)*(undefined8 *)puVar13 + iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) + iVar46;
            auVar48 = auVar49;
          } while (uVar21 != 0);
          uVar47 = iVar5 + auVar49._0_4_ + iVar6 + auVar49._4_4_ +
                   iVar45 + auVar49._8_4_ + iVar46 + auVar49._12_4_;
          if (uVar20 == uVar30) goto LAB_00ab0794;
        }
        lVar25 = uVar20 - uVar30;
        puVar34 = puVar18 + uVar30;
        do {
          lVar25 = lVar25 + -1;
          uVar47 = *puVar34 + uVar47;
          puVar34 = puVar34 + 1;
        } while (lVar25 != 0);
      }
LAB_00ab0794:
      if (lVar24 < (long)local_b0) {
        uVar23 = (long)uVar23 % 4;
        if (7 < uVar23) {
          uVar21 = uVar23 & 0xfffffffffffffff8;
          uVar36 = 0;
          uVar37 = 0;
          uVar38 = 0;
          uVar39 = 0;
          uVar40 = 0;
          uVar42 = 0;
          uVar43 = 0;
          uVar44 = 0;
          iVar45 = 0;
          iVar46 = 0;
          lVar24 = lVar24 + uVar21;
          puVar34 = puVar18 + uVar20 + uVar33 + 4;
          uVar20 = uVar21;
          auVar48 = ZEXT416(uVar47);
          do {
            puVar31 = puVar34 + -4;
            puVar12 = puVar34 + -2;
            puVar13 = puVar34 + 2;
            uVar14 = *(undefined8 *)puVar34;
            uVar20 = uVar20 - 8;
            puVar34 = puVar34 + 8;
            auVar50._0_4_ = (int)*(undefined8 *)puVar31 + auVar48._0_4_;
            auVar50._4_4_ = (int)((ulong)*(undefined8 *)puVar31 >> 0x20) + auVar48._4_4_;
            auVar50._8_4_ = (int)*(undefined8 *)puVar12 + auVar48._8_4_;
            auVar50._12_4_ = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) + auVar48._12_4_;
            iVar5 = (int)uVar14 + CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)));
            uVar36 = (undefined1)iVar5;
            uVar37 = (undefined1)((uint)iVar5 >> 8);
            uVar38 = (undefined1)((uint)iVar5 >> 0x10);
            uVar39 = (undefined1)((uint)iVar5 >> 0x18);
            iVar6 = (int)((ulong)uVar14 >> 0x20) +
                    CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar40)));
            uVar40 = (undefined1)iVar6;
            uVar42 = (undefined1)((uint)iVar6 >> 8);
            uVar43 = (undefined1)((uint)iVar6 >> 0x10);
            uVar44 = (undefined1)((uint)iVar6 >> 0x18);
            iVar45 = (int)*(undefined8 *)puVar13 + iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) + iVar46;
            auVar48 = auVar50;
          } while (uVar20 != 0);
          uVar47 = iVar5 + auVar50._0_4_ + iVar6 + auVar50._4_4_ +
                   iVar45 + auVar50._8_4_ + iVar46 + auVar50._12_4_;
          if (uVar23 == uVar21) goto LAB_00ab0870;
        }
        do {
          puVar34 = puVar18 + lVar24;
          lVar24 = lVar24 + 1;
          uVar47 = *puVar34 + uVar47;
        } while (lVar24 < (long)local_b0);
      }
    }
  }
LAB_00ab0870:
  uVar20 = (ulong)(iVar15 + 1);
  local_120 = param_2;
  FUN_00971460(param_2,uVar20,uVar20,1);
  lVar24 = (long)(int)(uVar47 + (int)local_b0 * 2 + (int)uVar47 / 5);
  if (*(long *)(param_1 + 0x40) < lVar24) {
    lVar25 = lVar24;
    if (0x7ffffffe < lVar24) {
      lVar25 = 0x7fffffff;
    }
    FUN_00aae7f0(param_1 + 0x28,lVar25);
  }
  *(long *)(param_1 + 0x38) = lVar24;
  if ((int)local_b0 * 8 + 8 < 0) goto LAB_00ab1904;
  uVar33 = uVar20 * 0x20;
  local_e8 = lVar24;
  if (uVar33 < 0x20001) {
    puVar18 = (uint *)((long)&local_140 - ((uVar33 | 0xf) + 0xf & 0xfffffffffffffff0));
  }
  else {
    pvVar11 = malloc(uVar33 | 0x10);
    if (pvVar11 == (void *)0x0) {
LAB_00ab1904:
      uVar14 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar14,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar18 = (uint *)((long)pvVar11 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar18 + -2) = pvVar11;
    if (puVar18 == (uint *)0x0) goto LAB_00ab1904;
  }
  uVar21 = local_b0;
  puVar34 = *(uint **)(param_1 + 0x18);
  lVar25 = *(long *)(param_1 + 0x30);
  lVar24 = *local_120;
  iVar15 = (int)local_b0;
  local_78 = uVar20 * 3;
  if (0 < iVar15) {
    uVar23 = local_b0 & 0xffffffff;
    if ((uVar23 < 8) || ((puVar18 < puVar34 + uVar23 + 1 && (puVar34 < puVar18 + uVar23)))) {
      lVar27 = 0;
    }
    else {
      uVar30 = local_b0 & 7;
      lVar27 = uVar23 - uVar30;
      puVar31 = puVar34 + 5;
      puVar12 = puVar18 + 4;
      lVar26 = lVar27;
      do {
        puVar13 = puVar31 + -2;
        uVar14 = *(undefined8 *)(puVar31 + -4);
        uVar53 = *puVar31;
        uVar54 = puVar31[1];
        uVar55 = puVar31[2];
        uVar16 = puVar31[3];
        puVar3 = puVar31 + -3;
        uVar56 = *(undefined8 *)(puVar31 + -5);
        uVar58 = *(undefined8 *)(puVar31 + 1);
        uVar57 = *(undefined8 *)(puVar31 + -1);
        puVar31 = puVar31 + 8;
        lVar26 = lVar26 + -8;
        iVar45 = (int)((ulong)uVar14 >> 0x20) - (int)((ulong)uVar56 >> 0x20);
        *(ulong *)(puVar12 + -2) =
             CONCAT44((int)((ulong)*(undefined8 *)puVar13 >> 0x20) -
                      (int)((ulong)*(undefined8 *)puVar3 >> 0x20),
                      (int)*(undefined8 *)puVar13 - (int)*(undefined8 *)puVar3);
        *(ulong *)(puVar12 + -4) =
             CONCAT17((char)((uint)iVar45 >> 0x18),
                      CONCAT16((char)((uint)iVar45 >> 0x10),
                               CONCAT15((char)((uint)iVar45 >> 8),
                                        CONCAT14((char)iVar45,(int)uVar14 - (int)uVar56))));
        puVar12[4] = uVar55 - (int)uVar58;
        puVar12[5] = uVar16 - (int)((ulong)uVar58 >> 0x20);
        *puVar12 = uVar53 - (int)uVar57;
        puVar12[1] = uVar54 - (int)((ulong)uVar57 >> 0x20);
        puVar12 = puVar12 + 8;
      } while (lVar26 != 0);
      if (uVar30 == 0) goto LAB_00ab09c4;
    }
    lVar26 = uVar23 - lVar27;
    puVar12 = puVar18 + lVar27;
    puVar31 = puVar34 + lVar27;
    do {
      lVar26 = lVar26 + -1;
      *puVar12 = puVar31[1] - *puVar31;
      puVar12 = puVar12 + 1;
      puVar31 = puVar31 + 1;
    } while (lVar26 != 0);
  }
LAB_00ab09c4:
  lVar27 = local_78;
  local_e0 = puVar18 + local_78;
  local_128 = uVar20;
  local_140 = lVar28;
  uStack_138 = uVar33;
  puVar31 = puVar18 + local_78 * 2;
  local_130 = (long)iVar15;
  *(undefined4 *)
   ((long)puVar18 + (-(uVar21 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar21 & 0xffffffff) << 2)) = 0;
  lVar28 = local_78;
  uVar33 = local_128;
  if (-1 < iVar15) {
    uVar23 = local_128 & 0xffffffff;
    uVar21 = 0;
    do {
      puVar18[lVar28 + uVar21] = 0xffffffff;
      *(undefined4 *)(lVar24 + uVar21 * 4) = 0xffffffff;
      puVar18[uVar20 * 2 + uVar21] = 0xffffffff;
      puVar18[uVar20 * 7 + uVar21] = 0xffffffff;
      puVar18[uVar33 + uVar21] = 1;
      puVar18[lVar27 * 2 + uVar21] = 1;
      puVar18[uVar20 * 4 + uVar21] = 0;
      uVar30 = uVar21 + 1;
      puVar18[uVar20 * 5 + uVar21] = puVar18[uVar21];
      uVar21 = uVar30;
    } while (uVar23 != uVar30);
  }
  uVar33 = local_b0;
  lVar28 = local_130;
  iVar15 = (int)local_b0;
  if (iVar15 < 1) {
LAB_00ab0c24:
    iVar45 = 0;
  }
  else {
    uVar21 = local_b0 & 0xffffffff;
    if (uVar21 < 4) {
      lVar29 = 0;
LAB_00ab0b20:
      lVar26 = uVar21 - lVar29;
      puVar12 = puVar18 + lVar27 * 2 + lVar29;
      do {
        if (*puVar12 != 0) {
          *puVar12 = 1;
        }
        lVar26 = lVar26 + -1;
        puVar12 = puVar12 + 1;
      } while (lVar26 != 0);
    }
    else {
      uVar23 = local_b0 & 3;
      lVar29 = uVar21 - uVar23;
      puVar12 = puVar18 + lVar27 * 2 + 2;
      lVar26 = lVar29;
      do {
        uVar14 = *(undefined8 *)(puVar12 + -2);
        if ((bool)(~((int)uVar14 == 0) & 1)) {
          puVar12[-2] = 1;
        }
        if ((bool)(~((int)((ulong)uVar14 >> 0x20) == 0) & 1)) {
          puVar12[-1] = 1;
        }
        bVar41 = ~((int)((ulong)*(undefined8 *)puVar12 >> 0x20) == 0);
        if ((bool)(~((int)*(undefined8 *)puVar12 == 0) & 1)) {
          *puVar12 = 1;
          if ((bool)(bVar41 & 1)) {
LAB_00ab0b14:
            puVar12[1] = 1;
          }
        }
        else if (bVar41 != 0) goto LAB_00ab0b14;
        lVar26 = lVar26 + -4;
        puVar12 = puVar12 + 4;
      } while (lVar26 != 0);
      if (uVar23 != 0) goto LAB_00ab0b20;
    }
    if (iVar15 < 1) goto LAB_00ab0c24;
    iVar45 = 0;
    uVar21 = 0;
    do {
      puVar12 = local_e0;
      uVar23 = uVar21 + 1;
      lVar26 = (long)(int)puVar34[uVar21];
      if ((int)puVar34[uVar21] < (int)puVar34[uVar23]) {
        do {
          if (uVar21 == *(uint *)(lVar25 + lVar26 * 4)) {
            uVar53 = puVar18[uVar20 * 5 + uVar21];
            if (uVar53 == 1) {
              iVar45 = iVar45 + 1;
              puVar18[uVar20 * 4 + uVar21] = 0xfffffffe;
              puVar34[uVar21] = 0xffffffff;
              puVar31[uVar21] = 0;
              goto LAB_00ab0b98;
            }
            if ((int)uVar53 <= iVar22) {
              uVar54 = local_e0[(int)uVar53];
              if (uVar54 != 0xffffffff) {
                *(uint *)(lVar24 + (long)(int)uVar54 * 4) = (uint)uVar21;
                uVar54 = local_e0[(int)uVar53];
              }
              puVar18[uVar20 * 2 + uVar21] = uVar54;
              puVar12[(int)uVar53] = (uint)uVar21;
              goto LAB_00ab0b98;
            }
            break;
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 < (int)puVar34[uVar23]);
      }
      puVar18[uVar20 + uVar21] = 0;
      puVar18[uVar20 * 4 + uVar21] = 0xffffffff;
      puVar34[uVar21] = -iVar15 - 2;
      iVar45 = iVar45 + 1;
      puVar18[uVar20 + lVar28] = puVar18[uVar20 + lVar28] + 1;
LAB_00ab0b98:
      uVar21 = uVar23;
    } while (uVar23 != (uVar33 & 0xffffffff));
  }
  uVar33 = local_b0;
  local_90 = iVar45;
  iVar22 = (int)local_b0;
  puVar18[uVar20 * 4 + lVar28] = 0xfffffffe;
  puVar34[lVar28] = 0xffffffff;
  puVar31[lVar28] = 0;
  if (iVar45 < iVar22) {
    local_88 = puVar18 + uVar20 * 7;
    local_108 = puVar18 + local_78;
    local_100 = uVar33 & 3;
    local_110 = (long)iVar22;
    local_d0 = uVar33 & 0xffffffff;
    uVar53 = 0;
    local_d4 = (uint)(iVar22 < 1);
    local_f8 = puVar18 + lVar27 * 2;
    local_f0 = (uVar33 & 0xffffffff) - (uVar33 & 3);
    uVar54 = 2;
    local_bc = 0;
    local_118 = puVar18 + lVar27 * 2 + 2;
    do {
      uVar55 = (uint)uVar33;
      if ((int)uVar53 < (int)uVar55) {
        puVar12 = local_108 + (int)uVar53;
        lVar28 = local_110 - (int)uVar53;
        do {
          uVar16 = *puVar12;
          if (uVar16 != 0xffffffff) goto LAB_00ab0d08;
          uVar53 = uVar53 + 1;
          lVar28 = lVar28 + -1;
          puVar12 = puVar12 + 1;
        } while (lVar28 != 0);
        uVar16 = 0xffffffff;
        uVar53 = uVar55;
      }
      else {
        uVar16 = 0xffffffff;
      }
LAB_00ab0d08:
      uVar17 = puVar18[uVar20 * 2 + (long)(int)uVar16];
      lVar28 = (long)(int)uVar16;
      if (uVar17 != 0xffffffff) {
        *(undefined4 *)(lVar24 + (long)(int)uVar17 * 4) = 0xffffffff;
        uVar17 = puVar18[uVar20 * 2 + lVar28];
      }
      local_e0[(int)uVar53] = uVar17;
      local_8c = puVar18[uVar20 + lVar28];
      local_80 = puVar18[uVar20 * 4 + lVar28];
      if (((int)(uVar53 + uVar47) < (int)local_e8) || ((int)puVar18[uVar20 * 4 + lVar28] < 1)) {
        local_7c = uVar47;
      }
      else {
        if (0 < (int)uVar55) {
          iVar22 = -2;
          puVar12 = puVar34;
          uVar33 = local_d0;
          do {
            if (-1 < (int)*puVar12) {
              lVar27 = (ulong)*puVar12 * 4;
              *puVar12 = *(uint *)(lVar25 + lVar27);
              *(int *)(lVar25 + lVar27) = iVar22;
            }
            iVar22 = iVar22 + -1;
            uVar33 = uVar33 - 1;
            puVar12 = puVar12 + 1;
          } while (uVar33 != 0);
        }
        if ((int)uVar47 < 1) {
          local_7c = 0;
        }
        else {
          iVar22 = 0;
          local_7c = 0;
          do {
            uVar33 = (long)iVar22 + 1;
            uVar55 = -*(int *)(lVar25 + (long)iVar22 * 4) - 2;
            if (-1 < (int)uVar55) {
              *(uint *)(lVar25 + (long)(int)local_7c * 4) = puVar34[uVar55];
              puVar34[uVar55] = local_7c;
              local_7c = local_7c + 1;
              if (1 < (int)puVar18[uVar55]) {
                lVar27 = 0;
                do {
                  lVar26 = lVar27 * 4;
                  lVar27 = lVar27 + 1;
                  *(undefined4 *)(lVar25 + (long)(int)local_7c * 4 + lVar26) =
                       *(undefined4 *)(lVar25 + uVar33 * 4 + lVar26);
                  iVar15 = (int)lVar27;
                } while (iVar15 < (int)(puVar18[uVar55] - 1));
                uVar33 = (ulong)(iVar22 + iVar15 + 1);
                local_7c = local_7c + iVar15;
              }
            }
            iVar22 = (int)uVar33;
          } while (iVar22 < (int)uVar47);
        }
      }
      local_c8 = lVar28 * 4;
      local_a4 = uVar53;
      puVar18[uVar20 + lVar28] = -local_8c;
      uVar47 = puVar34[lVar28];
      uVar53 = 0;
      uVar55 = uVar47;
      if (local_80 != 0) {
        uVar55 = local_7c;
      }
      uVar33 = (ulong)uVar55;
      local_b8 = uVar33;
      if (-1 < (int)local_80) {
        iVar22 = local_80 + 1;
        iVar15 = 1;
        do {
          if ((int)local_80 < iVar15) {
            uVar21 = (ulong)uVar16;
            uVar55 = puVar18[lVar28] - local_80;
            uVar17 = uVar47;
          }
          else {
            uVar21 = (ulong)*(int *)(lVar25 + (long)(int)uVar47 * 4);
            uVar47 = uVar47 + 1;
            uVar55 = puVar18[uVar21];
            uVar17 = puVar34[uVar21];
          }
          if (0 < (int)uVar55) {
            piVar19 = (int *)(lVar25 + (long)(int)uVar17 * 4);
            do {
              iVar45 = *piVar19;
              uVar17 = puVar18[uVar20 + (long)iVar45];
              if (0 < (int)uVar17) {
                lVar27 = (long)iVar45;
                puVar18[uVar20 + lVar27] = -uVar17;
                *(int *)(lVar25 + (long)(int)uVar33 * 4) = iVar45;
                if (puVar18[uVar20 * 2 + lVar27] != 0xffffffff) {
                  *(undefined4 *)(lVar24 + (long)(int)puVar18[uVar20 * 2 + lVar27] * 4) =
                       *(undefined4 *)(lVar24 + lVar27 * 4);
                }
                uVar35 = *(uint *)(lVar24 + lVar27 * 4);
                lVar26 = uVar20 * 2;
                if (uVar35 == 0xffffffff) {
                  uVar35 = puVar18[uVar20 * 5 + lVar27];
                  lVar26 = local_78;
                }
                uVar53 = uVar17 + uVar53;
                uVar33 = (ulong)((int)uVar33 + 1);
                puVar18[lVar26 + (int)uVar35] = puVar18[uVar20 * 2 + lVar27];
              }
              uVar55 = uVar55 - 1;
              piVar19 = piVar19 + 1;
            } while (uVar55 != 0);
          }
          uVar55 = (uint)uVar33;
          if ((uint)uVar21 != uVar16) {
            uVar21 = -(uVar21 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar21 & 0xffffffff) << 2;
            *(uint *)((long)puVar34 + uVar21) = -2 - uVar16;
            *(undefined4 *)((long)puVar31 + uVar21) = 0;
          }
          bVar9 = iVar15 != iVar22;
          iVar15 = iVar15 + 1;
        } while (bVar9);
      }
      uVar33 = local_b8;
      uVar47 = local_bc;
      lVar27 = local_c8;
      *(uint *)((long)puVar18 + local_c8 + uVar20 * 0x14) = uVar53;
      *(int *)((long)puVar34 + lVar27) = (int)uVar33;
      *(uint *)((long)puVar18 + lVar27) = uVar55 - (int)uVar33;
      *(undefined4 *)((long)puVar18 + lVar27 + uVar20 * 0x10) = 0xfffffffe;
      bVar9 = (int)uVar54 < 2;
      bVar8 = (int)(uVar54 + uVar47) < 0;
      if (bVar9 || bVar8) {
        uVar54 = 2;
      }
      if ((bVar9 || bVar8) && (local_d4 & 1) == 0) {
        puVar12 = local_118;
        lVar27 = local_f0;
        if (local_d0 < 4) {
          lVar27 = 0;
LAB_00ab1064:
          lVar26 = local_d0 - lVar27;
          puVar12 = local_f8 + lVar27;
          do {
            if (*puVar12 != 0) {
              *puVar12 = 1;
            }
            lVar26 = lVar26 + -1;
            puVar12 = puVar12 + 1;
          } while (lVar26 != 0);
        }
        else {
          do {
            uVar14 = *(undefined8 *)(puVar12 + -2);
            if ((bool)(~((int)uVar14 == 0) & 1)) {
              puVar12[-2] = 1;
            }
            if ((bool)(~((int)((ulong)uVar14 >> 0x20) == 0) & 1)) {
              puVar12[-1] = 1;
            }
            bVar41 = ~((int)((ulong)*(undefined8 *)puVar12 >> 0x20) == 0);
            if ((bool)(~((int)*(undefined8 *)puVar12 == 0) & 1)) {
              *puVar12 = 1;
              if ((bool)(bVar41 & 1)) {
LAB_00ab1050:
                puVar12[1] = 1;
              }
            }
            else if (bVar41 != 0) goto LAB_00ab1050;
            lVar27 = lVar27 + -4;
            puVar12 = puVar12 + 4;
          } while (lVar27 != 0);
          lVar27 = local_f0;
          if (local_100 != 0) goto LAB_00ab1064;
        }
        uVar54 = 2;
      }
      local_90 = local_8c + local_90;
      if ((int)local_b8 < (int)uVar55) {
        lVar27 = (long)(int)local_b8;
        do {
          lVar26 = (long)*(int *)(lVar25 + lVar27 * 4);
          uVar47 = puVar18[uVar20 * 4 + lVar26];
          if (0 < (int)uVar47) {
            uVar17 = puVar18[uVar20 + lVar26];
            lVar29 = (long)(int)puVar34[lVar26];
            do {
              lVar32 = (long)*(int *)(lVar25 + lVar29 * 4);
              uVar35 = puVar31[lVar32];
              if ((int)uVar35 < (int)uVar54) {
                if (uVar35 != 0) {
                  uVar35 = uVar17 + uVar54 + puVar18[uVar20 * 5 + lVar32];
                  goto LAB_00ab10f0;
                }
              }
              else {
                uVar35 = uVar35 + uVar17;
LAB_00ab10f0:
                puVar31[lVar32] = uVar35;
              }
              lVar29 = lVar29 + 1;
            } while (lVar29 < (long)(int)puVar34[lVar26] + (long)(int)uVar47);
          }
          lVar27 = lVar27 + 1;
        } while (lVar27 != (int)uVar55);
        if ((int)local_b8 < (int)uVar55) {
          lVar27 = (long)(int)local_b8;
          local_a0 = (long)(int)uVar55;
          local_98 = lVar28;
          do {
            while( true ) {
              uVar17 = *(uint *)(lVar25 + lVar27 * 4);
              uVar47 = 0;
              iVar22 = 0;
              uVar33 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2;
              uVar35 = *(uint *)((long)puVar34 + uVar33);
              iVar15 = *(int *)((long)puVar18 + uVar33 + uVar20 * 0x10);
              if (iVar15 < 1) {
                uVar33 = (ulong)uVar35;
              }
              else {
                uVar33 = (ulong)uVar35;
                lVar28 = (long)(int)uVar35;
                do {
                  iVar45 = *(int *)(lVar25 + lVar28 * 4);
                  if (puVar31[iVar45] != 0) {
                    iVar46 = puVar31[iVar45] - uVar54;
                    if (iVar46 < 1) {
                      puVar34[iVar45] = -uVar16 - 2;
                      puVar31[iVar45] = 0;
                    }
                    else {
                      uVar47 = uVar47 + iVar46;
                      *(int *)(lVar25 + (long)(int)uVar33 * 4) = iVar45;
                      iVar22 = iVar45 + iVar22;
                      uVar33 = (ulong)((int)uVar33 + 1);
                    }
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 < (int)(iVar15 + uVar35));
              }
              lVar28 = (long)(int)uVar17;
              puVar18[uVar20 * 4 + lVar28] = (1 - uVar35) + (int)uVar33;
              uVar21 = local_b0;
              uVar10 = puVar18[lVar28];
              uVar23 = uVar33;
              if (iVar15 < (int)uVar10) {
                lVar26 = (long)(int)(iVar15 + uVar35);
                do {
                  iVar15 = *(int *)(lVar25 + lVar26 * 4);
                  if (0 < (int)puVar18[uVar20 + (long)iVar15]) {
                    uVar47 = uVar47 + puVar18[uVar20 + (long)iVar15];
                    *(int *)(lVar25 + (long)(int)uVar23 * 4) = iVar15;
                    uVar23 = (ulong)((int)uVar23 + 1);
                    iVar22 = iVar15 + iVar22;
                  }
                  lVar26 = lVar26 + 1;
                } while (lVar26 < (int)(uVar10 + uVar35));
              }
              if (uVar47 == 0) break;
              uVar33 = -(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2;
              lVar26 = (long)(int)uVar35 * 4;
              if ((int)puVar18[uVar20 * 5 + lVar28] <= (int)uVar47) {
                uVar47 = puVar18[uVar20 * 5 + lVar28];
              }
              puVar18[uVar20 * 5 + lVar28] = uVar47;
              puVar12 = local_88;
              *(undefined4 *)(lVar25 + (long)(int)uVar23 * 4) = *(undefined4 *)(lVar25 + uVar33);
              iVar15 = 0;
              iVar45 = (int)uVar21;
              if (iVar45 != 0) {
                iVar15 = iVar22 / iVar45;
              }
              uVar47 = iVar22 - iVar15 * iVar45;
              uVar21 = -(ulong)(uVar47 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar47 << 2;
              *(undefined4 *)(lVar25 + uVar33) = *(undefined4 *)(lVar25 + lVar26);
              *(uint *)(lVar25 + lVar26) = uVar16;
              puVar18[lVar28] = (1 - uVar35) + (int)uVar23;
              puVar18[uVar20 * 2 + lVar28] = *(uint *)((long)puVar12 + uVar21);
              *(uint *)((long)puVar12 + uVar21) = uVar17;
              *(uint *)(lVar24 + lVar28 * 4) = uVar47;
              lVar27 = lVar27 + 1;
              lVar28 = local_98;
              if (lVar27 == local_a0) goto LAB_00ab12f4;
            }
            puVar34[lVar28] = -uVar16 - 2;
            uVar47 = puVar18[uVar20 + lVar28];
            puVar18[uVar20 + lVar28] = 0;
            puVar18[uVar20 * 4 + lVar28] = 0xffffffff;
            uVar53 = uVar47 + uVar53;
            local_8c = local_8c - uVar47;
            local_90 = local_90 - uVar47;
            lVar27 = lVar27 + 1;
            lVar28 = local_98;
          } while (lVar27 != local_a0);
        }
      }
LAB_00ab12f4:
      puVar18[uVar20 * 5 + lVar28] = uVar53;
      uVar47 = uVar53;
      if ((int)uVar53 <= (int)local_bc) {
        uVar47 = local_bc;
      }
      uVar54 = uVar47 + uVar54;
      local_bc = uVar47;
      bVar9 = (int)uVar54 < 2;
      bVar8 = (int)(uVar54 + uVar47) < 0;
      if (bVar9 || bVar8) {
        uVar54 = 2;
      }
      if ((bVar9 || bVar8) && (local_d4 & 1) == 0) {
        puVar12 = local_118;
        lVar28 = local_f0;
        if (local_d0 < 4) {
          lVar28 = 0;
LAB_00ab13d0:
          lVar27 = local_d0 - lVar28;
          puVar12 = local_f8 + lVar28;
          do {
            if (*puVar12 != 0) {
              *puVar12 = 1;
            }
            lVar27 = lVar27 + -1;
            puVar12 = puVar12 + 1;
          } while (lVar27 != 0);
        }
        else {
          do {
            uVar14 = *(undefined8 *)(puVar12 + -2);
            if ((bool)(~((int)uVar14 == 0) & 1)) {
              puVar12[-2] = 1;
            }
            if ((bool)(~((int)((ulong)uVar14 >> 0x20) == 0) & 1)) {
              puVar12[-1] = 1;
            }
            bVar41 = ~((int)((ulong)*(undefined8 *)puVar12 >> 0x20) == 0);
            if ((bool)(~((int)*(undefined8 *)puVar12 == 0) & 1)) {
              *puVar12 = 1;
              if ((bool)(bVar41 & 1)) {
LAB_00ab13bc:
                puVar12[1] = 1;
              }
            }
            else if (bVar41 != 0) goto LAB_00ab13bc;
            lVar28 = lVar28 + -4;
            puVar12 = puVar12 + 4;
          } while (lVar28 != 0);
          lVar28 = local_f0;
          if (local_100 != 0) goto LAB_00ab13d0;
        }
        uVar54 = 2;
      }
      uVar47 = (uint)local_b8;
      uVar16 = uVar47;
      if ((int)uVar47 < (int)uVar55) {
        lVar28 = (long)(int)uVar47;
        local_98 = lVar28;
        do {
          lVar27 = (long)*(int *)(lVar25 + lVar28 * 4);
          if ((int)puVar18[uVar20 + lVar27] < 0) {
            iVar22 = *(int *)(lVar24 + lVar27 * 4);
            uVar47 = local_88[iVar22];
            local_88[iVar22] = 0xffffffff;
            do {
              if ((uVar47 == 0xffffffff) ||
                 (uVar16 = puVar18[uVar20 * 2 + (long)(int)uVar47], uVar16 == 0xffffffff)) break;
              uVar17 = puVar18[(int)uVar47];
              uVar10 = puVar34[(int)uVar47];
              lVar27 = (long)(int)uVar10;
              uVar35 = puVar18[uVar20 * 4 + (long)(int)uVar47];
              iVar22 = uVar17 - 1;
              if ((int)uVar10 < (int)(iVar22 + uVar10)) {
                do {
                  lVar26 = lVar27 * 4;
                  lVar27 = lVar27 + 1;
                  puVar31[*(int *)(lVar25 + 4 + lVar26)] = uVar54;
                } while (lVar27 < (int)(iVar22 + puVar34[(int)uVar47]));
                uVar16 = puVar18[uVar20 * 2 + (long)(int)uVar47];
                if (uVar16 == 0xffffffff) {
                  uVar54 = uVar54 + 1;
                  break;
                }
              }
              uVar10 = uVar47;
              do {
                if ((puVar18[(int)uVar16] == uVar17) &&
                   (puVar18[uVar20 * 4 + (long)(int)uVar16] == uVar35)) {
                  uVar2 = puVar34[(int)uVar16];
                  uVar1 = uVar2;
                  if ((int)uVar2 <= (int)(iVar22 + uVar2)) {
                    uVar1 = iVar22 + uVar2;
                  }
                  lVar27 = (long)(int)uVar1 - (long)(int)uVar2;
                  piVar19 = (int *)(lVar25 + 4 + (long)(int)uVar2 * 4);
                  do {
                    if (lVar27 == 0) {
                      puVar34[(int)uVar16] = -uVar47 - 2;
                      puVar18[uVar20 + (long)(int)uVar47] =
                           puVar18[uVar20 + (long)(int)uVar47] + puVar18[uVar20 + (long)(int)uVar16]
                      ;
                      puVar18[uVar20 + (long)(int)uVar16] = 0;
                      puVar18[uVar20 * 4 + (long)(int)uVar16] = 0xffffffff;
                      uVar1 = puVar18[uVar20 * 2 + (long)(int)uVar16];
                      puVar18[uVar20 * 2 + (long)(int)uVar10] = uVar1;
                      goto joined_r0x00ab1580;
                    }
                    iVar15 = *piVar19;
                    lVar27 = lVar27 + -1;
                    piVar19 = piVar19 + 1;
                  } while (puVar31[iVar15] == uVar54);
                }
                uVar1 = puVar18[uVar20 * 2 + (long)(int)uVar16];
                uVar10 = uVar16;
joined_r0x00ab1580:
                uVar16 = uVar1;
              } while (uVar16 != 0xffffffff);
              uVar47 = puVar18[uVar20 * 2 + (long)(int)uVar47];
              uVar54 = uVar54 + 1;
            } while( true );
          }
          puVar12 = local_e0;
          lVar28 = lVar28 + 1;
        } while (lVar28 != (int)uVar55);
        uVar47 = (uint)local_b8;
        uVar16 = uVar47;
        if ((int)uVar47 < (int)uVar55) {
          iVar22 = (int)local_b0 - local_90;
          uVar33 = local_b8 & 0xffffffff;
          puVar13 = (uint *)(lVar25 + local_98 * 4);
          lVar28 = (int)uVar55 - local_98;
          do {
            uVar16 = *puVar13;
            uVar55 = puVar18[uVar20 + (long)(int)uVar16];
            if ((int)uVar55 < 0) {
              lVar27 = (long)(int)uVar16;
              puVar18[uVar20 + lVar27] = -uVar55;
              iVar15 = iVar22;
              if ((int)(puVar18[uVar20 * 5 + lVar27] + uVar53) <= iVar22) {
                iVar15 = puVar18[uVar20 * 5 + lVar27] + uVar53;
              }
              uVar55 = iVar15 + uVar55;
              if (puVar12[(int)uVar55] == 0xffffffff) {
                uVar17 = 0xffffffff;
              }
              else {
                *(uint *)(lVar24 + (long)(int)puVar12[(int)uVar55] * 4) = uVar16;
                uVar17 = puVar12[(int)uVar55];
              }
              puVar18[uVar20 * 2 + lVar27] = uVar17;
              *(undefined4 *)(lVar24 + lVar27 * 4) = 0xffffffff;
              puVar12[(int)uVar55] = uVar16;
              puVar18[uVar20 * 5 + lVar27] = uVar55;
              *(uint *)(lVar25 + (long)(int)uVar33 * 4) = uVar16;
              uVar33 = (ulong)((int)uVar33 + 1);
              if ((int)local_a4 <= (int)uVar55) {
                uVar55 = local_a4;
              }
              local_a4 = uVar55;
            }
            lVar28 = lVar28 + -1;
            puVar13 = puVar13 + 1;
            uVar16 = (uint)uVar33;
          } while (lVar28 != 0);
        }
      }
      uVar55 = local_80;
      uVar53 = local_a4;
      uVar33 = local_b0;
      lVar28 = local_c8;
      *(uint *)((long)puVar18 + local_c8 + uVar20 * 4) = local_8c;
      *(uint *)((long)puVar18 + lVar28) = uVar16 - uVar47;
      if (uVar16 - uVar47 == 0) {
        *(undefined4 *)((long)puVar34 + lVar28) = 0xffffffff;
        *(undefined4 *)((long)puVar31 + lVar28) = 0;
      }
      uVar47 = local_7c;
      if (uVar55 != 0) {
        uVar47 = uVar16;
      }
    } while (local_90 < (int)uVar33);
  }
  puVar12 = local_e0;
  plVar7 = local_120;
  if (0 < (int)uVar33) {
    uVar21 = uVar33 & 0xffffffff;
    if (uVar21 < 8) {
      lVar24 = 0;
    }
    else {
      lVar24 = uVar21 - (uVar33 & 7);
      puVar13 = puVar34 + 4;
      lVar28 = lVar24;
      do {
        uVar14 = *(undefined8 *)puVar13;
        lVar28 = lVar28 + -8;
        *puVar13 = -puVar13[-2] - 2;
        puVar13[1] = -puVar13[-1] - 2;
        puVar13[-4] = -puVar13[-4] - 2;
        puVar13[-3] = -puVar13[-3] - 2;
        *(ulong *)(puVar13 + 2) =
             CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar13 + 2) >> 0x20),
                      -2 - (int)*(undefined8 *)(puVar13 + 2));
        *(ulong *)puVar13 = CONCAT44(-2 - (int)((ulong)uVar14 >> 0x20),-2 - (int)uVar14);
        puVar13 = puVar13 + 8;
      } while (lVar28 != 0);
      if ((uVar33 & 7) == 0) goto LAB_00ab16fc;
    }
    lVar28 = uVar21 - lVar24;
    puVar13 = puVar34 + lVar24;
    do {
      lVar28 = lVar28 + -1;
      *puVar13 = -*puVar13 - 2;
      puVar13 = puVar13 + 1;
    } while (lVar28 != 0);
  }
LAB_00ab16fc:
  if (-1 < (int)uVar33) {
    memset(puVar18 + local_78,0xff,(uVar33 & 0xffffffff) * 4 + 4);
    uVar21 = local_b0;
    uVar33 = local_128;
    uVar23 = local_b0 & 0xffffffff;
    do {
      if ((int)puVar18[uVar33 + uVar23] < 1) {
        puVar18[uVar20 * 2 + uVar23] = puVar12[(int)puVar34[uVar23]];
        puVar12[(int)puVar34[uVar23]] = (uint)uVar23;
      }
      uVar30 = local_128;
      bVar9 = 0 < (long)uVar23;
      uVar23 = uVar23 - 1;
    } while (bVar9);
    uVar33 = uVar21 & 0xffffffff;
    do {
      if ((0 < (int)puVar18[uVar30 + uVar33]) && (puVar34[uVar33] != 0xffffffff)) {
        puVar18[uVar20 * 2 + uVar33] = puVar12[(int)puVar34[uVar33]];
        puVar12[(int)puVar34[uVar33]] = (uint)uVar33;
      }
      bVar9 = 0 < (long)uVar33;
      uVar33 = uVar33 - 1;
    } while (bVar9);
    if (-1 < (int)uVar21) {
      uVar33 = 0;
      iVar22 = 0;
      uVar21 = local_128 & 0xffffffff;
      do {
        if (puVar34[uVar33] == 0xffffffff) {
          lVar28 = *plVar7;
          if (lVar28 != 0) {
            uVar47 = 0;
            uVar23 = uVar33 & 0xffffffff;
            uVar54 = (uint)uVar33;
            *puVar31 = uVar54;
            uVar53 = puVar12[(int)uVar54];
            iVar15 = iVar22;
            do {
              if (uVar53 == 0xffffffff) {
                iVar22 = iVar15 + 1;
                *(int *)(lVar28 + (long)iVar15 * 4) = (int)uVar23;
                if ((int)uVar47 < 1) goto LAB_00ab17d0;
                uVar47 = uVar47 - 1;
                uVar54 = puVar31[uVar47];
                uVar53 = puVar12[(int)uVar54];
                iVar15 = iVar22;
              }
              else {
                uVar47 = uVar47 + 1;
                puVar12[(int)uVar54] = puVar18[uVar20 * 2 + (long)(int)uVar53];
                puVar31[(int)uVar47] = uVar53;
                uVar54 = puVar31[uVar47];
                uVar53 = puVar12[(int)uVar54];
              }
              uVar23 = (ulong)uVar54;
            } while( true );
          }
          iVar22 = -1;
        }
LAB_00ab17d0:
        uVar33 = uVar33 + 1;
      } while (uVar33 != uVar21);
    }
  }
  lVar24 = local_130;
                    /* try { // try from 00ab1868 to 00ab1873 has its CatchHandler @ 00ab1930 */
  lVar25 = FUN_00ab2b68(*plVar7,local_130,plVar7[1]);
  lVar28 = local_140;
  *plVar7 = lVar25;
  plVar7[1] = lVar24;
  if ((0x20000 < uStack_138) && (puVar18 != (uint *)0x0)) {
    free(*(void **)(puVar18 + -2));
  }
  if (*(long *)(lVar28 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ab1954  FUN_00ab1954  size=832

long FUN_00ab1954(long param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  void *pvVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long local_a8 [2];
  undefined1 local_98 [8];
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *pvStack_68;
  undefined8 local_60;
  long lStack_58;
  
  lVar16 = *(long *)(param_2 + 8);
  local_98[0] = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = (void *)0x0;
  local_80 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_70 = (void *)0x0;
  lStack_58 = 0;
  local_60 = 0;
                    /* try { // try from 00ab1988 to 00ab198f has its CatchHandler @ 00ab1cc8 */
  FUN_00aab0f4(local_98,*(undefined8 *)(lVar16 + 8),*(undefined8 *)(lVar16 + 0x10));
  pvVar2 = local_80;
  uVar5 = local_90;
  uVar7 = local_90;
  if ((((ulong)local_80 & 3) == 0) &&
     (uVar7 = (ulong)-((uint)local_80 >> 2) & 3, (long)local_90 <= (long)uVar7)) {
    uVar7 = local_90;
  }
  uVar17 = local_90 - uVar7;
  uVar1 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar1 = uVar17;
  }
  if (0 < (long)uVar7) {
    memset(local_80,0,uVar7 << 2);
  }
  lVar9 = (uVar1 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar17) {
    lVar13 = lVar9;
    if (lVar9 <= (long)(uVar7 + 4)) {
      lVar13 = uVar7 + 4;
    }
    memset((void *)((long)pvVar2 + uVar7 * 4),0,(lVar13 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar9 < (long)uVar5) {
    memset((void *)((long)pvVar2 + lVar9 * 4),0,((long)uVar17 % 4) * 4);
    lVar9 = *(long *)(lVar16 + 8);
  }
  else {
    lVar9 = *(long *)(lVar16 + 8);
  }
  if (0 < lVar9) {
    lVar13 = 0;
    do {
      lVar8 = (long)*(int *)(*(long *)(lVar16 + 0x18) + lVar13 * 4);
      if (*(long *)(lVar16 + 0x20) == 0) {
        lVar11 = (long)*(int *)(*(long *)(lVar16 + 0x18) + lVar13 * 4 + 4);
        lVar14 = lVar11 - lVar8;
        if (lVar14 != 0 && lVar8 <= lVar11) goto LAB_00ab1a9c;
      }
      else {
        lVar11 = *(int *)(*(long *)(lVar16 + 0x20) + lVar13 * 4) + lVar8;
        lVar14 = lVar11 - lVar8;
        if (lVar14 != 0 && lVar8 <= lVar11) {
LAB_00ab1a9c:
          piVar10 = (int *)(*(long *)(lVar16 + 0x30) + lVar8 * 4);
          do {
            lVar14 = lVar14 + -1;
            *(int *)((long)local_80 + (long)*piVar10 * 4) =
                 *(int *)((long)local_80 + (long)*piVar10 * 4) + 1;
            piVar10 = piVar10 + 1;
          } while (lVar14 != 0);
          lVar9 = *(long *)(lVar16 + 8);
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < lVar9);
  }
  local_a8[0] = 0;
  local_a8[1] = 0;
                    /* try { // try from 00ab1ad4 to 00ab1ae3 has its CatchHandler @ 00ab1c98 */
  FUN_00971460(local_a8,local_90,local_90,1);
  if ((long)local_90 < 1) {
    iVar6 = 0;
  }
  else {
    lVar9 = 0;
    iVar6 = 0;
    do {
      lVar13 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      iVar4 = *(int *)((long)local_80 + lVar13);
      *(int *)((long)local_80 + lVar13) = iVar6;
      *(int *)(local_a8[0] + lVar13) = iVar6;
      iVar6 = iVar4 + iVar6;
    } while (lVar9 < (long)local_90);
  }
  lVar9 = (long)iVar6;
  *(int *)((long)local_80 + local_90 * 4) = iVar6;
  if (lStack_58 < lVar9) {
    lVar13 = lVar9;
    if (0x7ffffffe < lVar9) {
      lVar13 = 0x7fffffff;
    }
                    /* try { // try from 00ab1b58 to 00ab1b5b has its CatchHandler @ 00ab1c94 */
    FUN_00aae7f0(&local_70,lVar13);
  }
  lVar13 = *(long *)(lVar16 + 8);
  if (0 < lVar13) {
    lVar8 = 0;
    do {
      lVar14 = (long)*(int *)(*(long *)(lVar16 + 0x18) + lVar8 * 4);
      if (*(long *)(lVar16 + 0x20) == 0) {
        lVar12 = (long)*(int *)(*(long *)(lVar16 + 0x18) + lVar8 * 4 + 4);
        lVar11 = lVar12 - lVar14;
        if (lVar11 != 0 && lVar14 <= lVar12) goto LAB_00ab1bb0;
      }
      else {
        lVar12 = *(int *)(*(long *)(lVar16 + 0x20) + lVar8 * 4) + lVar14;
        lVar11 = lVar12 - lVar14;
        if (lVar11 != 0 && lVar14 <= lVar12) {
LAB_00ab1bb0:
          piVar10 = (int *)(*(long *)(lVar16 + 0x30) + lVar14 * 4);
          puVar15 = (undefined8 *)(*(long *)(lVar16 + 0x28) + lVar14 * 8);
          do {
            lVar11 = lVar11 + -1;
            iVar6 = *(int *)(local_a8[0] + (long)*piVar10 * 4);
            *(int *)(local_a8[0] + (long)*piVar10 * 4) = iVar6 + 1;
            *(int *)((long)pvStack_68 + (long)iVar6 * 4) = (int)lVar8;
            *(undefined8 *)((long)local_70 + (long)iVar6 * 8) = *puVar15;
            piVar10 = piVar10 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar11 != 0);
          lVar13 = *(long *)(lVar16 + 8);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < lVar13);
  }
  uVar21 = *(undefined8 *)(param_1 + 0x10);
  uVar20 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = uStack_88;
  *(ulong *)(param_1 + 8) = local_90;
  pvVar19 = *(void **)(param_1 + 0x20);
  pvVar18 = *(void **)(param_1 + 0x18);
  *(void **)(param_1 + 0x20) = local_78;
  *(void **)(param_1 + 0x18) = local_80;
  pvVar2 = *(void **)(param_1 + 0x28);
  pvVar3 = *(void **)(param_1 + 0x30);
  *(void **)(param_1 + 0x28) = local_70;
  *(void **)(param_1 + 0x30) = pvStack_68;
  uVar22 = *(undefined8 *)(param_1 + 0x40);
  local_60 = *(undefined8 *)(param_1 + 0x38);
  *(long *)(param_1 + 0x38) = lVar9;
  *(long *)(param_1 + 0x40) = lStack_58;
  local_90 = uVar20;
  uStack_88 = uVar21;
  local_80 = pvVar18;
  local_78 = pvVar19;
  local_70 = pvVar2;
  pvStack_68 = pvVar3;
  lStack_58 = uVar22;
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  free(local_80);
  free(local_78);
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  if (pvStack_68 != (void *)0x0) {
    free(pvStack_68);
  }
  return param_1;
}


// ==== 00ab1cf0  FUN_00ab1cf0  size=84

long FUN_00ab1cf0(long param_1,char *param_2)

{
  if (*param_2 != '\0') {
    FUN_00aab0f4(param_1,*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x10),
                 *(undefined8 *)(*(long *)(param_2 + 0x10) + 8));
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      free(*(void **)(param_1 + 0x20));
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  FUN_00ab1d44(param_1,param_2);
  return param_1;
}


