// module-slam part 62 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009da8f4  FUN_009da8f4  [none]
//   009dc3c8  FUN_009dc3c8  [none]
//   009dc69c  FUN_009dc69c  [none]
//   009dc6cc  FUN_009dc6cc  [none]
//   009dc6e8  FUN_009dc6e8  [none]
//   009dc6f8  FUN_009dc6f8  [none]
//   009dc740  FUN_009dc740  [none]
//   009dc74c  FUN_009dc74c  [none]
//   009dcb64  FUN_009dcb64  [none]
//   009dcfb4  FUN_009dcfb4  [none]
//   009dcfe4  FUN_009dcfe4  [none]
//   009dd000  FUN_009dd000  [none]
//   009dd010  FUN_009dd010  [none]
//   009dd058  FUN_009dd058  [none]
//   009dd064  FUN_009dd064  [none]
//   009dd3ec  FUN_009dd3ec  [none]
//   009dd704  FUN_009dd704  [none]
//   009dd734  FUN_009dd734  [none]
//   009dd750  FUN_009dd750  [none]
//   009dd760  FUN_009dd760  [none]
//   009dd7a8  FUN_009dd7a8  [none]
//   009dd7b4  FUN_009dd7b4  [none]
//   009dd988  FUN_009dd988  [none]
//   009ddcc8  FUN_009ddcc8  [none]
//   009ddcf8  FUN_009ddcf8  [none]
//   009ddd14  FUN_009ddd14  [none]
//   009ddd24  FUN_009ddd24  [none]
//   009ddd6c  FUN_009ddd6c  [none]
//   009ddd78  FUN_009ddd78  [none]
//   009de04c  FUN_009de04c  [none]
//   009de19c  FUN_009de19c  [none]
//   009def7c  FUN_009def7c  [none]
//   009dfd5c  FUN_009dfd5c  [none]

// ==== 009da8f4  FUN_009da8f4  size=6864

void FUN_009da8f4(long *param_1,long param_2)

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
LAB_009dace8:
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
                        goto LAB_009dad14;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db000;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009dac18:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009db000;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dac18;
LAB_009db000:
                        puVar15 = (undefined8 *)FUN_009b52f8();
                        uVar12 = (ulong)local_a4;
                      }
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009daad8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009db080:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009daad8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db080;
LAB_009daad8:
                        lVar27 = FUN_009b52f8();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_009dace8;
LAB_009dad14:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_009dab08;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db0e0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009dad90:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009db0e0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dad90;
LAB_009db0e0:
                        puVar15 = (undefined8 *)FUN_009b52f8();
                        uVar12 = (ulong)local_a4;
                      }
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db194;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009db160:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009db194;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db160;
LAB_009db194:
                        lVar27 = FUN_009b52f8();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_009daaf4:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db1d8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009dacd8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009db1d8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dacd8;
LAB_009db1d8:
                        puVar15 = (undefined8 *)FUN_009b52f8();
                        uVar12 = (ulong)local_a4;
                      }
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db28c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009db258:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009db28c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db258;
LAB_009db28c:
                        lVar27 = FUN_009b52f8();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_009daaf4;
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
                          goto LAB_009dab08;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_009dab08;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009daeac;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009dae78:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_009daeac;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dae78;
LAB_009daeac:
                          puVar15 = (undefined8 *)FUN_009b52f8();
                        }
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009daf60;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009daf2c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009daf60;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009daf2c;
LAB_009daf60:
                        lVar27 = FUN_009b52f8();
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
LAB_009dab08:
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
                        if (*puVar17 == local_a4) goto LAB_009db394;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db858;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009db4a8:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_009db858;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db4a8;
LAB_009db858:
                          lVar27 = FUN_009b52f8();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_009db380;
                      }
LAB_009db580:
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
                    else if (lVar28 != 0) goto LAB_009db580;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_009db394;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db368;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_009db630:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_009db368;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db630;
LAB_009db368:
                      lVar27 = FUN_009b52f8();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_009db644:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_009db78c;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009db718;
                              goto LAB_009db74c;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x009db72c;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_009db394;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_009db394;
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
                    goto LAB_009db394;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009db814;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_009db570:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_009db814;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009db570;
LAB_009db814:
                      lVar27 = FUN_009b52f8();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_009db380:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_009db394:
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
                          if (*puVar17 == local_a8) goto LAB_009db920;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009dbdec;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009dba3c:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009dbdec;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dba3c;
LAB_009dbdec:
                            lVar27 = FUN_009b52f8();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009db90c;
                        }
LAB_009dbb14:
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
                      else if (lVar28 != 0) goto LAB_009dbb14;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_009db920;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db8f4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009dbbc4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009db8f4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dbbc4;
LAB_009db8f4:
                        lVar27 = FUN_009b52f8();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_009dbbd8:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_009dbd20;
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
                                goto LAB_009dbcac;
                                goto LAB_009dbce0;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009dbcc0;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_009db920;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009db920;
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
                         ) goto LAB_009db920;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009dbda8;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009dbb04:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009dbda8;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009dbb04;
LAB_009dbda8:
                        lVar27 = FUN_009b52f8();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009db90c:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009db920:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_009dbeac;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009dc398;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009dbfd0:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009dc398;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dbfd0;
LAB_009dc398:
                            lVar27 = FUN_009b52f8();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009dbe98;
                        }
LAB_009dc0b0:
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
                      else if (lVar28 != 0) goto LAB_009dc0b0;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_009dbeac;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009dbe80;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009dc168:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009dbe80;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009dc168;
LAB_009dbe80:
                        lVar27 = FUN_009b52f8();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_009dc17c:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_009dc2cc;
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
                                goto LAB_009dc258;
                                goto LAB_009dc28c;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009dc26c;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_009dbeac;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009dbeac;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_009dbeac;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009dc354;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009dc0a0:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009dc354;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009dc0a0;
LAB_009dc354:
                        lVar27 = FUN_009b52f8();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009dbe98:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009dbeac:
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
    FUN_009dd988(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_0199b6c0 + 0x10;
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
LAB_009da9c0:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_009da9c0;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 009da9fc to 009da9ff has its CatchHandler @ 009dc3c4 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_009daa30:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_009daa30;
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
joined_r0x009db72c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009db74c;
  }
LAB_009db718:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009db74c:
    lVar27 = FUN_009b52f8();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009db78c:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009db394;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009db394;
  goto LAB_009db644;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009dbcc0:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009dbce0;
  }
LAB_009dbcac:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009dbce0:
    lVar27 = FUN_009b52f8();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009dbd20:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009db920;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009db920;
  goto LAB_009dbbd8;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009dc26c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009dc28c;
  }
LAB_009dc258:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009dc28c:
    lVar27 = FUN_009b52f8();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009dc2cc:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009dbeac;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009dbeac;
  goto LAB_009dc17c;
}


// ==== 009dc3c8  FUN_009dc3c8  size=724

void FUN_009dc3c8(char *param_1,int param_2,int param_3)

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
      dVar12 = *pdVar2;
      dVar14 = pdVar5[1];
      dVar13 = *pdVar5;
      dVar16 = pdVar5[3];
      dVar15 = pdVar5[2];
      dVar17 = pdVar2[2];
      dVar20 = pdVar2[3];
      dVar22 = pdVar5[5];
      dVar21 = pdVar5[4];
      dVar24 = pdVar5[7];
      dVar23 = pdVar5[6];
      dVar25 = pdVar2[1];
      dVar28 = pdVar2[4];
      dVar29 = pdVar2[5];
      dVar19 = pdVar5[9];
      dVar18 = pdVar5[8];
      dVar27 = pdVar5[0xb];
      dVar26 = pdVar5[10];
      pdVar10[1] = pdVar10[1] +
                   dVar14 * dVar12 + dVar16 * dVar25 + dVar22 * dVar17 + dVar24 * dVar20 +
                   dVar19 * dVar28 + dVar27 * dVar29;
      *pdVar10 = *pdVar10 +
                 dVar13 * dVar12 + dVar15 * dVar25 + dVar21 * dVar17 + dVar23 * dVar20 +
                 dVar18 * dVar28 + dVar26 * dVar29;
      dVar12 = pdVar2[6];
      dVar25 = pdVar2[7];
      dVar17 = pdVar2[8];
      dVar29 = pdVar2[9];
      dVar20 = pdVar2[10];
      dVar28 = pdVar2[0xb];
      pdVar10[3] = pdVar10[3] +
                   dVar14 * dVar12 + dVar16 * dVar25 + dVar22 * dVar17 + dVar24 * dVar29 +
                   dVar19 * dVar20 + dVar27 * dVar28;
      pdVar10[2] = pdVar10[2] +
                   dVar13 * dVar12 + dVar15 * dVar25 + dVar21 * dVar17 + dVar23 * dVar29 +
                   dVar18 * dVar20 + dVar26 * dVar28;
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
        local_d8 = (undefined8 *)*puVar11;
        local_a8[0] = puVar11[1];
        local_98 = puVar11[2];
        FUN_009dc74c(&local_d8,local_a8,auStack_b8);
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


// ==== 009dc69c  FUN_009dc69c  size=48

void FUN_009dc69c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b6a8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009dc6cc  FUN_009dc6cc  size=28

void FUN_009dc6cc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b6a8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009dc6e8  FUN_009dc6e8  size=16

void FUN_009dc6e8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009dc3c8(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009dc6f8  FUN_009dc6f8  size=72

long FUN_009dc6f8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009dc740  FUN_009dc740  size=12

undefined * FUN_009dc740(void)

{
  return PTR_PTR_0199b6d0;
}


// ==== 009dc74c  FUN_009dc74c  size=1048

void FUN_009dc74c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar2 = (double *)*param_2;
  pdVar3 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar2[0xc] * pdVar3[4] + pdVar3[2] * pdVar2[6] + *pdVar3 * *pdVar2 +
                      pdVar2[0x1e] * pdVar3[10] + pdVar3[8] * pdVar2[0x18] +
                      pdVar3[6] * pdVar2[0x12];
  pdVar1[1] = pdVar1[1] +
              pdVar2[0xc] * pdVar3[5] + pdVar3[3] * pdVar2[6] + pdVar3[1] * *pdVar2 +
              pdVar2[0x1e] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x18] + pdVar3[7] * pdVar2[0x12];
  pdVar1[2] = pdVar1[2] +
              pdVar2[0xd] * pdVar3[4] + pdVar3[2] * pdVar2[7] + *pdVar3 * pdVar2[1] +
              pdVar2[0x1f] * pdVar3[10] + pdVar3[8] * pdVar2[0x19] + pdVar3[6] * pdVar2[0x13];
  pdVar1[3] = pdVar1[3] +
              pdVar2[0xd] * pdVar3[5] + pdVar3[3] * pdVar2[7] + pdVar3[1] * pdVar2[1] +
              pdVar2[0x1f] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x19] + pdVar3[7] * pdVar2[0x13];
  pdVar1[4] = pdVar1[4] +
              pdVar2[0xe] * pdVar3[4] + pdVar3[2] * pdVar2[8] + *pdVar3 * pdVar2[2] +
              pdVar2[0x20] * pdVar3[10] + pdVar3[8] * pdVar2[0x1a] + pdVar3[6] * pdVar2[0x14];
  pdVar1[5] = pdVar1[5] +
              pdVar2[0xe] * pdVar3[5] + pdVar3[3] * pdVar2[8] + pdVar3[1] * pdVar2[2] +
              pdVar2[0x20] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x1a] + pdVar3[7] * pdVar2[0x14];
  pdVar1[6] = pdVar1[6] +
              pdVar2[0xf] * pdVar3[4] + pdVar3[2] * pdVar2[9] + *pdVar3 * pdVar2[3] +
              pdVar2[0x21] * pdVar3[10] + pdVar3[8] * pdVar2[0x1b] + pdVar3[6] * pdVar2[0x15];
  pdVar1[7] = pdVar1[7] +
              pdVar2[0xf] * pdVar3[5] + pdVar3[3] * pdVar2[9] + pdVar3[1] * pdVar2[3] +
              pdVar2[0x21] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x1b] + pdVar3[7] * pdVar2[0x15];
  pdVar1[8] = pdVar1[8] +
              pdVar2[0x10] * pdVar3[4] + pdVar3[2] * pdVar2[10] + *pdVar3 * pdVar2[4] +
              pdVar2[0x22] * pdVar3[10] + pdVar3[8] * pdVar2[0x1c] + pdVar3[6] * pdVar2[0x16];
  pdVar1[9] = pdVar1[9] +
              pdVar2[0x10] * pdVar3[5] + pdVar3[3] * pdVar2[10] + pdVar3[1] * pdVar2[4] +
              pdVar2[0x22] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x1c] + pdVar3[7] * pdVar2[0x16];
  pdVar1[10] = pdVar1[10] +
               pdVar2[0x11] * pdVar3[4] + pdVar3[2] * pdVar2[0xb] + *pdVar3 * pdVar2[5] +
               pdVar2[0x23] * pdVar3[10] + pdVar3[8] * pdVar2[0x1d] + pdVar3[6] * pdVar2[0x17];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar2[0x11] * pdVar3[5] + pdVar3[3] * pdVar2[0xb] + pdVar3[1] * pdVar2[5] +
                pdVar2[0x23] * pdVar3[0xb] + pdVar3[9] * pdVar2[0x1d] + pdVar3[7] * pdVar2[0x17];
  return;
}


// ==== 009dcb64  FUN_009dcb64  size=1104

void FUN_009dcb64(char *param_1,int param_2,int param_3)

{
  double *pdVar1;
  long *plVar2;
  undefined8 *puVar3;
  double *pdVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  long *plVar9;
  double *pdVar10;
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
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined8 local_e0 [2];
  undefined1 auStack_d0 [8];
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined1 *local_b8;
  undefined1 *local_b0;
  undefined8 auStack_a8 [2];
  undefined8 local_98 [2];
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x40);
  for (plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x38); plVar9 != plVar2; plVar9 = plVar9 + 4) {
    iVar6 = ((int)plVar9[3] + 1) * (int)plVar9[3];
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar6 = *(int *)((long)plVar9 + 0x1c) + (iVar6 >> 1);
    iVar7 = 0;
    if (param_3 != 0) {
      iVar7 = iVar6 / param_3;
    }
    if (iVar6 - iVar7 * param_3 == param_2) {
      pdVar1 = (double *)*plVar9;
      pdVar4 = (double *)plVar9[1];
      pdVar11 = (double *)plVar9[2];
      dVar18 = pdVar4[5];
      dVar17 = pdVar4[4];
      dVar29 = pdVar11[3];
      dVar26 = pdVar11[2];
      dVar20 = pdVar11[5];
      dVar19 = pdVar11[4];
      dVar15 = pdVar4[1];
      dVar13 = *pdVar4;
      dVar16 = pdVar4[3];
      dVar14 = pdVar4[2];
      dVar24 = pdVar11[1];
      dVar22 = *pdVar11;
      *pdVar1 = *pdVar1 + dVar17 * dVar19 + dVar14 * dVar26 + dVar13 * dVar22 +
                          dVar18 * dVar20 + dVar16 * dVar29 + dVar15 * dVar24;
      dVar27 = pdVar11[9];
      dVar25 = pdVar11[8];
      dVar23 = pdVar11[0xb];
      dVar21 = pdVar11[10];
      dVar30 = pdVar11[7];
      dVar28 = pdVar11[6];
      pdVar1[1] = pdVar1[1] +
                  dVar17 * dVar21 + dVar14 * dVar25 + dVar13 * dVar28 +
                  dVar18 * dVar23 + dVar16 * dVar27 + dVar15 * dVar30;
      dVar16 = pdVar4[9];
      dVar14 = pdVar4[8];
      dVar15 = pdVar4[0xb];
      dVar13 = pdVar4[10];
      dVar18 = pdVar4[7];
      dVar17 = pdVar4[6];
      pdVar1[2] = pdVar1[2] +
                  dVar19 * dVar13 + dVar26 * dVar14 + dVar22 * dVar17 +
                  dVar20 * dVar15 + dVar29 * dVar16 + dVar24 * dVar18;
      pdVar1[3] = pdVar1[3] +
                  dVar21 * dVar13 + dVar25 * dVar14 + dVar28 * dVar17 +
                  dVar23 * dVar15 + dVar27 * dVar16 + dVar30 * dVar18;
    }
  }
  if (*param_1 != '\0') {
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
    for (puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58); puVar12 != puVar3;
        puVar12 = puVar12 + 4) {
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
        local_c8 = (undefined8 *)*puVar12;
        local_98[0] = puVar12[1];
        local_88 = puVar12[2];
        FUN_009dd064(&local_c8,local_98,auStack_a8);
      }
    }
  }
  if (param_1[1] != '\0') {
    plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x78);
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x80);
    if (plVar9 == plVar2) {
      bVar8 = false;
      cVar5 = *param_1;
    }
    else {
      do {
        iVar6 = ((int)plVar9[3] + 1) * (int)plVar9[3];
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        iVar6 = *(int *)((long)plVar9 + 0x1c) + (iVar6 >> 1);
        iVar7 = 0;
        if (param_3 != 0) {
          iVar7 = iVar6 / param_3;
        }
        if (iVar6 - iVar7 * param_3 == param_2) {
          pdVar1 = (double *)plVar9[1];
          pdVar4 = (double *)plVar9[2];
          pdVar10 = (double *)*plVar9;
          dVar13 = *pdVar1;
          pdVar11 = pdVar1 + 1;
          dVar15 = *pdVar4;
          dVar16 = pdVar4[6];
          dVar18 = pdVar4[0xc];
          dVar26 = *pdVar11;
          dVar19 = pdVar1[2];
          dVar20 = pdVar1[3];
          dVar22 = pdVar4[0x12];
          dVar24 = pdVar4[0x18];
          dVar14 = pdVar1[4];
          dVar29 = pdVar1[5];
          dVar17 = pdVar4[0x1e];
          pdVar10[1] = pdVar10[1] +
                       pdVar4[1] * dVar13 + pdVar4[7] * dVar26 + pdVar4[0xd] * dVar19 +
                       pdVar4[0x13] * dVar20 + pdVar4[0x19] * dVar14 + pdVar4[0x1f] * dVar29;
          *pdVar10 = *pdVar10 +
                     dVar15 * dVar13 + dVar16 * dVar26 + dVar18 * dVar19 + dVar22 * dVar20 +
                     dVar24 * dVar14 + dVar17 * dVar29;
          dVar13 = *pdVar1;
          dVar15 = pdVar4[2];
          dVar16 = *pdVar11;
          dVar18 = pdVar4[8];
          dVar20 = pdVar4[0xe];
          dVar22 = pdVar1[2];
          dVar24 = pdVar1[3];
          dVar26 = pdVar4[0x14];
          dVar29 = pdVar4[0x1a];
          dVar14 = pdVar1[4];
          dVar17 = pdVar1[5];
          dVar19 = pdVar4[0x20];
          pdVar10[3] = pdVar10[3] +
                       pdVar4[3] * dVar13 + pdVar4[9] * dVar16 + pdVar4[0xf] * dVar22 +
                       pdVar4[0x15] * dVar24 + pdVar4[0x1b] * dVar14 + pdVar4[0x21] * dVar17;
          pdVar10[2] = pdVar10[2] +
                       dVar15 * dVar13 + dVar18 * dVar16 + dVar20 * dVar22 + dVar26 * dVar24 +
                       dVar29 * dVar14 + dVar19 * dVar17;
          dVar13 = *pdVar1;
          dVar15 = pdVar4[4];
          dVar16 = *pdVar11;
          dVar18 = pdVar4[10];
          dVar19 = pdVar4[0x10];
          dVar20 = pdVar1[2];
          dVar22 = pdVar1[3];
          dVar24 = pdVar4[0x16];
          dVar26 = pdVar4[0x1c];
          dVar14 = pdVar1[4];
          dVar29 = pdVar1[5];
          dVar17 = pdVar4[0x22];
          pdVar10[5] = pdVar10[5] +
                       pdVar4[5] * dVar13 + pdVar4[0xb] * dVar16 + pdVar4[0x11] * dVar20 +
                       pdVar4[0x17] * dVar22 + pdVar4[0x1d] * dVar14 + pdVar4[0x23] * dVar29;
          pdVar10[4] = pdVar10[4] +
                       dVar15 * dVar13 + dVar18 * dVar16 + dVar19 * dVar20 + dVar24 * dVar22 +
                       dVar26 * dVar14 + dVar17 * dVar29;
          dVar13 = *pdVar4;
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[6];
          dVar20 = pdVar4[0xc];
          dVar22 = pdVar1[8];
          dVar24 = pdVar1[9];
          dVar26 = pdVar4[0x12];
          dVar29 = pdVar4[0x18];
          dVar14 = pdVar1[10];
          dVar17 = pdVar1[0xb];
          dVar19 = pdVar4[0x1e];
          pdVar10[7] = pdVar10[7] +
                       pdVar4[1] * dVar15 + pdVar4[7] * dVar16 + pdVar4[0xd] * dVar22 +
                       pdVar4[0x13] * dVar24 + pdVar4[0x19] * dVar14 + pdVar4[0x1f] * dVar17;
          pdVar10[6] = pdVar10[6] +
                       dVar13 * dVar15 + dVar18 * dVar16 + dVar20 * dVar22 + dVar26 * dVar24 +
                       dVar29 * dVar14 + dVar19 * dVar17;
          dVar13 = pdVar4[2];
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[8];
          dVar19 = pdVar4[0xe];
          dVar20 = pdVar1[8];
          dVar22 = pdVar1[9];
          dVar24 = pdVar4[0x14];
          dVar26 = pdVar4[0x1a];
          dVar14 = pdVar1[10];
          dVar29 = pdVar1[0xb];
          dVar17 = pdVar4[0x20];
          pdVar10[9] = pdVar10[9] +
                       pdVar4[3] * dVar15 + pdVar4[9] * dVar16 + pdVar4[0xf] * dVar20 +
                       pdVar4[0x15] * dVar22 + pdVar4[0x1b] * dVar14 + pdVar4[0x21] * dVar29;
          pdVar10[8] = pdVar10[8] +
                       dVar13 * dVar15 + dVar18 * dVar16 + dVar19 * dVar20 + dVar24 * dVar22 +
                       dVar26 * dVar14 + dVar17 * dVar29;
          dVar13 = pdVar4[4];
          dVar15 = pdVar1[6];
          dVar16 = pdVar1[7];
          dVar18 = pdVar4[10];
          dVar20 = pdVar4[0x10];
          dVar22 = pdVar1[8];
          dVar24 = pdVar1[9];
          dVar26 = pdVar4[0x16];
          dVar29 = pdVar4[0x1c];
          dVar14 = pdVar1[10];
          dVar17 = pdVar1[0xb];
          dVar19 = pdVar4[0x22];
          pdVar10[0xb] = pdVar10[0xb] +
                         pdVar4[5] * dVar15 + pdVar4[0xb] * dVar16 + pdVar4[0x11] * dVar22 +
                         pdVar4[0x17] * dVar24 + pdVar4[0x1d] * dVar14 + pdVar4[0x23] * dVar17;
          pdVar10[10] = pdVar10[10] +
                        dVar13 * dVar15 + dVar18 * dVar16 + dVar20 * dVar22 + dVar26 * dVar24 +
                        dVar29 * dVar14 + dVar19 * dVar17;
        }
        plVar9 = plVar9 + 4;
      } while (plVar2 != plVar9);
      bVar8 = param_1[1] == '\0';
      cVar5 = *param_1;
    }
    if ((cVar5 != '\0') && (!bVar8)) {
      puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x98);
      puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
      if (puVar12 != puVar3) {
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
            local_98[0] = puVar12[1];
            local_88 = puVar12[2];
            local_e0[0] = *puVar12;
            local_58 = 6;
            local_c8 = auStack_a8;
            puStack_c0 = local_98;
            local_b8 = auStack_d0;
            local_b0 = (undefined1 *)local_e0;
            auStack_a8[0] = local_e0[0];
            local_78 = local_98[0];
            local_68 = local_88;
            FUN_009d378c(&local_c8);
          }
          puVar12 = puVar12 + 4;
        } while (puVar3 != puVar12);
      }
    }
  }
  return;
}


// ==== 009dcfb4  FUN_009dcfb4  size=48

void FUN_009dcfb4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b6b0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009dcfe4  FUN_009dcfe4  size=28

void FUN_009dcfe4(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b6b0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009dd000  FUN_009dd000  size=16

void FUN_009dd000(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009dcb64(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009dd010  FUN_009dd010  size=72

long FUN_009dd010(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009dd058  FUN_009dd058  size=12

undefined * FUN_009dd058(void)

{
  return PTR_PTR_0199b6e0;
}


// ==== 009dd064  FUN_009dd064  size=904

void FUN_009dd064(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar2 = (double *)*param_2;
  pdVar3 = (double *)param_2[2];
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar2[0xc] * pdVar3[2] + pdVar3[1] * pdVar2[6] + *pdVar3 * *pdVar2 +
                      pdVar2[0x1e] * pdVar3[5] + pdVar3[4] * pdVar2[0x18] + pdVar3[3] * pdVar2[0x12]
  ;
  pdVar1[1] = pdVar1[1] +
              pdVar2[0xc] * pdVar3[8] + pdVar3[7] * pdVar2[6] + pdVar3[6] * *pdVar2 +
              pdVar2[0x1e] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x18] + pdVar3[9] * pdVar2[0x12];
  pdVar1[2] = pdVar1[2] +
              pdVar2[0xd] * pdVar3[2] + pdVar3[1] * pdVar2[7] + *pdVar3 * pdVar2[1] +
              pdVar2[0x1f] * pdVar3[5] + pdVar3[4] * pdVar2[0x19] + pdVar3[3] * pdVar2[0x13];
  pdVar1[3] = pdVar1[3] +
              pdVar2[0xd] * pdVar3[8] + pdVar3[7] * pdVar2[7] + pdVar3[6] * pdVar2[1] +
              pdVar2[0x1f] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x19] + pdVar3[9] * pdVar2[0x13];
  pdVar1[4] = pdVar1[4] +
              pdVar2[0xe] * pdVar3[2] + pdVar3[1] * pdVar2[8] + *pdVar3 * pdVar2[2] +
              pdVar2[0x20] * pdVar3[5] + pdVar3[4] * pdVar2[0x1a] + pdVar3[3] * pdVar2[0x14];
  pdVar1[5] = pdVar1[5] +
              pdVar2[0xe] * pdVar3[8] + pdVar3[7] * pdVar2[8] + pdVar3[6] * pdVar2[2] +
              pdVar2[0x20] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x1a] + pdVar3[9] * pdVar2[0x14];
  pdVar1[6] = pdVar1[6] +
              pdVar2[0xf] * pdVar3[2] + pdVar3[1] * pdVar2[9] + *pdVar3 * pdVar2[3] +
              pdVar2[0x21] * pdVar3[5] + pdVar3[4] * pdVar2[0x1b] + pdVar3[3] * pdVar2[0x15];
  pdVar1[7] = pdVar1[7] +
              pdVar2[0xf] * pdVar3[8] + pdVar3[7] * pdVar2[9] + pdVar3[6] * pdVar2[3] +
              pdVar2[0x21] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x1b] + pdVar3[9] * pdVar2[0x15];
  pdVar1[8] = pdVar1[8] +
              pdVar2[0x10] * pdVar3[2] + pdVar3[1] * pdVar2[10] + *pdVar3 * pdVar2[4] +
              pdVar2[0x22] * pdVar3[5] + pdVar3[4] * pdVar2[0x1c] + pdVar3[3] * pdVar2[0x16];
  pdVar1[9] = pdVar1[9] +
              pdVar2[0x10] * pdVar3[8] + pdVar3[7] * pdVar2[10] + pdVar3[6] * pdVar2[4] +
              pdVar2[0x22] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x1c] + pdVar3[9] * pdVar2[0x16];
  pdVar1[10] = pdVar1[10] +
               pdVar2[0x11] * pdVar3[2] + pdVar3[1] * pdVar2[0xb] + *pdVar3 * pdVar2[5] +
               pdVar2[0x23] * pdVar3[5] + pdVar3[4] * pdVar2[0x1d] + pdVar3[3] * pdVar2[0x17];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar2[0x11] * pdVar3[8] + pdVar3[7] * pdVar2[0xb] + pdVar3[6] * pdVar2[5] +
                pdVar2[0x23] * pdVar3[0xb] + pdVar3[10] * pdVar2[0x1d] + pdVar3[9] * pdVar2[0x17];
  return;
}


// ==== 009dd3ec  FUN_009dd3ec  size=792

void FUN_009dd3ec(char *param_1,int param_2,int param_3)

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
      pdVar2 = (double *)*plVar1;
      pdVar5 = (double *)plVar1[1];
      pdVar10 = (double *)plVar1[2];
      dVar12 = pdVar5[2];
      dVar14 = pdVar5[4];
      dVar15 = pdVar5[6];
      dVar16 = pdVar5[8];
      dVar17 = pdVar5[10];
      dVar19 = pdVar10[1];
      dVar18 = *pdVar10;
      dVar21 = pdVar10[3];
      dVar20 = pdVar10[2];
      dVar13 = *pdVar5;
      dVar23 = pdVar10[5];
      dVar22 = pdVar10[4];
      dVar27 = pdVar10[7];
      dVar26 = pdVar10[6];
      dVar29 = pdVar10[9];
      dVar28 = pdVar10[8];
      dVar25 = pdVar10[0xb];
      dVar24 = pdVar10[10];
      pdVar2[1] = pdVar2[1] +
                  dVar23 * dVar14 + dVar21 * dVar12 + dVar13 * dVar19 +
                  dVar25 * dVar17 + dVar29 * dVar16 + dVar27 * dVar15;
      *pdVar2 = *pdVar2 + dVar22 * dVar14 + dVar20 * dVar12 + dVar13 * dVar18 +
                          dVar24 * dVar17 + dVar28 * dVar16 + dVar26 * dVar15;
      dVar12 = pdVar5[5];
      dVar15 = pdVar5[0xb];
      dVar14 = pdVar5[3];
      dVar16 = pdVar5[9];
      dVar13 = pdVar5[1];
      dVar17 = pdVar5[7];
      pdVar2[3] = pdVar2[3] +
                  dVar23 * dVar12 + dVar21 * dVar14 + dVar19 * dVar13 +
                  dVar25 * dVar15 + dVar29 * dVar16 + dVar27 * dVar17;
      pdVar2[2] = pdVar2[2] +
                  dVar22 * dVar12 + dVar20 * dVar14 + dVar18 * dVar13 +
                  dVar24 * dVar15 + dVar28 * dVar16 + dVar26 * dVar17;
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
          FUN_009dd7b4(&local_d8);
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
          FUN_009d4fa8(&local_d8);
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
            FUN_009d5228(&local_d8);
          }
          puVar11 = puVar11 + 4;
        } while (puVar4 != puVar11);
      }
    }
  }
  return;
}


// ==== 009dd704  FUN_009dd704  size=48

void FUN_009dd704(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b6b8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009dd734  FUN_009dd734  size=28

void FUN_009dd734(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b6b8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009dd750  FUN_009dd750  size=16

void FUN_009dd750(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009dd3ec(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009dd760  FUN_009dd760  size=72

long FUN_009dd760(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009dd7a8  FUN_009dd7a8  size=12

undefined * FUN_009dd7a8(void)

{
  return PTR_PTR_0199b6f0;
}


// ==== 009dd7b4  FUN_009dd7b4  size=468

void FUN_009dd7b4(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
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
  double dVar17;
  
  pdVar4 = *(double **)(param_1[1] + 0x20);
  pdVar2 = *(double **)*param_1;
  dVar6 = *pdVar4;
  pdVar1 = *(double **)(param_1[1] + 0x30);
  dVar7 = pdVar4[2];
  dVar9 = pdVar4[3];
  dVar12 = pdVar4[1];
  dVar10 = *pdVar1;
  dVar14 = pdVar1[2];
  dVar16 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar11 = pdVar4[4];
  dVar17 = pdVar4[5];
  dVar8 = pdVar1[8];
  dVar15 = pdVar1[10];
  pdVar2[1] = pdVar2[1] +
              dVar6 * pdVar1[1] + pdVar1[3] * dVar12 + pdVar1[5] * dVar7 + pdVar1[7] * dVar9 +
              pdVar1[9] * dVar11 + pdVar1[0xb] * dVar17;
  *pdVar2 = *pdVar2 + dVar6 * dVar10 + dVar14 * dVar12 + dVar16 * dVar7 + dVar13 * dVar9 +
                      dVar8 * dVar11 + dVar15 * dVar17;
  lVar5 = *(long *)(param_1[1] + 0x20);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar3 = *(long *)*param_1;
  dVar6 = *(double *)(lVar5 + 0x30);
  dVar7 = *(double *)(lVar5 + 0x38);
  dVar9 = *pdVar1;
  dVar11 = pdVar1[2];
  dVar13 = *(double *)(lVar5 + 0x40);
  dVar15 = *(double *)(lVar5 + 0x48);
  dVar16 = pdVar1[4];
  dVar17 = pdVar1[6];
  dVar8 = *(double *)(lVar5 + 0x50);
  dVar10 = *(double *)(lVar5 + 0x58);
  dVar12 = pdVar1[8];
  dVar14 = pdVar1[10];
  *(double *)(lVar3 + 0x18) =
       *(double *)(lVar3 + 0x18) +
       pdVar1[1] * dVar6 + pdVar1[3] * dVar7 + pdVar1[5] * dVar13 + pdVar1[7] * dVar15 +
       pdVar1[9] * dVar8 + pdVar1[0xb] * dVar10;
  *(double *)(lVar3 + 0x10) =
       *(double *)(lVar3 + 0x10) +
       dVar9 * dVar6 + dVar11 * dVar7 + dVar16 * dVar13 + dVar17 * dVar15 + dVar12 * dVar8 +
       dVar14 * dVar10;
  lVar5 = *(long *)(param_1[1] + 0x20);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar3 = *(long *)*param_1;
  dVar6 = *(double *)(lVar5 + 0x60);
  dVar7 = *(double *)(lVar5 + 0x68);
  dVar9 = *pdVar1;
  dVar11 = pdVar1[2];
  dVar13 = *(double *)(lVar5 + 0x70);
  dVar15 = *(double *)(lVar5 + 0x78);
  dVar16 = pdVar1[4];
  dVar17 = pdVar1[6];
  dVar8 = *(double *)(lVar5 + 0x80);
  dVar10 = *(double *)(lVar5 + 0x88);
  dVar12 = pdVar1[8];
  dVar14 = pdVar1[10];
  *(double *)(lVar3 + 0x28) =
       *(double *)(lVar3 + 0x28) +
       pdVar1[1] * dVar6 + pdVar1[3] * dVar7 + pdVar1[5] * dVar13 + pdVar1[7] * dVar15 +
       pdVar1[9] * dVar8 + pdVar1[0xb] * dVar10;
  *(double *)(lVar3 + 0x20) =
       *(double *)(lVar3 + 0x20) +
       dVar9 * dVar6 + dVar11 * dVar7 + dVar16 * dVar13 + dVar17 * dVar15 + dVar12 * dVar8 +
       dVar14 * dVar10;
  lVar5 = *(long *)(param_1[1] + 0x20);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar3 = *(long *)*param_1;
  dVar6 = *(double *)(lVar5 + 0x90);
  dVar7 = *(double *)(lVar5 + 0x98);
  dVar9 = *pdVar1;
  dVar11 = pdVar1[2];
  dVar13 = *(double *)(lVar5 + 0xa0);
  dVar15 = *(double *)(lVar5 + 0xa8);
  dVar16 = pdVar1[4];
  dVar17 = pdVar1[6];
  dVar8 = *(double *)(lVar5 + 0xb0);
  dVar10 = *(double *)(lVar5 + 0xb8);
  dVar12 = pdVar1[8];
  dVar14 = pdVar1[10];
  *(double *)(lVar3 + 0x38) =
       *(double *)(lVar3 + 0x38) +
       pdVar1[1] * dVar6 + pdVar1[3] * dVar7 + pdVar1[5] * dVar13 + pdVar1[7] * dVar15 +
       pdVar1[9] * dVar8 + pdVar1[0xb] * dVar10;
  *(double *)(lVar3 + 0x30) =
       *(double *)(lVar3 + 0x30) +
       dVar9 * dVar6 + dVar11 * dVar7 + dVar16 * dVar13 + dVar17 * dVar15 + dVar12 * dVar8 +
       dVar14 * dVar10;
  lVar5 = *(long *)(param_1[1] + 0x20);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar3 = *(long *)*param_1;
  dVar6 = *(double *)(lVar5 + 0xc0);
  dVar7 = *(double *)(lVar5 + 200);
  dVar9 = *pdVar1;
  dVar11 = pdVar1[2];
  dVar13 = *(double *)(lVar5 + 0xd0);
  dVar15 = *(double *)(lVar5 + 0xd8);
  dVar16 = pdVar1[4];
  dVar17 = pdVar1[6];
  dVar8 = *(double *)(lVar5 + 0xe0);
  dVar10 = *(double *)(lVar5 + 0xe8);
  dVar12 = pdVar1[8];
  dVar14 = pdVar1[10];
  *(double *)(lVar3 + 0x48) =
       *(double *)(lVar3 + 0x48) +
       pdVar1[1] * dVar6 + pdVar1[3] * dVar7 + pdVar1[5] * dVar13 + pdVar1[7] * dVar15 +
       pdVar1[9] * dVar8 + pdVar1[0xb] * dVar10;
  *(double *)(lVar3 + 0x40) =
       *(double *)(lVar3 + 0x40) +
       dVar9 * dVar6 + dVar11 * dVar7 + dVar16 * dVar13 + dVar17 * dVar15 + dVar12 * dVar8 +
       dVar14 * dVar10;
  lVar5 = *(long *)(param_1[1] + 0x20);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar3 = *(long *)*param_1;
  dVar6 = *(double *)(lVar5 + 0xf0);
  dVar7 = *(double *)(lVar5 + 0xf8);
  dVar9 = *pdVar1;
  dVar11 = pdVar1[2];
  dVar13 = *(double *)(lVar5 + 0x100);
  dVar15 = *(double *)(lVar5 + 0x108);
  dVar16 = pdVar1[4];
  dVar17 = pdVar1[6];
  dVar8 = *(double *)(lVar5 + 0x110);
  dVar10 = *(double *)(lVar5 + 0x118);
  dVar12 = pdVar1[8];
  dVar14 = pdVar1[10];
  *(double *)(lVar3 + 0x58) =
       *(double *)(lVar3 + 0x58) +
       pdVar1[1] * dVar6 + pdVar1[3] * dVar7 + pdVar1[5] * dVar13 + pdVar1[7] * dVar15 +
       pdVar1[9] * dVar8 + pdVar1[0xb] * dVar10;
  *(double *)(lVar3 + 0x50) =
       *(double *)(lVar3 + 0x50) +
       dVar9 * dVar6 + dVar11 * dVar7 + dVar16 * dVar13 + dVar17 * dVar15 + dVar12 * dVar8 +
       dVar14 * dVar10;
  return;
}


// ==== 009dd988  FUN_009dd988  size=832

void FUN_009dd988(char *param_1,int param_2,int param_3)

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
      dVar16 = pdVar2[4];
      dVar18 = pdVar5[2];
      dVar19 = pdVar5[3];
      dVar21 = pdVar2[10];
      dVar22 = pdVar5[4];
      dVar23 = pdVar5[5];
      dVar13 = pdVar2[2];
      dVar14 = *pdVar5;
      dVar15 = pdVar5[1];
      dVar20 = pdVar2[8];
      dVar12 = *pdVar2;
      dVar17 = pdVar2[6];
      *pdVar10 = *pdVar10 +
                 dVar16 * dVar18 + dVar15 * dVar13 + dVar14 * dVar12 +
                 dVar21 * dVar23 + dVar22 * dVar20 + dVar19 * dVar17;
      dVar26 = pdVar5[8];
      dVar29 = pdVar5[9];
      dVar24 = pdVar5[6];
      dVar25 = pdVar5[7];
      dVar27 = pdVar5[10];
      dVar28 = pdVar5[0xb];
      pdVar10[1] = pdVar10[1] +
                   dVar16 * dVar26 + dVar25 * dVar13 + dVar24 * dVar12 +
                   dVar21 * dVar28 + dVar27 * dVar20 + dVar29 * dVar17;
      dVar12 = pdVar2[5];
      dVar13 = pdVar2[0xb];
      dVar16 = pdVar2[3];
      dVar17 = pdVar2[9];
      dVar20 = pdVar2[1];
      dVar21 = pdVar2[7];
      pdVar10[2] = pdVar10[2] +
                   dVar18 * dVar12 + dVar16 * dVar15 + dVar20 * dVar14 +
                   dVar23 * dVar13 + dVar17 * dVar22 + dVar21 * dVar19;
      pdVar10[3] = pdVar10[3] +
                   dVar26 * dVar12 + dVar16 * dVar25 + dVar20 * dVar24 +
                   dVar28 * dVar13 + dVar17 * dVar27 + dVar21 * dVar29;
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
          FUN_009ddd78(&local_d8);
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
          FUN_009d47d4(&local_d8);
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
          local_d8 = (undefined8 *)*puVar11;
          local_a8[0] = puVar11[1];
          local_98 = puVar11[2];
          FUN_009d4a9c(&local_d8,local_a8,auStack_b8);
        }
      }
    }
  }
  return;
}


// ==== 009ddcc8  FUN_009ddcc8  size=48

void FUN_009ddcc8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b6c0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009ddcf8  FUN_009ddcf8  size=28

void FUN_009ddcf8(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b6c0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009ddd14  FUN_009ddd14  size=16

void FUN_009ddd14(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009dd988(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009ddd24  FUN_009ddd24  size=72

long FUN_009ddd24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer25BlockMatrixMultip_0199b6f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009ddd6c  FUN_009ddd6c  size=12

undefined * FUN_009ddd6c(void)

{
  return PTR_PTR_0199b700;
}


// ==== 009ddd78  FUN_009ddd78  size=724

void FUN_009ddd78(undefined8 *param_1)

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
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(*(long *)*param_1 + 0x10) +
       *(double *)(lVar2 + 0x50) * pdVar1[4] + *(double *)(lVar2 + 0x40) * pdVar1[2] +
       *(double *)(lVar2 + 0x30) * *pdVar1 +
       *(double *)(lVar2 + 0x58) * pdVar1[5] + *(double *)(lVar2 + 0x48) * pdVar1[3] +
       *(double *)(lVar2 + 0x38) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x18) =
       *(double *)(*(long *)*param_1 + 0x18) +
       *(double *)(lVar4 + 0x50) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0x30) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0x48) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 0x38) * *(double *)(lVar2 + 0x38);
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x20) =
       *(double *)(*(long *)*param_1 + 0x20) +
       *(double *)(lVar2 + 0x80) * pdVar1[4] + *(double *)(lVar2 + 0x70) * pdVar1[2] +
       *(double *)(lVar2 + 0x60) * *pdVar1 +
       *(double *)(lVar2 + 0x88) * pdVar1[5] + *(double *)(lVar2 + 0x78) * pdVar1[3] +
       *(double *)(lVar2 + 0x68) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(*(long *)*param_1 + 0x28) +
       *(double *)(lVar4 + 0x80) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0x70) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0x60) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0x88) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0x78) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 0x68) * *(double *)(lVar2 + 0x38);
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(*(long *)*param_1 + 0x30) +
       *(double *)(lVar2 + 0xb0) * pdVar1[4] + *(double *)(lVar2 + 0xa0) * pdVar1[2] +
       *(double *)(lVar2 + 0x90) * *pdVar1 +
       *(double *)(lVar2 + 0xb8) * pdVar1[5] + *(double *)(lVar2 + 0xa8) * pdVar1[3] +
       *(double *)(lVar2 + 0x98) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x38) =
       *(double *)(*(long *)*param_1 + 0x38) +
       *(double *)(lVar4 + 0xb0) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0xa0) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0x90) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0xb8) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0xa8) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 0x98) * *(double *)(lVar2 + 0x38);
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(*(long *)*param_1 + 0x40) +
       *(double *)(lVar2 + 0xe0) * pdVar1[4] + *(double *)(lVar2 + 0xd0) * pdVar1[2] +
       *(double *)(lVar2 + 0xc0) * *pdVar1 +
       *(double *)(lVar2 + 0xe8) * pdVar1[5] + *(double *)(lVar2 + 0xd8) * pdVar1[3] +
       *(double *)(lVar2 + 200) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x48) =
       *(double *)(*(long *)*param_1 + 0x48) +
       *(double *)(lVar4 + 0xe0) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0xd0) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0xc0) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0xe8) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0xd8) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 200) * *(double *)(lVar2 + 0x38);
  lVar2 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x50) =
       *(double *)(*(long *)*param_1 + 0x50) +
       *(double *)(lVar2 + 0x110) * pdVar1[4] + *(double *)(lVar2 + 0x100) * pdVar1[2] +
       *(double *)(lVar2 + 0xf0) * *pdVar1 +
       *(double *)(lVar2 + 0x118) * pdVar1[5] + *(double *)(lVar2 + 0x108) * pdVar1[3] +
       *(double *)(lVar2 + 0xf8) * pdVar1[1];
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(*(long *)*param_1 + 0x58) +
       *(double *)(lVar4 + 0x110) * *(double *)(lVar2 + 0x50) +
       *(double *)(lVar4 + 0x100) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar4 + 0xf0) * *(double *)(lVar2 + 0x30) +
       *(double *)(lVar4 + 0x118) * *(double *)(lVar2 + 0x58) +
       *(double *)(lVar4 + 0x108) * *(double *)(lVar2 + 0x48) +
       *(double *)(lVar4 + 0xf8) * *(double *)(lVar2 + 0x38);
  return;
}


// ==== 009de04c  FUN_009de04c  size=336

void FUN_009de04c(long *param_1,undefined8 param_2)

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
        FUN_009de19c(param_1,param_2);
      }
      else {
        FUN_009def7c();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_009dfd5c();
    }
    else {
      FUN_009e0b18();
    }
  }
  return;
}


// ==== 009de19c  FUN_009de19c  size=3552

void FUN_009de19c(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  uint *puVar15;
  double *pdVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  long *plVar29;
  ulong uVar30;
  undefined8 *puVar31;
  double *pdVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  lVar11 = *param_1;
  cVar5 = **(char **)(lVar11 + 0x10);
  cVar6 = **(char **)(param_1[1] + 0x10);
  bVar7 = cVar5 != '\0';
  bVar8 = cVar6 != '\0';
  if ((cVar5 != '\0') && (cVar6 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar11 = *param_1;
  }
  lVar12 = **(long **)(lVar11 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar11 + 0x20))[1] - lVar12) >> 5)) {
    bVar9 = cVar6 == '\0';
    bVar10 = cVar5 == '\0';
    uVar30 = 0;
    do {
      lVar34 = uVar30 * 0x20;
      plVar29 = (long *)(lVar12 + lVar34);
      lVar26 = **(long **)(param_1[1] + 0x20);
      plVar21 = plVar29 + 1;
      lVar12 = *plVar21;
      lVar11 = *plVar29;
      plVar1 = (long *)(lVar26 + lVar34);
      if (lVar12 == lVar11) {
        iVar28 = 0;
        iVar27 = 0;
        lVar11 = lVar12;
      }
      else {
        plVar22 = (long *)(lVar26 + uVar30 * 0x20 + 8);
        lVar23 = *plVar1;
        if (*plVar22 == lVar23) {
          iVar28 = 0;
          iVar27 = 0;
        }
        else {
          uVar35 = 0;
          iVar28 = 0;
          iVar27 = 0;
          uVar36 = 0;
          do {
            lVar33 = uVar36 * 0x10;
            lVar12 = uVar35 * 0x10;
            iVar2 = *(int *)(lVar11 + lVar33);
            iVar3 = *(int *)(lVar23 + lVar12);
            if (iVar2 < iVar3) {
              lVar12 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar12 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar12 + uVar30 * 0x20 + 8)) goto LAB_009de474;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009de33c:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009de474;
              }
              else {
                piVar19 = *(int **)(lVar12 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar35 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar35 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar35 = uVar35 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar35 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar35 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009de33c;
LAB_009de474:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              uVar37 = *puVar31;
              puVar14[1] = puVar31[1];
              *puVar14 = uVar37;
              uVar37 = puVar31[2];
              puVar14[3] = puVar31[3];
              puVar14[2] = uVar37;
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar12 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009de730;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009de51c:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009de730;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009de51c;
LAB_009de730:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  *pdVar16 = *pdVar32 + *pdVar16;
                  pdVar16[1] = pdVar32[2] + pdVar16[1];
                  pdVar16[2] = pdVar32[1] + pdVar16[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                }
              }
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              lVar12 = *plVar21;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27;
              if (uVar35 == uVar36) break;
            }
            else if (iVar3 < iVar2) {
              pdVar32 = *(double **)(lVar23 + uVar35 * 0x10 + 8);
              dVar39 = pdVar32[1];
              dVar38 = *pdVar32;
              dVar41 = pdVar32[3];
              dVar40 = pdVar32[2];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009de554;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_009de3c4:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009de554;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar3 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar3)) goto LAB_009de3c4;
LAB_009de554:
                pdVar32 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff,iVar3);
              }
              pdVar32[1] = -dVar39;
              *pdVar32 = -dVar38;
              pdVar32[3] = -dVar41;
              pdVar32[2] = -dVar40;
              if (bVar10 && bVar8) {
                uVar4 = *(uint *)(*plVar1 + lVar12);
                if (uVar30 != uVar4) {
                  lVar12 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                  dVar38 = *pdVar32;
                  dVar40 = pdVar32[1];
                  dVar39 = pdVar32[2];
                  dVar41 = pdVar32[3];
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009de7c8;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009de618:
                    pdVar32 = *(double **)(puVar15 + 2);
                    if (pdVar32 == (double *)0x0) goto LAB_009de7c8;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009de618;
LAB_009de7c8:
                    pdVar32 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  pdVar32[1] = -dVar39;
                  *pdVar32 = -dVar38;
                  pdVar32[3] = -dVar41;
                  pdVar32[2] = -dVar40;
                }
              }
              lVar11 = *plVar29;
              lVar12 = *plVar21;
              if ((long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4) {
LAB_009deb04:
                iVar27 = iVar27 + 1;
                break;
              }
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27 + 1;
            }
            else {
              lVar23 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar23 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar23 + uVar30 * 0x20 + 8)) goto LAB_009de650;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009de43c:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009de650;
              }
              else {
                piVar19 = *(int **)(lVar23 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar24 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar25 = uVar24 >> 1;
                    piVar13 = piVar17 + uVar25 * 4 + 4;
                    uVar24 = uVar24 + ~uVar25;
                    if (iVar2 <= piVar17[uVar25 * 4]) {
                      piVar13 = piVar17;
                      uVar24 = uVar25;
                    }
                    piVar17 = piVar13;
                  } while (uVar24 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009de43c;
LAB_009de650:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              uVar37 = *puVar31;
              puVar14[1] = puVar31[1];
              *puVar14 = uVar37;
              uVar37 = puVar31[2];
              puVar14[3] = puVar31[3];
              puVar14[2] = uVar37;
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar23 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar23 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar23 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009de850;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009de6fc:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009de850;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar36 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar24 = uVar36 >> 1;
                        puVar15 = puVar18 + uVar24 * 4 + 4;
                        uVar36 = uVar36 + ~uVar24;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                          puVar15 = puVar18;
                          uVar36 = uVar24;
                        }
                        puVar18 = puVar15;
                      } while (uVar36 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009de6fc;
LAB_009de850:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar23,uVar30 & 0xffffffff);
                  }
                  *pdVar16 = *pdVar32 + *pdVar16;
                  pdVar16[1] = pdVar32[2] + pdVar16[1];
                  pdVar16[2] = pdVar32[1] + pdVar16[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                }
              }
              pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
              iVar2 = *(int *)(*plVar29 + lVar33);
              dVar39 = pdVar32[1];
              dVar38 = *pdVar32;
              dVar41 = pdVar32[3];
              dVar40 = pdVar32[2];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009de94c;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009de914:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009de94c;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009de914;
LAB_009de94c:
                pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              pdVar32[1] = pdVar32[1] - dVar39;
              *pdVar32 = *pdVar32 - dVar38;
              pdVar32[3] = pdVar32[3] - dVar41;
              pdVar32[2] = pdVar32[2] - dVar40;
              if ((bVar10 && bVar8) && (uVar30 != *(uint *)(*plVar1 + lVar12))) {
                pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                dVar38 = *pdVar32;
                dVar40 = pdVar32[1];
                lVar12 = (long)*(int *)(*plVar29 + lVar33);
                dVar39 = pdVar32[2];
                dVar41 = pdVar32[3];
                puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar20 = puVar15;
                  do {
                    puVar15 = puVar20;
                    if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009dea48;
                    puVar20 = puVar15 + 4;
                  } while (uVar30 != *puVar15);
LAB_009dea14:
                  pdVar32 = *(double **)(puVar15 + 2);
                  if (pdVar32 == (double *)0x0) goto LAB_009dea48;
                }
                else {
                  puVar20 = *(uint **)(lVar11 + 8);
                  lVar11 = (long)puVar20 - (long)puVar15;
                  if (lVar11 != 0) {
                    uVar35 = lVar11 >> 4;
                    puVar18 = puVar15;
                    do {
                      uVar36 = uVar35 >> 1;
                      puVar15 = puVar18 + uVar36 * 4 + 4;
                      uVar35 = uVar35 + ~uVar36;
                      if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                        puVar15 = puVar18;
                        uVar35 = uVar36;
                      }
                      puVar18 = puVar15;
                    } while (uVar35 != 0);
                  }
                  if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009dea14;
LAB_009dea48:
                  pdVar32 = (double *)
                            FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                }
                pdVar32[1] = pdVar32[1] - dVar39;
                *pdVar32 = *pdVar32 - dVar38;
                pdVar32[3] = pdVar32[3] - dVar41;
                pdVar32[2] = pdVar32[2] - dVar40;
              }
              lVar12 = *plVar21;
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              if ((uVar35 == uVar36) ||
                 (iVar2 = iVar27 + 1, (long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4))
              goto LAB_009deb04;
            }
            iVar27 = iVar2;
            if (uVar35 <= uVar36) break;
            uVar35 = (ulong)iVar27;
            lVar23 = *plVar1;
          } while (uVar35 < (ulong)(*plVar22 - lVar23 >> 4));
        }
      }
      uVar35 = (ulong)iVar28;
      if (uVar35 < (ulong)(lVar12 - lVar11 >> 4)) {
        do {
          piVar13 = (int *)(lVar11 + uVar35 * 0x10);
          puVar31 = *(undefined8 **)(piVar13 + 2);
          iVar28 = *piVar13;
          piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar19 = piVar13;
            do {
              piVar13 = piVar19;
              if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009dee24;
              piVar19 = piVar13 + 4;
            } while (*piVar13 != iVar28);
LAB_009dedf0:
            puVar14 = *(undefined8 **)(piVar13 + 2);
            if (puVar14 == (undefined8 *)0x0) goto LAB_009dee24;
          }
          else {
            piVar19 = *(int **)(lVar11 + 8);
            lVar11 = (long)piVar19 - (long)piVar13;
            if (lVar11 != 0) {
              uVar36 = lVar11 >> 4;
              piVar17 = piVar13;
              do {
                uVar24 = uVar36 >> 1;
                piVar13 = piVar17 + uVar24 * 4 + 4;
                uVar36 = uVar36 + ~uVar24;
                if (iVar28 <= piVar17[uVar24 * 4]) {
                  piVar13 = piVar17;
                  uVar36 = uVar24;
                }
                piVar17 = piVar13;
              } while (uVar36 != 0);
            }
            if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009dedf0;
LAB_009dee24:
            puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          }
          uVar37 = *puVar31;
          puVar14[1] = puVar31[1];
          *puVar14 = uVar37;
          uVar37 = puVar31[2];
          puVar14[3] = puVar31[3];
          puVar14[2] = uVar37;
          if (bVar9 && bVar7) {
            uVar4 = *(uint *)(*plVar29 + uVar35 * 0x10);
            if (uVar30 != uVar4) {
              lVar12 = (long)(int)uVar4;
              pdVar32 = *(double **)(*plVar29 + uVar35 * 0x10 + 8);
              puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
              lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar20 = puVar15;
                do {
                  puVar15 = puVar20;
                  if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009ded24;
                  puVar20 = puVar15 + 4;
                } while (uVar30 != *puVar15);
LAB_009deecc:
                pdVar16 = *(double **)(puVar15 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_009ded24;
              }
              else {
                puVar20 = *(uint **)(lVar11 + 8);
                lVar11 = (long)puVar20 - (long)puVar15;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  puVar18 = puVar15;
                  do {
                    uVar24 = uVar36 >> 1;
                    puVar15 = puVar18 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                      puVar15 = puVar18;
                      uVar36 = uVar24;
                    }
                    puVar18 = puVar15;
                  } while (uVar36 != 0);
                }
                if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009deecc;
LAB_009ded24:
                pdVar16 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
              }
              *pdVar16 = *pdVar32 + *pdVar16;
              pdVar16[1] = pdVar32[2] + pdVar16[1];
              pdVar16[2] = pdVar32[1] + pdVar16[2];
              pdVar16[3] = pdVar32[3] + pdVar16[3];
            }
          }
          lVar11 = *plVar29;
          uVar35 = uVar35 + 1;
        } while (uVar35 < (ulong)(*plVar21 - lVar11 >> 4));
      }
      plVar29 = (long *)(lVar26 + uVar30 * 0x20 + 8);
      lVar12 = *plVar29;
      lVar11 = *plVar1;
      for (uVar35 = (ulong)iVar27; uVar35 < (ulong)(lVar12 - lVar11 >> 4); uVar35 = uVar35 + 1) {
        piVar13 = (int *)(lVar11 + uVar35 * 0x10);
        pdVar32 = *(double **)(piVar13 + 2);
        iVar28 = *piVar13;
        dVar39 = pdVar32[1];
        dVar38 = *pdVar32;
        dVar41 = pdVar32[3];
        dVar40 = pdVar32[2];
        piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
        lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
          piVar19 = piVar13;
          do {
            piVar13 = piVar19;
            if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009dec2c;
            piVar19 = piVar13 + 4;
          } while (*piVar13 != iVar28);
LAB_009debe8:
          pdVar32 = *(double **)(piVar13 + 2);
          if (pdVar32 == (double *)0x0) goto LAB_009dec2c;
          pdVar32[1] = -dVar39;
          *pdVar32 = -dVar38;
          pdVar32[3] = -dVar41;
          pdVar32[2] = -dVar40;
        }
        else {
          piVar19 = *(int **)(lVar11 + 8);
          lVar11 = (long)piVar19 - (long)piVar13;
          if (lVar11 != 0) {
            uVar36 = lVar11 >> 4;
            piVar17 = piVar13;
            do {
              uVar24 = uVar36 >> 1;
              piVar13 = piVar17 + uVar24 * 4 + 4;
              uVar36 = uVar36 + ~uVar24;
              if (iVar28 <= piVar17[uVar24 * 4]) {
                piVar13 = piVar17;
                uVar36 = uVar24;
              }
              piVar17 = piVar13;
            } while (uVar36 != 0);
          }
          if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009debe8;
LAB_009dec2c:
          pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          pdVar32[1] = -dVar39;
          *pdVar32 = -dVar38;
          pdVar32[3] = -dVar41;
          pdVar32[2] = -dVar40;
        }
        if (bVar10 && bVar8) {
          uVar4 = *(uint *)(*plVar1 + uVar35 * 0x10);
          if (uVar30 != uVar4) {
            lVar12 = (long)(int)uVar4;
            pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
            dVar38 = *pdVar32;
            dVar40 = pdVar32[1];
            dVar39 = pdVar32[2];
            dVar41 = pdVar32[3];
            puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
            lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
            if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
              puVar20 = puVar15;
              do {
                puVar15 = puVar20;
                if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009deb3c;
                puVar20 = puVar15 + 4;
              } while (uVar30 != *puVar15);
LAB_009decec:
              pdVar32 = *(double **)(puVar15 + 2);
              if (pdVar32 == (double *)0x0) goto LAB_009deb3c;
            }
            else {
              puVar20 = *(uint **)(lVar11 + 8);
              lVar11 = (long)puVar20 - (long)puVar15;
              if (lVar11 != 0) {
                uVar36 = lVar11 >> 4;
                puVar18 = puVar15;
                do {
                  uVar24 = uVar36 >> 1;
                  puVar15 = puVar18 + uVar24 * 4 + 4;
                  uVar36 = uVar36 + ~uVar24;
                  if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                    puVar15 = puVar18;
                    uVar36 = uVar24;
                  }
                  puVar18 = puVar15;
                } while (uVar36 != 0);
              }
              if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009decec;
LAB_009deb3c:
              pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff)
              ;
            }
            pdVar32[1] = -dVar39;
            *pdVar32 = -dVar38;
            pdVar32[3] = -dVar41;
            pdVar32[2] = -dVar40;
          }
        }
        lVar12 = *plVar29;
        lVar11 = *plVar1;
      }
      uVar30 = uVar30 + 1;
      lVar12 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar30 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar12) >> 5));
  }
  lVar11 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar11 + 2) == '\0') {
    puVar14 = *(undefined8 **)(lVar11 + 0x20);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x18); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_68);
    }
    puVar14 = *(undefined8 **)(lVar11 + 0x40);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x38); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_70);
    }
  }
  *(undefined1 *)(lVar11 + 2) = 1;
  return;
}


// ==== 009def7c  FUN_009def7c  size=3552

void FUN_009def7c(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  uint *puVar15;
  double *pdVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  long *plVar29;
  ulong uVar30;
  undefined8 *puVar31;
  double *pdVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  lVar11 = *param_1;
  cVar5 = **(char **)(lVar11 + 0x10);
  cVar6 = **(char **)(param_1[1] + 0x10);
  bVar7 = cVar5 != '\0';
  bVar8 = cVar6 != '\0';
  if ((cVar5 != '\0') && (cVar6 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar11 = *param_1;
  }
  lVar12 = **(long **)(lVar11 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar11 + 0x20))[1] - lVar12) >> 5)) {
    bVar9 = cVar6 == '\0';
    bVar10 = cVar5 == '\0';
    uVar30 = 0;
    do {
      lVar34 = uVar30 * 0x20;
      plVar29 = (long *)(lVar12 + lVar34);
      lVar26 = **(long **)(param_1[1] + 0x20);
      plVar21 = plVar29 + 1;
      lVar12 = *plVar21;
      lVar11 = *plVar29;
      plVar1 = (long *)(lVar26 + lVar34);
      if (lVar12 == lVar11) {
        iVar28 = 0;
        iVar27 = 0;
        lVar11 = lVar12;
      }
      else {
        plVar22 = (long *)(lVar26 + uVar30 * 0x20 + 8);
        lVar23 = *plVar1;
        if (*plVar22 == lVar23) {
          iVar28 = 0;
          iVar27 = 0;
        }
        else {
          uVar35 = 0;
          iVar28 = 0;
          iVar27 = 0;
          uVar36 = 0;
          do {
            lVar33 = uVar36 * 0x10;
            lVar12 = uVar35 * 0x10;
            iVar2 = *(int *)(lVar11 + lVar33);
            iVar3 = *(int *)(lVar23 + lVar12);
            if (iVar2 < iVar3) {
              lVar12 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar12 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar12 + uVar30 * 0x20 + 8)) goto LAB_009df264;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009df11c:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009df264;
              }
              else {
                piVar19 = *(int **)(lVar12 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar35 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar35 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar35 = uVar35 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar35 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar35 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009df11c;
LAB_009df264:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              uVar37 = *puVar31;
              puVar14[1] = puVar31[1];
              *puVar14 = uVar37;
              uVar37 = puVar31[2];
              puVar14[3] = puVar31[3];
              puVar14[2] = uVar37;
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar12 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009df510;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009df30c:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009df510;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009df30c;
LAB_009df510:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  *pdVar16 = *pdVar32 + *pdVar16;
                  pdVar16[1] = pdVar32[2] + pdVar16[1];
                  pdVar16[2] = pdVar32[1] + pdVar16[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                }
              }
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              lVar12 = *plVar21;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27;
              if (uVar35 == uVar36) break;
            }
            else if (iVar3 < iVar2) {
              pdVar32 = *(double **)(lVar23 + uVar35 * 0x10 + 8);
              dVar38 = *pdVar32;
              dVar40 = pdVar32[1];
              dVar39 = pdVar32[2];
              dVar41 = pdVar32[3];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009df344;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_009df1b4:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009df344;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar3 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar3)) goto LAB_009df1b4;
LAB_009df344:
                pdVar32 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff,iVar3);
              }
              pdVar32[1] = -dVar39;
              *pdVar32 = -dVar38;
              pdVar32[3] = -dVar41;
              pdVar32[2] = -dVar40;
              if (bVar10 && bVar8) {
                uVar4 = *(uint *)(*plVar1 + lVar12);
                if (uVar30 != uVar4) {
                  pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                  lVar12 = (long)(int)uVar4;
                  dVar39 = pdVar32[1];
                  dVar38 = *pdVar32;
                  dVar41 = pdVar32[3];
                  dVar40 = pdVar32[2];
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009df5a8;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009df3f8:
                    pdVar32 = *(double **)(puVar15 + 2);
                    if (pdVar32 == (double *)0x0) goto LAB_009df5a8;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009df3f8;
LAB_009df5a8:
                    pdVar32 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  pdVar32[1] = -dVar39;
                  *pdVar32 = -dVar38;
                  pdVar32[3] = -dVar41;
                  pdVar32[2] = -dVar40;
                }
              }
              lVar11 = *plVar29;
              lVar12 = *plVar21;
              if ((long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4) {
LAB_009df8e4:
                iVar27 = iVar27 + 1;
                break;
              }
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27 + 1;
            }
            else {
              lVar23 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar23 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar23 + uVar30 * 0x20 + 8)) goto LAB_009df430;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009df22c:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009df430;
              }
              else {
                piVar19 = *(int **)(lVar23 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar24 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar25 = uVar24 >> 1;
                    piVar13 = piVar17 + uVar25 * 4 + 4;
                    uVar24 = uVar24 + ~uVar25;
                    if (iVar2 <= piVar17[uVar25 * 4]) {
                      piVar13 = piVar17;
                      uVar24 = uVar25;
                    }
                    piVar17 = piVar13;
                  } while (uVar24 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009df22c;
LAB_009df430:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              uVar37 = *puVar31;
              puVar14[1] = puVar31[1];
              *puVar14 = uVar37;
              uVar37 = puVar31[2];
              puVar14[3] = puVar31[3];
              puVar14[2] = uVar37;
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar23 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar23 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar23 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009df630;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009df4dc:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009df630;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar36 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar24 = uVar36 >> 1;
                        puVar15 = puVar18 + uVar24 * 4 + 4;
                        uVar36 = uVar36 + ~uVar24;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                          puVar15 = puVar18;
                          uVar36 = uVar24;
                        }
                        puVar18 = puVar15;
                      } while (uVar36 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009df4dc;
LAB_009df630:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar23,uVar30 & 0xffffffff);
                  }
                  *pdVar16 = *pdVar32 + *pdVar16;
                  pdVar16[1] = pdVar32[2] + pdVar16[1];
                  pdVar16[2] = pdVar32[1] + pdVar16[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                }
              }
              pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
              iVar2 = *(int *)(*plVar29 + lVar33);
              dVar38 = *pdVar32;
              dVar40 = pdVar32[1];
              dVar39 = pdVar32[2];
              dVar41 = pdVar32[3];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009df73c;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009df704:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009df73c;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009df704;
LAB_009df73c:
                pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              pdVar32[1] = pdVar32[1] - dVar39;
              *pdVar32 = *pdVar32 - dVar38;
              pdVar32[3] = pdVar32[3] - dVar41;
              pdVar32[2] = pdVar32[2] - dVar40;
              if ((bVar10 && bVar8) && (uVar30 != *(uint *)(*plVar1 + lVar12))) {
                pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                lVar12 = (long)*(int *)(*plVar29 + lVar33);
                dVar39 = pdVar32[1];
                dVar38 = *pdVar32;
                dVar41 = pdVar32[3];
                dVar40 = pdVar32[2];
                puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar20 = puVar15;
                  do {
                    puVar15 = puVar20;
                    if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009df828;
                    puVar20 = puVar15 + 4;
                  } while (uVar30 != *puVar15);
LAB_009df7f4:
                  pdVar32 = *(double **)(puVar15 + 2);
                  if (pdVar32 == (double *)0x0) goto LAB_009df828;
                }
                else {
                  puVar20 = *(uint **)(lVar11 + 8);
                  lVar11 = (long)puVar20 - (long)puVar15;
                  if (lVar11 != 0) {
                    uVar35 = lVar11 >> 4;
                    puVar18 = puVar15;
                    do {
                      uVar36 = uVar35 >> 1;
                      puVar15 = puVar18 + uVar36 * 4 + 4;
                      uVar35 = uVar35 + ~uVar36;
                      if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                        puVar15 = puVar18;
                        uVar35 = uVar36;
                      }
                      puVar18 = puVar15;
                    } while (uVar35 != 0);
                  }
                  if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009df7f4;
LAB_009df828:
                  pdVar32 = (double *)
                            FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                }
                pdVar32[1] = pdVar32[1] - dVar39;
                *pdVar32 = *pdVar32 - dVar38;
                pdVar32[3] = pdVar32[3] - dVar41;
                pdVar32[2] = pdVar32[2] - dVar40;
              }
              lVar12 = *plVar21;
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              if ((uVar35 == uVar36) ||
                 (iVar2 = iVar27 + 1, (long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4))
              goto LAB_009df8e4;
            }
            iVar27 = iVar2;
            if (uVar35 <= uVar36) break;
            uVar35 = (ulong)iVar27;
            lVar23 = *plVar1;
          } while (uVar35 < (ulong)(*plVar22 - lVar23 >> 4));
        }
      }
      uVar35 = (ulong)iVar28;
      if (uVar35 < (ulong)(lVar12 - lVar11 >> 4)) {
        do {
          piVar13 = (int *)(lVar11 + uVar35 * 0x10);
          puVar31 = *(undefined8 **)(piVar13 + 2);
          iVar28 = *piVar13;
          piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar19 = piVar13;
            do {
              piVar13 = piVar19;
              if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009dfc04;
              piVar19 = piVar13 + 4;
            } while (*piVar13 != iVar28);
LAB_009dfbd0:
            puVar14 = *(undefined8 **)(piVar13 + 2);
            if (puVar14 == (undefined8 *)0x0) goto LAB_009dfc04;
          }
          else {
            piVar19 = *(int **)(lVar11 + 8);
            lVar11 = (long)piVar19 - (long)piVar13;
            if (lVar11 != 0) {
              uVar36 = lVar11 >> 4;
              piVar17 = piVar13;
              do {
                uVar24 = uVar36 >> 1;
                piVar13 = piVar17 + uVar24 * 4 + 4;
                uVar36 = uVar36 + ~uVar24;
                if (iVar28 <= piVar17[uVar24 * 4]) {
                  piVar13 = piVar17;
                  uVar36 = uVar24;
                }
                piVar17 = piVar13;
              } while (uVar36 != 0);
            }
            if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009dfbd0;
LAB_009dfc04:
            puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          }
          uVar37 = *puVar31;
          puVar14[1] = puVar31[1];
          *puVar14 = uVar37;
          uVar37 = puVar31[2];
          puVar14[3] = puVar31[3];
          puVar14[2] = uVar37;
          if (bVar9 && bVar7) {
            uVar4 = *(uint *)(*plVar29 + uVar35 * 0x10);
            if (uVar30 != uVar4) {
              lVar12 = (long)(int)uVar4;
              pdVar32 = *(double **)(*plVar29 + uVar35 * 0x10 + 8);
              puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
              lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar20 = puVar15;
                do {
                  puVar15 = puVar20;
                  if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009dfb04;
                  puVar20 = puVar15 + 4;
                } while (uVar30 != *puVar15);
LAB_009dfcac:
                pdVar16 = *(double **)(puVar15 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_009dfb04;
              }
              else {
                puVar20 = *(uint **)(lVar11 + 8);
                lVar11 = (long)puVar20 - (long)puVar15;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  puVar18 = puVar15;
                  do {
                    uVar24 = uVar36 >> 1;
                    puVar15 = puVar18 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                      puVar15 = puVar18;
                      uVar36 = uVar24;
                    }
                    puVar18 = puVar15;
                  } while (uVar36 != 0);
                }
                if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009dfcac;
LAB_009dfb04:
                pdVar16 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
              }
              *pdVar16 = *pdVar32 + *pdVar16;
              pdVar16[1] = pdVar32[2] + pdVar16[1];
              pdVar16[2] = pdVar32[1] + pdVar16[2];
              pdVar16[3] = pdVar32[3] + pdVar16[3];
            }
          }
          lVar11 = *plVar29;
          uVar35 = uVar35 + 1;
        } while (uVar35 < (ulong)(*plVar21 - lVar11 >> 4));
      }
      plVar29 = (long *)(lVar26 + uVar30 * 0x20 + 8);
      lVar12 = *plVar29;
      lVar11 = *plVar1;
      for (uVar35 = (ulong)iVar27; uVar35 < (ulong)(lVar12 - lVar11 >> 4); uVar35 = uVar35 + 1) {
        piVar13 = (int *)(lVar11 + uVar35 * 0x10);
        pdVar32 = *(double **)(piVar13 + 2);
        iVar28 = *piVar13;
        dVar38 = *pdVar32;
        dVar40 = pdVar32[1];
        dVar39 = pdVar32[2];
        dVar41 = pdVar32[3];
        piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
        lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
          piVar19 = piVar13;
          do {
            piVar13 = piVar19;
            if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009dfa1c;
            piVar19 = piVar13 + 4;
          } while (*piVar13 != iVar28);
LAB_009df9d8:
          pdVar32 = *(double **)(piVar13 + 2);
          if (pdVar32 == (double *)0x0) goto LAB_009dfa1c;
          pdVar32[1] = -dVar39;
          *pdVar32 = -dVar38;
          pdVar32[3] = -dVar41;
          pdVar32[2] = -dVar40;
        }
        else {
          piVar19 = *(int **)(lVar11 + 8);
          lVar11 = (long)piVar19 - (long)piVar13;
          if (lVar11 != 0) {
            uVar36 = lVar11 >> 4;
            piVar17 = piVar13;
            do {
              uVar24 = uVar36 >> 1;
              piVar13 = piVar17 + uVar24 * 4 + 4;
              uVar36 = uVar36 + ~uVar24;
              if (iVar28 <= piVar17[uVar24 * 4]) {
                piVar13 = piVar17;
                uVar36 = uVar24;
              }
              piVar17 = piVar13;
            } while (uVar36 != 0);
          }
          if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009df9d8;
LAB_009dfa1c:
          pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          pdVar32[1] = -dVar39;
          *pdVar32 = -dVar38;
          pdVar32[3] = -dVar41;
          pdVar32[2] = -dVar40;
        }
        if (bVar10 && bVar8) {
          uVar4 = *(uint *)(*plVar1 + uVar35 * 0x10);
          if (uVar30 != uVar4) {
            pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
            lVar12 = (long)(int)uVar4;
            dVar39 = pdVar32[1];
            dVar38 = *pdVar32;
            dVar41 = pdVar32[3];
            dVar40 = pdVar32[2];
            puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
            lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
            if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
              puVar20 = puVar15;
              do {
                puVar15 = puVar20;
                if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009df91c;
                puVar20 = puVar15 + 4;
              } while (uVar30 != *puVar15);
LAB_009dfacc:
              pdVar32 = *(double **)(puVar15 + 2);
              if (pdVar32 == (double *)0x0) goto LAB_009df91c;
            }
            else {
              puVar20 = *(uint **)(lVar11 + 8);
              lVar11 = (long)puVar20 - (long)puVar15;
              if (lVar11 != 0) {
                uVar36 = lVar11 >> 4;
                puVar18 = puVar15;
                do {
                  uVar24 = uVar36 >> 1;
                  puVar15 = puVar18 + uVar24 * 4 + 4;
                  uVar36 = uVar36 + ~uVar24;
                  if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                    puVar15 = puVar18;
                    uVar36 = uVar24;
                  }
                  puVar18 = puVar15;
                } while (uVar36 != 0);
              }
              if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009dfacc;
LAB_009df91c:
              pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff)
              ;
            }
            pdVar32[1] = -dVar39;
            *pdVar32 = -dVar38;
            pdVar32[3] = -dVar41;
            pdVar32[2] = -dVar40;
          }
        }
        lVar12 = *plVar29;
        lVar11 = *plVar1;
      }
      uVar30 = uVar30 + 1;
      lVar12 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar30 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar12) >> 5));
  }
  lVar11 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar11 + 2) == '\0') {
    puVar14 = *(undefined8 **)(lVar11 + 0x20);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x18); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_68);
    }
    puVar14 = *(undefined8 **)(lVar11 + 0x40);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x38); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_70);
    }
  }
  *(undefined1 *)(lVar11 + 2) = 1;
  return;
}


// ==== 009dfd5c  FUN_009dfd5c  size=3516

void FUN_009dfd5c(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  uint *puVar15;
  double *pdVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  long *plVar29;
  ulong uVar30;
  undefined8 *puVar31;
  double *pdVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  lVar11 = *param_1;
  cVar5 = **(char **)(lVar11 + 0x10);
  cVar6 = **(char **)(param_1[1] + 0x10);
  bVar7 = cVar5 != '\0';
  bVar8 = cVar6 != '\0';
  if ((cVar5 != '\0') && (cVar6 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar11 = *param_1;
  }
  lVar12 = **(long **)(lVar11 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar11 + 0x20))[1] - lVar12) >> 5)) {
    bVar9 = cVar6 == '\0';
    bVar10 = cVar5 == '\0';
    uVar30 = 0;
    do {
      lVar34 = uVar30 * 0x20;
      plVar29 = (long *)(lVar12 + lVar34);
      lVar26 = **(long **)(param_1[1] + 0x20);
      plVar21 = plVar29 + 1;
      lVar12 = *plVar21;
      lVar11 = *plVar29;
      plVar1 = (long *)(lVar26 + lVar34);
      if (lVar12 == lVar11) {
        iVar28 = 0;
        iVar27 = 0;
        lVar11 = lVar12;
      }
      else {
        plVar22 = (long *)(lVar26 + uVar30 * 0x20 + 8);
        lVar23 = *plVar1;
        if (*plVar22 == lVar23) {
          iVar28 = 0;
          iVar27 = 0;
        }
        else {
          uVar35 = 0;
          iVar28 = 0;
          iVar27 = 0;
          uVar36 = 0;
          do {
            lVar33 = uVar36 * 0x10;
            lVar12 = uVar35 * 0x10;
            iVar2 = *(int *)(lVar11 + lVar33);
            iVar3 = *(int *)(lVar23 + lVar12);
            if (iVar2 < iVar3) {
              lVar12 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar12 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar12 + uVar30 * 0x20 + 8)) goto LAB_009e0034;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009dfefc:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009e0034;
              }
              else {
                piVar19 = *(int **)(lVar12 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar35 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar35 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar35 = uVar35 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar35 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar35 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009dfefc;
LAB_009e0034:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              *puVar14 = *puVar31;
              puVar14[1] = puVar31[2];
              puVar14[2] = puVar31[1];
              puVar14[3] = puVar31[3];
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar12 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e0310;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e00ec:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009e0310;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e00ec;
LAB_009e0310:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  dVar37 = *pdVar32;
                  pdVar16[1] = pdVar32[1] + pdVar16[1];
                  *pdVar16 = dVar37 + *pdVar16;
                  dVar37 = pdVar32[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                  pdVar16[2] = dVar37 + pdVar16[2];
                }
              }
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              lVar12 = *plVar21;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27;
              if (uVar35 == uVar36) break;
            }
            else if (iVar3 < iVar2) {
              pdVar32 = *(double **)(lVar23 + uVar35 * 0x10 + 8);
              dVar38 = pdVar32[1];
              dVar37 = *pdVar32;
              dVar40 = pdVar32[3];
              dVar39 = pdVar32[2];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e0124;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_009dff84:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009e0124;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar3 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar3)) goto LAB_009dff84;
LAB_009e0124:
                pdVar32 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff,iVar3);
              }
              pdVar32[1] = -dVar38;
              *pdVar32 = -dVar37;
              pdVar32[3] = -dVar40;
              pdVar32[2] = -dVar39;
              if (bVar10 && bVar8) {
                uVar4 = *(uint *)(*plVar1 + lVar12);
                if (uVar30 != uVar4) {
                  lVar12 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                  dVar37 = *pdVar32;
                  dVar39 = pdVar32[1];
                  dVar38 = pdVar32[2];
                  dVar40 = pdVar32[3];
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e038c;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e01e8:
                    pdVar32 = *(double **)(puVar15 + 2);
                    if (pdVar32 == (double *)0x0) goto LAB_009e038c;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar35 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar36 = uVar35 >> 1;
                        puVar15 = puVar18 + uVar36 * 4 + 4;
                        uVar35 = uVar35 + ~uVar36;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                          puVar15 = puVar18;
                          uVar35 = uVar36;
                        }
                        puVar18 = puVar15;
                      } while (uVar35 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e01e8;
LAB_009e038c:
                    pdVar32 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                  }
                  pdVar32[1] = -dVar38;
                  *pdVar32 = -dVar37;
                  pdVar32[3] = -dVar40;
                  pdVar32[2] = -dVar39;
                }
              }
              lVar11 = *plVar29;
              lVar12 = *plVar21;
              if ((long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4) {
LAB_009e06ac:
                iVar27 = iVar27 + 1;
                break;
              }
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              iVar2 = iVar27 + 1;
            }
            else {
              lVar23 = **(long **)(param_2 + 0x20);
              puVar31 = *(undefined8 **)(lVar11 + uVar36 * 0x10 + 8);
              piVar13 = *(int **)(lVar23 + lVar34);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar23 + uVar30 * 0x20 + 8)) goto LAB_009e0220;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009dfffc:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009e0220;
              }
              else {
                piVar19 = *(int **)(lVar23 + uVar30 * 0x20 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar24 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar25 = uVar24 >> 1;
                    piVar13 = piVar17 + uVar25 * 4 + 4;
                    uVar24 = uVar24 + ~uVar25;
                    if (iVar2 <= piVar17[uVar25 * 4]) {
                      piVar13 = piVar17;
                      uVar24 = uVar25;
                    }
                    piVar17 = piVar13;
                  } while (uVar24 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009dfffc;
LAB_009e0220:
                puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              *puVar14 = *puVar31;
              puVar14[1] = puVar31[2];
              puVar14[2] = puVar31[1];
              puVar14[3] = puVar31[3];
              if (bVar9 && bVar7) {
                uVar4 = *(uint *)(*plVar29 + lVar33);
                if (uVar30 != uVar4) {
                  lVar23 = (long)(int)uVar4;
                  pdVar32 = *(double **)(*plVar29 + uVar36 * 0x10 + 8);
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar23 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar23 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e0414;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e02dc:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009e0414;
                  }
                  else {
                    puVar20 = *(uint **)(lVar11 + 8);
                    lVar11 = (long)puVar20 - (long)puVar15;
                    if (lVar11 != 0) {
                      uVar36 = lVar11 >> 4;
                      puVar18 = puVar15;
                      do {
                        uVar24 = uVar36 >> 1;
                        puVar15 = puVar18 + uVar24 * 4 + 4;
                        uVar36 = uVar36 + ~uVar24;
                        if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                          puVar15 = puVar18;
                          uVar36 = uVar24;
                        }
                        puVar18 = puVar15;
                      } while (uVar36 != 0);
                    }
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e02dc;
LAB_009e0414:
                    pdVar16 = (double *)
                              FUN_009b52f8(*(long *)(param_2 + 0x10),lVar23,uVar30 & 0xffffffff);
                  }
                  dVar37 = *pdVar32;
                  pdVar16[1] = pdVar32[1] + pdVar16[1];
                  *pdVar16 = dVar37 + *pdVar16;
                  dVar37 = pdVar32[2];
                  pdVar16[3] = pdVar32[3] + pdVar16[3];
                  pdVar16[2] = dVar37 + pdVar16[2];
                }
              }
              pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
              iVar2 = *(int *)(*plVar29 + lVar33);
              dVar38 = pdVar32[1];
              dVar37 = *pdVar32;
              dVar40 = pdVar32[3];
              dVar39 = pdVar32[2];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e04f4;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009e04bc:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009e04f4;
              }
              else {
                piVar19 = *(int **)(lVar11 + 8);
                lVar11 = (long)piVar19 - (long)piVar13;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  piVar17 = piVar13;
                  do {
                    uVar24 = uVar36 >> 1;
                    piVar13 = piVar17 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if (iVar2 <= piVar17[uVar24 * 4]) {
                      piVar13 = piVar17;
                      uVar36 = uVar24;
                    }
                    piVar17 = piVar13;
                  } while (uVar36 != 0);
                }
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009e04bc;
LAB_009e04f4:
                pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              pdVar32[1] = pdVar32[1] - dVar38;
              *pdVar32 = *pdVar32 - dVar37;
              pdVar32[3] = pdVar32[3] - dVar40;
              pdVar32[2] = pdVar32[2] - dVar39;
              if ((bVar10 && bVar8) && (uVar30 != *(uint *)(*plVar1 + lVar12))) {
                pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                dVar37 = *pdVar32;
                dVar39 = pdVar32[1];
                lVar12 = (long)*(int *)(*plVar29 + lVar33);
                dVar38 = pdVar32[2];
                dVar40 = pdVar32[3];
                puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar20 = puVar15;
                  do {
                    puVar15 = puVar20;
                    if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e05f0;
                    puVar20 = puVar15 + 4;
                  } while (uVar30 != *puVar15);
LAB_009e05bc:
                  pdVar32 = *(double **)(puVar15 + 2);
                  if (pdVar32 == (double *)0x0) goto LAB_009e05f0;
                }
                else {
                  puVar20 = *(uint **)(lVar11 + 8);
                  lVar11 = (long)puVar20 - (long)puVar15;
                  if (lVar11 != 0) {
                    uVar35 = lVar11 >> 4;
                    puVar18 = puVar15;
                    do {
                      uVar36 = uVar35 >> 1;
                      puVar15 = puVar18 + uVar36 * 4 + 4;
                      uVar35 = uVar35 + ~uVar36;
                      if ((long)uVar30 <= (long)(int)puVar18[uVar36 * 4]) {
                        puVar15 = puVar18;
                        uVar35 = uVar36;
                      }
                      puVar18 = puVar15;
                    } while (uVar35 != 0);
                  }
                  if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e05bc;
LAB_009e05f0:
                  pdVar32 = (double *)
                            FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
                }
                pdVar32[1] = pdVar32[1] - dVar38;
                *pdVar32 = *pdVar32 - dVar37;
                pdVar32[3] = pdVar32[3] - dVar40;
                pdVar32[2] = pdVar32[2] - dVar39;
              }
              lVar12 = *plVar21;
              lVar11 = *plVar29;
              iVar28 = iVar28 + 1;
              uVar36 = (ulong)iVar28;
              uVar35 = lVar12 - lVar11 >> 4;
              if ((uVar35 == uVar36) ||
                 (iVar2 = iVar27 + 1, (long)(iVar27 + 1) == *plVar22 - *plVar1 >> 4))
              goto LAB_009e06ac;
            }
            iVar27 = iVar2;
            if (uVar35 <= uVar36) break;
            uVar35 = (ulong)iVar27;
            lVar23 = *plVar1;
          } while (uVar35 < (ulong)(*plVar22 - lVar23 >> 4));
        }
      }
      uVar35 = (ulong)iVar28;
      if (uVar35 < (ulong)(lVar12 - lVar11 >> 4)) {
        do {
          piVar13 = (int *)(lVar11 + uVar35 * 0x10);
          puVar31 = *(undefined8 **)(piVar13 + 2);
          iVar28 = *piVar13;
          piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar19 = piVar13;
            do {
              piVar13 = piVar19;
              if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e09b0;
              piVar19 = piVar13 + 4;
            } while (*piVar13 != iVar28);
LAB_009e097c:
            puVar14 = *(undefined8 **)(piVar13 + 2);
            if (puVar14 == (undefined8 *)0x0) goto LAB_009e09b0;
          }
          else {
            piVar19 = *(int **)(lVar11 + 8);
            lVar11 = (long)piVar19 - (long)piVar13;
            if (lVar11 != 0) {
              uVar36 = lVar11 >> 4;
              piVar17 = piVar13;
              do {
                uVar24 = uVar36 >> 1;
                piVar13 = piVar17 + uVar24 * 4 + 4;
                uVar36 = uVar36 + ~uVar24;
                if (iVar28 <= piVar17[uVar24 * 4]) {
                  piVar13 = piVar17;
                  uVar36 = uVar24;
                }
                piVar17 = piVar13;
              } while (uVar36 != 0);
            }
            if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009e097c;
LAB_009e09b0:
            puVar14 = (undefined8 *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          }
          *puVar14 = *puVar31;
          puVar14[1] = puVar31[2];
          puVar14[2] = puVar31[1];
          puVar14[3] = puVar31[3];
          if (bVar9 && bVar7) {
            uVar4 = *(uint *)(*plVar29 + uVar35 * 0x10);
            if (uVar30 != uVar4) {
              lVar12 = (long)(int)uVar4;
              pdVar32 = *(double **)(*plVar29 + uVar35 * 0x10 + 8);
              puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
              lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar20 = puVar15;
                do {
                  puVar15 = puVar20;
                  if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e08cc;
                  puVar20 = puVar15 + 4;
                } while (uVar30 != *puVar15);
LAB_009e0a68:
                pdVar16 = *(double **)(puVar15 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_009e08cc;
              }
              else {
                puVar20 = *(uint **)(lVar11 + 8);
                lVar11 = (long)puVar20 - (long)puVar15;
                if (lVar11 != 0) {
                  uVar36 = lVar11 >> 4;
                  puVar18 = puVar15;
                  do {
                    uVar24 = uVar36 >> 1;
                    puVar15 = puVar18 + uVar24 * 4 + 4;
                    uVar36 = uVar36 + ~uVar24;
                    if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                      puVar15 = puVar18;
                      uVar36 = uVar24;
                    }
                    puVar18 = puVar15;
                  } while (uVar36 != 0);
                }
                if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e0a68;
LAB_009e08cc:
                pdVar16 = (double *)
                          FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff);
              }
              dVar37 = *pdVar32;
              pdVar16[1] = pdVar32[1] + pdVar16[1];
              *pdVar16 = dVar37 + *pdVar16;
              dVar37 = pdVar32[2];
              pdVar16[3] = pdVar32[3] + pdVar16[3];
              pdVar16[2] = dVar37 + pdVar16[2];
            }
          }
          lVar11 = *plVar29;
          uVar35 = uVar35 + 1;
        } while (uVar35 < (ulong)(*plVar21 - lVar11 >> 4));
      }
      plVar29 = (long *)(lVar26 + uVar30 * 0x20 + 8);
      lVar12 = *plVar29;
      lVar11 = *plVar1;
      for (uVar35 = (ulong)iVar27; uVar35 < (ulong)(lVar12 - lVar11 >> 4); uVar35 = uVar35 + 1) {
        piVar13 = (int *)(lVar11 + uVar35 * 0x10);
        pdVar32 = *(double **)(piVar13 + 2);
        iVar28 = *piVar13;
        dVar38 = pdVar32[1];
        dVar37 = *pdVar32;
        dVar40 = pdVar32[3];
        dVar39 = pdVar32[2];
        piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
        lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
          piVar19 = piVar13;
          do {
            piVar13 = piVar19;
            if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e07d4;
            piVar19 = piVar13 + 4;
          } while (*piVar13 != iVar28);
LAB_009e0790:
          pdVar32 = *(double **)(piVar13 + 2);
          if (pdVar32 == (double *)0x0) goto LAB_009e07d4;
          pdVar32[1] = -dVar38;
          *pdVar32 = -dVar37;
          pdVar32[3] = -dVar40;
          pdVar32[2] = -dVar39;
        }
        else {
          piVar19 = *(int **)(lVar11 + 8);
          lVar11 = (long)piVar19 - (long)piVar13;
          if (lVar11 != 0) {
            uVar36 = lVar11 >> 4;
            piVar17 = piVar13;
            do {
              uVar24 = uVar36 >> 1;
              piVar13 = piVar17 + uVar24 * 4 + 4;
              uVar36 = uVar36 + ~uVar24;
              if (iVar28 <= piVar17[uVar24 * 4]) {
                piVar13 = piVar17;
                uVar36 = uVar24;
              }
              piVar17 = piVar13;
            } while (uVar36 != 0);
          }
          if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009e0790;
LAB_009e07d4:
          pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          pdVar32[1] = -dVar38;
          *pdVar32 = -dVar37;
          pdVar32[3] = -dVar40;
          pdVar32[2] = -dVar39;
        }
        if (bVar10 && bVar8) {
          uVar4 = *(uint *)(*plVar1 + uVar35 * 0x10);
          if (uVar30 != uVar4) {
            lVar12 = (long)(int)uVar4;
            pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
            dVar37 = *pdVar32;
            dVar39 = pdVar32[1];
            dVar38 = pdVar32[2];
            dVar40 = pdVar32[3];
            puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
            lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
            if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
              puVar20 = puVar15;
              do {
                puVar15 = puVar20;
                if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e06e4;
                puVar20 = puVar15 + 4;
              } while (uVar30 != *puVar15);
LAB_009e0894:
              pdVar32 = *(double **)(puVar15 + 2);
              if (pdVar32 == (double *)0x0) goto LAB_009e06e4;
            }
            else {
              puVar20 = *(uint **)(lVar11 + 8);
              lVar11 = (long)puVar20 - (long)puVar15;
              if (lVar11 != 0) {
                uVar36 = lVar11 >> 4;
                puVar18 = puVar15;
                do {
                  uVar24 = uVar36 >> 1;
                  puVar15 = puVar18 + uVar24 * 4 + 4;
                  uVar36 = uVar36 + ~uVar24;
                  if ((long)uVar30 <= (long)(int)puVar18[uVar24 * 4]) {
                    puVar15 = puVar18;
                    uVar36 = uVar24;
                  }
                  puVar18 = puVar15;
                } while (uVar36 != 0);
              }
              if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e0894;
LAB_009e06e4:
              pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),lVar12,uVar30 & 0xffffffff)
              ;
            }
            pdVar32[1] = -dVar38;
            *pdVar32 = -dVar37;
            pdVar32[3] = -dVar40;
            pdVar32[2] = -dVar39;
          }
        }
        lVar12 = *plVar29;
        lVar11 = *plVar1;
      }
      uVar30 = uVar30 + 1;
      lVar12 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar30 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar12) >> 5));
  }
  lVar11 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar11 + 2) == '\0') {
    puVar14 = *(undefined8 **)(lVar11 + 0x20);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x18); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_68);
    }
    puVar14 = *(undefined8 **)(lVar11 + 0x40);
    for (puVar31 = *(undefined8 **)(lVar11 + 0x38); puVar31 != puVar14; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],auStack_70);
    }
  }
  *(undefined1 *)(lVar11 + 2) = 1;
  return;
}


