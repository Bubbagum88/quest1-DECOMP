// module-constellation part 26 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015db9ec  FUN_015db9ec  [none]
//   015dd500  FUN_015dd500  [none]
//   015df014  FUN_015df014  [none]
//   015df26c  FUN_015df26c  [none]
//   015df29c  FUN_015df29c  [none]
//   015df2b8  FUN_015df2b8  [none]
//   015df2c8  FUN_015df2c8  [none]
//   015df310  FUN_015df310  [none]
//   015df31c  FUN_015df31c  [none]
//   015df4cc  FUN_015df4cc  [none]
//   015df788  FUN_015df788  [none]
//   015df914  FUN_015df914  [none]
//   015dfb6c  FUN_015dfb6c  [none]
//   015dfb9c  FUN_015dfb9c  [none]
//   015dfbb8  FUN_015dfbb8  [none]
//   015dfbc8  FUN_015dfbc8  [none]
//   015dfc10  FUN_015dfc10  [none]
//   015dfc1c  FUN_015dfc1c  [none]
//   015e019c  FUN_015e019c  [none]
//   015e01cc  FUN_015e01cc  [none]
//   015e01e8  FUN_015e01e8  [none]
//   015e01f8  FUN_015e01f8  [none]
//   015e0240  FUN_015e0240  [none]
//   015e024c  FUN_015e024c  [none]
//   015e0550  FUN_015e0550  [none]
//   015e099c  FUN_015e099c  [none]
//   015e09cc  FUN_015e09cc  [none]
//   015e09e8  FUN_015e09e8  [none]
//   015e09f8  FUN_015e09f8  [none]
//   015e0a40  FUN_015e0a40  [none]
//   015e0a4c  FUN_015e0a4c  [none]
//   015e0d98  FUN_015e0d98  [none]

// ==== 015db9ec  FUN_015db9ec  size=6928

void FUN_015db9ec(long *param_1,long param_2)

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
LAB_015dbde0:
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
                        goto LAB_015dbe0c;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc108;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dbd10:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015dc108;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dbd10;
LAB_015dc108:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dbbd0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dc198:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dbbd0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc198;
LAB_015dbbd0:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_015dbde0;
LAB_015dbe0c:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_015dbc00;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc1f8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dbe88:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015dc1f8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dbe88;
LAB_015dc1f8:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc2bc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dc288:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dc2bc;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc288;
LAB_015dc2bc:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_015dbbec:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc300;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dbdd0:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015dc300;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dbdd0;
LAB_015dc300:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc3c4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dc390:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dc3c4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc390;
LAB_015dc3c4:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_015dbbec;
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
                          goto LAB_015dbc00;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_015dbc00;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dbfa4;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015dbf70:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_015dbfa4;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dbf70;
LAB_015dbfa4:
                          puVar15 = (undefined8 *)FUN_00a06b80();
                        }
                        puVar15[0xf] = 0;
                        puVar15[0xe] = 0;
                        puVar15[0x11] = 0;
                        puVar15[0x10] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[0xd] = 0;
                        puVar15[0xc] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc068;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dc034:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dc068;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc034;
LAB_015dc068:
                        lVar27 = FUN_00a06b80();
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
LAB_015dbc00:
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
                        if (*puVar17 == local_a4) goto LAB_015dc4cc;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc990;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015dc5e0:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_015dc990;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc5e0;
LAB_015dc990:
                          lVar27 = FUN_00a06b80();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_015dc4b8;
                      }
LAB_015dc6b8:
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
                    else if (lVar28 != 0) goto LAB_015dc6b8;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_015dc4cc;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc4a0;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_015dc768:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_015dc4a0;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc768;
LAB_015dc4a0:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_015dc77c:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_015dc8c4;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dc850;
                              goto LAB_015dc884;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x015dc864;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_015dc4cc;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_015dc4cc;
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
                    goto LAB_015dc4cc;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015dc94c;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_015dc6a8:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_015dc94c;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015dc6a8;
LAB_015dc94c:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_015dc4b8:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_015dc4cc:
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
                          if (*puVar17 == local_a8) goto LAB_015dca58;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dcf24;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015dcb74:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015dcf24;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dcb74;
LAB_015dcf24:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015dca44;
                        }
LAB_015dcc4c:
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
                      else if (lVar28 != 0) goto LAB_015dcc4c;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_015dca58;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dca2c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dccfc:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dca2c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dccfc;
LAB_015dca2c:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_015dcd10:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_015dce58;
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
                                goto LAB_015dcde4;
                                goto LAB_015dce18;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015dcdf8;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_015dca58;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015dca58;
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
                         ) goto LAB_015dca58;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015dcee0;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015dcc3c:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015dcee0;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015dcc3c;
LAB_015dcee0:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015dca44:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015dca58:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_015dcfe4;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dd4d0;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015dd108:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015dd4d0;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dd108;
LAB_015dd4d0:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015dcfd0;
                        }
LAB_015dd1e8:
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
                      else if (lVar28 != 0) goto LAB_015dd1e8;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_015dcfe4;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dcfb8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dd2a0:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dcfb8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dd2a0;
LAB_015dcfb8:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_015dd2b4:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_015dd404;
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
                                goto LAB_015dd390;
                                goto LAB_015dd3c4;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015dd3a4;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_015dcfe4;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015dcfe4;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_015dcfe4;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015dd48c;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015dd1d8:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015dd48c;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015dd1d8;
LAB_015dd48c:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015dcfd0:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015dcfe4:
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
    FUN_015dfc1c(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_019a6570 + 0x10;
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
LAB_015dbab8:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_015dbab8;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 015dbaf4 to 015dbaf7 has its CatchHandler @ 015dd4fc */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_015dbb28:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_015dbb28;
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
joined_r0x015dc864:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dc884;
  }
LAB_015dc850:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015dc884:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015dc8c4:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015dc4cc;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015dc4cc;
  goto LAB_015dc77c;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015dcdf8:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dce18;
  }
LAB_015dcde4:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015dce18:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015dce58:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015dca58;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015dca58;
  goto LAB_015dcd10;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015dd3a4:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dd3c4;
  }
LAB_015dd390:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015dd3c4:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015dd404:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015dcfe4;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015dcfe4;
  goto LAB_015dd2b4;
}


// ==== 015dd500  FUN_015dd500  size=6928

void FUN_015dd500(long *param_1,long param_2)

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
LAB_015dd8f4:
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
                        goto LAB_015dd920;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015ddc1c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dd824:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015ddc1c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dd824;
LAB_015ddc1c:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dd6e4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015ddcac:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dd6e4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015ddcac;
LAB_015dd6e4:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_015dd8f4;
LAB_015dd920:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_015dd714;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015ddd0c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dd99c:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015ddd0c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dd99c;
LAB_015ddd0c:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dddd0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015ddd9c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dddd0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015ddd9c;
LAB_015dddd0:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_015dd700:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dde14;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dd8e4:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015dde14;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dd8e4;
LAB_015dde14:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dded8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015ddea4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015dded8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015ddea4;
LAB_015dded8:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_015dd700;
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
                          goto LAB_015dd714;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_015dd714;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015ddab8;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015dda84:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_015ddab8;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dda84;
LAB_015ddab8:
                          puVar15 = (undefined8 *)FUN_00a06b80();
                        }
                        puVar15[0xf] = 0;
                        puVar15[0xe] = 0;
                        puVar15[0x11] = 0;
                        puVar15[0x10] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[0xd] = 0;
                        puVar15[0xc] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015ddb7c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015ddb48:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015ddb7c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015ddb48;
LAB_015ddb7c:
                        lVar27 = FUN_00a06b80();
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
LAB_015dd714:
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
                        if (*puVar17 == local_a4) goto LAB_015ddfe0;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015de4a4;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015de0f4:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_015de4a4;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015de0f4;
LAB_015de4a4:
                          lVar27 = FUN_00a06b80();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_015ddfcc;
                      }
LAB_015de1cc:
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
                    else if (lVar28 != 0) goto LAB_015de1cc;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_015ddfe0;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015ddfb4;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_015de27c:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_015ddfb4;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015de27c;
LAB_015ddfb4:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_015de290:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_015de3d8;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015de364;
                              goto LAB_015de398;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x015de378;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_015ddfe0;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_015ddfe0;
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
                    goto LAB_015ddfe0;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015de460;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_015de1bc:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_015de460;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015de1bc;
LAB_015de460:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_015ddfcc:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_015ddfe0:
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
                          if (*puVar17 == local_a8) goto LAB_015de56c;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dea38;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015de688:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015dea38;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015de688;
LAB_015dea38:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015de558;
                        }
LAB_015de760:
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
                      else if (lVar28 != 0) goto LAB_015de760;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_015de56c;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015de540;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015de810:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015de540;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015de810;
LAB_015de540:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_015de824:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_015de96c;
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
                                goto LAB_015de8f8;
                                goto LAB_015de92c;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015de90c;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_015de56c;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015de56c;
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
                         ) goto LAB_015de56c;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015de9f4;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015de750:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015de9f4;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015de750;
LAB_015de9f4:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015de558:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015de56c:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_015deaf8;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015defe4;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015dec1c:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015defe4;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dec1c;
LAB_015defe4:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015deae4;
                        }
LAB_015decfc:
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
                      else if (lVar28 != 0) goto LAB_015decfc;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_015deaf8;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015deacc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015dedb4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015deacc;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dedb4;
LAB_015deacc:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_015dedc8:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_015def18;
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
                                goto LAB_015deea4;
                                goto LAB_015deed8;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015deeb8;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_015deaf8;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015deaf8;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_015deaf8;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015defa0;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015decec:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015defa0;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015decec;
LAB_015defa0:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015deae4:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015deaf8:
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
    FUN_015e0550(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_019a6578 + 0x10;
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
LAB_015dd5cc:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_015dd5cc;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 015dd608 to 015dd60b has its CatchHandler @ 015df010 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_015dd63c:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_015dd63c;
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
joined_r0x015de378:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015de398;
  }
LAB_015de364:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015de398:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015de3d8:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015ddfe0;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015ddfe0;
  goto LAB_015de290;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015de90c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015de92c;
  }
LAB_015de8f8:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015de92c:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015de96c:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015de56c;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015de56c;
  goto LAB_015de824;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015deeb8:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015deed8;
  }
LAB_015deea4:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015deed8:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015def18:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015deaf8;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015deaf8;
  goto LAB_015dedc8;
}


// ==== 015df014  FUN_015df014  size=600

void FUN_015df014(char *param_1,int param_2,int param_3)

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
        local_68 = 3;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_015d504c(&local_d8);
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
        FUN_015df31c(&local_d8,local_a8,auStack_b8);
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
          local_d8 = (undefined8 *)*puVar6;
          local_a8[0] = puVar6[1];
          local_98 = puVar6[2];
          FUN_015df4cc(&local_d8,local_a8,auStack_b8);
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
          FUN_015df788(&local_d8,local_a8,auStack_b8);
        }
      }
    }
  }
  return;
}


// ==== 015df26c  FUN_015df26c  size=48

void FUN_015df26c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a6560 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015df29c  FUN_015df29c  size=28

void FUN_015df29c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a6560 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015df2b8  FUN_015df2b8  size=16

void FUN_015df2b8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015df014(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015df2c8  FUN_015df2c8  size=72

long FUN_015df2c8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6580) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6580),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015df310  FUN_015df310  size=12

undefined * FUN_015df310(void)

{
  return PTR_PTR_019a6588;
}


// ==== 015df31c  FUN_015df31c  size=432

void FUN_015df31c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar3 = (double *)*param_2;
  pdVar2 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar3[6] * pdVar2[6] + pdVar2[3] * pdVar3[3] + *pdVar2 * *pdVar3;
  pdVar1[1] = pdVar1[1] + pdVar3[6] * pdVar2[7] + pdVar2[4] * pdVar3[3] + pdVar2[1] * *pdVar3;
  pdVar1[2] = pdVar1[2] + pdVar3[6] * pdVar2[8] + pdVar2[5] * pdVar3[3] + pdVar2[2] * *pdVar3;
  pdVar1[3] = pdVar1[3] + pdVar3[7] * pdVar2[6] + pdVar2[3] * pdVar3[4] + *pdVar2 * pdVar3[1];
  pdVar1[4] = pdVar1[4] + pdVar3[7] * pdVar2[7] + pdVar2[4] * pdVar3[4] + pdVar2[1] * pdVar3[1];
  pdVar1[5] = pdVar1[5] + pdVar3[7] * pdVar2[8] + pdVar2[5] * pdVar3[4] + pdVar2[2] * pdVar3[1];
  pdVar1[6] = pdVar1[6] + pdVar3[8] * pdVar2[6] + pdVar2[3] * pdVar3[5] + *pdVar2 * pdVar3[2];
  pdVar1[7] = pdVar1[7] + pdVar3[8] * pdVar2[7] + pdVar2[4] * pdVar3[5] + pdVar2[1] * pdVar3[2];
  pdVar1[8] = pdVar1[8] + pdVar3[8] * pdVar2[8] + pdVar2[5] * pdVar3[5] + pdVar2[2] * pdVar3[2];
  return;
}


// ==== 015df4cc  FUN_015df4cc  size=700

void FUN_015df4cc(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar1 = (double *)*param_2;
  pdVar2 = (double *)param_2[2];
  pdVar3 = (double *)*param_1;
  *pdVar3 = *pdVar3 + *pdVar1 * *pdVar2 + pdVar1[1] * pdVar2[1] + pdVar2[2] * pdVar1[2];
  pdVar3[1] = pdVar3[1] + *pdVar1 * pdVar2[3] + pdVar1[1] * pdVar2[4] + pdVar2[5] * pdVar1[2];
  pdVar3[2] = pdVar3[2] + *pdVar1 * pdVar2[6] + pdVar1[1] * pdVar2[7] + pdVar2[8] * pdVar1[2];
  pdVar3[3] = pdVar3[3] + pdVar1[3] * *pdVar2 + pdVar1[4] * pdVar2[1] + pdVar2[2] * pdVar1[5];
  pdVar3[4] = pdVar3[4] + pdVar1[3] * pdVar2[3] + pdVar1[4] * pdVar2[4] + pdVar2[5] * pdVar1[5];
  pdVar3[5] = pdVar3[5] + pdVar1[3] * pdVar2[6] + pdVar1[4] * pdVar2[7] + pdVar2[8] * pdVar1[5];
  pdVar3[6] = pdVar3[6] + pdVar1[6] * *pdVar2 + pdVar1[7] * pdVar2[1] + pdVar2[2] * pdVar1[8];
  pdVar3[7] = pdVar3[7] + pdVar1[6] * pdVar2[3] + pdVar1[7] * pdVar2[4] + pdVar2[5] * pdVar1[8];
  pdVar3[8] = pdVar3[8] + pdVar1[6] * pdVar2[6] + pdVar1[7] * pdVar2[7] + pdVar2[8] * pdVar1[8];
  pdVar3[9] = pdVar3[9] + pdVar1[9] * *pdVar2 + pdVar1[10] * pdVar2[1] + pdVar2[2] * pdVar1[0xb];
  pdVar3[10] = pdVar3[10] + pdVar1[9] * pdVar2[3] + pdVar1[10] * pdVar2[4] + pdVar2[5] * pdVar1[0xb]
  ;
  pdVar3[0xb] = pdVar3[0xb] +
                pdVar1[9] * pdVar2[6] + pdVar1[10] * pdVar2[7] + pdVar2[8] * pdVar1[0xb];
  pdVar3[0xc] = pdVar3[0xc] +
                pdVar1[0xc] * *pdVar2 + pdVar1[0xd] * pdVar2[1] + pdVar2[2] * pdVar1[0xe];
  pdVar3[0xd] = pdVar3[0xd] +
                pdVar1[0xc] * pdVar2[3] + pdVar1[0xd] * pdVar2[4] + pdVar2[5] * pdVar1[0xe];
  pdVar3[0xe] = pdVar3[0xe] +
                pdVar1[0xc] * pdVar2[6] + pdVar1[0xd] * pdVar2[7] + pdVar2[8] * pdVar1[0xe];
  pdVar3[0xf] = pdVar3[0xf] +
                pdVar1[0xf] * *pdVar2 + pdVar1[0x10] * pdVar2[1] + pdVar2[2] * pdVar1[0x11];
  pdVar3[0x10] = pdVar3[0x10] +
                 pdVar1[0xf] * pdVar2[3] + pdVar1[0x10] * pdVar2[4] + pdVar2[5] * pdVar1[0x11];
  pdVar3[0x11] = pdVar3[0x11] +
                 pdVar1[0xf] * pdVar2[6] + pdVar1[0x10] * pdVar2[7] + pdVar2[8] * pdVar1[0x11];
  return;
}


// ==== 015df788  FUN_015df788  size=396

void FUN_015df788(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar2 = (double *)*param_2;
  pdVar3 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar2[6] * pdVar3[2] + pdVar3[1] * pdVar2[3] + *pdVar3 * *pdVar2;
  pdVar1[1] = pdVar1[1] + pdVar2[6] * pdVar3[5] + pdVar3[4] * pdVar2[3] + pdVar3[3] * *pdVar2;
  pdVar1[2] = pdVar1[2] + pdVar2[6] * pdVar3[8] + pdVar3[7] * pdVar2[3] + pdVar3[6] * *pdVar2;
  pdVar1[3] = pdVar1[3] + pdVar2[7] * pdVar3[2] + pdVar3[1] * pdVar2[4] + *pdVar3 * pdVar2[1];
  pdVar1[4] = pdVar1[4] + pdVar2[7] * pdVar3[5] + pdVar3[4] * pdVar2[4] + pdVar3[3] * pdVar2[1];
  pdVar1[5] = pdVar1[5] + pdVar2[7] * pdVar3[8] + pdVar3[7] * pdVar2[4] + pdVar3[6] * pdVar2[1];
  pdVar1[6] = pdVar1[6] + pdVar2[8] * pdVar3[2] + pdVar3[1] * pdVar2[5] + *pdVar3 * pdVar2[2];
  pdVar1[7] = pdVar1[7] + pdVar2[8] * pdVar3[5] + pdVar3[4] * pdVar2[5] + pdVar3[3] * pdVar2[2];
  pdVar1[8] = pdVar1[8] + pdVar2[8] * pdVar3[8] + pdVar3[7] * pdVar2[5] + pdVar3[6] * pdVar2[2];
  return;
}


// ==== 015df914  FUN_015df914  size=600

void FUN_015df914(char *param_1,int param_2,int param_3)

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
  
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  for (puVar6 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38); puVar6 != puVar1;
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
      FUN_015df4cc(&local_d8,local_a8,auStack_b8);
    }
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
        FUN_015df788(&local_d8,local_a8,auStack_b8);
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
          local_68 = 3;
          local_d8 = auStack_b8;
          puStack_d0 = local_a8;
          local_c8 = auStack_58;
          local_c0 = local_e8;
          auStack_b8[0] = local_e8[0];
          local_88 = local_a8[0];
          local_78 = local_98;
          FUN_015d504c(&local_d8);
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
          FUN_015df31c(&local_d8,local_a8,auStack_b8);
        }
      }
    }
  }
  return;
}


// ==== 015dfb6c  FUN_015dfb6c  size=48

void FUN_015dfb6c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a6568 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015dfb9c  FUN_015dfb9c  size=28

void FUN_015dfb9c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a6568 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015dfbb8  FUN_015dfbb8  size=16

void FUN_015dfbb8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015df914(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015dfbc8  FUN_015dfbc8  size=72

long FUN_015dfbc8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6590) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6590),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015dfc10  FUN_015dfc10  size=12

undefined * FUN_015dfc10(void)

{
  return PTR_PTR_019a6598;
}


// ==== 015dfc1c  FUN_015dfc1c  size=1408

void FUN_015dfc1c(char *param_1,int param_2,int param_3)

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
  undefined8 local_68 [2];
  undefined1 auStack_58 [8];
  undefined8 local_50 [2];
  undefined8 local_40;
  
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
      dVar14 = pdVar5[1];
      dVar12 = *pdVar5;
      dVar22 = pdVar2[6];
      dVar15 = pdVar5[4];
      dVar20 = pdVar5[3];
      dVar23 = pdVar2[0xc];
      dVar18 = pdVar5[7];
      dVar16 = pdVar5[6];
      dVar17 = pdVar5[2];
      dVar19 = pdVar5[5];
      pdVar10[1] = pdVar10[1] + dVar14 * dVar13 + dVar15 * dVar22 + dVar18 * dVar23;
      *pdVar10 = *pdVar10 + dVar12 * dVar13 + dVar20 * dVar22 + dVar16 * dVar23;
      dVar21 = pdVar5[8];
      pdVar10[2] = pdVar10[2] + dVar17 * dVar13 + dVar19 * dVar22 + dVar21 * dVar23;
      dVar13 = pdVar2[1];
      dVar23 = pdVar2[7];
      dVar22 = pdVar2[0xd];
      pdVar10[4] = pdVar10[4] + dVar14 * dVar13 + dVar15 * dVar23 + dVar18 * dVar22;
      pdVar10[3] = pdVar10[3] + dVar12 * dVar13 + dVar20 * dVar23 + dVar16 * dVar22;
      pdVar10[5] = pdVar10[5] + dVar13 * dVar17 + dVar23 * dVar19 + dVar22 * dVar21;
      dVar13 = pdVar2[2];
      dVar23 = pdVar2[8];
      dVar22 = pdVar2[0xe];
      pdVar10[7] = pdVar10[7] + dVar14 * dVar13 + dVar15 * dVar23 + dVar18 * dVar22;
      pdVar10[6] = pdVar10[6] + dVar12 * dVar13 + dVar20 * dVar23 + dVar16 * dVar22;
      pdVar10[8] = pdVar10[8] + dVar13 * dVar17 + dVar23 * dVar19 + dVar22 * dVar21;
      dVar13 = pdVar2[3];
      dVar23 = pdVar2[9];
      dVar22 = pdVar2[0xf];
      pdVar10[10] = pdVar10[10] + dVar14 * dVar13 + dVar15 * dVar23 + dVar18 * dVar22;
      pdVar10[9] = pdVar10[9] + dVar12 * dVar13 + dVar20 * dVar23 + dVar16 * dVar22;
      pdVar10[0xb] = pdVar10[0xb] + dVar13 * dVar17 + dVar23 * dVar19 + dVar22 * dVar21;
      dVar13 = pdVar2[4];
      dVar23 = pdVar2[10];
      dVar22 = pdVar2[0x10];
      pdVar10[0xd] = pdVar10[0xd] + dVar14 * dVar13 + dVar15 * dVar23 + dVar18 * dVar22;
      pdVar10[0xc] = pdVar10[0xc] + dVar12 * dVar13 + dVar20 * dVar23 + dVar16 * dVar22;
      pdVar10[0xe] = pdVar10[0xe] + dVar13 * dVar17 + dVar23 * dVar19 + dVar22 * dVar21;
      dVar22 = pdVar2[5];
      dVar23 = pdVar2[0xb];
      dVar13 = pdVar2[0x11];
      pdVar10[0x10] = pdVar10[0x10] + dVar14 * dVar22 + dVar15 * dVar23 + dVar18 * dVar13;
      pdVar10[0xf] = pdVar10[0xf] + dVar12 * dVar22 + dVar20 * dVar23 + dVar16 * dVar13;
      pdVar10[0x11] = pdVar10[0x11] + dVar22 * dVar17 + dVar23 * dVar19 + dVar13 * dVar21;
    }
  }
  if (*param_1 != '\0') {
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x60);
    for (plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x58); plVar1 != plVar3; plVar1 = plVar1 + 4)
    {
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
        dVar12 = *pdVar2;
        dVar13 = *pdVar5;
        dVar14 = pdVar5[3];
        dVar17 = pdVar2[2];
        dVar20 = pdVar2[1];
        dVar15 = pdVar5[6];
        pdVar10[1] = pdVar10[1] + pdVar5[1] * dVar12 + pdVar5[4] * dVar20 + pdVar5[7] * dVar17;
        *pdVar10 = *pdVar10 + dVar13 * dVar12 + dVar14 * dVar20 + dVar15 * dVar17;
        pdVar10[2] = pdVar10[2] +
                     pdVar2[2] * pdVar5[8] + pdVar5[5] * pdVar2[1] + pdVar5[2] * *pdVar2;
        dVar12 = *pdVar5;
        dVar13 = pdVar2[3];
        dVar14 = pdVar2[4];
        dVar17 = pdVar5[3];
        dVar20 = pdVar2[5];
        dVar15 = pdVar5[6];
        pdVar10[4] = pdVar10[4] + pdVar5[1] * dVar13 + pdVar5[4] * dVar14 + pdVar5[7] * dVar20;
        pdVar10[3] = pdVar10[3] + dVar12 * dVar13 + dVar17 * dVar14 + dVar15 * dVar20;
        pdVar10[5] = pdVar10[5] +
                     pdVar2[5] * pdVar5[8] + pdVar5[5] * pdVar2[4] + pdVar5[2] * pdVar2[3];
        dVar12 = *pdVar5;
        dVar13 = pdVar2[6];
        dVar14 = pdVar2[7];
        dVar17 = pdVar5[3];
        dVar20 = pdVar2[8];
        dVar15 = pdVar5[6];
        pdVar10[7] = pdVar10[7] + pdVar5[1] * dVar13 + pdVar5[4] * dVar14 + pdVar5[7] * dVar20;
        pdVar10[6] = pdVar10[6] + dVar12 * dVar13 + dVar17 * dVar14 + dVar15 * dVar20;
        pdVar10[8] = pdVar10[8] +
                     pdVar2[8] * pdVar5[8] + pdVar5[5] * pdVar2[7] + pdVar5[2] * pdVar2[6];
      }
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
          local_68[0] = *puVar11;
          local_50[0] = puVar11[1];
          local_40 = puVar11[2];
          FUN_015e024c(local_68,local_50,auStack_58);
        }
        puVar11 = puVar11 + 4;
      } while (puVar4 != puVar11);
      bVar9 = param_1[1] == '\0';
      cVar6 = *param_1;
    }
    if ((cVar6 != '\0') && (!bVar9)) {
      plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xa0);
      for (plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x98); plVar1 != plVar3; plVar1 = plVar1 + 4
          ) {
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
          *pdVar10 = *pdVar10 + *pdVar2 * *pdVar5 + pdVar2[1] * pdVar5[1] + pdVar5[2] * pdVar2[2];
          pdVar10[1] = pdVar10[1] +
                       *pdVar2 * pdVar5[3] + pdVar2[1] * pdVar5[4] + pdVar5[5] * pdVar2[2];
          pdVar10[2] = pdVar10[2] +
                       *pdVar2 * pdVar5[6] + pdVar2[1] * pdVar5[7] + pdVar5[8] * pdVar2[2];
          pdVar10[3] = pdVar10[3] +
                       pdVar2[3] * *pdVar5 + pdVar2[4] * pdVar5[1] + pdVar5[2] * pdVar2[5];
          pdVar10[4] = pdVar10[4] +
                       pdVar2[3] * pdVar5[3] + pdVar2[4] * pdVar5[4] + pdVar5[5] * pdVar2[5];
          pdVar10[5] = pdVar10[5] +
                       pdVar2[3] * pdVar5[6] + pdVar2[4] * pdVar5[7] + pdVar5[8] * pdVar2[5];
          pdVar10[6] = pdVar10[6] +
                       pdVar2[6] * *pdVar5 + pdVar2[7] * pdVar5[1] + pdVar5[2] * pdVar2[8];
          pdVar10[7] = pdVar10[7] +
                       pdVar2[6] * pdVar5[3] + pdVar2[7] * pdVar5[4] + pdVar5[5] * pdVar2[8];
          pdVar10[8] = pdVar10[8] +
                       pdVar2[6] * pdVar5[6] + pdVar2[7] * pdVar5[7] + pdVar5[8] * pdVar2[8];
        }
      }
    }
  }
  return;
}


// ==== 015e019c  FUN_015e019c  size=48

void FUN_015e019c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a6570 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e01cc  FUN_015e01cc  size=28

void FUN_015e01cc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a6570 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e01e8  FUN_015e01e8  size=16

void FUN_015e01e8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015dfc1c(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e01f8  FUN_015e01f8  size=72

long FUN_015e01f8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e0240  FUN_015e0240  size=12

undefined * FUN_015e0240(void)

{
  return PTR_PTR_019a65a8;
}


// ==== 015e024c  FUN_015e024c  size=772

void FUN_015e024c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar2 = (double *)*param_2;
  pdVar3 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar2[0xc] * pdVar3[2] + pdVar3[1] * pdVar2[6] + *pdVar3 * *pdVar2;
  pdVar1[1] = pdVar1[1] + pdVar2[0xc] * pdVar3[5] + pdVar3[4] * pdVar2[6] + pdVar3[3] * *pdVar2;
  pdVar1[2] = pdVar1[2] + pdVar2[0xc] * pdVar3[8] + pdVar3[7] * pdVar2[6] + pdVar3[6] * *pdVar2;
  pdVar1[3] = pdVar1[3] + pdVar2[0xd] * pdVar3[2] + pdVar3[1] * pdVar2[7] + *pdVar3 * pdVar2[1];
  pdVar1[4] = pdVar1[4] + pdVar2[0xd] * pdVar3[5] + pdVar3[4] * pdVar2[7] + pdVar3[3] * pdVar2[1];
  pdVar1[5] = pdVar1[5] + pdVar2[0xd] * pdVar3[8] + pdVar3[7] * pdVar2[7] + pdVar3[6] * pdVar2[1];
  pdVar1[6] = pdVar1[6] + pdVar2[0xe] * pdVar3[2] + pdVar3[1] * pdVar2[8] + *pdVar3 * pdVar2[2];
  pdVar1[7] = pdVar1[7] + pdVar2[0xe] * pdVar3[5] + pdVar3[4] * pdVar2[8] + pdVar3[3] * pdVar2[2];
  pdVar1[8] = pdVar1[8] + pdVar2[0xe] * pdVar3[8] + pdVar3[7] * pdVar2[8] + pdVar3[6] * pdVar2[2];
  pdVar1[9] = pdVar1[9] + pdVar2[0xf] * pdVar3[2] + pdVar3[1] * pdVar2[9] + *pdVar3 * pdVar2[3];
  pdVar1[10] = pdVar1[10] + pdVar2[0xf] * pdVar3[5] + pdVar3[4] * pdVar2[9] + pdVar3[3] * pdVar2[3];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar2[0xf] * pdVar3[8] + pdVar3[7] * pdVar2[9] + pdVar3[6] * pdVar2[3];
  pdVar1[0xc] = pdVar1[0xc] +
                pdVar2[0x10] * pdVar3[2] + pdVar3[1] * pdVar2[10] + *pdVar3 * pdVar2[4];
  pdVar1[0xd] = pdVar1[0xd] +
                pdVar2[0x10] * pdVar3[5] + pdVar3[4] * pdVar2[10] + pdVar3[3] * pdVar2[4];
  pdVar1[0xe] = pdVar1[0xe] +
                pdVar2[0x10] * pdVar3[8] + pdVar3[7] * pdVar2[10] + pdVar3[6] * pdVar2[4];
  pdVar1[0xf] = pdVar1[0xf] +
                pdVar2[0x11] * pdVar3[2] + pdVar3[1] * pdVar2[0xb] + *pdVar3 * pdVar2[5];
  pdVar1[0x10] = pdVar1[0x10] +
                 pdVar2[0x11] * pdVar3[5] + pdVar3[4] * pdVar2[0xb] + pdVar3[3] * pdVar2[5];
  pdVar1[0x11] = pdVar1[0x11] +
                 pdVar2[0x11] * pdVar3[8] + pdVar3[7] * pdVar2[0xb] + pdVar3[6] * pdVar2[5];
  return;
}


// ==== 015e0550  FUN_015e0550  size=1100

void FUN_015e0550(char *param_1,int param_2,int param_3)

{
  long *plVar1;
  double *pdVar2;
  undefined8 *puVar3;
  long *plVar4;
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
  undefined8 local_68 [2];
  undefined1 auStack_58 [8];
  undefined8 local_50 [2];
  undefined8 local_40;
  
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  for (puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38); puVar11 != puVar3;
      puVar11 = puVar11 + 4) {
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
      local_68[0] = *puVar11;
      local_50[0] = puVar11[1];
      local_40 = puVar11[2];
      FUN_015e024c(local_68,local_50,auStack_58);
    }
  }
  if (*param_1 != '\0') {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x60);
    for (plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x58); plVar1 != plVar4; plVar1 = plVar1 + 4)
    {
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
        *pdVar10 = *pdVar10 + *pdVar2 * *pdVar5 + pdVar2[1] * pdVar5[1] + pdVar5[2] * pdVar2[2];
        pdVar10[1] = pdVar10[1] +
                     *pdVar2 * pdVar5[3] + pdVar2[1] * pdVar5[4] + pdVar5[5] * pdVar2[2];
        pdVar10[2] = pdVar10[2] +
                     *pdVar2 * pdVar5[6] + pdVar2[1] * pdVar5[7] + pdVar5[8] * pdVar2[2];
        pdVar10[3] = pdVar10[3] +
                     pdVar2[3] * *pdVar5 + pdVar2[4] * pdVar5[1] + pdVar5[2] * pdVar2[5];
        pdVar10[4] = pdVar10[4] +
                     pdVar2[3] * pdVar5[3] + pdVar2[4] * pdVar5[4] + pdVar5[5] * pdVar2[5];
        pdVar10[5] = pdVar10[5] +
                     pdVar2[3] * pdVar5[6] + pdVar2[4] * pdVar5[7] + pdVar5[8] * pdVar2[5];
        pdVar10[6] = pdVar10[6] +
                     pdVar2[6] * *pdVar5 + pdVar2[7] * pdVar5[1] + pdVar5[2] * pdVar2[8];
        pdVar10[7] = pdVar10[7] +
                     pdVar2[6] * pdVar5[3] + pdVar2[7] * pdVar5[4] + pdVar5[5] * pdVar2[8];
        pdVar10[8] = pdVar10[8] +
                     pdVar2[6] * pdVar5[6] + pdVar2[7] * pdVar5[7] + pdVar5[8] * pdVar2[8];
      }
    }
  }
  if (param_1[1] != '\0') {
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x78);
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x80);
    if (puVar11 == puVar3) {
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
          local_68[0] = *puVar11;
          local_50[0] = puVar11[1];
          local_40 = puVar11[2];
          FUN_015e0a4c(local_68,local_50,auStack_58);
        }
        puVar11 = puVar11 + 4;
      } while (puVar3 != puVar11);
      bVar9 = param_1[1] == '\0';
      cVar6 = *param_1;
    }
    if ((cVar6 != '\0') && (!bVar9)) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xa0);
      for (plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x98); plVar1 != plVar4; plVar1 = plVar1 + 4
          ) {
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
          dVar12 = *pdVar2;
          dVar13 = *pdVar5;
          dVar14 = pdVar5[3];
          dVar15 = pdVar2[2];
          dVar16 = pdVar2[1];
          dVar17 = pdVar5[6];
          pdVar10[1] = pdVar10[1] + pdVar5[1] * dVar12 + pdVar5[4] * dVar16 + pdVar5[7] * dVar15;
          *pdVar10 = *pdVar10 + dVar13 * dVar12 + dVar14 * dVar16 + dVar17 * dVar15;
          pdVar10[2] = pdVar10[2] +
                       pdVar2[2] * pdVar5[8] + pdVar5[5] * pdVar2[1] + pdVar5[2] * *pdVar2;
          dVar12 = *pdVar5;
          dVar13 = pdVar2[3];
          dVar14 = pdVar2[4];
          dVar15 = pdVar5[3];
          dVar16 = pdVar2[5];
          dVar17 = pdVar5[6];
          pdVar10[4] = pdVar10[4] + pdVar5[1] * dVar13 + pdVar5[4] * dVar14 + pdVar5[7] * dVar16;
          pdVar10[3] = pdVar10[3] + dVar12 * dVar13 + dVar15 * dVar14 + dVar17 * dVar16;
          pdVar10[5] = pdVar10[5] +
                       pdVar2[5] * pdVar5[8] + pdVar5[5] * pdVar2[4] + pdVar5[2] * pdVar2[3];
          dVar12 = *pdVar5;
          dVar13 = pdVar2[6];
          dVar14 = pdVar2[7];
          dVar15 = pdVar5[3];
          dVar16 = pdVar2[8];
          dVar17 = pdVar5[6];
          pdVar10[7] = pdVar10[7] + pdVar5[1] * dVar13 + pdVar5[4] * dVar14 + pdVar5[7] * dVar16;
          pdVar10[6] = pdVar10[6] + dVar12 * dVar13 + dVar15 * dVar14 + dVar17 * dVar16;
          pdVar10[8] = pdVar10[8] +
                       pdVar2[8] * pdVar5[8] + pdVar5[5] * pdVar2[7] + pdVar5[2] * pdVar2[6];
        }
      }
    }
  }
  return;
}


// ==== 015e099c  FUN_015e099c  size=48

void FUN_015e099c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a6578 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e09cc  FUN_015e09cc  size=28

void FUN_015e09cc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a6578 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e09e8  FUN_015e09e8  size=16

void FUN_015e09e8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015e0550(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e09f8  FUN_015e09f8  size=72

long FUN_015e09f8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65b0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65b0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e0a40  FUN_015e0a40  size=12

undefined * FUN_015e0a40(void)

{
  return PTR_PTR_019a65b8;
}


// ==== 015e0a4c  FUN_015e0a4c  size=844

void FUN_015e0a4c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar3 = (double *)*param_2;
  pdVar2 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar3[0xc] * pdVar2[6] + pdVar2[3] * pdVar3[6] + *pdVar2 * *pdVar3;
  pdVar1[1] = pdVar1[1] + pdVar3[0xc] * pdVar2[7] + pdVar2[4] * pdVar3[6] + pdVar2[1] * *pdVar3;
  pdVar1[2] = pdVar1[2] + pdVar3[0xc] * pdVar2[8] + pdVar2[5] * pdVar3[6] + pdVar2[2] * *pdVar3;
  pdVar1[3] = pdVar1[3] + pdVar3[0xd] * pdVar2[6] + pdVar2[3] * pdVar3[7] + *pdVar2 * pdVar3[1];
  pdVar1[4] = pdVar1[4] + pdVar3[0xd] * pdVar2[7] + pdVar2[4] * pdVar3[7] + pdVar2[1] * pdVar3[1];
  pdVar1[5] = pdVar1[5] + pdVar3[0xd] * pdVar2[8] + pdVar2[5] * pdVar3[7] + pdVar2[2] * pdVar3[1];
  pdVar1[6] = pdVar1[6] + pdVar3[0xe] * pdVar2[6] + pdVar2[3] * pdVar3[8] + *pdVar2 * pdVar3[2];
  pdVar1[7] = pdVar1[7] + pdVar3[0xe] * pdVar2[7] + pdVar2[4] * pdVar3[8] + pdVar2[1] * pdVar3[2];
  pdVar1[8] = pdVar1[8] + pdVar3[0xe] * pdVar2[8] + pdVar2[5] * pdVar3[8] + pdVar2[2] * pdVar3[2];
  pdVar1[9] = pdVar1[9] + pdVar3[0xf] * pdVar2[6] + pdVar2[3] * pdVar3[9] + *pdVar2 * pdVar3[3];
  pdVar1[10] = pdVar1[10] + pdVar3[0xf] * pdVar2[7] + pdVar2[4] * pdVar3[9] + pdVar2[1] * pdVar3[3];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar3[0xf] * pdVar2[8] + pdVar2[5] * pdVar3[9] + pdVar2[2] * pdVar3[3];
  pdVar1[0xc] = pdVar1[0xc] +
                pdVar3[0x10] * pdVar2[6] + pdVar2[3] * pdVar3[10] + *pdVar2 * pdVar3[4];
  pdVar1[0xd] = pdVar1[0xd] +
                pdVar3[0x10] * pdVar2[7] + pdVar2[4] * pdVar3[10] + pdVar2[1] * pdVar3[4];
  pdVar1[0xe] = pdVar1[0xe] +
                pdVar3[0x10] * pdVar2[8] + pdVar2[5] * pdVar3[10] + pdVar2[2] * pdVar3[4];
  pdVar1[0xf] = pdVar1[0xf] +
                pdVar3[0x11] * pdVar2[6] + pdVar2[3] * pdVar3[0xb] + *pdVar2 * pdVar3[5];
  pdVar1[0x10] = pdVar1[0x10] +
                 pdVar3[0x11] * pdVar2[7] + pdVar2[4] * pdVar3[0xb] + pdVar2[1] * pdVar3[5];
  pdVar1[0x11] = pdVar1[0x11] +
                 pdVar3[0x11] * pdVar2[8] + pdVar2[5] * pdVar3[0xb] + pdVar2[2] * pdVar3[5];
  return;
}


// ==== 015e0d98  FUN_015e0d98  size=336

void FUN_015e0d98(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_38 [8];
  
  FUN_009b8900(param_2);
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
        FUN_015e0ee8(param_1,param_2);
      }
      else {
        FUN_015e2a3c();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_015e4590();
    }
    else {
      FUN_015e60e4();
    }
  }
  return;
}


