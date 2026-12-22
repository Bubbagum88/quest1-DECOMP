// module-slam part 60 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009cfc00  FUN_009cfc00  [none]
//   009d16f4  FUN_009d16f4  [none]
//   009d31e8  FUN_009d31e8  [none]
//   009d3320  FUN_009d3320  [none]
//   009d36dc  FUN_009d36dc  [none]
//   009d370c  FUN_009d370c  [none]
//   009d3728  FUN_009d3728  [none]
//   009d3738  FUN_009d3738  [none]
//   009d3780  FUN_009d3780  [none]
//   009d378c  FUN_009d378c  [none]
//   009d3a44  FUN_009d3a44  [none]
//   009d3d18  FUN_009d3d18  [none]
//   009d3f8c  FUN_009d3f8c  [none]
//   009d43cc  FUN_009d43cc  [none]
//   009d43fc  FUN_009d43fc  [none]
//   009d4418  FUN_009d4418  [none]
//   009d4428  FUN_009d4428  [none]
//   009d4470  FUN_009d4470  [none]
//   009d447c  FUN_009d447c  [none]
//   009d4724  FUN_009d4724  [none]
//   009d4754  FUN_009d4754  [none]
//   009d4770  FUN_009d4770  [none]
//   009d4780  FUN_009d4780  [none]
//   009d47c8  FUN_009d47c8  [none]
//   009d47d4  FUN_009d47d4  [none]
//   009d4a9c  FUN_009d4a9c  [none]
//   009d4fa8  FUN_009d4fa8  [none]
//   009d5228  FUN_009d5228  [none]
//   009d53d0  FUN_009d53d0  [none]
//   009d5678  FUN_009d5678  [none]
//   009d56a8  FUN_009d56a8  [none]
//   009d56c4  FUN_009d56c4  [none]
//   009d56d4  FUN_009d56d4  [none]
//   009d571c  FUN_009d571c  [none]
//   009d5728  FUN_009d5728  [none]

// ==== 009cfc00  FUN_009cfc00  size=6896

void FUN_009cfc00(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  long *plVar10;
  char *pcVar11;
  ulong uVar12;
  code *pcVar13;
  uint *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint *puVar17;
  int *piVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  uint *puVar29;
  int *piVar30;
  undefined8 local_b8;
  long local_b0;
  uint local_a8;
  uint local_a4;
  undefined *local_a0;
  undefined8 local_98;
  long lStack_90;
  undefined **local_80;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar27 = *param_1;
  lVar28 = param_1[1];
  cVar6 = **(char **)(lVar27 + 0x10);
  cVar7 = **(char **)(lVar28 + 0x10);
  if (*(char *)(param_2 + 0xb8) == '\0') {
    local_a4 = 0;
    lVar25 = **(long **)(lVar27 + 0x20);
    lVar21 = (*(long **)(lVar27 + 0x20))[1];
    if (0 < (int)((ulong)(lVar21 - lVar25) >> 5)) {
      uVar12 = 0;
      do {
        local_a8 = 0;
        lVar25 = **(long **)(lVar28 + 0x28);
        if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5)) {
          do {
            pcVar11 = *(char **)(param_2 + 0x10);
            if (*pcVar11 == '\0' || (int)local_a8 <= (int)uVar12) {
              lVar27 = (long)(int)uVar12;
              plVar10 = (long *)(**(long **)(*param_1 + 0x20) + lVar27 * 0x20);
              piVar26 = (int *)*plVar10;
              piVar16 = (int *)plVar10[1];
              if (piVar26 != piVar16) {
                plVar2 = (long *)(lVar25 + (long)(int)local_a8 * 0x20);
                piVar30 = (int *)*plVar2;
                piVar18 = (int *)plVar2[1];
                if (piVar30 != piVar18) {
                  lVar25 = (long)piVar16 - (long)piVar26;
                  lVar28 = (long)piVar18 - (long)piVar30;
                  if (lVar25 == 0x10) {
                    if (lVar28 == 0x10) {
                      if (*piVar26 != *piVar30) {
LAB_009cfff4:
                        uVar19 = lVar28 >> 4;
                        piVar16 = piVar30;
                        do {
                          uVar23 = uVar19 >> 1;
                          piVar30 = piVar16 + uVar23 * 4 + 4;
                          uVar19 = uVar19 + ~uVar23;
                          if (*piVar26 <= piVar16[uVar23 * 4]) {
                            piVar30 = piVar16;
                            uVar19 = uVar23;
                          }
                          piVar16 = piVar30;
                        } while (uVar19 != 0);
                        goto LAB_009d0020;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0314;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cff24:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d0314;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cff24;
LAB_009d0314:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cfde4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d039c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cfde4;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d039c;
LAB_009cfde4:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_009cfff4;
LAB_009d0020:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_009cfe14;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d03fc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d009c:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d03fc;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d009c;
LAB_009d03fc:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d04b8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d0484:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d04b8;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0484;
LAB_009d04b8:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cfe00:
                    FUN_009d31e8(param_2 + 0x38,&local_b8,piVar26,piVar30,&local_a4,&local_a8);
                  }
                  else if (lVar28 == 0x10) {
                    if (lVar25 != 0) {
                      uVar19 = lVar25 >> 4;
                      piVar18 = piVar26;
                      do {
                        uVar23 = uVar19 >> 1;
                        piVar26 = piVar18 + uVar23 * 4 + 4;
                        uVar19 = uVar19 + ~uVar23;
                        if (*piVar30 <= piVar18[uVar23 * 4]) {
                          piVar26 = piVar18;
                          uVar19 = uVar23;
                        }
                        piVar18 = piVar26;
                      } while (uVar19 != 0);
                    }
                    if ((piVar26 != piVar16) && (*piVar26 == *piVar30)) {
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d04fc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cffe4:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d04fc;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cffe4;
LAB_009d04fc:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d05b8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d0584:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d05b8;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0584;
LAB_009d05b8:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_009cfe00;
                    }
                  }
                  else {
                    uVar22 = 0;
                    uVar12 = 0;
                    bVar9 = false;
                    do {
                      while( true ) {
                        iVar3 = *(int *)((long)piVar30 +
                                        (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                        (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while( true ) {
                          if (iVar3 <= *(int *)((long)piVar26 + uVar19)) break;
                          uVar4 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar4;
                          uVar19 = uVar19 + 0x10;
                          if ((long)piVar16 - (long)piVar26 >> 4 == (long)(int)uVar4)
                          goto LAB_009cfe14;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_009cfe14;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d01b8;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009d0184:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_009d01b8;
                        }
                        else {
                          puVar14 = *(uint **)(lVar27 + 8);
                          lVar27 = (long)puVar14 - (long)puVar17;
                          if (lVar27 != 0) {
                            uVar23 = lVar27 >> 4;
                            puVar29 = puVar17;
                            do {
                              uVar24 = uVar23 >> 1;
                              puVar17 = puVar29 + uVar24 * 4 + 4;
                              uVar23 = uVar23 + ~uVar24;
                              if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                puVar17 = puVar29;
                                uVar23 = uVar24;
                              }
                              puVar29 = puVar17;
                            } while (uVar23 != 0);
                          }
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0184;
LAB_009d01b8:
                          puVar15 = (undefined8 *)FUN_009b6afc();
                        }
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0274;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d0240:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d0274;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar23 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar24 = uVar23 >> 1;
                            puVar17 = puVar29 + uVar24 * 4 + 4;
                            uVar23 = uVar23 + ~uVar24;
                            if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                              puVar17 = puVar29;
                              uVar23 = uVar24;
                            }
                            puVar29 = puVar17;
                          } while (uVar23 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0240;
LAB_009d0274:
                        lVar27 = FUN_009b6afc();
                      }
                      local_b8 = lVar27;
                      FUN_009d31e8(param_2 + 0x38,&local_b8,*plVar10 + uVar19 + 8,
                                   *plVar2 + (long)(int)uVar22 * 0x10 + 8,&local_a4,&local_a8);
                      piVar16 = (int *)plVar10[1];
                      piVar26 = (int *)*plVar10;
                      uVar4 = (int)uVar12 + 1;
                      uVar12 = (ulong)uVar4;
                      if ((long)(int)uVar4 == (long)piVar16 - (long)piVar26 >> 4) break;
                      piVar18 = (int *)plVar2[1];
                      piVar30 = (int *)*plVar2;
                      uVar22 = uVar22 + 1;
                      bVar9 = true;
                    } while ((long)(int)uVar22 != (long)piVar18 - (long)piVar30 >> 4);
                  }
                }
              }
            }
LAB_009cfe14:
            uVar12 = (ulong)local_a4;
            local_a8 = local_a8 + 1;
            lVar28 = param_1[1];
            lVar25 = **(long **)(lVar28 + 0x28);
          } while ((int)local_a8 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5));
          lVar27 = *param_1;
        }
        local_a4 = (int)uVar12 + 1;
        uVar12 = (ulong)local_a4;
        lVar25 = **(long **)(lVar27 + 0x20);
        lVar21 = (*(long **)(lVar27 + 0x20))[1];
      } while ((int)local_a4 < (int)((ulong)(lVar21 - lVar25) >> 5));
    }
    if ((cVar6 != '\0') && (local_a4 = 0, 0 < (int)((ulong)(lVar21 - lVar25) >> 5))) {
      do {
        local_a8 = 0;
        lVar25 = **(long **)(lVar28 + 0x28);
        if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5)) {
          do {
            pcVar11 = *(char **)(param_2 + 0x10);
            if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
              lVar27 = (long)(int)local_a4;
              plVar10 = (long *)(**(long **)(*param_1 + 0x28) + lVar27 * 0x20);
              puVar17 = (uint *)*plVar10;
              puVar14 = (uint *)plVar10[1];
              if (puVar17 != puVar14) {
                plVar2 = (long *)(lVar25 + (long)(int)local_a8 * 0x20);
                puVar29 = (uint *)*plVar2;
                puVar20 = (uint *)plVar2[1];
                if (puVar29 != puVar20) {
                  lVar25 = (long)puVar14 - (long)puVar17;
                  lVar28 = (long)puVar20 - (long)puVar29;
                  if (lVar25 == 0x10) {
                    if (lVar28 == 0x10) {
                      if (*puVar17 == *puVar29) {
                        if (*puVar17 == local_a4) goto LAB_009d06c0;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0b84;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009d07d4:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_009d0b84;
                        }
                        else {
                          puVar14 = *(uint **)(lVar27 + 8);
                          lVar27 = (long)puVar14 - (long)puVar17;
                          if (lVar27 != 0) {
                            uVar12 = lVar27 >> 4;
                            puVar29 = puVar17;
                            do {
                              uVar19 = uVar12 >> 1;
                              puVar17 = puVar29 + uVar19 * 4 + 4;
                              uVar12 = uVar12 + ~uVar19;
                              if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                puVar17 = puVar29;
                                uVar12 = uVar19;
                              }
                              puVar29 = puVar17;
                            } while (uVar12 != 0);
                          }
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d07d4;
LAB_009d0b84:
                          lVar27 = FUN_009b6afc();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_009d06ac;
                      }
LAB_009d08ac:
                      uVar12 = lVar28 >> 4;
                      puVar14 = puVar29;
                      do {
                        uVar19 = uVar12 >> 1;
                        puVar29 = puVar14 + uVar19 * 4 + 4;
                        uVar12 = uVar12 + ~uVar19;
                        if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                          puVar29 = puVar14;
                          uVar12 = uVar19;
                        }
                        puVar14 = puVar29;
                      } while (uVar12 != 0);
                    }
                    else if (lVar28 != 0) goto LAB_009d08ac;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_009d06c0;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0694;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_009d095c:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_009d0694;
                    }
                    else {
                      puVar14 = *(uint **)(lVar27 + 8);
                      lVar27 = (long)puVar14 - (long)puVar17;
                      if (lVar27 != 0) {
                        uVar12 = lVar27 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d095c;
LAB_009d0694:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_009d0970:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_009d0ab8;
                            puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                (long)(int)local_a4 * 0x20);
                            lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                            if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                              puVar14 = *(uint **)(lVar27 + 8);
                              lVar27 = (long)puVar14 - (long)puVar17;
                              if (lVar27 != 0) {
                                uVar23 = lVar27 >> 4;
                                puVar29 = puVar17;
                                do {
                                  uVar24 = uVar23 >> 1;
                                  puVar17 = puVar29 + uVar24 * 4 + 4;
                                  uVar23 = uVar23 + ~uVar24;
                                  if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                    puVar17 = puVar29;
                                    uVar23 = uVar24;
                                  }
                                  puVar29 = puVar17;
                                } while (uVar23 != 0);
                              }
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0a44;
                              goto LAB_009d0a78;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x009d0a58;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_009d06c0;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_009d06c0;
                    }
                    if (lVar25 != 0) {
                      uVar12 = lVar25 >> 4;
                      puVar20 = puVar17;
                      do {
                        uVar19 = uVar12 >> 1;
                        puVar17 = puVar20 + uVar19 * 4 + 4;
                        uVar12 = uVar12 + ~uVar19;
                        if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                          puVar17 = puVar20;
                          uVar12 = uVar19;
                        }
                        puVar20 = puVar17;
                      } while (uVar12 != 0);
                    }
                    if (((puVar17 == puVar14) || (*puVar17 == local_a4)) || (*puVar17 != *puVar29))
                    goto LAB_009d06c0;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d0b40;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_009d089c:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_009d0b40;
                    }
                    else {
                      puVar29 = *(uint **)(lVar27 + 8);
                      lVar27 = (long)puVar29 - (long)puVar14;
                      if (lVar27 != 0) {
                        uVar12 = lVar27 >> 4;
                        puVar20 = puVar14;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar14 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                            puVar14 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar14;
                        } while (uVar12 != 0);
                      }
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d089c;
LAB_009d0b40:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_009d06ac:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_009d06c0:
            local_a8 = local_a8 + 1;
            lVar28 = param_1[1];
            lVar25 = **(long **)(lVar28 + 0x28);
          } while ((int)local_a8 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5));
          lVar27 = *param_1;
        }
        local_a4 = local_a4 + 1;
      } while ((int)local_a4 <
               (int)((ulong)((*(long **)(lVar27 + 0x20))[1] - **(long **)(lVar27 + 0x20)) >> 5));
    }
    if (cVar7 != '\0') {
      local_a4 = 0;
      lVar25 = **(long **)(lVar27 + 0x20);
      lVar21 = (*(long **)(lVar27 + 0x20))[1];
      if (0 < (int)((ulong)(lVar21 - lVar25) >> 5)) {
        do {
          local_a8 = 0;
          if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5))
          {
            do {
              pcVar11 = *(char **)(param_2 + 0x10);
              if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
                lVar27 = (long)(int)local_a4;
                plVar10 = (long *)(**(long **)(*param_1 + 0x20) + lVar27 * 0x20);
                puVar17 = (uint *)*plVar10;
                puVar14 = (uint *)plVar10[1];
                if (puVar17 != puVar14) {
                  plVar2 = (long *)(**(long **)(lVar28 + 0x20) + (long)(int)local_a8 * 0x20);
                  puVar29 = (uint *)*plVar2;
                  puVar20 = (uint *)plVar2[1];
                  if (puVar29 != puVar20) {
                    lVar25 = (long)puVar14 - (long)puVar17;
                    lVar28 = (long)puVar20 - (long)puVar29;
                    if (lVar25 == 0x10) {
                      if (lVar28 == 0x10) {
                        if (*puVar17 == *puVar29) {
                          if (*puVar17 == local_a8) goto LAB_009d0c4c;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1118;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009d0d68:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009d1118;
                          }
                          else {
                            puVar14 = *(uint **)(lVar27 + 8);
                            lVar27 = (long)puVar14 - (long)puVar17;
                            if (lVar27 != 0) {
                              uVar12 = lVar27 >> 4;
                              puVar29 = puVar17;
                              do {
                                uVar19 = uVar12 >> 1;
                                puVar17 = puVar29 + uVar19 * 4 + 4;
                                uVar12 = uVar12 + ~uVar19;
                                if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                  puVar17 = puVar29;
                                  uVar12 = uVar19;
                                }
                                puVar29 = puVar17;
                              } while (uVar12 != 0);
                            }
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0d68;
LAB_009d1118:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009d0c38;
                        }
LAB_009d0e40:
                        uVar12 = lVar28 >> 4;
                        puVar14 = puVar29;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar29 = puVar14 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                            puVar29 = puVar14;
                            uVar12 = uVar19;
                          }
                          puVar14 = puVar29;
                        } while (uVar12 != 0);
                      }
                      else if (lVar28 != 0) goto LAB_009d0e40;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_009d0c4c;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0c20;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d0ef0:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d0c20;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar17 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d0ef0;
LAB_009d0c20:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_009d0f04:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_009d104c;
                              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                  (long)(int)local_a4 * 0x20);
                              lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                              if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                                puVar14 = *(uint **)(lVar27 + 8);
                                lVar27 = (long)puVar14 - (long)puVar17;
                                if (lVar27 != 0) {
                                  uVar23 = lVar27 >> 4;
                                  puVar29 = puVar17;
                                  do {
                                    uVar24 = uVar23 >> 1;
                                    puVar17 = puVar29 + uVar24 * 4 + 4;
                                    uVar23 = uVar23 + ~uVar24;
                                    if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                      puVar17 = puVar29;
                                      uVar23 = uVar24;
                                    }
                                    puVar29 = puVar17;
                                  } while (uVar23 != 0);
                                }
                                if ((puVar17 != puVar14) && (*puVar17 == local_a8))
                                goto LAB_009d0fd8;
                                goto LAB_009d100c;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009d0fec;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_009d0c4c;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009d0c4c;
                      }
                      if (lVar25 != 0) {
                        uVar12 = lVar25 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if (((puVar17 == puVar14) || (*puVar17 != *puVar29)) || (*puVar29 == local_a8)
                         ) goto LAB_009d0c4c;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d10d4;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009d0e30:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009d10d4;
                      }
                      else {
                        puVar29 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar29 - (long)puVar14;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar14;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar14 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar14 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar14;
                          } while (uVar12 != 0);
                        }
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d0e30;
LAB_009d10d4:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009d0c38:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009d0c4c:
              local_a8 = local_a8 + 1;
              lVar28 = param_1[1];
            } while ((int)local_a8 <
                     (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5
                          ));
            lVar27 = *param_1;
          }
          local_a4 = local_a4 + 1;
          lVar25 = **(long **)(lVar27 + 0x20);
          lVar21 = (*(long **)(lVar27 + 0x20))[1];
        } while ((int)local_a4 < (int)((ulong)(lVar21 - lVar25) >> 5));
      }
      if ((cVar6 != '\0') && (local_a4 = 0, 0 < (int)((ulong)(lVar21 - lVar25) >> 5))) {
        do {
          local_a8 = 0;
          if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5))
          {
            do {
              pcVar11 = *(char **)(param_2 + 0x10);
              if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
                lVar27 = (long)(int)local_a4;
                plVar10 = (long *)(**(long **)(*param_1 + 0x28) + lVar27 * 0x20);
                puVar17 = (uint *)*plVar10;
                puVar14 = (uint *)plVar10[1];
                if (puVar17 != puVar14) {
                  plVar2 = (long *)(**(long **)(lVar28 + 0x20) + (long)(int)local_a8 * 0x20);
                  puVar29 = (uint *)*plVar2;
                  puVar20 = (uint *)plVar2[1];
                  if (puVar29 != puVar20) {
                    lVar25 = (long)puVar14 - (long)puVar17;
                    lVar28 = (long)puVar20 - (long)puVar29;
                    if (lVar25 == 0x10) {
                      if (lVar28 == 0x10) {
                        uVar22 = *puVar17;
                        if (uVar22 == *puVar29) {
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_009d11d8;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d16c4;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009d12fc:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009d16c4;
                          }
                          else {
                            puVar14 = *(uint **)(lVar27 + 8);
                            lVar27 = (long)puVar14 - (long)puVar17;
                            if (lVar27 != 0) {
                              uVar12 = lVar27 >> 4;
                              puVar29 = puVar17;
                              do {
                                uVar19 = uVar12 >> 1;
                                puVar17 = puVar29 + uVar19 * 4 + 4;
                                uVar12 = uVar12 + ~uVar19;
                                if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                  puVar17 = puVar29;
                                  uVar12 = uVar19;
                                }
                                puVar29 = puVar17;
                              } while (uVar12 != 0);
                            }
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d12fc;
LAB_009d16c4:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009d11c4;
                        }
LAB_009d13dc:
                        uVar12 = lVar28 >> 4;
                        puVar14 = puVar29;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar29 = puVar14 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                            puVar29 = puVar14;
                            uVar12 = uVar19;
                          }
                          puVar14 = puVar29;
                        } while (uVar12 != 0);
                      }
                      else if (lVar28 != 0) goto LAB_009d13dc;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_009d11d8;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d11ac;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1494:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d11ac;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar17 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1494;
LAB_009d11ac:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_009d14a8:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_009d15f8;
                              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                  (long)(int)local_a4 * 0x20);
                              lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                              if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                                puVar14 = *(uint **)(lVar27 + 8);
                                lVar27 = (long)puVar14 - (long)puVar17;
                                if (lVar27 != 0) {
                                  uVar23 = lVar27 >> 4;
                                  puVar29 = puVar17;
                                  do {
                                    uVar24 = uVar23 >> 1;
                                    puVar17 = puVar29 + uVar24 * 4 + 4;
                                    uVar23 = uVar23 + ~uVar24;
                                    if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                      puVar17 = puVar29;
                                      uVar23 = uVar24;
                                    }
                                    puVar29 = puVar17;
                                  } while (uVar23 != 0);
                                }
                                if ((puVar17 != puVar14) && (*puVar17 == local_a8))
                                goto LAB_009d1584;
                                goto LAB_009d15b8;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009d1598;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_009d11d8;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009d11d8;
                      }
                      if (lVar25 != 0) {
                        uVar12 = lVar25 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if ((((puVar17 == puVar14) || (*puVar29 == local_a8)) ||
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_009d11d8;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d1680;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009d13cc:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009d1680;
                      }
                      else {
                        puVar29 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar29 - (long)puVar14;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar14;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar14 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar14 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar14;
                          } while (uVar12 != 0);
                        }
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d13cc;
LAB_009d1680:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009d11c4:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009d11d8:
              local_a8 = local_a8 + 1;
              lVar28 = param_1[1];
            } while ((int)local_a8 <
                     (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5
                          ));
            lVar27 = *param_1;
          }
          local_a4 = local_a4 + 1;
        } while ((int)local_a4 <
                 (int)((ulong)((*(long **)(lVar27 + 0x20))[1] - **(long **)(lVar27 + 0x20)) >> 5));
      }
    }
  }
  local_b8._0_2_ = CONCAT11(cVar7,cVar6);
  piVar26 = (int *)param_1[2];
  local_b0 = param_2;
  if (piVar26 == (int *)0x0) {
    FUN_009d447c(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_0199b658 + 0x10;
      do {
        puVar15 = (undefined8 *)((long)piVar26 + lVar27);
        local_98 = local_b8;
        plVar10 = (long *)*puVar15;
        *puVar15 = 0;
        local_a0 = puVar1;
        lStack_90 = local_b0;
        local_80 = &local_a0;
        if (puVar15 + -4 == plVar10) {
          pcVar13 = *(code **)(*plVar10 + 0x20);
LAB_009cfccc:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_009cfccc;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 009cfd08 to 009cfd0b has its CatchHandler @ 009d16f0 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_009cfd3c:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_009cfd3c;
        }
        piVar26 = (int *)param_1[2];
        if (*piVar26 <= lVar28) break;
        lVar27 = lVar27 + 0x30;
        lVar28 = lVar28 + 1;
      } while( true );
    }
    FUN_009b4958(piVar26);
  }
  *(undefined1 *)(param_2 + 0xb8) = 1;
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d0a58:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d0a78;
  }
LAB_009d0a44:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d0a78:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d0ab8:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d06c0;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d06c0;
  goto LAB_009d0970;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d0fec:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d100c;
  }
LAB_009d0fd8:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d100c:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d104c:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d0c4c;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d0c4c;
  goto LAB_009d0f04;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d1598:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d15b8;
  }
LAB_009d1584:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d15b8:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d15f8:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d11d8;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d11d8;
  goto LAB_009d14a8;
}


// ==== 009d16f4  FUN_009d16f4  size=6896

void FUN_009d16f4(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  long *plVar10;
  char *pcVar11;
  ulong uVar12;
  code *pcVar13;
  uint *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint *puVar17;
  int *piVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  uint *puVar29;
  int *piVar30;
  undefined8 local_b8;
  long local_b0;
  uint local_a8;
  uint local_a4;
  undefined *local_a0;
  undefined8 local_98;
  long lStack_90;
  undefined **local_80;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar27 = *param_1;
  lVar28 = param_1[1];
  cVar6 = **(char **)(lVar27 + 0x10);
  cVar7 = **(char **)(lVar28 + 0x10);
  if (*(char *)(param_2 + 0xb8) == '\0') {
    local_a4 = 0;
    lVar25 = **(long **)(lVar27 + 0x20);
    lVar21 = (*(long **)(lVar27 + 0x20))[1];
    if (0 < (int)((ulong)(lVar21 - lVar25) >> 5)) {
      uVar12 = 0;
      do {
        local_a8 = 0;
        lVar25 = **(long **)(lVar28 + 0x28);
        if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5)) {
          do {
            pcVar11 = *(char **)(param_2 + 0x10);
            if (*pcVar11 == '\0' || (int)local_a8 <= (int)uVar12) {
              lVar27 = (long)(int)uVar12;
              plVar10 = (long *)(**(long **)(*param_1 + 0x20) + lVar27 * 0x20);
              piVar26 = (int *)*plVar10;
              piVar16 = (int *)plVar10[1];
              if (piVar26 != piVar16) {
                plVar2 = (long *)(lVar25 + (long)(int)local_a8 * 0x20);
                piVar30 = (int *)*plVar2;
                piVar18 = (int *)plVar2[1];
                if (piVar30 != piVar18) {
                  lVar25 = (long)piVar16 - (long)piVar26;
                  lVar28 = (long)piVar18 - (long)piVar30;
                  if (lVar25 == 0x10) {
                    if (lVar28 == 0x10) {
                      if (*piVar26 != *piVar30) {
LAB_009d1ae8:
                        uVar19 = lVar28 >> 4;
                        piVar16 = piVar30;
                        do {
                          uVar23 = uVar19 >> 1;
                          piVar30 = piVar16 + uVar23 * 4 + 4;
                          uVar19 = uVar19 + ~uVar23;
                          if (*piVar26 <= piVar16[uVar23 * 4]) {
                            piVar30 = piVar16;
                            uVar19 = uVar23;
                          }
                          piVar16 = piVar30;
                        } while (uVar19 != 0);
                        goto LAB_009d1b14;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1e08;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1a18:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d1e08;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1a18;
LAB_009d1e08:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d18d8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1e90:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d18d8;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1e90;
LAB_009d18d8:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_009d1ae8;
LAB_009d1b14:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_009d1908;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1ef0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1b90:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d1ef0;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1b90;
LAB_009d1ef0:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1fac;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1f78:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d1fac;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1f78;
LAB_009d1fac:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_009d18f4:
                    FUN_009d31e8(param_2 + 0x38,&local_b8,piVar26,piVar30,&local_a4,&local_a8);
                  }
                  else if (lVar28 == 0x10) {
                    if (lVar25 != 0) {
                      uVar19 = lVar25 >> 4;
                      piVar18 = piVar26;
                      do {
                        uVar23 = uVar19 >> 1;
                        piVar26 = piVar18 + uVar23 * 4 + 4;
                        uVar19 = uVar19 + ~uVar23;
                        if (*piVar30 <= piVar18[uVar23 * 4]) {
                          piVar26 = piVar18;
                          uVar19 = uVar23;
                        }
                        piVar18 = piVar26;
                      } while (uVar19 != 0);
                    }
                    if ((piVar26 != piVar16) && (*piVar26 == *piVar30)) {
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1ff0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1ad8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009d1ff0;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar19 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar23 = uVar19 >> 1;
                            puVar17 = puVar29 + uVar23 * 4 + 4;
                            uVar19 = uVar19 + ~uVar23;
                            if ((int)local_a8 <= (int)puVar29[uVar23 * 4]) {
                              puVar17 = puVar29;
                              uVar19 = uVar23;
                            }
                            puVar29 = puVar17;
                          } while (uVar19 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1ad8;
LAB_009d1ff0:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d20ac;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d2078:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d20ac;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar29 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                              puVar17 = puVar29;
                              uVar12 = uVar19;
                            }
                            puVar29 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d2078;
LAB_009d20ac:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_009d18f4;
                    }
                  }
                  else {
                    uVar22 = 0;
                    uVar12 = 0;
                    bVar9 = false;
                    do {
                      while( true ) {
                        iVar3 = *(int *)((long)piVar30 +
                                        (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                        (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while( true ) {
                          if (iVar3 <= *(int *)((long)piVar26 + uVar19)) break;
                          uVar4 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar4;
                          uVar19 = uVar19 + 0x10;
                          if ((long)piVar16 - (long)piVar26 >> 4 == (long)(int)uVar4)
                          goto LAB_009d1908;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_009d1908;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1cac;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009d1c78:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_009d1cac;
                        }
                        else {
                          puVar14 = *(uint **)(lVar27 + 8);
                          lVar27 = (long)puVar14 - (long)puVar17;
                          if (lVar27 != 0) {
                            uVar23 = lVar27 >> 4;
                            puVar29 = puVar17;
                            do {
                              uVar24 = uVar23 >> 1;
                              puVar17 = puVar29 + uVar24 * 4 + 4;
                              uVar23 = uVar23 + ~uVar24;
                              if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                puVar17 = puVar29;
                                uVar23 = uVar24;
                              }
                              puVar29 = puVar17;
                            } while (uVar23 != 0);
                          }
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1c78;
LAB_009d1cac:
                          puVar15 = (undefined8 *)FUN_009b6afc();
                        }
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d1d68;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d1d34:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d1d68;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar23 = lVar27 >> 4;
                          puVar29 = puVar17;
                          do {
                            uVar24 = uVar23 >> 1;
                            puVar17 = puVar29 + uVar24 * 4 + 4;
                            uVar23 = uVar23 + ~uVar24;
                            if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                              puVar17 = puVar29;
                              uVar23 = uVar24;
                            }
                            puVar29 = puVar17;
                          } while (uVar23 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d1d34;
LAB_009d1d68:
                        lVar27 = FUN_009b6afc();
                      }
                      local_b8 = lVar27;
                      FUN_009d31e8(param_2 + 0x38,&local_b8,*plVar10 + uVar19 + 8,
                                   *plVar2 + (long)(int)uVar22 * 0x10 + 8,&local_a4,&local_a8);
                      piVar16 = (int *)plVar10[1];
                      piVar26 = (int *)*plVar10;
                      uVar4 = (int)uVar12 + 1;
                      uVar12 = (ulong)uVar4;
                      if ((long)(int)uVar4 == (long)piVar16 - (long)piVar26 >> 4) break;
                      piVar18 = (int *)plVar2[1];
                      piVar30 = (int *)*plVar2;
                      uVar22 = uVar22 + 1;
                      bVar9 = true;
                    } while ((long)(int)uVar22 != (long)piVar18 - (long)piVar30 >> 4);
                  }
                }
              }
            }
LAB_009d1908:
            uVar12 = (ulong)local_a4;
            local_a8 = local_a8 + 1;
            lVar28 = param_1[1];
            lVar25 = **(long **)(lVar28 + 0x28);
          } while ((int)local_a8 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5));
          lVar27 = *param_1;
        }
        local_a4 = (int)uVar12 + 1;
        uVar12 = (ulong)local_a4;
        lVar25 = **(long **)(lVar27 + 0x20);
        lVar21 = (*(long **)(lVar27 + 0x20))[1];
      } while ((int)local_a4 < (int)((ulong)(lVar21 - lVar25) >> 5));
    }
    if ((cVar6 != '\0') && (local_a4 = 0, 0 < (int)((ulong)(lVar21 - lVar25) >> 5))) {
      do {
        local_a8 = 0;
        lVar25 = **(long **)(lVar28 + 0x28);
        if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5)) {
          do {
            pcVar11 = *(char **)(param_2 + 0x10);
            if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
              lVar27 = (long)(int)local_a4;
              plVar10 = (long *)(**(long **)(*param_1 + 0x28) + lVar27 * 0x20);
              puVar17 = (uint *)*plVar10;
              puVar14 = (uint *)plVar10[1];
              if (puVar17 != puVar14) {
                plVar2 = (long *)(lVar25 + (long)(int)local_a8 * 0x20);
                puVar29 = (uint *)*plVar2;
                puVar20 = (uint *)plVar2[1];
                if (puVar29 != puVar20) {
                  lVar25 = (long)puVar14 - (long)puVar17;
                  lVar28 = (long)puVar20 - (long)puVar29;
                  if (lVar25 == 0x10) {
                    if (lVar28 == 0x10) {
                      if (*puVar17 == *puVar29) {
                        if (*puVar17 == local_a4) goto LAB_009d21b4;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2678;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009d22c8:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_009d2678;
                        }
                        else {
                          puVar14 = *(uint **)(lVar27 + 8);
                          lVar27 = (long)puVar14 - (long)puVar17;
                          if (lVar27 != 0) {
                            uVar12 = lVar27 >> 4;
                            puVar29 = puVar17;
                            do {
                              uVar19 = uVar12 >> 1;
                              puVar17 = puVar29 + uVar19 * 4 + 4;
                              uVar12 = uVar12 + ~uVar19;
                              if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                puVar17 = puVar29;
                                uVar12 = uVar19;
                              }
                              puVar29 = puVar17;
                            } while (uVar12 != 0);
                          }
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d22c8;
LAB_009d2678:
                          lVar27 = FUN_009b6afc();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_009d21a0;
                      }
LAB_009d23a0:
                      uVar12 = lVar28 >> 4;
                      puVar14 = puVar29;
                      do {
                        uVar19 = uVar12 >> 1;
                        puVar29 = puVar14 + uVar19 * 4 + 4;
                        uVar12 = uVar12 + ~uVar19;
                        if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                          puVar29 = puVar14;
                          uVar12 = uVar19;
                        }
                        puVar14 = puVar29;
                      } while (uVar12 != 0);
                    }
                    else if (lVar28 != 0) goto LAB_009d23a0;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_009d21b4;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2188;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_009d2450:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_009d2188;
                    }
                    else {
                      puVar14 = *(uint **)(lVar27 + 8);
                      lVar27 = (long)puVar14 - (long)puVar17;
                      if (lVar27 != 0) {
                        uVar12 = lVar27 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d2450;
LAB_009d2188:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_009d2464:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_009d25ac;
                            puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                (long)(int)local_a4 * 0x20);
                            lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                            if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                              puVar14 = *(uint **)(lVar27 + 8);
                              lVar27 = (long)puVar14 - (long)puVar17;
                              if (lVar27 != 0) {
                                uVar23 = lVar27 >> 4;
                                puVar29 = puVar17;
                                do {
                                  uVar24 = uVar23 >> 1;
                                  puVar17 = puVar29 + uVar24 * 4 + 4;
                                  uVar23 = uVar23 + ~uVar24;
                                  if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                    puVar17 = puVar29;
                                    uVar23 = uVar24;
                                  }
                                  puVar29 = puVar17;
                                } while (uVar23 != 0);
                              }
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d2538;
                              goto LAB_009d256c;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x009d254c;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_009d21b4;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_009d21b4;
                    }
                    if (lVar25 != 0) {
                      uVar12 = lVar25 >> 4;
                      puVar20 = puVar17;
                      do {
                        uVar19 = uVar12 >> 1;
                        puVar17 = puVar20 + uVar19 * 4 + 4;
                        uVar12 = uVar12 + ~uVar19;
                        if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                          puVar17 = puVar20;
                          uVar12 = uVar19;
                        }
                        puVar20 = puVar17;
                      } while (uVar12 != 0);
                    }
                    if (((puVar17 == puVar14) || (*puVar17 == local_a4)) || (*puVar17 != *puVar29))
                    goto LAB_009d21b4;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d2634;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_009d2390:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_009d2634;
                    }
                    else {
                      puVar29 = *(uint **)(lVar27 + 8);
                      lVar27 = (long)puVar29 - (long)puVar14;
                      if (lVar27 != 0) {
                        uVar12 = lVar27 >> 4;
                        puVar20 = puVar14;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar14 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                            puVar14 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar14;
                        } while (uVar12 != 0);
                      }
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d2390;
LAB_009d2634:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_009d21a0:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_009d21b4:
            local_a8 = local_a8 + 1;
            lVar28 = param_1[1];
            lVar25 = **(long **)(lVar28 + 0x28);
          } while ((int)local_a8 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - lVar25) >> 5));
          lVar27 = *param_1;
        }
        local_a4 = local_a4 + 1;
      } while ((int)local_a4 <
               (int)((ulong)((*(long **)(lVar27 + 0x20))[1] - **(long **)(lVar27 + 0x20)) >> 5));
    }
    if (cVar7 != '\0') {
      local_a4 = 0;
      lVar25 = **(long **)(lVar27 + 0x20);
      lVar21 = (*(long **)(lVar27 + 0x20))[1];
      if (0 < (int)((ulong)(lVar21 - lVar25) >> 5)) {
        do {
          local_a8 = 0;
          if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5))
          {
            do {
              pcVar11 = *(char **)(param_2 + 0x10);
              if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
                lVar27 = (long)(int)local_a4;
                plVar10 = (long *)(**(long **)(*param_1 + 0x20) + lVar27 * 0x20);
                puVar17 = (uint *)*plVar10;
                puVar14 = (uint *)plVar10[1];
                if (puVar17 != puVar14) {
                  plVar2 = (long *)(**(long **)(lVar28 + 0x20) + (long)(int)local_a8 * 0x20);
                  puVar29 = (uint *)*plVar2;
                  puVar20 = (uint *)plVar2[1];
                  if (puVar29 != puVar20) {
                    lVar25 = (long)puVar14 - (long)puVar17;
                    lVar28 = (long)puVar20 - (long)puVar29;
                    if (lVar25 == 0x10) {
                      if (lVar28 == 0x10) {
                        if (*puVar17 == *puVar29) {
                          if (*puVar17 == local_a8) goto LAB_009d2740;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2c0c;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009d285c:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009d2c0c;
                          }
                          else {
                            puVar14 = *(uint **)(lVar27 + 8);
                            lVar27 = (long)puVar14 - (long)puVar17;
                            if (lVar27 != 0) {
                              uVar12 = lVar27 >> 4;
                              puVar29 = puVar17;
                              do {
                                uVar19 = uVar12 >> 1;
                                puVar17 = puVar29 + uVar19 * 4 + 4;
                                uVar12 = uVar12 + ~uVar19;
                                if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                  puVar17 = puVar29;
                                  uVar12 = uVar19;
                                }
                                puVar29 = puVar17;
                              } while (uVar12 != 0);
                            }
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d285c;
LAB_009d2c0c:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009d272c;
                        }
LAB_009d2934:
                        uVar12 = lVar28 >> 4;
                        puVar14 = puVar29;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar29 = puVar14 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                            puVar29 = puVar14;
                            uVar12 = uVar19;
                          }
                          puVar14 = puVar29;
                        } while (uVar12 != 0);
                      }
                      else if (lVar28 != 0) goto LAB_009d2934;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_009d2740;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2714;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d29e4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d2714;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar17 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d29e4;
LAB_009d2714:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_009d29f8:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_009d2b40;
                              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                  (long)(int)local_a4 * 0x20);
                              lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                              if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                                puVar14 = *(uint **)(lVar27 + 8);
                                lVar27 = (long)puVar14 - (long)puVar17;
                                if (lVar27 != 0) {
                                  uVar23 = lVar27 >> 4;
                                  puVar29 = puVar17;
                                  do {
                                    uVar24 = uVar23 >> 1;
                                    puVar17 = puVar29 + uVar24 * 4 + 4;
                                    uVar23 = uVar23 + ~uVar24;
                                    if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                      puVar17 = puVar29;
                                      uVar23 = uVar24;
                                    }
                                    puVar29 = puVar17;
                                  } while (uVar23 != 0);
                                }
                                if ((puVar17 != puVar14) && (*puVar17 == local_a8))
                                goto LAB_009d2acc;
                                goto LAB_009d2b00;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009d2ae0;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_009d2740;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009d2740;
                      }
                      if (lVar25 != 0) {
                        uVar12 = lVar25 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if (((puVar17 == puVar14) || (*puVar17 != *puVar29)) || (*puVar29 == local_a8)
                         ) goto LAB_009d2740;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d2bc8;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009d2924:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009d2bc8;
                      }
                      else {
                        puVar29 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar29 - (long)puVar14;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar14;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar14 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar14 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar14;
                          } while (uVar12 != 0);
                        }
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d2924;
LAB_009d2bc8:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009d272c:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009d2740:
              local_a8 = local_a8 + 1;
              lVar28 = param_1[1];
            } while ((int)local_a8 <
                     (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5
                          ));
            lVar27 = *param_1;
          }
          local_a4 = local_a4 + 1;
          lVar25 = **(long **)(lVar27 + 0x20);
          lVar21 = (*(long **)(lVar27 + 0x20))[1];
        } while ((int)local_a4 < (int)((ulong)(lVar21 - lVar25) >> 5));
      }
      if ((cVar6 != '\0') && (local_a4 = 0, 0 < (int)((ulong)(lVar21 - lVar25) >> 5))) {
        do {
          local_a8 = 0;
          if (0 < (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5))
          {
            do {
              pcVar11 = *(char **)(param_2 + 0x10);
              if (*pcVar11 == '\0' || (int)local_a8 <= (int)local_a4) {
                lVar27 = (long)(int)local_a4;
                plVar10 = (long *)(**(long **)(*param_1 + 0x28) + lVar27 * 0x20);
                puVar17 = (uint *)*plVar10;
                puVar14 = (uint *)plVar10[1];
                if (puVar17 != puVar14) {
                  plVar2 = (long *)(**(long **)(lVar28 + 0x20) + (long)(int)local_a8 * 0x20);
                  puVar29 = (uint *)*plVar2;
                  puVar20 = (uint *)plVar2[1];
                  if (puVar29 != puVar20) {
                    lVar25 = (long)puVar14 - (long)puVar17;
                    lVar28 = (long)puVar20 - (long)puVar29;
                    if (lVar25 == 0x10) {
                      if (lVar28 == 0x10) {
                        uVar22 = *puVar17;
                        if (uVar22 == *puVar29) {
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_009d2ccc;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d31b8;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009d2df0:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009d31b8;
                          }
                          else {
                            puVar14 = *(uint **)(lVar27 + 8);
                            lVar27 = (long)puVar14 - (long)puVar17;
                            if (lVar27 != 0) {
                              uVar12 = lVar27 >> 4;
                              puVar29 = puVar17;
                              do {
                                uVar19 = uVar12 >> 1;
                                puVar17 = puVar29 + uVar19 * 4 + 4;
                                uVar12 = uVar12 + ~uVar19;
                                if ((int)local_a8 <= (int)puVar29[uVar19 * 4]) {
                                  puVar17 = puVar29;
                                  uVar12 = uVar19;
                                }
                                puVar29 = puVar17;
                              } while (uVar12 != 0);
                            }
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d2df0;
LAB_009d31b8:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009d2cb8;
                        }
LAB_009d2ed0:
                        uVar12 = lVar28 >> 4;
                        puVar14 = puVar29;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar29 = puVar14 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar17 <= (int)puVar14[uVar19 * 4]) {
                            puVar29 = puVar14;
                            uVar12 = uVar19;
                          }
                          puVar14 = puVar29;
                        } while (uVar12 != 0);
                      }
                      else if (lVar28 != 0) goto LAB_009d2ed0;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_009d2ccc;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2ca0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009d2f88:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009d2ca0;
                      }
                      else {
                        puVar14 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar14 - (long)puVar17;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar17;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar17 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar17 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar17;
                          } while (uVar12 != 0);
                        }
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009d2f88;
LAB_009d2ca0:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_009d2f9c:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_009d30ec;
                              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                                  (long)(int)local_a4 * 0x20);
                              lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                              if (*(char *)(*(long *)(param_2 + 0x10) + 2) != '\0') {
                                puVar14 = *(uint **)(lVar27 + 8);
                                lVar27 = (long)puVar14 - (long)puVar17;
                                if (lVar27 != 0) {
                                  uVar23 = lVar27 >> 4;
                                  puVar29 = puVar17;
                                  do {
                                    uVar24 = uVar23 >> 1;
                                    puVar17 = puVar29 + uVar24 * 4 + 4;
                                    uVar23 = uVar23 + ~uVar24;
                                    if ((int)local_a8 <= (int)puVar29[uVar24 * 4]) {
                                      puVar17 = puVar29;
                                      uVar23 = uVar24;
                                    }
                                    puVar29 = puVar17;
                                  } while (uVar23 != 0);
                                }
                                if ((puVar17 != puVar14) && (*puVar17 == local_a8))
                                goto LAB_009d3078;
                                goto LAB_009d30ac;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009d308c;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_009d2ccc;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009d2ccc;
                      }
                      if (lVar25 != 0) {
                        uVar12 = lVar25 >> 4;
                        puVar20 = puVar17;
                        do {
                          uVar19 = uVar12 >> 1;
                          puVar17 = puVar20 + uVar19 * 4 + 4;
                          uVar12 = uVar12 + ~uVar19;
                          if ((int)*puVar29 <= (int)puVar20[uVar19 * 4]) {
                            puVar17 = puVar20;
                            uVar12 = uVar19;
                          }
                          puVar20 = puVar17;
                        } while (uVar12 != 0);
                      }
                      if ((((puVar17 == puVar14) || (*puVar29 == local_a8)) ||
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_009d2ccc;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009d3174;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009d2ec0:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009d3174;
                      }
                      else {
                        puVar29 = *(uint **)(lVar27 + 8);
                        lVar27 = (long)puVar29 - (long)puVar14;
                        if (lVar27 != 0) {
                          uVar12 = lVar27 >> 4;
                          puVar20 = puVar14;
                          do {
                            uVar19 = uVar12 >> 1;
                            puVar14 = puVar20 + uVar19 * 4 + 4;
                            uVar12 = uVar12 + ~uVar19;
                            if ((int)local_a8 <= (int)puVar20[uVar19 * 4]) {
                              puVar14 = puVar20;
                              uVar12 = uVar19;
                            }
                            puVar20 = puVar14;
                          } while (uVar12 != 0);
                        }
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009d2ec0;
LAB_009d3174:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009d2cb8:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009d2ccc:
              local_a8 = local_a8 + 1;
              lVar28 = param_1[1];
            } while ((int)local_a8 <
                     (int)((ulong)((*(long **)(lVar28 + 0x28))[1] - **(long **)(lVar28 + 0x28)) >> 5
                          ));
            lVar27 = *param_1;
          }
          local_a4 = local_a4 + 1;
        } while ((int)local_a4 <
                 (int)((ulong)((*(long **)(lVar27 + 0x20))[1] - **(long **)(lVar27 + 0x20)) >> 5));
      }
    }
  }
  local_b8._0_2_ = CONCAT11(cVar7,cVar6);
  piVar26 = (int *)param_1[2];
  local_b0 = param_2;
  if (piVar26 == (int *)0x0) {
    FUN_009d53d0(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_0199b660 + 0x10;
      do {
        puVar15 = (undefined8 *)((long)piVar26 + lVar27);
        local_98 = local_b8;
        plVar10 = (long *)*puVar15;
        *puVar15 = 0;
        local_a0 = puVar1;
        lStack_90 = local_b0;
        local_80 = &local_a0;
        if (puVar15 + -4 == plVar10) {
          pcVar13 = *(code **)(*plVar10 + 0x20);
LAB_009d17c0:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_009d17c0;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 009d17fc to 009d17ff has its CatchHandler @ 009d31e4 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_009d1830:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_009d1830;
        }
        piVar26 = (int *)param_1[2];
        if (*piVar26 <= lVar28) break;
        lVar27 = lVar27 + 0x30;
        lVar28 = lVar28 + 1;
      } while( true );
    }
    FUN_009b4958(piVar26);
  }
  *(undefined1 *)(param_2 + 0xb8) = 1;
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d254c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d256c;
  }
LAB_009d2538:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d256c:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d25ac:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d21b4;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d21b4;
  goto LAB_009d2464;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d2ae0:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d2b00;
  }
LAB_009d2acc:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d2b00:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d2b40:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d2740;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d2740;
  goto LAB_009d29f8;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009d308c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009d30ac;
  }
LAB_009d3078:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009d30ac:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009d30ec:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009d2ccc;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009d2ccc;
  goto LAB_009d2f9c;
}


// ==== 009d31e8  FUN_009d31e8  size=312

undefined8 *
FUN_009d31e8(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *__src;
  size_t __n;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 < (undefined8 *)param_1[2]) {
    uVar6 = *param_3;
    uVar7 = *param_4;
    uVar2 = *param_5;
    uVar3 = *param_6;
    *puVar10 = *param_2;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    *(undefined4 *)(puVar10 + 3) = uVar2;
    *(undefined4 *)((long)puVar10 + 0x1c) = uVar3;
    param_1[1] = (long)(puVar10 + 4);
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar10 - (long)__src;
    lVar9 = (long)__n >> 5;
    uVar1 = lVar9 + 1;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - (long)__src;
    uVar8 = lVar5 >> 4;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar5 = lVar9;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 << 5,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
      lVar5 = (long)__n >> 5;
    }
    uVar6 = *param_3;
    uVar7 = *param_4;
    uVar2 = *param_5;
    uVar3 = *param_6;
    puVar10 = (undefined8 *)(lVar4 + lVar9 * 0x20);
    *puVar10 = *param_2;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    *(undefined4 *)(puVar10 + 3) = uVar2;
    *(undefined4 *)((long)puVar10 + 0x1c) = uVar3;
    if (0 < (long)__n) {
      memcpy(puVar10 + lVar5 * -4,__src,__n);
    }
    *param_1 = (long)(puVar10 + lVar5 * -4);
    param_1[1] = (long)(puVar10 + 4);
    param_1[2] = lVar4 + uVar1 * 0x20;
  }
  return puVar10;
}


// ==== 009d3320  FUN_009d3320  size=956

void FUN_009d3320(char *param_1,int param_2,int param_3)

{
  long *plVar1;
  double *pdVar2;
  long *plVar3;
  undefined8 *puVar4;
  double *pdVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  double *pdVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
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
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  undefined8 local_e8 [2];
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 auStack_b8 [2];
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x40);
  for (plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x38); plVar1 != plVar3; plVar1 = plVar1 + 4) {
    iVar7 = ((int)plVar1[3] + 1) * (int)plVar1[3];
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar7 = *(int *)((long)plVar1 + 0x1c) + (iVar7 >> 1);
    iVar8 = 0;
    if (param_3 != 0) {
      iVar8 = iVar7 / param_3;
    }
    if (iVar7 - iVar8 * param_3 == param_2) {
      pdVar2 = (double *)plVar1[1];
      pdVar5 = (double *)plVar1[2];
      pdVar10 = (double *)*plVar1;
      dVar13 = *pdVar2;
      dVar24 = pdVar5[1];
      dVar23 = *pdVar5;
      dVar20 = pdVar5[7];
      dVar19 = pdVar5[6];
      dVar14 = pdVar5[0xd];
      dVar12 = pdVar5[0xc];
      dVar39 = pdVar2[1];
      dVar33 = pdVar2[2];
      dVar36 = pdVar2[3];
      dVar16 = pdVar5[0x13];
      dVar15 = pdVar5[0x12];
      dVar18 = pdVar5[0x19];
      dVar17 = pdVar5[0x18];
      dVar37 = pdVar2[4];
      dVar38 = pdVar2[5];
      dVar22 = pdVar5[0x1f];
      dVar21 = pdVar5[0x1e];
      pdVar10[1] = pdVar10[1] +
                   dVar24 * dVar13 + dVar20 * dVar39 + dVar14 * dVar33 + dVar16 * dVar36 +
                   dVar18 * dVar37 + dVar22 * dVar38;
      *pdVar10 = *pdVar10 +
                 dVar23 * dVar13 + dVar19 * dVar39 + dVar12 * dVar33 + dVar15 * dVar36 +
                 dVar17 * dVar37 + dVar21 * dVar38;
      dVar45 = pdVar5[3];
      dVar44 = pdVar5[2];
      dVar47 = pdVar5[9];
      dVar46 = pdVar5[8];
      dVar32 = pdVar5[0xf];
      dVar31 = pdVar5[0xe];
      dVar30 = pdVar5[0x15];
      dVar29 = pdVar5[0x14];
      dVar28 = pdVar5[0x1b];
      dVar27 = pdVar5[0x1a];
      dVar26 = pdVar5[0x21];
      dVar25 = pdVar5[0x20];
      pdVar10[3] = pdVar10[3] +
                   dVar13 * dVar45 + dVar47 * dVar39 + dVar32 * dVar33 + dVar30 * dVar36 +
                   dVar28 * dVar37 + dVar26 * dVar38;
      pdVar10[2] = pdVar10[2] +
                   dVar13 * dVar44 + dVar46 * dVar39 + dVar31 * dVar33 + dVar29 * dVar36 +
                   dVar27 * dVar37 + dVar25 * dVar38;
      dVar43 = pdVar5[5];
      dVar42 = pdVar5[4];
      dVar49 = pdVar5[0xb];
      dVar48 = pdVar5[10];
      dVar51 = pdVar5[0x11];
      dVar50 = pdVar5[0x10];
      dVar53 = pdVar5[0x17];
      dVar52 = pdVar5[0x16];
      dVar41 = pdVar5[0x1d];
      dVar40 = pdVar5[0x1c];
      dVar35 = pdVar5[0x23];
      dVar34 = pdVar5[0x22];
      pdVar10[5] = pdVar10[5] +
                   dVar13 * dVar43 + dVar49 * dVar39 + dVar51 * dVar33 + dVar53 * dVar36 +
                   dVar41 * dVar37 + dVar35 * dVar38;
      pdVar10[4] = pdVar10[4] +
                   dVar13 * dVar42 + dVar48 * dVar39 + dVar50 * dVar33 + dVar52 * dVar36 +
                   dVar40 * dVar37 + dVar34 * dVar38;
      dVar37 = pdVar2[6];
      dVar38 = pdVar2[7];
      dVar33 = pdVar2[8];
      dVar39 = pdVar2[9];
      dVar13 = pdVar2[10];
      dVar36 = pdVar2[0xb];
      pdVar10[7] = pdVar10[7] +
                   dVar24 * dVar37 + dVar20 * dVar38 + dVar14 * dVar33 + dVar16 * dVar39 +
                   dVar18 * dVar13 + dVar22 * dVar36;
      pdVar10[6] = pdVar10[6] +
                   dVar23 * dVar37 + dVar19 * dVar38 + dVar12 * dVar33 + dVar15 * dVar39 +
                   dVar17 * dVar13 + dVar21 * dVar36;
      pdVar10[9] = pdVar10[9] +
                   dVar45 * dVar37 + dVar47 * dVar38 + dVar32 * dVar33 + dVar30 * dVar39 +
                   dVar28 * dVar13 + dVar26 * dVar36;
      pdVar10[8] = pdVar10[8] +
                   dVar44 * dVar37 + dVar46 * dVar38 + dVar31 * dVar33 + dVar29 * dVar39 +
                   dVar27 * dVar13 + dVar25 * dVar36;
      pdVar10[0xb] = dVar43 * dVar37 + dVar49 * dVar38 + dVar51 * dVar33 + dVar53 * dVar39 +
                     dVar41 * dVar13 + dVar35 * dVar36 + pdVar10[0xb];
      pdVar10[10] = dVar42 * dVar37 + dVar48 * dVar38 + dVar50 * dVar33 + dVar52 * dVar39 +
                    dVar40 * dVar13 + dVar34 * dVar36 + pdVar10[10];
    }
  }
  if (*param_1 != '\0') {
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58);
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    if (puVar11 != puVar4) {
      do {
        iVar7 = (*(int *)(puVar11 + 3) + 1) * *(int *)(puVar11 + 3);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        iVar7 = *(int *)((long)puVar11 + 0x1c) + (iVar7 >> 1);
        iVar8 = 0;
        if (param_3 != 0) {
          iVar8 = iVar7 / param_3;
        }
        if (iVar7 - iVar8 * param_3 == param_2) {
          local_a8[0] = puVar11[1];
          local_98 = puVar11[2];
          local_e8[0] = *puVar11;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d378c(&local_d8);
        }
        puVar11 = puVar11 + 4;
      } while (puVar4 != puVar11);
    }
  }
  if (param_1[1] != '\0') {
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x78);
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x80);
    if (puVar11 == puVar4) {
      bVar9 = false;
      cVar6 = *param_1;
    }
    else {
      do {
        iVar7 = (*(int *)(puVar11 + 3) + 1) * *(int *)(puVar11 + 3);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        iVar7 = *(int *)((long)puVar11 + 0x1c) + (iVar7 >> 1);
        iVar8 = 0;
        if (param_3 != 0) {
          iVar8 = iVar7 / param_3;
        }
        if (iVar7 - iVar8 * param_3 == param_2) {
          local_a8[0] = puVar11[1];
          local_98 = puVar11[2];
          local_e8[0] = *puVar11;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d3a44(&local_d8);
        }
        puVar11 = puVar11 + 4;
      } while (puVar4 != puVar11);
      bVar9 = param_1[1] == '\0';
      cVar6 = *param_1;
    }
    if ((cVar6 != '\0') && (!bVar9)) {
      puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98);
      puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      if (puVar11 != puVar4) {
        do {
          iVar7 = (*(int *)(puVar11 + 3) + 1) * *(int *)(puVar11 + 3);
          if (iVar7 < 0) {
            iVar7 = iVar7 + 1;
          }
          iVar7 = *(int *)((long)puVar11 + 0x1c) + (iVar7 >> 1);
          iVar8 = 0;
          if (param_3 != 0) {
            iVar8 = iVar7 / param_3;
          }
          if (iVar7 - iVar8 * param_3 == param_2) {
            local_a8[0] = puVar11[1];
            local_98 = puVar11[2];
            local_e8[0] = *puVar11;
            local_68 = 6;
            local_d8 = auStack_b8;
            puStack_d0 = local_a8;
            local_c8 = auStack_58;
            local_c0 = local_e8;
            auStack_b8[0] = local_e8[0];
            local_88 = local_a8[0];
            local_78 = local_98;
            FUN_009d3d18(&local_d8);
          }
          puVar11 = puVar11 + 4;
        } while (puVar4 != puVar11);
      }
    }
  }
  return;
}


// ==== 009d36dc  FUN_009d36dc  size=48

void FUN_009d36dc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b648 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009d370c  FUN_009d370c  size=28

void FUN_009d370c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b648 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009d3728  FUN_009d3728  size=16

void FUN_009d3728(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009d3320(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009d3738  FUN_009d3738  size=72

long FUN_009d3738(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b668) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b668),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009d3780  FUN_009d3780  size=12

undefined * FUN_009d3780(void)

{
  return PTR_PTR_0199b670;
}


// ==== 009d378c  FUN_009d378c  size=696

void FUN_009d378c(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  lVar3 = 0xf0;
  do {
    pdVar4 = (double *)((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2) =
         *(double *)(*(long *)*param_1 + lVar2) +
         pdVar1[-0x12] * pdVar4[0xc] + pdVar4[6] * pdVar1[-0x18] + *pdVar4 * pdVar1[-0x1e] +
         *pdVar1 * pdVar4[0x1e] + pdVar4[0x18] * pdVar1[-6] + pdVar4[0x12] * pdVar1[-0xc];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 8) =
         *(double *)(*(long *)*param_1 + lVar2 + 8) +
         pdVar1[-0x12] * *(double *)(lVar5 + 0x68) + *(double *)(lVar5 + 0x38) * pdVar1[-0x18] +
         *(double *)(lVar5 + 8) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0xf8) + *(double *)(lVar5 + 200) * pdVar1[-6] +
         *(double *)(lVar5 + 0x98) * pdVar1[-0xc];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x10) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x10) +
         pdVar1[-0x12] * *(double *)(lVar5 + 0x70) + *(double *)(lVar5 + 0x40) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x10) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x100) + *(double *)(lVar5 + 0xd0) * pdVar1[-6] +
         *(double *)(lVar5 + 0xa0) * pdVar1[-0xc];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x18) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x18) +
         pdVar1[-0x12] * *(double *)(lVar5 + 0x78) + *(double *)(lVar5 + 0x48) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x18) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x108) + *(double *)(lVar5 + 0xd8) * pdVar1[-6] +
         *(double *)(lVar5 + 0xa8) * pdVar1[-0xc];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x20) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x20) +
         pdVar1[-0x12] * *(double *)(lVar5 + 0x80) + *(double *)(lVar5 + 0x50) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x20) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x110) + *(double *)(lVar5 + 0xe0) * pdVar1[-6] +
         *(double *)(lVar5 + 0xb0) * pdVar1[-0xc];
    lVar6 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    lVar5 = *(long *)*param_1 + lVar2;
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + 0x30;
    *(double *)(lVar5 + 0x28) =
         *(double *)(lVar5 + 0x28) +
         pdVar1[-0x12] * *(double *)(lVar6 + 0x88) + *(double *)(lVar6 + 0x58) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0x28) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0x118) + *(double *)(lVar6 + 0xe8) * pdVar1[-6] +
         *(double *)(lVar6 + 0xb8) * pdVar1[-0xc];
  } while (lVar3 != 0x120);
  return;
}


// ==== 009d3a44  FUN_009d3a44  size=724

void FUN_009d3a44(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  
  pdVar3 = *(double **)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  **(double **)*param_1 =
       **(double **)*param_1 +
       pdVar3[4] * pdVar1[4] + pdVar3[2] * pdVar1[2] + *pdVar3 * *pdVar1 +
       pdVar3[5] * pdVar1[5] + pdVar3[3] * pdVar1[3] + pdVar3[1] * pdVar1[1];
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 8) =
       *(double *)(*(long *)*param_1 + 8) +
       pdVar1[4] * *(double *)(lVar2 + 0x50) + pdVar1[2] * *(double *)(lVar2 + 0x40) +
       *pdVar1 * *(double *)(lVar2 + 0x30) +
       pdVar1[5] * *(double *)(lVar2 + 0x58) + pdVar1[3] * *(double *)(lVar2 + 0x48) +
       pdVar1[1] * *(double *)(lVar2 + 0x38);
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(*(long *)*param_1 + 0x10) +
       pdVar1[4] * *(double *)(lVar2 + 0x80) + pdVar1[2] * *(double *)(lVar2 + 0x70) +
       *pdVar1 * *(double *)(lVar2 + 0x60) +
       pdVar1[5] * *(double *)(lVar2 + 0x88) + pdVar1[3] * *(double *)(lVar2 + 0x78) +
       pdVar1[1] * *(double *)(lVar2 + 0x68);
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x18) =
       *(double *)(*(long *)*param_1 + 0x18) +
       pdVar1[4] * *(double *)(lVar2 + 0xb0) + pdVar1[2] * *(double *)(lVar2 + 0xa0) +
       *pdVar1 * *(double *)(lVar2 + 0x90) +
       pdVar1[5] * *(double *)(lVar2 + 0xb8) + pdVar1[3] * *(double *)(lVar2 + 0xa8) +
       pdVar1[1] * *(double *)(lVar2 + 0x98);
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x20) =
       *(double *)(*(long *)*param_1 + 0x20) +
       pdVar1[4] * *(double *)(lVar2 + 0xe0) + pdVar1[2] * *(double *)(lVar2 + 0xd0) +
       *pdVar1 * *(double *)(lVar2 + 0xc0) +
       pdVar1[5] * *(double *)(lVar2 + 0xe8) + pdVar1[3] * *(double *)(lVar2 + 0xd8) +
       pdVar1[1] * *(double *)(lVar2 + 200);
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(*(long *)*param_1 + 0x28) +
       pdVar1[4] * *(double *)(lVar2 + 0x110) + pdVar1[2] * *(double *)(lVar2 + 0x100) +
       *pdVar1 * *(double *)(lVar2 + 0xf0) +
       pdVar1[5] * *(double *)(lVar2 + 0x118) + pdVar1[3] * *(double *)(lVar2 + 0x108) +
       pdVar1[1] * *(double *)(lVar2 + 0xf8);
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(*(long *)*param_1 + 0x30) +
       *(double *)(lVar2 + 0x50) * pdVar1[4] + *(double *)(lVar2 + 0x40) * pdVar1[2] +
       *(double *)(lVar2 + 0x30) * *pdVar1 +
       *(double *)(lVar2 + 0x58) * pdVar1[5] + *(double *)(lVar2 + 0x48) * pdVar1[3] +
       *(double *)(lVar2 + 0x38) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x38) =
       *(double *)(*(long *)*param_1 + 0x38) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 0x38);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(*(long *)*param_1 + 0x40) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0x80) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0x70) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0x60) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0x88) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0x78) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 0x68);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x48) =
       *(double *)(*(long *)*param_1 + 0x48) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0xb0) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0xa0) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0x90) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0xb8) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0xa8) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 0x98);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x50) =
       *(double *)(*(long *)*param_1 + 0x50) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0xe0) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0xd0) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0xc0) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0xe8) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0xd8) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 200);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(*(long *)*param_1 + 0x58) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0x110) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0x100) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0xf0) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0x118) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0x108) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 0xf8);
  return;
}


// ==== 009d3d18  FUN_009d3d18  size=628

void FUN_009d3d18(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  lVar3 = 0xf0;
  do {
    pdVar4 = (double *)((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2) =
         *(double *)(*(long *)*param_1 + lVar2) +
         pdVar1[-0x12] * pdVar4[2] + pdVar4[1] * pdVar1[-0x18] + *pdVar4 * pdVar1[-0x1e] +
         *pdVar1 * pdVar4[5] + pdVar4[4] * pdVar1[-6] + pdVar4[3] * pdVar1[-0xc];
    lVar6 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 8) =
         *(double *)(*(long *)*param_1 + lVar2 + 8) +
         pdVar1[-0x12] * *(double *)(lVar6 + 0x40) + *(double *)(lVar6 + 0x38) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0x30) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0x58) + *(double *)(lVar6 + 0x50) * pdVar1[-6] +
         *(double *)(lVar6 + 0x48) * pdVar1[-0xc];
    lVar6 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x10) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x10) +
         pdVar1[-0x12] * *(double *)(lVar6 + 0x70) + *(double *)(lVar6 + 0x68) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0x60) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0x88) + *(double *)(lVar6 + 0x80) * pdVar1[-6] +
         *(double *)(lVar6 + 0x78) * pdVar1[-0xc];
    lVar6 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x18) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x18) +
         pdVar1[-0x12] * *(double *)(lVar6 + 0xa0) + *(double *)(lVar6 + 0x98) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0x90) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0xb8) + *(double *)(lVar6 + 0xb0) * pdVar1[-6] +
         *(double *)(lVar6 + 0xa8) * pdVar1[-0xc];
    lVar6 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    *(double *)(*(long *)*param_1 + lVar2 + 0x20) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x20) +
         pdVar1[-0x12] * *(double *)(lVar6 + 0xd0) + *(double *)(lVar6 + 200) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0xc0) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0xe8) + *(double *)(lVar6 + 0xe0) * pdVar1[-6] +
         *(double *)(lVar6 + 0xd8) * pdVar1[-0xc];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
    lVar6 = *(long *)*param_1 + lVar2;
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + 0x30;
    *(double *)(lVar6 + 0x28) =
         *(double *)(lVar6 + 0x28) +
         pdVar1[-0x12] * *(double *)(lVar5 + 0x100) + *(double *)(lVar5 + 0xf8) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0xf0) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x118) + *(double *)(lVar5 + 0x110) * pdVar1[-6] +
         *(double *)(lVar5 + 0x108) * pdVar1[-0xc];
  } while (lVar3 != 0x120);
  return;
}


// ==== 009d3f8c  FUN_009d3f8c  size=1088

void FUN_009d3f8c(char *param_1,int param_2,int param_3)

{
  double *pdVar1;
  undefined8 *puVar2;
  long *plVar3;
  double *pdVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  double *pdVar9;
  long *plVar10;
  double *pdVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 local_e8 [2];
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 auStack_b8 [2];
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38);
  puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar12 != puVar2) {
    do {
      iVar6 = (*(int *)(puVar12 + 3) + 1) * *(int *)(puVar12 + 3);
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar6 = *(int *)((long)puVar12 + 0x1c) + (iVar6 >> 1);
      iVar7 = 0;
      if (param_3 != 0) {
        iVar7 = iVar6 / param_3;
      }
      if (iVar6 - iVar7 * param_3 == param_2) {
        local_e8[0] = *puVar12;
        local_a8[0] = puVar12[1];
        local_98 = puVar12[2];
        local_68 = 6;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_009d3a44(&local_d8);
      }
      puVar12 = puVar12 + 4;
    } while (puVar2 != puVar12);
  }
  if (*param_1 != '\0') {
    puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58);
    puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    if (puVar12 != puVar2) {
      do {
        iVar6 = (*(int *)(puVar12 + 3) + 1) * *(int *)(puVar12 + 3);
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        iVar6 = *(int *)((long)puVar12 + 0x1c) + (iVar6 >> 1);
        iVar7 = 0;
        if (param_3 != 0) {
          iVar7 = iVar6 / param_3;
        }
        if (iVar6 - iVar7 * param_3 == param_2) {
          local_a8[0] = puVar12[1];
          local_98 = puVar12[2];
          local_e8[0] = *puVar12;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d3d18(&local_d8);
        }
        puVar12 = puVar12 + 4;
      } while (puVar2 != puVar12);
    }
  }
  if (param_1[1] != '\0') {
    plVar10 = *(long **)(*(long *)(param_1 + 8) + 0x78);
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x80);
    if (plVar10 == plVar3) {
      bVar8 = false;
      cVar5 = *param_1;
    }
    else {
      do {
        iVar6 = ((int)plVar10[3] + 1) * (int)plVar10[3];
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        iVar6 = *(int *)((long)plVar10 + 0x1c) + (iVar6 >> 1);
        iVar7 = 0;
        if (param_3 != 0) {
          iVar7 = iVar6 / param_3;
        }
        if (iVar6 - iVar7 * param_3 == param_2) {
          pdVar1 = (double *)plVar10[1];
          pdVar4 = (double *)plVar10[2];
          pdVar11 = (double *)*plVar10;
          dVar13 = *pdVar1;
          pdVar9 = pdVar1 + 1;
          dVar15 = *pdVar4;
          dVar16 = pdVar4[6];
          dVar18 = pdVar4[0xc];
          dVar23 = *pdVar9;
          dVar19 = pdVar1[2];
          dVar20 = pdVar1[3];
          dVar21 = pdVar4[0x12];
          dVar22 = pdVar4[0x18];
          dVar14 = pdVar1[4];
          dVar24 = pdVar1[5];
          dVar17 = pdVar4[0x1e];
          pdVar11[1] = pdVar11[1] +
                       pdVar4[1] * dVar13 + pdVar4[7] * dVar23 + pdVar4[0xd] * dVar19 +
                       pdVar4[0x13] * dVar20 + pdVar4[0x19] * dVar14 + pdVar4[0x1f] * dVar24;
          *pdVar11 = *pdVar11 +
                     dVar15 * dVar13 + dVar16 * dVar23 + dVar18 * dVar19 + dVar21 * dVar20 +
                     dVar22 * dVar14 + dVar17 * dVar24;
          dVar13 = *pdVar1;
          dVar15 = pdVar4[2];
          dVar16 = *pdVar9;
          dVar18 = pdVar4[8];
          dVar20 = pdVar4[0xe];
          dVar21 = pdVar1[2];
          dVar22 = pdVar1[3];
          dVar23 = pdVar4[0x14];
          dVar24 = pdVar4[0x1a];
          dVar14 = pdVar1[4];
          dVar17 = pdVar1[5];
          dVar19 = pdVar4[0x20];
          pdVar11[3] = pdVar11[3] +
                       pdVar4[3] * dVar13 + pdVar4[9] * dVar16 + pdVar4[0xf] * dVar21 +
                       pdVar4[0x15] * dVar22 + pdVar4[0x1b] * dVar14 + pdVar4[0x21] * dVar17;
          pdVar11[2] = pdVar11[2] +
                       dVar15 * dVar13 + dVar18 * dVar16 + dVar20 * dVar21 + dVar23 * dVar22 +
                       dVar24 * dVar14 + dVar19 * dVar17;
          dVar13 = *pdVar1;
          dVar15 = pdVar4[4];
          dVar16 = *pdVar9;
          dVar18 = pdVar4[10];
          dVar19 = pdVar4[0x10];
          dVar20 = pdVar1[2];
          dVar21 = pdVar1[3];
          dVar22 = pdVar4[0x16];
          dVar23 = pdVar4[0x1c];
          dVar14 = pdVar1[4];
          dVar24 = pdVar1[5];
          dVar17 = pdVar4[0x22];
          pdVar11[5] = pdVar11[5] +
                       pdVar4[5] * dVar13 + pdVar4[0xb] * dVar16 + pdVar4[0x11] * dVar20 +
                       pdVar4[0x17] * dVar21 + pdVar4[0x1d] * dVar14 + pdVar4[0x23] * dVar24;
          pdVar11[4] = pdVar11[4] +
                       dVar15 * dVar13 + dVar18 * dVar16 + dVar19 * dVar20 + dVar22 * dVar21 +
                       dVar23 * dVar14 + dVar17 * dVar24;
          dVar13 = *pdVar4;
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[6];
          dVar20 = pdVar4[0xc];
          dVar21 = pdVar1[8];
          dVar22 = pdVar1[9];
          dVar23 = pdVar4[0x12];
          dVar24 = pdVar4[0x18];
          dVar14 = pdVar1[10];
          dVar17 = pdVar1[0xb];
          dVar19 = pdVar4[0x1e];
          pdVar11[7] = pdVar11[7] +
                       pdVar4[1] * dVar15 + pdVar4[7] * dVar16 + pdVar4[0xd] * dVar21 +
                       pdVar4[0x13] * dVar22 + pdVar4[0x19] * dVar14 + pdVar4[0x1f] * dVar17;
          pdVar11[6] = pdVar11[6] +
                       dVar13 * dVar15 + dVar18 * dVar16 + dVar20 * dVar21 + dVar23 * dVar22 +
                       dVar24 * dVar14 + dVar19 * dVar17;
          dVar13 = pdVar4[2];
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[8];
          dVar19 = pdVar4[0xe];
          dVar20 = pdVar1[8];
          dVar21 = pdVar1[9];
          dVar22 = pdVar4[0x14];
          dVar23 = pdVar4[0x1a];
          dVar14 = pdVar1[10];
          dVar24 = pdVar1[0xb];
          dVar17 = pdVar4[0x20];
          pdVar11[9] = pdVar11[9] +
                       pdVar4[3] * dVar15 + pdVar4[9] * dVar16 + pdVar4[0xf] * dVar20 +
                       pdVar4[0x15] * dVar21 + pdVar4[0x1b] * dVar14 + pdVar4[0x21] * dVar24;
          pdVar11[8] = pdVar11[8] +
                       dVar13 * dVar15 + dVar18 * dVar16 + dVar19 * dVar20 + dVar22 * dVar21 +
                       dVar23 * dVar14 + dVar17 * dVar24;
          dVar13 = pdVar4[4];
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[10];
          dVar20 = pdVar4[0x10];
          dVar21 = pdVar1[8];
          dVar22 = pdVar1[9];
          dVar23 = pdVar4[0x16];
          dVar24 = pdVar4[0x1c];
          dVar14 = pdVar1[10];
          dVar17 = pdVar1[0xb];
          dVar19 = pdVar4[0x22];
          pdVar11[0xb] = pdVar11[0xb] +
                         pdVar4[5] * dVar15 + pdVar4[0xb] * dVar16 + pdVar4[0x11] * dVar21 +
                         pdVar4[0x17] * dVar22 + pdVar4[0x1d] * dVar14 + pdVar4[0x23] * dVar17;
          pdVar11[10] = pdVar11[10] +
                        dVar13 * dVar15 + dVar18 * dVar16 + dVar20 * dVar21 + dVar23 * dVar22 +
                        dVar24 * dVar14 + dVar19 * dVar17;
        }
        plVar10 = plVar10 + 4;
      } while (plVar3 != plVar10);
      bVar8 = param_1[1] == '\0';
      cVar5 = *param_1;
    }
    if ((cVar5 != '\0') && (!bVar8)) {
      puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98);
      puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      if (puVar12 != puVar2) {
        do {
          iVar6 = (*(int *)(puVar12 + 3) + 1) * *(int *)(puVar12 + 3);
          if (iVar6 < 0) {
            iVar6 = iVar6 + 1;
          }
          iVar6 = *(int *)((long)puVar12 + 0x1c) + (iVar6 >> 1);
          iVar7 = 0;
          if (param_3 != 0) {
            iVar7 = iVar6 / param_3;
          }
          if (iVar6 - iVar7 * param_3 == param_2) {
            local_a8[0] = puVar12[1];
            local_98 = puVar12[2];
            local_e8[0] = *puVar12;
            local_68 = 6;
            local_d8 = auStack_b8;
            puStack_d0 = local_a8;
            local_c8 = auStack_58;
            local_c0 = local_e8;
            auStack_b8[0] = local_e8[0];
            local_88 = local_a8[0];
            local_78 = local_98;
            FUN_009d378c(&local_d8);
          }
          puVar12 = puVar12 + 4;
        } while (puVar2 != puVar12);
      }
    }
  }
  return;
}


// ==== 009d43cc  FUN_009d43cc  size=48

void FUN_009d43cc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b650 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009d43fc  FUN_009d43fc  size=28

void FUN_009d43fc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b650 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009d4418  FUN_009d4418  size=16

void FUN_009d4418(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009d3f8c(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009d4428  FUN_009d4428  size=72

long FUN_009d4428(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b678) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b678),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009d4470  FUN_009d4470  size=12

undefined * FUN_009d4470(void)

{
  return PTR_PTR_0199b680;
}


// ==== 009d447c  FUN_009d447c  size=680

void FUN_009d447c(char *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 local_e8 [2];
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 auStack_b8 [2];
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38);
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar6 != puVar1) {
    do {
      iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
      iVar4 = 0;
      if (param_3 != 0) {
        iVar4 = iVar3 / param_3;
      }
      if (iVar3 - iVar4 * param_3 == param_2) {
        local_e8[0] = *puVar6;
        local_a8[0] = puVar6[1];
        local_98 = puVar6[2];
        local_68 = 6;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_009d47d4(&local_d8);
      }
      puVar6 = puVar6 + 4;
    } while (puVar1 != puVar6);
  }
  if (*param_1 != '\0') {
    puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    for (puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58); puVar6 != puVar1;
        puVar6 = puVar6 + 4) {
      iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
      iVar4 = 0;
      if (param_3 != 0) {
        iVar4 = iVar3 / param_3;
      }
      if (iVar3 - iVar4 * param_3 == param_2) {
        local_d8 = (undefined8 *)*puVar6;
        local_a8[0] = puVar6[1];
        local_98 = puVar6[2];
        FUN_009d4a9c(&local_d8,local_a8,auStack_b8);
      }
    }
  }
  if (param_1[1] != '\0') {
    puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x78);
    puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x80);
    if (puVar6 == puVar1) {
      bVar5 = false;
      cVar2 = *param_1;
    }
    else {
      do {
        iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
        iVar4 = 0;
        if (param_3 != 0) {
          iVar4 = iVar3 / param_3;
        }
        if (iVar3 - iVar4 * param_3 == param_2) {
          local_a8[0] = puVar6[1];
          local_98 = puVar6[2];
          local_e8[0] = *puVar6;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d4fa8(&local_d8);
        }
        puVar6 = puVar6 + 4;
      } while (puVar1 != puVar6);
      bVar5 = param_1[1] == '\0';
      cVar2 = *param_1;
    }
    if ((cVar2 != '\0') && (!bVar5)) {
      puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98);
      puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      if (puVar6 != puVar1) {
        do {
          iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
          iVar4 = 0;
          if (param_3 != 0) {
            iVar4 = iVar3 / param_3;
          }
          if (iVar3 - iVar4 * param_3 == param_2) {
            local_a8[0] = puVar6[1];
            local_98 = puVar6[2];
            local_e8[0] = *puVar6;
            local_68 = 6;
            local_d8 = auStack_b8;
            puStack_d0 = local_a8;
            local_c8 = auStack_58;
            local_c0 = local_e8;
            auStack_b8[0] = local_e8[0];
            local_88 = local_a8[0];
            local_78 = local_98;
            FUN_009d5228(&local_d8);
          }
          puVar6 = puVar6 + 4;
        } while (puVar1 != puVar6);
      }
    }
  }
  return;
}


// ==== 009d4724  FUN_009d4724  size=48

void FUN_009d4724(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b658 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009d4754  FUN_009d4754  size=28

void FUN_009d4754(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b658 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009d4770  FUN_009d4770  size=16

void FUN_009d4770(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009d447c(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009d4780  FUN_009d4780  size=72

long FUN_009d4780(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b688) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b688),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009d47c8  FUN_009d47c8  size=12

undefined * FUN_009d47c8(void)

{
  return PTR_PTR_0199b690;
}


// ==== 009d47d4  FUN_009d47d4  size=712

void FUN_009d47d4(undefined8 *param_1)

{
  double *pdVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  
  lVar5 = 0;
  bVar4 = true;
  do {
    bVar3 = bVar4;
    lVar6 = lVar5 * 8;
    pdVar7 = (double *)((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    lVar8 = lVar5 * 0x30;
    *(double *)(*(long *)*param_1 + lVar8) =
         *(double *)(*(long *)*param_1 + lVar8) +
         pdVar1[4] * pdVar7[0xc] + pdVar7[6] * pdVar1[2] + *pdVar7 * *pdVar1 +
         pdVar1[10] * pdVar7[0x1e] + pdVar7[0x18] * pdVar1[8] + pdVar7[0x12] * pdVar1[6];
    lVar9 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    uVar2 = lVar5 * 0x30 | 8;
    *(double *)(*(long *)*param_1 + uVar2) =
         *(double *)(*(long *)*param_1 + uVar2) +
         pdVar1[4] * *(double *)(lVar9 + 0x68) + *(double *)(lVar9 + 0x38) * pdVar1[2] +
         *(double *)(lVar9 + 8) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar9 + 0xf8) + *(double *)(lVar9 + 200) * pdVar1[8] +
         *(double *)(lVar9 + 0x98) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    *(double *)(lVar8 + *(long *)*param_1 + 0x10) =
         *(double *)(lVar8 + *(long *)*param_1 + 0x10) +
         pdVar1[4] * *(double *)(lVar5 + 0x70) + *(double *)(lVar5 + 0x40) * pdVar1[2] +
         *(double *)(lVar5 + 0x10) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x100) + *(double *)(lVar5 + 0xd0) * pdVar1[8] +
         *(double *)(lVar5 + 0xa0) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    *(double *)(lVar8 + *(long *)*param_1 + 0x18) =
         *(double *)(lVar8 + *(long *)*param_1 + 0x18) +
         pdVar1[4] * *(double *)(lVar5 + 0x78) + *(double *)(lVar5 + 0x48) * pdVar1[2] +
         *(double *)(lVar5 + 0x18) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x108) + *(double *)(lVar5 + 0xd8) * pdVar1[8] +
         *(double *)(lVar5 + 0xa8) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    *(double *)(lVar8 + *(long *)*param_1 + 0x20) =
         *(double *)(lVar8 + *(long *)*param_1 + 0x20) +
         pdVar1[4] * *(double *)(lVar5 + 0x80) + *(double *)(lVar5 + 0x50) * pdVar1[2] +
         *(double *)(lVar5 + 0x20) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x110) + *(double *)(lVar5 + 0xe0) * pdVar1[8] +
         *(double *)(lVar5 + 0xb0) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar6);
    *(double *)(lVar8 + *(long *)*param_1 + 0x28) =
         *(double *)(lVar8 + *(long *)*param_1 + 0x28) +
         pdVar1[4] * *(double *)(lVar5 + 0x88) + *(double *)(lVar5 + 0x58) * pdVar1[2] +
         *(double *)(lVar5 + 0x28) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x118) + *(double *)(lVar5 + 0xe8) * pdVar1[8] +
         *(double *)(lVar5 + 0xb8) * pdVar1[6];
    lVar5 = 1;
    bVar4 = false;
  } while (bVar3);
  return;
}


// ==== 009d4a9c  FUN_009d4a9c  size=1292

void FUN_009d4a9c(long *param_1,undefined8 *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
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
  double dVar16;
  
  pdVar3 = (double *)*param_2;
  pdVar4 = (double *)param_2[2];
  pdVar2 = (double *)*param_1;
  dVar5 = *pdVar3;
  pdVar1 = pdVar3 + 1;
  dVar7 = *pdVar4;
  dVar8 = pdVar4[6];
  dVar10 = pdVar4[0xc];
  dVar15 = *pdVar1;
  dVar11 = pdVar3[2];
  dVar12 = pdVar3[3];
  dVar13 = pdVar4[0x12];
  dVar14 = pdVar4[0x18];
  dVar6 = pdVar3[4];
  dVar16 = pdVar3[5];
  dVar9 = pdVar4[0x1e];
  pdVar2[1] = pdVar2[1] +
              pdVar4[1] * dVar5 + pdVar4[7] * dVar15 + pdVar4[0xd] * dVar11 + pdVar4[0x13] * dVar12
              + pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar16;
  *pdVar2 = *pdVar2 + dVar7 * dVar5 + dVar8 * dVar15 + dVar10 * dVar11 + dVar13 * dVar12 +
                      dVar14 * dVar6 + dVar9 * dVar16;
  dVar5 = *pdVar3;
  dVar7 = pdVar4[2];
  dVar8 = *pdVar1;
  dVar10 = pdVar4[8];
  dVar12 = pdVar4[0xe];
  dVar13 = pdVar3[2];
  dVar14 = pdVar3[3];
  dVar15 = pdVar4[0x14];
  dVar16 = pdVar4[0x1a];
  dVar6 = pdVar3[4];
  dVar9 = pdVar3[5];
  dVar11 = pdVar4[0x20];
  pdVar2[3] = pdVar2[3] +
              pdVar4[3] * dVar5 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar13 + pdVar4[0x15] * dVar14 +
              pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar9;
  pdVar2[2] = pdVar2[2] +
              dVar7 * dVar5 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6 +
              dVar11 * dVar9;
  dVar5 = *pdVar3;
  dVar7 = pdVar4[4];
  dVar8 = *pdVar1;
  dVar10 = pdVar4[10];
  dVar11 = pdVar4[0x10];
  dVar12 = pdVar3[2];
  dVar13 = pdVar3[3];
  dVar14 = pdVar4[0x16];
  dVar15 = pdVar4[0x1c];
  dVar6 = pdVar3[4];
  dVar16 = pdVar3[5];
  dVar9 = pdVar4[0x22];
  pdVar2[5] = pdVar2[5] +
              pdVar4[5] * dVar5 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar12 +
              pdVar4[0x17] * dVar13 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar16;
  pdVar2[4] = pdVar2[4] +
              dVar7 * dVar5 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6 +
              dVar9 * dVar16;
  dVar5 = *pdVar4;
  dVar7 = pdVar3[6];
  dVar8 = pdVar3[7];
  dVar10 = pdVar4[6];
  dVar12 = pdVar4[0xc];
  dVar13 = pdVar3[8];
  dVar14 = pdVar3[9];
  dVar15 = pdVar4[0x12];
  dVar16 = pdVar4[0x18];
  dVar6 = pdVar3[10];
  dVar9 = pdVar3[0xb];
  dVar11 = pdVar4[0x1e];
  pdVar2[7] = pdVar2[7] +
              pdVar4[1] * dVar7 + pdVar4[7] * dVar8 + pdVar4[0xd] * dVar13 + pdVar4[0x13] * dVar14 +
              pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar9;
  pdVar2[6] = pdVar2[6] +
              dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6 +
              dVar11 * dVar9;
  dVar5 = pdVar4[2];
  dVar7 = pdVar3[6];
  dVar8 = pdVar3[7];
  dVar10 = pdVar4[8];
  dVar11 = pdVar4[0xe];
  dVar12 = pdVar3[8];
  dVar13 = pdVar3[9];
  dVar14 = pdVar4[0x14];
  dVar15 = pdVar4[0x1a];
  dVar6 = pdVar3[10];
  dVar16 = pdVar3[0xb];
  dVar9 = pdVar4[0x20];
  pdVar2[9] = pdVar2[9] +
              pdVar4[3] * dVar7 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar12 + pdVar4[0x15] * dVar13 +
              pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar16;
  pdVar2[8] = pdVar2[8] +
              dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6 +
              dVar9 * dVar16;
  dVar5 = pdVar4[4];
  dVar7 = pdVar3[6];
  dVar8 = pdVar3[7];
  dVar10 = pdVar4[10];
  dVar12 = pdVar4[0x10];
  dVar13 = pdVar3[8];
  dVar14 = pdVar3[9];
  dVar15 = pdVar4[0x16];
  dVar16 = pdVar4[0x1c];
  dVar6 = pdVar3[10];
  dVar9 = pdVar3[0xb];
  dVar11 = pdVar4[0x22];
  pdVar2[0xb] = pdVar2[0xb] +
                pdVar4[5] * dVar7 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar13 +
                pdVar4[0x17] * dVar14 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar9;
  pdVar2[10] = pdVar2[10] +
               dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6 +
               dVar11 * dVar9;
  dVar5 = *pdVar4;
  dVar7 = pdVar3[0xc];
  dVar8 = pdVar3[0xd];
  dVar10 = pdVar4[6];
  dVar11 = pdVar4[0xc];
  dVar12 = pdVar3[0xe];
  dVar13 = pdVar3[0xf];
  dVar14 = pdVar4[0x12];
  dVar15 = pdVar4[0x18];
  dVar6 = pdVar3[0x10];
  dVar16 = pdVar3[0x11];
  dVar9 = pdVar4[0x1e];
  pdVar2[0xd] = pdVar2[0xd] +
                pdVar4[1] * dVar7 + pdVar4[7] * dVar8 + pdVar4[0xd] * dVar12 + pdVar4[0x13] * dVar13
                + pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar16;
  pdVar2[0xc] = pdVar2[0xc] +
                dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                + dVar9 * dVar16;
  dVar5 = pdVar4[2];
  dVar7 = pdVar3[0xc];
  dVar8 = pdVar3[0xd];
  dVar10 = pdVar4[8];
  dVar12 = pdVar4[0xe];
  dVar13 = pdVar3[0xe];
  dVar14 = pdVar3[0xf];
  dVar15 = pdVar4[0x14];
  dVar16 = pdVar4[0x1a];
  dVar6 = pdVar3[0x10];
  dVar9 = pdVar3[0x11];
  dVar11 = pdVar4[0x20];
  pdVar2[0xf] = pdVar2[0xf] +
                pdVar4[3] * dVar7 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar13 + pdVar4[0x15] * dVar14
                + pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar9;
  pdVar2[0xe] = pdVar2[0xe] +
                dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                + dVar11 * dVar9;
  dVar5 = pdVar4[4];
  dVar7 = pdVar3[0xc];
  dVar8 = pdVar3[0xd];
  dVar10 = pdVar4[10];
  dVar11 = pdVar4[0x10];
  dVar12 = pdVar3[0xe];
  dVar13 = pdVar3[0xf];
  dVar14 = pdVar4[0x16];
  dVar15 = pdVar4[0x1c];
  dVar6 = pdVar3[0x10];
  dVar16 = pdVar3[0x11];
  dVar9 = pdVar4[0x22];
  pdVar2[0x11] = pdVar2[0x11] +
                 pdVar4[5] * dVar7 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar12 +
                 pdVar4[0x17] * dVar13 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar16;
  pdVar2[0x10] = pdVar2[0x10] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                 + dVar9 * dVar16;
  dVar5 = *pdVar4;
  dVar7 = pdVar3[0x12];
  dVar8 = pdVar3[0x13];
  dVar10 = pdVar4[6];
  dVar12 = pdVar4[0xc];
  dVar13 = pdVar3[0x14];
  dVar14 = pdVar3[0x15];
  dVar15 = pdVar4[0x12];
  dVar16 = pdVar4[0x18];
  dVar6 = pdVar3[0x16];
  dVar9 = pdVar3[0x17];
  dVar11 = pdVar4[0x1e];
  pdVar2[0x13] = pdVar2[0x13] +
                 pdVar4[1] * dVar7 + pdVar4[7] * dVar8 + pdVar4[0xd] * dVar13 +
                 pdVar4[0x13] * dVar14 + pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar9;
  pdVar2[0x12] = pdVar2[0x12] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                 + dVar11 * dVar9;
  dVar5 = pdVar4[2];
  dVar7 = pdVar3[0x12];
  dVar8 = pdVar3[0x13];
  dVar10 = pdVar4[8];
  dVar11 = pdVar4[0xe];
  dVar12 = pdVar3[0x14];
  dVar13 = pdVar3[0x15];
  dVar14 = pdVar4[0x14];
  dVar15 = pdVar4[0x1a];
  dVar6 = pdVar3[0x16];
  dVar16 = pdVar3[0x17];
  dVar9 = pdVar4[0x20];
  pdVar2[0x15] = pdVar2[0x15] +
                 pdVar4[3] * dVar7 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar12 +
                 pdVar4[0x15] * dVar13 + pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar16;
  pdVar2[0x14] = pdVar2[0x14] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                 + dVar9 * dVar16;
  dVar5 = pdVar4[4];
  dVar7 = pdVar3[0x12];
  dVar8 = pdVar3[0x13];
  dVar10 = pdVar4[10];
  dVar12 = pdVar4[0x10];
  dVar13 = pdVar3[0x14];
  dVar14 = pdVar3[0x15];
  dVar15 = pdVar4[0x16];
  dVar16 = pdVar4[0x1c];
  dVar6 = pdVar3[0x16];
  dVar9 = pdVar3[0x17];
  dVar11 = pdVar4[0x22];
  pdVar2[0x17] = pdVar2[0x17] +
                 pdVar4[5] * dVar7 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar13 +
                 pdVar4[0x17] * dVar14 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar9;
  pdVar2[0x16] = pdVar2[0x16] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                 + dVar11 * dVar9;
  dVar5 = *pdVar4;
  dVar7 = pdVar3[0x18];
  dVar8 = pdVar3[0x19];
  dVar10 = pdVar4[6];
  dVar11 = pdVar4[0xc];
  dVar12 = pdVar3[0x1a];
  dVar13 = pdVar3[0x1b];
  dVar14 = pdVar4[0x12];
  dVar15 = pdVar4[0x18];
  dVar6 = pdVar3[0x1c];
  dVar16 = pdVar3[0x1d];
  dVar9 = pdVar4[0x1e];
  pdVar2[0x19] = pdVar2[0x19] +
                 pdVar4[1] * dVar7 + pdVar4[7] * dVar8 + pdVar4[0xd] * dVar12 +
                 pdVar4[0x13] * dVar13 + pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar16;
  pdVar2[0x18] = pdVar2[0x18] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                 + dVar9 * dVar16;
  dVar5 = pdVar4[2];
  dVar7 = pdVar3[0x18];
  dVar8 = pdVar3[0x19];
  dVar10 = pdVar4[8];
  dVar12 = pdVar4[0xe];
  dVar13 = pdVar3[0x1a];
  dVar14 = pdVar3[0x1b];
  dVar15 = pdVar4[0x14];
  dVar16 = pdVar4[0x1a];
  dVar6 = pdVar3[0x1c];
  dVar9 = pdVar3[0x1d];
  dVar11 = pdVar4[0x20];
  pdVar2[0x1b] = pdVar2[0x1b] +
                 pdVar4[3] * dVar7 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar13 +
                 pdVar4[0x15] * dVar14 + pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar9;
  pdVar2[0x1a] = pdVar2[0x1a] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                 + dVar11 * dVar9;
  dVar5 = pdVar4[4];
  dVar7 = pdVar3[0x18];
  dVar8 = pdVar3[0x19];
  dVar10 = pdVar4[10];
  dVar11 = pdVar4[0x10];
  dVar12 = pdVar3[0x1a];
  dVar13 = pdVar3[0x1b];
  dVar14 = pdVar4[0x16];
  dVar15 = pdVar4[0x1c];
  dVar6 = pdVar3[0x1c];
  dVar16 = pdVar3[0x1d];
  dVar9 = pdVar4[0x22];
  pdVar2[0x1d] = pdVar2[0x1d] +
                 pdVar4[5] * dVar7 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar12 +
                 pdVar4[0x17] * dVar13 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar16;
  pdVar2[0x1c] = pdVar2[0x1c] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                 + dVar9 * dVar16;
  dVar5 = *pdVar4;
  dVar7 = pdVar3[0x1e];
  dVar8 = pdVar3[0x1f];
  dVar10 = pdVar4[6];
  dVar12 = pdVar4[0xc];
  dVar13 = pdVar3[0x20];
  dVar14 = pdVar3[0x21];
  dVar15 = pdVar4[0x12];
  dVar16 = pdVar4[0x18];
  dVar6 = pdVar3[0x22];
  dVar9 = pdVar3[0x23];
  dVar11 = pdVar4[0x1e];
  pdVar2[0x1f] = pdVar2[0x1f] +
                 pdVar4[1] * dVar7 + pdVar4[7] * dVar8 + pdVar4[0xd] * dVar13 +
                 pdVar4[0x13] * dVar14 + pdVar4[0x19] * dVar6 + pdVar4[0x1f] * dVar9;
  pdVar2[0x1e] = pdVar2[0x1e] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                 + dVar11 * dVar9;
  dVar5 = pdVar4[2];
  dVar7 = pdVar3[0x1e];
  dVar8 = pdVar3[0x1f];
  dVar10 = pdVar4[8];
  dVar11 = pdVar4[0xe];
  dVar12 = pdVar3[0x20];
  dVar13 = pdVar3[0x21];
  dVar14 = pdVar4[0x14];
  dVar15 = pdVar4[0x1a];
  dVar6 = pdVar3[0x22];
  dVar16 = pdVar3[0x23];
  dVar9 = pdVar4[0x20];
  pdVar2[0x21] = pdVar2[0x21] +
                 pdVar4[3] * dVar7 + pdVar4[9] * dVar8 + pdVar4[0xf] * dVar12 +
                 pdVar4[0x15] * dVar13 + pdVar4[0x1b] * dVar6 + pdVar4[0x21] * dVar16;
  pdVar2[0x20] = pdVar2[0x20] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar11 * dVar12 + dVar14 * dVar13 + dVar15 * dVar6
                 + dVar9 * dVar16;
  dVar5 = pdVar4[4];
  dVar7 = pdVar3[0x1e];
  dVar8 = pdVar3[0x1f];
  dVar10 = pdVar4[10];
  dVar12 = pdVar4[0x10];
  dVar13 = pdVar3[0x20];
  dVar14 = pdVar3[0x21];
  dVar15 = pdVar4[0x16];
  dVar16 = pdVar4[0x1c];
  dVar6 = pdVar3[0x22];
  dVar9 = pdVar3[0x23];
  dVar11 = pdVar4[0x22];
  pdVar2[0x23] = pdVar2[0x23] +
                 pdVar4[5] * dVar7 + pdVar4[0xb] * dVar8 + pdVar4[0x11] * dVar13 +
                 pdVar4[0x17] * dVar14 + pdVar4[0x1d] * dVar6 + pdVar4[0x23] * dVar9;
  pdVar2[0x22] = pdVar2[0x22] +
                 dVar5 * dVar7 + dVar10 * dVar8 + dVar12 * dVar13 + dVar15 * dVar14 + dVar16 * dVar6
                 + dVar11 * dVar9;
  return;
}


// ==== 009d4fa8  FUN_009d4fa8  size=640

void FUN_009d4fa8(undefined8 *param_1)

{
  double *pdVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  
  lVar5 = 0;
  bVar4 = true;
  do {
    bVar3 = bVar4;
    lVar7 = lVar5 * 8;
    lVar6 = lVar5 * 0x30;
    pdVar8 = (double *)((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(*(long *)*param_1 + lVar6) =
         *(double *)(*(long *)*param_1 + lVar6) +
         pdVar1[4] * pdVar8[2] + pdVar8[1] * pdVar1[2] + *pdVar8 * *pdVar1 +
         pdVar1[10] * pdVar8[5] + pdVar8[4] * pdVar1[8] + pdVar8[3] * pdVar1[6];
    uVar2 = lVar5 * 0x30 | 8;
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(*(long *)*param_1 + uVar2) =
         *(double *)(*(long *)*param_1 + uVar2) +
         pdVar1[4] * *(double *)(lVar5 + 0x40) + *(double *)(lVar5 + 0x38) * pdVar1[2] +
         *(double *)(lVar5 + 0x30) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x58) + *(double *)(lVar5 + 0x50) * pdVar1[8] +
         *(double *)(lVar5 + 0x48) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(lVar6 + *(long *)*param_1 + 0x10) =
         *(double *)(lVar6 + *(long *)*param_1 + 0x10) +
         pdVar1[4] * *(double *)(lVar5 + 0x70) + *(double *)(lVar5 + 0x68) * pdVar1[2] +
         *(double *)(lVar5 + 0x60) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x88) + *(double *)(lVar5 + 0x80) * pdVar1[8] +
         *(double *)(lVar5 + 0x78) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(lVar6 + *(long *)*param_1 + 0x18) =
         *(double *)(lVar6 + *(long *)*param_1 + 0x18) +
         pdVar1[4] * *(double *)(lVar5 + 0xa0) + *(double *)(lVar5 + 0x98) * pdVar1[2] +
         *(double *)(lVar5 + 0x90) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0xb8) + *(double *)(lVar5 + 0xb0) * pdVar1[8] +
         *(double *)(lVar5 + 0xa8) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(lVar6 + *(long *)*param_1 + 0x20) =
         *(double *)(lVar6 + *(long *)*param_1 + 0x20) +
         pdVar1[4] * *(double *)(lVar5 + 0xd0) + *(double *)(lVar5 + 200) * pdVar1[2] +
         *(double *)(lVar5 + 0xc0) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0xe8) + *(double *)(lVar5 + 0xe0) * pdVar1[8] +
         *(double *)(lVar5 + 0xd8) * pdVar1[6];
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar7);
    *(double *)(lVar6 + *(long *)*param_1 + 0x28) =
         *(double *)(lVar6 + *(long *)*param_1 + 0x28) +
         pdVar1[4] * *(double *)(lVar5 + 0x100) + *(double *)(lVar5 + 0xf8) * pdVar1[2] +
         *(double *)(lVar5 + 0xf0) * *pdVar1 +
         pdVar1[10] * *(double *)(lVar5 + 0x118) + *(double *)(lVar5 + 0x110) * pdVar1[8] +
         *(double *)(lVar5 + 0x108) * pdVar1[6];
    lVar5 = 1;
    bVar4 = false;
  } while (bVar3);
  return;
}


// ==== 009d5228  FUN_009d5228  size=424

void FUN_009d5228(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = 0;
  do {
    pdVar3 = (double *)((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    *(double *)(*(long *)*param_1 + lVar2) =
         *(double *)(*(long *)*param_1 + lVar2) +
         pdVar1[4] * pdVar3[4] + pdVar1[2] * pdVar3[2] + *pdVar1 * *pdVar3 +
         pdVar1[5] * pdVar3[5] + pdVar1[3] * pdVar3[3] + pdVar1[1] * pdVar3[1];
    lVar4 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    *(double *)(*(long *)*param_1 + lVar2 + 8) =
         *(double *)(*(long *)*param_1 + lVar2 + 8) +
         pdVar1[4] * *(double *)(lVar4 + 0x50) + pdVar1[2] * *(double *)(lVar4 + 0x40) +
         *pdVar1 * *(double *)(lVar4 + 0x30) +
         pdVar1[5] * *(double *)(lVar4 + 0x58) + pdVar1[3] * *(double *)(lVar4 + 0x48) +
         pdVar1[1] * *(double *)(lVar4 + 0x38);
    lVar4 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    *(double *)(*(long *)*param_1 + lVar2 + 0x10) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x10) +
         pdVar1[4] * *(double *)(lVar4 + 0x80) + pdVar1[2] * *(double *)(lVar4 + 0x70) +
         *pdVar1 * *(double *)(lVar4 + 0x60) +
         pdVar1[5] * *(double *)(lVar4 + 0x88) + pdVar1[3] * *(double *)(lVar4 + 0x78) +
         pdVar1[1] * *(double *)(lVar4 + 0x68);
    lVar4 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    *(double *)(*(long *)*param_1 + lVar2 + 0x18) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x18) +
         pdVar1[4] * *(double *)(lVar4 + 0xb0) + pdVar1[2] * *(double *)(lVar4 + 0xa0) +
         *pdVar1 * *(double *)(lVar4 + 0x90) +
         pdVar1[5] * *(double *)(lVar4 + 0xb8) + pdVar1[3] * *(double *)(lVar4 + 0xa8) +
         pdVar1[1] * *(double *)(lVar4 + 0x98);
    lVar4 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    *(double *)(*(long *)*param_1 + lVar2 + 0x20) =
         *(double *)(*(long *)*param_1 + lVar2 + 0x20) +
         pdVar1[4] * *(double *)(lVar4 + 0xe0) + pdVar1[2] * *(double *)(lVar4 + 0xd0) +
         *pdVar1 * *(double *)(lVar4 + 0xc0) +
         pdVar1[5] * *(double *)(lVar4 + 0xe8) + pdVar1[3] * *(double *)(lVar4 + 0xd8) +
         pdVar1[1] * *(double *)(lVar4 + 200);
    lVar5 = ((long *)param_1[1])[2];
    pdVar1 = (double *)(*(long *)param_1[1] + lVar2);
    lVar4 = *(long *)*param_1 + lVar2;
    lVar2 = lVar2 + 0x30;
    *(double *)(lVar4 + 0x28) =
         *(double *)(lVar4 + 0x28) +
         pdVar1[4] * *(double *)(lVar5 + 0x110) + pdVar1[2] * *(double *)(lVar5 + 0x100) +
         *pdVar1 * *(double *)(lVar5 + 0xf0) +
         pdVar1[5] * *(double *)(lVar5 + 0x118) + pdVar1[3] * *(double *)(lVar5 + 0x108) +
         pdVar1[1] * *(double *)(lVar5 + 0xf8);
  } while (lVar2 != 0x120);
  return;
}


// ==== 009d53d0  FUN_009d53d0  size=680

void FUN_009d53d0(char *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 local_e8 [2];
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 auStack_b8 [2];
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38);
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar6 != puVar1) {
    do {
      iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
      iVar4 = 0;
      if (param_3 != 0) {
        iVar4 = iVar3 / param_3;
      }
      if (iVar3 - iVar4 * param_3 == param_2) {
        local_e8[0] = *puVar6;
        local_a8[0] = puVar6[1];
        local_98 = puVar6[2];
        local_68 = 6;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_009d4fa8(&local_d8);
      }
      puVar6 = puVar6 + 4;
    } while (puVar1 != puVar6);
  }
  if (*param_1 != '\0') {
    puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58);
    puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    if (puVar6 != puVar1) {
      do {
        iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
        iVar4 = 0;
        if (param_3 != 0) {
          iVar4 = iVar3 / param_3;
        }
        if (iVar3 - iVar4 * param_3 == param_2) {
          local_a8[0] = puVar6[1];
          local_98 = puVar6[2];
          local_e8[0] = *puVar6;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d5228(&local_d8);
        }
        puVar6 = puVar6 + 4;
      } while (puVar1 != puVar6);
    }
  }
  if (param_1[1] != '\0') {
    puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x78);
    puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x80);
    if (puVar6 == puVar1) {
      bVar5 = false;
      cVar2 = *param_1;
    }
    else {
      do {
        iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
        iVar4 = 0;
        if (param_3 != 0) {
          iVar4 = iVar3 / param_3;
        }
        if (iVar3 - iVar4 * param_3 == param_2) {
          local_a8[0] = puVar6[1];
          local_98 = puVar6[2];
          local_e8[0] = *puVar6;
          local_68 = 6;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_009d47d4(&local_d8);
        }
        puVar6 = puVar6 + 4;
      } while (puVar1 != puVar6);
      bVar5 = param_1[1] == '\0';
      cVar2 = *param_1;
    }
    if ((cVar2 != '\0') && (!bVar5)) {
      puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      for (puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98); puVar6 != puVar1;
          puVar6 = puVar6 + 4) {
        iVar3 = (*(int *)(puVar6 + 3) + 1) * *(int *)(puVar6 + 3);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = *(int *)((long)puVar6 + 0x1c) + (iVar3 >> 1);
        iVar4 = 0;
        if (param_3 != 0) {
          iVar4 = iVar3 / param_3;
        }
        if (iVar3 - iVar4 * param_3 == param_2) {
          local_d8 = (undefined8 *)*puVar6;
          local_a8[0] = puVar6[1];
          local_98 = puVar6[2];
          FUN_009d4a9c(&local_d8,local_a8,auStack_b8);
        }
      }
    }
  }
  return;
}


// ==== 009d5678  FUN_009d5678  size=48

void FUN_009d5678(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b660 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009d56a8  FUN_009d56a8  size=28

void FUN_009d56a8(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b660 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009d56c4  FUN_009d56c4  size=16

void FUN_009d56c4(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009d53d0(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009d56d4  FUN_009d56d4  size=72

long FUN_009d56d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b698) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b698),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009d571c  FUN_009d571c  size=12

undefined * FUN_009d571c(void)

{
  return PTR_PTR_0199b6a0;
}


// ==== 009d5728  FUN_009d5728  size=336

void FUN_009d5728(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_38 [8];
  
  FUN_009b35ac(param_2);
  plVar2 = *(long **)(*param_1 + 0x20);
  if ((*plVar2 != plVar2[1]) &&
     (**(long **)(param_1[1] + 0x20) != (*(long **)(param_1[1] + 0x20))[1])) {
    lVar4 = *(long *)(*param_1 + 0x10);
    if (*(char *)(lVar4 + 2) == '\0') {
      puVar1 = *(undefined8 **)(lVar4 + 0x20);
      for (puVar3 = *(undefined8 **)(lVar4 + 0x18); puVar3 != puVar1; puVar3 = puVar3 + 4) {
        FUN_009b3d50(*puVar3,puVar3[1],auStack_50);
      }
      puVar1 = *(undefined8 **)(lVar4 + 0x40);
      for (puVar3 = *(undefined8 **)(lVar4 + 0x38); puVar3 != puVar1; puVar3 = puVar3 + 4) {
        FUN_009b3d50(*puVar3,puVar3[1],auStack_58);
      }
    }
    *(undefined1 *)(lVar4 + 2) = 1;
    lVar4 = *(long *)(param_1[1] + 0x10);
    if (*(char *)(lVar4 + 2) == '\0') {
      puVar1 = *(undefined8 **)(lVar4 + 0x20);
      for (puVar3 = *(undefined8 **)(lVar4 + 0x18); puVar3 != puVar1; puVar3 = puVar3 + 4) {
        FUN_009b3d50(*puVar3,puVar3[1],auStack_38);
      }
      puVar1 = *(undefined8 **)(lVar4 + 0x40);
      for (puVar3 = *(undefined8 **)(lVar4 + 0x38); puVar3 != puVar1; puVar3 = puVar3 + 4) {
        FUN_009b3d50(*puVar3,puVar3[1],auStack_48);
      }
    }
    *(undefined1 *)(lVar4 + 2) = 1;
    if (*(int *)(*param_1 + 0x30) == 0) {
      if (*(int *)(param_1[1] + 0x30) == 0) {
        FUN_009d5878(param_1,param_2);
      }
      else {
        FUN_009d734c();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_009d8e20();
    }
    else {
      FUN_009da8f4();
    }
  }
  return;
}


