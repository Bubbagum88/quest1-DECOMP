// module-constellation part 28 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015e60e4  FUN_015e60e4  [none]
//   015e7c38  FUN_015e7c38  [none]
//   015e7fb4  FUN_015e7fb4  [none]
//   015e7fe4  FUN_015e7fe4  [none]
//   015e8000  FUN_015e8000  [none]
//   015e8010  FUN_015e8010  [none]
//   015e8058  FUN_015e8058  [none]
//   015e8064  FUN_015e8064  [none]
//   015e83b0  FUN_015e83b0  [none]
//   015e8608  FUN_015e8608  [none]
//   015e8638  FUN_015e8638  [none]
//   015e8654  FUN_015e8654  [none]
//   015e8664  FUN_015e8664  [none]
//   015e86ac  FUN_015e86ac  [none]
//   015e86b8  FUN_015e86b8  [none]
//   015e8c20  FUN_015e8c20  [none]
//   015e8f24  FUN_015e8f24  [none]
//   015e9428  FUN_015e9428  [none]
//   015e9458  FUN_015e9458  [none]
//   015e9474  FUN_015e9474  [none]
//   015e9484  FUN_015e9484  [none]
//   015e94cc  FUN_015e94cc  [none]
//   015e94d8  FUN_015e94d8  [none]
//   015e96a8  FUN_015e96a8  [none]
//   015e9824  FUN_015e9824  [none]
//   015e9e04  FUN_015e9e04  [none]
//   015e9e34  FUN_015e9e34  [none]
//   015e9e50  FUN_015e9e50  [none]
//   015e9e60  FUN_015e9e60  [none]
//   015e9ea8  FUN_015e9ea8  [none]
//   015e9eb4  FUN_015e9eb4  [none]
//   015ea06c  FUN_015ea06c  [none]
//   015ea1d4  FUN_015ea1d4  [none]
//   015ea324  FUN_015ea324  [none]

// ==== 015e60e4  FUN_015e60e4  size=6992

void FUN_015e60e4(long *param_1,long param_2)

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
LAB_015e64d8:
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
                        goto LAB_015e6504;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6810;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e6408:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015e6810;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6408;
LAB_015e6810:
                        puVar15 = (undefined8 *)FUN_009b9c7c();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0x21] = 0;
                      puVar15[0x20] = 0;
                      puVar15[0x23] = 0;
                      puVar15[0x22] = 0;
                      puVar15[0x1d] = 0;
                      puVar15[0x1c] = 0;
                      puVar15[0x1f] = 0;
                      puVar15[0x1e] = 0;
                      puVar15[0x19] = 0;
                      puVar15[0x18] = 0;
                      puVar15[0x1b] = 0;
                      puVar15[0x1a] = 0;
                      puVar15[0x15] = 0;
                      puVar15[0x14] = 0;
                      puVar15[0x17] = 0;
                      puVar15[0x16] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0x13] = 0;
                      puVar15[0x12] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e62c8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e68b0:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e62c8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e68b0;
LAB_015e62c8:
                        lVar27 = FUN_009b9c7c();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_015e64d8;
LAB_015e6504:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_015e62f8;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6910;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e6580:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015e6910;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6580;
LAB_015e6910:
                        puVar15 = (undefined8 *)FUN_009b9c7c();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0x21] = 0;
                      puVar15[0x20] = 0;
                      puVar15[0x23] = 0;
                      puVar15[0x22] = 0;
                      puVar15[0x1d] = 0;
                      puVar15[0x1c] = 0;
                      puVar15[0x1f] = 0;
                      puVar15[0x1e] = 0;
                      puVar15[0x19] = 0;
                      puVar15[0x18] = 0;
                      puVar15[0x1b] = 0;
                      puVar15[0x1a] = 0;
                      puVar15[0x15] = 0;
                      puVar15[0x14] = 0;
                      puVar15[0x17] = 0;
                      puVar15[0x16] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0x13] = 0;
                      puVar15[0x12] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e69e4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e69b0:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e69e4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e69b0;
LAB_015e69e4:
                        lVar27 = FUN_009b9c7c();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_015e62e4:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6a28;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e64c8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015e6a28;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e64c8;
LAB_015e6a28:
                        puVar15 = (undefined8 *)FUN_009b9c7c();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0x21] = 0;
                      puVar15[0x20] = 0;
                      puVar15[0x23] = 0;
                      puVar15[0x22] = 0;
                      puVar15[0x1d] = 0;
                      puVar15[0x1c] = 0;
                      puVar15[0x1f] = 0;
                      puVar15[0x1e] = 0;
                      puVar15[0x19] = 0;
                      puVar15[0x18] = 0;
                      puVar15[0x1b] = 0;
                      puVar15[0x1a] = 0;
                      puVar15[0x15] = 0;
                      puVar15[0x14] = 0;
                      puVar15[0x17] = 0;
                      puVar15[0x16] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0x13] = 0;
                      puVar15[0x12] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6afc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e6ac8:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e6afc;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6ac8;
LAB_015e6afc:
                        lVar27 = FUN_009b9c7c();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_015e62e4;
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
                          goto LAB_015e62f8;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_015e62f8;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e669c;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015e6668:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_015e669c;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6668;
LAB_015e669c:
                          puVar15 = (undefined8 *)FUN_009b9c7c();
                        }
                        puVar15[0x21] = 0;
                        puVar15[0x20] = 0;
                        puVar15[0x23] = 0;
                        puVar15[0x22] = 0;
                        puVar15[0x1d] = 0;
                        puVar15[0x1c] = 0;
                        puVar15[0x1f] = 0;
                        puVar15[0x1e] = 0;
                        puVar15[0x19] = 0;
                        puVar15[0x18] = 0;
                        puVar15[0x1b] = 0;
                        puVar15[0x1a] = 0;
                        puVar15[0x15] = 0;
                        puVar15[0x14] = 0;
                        puVar15[0x17] = 0;
                        puVar15[0x16] = 0;
                        puVar15[0x11] = 0;
                        puVar15[0x10] = 0;
                        puVar15[0x13] = 0;
                        puVar15[0x12] = 0;
                        puVar15[0xd] = 0;
                        puVar15[0xc] = 0;
                        puVar15[0xf] = 0;
                        puVar15[0xe] = 0;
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6770;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e673c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e6770;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e673c;
LAB_015e6770:
                        lVar27 = FUN_009b9c7c();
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
LAB_015e62f8:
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
                        if (*puVar17 == local_a4) goto LAB_015e6c04;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e70c8;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015e6d18:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_015e70c8;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6d18;
LAB_015e70c8:
                          lVar27 = FUN_009b9c7c();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_015e6bf0;
                      }
LAB_015e6df0:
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
                    else if (lVar28 != 0) goto LAB_015e6df0;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_015e6c04;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6bd8;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_015e6ea0:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_015e6bd8;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6ea0;
LAB_015e6bd8:
                      lVar27 = FUN_009b9c7c();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_015e6eb4:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_015e6ffc;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e6f88;
                              goto LAB_015e6fbc;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x015e6f9c;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_015e6c04;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_015e6c04;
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
                    goto LAB_015e6c04;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015e7084;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_015e6de0:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_015e7084;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015e6de0;
LAB_015e7084:
                      lVar27 = FUN_009b9c7c();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_015e6bf0:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_015e6c04:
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
                          if (*puVar17 == local_a8) goto LAB_015e7190;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e765c;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015e72ac:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015e765c;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e72ac;
LAB_015e765c:
                            lVar27 = FUN_009b9c7c();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015e717c;
                        }
LAB_015e7384:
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
                      else if (lVar28 != 0) goto LAB_015e7384;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_015e7190;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e7164;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e7434:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e7164;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e7434;
LAB_015e7164:
                        lVar27 = FUN_009b9c7c();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_015e7448:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_015e7590;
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
                                goto LAB_015e751c;
                                goto LAB_015e7550;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015e7530;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_015e7190;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015e7190;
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
                         ) goto LAB_015e7190;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015e7618;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015e7374:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015e7618;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015e7374;
LAB_015e7618:
                        lVar27 = FUN_009b9c7c();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015e717c:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015e7190:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_015e771c;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e7c08;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015e7840:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015e7c08;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e7840;
LAB_015e7c08:
                            lVar27 = FUN_009b9c7c();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015e7708;
                        }
LAB_015e7920:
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
                      else if (lVar28 != 0) goto LAB_015e7920;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_015e771c;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e76f0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015e79d8:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015e76f0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015e79d8;
LAB_015e76f0:
                        lVar27 = FUN_009b9c7c();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_015e79ec:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_015e7b3c;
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
                                goto LAB_015e7ac8;
                                goto LAB_015e7afc;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015e7adc;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_015e771c;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015e771c;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_015e771c;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015e7bc4;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015e7910:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015e7bc4;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015e7910;
LAB_015e7bc4:
                        lVar27 = FUN_009b9c7c();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015e7708:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015e771c:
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
    FUN_015e9824(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_019a65d8 + 0x10;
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
LAB_015e61b0:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_015e61b0;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 015e61ec to 015e61ef has its CatchHandler @ 015e7c34 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_015e6220:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_015e6220;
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
joined_r0x015e6f9c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e6fbc;
  }
LAB_015e6f88:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015e6fbc:
    lVar27 = FUN_009b9c7c();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015e6ffc:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015e6c04;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015e6c04;
  goto LAB_015e6eb4;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015e7530:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e7550;
  }
LAB_015e751c:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015e7550:
    lVar27 = FUN_009b9c7c();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015e7590:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015e7190;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015e7190;
  goto LAB_015e7448;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015e7adc:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015e7afc;
  }
LAB_015e7ac8:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015e7afc:
    lVar27 = FUN_009b9c7c();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015e7b3c:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015e771c;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015e771c;
  goto LAB_015e79ec;
}


// ==== 015e7c38  FUN_015e7c38  size=892

void FUN_015e7c38(char *param_1,int param_2,int param_3)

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
      dVar13 = pdVar5[1];
      dVar12 = *pdVar5;
      dVar17 = pdVar5[3];
      dVar16 = pdVar5[2];
      dVar30 = *pdVar2;
      dVar15 = pdVar5[5];
      dVar14 = pdVar5[4];
      dVar19 = pdVar5[7];
      dVar18 = pdVar5[6];
      dVar31 = pdVar2[2];
      dVar32 = pdVar2[1];
      dVar23 = pdVar5[0xb];
      dVar22 = pdVar5[10];
      dVar21 = pdVar5[0xd];
      dVar20 = pdVar5[0xc];
      dVar27 = pdVar5[9];
      dVar26 = pdVar5[8];
      pdVar10[1] = pdVar10[1] + dVar30 * dVar13 + dVar19 * dVar32 + dVar21 * dVar31;
      *pdVar10 = *pdVar10 + dVar30 * dVar12 + dVar18 * dVar32 + dVar20 * dVar31;
      dVar25 = pdVar5[0xf];
      dVar24 = pdVar5[0xe];
      pdVar10[3] = pdVar10[3] + dVar30 * dVar17 + dVar27 * dVar32 + dVar25 * dVar31;
      pdVar10[2] = pdVar10[2] + dVar30 * dVar16 + dVar26 * dVar32 + dVar24 * dVar31;
      dVar29 = pdVar5[0x11];
      dVar28 = pdVar5[0x10];
      pdVar10[5] = pdVar10[5] + dVar30 * dVar15 + dVar23 * dVar32 + dVar29 * dVar31;
      pdVar10[4] = pdVar10[4] + dVar30 * dVar14 + dVar22 * dVar32 + dVar28 * dVar31;
      dVar30 = pdVar2[3];
      dVar31 = pdVar2[4];
      dVar32 = pdVar2[5];
      pdVar10[7] = pdVar10[7] + dVar13 * dVar30 + dVar19 * dVar31 + dVar21 * dVar32;
      pdVar10[6] = pdVar10[6] + dVar12 * dVar30 + dVar18 * dVar31 + dVar20 * dVar32;
      pdVar10[9] = pdVar10[9] + dVar17 * dVar30 + dVar27 * dVar31 + dVar25 * dVar32;
      pdVar10[8] = pdVar10[8] + dVar16 * dVar30 + dVar26 * dVar31 + dVar24 * dVar32;
      pdVar10[0xb] = pdVar10[0xb] + dVar15 * dVar30 + dVar23 * dVar31 + dVar29 * dVar32;
      pdVar10[10] = pdVar10[10] + dVar14 * dVar30 + dVar22 * dVar31 + dVar28 * dVar32;
      dVar30 = pdVar2[6];
      dVar32 = pdVar2[7];
      dVar31 = pdVar2[8];
      pdVar10[0xd] = pdVar10[0xd] + dVar13 * dVar30 + dVar19 * dVar32 + dVar21 * dVar31;
      pdVar10[0xc] = pdVar10[0xc] + dVar12 * dVar30 + dVar18 * dVar32 + dVar20 * dVar31;
      pdVar10[0xf] = pdVar10[0xf] + dVar17 * dVar30 + dVar27 * dVar32 + dVar25 * dVar31;
      pdVar10[0xe] = pdVar10[0xe] + dVar16 * dVar30 + dVar26 * dVar32 + dVar24 * dVar31;
      pdVar10[0x11] = pdVar10[0x11] + dVar15 * dVar30 + dVar23 * dVar32 + dVar29 * dVar31;
      pdVar10[0x10] = pdVar10[0x10] + dVar14 * dVar30 + dVar22 * dVar32 + dVar28 * dVar31;
      dVar30 = pdVar2[9];
      dVar31 = pdVar2[10];
      dVar32 = pdVar2[0xb];
      pdVar10[0x13] = pdVar10[0x13] + dVar13 * dVar30 + dVar19 * dVar31 + dVar21 * dVar32;
      pdVar10[0x12] = pdVar10[0x12] + dVar12 * dVar30 + dVar18 * dVar31 + dVar20 * dVar32;
      pdVar10[0x15] = pdVar10[0x15] + dVar17 * dVar30 + dVar27 * dVar31 + dVar25 * dVar32;
      pdVar10[0x14] = pdVar10[0x14] + dVar16 * dVar30 + dVar26 * dVar31 + dVar24 * dVar32;
      pdVar10[0x17] = pdVar10[0x17] + dVar15 * dVar30 + dVar23 * dVar31 + dVar29 * dVar32;
      pdVar10[0x16] = pdVar10[0x16] + dVar14 * dVar30 + dVar22 * dVar31 + dVar28 * dVar32;
      dVar30 = pdVar2[0xc];
      dVar32 = pdVar2[0xd];
      dVar31 = pdVar2[0xe];
      pdVar10[0x19] = pdVar10[0x19] + dVar13 * dVar30 + dVar19 * dVar32 + dVar21 * dVar31;
      pdVar10[0x18] = pdVar10[0x18] + dVar12 * dVar30 + dVar18 * dVar32 + dVar20 * dVar31;
      pdVar10[0x1b] = pdVar10[0x1b] + dVar17 * dVar30 + dVar27 * dVar32 + dVar25 * dVar31;
      pdVar10[0x1a] = pdVar10[0x1a] + dVar16 * dVar30 + dVar26 * dVar32 + dVar24 * dVar31;
      pdVar10[0x1d] = pdVar10[0x1d] + dVar15 * dVar30 + dVar23 * dVar32 + dVar29 * dVar31;
      pdVar10[0x1c] = pdVar10[0x1c] + dVar14 * dVar30 + dVar22 * dVar32 + dVar28 * dVar31;
      dVar31 = pdVar2[0xf];
      dVar32 = pdVar2[0x10];
      dVar30 = pdVar2[0x11];
      pdVar10[0x1f] = pdVar10[0x1f] + dVar13 * dVar31 + dVar19 * dVar32 + dVar21 * dVar30;
      pdVar10[0x1e] = pdVar10[0x1e] + dVar12 * dVar31 + dVar18 * dVar32 + dVar20 * dVar30;
      pdVar10[0x21] = pdVar10[0x21] + dVar17 * dVar31 + dVar27 * dVar32 + dVar25 * dVar30;
      pdVar10[0x20] = pdVar10[0x20] + dVar16 * dVar31 + dVar26 * dVar32 + dVar24 * dVar30;
      pdVar10[0x23] = pdVar10[0x23] + dVar15 * dVar31 + dVar23 * dVar32 + dVar29 * dVar30;
      pdVar10[0x22] = pdVar10[0x22] + dVar14 * dVar31 + dVar22 * dVar32 + dVar28 * dVar30;
    }
  }
  if (*param_1 != '\0') {
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    for (puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58); puVar11 != puVar4;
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
        FUN_015e8064(local_68,local_50,auStack_58);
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
          FUN_015df4cc(local_68,local_50,auStack_58);
        }
        puVar11 = puVar11 + 4;
      } while (puVar4 != puVar11);
      bVar9 = param_1[1] == '\0';
      cVar6 = *param_1;
    }
    if ((cVar6 != '\0') && (!bVar9)) {
      puVar4 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      for (puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98); puVar11 != puVar4;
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
          FUN_015df788(local_68,local_50,auStack_58);
        }
      }
    }
  }
  return;
}


// ==== 015e7fb4  FUN_015e7fb4  size=48

void FUN_015e7fb4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a65c0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e7fe4  FUN_015e7fe4  size=28

void FUN_015e7fe4(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a65c0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e8000  FUN_015e8000  size=16

void FUN_015e8000(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015e7c38(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e8010  FUN_015e8010  size=72

long FUN_015e8010(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e8058  FUN_015e8058  size=12

undefined * FUN_015e8058(void)

{
  return PTR_PTR_019a65e8;
}


// ==== 015e8064  FUN_015e8064  size=844

void FUN_015e8064(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar3 = (double *)*param_2;
  pdVar2 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar3[6] * pdVar2[0xc] + pdVar2[6] * pdVar3[3] + *pdVar2 * *pdVar3;
  pdVar1[1] = pdVar1[1] + pdVar3[6] * pdVar2[0xd] + pdVar2[7] * pdVar3[3] + pdVar2[1] * *pdVar3;
  pdVar1[2] = pdVar1[2] + pdVar3[6] * pdVar2[0xe] + pdVar2[8] * pdVar3[3] + pdVar2[2] * *pdVar3;
  pdVar1[3] = pdVar1[3] + pdVar3[6] * pdVar2[0xf] + pdVar2[9] * pdVar3[3] + pdVar2[3] * *pdVar3;
  pdVar1[4] = pdVar1[4] + pdVar3[6] * pdVar2[0x10] + pdVar2[10] * pdVar3[3] + pdVar2[4] * *pdVar3;
  pdVar1[5] = pdVar1[5] + pdVar3[6] * pdVar2[0x11] + pdVar2[0xb] * pdVar3[3] + pdVar2[5] * *pdVar3;
  pdVar1[6] = pdVar1[6] + pdVar3[7] * pdVar2[0xc] + pdVar2[6] * pdVar3[4] + *pdVar2 * pdVar3[1];
  pdVar1[7] = pdVar1[7] + pdVar3[7] * pdVar2[0xd] + pdVar2[7] * pdVar3[4] + pdVar2[1] * pdVar3[1];
  pdVar1[8] = pdVar1[8] + pdVar3[7] * pdVar2[0xe] + pdVar2[8] * pdVar3[4] + pdVar2[2] * pdVar3[1];
  pdVar1[9] = pdVar1[9] + pdVar3[7] * pdVar2[0xf] + pdVar2[9] * pdVar3[4] + pdVar2[3] * pdVar3[1];
  pdVar1[10] = pdVar1[10] +
               pdVar3[7] * pdVar2[0x10] + pdVar2[10] * pdVar3[4] + pdVar2[4] * pdVar3[1];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar3[7] * pdVar2[0x11] + pdVar2[0xb] * pdVar3[4] + pdVar2[5] * pdVar3[1];
  pdVar1[0xc] = pdVar1[0xc] + pdVar3[8] * pdVar2[0xc] + pdVar2[6] * pdVar3[5] + *pdVar2 * pdVar3[2];
  pdVar1[0xd] = pdVar1[0xd] +
                pdVar3[8] * pdVar2[0xd] + pdVar2[7] * pdVar3[5] + pdVar2[1] * pdVar3[2];
  pdVar1[0xe] = pdVar1[0xe] +
                pdVar3[8] * pdVar2[0xe] + pdVar2[8] * pdVar3[5] + pdVar2[2] * pdVar3[2];
  pdVar1[0xf] = pdVar1[0xf] +
                pdVar3[8] * pdVar2[0xf] + pdVar2[9] * pdVar3[5] + pdVar2[3] * pdVar3[2];
  pdVar1[0x10] = pdVar1[0x10] +
                 pdVar3[8] * pdVar2[0x10] + pdVar2[10] * pdVar3[5] + pdVar2[4] * pdVar3[2];
  pdVar1[0x11] = pdVar1[0x11] +
                 pdVar3[8] * pdVar2[0x11] + pdVar2[0xb] * pdVar3[5] + pdVar2[5] * pdVar3[2];
  return;
}


// ==== 015e83b0  FUN_015e83b0  size=600

void FUN_015e83b0(char *param_1,int param_2,int param_3)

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
      FUN_015e86b8(&local_d8,local_a8,auStack_b8);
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
        FUN_015e8c20(&local_d8,local_a8,auStack_b8);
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


// ==== 015e8608  FUN_015e8608  size=48

void FUN_015e8608(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a65c8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e8638  FUN_015e8638  size=28

void FUN_015e8638(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a65c8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e8654  FUN_015e8654  size=16

void FUN_015e8654(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015e83b0(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e8664  FUN_015e8664  size=72

long FUN_015e8664(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65f0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a65f0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e86ac  FUN_015e86ac  size=12

undefined * FUN_015e86ac(void)

{
  return PTR_PTR_019a65f8;
}


// ==== 015e86b8  FUN_015e86b8  size=1384

void FUN_015e86b8(long *param_1,long *param_2)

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
  pdVar3[3] = pdVar3[3] + *pdVar1 * pdVar2[9] + pdVar1[1] * pdVar2[10] + pdVar2[0xb] * pdVar1[2];
  pdVar3[4] = pdVar3[4] + *pdVar1 * pdVar2[0xc] + pdVar1[1] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[2];
  pdVar3[5] = pdVar3[5] +
              *pdVar1 * pdVar2[0xf] + pdVar1[1] * pdVar2[0x10] + pdVar2[0x11] * pdVar1[2];
  pdVar3[6] = pdVar3[6] + pdVar1[3] * *pdVar2 + pdVar1[4] * pdVar2[1] + pdVar2[2] * pdVar1[5];
  pdVar3[7] = pdVar3[7] + pdVar1[3] * pdVar2[3] + pdVar1[4] * pdVar2[4] + pdVar2[5] * pdVar1[5];
  pdVar3[8] = pdVar3[8] + pdVar1[3] * pdVar2[6] + pdVar1[4] * pdVar2[7] + pdVar2[8] * pdVar1[5];
  pdVar3[9] = pdVar3[9] + pdVar1[3] * pdVar2[9] + pdVar1[4] * pdVar2[10] + pdVar2[0xb] * pdVar1[5];
  pdVar3[10] = pdVar3[10] +
               pdVar1[3] * pdVar2[0xc] + pdVar1[4] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[5];
  pdVar3[0xb] = pdVar3[0xb] +
                pdVar1[3] * pdVar2[0xf] + pdVar1[4] * pdVar2[0x10] + pdVar2[0x11] * pdVar1[5];
  pdVar3[0xc] = pdVar3[0xc] + pdVar1[6] * *pdVar2 + pdVar1[7] * pdVar2[1] + pdVar2[2] * pdVar1[8];
  pdVar3[0xd] = pdVar3[0xd] + pdVar1[6] * pdVar2[3] + pdVar1[7] * pdVar2[4] + pdVar2[5] * pdVar1[8];
  pdVar3[0xe] = pdVar3[0xe] + pdVar1[6] * pdVar2[6] + pdVar1[7] * pdVar2[7] + pdVar2[8] * pdVar1[8];
  pdVar3[0xf] = pdVar3[0xf] +
                pdVar1[6] * pdVar2[9] + pdVar1[7] * pdVar2[10] + pdVar2[0xb] * pdVar1[8];
  pdVar3[0x10] = pdVar3[0x10] +
                 pdVar1[6] * pdVar2[0xc] + pdVar1[7] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[8];
  pdVar3[0x11] = pdVar3[0x11] +
                 pdVar1[6] * pdVar2[0xf] + pdVar1[7] * pdVar2[0x10] + pdVar2[0x11] * pdVar1[8];
  pdVar3[0x12] = pdVar3[0x12] +
                 pdVar1[9] * *pdVar2 + pdVar1[10] * pdVar2[1] + pdVar2[2] * pdVar1[0xb];
  pdVar3[0x13] = pdVar3[0x13] +
                 pdVar1[9] * pdVar2[3] + pdVar1[10] * pdVar2[4] + pdVar2[5] * pdVar1[0xb];
  pdVar3[0x14] = pdVar3[0x14] +
                 pdVar1[9] * pdVar2[6] + pdVar1[10] * pdVar2[7] + pdVar2[8] * pdVar1[0xb];
  pdVar3[0x15] = pdVar3[0x15] +
                 pdVar1[9] * pdVar2[9] + pdVar1[10] * pdVar2[10] + pdVar2[0xb] * pdVar1[0xb];
  pdVar3[0x16] = pdVar3[0x16] +
                 pdVar1[9] * pdVar2[0xc] + pdVar1[10] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[0xb];
  pdVar3[0x17] = pdVar3[0x17] +
                 pdVar1[9] * pdVar2[0xf] + pdVar1[10] * pdVar2[0x10] + pdVar2[0x11] * pdVar1[0xb];
  pdVar3[0x18] = pdVar3[0x18] +
                 pdVar1[0xc] * *pdVar2 + pdVar1[0xd] * pdVar2[1] + pdVar2[2] * pdVar1[0xe];
  pdVar3[0x19] = pdVar3[0x19] +
                 pdVar1[0xc] * pdVar2[3] + pdVar1[0xd] * pdVar2[4] + pdVar2[5] * pdVar1[0xe];
  pdVar3[0x1a] = pdVar3[0x1a] +
                 pdVar1[0xc] * pdVar2[6] + pdVar1[0xd] * pdVar2[7] + pdVar2[8] * pdVar1[0xe];
  pdVar3[0x1b] = pdVar3[0x1b] +
                 pdVar1[0xc] * pdVar2[9] + pdVar1[0xd] * pdVar2[10] + pdVar2[0xb] * pdVar1[0xe];
  pdVar3[0x1c] = pdVar3[0x1c] +
                 pdVar1[0xc] * pdVar2[0xc] + pdVar1[0xd] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[0xe];
  pdVar3[0x1d] = pdVar3[0x1d] +
                 pdVar1[0xc] * pdVar2[0xf] + pdVar1[0xd] * pdVar2[0x10] + pdVar2[0x11] * pdVar1[0xe]
  ;
  pdVar3[0x1e] = pdVar3[0x1e] +
                 pdVar1[0xf] * *pdVar2 + pdVar1[0x10] * pdVar2[1] + pdVar2[2] * pdVar1[0x11];
  pdVar3[0x1f] = pdVar3[0x1f] +
                 pdVar1[0xf] * pdVar2[3] + pdVar1[0x10] * pdVar2[4] + pdVar2[5] * pdVar1[0x11];
  pdVar3[0x20] = pdVar3[0x20] +
                 pdVar1[0xf] * pdVar2[6] + pdVar1[0x10] * pdVar2[7] + pdVar2[8] * pdVar1[0x11];
  pdVar3[0x21] = pdVar3[0x21] +
                 pdVar1[0xf] * pdVar2[9] + pdVar1[0x10] * pdVar2[10] + pdVar2[0xb] * pdVar1[0x11];
  pdVar3[0x22] = pdVar3[0x22] +
                 pdVar1[0xf] * pdVar2[0xc] + pdVar1[0x10] * pdVar2[0xd] + pdVar2[0xe] * pdVar1[0x11]
  ;
  pdVar3[0x23] = pdVar3[0x23] +
                 pdVar1[0xf] * pdVar2[0xf] + pdVar1[0x10] * pdVar2[0x10] +
                 pdVar2[0x11] * pdVar1[0x11];
  return;
}


// ==== 015e8c20  FUN_015e8c20  size=772

void FUN_015e8c20(long *param_1,long *param_2)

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
  pdVar1[3] = pdVar1[3] + pdVar2[6] * pdVar3[0xb] + pdVar3[10] * pdVar2[3] + pdVar3[9] * *pdVar2;
  pdVar1[4] = pdVar1[4] + pdVar2[6] * pdVar3[0xe] + pdVar3[0xd] * pdVar2[3] + pdVar3[0xc] * *pdVar2;
  pdVar1[5] = pdVar1[5] +
              pdVar2[6] * pdVar3[0x11] + pdVar3[0x10] * pdVar2[3] + pdVar3[0xf] * *pdVar2;
  pdVar1[6] = pdVar1[6] + pdVar2[7] * pdVar3[2] + pdVar3[1] * pdVar2[4] + *pdVar3 * pdVar2[1];
  pdVar1[7] = pdVar1[7] + pdVar2[7] * pdVar3[5] + pdVar3[4] * pdVar2[4] + pdVar3[3] * pdVar2[1];
  pdVar1[8] = pdVar1[8] + pdVar2[7] * pdVar3[8] + pdVar3[7] * pdVar2[4] + pdVar3[6] * pdVar2[1];
  pdVar1[9] = pdVar1[9] + pdVar2[7] * pdVar3[0xb] + pdVar3[10] * pdVar2[4] + pdVar3[9] * pdVar2[1];
  pdVar1[10] = pdVar1[10] +
               pdVar2[7] * pdVar3[0xe] + pdVar3[0xd] * pdVar2[4] + pdVar3[0xc] * pdVar2[1];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar2[7] * pdVar3[0x11] + pdVar3[0x10] * pdVar2[4] + pdVar3[0xf] * pdVar2[1];
  pdVar1[0xc] = pdVar1[0xc] + pdVar2[8] * pdVar3[2] + pdVar3[1] * pdVar2[5] + *pdVar3 * pdVar2[2];
  pdVar1[0xd] = pdVar1[0xd] + pdVar2[8] * pdVar3[5] + pdVar3[4] * pdVar2[5] + pdVar3[3] * pdVar2[2];
  pdVar1[0xe] = pdVar1[0xe] + pdVar2[8] * pdVar3[8] + pdVar3[7] * pdVar2[5] + pdVar3[6] * pdVar2[2];
  pdVar1[0xf] = pdVar1[0xf] +
                pdVar2[8] * pdVar3[0xb] + pdVar3[10] * pdVar2[5] + pdVar3[9] * pdVar2[2];
  pdVar1[0x10] = pdVar1[0x10] +
                 pdVar2[8] * pdVar3[0xe] + pdVar3[0xd] * pdVar2[5] + pdVar3[0xc] * pdVar2[2];
  pdVar1[0x11] = pdVar1[0x11] +
                 pdVar2[8] * pdVar3[0x11] + pdVar3[0x10] * pdVar2[5] + pdVar3[0xf] * pdVar2[2];
  return;
}


// ==== 015e8f24  FUN_015e8f24  size=1284

void FUN_015e8f24(char *param_1,int param_2,int param_3)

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
  double *pdVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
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
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar12 != puVar3) {
    do {
      iVar7 = (*(int *)(puVar12 + 3) + 1) * *(int *)(puVar12 + 3);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      iVar7 = *(int *)((long)puVar12 + 0x1c) + (iVar7 >> 1);
      iVar8 = 0;
      if (param_3 != 0) {
        iVar8 = iVar7 / param_3;
      }
      if (iVar7 - iVar8 * param_3 == param_2) {
        local_e8[0] = *puVar12;
        local_a8[0] = puVar12[1];
        local_98 = puVar12[2];
        local_68 = 3;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_015e94d8(&local_d8);
      }
      puVar12 = puVar12 + 4;
    } while (puVar3 != puVar12);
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
        dVar13 = *pdVar2;
        pdVar11 = pdVar2 + 1;
        dVar14 = *pdVar5;
        dVar15 = pdVar5[6];
        dVar16 = pdVar2[2];
        dVar18 = *pdVar11;
        dVar17 = pdVar5[0xc];
        pdVar10[1] = pdVar10[1] + pdVar5[1] * dVar13 + pdVar5[7] * dVar18 + pdVar5[0xd] * dVar16;
        *pdVar10 = *pdVar10 + dVar14 * dVar13 + dVar15 * dVar18 + dVar17 * dVar16;
        dVar13 = *pdVar2;
        dVar14 = pdVar5[2];
        dVar15 = *pdVar11;
        dVar16 = pdVar5[8];
        dVar17 = pdVar2[2];
        dVar18 = pdVar5[0xe];
        pdVar10[3] = pdVar10[3] + pdVar5[3] * dVar13 + pdVar5[9] * dVar15 + pdVar5[0xf] * dVar17;
        pdVar10[2] = pdVar10[2] + dVar14 * dVar13 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = *pdVar2;
        dVar14 = pdVar5[4];
        dVar15 = *pdVar11;
        dVar16 = pdVar5[10];
        dVar17 = pdVar2[2];
        dVar18 = pdVar5[0x10];
        pdVar10[5] = pdVar10[5] + pdVar5[5] * dVar13 + pdVar5[0xb] * dVar15 + pdVar5[0x11] * dVar17;
        pdVar10[4] = pdVar10[4] + dVar14 * dVar13 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = *pdVar5;
        dVar14 = pdVar2[3];
        dVar15 = pdVar2[4];
        dVar16 = pdVar5[6];
        dVar17 = pdVar2[5];
        dVar18 = pdVar5[0xc];
        pdVar10[7] = pdVar10[7] + pdVar5[1] * dVar14 + pdVar5[7] * dVar15 + pdVar5[0xd] * dVar17;
        pdVar10[6] = pdVar10[6] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = pdVar5[2];
        dVar14 = pdVar2[3];
        dVar15 = pdVar2[4];
        dVar16 = pdVar5[8];
        dVar17 = pdVar2[5];
        dVar18 = pdVar5[0xe];
        pdVar10[9] = pdVar10[9] + pdVar5[3] * dVar14 + pdVar5[9] * dVar15 + pdVar5[0xf] * dVar17;
        pdVar10[8] = pdVar10[8] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = pdVar5[4];
        dVar14 = pdVar2[3];
        dVar15 = pdVar2[4];
        dVar16 = pdVar5[10];
        dVar17 = pdVar2[5];
        dVar18 = pdVar5[0x10];
        pdVar10[0xb] = pdVar10[0xb] +
                       pdVar5[5] * dVar14 + pdVar5[0xb] * dVar15 + pdVar5[0x11] * dVar17;
        pdVar10[10] = pdVar10[10] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = *pdVar5;
        dVar14 = pdVar2[6];
        dVar15 = pdVar2[7];
        dVar16 = pdVar5[6];
        dVar17 = pdVar2[8];
        dVar18 = pdVar5[0xc];
        pdVar10[0xd] = pdVar10[0xd] + pdVar5[1] * dVar14 + pdVar5[7] * dVar15 + pdVar5[0xd] * dVar17
        ;
        pdVar10[0xc] = pdVar10[0xc] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = pdVar5[2];
        dVar14 = pdVar2[6];
        dVar15 = pdVar2[7];
        dVar16 = pdVar5[8];
        dVar17 = pdVar2[8];
        dVar18 = pdVar5[0xe];
        pdVar10[0xf] = pdVar10[0xf] + pdVar5[3] * dVar14 + pdVar5[9] * dVar15 + pdVar5[0xf] * dVar17
        ;
        pdVar10[0xe] = pdVar10[0xe] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
        dVar13 = pdVar5[4];
        dVar14 = pdVar2[6];
        dVar15 = pdVar2[7];
        dVar16 = pdVar5[10];
        dVar17 = pdVar2[8];
        dVar18 = pdVar5[0x10];
        pdVar10[0x11] =
             pdVar10[0x11] + pdVar5[5] * dVar14 + pdVar5[0xb] * dVar15 + pdVar5[0x11] * dVar17;
        pdVar10[0x10] = pdVar10[0x10] + dVar13 * dVar14 + dVar16 * dVar15 + dVar18 * dVar17;
      }
    }
  }
  if (param_1[1] != '\0') {
    puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x78);
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x80);
    if (puVar12 == puVar3) {
      bVar9 = false;
      cVar6 = *param_1;
    }
    else {
      do {
        iVar7 = (*(int *)(puVar12 + 3) + 1) * *(int *)(puVar12 + 3);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        iVar7 = *(int *)((long)puVar12 + 0x1c) + (iVar7 >> 1);
        iVar8 = 0;
        if (param_3 != 0) {
          iVar8 = iVar7 / param_3;
        }
        if (iVar7 - iVar8 * param_3 == param_2) {
          local_d8 = (undefined8 *)*puVar12;
          local_a8[0] = puVar12[1];
          local_98 = puVar12[2];
          FUN_015e024c(&local_d8,local_a8,auStack_b8);
        }
        puVar12 = puVar12 + 4;
      } while (puVar3 != puVar12);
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
          pdVar11 = (double *)*plVar1;
          *pdVar11 = *pdVar11 + *pdVar2 * *pdVar5 + pdVar2[1] * pdVar5[1] + pdVar5[2] * pdVar2[2];
          pdVar11[1] = pdVar11[1] +
                       *pdVar2 * pdVar5[3] + pdVar2[1] * pdVar5[4] + pdVar5[5] * pdVar2[2];
          pdVar11[2] = pdVar11[2] +
                       *pdVar2 * pdVar5[6] + pdVar2[1] * pdVar5[7] + pdVar5[8] * pdVar2[2];
          pdVar11[3] = pdVar11[3] +
                       pdVar2[3] * *pdVar5 + pdVar2[4] * pdVar5[1] + pdVar5[2] * pdVar2[5];
          pdVar11[4] = pdVar11[4] +
                       pdVar2[3] * pdVar5[3] + pdVar2[4] * pdVar5[4] + pdVar5[5] * pdVar2[5];
          pdVar11[5] = pdVar11[5] +
                       pdVar2[3] * pdVar5[6] + pdVar2[4] * pdVar5[7] + pdVar5[8] * pdVar2[5];
          pdVar11[6] = pdVar11[6] +
                       pdVar2[6] * *pdVar5 + pdVar2[7] * pdVar5[1] + pdVar5[2] * pdVar2[8];
          pdVar11[7] = pdVar11[7] +
                       pdVar2[6] * pdVar5[3] + pdVar2[7] * pdVar5[4] + pdVar5[5] * pdVar2[8];
          pdVar11[8] = pdVar11[8] +
                       pdVar2[6] * pdVar5[6] + pdVar2[7] * pdVar5[7] + pdVar5[8] * pdVar2[8];
        }
      }
    }
  }
  return;
}


// ==== 015e9428  FUN_015e9428  size=48

void FUN_015e9428(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a65d0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e9458  FUN_015e9458  size=28

void FUN_015e9458(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a65d0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e9474  FUN_015e9474  size=16

void FUN_015e9474(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015e8f24(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e9484  FUN_015e9484  size=72

long FUN_015e9484(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6600) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6600),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e94cc  FUN_015e94cc  size=12

undefined * FUN_015e94cc(void)

{
  return PTR_PTR_019a6608;
}


// ==== 015e94d8  FUN_015e94d8  size=464

void FUN_015e94d8(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  
  pdVar2 = *(double **)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  **(double **)*param_1 =
       **(double **)*param_1 + pdVar2[0xc] * pdVar1[0xc] + pdVar1[6] * pdVar2[6] + *pdVar1 * *pdVar2
  ;
  FUN_015e96a8(param_1,0);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(*(long *)*param_1 + 0x30) +
       *(double *)(lVar3 + 0x68) * pdVar1[0xc] + pdVar1[6] * *(double *)(lVar3 + 0x38) +
       *pdVar1 * *(double *)(lVar3 + 8);
  FUN_015e96a8(param_1,1);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x60) =
       *(double *)(*(long *)*param_1 + 0x60) +
       *(double *)(lVar3 + 0x70) * pdVar1[0xc] + pdVar1[6] * *(double *)(lVar3 + 0x40) +
       *pdVar1 * *(double *)(lVar3 + 0x10);
  FUN_015e96a8(param_1,2);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x90) =
       *(double *)(*(long *)*param_1 + 0x90) +
       *(double *)(lVar3 + 0x78) * pdVar1[0xc] + pdVar1[6] * *(double *)(lVar3 + 0x48) +
       *pdVar1 * *(double *)(lVar3 + 0x18);
  FUN_015e96a8(param_1,3);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0xc0) =
       *(double *)(*(long *)*param_1 + 0xc0) +
       *(double *)(lVar3 + 0x80) * pdVar1[0xc] + pdVar1[6] * *(double *)(lVar3 + 0x50) +
       *pdVar1 * *(double *)(lVar3 + 0x20);
  FUN_015e96a8(param_1,4);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0xf0) =
       *(double *)(*(long *)*param_1 + 0xf0) +
       *(double *)(lVar3 + 0x88) * pdVar1[0xc] + pdVar1[6] * *(double *)(lVar3 + 0x58) +
       *pdVar1 * *(double *)(lVar3 + 0x28);
  FUN_015e96a8(param_1,5);
  return;
}


// ==== 015e96a8  FUN_015e96a8  size=380

void FUN_015e96a8(undefined8 *param_1,long param_2)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = param_2 * 8;
  lVar4 = ((long *)param_1[1])[2];
  uVar2 = param_2 * 0x30 | 8;
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(*(long *)*param_1 + uVar2) =
       *(double *)(*(long *)*param_1 + uVar2) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x68) + *(double *)(lVar4 + 0x38) * pdVar1[6] +
       *(double *)(lVar4 + 8) * *pdVar1;
  param_2 = param_2 * 0x30;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x10) =
       *(double *)(param_2 + *(long *)*param_1 + 0x10) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x70) + *(double *)(lVar4 + 0x40) * pdVar1[6] +
       *(double *)(lVar4 + 0x10) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x18) =
       *(double *)(param_2 + *(long *)*param_1 + 0x18) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x78) + *(double *)(lVar4 + 0x48) * pdVar1[6] +
       *(double *)(lVar4 + 0x18) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x20) =
       *(double *)(param_2 + *(long *)*param_1 + 0x20) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x80) + *(double *)(lVar4 + 0x50) * pdVar1[6] +
       *(double *)(lVar4 + 0x20) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x28) =
       *(double *)(param_2 + *(long *)*param_1 + 0x28) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x88) + *(double *)(lVar4 + 0x58) * pdVar1[6] +
       *(double *)(lVar4 + 0x28) * *pdVar1;
  return;
}


// ==== 015e9824  FUN_015e9824  size=1504

void FUN_015e9824(char *param_1,int param_2,int param_3)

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
  
  puVar11 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x38);
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar11 != puVar3) {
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
        local_e8[0] = *puVar11;
        local_a8[0] = puVar11[1];
        local_98 = puVar11[2];
        local_68 = 3;
        local_d8 = auStack_b8;
        puStack_d0 = local_a8;
        local_c8 = auStack_58;
        local_c0 = local_e8;
        auStack_b8[0] = local_e8[0];
        local_88 = local_a8[0];
        local_78 = local_98;
        FUN_015e9eb4(&local_d8);
      }
      puVar11 = puVar11 + 4;
    } while (puVar3 != puVar11);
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
                     *pdVar2 * pdVar5[9] + pdVar2[1] * pdVar5[10] + pdVar5[0xb] * pdVar2[2];
        pdVar10[4] = pdVar10[4] +
                     *pdVar2 * pdVar5[0xc] + pdVar2[1] * pdVar5[0xd] + pdVar5[0xe] * pdVar2[2];
        pdVar10[5] = pdVar10[5] +
                     *pdVar2 * pdVar5[0xf] + pdVar2[1] * pdVar5[0x10] + pdVar5[0x11] * pdVar2[2];
        pdVar10[6] = pdVar10[6] +
                     pdVar2[3] * *pdVar5 + pdVar2[4] * pdVar5[1] + pdVar5[2] * pdVar2[5];
        pdVar10[7] = pdVar10[7] +
                     pdVar2[3] * pdVar5[3] + pdVar2[4] * pdVar5[4] + pdVar5[5] * pdVar2[5];
        pdVar10[8] = pdVar10[8] +
                     pdVar2[3] * pdVar5[6] + pdVar2[4] * pdVar5[7] + pdVar5[8] * pdVar2[5];
        pdVar10[9] = pdVar10[9] +
                     pdVar2[3] * pdVar5[9] + pdVar2[4] * pdVar5[10] + pdVar5[0xb] * pdVar2[5];
        pdVar10[10] = pdVar10[10] +
                      pdVar2[3] * pdVar5[0xc] + pdVar2[4] * pdVar5[0xd] + pdVar5[0xe] * pdVar2[5];
        pdVar10[0xb] = pdVar10[0xb] +
                       pdVar2[3] * pdVar5[0xf] + pdVar2[4] * pdVar5[0x10] + pdVar5[0x11] * pdVar2[5]
        ;
        pdVar10[0xc] = pdVar10[0xc] +
                       pdVar2[6] * *pdVar5 + pdVar2[7] * pdVar5[1] + pdVar5[2] * pdVar2[8];
        pdVar10[0xd] = pdVar10[0xd] +
                       pdVar2[6] * pdVar5[3] + pdVar2[7] * pdVar5[4] + pdVar5[5] * pdVar2[8];
        pdVar10[0xe] = pdVar10[0xe] +
                       pdVar2[6] * pdVar5[6] + pdVar2[7] * pdVar5[7] + pdVar5[8] * pdVar2[8];
        pdVar10[0xf] = pdVar10[0xf] +
                       pdVar2[6] * pdVar5[9] + pdVar2[7] * pdVar5[10] + pdVar5[0xb] * pdVar2[8];
        pdVar10[0x10] =
             pdVar10[0x10] +
             pdVar2[6] * pdVar5[0xc] + pdVar2[7] * pdVar5[0xd] + pdVar5[0xe] * pdVar2[8];
        pdVar10[0x11] =
             pdVar10[0x11] +
             pdVar2[6] * pdVar5[0xf] + pdVar2[7] * pdVar5[0x10] + pdVar5[0x11] * pdVar2[8];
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
          local_d8 = (undefined8 *)*puVar11;
          local_a8[0] = puVar11[1];
          local_98 = puVar11[2];
          FUN_015e0a4c(&local_d8,local_a8,auStack_b8);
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


// ==== 015e9e04  FUN_015e9e04  size=48

void FUN_015e9e04(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a65d8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 015e9e34  FUN_015e9e34  size=28

void FUN_015e9e34(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_019a65d8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 015e9e50  FUN_015e9e50  size=16

void FUN_015e9e50(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_015e9824(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 015e9e60  FUN_015e9e60  size=72

long FUN_015e9e60(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6610) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_019a6610),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015e9ea8  FUN_015e9ea8  size=12

undefined * FUN_015e9ea8(void)

{
  return PTR_PTR_019a6618;
}


// ==== 015e9eb4  FUN_015e9eb4  size=440

void FUN_015e9eb4(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  
  pdVar2 = *(double **)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  **(double **)*param_1 =
       **(double **)*param_1 + pdVar2[0xc] * pdVar1[2] + pdVar1[1] * pdVar2[6] + *pdVar1 * *pdVar2;
  FUN_015ea06c(param_1,0);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(*(long *)*param_1 + 0x30) +
       *(double *)(lVar3 + 0x68) * pdVar1[2] + pdVar1[1] * *(double *)(lVar3 + 0x38) +
       *pdVar1 * *(double *)(lVar3 + 8);
  FUN_015ea06c(param_1,1);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x60) =
       *(double *)(*(long *)*param_1 + 0x60) +
       *(double *)(lVar3 + 0x70) * pdVar1[2] + pdVar1[1] * *(double *)(lVar3 + 0x40) +
       *pdVar1 * *(double *)(lVar3 + 0x10);
  FUN_015ea06c(param_1,2);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x90) =
       *(double *)(*(long *)*param_1 + 0x90) +
       *(double *)(lVar3 + 0x78) * pdVar1[2] + pdVar1[1] * *(double *)(lVar3 + 0x48) +
       *pdVar1 * *(double *)(lVar3 + 0x18);
  FUN_015ea06c(param_1,3);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0xc0) =
       *(double *)(*(long *)*param_1 + 0xc0) +
       *(double *)(lVar3 + 0x80) * pdVar1[2] + pdVar1[1] * *(double *)(lVar3 + 0x50) +
       *pdVar1 * *(double *)(lVar3 + 0x20);
  FUN_015ea06c(param_1,4);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0xf0) =
       *(double *)(*(long *)*param_1 + 0xf0) +
       *(double *)(lVar3 + 0x88) * pdVar1[2] + pdVar1[1] * *(double *)(lVar3 + 0x58) +
       *pdVar1 * *(double *)(lVar3 + 0x28);
  FUN_015ea06c(param_1,5);
  return;
}


// ==== 015ea06c  FUN_015ea06c  size=360

void FUN_015ea06c(undefined8 *param_1,long param_2)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = param_2 * 8;
  lVar4 = ((long *)param_1[1])[2];
  uVar2 = param_2 * 0x30 | 8;
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(*(long *)*param_1 + uVar2) =
       *(double *)(*(long *)*param_1 + uVar2) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x28) + *(double *)(lVar4 + 0x20) * pdVar1[6] +
       *(double *)(lVar4 + 0x18) * *pdVar1;
  param_2 = param_2 * 0x30;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x10) =
       *(double *)(param_2 + *(long *)*param_1 + 0x10) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x40) + *(double *)(lVar4 + 0x38) * pdVar1[6] +
       *(double *)(lVar4 + 0x30) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x18) =
       *(double *)(param_2 + *(long *)*param_1 + 0x18) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x58) + *(double *)(lVar4 + 0x50) * pdVar1[6] +
       *(double *)(lVar4 + 0x48) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x20) =
       *(double *)(param_2 + *(long *)*param_1 + 0x20) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x70) + *(double *)(lVar4 + 0x68) * pdVar1[6] +
       *(double *)(lVar4 + 0x60) * *pdVar1;
  lVar4 = ((long *)param_1[1])[2];
  pdVar1 = (double *)(*(long *)param_1[1] + lVar3);
  *(double *)(param_2 + *(long *)*param_1 + 0x28) =
       *(double *)(param_2 + *(long *)*param_1 + 0x28) +
       pdVar1[0xc] * *(double *)(lVar4 + 0x88) + *(double *)(lVar4 + 0x80) * pdVar1[6] +
       *(double *)(lVar4 + 0x78) * *pdVar1;
  return;
}


// ==== 015ea1d4  FUN_015ea1d4  size=336

void FUN_015ea1d4(long *param_1,undefined8 param_2)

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
  if ((*plVar2 != plVar2[1]) ||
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
        FUN_015ea324(param_1,param_2);
      }
      else {
        FUN_015eb7c0();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_015ecc24();
    }
    else {
      FUN_015ee2fc();
    }
  }
  return;
}


// ==== 015ea324  FUN_015ea324  size=5276

void FUN_015ea324(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  uint *puVar13;
  double **ppdVar14;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  double *pdVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  int iVar26;
  long *plVar27;
  ulong uVar28;
  undefined8 *puVar29;
  long *plVar30;
  int iVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  double dVar35;
  undefined8 uVar36;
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
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double dStack_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  undefined1 auStack_a0 [8];
  double **local_98;
  double **local_90;
  undefined1 *local_88;
  double *local_80;
  double *local_78;
  double *local_70 [2];
  
  lVar19 = *param_1;
  cVar4 = **(char **)(lVar19 + 0x10);
  cVar5 = **(char **)(param_1[1] + 0x10);
  bVar6 = cVar4 != '\0';
  bVar7 = cVar5 != '\0';
  if ((cVar4 != '\0') && (cVar5 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar19 = *param_1;
  }
  lVar11 = **(long **)(lVar19 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar19 + 0x20))[1] - lVar11) >> 5)) {
    bVar8 = cVar5 == '\0';
    bVar9 = cVar4 == '\0';
    uVar28 = 0;
    do {
      lVar34 = uVar28 * 0x20;
      plVar27 = (long *)(lVar11 + lVar34);
      lVar25 = **(long **)(param_1[1] + 0x20);
      plVar30 = plVar27 + 1;
      lVar11 = *plVar30;
      lVar19 = *plVar27;
      plVar1 = (long *)(lVar25 + lVar34);
      if (lVar11 == lVar19) {
        iVar26 = 0;
        iVar31 = 0;
        lVar19 = lVar11;
      }
      else {
        plVar22 = (long *)(lVar25 + uVar28 * 0x20 + 8);
        lVar23 = *plVar1;
        if (*plVar22 == lVar23) {
          iVar26 = 0;
          iVar31 = 0;
        }
        else {
          uVar32 = 0;
          iVar26 = 0;
          iVar31 = 0;
          uVar20 = 0;
          do {
            lVar33 = uVar20 * 0x10;
            lVar11 = uVar32 * 0x10;
            iVar2 = *(int *)(lVar19 + lVar33);
            iVar3 = *(int *)(lVar23 + lVar11);
            if (iVar2 < iVar3) {
              lVar11 = **(long **)(param_2 + 0x20);
              puVar29 = *(undefined8 **)(lVar19 + uVar20 * 0x10 + 8);
              piVar12 = *(int **)(lVar11 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar17 = piVar12;
                do {
                  piVar12 = piVar17;
                  if (piVar12 == *(int **)(lVar11 + uVar28 * 0x20 + 8)) goto LAB_015ea634;
                  piVar17 = piVar12 + 4;
                } while (*piVar12 != iVar2);
LAB_015ea62c:
                puVar10 = *(undefined8 **)(piVar12 + 2);
                if (puVar10 == (undefined8 *)0x0) goto LAB_015ea634;
              }
              else {
                piVar17 = *(int **)(lVar11 + uVar28 * 0x20 + 8);
                lVar19 = (long)piVar17 - (long)piVar12;
                if (lVar19 != 0) {
                  uVar20 = lVar19 >> 4;
                  piVar15 = piVar12;
                  do {
                    uVar32 = uVar20 >> 1;
                    piVar12 = piVar15 + uVar32 * 4 + 4;
                    uVar20 = uVar20 + ~uVar32;
                    if (iVar2 <= piVar15[uVar32 * 4]) {
                      piVar12 = piVar15;
                      uVar20 = uVar32;
                    }
                    piVar15 = piVar12;
                  } while (uVar20 != 0);
                }
                if ((piVar12 != piVar17) && (*piVar12 == iVar2)) goto LAB_015ea62c;
LAB_015ea634:
                puVar10 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff);
              }
              uVar36 = *puVar29;
              puVar10[1] = puVar29[1];
              *puVar10 = uVar36;
              uVar36 = puVar29[2];
              puVar10[3] = puVar29[3];
              puVar10[2] = uVar36;
              uVar36 = puVar29[4];
              puVar10[5] = puVar29[5];
              puVar10[4] = uVar36;
              uVar36 = puVar29[6];
              puVar10[7] = puVar29[7];
              puVar10[6] = uVar36;
              uVar36 = puVar29[8];
              puVar10[9] = puVar29[9];
              puVar10[8] = uVar36;
              uVar36 = puVar29[10];
              puVar10[0xb] = puVar29[0xb];
              puVar10[10] = uVar36;
              uVar36 = puVar29[0xc];
              puVar10[0xd] = puVar29[0xd];
              puVar10[0xc] = uVar36;
              uVar36 = puVar29[0xe];
              puVar10[0xf] = puVar29[0xf];
              puVar10[0xe] = uVar36;
              uVar36 = puVar29[0x10];
              puVar10[0x11] = puVar29[0x11];
              puVar10[0x10] = uVar36;
              uVar36 = puVar29[0x12];
              puVar10[0x13] = puVar29[0x13];
              puVar10[0x12] = uVar36;
              uVar36 = puVar29[0x14];
              puVar10[0x15] = puVar29[0x15];
              puVar10[0x14] = uVar36;
              uVar36 = puVar29[0x16];
              puVar10[0x17] = puVar29[0x17];
              puVar10[0x16] = uVar36;
              uVar36 = puVar29[0x18];
              puVar10[0x19] = puVar29[0x19];
              puVar10[0x18] = uVar36;
              uVar36 = puVar29[0x1a];
              puVar10[0x1b] = puVar29[0x1b];
              puVar10[0x1a] = uVar36;
              uVar36 = puVar29[0x1c];
              puVar10[0x1d] = puVar29[0x1d];
              puVar10[0x1c] = uVar36;
              uVar36 = puVar29[0x1e];
              puVar10[0x1f] = puVar29[0x1f];
              puVar10[0x1e] = uVar36;
              uVar36 = puVar29[0x20];
              puVar10[0x21] = puVar29[0x21];
              puVar10[0x20] = uVar36;
              uVar36 = puVar29[0x22];
              puVar10[0x23] = puVar29[0x23];
              puVar10[0x22] = uVar36;
              if ((bVar8 && bVar6) && (uVar28 != *(uint *)(*plVar27 + lVar33))) {
                local_1c0 = *(double *)(*plVar27 + lVar33 + 8);
                lVar11 = (long)*(int *)(*plVar27 + lVar33);
                puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar11 * 0x20);
                lVar19 = **(long **)(param_2 + 0x20) + lVar11 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar18 = puVar13;
                  do {
                    puVar13 = puVar18;
                    if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eaafc;
                    puVar18 = puVar13 + 4;
                  } while (uVar28 != *puVar13);
LAB_015ea760:
                  ppdVar14 = *(double ***)(puVar13 + 2);
                  if (ppdVar14 == (double **)0x0) goto LAB_015eaafc;
                }
                else {
                  puVar18 = *(uint **)(lVar19 + 8);
                  lVar19 = (long)puVar18 - (long)puVar13;
                  if (lVar19 != 0) {
                    uVar20 = lVar19 >> 4;
                    puVar16 = puVar13;
                    do {
                      uVar32 = uVar20 >> 1;
                      puVar13 = puVar16 + uVar32 * 4 + 4;
                      uVar20 = uVar20 + ~uVar32;
                      if ((long)uVar28 <= (long)(int)puVar16[uVar32 * 4]) {
                        puVar13 = puVar16;
                        uVar20 = uVar32;
                      }
                      puVar16 = puVar13;
                    } while (uVar20 != 0);
                  }
                  if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015ea760;
LAB_015eaafc:
                  ppdVar14 = (double **)
                             FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar11,uVar28 & 0xffffffff);
                }
                local_98 = ppdVar14;
                FUN_015ef98c(&local_98,&local_1c0,local_70);
              }
              lVar11 = *plVar30;
              lVar19 = *plVar27;
              iVar26 = iVar26 + 1;
              uVar20 = (ulong)iVar26;
              uVar32 = lVar11 - lVar19 >> 4;
              iVar2 = iVar31;
              if (uVar32 == uVar20) break;
            }
            else if (iVar3 < iVar2) {
              pdVar21 = *(double **)(lVar23 + uVar32 * 0x10 + 8);
              dVar37 = pdVar21[1];
              dVar35 = *pdVar21;
              dVar39 = pdVar21[3];
              dVar38 = pdVar21[2];
              dVar41 = pdVar21[5];
              dVar40 = pdVar21[4];
              dVar43 = pdVar21[7];
              dVar42 = pdVar21[6];
              dVar45 = pdVar21[9];
              dVar44 = pdVar21[8];
              dVar47 = pdVar21[0xb];
              dVar46 = pdVar21[10];
              dVar49 = pdVar21[0xd];
              dVar48 = pdVar21[0xc];
              dVar51 = pdVar21[0xf];
              dVar50 = pdVar21[0xe];
              dVar53 = pdVar21[0x11];
              dVar52 = pdVar21[0x10];
              dVar55 = pdVar21[0x13];
              dVar54 = pdVar21[0x12];
              dVar57 = pdVar21[0x15];
              dVar56 = pdVar21[0x14];
              dVar59 = pdVar21[0x17];
              dVar58 = pdVar21[0x16];
              dVar61 = pdVar21[0x19];
              dVar60 = pdVar21[0x18];
              dVar63 = pdVar21[0x1b];
              dVar62 = pdVar21[0x1a];
              dVar65 = pdVar21[0x1d];
              dVar64 = pdVar21[0x1c];
              dVar67 = pdVar21[0x1f];
              dVar66 = pdVar21[0x1e];
              dVar69 = pdVar21[0x21];
              dVar68 = pdVar21[0x20];
              dVar71 = pdVar21[0x23];
              dVar70 = pdVar21[0x22];
              piVar12 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar19 = **(long **)(param_2 + 0x20) + uVar28 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar17 = piVar12;
                do {
                  piVar12 = piVar17;
                  if (piVar12 == *(int **)(lVar19 + 8)) goto LAB_015ea79c;
                  piVar17 = piVar12 + 4;
                } while (*piVar12 != iVar3);
LAB_015ea55c:
                pdVar21 = *(double **)(piVar12 + 2);
                if (pdVar21 == (double *)0x0) goto LAB_015ea79c;
              }
              else {
                piVar17 = *(int **)(lVar19 + 8);
                lVar19 = (long)piVar17 - (long)piVar12;
                if (lVar19 != 0) {
                  uVar20 = lVar19 >> 4;
                  piVar15 = piVar12;
                  do {
                    uVar32 = uVar20 >> 1;
                    piVar12 = piVar15 + uVar32 * 4 + 4;
                    uVar20 = uVar20 + ~uVar32;
                    if (iVar3 <= piVar15[uVar32 * 4]) {
                      piVar12 = piVar15;
                      uVar20 = uVar32;
                    }
                    piVar15 = piVar12;
                  } while (uVar20 != 0);
                }
                if ((piVar12 != piVar17) && (*piVar12 == iVar3)) goto LAB_015ea55c;
LAB_015ea79c:
                pdVar21 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff,iVar3);
              }
              pdVar21[1] = -dVar37;
              *pdVar21 = -dVar35;
              pdVar21[3] = -dVar39;
              pdVar21[2] = -dVar38;
              pdVar21[5] = -dVar41;
              pdVar21[4] = -dVar40;
              pdVar21[7] = -dVar43;
              pdVar21[6] = -dVar42;
              pdVar21[9] = -dVar45;
              pdVar21[8] = -dVar44;
              pdVar21[0xb] = -dVar47;
              pdVar21[10] = -dVar46;
              pdVar21[0xd] = -dVar49;
              pdVar21[0xc] = -dVar48;
              pdVar21[0xf] = -dVar51;
              pdVar21[0xe] = -dVar50;
              pdVar21[0x11] = -dVar53;
              pdVar21[0x10] = -dVar52;
              pdVar21[0x13] = -dVar55;
              pdVar21[0x12] = -dVar54;
              pdVar21[0x15] = -dVar57;
              pdVar21[0x14] = -dVar56;
              pdVar21[0x17] = -dVar59;
              pdVar21[0x16] = -dVar58;
              pdVar21[0x19] = -dVar61;
              pdVar21[0x18] = -dVar60;
              pdVar21[0x1b] = -dVar63;
              pdVar21[0x1a] = -dVar62;
              pdVar21[0x1d] = -dVar65;
              pdVar21[0x1c] = -dVar64;
              pdVar21[0x1f] = -dVar67;
              pdVar21[0x1e] = -dVar66;
              pdVar21[0x21] = -dVar69;
              pdVar21[0x20] = -dVar68;
              pdVar21[0x23] = -dVar71;
              pdVar21[0x22] = -dVar70;
              if ((bVar9 && bVar7) && (uVar28 != *(uint *)(*plVar1 + lVar11))) {
                local_70[0] = *(double **)(*plVar1 + lVar11 + 8);
                local_98 = &local_78;
                local_90 = local_70;
                local_80 = &local_1c0;
                local_88 = auStack_a0;
                local_1c0 = *local_70[0];
                dStack_1b8 = local_70[0][6];
                local_1b0 = local_70[0][0xc];
                local_78 = local_80;
                FUN_00708488(&local_98);
                dVar71 = dStack_a8;
                dVar70 = dStack_b0;
                dVar69 = dStack_b8;
                dVar68 = local_c0;
                dVar67 = dStack_c8;
                dVar66 = dStack_d0;
                dVar65 = dStack_d8;
                dVar64 = local_e0;
                dVar63 = dStack_e8;
                dVar62 = dStack_f0;
                dVar61 = dStack_f8;
                dVar60 = local_100;
                dVar59 = dStack_108;
                dVar58 = dStack_110;
                dVar57 = dStack_118;
                dVar56 = local_120;
                dVar55 = dStack_128;
                dVar54 = dStack_130;
                dVar53 = dStack_138;
                dVar52 = local_140;
                dVar51 = dStack_148;
                dVar50 = dStack_150;
                dVar49 = dStack_158;
                dVar48 = local_160;
                dVar47 = dStack_168;
                dVar46 = dStack_170;
                dVar45 = dStack_178;
                dVar44 = local_180;
                dVar43 = dStack_188;
                dVar42 = dStack_190;
                dVar41 = dStack_198;
                dVar40 = local_1a0;
                dVar39 = dStack_1a8;
                dVar38 = local_1b0;
                dVar37 = dStack_1b8;
                dVar35 = local_1c0;
                lVar11 = (long)*(int *)(*plVar1 + lVar11);
                puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar11 * 0x20);
                lVar19 = **(long **)(param_2 + 0x20) + lVar11 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar18 = puVar13;
                  do {
                    puVar13 = puVar18;
                    if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eab70;
                    puVar18 = puVar13 + 4;
                  } while (uVar28 != *puVar13);
LAB_015ea95c:
                  pdVar21 = *(double **)(puVar13 + 2);
                  if (pdVar21 == (double *)0x0) goto LAB_015eab70;
                }
                else {
                  puVar18 = *(uint **)(lVar19 + 8);
                  lVar19 = (long)puVar18 - (long)puVar13;
                  if (lVar19 != 0) {
                    uVar20 = lVar19 >> 4;
                    puVar16 = puVar13;
                    do {
                      uVar32 = uVar20 >> 1;
                      puVar13 = puVar16 + uVar32 * 4 + 4;
                      uVar20 = uVar20 + ~uVar32;
                      if ((long)uVar28 <= (long)(int)puVar16[uVar32 * 4]) {
                        puVar13 = puVar16;
                        uVar20 = uVar32;
                      }
                      puVar16 = puVar13;
                    } while (uVar20 != 0);
                  }
                  if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015ea95c;
LAB_015eab70:
                  pdVar21 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar11,uVar28 & 0xffffffff);
                }
                pdVar21[1] = -dVar37;
                *pdVar21 = -dVar35;
                pdVar21[3] = -dVar39;
                pdVar21[2] = -dVar38;
                pdVar21[5] = -dVar41;
                pdVar21[4] = -dVar40;
                pdVar21[7] = -dVar43;
                pdVar21[6] = -dVar42;
                pdVar21[9] = -dVar45;
                pdVar21[8] = -dVar44;
                pdVar21[0xb] = -dVar47;
                pdVar21[10] = -dVar46;
                pdVar21[0xd] = -dVar49;
                pdVar21[0xc] = -dVar48;
                pdVar21[0xf] = -dVar51;
                pdVar21[0xe] = -dVar50;
                pdVar21[0x11] = -dVar53;
                pdVar21[0x10] = -dVar52;
                pdVar21[0x13] = -dVar55;
                pdVar21[0x12] = -dVar54;
                pdVar21[0x15] = -dVar57;
                pdVar21[0x14] = -dVar56;
                pdVar21[0x17] = -dVar59;
                pdVar21[0x16] = -dVar58;
                pdVar21[0x19] = -dVar61;
                pdVar21[0x18] = -dVar60;
                pdVar21[0x1b] = -dVar63;
                pdVar21[0x1a] = -dVar62;
                pdVar21[0x1d] = -dVar65;
                pdVar21[0x1c] = -dVar64;
                pdVar21[0x1f] = -dVar67;
                pdVar21[0x1e] = -dVar66;
                pdVar21[0x21] = -dVar69;
                pdVar21[0x20] = -dVar68;
                pdVar21[0x23] = -dVar71;
                pdVar21[0x22] = -dVar70;
              }
              lVar19 = *plVar27;
              lVar11 = *plVar30;
              if ((long)(iVar31 + 1) == *plVar22 - *plVar1 >> 4) {
LAB_015eb138:
                iVar31 = iVar31 + 1;
                break;
              }
              uVar20 = (ulong)iVar26;
              uVar32 = lVar11 - lVar19 >> 4;
              iVar2 = iVar31 + 1;
            }
            else {
              lVar23 = **(long **)(param_2 + 0x20);
              puVar29 = *(undefined8 **)(lVar19 + uVar20 * 0x10 + 8);
              piVar12 = *(int **)(lVar23 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar17 = piVar12;
                do {
                  piVar12 = piVar17;
                  if (piVar12 == *(int **)(lVar23 + uVar28 * 0x20 + 8)) goto LAB_015ea994;
                  piVar17 = piVar12 + 4;
                } while (*piVar12 != iVar2);
LAB_015ea5d4:
                puVar10 = *(undefined8 **)(piVar12 + 2);
                if (puVar10 == (undefined8 *)0x0) goto LAB_015ea994;
              }
              else {
                piVar17 = *(int **)(lVar23 + uVar28 * 0x20 + 8);
                lVar19 = (long)piVar17 - (long)piVar12;
                if (lVar19 != 0) {
                  uVar20 = lVar19 >> 4;
                  piVar15 = piVar12;
                  do {
                    uVar24 = uVar20 >> 1;
                    piVar12 = piVar15 + uVar24 * 4 + 4;
                    uVar20 = uVar20 + ~uVar24;
                    if (iVar2 <= piVar15[uVar24 * 4]) {
                      piVar12 = piVar15;
                      uVar20 = uVar24;
                    }
                    piVar15 = piVar12;
                  } while (uVar20 != 0);
                }
                if ((piVar12 != piVar17) && (*piVar12 == iVar2)) goto LAB_015ea5d4;
LAB_015ea994:
                puVar10 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff);
              }
              uVar36 = *puVar29;
              puVar10[1] = puVar29[1];
              *puVar10 = uVar36;
              uVar36 = puVar29[2];
              puVar10[3] = puVar29[3];
              puVar10[2] = uVar36;
              uVar36 = puVar29[4];
              puVar10[5] = puVar29[5];
              puVar10[4] = uVar36;
              uVar36 = puVar29[6];
              puVar10[7] = puVar29[7];
              puVar10[6] = uVar36;
              uVar36 = puVar29[8];
              puVar10[9] = puVar29[9];
              puVar10[8] = uVar36;
              uVar36 = puVar29[10];
              puVar10[0xb] = puVar29[0xb];
              puVar10[10] = uVar36;
              uVar36 = puVar29[0xc];
              puVar10[0xd] = puVar29[0xd];
              puVar10[0xc] = uVar36;
              uVar36 = puVar29[0xe];
              puVar10[0xf] = puVar29[0xf];
              puVar10[0xe] = uVar36;
              uVar36 = puVar29[0x10];
              puVar10[0x11] = puVar29[0x11];
              puVar10[0x10] = uVar36;
              uVar36 = puVar29[0x12];
              puVar10[0x13] = puVar29[0x13];
              puVar10[0x12] = uVar36;
              uVar36 = puVar29[0x14];
              puVar10[0x15] = puVar29[0x15];
              puVar10[0x14] = uVar36;
              uVar36 = puVar29[0x16];
              puVar10[0x17] = puVar29[0x17];
              puVar10[0x16] = uVar36;
              uVar36 = puVar29[0x18];
              puVar10[0x19] = puVar29[0x19];
              puVar10[0x18] = uVar36;
              uVar36 = puVar29[0x1a];
              puVar10[0x1b] = puVar29[0x1b];
              puVar10[0x1a] = uVar36;
              uVar36 = puVar29[0x1c];
              puVar10[0x1d] = puVar29[0x1d];
              puVar10[0x1c] = uVar36;
              uVar36 = puVar29[0x1e];
              puVar10[0x1f] = puVar29[0x1f];
              puVar10[0x1e] = uVar36;
              uVar36 = puVar29[0x20];
              puVar10[0x21] = puVar29[0x21];
              puVar10[0x20] = uVar36;
              uVar36 = puVar29[0x22];
              puVar10[0x23] = puVar29[0x23];
              puVar10[0x22] = uVar36;
              if ((bVar8 && bVar6) && (uVar28 != *(uint *)(*plVar27 + lVar33))) {
                local_1c0 = *(double *)(*plVar27 + lVar33 + 8);
                lVar23 = (long)*(int *)(*plVar27 + lVar33);
                puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar23 * 0x20);
                lVar19 = **(long **)(param_2 + 0x20) + lVar23 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar18 = puVar13;
                  do {
                    puVar13 = puVar18;
                    if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eac9c;
                    puVar18 = puVar13 + 4;
                  } while (uVar28 != *puVar13);
LAB_015eaac8:
                  ppdVar14 = *(double ***)(puVar13 + 2);
                  if (ppdVar14 == (double **)0x0) goto LAB_015eac9c;
                }
                else {
                  puVar18 = *(uint **)(lVar19 + 8);
                  lVar19 = (long)puVar18 - (long)puVar13;
                  if (lVar19 != 0) {
                    uVar20 = lVar19 >> 4;
                    puVar16 = puVar13;
                    do {
                      uVar24 = uVar20 >> 1;
                      puVar13 = puVar16 + uVar24 * 4 + 4;
                      uVar20 = uVar20 + ~uVar24;
                      if ((long)uVar28 <= (long)(int)puVar16[uVar24 * 4]) {
                        puVar13 = puVar16;
                        uVar20 = uVar24;
                      }
                      puVar16 = puVar13;
                    } while (uVar20 != 0);
                  }
                  if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015eaac8;
LAB_015eac9c:
                  ppdVar14 = (double **)
                             FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar23,uVar28 & 0xffffffff);
                }
                local_98 = ppdVar14;
                FUN_015ef98c(&local_98,&local_1c0,local_70);
              }
              pdVar21 = *(double **)(*plVar1 + uVar32 * 0x10 + 8);
              iVar2 = *(int *)(*plVar27 + lVar33);
              dVar37 = pdVar21[1];
              dVar35 = *pdVar21;
              dVar39 = pdVar21[3];
              dVar38 = pdVar21[2];
              dVar41 = pdVar21[5];
              dVar40 = pdVar21[4];
              dVar43 = pdVar21[7];
              dVar42 = pdVar21[6];
              dVar45 = pdVar21[9];
              dVar44 = pdVar21[8];
              dVar47 = pdVar21[0xb];
              dVar46 = pdVar21[10];
              dVar49 = pdVar21[0xd];
              dVar48 = pdVar21[0xc];
              dVar51 = pdVar21[0xf];
              dVar50 = pdVar21[0xe];
              dVar53 = pdVar21[0x11];
              dVar52 = pdVar21[0x10];
              dVar55 = pdVar21[0x13];
              dVar54 = pdVar21[0x12];
              dVar57 = pdVar21[0x15];
              dVar56 = pdVar21[0x14];
              dVar59 = pdVar21[0x17];
              dVar58 = pdVar21[0x16];
              dVar61 = pdVar21[0x19];
              dVar60 = pdVar21[0x18];
              dVar63 = pdVar21[0x1b];
              dVar62 = pdVar21[0x1a];
              dVar65 = pdVar21[0x1d];
              dVar64 = pdVar21[0x1c];
              dVar67 = pdVar21[0x1f];
              dVar66 = pdVar21[0x1e];
              dVar69 = pdVar21[0x21];
              dVar68 = pdVar21[0x20];
              dVar71 = pdVar21[0x23];
              dVar70 = pdVar21[0x22];
              piVar12 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar19 = **(long **)(param_2 + 0x20) + uVar28 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar17 = piVar12;
                do {
                  piVar12 = piVar17;
                  if (piVar12 == *(int **)(lVar19 + 8)) goto LAB_015ead8c;
                  piVar17 = piVar12 + 4;
                } while (*piVar12 != iVar2);
LAB_015ead58:
                pdVar21 = *(double **)(piVar12 + 2);
                if (pdVar21 == (double *)0x0) goto LAB_015ead8c;
              }
              else {
                piVar17 = *(int **)(lVar19 + 8);
                lVar19 = (long)piVar17 - (long)piVar12;
                if (lVar19 != 0) {
                  uVar20 = lVar19 >> 4;
                  piVar15 = piVar12;
                  do {
                    uVar24 = uVar20 >> 1;
                    piVar12 = piVar15 + uVar24 * 4 + 4;
                    uVar20 = uVar20 + ~uVar24;
                    if (iVar2 <= piVar15[uVar24 * 4]) {
                      piVar12 = piVar15;
                      uVar20 = uVar24;
                    }
                    piVar15 = piVar12;
                  } while (uVar20 != 0);
                }
                if ((piVar12 != piVar17) && (*piVar12 == iVar2)) goto LAB_015ead58;
LAB_015ead8c:
                pdVar21 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff);
              }
              pdVar21[1] = pdVar21[1] - dVar37;
              *pdVar21 = *pdVar21 - dVar35;
              pdVar21[3] = pdVar21[3] - dVar39;
              pdVar21[2] = pdVar21[2] - dVar38;
              pdVar21[5] = pdVar21[5] - dVar41;
              pdVar21[4] = pdVar21[4] - dVar40;
              pdVar21[7] = pdVar21[7] - dVar43;
              pdVar21[6] = pdVar21[6] - dVar42;
              pdVar21[9] = pdVar21[9] - dVar45;
              pdVar21[8] = pdVar21[8] - dVar44;
              pdVar21[0xb] = pdVar21[0xb] - dVar47;
              pdVar21[10] = pdVar21[10] - dVar46;
              pdVar21[0xd] = pdVar21[0xd] - dVar49;
              pdVar21[0xc] = pdVar21[0xc] - dVar48;
              pdVar21[0xf] = pdVar21[0xf] - dVar51;
              pdVar21[0xe] = pdVar21[0xe] - dVar50;
              pdVar21[0x11] = pdVar21[0x11] - dVar53;
              pdVar21[0x10] = pdVar21[0x10] - dVar52;
              pdVar21[0x13] = pdVar21[0x13] - dVar55;
              pdVar21[0x12] = pdVar21[0x12] - dVar54;
              pdVar21[0x15] = pdVar21[0x15] - dVar57;
              pdVar21[0x14] = pdVar21[0x14] - dVar56;
              pdVar21[0x17] = pdVar21[0x17] - dVar59;
              pdVar21[0x16] = pdVar21[0x16] - dVar58;
              pdVar21[0x19] = pdVar21[0x19] - dVar61;
              pdVar21[0x18] = pdVar21[0x18] - dVar60;
              pdVar21[0x1b] = pdVar21[0x1b] - dVar63;
              pdVar21[0x1a] = pdVar21[0x1a] - dVar62;
              pdVar21[0x1d] = pdVar21[0x1d] - dVar65;
              pdVar21[0x1c] = pdVar21[0x1c] - dVar64;
              pdVar21[0x1f] = pdVar21[0x1f] - dVar67;
              pdVar21[0x1e] = pdVar21[0x1e] - dVar66;
              pdVar21[0x21] = pdVar21[0x21] - dVar69;
              pdVar21[0x20] = pdVar21[0x20] - dVar68;
              pdVar21[0x23] = pdVar21[0x23] - dVar71;
              pdVar21[0x22] = pdVar21[0x22] - dVar70;
              if ((bVar9 && bVar7) && (uVar28 != *(uint *)(*plVar1 + lVar11))) {
                local_70[0] = *(double **)(*plVar1 + uVar32 * 0x10 + 8);
                local_98 = &local_78;
                local_90 = local_70;
                local_80 = &local_1c0;
                local_88 = auStack_a0;
                local_1c0 = *local_70[0];
                dStack_1b8 = local_70[0][6];
                local_1b0 = local_70[0][0xc];
                local_78 = local_80;
                FUN_00708488(&local_98);
                dVar71 = dStack_a8;
                dVar70 = dStack_b0;
                dVar69 = dStack_b8;
                dVar68 = local_c0;
                dVar67 = dStack_c8;
                dVar66 = dStack_d0;
                dVar65 = dStack_d8;
                dVar64 = local_e0;
                dVar63 = dStack_e8;
                dVar62 = dStack_f0;
                dVar61 = dStack_f8;
                dVar60 = local_100;
                dVar59 = dStack_108;
                dVar58 = dStack_110;
                dVar57 = dStack_118;
                dVar56 = local_120;
                dVar55 = dStack_128;
                dVar54 = dStack_130;
                dVar53 = dStack_138;
                dVar52 = local_140;
                dVar51 = dStack_148;
                dVar50 = dStack_150;
                dVar49 = dStack_158;
                dVar48 = local_160;
                dVar47 = dStack_168;
                dVar46 = dStack_170;
                dVar45 = dStack_178;
                dVar44 = local_180;
                dVar43 = dStack_188;
                dVar42 = dStack_190;
                dVar41 = dStack_198;
                dVar40 = local_1a0;
                dVar39 = dStack_1a8;
                dVar38 = local_1b0;
                dVar37 = dStack_1b8;
                dVar35 = local_1c0;
                lVar11 = (long)*(int *)(*plVar27 + lVar33);
                puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar11 * 0x20);
                lVar19 = **(long **)(param_2 + 0x20) + lVar11 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar18 = puVar13;
                  do {
                    puVar13 = puVar18;
                    if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eafa4;
                    puVar18 = puVar13 + 4;
                  } while (uVar28 != *puVar13);
LAB_015eaf70:
                  pdVar21 = *(double **)(puVar13 + 2);
                  if (pdVar21 == (double *)0x0) goto LAB_015eafa4;
                }
                else {
                  puVar18 = *(uint **)(lVar19 + 8);
                  lVar19 = (long)puVar18 - (long)puVar13;
                  if (lVar19 != 0) {
                    uVar20 = lVar19 >> 4;
                    puVar16 = puVar13;
                    do {
                      uVar32 = uVar20 >> 1;
                      puVar13 = puVar16 + uVar32 * 4 + 4;
                      uVar20 = uVar20 + ~uVar32;
                      if ((long)uVar28 <= (long)(int)puVar16[uVar32 * 4]) {
                        puVar13 = puVar16;
                        uVar20 = uVar32;
                      }
                      puVar16 = puVar13;
                    } while (uVar20 != 0);
                  }
                  if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015eaf70;
LAB_015eafa4:
                  pdVar21 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar11,uVar28 & 0xffffffff);
                }
                pdVar21[1] = pdVar21[1] - dVar37;
                *pdVar21 = *pdVar21 - dVar35;
                pdVar21[3] = pdVar21[3] - dVar39;
                pdVar21[2] = pdVar21[2] - dVar38;
                pdVar21[5] = pdVar21[5] - dVar41;
                pdVar21[4] = pdVar21[4] - dVar40;
                pdVar21[7] = pdVar21[7] - dVar43;
                pdVar21[6] = pdVar21[6] - dVar42;
                pdVar21[9] = pdVar21[9] - dVar45;
                pdVar21[8] = pdVar21[8] - dVar44;
                pdVar21[0xb] = pdVar21[0xb] - dVar47;
                pdVar21[10] = pdVar21[10] - dVar46;
                pdVar21[0xd] = pdVar21[0xd] - dVar49;
                pdVar21[0xc] = pdVar21[0xc] - dVar48;
                pdVar21[0xf] = pdVar21[0xf] - dVar51;
                pdVar21[0xe] = pdVar21[0xe] - dVar50;
                pdVar21[0x11] = pdVar21[0x11] - dVar53;
                pdVar21[0x10] = pdVar21[0x10] - dVar52;
                pdVar21[0x13] = pdVar21[0x13] - dVar55;
                pdVar21[0x12] = pdVar21[0x12] - dVar54;
                pdVar21[0x15] = pdVar21[0x15] - dVar57;
                pdVar21[0x14] = pdVar21[0x14] - dVar56;
                pdVar21[0x17] = pdVar21[0x17] - dVar59;
                pdVar21[0x16] = pdVar21[0x16] - dVar58;
                pdVar21[0x19] = pdVar21[0x19] - dVar61;
                pdVar21[0x18] = pdVar21[0x18] - dVar60;
                pdVar21[0x1b] = pdVar21[0x1b] - dVar63;
                pdVar21[0x1a] = pdVar21[0x1a] - dVar62;
                pdVar21[0x1d] = pdVar21[0x1d] - dVar65;
                pdVar21[0x1c] = pdVar21[0x1c] - dVar64;
                pdVar21[0x1f] = pdVar21[0x1f] - dVar67;
                pdVar21[0x1e] = pdVar21[0x1e] - dVar66;
                pdVar21[0x21] = pdVar21[0x21] - dVar69;
                pdVar21[0x20] = pdVar21[0x20] - dVar68;
                pdVar21[0x23] = pdVar21[0x23] - dVar71;
                pdVar21[0x22] = pdVar21[0x22] - dVar70;
              }
              lVar11 = *plVar30;
              lVar19 = *plVar27;
              iVar26 = iVar26 + 1;
              uVar20 = (ulong)iVar26;
              uVar32 = lVar11 - lVar19 >> 4;
              if ((uVar32 == uVar20) ||
                 (iVar2 = iVar31 + 1, (long)(iVar31 + 1) == *plVar22 - *plVar1 >> 4))
              goto LAB_015eb138;
            }
            iVar31 = iVar2;
            if (uVar32 <= uVar20) break;
            uVar32 = (ulong)iVar31;
            lVar23 = *plVar1;
          } while (uVar32 < (ulong)(*plVar22 - lVar23 >> 4));
        }
      }
      uVar20 = (ulong)iVar26;
      if (uVar20 < (ulong)(lVar11 - lVar19 >> 4)) {
        do {
          piVar12 = (int *)(lVar19 + uVar20 * 0x10);
          puVar29 = *(undefined8 **)(piVar12 + 2);
          iVar26 = *piVar12;
          piVar12 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar19 = **(long **)(param_2 + 0x20) + uVar28 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar17 = piVar12;
            do {
              piVar12 = piVar17;
              if (piVar12 == *(int **)(lVar19 + 8)) goto LAB_015eb258;
              piVar17 = piVar12 + 4;
            } while (*piVar12 != iVar26);
LAB_015eb224:
            puVar10 = *(undefined8 **)(piVar12 + 2);
            if (puVar10 == (undefined8 *)0x0) goto LAB_015eb258;
          }
          else {
            piVar17 = *(int **)(lVar19 + 8);
            lVar19 = (long)piVar17 - (long)piVar12;
            if (lVar19 != 0) {
              uVar32 = lVar19 >> 4;
              piVar15 = piVar12;
              do {
                uVar24 = uVar32 >> 1;
                piVar12 = piVar15 + uVar24 * 4 + 4;
                uVar32 = uVar32 + ~uVar24;
                if (iVar26 <= piVar15[uVar24 * 4]) {
                  piVar12 = piVar15;
                  uVar32 = uVar24;
                }
                piVar15 = piVar12;
              } while (uVar32 != 0);
            }
            if ((piVar12 != piVar17) && (*piVar12 == iVar26)) goto LAB_015eb224;
LAB_015eb258:
            puVar10 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff);
          }
          uVar36 = *puVar29;
          puVar10[1] = puVar29[1];
          *puVar10 = uVar36;
          uVar36 = puVar29[2];
          puVar10[3] = puVar29[3];
          puVar10[2] = uVar36;
          uVar36 = puVar29[4];
          puVar10[5] = puVar29[5];
          puVar10[4] = uVar36;
          uVar36 = puVar29[6];
          puVar10[7] = puVar29[7];
          puVar10[6] = uVar36;
          uVar36 = puVar29[8];
          puVar10[9] = puVar29[9];
          puVar10[8] = uVar36;
          uVar36 = puVar29[10];
          puVar10[0xb] = puVar29[0xb];
          puVar10[10] = uVar36;
          uVar36 = puVar29[0xc];
          puVar10[0xd] = puVar29[0xd];
          puVar10[0xc] = uVar36;
          uVar36 = puVar29[0xe];
          puVar10[0xf] = puVar29[0xf];
          puVar10[0xe] = uVar36;
          uVar36 = puVar29[0x10];
          puVar10[0x11] = puVar29[0x11];
          puVar10[0x10] = uVar36;
          uVar36 = puVar29[0x12];
          puVar10[0x13] = puVar29[0x13];
          puVar10[0x12] = uVar36;
          uVar36 = puVar29[0x14];
          puVar10[0x15] = puVar29[0x15];
          puVar10[0x14] = uVar36;
          uVar36 = puVar29[0x16];
          puVar10[0x17] = puVar29[0x17];
          puVar10[0x16] = uVar36;
          uVar36 = puVar29[0x18];
          puVar10[0x19] = puVar29[0x19];
          puVar10[0x18] = uVar36;
          uVar36 = puVar29[0x1a];
          puVar10[0x1b] = puVar29[0x1b];
          puVar10[0x1a] = uVar36;
          uVar36 = puVar29[0x1c];
          puVar10[0x1d] = puVar29[0x1d];
          puVar10[0x1c] = uVar36;
          uVar36 = puVar29[0x1e];
          puVar10[0x1f] = puVar29[0x1f];
          puVar10[0x1e] = uVar36;
          uVar36 = puVar29[0x20];
          puVar10[0x21] = puVar29[0x21];
          puVar10[0x20] = uVar36;
          uVar36 = puVar29[0x22];
          puVar10[0x23] = puVar29[0x23];
          puVar10[0x22] = uVar36;
          if (bVar8 && bVar6) {
            lVar19 = uVar20 * 0x10;
            if (uVar28 != *(uint *)(*plVar27 + lVar19)) {
              local_1c0 = *(double *)(*plVar27 + lVar19 + 8);
              lVar11 = (long)*(int *)(*plVar27 + lVar19);
              puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar11 * 0x20);
              lVar19 = **(long **)(param_2 + 0x20) + lVar11 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar18 = puVar13;
                do {
                  puVar13 = puVar18;
                  if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eb17c;
                  puVar18 = puVar13 + 4;
                } while (uVar28 != *puVar13);
LAB_015eb388:
                ppdVar14 = *(double ***)(puVar13 + 2);
                if (ppdVar14 == (double **)0x0) goto LAB_015eb17c;
              }
              else {
                puVar18 = *(uint **)(lVar19 + 8);
                lVar19 = (long)puVar18 - (long)puVar13;
                if (lVar19 != 0) {
                  uVar32 = lVar19 >> 4;
                  puVar16 = puVar13;
                  do {
                    uVar24 = uVar32 >> 1;
                    puVar13 = puVar16 + uVar24 * 4 + 4;
                    uVar32 = uVar32 + ~uVar24;
                    if ((long)uVar28 <= (long)(int)puVar16[uVar24 * 4]) {
                      puVar13 = puVar16;
                      uVar32 = uVar24;
                    }
                    puVar16 = puVar13;
                  } while (uVar32 != 0);
                }
                if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015eb388;
LAB_015eb17c:
                ppdVar14 = (double **)
                           FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar11,uVar28 & 0xffffffff);
              }
              local_98 = ppdVar14;
              FUN_015ef98c(&local_98,&local_1c0,local_70);
            }
          }
          lVar19 = *plVar27;
          uVar20 = uVar20 + 1;
        } while (uVar20 < (ulong)(*plVar30 - lVar19 >> 4));
      }
      plVar27 = (long *)(lVar25 + uVar28 * 0x20 + 8);
      lVar19 = *plVar1;
      uVar20 = (ulong)iVar31;
      if (uVar20 < (ulong)(*plVar27 - lVar19 >> 4)) {
        do {
          piVar12 = (int *)(lVar19 + uVar20 * 0x10);
          pdVar21 = *(double **)(piVar12 + 2);
          iVar26 = *piVar12;
          dVar37 = pdVar21[1];
          dVar35 = *pdVar21;
          dVar39 = pdVar21[3];
          dVar38 = pdVar21[2];
          dVar41 = pdVar21[5];
          dVar40 = pdVar21[4];
          dVar43 = pdVar21[7];
          dVar42 = pdVar21[6];
          dVar45 = pdVar21[9];
          dVar44 = pdVar21[8];
          dVar47 = pdVar21[0xb];
          dVar46 = pdVar21[10];
          dVar49 = pdVar21[0xd];
          dVar48 = pdVar21[0xc];
          dVar51 = pdVar21[0xf];
          dVar50 = pdVar21[0xe];
          dVar53 = pdVar21[0x11];
          dVar52 = pdVar21[0x10];
          dVar55 = pdVar21[0x13];
          dVar54 = pdVar21[0x12];
          dVar57 = pdVar21[0x15];
          dVar56 = pdVar21[0x14];
          dVar59 = pdVar21[0x17];
          dVar58 = pdVar21[0x16];
          dVar61 = pdVar21[0x19];
          dVar60 = pdVar21[0x18];
          dVar63 = pdVar21[0x1b];
          dVar62 = pdVar21[0x1a];
          dVar65 = pdVar21[0x1d];
          dVar64 = pdVar21[0x1c];
          dVar67 = pdVar21[0x1f];
          dVar66 = pdVar21[0x1e];
          dVar69 = pdVar21[0x21];
          dVar68 = pdVar21[0x20];
          dVar71 = pdVar21[0x23];
          dVar70 = pdVar21[0x22];
          piVar12 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar19 = **(long **)(param_2 + 0x20) + uVar28 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar17 = piVar12;
            do {
              piVar12 = piVar17;
              if (piVar12 == *(int **)(lVar19 + 8)) goto LAB_015eb560;
              piVar17 = piVar12 + 4;
            } while (*piVar12 != iVar26);
LAB_015eb52c:
            pdVar21 = *(double **)(piVar12 + 2);
            if (pdVar21 == (double *)0x0) goto LAB_015eb560;
          }
          else {
            piVar17 = *(int **)(lVar19 + 8);
            lVar19 = (long)piVar17 - (long)piVar12;
            if (lVar19 != 0) {
              uVar32 = lVar19 >> 4;
              piVar15 = piVar12;
              do {
                uVar24 = uVar32 >> 1;
                piVar12 = piVar15 + uVar24 * 4 + 4;
                uVar32 = uVar32 + ~uVar24;
                if (iVar26 <= piVar15[uVar24 * 4]) {
                  piVar12 = piVar15;
                  uVar32 = uVar24;
                }
                piVar15 = piVar12;
              } while (uVar32 != 0);
            }
            if ((piVar12 != piVar17) && (*piVar12 == iVar26)) goto LAB_015eb52c;
LAB_015eb560:
            pdVar21 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar28 & 0xffffffff);
          }
          pdVar21[1] = -dVar37;
          *pdVar21 = -dVar35;
          pdVar21[3] = -dVar39;
          pdVar21[2] = -dVar38;
          pdVar21[5] = -dVar41;
          pdVar21[4] = -dVar40;
          pdVar21[7] = -dVar43;
          pdVar21[6] = -dVar42;
          pdVar21[9] = -dVar45;
          pdVar21[8] = -dVar44;
          pdVar21[0xb] = -dVar47;
          pdVar21[10] = -dVar46;
          pdVar21[0xd] = -dVar49;
          pdVar21[0xc] = -dVar48;
          pdVar21[0xf] = -dVar51;
          pdVar21[0xe] = -dVar50;
          pdVar21[0x11] = -dVar53;
          pdVar21[0x10] = -dVar52;
          pdVar21[0x13] = -dVar55;
          pdVar21[0x12] = -dVar54;
          pdVar21[0x15] = -dVar57;
          pdVar21[0x14] = -dVar56;
          pdVar21[0x17] = -dVar59;
          pdVar21[0x16] = -dVar58;
          pdVar21[0x19] = -dVar61;
          pdVar21[0x18] = -dVar60;
          pdVar21[0x1b] = -dVar63;
          pdVar21[0x1a] = -dVar62;
          pdVar21[0x1d] = -dVar65;
          pdVar21[0x1c] = -dVar64;
          pdVar21[0x1f] = -dVar67;
          pdVar21[0x1e] = -dVar66;
          pdVar21[0x21] = -dVar69;
          pdVar21[0x20] = -dVar68;
          pdVar21[0x23] = -dVar71;
          pdVar21[0x22] = -dVar70;
          if (bVar9 && bVar7) {
            lVar19 = uVar20 * 0x10;
            if (uVar28 != *(uint *)(*plVar1 + lVar19)) {
              local_70[0] = *(double **)(*plVar1 + lVar19 + 8);
              local_98 = &local_78;
              local_90 = local_70;
              local_88 = auStack_a0;
              local_1c0 = *local_70[0];
              dStack_1b8 = local_70[0][6];
              local_1b0 = local_70[0][0xc];
              local_80 = &local_1c0;
              local_78 = &local_1c0;
              FUN_00708488(&local_98);
              dVar71 = dStack_a8;
              dVar70 = dStack_b0;
              dVar69 = dStack_b8;
              dVar68 = local_c0;
              dVar67 = dStack_c8;
              dVar66 = dStack_d0;
              dVar65 = dStack_d8;
              dVar64 = local_e0;
              dVar63 = dStack_e8;
              dVar62 = dStack_f0;
              dVar61 = dStack_f8;
              dVar60 = local_100;
              dVar59 = dStack_108;
              dVar58 = dStack_110;
              dVar57 = dStack_118;
              dVar56 = local_120;
              dVar55 = dStack_128;
              dVar54 = dStack_130;
              dVar53 = dStack_138;
              dVar52 = local_140;
              dVar51 = dStack_148;
              dVar50 = dStack_150;
              dVar49 = dStack_158;
              dVar48 = local_160;
              dVar47 = dStack_168;
              dVar46 = dStack_170;
              dVar45 = dStack_178;
              dVar44 = local_180;
              dVar43 = dStack_188;
              dVar42 = dStack_190;
              dVar41 = dStack_198;
              dVar40 = local_1a0;
              dVar39 = dStack_1a8;
              dVar38 = local_1b0;
              dVar37 = dStack_1b8;
              dVar35 = local_1c0;
              lVar11 = (long)*(int *)(*plVar1 + lVar19);
              puVar13 = *(uint **)(**(long **)(param_2 + 0x20) + lVar11 * 0x20);
              lVar19 = **(long **)(param_2 + 0x20) + lVar11 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar18 = puVar13;
                do {
                  puVar13 = puVar18;
                  if (puVar13 == *(uint **)(lVar19 + 8)) goto LAB_015eb3c0;
                  puVar18 = puVar13 + 4;
                } while (uVar28 != *puVar13);
LAB_015eb714:
                pdVar21 = *(double **)(puVar13 + 2);
                if (pdVar21 == (double *)0x0) goto LAB_015eb3c0;
              }
              else {
                puVar18 = *(uint **)(lVar19 + 8);
                lVar19 = (long)puVar18 - (long)puVar13;
                if (lVar19 != 0) {
                  uVar32 = lVar19 >> 4;
                  puVar16 = puVar13;
                  do {
                    uVar24 = uVar32 >> 1;
                    puVar13 = puVar16 + uVar24 * 4 + 4;
                    uVar32 = uVar32 + ~uVar24;
                    if ((long)uVar28 <= (long)(int)puVar16[uVar24 * 4]) {
                      puVar13 = puVar16;
                      uVar32 = uVar24;
                    }
                    puVar16 = puVar13;
                  } while (uVar32 != 0);
                }
                if ((puVar13 != puVar18) && (uVar28 == *puVar13)) goto LAB_015eb714;
LAB_015eb3c0:
                pdVar21 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar11,uVar28 & 0xffffffff);
              }
              pdVar21[1] = -dVar37;
              *pdVar21 = -dVar35;
              pdVar21[3] = -dVar39;
              pdVar21[2] = -dVar38;
              pdVar21[5] = -dVar41;
              pdVar21[4] = -dVar40;
              pdVar21[7] = -dVar43;
              pdVar21[6] = -dVar42;
              pdVar21[9] = -dVar45;
              pdVar21[8] = -dVar44;
              pdVar21[0xb] = -dVar47;
              pdVar21[10] = -dVar46;
              pdVar21[0xd] = -dVar49;
              pdVar21[0xc] = -dVar48;
              pdVar21[0xf] = -dVar51;
              pdVar21[0xe] = -dVar50;
              pdVar21[0x11] = -dVar53;
              pdVar21[0x10] = -dVar52;
              pdVar21[0x13] = -dVar55;
              pdVar21[0x12] = -dVar54;
              pdVar21[0x15] = -dVar57;
              pdVar21[0x14] = -dVar56;
              pdVar21[0x17] = -dVar59;
              pdVar21[0x16] = -dVar58;
              pdVar21[0x19] = -dVar61;
              pdVar21[0x18] = -dVar60;
              pdVar21[0x1b] = -dVar63;
              pdVar21[0x1a] = -dVar62;
              pdVar21[0x1d] = -dVar65;
              pdVar21[0x1c] = -dVar64;
              pdVar21[0x1f] = -dVar67;
              pdVar21[0x1e] = -dVar66;
              pdVar21[0x21] = -dVar69;
              pdVar21[0x20] = -dVar68;
              pdVar21[0x23] = -dVar71;
              pdVar21[0x22] = -dVar70;
            }
          }
          lVar19 = *plVar1;
          uVar20 = uVar20 + 1;
        } while (uVar20 < (ulong)(*plVar27 - lVar19 >> 4));
      }
      uVar28 = uVar28 + 1;
      lVar11 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar28 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar11) >> 5));
  }
  lVar19 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar19 + 2) == '\0') {
    puVar10 = *(undefined8 **)(lVar19 + 0x20);
    for (puVar29 = *(undefined8 **)(lVar19 + 0x18); puVar29 != puVar10; puVar29 = puVar29 + 4) {
      FUN_009b3d50(*puVar29,puVar29[1],&local_1c0);
    }
    puVar10 = *(undefined8 **)(lVar19 + 0x40);
    for (puVar29 = *(undefined8 **)(lVar19 + 0x38); puVar29 != puVar10; puVar29 = puVar29 + 4) {
      FUN_009b3d50(*puVar29,puVar29[1],&local_1c0);
    }
  }
  *(undefined1 *)(lVar19 + 2) = 1;
  return;
}


