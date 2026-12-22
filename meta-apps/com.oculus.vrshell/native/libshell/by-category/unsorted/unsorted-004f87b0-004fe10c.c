// unsorted part 76 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004f87b0  FUN_004f87b0  [none]
//   004f90a8  FUN_004f90a8  [none]
//   004f9164  FUN_004f9164  [none]
//   004f91d0  FUN_004f91d0  [none]
//   004f9b88  FUN_004f9b88  [none]
//   004f9bc4  FUN_004f9bc4  [none]
//   004fa378  FUN_004fa378  [none]
//   004fa94c  FUN_004fa94c  [none]
//   004fa9d0  FUN_004fa9d0  [none]
//   004fabd0  FUN_004fabd0  [none]
//   004fac9c  FUN_004fac9c  [none]
//   004faee0  FUN_004faee0  [none]
//   004fafb8  FUN_004fafb8  [none]
//   004fb034  FUN_004fb034  [none]
//   004fb0e0  FUN_004fb0e0  [none]
//   004fb294  FUN_004fb294  [none]
//   004fb2c8  FUN_004fb2c8  [none]
//   004fb398  FUN_004fb398  [none]
//   004fb74c  FUN_004fb74c  [none]
//   004fb860  FUN_004fb860  [none]
//   004fbe20  FUN_004fbe20  [none]
//   004fc360  FUN_004fc360  [none]
//   004fc574  FUN_004fc574  [none]
//   004fc5a8  FUN_004fc5a8  [none]
//   004fc5d4  FUN_004fc5d4  [none]
//   004fc5f8  FUN_004fc5f8  [none]
//   004fc704  FUN_004fc704  [none]
//   004fc7bc  FUN_004fc7bc  [none]
//   004fc7d4  FUN_004fc7d4  [none]
//   004fc7e4  FUN_004fc7e4  [none]
//   004fc868  FUN_004fc868  [none]
//   004fc8bc  FUN_004fc8bc  [none]
//   004fcaa8  FUN_004fcaa8  [none]
//   004fcf30  FUN_004fcf30  [none]
//   004fcfe0  FUN_004fcfe0  [none]
//   004fd456  FUN_004fd456  [none]
//   004fd502  FUN_004fd502  [none]
//   004fd568  FUN_004fd568  [none]
//   004fd638  FUN_004fd638  [none]
//   004fd6ac  FUN_004fd6ac  [none]
//   004fd6b8  FUN_004fd6b8  [none]
//   004fd6fc  FUN_004fd6fc  [none]
//   004fd84c  FUN_004fd84c  [none]
//   004fd854  FUN_004fd854  [none]
//   004fd8c8  FUN_004fd8c8  [none]
//   004fd950  FUN_004fd950  [none]
//   004fd960  FUN_004fd960  [none]
//   004fd9dc  FUN_004fd9dc  [none]
//   004fdb02  FUN_004fdb02  [none]
//   004fdb1c  FUN_004fdb1c  [none]
//   004fdb38  FUN_004fdb38  [none]
//   004fdb5c  FUN_004fdb5c  [none]
//   004fdb80  FUN_004fdb80  [none]
//   004fdba4  FUN_004fdba4  [none]
//   004fdd5c  FUN_004fdd5c  [none]
//   004fdd8a  FUN_004fdd8a  [none]
//   004fdda8  FUN_004fdda8  [none]
//   004fddc2  FUN_004fddc2  [none]
//   004fdde0  FUN_004fdde0  [none]
//   004fddfa  FUN_004fddfa  [none]
//   004fde14  FUN_004fde14  [none]
//   004fde32  FUN_004fde32  [none]
//   004fde56  FUN_004fde56  [none]
//   004fde70  FUN_004fde70  [none]
//   004fde80  FUN_004fde80  [none]
//   004fe10c  FUN_004fe10c  [none]

// ==== 004f87b0  FUN_004f87b0  size=2234

void FUN_004f87b0(int *param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  puVar20 = (uint *)(param_1[3] + param_2 * 0x18);
  uVar4 = puVar20[1];
  if (puVar20[2] < 4) {
    puVar11 = puVar20 + 3;
  }
  else {
    puVar11 = (uint *)puVar20[4];
  }
  uVar15 = *puVar11;
  uVar27 = puVar11[1];
  uVar2 = *(uint *)(param_1[3] + param_2 * 0x18);
  iVar18 = param_1[6];
  puVar16 = (uint *)(iVar18 + uVar15 * 0x10);
  puVar11 = puVar16;
  if (((*(uint *)(iVar18 + uVar15 * 0x10) == uVar4) || (puVar11 = puVar16 + 1, puVar16[1] == uVar4))
     || (puVar11 = puVar16 + 2, puVar16[2] == uVar4)) {
    *puVar11 = (uint)param_4;
  }
  puVar16 = (uint *)(iVar18 + uVar27 * 0x10);
  puVar11 = puVar16;
  if ((*(uint *)(iVar18 + uVar27 * 0x10) == uVar2) || (puVar11 = puVar16 + 1, puVar16[1] == uVar2))
  {
    *puVar11 = (uint)param_3;
  }
  else if (puVar16[2] == uVar2) {
    puVar16[2] = (uint)param_3;
  }
  iVar18 = 0;
  do {
    iVar3 = *param_1 + puVar20[iVar18] * 0x40;
    puVar11 = (uint *)(iVar3 + 0x10);
    uVar4 = *puVar11;
    if (uVar4 != 0) {
      uVar24 = 0;
      puVar25 = (undefined8 *)(iVar3 + 0x14);
      puVar16 = (uint *)(iVar3 + 0x18);
      uVar2 = uVar4;
      do {
        puVar5 = puVar25;
        if (9 < uVar4) {
          puVar5 = (undefined8 *)*puVar16;
        }
        iVar12 = *(int *)((int)puVar5 + uVar24 * 4);
        if (iVar12 == param_2) {
          if (uVar4 == 10) {
            puVar5 = (undefined8 *)*puVar16;
            if (uVar24 == 0) {
              uVar4 = 1;
              puVar9 = (undefined4 *)0x8;
LAB_004f8a1c:
              puVar6 = (undefined8 *)((int)puVar5 + uVar4 * 4);
              puVar23 = (undefined8 *)((int)puVar25 + uVar4 * 4);
              if (((undefined8 *)((int)puVar5 + 0x24U) <= puVar23) ||
                 ((undefined8 *)(iVar3 + 0x38U) <= puVar6)) {
                puVar26 = (undefined4 *)((uint)puVar9 & 0xfffffffc);
                uVar4 = uVar4 + (int)puVar26;
                puVar7 = puVar26;
                do {
                  uVar29 = *puVar6;
                  uVar30 = puVar6[1];
                  puVar6 = puVar6 + 2;
                  puVar7 = puVar7 + -1;
                  *puVar23 = uVar29;
                  puVar23[1] = uVar30;
                  puVar23 = puVar23 + 2;
                } while (puVar7 != (undefined4 *)0x0);
                if (puVar9 == puVar26) goto LAB_004f8a58;
              }
LAB_004f8a4a:
              do {
                puVar9 = *(undefined4 **)((int)puVar5 + uVar4 * 4);
                *(undefined4 **)((int)puVar25 + uVar4 * 4) = puVar9;
                uVar4 = uVar4 + 1;
              } while (uVar4 != 9);
            }
            else {
              if (uVar24 < 4) {
LAB_004f898a:
                uVar4 = 0;
LAB_004f898c:
                iVar12 = uVar24 - uVar4;
                puVar7 = (undefined4 *)((int)puVar25 + uVar4 * 4);
                puVar26 = (undefined4 *)((int)puVar5 + uVar4 * 4);
                do {
                  puVar9 = puVar26 + 1;
                  iVar12 = iVar12 + -1;
                  *puVar7 = *puVar26;
                  puVar7 = puVar7 + 1;
                  puVar26 = puVar9;
                } while (iVar12 != 0);
              }
              else {
                puVar6 = (undefined8 *)((int)puVar5 + uVar24 * 4);
                bVar28 = puVar25 < puVar6;
                if (bVar28) {
                  puVar6 = (undefined8 *)((int)puVar25 + uVar24 * 4);
                }
                if (bVar28 && puVar5 < puVar6) goto LAB_004f898a;
                uVar4 = uVar24 & 0xfffffffc;
                uVar8 = uVar4;
                puVar6 = puVar25;
                puVar23 = puVar5;
                do {
                  uVar29 = *puVar23;
                  uVar30 = puVar23[1];
                  puVar23 = puVar23 + 2;
                  uVar8 = uVar8 - 4;
                  *puVar6 = uVar29;
                  puVar6[1] = uVar30;
                  puVar6 = puVar6 + 2;
                } while (uVar8 != 0);
                if (uVar24 != uVar4) goto LAB_004f898c;
                puVar9 = (undefined4 *)0x0;
              }
              uVar4 = uVar24 + 1;
              if (uVar4 < 9) {
                puVar9 = (undefined4 *)(9 - uVar4);
                if ((undefined4 *)0x3 < puVar9) goto LAB_004f8a1c;
                goto LAB_004f8a4a;
              }
            }
LAB_004f8a58:
            if (uVar24 != 9) {
              uVar4 = *(uint *)((int)puVar5 + 0x24);
              puVar9 = (undefined4 *)(iVar3 + uVar24 * 4);
            }
            if (uVar24 != 9) {
              puVar9[5] = uVar4;
            }
            (*SUB_006869a4)();
            *puVar11 = 9;
            uVar2 = uVar2 - 1;
          }
          else {
            uVar8 = uVar4 - 1;
            puVar5 = puVar25;
            if (9 < uVar4) {
              puVar5 = (undefined8 *)*puVar16;
            }
            *puVar11 = uVar8;
            if (uVar8 != uVar24) {
              *(undefined4 *)((int)puVar5 + uVar24 * 4) = *(undefined4 *)((int)puVar5 + uVar8 * 4);
            }
            uVar2 = uVar2 - 1;
          }
        }
        else {
          puVar23 = (undefined8 *)param_1[3];
          puVar13 = puVar23 + iVar12 * 3;
          puVar6 = *(undefined8 **)(puVar23 + iVar12 * 3);
          puVar5 = puVar13;
          if (puVar6 != param_3) {
            puVar5 = *(undefined8 **)((int)puVar13 + 4);
          }
          if (puVar6 != param_3 && puVar5 != param_3) {
            if (iVar18 != 1) {
              puVar5 = (undefined8 *)(uint)(puVar5 == param_4);
              puVar6 = (undefined8 *)(uint)(puVar6 == param_4);
            }
            if (iVar18 != 1 && (puVar6 != (undefined8 *)0x0 || puVar5 != (undefined8 *)0x0)) {
              puVar1 = (uint *)(puVar13 + 1);
              uVar4 = *puVar1;
              if (3 < uVar4) {
                iVar14 = *(int *)(puVar13 + 2);
LAB_004f8b34:
                iVar21 = 0;
LAB_004f8b38:
                if (*(uint *)(iVar14 + iVar21) != uVar27) goto code_r0x004f8b3e;
                uVar8 = iVar21 >> 2;
                if (uVar4 == 4) {
                  puVar5 = *(undefined8 **)(puVar13 + 2);
                  if (iVar21 == 0) {
                    uVar4 = 1;
                    goto LAB_004f8d88;
                  }
                  if (3 < uVar8) {
                    puVar6 = (undefined8 *)((int)puVar23 + 0xc);
                    bVar28 = puVar6 + iVar12 * 3 < (undefined8 *)((int)puVar5 + uVar8 * 4);
                    if (bVar28) {
                      puVar6 = (undefined8 *)((int)puVar6 + (uVar8 + iVar12 * 6) * 4);
                    }
                    if (!bVar28 || puVar6 <= puVar5) {
                      puVar22 = (undefined8 *)((int)puVar13 + 0xc);
                      uVar17 = uVar8 & 0xfffffffc;
                      uVar4 = uVar17;
                      puVar6 = puVar5;
                      do {
                        uVar29 = *puVar6;
                        uVar30 = puVar6[1];
                        puVar6 = puVar6 + 2;
                        uVar4 = uVar4 - 4;
                        *puVar22 = uVar29;
                        puVar22[1] = uVar30;
                        puVar22 = puVar22 + 2;
                      } while (uVar4 != 0);
                      if (uVar8 != uVar17) {
LAB_004f8d62:
                        iVar14 = uVar8 - uVar17;
                        puVar9 = (undefined4 *)((int)puVar23 + (uVar17 + iVar12 * 6) * 4 + 0xc);
                        puVar7 = (undefined4 *)((int)puVar5 + uVar17 * 4);
                        do {
                          iVar14 = iVar14 + -1;
                          *puVar9 = *puVar7;
                          puVar9 = puVar9 + 1;
                          puVar7 = puVar7 + 1;
                        } while (iVar14 != 0);
                      }
                      uVar4 = uVar8 + 1;
                      uVar17 = uVar8;
                      if (uVar4 < 3) {
LAB_004f8d88:
                        uVar10 = 3 - uVar4;
                        if (3 < uVar10) {
                          puVar22 = (undefined8 *)((int)puVar5 + uVar4 * 4);
                          puVar6 = (undefined8 *)((int)puVar5 + 0xc);
                          puVar23 = (undefined8 *)((int)puVar23 + (uVar4 + iVar12 * 6) * 4 + 0xc);
                          bVar28 = puVar23 < puVar6;
                          if (bVar28) {
                            puVar6 = puVar13 + 3;
                          }
                          if (!bVar28 || puVar6 <= puVar22) {
                            uVar19 = uVar10 & 0xfffffffc;
                            uVar4 = uVar4 + uVar19;
                            uVar17 = uVar19;
                            do {
                              uVar29 = *puVar22;
                              uVar30 = puVar22[1];
                              puVar22 = puVar22 + 2;
                              uVar17 = uVar17 - 4;
                              *puVar23 = uVar29;
                              puVar23[1] = uVar30;
                              puVar23 = puVar23 + 2;
                            } while (uVar17 != 0);
                            uVar17 = 0;
                            if (uVar10 == uVar19) goto LAB_004f8dde;
                          }
                        }
                        puVar23 = (undefined8 *)((int)puVar13 + 0xc);
                        do {
                          uVar17 = *(uint *)((int)puVar5 + uVar4 * 4);
                          *(uint *)((int)puVar23 + uVar4 * 4) = uVar17;
                          uVar4 = uVar4 + 1;
                        } while (uVar4 != 3);
                      }
LAB_004f8dde:
                      if (uVar8 != 3) {
                        puVar23 = *(undefined8 **)((int)puVar5 + 0xc);
                        uVar17 = (int)puVar13 + uVar8 * 4;
                      }
                      if (uVar8 != 3) {
                        *(undefined8 **)(uVar17 + 0xc) = puVar23;
                      }
                      (*SUB_006869a4)();
                      *puVar1 = 3;
LAB_004f8dfa:
                      puVar9 = (undefined4 *)(*DAT_006869a0)(0x20);
                      *puVar9 = *(undefined4 *)((int)puVar13 + 0xc);
                      puVar9[1] = *(undefined4 *)(puVar13 + 2);
                      puVar9[2] = *(undefined4 *)((int)puVar13 + 0x14);
                      puVar9[3] = uVar15;
                      *(undefined4 *)((int)puVar13 + 0xc) = 8;
                      *(undefined4 **)(puVar13 + 2) = puVar9;
                      goto LAB_004f8e22;
                    }
                  }
                  uVar17 = 0;
                  goto LAB_004f8d62;
                }
                uVar17 = uVar4 - 1;
                if (uVar4 < 4) {
                  iVar12 = (int)puVar13 + 0xc;
                }
                else {
                  iVar12 = *(int *)(puVar13 + 2);
                }
                *puVar1 = uVar17;
                if (uVar17 != uVar8) {
                  *(undefined4 *)(iVar12 + uVar8 * 4) = *(undefined4 *)(iVar12 + uVar17 * 4);
                  uVar8 = *puVar1;
                }
                if (uVar8 < 3) {
                  *(uint *)((int)puVar13 + uVar8 * 4 + 0xc) = uVar15;
                  goto LAB_004f8e22;
                }
                if (uVar8 == 3) goto LAB_004f8dfa;
                puVar5 = *(undefined8 **)(puVar13 + 2);
                if (uVar8 != *(uint *)((int)puVar13 + 0xcU)) goto LAB_004f8e30;
                puVar6 = (undefined8 *)(*DAT_006869a0)(uVar8 << 3);
                uVar4 = *puVar1;
                if (uVar4 == 0) goto LAB_004f8ce4;
                if ((3 < uVar4) &&
                   (((undefined8 *)((int)puVar5 + uVar4 * 4) <= puVar6 ||
                    ((undefined8 *)((int)puVar6 + uVar4 * 4) <= puVar5)))) {
                  uVar10 = uVar4 & 0xfffffffc;
                  uVar17 = uVar10;
                  puVar23 = puVar6;
                  puVar22 = puVar5;
                  do {
                    uVar29 = *puVar22;
                    uVar30 = puVar22[1];
                    puVar22 = puVar22 + 2;
                    uVar17 = uVar17 - 4;
                    *puVar23 = uVar29;
                    puVar23[1] = uVar30;
                    puVar23 = puVar23 + 2;
                  } while (uVar17 != 0);
                  if (uVar4 != uVar10) {
LAB_004f8cce:
                    iVar12 = uVar4 - uVar10;
                    puVar9 = (undefined4 *)((int)puVar5 + uVar10 * 4);
                    puVar7 = (undefined4 *)((int)puVar6 + uVar10 * 4);
                    do {
                      iVar12 = iVar12 + -1;
                      *puVar7 = *puVar9;
                      puVar9 = puVar9 + 1;
                      puVar7 = puVar7 + 1;
                    } while (iVar12 != 0);
                  }
LAB_004f8ce4:
                  (*SUB_006869a4)(puVar5);
                  *(uint *)((int)puVar13 + 0xcU) = uVar8 << 1;
                  uVar8 = *puVar1;
                  *(undefined8 **)(puVar13 + 2) = puVar6;
                  puVar5 = puVar6;
LAB_004f8e30:
                  *(uint *)((int)puVar5 + uVar8 * 4) = uVar15;
LAB_004f8e22:
                  *puVar1 = *puVar1 + 1;
                  goto LAB_004f8c20;
                }
                uVar10 = 0;
                goto LAB_004f8cce;
              }
              if (uVar4 != 0) {
                iVar14 = (int)puVar13 + 0xc;
                goto LAB_004f8b34;
              }
            }
          }
          else if (iVar18 != 0) {
            puVar1 = (uint *)(puVar13 + 1);
            uVar4 = *puVar1;
            if (3 < uVar4) {
              iVar14 = *(int *)(puVar13 + 2);
LAB_004f8974:
              iVar21 = 0;
LAB_004f8978:
              if (*(uint *)(iVar14 + iVar21) != uVar15) goto code_r0x004f8982;
              uVar8 = iVar21 >> 2;
              if (uVar4 == 4) {
                puVar5 = *(undefined8 **)(puVar13 + 2);
                if (iVar21 == 0) {
                  uVar4 = 1;
                  goto LAB_004f8bc2;
                }
                if (3 < uVar8) {
                  puVar6 = (undefined8 *)((int)puVar23 + 0xc);
                  bVar28 = puVar6 + iVar12 * 3 < (undefined8 *)((int)puVar5 + uVar8 * 4);
                  if (bVar28) {
                    puVar6 = (undefined8 *)((int)puVar6 + (uVar8 + iVar12 * 6) * 4);
                  }
                  if (!bVar28 || puVar6 <= puVar5) {
                    puVar22 = (undefined8 *)((int)puVar13 + 0xc);
                    uVar17 = uVar8 & 0xfffffffc;
                    uVar4 = uVar17;
                    puVar6 = puVar5;
                    do {
                      uVar29 = *puVar6;
                      uVar30 = puVar6[1];
                      puVar6 = puVar6 + 2;
                      uVar4 = uVar4 - 4;
                      *puVar22 = uVar29;
                      puVar22[1] = uVar30;
                      puVar22 = puVar22 + 2;
                    } while (uVar4 != 0);
                    if (uVar8 != uVar17) {
LAB_004f8b48:
                      iVar14 = uVar8 - uVar17;
                      puVar9 = (undefined4 *)((int)puVar23 + (uVar17 + iVar12 * 6) * 4 + 0xc);
                      puVar7 = (undefined4 *)((int)puVar5 + uVar17 * 4);
                      do {
                        iVar14 = iVar14 + -1;
                        *puVar9 = *puVar7;
                        puVar9 = puVar9 + 1;
                        puVar7 = puVar7 + 1;
                      } while (iVar14 != 0);
                    }
                    uVar4 = uVar8 + 1;
                    puVar6 = param_3;
                    if (uVar4 < 3) {
                      uVar17 = 3 - uVar4;
                      if (3 < uVar17) {
                        puVar22 = (undefined8 *)((int)puVar5 + uVar4 * 4);
                        puVar6 = (undefined8 *)((int)puVar5 + 0xc);
                        puVar23 = (undefined8 *)((int)puVar23 + (uVar4 + iVar12 * 6) * 4 + 0xc);
                        bVar28 = puVar23 < puVar6;
                        if (bVar28) {
                          puVar6 = puVar13 + 3;
                        }
                        if (!bVar28 || puVar6 <= puVar22) {
                          uVar19 = uVar17 & 0xfffffffc;
                          uVar4 = uVar4 + uVar19;
                          uVar10 = uVar19;
                          do {
                            uVar29 = *puVar22;
                            uVar30 = puVar22[1];
                            puVar22 = puVar22 + 2;
                            uVar10 = uVar10 - 4;
                            *puVar23 = uVar29;
                            puVar23[1] = uVar30;
                            puVar23 = puVar23 + 2;
                          } while (uVar10 != 0);
                          puVar6 = (undefined8 *)0x0;
                          if (uVar17 == uVar19) goto LAB_004f8bd4;
                        }
                      }
LAB_004f8bc2:
                      puVar23 = (undefined8 *)((int)puVar13 + 0xc);
                      do {
                        puVar6 = *(undefined8 **)((int)puVar5 + uVar4 * 4);
                        *(undefined8 **)((int)puVar23 + uVar4 * 4) = puVar6;
                        uVar4 = uVar4 + 1;
                      } while (uVar4 != 3);
                    }
LAB_004f8bd4:
                    if (uVar8 != 3) {
                      puVar23 = *(undefined8 **)((int)puVar5 + 0xc);
                      puVar6 = (undefined8 *)((int)puVar13 + uVar8 * 4);
                    }
                    if (uVar8 != 3) {
                      *(undefined8 **)((int)puVar6 + 0xc) = puVar23;
                    }
                    (*SUB_006869a4)();
                    *puVar1 = 3;
LAB_004f8bf0:
                    puVar9 = (undefined4 *)(*DAT_006869a0)(0x20);
                    *puVar9 = *(undefined4 *)((int)puVar13 + 0xc);
                    puVar9[1] = *(undefined4 *)(puVar13 + 2);
                    puVar9[2] = *(undefined4 *)((int)puVar13 + 0x14);
                    puVar9[3] = uVar27;
                    *(undefined4 *)((int)puVar13 + 0xc) = 8;
                    *(undefined4 **)(puVar13 + 2) = puVar9;
                    goto LAB_004f8c1a;
                  }
                }
                uVar17 = 0;
                goto LAB_004f8b48;
              }
              if (uVar4 < 4) {
                iVar12 = (int)puVar13 + 0xc;
              }
              else {
                iVar12 = *(int *)(puVar13 + 2);
              }
              uVar4 = uVar4 - 1;
              *puVar1 = uVar4;
              if (uVar4 != uVar8) {
                *(undefined4 *)(iVar12 + uVar8 * 4) = *(undefined4 *)(iVar12 + uVar4 * 4);
                uVar8 = *puVar1;
              }
              if (uVar8 < 3) {
                *(uint *)((int)puVar13 + uVar8 * 4 + 0xc) = uVar27;
                goto LAB_004f8c1a;
              }
              if (uVar8 == 3) goto LAB_004f8bf0;
              puVar5 = *(undefined8 **)(puVar13 + 2);
              if (uVar8 != *(uint *)((int)puVar13 + 0xcU)) goto LAB_004f8c7c;
              puVar6 = (undefined8 *)(*DAT_006869a0)(uVar8 << 3);
              uVar4 = *puVar1;
              if (uVar4 == 0) goto LAB_004f8b10;
              if ((3 < uVar4) &&
                 (((undefined8 *)((int)puVar5 + uVar4 * 4) <= puVar6 ||
                  ((undefined8 *)((int)puVar6 + uVar4 * 4) <= puVar5)))) {
                uVar10 = uVar4 & 0xfffffffc;
                uVar17 = uVar10;
                puVar23 = puVar6;
                puVar22 = puVar5;
                do {
                  uVar29 = *puVar22;
                  uVar30 = puVar22[1];
                  puVar22 = puVar22 + 2;
                  uVar17 = uVar17 - 4;
                  *puVar23 = uVar29;
                  puVar23[1] = uVar30;
                  puVar23 = puVar23 + 2;
                } while (uVar17 != 0);
                if (uVar4 != uVar10) {
LAB_004f8afa:
                  iVar12 = uVar4 - uVar10;
                  puVar9 = (undefined4 *)((int)puVar5 + uVar10 * 4);
                  puVar7 = (undefined4 *)((int)puVar6 + uVar10 * 4);
                  do {
                    iVar12 = iVar12 + -1;
                    *puVar7 = *puVar9;
                    puVar9 = puVar9 + 1;
                    puVar7 = puVar7 + 1;
                  } while (iVar12 != 0);
                }
LAB_004f8b10:
                (*SUB_006869a4)(puVar5);
                *(uint *)((int)puVar13 + 0xcU) = uVar8 << 1;
                uVar8 = *puVar1;
                *(undefined8 **)(puVar13 + 2) = puVar6;
                puVar5 = puVar6;
LAB_004f8c7c:
                *(uint *)((int)puVar5 + uVar8 * 4) = uVar27;
LAB_004f8c1a:
                *puVar1 = *puVar1 + 1;
                goto LAB_004f8c20;
              }
              uVar10 = 0;
              goto LAB_004f8afa;
            }
            if (uVar4 != 0) {
              iVar14 = (int)puVar13 + 0xc;
              goto LAB_004f8974;
            }
          }
LAB_004f8c20:
          uVar24 = uVar24 + 1;
        }
        if (uVar2 <= uVar24) break;
        uVar4 = *puVar11;
      } while( true );
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 != 2);
  iVar18 = *param_1 + (int)param_3 * 0x40;
  puVar11 = (uint *)(iVar18 + 0x10);
  uVar4 = *puVar11;
  if (uVar4 < 9) {
    *(int *)(iVar18 + uVar4 * 4 + 0x14) = param_2;
  }
  else if (uVar4 == 9) {
    puVar9 = (undefined4 *)(*DAT_006869a0)(0x48);
    *puVar9 = *(undefined4 *)(iVar18 + 0x14);
    puVar9[1] = *(undefined4 *)(iVar18 + 0x18);
    puVar9[2] = *(undefined4 *)(iVar18 + 0x1c);
    puVar9[3] = *(undefined4 *)(iVar18 + 0x20);
    puVar9[4] = *(undefined4 *)(iVar18 + 0x24);
    puVar9[5] = *(undefined4 *)(iVar18 + 0x28);
    puVar9[6] = *(undefined4 *)(iVar18 + 0x2c);
    puVar9[7] = *(undefined4 *)(iVar18 + 0x30);
    puVar9[8] = *(undefined4 *)(iVar18 + 0x34);
    puVar9[9] = param_2;
    *(undefined4 *)(iVar18 + 0x14) = 0x12;
    *(undefined4 **)(iVar18 + 0x18) = puVar9;
  }
  else {
    puVar25 = *(undefined8 **)(iVar18 + 0x18);
    if (uVar4 == *(uint *)(iVar18 + 0x14)) {
      puVar5 = (undefined8 *)(*DAT_006869a0)(uVar4 << 3);
      uVar2 = *puVar11;
      if (uVar2 != 0) {
        if ((uVar2 < 4) ||
           ((puVar5 < (undefined8 *)((int)puVar25 + uVar2 * 4) &&
            (puVar25 < (undefined8 *)((int)puVar5 + uVar2 * 4))))) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar2 & 0xfffffffc;
          uVar27 = uVar15;
          puVar6 = puVar5;
          puVar23 = puVar25;
          do {
            uVar29 = *puVar23;
            uVar30 = puVar23[1];
            puVar23 = puVar23 + 2;
            uVar27 = uVar27 - 4;
            *puVar6 = uVar29;
            puVar6[1] = uVar30;
            puVar6 = puVar6 + 2;
          } while (uVar27 != 0);
          if (uVar2 == uVar15) goto LAB_004f8f38;
        }
        iVar3 = uVar2 - uVar15;
        puVar9 = (undefined4 *)((int)puVar25 + uVar15 * 4);
        puVar7 = (undefined4 *)((int)puVar5 + uVar15 * 4);
        do {
          iVar3 = iVar3 + -1;
          *puVar7 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar3 != 0);
      }
LAB_004f8f38:
      (*SUB_006869a4)(puVar25);
      *(uint *)(iVar18 + 0x14) = uVar4 << 1;
      *(undefined8 **)(iVar18 + 0x18) = puVar5;
      *(int *)((int)puVar5 + *puVar11 * 4) = param_2;
    }
    else {
      *(int *)((int)puVar25 + uVar4 * 4) = param_2;
    }
  }
  *puVar11 = *puVar11 + 1;
  iVar18 = *param_1 + (int)param_4 * 0x40;
  puVar11 = (uint *)(iVar18 + 0x10);
  uVar4 = *puVar11;
  if (uVar4 < 9) {
    *(int *)(iVar18 + uVar4 * 4 + 0x14) = param_2;
    goto LAB_004f903a;
  }
  if (uVar4 == 9) {
    puVar9 = (undefined4 *)(*DAT_006869a0)(0x48);
    *puVar9 = *(undefined4 *)(iVar18 + 0x14);
    puVar9[1] = *(undefined4 *)(iVar18 + 0x18);
    puVar9[2] = *(undefined4 *)(iVar18 + 0x1c);
    puVar9[3] = *(undefined4 *)(iVar18 + 0x20);
    puVar9[4] = *(undefined4 *)(iVar18 + 0x24);
    puVar9[5] = *(undefined4 *)(iVar18 + 0x28);
    puVar9[6] = *(undefined4 *)(iVar18 + 0x2c);
    puVar9[7] = *(undefined4 *)(iVar18 + 0x30);
    puVar9[8] = *(undefined4 *)(iVar18 + 0x34);
    puVar9[9] = param_2;
    *(undefined4 *)(iVar18 + 0x14) = 0x12;
    *(undefined4 **)(iVar18 + 0x18) = puVar9;
    goto LAB_004f903a;
  }
  puVar25 = *(undefined8 **)(iVar18 + 0x18);
  if (uVar4 != *(uint *)(iVar18 + 0x14)) {
    *(int *)((int)puVar25 + uVar4 * 4) = param_2;
    goto LAB_004f903a;
  }
  puVar5 = (undefined8 *)(*DAT_006869a0)(uVar4 << 3);
  uVar2 = *puVar11;
  if (uVar2 != 0) {
    if ((uVar2 < 4) ||
       ((puVar5 < (undefined8 *)((int)puVar25 + uVar2 * 4) &&
        (puVar25 < (undefined8 *)((int)puVar5 + uVar2 * 4))))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar2 & 0xfffffffc;
      uVar27 = uVar15;
      puVar6 = puVar5;
      puVar23 = puVar25;
      do {
        uVar29 = *puVar23;
        uVar30 = puVar23[1];
        puVar23 = puVar23 + 2;
        uVar27 = uVar27 - 4;
        *puVar6 = uVar29;
        puVar6[1] = uVar30;
        puVar6 = puVar6 + 2;
      } while (uVar27 != 0);
      if (uVar2 == uVar15) goto LAB_004f9014;
    }
    iVar3 = uVar2 - uVar15;
    puVar9 = (undefined4 *)((int)puVar25 + uVar15 * 4);
    puVar7 = (undefined4 *)((int)puVar5 + uVar15 * 4);
    do {
      iVar3 = iVar3 + -1;
      *puVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar3 != 0);
  }
LAB_004f9014:
  (*SUB_006869a4)(puVar25);
  *(uint *)(iVar18 + 0x14) = uVar4 << 1;
  *(undefined8 **)(iVar18 + 0x18) = puVar5;
  *(int *)((int)puVar5 + *puVar11 * 4) = param_2;
LAB_004f903a:
  *puVar11 = *puVar11 + 1;
  *puVar20 = (uint)param_3;
  puVar20[1] = (uint)param_4;
  return;
code_r0x004f8b3e:
  iVar21 = iVar21 + 4;
  if (uVar4 * 4 - iVar21 == 0) goto LAB_004f8c20;
  goto LAB_004f8b38;
code_r0x004f8982:
  iVar21 = iVar21 + 4;
  if (uVar4 * 4 - iVar21 == 0) goto LAB_004f8c20;
  goto LAB_004f8978;
}


// ==== 004f90a8  FUN_004f90a8  size=112

void FUN_004f90a8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint local_68 [2];
  undefined4 local_60;
  uint local_40 [2];
  undefined4 local_38;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  local_40[0] = 0;
  local_68[0] = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0xc);
      bVar5 = *(int *)(iVar2 + iVar3) != -1;
      if (bVar5) {
        iVar2 = *(int *)(iVar2 + iVar3 + 8);
      }
      if (bVar5 && iVar2 != 2) {
        FUN_004f9164(param_1,uVar4,local_40,local_68);
        uVar1 = *(uint *)(param_1 + 0x10);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar4 < uVar1);
    if (9 < local_68[0]) {
      (*SUB_006869a4)(local_60);
    }
  }
  if (9 < local_40[0]) {
    (*SUB_006869a4)(local_38);
  }
  return;
}


// ==== 004f9164  FUN_004f9164  size=108

void FUN_004f9164(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  puVar3 = (undefined4 *)(iVar2 + param_2 * 0x18);
  if (2 < (uint)puVar3[2]) {
    uVar1 = FUN_004f6ff0(param_1,*(undefined4 *)(iVar2 + param_2 * 0x18),param_3,param_4,puVar3[1]);
    if (1 < uVar1) {
      FUN_004f91d0(param_1,*puVar3,param_3,param_4,uVar1);
      iVar2 = *(int *)(param_1 + 0xc);
    }
    iVar2 = iVar2 + param_2 * 0x18;
    uVar1 = FUN_004f6ff0(param_1,*(undefined4 *)(iVar2 + 4),param_3,param_4,0xffffffff);
    if (1 < uVar1) {
      FUN_004f91d0(param_1,*(undefined4 *)(iVar2 + 4),param_3,param_4,uVar1);
    }
  }
  return;
}


// ==== 004f91d0  FUN_004f91d0  size=2478

void FUN_004f91d0(int *param_1,int param_2,uint *param_3,uint *param_4,uint param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  undefined8 *puVar31;
  int iVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  undefined8 *puVar36;
  bool bVar37;
  uint *puVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint *puVar42;
  int iVar43;
  uint *puVar44;
  uint *puVar45;
  bool bVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  uint local_98;
  uint local_74;
  undefined8 *local_70;
  
  if (1 < param_5) {
    puVar2 = (undefined8 *)(*param_1 + param_2 * 0x40);
    uVar47 = *puVar2;
    uVar48 = puVar2[1];
    local_98 = 1;
    do {
      iVar32 = param_1[1];
      iVar12 = iVar32;
      if (iVar32 == param_1[2]) {
        iVar12 = iVar32 << 1;
        if (iVar32 == 0) {
          iVar12 = 8;
        }
        FUN_004faee0(param_1,iVar12);
        iVar12 = param_1[1];
      }
      puVar2 = (undefined8 *)(*param_1 + iVar12 * 0x40);
      *puVar2 = uVar47;
      puVar2[1] = uVar48;
      *(undefined4 *)(puVar2 + 2) = 0;
      iVar3 = *param_1;
      param_1[1] = param_1[1] + 1;
      uVar13 = *param_3;
      iVar12 = iVar3;
      if (uVar13 != 0) {
        uVar19 = 0;
        do {
          puVar38 = (uint *)param_4[2];
          if (*param_4 < 10) {
            puVar38 = param_4 + 1;
          }
          if (puVar38[uVar19] == local_98) {
            puVar38 = (uint *)param_3[2];
            if (*param_3 < 10) {
              puVar38 = param_3 + 1;
            }
            piVar24 = (int *)(param_1[6] + puVar38[uVar19] * 0x10);
            if (*(int *)(param_1[6] + puVar38[uVar19] * 0x10) == param_2) {
              *piVar24 = iVar32;
            }
            else if (piVar24[1] == param_2) {
              piVar24[1] = iVar32;
            }
            else if (piVar24[2] == param_2) {
              piVar24[2] = iVar32;
            }
          }
          uVar19 = uVar19 + 1;
        } while (uVar13 != uVar19);
        iVar12 = *param_1;
      }
      iVar12 = iVar12 + param_2 * 0x40;
      puVar38 = (uint *)(iVar12 + 0x10);
      uVar13 = *puVar38;
      if (uVar13 != 0) {
        iVar3 = iVar3 + iVar32 * 0x40;
        iVar39 = 0;
        puVar14 = (uint *)(iVar3 + 0x18);
        puVar15 = (uint *)(iVar3 + 0x14);
        puVar4 = (uint *)(iVar3 + 0x10);
        puVar16 = (uint *)(iVar12 + 0x18);
        puVar2 = (undefined8 *)(iVar12 + 0x14);
        local_70 = (undefined8 *)((int)puVar2 + uVar13 * 4);
        uVar6 = uVar13;
        uVar19 = uVar13;
        uVar29 = uVar13 - 1;
        local_74 = 9 - uVar13;
        do {
          uVar20 = uVar19 - 1;
          puVar5 = puVar2;
          if (9 < uVar6) {
            puVar5 = (undefined8 *)*puVar16;
          }
          uVar40 = *(uint *)((int)puVar5 + uVar20 * 4);
          iVar43 = param_1[3];
          piVar24 = (int *)(iVar43 + uVar40 * 0x18);
          uVar6 = piVar24[2];
          if (uVar6 != 0) {
            iVar25 = param_1[6];
            if (uVar6 < 4) {
              piVar34 = piVar24 + 3;
              bVar37 = false;
              uVar33 = uVar6;
              bVar46 = false;
LAB_004f9386:
              do {
                bVar1 = bVar46;
                if (*(int *)(iVar25 + *piVar34 * 0x10) != iVar32) {
                  iVar7 = iVar25 + *piVar34 * 0x10;
                  bVar46 = *(int *)(iVar7 + 4) != iVar32;
                  if (bVar46) {
                    iVar7 = *(int *)(iVar7 + 8);
                  }
                  if (bVar46 && iVar7 != iVar32) {
                    bVar1 = true;
                    uVar33 = uVar33 - 1;
                    piVar34 = piVar34 + 1;
                    bVar46 = true;
                    if (uVar33 == 0) break;
                    goto LAB_004f9386;
                  }
                }
                bVar37 = true;
                uVar33 = uVar33 - 1;
                piVar34 = piVar34 + 1;
                bVar46 = bVar1;
              } while (uVar33 != 0);
            }
            else {
              piVar34 = (int *)piVar24[4];
              bVar37 = false;
              uVar33 = uVar6;
              bVar46 = false;
LAB_004f93ca:
              do {
                bVar1 = bVar46;
                if (*(int *)(iVar25 + *piVar34 * 0x10) != iVar32) {
                  iVar7 = iVar25 + *piVar34 * 0x10;
                  bVar46 = *(int *)(iVar7 + 4) != iVar32;
                  if (bVar46) {
                    iVar7 = *(int *)(iVar7 + 8);
                  }
                  if (bVar46 && iVar7 != iVar32) {
                    bVar1 = true;
                    piVar34 = piVar34 + 1;
                    uVar33 = uVar33 - 1;
                    bVar46 = true;
                    if (uVar33 == 0) break;
                    goto LAB_004f93ca;
                  }
                }
                bVar37 = true;
                piVar34 = piVar34 + 1;
                uVar33 = uVar33 - 1;
                bVar46 = bVar1;
              } while (uVar33 != 0);
            }
            if (bVar37) {
              iVar25 = *(int *)(iVar43 + uVar40 * 0x18);
              if (bVar1) {
                uVar19 = param_1[4];
                if (iVar25 == param_2) {
                  piVar24 = piVar24 + 1;
                }
                iVar25 = *piVar24;
                uVar33 = uVar19;
                if (uVar19 == param_1[5]) {
                  iVar43 = uVar19 << 1;
                  if (uVar19 == 0) {
                    iVar43 = 8;
                  }
                  FUN_004fabd0(param_1 + 3,iVar43);
                  iVar43 = param_1[3];
                  uVar33 = param_1[4];
                }
                *(int *)(iVar43 + uVar33 * 0x18) = iVar25;
                iVar43 = iVar43 + uVar33 * 0x18;
                *(int *)(iVar43 + 4) = iVar32;
                *(undefined4 *)(iVar43 + 8) = 0;
                iVar43 = param_1[3];
                iVar25 = *param_1 + iVar25 * 0x40;
                param_1[4] = param_1[4] + 1;
                puVar17 = (uint *)(iVar25 + 0x10);
                uVar33 = *puVar17;
                if (uVar33 < 9) {
                  *(uint *)(iVar25 + uVar33 * 4 + 0x14) = uVar19;
                }
                else if (uVar33 == 9) {
                  puVar8 = (undefined4 *)(*DAT_006869a0)(0x48);
                  *puVar8 = *(undefined4 *)(iVar25 + 0x14);
                  puVar8[1] = *(undefined4 *)(iVar25 + 0x18);
                  puVar8[2] = *(undefined4 *)(iVar25 + 0x1c);
                  puVar8[3] = *(undefined4 *)(iVar25 + 0x20);
                  puVar8[4] = *(undefined4 *)(iVar25 + 0x24);
                  puVar8[5] = *(undefined4 *)(iVar25 + 0x28);
                  puVar8[6] = *(undefined4 *)(iVar25 + 0x2c);
                  puVar8[7] = *(undefined4 *)(iVar25 + 0x30);
                  puVar8[8] = *(undefined4 *)(iVar25 + 0x34);
                  puVar8[9] = uVar19;
                  *(undefined4 *)(iVar25 + 0x14) = 0x12;
                  *(undefined4 **)(iVar25 + 0x18) = puVar8;
                }
                else {
                  puVar5 = *(undefined8 **)(iVar25 + 0x18);
                  if (uVar33 == *(uint *)(iVar25 + 0x14)) {
                    puVar11 = (undefined8 *)(*DAT_006869a0)(uVar33 << 3);
                    uVar9 = *puVar17;
                    if (uVar9 != 0) {
                      if ((uVar9 < 4) ||
                         ((puVar11 < (undefined8 *)((int)puVar5 + uVar9 * 4) &&
                          (puVar5 < (undefined8 *)((int)puVar11 + uVar9 * 4))))) {
                        uVar41 = 0;
                      }
                      else {
                        uVar41 = uVar9 & 0xfffffffc;
                        puVar31 = puVar5;
                        uVar35 = uVar41;
                        puVar28 = puVar11;
                        do {
                          uVar49 = *puVar31;
                          uVar50 = puVar31[1];
                          puVar31 = puVar31 + 2;
                          uVar35 = uVar35 - 4;
                          *puVar28 = uVar49;
                          puVar28[1] = uVar50;
                          puVar28 = puVar28 + 2;
                        } while (uVar35 != 0);
                        if (uVar9 == uVar41) goto LAB_004f9688;
                      }
                      iVar7 = uVar9 - uVar41;
                      puVar8 = (undefined4 *)((int)puVar5 + uVar41 * 4);
                      puVar27 = (undefined4 *)((int)puVar11 + uVar41 * 4);
                      do {
                        iVar7 = iVar7 + -1;
                        *puVar27 = *puVar8;
                        puVar8 = puVar8 + 1;
                        puVar27 = puVar27 + 1;
                      } while (iVar7 != 0);
                    }
LAB_004f9688:
                    (*SUB_006869a4)(puVar5);
                    *(uint *)(iVar25 + 0x14) = uVar33 << 1;
                    uVar33 = *puVar17;
                    *(undefined8 **)(iVar25 + 0x18) = puVar11;
                    puVar5 = puVar11;
                  }
                  *(uint *)((int)puVar5 + uVar33 * 4) = uVar19;
                }
                *puVar17 = *puVar17 + 1;
                uVar33 = *puVar4;
                if (uVar33 < 9) {
                  *(uint *)(iVar3 + uVar33 * 4 + 0x14) = uVar19;
                }
                else if (uVar33 == 9) {
                  puVar17 = (uint *)(*DAT_006869a0)(0x48);
                  *puVar17 = *puVar15;
                  puVar17[1] = *puVar14;
                  puVar17[2] = *(uint *)(iVar3 + 0x1c);
                  puVar17[3] = *(uint *)(iVar3 + 0x20);
                  puVar17[4] = *(uint *)(iVar3 + 0x24);
                  puVar17[5] = *(uint *)(iVar3 + 0x28);
                  puVar17[6] = *(uint *)(iVar3 + 0x2c);
                  puVar17[7] = *(uint *)(iVar3 + 0x30);
                  puVar17[8] = *(uint *)(iVar3 + 0x34);
                  puVar17[9] = uVar19;
                  *puVar14 = (uint)puVar17;
                  *puVar15 = 0x12;
                }
                else {
                  puVar5 = (undefined8 *)*puVar14;
                  if (uVar33 == *puVar15) {
                    puVar11 = (undefined8 *)(*DAT_006869a0)(uVar33 << 3);
                    uVar9 = *puVar4;
                    if (uVar9 != 0) {
                      if ((uVar9 < 4) ||
                         ((puVar11 < (undefined8 *)((int)puVar5 + uVar9 * 4) &&
                          (puVar5 < (undefined8 *)((int)puVar11 + uVar9 * 4))))) {
                        uVar41 = 0;
                      }
                      else {
                        uVar41 = uVar9 & 0xfffffffc;
                        uVar35 = uVar41;
                        puVar31 = puVar11;
                        puVar28 = puVar5;
                        do {
                          uVar49 = *puVar28;
                          uVar50 = puVar28[1];
                          puVar28 = puVar28 + 2;
                          uVar35 = uVar35 - 4;
                          *puVar31 = uVar49;
                          puVar31[1] = uVar50;
                          puVar31 = puVar31 + 2;
                        } while (uVar35 != 0);
                        if (uVar9 == uVar41) goto LAB_004f9814;
                      }
                      iVar25 = uVar9 - uVar41;
                      puVar8 = (undefined4 *)((int)puVar5 + uVar41 * 4);
                      puVar27 = (undefined4 *)((int)puVar11 + uVar41 * 4);
                      do {
                        iVar25 = iVar25 + -1;
                        *puVar27 = *puVar8;
                        puVar8 = puVar8 + 1;
                        puVar27 = puVar27 + 1;
                      } while (iVar25 != 0);
                    }
LAB_004f9814:
                    (*SUB_006869a4)(puVar5);
                    *puVar15 = uVar33 << 1;
                    *puVar14 = (uint)puVar11;
                    *(uint *)((int)puVar11 + *puVar4 * 4) = uVar19;
                  }
                  else {
                    *(uint *)((int)puVar5 + uVar33 * 4) = uVar19;
                  }
                }
                *puVar4 = *puVar4 + 1;
                if (uVar6 != 0) {
                  puVar42 = (uint *)(iVar43 + 0xc + uVar40 * 0x18);
                  puVar5 = (undefined8 *)(iVar43 + 0xc + (uVar6 + uVar40 * 6) * 4);
                  iVar7 = 0;
                  iVar25 = iVar43 + uVar19 * 0x18;
                  puVar17 = (uint *)(iVar25 + 0x10);
                  puVar18 = (uint *)(iVar25 + 0xc);
                  puVar45 = (uint *)(iVar25 + 8);
                  iVar43 = iVar43 + uVar40 * 0x18;
                  puVar44 = (uint *)(iVar43 + 8);
                  piVar24 = (int *)(iVar43 + 0x10);
                  uVar19 = uVar6;
                  uVar40 = uVar6 - 1;
                  uVar33 = 3 - uVar6;
                  do {
                    uVar9 = *puVar44;
                    uVar41 = uVar19 - 1;
                    iVar21 = iVar43 + 0xc;
                    if (3 < uVar9) {
                      iVar21 = *piVar24;
                    }
                    uVar35 = *(uint *)(iVar21 + uVar41 * 4);
                    if (((*(int *)(param_1[6] + uVar35 * 0x10) == iVar32) ||
                        (iVar21 = param_1[6] + uVar35 * 0x10, *(int *)(iVar21 + 4) == iVar32)) ||
                       (*(int *)(iVar21 + 8) == iVar32)) {
                      if (uVar9 == 4) {
                        iVar21 = uVar6 - iVar7;
                        puVar10 = (uint *)*piVar24;
                        if (uVar41 == 0) {
LAB_004f99a2:
                          uVar9 = (3 - uVar6) + iVar7;
                          if (3 < uVar9) {
                            puVar23 = puVar10 + 3;
                            puVar22 = (uint *)(iVar43 + iVar21 * 4 + 0xc);
                            bVar46 = puVar22 < puVar23;
                            if (bVar46) {
                              puVar22 = puVar10 + iVar21;
                              puVar23 = (uint *)(iVar43 + 0x18);
                            }
                            if (!bVar46 || puVar23 <= puVar22) {
                              puVar23 = puVar10 + uVar19;
                              uVar26 = uVar33 & 0xfffffffc;
                              uVar19 = uVar19 + (uVar9 & 0xfffffffc);
                              puVar11 = puVar5;
                              do {
                                uVar49 = *(undefined8 *)puVar23;
                                uVar50 = *(undefined8 *)(puVar23 + 2);
                                puVar23 = puVar23 + 4;
                                uVar26 = uVar26 - 4;
                                *puVar11 = uVar49;
                                puVar11[1] = uVar50;
                                puVar11 = puVar11 + 2;
                              } while (uVar26 != 0);
                              puVar23 = (uint *)0x0;
                              if (uVar9 == (uVar9 & 0xfffffffc)) goto LAB_004f99f6;
                            }
                          }
                          do {
                            puVar23 = (uint *)puVar10[uVar19];
                            puVar42[uVar19] = (uint)puVar23;
                            uVar19 = uVar19 + 1;
                          } while (uVar19 != 3);
                        }
                        else {
                          uVar9 = (uVar6 - 1) - iVar7;
                          if (uVar9 < 4) {
LAB_004f998e:
                            uVar26 = 0;
LAB_004f9990:
                            do {
                              puVar23 = (uint *)puVar10[uVar26];
                              puVar42[uVar26] = (uint)puVar23;
                              uVar26 = uVar26 + 1;
                            } while (uVar40 != uVar26);
                          }
                          else {
                            puVar23 = puVar10 + uVar9;
                            bVar46 = puVar42 < puVar23;
                            if (bVar46) {
                              puVar23 = puVar44 + iVar21;
                            }
                            if (bVar46 && puVar10 < puVar23) goto LAB_004f998e;
                            uVar30 = uVar40 & 0xfffffffc;
                            uVar26 = uVar9 & 0xfffffffc;
                            puVar23 = puVar42;
                            puVar22 = puVar10;
                            do {
                              uVar49 = *(undefined8 *)puVar22;
                              uVar50 = *(undefined8 *)(puVar22 + 2);
                              puVar22 = puVar22 + 4;
                              uVar30 = uVar30 - 4;
                              *(undefined8 *)puVar23 = uVar49;
                              *(undefined8 *)(puVar23 + 2) = uVar50;
                              puVar23 = puVar23 + 4;
                            } while (uVar30 != 0);
                            if (uVar9 != uVar26) goto LAB_004f9990;
                          }
                          if (uVar19 < 3) goto LAB_004f99a2;
                        }
LAB_004f99f6:
                        if (uVar41 != 3) {
                          uVar19 = puVar10[3];
                          puVar23 = (uint *)(iVar43 + uVar41 * 4);
                        }
                        if (uVar41 != 3) {
                          puVar23[3] = uVar19;
                        }
                        (*SUB_006869a4)();
                        *puVar44 = 3;
                        uVar19 = *puVar45;
                        if (2 < uVar19) goto LAB_004f9a2e;
LAB_004f98ac:
                        *(uint *)(iVar25 + uVar19 * 4 + 0xc) = uVar35;
                      }
                      else {
                        iVar21 = iVar43 + 0xc;
                        if (3 < uVar9) {
                          iVar21 = *piVar24;
                        }
                        *puVar44 = uVar9 - 1;
                        if (uVar9 != uVar19) {
                          *(undefined4 *)(iVar21 + uVar41 * 4) =
                               *(undefined4 *)(iVar21 + (uVar9 - 1) * 4);
                        }
                        uVar19 = *puVar45;
                        if (uVar19 < 3) goto LAB_004f98ac;
LAB_004f9a2e:
                        if (uVar19 == 3) {
                          puVar10 = (uint *)(*DAT_006869a0)(0x20);
                          *puVar10 = *puVar18;
                          puVar10[1] = *puVar17;
                          puVar10[2] = *(uint *)(iVar25 + 0x14);
                          puVar10[3] = uVar35;
                          *puVar17 = (uint)puVar10;
                          *puVar18 = 8;
                        }
                        else {
                          puVar31 = (undefined8 *)*puVar17;
                          puVar11 = puVar31;
                          if (uVar19 == *puVar18) {
                            puVar11 = (undefined8 *)(*DAT_006869a0)(uVar19 << 3);
                            uVar9 = *puVar45;
                            if (uVar9 != 0) {
                              if ((uVar9 < 4) ||
                                 ((puVar11 < (undefined8 *)((int)puVar31 + uVar9 * 4) &&
                                  (puVar31 < (undefined8 *)((int)puVar11 + uVar9 * 4))))) {
                                uVar26 = 0;
                              }
                              else {
                                uVar26 = uVar9 & 0xfffffffc;
                                uVar30 = uVar26;
                                puVar28 = puVar11;
                                puVar36 = puVar31;
                                do {
                                  uVar49 = *puVar36;
                                  uVar50 = puVar36[1];
                                  puVar36 = puVar36 + 2;
                                  uVar30 = uVar30 - 4;
                                  *puVar28 = uVar49;
                                  puVar28[1] = uVar50;
                                  puVar28 = puVar28 + 2;
                                } while (uVar30 != 0);
                                if (uVar9 == uVar26) goto LAB_004f9ab2;
                              }
                              iVar21 = uVar9 - uVar26;
                              puVar8 = (undefined4 *)((int)puVar31 + uVar26 * 4);
                              puVar27 = (undefined4 *)((int)puVar11 + uVar26 * 4);
                              do {
                                iVar21 = iVar21 + -1;
                                *puVar27 = *puVar8;
                                puVar8 = puVar8 + 1;
                                puVar27 = puVar27 + 1;
                              } while (iVar21 != 0);
                            }
LAB_004f9ab2:
                            (*SUB_006869a4)(puVar31);
                            *puVar18 = uVar19 << 1;
                            uVar19 = *puVar45;
                            *puVar17 = (uint)puVar11;
                          }
                          *(uint *)((int)puVar11 + uVar19 * 4) = uVar35;
                        }
                      }
                      *puVar45 = *puVar45 + 1;
                    }
                    uVar33 = uVar33 + 1;
                    puVar5 = (undefined8 *)((int)puVar5 + -4);
                    uVar40 = uVar40 - 1;
                    iVar7 = iVar7 + 1;
                    uVar19 = uVar41;
                  } while (uVar41 != 0);
                }
              }
              else {
                if (iVar25 == param_2) {
                  *piVar24 = iVar32;
                  uVar6 = *puVar38;
                  if (uVar6 != 10) goto LAB_004f9496;
LAB_004f956a:
                  iVar43 = uVar13 - iVar39;
                  puVar5 = (undefined8 *)*puVar16;
                  if (uVar20 == 0) {
LAB_004f96b4:
                    uVar33 = (9 - uVar13) + iVar39;
                    if ((3 < uVar33) &&
                       (((int)puVar5 + 0x24U <= iVar12 + iVar43 * 4 + 0x14U ||
                        (iVar12 + 0x38U <= (uint)((int)puVar5 + iVar43 * 4))))) {
                      puVar31 = (undefined8 *)((int)puVar5 + uVar19 * 4);
                      uVar6 = local_74 & 0xfffffffc;
                      uVar19 = uVar19 + (uVar33 & 0xfffffffc);
                      puVar11 = local_70;
                      do {
                        uVar49 = *puVar31;
                        uVar50 = puVar31[1];
                        puVar31 = puVar31 + 2;
                        uVar6 = uVar6 - 4;
                        *puVar11 = uVar49;
                        puVar11[1] = uVar50;
                        puVar11 = puVar11 + 2;
                      } while (uVar6 != 0);
                      uVar6 = 0;
                      if (uVar33 == (uVar33 & 0xfffffffc)) goto LAB_004f9706;
                    }
                    do {
                      uVar6 = *(uint *)((int)puVar5 + uVar19 * 4);
                      *(uint *)((int)puVar2 + uVar19 * 4) = uVar6;
                      uVar19 = uVar19 + 1;
                    } while (uVar19 != 9);
                  }
                  else {
                    uVar6 = (uVar13 - 1) - iVar39;
                    if (uVar6 < 4) {
LAB_004f96a0:
                      uVar33 = 0;
LAB_004f96a2:
                      do {
                        *(undefined4 *)((int)puVar2 + uVar33 * 4) =
                             *(undefined4 *)((int)puVar5 + uVar33 * 4);
                        uVar33 = uVar33 + 1;
                      } while (uVar29 != uVar33);
                    }
                    else {
                      puVar11 = (undefined8 *)((int)puVar5 + uVar6 * 4);
                      bVar46 = puVar2 < puVar11;
                      if (bVar46) {
                        puVar11 = (undefined8 *)(iVar12 + 0x10 + iVar43 * 4);
                      }
                      if (bVar46 && puVar5 < puVar11) goto LAB_004f96a0;
                      uVar9 = uVar29 & 0xfffffffc;
                      uVar33 = uVar6 & 0xfffffffc;
                      puVar11 = puVar5;
                      puVar31 = puVar2;
                      do {
                        uVar49 = *puVar11;
                        uVar50 = puVar11[1];
                        puVar11 = puVar11 + 2;
                        uVar9 = uVar9 - 4;
                        *puVar31 = uVar49;
                        puVar31[1] = uVar50;
                        puVar31 = puVar31 + 2;
                      } while (uVar9 != 0);
                      if (uVar6 != uVar33) goto LAB_004f96a2;
                    }
                    uVar6 = uVar29;
                    if (uVar19 < 9) goto LAB_004f96b4;
                  }
LAB_004f9706:
                  if (uVar20 != 9) {
                    uVar19 = *(uint *)((int)puVar5 + 0x24);
                    uVar6 = iVar12 + uVar20 * 4;
                  }
                  if (uVar20 != 9) {
                    *(uint *)(uVar6 + 0x14) = uVar19;
                  }
                  (*SUB_006869a4)();
                  *puVar38 = 9;
                  uVar19 = *puVar4;
                  if (uVar19 < 9) goto LAB_004f972e;
LAB_004f94bc:
                  if (uVar19 == 9) {
                    puVar17 = (uint *)(*DAT_006869a0)(0x48);
                    *puVar17 = *puVar15;
                    puVar17[1] = *puVar14;
                    puVar17[2] = *(uint *)(iVar3 + 0x1c);
                    puVar17[3] = *(uint *)(iVar3 + 0x20);
                    puVar17[4] = *(uint *)(iVar3 + 0x24);
                    puVar17[5] = *(uint *)(iVar3 + 0x28);
                    puVar17[6] = *(uint *)(iVar3 + 0x2c);
                    puVar17[7] = *(uint *)(iVar3 + 0x30);
                    puVar17[8] = *(uint *)(iVar3 + 0x34);
                    puVar17[9] = uVar40;
                    *puVar14 = (uint)puVar17;
                    *puVar15 = 0x12;
                  }
                  else {
                    puVar5 = (undefined8 *)*puVar14;
                    if (uVar19 == *puVar15) {
                      puVar11 = (undefined8 *)(*DAT_006869a0)(uVar19 << 3);
                      uVar6 = *puVar4;
                      if (uVar6 != 0) {
                        if ((uVar6 < 4) ||
                           ((puVar11 < (undefined8 *)((int)puVar5 + uVar6 * 4) &&
                            (puVar5 < (undefined8 *)((int)puVar11 + uVar6 * 4))))) {
                          uVar33 = 0;
                        }
                        else {
                          uVar33 = uVar6 & 0xfffffffc;
                          uVar9 = uVar33;
                          puVar31 = puVar11;
                          puVar28 = puVar5;
                          do {
                            uVar49 = *puVar28;
                            uVar50 = puVar28[1];
                            puVar28 = puVar28 + 2;
                            uVar9 = uVar9 - 4;
                            *puVar31 = uVar49;
                            puVar31[1] = uVar50;
                            puVar31 = puVar31 + 2;
                          } while (uVar9 != 0);
                          if (uVar6 == uVar33) goto LAB_004f960e;
                        }
                        iVar43 = uVar6 - uVar33;
                        puVar8 = (undefined4 *)((int)puVar5 + uVar33 * 4);
                        puVar27 = (undefined4 *)((int)puVar11 + uVar33 * 4);
                        do {
                          iVar43 = iVar43 + -1;
                          *puVar27 = *puVar8;
                          puVar8 = puVar8 + 1;
                          puVar27 = puVar27 + 1;
                        } while (iVar43 != 0);
                      }
LAB_004f960e:
                      (*SUB_006869a4)(puVar5);
                      *puVar15 = uVar19 << 1;
                      *puVar14 = (uint)puVar11;
                      *(uint *)((int)puVar11 + *puVar4 * 4) = uVar40;
                    }
                    else {
                      *(uint *)((int)puVar5 + uVar19 * 4) = uVar40;
                    }
                  }
                }
                else {
                  if (piVar24[1] == param_2) {
                    piVar24[1] = iVar32;
                  }
                  uVar6 = *puVar38;
                  if (uVar6 == 10) goto LAB_004f956a;
LAB_004f9496:
                  puVar5 = puVar2;
                  if (9 < uVar6) {
                    puVar5 = (undefined8 *)*puVar16;
                  }
                  *puVar38 = uVar6 - 1;
                  if (uVar6 != uVar19) {
                    *(undefined4 *)((int)puVar5 + uVar20 * 4) =
                         *(undefined4 *)((int)puVar5 + (uVar6 - 1) * 4);
                  }
                  uVar19 = *puVar4;
                  if (8 < uVar19) goto LAB_004f94bc;
LAB_004f972e:
                  *(uint *)(iVar3 + uVar19 * 4 + 0x14) = uVar40;
                }
                *puVar4 = *puVar4 + 1;
              }
            }
          }
          if (uVar20 == 0) break;
          local_74 = local_74 + 1;
          uVar29 = uVar29 - 1;
          local_70 = (undefined8 *)((int)local_70 + -4);
          iVar39 = iVar39 + 1;
          uVar6 = *puVar38;
          uVar19 = uVar20;
        } while( true );
      }
      local_98 = local_98 + 1;
    } while (local_98 != param_5);
  }
  return;
}


// ==== 004f9b88  FUN_004f9b88  size=60

int FUN_004f9b88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    iVar2 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xc) + iVar4) != -1) {
        iVar1 = FUN_004f9bc4(param_1,iVar3);
        iVar2 = iVar2 + iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
    } while (iVar5 != iVar3);
  }
  return iVar2;
}


// ==== 004f9bc4  FUN_004f9bc4  size=1960

int FUN_004f9bc4(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint *puVar20;
  undefined8 *puVar21;
  int iVar22;
  uint *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint *puVar29;
  uint uVar30;
  int *piVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int local_40;
  
  piVar31 = (int *)(param_1[3] + param_2 * 0x18);
  puVar20 = (uint *)(piVar31 + 2);
  puVar29 = (uint *)(piVar31 + 3);
  local_40 = 0;
  iVar2 = 0;
  puVar15 = (uint *)(piVar31 + 4);
  while( true ) {
    iVar9 = *param_1 + piVar31[iVar2] * 0x40;
    uVar3 = *(uint *)(iVar9 + 0x10);
    if (uVar3 != 0) break;
LAB_004f9bfe:
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return local_40;
    }
  }
  uVar12 = 0;
LAB_004f9c5a:
  iVar10 = iVar9 + 0x14;
  if (9 < uVar3) {
    iVar10 = *(int *)(iVar9 + 0x18);
  }
  iVar10 = *(int *)(iVar10 + uVar12 * 4);
  if (iVar10 != param_2) {
    iVar22 = param_1[3];
    iVar28 = *piVar31;
    iVar16 = piVar31[1];
    iVar11 = *(int *)(iVar22 + iVar10 * 0x18);
    puVar18 = (undefined4 *)(iVar22 + iVar10 * 0x18);
    if (iVar28 == iVar11) {
      iVar22 = puVar18[1];
    }
    if (iVar28 != iVar11 || iVar16 != iVar22) {
      bVar32 = iVar16 != iVar11;
      if (!bVar32) {
        iVar11 = puVar18[1];
      }
      if (bVar32 || iVar28 != iVar11) goto LAB_004f9c54;
    }
    iVar22 = *param_1;
    iVar11 = iVar22 + iVar28 * 0x40;
    puVar1 = (uint *)(iVar11 + 0x10);
    uVar3 = *puVar1;
    if (9 < uVar3) {
      iVar16 = *(int *)(iVar11 + 0x18);
LAB_004f9cc4:
      iVar19 = 0;
LAB_004f9cc8:
      if (*(int *)(iVar16 + iVar19) != iVar10) goto code_r0x004f9cce;
      uVar25 = iVar19 >> 2;
      if (uVar3 == 10) {
        puVar13 = *(undefined8 **)(iVar11 + 0x18);
        if (iVar19 == 0) {
          uVar27 = 1;
          uVar3 = 8;
          goto LAB_004f9db8;
        }
        if (3 < uVar25) {
          puVar7 = (undefined8 *)(iVar22 + 0x14);
          bVar32 = puVar7 + iVar28 * 8 < (undefined8 *)((int)puVar13 + uVar25 * 4);
          if (bVar32) {
            puVar7 = (undefined8 *)((int)puVar7 + (uVar25 + iVar28 * 0x10) * 4);
          }
          if (bVar32 && puVar13 < puVar7) goto LAB_004f9d7a;
          uVar26 = uVar25 & 0xfffffffc;
          puVar24 = (undefined8 *)(iVar11 + 0x14);
          puVar7 = puVar13;
          uVar3 = uVar26;
          do {
            uVar33 = *puVar7;
            uVar34 = puVar7[1];
            puVar7 = puVar7 + 2;
            uVar3 = uVar3 - 4;
            *puVar24 = uVar33;
            puVar24[1] = uVar34;
            puVar24 = puVar24 + 2;
          } while (uVar3 != 0);
          if (uVar25 != uVar26) {
LAB_004f9d7c:
            iVar16 = uVar25 - uVar26;
            puVar6 = (uint *)((int)puVar13 + uVar26 * 4);
            puVar23 = (uint *)(iVar22 + (uVar26 + iVar28 * 0x10) * 4 + 0x14);
            do {
              uVar26 = *puVar6;
              iVar16 = iVar16 + -1;
              *puVar23 = uVar26;
              puVar6 = puVar6 + 1;
              puVar23 = puVar23 + 1;
            } while (iVar16 != 0);
          }
          uVar27 = uVar25 + 1;
          puVar6 = puVar1;
          if (uVar27 < 9) {
            uVar3 = 9 - uVar27;
            if (3 < uVar3) {
LAB_004f9db8:
              puVar7 = (undefined8 *)((int)puVar13 + uVar27 * 4);
              puVar6 = (uint *)(iVar22 + (uVar27 + iVar28 * 0x10) * 4 + 0x14);
              if (((uint *)((int)puVar13 + 0x24U) <= puVar6) ||
                 ((undefined8 *)(iVar11 + 0x38U) <= puVar7)) {
                uVar8 = uVar3 & 0xfffffffc;
                uVar27 = uVar27 + uVar8;
                uVar26 = uVar8;
                do {
                  uVar33 = *puVar7;
                  uVar34 = puVar7[1];
                  puVar7 = puVar7 + 2;
                  uVar26 = uVar26 - 4;
                  *(undefined8 *)puVar6 = uVar33;
                  *(undefined8 *)(puVar6 + 2) = uVar34;
                  puVar6 = puVar6 + 4;
                } while (uVar26 != 0);
                uVar26 = 0;
                if (uVar3 == uVar8) goto LAB_004f9e02;
              }
            }
            uVar26 = iVar11 + 0x14;
            do {
              puVar6 = *(uint **)((int)puVar13 + uVar27 * 4);
              *(uint **)(uVar26 + uVar27 * 4) = puVar6;
              uVar27 = uVar27 + 1;
            } while (uVar27 != 9);
          }
LAB_004f9e02:
          if (uVar25 != 9) {
            uVar26 = *(uint *)((int)puVar13 + 0x24);
            puVar6 = (uint *)(iVar11 + uVar25 * 4);
          }
          if (uVar25 != 9) {
            puVar6[5] = uVar26;
          }
          (*SUB_006869a4)();
          uVar3 = 9;
          iVar22 = 0x24;
          *puVar1 = 9;
          piVar4 = (int *)(iVar11 + 0x14);
          goto LAB_004f9e2c;
        }
LAB_004f9d7a:
        uVar26 = 0;
        goto LAB_004f9d7c;
      }
      if (uVar3 < 10) {
        iVar22 = iVar11 + 0x14;
      }
      else {
        iVar22 = *(int *)(iVar11 + 0x18);
      }
      uVar27 = uVar3 - 1;
      *puVar1 = uVar27;
      uVar3 = uVar25;
      if (uVar27 != uVar25) {
        *(undefined4 *)(iVar22 + uVar25 * 4) = *(undefined4 *)(iVar22 + uVar27 * 4);
        uVar3 = *puVar1;
      }
      goto joined_r0x004f9cd8;
    }
    if (uVar3 != 0) {
      iVar16 = iVar11 + 0x14;
      goto LAB_004f9cc4;
    }
    goto LAB_004f9d38;
  }
  goto LAB_004f9c54;
code_r0x004f9cce:
  iVar19 = iVar19 + 4;
  if (uVar3 * 4 - iVar19 == 0) goto joined_r0x004f9cd8;
  goto LAB_004f9cc8;
joined_r0x004f9cd8:
  if (uVar3 < 10) {
    if (uVar3 != 0) {
      iVar22 = uVar3 << 2;
      piVar4 = (int *)(iVar11 + 0x14);
      goto LAB_004f9e2c;
    }
LAB_004f9d38:
    uVar3 = 0;
LAB_004f9e3e:
    *(int *)(iVar11 + uVar3 * 4 + 0x14) = param_2;
  }
  else {
    iVar22 = uVar3 << 2;
    piVar4 = *(int **)(iVar11 + 0x18);
LAB_004f9e2c:
    do {
      if (*piVar4 == param_2) goto LAB_004f9e4c;
      iVar22 = iVar22 + -4;
      piVar4 = piVar4 + 1;
    } while (iVar22 != 0);
    if (uVar3 < 9) goto LAB_004f9e3e;
    if (uVar3 == 9) {
      puVar5 = (undefined4 *)(*DAT_006869a0)(0x48);
      *puVar5 = *(undefined4 *)(iVar11 + 0x14);
      puVar5[1] = *(undefined4 *)(iVar11 + 0x18);
      puVar5[2] = *(undefined4 *)(iVar11 + 0x1c);
      puVar5[3] = *(undefined4 *)(iVar11 + 0x20);
      puVar5[4] = *(undefined4 *)(iVar11 + 0x24);
      puVar5[5] = *(undefined4 *)(iVar11 + 0x28);
      puVar5[6] = *(undefined4 *)(iVar11 + 0x2c);
      puVar5[7] = *(undefined4 *)(iVar11 + 0x30);
      puVar5[8] = *(undefined4 *)(iVar11 + 0x34);
      puVar5[9] = param_2;
      *(undefined4 *)(iVar11 + 0x14) = 0x12;
      *(undefined4 **)(iVar11 + 0x18) = puVar5;
    }
    else {
      puVar13 = *(undefined8 **)(iVar11 + 0x18);
      if (uVar3 == *(uint *)(iVar11 + 0x14)) {
        puVar7 = (undefined8 *)(*DAT_006869a0)(uVar3 << 3);
        uVar25 = *puVar1;
        if (uVar25 != 0) {
          if ((uVar25 < 4) ||
             ((puVar7 < (undefined8 *)((int)puVar13 + uVar25 * 4) &&
              (puVar13 < (undefined8 *)((int)puVar7 + uVar25 * 4))))) {
            uVar27 = 0;
          }
          else {
            uVar27 = uVar25 & 0xfffffffc;
            uVar26 = uVar27;
            puVar24 = puVar7;
            puVar21 = puVar13;
            do {
              uVar33 = *puVar21;
              uVar34 = puVar21[1];
              puVar21 = puVar21 + 2;
              uVar26 = uVar26 - 4;
              *puVar24 = uVar33;
              puVar24[1] = uVar34;
              puVar24 = puVar24 + 2;
            } while (uVar26 != 0);
            if (uVar25 == uVar27) goto LAB_004f9fee;
          }
          iVar22 = uVar25 - uVar27;
          puVar5 = (undefined4 *)((int)puVar13 + uVar27 * 4);
          puVar17 = (undefined4 *)((int)puVar7 + uVar27 * 4);
          do {
            iVar22 = iVar22 + -1;
            *puVar17 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar17 = puVar17 + 1;
          } while (iVar22 != 0);
        }
LAB_004f9fee:
        (*SUB_006869a4)(puVar13);
        *(uint *)(iVar11 + 0x14) = uVar3 << 1;
        *(undefined8 **)(iVar11 + 0x18) = puVar7;
        *(int *)((int)puVar7 + *puVar1 * 4) = param_2;
      }
      else {
        *(int *)((int)puVar13 + uVar3 * 4) = param_2;
      }
    }
  }
  *puVar1 = *puVar1 + 1;
LAB_004f9e4c:
  puVar13 = (undefined8 *)piVar31[1];
  iVar22 = *param_1;
  iVar11 = iVar22 + (int)puVar13 * 0x40;
  puVar1 = (uint *)(iVar11 + 0x10);
  uVar3 = *puVar1;
  if (9 < uVar3) {
    iVar16 = *(int *)(iVar11 + 0x18);
LAB_004f9e70:
    iVar28 = 0;
LAB_004f9e74:
    if (*(int *)(iVar16 + iVar28) != iVar10) goto code_r0x004f9e7a;
    uVar25 = iVar28 >> 2;
    if (uVar3 == 10) {
      puVar7 = *(undefined8 **)(iVar11 + 0x18);
      if (iVar28 == 0) {
        uVar27 = 1;
        uVar3 = 8;
        goto LAB_004fa05c;
      }
      if (3 < uVar25) {
        puVar24 = (undefined8 *)(iVar22 + 0x14);
        bVar32 = puVar24 + (int)puVar13 * 8 < (undefined8 *)((int)puVar7 + uVar25 * 4);
        if (bVar32) {
          puVar24 = (undefined8 *)((int)puVar24 + (uVar25 + (int)puVar13 * 0x10) * 4);
        }
        if (bVar32 && puVar7 < puVar24) goto LAB_004fa020;
        uVar3 = uVar25 & 0xfffffffc;
        puVar21 = (undefined8 *)(iVar11 + 0x14);
        puVar24 = puVar7;
        uVar27 = uVar3;
        do {
          uVar33 = *puVar24;
          uVar34 = puVar24[1];
          puVar24 = puVar24 + 2;
          uVar27 = uVar27 - 4;
          *puVar21 = uVar33;
          puVar21[1] = uVar34;
          puVar21 = puVar21 + 2;
        } while (uVar27 != 0);
        if (uVar25 != uVar3) {
LAB_004fa022:
          iVar10 = uVar25 - uVar3;
          puVar5 = (undefined4 *)((int)puVar7 + uVar3 * 4);
          puVar17 = (undefined4 *)(iVar22 + (uVar3 + (int)puVar13 * 0x10) * 4 + 0x14);
          do {
            iVar10 = iVar10 + -1;
            *puVar17 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar17 = puVar17 + 1;
          } while (iVar10 != 0);
        }
        uVar27 = uVar25 + 1;
        if (uVar27 < 9) {
          uVar3 = 9 - uVar27;
          if (3 < uVar3) {
LAB_004fa05c:
            puVar24 = (undefined8 *)((int)puVar7 + uVar27 * 4);
            puVar13 = (undefined8 *)(iVar22 + (uVar27 + (int)puVar13 * 0x10) * 4 + 0x14);
            if (((undefined8 *)((int)puVar7 + 0x24U) <= puVar13) ||
               ((undefined8 *)(iVar11 + 0x38U) <= puVar24)) {
              uVar8 = uVar3 & 0xfffffffc;
              uVar27 = uVar27 + uVar8;
              uVar26 = uVar8;
              do {
                uVar33 = *puVar24;
                uVar34 = puVar24[1];
                puVar24 = puVar24 + 2;
                uVar26 = uVar26 - 4;
                *puVar13 = uVar33;
                puVar13[1] = uVar34;
                puVar13 = puVar13 + 2;
              } while (uVar26 != 0);
              if (uVar3 == uVar8) goto LAB_004fa0b2;
            }
          }
          puVar13 = (undefined8 *)(iVar11 + 0x14);
          do {
            *(undefined4 *)((int)puVar13 + uVar27 * 4) = *(undefined4 *)((int)puVar7 + uVar27 * 4);
            uVar27 = uVar27 + 1;
          } while (uVar27 != 9);
        }
LAB_004fa0b2:
        bVar32 = uVar25 != 9;
        if (bVar32) {
          puVar13 = *(undefined8 **)((int)puVar7 + 0x24);
          uVar25 = iVar11 + uVar25 * 4;
        }
        if (bVar32) {
          *(undefined8 **)(uVar25 + 0x14) = puVar13;
        }
        (*SUB_006869a4)();
        uVar3 = 9;
        piVar4 = (int *)(iVar11 + 0x14);
        *puVar1 = 9;
        iVar10 = 0x24;
        goto LAB_004fa0da;
      }
LAB_004fa020:
      uVar3 = 0;
      goto LAB_004fa022;
    }
    if (uVar3 < 10) {
      iVar10 = iVar11 + 0x14;
    }
    else {
      iVar10 = *(int *)(iVar11 + 0x18);
    }
    uVar27 = uVar3 - 1;
    *puVar1 = uVar27;
    uVar3 = uVar25;
    if (uVar27 != uVar25) {
      *(undefined4 *)(iVar10 + uVar25 * 4) = *(undefined4 *)(iVar10 + uVar27 * 4);
      uVar3 = *puVar1;
    }
    goto joined_r0x004f9f14;
  }
  if (uVar3 != 0) {
    iVar16 = iVar11 + 0x14;
    goto LAB_004f9e70;
  }
  uVar3 = 0;
  goto LAB_004fa0ec;
code_r0x004f9e7a:
  iVar28 = iVar28 + 4;
  if (uVar3 * 4 - iVar28 == 0) goto joined_r0x004f9f14;
  goto LAB_004f9e74;
joined_r0x004f9f14:
  if (uVar3 < 10) {
    if (uVar3 == 0) {
      uVar3 = 0;
      goto LAB_004fa0ec;
    }
    iVar10 = uVar3 << 2;
    piVar4 = (int *)(iVar11 + 0x14);
  }
  else {
    piVar4 = *(int **)(iVar11 + 0x18);
    iVar10 = uVar3 << 2;
  }
LAB_004fa0da:
  do {
    if (*piVar4 == param_2) goto LAB_004fa0fe;
    iVar10 = iVar10 + -4;
    piVar4 = piVar4 + 1;
  } while (iVar10 != 0);
  if (8 < uVar3) {
    if (uVar3 == 9) {
      puVar5 = (undefined4 *)(*DAT_006869a0)(0x48);
      *puVar5 = *(undefined4 *)(iVar11 + 0x14);
      puVar5[1] = *(undefined4 *)(iVar11 + 0x18);
      puVar5[2] = *(undefined4 *)(iVar11 + 0x1c);
      puVar5[3] = *(undefined4 *)(iVar11 + 0x20);
      puVar5[4] = *(undefined4 *)(iVar11 + 0x24);
      puVar5[5] = *(undefined4 *)(iVar11 + 0x28);
      puVar5[6] = *(undefined4 *)(iVar11 + 0x2c);
      puVar5[7] = *(undefined4 *)(iVar11 + 0x30);
      puVar5[8] = *(undefined4 *)(iVar11 + 0x34);
      puVar5[9] = param_2;
      *(undefined4 *)(iVar11 + 0x14) = 0x12;
      *(undefined4 **)(iVar11 + 0x18) = puVar5;
      goto LAB_004fa0f4;
    }
    puVar13 = *(undefined8 **)(iVar11 + 0x18);
    if (uVar3 == *(uint *)(iVar11 + 0x14)) {
      puVar7 = (undefined8 *)(*DAT_006869a0)(uVar3 << 3);
      uVar25 = *puVar1;
      if (uVar25 != 0) {
        if ((uVar25 < 4) ||
           ((puVar7 < (undefined8 *)((int)puVar13 + uVar25 * 4) &&
            (puVar13 < (undefined8 *)((int)puVar7 + uVar25 * 4))))) {
          uVar27 = 0;
        }
        else {
          uVar27 = uVar25 & 0xfffffffc;
          uVar26 = uVar27;
          puVar24 = puVar7;
          puVar21 = puVar13;
          do {
            uVar33 = *puVar21;
            uVar34 = puVar21[1];
            puVar21 = puVar21 + 2;
            uVar26 = uVar26 - 4;
            *puVar24 = uVar33;
            puVar24[1] = uVar34;
            puVar24 = puVar24 + 2;
          } while (uVar26 != 0);
          if (uVar25 == uVar27) goto LAB_004fa30c;
        }
        iVar10 = uVar25 - uVar27;
        puVar5 = (undefined4 *)((int)puVar13 + uVar27 * 4);
        puVar17 = (undefined4 *)((int)puVar7 + uVar27 * 4);
        do {
          iVar10 = iVar10 + -1;
          *puVar17 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar10 != 0);
      }
LAB_004fa30c:
      (*SUB_006869a4)(puVar13);
      *(uint *)(iVar11 + 0x14) = uVar3 << 1;
      uVar3 = *puVar1;
      *(undefined8 **)(iVar11 + 0x18) = puVar7;
      puVar13 = puVar7;
    }
    *(int *)((int)puVar13 + uVar3 * 4) = param_2;
    goto LAB_004fa0f4;
  }
LAB_004fa0ec:
  *(int *)(iVar11 + uVar3 * 4 + 0x14) = param_2;
LAB_004fa0f4:
  *puVar1 = *puVar1 + 1;
LAB_004fa0fe:
  puVar1 = puVar18 + 2;
  uVar3 = *puVar1;
  if (uVar3 == 0) {
    *puVar18 = 0xffffffff;
    puVar18[1] = 0xffffffff;
  }
  else {
    uVar27 = 0;
    uVar25 = uVar3;
    do {
      puVar5 = puVar18 + 3;
      if (3 < uVar25) {
        puVar5 = (undefined4 *)puVar18[4];
      }
      uVar26 = puVar5[uVar27];
      uVar25 = *puVar20;
      if (uVar25 < 4) {
        if (uVar25 != 0) {
          iVar10 = uVar25 << 2;
          puVar6 = puVar29;
          goto LAB_004fa15a;
        }
LAB_004fa11e:
        piVar31[uVar25 + 3] = uVar26;
      }
      else {
        puVar6 = (uint *)*puVar15;
        iVar10 = uVar25 << 2;
LAB_004fa15a:
        do {
          if (*puVar6 == uVar26) goto LAB_004fa12c;
          iVar10 = iVar10 + -4;
          puVar6 = puVar6 + 1;
        } while (iVar10 != 0);
        if (uVar25 < 3) goto LAB_004fa11e;
        if (uVar25 == 3) {
          puVar6 = (uint *)(*DAT_006869a0)(0x20);
          *puVar6 = *puVar29;
          puVar6[1] = *puVar15;
          puVar6[2] = piVar31[5];
          puVar6[3] = uVar26;
          *puVar15 = (uint)puVar6;
          *puVar29 = 8;
        }
        else {
          puVar13 = (undefined8 *)*puVar15;
          if (uVar25 == *puVar29) {
            puVar7 = (undefined8 *)(*DAT_006869a0)(uVar25 << 3);
            uVar8 = *puVar20;
            if (uVar8 != 0) {
              if ((uVar8 < 4) ||
                 ((puVar7 < (undefined8 *)((int)puVar13 + uVar8 * 4) &&
                  (puVar13 < (undefined8 *)((int)puVar7 + uVar8 * 4))))) {
                uVar30 = 0;
              }
              else {
                uVar30 = uVar8 & 0xfffffffc;
                puVar24 = puVar13;
                uVar14 = uVar30;
                puVar21 = puVar7;
                do {
                  uVar33 = *puVar24;
                  uVar34 = puVar24[1];
                  puVar24 = puVar24 + 2;
                  uVar14 = uVar14 - 4;
                  *puVar21 = uVar33;
                  puVar21[1] = uVar34;
                  puVar21 = puVar21 + 2;
                } while (uVar14 != 0);
                if (uVar8 == uVar30) goto LAB_004fa1f0;
              }
              iVar10 = uVar8 - uVar30;
              puVar5 = (undefined4 *)((int)puVar13 + uVar30 * 4);
              puVar17 = (undefined4 *)((int)puVar7 + uVar30 * 4);
              do {
                iVar10 = iVar10 + -1;
                *puVar17 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar17 = puVar17 + 1;
              } while (iVar10 != 0);
            }
LAB_004fa1f0:
            (*SUB_006869a4)(puVar13);
            *puVar29 = uVar25 << 1;
            uVar25 = *puVar20;
            *puVar15 = (uint)puVar7;
            puVar13 = puVar7;
          }
          *(uint *)((int)puVar13 + uVar25 * 4) = uVar26;
        }
      }
      *puVar20 = *puVar20 + 1;
LAB_004fa12c:
      uVar25 = *puVar1;
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar3);
    *puVar18 = 0xffffffff;
    puVar18[1] = 0xffffffff;
    if (3 < uVar25) {
      (*SUB_006869a4)(puVar18[4]);
    }
  }
  *puVar1 = 0;
  local_40 = local_40 + 1;
  uVar3 = *(uint *)(iVar9 + 0x10);
LAB_004f9c54:
  uVar12 = uVar12 + 1;
  if (uVar3 <= uVar12) goto LAB_004f9bfe;
  goto LAB_004f9c5a;
}


// ==== 004fa378  FUN_004fa378  size=1478

void FUN_004fa378(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int unaff_r11;
  int iVar25;
  int *piVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  int local_30 [3];
  
  uVar9 = param_1[6];
  iVar25 = *param_1;
  puVar16 = (undefined4 *)(uVar9 + param_2 * 0x10);
  uVar27 = *(uint *)(uVar9 + param_2 * 0x10);
  uVar23 = puVar16[1];
  iVar7 = iVar25 + uVar27 * 0x40;
  uVar14 = *(uint *)(iVar7 + 0x10);
  iVar3 = local_30[0];
  if (uVar14 != 0) {
    iVar22 = param_1[3];
    if (uVar14 < 10) {
      piVar19 = (int *)(iVar7 + 0x14);
      do {
        unaff_r11 = *piVar19;
        uVar2 = *(uint *)(iVar22 + unaff_r11 * 0x18);
        iVar7 = iVar22 + unaff_r11 * 0x18;
        if (uVar2 == uVar27) {
          uVar9 = *(uint *)(iVar7 + 4);
        }
        iVar3 = unaff_r11;
        if (uVar2 == uVar27 && uVar9 == uVar23) break;
        bVar28 = uVar2 == uVar23;
        if (bVar28) {
          uVar2 = *(uint *)(iVar7 + 4);
        }
        iVar3 = unaff_r11;
        if (bVar28 && uVar2 == uVar27) break;
        piVar19 = piVar19 + 1;
        uVar14 = uVar14 - 1;
        iVar3 = local_30[0];
      } while (uVar14 != 0);
    }
    else {
      piVar19 = *(int **)(iVar7 + 0x18);
      do {
        unaff_r11 = *piVar19;
        uVar2 = *(uint *)(iVar22 + unaff_r11 * 0x18);
        iVar7 = iVar22 + unaff_r11 * 0x18;
        if (uVar2 == uVar27) {
          uVar9 = *(uint *)(iVar7 + 4);
        }
        iVar3 = unaff_r11;
        if (uVar2 == uVar27 && uVar9 == uVar23) break;
        bVar28 = uVar2 == uVar23;
        if (bVar28) {
          uVar2 = *(uint *)(iVar7 + 4);
        }
        iVar3 = unaff_r11;
        if (bVar28 && uVar2 == uVar27) break;
        piVar19 = piVar19 + 1;
        uVar14 = uVar14 - 1;
        iVar3 = local_30[0];
      } while (uVar14 != 0);
    }
  }
  local_30[0] = iVar3;
  iVar3 = iVar25 + uVar23 * 0x40;
  uVar2 = puVar16[2];
  uVar9 = *(uint *)(iVar3 + 0x10);
  if (uVar9 != 0) {
    iVar7 = param_1[3];
    if (uVar9 < 10) {
      piVar19 = (int *)(iVar3 + 0x14);
      do {
        iVar3 = *piVar19;
        uVar10 = *(uint *)(iVar7 + iVar3 * 0x18);
        uVar4 = iVar7 + iVar3 * 0x18;
        if (uVar10 == uVar23) {
          uVar14 = *(uint *)(uVar4 + 4);
        }
        if (uVar10 == uVar23 && uVar14 == uVar2) goto LAB_004fa478;
        if (uVar10 == uVar2) {
          uVar4 = *(uint *)(uVar4 + 4);
        }
        if (uVar10 == uVar2 && uVar4 == uVar23) goto LAB_004fa478;
        piVar19 = piVar19 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else {
      piVar19 = *(int **)(iVar3 + 0x18);
      do {
        iVar3 = *piVar19;
        uVar10 = *(uint *)(iVar7 + iVar3 * 0x18);
        uVar4 = iVar7 + iVar3 * 0x18;
        if (uVar10 == uVar23) {
          uVar14 = *(uint *)(uVar4 + 4);
        }
        if (uVar10 == uVar23 && uVar14 == uVar2) goto LAB_004fa478;
        if (uVar10 == uVar2) {
          uVar4 = *(uint *)(uVar4 + 4);
        }
        if (uVar10 == uVar2 && uVar4 == uVar23) goto LAB_004fa478;
        piVar19 = piVar19 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
LAB_004fa47a:
  iVar25 = iVar25 + uVar2 * 0x40;
  uVar9 = *(uint *)(iVar25 + 0x10);
  if (uVar9 != 0) {
    iVar3 = param_1[3];
    if (uVar9 < 10) {
      piVar19 = (int *)(iVar25 + 0x14);
      do {
        iVar25 = *piVar19;
        uVar4 = *(uint *)(iVar3 + iVar25 * 0x18);
        uVar23 = iVar3 + iVar25 * 0x18;
        if (uVar4 == uVar2) {
          uVar14 = *(uint *)(uVar23 + 4);
        }
        if (uVar4 == uVar2 && uVar14 == uVar27) goto LAB_004fa4e4;
        if (uVar4 == uVar27) {
          uVar23 = *(uint *)(uVar23 + 4);
        }
        if (uVar4 == uVar27 && uVar23 == uVar2) goto LAB_004fa4e4;
        piVar19 = piVar19 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else {
      piVar19 = *(int **)(iVar25 + 0x18);
      do {
        iVar25 = *piVar19;
        uVar4 = *(uint *)(iVar3 + iVar25 * 0x18);
        uVar23 = iVar3 + iVar25 * 0x18;
        if (uVar4 == uVar2) {
          uVar14 = *(uint *)(uVar23 + 4);
        }
        if (uVar4 == uVar2 && uVar14 == uVar27) goto LAB_004fa4e4;
        if (uVar4 == uVar27) {
          uVar23 = *(uint *)(uVar23 + 4);
        }
        if (uVar4 == uVar27 && uVar23 == uVar2) goto LAB_004fa4e4;
        piVar19 = piVar19 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
LAB_004fa4e6:
  iVar3 = 0;
LAB_004fa4ee:
  piVar19 = (int *)param_1[3];
  piVar24 = piVar19 + unaff_r11 * 6;
  puVar1 = (uint *)(piVar24 + 2);
  uVar9 = *puVar1;
  if (3 < uVar9) {
    piVar5 = (int *)piVar24[4];
LAB_004fa510:
    iVar25 = 0;
LAB_004fa514:
    if (*(int *)((int)piVar5 + iVar25) != param_2) goto code_r0x004fa51a;
    uVar14 = iVar25 >> 2;
    if (uVar9 == 4) {
      piVar5 = (int *)piVar24[4];
      if (iVar25 == 0) {
        uVar9 = 1;
        goto LAB_004fa6da;
      }
      if (uVar14 < 4) {
LAB_004fa642:
        uVar23 = 0;
        goto LAB_004fa646;
      }
      piVar8 = piVar19 + 3;
      piVar26 = piVar8 + unaff_r11 * 6;
      if (piVar26 < piVar5 + uVar14) {
        piVar8 = piVar8 + uVar14 + unaff_r11 * 6;
      }
      if (piVar26 < piVar5 + uVar14 && piVar5 < piVar8) goto LAB_004fa642;
      uVar23 = uVar14 & 0xfffffffc;
      piVar8 = piVar24 + 3;
      piVar26 = piVar5;
      uVar9 = uVar23;
      do {
        uVar29 = *(undefined8 *)piVar26;
        uVar30 = *(undefined8 *)(piVar26 + 2);
        piVar26 = piVar26 + 4;
        uVar9 = uVar9 - 4;
        *(undefined8 *)piVar8 = uVar29;
        *(undefined8 *)(piVar8 + 2) = uVar30;
        piVar8 = piVar8 + 4;
      } while (uVar9 != 0);
      if (uVar14 != uVar23) {
LAB_004fa646:
        iVar25 = uVar14 - uVar23;
        piVar26 = piVar5 + uVar23;
        piVar17 = piVar19 + uVar23 + unaff_r11 * 6 + 3;
        do {
          iVar25 = iVar25 + -1;
          *piVar17 = *piVar26;
          piVar8 = (int *)0x0;
          piVar26 = piVar26 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar25 != 0);
      }
      uVar9 = uVar14 + 1;
      if (uVar9 < 3) {
        piVar26 = (int *)(3 - uVar9);
        if ((int *)0x3 < piVar26) {
          piVar17 = piVar5 + uVar9;
          piVar19 = piVar19 + uVar9 + unaff_r11 * 6 + 3;
          piVar8 = piVar5 + 3;
          bVar28 = piVar19 < piVar8;
          if (bVar28) {
            piVar8 = piVar24 + 6;
          }
          if (!bVar28 || piVar8 <= piVar17) {
            piVar8 = (int *)((uint)piVar26 & 0xfffffffc);
            uVar9 = uVar9 + (int)piVar8;
            piVar15 = piVar8;
            do {
              uVar29 = *(undefined8 *)piVar17;
              uVar30 = *(undefined8 *)(piVar17 + 2);
              piVar17 = piVar17 + 4;
              piVar15 = piVar15 + -1;
              *(undefined8 *)piVar19 = uVar29;
              *(undefined8 *)(piVar19 + 2) = uVar30;
              piVar19 = piVar19 + 4;
            } while (piVar15 != (int *)0x0);
            if (piVar26 == piVar8) goto LAB_004fa6ec;
          }
        }
LAB_004fa6da:
        piVar8 = piVar24 + 3;
        do {
          piVar19 = (int *)piVar5[uVar9];
          piVar8[uVar9] = (int)piVar19;
          uVar9 = uVar9 + 1;
        } while (uVar9 != 3);
      }
LAB_004fa6ec:
      if (uVar14 != 3) {
        piVar8 = (int *)piVar5[3];
        piVar19 = piVar24 + uVar14;
      }
      if (uVar14 != 3) {
        piVar19[3] = (int)piVar8;
      }
      (*SUB_006869a4)();
      *puVar1 = 3;
      goto LAB_004fa91a;
    }
    uVar23 = uVar9 - 1;
    if (uVar9 < 4) {
      piVar19 = piVar24 + 3;
    }
    else {
      piVar19 = (int *)piVar24[4];
    }
    *puVar1 = uVar23;
    if (uVar23 != uVar14) {
      piVar19[uVar14] = piVar19[uVar23];
      uVar14 = *puVar1;
    }
    goto joined_r0x004fa522;
  }
  if (uVar9 != 0) {
    piVar5 = piVar24 + 3;
    goto LAB_004fa510;
  }
  goto LAB_004fa526;
LAB_004fa478:
  local_30[1] = iVar3;
  goto LAB_004fa47a;
LAB_004fa4e4:
  local_30[2] = iVar25;
  goto LAB_004fa4e6;
code_r0x004fa51a:
  iVar25 = iVar25 + 4;
  uVar14 = uVar9;
  if (uVar9 * 4 - iVar25 == 0) goto joined_r0x004fa522;
  goto LAB_004fa514;
joined_r0x004fa522:
  if (uVar14 != 0) {
LAB_004fa91a:
    iVar3 = iVar3 + 1;
    if (iVar3 == 3) {
      *puVar16 = 0xffffffff;
      puVar16[1] = 0xffffffff;
      puVar16[2] = 0xffffffff;
      return;
    }
    unaff_r11 = local_30[iVar3];
    goto LAB_004fa4ee;
  }
LAB_004fa526:
  iVar7 = *piVar24;
  iVar22 = *param_1;
  iVar25 = iVar22 + iVar7 * 0x40;
  puVar1 = (uint *)(iVar25 + 0x10);
  uVar9 = *puVar1;
  if (uVar9 < 10) {
    if (uVar9 == 0) {
LAB_004fa7c4:
      iVar7 = piVar24[1];
      iVar22 = *param_1;
      iVar25 = iVar22 + iVar7 * 0x40;
      puVar1 = (uint *)(iVar25 + 0x10);
      uVar9 = *puVar1;
      if (uVar9 < 10) {
        if (uVar9 == 0) {
LAB_004fa912:
          *piVar24 = -1;
          piVar24[1] = -1;
          goto LAB_004fa91a;
        }
        iVar11 = iVar25 + 0x14;
      }
      else {
        iVar11 = *(int *)(iVar25 + 0x18);
      }
      iVar20 = 0;
LAB_004fa7ec:
      if (*(int *)(iVar11 + iVar20) != unaff_r11) goto code_r0x004fa7f2;
      uVar14 = iVar20 >> 2;
      if (uVar9 == 10) {
        puVar6 = *(undefined8 **)(iVar25 + 0x18);
        if (iVar20 == 0) {
          uVar9 = 1;
          uVar23 = 8;
          goto LAB_004fa8a8;
        }
        if (uVar14 < 4) {
LAB_004fa864:
          uVar23 = 0;
          goto LAB_004fa868;
        }
        puVar12 = (undefined8 *)(iVar22 + 0x14);
        bVar28 = puVar12 + iVar7 * 8 < (undefined8 *)((int)puVar6 + uVar14 * 4);
        if (bVar28) {
          puVar12 = (undefined8 *)((int)puVar12 + (uVar14 + iVar7 * 0x10) * 4);
        }
        if (bVar28 && puVar6 < puVar12) goto LAB_004fa864;
        uVar23 = uVar14 & 0xfffffffc;
        puVar13 = (undefined8 *)(iVar25 + 0x14);
        uVar9 = uVar23;
        puVar12 = puVar6;
        do {
          uVar29 = *puVar12;
          uVar30 = puVar12[1];
          puVar12 = puVar12 + 2;
          uVar9 = uVar9 - 4;
          *puVar13 = uVar29;
          puVar13[1] = uVar30;
          puVar13 = puVar13 + 2;
        } while (uVar9 != 0);
        if (uVar14 != uVar23) {
LAB_004fa868:
          iVar11 = uVar14 - uVar23;
          puVar18 = (undefined4 *)((int)puVar6 + uVar23 * 4);
          puVar21 = (undefined4 *)(iVar22 + (uVar23 + iVar7 * 0x10) * 4 + 0x14);
          do {
            iVar11 = iVar11 + -1;
            *puVar21 = *puVar18;
            puVar18 = puVar18 + 1;
            puVar21 = puVar21 + 1;
          } while (iVar11 != 0);
        }
        uVar9 = uVar14 + 1;
        if (uVar9 < 9) {
          uVar23 = 9 - uVar9;
          if (3 < uVar23) {
LAB_004fa8a8:
            puVar13 = (undefined8 *)((int)puVar6 + uVar9 * 4);
            puVar12 = (undefined8 *)(iVar22 + (uVar9 + iVar7 * 0x10) * 4 + 0x14);
            if (((undefined8 *)((int)puVar6 + 0x24U) <= puVar12) ||
               ((undefined8 *)(iVar25 + 0x38U) <= puVar13)) {
              uVar2 = uVar23 & 0xfffffffc;
              uVar9 = uVar9 + uVar2;
              uVar27 = uVar2;
              do {
                uVar29 = *puVar13;
                uVar30 = puVar13[1];
                puVar13 = puVar13 + 2;
                uVar27 = uVar27 - 4;
                *puVar12 = uVar29;
                puVar12[1] = uVar30;
                puVar12 = puVar12 + 2;
              } while (uVar27 != 0);
              if (uVar23 == uVar2) goto LAB_004fa8f0;
            }
          }
          do {
            *(undefined4 *)(iVar25 + 0x14 + uVar9 * 4) = *(undefined4 *)((int)puVar6 + uVar9 * 4);
            uVar9 = uVar9 + 1;
          } while (uVar9 != 9);
        }
LAB_004fa8f0:
        if (uVar14 != 9) {
          uVar9 = *(uint *)((int)puVar6 + 0x24);
          iVar25 = iVar25 + uVar14 * 4;
        }
        if (uVar14 != 9) {
          *(uint *)(iVar25 + 0x14) = uVar9;
        }
        (*SUB_006869a4)();
        *puVar1 = 9;
        goto LAB_004fa912;
      }
      uVar23 = uVar9 - 1;
      if (uVar9 < 10) {
        iVar25 = iVar25 + 0x14;
      }
      else {
        iVar25 = *(int *)(iVar25 + 0x18);
      }
      *puVar1 = uVar23;
      if (uVar23 != uVar14) {
        *(undefined4 *)(iVar25 + uVar14 * 4) = *(undefined4 *)(iVar25 + uVar23 * 4);
      }
      goto LAB_004fa912;
    }
    iVar11 = iVar25 + 0x14;
  }
  else {
    iVar11 = *(int *)(iVar25 + 0x18);
  }
  iVar20 = 0;
LAB_004fa5a2:
  if (*(int *)(iVar11 + iVar20) != unaff_r11) goto code_r0x004fa5a8;
  uVar14 = iVar20 >> 2;
  if (uVar9 == 10) {
    puVar6 = *(undefined8 **)(iVar25 + 0x18);
    if (iVar20 == 0) {
      uVar9 = 1;
      uVar23 = 8;
      goto LAB_004fa756;
    }
    if (uVar14 < 4) {
LAB_004fa710:
      uVar23 = 0;
      goto LAB_004fa714;
    }
    puVar12 = (undefined8 *)(iVar22 + 0x14);
    bVar28 = puVar12 + iVar7 * 8 < (undefined8 *)((int)puVar6 + uVar14 * 4);
    if (bVar28) {
      puVar12 = (undefined8 *)((int)puVar12 + (uVar14 + iVar7 * 0x10) * 4);
    }
    if (bVar28 && puVar6 < puVar12) goto LAB_004fa710;
    uVar23 = uVar14 & 0xfffffffc;
    puVar13 = (undefined8 *)(iVar25 + 0x14);
    uVar9 = uVar23;
    puVar12 = puVar6;
    do {
      uVar29 = *puVar12;
      uVar30 = puVar12[1];
      puVar12 = puVar12 + 2;
      uVar9 = uVar9 - 4;
      *puVar13 = uVar29;
      puVar13[1] = uVar30;
      puVar13 = puVar13 + 2;
    } while (uVar9 != 0);
    if (uVar14 != uVar23) {
LAB_004fa714:
      iVar11 = uVar14 - uVar23;
      puVar18 = (undefined4 *)((int)puVar6 + uVar23 * 4);
      puVar21 = (undefined4 *)(iVar22 + (uVar23 + iVar7 * 0x10) * 4 + 0x14);
      do {
        iVar11 = iVar11 + -1;
        *puVar21 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar21 = puVar21 + 1;
      } while (iVar11 != 0);
    }
    uVar9 = uVar14 + 1;
    if (uVar9 < 9) {
      uVar23 = 9 - uVar9;
      if (3 < uVar23) {
LAB_004fa756:
        puVar13 = (undefined8 *)((int)puVar6 + uVar9 * 4);
        puVar12 = (undefined8 *)(iVar22 + (uVar9 + iVar7 * 0x10) * 4 + 0x14);
        if (((undefined8 *)((int)puVar6 + 0x24U) <= puVar12) ||
           ((undefined8 *)(iVar25 + 0x38U) <= puVar13)) {
          uVar2 = uVar23 & 0xfffffffc;
          uVar9 = uVar9 + uVar2;
          uVar27 = uVar2;
          do {
            uVar29 = *puVar13;
            uVar30 = puVar13[1];
            puVar13 = puVar13 + 2;
            uVar27 = uVar27 - 4;
            *puVar12 = uVar29;
            puVar12[1] = uVar30;
            puVar12 = puVar12 + 2;
          } while (uVar27 != 0);
          if (uVar23 == uVar2) goto LAB_004fa7a4;
        }
      }
      do {
        *(undefined4 *)(iVar25 + 0x14 + uVar9 * 4) = *(undefined4 *)((int)puVar6 + uVar9 * 4);
        uVar9 = uVar9 + 1;
      } while (uVar9 != 9);
    }
LAB_004fa7a4:
    if (uVar14 != 9) {
      uVar9 = *(uint *)((int)puVar6 + 0x24);
      iVar25 = iVar25 + uVar14 * 4;
    }
    if (uVar14 != 9) {
      *(uint *)(iVar25 + 0x14) = uVar9;
    }
    (*SUB_006869a4)();
    *puVar1 = 9;
    goto LAB_004fa7c4;
  }
  if (uVar9 < 10) {
    iVar25 = iVar25 + 0x14;
  }
  else {
    iVar25 = *(int *)(iVar25 + 0x18);
  }
  uVar9 = uVar9 - 1;
  *puVar1 = uVar9;
  if (uVar9 != uVar14) {
    *(undefined4 *)(iVar25 + uVar14 * 4) = *(undefined4 *)(iVar25 + uVar9 * 4);
  }
  goto LAB_004fa7c4;
code_r0x004fa5a8:
  iVar20 = iVar20 + 4;
  if (uVar9 * 4 - iVar20 == 0) goto LAB_004fa7c4;
  goto LAB_004fa5a2;
code_r0x004fa7f2:
  iVar20 = iVar20 + 4;
  if (uVar9 * 4 - iVar20 == 0) goto LAB_004fa912;
  goto LAB_004fa7ec;
}


// ==== 004fa94c  FUN_004fa94c  size=90

int FUN_004fa94c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_44 [2];
  undefined4 local_3c;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar2 = 0;
  local_44[0] = 0;
  if (iVar5 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar3) != -1) {
        iVar1 = FUN_004fa9d0(param_1,iVar4,local_44);
        iVar2 = iVar2 + iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar5 != iVar4);
    if (9 < local_44[0]) {
      (*SUB_006869a4)(local_3c);
    }
  }
  return iVar2;
}


// ==== 004fa9d0  FUN_004fa9d0  size=498

int FUN_004fa9d0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  bool bVar13;
  int local_28;
  
  puVar12 = param_3 + 1;
  piVar9 = (int *)(*(int *)(param_1 + 0x18) + param_2 * 0x10);
  if (9 < *param_3) {
    (*SUB_006869a4)(param_3[2]);
  }
  iVar8 = 0;
  *param_3 = 0;
  FUN_004f6e1c(param_1,*piVar9,param_3);
  uVar11 = *param_3;
  if (uVar11 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = 0;
    uVar10 = 0;
    uVar3 = uVar11;
    do {
      puVar4 = (uint *)param_3[2];
      if (uVar3 < 10) {
        puVar4 = puVar12;
      }
      uVar3 = puVar4[uVar10];
      if (uVar3 != param_2) {
        iVar6 = *piVar9;
        iVar5 = *(int *)(*(int *)(param_1 + 0x18) + uVar3 * 0x10);
        iVar1 = *(int *)(param_1 + 0x18) + uVar3 * 0x10;
        if (iVar5 != iVar6) {
          iVar8 = *(int *)(iVar1 + 4);
        }
        if ((iVar5 == iVar6 || iVar8 == iVar6) || (iVar8 = *(int *)(iVar1 + 8), iVar8 == iVar6)) {
          iVar6 = piVar9[1];
          if (iVar5 != iVar6) {
            iVar8 = *(int *)(iVar1 + 4);
          }
          if ((iVar5 == iVar6 || iVar8 == iVar6) || (iVar8 = *(int *)(iVar1 + 8), iVar8 == iVar6)) {
            iVar6 = piVar9[2];
            bVar13 = iVar5 == iVar6;
            if (!bVar13) {
              iVar5 = *(int *)(iVar1 + 4);
            }
            if ((bVar13 || iVar5 == iVar6) || (*(int *)(iVar1 + 8) == iVar6)) {
              FUN_004fa378(param_1);
              local_28 = local_28 + 1;
            }
          }
        }
      }
      uVar3 = *param_3;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    if (9 < uVar3) {
      (*SUB_006869a4)(param_3[2]);
    }
  }
  iVar8 = 0;
  *param_3 = 0;
  FUN_004f6e1c(param_1,piVar9[1],param_3);
  uVar11 = *param_3;
  if (uVar11 != 0) {
    uVar10 = 0;
    uVar3 = uVar11;
    do {
      puVar4 = (uint *)param_3[2];
      if (uVar3 < 10) {
        puVar4 = puVar12;
      }
      uVar3 = puVar4[uVar10];
      if (uVar3 != param_2) {
        iVar6 = *piVar9;
        iVar5 = *(int *)(*(int *)(param_1 + 0x18) + uVar3 * 0x10);
        iVar1 = *(int *)(param_1 + 0x18) + uVar3 * 0x10;
        if (iVar5 != iVar6) {
          iVar8 = *(int *)(iVar1 + 4);
        }
        if ((iVar5 == iVar6 || iVar8 == iVar6) || (iVar8 = *(int *)(iVar1 + 8), iVar8 == iVar6)) {
          iVar6 = piVar9[1];
          if (iVar5 != iVar6) {
            iVar8 = *(int *)(iVar1 + 4);
          }
          if ((iVar5 == iVar6 || iVar8 == iVar6) || (iVar8 = *(int *)(iVar1 + 8), iVar8 == iVar6)) {
            iVar6 = piVar9[2];
            bVar13 = iVar5 == iVar6;
            if (!bVar13) {
              iVar5 = *(int *)(iVar1 + 4);
            }
            if ((bVar13 || iVar5 == iVar6) || (*(int *)(iVar1 + 8) == iVar6)) {
              FUN_004fa378(param_1);
              local_28 = local_28 + 1;
            }
          }
        }
      }
      uVar3 = *param_3;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    if (9 < uVar3) {
      (*SUB_006869a4)(param_3[2]);
    }
  }
  *param_3 = 0;
  FUN_004f6e1c(param_1,piVar9[2],param_3);
  uVar11 = *param_3;
  if (uVar11 != 0) {
    iVar1 = uVar11 - 1;
    iVar5 = 0;
    while( true ) {
      puVar4 = (uint *)param_3[2];
      if (uVar11 < 10) {
        puVar4 = puVar12;
      }
      uVar11 = puVar4[iVar5];
      if (uVar11 != param_2) {
        iVar7 = *piVar9;
        iVar6 = *(int *)(*(int *)(param_1 + 0x18) + uVar11 * 0x10);
        iVar2 = *(int *)(param_1 + 0x18) + uVar11 * 0x10;
        if (iVar6 != iVar7) {
          iVar8 = *(int *)(iVar2 + 4);
        }
        if ((iVar6 == iVar7 || iVar8 == iVar7) || (iVar8 = *(int *)(iVar2 + 8), iVar8 == iVar7)) {
          iVar7 = piVar9[1];
          if (iVar6 != iVar7) {
            iVar8 = *(int *)(iVar2 + 4);
          }
          if ((iVar6 == iVar7 || iVar8 == iVar7) || (iVar8 = *(int *)(iVar2 + 8), iVar8 == iVar7)) {
            iVar7 = piVar9[2];
            bVar13 = iVar6 != iVar7;
            if (bVar13) {
              iVar6 = *(int *)(iVar2 + 4);
            }
            if ((!bVar13 || iVar6 == iVar7) || (*(int *)(iVar2 + 8) == iVar7)) {
              FUN_004fa378(param_1);
              local_28 = local_28 + 1;
            }
          }
        }
      }
      if (iVar1 == iVar5) break;
      iVar5 = iVar5 + 1;
      uVar11 = *param_3;
    }
  }
  return local_28;
}


// ==== 004fabd0  FUN_004fabd0  size=192

void FUN_004fabd0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)(*DAT_006869a0)(param_2 * 0x18);
    if (param_1[2] != 0) {
      puVar8 = (undefined4 *)*param_1;
      if (param_1[1] != 0) {
        puVar7 = puVar8 + param_1[1] * 6;
        puVar6 = puVar1;
        do {
          uVar3 = puVar8[1];
          *puVar6 = *puVar8;
          puVar6[1] = uVar3;
          iVar4 = puVar8[2];
          puVar6[2] = iVar4;
          if ((uint)puVar8[2] < 4) {
            puVar2 = puVar6 + 3;
            puVar9 = puVar8 + 3;
          }
          else {
            puVar9 = (undefined4 *)puVar8[4];
            puVar6[3] = puVar8[3];
            puVar2 = (undefined4 *)(*DAT_006869a0)(puVar8[3] << 2);
            iVar4 = puVar6[2];
            puVar6[4] = puVar2;
          }
          if (iVar4 != 0) {
            uVar5 = 0;
            do {
              puVar2[uVar5] = puVar9[uVar5];
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)puVar6[2]);
          }
          if (3 < (uint)puVar8[2]) {
            (*SUB_006869a4)(puVar8[4]);
          }
          puVar8 = puVar8 + 6;
          puVar6 = puVar6 + 6;
        } while (puVar8 != puVar7);
        puVar8 = (undefined4 *)*param_1;
      }
      (*SUB_006869a4)(puVar8);
    }
    param_1[2] = param_2;
    *param_1 = puVar1;
  }
  return;
}


// ==== 004fac9c  FUN_004fac9c  size=554

int FUN_004fac9c(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  iVar12 = param_1[4];
  iVar5 = iVar12;
  if (iVar12 == param_1[5]) {
    iVar5 = iVar12 << 1;
    if (iVar12 == 0) {
      iVar5 = 8;
    }
    FUN_004fabd0(param_1 + 3,iVar5);
    iVar5 = param_1[4];
  }
  iVar6 = param_1[3];
  *(int *)(iVar6 + iVar5 * 0x18) = param_2;
  iVar6 = iVar6 + iVar5 * 0x18;
  *(int *)(iVar6 + 4) = param_3;
  *(undefined4 *)(iVar6 + 8) = 0;
  iVar5 = *param_1 + param_2 * 0x40;
  param_1[4] = param_1[4] + 1;
  puVar1 = (uint *)(iVar5 + 0x10);
  uVar13 = *puVar1;
  if (uVar13 < 9) {
    *(int *)(iVar5 + uVar13 * 4 + 0x14) = iVar12;
  }
  else if (uVar13 == 9) {
    puVar2 = (undefined4 *)(*DAT_006869a0)(0x48);
    *puVar2 = *(undefined4 *)(iVar5 + 0x14);
    puVar2[1] = *(undefined4 *)(iVar5 + 0x18);
    puVar2[2] = *(undefined4 *)(iVar5 + 0x1c);
    puVar2[3] = *(undefined4 *)(iVar5 + 0x20);
    puVar2[4] = *(undefined4 *)(iVar5 + 0x24);
    puVar2[5] = *(undefined4 *)(iVar5 + 0x28);
    puVar2[6] = *(undefined4 *)(iVar5 + 0x2c);
    puVar2[7] = *(undefined4 *)(iVar5 + 0x30);
    puVar2[8] = *(undefined4 *)(iVar5 + 0x34);
    puVar2[9] = iVar12;
    *(undefined4 *)(iVar5 + 0x14) = 0x12;
    *(undefined4 **)(iVar5 + 0x18) = puVar2;
  }
  else {
    puVar3 = *(undefined8 **)(iVar5 + 0x18);
    puVar14 = puVar3;
    if (uVar13 == *(uint *)(iVar5 + 0x14)) {
      puVar14 = (undefined8 *)(*DAT_006869a0)(uVar13 << 3);
      uVar4 = *puVar1;
      if (uVar4 != 0) {
        if ((uVar4 < 4) ||
           ((puVar14 < (undefined8 *)((int)puVar3 + uVar4 * 4) &&
            (puVar3 < (undefined8 *)((int)puVar14 + uVar4 * 4))))) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar4 & 0xfffffffc;
          puVar8 = puVar3;
          uVar9 = uVar7;
          puVar11 = puVar14;
          do {
            uVar15 = *puVar8;
            uVar16 = puVar8[1];
            puVar8 = puVar8 + 2;
            uVar9 = uVar9 - 4;
            *puVar11 = uVar15;
            puVar11[1] = uVar16;
            puVar11 = puVar11 + 2;
          } while (uVar9 != 0);
          if (uVar4 == uVar7) goto LAB_004fad94;
        }
        iVar6 = uVar4 - uVar7;
        puVar2 = (undefined4 *)((int)puVar3 + uVar7 * 4);
        puVar10 = (undefined4 *)((int)puVar14 + uVar7 * 4);
        do {
          iVar6 = iVar6 + -1;
          *puVar10 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar6 != 0);
      }
LAB_004fad94:
      (*SUB_006869a4)(puVar3);
      *(uint *)(iVar5 + 0x14) = uVar13 << 1;
      uVar13 = *puVar1;
      *(undefined8 **)(iVar5 + 0x18) = puVar14;
    }
    *(int *)((int)puVar14 + uVar13 * 4) = iVar12;
  }
  *puVar1 = *puVar1 + 1;
  iVar5 = *param_1 + param_3 * 0x40;
  puVar1 = (uint *)(iVar5 + 0x10);
  uVar13 = *puVar1;
  if (uVar13 < 9) {
    *(int *)(iVar5 + uVar13 * 4 + 0x14) = iVar12;
    goto LAB_004fae7e;
  }
  if (uVar13 == 9) {
    puVar2 = (undefined4 *)(*DAT_006869a0)(0x48);
    *puVar2 = *(undefined4 *)(iVar5 + 0x14);
    puVar2[1] = *(undefined4 *)(iVar5 + 0x18);
    puVar2[2] = *(undefined4 *)(iVar5 + 0x1c);
    puVar2[3] = *(undefined4 *)(iVar5 + 0x20);
    puVar2[4] = *(undefined4 *)(iVar5 + 0x24);
    puVar2[5] = *(undefined4 *)(iVar5 + 0x28);
    puVar2[6] = *(undefined4 *)(iVar5 + 0x2c);
    puVar2[7] = *(undefined4 *)(iVar5 + 0x30);
    puVar2[8] = *(undefined4 *)(iVar5 + 0x34);
    puVar2[9] = iVar12;
    *(undefined4 *)(iVar5 + 0x14) = 0x12;
    *(undefined4 **)(iVar5 + 0x18) = puVar2;
    goto LAB_004fae7e;
  }
  puVar14 = *(undefined8 **)(iVar5 + 0x18);
  if (uVar13 != *(uint *)(iVar5 + 0x14)) {
    *(int *)((int)puVar14 + uVar13 * 4) = iVar12;
    goto LAB_004fae7e;
  }
  puVar3 = (undefined8 *)(*DAT_006869a0)(uVar13 << 3);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    if ((uVar4 < 4) ||
       ((puVar3 < (undefined8 *)((int)puVar14 + uVar4 * 4) &&
        (puVar14 < (undefined8 *)((int)puVar3 + uVar4 * 4))))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4 & 0xfffffffc;
      uVar9 = uVar7;
      puVar8 = puVar3;
      puVar11 = puVar14;
      do {
        uVar15 = *puVar11;
        uVar16 = puVar11[1];
        puVar11 = puVar11 + 2;
        uVar9 = uVar9 - 4;
        *puVar8 = uVar15;
        puVar8[1] = uVar16;
        puVar8 = puVar8 + 2;
      } while (uVar9 != 0);
      if (uVar4 == uVar7) goto LAB_004fae5c;
    }
    iVar6 = uVar4 - uVar7;
    puVar2 = (undefined4 *)((int)puVar14 + uVar7 * 4);
    puVar10 = (undefined4 *)((int)puVar3 + uVar7 * 4);
    do {
      iVar6 = iVar6 + -1;
      *puVar10 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar6 != 0);
  }
LAB_004fae5c:
  (*SUB_006869a4)(puVar14);
  *(uint *)(iVar5 + 0x14) = uVar13 << 1;
  *(undefined8 **)(iVar5 + 0x18) = puVar3;
  *(int *)((int)puVar3 + *puVar1 * 4) = iVar12;
LAB_004fae7e:
  *puVar1 = *puVar1 + 1;
  return iVar12;
}


// ==== 004faee0  FUN_004faee0  size=204

void FUN_004faee0(uint *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if (param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x40 + 0x13);
    puVar4 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar4 - 4) = iVar1;
    if (param_1[2] != 0) {
      puVar7 = (undefined8 *)*param_1;
      if (param_1[1] != 0) {
        puVar6 = puVar7 + param_1[1] * 8;
        puVar5 = puVar4;
        do {
          uVar8 = puVar7[1];
          *puVar5 = *puVar7;
          puVar5[1] = uVar8;
          uVar3 = *(uint *)(puVar7 + 2);
          *(uint *)(puVar5 + 2) = uVar3;
          if (*(uint *)(puVar7 + 2) < 10) {
            iVar2 = (int)puVar5 + 0x14;
            iVar1 = (int)puVar7 + 0x14;
          }
          else {
            iVar1 = *(int *)(puVar7 + 3);
            *(undefined4 *)((int)puVar5 + 0x14) = *(undefined4 *)((int)puVar7 + 0x14);
            iVar2 = (*DAT_006869a0)(*(int *)((int)puVar7 + 0x14) << 2);
            uVar3 = *(uint *)(puVar5 + 2);
            *(int *)(puVar5 + 3) = iVar2;
          }
          if (uVar3 != 0) {
            uVar3 = 0;
            do {
              *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar1 + uVar3 * 4);
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(uint *)(puVar5 + 2));
          }
          if (9 < *(uint *)(puVar7 + 2)) {
            (*SUB_006869a4)(*(undefined4 *)(puVar7 + 3));
          }
          puVar7 = puVar7 + 8;
          puVar5 = puVar5 + 8;
        } while (puVar7 != puVar6);
        puVar7 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar7 - 4));
    }
    param_1[2] = param_2;
    *param_1 = (uint)puVar4;
  }
  return;
}


// ==== 004fafb8  FUN_004fafb8  size=124

int FUN_004fafb8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uVar2 = param_3 * -0x34e54ce1 ^ param_2 * -0x72594cbd;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar3 != 0) {
    FUN_0057a3fc(uVar2,param_1[1]);
    piVar1 = (int *)(iVar3 + extraout_r1 * 8);
    do {
      iVar3 = piVar1[1];
      if ((((iVar3 != -1) && (*(uint *)(param_1[2] + iVar3 * 4) == uVar2)) &&
          (*(int *)(param_1[3] + iVar3 * 8) == param_2)) &&
         (*(int *)(param_1[3] + iVar3 * 8 + 4) == param_3)) {
        iVar3 = param_1[4] + iVar3 * 0x10;
        *(undefined4 *)(iVar3 + 0xc) = param_4;
        return iVar3;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}


// ==== 004fb034  FUN_004fb034  size=164

void FUN_004fb034(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int local_18;
  int iStack_14;
  
  uVar4 = param_3 * -0x34e54ce1 ^ param_2 * -0x72594cbd;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  local_18 = param_2;
  iStack_14 = param_3;
  piVar2 = (int *)FUN_004fb0e0(param_1,uVar4,&local_18);
  if (piVar2 == param_4) goto LAB_004fb0d2;
  piVar2[1] = param_4[1];
  puVar3 = (undefined8 *)*piVar2;
  if (param_4[1] == 0) {
    piVar2[2] = param_4[2];
    goto LAB_004fb0d2;
  }
  if ((uint)piVar2[2] < (uint)param_4[1]) {
    if (puVar3 != (undefined8 *)0x0) {
      (*SUB_006869a4)();
    }
LAB_004fb098:
    iVar5 = param_4[2];
    piVar2[2] = iVar5;
    puVar3 = (undefined8 *)(*DAT_006869a0)(iVar5 * 0xc);
    *piVar2 = (int)puVar3;
    iVar5 = param_4[1];
  }
  else {
    if (puVar3 == (undefined8 *)0x0) goto LAB_004fb098;
    piVar2[2] = param_4[2];
    iVar5 = param_4[1];
  }
  if (iVar5 != 0) {
    puVar6 = (undefined8 *)*param_4;
    iVar5 = iVar5 * 0xc;
    do {
      uVar7 = *puVar6;
      iVar5 = iVar5 + -0xc;
      puVar1 = puVar6 + 1;
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)puVar1;
      *puVar3 = uVar7;
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
    } while (iVar5 != 0);
  }
LAB_004fb0d2:
  piVar2[3] = param_5;
  return;
}


// ==== 004fb0e0  FUN_004fb0e0  size=420

int FUN_004fb0e0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint in_fpscr;
  float fVar12;
  undefined4 *puVar5;
  
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar10 = param_1[8];
    if (iVar10 == param_1[0xb]) {
      iVar1 = iVar10 << 1;
      if (iVar10 == 0) {
        iVar1 = 8;
      }
      FUN_004fb74c(param_1,iVar1);
    }
  }
  else {
    iVar10 = *(int *)(param_1[5] + iVar1 * 4 + -4);
    param_1[6] = iVar1 + -1;
  }
  *(undefined4 *)(param_1[2] + iVar10 * 4) = param_2;
  iVar1 = param_1[3];
  uVar6 = param_3[1];
  *(undefined4 *)(iVar1 + iVar10 * 8) = *param_3;
  *(undefined4 *)(iVar1 + iVar10 * 8 + 4) = uVar6;
  puVar2 = (undefined4 *)(param_1[4] + iVar10 * 0x10);
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = param_1[8];
  param_1[8] = iVar1 + 1U;
  if (iVar1 + 1U <= (uint)param_1[9]) {
    iVar1 = *param_1;
    FUN_0057a3fc(param_2,param_1[1]);
    puVar2 = (undefined4 *)(iVar1 + extraout_r1 * 8);
    do {
      puVar4 = puVar2;
      if (puVar4[1] == -1) {
        puVar4[1] = iVar10;
        return param_1[4] + iVar10 * 0x10;
      }
      puVar2 = (undefined4 *)*puVar4;
    } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    puVar2 = (undefined4 *)(*DAT_006869a0)(8);
    *puVar2 = 0;
    puVar2[1] = iVar10;
    *puVar4 = puVar2;
    goto LAB_004fb1c2;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    iVar9 = 0x17;
    if (iVar1 != 0) goto LAB_004fb1ec;
  }
  else {
    piVar8 = (int *)*param_1;
    iVar9 = *(int *)(&DAT_00107fa0 + (0x20 - LZCOUNT(iVar1)) * 8);
    if (piVar8 != (int *)0x0) {
      piVar11 = piVar8 + iVar1 * 2;
      do {
        piVar3 = (int *)*piVar8;
        while (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          (*SUB_006869a4)();
        }
        piVar8 = piVar8 + 2;
      } while (piVar8 != piVar11);
      iVar1 = *param_1;
LAB_004fb1ec:
      (*SUB_006869a4)(iVar1);
    }
  }
  param_1[1] = iVar9;
  puVar2 = (undefined4 *)(*DAT_006869a0)(iVar9 << 3);
  uVar7 = param_1[1];
  *param_1 = (int)puVar2;
  if ((uVar7 & 0x1fffffff) != 0) {
    puVar4 = puVar2;
    do {
      puVar5 = puVar4 + 2;
      *puVar4 = 0;
      puVar4[1] = 0xffffffff;
      puVar4 = puVar5;
    } while (puVar5 != puVar2 + uVar7 * 2);
    uVar7 = param_1[1];
  }
  fVar12 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = (uint)(0.0 < (float)param_1[10] * fVar12) * (int)((float)param_1[10] * fVar12);
  if (param_1[0xb] != 0) {
    uVar7 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + uVar7 * 4);
      if (iVar1 != 0) {
        iVar9 = *param_1;
        FUN_0057a3fc(iVar1,param_1[1]);
        puVar2 = (undefined4 *)(iVar9 + extraout_r1_00 * 8);
        do {
          puVar4 = puVar2;
          if (puVar4[1] == -1) {
            puVar4[1] = uVar7;
            goto LAB_004fb24a;
          }
          puVar2 = (undefined4 *)*puVar4;
        } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
        puVar2 = (undefined4 *)(*DAT_006869a0)(8);
        *puVar2 = 0;
        puVar2[1] = uVar7;
        *puVar4 = puVar2;
      }
LAB_004fb24a:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0xb]);
  }
LAB_004fb1c2:
  return param_1[4] + iVar10 * 0x10;
}


// ==== 004fb294  FUN_004fb294  size=50

void FUN_004fb294(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int local_18;
  int iStack_14;
  
  uVar2 = param_3 * -0x34e54ce1 ^ param_2 * -0x72594cbd;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  local_18 = param_2;
  iStack_14 = param_3;
  iVar1 = FUN_004fb0e0(param_1,uVar2,&local_18);
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  return;
}


// ==== 004fb2c8  FUN_004fb2c8  size=198

void FUN_004fb2c8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar5 = piVar3 + param_1[1] * 2;
    piVar4 = piVar3;
    do {
      if (piVar3[1] != -1) {
        do {
          while (iVar6 = piVar3[1], param_2 <= *(uint *)(param_1[4] + iVar6 * 0x10 + 0xc)) {
            do {
              piVar3 = (int *)*piVar3;
              while (piVar3 == (int *)0x0) {
                piVar4 = piVar4 + 2;
                piVar3 = piVar4;
                if (piVar4 == piVar5) {
                  return;
                }
              }
            } while (piVar3[1] == -1);
          }
          piVar3[1] = -1;
          *(undefined4 *)(param_1[2] + iVar6 * 4) = 0;
          if (*(int *)(param_1[4] + iVar6 * 0x10) != 0) {
            (*SUB_006869a4)();
          }
          iVar1 = param_1[6];
          if (iVar1 == param_1[7]) {
            iVar2 = iVar1 << 1;
            if (iVar1 == 0) {
              iVar2 = 8;
            }
            FUN_00408da0(param_1 + 5,iVar2);
            iVar1 = param_1[6];
          }
          *(int *)(param_1[5] + iVar1 * 4) = iVar6;
          param_1[6] = param_1[6] + 1;
          param_1[8] = param_1[8] + -1;
          do {
            piVar3 = (int *)*piVar3;
            while (piVar3 == (int *)0x0) {
              piVar4 = piVar4 + 2;
              piVar3 = piVar4;
              if (piVar4 == piVar5) {
                return;
              }
            }
          } while (piVar3[1] == -1);
        } while( true );
      }
      piVar3 = (int *)*piVar3;
    } while ((piVar3 != (int *)0x0) || (piVar3 = piVar4 + 2, piVar4 = piVar3, piVar3 != piVar5));
  }
  return;
}


// ==== 004fb398  FUN_004fb398  size=932

/* WARNING: Restarted to delay deadcode elimination for space: register */

bool FUN_004fb398(uint *param_1,int *param_2,uint param_3,uint param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  uint unaff_r6;
  int iVar23;
  int iVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  bool bVar29;
  bool bVar30;
  uint in_fpscr;
  float fVar31;
  float fVar32;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  float fVar34;
  undefined4 in_s7;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 in_s9;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined1 in_q3 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  uint local_50;
  int *local_48;
  
  param_5[1] = 0;
  uVar20 = param_2[1];
  bVar30 = param_3 <= uVar20;
  bVar29 = uVar20 == param_3;
  if (bVar30 && !bVar29) {
    bVar30 = param_4 <= uVar20;
    bVar29 = uVar20 == param_4;
    unaff_r6 = param_4;
  }
  if (!bVar30 || bVar29) {
    return false;
  }
  if (param_3 == unaff_r6) {
    return true;
  }
  if (param_2[4] != param_2[7]) {
    return false;
  }
  iVar8 = *param_2;
  iVar26 = param_2[3];
  iVar27 = param_2[6];
  if ((uint)param_6[2] < uVar20) {
    if (*param_6 != 0) {
      (*SUB_006869a4)();
    }
    iVar9 = (*DAT_006869a0)(uVar20 << 5);
    auVar6._12_4_ = 0;
    auVar6._0_12_ = extraout_var;
    in_q0 = auVar6 << 0x20;
    *param_6 = iVar9;
    param_6[1] = uVar20;
    param_6[2] = uVar20;
    in_s7 = extraout_s7;
    in_s9 = extraout_s9;
  }
  else {
    iVar9 = param_6[3];
    param_6[1] = uVar20;
    if (iVar9 != 0) goto LAB_004fb438;
    iVar9 = *param_6;
  }
  if (iVar9 != 0) {
    FUN_0057a3f4(iVar9,uVar20 << 5);
    auVar45._12_4_ = 0;
    auVar45._0_12_ = extraout_var_00;
    in_q0 = auVar45 << 0x20;
    in_s7 = extraout_s7_00;
    in_s9 = extraout_s9_00;
  }
  iVar9 = param_6[3] + 1;
  param_6[3] = iVar9;
LAB_004fb438:
  local_48 = param_6 + 3;
  pauVar11 = (undefined1 (*) [16])(*param_2 + unaff_r6 * 0x40 + 0x20);
  auVar6 = *pauVar11;
  auVar46._4_8_ = in_q0._8_8_;
  auVar46._0_4_ = in_s7;
  auVar46._12_4_ = 0;
  auVar33 = auVar46 << 0x20;
  auVar45 = FloatVectorSub(*pauVar11,*(undefined1 (*) [16])(iVar8 + param_3 * 0x40 + 0x20),2,0x20);
  iVar12 = *param_6;
  auVar45 = FloatVectorMult(auVar45,auVar45,2,0x20);
  piVar21 = (int *)(iVar12 + param_3 * 0x20);
  uVar44 = FloatVectorAdd(auVar45._8_8_,auVar45._0_8_,2);
  uVar44 = FloatVectorPairwiseAdd(uVar44,uVar44,2);
  uVar44 = CONCAT44((int)uVar44,(int)uVar44);
  auVar47._8_8_ = uVar44;
  auVar47._0_8_ = uVar44;
  auVar45 = FloatVectorCompareEqual(auVar47,0,2);
  uVar44 = VectorPairwiseMax(auVar45._8_8_,auVar45._0_8_,4,1);
  uVar44 = VectorPairwiseMax(uVar44,uVar44,4,1);
  if ((int)uVar44 == 0) {
    auVar45 = VectorReciprocalSquareRootEstimate(auVar47,1);
    auVar46 = FloatVectorMult(auVar47,auVar45,2,0x20);
    auVar46 = VectorReciprocalSquareRootStep(auVar46,auVar45);
    auVar45 = FloatVectorMult(auVar45,auVar46,2,0x20);
    auVar33 = FloatVectorMult(auVar47,auVar45,2,0x20);
  }
  uVar15 = 1;
  *piVar21 = 0;
  piVar21[3] = auVar33._0_4_;
  *(undefined1 *)(piVar21 + 7) = 1;
  piVar21[6] = iVar9;
  piVar21[4] = param_3;
  piVar21[1] = 0;
  piVar21[2] = 0;
  fVar34 = (float)param_1[1];
  uVar20 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar34) << 0x1d;
  if ((int)uVar20 < 0) {
    fVar34 = 0.0;
  }
  if (iVar12 != 0) {
    uVar15 = *param_1;
    local_50 = uVar15;
  }
  if (iVar12 != 0 && uVar15 != 0) {
    uVar15 = 0;
    do {
      fVar31 = auVar33._0_4_;
      auVar33._4_4_ = in_s7;
      auVar33._0_4_ = 0x7f7fffff;
      piVar28 = piVar21;
      do {
        while( true ) {
          uVar4 = (int)piVar28 - iVar12 >> 5;
          if (unaff_r6 == uVar4) {
            uVar20 = param_5[1];
            do {
              iVar8 = *param_6;
              if (uVar20 == param_5[2]) {
                iVar26 = uVar20 << 1;
                if (uVar20 == 0) {
                  iVar26 = 8;
                }
                FUN_0042f6ac(param_5,iVar26);
                uVar20 = param_5[1];
              }
              iVar8 = iVar8 + unaff_r6 * 0x20;
              puVar19 = (uint *)(iVar8 + 0x10);
              uVar13 = *(undefined4 *)(iVar8 + 0x14);
              uVar15 = *param_5;
              *(uint *)(uVar15 + uVar20 * 0xc) = *puVar19;
              iVar8 = uVar15 + uVar20 * 0xc;
              *(uint *)(iVar8 + 4) = unaff_r6;
              *(undefined4 *)(iVar8 + 8) = uVar13;
              uVar15 = param_5[1];
              uVar20 = uVar15 + 1;
              param_5[1] = uVar20;
              unaff_r6 = *puVar19;
            } while (unaff_r6 != param_3);
            if ((uVar20 != 0) && (0 < (int)uVar15)) {
              puVar10 = (undefined8 *)((int)*param_5 + uVar15 * 0xc);
              puVar7 = (undefined8 *)*param_5;
              do {
                puVar14 = (undefined8 *)((int)puVar7 + 0xc);
                uVar44 = *puVar10;
                uVar13 = *(undefined4 *)(puVar7 + 1);
                uVar43 = *puVar7;
                *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar10 + 1);
                *puVar7 = uVar44;
                *(undefined4 *)(puVar10 + 1) = uVar13;
                *puVar10 = uVar43;
                puVar10 = (undefined8 *)((int)puVar10 - 0xc);
                puVar7 = puVar14;
              } while (puVar14 < puVar10);
            }
            goto LAB_004fb4d2;
          }
          auVar35._4_12_ = in_q3._4_12_;
          auVar35._0_4_ = (float)piVar28[2];
          auVar36._12_4_ = in_q3._12_4_;
          auVar36._0_8_ = auVar35._0_8_;
          auVar36._8_4_ = (float)piVar28[3];
          in_q3._4_12_ = auVar36._4_12_;
          in_q3._0_4_ = auVar35._0_4_ + auVar36._8_4_;
          uVar1 = uVar20 & 0xfffffff;
          uVar2 = uVar1 | (uint)(in_q3._0_4_ < fVar31) << 0x1f |
                  (uint)(in_q3._0_4_ == fVar31) << 0x1e;
          uVar20 = uVar2 | (uint)(NAN(in_q3._0_4_) || NAN(fVar31)) << 0x1c;
          bVar5 = (byte)(uVar2 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar20 >> 0x1c) & 1)) break;
          iVar23 = *param_2 + uVar4 * 0x40;
          iVar16 = *(int *)(iVar23 + 0x34);
          piVar22 = piVar21;
          if (iVar16 != 1) {
            iVar23 = *(int *)(iVar23 + 0x30);
            iVar16 = iVar16 + -1;
            pfVar25 = (float *)(iVar27 + 4 + iVar23 * 4);
            do {
              iVar23 = iVar23 + 1;
              iVar24 = *(int *)(iVar26 + iVar23 * 4);
              piVar22 = (int *)(iVar12 + iVar24 * 0x20);
              if (piVar22[6] == iVar9) {
                auVar37._4_12_ = in_q3._4_12_;
                auVar37._0_4_ = (float)piVar28[2];
                auVar38._12_4_ = in_q3._12_4_;
                auVar38._0_8_ = auVar37._0_8_;
                auVar38._8_4_ = *pfVar25;
                auVar39._4_12_ = auVar38._4_12_;
                auVar39._0_4_ = auVar38._8_4_ + auVar37._0_4_;
                in_q3._0_8_ = auVar39._0_8_;
                in_q3._8_4_ = (float)piVar22[2];
                in_q3._12_4_ = auVar38._12_4_;
                uVar1 = uVar20 & 0xfffffff;
                uVar2 = uVar1 | (uint)(auVar39._0_4_ < in_q3._8_4_) << 0x1f;
                uVar20 = uVar2 | (uint)(NAN(auVar39._0_4_) || NAN(in_q3._8_4_)) << 0x1c;
                if (((byte)(uVar2 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) &&
                   (uVar1 = uVar1 | (uint)(auVar39._0_4_ < fVar34) << 0x1f |
                            (uint)(auVar39._0_4_ == fVar34) << 0x1e,
                   uVar20 = uVar1 | (uint)(NAN(auVar39._0_4_) || NAN(fVar34)) << 0x1c,
                   bVar5 = (byte)(uVar1 >> 0x18),
                   (bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar20 >> 0x1c) & 1))) {
                  if ((char)piVar22[7] != '\0') {
                    iVar24 = *piVar22;
                    piVar18 = (int *)piVar22[1];
                    if (iVar24 != 0) {
                      *(int **)(iVar24 + 4) = piVar18;
                    }
                    if (piVar18 != (int *)0x0) {
                      *piVar18 = iVar24;
                    }
                    if (piVar21 == piVar22) {
                      piVar21 = piVar18;
                    }
                  }
LAB_004fb5a0:
                  piVar22[4] = uVar4;
                  piVar22[5] = iVar23;
                  *(undefined1 *)(piVar22 + 7) = 1;
                  piVar22[2] = in_q3._0_4_;
                  puVar17 = (undefined4 *)piVar28[1];
                  piVar28[1] = (int)piVar22;
                  *piVar22 = (int)piVar28;
                  piVar22[1] = (int)puVar17;
                  if (puVar17 != (undefined4 *)0x0) {
                    *puVar17 = piVar22;
                  }
                }
              }
              else {
                piVar22[2] = 0;
                auVar40._4_8_ = in_q3._8_8_;
                auVar40._0_4_ = in_s9;
                auVar40._12_4_ = 0;
                auVar40 = auVar40 << 0x20;
                auVar45 = FloatVectorSub(auVar6,*(undefined1 (*) [16])(iVar8 + iVar24 * 0x40 + 0x20)
                                         ,2,0x20);
                auVar45 = FloatVectorMult(auVar45,auVar45,2,0x20);
                uVar44 = FloatVectorAdd(auVar45._8_8_,auVar45._0_8_,2);
                uVar44 = FloatVectorPairwiseAdd(uVar44,uVar44,2);
                uVar44 = CONCAT44((int)uVar44,(int)uVar44);
                auVar3._8_8_ = uVar44;
                auVar3._0_8_ = uVar44;
                auVar45 = FloatVectorCompareEqual(auVar3,0,2);
                uVar44 = VectorPairwiseMax(auVar45._8_8_,auVar45._0_8_,4,1);
                uVar44 = VectorPairwiseMax(uVar44,uVar44,4,1);
                if ((int)uVar44 == 0) {
                  auVar45 = VectorReciprocalSquareRootEstimate(auVar3,1);
                  auVar47 = FloatVectorMult(auVar3,auVar45,2,0x20);
                  auVar47 = VectorReciprocalSquareRootStep(auVar47,auVar45);
                  auVar45 = FloatVectorMult(auVar45,auVar47,2,0x20);
                  auVar40 = FloatVectorMult(auVar3,auVar45,2,0x20);
                }
                piVar22[6] = iVar9;
                piVar22[3] = auVar40._0_4_;
                *(undefined1 *)(piVar22 + 7) = 0;
                auVar41._4_12_ = auVar40._4_12_;
                auVar41._0_4_ = (float)piVar28[2];
                auVar42._12_4_ = auVar40._12_4_;
                auVar42._0_8_ = auVar41._0_8_;
                auVar42._8_4_ = *pfVar25;
                in_q3._4_12_ = auVar42._4_12_;
                in_q3._0_4_ = auVar42._8_4_ + auVar41._0_4_;
                uVar1 = uVar20 & 0xfffffff | (uint)(in_q3._0_4_ < fVar34) << 0x1f |
                        (uint)(in_q3._0_4_ == fVar34) << 0x1e;
                uVar20 = uVar1 | (uint)(NAN(in_q3._0_4_) || NAN(fVar34)) << 0x1c;
                bVar5 = (byte)(uVar1 >> 0x18);
                if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar20 >> 0x1c) & 1))
                goto LAB_004fb5a0;
              }
              pfVar25 = pfVar25 + 1;
              iVar16 = iVar16 + -1;
              piVar22 = piVar21;
            } while (iVar16 != 0);
          }
          iVar16 = *piVar28;
          piVar21 = (int *)piVar28[1];
          if (iVar16 != 0) {
            *(int **)(iVar16 + 4) = piVar21;
          }
          uVar15 = uVar15 + 1;
          if (piVar21 != (int *)0x0) {
            *piVar21 = iVar16;
          }
          *(undefined1 *)(piVar28 + 7) = 0;
          if (piVar22 != piVar28) {
            piVar21 = piVar22;
          }
          piVar28 = (int *)piVar28[1];
          if (piVar28 == (int *)0x0) goto LAB_004fb68e;
        }
        fVar32 = auVar33._0_4_;
        uVar20 = uVar1 | (uint)(fVar32 < in_q3._0_4_) << 0x1f |
                 (uint)(fVar32 == in_q3._0_4_) << 0x1e | (uint)(in_q3._0_4_ <= fVar32) << 0x1d;
        if ((int)uVar20 < 0) {
          in_q3._0_4_ = fVar32;
        }
        auVar33._0_8_ = in_q3._0_8_;
        piVar28 = (int *)piVar28[1];
      } while (piVar28 != (int *)0x0);
LAB_004fb68e:
    } while ((piVar21 != (int *)0x0) && (uVar15 < local_50));
  }
LAB_004fb4d2:
  *local_48 = *local_48 + 1;
  return param_5[1] != 0;
}


// ==== 004fb74c  FUN_004fb74c  size=256

void FUN_004fb74c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar1 = (*DAT_006869a0)(param_2 << 2);
  iVar2 = (*DAT_006869a0)(param_2 << 3);
  iVar3 = (*DAT_006869a0)(param_2 << 4);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0057a3f4(iVar1,param_2 << 2);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar6 = 0;
    }
    else {
      iVar9 = 0;
      iVar10 = 0;
      uVar11 = 0;
      do {
        *(undefined4 *)(iVar1 + iVar9) = *(undefined4 *)(*(int *)(param_1 + 8) + iVar9);
        if (*(int *)(*(int *)(param_1 + 8) + iVar9) != 0) {
          iVar8 = iVar3 + iVar9 * 4;
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar10 + 4);
          *(undefined4 *)(iVar2 + iVar10) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar10);
          *(undefined4 *)(iVar2 + iVar10 + 4) = uVar4;
          iVar5 = *(int *)(param_1 + 0x10);
          *(undefined4 *)(iVar3 + iVar9 * 4) = *(undefined4 *)(iVar5 + iVar9 * 4);
          iVar7 = iVar5 + iVar9 * 4;
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar7 + 8);
          uVar4 = *(undefined4 *)(iVar7 + 0xc);
          *(undefined4 *)(iVar5 + iVar9 * 4) = 0;
          *(undefined4 *)(iVar7 + 4) = 0;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(undefined4 *)(iVar8 + 0xc) = uVar4;
          if (*(int *)(*(int *)(param_1 + 0x10) + iVar9 * 4) != 0) {
            (*SUB_006869a4)();
          }
        }
        uVar6 = *(uint *)(param_1 + 0x2c);
        uVar11 = uVar11 + 1;
        iVar9 = iVar9 + 4;
        iVar10 = iVar10 + 8;
      } while (uVar11 < uVar6);
    }
    if (uVar6 < param_2) {
      FUN_0057a3f4(iVar1 + uVar6 * 4,(param_2 - uVar6) * 4);
    }
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 8));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0xc));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0x10));
  }
  *(uint *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}


// ==== 004fb860  FUN_004fb860  size=1272

void FUN_004fb860(int *param_1,undefined1 (*param_2) [16],uint param_3,float *param_4,int *param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  float fVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  undefined4 *puVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int local_94;
  undefined4 local_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *local_68;
  float local_64;
  float local_60;
  int local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  
  if ((uint)param_5[2] < param_3) {
    if (*param_5 != 0) {
      (*SUB_006869a4)();
    }
    iVar4 = (*DAT_006869a0)(param_3 << 2);
    param_5[2] = param_3;
    *param_5 = iVar4;
  }
  param_5[1] = param_3;
  auVar17._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar17._0_8_ = 0x80000000800000;
  auVar17 = ~*(undefined1 (*) [16])(auVar17 << 0x40 | auVar17);
  auVar18._8_8_ = 0x7f7fffff7f7fffff;
  auVar18._0_8_ = 0x7f7fffff7f7fffff;
  fVar16 = *param_4;
  if ((int)((uint)(*param_4 < 0.0) << 0x1f) < 0) {
    fVar16 = 0.0;
  }
  if ((fVar16 == 0.0) && (param_3 != 0)) {
    auVar18._8_8_ = 0x7f7fffff7f7fffff;
    auVar18._0_8_ = 0x7f7fffff7f7fffff;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x80000000800000;
    auVar17 = ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    pauVar5 = param_2;
    uVar8 = param_3;
    do {
      auVar3 = *pauVar5;
      auVar1 = *pauVar5;
      pauVar5 = pauVar5 + 1;
      uVar8 = uVar8 - 1;
      auVar17 = FloatVectorMax(auVar17,auVar1,2,0x20);
      auVar18 = FloatVectorMin(auVar18,auVar3,2,0x20);
    } while (uVar8 != 0);
  }
  auVar17 = FloatVectorSub(auVar17,auVar18,2,0x20);
  local_50 = auVar17._0_8_;
  uStack_48 = auVar17._8_8_;
  if (param_3 == 0) {
    local_94 = 0x17;
    fVar6 = param_4[1];
  }
  else {
    local_94 = *(int *)(&DAT_00107fa0 + (LZCOUNT(param_3) ^ 0x1fU) * 8);
    fVar6 = param_4[1];
  }
  if (fVar6 != 0.0) {
    fVar6 = param_4[2];
    if ((fVar6 != 1.4013e-45) && ((uint)((int)param_4[3] << (uint)(fVar16 <= 0.0)) < param_3)) {
      if (fVar6 == 0.0) {
        fVar6 = (float)FUN_005380c4();
      }
      uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar11 = param_1 + 3;
      local_88 = 0;
      local_78 = 0;
      if ((uint)param_1[5] < (uint)fVar6) {
        FUN_004fc5f8(piVar11,fVar6);
      }
      fVar13 = (float)param_1[4];
      if ((uint)fVar13 < (uint)fVar6) {
        iVar4 = (int)fVar6 - (int)fVar13;
        iVar14 = (int)fVar13 << 6;
        do {
          iVar12 = *piVar11;
          auVar3._8_4_ = uStack_80;
          auVar3._0_8_ = CONCAT44(uStack_84,local_88);
          auVar3._12_4_ = uStack_7c;
          iVar4 = iVar4 + -1;
          *(undefined ***)(iVar12 + iVar14) = &PTR_LAB_004fbdf4_1_0058f894;
          iVar12 = iVar12 + iVar14;
          iVar14 = iVar14 + 0x40;
          *(undefined4 *)(iVar12 + 0x1c) = local_78;
          *(undefined4 *)(iVar12 + 4) = 0;
          *(undefined4 *)(iVar12 + 8) = 0x3f800000;
          *(ulonglong *)(iVar12 + 0xc) = CONCAT44(uStack_84,local_88);
          *(longlong *)(iVar12 + 0x14) = auVar3._8_8_;
          *(undefined4 *)(iVar12 + 0x20) = 0;
          *(undefined4 *)(iVar12 + 0x24) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(iVar12 + 0x28) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(iVar12 + 0x2c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(iVar12 + 0x30) = 0;
          *(undefined4 *)(iVar12 + 0x34) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(iVar12 + 0x38) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(iVar12 + 0x3c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        } while (iVar4 != 0);
      }
      else if (fVar13 != fVar6) {
        iVar4 = (int)fVar13 * 0x40;
        do {
          iVar4 = iVar4 + -0x40;
          (*(code *)**(undefined4 **)(*piVar11 + iVar4))(*piVar11 + iVar4);
          fVar13 = (float)((int)fVar13 - 1);
        } while ((uint)fVar6 < (uint)fVar13);
      }
      param_1[4] = (int)fVar6;
      local_5c = 0;
      local_58 = 0;
      FUN_00537b00(auStack_54);
      iVar4 = (int)fVar6 - 1;
      uVar8 = FUN_00579998(iVar4 + param_3,fVar6);
      if (fVar6 != 0.0) {
        iVar12 = 0;
        iVar14 = 0;
        fVar13 = fVar6;
        do {
          iVar9 = *piVar11 + iVar12;
          uVar7 = param_3 - iVar14;
          if (uVar8 < param_3 - iVar14) {
            uVar7 = uVar8;
          }
          *(uint *)(iVar9 + 0x14) = uVar7 + iVar14;
          *(int *)(iVar9 + 0x30) = local_94;
          *(int **)(iVar9 + 0x18) = param_5;
          *(int **)(iVar9 + 4) = &local_5c;
          *(longlong *)(iVar9 + 0x20) = auVar17._0_8_;
          *(longlong *)(iVar9 + 0x28) = auVar17._8_8_;
          *(float *)(iVar9 + 0x1c) = fVar16;
          *(undefined1 (**) [16])(iVar9 + 0xc) = param_2;
          *(int *)(iVar9 + 0x10) = iVar14;
          FUN_0053844c(param_4[1]);
          iVar14 = iVar14 + uVar8;
          iVar12 = iVar12 + 0x40;
          fVar13 = (float)((int)fVar13 - 1);
        } while (fVar13 != 0.0);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&local_58);
        iVar14 = local_58 + 1;
        bVar2 = (bool)hasExclusiveAccess(&local_58);
      } while (!bVar2);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      local_58 = iVar14;
      if (0 < local_5c) {
        FUN_00537b3a(auStack_54);
        DataMemoryBarrier(0x1b);
        while (0 < local_5c) {
          FUN_00537b2c(auStack_54);
          DataMemoryBarrier(0x1b);
        }
        FUN_00537b42(auStack_54);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&local_58);
        bVar2 = (bool)hasExclusiveAccess(&local_58);
      } while (!bVar2);
      DataMemoryBarrier(0x1b);
      iVar14 = *piVar11;
      local_64 = 0.0;
      local_60 = fVar6;
      local_58 = local_58 + -1;
      local_68 = (undefined4 *)(*DAT_006869a0)((int)fVar6 * 0x2c);
      uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_88 = 0;
      local_78 = 0;
      uStack_74 = uStack_84;
      uStack_70 = uStack_80;
      uStack_6c = uStack_7c;
      if ((uint)local_60 < (uint)fVar6) {
        FUN_004fc704(&local_68,fVar6);
      }
      if ((uint)local_64 < (uint)fVar6) {
        iVar9 = (int)fVar6 - (int)local_64;
        iVar12 = (int)local_64 * 0x2c;
        do {
          iVar9 = iVar9 + -1;
          *(undefined ***)((int)local_68 + iVar12) = &PTR_FUN_0019220e_1_0058f8b4;
          *(undefined4 *)((int)local_68 + iVar12 + 4) = 0;
          *(undefined4 *)((int)local_68 + iVar12 + 8) = 0x3f800000;
          *(undefined4 *)((int)local_68 + iVar12 + 0xc) = local_88;
          *(uint *)((int)local_68 + iVar12 + 0x10) = uStack_84;
          *(undefined4 *)((int)local_68 + iVar12 + 0x14) = uStack_80;
          *(undefined4 *)((int)local_68 + iVar12 + 0x18) = uStack_7c;
          *(undefined4 *)((int)local_68 + iVar12 + 0x1c) = local_78;
          *(undefined4 *)((int)local_68 + iVar12 + 0x20) = uStack_74;
          *(undefined4 *)((int)local_68 + iVar12 + 0x24) = uStack_70;
          *(undefined4 *)((int)local_68 + iVar12 + 0x28) = uStack_6c;
          iVar12 = iVar12 + 0x2c;
        } while (iVar9 != 0);
      }
      else if (local_64 != fVar6) {
        iVar12 = (int)local_64 * 0x2c;
        fVar13 = local_64;
        do {
          iVar12 = iVar12 + -0x2c;
          (*(code *)**(undefined4 **)((int)local_68 + iVar12))((int)local_68 + iVar12);
          fVar13 = (float)((int)fVar13 - 1);
        } while ((uint)fVar6 < (uint)fVar13);
      }
      local_64 = fVar6;
      uVar8 = FUN_00579998(local_94 + iVar4,fVar6);
      if (fVar6 != 0.0) {
        iVar12 = 0;
        iVar9 = 0x14;
        fVar13 = fVar6;
        do {
          uVar7 = local_94 - iVar12;
          if (uVar8 < (uint)(local_94 - iVar12)) {
            uVar7 = uVar8;
          }
          *(int *)((int)local_68 + iVar9 + 4) = iVar12;
          *(uint *)((int)local_68 + iVar9 + 8) = uVar7 + iVar12;
          *(int **)((int)local_68 + iVar9 + -0x10) = &local_5c;
          *(int *)((int)local_68 + iVar9 + -8) = iVar14 + 0x34;
          iVar10 = *piVar11;
          *(int *)((int)local_68 + iVar9) = iVar4;
          *(int **)((int)local_68 + iVar9 + 0x10) = param_5;
          *(undefined1 (**) [16])((int)local_68 + iVar9 + 0xc) = param_2;
          *(int *)((int)local_68 + iVar9 + -4) = iVar10 + 0x40;
          *(float *)((int)local_68 + iVar9 + 0x14) = fVar16;
          FUN_0053844c(param_4[1],(int)local_68 + iVar9 + -0x14);
          iVar12 = iVar12 + uVar8;
          iVar9 = iVar9 + 0x2c;
          fVar13 = (float)((int)fVar13 - 1);
        } while (fVar13 != 0.0);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&local_58);
        iVar4 = local_58 + 1;
        bVar2 = (bool)hasExclusiveAccess(&local_58);
      } while (!bVar2);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      local_58 = iVar4;
      if (0 < local_5c) {
        FUN_00537b3a(auStack_54);
        DataMemoryBarrier(0x1b);
        while (0 < local_5c) {
          FUN_00537b2c(auStack_54);
          DataMemoryBarrier(0x1b);
        }
        FUN_00537b42(auStack_54);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&local_58);
        iVar4 = local_58 + -1;
        bVar2 = (bool)hasExclusiveAccess(&local_58);
      } while (!bVar2);
      DataMemoryBarrier(0x1b);
      local_58 = iVar4;
      if (local_68 != (undefined4 *)0x0) {
        if (local_64 != 0.0) {
          iVar4 = (int)local_64 * 0x2c;
          puVar15 = local_68;
          do {
            (**(code **)*puVar15)(puVar15);
            iVar4 = iVar4 + -0x2c;
            puVar15 = puVar15 + 0xb;
          } while (iVar4 != 0);
        }
        (*SUB_006869a4)(local_68);
      }
      if (fVar6 != 0.0) {
        fVar16 = 0.0;
        do {
          iVar4 = *piVar11 + (int)fVar16 * 0x40;
          iVar14 = *(int *)(iVar4 + 0x38);
          if (iVar14 != 0) {
            iVar12 = 0;
            do {
              iVar9 = *(int *)(iVar4 + 0x34);
              if (5 < *(uint *)(iVar9 + iVar12)) {
                (*SUB_006869a4)(*(undefined4 *)(iVar9 + iVar12 + 8));
              }
              *(undefined4 *)(iVar9 + iVar12) = 0;
              iVar14 = iVar14 + -1;
              iVar12 = iVar12 + 0x18;
            } while (iVar14 != 0);
          }
          fVar16 = (float)((int)fVar16 + 1);
        } while (fVar16 != fVar6);
      }
      FUN_00537ad0(auStack_54);
      return;
    }
  }
  local_88 = 0;
  uStack_84 = param_3;
  FUN_004fbe20(param_2,&local_88,fVar16,&local_50,local_94,param_1,param_5);
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    iVar14 = 0;
    do {
      iVar12 = *param_1;
      if (5 < *(uint *)(iVar12 + iVar14)) {
        (*SUB_006869a4)(*(undefined4 *)(iVar12 + iVar14 + 8));
      }
      *(undefined4 *)(iVar12 + iVar14) = 0;
      iVar4 = iVar4 + -1;
      iVar14 = iVar14 + 0x18;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 004fbe20  FUN_004fbe20  size=1302

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004fbe20(int param_1,uint *param_2,undefined4 param_3,undefined1 (*param_4) [16],
                 uint param_5,int *param_6,int *param_7)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  uint uVar12;
  int extraout_r1;
  int iVar13;
  int iVar14;
  int iVar15;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 in_q5 [16];
  undefined1 auVar36 [12];
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  auVar36 = in_q5._4_12_;
  iVar3 = *param_6;
  if ((uint)param_6[2] < param_5) {
    if (iVar3 != 0) {
      (*SUB_006869a4)();
    }
    iVar3 = (*DAT_006869a0)(param_5 * 0x18);
    auVar36 = in_q5._4_12_;
    param_6[2] = param_5;
    *param_6 = iVar3;
  }
  auVar38._4_12_ = auVar36;
  auVar38._0_4_ = param_3;
  param_6[1] = param_5;
  if (iVar3 != 0) {
    FUN_0057a3f4(iVar3,param_5 * 0x18);
  }
  fVar33 = auVar38._0_4_;
  uVar12 = in_fpscr & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e;
  uVar32 = uVar12 | (uint)NAN(fVar33) << 0x1c;
  bVar1 = (byte)(uVar12 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) {
    uVar12 = *param_2;
    if (uVar12 < param_2[1]) {
      auVar41._8_8_ = 0x40e00000;
      auVar41._0_8_ = 0x40a0000040400000;
      auVar41 = FloatVectorMult(*param_4,auVar41,2,0x20);
      uVar37 = FloatVectorAdd(auVar41._8_8_,auVar41._0_8_,2);
      uVar37 = FloatVectorPairwiseAdd(uVar37,uVar37,2);
      auVar39._4_12_ = auVar38._4_12_;
      auVar39._0_4_ = 1.0737418e+09 / (float)uVar37;
      do {
        pauVar5 = (undefined1 (*) [16])(param_1 + uVar12 * 0x10);
        auVar38 = *pauVar5;
        auVar42._8_8_ = 0x40e00000;
        auVar42._0_8_ = 0x40a0000040400000;
        auVar41 = FloatVectorMult(*pauVar5,auVar42,2,0x20);
        uVar37 = FloatVectorAdd(auVar41._8_8_,auVar41._0_8_,2);
        uVar37 = FloatVectorPairwiseAdd(uVar37,uVar37,2);
        fVar33 = auVar39._0_4_ * (float)uVar37;
        FUN_0057a3fc((uint)(0.0 < fVar33) * (int)fVar33,param_5);
        puVar29 = (uint *)(*param_6 + extraout_r1 * 0x18);
        uVar32 = *(uint *)(*param_6 + extraout_r1 * 0x18);
        if (uVar32 < 6) {
          uVar26 = uVar12;
          if (uVar32 != 0) {
            puVar9 = puVar29 + 1;
            goto LAB_004fbf60;
          }
LAB_004fbef4:
          puVar29[uVar32 + 1] = uVar12;
        }
        else {
          puVar9 = (uint *)puVar29[2];
LAB_004fbf60:
          uVar11 = 0;
          do {
            uVar26 = puVar9[uVar11];
            auVar41 = FloatVectorCompareEqual
                                (auVar38,*(undefined1 (*) [16])(param_1 + uVar26 * 0x10),2);
            uVar37 = VectorPairwiseMin(auVar41._8_8_,auVar41._0_8_,4,1);
            uVar37 = VectorPairwiseMin(uVar37,uVar37,4,1);
            if ((int)uVar37 != 0) {
              if (uVar26 != uVar12) goto LAB_004fbf02;
              break;
            }
            uVar11 = uVar11 + 1;
            uVar26 = uVar12;
          } while (uVar32 != uVar11);
          if (uVar32 < 5) goto LAB_004fbef4;
          if (uVar32 == 5) {
            puVar9 = (uint *)(*DAT_006869a0)(0x28);
            *puVar9 = puVar29[1];
            puVar9[1] = puVar29[2];
            puVar9[2] = puVar29[3];
            puVar9[3] = puVar29[4];
            puVar9[4] = puVar29[5];
            puVar9[5] = uVar12;
            puVar29[1] = 10;
            puVar29[2] = (uint)puVar9;
          }
          else {
            pauVar5 = (undefined1 (*) [16])puVar29[2];
            if (uVar32 == puVar29[1]) {
              puVar4 = (undefined8 *)(*DAT_006869a0)(uVar32 << 3);
              uVar11 = *puVar29;
              if (uVar11 != 0) {
                if ((uVar11 < 4) ||
                   ((puVar4 < *pauVar5 + uVar11 * 4 &&
                    (pauVar5 < (undefined1 (*) [16])((int)puVar4 + uVar11 * 4))))) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = uVar11 & 0xfffffffc;
                  pauVar10 = pauVar5;
                  uVar19 = uVar16;
                  puVar20 = puVar4;
                  do {
                    auVar38 = *pauVar10;
                    pauVar10 = pauVar10 + 1;
                    uVar19 = uVar19 - 4;
                    *puVar20 = auVar38._0_8_;
                    puVar20[1] = auVar38._8_8_;
                    puVar20 = puVar20 + 2;
                  } while (uVar19 != 0);
                  if (uVar11 == uVar16) goto LAB_004fc010;
                }
                iVar3 = uVar11 - uVar16;
                puVar18 = (undefined4 *)(*pauVar5 + uVar16 * 4);
                puVar21 = (undefined4 *)((int)puVar4 + uVar16 * 4);
                do {
                  iVar3 = iVar3 + -1;
                  *puVar21 = *puVar18;
                  puVar18 = puVar18 + 1;
                  puVar21 = puVar21 + 1;
                } while (iVar3 != 0);
              }
LAB_004fc010:
              (*SUB_006869a4)(pauVar5);
              puVar29[1] = uVar32 << 1;
              puVar29[2] = (uint)puVar4;
              *(uint *)((int)puVar4 + *puVar29 * 4) = uVar12;
            }
            else {
              *(uint *)(*pauVar5 + uVar32 * 4) = uVar12;
            }
          }
        }
        *puVar29 = *puVar29 + 1;
LAB_004fbf02:
        *(uint *)(*param_7 + uVar12 * 4) = uVar26;
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_2[1]);
    }
  }
  else {
    uVar12 = *param_2;
    if (uVar12 < param_2[1]) {
      auVar38 = FloatVectorAdd(auVar38,auVar38,2);
      fVar35 = fVar33 * fVar33;
      uVar37 = CONCAT44(auVar38._0_4_,auVar38._0_4_);
      auVar40._8_8_ = uVar37;
      auVar40._0_8_ = uVar37;
      auVar41 = VectorReciprocalEstimate(auVar40,1);
      auVar38 = VectorReciprocalStep(auVar40,auVar41);
      auVar38 = FloatVectorMult(auVar41,auVar38,2,0x20);
      do {
        pauVar5 = (undefined1 (*) [16])(param_1 + uVar12 * 0x10);
        auVar2._8_8_ = CONCAT44(fVar33,fVar33);
        auVar2._0_8_ = CONCAT44(fVar33,fVar33);
        auVar41 = *pauVar5;
        auVar39 = FloatVectorAdd(auVar2,*pauVar5,2);
        auVar42 = FloatVectorSub(*pauVar5,auVar2,2,0x20);
        auVar39 = FloatVectorMult(auVar38,auVar39,2,0x20);
        auVar42 = FloatVectorMult(auVar38,auVar42,2,0x20);
        auVar39 = FPToFixed(auVar39,0,0,3,0x20);
        auVar42 = FPToFixed(auVar42,0,0,3,0x20);
        iVar6 = auVar39._0_4_;
        iVar3 = auVar42._0_4_;
        uVar26 = uVar12;
        if (iVar3 <= iVar6) {
          iVar13 = auVar42._8_4_;
          iVar25 = auVar39._8_4_;
          iVar28 = param_6[1];
          iVar23 = *param_6;
          iVar14 = auVar42._4_4_;
          iVar15 = auVar39._4_4_;
          iVar8 = iVar3;
          do {
            bVar31 = SBORROW4(iVar14,iVar15);
            iVar7 = iVar14 - iVar15;
            bVar30 = iVar14 == iVar15;
            if (iVar14 <= iVar15) {
              bVar31 = SBORROW4(iVar13,iVar25);
              iVar7 = iVar13 - iVar25;
              bVar30 = iVar13 == iVar25;
            }
            if (bVar30 || iVar7 < 0 != bVar31) {
              iVar7 = iVar14;
              do {
                bVar30 = false;
                iVar27 = iVar13;
                do {
                  FUN_0057a3fc(iVar27 * 0x6626ddfd + iVar7 * -0x34e54ce1 + iVar8 * -0x72594cbd,
                               iVar28);
                  uVar26 = *(uint *)(iVar23 + extraout_r1_00 * 0x18);
                  iVar17 = iVar23 + extraout_r1_00 * 0x18;
                  puVar29 = *(uint **)(iVar17 + 8);
                  if (uVar26 < 6) {
                    puVar29 = (uint *)(iVar17 + 4);
                  }
                  for (; uVar26 != 0; uVar26 = uVar26 - 1) {
                    auVar40 = FloatVectorSub(*(undefined1 (*) [16])(param_1 + *puVar29 * 0x10),
                                             auVar41,2,0x20);
                    auVar40 = FloatVectorMult(auVar40,auVar40,2,0x20);
                    uVar37 = FloatVectorAdd(auVar40._8_8_,auVar40._0_8_,2);
                    uVar37 = FloatVectorPairwiseAdd(uVar37,uVar37,2);
                    fVar34 = (float)uVar37;
                    uVar32 = uVar32 & 0xfffffff | (uint)(fVar34 < fVar35) << 0x1f |
                             (uint)(fVar34 == fVar35) << 0x1e | (uint)(fVar35 <= fVar34) << 0x1d;
                    if ((int)uVar32 < 0) {
                      uVar26 = *puVar29;
                      if (bVar30) goto LAB_004fc17e;
                      goto LAB_004fc050;
                    }
                    puVar29 = puVar29 + 1;
                  }
                  bVar31 = iVar27 != iVar25;
                  bVar30 = iVar25 <= iVar27;
                  iVar27 = iVar27 + 1;
                } while (bVar31);
LAB_004fc17e:
                bVar30 = iVar7 != iVar15;
                iVar7 = iVar7 + 1;
              } while (bVar30);
            }
            bVar30 = iVar8 != iVar6;
            iVar8 = iVar8 + 1;
          } while (bVar30);
          uVar26 = uVar12;
          if (iVar3 <= iVar6) {
            iVar8 = auVar42._8_4_;
            iVar15 = auVar39._8_4_;
            iVar13 = auVar39._4_4_;
            iVar14 = auVar42._4_4_;
            do {
              bVar31 = SBORROW4(iVar14,iVar13);
              iVar23 = iVar14 - iVar13;
              bVar30 = iVar14 == iVar13;
              if (iVar14 <= iVar13) {
                bVar31 = SBORROW4(iVar8,iVar15);
                iVar23 = iVar8 - iVar15;
                bVar30 = iVar8 == iVar15;
              }
              if (bVar30 || iVar23 < 0 != bVar31) {
                iVar23 = iVar14;
                do {
                  iVar25 = iVar8;
                  do {
                    FUN_0057a3fc(iVar25 * 0x6626ddfd + iVar23 * -0x34e54ce1 + iVar3 * -0x72594cbd,
                                 param_5);
                    puVar29 = (uint *)(*param_6 + extraout_r1_01 * 0x18);
                    uVar26 = *(uint *)(*param_6 + extraout_r1_01 * 0x18);
                    if (uVar26 < 5) {
                      puVar29[uVar26 + 1] = uVar12;
                    }
                    else if (uVar26 == 5) {
                      puVar9 = (uint *)(*DAT_006869a0)(0x28);
                      *puVar9 = puVar29[1];
                      puVar9[1] = puVar29[2];
                      puVar9[2] = puVar29[3];
                      puVar9[3] = puVar29[4];
                      puVar9[4] = puVar29[5];
                      puVar9[5] = uVar12;
                      puVar29[1] = 10;
                      puVar29[2] = (uint)puVar9;
                    }
                    else {
                      pauVar5 = (undefined1 (*) [16])puVar29[2];
                      if (uVar26 == puVar29[1]) {
                        pauVar10 = (undefined1 (*) [16])(*DAT_006869a0)(uVar26 << 3);
                        uVar11 = *puVar29;
                        if (uVar11 != 0) {
                          if ((uVar11 < 4) ||
                             ((pauVar10 < (undefined1 (*) [16])(*pauVar5 + uVar11 * 4) &&
                              (pauVar5 < (undefined1 (*) [16])(*pauVar10 + uVar11 * 4))))) {
                            uVar16 = 0;
                          }
                          else {
                            uVar16 = uVar11 & 0xfffffffc;
                            uVar19 = uVar16;
                            pauVar22 = pauVar10;
                            pauVar24 = pauVar5;
                            do {
                              auVar41 = *pauVar24;
                              pauVar24 = pauVar24 + 1;
                              uVar19 = uVar19 - 4;
                              *(longlong *)*pauVar22 = auVar41._0_8_;
                              *(longlong *)(*pauVar22 + 8) = auVar41._8_8_;
                              pauVar22 = pauVar22 + 1;
                            } while (uVar19 != 0);
                            if (uVar11 == uVar16) goto LAB_004fc2e6;
                          }
                          iVar28 = uVar11 - uVar16;
                          puVar18 = (undefined4 *)(*pauVar5 + uVar16 * 4);
                          puVar21 = (undefined4 *)(*pauVar10 + uVar16 * 4);
                          do {
                            iVar28 = iVar28 + -1;
                            *puVar21 = *puVar18;
                            puVar18 = puVar18 + 1;
                            puVar21 = puVar21 + 1;
                          } while (iVar28 != 0);
                        }
LAB_004fc2e6:
                        (*SUB_006869a4)(pauVar5);
                        puVar29[1] = uVar26 << 1;
                        uVar26 = *puVar29;
                        puVar29[2] = (uint)pauVar10;
                        pauVar5 = pauVar10;
                      }
                      *(uint *)(*pauVar5 + uVar26 * 4) = uVar12;
                    }
                    bVar30 = iVar25 != iVar15;
                    *puVar29 = *puVar29 + 1;
                    iVar25 = iVar25 + 1;
                  } while (bVar30);
                  bVar30 = iVar23 != iVar13;
                  iVar23 = iVar23 + 1;
                } while (bVar30);
              }
              bVar30 = iVar3 != iVar6;
              uVar26 = uVar12;
              iVar3 = iVar3 + 1;
            } while (bVar30);
          }
        }
LAB_004fc050:
        *(uint *)(*param_7 + uVar12 * 4) = uVar26;
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_2[1]);
    }
  }
  return;
}


// ==== 004fc360  FUN_004fc360  size=520

void FUN_004fc360(int *param_1,int param_2,int param_3,uint *param_4,int param_5,float param_6,
                 int *param_7)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  
  uVar5 = *param_4;
  uVar1 = param_4[1];
  if (uVar5 < uVar1) {
    do {
      if (param_3 != 0) {
        iVar8 = 0;
        puVar16 = (uint *)(*param_1 + uVar5 * 0x18);
        puVar17 = puVar16 + 2;
        puVar18 = puVar16 + 1;
        do {
          iVar2 = *(int *)(param_2 + iVar8 * 0x40 + 0x34);
          uVar1 = *(uint *)(iVar2 + uVar5 * 0x18);
          if (uVar1 < 6) {
            if (uVar1 != 0) {
              iVar2 = iVar2 + uVar5 * 0x18 + 4;
              goto LAB_004fc406;
            }
          }
          else {
            iVar2 = *(int *)(iVar2 + uVar5 * 0x18 + 8);
LAB_004fc406:
            uVar12 = 0;
            do {
              puVar14 = (uint *)*puVar17;
              uVar13 = *puVar16;
              uVar15 = *(uint *)(iVar2 + uVar12 * 4);
              puVar3 = puVar14;
              if (uVar13 < 6) {
                puVar3 = puVar18;
              }
              if (uVar13 == 0) {
LAB_004fc46c:
                puVar16[uVar13 + 1] = uVar15;
              }
              else {
                uVar6 = 0;
                do {
                  auVar21 = FloatVectorSub(*(undefined1 (*) [16])(param_5 + puVar3[uVar6] * 0x10),
                                           *(undefined1 (*) [16])(param_5 + uVar15 * 0x10),2,0x20);
                  auVar21 = FloatVectorMult(auVar21,auVar21,2,0x20);
                  uVar20 = FloatVectorAdd(auVar21._8_8_,auVar21._0_8_,2);
                  uVar20 = FloatVectorPairwiseAdd(uVar20,uVar20,2);
                  if ((int)((uint)((float)uVar20 < param_6 * param_6) << 0x1f) < 0) {
                    *(uint *)(*param_7 + uVar15 * 4) = puVar3[uVar6];
                    goto joined_r0x004fc418;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar13 != uVar6);
                if (uVar13 < 5) goto LAB_004fc46c;
                if (uVar13 == 5) {
                  puVar3 = (uint *)(*DAT_006869a0)(0x28);
                  *puVar3 = *puVar18;
                  puVar3[1] = *puVar17;
                  puVar3[2] = puVar16[3];
                  puVar3[3] = puVar16[4];
                  puVar3[4] = puVar16[5];
                  puVar3[5] = uVar15;
                  *puVar17 = (uint)puVar3;
                  *puVar18 = 10;
                }
                else {
                  puVar3 = puVar14;
                  if (uVar13 == *puVar18) {
                    puVar3 = (uint *)(*DAT_006869a0)(uVar13 << 3);
                    uVar6 = *puVar16;
                    if (uVar6 != 0) {
                      if ((uVar6 < 4) || ((puVar3 < puVar14 + uVar6 && (puVar14 < puVar3 + uVar6))))
                      {
                        uVar7 = 0;
                      }
                      else {
                        uVar7 = uVar6 & 0xfffffffc;
                        uVar10 = uVar7;
                        puVar9 = puVar3;
                        puVar11 = puVar14;
                        do {
                          uVar20 = *(undefined8 *)puVar11;
                          uVar19 = *(undefined8 *)(puVar11 + 2);
                          puVar11 = puVar11 + 4;
                          uVar10 = uVar10 - 4;
                          *(undefined8 *)puVar9 = uVar20;
                          *(undefined8 *)(puVar9 + 2) = uVar19;
                          puVar9 = puVar9 + 4;
                        } while (uVar10 != 0);
                        if (uVar6 == uVar7) goto LAB_004fc514;
                      }
                      iVar4 = uVar6 - uVar7;
                      puVar9 = puVar14 + uVar7;
                      puVar11 = puVar3 + uVar7;
                      do {
                        iVar4 = iVar4 + -1;
                        *puVar11 = *puVar9;
                        puVar9 = puVar9 + 1;
                        puVar11 = puVar11 + 1;
                      } while (iVar4 != 0);
                    }
LAB_004fc514:
                    (*SUB_006869a4)(puVar14);
                    *puVar18 = uVar13 << 1;
                    *puVar17 = (uint)puVar3;
                    uVar13 = *puVar16;
                  }
                  puVar3[uVar13] = uVar15;
                }
              }
              *puVar16 = *puVar16 + 1;
joined_r0x004fc418:
              uVar12 = uVar12 + 1;
            } while (uVar12 != uVar1);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != param_3);
        uVar1 = param_4[1];
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return;
}


// ==== 004fc574  FUN_004fc574  size=64

void FUN_004fc574(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004fbdf4_1_0058f894;
  if (param_1[0xd] != 0) {
    (*SUB_006869a4)();
  }
  __wrap__ZdlPvSt11align_val_t(param_1,0x10);
  return;
}


// ==== 004fc5a8  FUN_004fc5a8  size=44

void FUN_004fc5a8(int param_1)

{
  FUN_004fbe20(*(undefined4 *)(param_1 + 0xc),param_1 + 0x10,*(undefined4 *)(param_1 + 0x1c),
               param_1 + 0x20,*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,
               *(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 004fc5d4  FUN_004fc5d4  size=34

void FUN_004fc5d4(int param_1)

{
  FUN_004fc360(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),param_1 + 0x18,*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24));
  return;
}


// ==== 004fc5f8  FUN_004fc5f8  size=250

void FUN_004fc5f8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 << 6);
    if (param_1[2] != 0) {
      iVar5 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar6 = 0;
        do {
          *(undefined **)(iVar1 + iVar6) = &DAT_0058f460;
          iVar4 = iVar5 + iVar6;
          iVar7 = iVar1 + iVar6;
          uVar3 = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar7 + 8) = uVar3;
          *(undefined ***)(iVar1 + iVar6) = &PTR_LAB_004fbdf4_1_0058f894;
          uVar8 = *(undefined8 *)(iVar4 + 0xc);
          uVar9 = *(undefined8 *)(iVar4 + 0x14);
          *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
          *(undefined8 *)(iVar7 + 0xc) = uVar8;
          *(undefined8 *)(iVar7 + 0x14) = uVar9;
          uVar8 = *(undefined8 *)(iVar4 + 0x28);
          *(undefined8 *)(iVar7 + 0x20) = *(undefined8 *)(iVar4 + 0x20);
          *(undefined8 *)(iVar7 + 0x28) = uVar8;
          *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar4 + 0x30);
          *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(iVar4 + 0x38);
          *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(iVar4 + 0x3c);
          if (*(int *)(iVar4 + 0x34) == 0) {
            *(undefined4 *)(iVar7 + 0x34) = 0;
          }
          else {
            __dest = (void *)(*DAT_006869a0)(*(int *)(iVar4 + 0x3c) * 0x18);
            *(void **)(iVar7 + 0x34) = __dest;
            memcpy(__dest,*(void **)(iVar4 + 0x34),*(int *)(iVar4 + 0x38) * 0x18);
          }
          (*(code *)**(undefined4 **)(iVar5 + iVar6))(iVar4);
          iVar6 = iVar6 + 0x40;
        } while (iVar2 * 0x40 - iVar6 != 0);
        iVar5 = *param_1;
      }
      (*SUB_006869a4)(iVar5);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 004fc704  FUN_004fc704  size=168

void FUN_004fc704(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)(*DAT_006869a0)(param_2 * 0x2c);
    if (param_1[2] != 0) {
      puVar5 = (undefined4 *)*param_1;
      if (param_1[1] != 0) {
        iVar4 = param_1[1] * 0x2c;
        puVar3 = puVar1;
        do {
          *puVar3 = &DAT_0058f460;
          uVar2 = puVar5[1];
          puVar3[2] = puVar5[2];
          *puVar3 = &PTR_FUN_0019220e_1_0058f8b4;
          puVar3[1] = uVar2;
          uVar6 = *(undefined8 *)(puVar5 + 7);
          uVar7 = *(undefined8 *)(puVar5 + 9);
          uVar8 = *(undefined8 *)(puVar5 + 5);
          *(undefined8 *)(puVar3 + 3) = *(undefined8 *)(puVar5 + 3);
          *(undefined8 *)(puVar3 + 5) = uVar8;
          *(undefined8 *)(puVar3 + 7) = uVar6;
          *(undefined8 *)(puVar3 + 9) = uVar7;
          (**(code **)*puVar5)(puVar5);
          puVar3 = puVar3 + 0xb;
          iVar4 = iVar4 + -0x2c;
          puVar5 = puVar5 + 0xb;
        } while (iVar4 != 0);
        puVar5 = (undefined4 *)*param_1;
      }
      (*SUB_006869a4)(puVar5);
    }
    param_1[2] = param_2;
    *param_1 = puVar1;
  }
  return;
}


// ==== 004fc7bc  FUN_004fc7bc  size=24

int * FUN_004fc7bc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_004fc868();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 004fc7d4  FUN_004fc7d4  size=16

void FUN_004fc7d4(undefined4 param_1,int *param_2)

{
  *(undefined1 *)(*param_2 + 0x24) = 0;
  FUN_004fc8bc();
  return;
}


// ==== 004fc7e4  FUN_004fc7e4  size=100

undefined4 * FUN_004fc7e4(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006dd9a8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006dd9a8), iVar1 != 0))
  {
    DAT_006dd9a4 = (undefined4 *)__wrap__Znwj(0x28);
    *(undefined4 *)((int)DAT_006dd9a4 + 0xd) = 0;
    *(undefined4 *)((int)DAT_006dd9a4 + 0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)DAT_006dd9a4 + 0x15) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)DAT_006dd9a4 + 0x19) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006dd9a4[8] = 0x3f800000;
    *DAT_006dd9a4 = 0;
    DAT_006dd9a4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006dd9a4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006dd9a4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined1 *)(DAT_006dd9a4 + 9) = 0;
    __cxa_atexit(0x4fc7bd,&DAT_006dd9a4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006dd9a8);
  }
  return &DAT_006dd9a4;
}


// ==== 004fc868  FUN_004fc868  size=84

int * FUN_004fc868(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[5];
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar4;
  }
  iVar4 = param_1[3];
  param_1[3] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar2 = param_1[1];
    iVar3 = iVar4;
    if (iVar2 != iVar4) {
      do {
        iVar2 = FUN_002d01d4(iVar2 + -0xd4);
      } while (iVar4 != iVar2);
      iVar3 = *param_1;
    }
    param_1[1] = iVar4;
    __wrap__ZdlPv(iVar3);
  }
  return param_1;
}


// ==== 004fc8bc  FUN_004fc8bc  size=366

void FUN_004fc8bc(undefined1 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int local_30;
  int local_2c;
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  
  if (param_2[6] != 0) {
    piVar1 = (int *)param_2[5];
    while (piVar1 != (int *)0x0) {
      iVar7 = *piVar1;
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar1[4]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar7;
    }
    iVar7 = param_2[4];
    param_2[5] = 0;
    if (iVar7 != 0) {
      iVar6 = 0;
      do {
        *(undefined4 *)(param_2[3] + iVar6 * 4) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar7 != iVar6);
    }
    param_2[6] = 0;
  }
  if (param_2 != param_3) {
    FUN_002d025c(param_2,*param_3,param_3[1]);
  }
  iVar6 = *param_2;
  iVar7 = param_2[1];
  local_1c = 0;
  local_24 = (char *)0x0;
  local_20 = (char *)0x0;
  if (iVar6 != iVar7) {
    do {
      FUN_004fcaa8(param_2,iVar6,&local_24);
      iVar6 = iVar6 + 0xd4;
      pcVar2 = local_24;
    } while (iVar7 != iVar6);
    for (; pcVar2 != local_20; pcVar2 = pcVar2 + 0x14) {
      if (*pcVar2 != '\0') {
        iVar6 = *param_2;
        for (iVar7 = param_2[1]; iVar7 != iVar6; iVar7 = FUN_002d01d4(iVar7 + -0xd4)) {
        }
        param_2[1] = iVar6;
        if (param_2[6] == 0) {
          uVar8 = 0;
        }
        else {
          piVar1 = (int *)param_2[5];
          while (piVar1 != (int *)0x0) {
            iVar7 = *piVar1;
            if ((*(byte *)(piVar1 + 2) & 1) != 0) {
              __wrap__ZdlPv(piVar1[4]);
            }
            __wrap__ZdlPv(piVar1);
            piVar1 = (int *)iVar7;
          }
          iVar7 = param_2[4];
          uVar8 = 0;
          param_2[5] = 0;
          if (iVar7 != 0) {
            iVar6 = 0;
            do {
              *(undefined4 *)(param_2[3] + iVar6 * 4) = 0;
              iVar6 = iVar6 + 1;
            } while (iVar7 != iVar6);
          }
          param_2[6] = 0;
        }
        goto LAB_004fc948;
      }
    }
  }
  uVar8 = 1;
LAB_004fc948:
  FUN_004fcf30(&local_30,&local_24);
  *param_1 = uVar8;
  FUN_004fcf30(param_1 + 4,&local_30);
  iVar7 = local_30;
  pcVar2 = local_24;
  pcVar3 = local_20;
  if (local_30 != 0) {
    for (; local_2c != iVar7; local_2c = local_2c + -0x14) {
      if ((*(byte *)(local_2c + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(local_2c + -4));
      }
    }
    local_2c = iVar7;
    __wrap__ZdlPv(local_30);
    pcVar2 = local_24;
    pcVar3 = local_20;
  }
  for (; pcVar4 = local_24, pcVar3 != local_24; pcVar3 = pcVar3 + -0x14) {
    local_24 = pcVar2;
    if ((pcVar3[-0xc] & 1U) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pcVar3 + -4));
    }
    pcVar2 = local_24;
    local_24 = pcVar4;
  }
  local_20 = local_24;
  pcVar5 = pcVar2;
  pcVar3 = local_24;
  if (pcVar2 != (char *)0x0) {
    for (; local_24 = pcVar5, pcVar3 != pcVar2; pcVar3 = pcVar3 + -0x14) {
      if ((pcVar3[-0xc] & 1U) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pcVar3 + -4));
      }
      pcVar5 = local_24;
      pcVar4 = local_24;
    }
    local_20 = pcVar2;
    __wrap__ZdlPv(pcVar4);
  }
  return;
}


// ==== 004fcaa8  FUN_004fcaa8  size=932

void FUN_004fcaa8(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulonglong *puVar4;
  uint uVar5;
  byte *pbVar6;
  size_t __n;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *local_a8;
  byte local_a4 [8];
  uint local_9c;
  ulonglong local_98;
  undefined4 local_90;
  ulonglong local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined4 local_70;
  ulonglong local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined4 local_40;
  uint local_38;
  uint local_34;
  ulonglong local_30;
  char *local_28;
  
  uVar5 = *(uint *)(param_2 + 4);
  if ((*param_2 & 1) == 0) {
    uVar5 = (uint)(*param_2 >> 1);
  }
  if (uVar5 == 0) {
    local_34 = 1;
    local_38 = local_38 & 0xffffff00;
    local_28 = (char *)__wrap__Znwj(0x20);
    puVar8 = *(uint **)(param_3 + 4);
    builtin_strncpy(local_28,"Node id is empty.",0x12);
    local_30 = 0x1100000021;
    if (puVar8 < *(uint **)(param_3 + 8)) {
      *puVar8 = local_38;
      puVar8[1] = local_34;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)(puVar8 + 2));
      *(uint **)(param_3 + 4) = puVar8 + 5;
    }
    else {
      FUN_004fcfe0(param_3,&local_38);
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    pbVar9 = *(byte **)(param_2 + 0x1c);
    local_a8 = *(byte **)(param_2 + 0x20);
    if (pbVar9 == local_a8) {
      return;
    }
  }
  else {
    local_48._0_4_ = param_2;
    func_0x004fd12c(&local_38,param_1 + 0xc,param_2,&DAT_0018baa8,&local_48,&local_58);
    if (*(int *)(local_38 + 0x14) != 0) {
      local_34 = 2;
      local_38 = CONCAT31(local_38._1_3_,1);
      std::__ndk1::operator+((char *)&local_30,"Node id conflict: ");
      puVar8 = *(uint **)(param_3 + 4);
      if (puVar8 < *(uint **)(param_3 + 8)) {
        *puVar8 = local_38;
        puVar8[1] = local_34;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar8 + 2));
        *(uint **)(param_3 + 4) = puVar8 + 5;
      }
      else {
        FUN_004fcfe0(param_3,&local_38);
      }
      if (((byte)local_30 & 1) == 0) {
        return;
      }
      __wrap__ZdlPv(local_28);
      return;
    }
    local_48 = CONCAT44(local_48._4_4_,param_2);
    func_0x004fd12c(&local_38,param_1 + 0xc,param_2,&DAT_0018baa8,&local_48,&local_58);
    *(byte **)(local_38 + 0x14) = param_2;
    pbVar9 = *(byte **)(param_2 + 0x1c);
    local_a8 = *(byte **)(param_2 + 0x20);
    if (pbVar9 == local_a8) {
      return;
    }
  }
  do {
    pbVar7 = *(byte **)(pbVar9 + 0x18);
    if (pbVar7 == (byte *)0x0) {
      *(byte **)(pbVar9 + 0x18) = param_2;
LAB_004fcc04:
      FUN_004fcaa8(param_1,pbVar9,param_3);
    }
    else {
      bVar1 = *pbVar7;
      bVar2 = *param_2;
      __n = *(size_t *)(pbVar7 + 4);
      uVar5 = *(uint *)(param_2 + 4);
      if ((bVar1 & 1) == 0) {
        __n = (size_t)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        uVar5 = (uint)(bVar2 >> 1);
      }
      if (__n == uVar5) {
        pbVar6 = *(byte **)(param_2 + 8);
        if ((bVar2 & 1) == 0) {
          pbVar6 = param_2 + 1;
        }
        if ((bVar1 & 1) == 0) {
          if (__n != 0) {
            uVar5 = (uint)(bVar1 >> 1);
            do {
              pbVar7 = pbVar7 + 1;
              if (*pbVar7 != *pbVar6) goto LAB_004fcc7c;
              pbVar6 = pbVar6 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        else if ((__n != 0) && (iVar3 = memcmp(*(void **)(pbVar7 + 8),pbVar6,__n), iVar3 != 0))
        goto LAB_004fcc7c;
        goto LAB_004fcc04;
      }
LAB_004fcc7c:
      local_34 = 3;
      local_38 = CONCAT31(local_38._1_3_,1);
      local_9c = local_9c & 0xffffff00;
      local_a4[1] = 0x43;
      local_a4[2] = 0x68;
      local_a4[3] = 0x69;
      local_a4[4] = 0x6c;
      local_a4[5] = 100;
      local_a4[6] = 0x20;
      local_a4[7] = 0x28;
      local_a4[0] = 0xe;
      pbVar7 = *(byte **)(pbVar9 + 8);
      if ((*pbVar9 & 1) == 0) {
        pbVar7 = pbVar9 + 1;
      }
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)local_a4,(uint)pbVar7);
      local_98 = *puVar4;
      local_90 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_98);
      local_88 = *puVar4;
      local_80 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      pbVar6 = *(byte **)(pbVar9 + 0x18);
      pbVar7 = *(byte **)(pbVar6 + 8);
      if ((*pbVar6 & 1) == 0) {
        pbVar7 = pbVar6 + 1;
      }
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_88,(uint)pbVar7);
      local_78 = *puVar4;
      local_70 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_78);
      local_68 = *puVar4;
      local_60 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_68);
      local_58 = *puVar4;
      local_50 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      pbVar7 = *(byte **)(param_2 + 8);
      if ((*param_2 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_58,(uint)pbVar7);
      local_48 = *puVar4;
      local_40 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_48);
      local_30 = *puVar4;
      local_28 = *(char **)(puVar4 + 1);
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar8 = *(uint **)(param_3 + 4);
      if (puVar8 < *(uint **)(param_3 + 8)) {
        *puVar8 = local_38;
        puVar8[1] = local_34;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar8 + 2));
        *(uint **)(param_3 + 4) = puVar8 + 5;
      }
      else {
        FUN_004fcfe0(param_3,&local_38);
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      if ((local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if ((local_78 & 1) != 0) {
        __wrap__ZdlPv(local_70);
      }
      if ((local_88 & 1) != 0) {
        __wrap__ZdlPv(local_80);
      }
      if ((local_98 & 1) != 0) {
        __wrap__ZdlPv(local_90);
      }
      if ((local_a4[0] & 1) != 0) {
        __wrap__ZdlPv(local_9c);
      }
    }
    pbVar9 = pbVar9 + 0xd4;
    if (pbVar9 == local_a8) {
      return;
    }
  } while( true );
}


// ==== 004fcf30  FUN_004fcf30  size=120

int * FUN_004fcf30(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0xccccccc < (uint)(iVar2 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    puVar1 = (undefined4 *)__wrap__Znwj();
    *param_1 = (int)puVar1;
    param_1[1] = (int)puVar1;
    param_1[2] = (int)(puVar1 + iVar2);
    puVar4 = (undefined4 *)param_2[1];
    for (puVar5 = (undefined4 *)*param_2; puVar5 != puVar4; puVar5 = puVar5 + 5) {
      uVar3 = puVar5[1];
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)(puVar1 + 2));
      puVar1 = puVar1 + 5;
    }
    param_1[1] = (int)puVar1;
  }
  return param_1;
}


// ==== 004fcfe0  FUN_004fcfe0  size=278

void FUN_004fcfe0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar1 * -0x33333333 + 1;
  if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar2 * -0x66666666)) {
    uVar7 = iVar2 * -0x66666666;
  }
  if (0x6666665 < (uint)(iVar2 * -0x33333333)) {
    uVar7 = 0xccccccc;
  }
  if (uVar7 == 0) {
    iVar2 = 0;
  }
  else {
    if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar7 * 0x14);
  }
  uVar3 = param_2[1];
  iVar5 = iVar2 + iVar1 * 4;
  *(undefined4 *)(iVar2 + iVar1 * 4) = *param_2;
  *(undefined4 *)(iVar5 + 4) = uVar3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar5 + 8));
  iVar1 = *param_1;
  iVar8 = param_1[1];
  iVar2 = iVar2 + uVar7 * 0x14;
  if (iVar8 == iVar1) {
    *param_1 = iVar5;
    param_1[1] = iVar5 + 0x14;
    param_1[2] = iVar2;
  }
  else {
    iVar6 = 0;
    do {
      iVar4 = iVar5 + iVar6;
      uVar3 = *(undefined4 *)(iVar8 + iVar6 + -0x10);
      *(undefined4 *)(iVar4 + -0x14) = *(undefined4 *)(iVar8 + iVar6 + -0x14);
      *(undefined4 *)(iVar4 + -0x10) = uVar3;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)(iVar4 + -0xc));
      iVar6 = iVar6 + -0x14;
    } while (iVar1 - iVar8 != iVar6);
    iVar1 = *param_1;
    iVar8 = param_1[1];
    *param_1 = iVar5 + iVar6;
    param_1[1] = iVar5 + 0x14;
    param_1[2] = iVar2;
    for (; iVar8 != iVar1; iVar8 = iVar8 + -0x14) {
      if ((*(byte *)(iVar8 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar8 + -4));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 004fd456  FUN_004fd456  size=172

void FUN_004fd456(int param_1,uint param_2)

{
  float extraout_r0;
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  uint uVar4;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    fVar3 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar3 / *(float *)(param_1 + 0x14));
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar2 < 3) ||
       (uVar1 = uVar2 - (uVar2 >> 1 & 0x55555555),
       uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333),
       1 < (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar4 = std::__ndk1::__next_prime(uVar4);
    }
    else if (1 < uVar4) {
      uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
    }
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (uVar2 <= param_2) {
      return;
    }
  }
  FUN_001958cc(param_1,param_2);
  return;
}


// ==== 004fd502  FUN_004fd502  size=88

undefined1 * FUN_004fd502(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(uint *)(param_1 + 4) = param_2;
  *param_1 = 0;
  iVar1 = param_2 << 4;
  if (param_2 != (param_2 & 0xfffffff)) {
    iVar1 = -1;
  }
  puVar2 = (undefined4 *)__wrap__Znaj(iVar1);
  if (param_2 != 0) {
    puVar3 = puVar2;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 4;
    } while (puVar3 != puVar2 + param_2 * 4);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 **)(param_1 + 8) = puVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0053aca4(param_1 + 0x14,1);
  FUN_0053ae2c(param_1 + 0x18);
  return param_1;
}


// ==== 004fd568  FUN_004fd568  size=168

int FUN_004fd568(int param_1)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  void *__ptr;
  
  iVar1 = param_1 + 0x14;
  while( true ) {
    FUN_0053ad24(iVar1);
    if (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0xc)) break;
    iVar2 = *(int *)(param_1 + 8);
    FUN_00579ee0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    iVar2 = iVar2 + extraout_r1 * 0x10;
    __ptr = *(void **)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    FUN_0053ad40(iVar1);
    if (DAT_006dd9ac != '\0') {
      __android_log_print(4,"MessageQueue","%p:GetNextMessage() : %s",param_1,__ptr);
    }
    if (__ptr == (void *)0x0) goto LAB_004fd5f0;
    __android_log_print(4,"MessageQueue","%p:~ovrMessageQueue: still on queue: %s",param_1,__ptr);
    free(__ptr);
  }
  FUN_0053ad40(iVar1);
LAB_004fd5f0:
  if (*(int *)(param_1 + 8) != 0) {
    __wrap__ZdaPv();
  }
  FUN_0053ae5a(param_1 + 0x18);
  FUN_0053ad08(iVar1);
  return param_1;
}


// ==== 004fd638  FUN_004fd638  size=102

undefined4 FUN_004fd638(int param_1)

{
  int extraout_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x14;
  FUN_0053ad24(iVar3);
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x10)) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_00579ee0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    iVar1 = iVar1 + extraout_r1 * 0x10;
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    FUN_0053ad40(iVar3);
    if (DAT_006dd9ac != '\0') {
      __android_log_print(4,"MessageQueue","%p:GetNextMessage() : %s",param_1,uVar2);
    }
    return uVar2;
  }
  FUN_0053ad40(iVar3);
  return 0;
}


// ==== 004fd6ac  FUN_004fd6ac  size=12

byte FUN_004fd6ac(byte *param_1)

{
  DataMemoryBarrier(0x1b);
  return *param_1 & 1;
}


// ==== 004fd6b8  FUN_004fd6b8  size=60

void FUN_004fd6b8(undefined1 *param_1)

{
  __android_log_print(4,"MessageQueue","%p:ovrMessageQueue shutdown",param_1);
  DataMemoryBarrier(0x1b);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  FUN_0053ad24(param_1 + 0x14);
  FUN_0053ae82(param_1 + 0x18);
  FUN_0053ad40(param_1 + 0x14);
  return;
}


// ==== 004fd6fc  FUN_004fd6fc  size=286

undefined4 FUN_004fd6fc(byte *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int extraout_r1;
  int iVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  DataMemoryBarrier(0x1b);
  if ((*param_1 & 1) == 0) {
    if (DAT_006dd9ac != '\0') {
      __android_log_print(4,"MessageQueue","%p:PostMessage( %s )",param_1,param_2);
    }
    pbVar3 = param_1 + 0x14;
    FUN_0053ad24(pbVar3);
    if (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < *(int *)(param_1 + 4)) {
      FUN_00579ee0(*(undefined4 *)(param_1 + 0x10));
      pcVar1 = strdup(param_2);
      *(char **)(*(int *)(param_1 + 8) + extraout_r1 * 0x10 + 8) = pcVar1;
      std::__ndk1::chrono::steady_clock::now();
      uVar4 = FUN_0057a138(local_20,uStack_1c,&DAT_000f4240,0);
      iVar2 = *(int *)(param_1 + 8);
      *(int *)(iVar2 + extraout_r1 * 0x10) = (int)uVar4;
      *(int *)(iVar2 + extraout_r1 * 0x10 + 4) = (int)((ulonglong)uVar4 >> 0x20);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      FUN_0053ae82(param_1 + 0x18);
      FUN_0053ad40(pbVar3);
      return 1;
    }
    FUN_0053ad40(pbVar3);
    if (param_3 != 0) {
      __android_log_print(4,"MessageQueue","ovrMessageQueue overflow");
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 < *(int *)(param_1 + 0x10)) {
        do {
          FUN_00579ee0(iVar2,*(undefined4 *)(param_1 + 4));
          __android_log_print(4,"MessageQueue","timestamp{%lld}, message{%s}");
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x10));
      }
                    /* WARNING: Subroutine does not return */
      __android_log_assert(&DAT_000a4f65,"MessageQueue","Message buffer overflowed");
    }
  }
  else {
    __android_log_print(4,"MessageQueue","%p:PostMessage( %s ) to shutdown queue",param_1,param_2);
  }
  return 0;
}


// ==== 004fd84c  FUN_004fd84c  size=6

void FUN_004fd84c(undefined4 param_1,undefined4 param_2)

{
  FUN_004fd6fc(param_1,param_2,1);
  return;
}


// ==== 004fd854  FUN_004fd854  size=112

void FUN_004fd854(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_1024 [4096];
  int local_24;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = (int)__stack_chk_guard;
  local_8 = param_3;
  local_4 = param_4;
  vsnprintf(acStack_1024,0x1000,param_2,&local_8);
  FUN_004fd6fc(param_1,acStack_1024,1);
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004fd8c8  FUN_004fd8c8  size=130

void FUN_004fd8c8(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_1028 [4096];
  int local_28;
  undefined4 local_4;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = (*(int *)(param_1 + 4) - *(int *)(param_1 + 0x10)) + *(int *)(param_1 + 0xc);
  local_4 = param_4;
  if (param_2 <= iVar1) {
    vsnprintf(acStack_1028,0x1000,param_3,&local_4);
    FUN_004fd6fc(param_1,acStack_1028,1);
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2 <= iVar1);
  }
  return;
}


// ==== 004fd950  FUN_004fd950  size=14

bool FUN_004fd950(int param_1)

{
  return *(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x10);
}


// ==== 004fd960  FUN_004fd960  size=114

void FUN_004fd960(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x14;
  FUN_0053ad24(iVar1);
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x10)) {
    FUN_0053ad40(iVar1);
    return;
  }
  if (DAT_006dd9ac != '\0') {
    __android_log_print(4,"MessageQueue","%p:SleepUntilMessage() : sleep",param_1);
  }
  FUN_0053ae7c(param_1 + 0x18,iVar1,0xffffffff);
  FUN_0053ad40(iVar1);
  if (DAT_006dd9ac == '\0') {
    return;
  }
  __android_log_print(4,"MessageQueue","%p:SleepUntilMessage() : awoke",param_1);
  return;
}


// ==== 004fd9dc  FUN_004fd9dc  size=294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fd9dc(int param_1,char *param_2,char *param_3,__gnuc_va_list param_4)

{
  size_t sVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  char cVar5;
  char acStack_320 [512];
  undefined1 auStack_120 [128];
  char local_a0 [128];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  sVar1 = strlen(param_2);
  sVar2 = sVar1;
  if (0 < (int)sVar1) {
    sVar2 = 1;
  }
  while (sVar3 = sVar1, 1 < (int)sVar3) {
    cVar5 = param_2[sVar3 - 1];
    sVar1 = sVar3 - 1;
    if ((cVar5 == '\\') || (cVar5 == '/')) goto LAB_004fda26;
  }
  cVar5 = param_2[sVar2 - 1];
  sVar3 = sVar2;
  sVar1 = sVar2 - 1;
LAB_004fda26:
  if (cVar5 == '\\' || cVar5 == '/') {
    sVar1 = sVar3;
  }
  iVar4 = 0;
  do {
    cVar5 = param_2[iVar4 + sVar1];
    if (cVar5 == '\0' || cVar5 == '.') goto LAB_004fda48;
    local_a0[iVar4] = cVar5;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x7f);
  iVar4 = 0x7f;
LAB_004fda48:
  local_a0[iVar4] = '\0';
  FUN_004fdb1c(auStack_120,0x80,*(undefined4 **)(iRam004fdb08 + 0x4fda52),&DAT_00088e09,
               **(undefined4 **)(iRam004fdb08 + 0x4fda52),local_a0);
  iVar4 = vsnprintf((char *)0x0,0,param_3,param_4);
  if (param_1 == 6) {
    vsnprintf(acStack_320,0x200,param_3,param_4);
                    /* WARNING: Subroutine does not return */
    __android_log_assert(&DAT_000a4f65,auStack_120,&DAT_0008c384,acStack_320);
  }
  if (iVar4 < 0x200) {
    __android_log_vprint(param_1,auStack_120,param_3,param_4);
  }
  else {
    __s = malloc(iVar4 + 1U);
    if (__s == (char *)0x0) {
      FUN_004fdb1c(0,0xffffffff);
      __android_log_write(5,auStack_120,acStack_320);
    }
    else {
      vsnprintf(__s,iVar4 + 1U,param_3,param_4);
      __android_log_write(param_1,auStack_120,__s);
      free(__s);
    }
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004fdb02  FUN_004fdb02  size=16

/* WARNING: Control flow encountered bad instruction data */

void FUN_004fdb02(void)

{
  int in_r3;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  if (in_r3 != 0) {
    VectorTableLookup(unaff_r7,unaff_r8,2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


// ==== 004fdb1c  FUN_004fdb1c  size=28

void FUN_004fdb1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __vsnprintf_chk(param_1,0x80,0,param_2,param_4,&stack0x00000000);
  return;
}


// ==== 004fdb38  FUN_004fdb38  size=36

void FUN_004fdb38(undefined4 param_1,undefined4 param_2)

{
  FUN_004fd9dc(4,param_1,param_2);
  return;
}


// ==== 004fdb5c  FUN_004fdb5c  size=36

void FUN_004fdb5c(undefined4 param_1,undefined4 param_2)

{
  FUN_004fd9dc(5,param_1,param_2);
  return;
}


// ==== 004fdb80  FUN_004fdb80  size=36

void FUN_004fdb80(undefined4 param_1,undefined4 param_2)

{
  FUN_004fd9dc(6,param_1,param_2);
  return;
}


// ==== 004fdba4  FUN_004fdba4  size=286

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fdba4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int local_d0 [2];
  code *local_c8 [8];
  byte local_a8;
  undefined4 local_a0;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_94 [80];
  uint local_44 [2];
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined1 auStack_38 [36];
  
  FUN_00500af4(auStack_38);
  FUN_005025f8(local_d0,0);
  pcVar1 = (char *)__wrap__Znwj(0x10);
  uStack_3c = SUB41(pcVar1,0);
  uStack_3b = (undefined2)((uint)pcVar1 >> 8);
  uStack_39 = (undefined1)((uint)pcVar1 >> 0x18);
  builtin_strncpy(pcVar1,"collectComments",0x10);
  local_44[1] = 0xf;
  local_44[0] = 0x11;
  uVar2 = FUN_00500ebc(auStack_38,local_44);
  FUN_005028b4(uVar2,local_d0);
  if ((local_44[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)));
  }
  FUN_005027f0(local_d0);
  FUN_005021c4(local_d0,0x40);
  local_44[1] = 0x694c6b63;
  uStack_3c = 0x6d;
  local_44[0] = 0x61747314;
  uStack_3b = 0x7469;
  uStack_39 = 0;
  uVar2 = FUN_00500ebc(auStack_38,local_44);
  FUN_005028b4(uVar2,local_d0);
  if ((local_44[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)));
  }
  FUN_005027f0(local_d0);
  FUN_004012d8(local_d0,param_1,8);
  uVar2 = FUN_00500ec4(auStack_38,local_d0,param_2,param_3);
  local_d0[0] = std::__ndk1::
                basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ::VTT;
  *(undefined4 *)
   ((int)local_d0 +
   *(int *)(std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _memchr;
  local_c8[0] = abort;
  if ((local_a8 & 1) != 0) {
    __wrap__ZdlPv(local_a0);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c8);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_d0);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_94);
  FUN_00500cf0(auStack_38);
  return uVar2;
}


// ==== 004fdd5c  FUN_004fdd5c  size=32

void FUN_004fdd5c(undefined4 param_1)

{
  undefined1 auStack_28 [24];
  
  FUN_00502154(auStack_28);
  FUN_005028b4(param_1,auStack_28);
  FUN_005027f0(auStack_28);
  return;
}


// ==== 004fdd8a  FUN_004fdd8a  size=26

undefined4 FUN_004fdd8a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00505878();
  if (iVar1 != 0) {
    uVar2 = FUN_00503fa8(param_1);
    return uVar2;
  }
  return param_2;
}


// ==== 004fdda8  FUN_004fdda8  size=26

undefined4 FUN_004fdda8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005058f8();
  if (iVar1 != 0) {
    uVar2 = FUN_00502af0(param_1);
    return uVar2;
  }
  return param_2;
}


// ==== 004fddc2  FUN_004fddc2  size=30

undefined4 FUN_004fddc2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005043a0();
  if (iVar1 != 0) {
    uVar2 = FUN_00503c88(param_1);
    return uVar2;
  }
  return param_3;
}


// ==== 004fdde0  FUN_004fdde0  size=26

undefined4 FUN_004fdde0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005043a0();
  if (iVar1 != 0) {
    uVar2 = FUN_00503e10(param_1);
    return uVar2;
  }
  return param_2;
}


// ==== 004fddfa  FUN_004fddfa  size=26

undefined4 FUN_004fddfa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005031a0();
  if (iVar1 != 0) {
    uVar2 = FUN_00502e28(param_1);
    return uVar2;
  }
  return param_2;
}


// ==== 004fde14  FUN_004fde14  size=30

undefined4 FUN_004fde14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005038d0();
  if (iVar1 != 0) {
    uVar2 = FUN_00503610(param_1);
    return uVar2;
  }
  return param_3;
}


// ==== 004fde32  FUN_004fde32  size=36

void FUN_004fde32(basic_string *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005058f8(param_2);
  if (iVar1 != 0) {
    FUN_00502c3c(param_1,param_2);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  return;
}


// ==== 004fde56  FUN_004fde56  size=26

undefined4 FUN_004fde56(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005035a8();
  if (iVar1 != 0) {
    uVar2 = FUN_00503238(param_1);
    return uVar2;
  }
  return param_2;
}


// ==== 004fde70  FUN_004fde70  size=12

void FUN_004fde70(undefined4 param_1,undefined4 param_2)

{
  FUN_004fde80(param_1,param_2,&DAT_000c6e64);
  return;
}


// ==== 004fde80  FUN_004fde80  size=486

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fde80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  uint local_f4 [2];
  undefined1 uStack_ec;
  undefined2 uStack_eb;
  undefined1 uStack_e9;
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [36];
  code *local_ac;
  code *local_a8 [8];
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  code *local_74 [4];
  undefined4 auStack_64 [16];
  
  local_ac = std::__ndk1::
             basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             vtable;
  local_74[0] = xrPathToString;
  *(undefined4 *)
   ((int)local_a8 +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            vtable + -0xc) + -4) = _xrGetActionStateBoolean;
  iVar1 = *(int *)(local_ac + -0xc);
  std::__ndk1::ios_base::init((void *)((int)local_a8 + iVar1 + -4));
  *(undefined4 *)((int)auStack_64 + iVar1) = 0;
  *(undefined4 *)((int)auStack_64 + iVar1 + 4) = 0xffffffff;
  local_ac = xrGetActionStateVector2f;
  local_74[0] = xrPathToString;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_78 = 0x10;
  local_a8[0] = abort;
  FUN_005077e8(auStack_d0);
  FUN_00502240(auStack_e8,"None");
  pcVar2 = (char *)__wrap__Znwj(0x10);
  uStack_ec = SUB41(pcVar2,0);
  uStack_eb = (undefined2)((uint)pcVar2 >> 8);
  uStack_e9 = (undefined1)((uint)pcVar2 >> 0x18);
  builtin_strncpy(pcVar2,"commentStyle",0xd);
  local_f4[1] = 0xc;
  local_f4[0] = 0x11;
  uVar3 = FUN_00500ebc(auStack_d0,local_f4);
  FUN_005028b4(uVar3,auStack_e8);
  if ((local_f4[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_e9,CONCAT21(uStack_eb,uStack_ec)));
  }
  FUN_005027f0(auStack_e8);
  FUN_00502240(auStack_e8,param_3);
  pcVar2 = (char *)__wrap__Znwj(0x10);
  uStack_ec = SUB41(pcVar2,0);
  uStack_eb = (undefined2)((uint)pcVar2 >> 8);
  uStack_e9 = (undefined1)((uint)pcVar2 >> 0x18);
  builtin_strncpy(pcVar2,"indentation",0xc);
  local_f4[1] = 0xb;
  local_f4[0] = 0x11;
  uVar3 = FUN_00500ebc(auStack_d0,local_f4);
  FUN_005028b4(uVar3,auStack_e8);
  if ((local_f4[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_e9,CONCAT21(uStack_eb,uStack_ec)));
  }
  FUN_005027f0(auStack_e8);
  FUN_005021c4(auStack_e8,6);
  local_f4[1] = 0x69736963;
  uStack_ec = 0x6f;
  local_f4[0] = 0x65727012;
  uStack_eb = 0x6e;
  uVar3 = FUN_00500ebc(auStack_d0,local_f4);
  FUN_005028b4(uVar3,auStack_e8);
  if ((local_f4[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_e9,CONCAT21(uStack_eb,uStack_ec)));
  }
  FUN_005027f0(auStack_e8);
  piVar4 = (int *)FUN_005079ac(auStack_d0);
  (**(code **)(*piVar4 + 8))(piVar4,param_2,&local_ac);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::flush();
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  (**(code **)(*piVar4 + 4))(piVar4);
  FUN_00507964(auStack_d0);
  local_ac = std::__ndk1::
             basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             VTT;
  *(undefined4 *)
   ((int)local_a8 +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc) + -4) = _xrGetActionStateFloat;
  local_a8[0] = abort;
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_74);
  return;
}


// ==== 004fe10c  FUN_004fe10c  size=184

bool FUN_004fe10c(char *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  FILE *__s;
  size_t local_24;
  void *local_20;
  
  uVar1 = FUN_005256e0();
  local_24 = 0;
  local_20 = (void *)0x0;
  iVar2 = FUN_005257a0(uVar1,param_2,param_3,param_3 << 2,param_4,2,&local_20,&local_24,0,0x5a,0);
  if (iVar2 == 0) {
    __s = fopen(param_1,"wb");
    if (__s == (FILE *)0x0) {
      __android_log_print(5,"OVR_TurboJpeg","WriteJpeg failed to write to %s",param_1);
      putchar(10);
    }
    else {
      fwrite(local_20,local_24,1,__s);
      fclose(__s);
      FUN_005256d4(local_20);
      FUN_00525660(uVar1);
    }
    return __s != (FILE *)0x0;
  }
  uVar1 = FUN_00525654();
  __android_log_print(5,"OVR_TurboJpeg","tjCompress2 returned %s for %s",uVar1,param_1);
  putchar(10);
  return false;
}


