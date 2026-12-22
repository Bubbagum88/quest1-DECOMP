// module-slam part 63 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009e0b18  FUN_009e0b18  [none]
//   009e18d4  FUN_009e18d4  [none]
//   009e1c70  FUN_009e1c70  [none]
//   009e1e8c  FUN_009e1e8c  [none]
//   009e1ec4  FUN_009e1ec4  [none]
//   009e1ee8  FUN_009e1ee8  [none]
//   009e1ef8  FUN_009e1ef8  [none]
//   009e1f40  FUN_009e1f40  [none]
//   009e1f4c  FUN_009e1f4c  [none]
//   009e1f84  FUN_009e1f84  [none]
//   009e1fa8  FUN_009e1fa8  [none]
//   009e20e4  FUN_009e20e4  [none]
//   009e212c  FUN_009e212c  [none]
//   009e2138  FUN_009e2138  [none]
//   009e2278  FUN_009e2278  [none]
//   009e2890  FUN_009e2890  [none]
//   009e2c94  FUN_009e2c94  [none]
//   009e2f94  FUN_009e2f94  [none]
//   009e2fcc  FUN_009e2fcc  [none]
//   009e2ff0  FUN_009e2ff0  [none]
//   009e3000  FUN_009e3000  [none]
//   009e3048  FUN_009e3048  [none]
//   009e3054  FUN_009e3054  [none]
//   009e308c  FUN_009e308c  [none]
//   009e30b0  FUN_009e30b0  [none]
//   009e3258  FUN_009e3258  [none]
//   009e32a0  FUN_009e32a0  [none]
//   009e32ac  FUN_009e32ac  [none]
//   009e3490  FUN_009e3490  [none]
//   009e3748  FUN_009e3748  [none]
//   009e3a10  FUN_009e3a10  [none]
//   009e3a40  FUN_009e3a40  [none]
//   009e3a5c  FUN_009e3a5c  [none]
//   009e3ba4  FUN_009e3ba4  [none]
//   009e3bec  FUN_009e3bec  [none]
//   009e3bf8  FUN_009e3bf8  [none]
//   009e3c28  FUN_009e3c28  [none]
//   009e3c44  FUN_009e3c44  [none]
//   009e3d90  FUN_009e3d90  [none]
//   009e3dd8  FUN_009e3dd8  [none]
//   009e3de4  FUN_009e3de4  [none]
//   009e3e04  FUN_009e3e04  [none]
//   009e3e14  FUN_009e3e14  [none]
//   009e3e5c  FUN_009e3e5c  [none]
//   009e3e68  FUN_009e3e68  [none]
//   009e3e94  FUN_009e3e94  [none]
//   009e3eac  FUN_009e3eac  [none]
//   009e3f08  FUN_009e3f08  [none]
//   009e3f50  FUN_009e3f50  [none]
//   009e3f5c  FUN_009e3f5c  [none]
//   009e40d4  FUN_009e40d4  [none]
//   009e411c  FUN_009e411c  [none]
//   009e41ac  FUN_009e41ac  [none]
//   009e45e8  FUN_009e45e8  [none]
//   009e4848  FUN_009e4848  [none]
//   009e489c  FUN_009e489c  [none]
//   009e48e8  FUN_009e48e8  [none]
//   009e4920  FUN_009e4920  [none]
//   009e50f4  FUN_009e50f4  [none]
//   009e513c  FUN_009e513c  [none]
//   009e5148  FUN_009e5148  [none]
//   009e5254  FUN_009e5254  [none]
//   009e5530  FUN_009e5530  [none]
//   009e5780  FUN_009e5780  [none]
//   009e5990  FUN_009e5990  [none]
//   009e794c  FUN_009e794c  [none]
//   009e7a34  FUN_009e7a34  [none]
//   009e7e30  FUN_009e7e30  [none]
//   009e7f14  FUN_009e7f14  [none]
//   009e858c  FUN_009e858c  [none]
//   009e871c  FUN_009e871c  [none]
//   009e895c  FUN_009e895c  [none]
//   009e8da8  FUN_009e8da8  [none]
//   009e9378  FUN_009e9378  [none]
//   009e9b4c  FUN_009e9b4c  [none]

// ==== 009e0b18  FUN_009e0b18  size=3516

void FUN_009e0b18(long *param_1,long param_2)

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
                  if (piVar13 == *(int **)(lVar12 + uVar30 * 0x20 + 8)) goto LAB_009e0e00;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009e0cb8:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009e0e00;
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
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009e0cb8;
LAB_009e0e00:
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
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e10cc;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e0eb8:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009e10cc;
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
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e0eb8;
LAB_009e10cc:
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
              dVar37 = *pdVar32;
              dVar39 = pdVar32[1];
              dVar38 = pdVar32[2];
              dVar40 = pdVar32[3];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e0ef0;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_009e0d50:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009e0ef0;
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
                if ((piVar13 != piVar19) && (*piVar13 == iVar3)) goto LAB_009e0d50;
LAB_009e0ef0:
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
                  pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                  lVar12 = (long)(int)uVar4;
                  dVar38 = pdVar32[1];
                  dVar37 = *pdVar32;
                  dVar40 = pdVar32[3];
                  dVar39 = pdVar32[2];
                  puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                  lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar20 = puVar15;
                    do {
                      puVar15 = puVar20;
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e1148;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e0fa4:
                    pdVar32 = *(double **)(puVar15 + 2);
                    if (pdVar32 == (double *)0x0) goto LAB_009e1148;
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
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e0fa4;
LAB_009e1148:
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
LAB_009e1468:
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
                  if (piVar13 == *(int **)(lVar23 + uVar30 * 0x20 + 8)) goto LAB_009e0fdc;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009e0dc8:
                puVar14 = *(undefined8 **)(piVar13 + 2);
                if (puVar14 == (undefined8 *)0x0) goto LAB_009e0fdc;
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
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009e0dc8;
LAB_009e0fdc:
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
                      if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e11d0;
                      puVar20 = puVar15 + 4;
                    } while (uVar30 != *puVar15);
LAB_009e1098:
                    pdVar16 = *(double **)(puVar15 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_009e11d0;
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
                    if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e1098;
LAB_009e11d0:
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
              dVar37 = *pdVar32;
              dVar39 = pdVar32[1];
              dVar38 = pdVar32[2];
              dVar40 = pdVar32[3];
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar19 = piVar13;
                do {
                  piVar13 = piVar19;
                  if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e12c0;
                  piVar19 = piVar13 + 4;
                } while (*piVar13 != iVar2);
LAB_009e1288:
                pdVar32 = *(double **)(piVar13 + 2);
                if (pdVar32 == (double *)0x0) goto LAB_009e12c0;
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
                if ((piVar13 != piVar19) && (*piVar13 == iVar2)) goto LAB_009e1288;
LAB_009e12c0:
                pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
              }
              pdVar32[1] = pdVar32[1] - dVar38;
              *pdVar32 = *pdVar32 - dVar37;
              pdVar32[3] = pdVar32[3] - dVar40;
              pdVar32[2] = pdVar32[2] - dVar39;
              if ((bVar10 && bVar8) && (uVar30 != *(uint *)(*plVar1 + lVar12))) {
                pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                lVar12 = (long)*(int *)(*plVar29 + lVar33);
                dVar38 = pdVar32[1];
                dVar37 = *pdVar32;
                dVar40 = pdVar32[3];
                dVar39 = pdVar32[2];
                puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
                lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar20 = puVar15;
                  do {
                    puVar15 = puVar20;
                    if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e13ac;
                    puVar20 = puVar15 + 4;
                  } while (uVar30 != *puVar15);
LAB_009e1378:
                  pdVar32 = *(double **)(puVar15 + 2);
                  if (pdVar32 == (double *)0x0) goto LAB_009e13ac;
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
                  if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e1378;
LAB_009e13ac:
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
              goto LAB_009e1468;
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
              if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e176c;
              piVar19 = piVar13 + 4;
            } while (*piVar13 != iVar28);
LAB_009e1738:
            puVar14 = *(undefined8 **)(piVar13 + 2);
            if (puVar14 == (undefined8 *)0x0) goto LAB_009e176c;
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
            if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009e1738;
LAB_009e176c:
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
                  if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e1688;
                  puVar20 = puVar15 + 4;
                } while (uVar30 != *puVar15);
LAB_009e1824:
                pdVar16 = *(double **)(puVar15 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_009e1688;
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
                if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e1824;
LAB_009e1688:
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
        dVar37 = *pdVar32;
        dVar39 = pdVar32[1];
        dVar38 = pdVar32[2];
        dVar40 = pdVar32[3];
        piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
        lVar11 = **(long **)(param_2 + 0x20) + uVar30 * 0x20;
        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
          piVar19 = piVar13;
          do {
            piVar13 = piVar19;
            if (piVar13 == *(int **)(lVar11 + 8)) goto LAB_009e15a0;
            piVar19 = piVar13 + 4;
          } while (*piVar13 != iVar28);
LAB_009e155c:
          pdVar32 = *(double **)(piVar13 + 2);
          if (pdVar32 == (double *)0x0) goto LAB_009e15a0;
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
          if ((piVar13 != piVar19) && (*piVar13 == iVar28)) goto LAB_009e155c;
LAB_009e15a0:
          pdVar32 = (double *)FUN_009b52f8(*(long *)(param_2 + 0x10),uVar30 & 0xffffffff);
          pdVar32[1] = -dVar38;
          *pdVar32 = -dVar37;
          pdVar32[3] = -dVar40;
          pdVar32[2] = -dVar39;
        }
        if (bVar10 && bVar8) {
          uVar4 = *(uint *)(*plVar1 + uVar35 * 0x10);
          if (uVar30 != uVar4) {
            pdVar32 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
            lVar12 = (long)(int)uVar4;
            dVar38 = pdVar32[1];
            dVar37 = *pdVar32;
            dVar40 = pdVar32[3];
            dVar39 = pdVar32[2];
            puVar15 = *(uint **)(**(long **)(param_2 + 0x20) + lVar12 * 0x20);
            lVar11 = **(long **)(param_2 + 0x20) + lVar12 * 0x20;
            if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
              puVar20 = puVar15;
              do {
                puVar15 = puVar20;
                if (puVar15 == *(uint **)(lVar11 + 8)) goto LAB_009e14a0;
                puVar20 = puVar15 + 4;
              } while (uVar30 != *puVar15);
LAB_009e1650:
              pdVar32 = *(double **)(puVar15 + 2);
              if (pdVar32 == (double *)0x0) goto LAB_009e14a0;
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
              if ((puVar15 != puVar20) && (uVar30 == *puVar15)) goto LAB_009e1650;
LAB_009e14a0:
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


// ==== 009e18d4  FUN_009e18d4  size=916

void FUN_009e18d4(long param_1,long param_2,long param_3)

{
  double *pdVar1;
  undefined *puVar2;
  int *piVar3;
  double dVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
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
  long local_d8;
  long lStack_d0;
  long local_c8;
  undefined *local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined **local_a0;
  undefined *local_90 [4];
  undefined **local_70;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  piVar13 = (int *)**(undefined8 **)(param_1 + 8);
  local_d8 = param_2;
  lStack_d0 = param_3;
  local_c8 = param_1;
  if (piVar13 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      plVar9 = *(long **)(param_1 + 0x20);
      lVar12 = *plVar9;
      if (0 < (int)((ulong)(plVar9[1] - lVar12) >> 5)) {
        lVar8 = 0;
        do {
          plVar14 = (long *)(lVar12 + lVar8 * 0x20);
          piVar13 = (int *)*plVar14;
          piVar3 = (int *)plVar14[1];
          if (piVar13 != piVar3) {
            pdVar1 = (double *)(param_2 + (long)((int)lVar8 << 1) * 8);
            do {
              while( true ) {
                pdVar11 = *(double **)(piVar13 + 2);
                pdVar10 = (double *)(param_3 + (long)*piVar13 * 0x30);
                if (*(int *)(param_1 + 0x30) != 0) break;
                *pdVar1 = *pdVar1 + pdVar11[4] * pdVar10[4] + pdVar11[2] * pdVar10[2] +
                                    *pdVar11 * *pdVar10 +
                                    pdVar11[5] * pdVar10[5] + pdVar11[3] * pdVar10[3] +
                                    pdVar11[1] * pdVar10[1];
                pdVar1[1] = pdVar1[1] +
                            pdVar11[10] * pdVar10[4] + pdVar11[8] * pdVar10[2] +
                            pdVar11[6] * *pdVar10 +
                            pdVar11[0xb] * pdVar10[5] + pdVar11[9] * pdVar10[3] +
                            pdVar11[7] * pdVar10[1];
                piVar13 = piVar13 + 4;
                if (piVar13 == piVar3) goto LAB_009e1b60;
              }
              dVar15 = *pdVar11;
              dVar17 = pdVar11[2];
              dVar4 = *pdVar10;
              dVar21 = pdVar10[2];
              dVar23 = pdVar10[3];
              dVar24 = pdVar10[1];
              dVar19 = pdVar11[4];
              dVar16 = pdVar11[6];
              dVar25 = pdVar11[8];
              dVar18 = pdVar11[10];
              dVar20 = pdVar10[4];
              dVar22 = pdVar10[5];
              pdVar1[1] = pdVar1[1] +
                          pdVar11[1] * dVar4 + pdVar11[3] * dVar24 + pdVar11[5] * dVar21 +
                          pdVar11[7] * dVar23 + pdVar11[9] * dVar20 + pdVar11[0xb] * dVar22;
              *pdVar1 = *pdVar1 + dVar15 * dVar4 + dVar17 * dVar24 + dVar19 * dVar21 +
                                  dVar16 * dVar23 + dVar25 * dVar20 + dVar18 * dVar22;
              piVar13 = piVar13 + 4;
            } while (piVar13 != piVar3);
LAB_009e1b60:
            plVar9 = *(long **)(param_1 + 0x20);
          }
          lVar12 = *plVar9;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar9[1] - lVar12) >> 5));
      }
    }
    else {
      FUN_009e1c70(&local_d8,0,1);
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar13) {
        lVar12 = 0;
        plVar9 = (long *)(piVar13 + 0x10);
        puVar2 = PTR_DAT_0199b710 + 0x10;
        do {
          plVar14 = (long *)plVar9[4];
          plVar9[4] = 0;
          local_c0 = puVar2;
          lStack_b8 = param_2;
          local_b0 = param_3;
          lStack_a8 = param_1;
          local_a0 = &local_c0;
          if (plVar9 == plVar14) {
            pcVar7 = *(code **)(*plVar14 + 0x20);
LAB_009e1aa0:
            (*pcVar7)();
          }
          else if (plVar14 != (long *)0x0) {
            pcVar7 = *(code **)(*plVar14 + 0x28);
            goto LAB_009e1aa0;
          }
          if (local_a0 == (undefined **)0x0) {
            plVar9[4] = 0;
          }
          else if (&local_c0 == local_a0) {
            plVar9[4] = (long)plVar9;
                    /* try { // try from 009e1ad8 to 009e1adf has its CatchHandler @ 009e1c68 */
            (**(code **)(*local_a0 + 0x18))(local_a0,plVar9);
          }
          else {
            plVar9[4] = (long)local_a0;
            local_a0 = (undefined **)0x0;
          }
          piVar13[2] = piVar13[2] + 1;
          if (&local_c0 == local_a0) {
            pcVar7 = *(code **)(*local_a0 + 0x20);
LAB_009e1a54:
            (*pcVar7)();
          }
          else if (local_a0 != (undefined **)0x0) {
            pcVar7 = *(code **)(*local_a0 + 0x28);
            goto LAB_009e1a54;
          }
          lVar12 = lVar12 + 1;
          plVar9 = plVar9 + 6;
        } while (lVar12 < *piVar13);
      }
    }
    else if (0 < *piVar13) {
      lVar12 = 0;
      plVar9 = (long *)(piVar13 + 0x10);
      plVar14 = (long *)((ulong)local_90 | 8);
      puVar2 = PTR_DAT_0199b708 + 0x10;
      do {
        plVar14[2] = local_c8;
        plVar14[1] = lStack_d0;
        *plVar14 = local_d8;
        plVar6 = (long *)plVar9[4];
        plVar9[4] = 0;
        local_90[0] = puVar2;
        local_70 = local_90;
        if (plVar9 == plVar6) {
          pcVar7 = *(code **)(*plVar6 + 0x20);
LAB_009e19ac:
          (*pcVar7)();
        }
        else if (plVar6 != (long *)0x0) {
          pcVar7 = *(code **)(*plVar6 + 0x28);
          goto LAB_009e19ac;
        }
        if (local_70 == (undefined **)0x0) {
          plVar9[4] = 0;
        }
        else if (local_90 == local_70) {
          plVar9[4] = (long)plVar9;
                    /* try { // try from 009e19e4 to 009e19eb has its CatchHandler @ 009e1c6c */
          (**(code **)(*local_70 + 0x18))(local_70,plVar9);
        }
        else {
          plVar9[4] = (long)local_70;
          local_70 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (local_90 == local_70) {
          pcVar7 = *(code **)(*local_70 + 0x20);
LAB_009e1954:
          (*pcVar7)();
        }
        else if (local_70 != (undefined **)0x0) {
          pcVar7 = *(code **)(*local_70 + 0x28);
          goto LAB_009e1954;
        }
        lVar12 = lVar12 + 1;
        plVar9 = plVar9 + 6;
      } while (lVar12 < *piVar13);
    }
    FUN_009b4958(piVar13);
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009e1c70  FUN_009e1c70  size=540

void FUN_009e1c70(long *param_1,int param_2,int param_3)

{
  double *pdVar1;
  undefined8 *puVar2;
  int *piVar3;
  double dVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  double *pdVar9;
  double *pdVar10;
  double dVar11;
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
  
  lVar5 = param_1[2];
  lVar7 = **(long **)(lVar5 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar5 + 0x20))[1] - lVar7) >> 5)) {
    lVar6 = (long)param_2;
    do {
      puVar2 = (undefined8 *)(lVar7 + lVar6 * 0x20);
      piVar3 = (int *)puVar2[1];
      pdVar1 = (double *)(*param_1 + (long)((int)lVar6 << 1) * 8);
      for (piVar8 = (int *)*puVar2; piVar8 != piVar3; piVar8 = piVar8 + 4) {
        while( true ) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)*piVar8 * 0x30);
          if (*(int *)(lVar5 + 0x30) != 0) break;
          *pdVar1 = *pdVar1 + pdVar10[4] * pdVar9[4] + pdVar10[2] * pdVar9[2] + *pdVar10 * *pdVar9 +
                              pdVar10[5] * pdVar9[5] + pdVar10[3] * pdVar9[3] +
                              pdVar10[1] * pdVar9[1];
          pdVar1[1] = pdVar1[1] +
                      pdVar10[10] * pdVar9[4] + pdVar10[8] * pdVar9[2] + pdVar10[6] * *pdVar9 +
                      pdVar10[0xb] * pdVar9[5] + pdVar10[9] * pdVar9[3] + pdVar10[7] * pdVar9[1];
          piVar8 = piVar8 + 4;
          if (piVar8 == piVar3) goto LAB_009e1da4;
        }
        dVar11 = *pdVar10;
        dVar13 = pdVar10[2];
        dVar4 = *pdVar9;
        dVar17 = pdVar9[2];
        dVar19 = pdVar9[3];
        dVar20 = pdVar9[1];
        dVar15 = pdVar10[4];
        dVar12 = pdVar10[6];
        dVar21 = pdVar10[8];
        dVar14 = pdVar10[10];
        dVar16 = pdVar9[4];
        dVar18 = pdVar9[5];
        pdVar1[1] = pdVar1[1] +
                    pdVar10[1] * dVar4 + pdVar10[3] * dVar20 + pdVar10[5] * dVar17 +
                    pdVar10[7] * dVar19 + pdVar10[9] * dVar16 + pdVar10[0xb] * dVar18;
        *pdVar1 = *pdVar1 + dVar11 * dVar4 + dVar13 * dVar20 + dVar15 * dVar17 + dVar12 * dVar19 +
                            dVar21 * dVar16 + dVar14 * dVar18;
      }
LAB_009e1da4:
      puVar2 = (undefined8 *)(**(long **)(lVar5 + 0x28) + lVar6 * 0x20);
      piVar3 = (int *)puVar2[1];
      for (piVar8 = (int *)*puVar2; piVar8 != piVar3; piVar8 = piVar8 + 4) {
        if (*piVar8 != (int)lVar6) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)(*piVar8 * 6) * 8);
          if (*(int *)(lVar5 + 0x30) == 0) {
            dVar11 = *pdVar10;
            dVar13 = pdVar10[2];
            dVar4 = *pdVar9;
            dVar17 = pdVar9[2];
            dVar19 = pdVar9[3];
            dVar20 = pdVar9[1];
            dVar15 = pdVar10[4];
            dVar12 = pdVar10[6];
            dVar21 = pdVar10[8];
            dVar14 = pdVar10[10];
            dVar16 = pdVar9[4];
            dVar18 = pdVar9[5];
            pdVar1[1] = pdVar1[1] +
                        pdVar10[1] * dVar4 + pdVar10[3] * dVar20 + pdVar10[5] * dVar17 +
                        pdVar10[7] * dVar19 + pdVar10[9] * dVar16 + pdVar10[0xb] * dVar18;
            *pdVar1 = *pdVar1 + dVar11 * dVar4 + dVar13 * dVar20 + dVar15 * dVar17 + dVar12 * dVar19
                                + dVar21 * dVar16 + dVar14 * dVar18;
          }
          else {
            *pdVar1 = *pdVar1 + pdVar10[4] * pdVar9[4] + pdVar10[2] * pdVar9[2] + *pdVar10 * *pdVar9
                                + pdVar10[5] * pdVar9[5] + pdVar10[3] * pdVar9[3] +
                                  pdVar10[1] * pdVar9[1];
            pdVar1[1] = pdVar1[1] +
                        pdVar10[10] * pdVar9[4] + pdVar10[8] * pdVar9[2] + pdVar10[6] * *pdVar9 +
                        pdVar10[0xb] * pdVar9[5] + pdVar10[9] * pdVar9[3] + pdVar10[7] * pdVar9[1];
          }
        }
      }
      lVar6 = lVar6 + param_3;
      lVar7 = **(long **)(lVar5 + 0x20);
    } while (lVar6 < (int)((ulong)((*(long **)(lVar5 + 0x20))[1] - lVar7) >> 5));
  }
  return;
}


// ==== 009e1e8c  FUN_009e1e8c  size=56

void FUN_009e1e8c(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b708 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009e1ec4  FUN_009e1ec4  size=36

void FUN_009e1ec4(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b708 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009e1ee8  FUN_009e1ee8  size=16

void FUN_009e1ee8(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009e1c70(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009e1ef8  FUN_009e1ef8  size=72

long FUN_009e1ef8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b718) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b718),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e1f40  FUN_009e1f40  size=12

undefined * FUN_009e1f40(void)

{
  return PTR_PTR_0199b720;
}


// ==== 009e1f4c  FUN_009e1f4c  size=56

void FUN_009e1f4c(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b710 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009e1f84  FUN_009e1f84  size=36

void FUN_009e1f84(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b710 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009e1fa8  FUN_009e1fa8  size=316

void FUN_009e1fa8(long param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  double *pdVar11;
  double *pdVar12;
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
  
  lVar6 = *(long *)(param_1 + 0x18);
  lVar7 = (long)*param_2;
  plVar10 = *(long **)(lVar6 + 0x20);
  lVar8 = *plVar10;
  if (*param_2 < (int)((ulong)(plVar10[1] - lVar8) >> 5)) {
    iVar4 = *param_3;
    do {
      plVar2 = (long *)(lVar8 + lVar7 * 0x20);
      piVar9 = (int *)*plVar2;
      piVar3 = (int *)plVar2[1];
      if (piVar9 != piVar3) {
        pdVar1 = (double *)(*(long *)(param_1 + 8) + (long)((int)lVar7 << 1) * 8);
        do {
          while( true ) {
            pdVar12 = *(double **)(piVar9 + 2);
            pdVar11 = (double *)(*(long *)(param_1 + 0x10) + (long)*piVar9 * 0x30);
            if (*(int *)(lVar6 + 0x30) != 0) break;
            *pdVar1 = *pdVar1 + pdVar12[4] * pdVar11[4] + pdVar12[2] * pdVar11[2] +
                                *pdVar12 * *pdVar11 +
                                pdVar12[5] * pdVar11[5] + pdVar12[3] * pdVar11[3] +
                                pdVar12[1] * pdVar11[1];
            pdVar1[1] = pdVar1[1] +
                        pdVar12[10] * pdVar11[4] + pdVar12[8] * pdVar11[2] + pdVar12[6] * *pdVar11 +
                        pdVar12[0xb] * pdVar11[5] + pdVar12[9] * pdVar11[3] +
                        pdVar12[7] * pdVar11[1];
            piVar9 = piVar9 + 4;
            if (piVar9 == piVar3) goto LAB_009e1fd4;
          }
          dVar13 = *pdVar12;
          dVar15 = pdVar12[2];
          dVar5 = *pdVar11;
          dVar19 = pdVar11[2];
          dVar21 = pdVar11[3];
          dVar22 = pdVar11[1];
          dVar17 = pdVar12[4];
          dVar14 = pdVar12[6];
          dVar23 = pdVar12[8];
          dVar16 = pdVar12[10];
          dVar18 = pdVar11[4];
          dVar20 = pdVar11[5];
          pdVar1[1] = pdVar1[1] +
                      pdVar12[1] * dVar5 + pdVar12[3] * dVar22 + pdVar12[5] * dVar19 +
                      pdVar12[7] * dVar21 + pdVar12[9] * dVar18 + pdVar12[0xb] * dVar20;
          *pdVar1 = *pdVar1 + dVar13 * dVar5 + dVar15 * dVar22 + dVar17 * dVar19 + dVar14 * dVar21 +
                              dVar23 * dVar18 + dVar16 * dVar20;
          piVar9 = piVar9 + 4;
        } while (piVar9 != piVar3);
LAB_009e1fd4:
        plVar10 = *(long **)(lVar6 + 0x20);
      }
      lVar8 = *plVar10;
      lVar7 = lVar7 + iVar4;
    } while (lVar7 < (int)((ulong)(plVar10[1] - lVar8) >> 5));
  }
  return;
}


// ==== 009e20e4  FUN_009e20e4  size=72

long FUN_009e20e4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b728) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b728),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e212c  FUN_009e212c  size=12

undefined * FUN_009e212c(void)

{
  return PTR_PTR_0199b730;
}


// ==== 009e2138  FUN_009e2138  size=312

bool FUN_009e2138(long param_1,long *param_2,ulong param_3)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  double *pdVar5;
  long local_28;
  
  lVar4 = *(long *)(param_1 + 0xb18);
  if ((lVar4 == 0) || ((param_3 & 1) != 0)) {
    uVar3 = FUN_017d7e30(param_1 + 0xa70,param_1 + 8);
    lVar4 = *(long *)(param_1 + 0xb18);
    *(undefined8 *)(param_1 + 0xb18) = uVar3;
    if (lVar4 != 0) {
                    /* try { // try from 009e217c to 009e2183 has its CatchHandler @ 009e2274 */
      local_28 = lVar4;
      FUN_017dcc00(&local_28,*(undefined8 *)(param_1 + 0xb20));
    }
    *(long *)(param_1 + 0xb20) = param_1 + 8;
    if (*(int *)(param_1 + 0x7bc) != 0) {
      return false;
    }
    lVar4 = *(long *)(param_1 + 0xb18);
  }
  lVar2 = param_1 + 8;
  FUN_017e2c74(param_1 + 0xa70,lVar4,lVar2);
  if (*(int *)(param_1 + 0x7bc) == 0) {
    uVar3 = FUN_017edbd4(0,*(undefined8 *)(param_1 + 0xb18),param_1 + 0xac8,lVar2);
    lVar4 = *(long *)(param_1 + 0xb08);
    *(undefined8 *)(param_1 + 0xb08) = uVar3;
    if (lVar4 != 0) {
                    /* try { // try from 009e21ec to 009e21f3 has its CatchHandler @ 009e2270 */
      local_28 = lVar4;
      FUN_017dc248(&local_28,*(undefined8 *)(param_1 + 0xb10));
    }
    *(long *)(param_1 + 0xb10) = lVar2;
    if (*(int *)(param_1 + 0x7bc) == 0) {
      memcpy((void *)*param_2,*(void **)(*(long *)(param_1 + 0xb08) + 0x20),
             *(long *)(param_1 + 0xac8) << 3);
      lVar4 = param_2[1];
      if (lVar4 < 1) {
        return true;
      }
      pdVar5 = (double *)*param_2;
      do {
        lVar4 = lVar4 + -1;
        bVar1 = !NAN(*pdVar5);
        if (NAN(*pdVar5)) {
          return bVar1;
        }
        pdVar5 = pdVar5 + 1;
      } while (lVar4 != 0);
      return bVar1;
    }
  }
  return false;
}


// ==== 009e2278  FUN_009e2278  size=1532

/* WARNING: Removing unreachable block (ram,0x009e256c) */

int FUN_009e2278(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  double *pdVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *extraout_x1;
  int *extraout_x1_00;
  int *extraout_x1_01;
  int *extraout_x1_02;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  double *pdVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double *local_a8;
  double *local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  
  iVar19 = *(int *)(param_2 + 0x10);
  uVar13 = (long)*(int *)(param_2 + 0x18) * 2;
  iVar7 = (**(code **)(**(long **)(param_2 + 8) + 0x58))();
  uVar14 = (ulong)(iVar7 << 2);
  if ((ulong)param_1[2] < uVar14) {
    if ((param_1[2] != 0) && ((void *)param_1[6] != (void *)0x0)) {
      free((void *)param_1[6]);
      if ((void *)param_1[4] != (void *)0x0) {
        free((void *)param_1[4]);
      }
    }
    lVar9 = uVar14 << 3;
    if (uVar14 >> 0x3d != 0) {
      lVar9 = -1;
    }
    lVar8 = thunk_FUN_0068b3fc(lVar9);
    lVar9 = uVar14 << 2;
    param_1[6] = lVar8;
    if (uVar14 >> 0x3e != 0) {
      lVar9 = -1;
    }
    lVar9 = thunk_FUN_0068b3fc(lVar9);
    param_1[4] = lVar9;
    uVar10 = param_1[1];
    if (uVar10 < uVar13) goto LAB_009e2340;
LAB_009e2320:
    lVar9 = (long)iVar19 << 1;
    if (*param_1 == lVar9) goto LAB_009e2374;
  }
  else {
    uVar10 = param_1[1];
    if (uVar13 <= uVar10) goto LAB_009e2320;
LAB_009e2340:
    lVar9 = (long)iVar19 * 2;
    if ((uVar10 != 0) && ((void *)param_1[3] != (void *)0x0)) {
      free((void *)param_1[3]);
    }
    lVar8 = (uVar13 | 1) << 2;
    if (uVar13 >> 0x3e != 0) {
      lVar8 = -1;
    }
    lVar8 = thunk_FUN_0068b3fc(lVar8);
    param_1[3] = lVar8;
    if (*param_1 == lVar9) {
LAB_009e2374:
      if ((param_1[1] == uVar13) && (param_1[2] == uVar14)) {
        iVar19 = 0;
        goto LAB_009e23a0;
      }
    }
  }
  iVar19 = 1;
  *param_1 = lVar9;
  param_1[1] = uVar13;
  param_1[2] = uVar14;
LAB_009e23a0:
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  piVar11 = (int *)param_1[3];
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar7 = 0;
  }
  else {
    local_a8 = (double *)param_1[6];
    puVar17 = (uint *)param_1[4];
    iVar15 = 0;
    iVar7 = 0;
    do {
      if ((iVar19 == 0) && (*piVar11 == iVar7)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
        *piVar11 = iVar7;
      }
      auVar21 = (**(code **)(**(long **)(param_2 + 8) + 0x80))(*(long **)(param_2 + 8),iVar15,2,2);
      piVar16 = auVar21._8_8_;
      (**(code **)(**(long **)(param_2 + 8) + 0x88))(*(long **)(param_2 + 8),iVar15,2,2);
      if (piVar16 != extraout_x1) {
        lVar9 = auVar21._0_8_ >> 0x20;
        do {
          local_80 = *(undefined8 *)(piVar16 + 2);
          lStack_78 = (long)auVar21._0_4_;
          local_70 = lVar9;
          FUN_009c96b8(&local_98,&local_80);
          lVar5 = local_88;
          lVar8 = lStack_90;
          pdVar4 = local_98;
          local_80 = *(undefined8 *)(piVar16 + 2);
                    /* try { // try from 009e24dc to 009e24e7 has its CatchHandler @ 009e2878 */
          lStack_78 = (long)auVar21._0_4_;
          local_70 = lVar9;
          FUN_009c96b8(&local_98,&local_80);
          iVar19 = *piVar16;
          if (local_98 != (double *)0x0) {
            free((void *)local_98[-1]);
          }
          if ((lVar8 < 1) || (lVar5 < 1)) {
            if (pdVar4 != (double *)0x0) goto LAB_009e247c;
          }
          else {
            dVar20 = *pdVar4;
            uVar2 = iVar19 * 2;
            if ((param_3 & 1) == 0) {
              *local_a8 = dVar20;
              if ((bVar3) || (*puVar17 != uVar2)) {
                *puVar17 = uVar2;
                local_a8[1] = pdVar4[lVar5];
LAB_009e259c:
                bVar3 = true;
                puVar17[1] = uVar2 | 1;
              }
              else {
                local_a8[1] = pdVar4[lVar5];
                if (puVar17[1] != (uVar2 | 1)) goto LAB_009e259c;
                bVar3 = false;
              }
              puVar17 = puVar17 + 2;
              iVar7 = iVar7 + 2;
              local_a8 = local_a8 + 2;
            }
            else {
              pdVar12 = local_a8;
              if (dVar20 != 0.0) {
                pdVar12 = local_a8 + 1;
                *local_a8 = dVar20;
                if ((bVar3) || (*puVar17 != uVar2)) {
                  bVar3 = true;
                  *puVar17 = uVar2;
                }
                else {
                  bVar3 = false;
                }
                puVar17 = puVar17 + 1;
                iVar7 = iVar7 + 1;
              }
              local_a8 = pdVar12;
              if (pdVar4[lVar5] != 0.0) {
                *pdVar12 = pdVar4[lVar5];
                if ((bVar3) || (*puVar17 != (uVar2 | 1))) {
                  bVar3 = true;
                  *puVar17 = uVar2 | 1;
                }
                else {
                  bVar3 = false;
                }
                puVar17 = puVar17 + 1;
                iVar7 = iVar7 + 1;
                local_a8 = pdVar12 + 1;
              }
            }
LAB_009e247c:
            free((void *)pdVar4[-1]);
          }
          piVar16 = piVar16 + 4;
          (**(code **)(**(long **)(param_2 + 8) + 0x88))(*(long **)(param_2 + 8),iVar15,2,2);
        } while (piVar16 != extraout_x1_00);
      }
      if ((bVar3) || (piVar11[1] != iVar7)) {
        iVar19 = 1;
        piVar11[1] = iVar7;
      }
      else {
        iVar19 = 0;
      }
      auVar21 = (**(code **)(**(long **)(param_2 + 8) + 0x80))(*(long **)(param_2 + 8),iVar15,2,2);
      piVar16 = auVar21._8_8_;
      (**(code **)(**(long **)(param_2 + 8) + 0x88))(*(long **)(param_2 + 8),iVar15,2,2);
      if (piVar16 != extraout_x1_01) {
        lVar9 = auVar21._0_8_ >> 0x20;
        do {
          local_80 = *(undefined8 *)(piVar16 + 2);
          lStack_78 = (long)auVar21._0_4_;
          local_70 = lVar9;
          FUN_009c96b8(&local_98,&local_80);
          lVar5 = local_88;
          lVar8 = lStack_90;
          pdVar4 = local_98;
          local_80 = *(undefined8 *)(piVar16 + 2);
                    /* try { // try from 009e26f8 to 009e2703 has its CatchHandler @ 009e2874 */
          lStack_78 = (long)auVar21._0_4_;
          local_70 = lVar9;
          FUN_009c96b8(&local_98,&local_80);
          iVar1 = *piVar16;
          if (local_98 != (double *)0x0) {
            free((void *)local_98[-1]);
          }
          pdVar12 = local_a8;
          if ((lVar8 < 1) || (lVar5 < 1)) {
            puVar18 = puVar17;
            iVar6 = iVar7;
            if (pdVar4 != (double *)0x0) goto LAB_009e2698;
          }
          else {
            lVar8 = 1;
            if (iVar1 == iVar15) {
              lVar8 = lVar5 + 1;
            }
            dVar20 = pdVar4[lVar8];
            uVar2 = (uint)(iVar1 == iVar15) | iVar1 << 1;
            if ((param_3 & 1) == 0) {
              pdVar12 = local_a8 + 1;
              *local_a8 = dVar20;
              if ((iVar19 == 0) && (*puVar17 == uVar2)) {
                iVar19 = 0;
              }
              else {
                iVar19 = 1;
                *puVar17 = uVar2;
              }
              puVar18 = puVar17 + 1;
              iVar6 = iVar7 + 1;
              if (iVar1 != iVar15) {
                iVar7 = iVar7 + 1;
                puVar17 = puVar17 + 1;
                local_a8 = local_a8 + 2;
                *pdVar12 = pdVar4[lVar5 + 1];
                if ((iVar19 == 0) && (*puVar17 == uVar2 + 1)) goto LAB_009e282c;
LAB_009e2834:
                iVar19 = 1;
                *puVar17 = uVar2 + 1;
                goto LAB_009e283c;
              }
            }
            else {
              if (dVar20 != 0.0) {
                pdVar12 = local_a8 + 1;
                *local_a8 = dVar20;
                if ((iVar19 == 0) && (*puVar17 == uVar2)) {
                  iVar19 = 0;
                }
                else {
                  iVar19 = 1;
                  *puVar17 = uVar2;
                }
                puVar17 = puVar17 + 1;
                iVar7 = iVar7 + 1;
              }
              puVar18 = puVar17;
              iVar6 = iVar7;
              if ((iVar1 != iVar15) && (pdVar4[lVar5 + 1] != 0.0)) {
                local_a8 = pdVar12 + 1;
                *pdVar12 = pdVar4[lVar5 + 1];
                if ((iVar19 != 0) || (*puVar17 != uVar2 + 1)) goto LAB_009e2834;
LAB_009e282c:
                iVar19 = 0;
LAB_009e283c:
                puVar18 = puVar17 + 1;
                iVar6 = iVar7 + 1;
                pdVar12 = local_a8;
              }
            }
LAB_009e2698:
            local_a8 = pdVar12;
            iVar7 = iVar6;
            free((void *)pdVar4[-1]);
            puVar17 = puVar18;
          }
          piVar16 = piVar16 + 4;
          (**(code **)(**(long **)(param_2 + 8) + 0x88))(*(long **)(param_2 + 8),iVar15,2,2);
        } while (piVar16 != extraout_x1_02);
      }
      iVar15 = iVar15 + 1;
      piVar11 = piVar11 + 2;
    } while (iVar15 < *(int *)(param_2 + 0x14));
  }
  *piVar11 = iVar7;
  return iVar19;
}


// ==== 009e2890  FUN_009e2890  size=1020

void FUN_009e2890(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  double *pdVar2;
  int *piVar3;
  long lVar4;
  double *pdVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  long local_d8;
  long lStack_d0;
  long local_c8;
  undefined *local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined **local_a0;
  undefined *local_90 [4];
  undefined **local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  piVar13 = (int *)**(undefined8 **)(param_1 + 8);
  local_d8 = param_2;
  lStack_d0 = param_3;
  local_c8 = param_1;
  if (piVar13 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      plVar9 = *(long **)(param_1 + 0x20);
      lVar12 = *plVar9;
      if (0 < (int)((ulong)(plVar9[1] - lVar12) >> 5)) {
        lVar8 = 0;
        do {
          plVar14 = (long *)(lVar12 + lVar8 * 0x20);
          piVar13 = (int *)*plVar14;
          piVar3 = (int *)plVar14[1];
          if (piVar13 != piVar3) {
            pdVar10 = (double *)(param_2 + lVar8 * 0x30);
            do {
              while( true ) {
                pdVar11 = *(double **)(piVar13 + 2);
                pdVar2 = (double *)(param_3 + (long)*piVar13 * 0x10);
                if (*(int *)(param_1 + 0x30) != 0) break;
                *pdVar10 = *pdVar10 + *pdVar11 * *pdVar2 + pdVar11[1] * pdVar2[1];
                pdVar10[1] = pdVar10[1] + pdVar11[2] * *pdVar2 + pdVar11[3] * pdVar2[1];
                pdVar10[2] = pdVar10[2] + pdVar11[4] * *pdVar2 + pdVar11[5] * pdVar2[1];
                pdVar10[3] = pdVar10[3] + pdVar11[6] * *pdVar2 + pdVar11[7] * pdVar2[1];
                pdVar10[4] = pdVar10[4] + pdVar11[8] * *pdVar2 + pdVar11[9] * pdVar2[1];
                pdVar10[5] = pdVar10[5] + pdVar11[10] * *pdVar2 + pdVar11[0xb] * pdVar2[1];
                piVar13 = piVar13 + 4;
                if (piVar13 == piVar3) goto LAB_009e2b1c;
              }
              dVar17 = *pdVar11;
              dVar15 = *pdVar2;
              pdVar5 = pdVar2 + 1;
              dVar16 = pdVar11[6];
              dVar18 = *pdVar5;
              pdVar10[1] = pdVar10[1] + pdVar11[1] * dVar15 + pdVar11[7] * dVar18;
              *pdVar10 = *pdVar10 + dVar17 * dVar15 + dVar16 * dVar18;
              dVar15 = pdVar11[2];
              dVar17 = *pdVar2;
              dVar16 = pdVar11[8];
              dVar18 = *pdVar5;
              pdVar10[3] = pdVar10[3] + pdVar11[3] * dVar17 + pdVar11[9] * dVar18;
              pdVar10[2] = pdVar10[2] + dVar15 * dVar17 + dVar16 * dVar18;
              dVar15 = pdVar11[4];
              dVar17 = *pdVar2;
              dVar16 = pdVar11[10];
              dVar18 = *pdVar5;
              pdVar10[5] = pdVar10[5] + pdVar11[5] * dVar17 + pdVar11[0xb] * dVar18;
              pdVar10[4] = pdVar10[4] + dVar15 * dVar17 + dVar16 * dVar18;
              piVar13 = piVar13 + 4;
            } while (piVar13 != piVar3);
LAB_009e2b1c:
            plVar9 = *(long **)(param_1 + 0x20);
          }
          lVar12 = *plVar9;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar9[1] - lVar12) >> 5));
      }
    }
    else {
      FUN_009e2c94(&local_d8,0,1);
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar13) {
        lVar12 = 0;
        plVar9 = (long *)(piVar13 + 0x10);
        puVar1 = PTR_DAT_0199b740 + 0x10;
        do {
          plVar14 = (long *)plVar9[4];
          plVar9[4] = 0;
          local_c0 = puVar1;
          lStack_b8 = param_2;
          local_b0 = param_3;
          lStack_a8 = param_1;
          local_a0 = &local_c0;
          if (plVar9 == plVar14) {
            pcVar7 = *(code **)(*plVar14 + 0x20);
LAB_009e2a5c:
            (*pcVar7)();
          }
          else if (plVar14 != (long *)0x0) {
            pcVar7 = *(code **)(*plVar14 + 0x28);
            goto LAB_009e2a5c;
          }
          if (local_a0 == (undefined **)0x0) {
            plVar9[4] = 0;
          }
          else if (&local_c0 == local_a0) {
            plVar9[4] = (long)plVar9;
                    /* try { // try from 009e2a94 to 009e2a9b has its CatchHandler @ 009e2c8c */
            (**(code **)(*local_a0 + 0x18))(local_a0,plVar9);
          }
          else {
            plVar9[4] = (long)local_a0;
            local_a0 = (undefined **)0x0;
          }
          piVar13[2] = piVar13[2] + 1;
          if (&local_c0 == local_a0) {
            pcVar7 = *(code **)(*local_a0 + 0x20);
LAB_009e2a10:
            (*pcVar7)();
          }
          else if (local_a0 != (undefined **)0x0) {
            pcVar7 = *(code **)(*local_a0 + 0x28);
            goto LAB_009e2a10;
          }
          lVar12 = lVar12 + 1;
          plVar9 = plVar9 + 6;
        } while (lVar12 < *piVar13);
      }
    }
    else if (0 < *piVar13) {
      lVar12 = 0;
      plVar9 = (long *)(piVar13 + 0x10);
      plVar14 = (long *)((ulong)local_90 | 8);
      puVar1 = PTR_DAT_0199b738 + 0x10;
      do {
        plVar14[2] = local_c8;
        plVar14[1] = lStack_d0;
        *plVar14 = local_d8;
        plVar6 = (long *)plVar9[4];
        plVar9[4] = 0;
        local_90[0] = puVar1;
        local_70 = local_90;
        if (plVar9 == plVar6) {
          pcVar7 = *(code **)(*plVar6 + 0x20);
LAB_009e2968:
          (*pcVar7)();
        }
        else if (plVar6 != (long *)0x0) {
          pcVar7 = *(code **)(*plVar6 + 0x28);
          goto LAB_009e2968;
        }
        if (local_70 == (undefined **)0x0) {
          plVar9[4] = 0;
        }
        else if (local_90 == local_70) {
          plVar9[4] = (long)plVar9;
                    /* try { // try from 009e29a0 to 009e29a7 has its CatchHandler @ 009e2c90 */
          (**(code **)(*local_70 + 0x18))(local_70,plVar9);
        }
        else {
          plVar9[4] = (long)local_70;
          local_70 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (local_90 == local_70) {
          pcVar7 = *(code **)(*local_70 + 0x20);
LAB_009e2910:
          (*pcVar7)();
        }
        else if (local_70 != (undefined **)0x0) {
          pcVar7 = *(code **)(*local_70 + 0x28);
          goto LAB_009e2910;
        }
        lVar12 = lVar12 + 1;
        plVar9 = plVar9 + 6;
      } while (lVar12 < *piVar13);
    }
    FUN_009b4958(piVar13);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009e2c94  FUN_009e2c94  size=768

void FUN_009e2c94(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  int *piVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  int *piVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  lVar5 = param_1[2];
  lVar7 = **(long **)(lVar5 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar5 + 0x20))[1] - lVar7) >> 5)) {
    lVar6 = (long)param_2;
    do {
      puVar1 = (undefined8 *)(lVar7 + lVar6 * 0x20);
      piVar3 = (int *)puVar1[1];
      pdVar8 = (double *)(*param_1 + lVar6 * 0x30);
      for (piVar9 = (int *)*puVar1; piVar9 != piVar3; piVar9 = piVar9 + 4) {
        while( true ) {
          pdVar10 = *(double **)(piVar9 + 2);
          pdVar2 = (double *)(param_1[1] + (long)*piVar9 * 0x10);
          if (*(int *)(lVar5 + 0x30) != 0) break;
          *pdVar8 = *pdVar8 + *pdVar10 * *pdVar2 + pdVar10[1] * pdVar2[1];
          pdVar8[1] = pdVar8[1] + pdVar10[2] * *pdVar2 + pdVar10[3] * pdVar2[1];
          pdVar8[2] = pdVar8[2] + pdVar10[4] * *pdVar2 + pdVar10[5] * pdVar2[1];
          pdVar8[3] = pdVar8[3] + pdVar10[6] * *pdVar2 + pdVar10[7] * pdVar2[1];
          pdVar8[4] = pdVar8[4] + pdVar10[8] * *pdVar2 + pdVar10[9] * pdVar2[1];
          pdVar8[5] = pdVar8[5] + pdVar10[10] * *pdVar2 + pdVar10[0xb] * pdVar2[1];
          piVar9 = piVar9 + 4;
          if (piVar9 == piVar3) goto LAB_009e2e30;
        }
        dVar13 = *pdVar10;
        dVar11 = *pdVar2;
        pdVar4 = pdVar2 + 1;
        dVar12 = pdVar10[6];
        dVar14 = *pdVar4;
        pdVar8[1] = pdVar8[1] + pdVar10[1] * dVar11 + pdVar10[7] * dVar14;
        *pdVar8 = *pdVar8 + dVar13 * dVar11 + dVar12 * dVar14;
        dVar11 = pdVar10[2];
        dVar13 = *pdVar2;
        dVar12 = pdVar10[8];
        dVar14 = *pdVar4;
        pdVar8[3] = pdVar8[3] + pdVar10[3] * dVar13 + pdVar10[9] * dVar14;
        pdVar8[2] = pdVar8[2] + dVar11 * dVar13 + dVar12 * dVar14;
        dVar11 = pdVar10[4];
        dVar13 = *pdVar2;
        dVar12 = pdVar10[10];
        dVar14 = *pdVar4;
        pdVar8[5] = pdVar8[5] + pdVar10[5] * dVar13 + pdVar10[0xb] * dVar14;
        pdVar8[4] = pdVar8[4] + dVar11 * dVar13 + dVar12 * dVar14;
      }
LAB_009e2e30:
      puVar1 = (undefined8 *)(**(long **)(lVar5 + 0x28) + lVar6 * 0x20);
      piVar3 = (int *)puVar1[1];
      for (piVar9 = (int *)*puVar1; piVar9 != piVar3; piVar9 = piVar9 + 4) {
        while (*piVar9 != (int)lVar6) {
          pdVar10 = *(double **)(piVar9 + 2);
          pdVar2 = (double *)(param_1[1] + (long)*piVar9 * 0x10);
          if (*(int *)(lVar5 + 0x30) != 0) {
            *pdVar8 = *pdVar8 + *pdVar10 * *pdVar2 + pdVar10[1] * pdVar2[1];
            pdVar8[1] = pdVar8[1] + pdVar10[2] * *pdVar2 + pdVar10[3] * pdVar2[1];
            pdVar8[2] = pdVar8[2] + pdVar10[4] * *pdVar2 + pdVar10[5] * pdVar2[1];
            pdVar8[3] = pdVar8[3] + pdVar10[6] * *pdVar2 + pdVar10[7] * pdVar2[1];
            pdVar8[4] = pdVar8[4] + pdVar10[8] * *pdVar2 + pdVar10[9] * pdVar2[1];
            pdVar8[5] = pdVar8[5] + pdVar10[10] * *pdVar2 + pdVar10[0xb] * pdVar2[1];
            break;
          }
          dVar13 = *pdVar10;
          dVar11 = *pdVar2;
          pdVar4 = pdVar2 + 1;
          dVar12 = pdVar10[6];
          piVar9 = piVar9 + 4;
          dVar14 = *pdVar4;
          pdVar8[1] = pdVar8[1] + pdVar10[1] * dVar11 + pdVar10[7] * dVar14;
          *pdVar8 = *pdVar8 + dVar13 * dVar11 + dVar12 * dVar14;
          dVar11 = pdVar10[2];
          dVar13 = *pdVar2;
          dVar12 = pdVar10[8];
          dVar14 = *pdVar4;
          pdVar8[3] = pdVar8[3] + pdVar10[3] * dVar13 + pdVar10[9] * dVar14;
          pdVar8[2] = pdVar8[2] + dVar11 * dVar13 + dVar12 * dVar14;
          dVar11 = pdVar10[4];
          dVar13 = *pdVar2;
          dVar12 = pdVar10[10];
          dVar14 = *pdVar4;
          pdVar8[5] = pdVar8[5] + pdVar10[5] * dVar13 + pdVar10[0xb] * dVar14;
          pdVar8[4] = pdVar8[4] + dVar11 * dVar13 + dVar12 * dVar14;
          if (piVar9 == piVar3) goto LAB_009e2cc0;
        }
      }
LAB_009e2cc0:
      lVar6 = lVar6 + param_3;
      lVar7 = **(long **)(lVar5 + 0x20);
    } while (lVar6 < (int)((ulong)((*(long **)(lVar5 + 0x20))[1] - lVar7) >> 5));
  }
  return;
}


// ==== 009e2f94  FUN_009e2f94  size=56

void FUN_009e2f94(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b738 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009e2fcc  FUN_009e2fcc  size=36

void FUN_009e2fcc(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b738 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009e2ff0  FUN_009e2ff0  size=16

void FUN_009e2ff0(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009e2c94(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009e3000  FUN_009e3000  size=72

long FUN_009e3000(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b748) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b748),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e3048  FUN_009e3048  size=12

undefined * FUN_009e3048(void)

{
  return PTR_PTR_0199b750;
}


// ==== 009e3054  FUN_009e3054  size=56

void FUN_009e3054(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b740 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009e308c  FUN_009e308c  size=36

void FUN_009e308c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b740 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009e30b0  FUN_009e30b0  size=424

void FUN_009e30b0(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  double *pdVar2;
  int *piVar3;
  int iVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  double *pdVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  lVar6 = *(long *)(param_1 + 0x18);
  lVar7 = (long)*param_2;
  plVar10 = *(long **)(lVar6 + 0x20);
  lVar8 = *plVar10;
  if (*param_2 < (int)((ulong)(plVar10[1] - lVar8) >> 5)) {
    iVar4 = *param_3;
    do {
      plVar1 = (long *)(lVar8 + lVar7 * 0x20);
      piVar9 = (int *)*plVar1;
      piVar3 = (int *)plVar1[1];
      if (piVar9 != piVar3) {
        pdVar11 = (double *)(*(long *)(param_1 + 8) + lVar7 * 0x30);
        do {
          while( true ) {
            pdVar12 = *(double **)(piVar9 + 2);
            pdVar2 = (double *)(*(long *)(param_1 + 0x10) + (long)*piVar9 * 0x10);
            if (*(int *)(lVar6 + 0x30) != 0) break;
            *pdVar11 = *pdVar11 + *pdVar12 * *pdVar2 + pdVar12[1] * pdVar2[1];
            pdVar11[1] = pdVar11[1] + pdVar12[2] * *pdVar2 + pdVar12[3] * pdVar2[1];
            pdVar11[2] = pdVar11[2] + pdVar12[4] * *pdVar2 + pdVar12[5] * pdVar2[1];
            pdVar11[3] = pdVar11[3] + pdVar12[6] * *pdVar2 + pdVar12[7] * pdVar2[1];
            pdVar11[4] = pdVar11[4] + pdVar12[8] * *pdVar2 + pdVar12[9] * pdVar2[1];
            pdVar11[5] = pdVar11[5] + pdVar12[10] * *pdVar2 + pdVar12[0xb] * pdVar2[1];
            piVar9 = piVar9 + 4;
            if (piVar9 == piVar3) goto LAB_009e30dc;
          }
          dVar15 = *pdVar12;
          dVar13 = *pdVar2;
          pdVar5 = pdVar2 + 1;
          dVar14 = pdVar12[6];
          dVar16 = *pdVar5;
          pdVar11[1] = pdVar11[1] + pdVar12[1] * dVar13 + pdVar12[7] * dVar16;
          *pdVar11 = *pdVar11 + dVar15 * dVar13 + dVar14 * dVar16;
          dVar13 = pdVar12[2];
          dVar15 = *pdVar2;
          dVar14 = pdVar12[8];
          dVar16 = *pdVar5;
          pdVar11[3] = pdVar11[3] + pdVar12[3] * dVar15 + pdVar12[9] * dVar16;
          pdVar11[2] = pdVar11[2] + dVar13 * dVar15 + dVar14 * dVar16;
          dVar13 = pdVar12[4];
          dVar15 = *pdVar2;
          dVar14 = pdVar12[10];
          dVar16 = *pdVar5;
          pdVar11[5] = pdVar11[5] + pdVar12[5] * dVar15 + pdVar12[0xb] * dVar16;
          pdVar11[4] = pdVar11[4] + dVar13 * dVar15 + dVar14 * dVar16;
          piVar9 = piVar9 + 4;
        } while (piVar9 != piVar3);
LAB_009e30dc:
        plVar10 = *(long **)(lVar6 + 0x20);
      }
      lVar8 = *plVar10;
      lVar7 = lVar7 + iVar4;
    } while (lVar7 < (int)((ulong)(plVar10[1] - lVar8) >> 5));
  }
  return;
}


// ==== 009e3258  FUN_009e3258  size=72

long FUN_009e3258(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b758) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b758),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e32a0  FUN_009e32a0  size=12

undefined * FUN_009e32a0(void)

{
  return PTR_PTR_0199b760;
}


// ==== 009e32ac  FUN_009e32ac  size=484

void FUN_009e32ac(long param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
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
  double dVar18;
  double dVar19;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  
  dVar2 = DAT_004188a8;
  lVar4 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar4) {
    uVar5 = 0;
    lVar6 = 4;
    do {
      pcVar7 = *(char **)(lVar4 + uVar5 * 8);
      if (*pcVar7 == '\0') {
        pdVar1 = (double *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0xa4) + *(int *)(*(long *)(param_1 + 0x28) + lVar6) * 6)
                 * 8);
        dVar11 = pdVar1[1];
        dVar8 = *pdVar1;
        dVar13 = pdVar1[3];
        dVar17 = pdVar1[2];
        dVar10 = pdVar1[5];
        dVar14 = pdVar1[4];
        dVar9 = dVar13 * dVar13 + dVar14 * dVar14 + dVar10 * dVar10;
        if (dVar2 <= dVar9) {
          local_a0 = dVar17;
          dStack_98 = dVar13;
          dStack_90 = dVar14;
          dStack_88 = dVar10;
          sincos(SQRT(dVar9) * 0.5,&dStack_a8,&local_b0);
          dVar12 = dStack_a8 / SQRT(dVar9);
          dVar9 = local_b0;
        }
        else {
          dVar12 = dVar9 * -0.020833333333333332 + 0.5 + dVar9 * dVar9 * 0.00026041666666666666;
          dVar9 = dVar9 * -0.125 + 1.0 + dVar9 * dVar9 * 0.0026041666666666665;
        }
        dVar13 = dVar12 * dVar13;
        dVar14 = dVar12 * dVar14;
        dVar15 = *(double *)(pcVar7 + 0x10);
        dVar16 = *(double *)(pcVar7 + 0x18);
        dVar19 = *(double *)(pcVar7 + 0x20);
        dVar18 = *(double *)(pcVar7 + 0x28);
        dVar10 = dVar10 * dVar12;
        *(double *)(pcVar7 + 0x38) = dVar11 + *(double *)(pcVar7 + 0x38);
        *(double *)(pcVar7 + 0x30) = dVar8 + *(double *)(pcVar7 + 0x30);
        *(double *)(pcVar7 + 0x40) = dVar17 + *(double *)(pcVar7 + 0x40);
        dVar17 = ((dVar9 * dVar18 - dVar13 * dVar15) - dVar16 * dVar14) - dVar19 * dVar10;
        dVar8 = (dVar9 * dVar19 + dVar18 * dVar10 + dVar16 * dVar13) - dVar15 * dVar14;
        dVar11 = (dVar9 * dVar15 + dVar18 * dVar13 + dVar19 * dVar14) - dVar16 * dVar10;
        dVar9 = (dVar9 * dVar16 + dVar18 * dVar14 + dVar15 * dVar10) - dVar19 * dVar13;
        dVar10 = SQRT(dVar8 * dVar8 + dVar11 * dVar11 + dVar17 * dVar17 + dVar9 * dVar9);
        *(double *)(pcVar7 + 0x18) = dVar9 / dVar10;
        *(double *)(pcVar7 + 0x10) = dVar11 / dVar10;
        *(double *)(pcVar7 + 0x28) = dVar17 / dVar10;
        *(double *)(pcVar7 + 0x20) = dVar8 / dVar10;
        lVar4 = *(long *)(param_1 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x50;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  return;
}


// ==== 009e3490  FUN_009e3490  size=692

undefined1  [16] FUN_009e3490(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  double *pdVar10;
  int *piVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double local_160 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar15 = DAT_00417eb0;
  pdVar10 = local_160;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  piVar11 = *(int **)(param_1 + 0x48);
  if (piVar11 == (int *)0x0) {
    puVar12 = *(undefined8 **)(param_1 + 8);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if (puVar12 != puVar2) {
      dVar19 = 0.0;
      do {
        while( true ) {
          FUN_009be238(local_160,*puVar12);
          puVar12[2] = local_160[0];
          if (puVar12[1] == 0) break;
          FUN_009c257c();
          plVar7 = puVar12 + 1;
          dVar18 = (double)puVar12[2] / *(double *)(*plVar7 + 0x28);
          dVar17 = dVar15;
          if (dVar18 < dVar4) {
            dVar17 = dVar18 / dVar5 + 1.0;
            dVar17 = (1.0 - dVar17 * dVar17 * dVar17) * dVar6;
          }
          puVar12 = puVar12 + 0x14;
          dVar19 = dVar19 + *(double *)(*plVar7 + 0x28) * dVar17;
          if (puVar2 == puVar12) goto LAB_009e36f4;
        }
        puVar12 = puVar12 + 0x14;
        dVar19 = dVar19 + local_160[0] * 0.5;
      } while (puVar2 != puVar12);
      goto LAB_009e36f4;
    }
  }
  else if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    if (0 < *piVar11) {
      lVar13 = 0;
      lVar14 = 0x60;
      puVar1 = PTR_DAT_0199b768 + 0x10;
      do {
        puVar12 = (undefined8 *)((long)piVar11 + lVar14);
        plVar7 = (long *)*puVar12;
        *puVar12 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar12 + -4 == plVar7) {
          pcVar8 = *(code **)(*plVar7 + 0x20);
LAB_009e356c:
          puStack_d8 = (undefined1 *)local_160;
          (*pcVar8)();
        }
        else {
          puStack_d8 = (undefined1 *)local_160;
          if (plVar7 != (long *)0x0) {
            pcVar8 = *(code **)(*plVar7 + 0x28);
            goto LAB_009e356c;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar12 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar11 + lVar14) = puVar12 + -4;
                    /* try { // try from 009e35a8 to 009e35ab has its CatchHandler @ 009e3744 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar11 + lVar14) + -4);
        }
        else {
          *puVar12 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar11[2] = piVar11[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar8 = *(code **)(*local_c0 + 0x20);
LAB_009e3514:
          (*pcVar8)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar8 = *(code **)(*local_c0 + 0x28);
          goto LAB_009e3514;
        }
        piVar11 = *(int **)(param_1 + 0x48);
        lVar13 = lVar13 + 1;
        lVar14 = lVar14 + 0x30;
      } while (lVar13 < *piVar11);
    }
    FUN_009b4958(piVar11);
    lVar14 = *(long *)(param_1 + 0x10);
    for (lVar13 = *(long *)(param_1 + 8); lVar13 != lVar14; lVar13 = lVar13 + 0xa0) {
      if (*(long *)(lVar13 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar13 + 0x10));
      }
    }
    dVar19 = 0.0;
    uVar9 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar9 = uVar9 - 1;
        dVar19 = dVar19 + *pdVar10;
        pdVar10 = pdVar10 + 1;
      } while (uVar9 != 0);
    }
    goto LAB_009e36f4;
  }
  dVar19 = 0.0;
LAB_009e36f4:
  dVar15 = (double)FUN_009e3748(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar16._0_8_ = dVar19 + dVar15;
  auVar16._8_8_ = 0;
  return auVar16;
}


// ==== 009e3748  FUN_009e3748  size=708

undefined1  [16] FUN_009e3748(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  double *pdVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double local_160 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar4 = DAT_00417eb0;
  pdVar11 = local_160;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  piVar12 = *(int **)(param_1 + 0x48);
  if (piVar12 == (int *)0x0) {
    puVar13 = *(undefined8 **)(param_1 + 8);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if (puVar13 == puVar2) {
      dVar19 = 0.0;
      if (*(long *)(lVar3 + 0x28) != local_a8) goto LAB_009e3a08;
      goto LAB_009e39bc;
    }
    dVar19 = 0.0;
    do {
      while( true ) {
        FUN_009c2658(local_160,*puVar13);
        puVar13[2] = local_160[0];
        if (puVar13[1] == 0) break;
        FUN_009c257c();
        plVar8 = puVar13 + 1;
        dVar18 = (double)puVar13[2] / *(double *)(*plVar8 + 0x28);
        dVar17 = dVar4;
        if (dVar18 < dVar5) {
          dVar17 = dVar18 / dVar6 + 1.0;
          dVar17 = (1.0 - dVar17 * dVar17 * dVar17) * dVar7;
        }
        puVar13 = puVar13 + 0x1d;
        dVar19 = dVar19 + *(double *)(*plVar8 + 0x28) * dVar17;
        if (puVar2 == puVar13) goto LAB_009e39ac;
      }
      puVar13 = puVar13 + 0x1d;
      dVar19 = dVar19 + local_160[0] * 0.5;
    } while (puVar2 != puVar13);
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    dVar19 = 0.0;
  }
  else {
    if (0 < *piVar12) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b770 + 0x10;
      do {
        puVar13 = (undefined8 *)((long)piVar12 + lVar15);
        plVar8 = (long *)*puVar13;
        *puVar13 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar13 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_009e3824:
          puStack_d8 = (undefined1 *)local_160;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)local_160;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_009e3824;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar13 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar12 + lVar15) = puVar13 + -4;
                    /* try { // try from 009e3860 to 009e3863 has its CatchHandler @ 009e3a0c */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar12 + lVar15) + -4);
        }
        else {
          *puVar13 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_009e37cc:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_009e37cc;
        }
        piVar12 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar12);
    }
    FUN_009b4958(piVar12);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0xe8) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar19 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar10 = uVar10 - 1;
        dVar19 = dVar19 + *pdVar11;
        pdVar11 = pdVar11 + 1;
      } while (uVar10 != 0);
    }
  }
LAB_009e39ac:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
LAB_009e3a08:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_009e39bc:
  auVar16._0_8_ = dVar19 + 0.0;
  auVar16._8_8_ = 0;
  return auVar16;
}


// ==== 009e3a10  FUN_009e3a10  size=48

void FUN_009e3a10(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b768 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009e3a40  FUN_009e3a40  size=28

void FUN_009e3a40(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b768 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009e3a5c  FUN_009e3a5c  size=328

void FUN_009e3a5c(long param_1,int *param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_88;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar10 = *(long *)(param_1 + 0x10);
  uVar11 = (ulong)*param_2;
  lVar7 = *(long *)(lVar10 + 8);
  dVar16 = 0.0;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar7 >> 5) * -0x3333333333333333;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    iVar2 = *param_3;
    lVar12 = uVar11 * 0xa0;
    dVar16 = 0.0;
    uVar8 = uVar11;
    do {
      puVar1 = (undefined8 *)(lVar7 + lVar12);
      FUN_009be238(&local_88,*puVar1);
      puVar1[2] = local_88;
      if (puVar1[1] == 0) {
        dVar13 = local_88 * 0.5;
      }
      else {
        dVar13 = *(double *)(puVar1[1] + 0x28);
        dVar15 = local_88 / dVar13;
        dVar14 = dVar3;
        if (dVar15 < dVar4) {
          dVar14 = dVar15 / dVar5 + 1.0;
          dVar14 = (1.0 - dVar14 * dVar14 * dVar14) * dVar6;
        }
        dVar13 = dVar13 * dVar14;
      }
      lVar7 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)iVar2;
      dVar16 = dVar16 + dVar13;
      lVar12 = lVar12 + (long)iVar2 * 0xa0;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar7 >> 5) * -0x3333333333333333;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar11 * 8) = dVar16;
  return;
}


// ==== 009e3ba4  FUN_009e3ba4  size=72

long FUN_009e3ba4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b778) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b778),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e3bec  FUN_009e3bec  size=12

undefined * FUN_009e3bec(void)

{
  return PTR_PTR_0199b780;
}


// ==== 009e3bf8  FUN_009e3bf8  size=48

void FUN_009e3bf8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b770 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009e3c28  FUN_009e3c28  size=28

void FUN_009e3c28(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b770 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009e3c44  FUN_009e3c44  size=332

void FUN_009e3c44(long param_1,int *param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_88;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar10 = *(long *)(param_1 + 0x10);
  uVar11 = (ulong)*param_2;
  lVar7 = *(long *)(lVar10 + 8);
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
  dVar16 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    iVar2 = *param_3;
    dVar16 = 0.0;
    lVar12 = uVar11 * 0xe8;
    uVar8 = uVar11;
    do {
      puVar1 = (undefined8 *)(lVar7 + lVar12);
      FUN_009c2658(&local_88,*puVar1);
      puVar1[2] = local_88;
      if (puVar1[1] == 0) {
        dVar13 = local_88 * 0.5;
      }
      else {
        dVar13 = *(double *)(puVar1[1] + 0x28);
        dVar15 = local_88 / dVar13;
        dVar14 = dVar3;
        if (dVar15 < dVar4) {
          dVar14 = dVar15 / dVar5 + 1.0;
          dVar14 = (1.0 - dVar14 * dVar14 * dVar14) * dVar6;
        }
        dVar13 = dVar13 * dVar14;
      }
      lVar7 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)iVar2;
      dVar16 = dVar16 + dVar13;
      lVar12 = lVar12 + (long)iVar2 * 0xe8;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar11 * 8) = dVar16;
  return;
}


// ==== 009e3d90  FUN_009e3d90  size=72

long FUN_009e3d90(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b788) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b788),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e3dd8  FUN_009e3dd8  size=12

undefined * FUN_009e3dd8(void)

{
  return PTR_PTR_0199b790;
}


// ==== 009e3de4  FUN_009e3de4  size=32

void FUN_009e3de4(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_0193bee0;
  return;
}


// ==== 009e3e04  FUN_009e3e04  size=16

void FUN_009e3e04(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0193bee0;
  return;
}


// ==== 009e3e14  FUN_009e3e14  size=72

long FUN_009e3e14(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN10perception6mapper11PGOptimizer7AdvanceEfbE4$_14") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN10perception6mapper11PGOptimizer7AdvanceEfbE4$_14"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e3e5c  FUN_009e3e5c  size=12

undefined ** FUN_009e3e5c(void)

{
  return &PTR_PTR_0193bf40;
}


// ==== 009e3e68  FUN_009e3e68  size=44

void FUN_009e3e68(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193bf60;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 009e3e94  FUN_009e3e94  size=24

void FUN_009e3e94(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193bf60;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 009e3eac  FUN_009e3eac  size=92

bool FUN_009e3eac(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_018f5418();
  return *(float *)(param_1 + 0x10) * 1e+06 < (float)((lVar1 - *(long *)(param_1 + 8)) / 1000);
}


// ==== 009e3f08  FUN_009e3f08  size=72

long FUN_009e3f08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN10perception6mapper11PGOptimizer7AdvanceEfbE4$_15") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN10perception6mapper11PGOptimizer7AdvanceEfbE4$_15"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e3f50  FUN_009e3f50  size=12

undefined * FUN_009e3f50(void)

{
  return &DAT_0193bfc0;
}


// ==== 009e3f5c  FUN_009e3f5c  size=368

void FUN_009e3f5c(long *param_1,long *param_2)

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
                    /* try { // try from 009e4048 to 009e404f has its CatchHandler @ 009e40cc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 009e4070 to 009e4077 has its CatchHandler @ 009e40cc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 009e4098 to 009e40a3 has its CatchHandler @ 009e40cc */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 009e3fcc to 009e3fd3 has its CatchHandler @ 009e40d0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_009e3fb4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_009e3fb4;
    }
                    /* try { // try from 009e3ff8 to 009e4003 has its CatchHandler @ 009e40d0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_009e3fb4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009e40d4  FUN_009e40d4  size=72

void FUN_009e40d4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 local_20 [16];
  
  FUN_0099fbb0(local_20,param_3,param_2);
  fVar2 = (float)local_20._0_8_;
  fVar6 = fVar2 * fVar2;
  fVar3 = SUB84(local_20._0_8_,4);
  fVar7 = fVar3 * fVar3;
  fVar4 = (float)local_20._8_8_;
  fVar5 = SUB84(local_20._8_8_,4);
  auVar8._4_4_ = fVar7;
  auVar8._0_4_ = fVar6;
  auVar8._8_4_ = fVar4 * fVar4;
  auVar8._12_4_ = fVar5 * fVar5;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar6;
  auVar1._8_4_ = fVar4 * fVar4;
  auVar1._12_4_ = fVar5 * fVar5;
  auVar8 = NEON_ext(auVar8,auVar1,8,1);
  fVar6 = SQRT(fVar6 + fVar7 + auVar8._0_4_ + auVar8._4_4_);
  param_1[1] = CONCAT44(fVar5 / fVar6,fVar4 / fVar6);
  *param_1 = CONCAT44(fVar3 / fVar6,fVar2 / fVar6);
  return;
}


// ==== 009e411c  FUN_009e411c  size=144

void FUN_009e411c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 local_28;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0,param_3);
  local_28 = *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0 + 0x84);
  FUN_00b8858c(param_1,&local_28,param_2);
  iVar1 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_28);
  FUN_00cbbcd4(param_1,*(long *)(param_1 + 0x290) + (long)iVar1 * 0x150 + 0xa4,param_3);
  return;
}


// ==== 009e41ac  FUN_009e41ac  size=1000

undefined4 FUN_009e41ac(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined4 uVar11;
  void *pvVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 local_b8;
  undefined1 local_b0 [16];
  undefined8 local_a0;
  int local_98 [2];
  void *local_90;
  ulong uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  plVar9 = (long *)(param_1 + 0x5f0);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(plVar9);
  uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x84);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(plVar9,param_3);
  uVar15 = *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x84);
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0x3f800000;
                    /* try { // try from 009e4230 to 009e423b has its CatchHandler @ 009e4598 */
  iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(plVar9,param_2);
  puVar3 = PTR_DAT_0199ad30;
  puVar2 = PTR_DAT_0199ad28;
  piVar13 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ad28), iVar4 != 0)) {
    *(undefined4 *)puVar3 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  iVar4 = *piVar13;
  if (iVar4 != *(int *)puVar3) {
    do {
                    /* try { // try from 009e4288 to 009e4293 has its CatchHandler @ 009e45b4 */
      local_98[0] = iVar4;
      iVar4 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))((long *)(param_1 + 0x6f0),local_98);
      local_a0 = *(undefined8 *)(*(long *)(param_1 + 0x790) + (long)iVar4 * 0x40 + 0x34);
      local_b0._0_8_ = 0;
      local_b0._8_8_ = 0;
      if ((int)local_a0 == -1) {
                    /* try { // try from 009e42e4 to 009e42ef has its CatchHandler @ 009e45a8 */
        local_b8 = uVar16;
        local_b0 = FUN_00cb7fb8(param_1,&local_b8);
      }
      else {
                    /* try { // try from 009e42c0 to 009e42cb has its CatchHandler @ 009e45ac */
        iVar4 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))
                          ((long *)(param_1 + 0x3f0),&local_a0);
        local_b0 = *(undefined1 (*) [16])(*(long *)(param_1 + 0x460) + (long)iVar4 * 0x120);
      }
                    /* try { // try from 009e42f4 to 009e4303 has its CatchHandler @ 009e45b0 */
      FUN_009a8e5c(&local_90,local_b0,local_b0);
      piVar13 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar13 * 4);
      iVar4 = *piVar13;
    } while (iVar4 != *(int *)puVar3);
  }
                    /* try { // try from 009e4328 to 009e4333 has its CatchHandler @ 009e4594 */
  iVar4 = (**(code **)(*plVar9 + 0x38))(plVar9,param_3);
  piVar13 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x90);
  if ((*puVar2 & 1) == 0) {
    iVar4 = FUN_0192134c(PTR_DAT_0199ad28);
    if (iVar4 != 0) {
      *(undefined4 *)puVar3 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199ad28);
    }
  }
  iVar4 = *piVar13;
  if (iVar4 != *(int *)puVar3) {
    do {
      local_b8 = CONCAT44(local_b8._4_4_,iVar4);
                    /* try { // try from 009e43e4 to 009e43ef has its CatchHandler @ 009e45a4 */
      iVar4 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))((long *)(param_1 + 0x6f0),&local_b8);
      local_b0._0_8_ = *(undefined8 *)(*(long *)(param_1 + 0x790) + (long)iVar4 * 0x40 + 0x34);
      if ((int)local_b0._0_8_ == -1) {
                    /* try { // try from 009e443c to 009e4447 has its CatchHandler @ 009e459c */
        local_a0 = uVar15;
        auVar17 = FUN_00cb7fb8(param_1,&local_a0);
      }
      else {
                    /* try { // try from 009e4418 to 009e4423 has its CatchHandler @ 009e45a0 */
        iVar4 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))((long *)(param_1 + 0x3f0),local_b0)
        ;
        auVar17 = *(undefined1 (*) [16])(*(long *)(param_1 + 0x460) + (long)iVar4 * 0x120);
      }
      uVar6 = auVar17._8_8_;
      uVar5 = auVar17._0_8_;
      if (uStack_88 != 0) {
        uVar16 = CONCAT17(POPCOUNT((char)(uStack_88 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uStack_88 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uStack_88 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uStack_88 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uStack_88 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uStack_88 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uStack_88 >> 8)),POPCOUNT((char)uStack_88))))))));
        uVar14 = NEON_uaddlv(uVar16,1);
        uVar10 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar14) & 0xffffffff;
        uVar7 = uVar5 ^ uVar6;
        if (uVar10 < 2) {
          uVar8 = uStack_88 - 1 & uVar7;
        }
        else {
          uVar8 = uVar7;
          if (uStack_88 <= uVar7) {
            uVar8 = 0;
            if (uStack_88 != 0) {
              uVar8 = uVar7 / uStack_88;
            }
            uVar8 = uVar7 - uVar8 * uStack_88;
          }
        }
        plVar9 = *(long **)((long)local_90 + uVar8 * 8);
        if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
          if (uVar10 < 2) {
            do {
              if (uVar7 == plVar9[1]) {
                if ((plVar9[2] == uVar5) && (plVar9[3] == uVar6)) goto LAB_009e4534;
              }
              else if ((plVar9[1] & uStack_88 - 1) != uVar8) break;
              plVar9 = (long *)*plVar9;
            } while (plVar9 != (long *)0x0);
          }
          else {
            do {
              uVar10 = plVar9[1];
              if (uVar7 == uVar10) {
                if ((plVar9[2] == uVar5) && (plVar9[3] == uVar6)) goto LAB_009e4534;
              }
              else {
                if (uStack_88 <= uVar10) {
                  uVar1 = 0;
                  if (uStack_88 != 0) {
                    uVar1 = uVar10 / uStack_88;
                  }
                  uVar10 = uVar10 - uVar1 * uStack_88;
                }
                if (uVar10 != uVar8) break;
              }
              plVar9 = (long *)*plVar9;
            } while (plVar9 != (long *)0x0);
          }
        }
      }
      piVar13 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar13 * 4);
      iVar4 = *piVar13;
    } while (iVar4 != *(int *)puVar3);
  }
  uVar11 = 0;
  __ptr = local_90;
  __ptr_00 = local_80;
joined_r0x009e453c:
  while (__ptr_00 != (undefined8 *)0x0) {
    pvVar12 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = (undefined8 *)pvVar12;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return uVar11;
LAB_009e4534:
  uVar11 = 1;
  __ptr = local_90;
  __ptr_00 = local_80;
  goto joined_r0x009e453c;
}


// ==== 009e45e8  FUN_009e45e8  size=388

undefined4 FUN_009e45e8(long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 local_138;
  undefined4 local_12c;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  void *local_e0;
  void *pvStack_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  void *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  void *pvStack_a8;
  undefined8 local_a0;
  void *pvStack_98;
  void *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  pvStack_98 = (void *)0x0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_b0 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  local_100 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_12c = 0;
  local_138 = *param_2;
  local_80 = param_1;
  local_78 = param_4;
  uStack_74 = param_3;
                    /* try { // try from 009e4654 to 009e465b has its CatchHandler @ 009e47a0 */
  local_50 = (long *)FUN_0068b3fc(0x50);
  local_50[2] = (long)&uStack_74;
  local_50[3] = (long)&local_128;
  local_50[4] = (long)&local_80;
  local_50[5] = (long)&local_78;
  *local_50 = (long)&PTR_FUN_0193c028;
  local_50[1] = param_1;
  local_50[6] = (long)&local_e0;
  local_50[7] = (long)&local_f8;
  local_50[8] = (long)&local_110;
  local_50[9] = (long)&local_12c;
                    /* try { // try from 009e4694 to 009e46a7 has its CatchHandler @ 009e476c */
  FUN_00cbf7fc(param_1,&local_138,alStack_70);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_009e46d0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_009e46d0:
  uVar2 = local_12c;
  FUN_006c3928(&local_128,local_120);
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (pvStack_98 != (void *)0x0) {
    local_90 = pvStack_98;
    free(pvStack_98);
  }
  if (local_b0 != (void *)0x0) {
    pvStack_a8 = local_b0;
    free(local_b0);
  }
  if (pvStack_c8 != (void *)0x0) {
    local_c0 = pvStack_c8;
    free(pvStack_c8);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009e4848  FUN_009e4848  size=84

long FUN_009e4848(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_1;
  lVar1 = *(long *)(lVar2 + 0xc0);
  if (lVar1 == *(long *)(lVar2 + 200)) {
    return *(long *)(lVar2 + 0xa8) + (long)(int)param_1[1] * 8;
  }
  if (*(long *)(lVar2 + 0x108) != 0) {
    return lVar1 + (*(ulong *)(*(long *)(lVar2 + 0xf0) +
                              ((ulong)(long)(int)param_1[1] >> 3 & 0x1ffffffffffffff8)) >>
                    ((long)(int)param_1[1] & 0x3fU) & 1) * 8;
  }
  return lVar1;
}


// ==== 009e489c  FUN_009e489c  size=76

void FUN_009e489c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x50);
  *puVar1 = &PTR_FUN_0193c028;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar3;
  puVar1[9] = uVar2;
  puVar1[8] = uVar5;
  puVar1[7] = uVar4;
  puVar1[6] = uVar7;
  puVar1[5] = uVar6;
  return;
}


// ==== 009e48e8  FUN_009e48e8  size=56

void FUN_009e48e8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_0193c028;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  param_2[9] = *(undefined8 *)(param_1 + 0x48);
  param_2[8] = uVar2;
  param_2[7] = uVar1;
  param_2[6] = uVar4;
  param_2[5] = uVar3;
  param_2[4] = uVar6;
  param_2[3] = uVar5;
  return;
}


// ==== 009e4920  FUN_009e4920  size=2004

void FUN_009e4920(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined *puVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  uint *puVar19;
  long *plVar20;
  undefined8 *puVar21;
  long lVar22;
  long *plVar23;
  uint *puVar24;
  long lVar25;
  uint *puVar26;
  int iVar27;
  ushort *puVar28;
  uint *puVar29;
  ulong uVar30;
  long *plVar31;
  undefined8 local_70;
  code *pcStack_68;
  
  lVar18 = *(long *)(param_1 + 8);
  iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x30))(lVar18 + 0x5f0);
  if (**(int **)(param_1 + 0x10) < *(int *)(*(long *)(lVar18 + 0x668) + (long)iVar8 * 0xb0 + 0x98))
  {
    puVar21 = *(undefined8 **)(param_1 + 0x18);
    puVar11 = puVar21 + 1;
    FUN_006c3928(puVar21,*puVar11);
    *puVar21 = puVar11;
    puVar21[2] = 0;
    *puVar11 = 0;
    lVar18 = *(long *)(param_1 + 8);
    iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x30))(lVar18 + 0x5f0,param_2);
    puVar5 = PTR_DAT_0199b7a0;
    puVar26 = (uint *)(*(long *)(lVar18 + 0x668) + (long)iVar8 * 0xb0 + 0x8c);
    if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199b798), iVar8 != 0)) {
      *(uint *)puVar5 = *(uint *)puVar5 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199b798);
    }
    uVar3 = *puVar26;
    uVar17 = *(uint *)puVar5 ^ uVar3;
    puVar24 = (uint *)PTR_DAT_0199b2c0;
    while (PTR_DAT_0199b2c0 = (undefined *)puVar24, (uVar17 & 0x7fffffff) != 0) {
      local_70._4_4_ = (undefined4)(local_70 >> 0x20);
      local_70 = CONCAT44(local_70._4_4_,uVar3) & 0xffffffff7fffffff;
      lVar22 = *(long *)(param_1 + 8);
      iVar8 = (**(code **)(*(long *)(lVar22 + 0xc0) + 0x30))((long *)(lVar22 + 0xc0),&local_70);
      if (*(long *)(lVar22 + 0x180) == *(long *)(lVar22 + 0x188)) {
        puVar28 = (ushort *)(*(long *)(lVar22 + 0x168) + (long)iVar8 * 8);
        plVar23 = *(long **)(param_1 + 0x18);
        plVar31 = plVar23 + 1;
        plVar12 = (long *)*plVar31;
        if (plVar12 != (long *)0x0) goto LAB_009e4a8c;
LAB_009e4b24:
        puVar21 = (undefined8 *)*plVar31;
        plVar20 = plVar31;
joined_r0x009e4b04:
        if (puVar21 == (undefined8 *)0x0) {
          puVar21 = (undefined8 *)FUN_0068b3fc(0x40);
          uVar4 = *puVar28;
          puVar21[6] = 0;
          puVar21[7] = 0;
          puVar21[5] = 0;
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar21[2] = plVar31;
          *(ushort *)(puVar21 + 4) = uVar4;
          *plVar20 = (long)puVar21;
          puVar11 = puVar21;
          if (*(long *)*plVar23 != 0) {
            *plVar23 = *(long *)*plVar23;
            puVar11 = (undefined8 *)*plVar20;
          }
          FUN_0068b434(plVar23[1],puVar11);
          plVar23[2] = plVar23[2] + 1;
        }
        lVar22 = *(long *)(param_1 + 8);
        iVar8 = (**(code **)(*(long *)(lVar22 + 0x5f0) + 0x30))(lVar22 + 0x5f0,param_2);
        puVar24 = (uint *)puVar21[5];
        iVar8 = *(int *)(*(long *)(lVar22 + 0x668) + (long)iVar8 * 0xb0 + 0x98);
        if ((ulong)(puVar21[7] - (long)puVar24 >> 2) < (ulong)(long)iVar8) {
          if (iVar8 < 0) goto LAB_009e50b4;
          puVar19 = (uint *)puVar21[6];
          lVar25 = (long)iVar8 * 4;
          lVar22 = FUN_0068b3fc(lVar25);
          puVar29 = (uint *)(lVar22 + ((long)puVar19 - (long)puVar24));
          puVar14 = puVar29;
          if ((long)puVar19 - (long)puVar24 != 0) {
            do {
              puVar19 = puVar19 + -1;
              puVar14 = puVar14 + -1;
              *puVar14 = *puVar14 & 0x80000000 | *puVar19 & 0x7fffffff;
              *puVar19 = *puVar19 | 0x7fffffff;
            } while (puVar24 != puVar19);
            puVar24 = (uint *)puVar21[5];
          }
          puVar21[5] = puVar14;
          puVar21[6] = puVar29;
          puVar21[7] = lVar22 + lVar25;
          if (puVar24 != (uint *)0x0) {
            free(puVar24);
          }
        }
      }
      else {
        uVar15 = *(ulong *)(lVar22 + 0x1c8);
        if (uVar15 != 0) {
          uVar15 = *(ulong *)(*(long *)(lVar22 + 0x1b0) +
                             ((ulong)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                   ((long)iVar8 & 0x3fU) & 1;
        }
        puVar28 = (ushort *)(*(long *)(lVar22 + 0x180) + uVar15 * 8);
        plVar23 = *(long **)(param_1 + 0x18);
        plVar31 = plVar23 + 1;
        plVar12 = (long *)*plVar31;
        if (plVar12 == (long *)0x0) goto LAB_009e4b24;
LAB_009e4a8c:
        uVar4 = *puVar28;
        plVar20 = plVar31;
        plVar16 = plVar12;
        do {
          if (*(ushort *)(plVar16 + 4) >= uVar4) {
            plVar20 = plVar16;
          }
          plVar16 = (long *)plVar16[*(ushort *)(plVar16 + 4) < uVar4];
        } while (plVar16 != (long *)0x0);
        if ((plVar20 == plVar31) || (uVar4 < *(ushort *)(plVar20 + 4))) {
          plVar20 = plVar23 + 1;
          do {
            while (plVar31 = plVar12, uVar4 < *(ushort *)(plVar31 + 4)) {
              plVar12 = (long *)*plVar31;
              plVar20 = plVar31;
              if ((long *)*plVar31 == (long *)0x0) {
                puVar21 = (undefined8 *)*plVar31;
                goto joined_r0x009e4b04;
              }
            }
            if (uVar4 <= *(ushort *)(plVar31 + 4)) break;
            plVar20 = plVar31 + 1;
            plVar12 = (long *)*plVar20;
          } while ((long *)*plVar20 != (long *)0x0);
          puVar21 = (undefined8 *)*plVar20;
          goto joined_r0x009e4b04;
        }
      }
      plVar20 = *(long **)(param_1 + 0x18);
      plVar23 = plVar20 + 1;
      plVar12 = (long *)*plVar23;
      plVar31 = plVar23;
      if (plVar12 != (long *)0x0) {
        plVar23 = plVar20 + 1;
        do {
          while (plVar16 = plVar12, plVar31 = plVar16, *puVar28 < *(ushort *)(plVar16 + 4)) {
            plVar23 = plVar16;
            plVar12 = (long *)*plVar16;
            if ((long *)*plVar16 == (long *)0x0) {
              puVar21 = (undefined8 *)*plVar16;
              goto joined_r0x009e4c98;
            }
          }
          if (*puVar28 <= *(ushort *)(plVar16 + 4)) break;
          plVar23 = plVar16 + 1;
          plVar12 = (long *)*plVar23;
        } while ((long *)*plVar23 != (long *)0x0);
      }
      puVar21 = (undefined8 *)*plVar23;
      plVar16 = plVar23;
joined_r0x009e4c98:
      if (puVar21 == (undefined8 *)0x0) {
        puVar21 = (undefined8 *)FUN_0068b3fc(0x40);
        uVar4 = *puVar28;
        puVar21[6] = 0;
        puVar21[7] = 0;
        puVar21[5] = 0;
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = plVar31;
        *(ushort *)(puVar21 + 4) = uVar4;
        *plVar16 = (long)puVar21;
        puVar11 = puVar21;
        if (*(long *)*plVar20 != 0) {
          *plVar20 = *(long *)*plVar20;
          puVar11 = (undefined8 *)*plVar16;
        }
        FUN_0068b434(plVar20[1],puVar11);
        plVar20[2] = plVar20[2] + 1;
        puVar24 = (uint *)puVar21[6];
        if (puVar24 == (uint *)puVar21[7]) goto LAB_009e4d1c;
LAB_009e49f0:
        *puVar24 = *puVar24 & 0x80000000 | (uint)local_70 & 0x7fffffff;
        puVar21[6] = puVar24 + 1;
      }
      else {
        puVar24 = (uint *)puVar21[6];
        if (puVar24 != (uint *)puVar21[7]) goto LAB_009e49f0;
LAB_009e4d1c:
        puVar11 = puVar21 + 5;
        puVar29 = (uint *)*puVar11;
        uVar30 = (long)puVar24 - (long)puVar29 >> 2;
        uVar15 = uVar30 + 1;
        if (uVar15 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar11);
        }
        uVar13 = (long)puVar24 - (long)puVar29 >> 1;
        if (uVar15 <= uVar13) {
          uVar15 = uVar13;
        }
        if (0x1ffffffffffffffe < uVar30) {
          uVar15 = 0x3fffffffffffffff;
        }
        if (uVar15 == 0) {
          lVar22 = 0;
        }
        else {
          if (uVar15 >> 0x3e != 0) {
LAB_009e50b4:
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar22 = FUN_0068b3fc(uVar15 << 2);
        }
        puVar14 = (uint *)(lVar22 + uVar30 * 4);
        puVar19 = puVar14 + 1;
        *puVar14 = *puVar14 & 0x80000000 | (uint)local_70 & 0x7fffffff;
        if (puVar24 != puVar29) {
          do {
            puVar24 = puVar24 + -1;
            puVar14 = puVar14 + -1;
            *puVar14 = *puVar14 & 0x80000000 | *puVar24 & 0x7fffffff;
            *puVar24 = *puVar24 | 0x7fffffff;
          } while (puVar29 != puVar24);
          puVar24 = (uint *)*puVar11;
        }
        puVar21[5] = puVar14;
        puVar21[6] = puVar19;
        puVar21[7] = lVar22 + uVar15 * 4;
        if (puVar24 != (uint *)0x0) {
          free(puVar24);
        }
      }
      puVar26 = (uint *)(*(long *)(lVar18 + 0x118) + ((ulong)*puVar26 & 0x1fffff) * 4);
      uVar3 = *puVar26;
      puVar24 = (uint *)PTR_DAT_0199b2c0;
      uVar17 = *(uint *)puVar5 ^ uVar3;
    }
    plVar23 = *(long **)(param_1 + 0x18);
    plVar31 = (long *)*plVar23;
    while (plVar31 != plVar23 + 1) {
      if ((ulong)(long)**(int **)(param_1 + 0x10) < (ulong)(plVar31[6] - plVar31[5] >> 2)) {
        (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0x5f0) + 0x30))
                  (*(long *)(param_1 + 8) + 0x5f0,param_2);
        local_70 = *(ulong *)(param_1 + 0x20);
        pcStack_68 = FUN_009e5780;
        lVar18 = plVar31[5];
        lVar22 = plVar31[6] - lVar18;
        if ((lVar22 == -4) || ((lVar18 == 0 && (lVar22 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        iVar8 = FUN_009e5148(&local_70,lVar22 >> 2,lVar18,**(undefined4 **)(param_1 + 0x10),
                             **(undefined4 **)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                             *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
        if (0 < iVar8) {
          uVar1 = **(undefined8 **)(param_1 + 0x38);
          uVar2 = (*(undefined8 **)(param_1 + 0x38))[1];
          uVar15 = FUN_016ec6a0();
          if ((uVar15 & 1) == 0) {
            FUN_018f308c(uVar1,uVar2,&local_70);
          }
          else {
            FUN_00759630(uVar1,uVar2);
          }
          lVar18 = *(long *)(param_1 + 8);
          iVar9 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x30))(lVar18 + 0x5f0,param_2);
          puVar26 = (uint *)(*(long *)(lVar18 + 0x668) + (long)iVar9 * 0xb0 + 0x8c);
          uVar17 = *puVar26;
          if (((*PTR_DAT_0199b2b8 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b2b8), iVar9 != 0)
             ) {
            *puVar24 = *puVar24 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199b2b8);
          }
          if (((*puVar24 ^ *puVar26) & 0x7fffffff) != 0) {
            iVar9 = 0;
            iVar27 = 0;
            uVar17 = uVar17 & 0x1fffff;
            do {
              lVar22 = *(long *)(param_1 + 8);
              iVar10 = (**(code **)(*(long *)(lVar22 + 0xc0) + 0x30))
                                 ((long *)(lVar22 + 0xc0),puVar26);
              if (*(long *)(lVar22 + 0x180) == *(long *)(lVar22 + 0x188)) {
                if (*(short *)(*(long *)(lVar22 + 0x168) + (long)iVar10 * 8) !=
                    *(short *)(plVar31 + 4)) goto LAB_009e4f80;
LAB_009e4fac:
                lVar22 = **(long **)(param_1 + 0x38);
                if (((long)iVar9 == (*(long **)(param_1 + 0x38))[1] - lVar22 >> 2) ||
                   (iVar27 != *(int *)(lVar22 + (long)iVar9 * 4))) {
                  FUN_00cbcb94(*(undefined8 *)(param_1 + 8),puVar26);
                }
                else {
                  iVar9 = iVar9 + 1;
                }
                iVar27 = iVar27 + 1;
                uVar3 = *puVar26;
              }
              else {
                uVar15 = *(ulong *)(lVar22 + 0x1c8);
                if (uVar15 != 0) {
                  uVar15 = *(ulong *)(*(long *)(lVar22 + 0x1b0) +
                                     ((ulong)(long)iVar10 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar10 & 0x3fU) & 1;
                }
                if (*(short *)(*(long *)(lVar22 + 0x180) + uVar15 * 8) == *(short *)(plVar31 + 4))
                goto LAB_009e4fac;
LAB_009e4f80:
                uVar3 = *puVar26;
              }
              uVar6 = uVar3 & 0x1fffff;
              if ((uVar3 & 0x1fffff) == uVar17) {
                puVar26 = (uint *)(*(long *)(lVar18 + 0x118) + (ulong)uVar17 * 4);
                uVar6 = *puVar26 & 0x1fffff;
              }
              uVar17 = uVar6;
            } while (((*puVar24 ^ *puVar26) & 0x7fffffff) != 0);
          }
          **(int **)(param_1 + 0x48) = **(int **)(param_1 + 0x48) + iVar8;
        }
      }
      plVar12 = (long *)plVar31[1];
      if ((long *)plVar31[1] == (long *)0x0) {
        plVar12 = plVar31 + 2;
        bVar7 = (long *)*(long *)*plVar12 != plVar31;
        plVar31 = (long *)*plVar12;
        if (bVar7) {
          do {
            lVar18 = *plVar12;
            plVar12 = (long *)(lVar18 + 0x10);
            plVar31 = (long *)*plVar12;
          } while (*plVar31 != lVar18);
        }
      }
      else {
        do {
          plVar31 = plVar12;
          plVar12 = (long *)*plVar31;
        } while ((long *)*plVar31 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 009e50f4  FUN_009e50f4  size=72

long FUN_009e50f4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper13merger_helper27clusterDescriptorsOfSubtreeERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEiiE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper13merger_helper27clusterDescriptorsOfSubtreeERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEiiE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009e513c  FUN_009e513c  size=12

undefined ** FUN_009e513c(void)

{
  return &PTR_PTR_0193c088;
}


// ==== 009e5148  FUN_009e5148  size=268

int FUN_009e5148(undefined8 param_1,ulong param_2,undefined8 param_3,int param_4,int param_5,
                undefined8 param_6,long *param_7,long *param_8)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_2 <= (ulong)(long)param_4) {
    return 0;
  }
  uVar2 = (ulong)param_5;
  uVar5 = param_7[1] - *param_7 >> 2;
  if (uVar5 < uVar2) {
    FUN_006f596c(param_7,uVar2 - uVar5);
  }
  else if (uVar2 < uVar5) {
    param_7[1] = *param_7 + uVar2 * 4;
  }
  uVar2 = param_8[1] - *param_8 >> 2;
  if (param_2 < uVar2 || param_2 - uVar2 == 0) {
    if (param_2 < uVar2) {
      param_8[1] = *param_8 + param_2 * 4;
    }
  }
  else {
    FUN_006f596c(param_8,param_2 - uVar2);
  }
  lVar1 = *param_7;
  lVar3 = param_7[1] - lVar1;
  if ((lVar3 != -4) && ((lVar1 != 0 || (lVar3 == 0)))) {
    lVar4 = param_8[1] - *param_8;
    if ((lVar4 != -4) && ((*param_8 != 0 || (lVar4 == 0)))) {
      FUN_009e5254(param_6,param_2,param_3,param_1,lVar3 >> 2,lVar1,lVar4 >> 2);
      return (int)param_2 - (int)((ulong)(param_7[1] - *param_7) >> 2);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 009e5254  FUN_009e5254  size=732

void FUN_009e5254(long *param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  float fVar9;
  float local_6c;
  undefined1 local_68 [4];
  float local_64;
  
  plVar7 = param_1 + 3;
  puVar1 = (undefined4 *)*plVar7;
  uVar4 = (param_2 - 1) * param_2 >> 1;
  uVar3 = param_1[4] - (long)puVar1 >> 2;
  uVar6 = uVar4 + 1;
  if (uVar4 < uVar3) {
    if (uVar6 < uVar3) {
      param_1[4] = (long)(puVar1 + uVar6);
    }
    *puVar1 = 0;
  }
  else {
    FUN_006f596c(plVar7,uVar6 - uVar3);
    *(undefined4 *)*plVar7 = 0;
  }
  if (param_2 == 0) {
    local_64 = 0.0;
    local_6c = 0.0;
  }
  else {
    local_64 = 0.0;
    lVar2 = param_3 + 4;
    local_6c = 0.0;
    uVar6 = 1;
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      if (uVar4 < param_2) {
        uVar5 = uVar6;
        lVar8 = lVar2;
        do {
          fVar9 = (float)(*(code *)param_4[1])(param_3 + uVar3 * 4,lVar8,*param_4);
          *(float *)(*plVar7 + (uVar4 + ((uVar5 - 1) * uVar5 >> 1)) * 4) = fVar9;
          if (local_64 < fVar9) {
            local_64 = fVar9;
          }
          uVar5 = uVar5 + 1;
          lVar8 = lVar8 + 4;
          local_6c = local_64;
        } while (uVar5 < param_2);
      }
      uVar6 = uVar6 + 1;
      lVar2 = lVar2 + 4;
      uVar3 = uVar4;
    } while (uVar4 != param_2);
  }
  param_1[1] = *param_1;
  local_68[0] = 0;
  if (param_2 != 0) {
    FUN_0075aa6c(param_1,param_2,local_68);
    local_6c = local_64;
  }
  local_6c = local_6c + 1.1;
  param_1[7] = param_1[6];
  if (param_2 != 0) {
    FUN_009e5530(param_1 + 6,param_2,&local_6c);
  }
  lVar2 = param_1[4] - param_1[3];
  if ((lVar2 != -4) && ((param_1[3] != 0 || (lVar2 == 0)))) {
    if ((param_1[1] - *param_1 != -1) && ((*param_1 != 0 || (param_1[1] == 0)))) {
      if ((param_1[7] - param_1[6] != -4) && ((param_1[6] != 0 || (param_1[7] == 0)))) {
        FUN_0162a4c8(lVar2 >> 2);
        lVar2 = param_1[9];
        uVar6 = param_1[7] - param_1[6] >> 2;
        uVar3 = param_1[10] - lVar2 >> 2;
        if (uVar6 < uVar3 || uVar6 - uVar3 == 0) {
          if (uVar6 < uVar3) {
            param_1[10] = lVar2 + uVar6 * 4;
          }
        }
        else {
          FUN_006f596c(param_1 + 9,uVar6 - uVar3);
        }
        lVar2 = param_1[4] - param_1[3];
        if ((lVar2 != -4) && ((param_1[3] != 0 || (lVar2 == 0)))) {
          if ((param_1[1] - *param_1 != -1) && ((*param_1 != 0 || (param_1[1] == 0)))) {
            if ((param_1[7] - param_1[6] != -4) && ((param_1[6] != 0 || (param_1[7] == 0)))) {
              if ((param_1[10] - param_1[9] != -4) && ((param_1[9] != 0 || (param_1[10] == 0)))) {
                FUN_0162a608(lVar2 >> 2);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 009e5530  FUN_009e5530  size=592

void FUN_009e5530(long *param_1,ulong param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  size_t __n;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *__src;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  
  puVar11 = (undefined4 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar11 >> 2)) {
    puVar12 = puVar11;
    if (param_2 != 0) {
      uVar4 = param_2 * 4 - 4;
      puVar12 = puVar11 + param_2;
      if ((0x1b < uVar4) &&
         (((undefined4 *)((long)param_3 + 1U) <= puVar11 || (puVar11 + param_2 <= param_3)))) {
        uVar2 = *param_3;
        uVar4 = (uVar4 >> 2) + 1;
        uVar9 = uVar4 & 0x7ffffffffffffff8;
        puVar8 = (undefined8 *)(puVar11 + 4);
        uVar13 = uVar9;
        do {
          puVar8[-1] = CONCAT44(uVar2,uVar2);
          puVar8[-2] = CONCAT44(uVar2,uVar2);
          puVar8[1] = CONCAT44(uVar2,uVar2);
          *puVar8 = CONCAT44(uVar2,uVar2);
          uVar13 = uVar13 - 8;
          puVar8 = puVar8 + 4;
        } while (uVar13 != 0);
        puVar11 = puVar11 + uVar9;
        if (uVar4 == uVar9) goto LAB_009e562c;
      }
      do {
        puVar5 = puVar11 + 1;
        *puVar11 = *param_3;
        puVar11 = puVar5;
      } while (puVar12 != puVar5);
    }
LAB_009e562c:
    param_1[1] = (long)puVar12;
    return;
  }
  lVar14 = *param_1;
  uVar13 = (long)puVar11 - lVar14;
  uVar4 = ((long)uVar13 >> 2) + param_2;
  if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - lVar14;
  uVar9 = lVar3 >> 1;
  if (uVar4 <= uVar9) {
    uVar4 = uVar9;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
    uVar4 = 0x3fffffffffffffff;
  }
  if (uVar4 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar4 << 2);
  }
  puVar12 = (undefined4 *)(lVar3 + ((long)uVar13 >> 2) * 4);
  uVar9 = param_2 * 4 - 4;
  puVar5 = puVar12;
  if (0x1b < uVar9) {
    uVar1 = uVar13;
    if ((long)uVar13 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar7 = lVar14 - (long)puVar11;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar10 = uVar7;
    if ((long)uVar7 <= (long)uVar13) {
      uVar10 = uVar13;
    }
    if (((undefined4 *)((long)param_3 + 1U) <= puVar12) ||
       ((undefined4 *)(lVar3 + (uVar1 * (uVar10 >> 2) + (uVar9 >> 2)) * 4 + 4) <= param_3)) {
      uVar1 = uVar13;
      if ((long)uVar13 < 0) {
        uVar1 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar1) {
        uVar1 = 1;
      }
      if ((long)uVar7 <= (long)uVar13) {
        uVar7 = uVar13;
      }
      uVar2 = *param_3;
      uVar13 = (uVar9 >> 2) + 1;
      uVar10 = uVar13 & 0x7ffffffffffffff8;
      puVar8 = (undefined8 *)(lVar3 + uVar1 * (uVar7 >> 2) * 4 + 0x10);
      uVar9 = uVar10;
      do {
        puVar8[-1] = CONCAT44(uVar2,uVar2);
        puVar8[-2] = CONCAT44(uVar2,uVar2);
        puVar8[1] = CONCAT44(uVar2,uVar2);
        *puVar8 = CONCAT44(uVar2,uVar2);
        uVar9 = uVar9 - 8;
        puVar8 = puVar8 + 4;
      } while (uVar9 != 0);
      puVar5 = puVar12 + uVar10;
      if (uVar13 == uVar10) goto LAB_009e5708;
    }
  }
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = *param_3;
    puVar5 = puVar6;
  } while (puVar12 + param_2 != puVar6);
LAB_009e5708:
  __src = (void *)*param_1;
  __n = (long)puVar11 - (long)__src;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar12 - __n),__src,__n);
  }
  *param_1 = (long)((long)puVar12 - __n);
  param_1[1] = (long)(puVar12 + param_2);
  param_1[2] = lVar3 + uVar4 * 4;
  if (__src == (void *)0x0) {
    return;
  }
  free(__src);
  return;
}


// ==== 009e5780  FUN_009e5780  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_009e5780(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  short sVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  undefined8 extraout_x1;
  char *pcVar14;
  undefined8 uVar15;
  char *pcVar16;
  undefined8 uVar17;
  short *psVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined *puStack_180;
  undefined1 *puStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [128];
  char *pcStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  undefined *apuStack_b8 [2];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 *puStack_98;
  long *local_40;
  ulong uStack_38;
  
  lVar22 = *param_3;
  iVar10 = (**(code **)(*(long *)(lVar22 + 0xc0) + 0x30))((long *)(lVar22 + 0xc0),param_1);
  if (*(long *)(lVar22 + 0x180) == *(long *)(lVar22 + 0x188)) {
    psVar18 = (short *)(*(long *)(lVar22 + 0x168) + (long)iVar10 * 8);
  }
  else {
    uVar19 = *(ulong *)(lVar22 + 0x1c8);
    if (uVar19 != 0) {
      uVar19 = *(ulong *)(*(long *)(lVar22 + 0x1b0) +
                         ((ulong)(long)iVar10 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar10 & 0x3fU)
               & 1;
    }
    psVar18 = (short *)(*(long *)(lVar22 + 0x180) + uVar19 * 8);
  }
  lVar22 = *param_3;
  sVar3 = *psVar18;
  iVar10 = (**(code **)(*(long *)(lVar22 + 0xc0) + 0x30))((long *)(lVar22 + 0xc0),param_1);
  if (sVar3 == 1) {
    lVar20 = *param_3;
    lVar22 = *(long *)(lVar22 + 0x130);
    plVar21 = (long *)(lVar20 + 0xc0);
    iVar11 = (**(code **)(*plVar21 + 0x30))(plVar21,param_2);
    uVar12 = FUN_016b00dc(lVar22 + (long)iVar10 * 0x28,
                          *(long *)(lVar20 + 0x130) + (long)iVar11 * 0x28);
  }
  else {
    if (*(long *)(lVar22 + 0x180) == *(long *)(lVar22 + 0x188)) {
      iVar10 = *(int *)(*(long *)(lVar22 + 0x168) + (long)iVar10 * 8 + 4);
    }
    else {
      uVar19 = *(ulong *)(lVar22 + 0x1c8);
      if (uVar19 != 0) {
        uVar19 = *(ulong *)(*(long *)(lVar22 + 0x1b0) +
                           ((ulong)(long)iVar10 >> 3 & 0x1ffffffffffffff8)) >>
                 ((long)iVar10 & 0x3fU) & 1;
      }
      iVar10 = *(int *)(*(long *)(lVar22 + 0x180) + uVar19 * 8 + 4);
    }
    if (iVar10 != 0x20) {
      plVar21 = (long *)(*param_3 + 0xc0);
      uStack_38 = (**(code **)(*plVar21 + 0x30))(plVar21,param_1);
      uStack_38 = uStack_38 & 0xffffffff;
      local_40 = plVar21;
      puVar13 = (ushort *)FUN_009e4848(&local_40);
      uVar19 = (ulong)*puVar13;
      pcVar14 = "{} does not support DescriptorType {}!";
      pcVar16 = "operator()";
      uVar15 = 0x26;
      uVar17 = 10;
      uVar12 = FUN_009e5990(0,"Fatal error","{} does not support DescriptorType {}!",0x26);
      puVar1 = PTR_DAT_01997348 + 0x10;
      uStack_168 = _UNK_004125e8;
      uStack_170 = _DAT_004125e0;
      puStack_180 = puVar1;
      puStack_178 = auStack_160;
      FUN_0069f1a8(uVar12 & 1,&puStack_180,extraout_x1);
      uStack_c8 = 0;
      uStack_a8 = uStack_170;
      uStack_a0 = uStack_170;
      apuStack_b8[0] = PTR_DAT_01997350 + 0x10;
      pcStack_e0 = pcVar16;
      uStack_d8 = uVar17;
      uStack_d0 = uVar19;
      puStack_98 = (undefined1 *)&puStack_180;
      FUN_0068fde8(apuStack_b8,pcVar14,uVar15,0x3d,&pcStack_e0,0);
      uVar15 = FUN_0068fc8c(&puStack_180);
      puStack_180 = puVar1;
      if (puStack_178 != auStack_160) {
        free(puStack_178);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar15);
    }
    lVar20 = *param_3;
    plVar21 = (long *)(lVar20 + 0xc0);
    iVar10 = (**(code **)(*plVar21 + 0x30))(plVar21,param_1);
    lVar22 = *param_3;
    plVar21 = (long *)(lVar22 + 0xc0);
    puVar2 = (undefined8 *)(*(long *)(lVar20 + 0x130) + (long)iVar10 * 0x20);
    iVar10 = (**(code **)(*plVar21 + 0x30))(plVar21,param_2);
    uVar17 = puVar2[1];
    uVar15 = *puVar2;
    uVar9 = puVar2[3];
    uVar8 = puVar2[2];
    puVar2 = (undefined8 *)(*(long *)(lVar22 + 0x130) + (long)iVar10 * 0x20);
    uVar26 = puVar2[1];
    uVar25 = *puVar2;
    uVar28 = puVar2[3];
    uVar27 = puVar2[2];
    cVar24 = POPCOUNT((byte)((ulong)uVar27 >> 0x10) ^ (byte)((ulong)uVar8 >> 0x10));
    cVar23 = POPCOUNT((byte)((ulong)uVar25 >> 0x10) ^ (byte)((ulong)uVar15 >> 0x10));
    auVar6[1] = POPCOUNT((byte)((ulong)uVar27 >> 8) ^ (byte)((ulong)uVar8 >> 8));
    auVar6[0] = POPCOUNT((byte)uVar27 ^ (byte)uVar8);
    auVar6[2] = cVar24;
    auVar6[3] = POPCOUNT((byte)((ulong)uVar27 >> 0x18) ^ (byte)((ulong)uVar8 >> 0x18));
    auVar6[4] = POPCOUNT((byte)((ulong)uVar27 >> 0x20) ^ (byte)((ulong)uVar8 >> 0x20));
    auVar6[5] = POPCOUNT((byte)((ulong)uVar27 >> 0x28) ^ (byte)((ulong)uVar8 >> 0x28));
    auVar6[6] = POPCOUNT((byte)((ulong)uVar27 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30));
    auVar6[7] = POPCOUNT((byte)((ulong)uVar27 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38));
    auVar6[8] = POPCOUNT((byte)uVar28 ^ (byte)uVar9);
    auVar6[9] = POPCOUNT((byte)((ulong)uVar28 >> 8) ^ (byte)((ulong)uVar9 >> 8));
    auVar6[10] = POPCOUNT((byte)((ulong)uVar28 >> 0x10) ^ (byte)((ulong)uVar9 >> 0x10));
    auVar6[0xb] = POPCOUNT((byte)((ulong)uVar28 >> 0x18) ^ (byte)((ulong)uVar9 >> 0x18));
    auVar6[0xc] = POPCOUNT((byte)((ulong)uVar28 >> 0x20) ^ (byte)((ulong)uVar9 >> 0x20));
    auVar6[0xd] = POPCOUNT((byte)((ulong)uVar28 >> 0x28) ^ (byte)((ulong)uVar9 >> 0x28));
    auVar6[0xe] = POPCOUNT((byte)((ulong)uVar28 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30));
    auVar6[0xf] = POPCOUNT((byte)((ulong)uVar28 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38));
    uVar7 = NEON_uaddlv(auVar6,1);
    auVar4[1] = POPCOUNT((byte)((ulong)uVar25 >> 8) ^ (byte)((ulong)uVar15 >> 8));
    auVar4[0] = POPCOUNT((byte)uVar25 ^ (byte)uVar15);
    auVar4[2] = cVar23;
    auVar4[3] = POPCOUNT((byte)((ulong)uVar25 >> 0x18) ^ (byte)((ulong)uVar15 >> 0x18));
    auVar4[4] = POPCOUNT((byte)((ulong)uVar25 >> 0x20) ^ (byte)((ulong)uVar15 >> 0x20));
    auVar4[5] = POPCOUNT((byte)((ulong)uVar25 >> 0x28) ^ (byte)((ulong)uVar15 >> 0x28));
    auVar4[6] = POPCOUNT((byte)((ulong)uVar25 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30));
    auVar4[7] = POPCOUNT((byte)((ulong)uVar25 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38));
    auVar4[8] = POPCOUNT((byte)uVar26 ^ (byte)uVar17);
    auVar4[9] = POPCOUNT((byte)((ulong)uVar26 >> 8) ^ (byte)((ulong)uVar17 >> 8));
    auVar4[10] = POPCOUNT((byte)((ulong)uVar26 >> 0x10) ^ (byte)((ulong)uVar17 >> 0x10));
    auVar4[0xb] = POPCOUNT((byte)((ulong)uVar26 >> 0x18) ^ (byte)((ulong)uVar17 >> 0x18));
    auVar4[0xc] = POPCOUNT((byte)((ulong)uVar26 >> 0x20) ^ (byte)((ulong)uVar17 >> 0x20));
    auVar4[0xd] = POPCOUNT((byte)((ulong)uVar26 >> 0x28) ^ (byte)((ulong)uVar17 >> 0x28));
    auVar4[0xe] = POPCOUNT((byte)((ulong)uVar26 >> 0x30) ^ (byte)((ulong)uVar17 >> 0x30));
    auVar4[0xf] = POPCOUNT((byte)((ulong)uVar26 >> 0x38) ^ (byte)((ulong)uVar17 >> 0x38));
    uVar5 = NEON_uaddlv(auVar4,1);
    uVar12 = (CONCAT12(cVar24,uVar7) & 0xffff) + (CONCAT12(cVar23,uVar5) & 0xffff);
  }
  return (float)uVar12;
}


// ==== 009e5990  FUN_009e5990  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009e5990(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 009e59e4 to 009e5a37 has its CatchHandler @ 009e5a38 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0x3d,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 009e59e4 with catch @ 009e5a38 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 009e794c  FUN_009e794c  size=232

void FUN_009e794c(long param_1)

{
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x178);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x198);
  *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_1 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
  *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 600);
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_1 + 0x2b0);
  FUN_0068cfac(param_1 + 0x2d8,*(undefined8 *)(param_1 + 0x2e0));
  *(long *)(param_1 + 0x2d8) = param_1 + 0x2e0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  FUN_0068cfac(param_1 + 0x2f0,*(undefined8 *)(param_1 + 0x2f8));
  *(long *)(param_1 + 0x2f0) = param_1 + 0x2f8;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
  if (*(char *)(param_1 + 0x350) != '\0') {
    *(undefined1 *)(param_1 + 0x350) = 0;
  }
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  return;
}


// ==== 009e7a34  FUN_009e7a34  size=1020

void FUN_009e7a34(long param_1,ulong *param_2,long *param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8,int *param_9)

{
  long *plVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  uint *puVar13;
  undefined8 local_68;
  
  *param_4 = 0;
  *param_5 = 0;
  if (*param_2 != 0) {
    lVar10 = 0;
    uVar11 = 0;
    plVar1 = (long *)(param_1 + 0x2b0);
    do {
      uVar8 = param_2[1];
      iVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,uVar8 + lVar10);
      local_68 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
      uVar7 = FUN_00cb84e0(param_1,&local_68);
      if ((uVar7 & 1) != 0) {
        iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,uVar8 + lVar10);
        iVar5 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar5 * 0xc0 + 0xa4);
        if ((*(ulong *)(*param_3 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0)
        {
          *param_4 = *param_4 + iVar5;
        }
        *param_5 = *param_5 + iVar5;
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 8;
    } while (uVar11 < *param_2);
  }
  *param_6 = 0;
  puVar3 = PTR_DAT_0199a7d8;
  if (*param_2 != 0) {
    uVar11 = param_2[1];
    uVar7 = uVar11 + *param_2 * 8;
    do {
      iVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),uVar11);
      lVar10 = *(long *)(param_1 + 0x360);
      if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199a7f0), iVar6 != 0)) {
        *(undefined8 *)puVar3 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199a7f0);
      }
      piVar12 = (int *)(lVar10 + (long)iVar5 * 0xc0 + 0x9c);
      while( true ) {
        if ((*piVar12 == *(int *)puVar3) && (piVar12[1] == *(int *)(puVar3 + 4))) break;
        local_68 = *(undefined8 *)piVar12;
        iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,&local_68);
        *param_6 = *param_6 + *(int *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa0);
        piVar12 = (int *)(*(long *)(param_1 + 0x238) + (long)*piVar12 * 8);
      }
      uVar11 = uVar11 + 8;
    } while (uVar11 != uVar7);
  }
  *param_7 = 0;
  *param_8 = 0;
  puVar3 = PTR_DAT_0199ab60;
  uVar11 = *param_2;
  if (uVar11 != 0) {
    uVar11 = 0;
    plVar1 = (long *)(param_1 + 0x1e0);
    do {
      iVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                        ((long *)(param_1 + 0x2b0),param_2[1] + uVar11 * 8);
      local_68 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_68);
      *param_7 = *param_7 + *(int *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa8);
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_68);
      puVar13 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa4);
      uVar9 = *puVar13;
      if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ab58), iVar5 != 0)) {
        *(uint *)puVar3 = *(uint *)puVar3 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199ab58);
      }
      if (((*(uint *)puVar3 ^ *puVar13) & 0x7fffffff) != 0) {
        uVar9 = uVar9 & 0x1fffff;
        do {
          iVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))
                            ((long *)(param_1 + 0x5f0),puVar13);
          if (*(char *)(*(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0 + 0xad) == '\0') {
            *param_8 = *param_8 + *(int *)(*(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0 + 0x9c);
            uVar2 = *puVar13;
          }
          else {
            uVar2 = *puVar13;
          }
          uVar4 = uVar2 & 0x1fffff;
          if ((uVar2 & 0x1fffff) == uVar9) {
            puVar13 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar9 * 4);
            uVar4 = *puVar13 & 0x1fffff;
          }
          uVar9 = uVar4;
        } while (((*(uint *)puVar3 ^ *puVar13) & 0x7fffffff) != 0);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *param_2);
    uVar11 = (ulong)(uint)((int)*param_2 << 1);
  }
  *param_9 = *param_5 + (int)uVar11;
  return;
}


// ==== 009e7e30  FUN_009e7e30  size=204

void FUN_009e7e30(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  plVar3 = param_1 + 1;
  *plVar3 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar3;
  if (param_2 != param_3) {
    do {
                    /* try { // try from 009e7e88 to 009e7eb7 has its CatchHandler @ 009e7efc */
      plVar1 = (long *)FUN_0093e258(param_1,plVar3,&local_38,auStack_40,param_2);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar4 = *param_2;
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar4;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}


// ==== 009e7f14  FUN_009e7f14  size=1636

void FUN_009e7f14(long param_1,long param_2,undefined8 param_3,byte param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  int *piVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  float fVar23;
  double dVar24;
  double dVar26;
  undefined1 auVar25 [16];
  double dVar27;
  double dVar29;
  undefined1 auVar28 [16];
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined *local_80 [2];
  
  uVar18 = *(undefined8 *)(param_1 + 0x2e8);
  puVar9 = (undefined4 *)FUN_009687a0(param_1 + 0x2d8,param_3);
  *puVar9 = (int)uVar18;
  puVar10 = *(undefined8 **)(param_1 + 0xf8);
  if (puVar10 < *(undefined8 **)(param_1 + 0x100)) {
    puVar10[5] = 0;
    puVar10[4] = 0;
    puVar10[7] = 0;
    puVar10[6] = 0;
    puVar10[9] = 0;
    puVar10[8] = 0;
    puVar10[1] = 0;
    *puVar10 = 0;
    puVar10[3] = 0;
    puVar10[2] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[5] = 0x3ff0000000000000;
    puVar10[8] = 0;
    *(undefined8 **)(param_1 + 0xf8) = puVar10 + 10;
    puVar15 = puVar10;
  }
  else {
    puVar13 = *(undefined8 **)(param_1 + 0xf0);
    lVar11 = (long)puVar10 - (long)puVar13 >> 4;
    uVar1 = lVar11 * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar1) goto LAB_009e8574;
    lVar12 = (long)*(undefined8 **)(param_1 + 0x100) - (long)puVar13 >> 4;
    uVar17 = lVar12 * -0x6666666666666666;
    if (uVar1 <= uVar17) {
      uVar1 = uVar17;
    }
    if (0x199999999999998 < (ulong)(lVar12 * -0x3333333333333333)) {
      uVar1 = 0x333333333333333;
    }
    if (uVar1 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = FUN_009b1504(*(undefined8 *)(param_1 + 0x108),uVar1 * 0x50,0x10);
      puVar13 = *(undefined8 **)(param_1 + 0xf0);
      puVar10 = *(undefined8 **)(param_1 + 0xf8);
    }
    puVar15 = (undefined8 *)(lVar12 + lVar11 * 0x10);
    puVar15[5] = 0;
    puVar15[4] = 0;
    puVar15[7] = 0;
    puVar15[6] = 0;
    puVar15[9] = 0;
    puVar15[8] = 0;
    puVar15[1] = 0;
    *puVar15 = 0;
    puVar15[3] = 0;
    puVar15[2] = 0;
    puVar15[6] = 0;
    puVar15[7] = 0;
    puVar15[5] = 0x3ff0000000000000;
    puVar15[8] = 0;
    puVar14 = puVar15;
    if (puVar10 != puVar13) {
      lVar11 = 0;
      do {
        lVar16 = lVar11 + -0x50;
        *(undefined1 *)((long)puVar15 + lVar11 + -0x50) =
             *(undefined1 *)((long)puVar10 + lVar11 + -0x50);
        uVar6 = *(undefined8 *)((long)puVar10 + lVar11 + -0x40);
        uVar18 = *(undefined8 *)((long)puVar10 + lVar11 + -0x30);
        uVar5 = *(undefined8 *)((long)puVar10 + lVar11 + -0x28);
        *(undefined8 *)((long)puVar15 + lVar11 + -0x38) =
             *(undefined8 *)((long)puVar10 + lVar11 + -0x38);
        *(undefined8 *)((long)puVar15 + lVar11 + -0x40) = uVar6;
        *(undefined8 *)((long)puVar15 + lVar11 + -0x28) = uVar5;
        *(undefined8 *)((long)puVar15 + lVar11 + -0x30) = uVar18;
        auVar25 = *(undefined1 (*) [16])((long)puVar10 + lVar11 + -0x20);
        *(undefined8 *)((long)puVar15 + lVar11 + -0x10) =
             *(undefined8 *)((long)puVar10 + lVar11 + -0x10);
        *(long *)((long)puVar15 + lVar11 + -0x18) = auVar25._8_8_;
        *(long *)((long)puVar15 + lVar11 + -0x20) = auVar25._0_8_;
        lVar11 = lVar16;
      } while ((long)puVar13 - (long)puVar10 != lVar16);
      puVar14 = (undefined8 *)((long)puVar15 + lVar16);
    }
    *(undefined8 **)(param_1 + 0xf0) = puVar14;
    *(undefined8 **)(param_1 + 0xf8) = puVar15 + 10;
    *(ulong *)(param_1 + 0x100) = lVar12 + uVar1 * 0x50;
  }
  iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
  if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x10) != '\0') {
    lVar11 = *(long *)(param_2 + 0x290) + (long)iVar8 * 0x150;
    uVar18 = *(undefined8 *)(lVar11 + 0x30);
    fVar34 = *(float *)(lVar11 + 0x38);
    dVar27 = (double)(float)*(undefined8 *)(lVar11 + 0x28);
    dVar29 = (double)(float)((ulong)*(undefined8 *)(lVar11 + 0x28) >> 0x20);
    dVar24 = (double)(float)*(undefined8 *)(lVar11 + 0x20);
    dVar26 = (double)(float)((ulong)*(undefined8 *)(lVar11 + 0x20) >> 0x20);
    dVar31 = SQRT(dVar27 * dVar27 + dVar24 * dVar24 + dVar29 * dVar29 + dVar26 * dVar26);
    puVar15[3] = dVar26 / dVar31;
    puVar15[2] = dVar24 / dVar31;
    puVar15[5] = dVar29 / dVar31;
    puVar15[4] = dVar27 / dVar31;
    puVar15[7] = (double)(float)((ulong)uVar18 >> 0x20);
    puVar15[6] = (double)(float)uVar18;
    puVar15[8] = (double)fVar34;
    *(byte *)(*(long *)(param_1 + 0xf8) + -0x50) = param_4 & 1;
    iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
    lVar11 = *(long *)(param_2 + 0x290) + (long)iVar8 * 0x150;
    piVar19 = (int *)(lVar11 + 0x80);
    do {
      iVar8 = *piVar19;
      if (iVar8 == -1) {
        return;
      }
      uVar18 = *(undefined8 *)(param_1 + 0x300);
      plVar21 = *(long **)(param_1 + 0x2f8);
      plVar20 = (long *)(param_1 + 0x2f8);
      plVar22 = (long *)(param_1 + 0x2f8);
      while (plVar21 != (long *)0x0) {
        while (plVar22 = plVar21, iVar8 < *(int *)((long)plVar22 + 0x1c)) {
          plVar20 = plVar22;
          plVar21 = (long *)*plVar22;
          if ((long *)*plVar22 == (long *)0x0) {
            lVar12 = *plVar22;
            goto joined_r0x009e828c;
          }
        }
        if (iVar8 <= *(int *)((long)plVar22 + 0x1c)) break;
        plVar20 = plVar22 + 1;
        plVar21 = (long *)*plVar20;
      }
      lVar12 = *plVar20;
joined_r0x009e828c:
      if (lVar12 == 0) {
        puVar10 = (undefined8 *)FUN_0068b3fc(0x28);
        iVar8 = *piVar19;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = plVar22;
        *(int *)((long)puVar10 + 0x1c) = iVar8;
        *(int *)(puVar10 + 4) = (int)uVar18;
        *plVar20 = (long)puVar10;
        if (**(long **)(param_1 + 0x2f0) != 0) {
          *(long *)(param_1 + 0x2f0) = **(long **)(param_1 + 0x2f0);
          puVar10 = (undefined8 *)*plVar20;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x2f8),puVar10);
        *(long *)(param_1 + 0x300) = *(long *)(param_1 + 0x300) + 1;
        iVar8 = (**(code **)(*(long *)(param_2 + 0x7c0) + 0x30))((long *)(param_2 + 0x7c0),piVar19);
        puVar10 = *(undefined8 **)(param_1 + 0x118);
        puVar13 = (undefined8 *)(*(long *)(param_2 + 0x800) + (long)iVar8 * 0x30);
        uVar18 = *(undefined8 *)((long)puVar13 + 0x14);
        fVar30 = -(float)*puVar13;
        fVar32 = -(float)((ulong)*puVar13 >> 0x20);
        fVar34 = -*(float *)(puVar13 + 1);
        fVar33 = *(float *)((long)puVar13 + 0xc);
        fVar38 = *(float *)(puVar13 + 2);
        if (puVar10 < *(undefined8 **)(param_1 + 0x120)) {
          puVar10[3] = 0;
          puVar10[2] = 0;
          puVar10[5] = 0;
          puVar10[4] = 0;
          puVar10[1] = 0;
          *puVar10 = 0;
          puVar10[5] = 0x3ff0000000000000;
          puVar10 = puVar10 + 6;
          *(undefined8 **)(param_1 + 0x118) = puVar10;
        }
        else {
          puVar13 = *(undefined8 **)(param_1 + 0x110);
          lVar12 = (long)puVar10 - (long)puVar13 >> 4;
          uVar1 = lVar12 * -0x5555555555555555 + 1;
          if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8((undefined8 *)(param_1 + 0x110));
          }
          lVar16 = (long)*(undefined8 **)(param_1 + 0x120) - (long)puVar13 >> 4;
          uVar17 = lVar16 * 0x5555555555555556;
          if (uVar1 <= uVar17) {
            uVar1 = uVar17;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
            uVar1 = 0x555555555555555;
          }
          if (uVar1 == 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = FUN_009b1504(*(undefined8 *)(param_1 + 0x128),uVar1 * 0x30,0x10);
            puVar13 = *(undefined8 **)(param_1 + 0x110);
            puVar10 = *(undefined8 **)(param_1 + 0x118);
          }
          puVar15 = (undefined8 *)(lVar16 + lVar12 * 0x10);
          puVar15[3] = 0;
          puVar15[2] = 0;
          puVar15[5] = 0;
          puVar15[4] = 0;
          puVar15[5] = 0x3ff0000000000000;
          puVar15[1] = 0;
          *puVar15 = 0;
          puVar14 = puVar15;
          while (puVar10 != puVar13) {
            *(undefined1 *)(puVar14 + -6) = *(undefined1 *)(puVar10 + -6);
            uVar7 = puVar10[-4];
            uVar5 = puVar10[-2];
            uVar6 = puVar10[-1];
            puVar14[-3] = puVar10[-3];
            puVar14[-4] = uVar7;
            puVar14[-1] = uVar6;
            puVar14[-2] = uVar5;
            puVar14 = puVar14 + -6;
            puVar10 = puVar10 + -6;
          }
          puVar10 = puVar15 + 6;
          *(undefined8 **)(param_1 + 0x110) = puVar14;
          *(undefined8 **)(param_1 + 0x118) = puVar10;
          *(ulong *)(param_1 + 0x120) = lVar16 + uVar1 * 0x30;
        }
        auVar25._0_4_ = fVar30 * fVar30;
        auVar25._4_4_ = fVar32 * fVar32;
        auVar25._8_4_ = fVar34 * fVar34;
        auVar25._12_4_ = fVar33 * fVar33;
        auVar28 = NEON_ext(auVar25,auVar25,8,1);
        fVar23 = SQRT(auVar25._0_4_ + auVar25._4_4_ + auVar28._0_4_ + auVar28._4_4_);
        fVar30 = fVar30 / fVar23;
        fVar32 = fVar32 / fVar23;
        fVar34 = fVar34 / fVar23;
        fVar33 = fVar33 / fVar23;
        dVar24 = (double)fVar34;
        dVar26 = (double)fVar33;
        dVar29 = (double)fVar30;
        dVar31 = (double)fVar32;
        dVar27 = SQRT(dVar24 * dVar24 + dVar29 * dVar29 + dVar26 * dVar26 + dVar31 * dVar31);
        puVar10[-3] = dVar31 / dVar27;
        puVar10[-4] = dVar29 / dVar27;
        puVar10[-1] = dVar26 / dVar27;
        puVar10[-2] = dVar24 / dVar27;
        puVar10 = *(undefined8 **)(param_1 + 0x138);
        if (puVar10 < *(undefined8 **)(param_1 + 0x140)) {
          puVar13 = puVar10 + 4;
          puVar10[1] = 0;
          *puVar10 = 0;
          puVar10[3] = 0;
          puVar10[2] = 0;
          *(undefined8 **)(param_1 + 0x138) = puVar13;
        }
        else {
          puVar14 = *(undefined8 **)(param_1 + 0x130);
          lVar12 = (long)puVar10 - (long)puVar14 >> 5;
          uVar1 = lVar12 + 1;
          if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8((undefined8 *)(param_1 + 0x130));
          }
          lVar16 = (long)*(undefined8 **)(param_1 + 0x140) - (long)puVar14;
          uVar17 = lVar16 >> 4;
          if (uVar1 <= uVar17) {
            uVar1 = uVar17;
          }
          if (0x3fffffffffffffe < (ulong)(lVar16 >> 5)) {
            uVar1 = 0x7ffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = FUN_009b1504(*(undefined8 *)(param_1 + 0x148),uVar1 << 5,8);
            puVar14 = *(undefined8 **)(param_1 + 0x130);
            puVar10 = *(undefined8 **)(param_1 + 0x138);
          }
          puVar13 = (undefined8 *)(lVar16 + lVar12 * 0x20);
          puVar13[1] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[2] = 0;
          puVar15 = puVar13;
          while (puVar10 != puVar14) {
            *(undefined1 *)(puVar15 + -4) = *(undefined1 *)(puVar10 + -4);
            uVar5 = puVar10[-3];
            uVar6 = puVar10[-2];
            puVar15[-1] = puVar10[-1];
            puVar15[-2] = uVar6;
            puVar15[-3] = uVar5;
            puVar15 = puVar15 + -4;
            puVar10 = puVar10 + -4;
          }
          puVar13 = puVar13 + 4;
          *(undefined8 **)(param_1 + 0x130) = puVar15;
          *(undefined8 **)(param_1 + 0x138) = puVar13;
          *(ulong *)(param_1 + 0x140) = lVar16 + uVar1 * 0x20;
        }
        auVar28._4_4_ = fVar32;
        auVar28._0_4_ = fVar30;
        auVar28._8_4_ = fVar34;
        auVar28._12_4_ = fVar33;
        auVar2._4_4_ = fVar32;
        auVar2._0_4_ = fVar30;
        auVar2._8_4_ = fVar34;
        auVar2._12_4_ = fVar33;
        auVar25 = NEON_ext(auVar28,auVar2,8,1);
        fVar36 = (float)((ulong)uVar18 >> 0x20);
        auVar3._4_4_ = fVar32;
        auVar3._0_4_ = fVar30;
        auVar3._8_4_ = fVar34;
        auVar3._12_4_ = fVar33;
        auVar4._4_4_ = fVar32;
        auVar4._0_4_ = fVar30;
        auVar4._8_4_ = fVar34;
        auVar4._12_4_ = fVar33;
        auVar28 = NEON_ext(auVar3,auVar4,4,1);
        fVar34 = (float)uVar18;
        fVar23 = fVar38 * fVar32 - fVar34 * fVar30;
        fVar23 = fVar23 + fVar23;
        dVar24 = (double)CONCAT44(fVar36 * fVar30,fVar34 * auVar25._0_4_) -
                 (double)CONCAT44(fVar38 * auVar28._4_4_,fVar36 * auVar28._0_4_);
        fVar35 = SUB84(dVar24,0);
        fVar37 = (float)((ulong)dVar24 >> 0x20);
        fVar35 = fVar35 + fVar35;
        fVar37 = fVar37 + fVar37;
        dVar24 = (double)CONCAT44(auVar28._4_4_ * fVar35,auVar28._0_4_ * fVar23) -
                 (double)CONCAT44(fVar30 * fVar23,auVar25._0_4_ * fVar37);
        puVar13[-2] = (double)(-fVar34 + fVar37 * fVar33 + (float)((ulong)dVar24 >> 0x20));
        puVar13[-3] = (double)(-fVar38 + fVar35 * fVar33 + SUB84(dVar24,0));
        puVar13[-1] = (double)((fVar30 * fVar37 - fVar32 * fVar35) + (fVar23 * fVar33 - fVar36));
      }
      piVar19 = piVar19 + 1;
      if (piVar19 == (int *)(lVar11 + 0xa0)) {
        return;
      }
    } while( true );
  }
  FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
  local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009e856c to 009e8573 has its CatchHandler @ 009e8578 */
  FUN_006be334(local_80);
LAB_009e8574:
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8();
}


// ==== 009e858c  FUN_009e858c  size=400

undefined8 FUN_009e858c(long *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int local_28;
  int iStack_24;
  
  lVar9 = param_1[2];
  lVar8 = *param_1;
  uVar6 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0);
  uVar4 = (uint)uVar6;
  if ((int)uVar4 < 0) {
    return 0;
  }
  if ((uVar4 < *(uint *)(lVar9 + 0x21c)) &&
     ((*(ulong *)(*(long *)(lVar9 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0))
  {
    local_28 = *param_2;
    iStack_24 = *(int *)(*(long *)(lVar9 + 0x220) + (long)local_28 * 4);
    if (iStack_24 == param_2[1]) {
      lVar9 = param_1[1];
      lVar2 = param_1[2];
      iVar5 = (**(code **)(*(long *)(lVar2 + 0x1e0) + 0x38))(lVar2 + 0x1e0,&local_28);
      plVar7 = *(long **)(lVar9 + 8);
      if (plVar7 != (long *)0x0) {
        lVar9 = *(long *)(lVar2 + 0x290) + (long)iVar5 * 0x150;
        iVar5 = *(int *)(lVar9 + 0x70);
        uVar4 = *(uint *)(lVar9 + 0x74);
        do {
          iVar1 = *(int *)((long)plVar7 + 0x1c);
          bVar3 = uVar4 < *(uint *)(plVar7 + 4);
          if (iVar5 != iVar1) {
            bVar3 = iVar5 < iVar1;
          }
          if (!bVar3) {
            bVar3 = *(uint *)(plVar7 + 4) < uVar4;
            if (iVar5 != iVar1) {
              bVar3 = iVar1 < iVar5;
            }
            if (!bVar3) {
              plVar7 = *(long **)(lVar8 + 0x2e0);
              if (plVar7 == (long *)0x0) {
                return 1;
              }
              iVar5 = *param_2;
              do {
                iVar1 = *(int *)((long)plVar7 + 0x1c);
                bVar3 = (uint)param_2[1] < *(uint *)(plVar7 + 4);
                if (iVar5 != iVar1) {
                  bVar3 = iVar5 < iVar1;
                }
                if (!bVar3) {
                  bVar3 = *(uint *)(plVar7 + 4) < (uint)param_2[1];
                  if (iVar5 != iVar1) {
                    bVar3 = iVar1 < iVar5;
                  }
                  if (!bVar3) {
                    return 0;
                  }
                  plVar7 = plVar7 + 1;
                }
                plVar7 = (long *)*plVar7;
                if (plVar7 == (long *)0x0) {
                  return 1;
                }
              } while( true );
            }
            plVar7 = plVar7 + 1;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 009e871c  FUN_009e871c  size=576

void FUN_009e871c(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  double dVar12;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  undefined *local_50 [2];
  
  if (*(long **)(param_1 + 0x2d8) == (long *)(param_1 + 0x2e0)) {
    dVar16 = 0.0;
    dVar17 = 0.0;
    dVar19 = 0.0;
    dVar23 = 0.0;
    dVar21 = 0.0;
  }
  else {
    iVar7 = 0;
    dVar16 = 0.0;
    dVar17 = 0.0;
    dVar23 = 0.0;
    dVar19 = 0.0;
    plVar8 = *(long **)(param_1 + 0x2d8);
    do {
      iVar1 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar8 + 0x1c);
      if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar1 * 0x150 + 0x10) == '\0') {
        FUN_0191138c(local_50,"Attempted to access the value of an uninitialized optional object.");
        local_50[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009e8940 to 009e8947 has its CatchHandler @ 009e8948 */
        uVar2 = FUN_006be334(local_50);
                    /* catch() { ... } // from try @ 009e8940 with catch @ 009e8948 */
        FUN_01923760(local_50);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar2);
      }
      lVar3 = *(long *)(param_2 + 0x290) + (long)iVar1 * 0x150;
      fVar14 = *(float *)(lVar3 + 0x20);
      fVar15 = *(float *)(lVar3 + 0x2c);
      fVar18 = *(float *)(lVar3 + 0xe0);
      plVar4 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar4 = plVar8 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar8) {
          do {
            lVar6 = *plVar4;
            plVar4 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      fVar9 = (float)*(undefined8 *)(lVar3 + 0xd8);
      fVar13 = (float)((ulong)*(undefined8 *)(lVar3 + 0x24) >> 0x20);
      fVar10 = (float)((ulong)*(undefined8 *)(lVar3 + 0xd8) >> 0x20);
      fVar11 = (float)*(undefined8 *)(lVar3 + 0x24);
      fVar24 = fVar14 * fVar10 - fVar11 * fVar9;
      dVar21 = (double)CONCAT44(fVar13 * fVar9,fVar11 * fVar18) -
               (double)CONCAT44(fVar14 * fVar18,fVar13 * fVar10);
      fVar24 = fVar24 + fVar24;
      fVar20 = SUB84(dVar21,0);
      fVar22 = (float)((ulong)dVar21 >> 0x20);
      fVar20 = fVar20 + fVar20;
      fVar22 = fVar22 + fVar22;
      dVar21 = (double)CONCAT44(fVar13 * fVar20,fVar11 * fVar24) -
               (double)CONCAT44(fVar14 * fVar24,fVar13 * fVar22);
      fVar18 = (fVar14 * fVar22 - fVar11 * fVar20) + fVar15 + fVar24 * fVar18;
      fVar14 = fVar9 + fVar20 * fVar15 + SUB84(dVar21,0);
      fVar15 = fVar10 + fVar22 * fVar15 + (float)((ulong)dVar21 >> 0x20);
      dVar23 = dVar23 + (double)fVar18;
      dVar16 = dVar16 + (double)fVar14;
      dVar17 = dVar17 + (double)fVar15;
      dVar19 = dVar19 + (double)SQRT(fVar14 * fVar14 + fVar18 + fVar18 * fVar15 * fVar15);
      iVar7 = iVar7 + 1;
      plVar8 = plVar5;
    } while (plVar5 != (long *)(param_1 + 0x2e0));
    dVar21 = (double)iVar7;
  }
  dVar12 = dVar16 * dVar16 + dVar17 * dVar17 + dVar23 * dVar23;
  if (0.0 < dVar12) {
    dVar12 = SQRT(dVar12);
    dVar16 = dVar16 / dVar12;
    dVar17 = dVar17 / dVar12;
    dVar23 = dVar23 / dVar12;
  }
  dVar16 = (dVar16 * dVar19) / dVar21;
  dVar17 = (dVar17 * dVar19) / dVar21;
  dVar21 = (dVar19 * dVar23) / dVar21;
  *(double *)(param_1 + 0x160) = dVar17;
  *(double *)(param_1 + 0x158) = dVar16;
  *(double *)(param_1 + 0x168) = dVar21;
  *(double *)(param_1 + 0x170) = SQRT(dVar16 * dVar16 + dVar17 * dVar17 + dVar21 * dVar21);
  *(undefined1 *)(param_1 + 0x150) = 0;
  return;
}


// ==== 009e895c  FUN_009e895c  size=1100

void FUN_009e895c(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  undefined1 local_ec [4];
  double local_e8;
  long local_e0 [2];
  long local_d0 [2];
  long local_c0 [2];
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar14 = (ulong)*(int *)(param_1 + 0x3b4);
  if ((ulong)((*(long *)(param_1 + 0x2c0) - *(long *)(param_1 + 0x2b0) >> 5) * 0x2fc962fc962fc963) <
      uVar14) {
    lVar18 = *(long *)(param_1 + 0x2b8) - *(long *)(param_1 + 0x2b0);
    lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2c8),uVar14 * 0x960,0x10);
    lVar9 = *(long *)(param_1 + 0x2b0);
    lVar15 = *(long *)(param_1 + 0x2b8);
    lVar11 = lVar8 + lVar18;
    lVar16 = lVar11;
    if (lVar15 != lVar9) {
      lVar18 = lVar18 >> 5;
      lVar16 = 0;
      do {
        lVar2 = lVar15 + lVar16;
        uVar20 = *(undefined8 *)(lVar2 + -0x958);
        uVar10 = *(undefined8 *)(lVar2 + -0x960);
        lVar3 = lVar8 + lVar18 * 0x20 + lVar16;
        *(undefined8 *)(lVar3 + -0x950) = *(undefined8 *)(lVar2 + -0x950);
        *(undefined8 *)(lVar3 + -0x958) = uVar20;
        *(undefined8 *)(lVar3 + -0x960) = uVar10;
        memcpy((void *)(lVar3 + -0x940),(void *)(lVar2 + -0x940),0x200);
        uVar10 = *(undefined8 *)(lVar2 + -0x720);
        uVar21 = *(undefined8 *)(lVar2 + -0x708);
        uVar20 = *(undefined8 *)(lVar2 + -0x710);
        uVar26 = *(undefined8 *)(lVar2 + -0x738);
        uVar24 = *(undefined8 *)(lVar2 + -0x740);
        uVar23 = *(undefined8 *)(lVar2 + -0x728);
        uVar22 = *(undefined8 *)(lVar2 + -0x730);
        *(undefined8 *)(lVar3 + -0x718) = *(undefined8 *)(lVar2 + -0x718);
        *(undefined8 *)(lVar3 + -0x720) = uVar10;
        *(undefined8 *)(lVar3 + -0x708) = uVar21;
        *(undefined8 *)(lVar3 + -0x710) = uVar20;
        *(undefined8 *)(lVar3 + -0x738) = uVar26;
        *(undefined8 *)(lVar3 + -0x740) = uVar24;
        *(undefined8 *)(lVar3 + -0x728) = uVar23;
        *(undefined8 *)(lVar3 + -0x730) = uVar22;
        uVar21 = *(undefined8 *)(lVar2 + -0x700);
        uVar20 = *(undefined8 *)(lVar2 + -0x6e8);
        uVar10 = *(undefined8 *)(lVar2 + -0x6f0);
        *(undefined8 *)(lVar3 + -0x6f8) = *(undefined8 *)(lVar2 + -0x6f8);
        *(undefined8 *)(lVar3 + -0x700) = uVar21;
        *(undefined8 *)(lVar3 + -0x6e8) = uVar20;
        *(undefined8 *)(lVar3 + -0x6f0) = uVar10;
        uVar20 = *(undefined8 *)(lVar2 + -0x6e0);
        uVar10 = *(undefined8 *)(lVar2 + -0x6d0);
        *(undefined8 *)(lVar3 + -0x6d8) = *(undefined8 *)(lVar2 + -0x6d8);
        *(undefined8 *)(lVar3 + -0x6e0) = uVar20;
        *(undefined8 *)(lVar3 + -0x6d0) = uVar10;
        uVar20 = *(undefined8 *)(lVar2 + -0x6c0);
        uVar10 = *(undefined8 *)(lVar2 + -0x6b0);
        *(undefined8 *)(lVar3 + -0x6b8) = *(undefined8 *)(lVar2 + -0x6b8);
        *(undefined8 *)(lVar3 + -0x6c0) = uVar20;
        *(undefined8 *)(lVar3 + -0x6b0) = uVar10;
        *(undefined8 *)(lVar3 + -0x6a8) = *(undefined8 *)(lVar2 + -0x6a8);
        memcpy((void *)(lVar3 + -0x6a0),(void *)(lVar2 + -0x6a0),0x620);
        uVar10 = *(undefined8 *)(lVar2 + -0x80);
        uVar21 = *(undefined8 *)(lVar2 + -0x68);
        uVar20 = *(undefined8 *)(lVar2 + -0x70);
        uVar23 = *(undefined8 *)(lVar2 + -0x58);
        uVar22 = *(undefined8 *)(lVar2 + -0x60);
        lVar16 = lVar16 + -0x960;
        *(undefined8 *)(lVar3 + -0x78) = *(undefined8 *)(lVar2 + -0x78);
        *(undefined8 *)(lVar3 + -0x80) = uVar10;
        *(undefined8 *)(lVar3 + -0x68) = uVar21;
        *(undefined8 *)(lVar3 + -0x70) = uVar20;
        *(undefined8 *)(lVar3 + -0x58) = uVar23;
        *(undefined8 *)(lVar3 + -0x60) = uVar22;
        uVar21 = *(undefined8 *)(lVar2 + -0x30);
        uVar20 = *(undefined8 *)(lVar2 + -0x18);
        uVar10 = *(undefined8 *)(lVar2 + -0x20);
        uVar23 = *(undefined8 *)(lVar2 + -0x48);
        uVar22 = *(undefined8 *)(lVar2 + -0x50);
        uVar26 = *(undefined8 *)(lVar2 + -0x38);
        uVar24 = *(undefined8 *)(lVar2 + -0x40);
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        *(undefined8 *)(lVar3 + -0x30) = uVar21;
        *(undefined8 *)(lVar3 + -0x18) = uVar20;
        *(undefined8 *)(lVar3 + -0x20) = uVar10;
        *(undefined8 *)(lVar3 + -0x48) = uVar23;
        *(undefined8 *)(lVar3 + -0x50) = uVar22;
        *(undefined8 *)(lVar3 + -0x38) = uVar26;
        *(undefined8 *)(lVar3 + -0x40) = uVar24;
        *(undefined1 *)(lVar3 + -0x10) = *(undefined1 *)(lVar2 + -0x10);
      } while (lVar9 - lVar15 != lVar16);
      lVar16 = lVar8 + lVar18 * 0x20 + lVar16;
    }
    *(long *)(param_1 + 0x2b0) = lVar16;
    *(long *)(param_1 + 0x2b8) = lVar11;
    *(ulong *)(param_1 + 0x2c0) = lVar8 + uVar14 * 0x960;
  }
  plVar1 = (long *)(param_1 + 0x2e0);
  if (*(long **)(param_1 + 0x2d8) != plVar1) {
    plVar17 = *(long **)(param_1 + 0x2d8);
    do {
      iVar7 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar17 + 0x1c);
      lVar11 = *(long *)(param_2 + 0x290) + (long)iVar7 * 0x150;
      if (*(int *)(lVar11 + 0x11c) != -1) {
        iVar7 = (**(code **)(*(long *)(param_2 + 0x478) + 0x30))
                          ((long *)(param_2 + 0x478),lVar11 + 0x11c);
        plVar13 = (long *)*plVar1;
        if (plVar13 != (long *)0x0) {
          lVar11 = *(long *)(param_2 + 0x4b8);
          lVar8 = (long)iVar7;
          lVar16 = lVar11 + (long)iVar7 * 400;
          iVar7 = *(int *)(lVar16 + 0x30);
          uVar4 = *(uint *)(lVar16 + 0x34);
          plVar12 = plVar1;
          do {
            bVar6 = *(uint *)(plVar13 + 4) < uVar4;
            if (*(int *)((long)plVar13 + 0x1c) != iVar7) {
              bVar6 = *(int *)((long)plVar13 + 0x1c) < iVar7;
            }
            lVar16 = 8;
            if (!bVar6) {
              lVar16 = 0;
              plVar12 = plVar13;
            }
            plVar13 = *(long **)((long)plVar13 + lVar16);
          } while (plVar13 != (long *)0x0);
          if (plVar12 != plVar1) {
            bVar6 = uVar4 < *(uint *)(plVar12 + 4);
            if (iVar7 != *(int *)((long)plVar12 + 0x1c)) {
              bVar6 = iVar7 < *(int *)((long)plVar12 + 0x1c);
            }
            if ((!bVar6) &&
               ((*(char *)(*(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar17 + 0x24) * 0x50)
                 == '\0' ||
                (*(char *)(*(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar12 + 0x24) * 0x50)
                 == '\0')))) {
              fVar19 = *(float *)(lVar11 + lVar8 * 400 + 0x18c);
              if (fVar19 == 0.0) {
                lVar11 = lVar11 + lVar8 * 400;
                fVar19 = (float)FUN_0169da88(lVar11 + 0x60,lVar11 + 0x160);
                lVar11 = *(long *)(param_2 + 0x4b8);
              }
              lVar11 = lVar11 + lVar8 * 400;
              local_c0[0] = lVar11 + 0x60;
              local_d0[0] = lVar11 + 0x160;
              local_e8 = (double)fVar19;
              local_e0[0] = lVar11 + 0x180;
              dStack_a0 = (double)(float)*(undefined8 *)(lVar11 + 0x48);
              dStack_98 = (double)(float)((ulong)*(undefined8 *)(lVar11 + 0x48) >> 0x20);
              local_b0 = (double)(float)*(undefined8 *)(lVar11 + 0x40);
              dStack_a8 = (double)(float)((ulong)*(undefined8 *)(lVar11 + 0x40) >> 0x20);
              dVar25 = SQRT(dStack_a0 * dStack_a0 + local_b0 * local_b0 +
                            dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
              local_b0 = local_b0 / dVar25;
              dStack_a8 = dStack_a8 / dVar25;
              dStack_a0 = dStack_a0 / dVar25;
              dStack_98 = dStack_98 / dVar25;
              local_90 = (double)(float)*(undefined8 *)(lVar11 + 0x50);
              dStack_88 = (double)(float)((ulong)*(undefined8 *)(lVar11 + 0x50) >> 0x20);
              local_80 = (double)*(float *)(lVar11 + 0x58);
              local_ec[0] = 1;
              if (*(ulong *)(param_1 + 0x2b8) < *(ulong *)(param_1 + 0x2c0)) {
                FUN_00a01530(param_1 + 0x2b0);
              }
              else {
                FUN_00a016e0(param_1 + 0x2b0,local_c0,local_d0,&local_b0,local_e0,&local_e8,local_ec
                            );
              }
              lVar11 = *(long *)(param_1 + 0xf0);
              iVar7 = *(int *)((long)plVar12 + 0x24);
              lVar16 = *(long *)(param_1 + 0x2b8);
              *(long *)(lVar16 + -0x960) = lVar11 + (long)*(int *)((long)plVar17 + 0x24) * 0x50;
              *(long *)(lVar16 + -0x958) = lVar11 + (long)iVar7 * 0x50;
              *(long *)(lVar16 + -0x950) = param_1 + 0x150;
            }
          }
        }
      }
      plVar13 = (long *)plVar17[1];
      if ((long *)plVar17[1] == (long *)0x0) {
        plVar13 = plVar17 + 2;
        plVar12 = (long *)*plVar13;
        if ((long *)*plVar12 != plVar17) {
          do {
            lVar11 = *plVar13;
            plVar13 = (long *)(lVar11 + 0x10);
            plVar12 = (long *)*plVar13;
          } while (*plVar12 != lVar11);
        }
      }
      else {
        do {
          plVar12 = plVar13;
          plVar13 = (long *)*plVar12;
        } while ((long *)*plVar12 != (long *)0x0);
      }
      plVar17 = plVar12;
    } while (plVar12 != plVar1);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009e8da8  FUN_009e8da8  size=1488

void FUN_009e8da8(char *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_60 [16];
  
  FUN_009ed7f4();
  lVar4 = *(long *)(param_1 + 0x178);
  lVar5 = *(long *)(param_1 + 0x180);
  if (lVar4 == lVar5) {
    iVar12 = 0;
    iVar14 = 0;
  }
  else {
    iVar12 = 0;
    iVar14 = 0;
    do {
      if ((*(char *)(lVar4 + 0x60) != '\0') && (*(long *)(lVar4 + 0x10) != 0)) {
        lVar9 = *(long *)(lVar4 + 0x18);
        lVar15 = *(long *)(lVar4 + 0x10) << 2;
        do {
          iVar3 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))((long *)(param_2 + 0x6f0),lVar9);
          lVar9 = lVar9 + 4;
          if (*(int *)(*(long *)(param_2 + 0x790) + (long)iVar3 * 0x40 + 0x34) == -1) {
            iVar12 = iVar12 + 1;
          }
          else {
            iVar14 = iVar14 + 1;
          }
          lVar15 = lVar15 + -4;
        } while (lVar15 != 0);
      }
      lVar4 = lVar4 + 0x70;
    } while (lVar4 != lVar5);
  }
  uVar10 = (ulong)iVar14;
  uVar7 = (ulong)iVar12;
  uVar8 = uVar10 + uVar7;
  if (*param_1 == '\0') {
    if (param_1[0x68] == '\0') {
      lVar4 = *(long *)(param_1 + 0x1b8);
      if ((ulong)((*(long *)(param_1 + 0x1c8) - lVar4 >> 4) * 0x6db6db6db6db6db7) < uVar10) {
        lVar9 = *(long *)(param_1 + 0x1c0);
        lVar11 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1d0),uVar10 * 0x70,0x10);
        lVar5 = *(long *)(param_1 + 0x1b8);
        lVar4 = lVar11 + (lVar9 - lVar4);
        lVar15 = lVar4;
        for (lVar9 = *(long *)(param_1 + 0x1c0); lVar9 != lVar5; lVar9 = lVar9 + -0x70) {
          uVar17 = *(undefined8 *)(lVar9 + -0x68);
          uVar16 = *(undefined8 *)(lVar9 + -0x70);
          *(undefined8 *)(lVar15 + -0x60) = *(undefined8 *)(lVar9 + -0x60);
          *(undefined8 *)(lVar15 + -0x68) = uVar17;
          *(undefined8 *)(lVar15 + -0x70) = uVar16;
          uVar18 = *(undefined8 *)(lVar9 + -0x50);
          uVar17 = *(undefined8 *)(lVar9 + -0x38);
          uVar16 = *(undefined8 *)(lVar9 + -0x40);
          *(undefined8 *)(lVar15 + -0x48) = *(undefined8 *)(lVar9 + -0x48);
          *(undefined8 *)(lVar15 + -0x50) = uVar18;
          *(undefined8 *)(lVar15 + -0x38) = uVar17;
          *(undefined8 *)(lVar15 + -0x40) = uVar16;
          uVar16 = *(undefined8 *)(lVar9 + -0x30);
          *(undefined8 *)(lVar15 + -0x28) = *(undefined8 *)(lVar9 + -0x28);
          *(undefined8 *)(lVar15 + -0x30) = uVar16;
          uVar17 = *(undefined8 *)(lVar9 + -0x18);
          uVar16 = *(undefined8 *)(lVar9 + -0x20);
          *(undefined8 *)(lVar15 + -0x10) = *(undefined8 *)(lVar9 + -0x10);
          *(undefined8 *)(lVar15 + -0x18) = uVar17;
          *(undefined8 *)(lVar15 + -0x20) = uVar16;
          lVar15 = lVar15 + -0x70;
        }
        *(long *)(param_1 + 0x1b8) = lVar15;
        *(long *)(param_1 + 0x1c0) = lVar4;
        *(ulong *)(param_1 + 0x1c8) = lVar11 + uVar10 * 0x70;
      }
      if ((ulong)((*(long *)(param_1 + 0x1e8) - *(long *)(param_1 + 0x1d8) >> 5) *
                 -0x5555555555555555) < uVar7) {
        lVar6 = *(long *)(param_1 + 0x1e0) - *(long *)(param_1 + 0x1d8);
        lVar11 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1f0),uVar7 * 0x60,0x10);
        lVar9 = *(long *)(param_1 + 0x1d8);
        lVar15 = *(long *)(param_1 + 0x1e0);
        lVar4 = lVar11 + lVar6;
        lVar5 = lVar4;
        if (lVar15 != lVar9) {
          lVar6 = lVar6 >> 5;
          lVar5 = 0;
          do {
            lVar1 = lVar15 + lVar5;
            lVar2 = lVar11 + lVar6 * 0x20 + lVar5;
            lVar5 = lVar5 + -0x60;
            *(undefined8 *)(lVar2 + -0x60) = *(undefined8 *)(lVar1 + -0x60);
            uVar18 = *(undefined8 *)(lVar1 + -0x50);
            uVar17 = *(undefined8 *)(lVar1 + -0x38);
            uVar16 = *(undefined8 *)(lVar1 + -0x40);
            *(undefined8 *)(lVar2 + -0x48) = *(undefined8 *)(lVar1 + -0x48);
            *(undefined8 *)(lVar2 + -0x50) = uVar18;
            *(undefined8 *)(lVar2 + -0x38) = uVar17;
            *(undefined8 *)(lVar2 + -0x40) = uVar16;
            uVar16 = *(undefined8 *)(lVar1 + -0x30);
            *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
            *(undefined8 *)(lVar2 + -0x30) = uVar16;
            uVar17 = *(undefined8 *)(lVar1 + -0x18);
            uVar16 = *(undefined8 *)(lVar1 + -0x20);
            *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
            *(undefined8 *)(lVar2 + -0x18) = uVar17;
            *(undefined8 *)(lVar2 + -0x20) = uVar16;
          } while (lVar9 - lVar15 != lVar5);
          lVar5 = lVar11 + lVar6 * 0x20 + lVar5;
        }
        *(long *)(param_1 + 0x1d8) = lVar5;
        *(long *)(param_1 + 0x1e0) = lVar4;
        *(ulong *)(param_1 + 0x1e8) = lVar11 + uVar7 * 0x60;
      }
    }
    else {
      lVar4 = *(long *)(param_1 + 0x1f8);
      uVar8 = (ulong)(int)uVar8;
      if ((ulong)((*(long *)(param_1 + 0x208) - lVar4 >> 5) * -0x5555555555555555) < uVar8) {
        lVar9 = *(long *)(param_1 + 0x200);
        lVar11 = FUN_009b1504(*(undefined8 *)(param_1 + 0x210),uVar8 * 0x60,0x10);
        lVar5 = *(long *)(param_1 + 0x1f8);
        lVar4 = lVar11 + (lVar9 - lVar4);
        lVar15 = lVar4;
        for (lVar9 = *(long *)(param_1 + 0x200); lVar9 != lVar5; lVar9 = lVar9 + -0x60) {
          uVar16 = *(undefined8 *)(lVar9 + -0x60);
          *(undefined8 *)(lVar15 + -0x58) = *(undefined8 *)(lVar9 + -0x58);
          *(undefined8 *)(lVar15 + -0x60) = uVar16;
          uVar18 = *(undefined8 *)(lVar9 + -0x50);
          uVar17 = *(undefined8 *)(lVar9 + -0x38);
          uVar16 = *(undefined8 *)(lVar9 + -0x40);
          *(undefined8 *)(lVar15 + -0x48) = *(undefined8 *)(lVar9 + -0x48);
          *(undefined8 *)(lVar15 + -0x50) = uVar18;
          *(undefined8 *)(lVar15 + -0x38) = uVar17;
          *(undefined8 *)(lVar15 + -0x40) = uVar16;
          uVar16 = *(undefined8 *)(lVar9 + -0x30);
          *(undefined8 *)(lVar15 + -0x28) = *(undefined8 *)(lVar9 + -0x28);
          *(undefined8 *)(lVar15 + -0x30) = uVar16;
          uVar17 = *(undefined8 *)(lVar9 + -0x18);
          uVar16 = *(undefined8 *)(lVar9 + -0x20);
          *(undefined8 *)(lVar15 + -0x10) = *(undefined8 *)(lVar9 + -0x10);
          *(undefined8 *)(lVar15 + -0x18) = uVar17;
          *(undefined8 *)(lVar15 + -0x20) = uVar16;
          lVar15 = lVar15 + -0x60;
        }
        *(long *)(param_1 + 0x1f8) = lVar15;
        *(long *)(param_1 + 0x200) = lVar4;
        *(ulong *)(param_1 + 0x208) = lVar11 + uVar8 * 0x60;
      }
    }
  }
  else if (param_1[0x68] == '\0') {
    if ((ulong)((*(long *)(param_1 + 0x228) - *(long *)(param_1 + 0x218) >> 4) * 0x6db6db6db6db6db7)
        < uVar10) {
      lVar11 = *(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218);
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x230),uVar10 * 0x70,0x10);
      lVar6 = *(long *)(param_1 + 0x218);
      lVar15 = *(long *)(param_1 + 0x220);
      lVar4 = lVar9 + lVar11;
      lVar5 = lVar4;
      if (lVar15 != lVar6) {
        lVar11 = lVar11 >> 4;
        lVar5 = 0;
        do {
          lVar1 = lVar15 + lVar5;
          uVar19 = *(undefined8 *)(lVar1 + -0x68);
          uVar18 = *(undefined8 *)(lVar1 + -0x70);
          uVar17 = *(undefined8 *)(lVar1 + -0x58);
          uVar16 = *(undefined8 *)(lVar1 + -0x60);
          lVar2 = lVar9 + lVar11 * 0x10 + lVar5;
          lVar5 = lVar5 + -0x70;
          *(undefined8 *)(lVar2 + -0x50) = *(undefined8 *)(lVar1 + -0x50);
          *(undefined8 *)(lVar2 + -0x68) = uVar19;
          *(undefined8 *)(lVar2 + -0x70) = uVar18;
          *(undefined8 *)(lVar2 + -0x58) = uVar17;
          *(undefined8 *)(lVar2 + -0x60) = uVar16;
          uVar18 = *(undefined8 *)(lVar1 + -0x40);
          uVar17 = *(undefined8 *)(lVar1 + -0x28);
          uVar16 = *(undefined8 *)(lVar1 + -0x30);
          *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)(lVar1 + -0x38);
          *(undefined8 *)(lVar2 + -0x40) = uVar18;
          *(undefined8 *)(lVar2 + -0x28) = uVar17;
          *(undefined8 *)(lVar2 + -0x30) = uVar16;
          uVar16 = *(undefined8 *)(lVar1 + -0x20);
          *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
          *(undefined8 *)(lVar2 + -0x20) = uVar16;
          *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
        } while (lVar6 - lVar15 != lVar5);
        lVar5 = lVar9 + lVar11 * 0x10 + lVar5;
      }
      *(long *)(param_1 + 0x218) = lVar5;
      *(long *)(param_1 + 0x220) = lVar4;
      *(ulong *)(param_1 + 0x228) = lVar9 + uVar10 * 0x70;
    }
    if ((ulong)((*(long *)(param_1 + 0x248) - *(long *)(param_1 + 0x238) >> 5) * -0x5555555555555555
               ) < uVar7) {
      lVar11 = *(long *)(param_1 + 0x240) - *(long *)(param_1 + 0x238);
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x250),uVar7 * 0x60,0x10);
      lVar6 = *(long *)(param_1 + 0x238);
      lVar15 = *(long *)(param_1 + 0x240);
      lVar4 = lVar9 + lVar11;
      lVar5 = lVar4;
      if (lVar15 != lVar6) {
        lVar11 = lVar11 >> 5;
        lVar5 = 0;
        do {
          lVar1 = lVar15 + lVar5;
          uVar17 = *(undefined8 *)(lVar1 + -0x58);
          uVar16 = *(undefined8 *)(lVar1 + -0x60);
          lVar2 = lVar9 + lVar11 * 0x20 + lVar5;
          lVar5 = lVar5 + -0x60;
          *(undefined8 *)(lVar2 + -0x50) = *(undefined8 *)(lVar1 + -0x50);
          *(undefined8 *)(lVar2 + -0x58) = uVar17;
          *(undefined8 *)(lVar2 + -0x60) = uVar16;
          uVar18 = *(undefined8 *)(lVar1 + -0x40);
          uVar17 = *(undefined8 *)(lVar1 + -0x28);
          uVar16 = *(undefined8 *)(lVar1 + -0x30);
          *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)(lVar1 + -0x38);
          *(undefined8 *)(lVar2 + -0x40) = uVar18;
          *(undefined8 *)(lVar2 + -0x28) = uVar17;
          *(undefined8 *)(lVar2 + -0x30) = uVar16;
          uVar16 = *(undefined8 *)(lVar1 + -0x20);
          *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
          *(undefined8 *)(lVar2 + -0x20) = uVar16;
          *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
        } while (lVar6 - lVar15 != lVar5);
        lVar5 = lVar9 + lVar11 * 0x20 + lVar5;
      }
      *(long *)(param_1 + 0x238) = lVar5;
      *(long *)(param_1 + 0x240) = lVar4;
      *(ulong *)(param_1 + 0x248) = lVar9 + uVar7 * 0x60;
    }
  }
  else if ((ulong)((*(long *)(param_1 + 0x268) - *(long *)(param_1 + 600) >> 5) *
                  -0x5555555555555555) < uVar8) {
    lVar11 = *(long *)(param_1 + 0x260) - *(long *)(param_1 + 600);
    lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x270),uVar8 * 0x60,0x10);
    lVar6 = *(long *)(param_1 + 600);
    lVar15 = *(long *)(param_1 + 0x260);
    lVar4 = lVar9 + lVar11;
    lVar5 = lVar4;
    if (lVar15 != lVar6) {
      lVar11 = lVar11 >> 5;
      lVar5 = 0;
      do {
        lVar1 = lVar15 + lVar5;
        uVar18 = *(undefined8 *)(lVar1 + -0x60);
        uVar17 = *(undefined8 *)(lVar1 + -0x48);
        uVar16 = *(undefined8 *)(lVar1 + -0x50);
        lVar2 = lVar9 + lVar11 * 0x20 + lVar5;
        lVar5 = lVar5 + -0x60;
        *(undefined8 *)(lVar2 + -0x58) = *(undefined8 *)(lVar1 + -0x58);
        *(undefined8 *)(lVar2 + -0x60) = uVar18;
        *(undefined8 *)(lVar2 + -0x48) = uVar17;
        *(undefined8 *)(lVar2 + -0x50) = uVar16;
        uVar18 = *(undefined8 *)(lVar1 + -0x40);
        uVar17 = *(undefined8 *)(lVar1 + -0x28);
        uVar16 = *(undefined8 *)(lVar1 + -0x30);
        *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)(lVar1 + -0x38);
        *(undefined8 *)(lVar2 + -0x40) = uVar18;
        *(undefined8 *)(lVar2 + -0x28) = uVar17;
        *(undefined8 *)(lVar2 + -0x30) = uVar16;
        uVar16 = *(undefined8 *)(lVar1 + -0x20);
        *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
        *(undefined8 *)(lVar2 + -0x20) = uVar16;
        *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
      } while (lVar6 - lVar15 != lVar5);
      lVar5 = lVar9 + lVar11 * 0x20 + lVar5;
    }
    *(long *)(param_1 + 600) = lVar5;
    *(long *)(param_1 + 0x260) = lVar4;
    *(ulong *)(param_1 + 0x268) = lVar9 + uVar8 * 0x60;
  }
  lVar5 = *(long *)(param_1 + 0x180);
  for (lVar4 = *(long *)(param_1 + 0x178); lVar4 != lVar5; lVar4 = lVar4 + 0x70) {
    if ((*(char *)(lVar4 + 0x60) != '\0') && (*(long *)(lVar4 + 0x10) != 0)) {
      lVar9 = *(long *)(lVar4 + 0x10) << 2;
      puVar13 = *(undefined4 **)(lVar4 + 0x18);
      do {
        FUN_009ea1d0(auStack_60,param_1,param_2,lVar4,*puVar13,1,param_1[0x68]);
        lVar9 = lVar9 + -4;
        puVar13 = puVar13 + 1;
      } while (lVar9 != 0);
    }
  }
  return;
}


// ==== 009e9378  FUN_009e9378  size=360

void FUN_009e9378(long param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_0199b7d0;
  plVar10 = *(long **)(param_1 + 0x2d8);
  plVar1 = (long *)(param_1 + 0x2e0);
  if (plVar10 != plVar1) {
    do {
      iVar3 = *(int *)((long)plVar10 + 0x24);
      iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar10 + 0x1c);
      if ((*(char *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x50) == '\0') &&
         (piVar2 = (int *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x128),
         iVar6 = *piVar2, *piVar2 = iVar6 + 1, *(int *)(puVar4 + 0x10) <= iVar6)) {
        *(undefined1 *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x50) = 1;
      }
      plVar7 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar7 = plVar10 + 2;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar7;
            plVar7 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar7;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != plVar1);
    plVar10 = *(long **)(param_1 + 0x2d8);
  }
  while (plVar10 != plVar1) {
    plVar7 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar7 = plVar10 + 2;
      bVar5 = *(long **)*plVar7 != plVar10;
      plVar10 = (long *)*plVar7;
      if (bVar5) {
        do {
          lVar9 = *plVar7;
          plVar7 = (long *)(lVar9 + 0x10);
          plVar10 = (long *)*plVar7;
        } while (*plVar10 != lVar9);
      }
    }
    else {
      do {
        plVar10 = plVar7;
        plVar7 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  }
  return;
}


// ==== 009e9b4c  FUN_009e9b4c  size=1648

int FUN_009e9b4c(double param_1,double param_2,long param_3,long param_4,int param_5,int *param_6,
                long param_7)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  long lVar14;
  uint *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  long lVar24;
  int *piVar25;
  undefined8 local_98;
  char local_90 [8];
  double local_88;
  undefined8 local_80;
  uint local_68;
  int local_64;
  
  puVar22 = *(uint **)(param_3 + 0x178);
  puVar4 = *(uint **)(param_3 + 0x180);
  local_64 = param_5;
  if (puVar22 == puVar4) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      local_68 = *puVar22 & 0x7fffffff;
      iVar10 = (**(code **)(*(long *)(param_4 + 0x5f0) + 0x30))((long *)(param_4 + 0x5f0),&local_68)
      ;
      piVar25 = (int *)(*(long *)(param_4 + 0x668) + (long)iVar10 * 0xb0 + 0x90);
      iVar10 = *piVar25;
      if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199aaf8), iVar11 != 0))
      {
        *(undefined4 *)PTR_DAT_0199aae0 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199aaf8);
      }
      if (*piVar25 != *(int *)PTR_DAT_0199aae0) {
        do {
          iVar11 = (**(code **)(*(long *)(param_4 + 0x6f0) + 0x30))
                             ((long *)(param_4 + 0x6f0),piVar25);
          puVar15 = puVar22 + 1;
          if (*(int *)(*(long *)(param_4 + 0x790) + (long)iVar11 * 0x40 + 0x34) != -1) {
            iVar11 = (**(code **)(*(long *)(param_4 + 0x3f0) + 0x30))((long *)(param_4 + 0x3f0));
            puVar15 = (uint *)(*(long *)(param_4 + 0x460) + (long)iVar11 * 0x120 + 0x30);
          }
          if (*puVar15 != 0xffffffff) {
            piVar21 = *(int **)(param_3 + 0xb0);
            piVar5 = *(int **)(param_3 + 0xb8);
            local_80 = (undefined *)CONCAT44(puVar15[1],*puVar15);
            iVar11 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x38))
                               ((long *)(param_4 + 0x1e0),&local_80);
            lVar24 = (long)piVar5 - (long)piVar21;
            lVar17 = *(long *)(param_4 + 0x290) + (long)iVar11 * 0x150;
            iVar11 = *(int *)(lVar17 + 0x70);
            uVar23 = *(uint *)(lVar17 + 0x74);
            if (lVar24 != 0) {
              uVar18 = lVar24 >> 3;
              piVar20 = piVar21;
              do {
                uVar19 = uVar18 >> 1;
                piVar21 = piVar20 + uVar19 * 2;
                bVar7 = (uint)piVar21[1] < uVar23;
                if (*piVar21 != iVar11) {
                  bVar7 = *piVar21 < iVar11;
                }
                piVar21 = piVar21 + 2;
                uVar18 = uVar18 + ~uVar19;
                if (!bVar7) {
                  piVar21 = piVar20;
                  uVar18 = uVar19;
                }
                piVar20 = piVar21;
              } while (uVar18 != 0);
            }
            if (piVar21 != piVar5) {
              bVar7 = (uint)piVar21[1] <= uVar23;
              if (iVar11 != *piVar21) {
                bVar7 = *piVar21 <= iVar11;
              }
              if ((bVar7) && (*piVar25 != -1)) {
                if ((char)puVar22[0x18] != '\0') {
                  FUN_009ea1d0(local_90,param_3,param_4,puVar22,*piVar25,0,0);
                  if (local_90[0] == '\0') {
                    FUN_0191138c(&local_80,
                                 "Attempted to access the value of an uninitialized optional object."
                                );
                    local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ea1a8 to 009ea1af has its CatchHandler @ 009ea1bc */
                    FUN_006be334(&local_80);
                    /* catch() { ... } // from try @ 009e9f7c with catch @ 009ea1b0 */
                    *(long *)(param_7 + 8) = param_3;
                    /* WARNING: Subroutine does not return */
                    FUN_01923a6c();
                  }
                  if (local_88 <= param_1 * param_2) goto LAB_009e9da4;
                }
                FUN_00cbb78c(param_4,&local_68,piVar25,1,1);
                iVar1 = iVar1 + 1;
              }
            }
          }
LAB_009e9da4:
          iVar11 = *piVar25;
          if (*piVar25 == iVar10) {
            piVar25 = (int *)(*(long *)(param_4 + 0x730) + (long)iVar10 * 4);
            iVar11 = *piVar25;
          }
          iVar10 = iVar11;
        } while (iVar10 != *(int *)PTR_DAT_0199aae0);
      }
      puVar22 = puVar22 + 0x1c;
    } while (puVar22 != puVar4);
  }
  puVar8 = PTR_DAT_0199ab60;
  lVar24 = *(long *)(param_3 + 0xb0);
  lVar17 = *(long *)(param_3 + 0xb8);
  if (lVar24 == lVar17) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    plVar2 = (long *)(param_4 + 0x5f0);
    iVar11 = local_64;
    do {
      iVar12 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))((long *)(param_4 + 0x2b0),lVar24);
      puVar3 = (undefined8 *)(*(long *)(param_4 + 0x360) + (long)iVar12 * 0xc0 + 0xa8);
      iVar12 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))((long *)(param_4 + 0x1e0));
      puVar22 = (uint *)(*(long *)(param_4 + 0x290) + (long)iVar12 * 0x150 + 0xa4);
      uVar23 = *puVar22;
      if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199ab58), iVar12 != 0))
      {
        *(uint *)puVar8 = *(uint *)puVar8 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199ab58);
      }
      if (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0) {
        uVar23 = uVar23 & 0x1fffff;
        if (param_7 == 0) {
          do {
            iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
            if (*(char *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0xad) == '\0') {
              iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
              iVar12 = *(int *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0x9c);
              if (iVar12 < iVar11) {
                local_98 = *puVar3;
                FUN_00cbc3d8(param_4,&local_98,puVar22,1,1);
                iVar10 = iVar10 + 1;
                iVar1 = iVar12 + iVar1;
              }
              uVar6 = *puVar22;
            }
            else {
              uVar6 = *puVar22;
            }
            uVar9 = uVar6 & 0x1fffff;
            if ((uVar6 & 0x1fffff) == uVar23) {
              puVar22 = (uint *)(*(long *)(param_4 + 0x648) + (ulong)uVar23 * 4);
              uVar9 = *puVar22 & 0x1fffff;
            }
            uVar23 = uVar9;
          } while (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0);
        }
        else {
          do {
            iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
            if (*(char *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0xad) == '\0') {
              iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
              iVar12 = *(int *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0x9c);
              if (iVar12 < iVar11) {
                uVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
                puVar16 = *(undefined8 **)(param_4 + 0x660);
                if ((puVar16 != (undefined8 *)0x0) &&
                   (lVar14 = (**(code **)*puVar16)(puVar16,uVar13), lVar14 != 0)) {
                  FUN_00d1e408(lVar14,4);
                  uVar18 = *(ulong *)(param_7 + 8);
                  if (uVar18 < *(ulong *)(param_7 + 0x10)) {
                    /* try { // try from 009e9f7c to 009e9f87 has its CatchHandler @ 009ea1b0 */
                    FUN_0092d9b0(uVar18,lVar14);
                    *(ulong *)(param_7 + 8) = uVar18 + 0x138;
                    iVar11 = local_64;
                  }
                  else {
                    FUN_0092d720(param_7,lVar14);
                    iVar11 = local_64;
                  }
                }
                local_98 = *puVar3;
                FUN_00cbc3d8(param_4,&local_98,puVar22,1,1);
                iVar10 = iVar10 + 1;
                iVar1 = iVar12 + iVar1;
              }
            }
            uVar6 = *puVar22 & 0x1fffff;
            if ((*puVar22 & 0x1fffff) == uVar23) {
              puVar22 = (uint *)(*(long *)(param_4 + 0x648) + (ulong)uVar23 * 4);
              uVar6 = *puVar22 & 0x1fffff;
            }
            uVar23 = uVar6;
          } while (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0);
        }
      }
      lVar24 = lVar24 + 8;
    } while (lVar24 != lVar17);
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
    FUN_006e0b30(PTR_PTR_0199b7b8,3,"resRemoved = {}, pntRemoved = {}",0x20,(long)iVar1,(long)iVar10
                );
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar10;
  }
  return iVar1;
}


