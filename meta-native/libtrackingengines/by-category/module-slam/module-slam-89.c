// module-slam part 89 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ab8bdc  FUN_00ab8bdc  [none]
//   00ab93d4  FUN_00ab93d4  [none]
//   00ab993c  FUN_00ab993c  [none]
//   00ab9af0  FUN_00ab9af0  [none]
//   00ab9d78  FUN_00ab9d78  [none]
//   00aba008  FUN_00aba008  [none]
//   00aba49c  FUN_00aba49c  [none]
//   00aba9c0  FUN_00aba9c0  [none]
//   00abaa94  FUN_00abaa94  [none]
//   00abad0c  FUN_00abad0c  [none]
//   00abaecc  FUN_00abaecc  [none]
//   00abb004  FUN_00abb004  [none]
//   00abb030  FUN_00abb030  [none]
//   00abb180  FUN_00abb180  [none]
//   00abb2dc  FUN_00abb2dc  [none]
//   00abb4a0  FUN_00abb4a0  [none]
//   00abb64c  FUN_00abb64c  [none]
//   00abb848  FUN_00abb848  [none]
//   00abba34  FUN_00abba34  [none]
//   00abbc0c  FUN_00abbc0c  [none]
//   00abbf14  FUN_00abbf14  [none]
//   00abc040  FUN_00abc040  [none]
//   00abc748  FUN_00abc748  [none]
//   00abc998  FUN_00abc998  [none]
//   00abcb30  FUN_00abcb30  [none]
//   00abcd44  FUN_00abcd44  [none]
//   00abcedc  FUN_00abcedc  [none]
//   00abd1e0  FUN_00abd1e0  [none]
//   00abd360  FUN_00abd360  [none]
//   00abd694  FUN_00abd694  [none]
//   00abd97c  FUN_00abd97c  [none]
//   00abdb80  FUN_00abdb80  [none]
//   00abdbb0  FUN_00abdbb0  [none]
//   00abdbcc  FUN_00abdbcc  [none]
//   00abdbd4  FUN_00abdbd4  [none]
//   00abdc1c  FUN_00abdc1c  [none]
//   00abdc28  FUN_00abdc28  [none]
//   00abdd78  FUN_00abdd78  [none]
//   00abdedc  FUN_00abdedc  [none]
//   00abe0e0  FUN_00abe0e0  [none]
//   00abe3d8  FUN_00abe3d8  [none]
//   00abec34  FUN_00abec34  [none]
//   00abf0c4  FUN_00abf0c4  [none]
//   00abf1fc  FUN_00abf1fc  [none]
//   00abf2f8  FUN_00abf2f8  [none]
//   00abf484  FUN_00abf484  [none]
//   00abf5ac  FUN_00abf5ac  [none]
//   00abf6e0  FUN_00abf6e0  [none]
//   00abf838  FUN_00abf838  [none]
//   00abfad0  FUN_00abfad0  [none]
//   00abfbc8  FUN_00abfbc8  [none]

// ==== 00ab8bdc  FUN_00ab8bdc  size=2040

void FUN_00ab8bdc(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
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
  
  plVar24 = *(long **)(param_1 + 0xb0);
  plVar3 = *(long **)(param_1 + 0xb8);
  if ((long)plVar3 - (long)plVar24 != -8) {
    lVar19 = *(long *)(param_6 + 8);
    iVar5 = **(int **)(param_3 + 0x20);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((plVar24 != (long *)0x0) || (plVar3 == (long *)0x0)) {
      if (plVar24 != plVar3) {
        do {
          if (*(char *)*plVar24 == '\0') {
            local_108 = (char *)*plVar24;
            lVar10 = FUN_009bdf20(param_1 + 0x110,&local_108);
            plVar22 = *(long **)(param_2 + 0xb0);
            plVar4 = *(long **)(param_2 + 0xb8);
            if ((long)plVar4 - (long)plVar22 == -8) goto LAB_00ab93d0;
            lVar10 = (long)*(int *)(lVar10 + 0x18) - (long)*(int *)(param_1 + 0x150);
            iVar7 = *(int *)(*(long *)(param_3 + 0x38) + (long)((int)lVar10 + iVar5) * 4);
            lVar25 = (long)iVar7;
            if ((plVar22 == (long *)0x0) && (plVar4 != (long *)0x0)) goto LAB_00ab93d0;
            if (plVar22 != plVar4) {
              lVar10 = (long)**(int **)(param_3 + 8) + lVar10 * 6;
              do {
                if (*(char *)*plVar22 == '\0') {
                  local_108 = (char *)*plVar22;
                  lVar11 = FUN_009bdf20(param_2 + 0x110,&local_108);
                  lVar11 = (long)*(int *)(lVar11 + 0x18) - (long)*(int *)(param_2 + 0x150);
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
                          if (piVar12 == *(int **)(lVar11 + 8)) goto LAB_00ab8cfc;
                          piVar16 = piVar12 + 4;
                        } while (*piVar12 != iVar8);
LAB_00ab8ea0:
                        ppcVar13 = *(char ***)(piVar12 + 2);
                        local_d0 = lVar10;
                        if (ppcVar13 == (char **)0x0) goto LAB_00ab8cfc;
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
                        if ((piVar12 != piVar16) && (*piVar12 == iVar8)) goto LAB_00ab8ea0;
LAB_00ab8cfc:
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
LAB_00ab8efc:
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
                      if ((piVar12 != piVar16) && (*piVar12 == iVar8)) goto LAB_00ab8efc;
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
      FUN_00ab93d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7 & 1,param_8 & 1);
      return;
    }
  }
LAB_00ab93d0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ab93d4  FUN_00ab93d4  size=1384

void FUN_00ab93d4(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 uint param_7,uint param_8)

{
  long lVar1;
  double *pdVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  double *pdVar18;
  undefined8 *puVar19;
  int *piVar20;
  int *piVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  char *local_68;
  
  puVar26 = *(undefined8 **)(param_1 + 8);
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar7 - (long)puVar26 != -8) {
    lVar25 = *(long *)(param_6 + 0x18);
    iVar10 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar11 = **(int **)(param_4 + 0x20);
    if ((puVar26 != (undefined8 *)0x0) || (puVar7 == (undefined8 *)0x0)) {
      if (puVar26 != puVar7) {
        do {
          if (*(char *)*puVar26 == '\0') {
            local_68 = (char *)*puVar26;
            lVar15 = FUN_009bdf20(param_1 + 0x68,&local_68);
            puVar24 = *(undefined8 **)(param_2 + 0xb0);
            puVar8 = *(undefined8 **)(param_2 + 0xb8);
            if ((long)puVar8 - (long)puVar24 == -8) goto LAB_00ab9938;
            iVar13 = *(int *)(lVar15 + 0x18) - *(int *)(param_1 + 0xa8);
            iVar12 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar13 + iVar10) * 4);
            lVar15 = (long)iVar12;
            if ((puVar24 == (undefined8 *)0x0) && (puVar8 != (undefined8 *)0x0)) goto LAB_00ab9938;
            if (puVar24 != puVar8) {
              lVar1 = (long)*(int *)(*(long *)(param_3 + 8) + 4) + (long)iVar13 * 2;
              do {
                if (*(char *)*puVar24 == '\0') {
                  local_68 = (char *)*puVar24;
                  lVar16 = FUN_009bdf20(param_2 + 0x110,&local_68);
                  lVar16 = (long)*(int *)(lVar16 + 0x18) - (long)*(int *)(param_2 + 0x150);
                  iVar13 = *(int *)(*(long *)(param_4 + 0x38) + (long)((int)lVar16 + iVar11) * 4);
                  lVar16 = (long)**(int **)(param_4 + 8) + lVar16 * 6;
                  if ((param_8 & 1) == 0) {
                    lVar6 = *param_5;
                    lVar9 = param_5[1];
                    piVar20 = *(int **)(**(long **)(lVar25 + 0x20) + lVar15 * 0x20);
                    lVar14 = **(long **)(lVar25 + 0x20) + lVar15 * 0x20;
                    if (*(char *)(*(long *)(lVar25 + 0x10) + 2) == '\0') {
                      piVar17 = piVar20;
                      do {
                        piVar20 = piVar17;
                        if (piVar20 == *(int **)(lVar14 + 8)) goto LAB_00ab94e8;
                        piVar17 = piVar20 + 4;
                      } while (*piVar20 != iVar13);
LAB_00ab9884:
                      pdVar18 = *(double **)(piVar20 + 2);
                      if (pdVar18 == (double *)0x0) goto LAB_00ab94e8;
                    }
                    else {
                      piVar17 = *(int **)(lVar14 + 8);
                      lVar14 = (long)piVar17 - (long)piVar20;
                      if (lVar14 != 0) {
                        uVar22 = lVar14 >> 4;
                        piVar21 = piVar20;
                        do {
                          uVar23 = uVar22 >> 1;
                          piVar20 = piVar21 + uVar23 * 4 + 4;
                          uVar22 = uVar22 + ~uVar23;
                          if (iVar13 <= piVar21[uVar23 * 4]) {
                            piVar20 = piVar21;
                            uVar22 = uVar23;
                          }
                          piVar21 = piVar20;
                        } while (uVar22 != 0);
                      }
                      if ((piVar20 != piVar17) && (*piVar20 == iVar13)) goto LAB_00ab9884;
LAB_00ab94e8:
                      pdVar18 = (double *)FUN_009b6afc(*(long *)(lVar25 + 0x10),iVar12);
                    }
                    pdVar2 = (double *)(lVar6 + lVar1 * 8 + lVar9 * (int)lVar16 * 8);
                    *pdVar18 = *pdVar2 + *pdVar18;
                    pdVar18[1] = pdVar2[lVar9] + pdVar18[1];
                    pdVar18[2] = pdVar2[lVar9 * 2] + pdVar18[2];
                    pdVar18[3] = pdVar2[lVar9 * 3] + pdVar18[3];
                    pdVar18[4] = pdVar2[lVar9 * 4] + pdVar18[4];
                    pdVar18[5] = pdVar2[lVar9 * 5] + pdVar18[5];
                    pdVar18[6] = pdVar2[1] + pdVar18[6];
                    pdVar18[7] = (pdVar2 + lVar9)[1] + pdVar18[7];
                    pdVar18[8] = *(double *)((long)pdVar2 + (lVar9 << 4 | 8U)) + pdVar18[8];
                    pdVar18[9] = (pdVar2 + lVar9 * 3)[1] + pdVar18[9];
                    pdVar18[10] = *(double *)((long)pdVar2 + (lVar9 << 5 | 8U)) + pdVar18[10];
                    pdVar18[0xb] = (pdVar2 + lVar9 * 5)[1] + pdVar18[0xb];
                  }
                  else {
                    plVar3 = (long *)(**(long **)(lVar25 + 0x20) + lVar15 * 0x20);
                    piVar20 = (int *)*plVar3;
                    piVar17 = (int *)plVar3[1];
                    lVar14 = (long)piVar17 - (long)piVar20;
                    if (lVar14 != 0) {
                      uVar22 = lVar14 >> 4;
                      piVar21 = piVar20;
                      do {
                        uVar23 = uVar22 >> 1;
                        piVar20 = piVar21 + uVar23 * 4 + 4;
                        uVar22 = uVar22 + ~uVar23;
                        if (iVar13 <= piVar21[uVar23 * 4]) {
                          piVar20 = piVar21;
                          uVar22 = uVar23;
                        }
                        piVar21 = piVar20;
                      } while (uVar22 != 0);
                    }
                    if (((piVar20 != piVar17) && (*piVar20 == iVar13)) &&
                       (puVar19 = *(undefined8 **)(piVar20 + 2), puVar19 != (undefined8 *)0x0)) {
                      lVar14 = param_5[1];
                      puVar4 = (undefined8 *)(*param_5 + lVar1 * 8 + lVar14 * lVar16 * 8);
                      *puVar4 = *puVar19;
                      puVar4[1] = puVar19[6];
                      puVar4[lVar14] = puVar19[1];
                      (puVar4 + lVar14)[1] = puVar19[7];
                      puVar4[lVar14 * 2] = puVar19[2];
                      *(undefined8 *)((long)puVar4 + (lVar14 << 4 | 8U)) = puVar19[8];
                      puVar4[lVar14 * 3] = puVar19[3];
                      (puVar4 + lVar14 * 3)[1] = puVar19[9];
                      puVar4[lVar14 * 4] = puVar19[4];
                      *(undefined8 *)((long)puVar4 + (lVar14 << 5 | 8U)) = puVar19[10];
                      puVar4[lVar14 * 5] = puVar19[5];
                      (puVar4 + lVar14 * 5)[1] = puVar19[0xb];
                      if ((param_7 & 1) != 0) {
                        lVar14 = param_5[1];
                        puVar19 = (undefined8 *)(*param_5 + lVar1 * 8 + lVar14 * lVar16 * 8);
                        puVar4 = (undefined8 *)(*param_5 + lVar16 * 8 + lVar14 * lVar1 * 8);
                        *puVar4 = *puVar19;
                        puVar4[1] = puVar19[lVar14];
                        puVar5 = puVar4 + lVar14;
                        puVar4[2] = puVar19[lVar14 * 2];
                        puVar4[3] = puVar19[lVar14 * 3];
                        puVar4[4] = puVar19[lVar14 * 4];
                        puVar4[5] = puVar19[lVar14 * 5];
                        *puVar5 = puVar19[1];
                        puVar4[lVar14 + 1] = puVar19[lVar14 + 1];
                        puVar5[2] = *(undefined8 *)((long)puVar19 + (lVar14 << 4 | 8U));
                        puVar5[3] = (puVar19 + lVar14 * 3)[1];
                        puVar5[4] = *(undefined8 *)((long)puVar19 + (lVar14 << 5 | 8U));
                        puVar5[5] = (puVar19 + lVar14 * 5)[1];
                      }
                    }
                  }
                }
                puVar24 = puVar24 + 1;
              } while (puVar24 != puVar8);
            }
          }
          puVar26 = puVar26 + 1;
        } while (puVar26 != puVar7);
      }
      if ((param_8 & 1) == 0) {
        lVar25 = *(long *)(lVar25 + 0x10);
        if (*(char *)(lVar25 + 2) == '\0') {
          puVar7 = *(undefined8 **)(lVar25 + 0x20);
          for (puVar26 = *(undefined8 **)(lVar25 + 0x18); puVar26 != puVar7; puVar26 = puVar26 + 4)
          {
            FUN_009b3d50(*puVar26,puVar26[1],&local_68);
          }
          puVar7 = *(undefined8 **)(lVar25 + 0x40);
          for (puVar26 = *(undefined8 **)(lVar25 + 0x38); puVar26 != puVar7; puVar26 = puVar26 + 4)
          {
            FUN_009b3d50(*puVar26,puVar26[1],&local_68);
          }
        }
        *(undefined1 *)(lVar25 + 2) = 1;
      }
      return;
    }
  }
LAB_00ab9938:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ab993c  FUN_00ab993c  size=436

void FUN_00ab993c(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar8[9];
      uVar9 = puVar8[1];
      uVar12 = *puVar8 >> 3 & 1;
      lVar3 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar12) {
        uVar12 = uVar9;
      }
      do {
        if (0 < (long)uVar12) {
          *(undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar7 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * uVar7 * 8);
        }
        uVar13 = uVar9 - uVar12 & 0xfffffffffffffffe;
        lVar5 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar6 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar3 * ((long *)param_1[1])[2] + lVar6);
            uVar14 = *puVar1;
            lVar10 = uVar13 + uVar7 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 2;
            lVar6 = lVar6 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar10 * 8);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar5);
        }
        for (; lVar5 < (long)uVar9; lVar5 = lVar5 + 1) {
          *(undefined8 *)(*(long *)*param_1 + (lVar5 + uVar7 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)(*(long *)param_1[1] + (lVar5 + uVar7 * ((long *)param_1[1])[2]) * 8);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar7 = uVar7 + 1;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 8;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar5 = 0;
        do {
          lVar10 = lVar5 + lVar3 * ((long *)param_1[1])[2];
          lVar6 = lVar5 + lVar3 * ((long *)*param_1)[2];
          lVar5 = lVar5 + 1;
          *(undefined8 *)(*(long *)*param_1 + lVar6 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + lVar10 * 8);
          puVar8 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar8[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar8[2]);
  }
  return;
}


// ==== 00ab9af0  FUN_00ab9af0  size=648

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ab9af0(long *param_1,long *param_2,undefined8 param_3)

{
  double **local_58;
  double **local_50;
  undefined8 local_48;
  long *plStack_40;
  double *local_38 [2];
  double *local_28 [2];
  long local_18;
  
  local_28[0] = (double *)*param_2;
  local_58 = local_38;
  local_50 = local_28;
  local_18 = param_2[9];
  local_38[0] = (double *)*param_1;
  *local_38[0] = *local_28[0] + *local_38[0];
  local_38[0][1] = local_28[0][local_18] + local_38[0][1];
  local_38[0][2] = local_28[0][local_18 * 2] + local_38[0][2];
  local_38[0][3] = local_28[0][local_18 * 3] + local_38[0][3];
  local_38[0][4] = local_28[0][local_18 * 4] + local_38[0][4];
  local_38[0][5] = local_28[0][local_18 * 5] + local_38[0][5];
  local_38[0][6] = local_28[0][1] + local_38[0][6];
  local_38[0][7] = local_28[0][local_18 + 1] + local_38[0][7];
  local_38[0][8] = *(double *)((long)local_28[0] + (local_18 << 4 | 8U)) + local_38[0][8];
  local_38[0][9] = local_28[0][local_18 * 3 + 1] + local_38[0][9];
  local_38[0][10] = *(double *)((long)local_28[0] + (local_18 << 5 | 8U)) + local_38[0][10];
  local_38[0][0xb] = local_28[0][local_18 * 5 + 1] + local_38[0][0xb];
  local_38[0][0xc] = local_28[0][2] + local_38[0][0xc];
  local_38[0][0xd] = local_28[0][local_18 + 2] + local_38[0][0xd];
  local_38[0][0xe] = local_28[0][local_18 * 2 + 2] + local_38[0][0xe];
  local_38[0][0xf] = local_28[0][local_18 * 3 + 2] + local_38[0][0xf];
  local_38[0][0x10] = *(double *)((long)local_28[0] + (local_18 << 5 | 0x10U)) + local_38[0][0x10];
  local_38[0][0x11] = local_28[0][local_18 * 5 + 2] + local_38[0][0x11];
  local_48 = param_3;
  plStack_40 = param_1;
  FUN_00ab9d78(&local_58);
  return;
}


// ==== 00ab9d78  FUN_00ab9d78  size=656

void FUN_00ab9d78(undefined8 *param_1)

{
  *(double *)(*(long *)*param_1 + 0x90) =
       *(double *)(*(long *)param_1[1] + 0x18) + *(double *)(*(long *)*param_1 + 0x90);
  *(double *)(*(long *)*param_1 + 0x98) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 8 + 0x18) +
       *(double *)(*(long *)*param_1 + 0x98);
  *(double *)(*(long *)*param_1 + 0xa0) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x10 + 0x18) +
       *(double *)(*(long *)*param_1 + 0xa0);
  *(double *)(*(long *)*param_1 + 0xa8) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x18 + 0x18) +
       *(double *)(*(long *)*param_1 + 0xa8);
  *(double *)(*(long *)*param_1 + 0xb0) =
       *(double *)(*(long *)param_1[1] + (((long *)param_1[1])[2] << 5 | 0x18U)) +
       *(double *)(*(long *)*param_1 + 0xb0);
  *(double *)(*(long *)*param_1 + 0xb8) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x28 + 0x18) +
       *(double *)(*(long *)*param_1 + 0xb8);
  *(double *)(*(long *)*param_1 + 0xc0) =
       *(double *)(*(long *)param_1[1] + 0x20) + *(double *)(*(long *)*param_1 + 0xc0);
  *(double *)(*(long *)*param_1 + 200) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 8 + 0x20) +
       *(double *)(*(long *)*param_1 + 200);
  *(double *)(*(long *)*param_1 + 0xd0) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x10 + 0x20) +
       *(double *)(*(long *)*param_1 + 0xd0);
  *(double *)(*(long *)*param_1 + 0xd8) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x18 + 0x20) +
       *(double *)(*(long *)*param_1 + 0xd8);
  *(double *)(*(long *)*param_1 + 0xe0) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x20 + 0x20) +
       *(double *)(*(long *)*param_1 + 0xe0);
  *(double *)(*(long *)*param_1 + 0xe8) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x28 + 0x20) +
       *(double *)(*(long *)*param_1 + 0xe8);
  *(double *)(*(long *)*param_1 + 0xf0) =
       *(double *)(*(long *)param_1[1] + 0x28) + *(double *)(*(long *)*param_1 + 0xf0);
  *(double *)(*(long *)*param_1 + 0xf8) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 8 + 0x28) +
       *(double *)(*(long *)*param_1 + 0xf8);
  *(double *)(*(long *)*param_1 + 0x100) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x10 + 0x28) +
       *(double *)(*(long *)*param_1 + 0x100);
  *(double *)(*(long *)*param_1 + 0x108) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x18 + 0x28) +
       *(double *)(*(long *)*param_1 + 0x108);
  *(double *)(*(long *)*param_1 + 0x110) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x20 + 0x28) +
       *(double *)(*(long *)*param_1 + 0x110);
  *(double *)(*(long *)*param_1 + 0x118) =
       *(double *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * 0x28 + 0x28) +
       *(double *)(*(long *)*param_1 + 0x118);
  return;
}


// ==== 00aba008  FUN_00aba008  size=1172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aba008(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 uint param_7,uint param_8)

{
  double *pdVar1;
  double *pdVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  double *pdVar20;
  int *piVar21;
  int *piVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  long *plVar27;
  long *plVar28;
  long lVar29;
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
  long *local_a8;
  undefined1 *puStack_a0;
  char **local_98;
  char *apcStack_90 [2];
  long local_80;
  long local_78 [2];
  undefined8 local_68;
  
  uVar16 = _UNK_00412668;
  uVar15 = _DAT_00412660;
  lVar25 = *(long *)(param_6 + 0x10);
  if ((param_7 & 1) != 0) {
LAB_00aba3f8:
    if ((param_8 & 1) == 0) {
      lVar25 = *(long *)(lVar25 + 0x10);
      if (*(char *)(lVar25 + 2) == '\0') {
        puVar8 = *(undefined8 **)(lVar25 + 0x20);
        for (puVar26 = *(undefined8 **)(lVar25 + 0x18); puVar26 != puVar8; puVar26 = puVar26 + 4) {
          FUN_009b3d50(*puVar26,puVar26[1],&local_108);
        }
        puVar8 = *(undefined8 **)(lVar25 + 0x40);
        for (puVar26 = *(undefined8 **)(lVar25 + 0x38); puVar26 != puVar8; puVar26 = puVar26 + 4) {
          FUN_009b3d50(*puVar26,puVar26[1],&local_108);
        }
      }
      *(undefined1 *)(lVar25 + 2) = 1;
    }
    FUN_00aba49c(param_1,param_2,param_3,param_4,param_5,param_6,param_7 & 1,param_8 & 1);
    return;
  }
  plVar28 = *(long **)(param_1 + 0xb0);
  plVar5 = *(long **)(param_1 + 0xb8);
  if ((long)plVar5 - (long)plVar28 != -8) {
    iVar9 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    iVar10 = **(int **)(param_3 + 0x20);
    if ((plVar28 != (long *)0x0) || (plVar5 == (long *)0x0)) {
      if (plVar28 != plVar5) {
        do {
          if (*(char *)*plVar28 == '\0') {
            local_108 = (char *)*plVar28;
            lVar17 = FUN_009bdf20(param_1 + 0x110,&local_108);
            plVar27 = *(long **)(param_2 + 8);
            plVar6 = *(long **)(param_2 + 0x10);
            if ((long)plVar6 - (long)plVar27 == -8) goto LAB_00aba498;
            lVar17 = (long)*(int *)(lVar17 + 0x18) - (long)*(int *)(param_1 + 0x150);
            iVar12 = *(int *)(*(long *)(param_3 + 0x38) + (long)((int)lVar17 + iVar10) * 4);
            lVar29 = (long)iVar12;
            if ((plVar27 == (long *)0x0) && (plVar6 != (long *)0x0)) goto LAB_00aba498;
            if (plVar27 != plVar6) {
              lVar17 = (long)**(int **)(param_3 + 8) + lVar17 * 6;
              do {
                if (*(char *)*plVar27 == '\0') {
                  local_108 = (char *)*plVar27;
                  lVar18 = FUN_009bdf20(param_2 + 0x68,&local_108);
                  iVar13 = *(int *)(lVar18 + 0x18) - *(int *)(param_2 + 0xa8);
                  iVar11 = *(int *)(*(long *)(param_4 + 0x38) + (long)(iVar13 + iVar9) * 4);
                  lVar18 = (long)*(int *)(*(long *)(param_4 + 8) + 4) + (long)iVar13 * 2;
                  if ((param_8 & 1) == 0) {
                    lVar4 = *param_5;
                    lVar7 = param_5[1];
                    piVar21 = *(int **)(**(long **)(lVar25 + 0x20) + lVar29 * 0x20);
                    lVar14 = **(long **)(lVar25 + 0x20) + lVar29 * 0x20;
                    if (*(char *)(*(long *)(lVar25 + 0x10) + 2) == '\0') {
                      piVar19 = piVar21;
                      do {
                        piVar21 = piVar19;
                        if (piVar21 == *(int **)(lVar14 + 8)) goto LAB_00aba13c;
                        piVar19 = piVar21 + 4;
                      } while (*piVar21 != iVar11);
LAB_00aba3c0:
                      pdVar20 = *(double **)(piVar21 + 2);
                      if (pdVar20 == (double *)0x0) goto LAB_00aba13c;
                    }
                    else {
                      piVar19 = *(int **)(lVar14 + 8);
                      lVar14 = (long)piVar19 - (long)piVar21;
                      if (lVar14 != 0) {
                        uVar23 = lVar14 >> 4;
                        piVar22 = piVar21;
                        do {
                          uVar24 = uVar23 >> 1;
                          piVar21 = piVar22 + uVar24 * 4 + 4;
                          uVar23 = uVar23 + ~uVar24;
                          if (iVar11 <= piVar22[uVar24 * 4]) {
                            piVar21 = piVar22;
                            uVar23 = uVar24;
                          }
                          piVar22 = piVar21;
                        } while (uVar23 != 0);
                      }
                      if ((piVar21 != piVar19) && (*piVar21 == iVar11)) goto LAB_00aba3c0;
LAB_00aba13c:
                      pdVar20 = (double *)FUN_009b6afc(*(long *)(lVar25 + 0x10),iVar12);
                    }
                    pdVar1 = (double *)(lVar4 + lVar17 * 8 + lVar7 * (int)lVar18 * 8);
                    pdVar2 = pdVar1 + lVar7;
                    *pdVar20 = *pdVar1 + *pdVar20;
                    pdVar20[1] = *pdVar2 + pdVar20[1];
                    pdVar20[2] = pdVar1[1] + pdVar20[2];
                    pdVar20[3] = pdVar2[1] + pdVar20[3];
                    pdVar20[4] = pdVar1[2] + pdVar20[4];
                    pdVar20[5] = pdVar2[2] + pdVar20[5];
                    pdVar20[6] = pdVar1[3] + pdVar20[6];
                    pdVar20[7] = pdVar2[3] + pdVar20[7];
                    pdVar20[8] = pdVar1[4] + pdVar20[8];
                    pdVar20[9] = pdVar2[4] + pdVar20[9];
                    pdVar20[10] = pdVar1[5] + pdVar20[10];
                    pdVar20[0xb] = pdVar2[5] + pdVar20[0xb];
                  }
                  else {
                    plVar3 = (long *)(**(long **)(lVar25 + 0x20) + lVar29 * 0x20);
                    piVar21 = (int *)*plVar3;
                    piVar19 = (int *)plVar3[1];
                    lVar14 = (long)piVar19 - (long)piVar21;
                    if (lVar14 != 0) {
                      uVar23 = lVar14 >> 4;
                      piVar22 = piVar21;
                      do {
                        uVar24 = uVar23 >> 1;
                        piVar21 = piVar22 + uVar24 * 4 + 4;
                        uVar23 = uVar23 + ~uVar24;
                        if (iVar11 <= piVar22[uVar24 * 4]) {
                          piVar21 = piVar22;
                          uVar23 = uVar24;
                        }
                        piVar22 = piVar21;
                      } while (uVar23 != 0);
                    }
                    if (((piVar21 != piVar19) && (*piVar21 == iVar11)) &&
                       (*(long *)(piVar21 + 2) != 0)) {
                      uStack_f8 = uVar16;
                      local_100 = uVar15;
                      local_108 = (char *)(*param_5 + lVar17 * 8 + param_5[1] * lVar18 * 8);
                      local_e0 = param_5[2];
                      local_c0 = param_5[1];
                      local_f0 = *param_5;
                      local_68 = 6;
                      local_b0 = apcStack_90;
                      local_a8 = local_78;
                      puStack_a0 = auStack_b8;
                      local_98 = &local_108;
                      local_d0 = lVar17;
                      lStack_c8 = lVar18;
                      apcStack_90[0] = local_108;
                      local_80 = local_c0;
                      local_78[0] = *(long *)(piVar21 + 2);
                      FUN_00ab993c(&local_b0);
                    }
                  }
                }
                plVar27 = plVar27 + 1;
              } while (plVar27 != plVar6);
            }
          }
          plVar28 = plVar28 + 1;
        } while (plVar28 != plVar5);
      }
      goto LAB_00aba3f8;
    }
  }
LAB_00aba498:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aba49c  FUN_00aba49c  size=1316

void FUN_00aba49c(long param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 uint param_7,uint param_8)

{
  long lVar1;
  double *pdVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  double *pdVar16;
  int *piVar17;
  undefined8 *puVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  int iVar24;
  long *plVar25;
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
  
  plVar25 = *(long **)(param_1 + 8);
  plVar4 = *(long **)(param_1 + 0x10);
  if ((long)plVar4 - (long)plVar25 != -8) {
    lVar21 = *(long *)(param_6 + 0x20);
    iVar8 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar9 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    if ((plVar25 != (long *)0x0) || (plVar4 == (long *)0x0)) {
      if (plVar25 != plVar4) {
        do {
          if (*(char *)*plVar25 == '\0') {
            local_108 = (char *)*plVar25;
            lVar13 = FUN_009bdf20(param_1 + 0x68,&local_108);
            plVar23 = *(long **)(param_2 + 8);
            plVar5 = *(long **)(param_2 + 0x10);
            if ((long)plVar5 - (long)plVar23 == -8) goto LAB_00aba9bc;
            iVar11 = *(int *)(lVar13 + 0x18) - *(int *)(param_1 + 0xa8);
            iVar10 = *(int *)(*(long *)(param_3 + 0x38) + (long)(iVar11 + iVar8) * 4);
            lVar13 = (long)iVar10;
            if ((plVar23 == (long *)0x0) && (plVar5 != (long *)0x0)) goto LAB_00aba9bc;
            if (plVar23 != plVar5) {
              lVar1 = (long)*(int *)(*(long *)(param_3 + 8) + 4) + (long)iVar11 * 2;
              do {
                if (*(char *)*plVar23 == '\0') {
                  local_108 = (char *)*plVar23;
                  lVar14 = FUN_009bdf20(param_2 + 0x68,&local_108);
                  iVar24 = *(int *)(lVar14 + 0x18) - *(int *)(param_2 + 0xa8);
                  iVar11 = *(int *)(*(long *)(param_4 + 0x38) + (long)(iVar24 + iVar9) * 4);
                  if ((iVar11 <= iVar10) || ((param_7 & 1) == 0)) {
                    lVar14 = (long)*(int *)(*(long *)(param_4 + 8) + 4) + (long)iVar24 * 2;
                    iVar24 = (int)lVar14;
                    if ((param_8 & 1) == 0) {
                      lVar12 = *param_5;
                      lVar6 = param_5[1];
                      piVar15 = *(int **)(**(long **)(lVar21 + 0x20) + lVar13 * 0x20);
                      lVar14 = **(long **)(lVar21 + 0x20) + lVar13 * 0x20;
                      if (*(char *)(*(long *)(lVar21 + 0x10) + 2) == '\0') {
                        piVar19 = piVar15;
                        do {
                          piVar15 = piVar19;
                          if (piVar15 == *(int **)(lVar14 + 8)) goto LAB_00aba5cc;
                          piVar19 = piVar15 + 4;
                        } while (*piVar15 != iVar11);
LAB_00aba778:
                        pdVar16 = *(double **)(piVar15 + 2);
                        if (pdVar16 == (double *)0x0) goto LAB_00aba5cc;
                      }
                      else {
                        piVar19 = *(int **)(lVar14 + 8);
                        lVar14 = (long)piVar19 - (long)piVar15;
                        if (lVar14 != 0) {
                          uVar20 = lVar14 >> 4;
                          piVar17 = piVar15;
                          do {
                            uVar22 = uVar20 >> 1;
                            piVar15 = piVar17 + uVar22 * 4 + 4;
                            uVar20 = uVar20 + ~uVar22;
                            if (iVar11 <= piVar17[uVar22 * 4]) {
                              piVar15 = piVar17;
                              uVar20 = uVar22;
                            }
                            piVar17 = piVar15;
                          } while (uVar20 != 0);
                        }
                        if ((piVar15 != piVar19) && (*piVar15 == iVar11)) goto LAB_00aba778;
LAB_00aba5cc:
                        pdVar16 = (double *)FUN_009b52f8(*(long *)(lVar21 + 0x10),iVar10,iVar11);
                      }
                      pdVar2 = (double *)(lVar12 + lVar1 * 8 + lVar6 * iVar24 * 8);
                      *pdVar16 = *pdVar2 + *pdVar16;
                      pdVar16[1] = pdVar2[lVar6] + pdVar16[1];
                      pdVar16[2] = pdVar2[1] + pdVar16[2];
                      pdVar16[3] = (pdVar2 + lVar6)[1] + pdVar16[3];
                    }
                    else if (iVar10 < iVar11) {
                      plVar3 = (long *)(**(long **)(lVar21 + 0x20) + (long)iVar11 * 0x20);
                      piVar15 = (int *)*plVar3;
                      piVar19 = (int *)plVar3[1];
                      lVar12 = (long)piVar19 - (long)piVar15;
                      if (lVar12 != 0) {
                        uVar20 = lVar12 >> 4;
                        piVar17 = piVar15;
                        do {
                          uVar22 = uVar20 >> 1;
                          piVar15 = piVar17 + uVar22 * 4 + 4;
                          uVar20 = uVar20 + ~uVar22;
                          if (iVar10 <= piVar17[uVar22 * 4]) {
                            piVar15 = piVar17;
                            uVar20 = uVar22;
                          }
                          piVar17 = piVar15;
                        } while (uVar20 != 0);
                      }
                      if ((piVar15 != piVar19) && (*piVar15 == iVar10)) {
LAB_00aba7d4:
                        puVar18 = *(undefined8 **)(piVar15 + 2);
                        if (puVar18 != (undefined8 *)0x0) {
                          if (iVar10 < iVar11) {
                            lStack_c8 = (long)iVar24;
                            uStack_f8 = 2;
                            local_100 = 2;
                            local_108 = (char *)(*param_5 + lVar1 * 8 + param_5[1] * lStack_c8 * 8);
                            local_e0 = param_5[2];
                            local_c0 = param_5[1];
                            local_f0 = *param_5;
                            local_68 = 2;
                            local_b0 = apcStack_90;
                            local_a8 = local_78;
                            puStack_a0 = auStack_b8;
                            local_98 = &local_108;
                            local_d0 = lVar1;
                            apcStack_90[0] = local_108;
                            local_80 = local_c0;
                            local_78[0] = puVar18;
                            FUN_00ab993c(&local_b0);
                          }
                          else {
                            lVar12 = param_5[1];
                            puVar7 = (undefined8 *)(*param_5 + lVar1 * 8 + lVar12 * lVar14 * 8);
                            *puVar7 = *puVar18;
                            puVar7[1] = puVar18[2];
                            puVar7[lVar12] = puVar18[1];
                            (puVar7 + lVar12)[1] = puVar18[3];
                          }
                          if ((iVar11 < iVar10) && ((param_7 & 1) != 0)) {
                            lVar14 = param_5[1];
                            puVar18 = (undefined8 *)(*param_5 + lVar1 * 8 + lVar14 * iVar24 * 8);
                            puVar7 = (undefined8 *)
                                     (*param_5 + (long)iVar24 * 8 + lVar14 * lVar1 * 8);
                            *puVar7 = *puVar18;
                            puVar7[1] = puVar18[lVar14];
                            puVar7[lVar14] = puVar18[1];
                            puVar7[lVar14 + 1] = puVar18[lVar14 + 1];
                          }
                        }
                      }
                    }
                    else {
                      plVar3 = (long *)(**(long **)(lVar21 + 0x20) + lVar13 * 0x20);
                      piVar15 = (int *)*plVar3;
                      piVar19 = (int *)plVar3[1];
                      lVar12 = (long)piVar19 - (long)piVar15;
                      if (lVar12 != 0) {
                        uVar20 = lVar12 >> 4;
                        piVar17 = piVar15;
                        do {
                          uVar22 = uVar20 >> 1;
                          piVar15 = piVar17 + uVar22 * 4 + 4;
                          uVar20 = uVar20 + ~uVar22;
                          if (iVar11 <= piVar17[uVar22 * 4]) {
                            piVar15 = piVar17;
                            uVar20 = uVar22;
                          }
                          piVar17 = piVar15;
                        } while (uVar20 != 0);
                      }
                      if ((piVar15 != piVar19) && (*piVar15 == iVar11)) goto LAB_00aba7d4;
                    }
                  }
                }
                plVar23 = plVar23 + 1;
              } while (plVar23 != plVar5);
            }
          }
          plVar25 = plVar25 + 1;
        } while (plVar25 != plVar4);
      }
      if ((param_8 & 1) == 0) {
        lVar21 = *(long *)(lVar21 + 0x10);
        if (*(char *)(lVar21 + 2) == '\0') {
          puVar7 = *(undefined8 **)(lVar21 + 0x20);
          for (puVar18 = *(undefined8 **)(lVar21 + 0x18); puVar18 != puVar7; puVar18 = puVar18 + 4)
          {
            FUN_009b3d50(*puVar18,puVar18[1],&local_108);
          }
          puVar7 = *(undefined8 **)(lVar21 + 0x40);
          for (puVar18 = *(undefined8 **)(lVar21 + 0x38); puVar18 != puVar7; puVar18 = puVar18 + 4)
          {
            FUN_009b3d50(*puVar18,puVar18[1],&local_108);
          }
        }
        *(undefined1 *)(lVar21 + 2) = 1;
      }
      return;
    }
  }
LAB_00aba9bc:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aba9c0  FUN_00aba9c0  size=184

void FUN_00aba9c0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x10);
  if ((*(long *)(param_2 + 0x10) != 0) && (lVar3 != 0)) {
    lVar1 = 0;
    if (lVar3 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar1 < *(long *)(param_2 + 0x10)) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00abaa60 to 00abaa77 has its CatchHandler @ 00abaa78 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00aba9fc to 00abaa43 has its CatchHandler @ 00abaa78 */
  FUN_0070f3e4(param_1);
  lVar3 = *(long *)(param_2 + 0x20);
  if ((param_1[1] != *(long *)(param_2 + 0x10)) || (param_1[2] != *(long *)(lVar3 + 0x10))) {
    FUN_0070f3e4(param_1,*(long *)(param_2 + 0x10),*(long *)(lVar3 + 0x10));
    lVar3 = *(long *)(param_2 + 0x20);
  }
  FUN_00abaa94(param_1,param_2,lVar3);
  return;
}


// ==== 00abaa94  FUN_00abaa94  size=632

void FUN_00abaa94(long *param_1,long *param_2,long *param_3)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  long lVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  double *pdVar12;
  double *pdVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  double *pdVar20;
  long lVar21;
  void *__s;
  long lVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 local_48;
  
  lVar14 = param_1[1];
  lVar18 = param_1[2];
  if ((param_3[1] < 1) || (0x13 < lVar14 + param_3[1] + lVar18)) {
    __s = (void *)*param_1;
    uVar10 = lVar18 * lVar14;
    uVar6 = uVar10;
    if ((long)uVar10 < 0) {
      uVar6 = uVar10 + 1;
    }
    uVar11 = uVar6 & 0xfffffffffffffffe;
    if (1 < (long)uVar10) {
      uVar2 = uVar11;
      if ((long)uVar11 < 3) {
        uVar2 = 2;
      }
      memset(__s,0,uVar2 << 3);
    }
    if ((long)uVar11 < (long)uVar10) {
      memset((void *)((long)__s + uVar11 * 8),0,uVar10 * 8 + ((long)uVar6 >> 1) * -0x10);
    }
    local_48 = 0x3ff0000000000000;
    FUN_00abad0c(param_1,param_2,param_3,&local_48);
  }
  else {
    lVar21 = *param_2;
    lVar3 = param_2[1];
    if ((lVar14 != param_2[2]) || (lVar18 != param_3[2])) {
      FUN_0070f3e4(param_1);
      lVar14 = param_1[1];
      lVar18 = param_1[2];
    }
    if ((0 < lVar18) && (0 < lVar14)) {
      lVar17 = *param_1;
      lVar15 = 0;
      lVar16 = 0;
      lVar8 = lVar14;
      do {
        if (0 < lVar8) {
          lVar18 = 0;
          lVar19 = lVar21;
          pdVar20 = (double *)(lVar21 + 0x30);
          do {
            uVar6 = param_3[1];
            if (uVar6 == 0) {
              dVar23 = 0.0;
            }
            else {
              lVar8 = *param_3;
              pdVar7 = (double *)(lVar21 + lVar18 * lVar3 * 8);
              uVar10 = uVar6;
              uVar11 = uVar6;
              if ((long)uVar6 < 0) {
                uVar10 = uVar6 + 1;
                uVar11 = uVar6 + 3;
              }
              pdVar9 = (double *)(lVar8 + uVar6 * lVar16 * 8);
              if (uVar6 + 1 < 3) {
                dVar23 = *pdVar7 * *pdVar9;
              }
              else {
                uVar10 = uVar10 & 0xfffffffffffffffe;
                dVar23 = *pdVar7 * *pdVar9;
                dVar24 = pdVar7[1] * pdVar9[1];
                if (3 < (long)uVar6) {
                  uVar11 = uVar11 & 0xfffffffffffffffc;
                  dVar25 = pdVar7[2] * pdVar9[2];
                  dVar26 = pdVar7[3] * pdVar9[3];
                  if (7 < (long)uVar6) {
                    pdVar13 = (double *)(lVar8 + lVar15 * uVar6 + 0x30);
                    lVar22 = 4;
                    pdVar12 = pdVar20;
                    do {
                      pdVar1 = pdVar13 + -2;
                      pdVar4 = pdVar13 + -1;
                      pdVar5 = pdVar13 + 1;
                      dVar27 = *pdVar13;
                      lVar22 = lVar22 + 4;
                      pdVar13 = pdVar13 + 4;
                      dVar23 = dVar23 + pdVar12[-2] * *pdVar1;
                      dVar24 = dVar24 + pdVar12[-1] * *pdVar4;
                      dVar25 = dVar25 + *pdVar12 * dVar27;
                      dVar26 = dVar26 + pdVar12[1] * *pdVar5;
                      pdVar12 = pdVar12 + 4;
                    } while (lVar22 < (long)uVar11);
                  }
                  dVar23 = dVar25 + dVar23;
                  dVar24 = dVar26 + dVar24;
                  if ((long)uVar11 < (long)uVar10) {
                    dVar23 = dVar23 + pdVar7[uVar11] * pdVar9[uVar11];
                    dVar24 = dVar24 + (pdVar7 + uVar11)[1] * (pdVar9 + uVar11)[1];
                  }
                }
                dVar23 = dVar23 + dVar24;
                if ((long)uVar10 < (long)uVar6) {
                  lVar22 = (long)uVar6 % 2;
                  pdVar7 = (double *)(lVar8 + uVar10 * 8 + lVar15 * uVar6);
                  pdVar9 = (double *)(lVar19 + uVar10 * 8);
                  do {
                    lVar22 = lVar22 + -1;
                    dVar23 = dVar23 + *pdVar7 * *pdVar9;
                    pdVar7 = pdVar7 + 1;
                    pdVar9 = pdVar9 + 1;
                  } while (lVar22 != 0);
                }
              }
            }
            *(double *)(lVar17 + (lVar18 + lVar16 * lVar14) * 8) = dVar23;
            lVar8 = param_1[1];
            lVar18 = lVar18 + 1;
            pdVar20 = pdVar20 + lVar3;
            lVar19 = lVar19 + lVar3 * 8;
          } while (lVar18 < lVar8);
          lVar18 = param_1[2];
        }
        lVar16 = lVar16 + 1;
        lVar15 = lVar15 + 8;
      } while (lVar16 < lVar18);
    }
  }
  return;
}


// ==== 00abad0c  FUN_00abad0c  size=388

void FUN_00abad0c(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_d8;
  long local_d0;
  long local_c8;
  long *local_c0;
  long local_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar1 = param_2[1];
  if (((lVar1 != 0) && (local_b0 = param_2[2], local_b0 != 0)) && (param_3[2] != 0)) {
    local_c0 = (long *)param_1[2];
    local_70 = param_1;
    if (local_c0 == (long *)0x1) {
      local_88 = *param_1;
      uStack_80 = param_1[1];
      uStack_68 = 0;
      local_60 = 0;
      local_d8 = (long *)*param_3;
      local_d0 = param_3[1];
      local_f0 = param_2[2];
      uStack_f8 = param_2[1];
      local_100 = (long *)*param_2;
      local_b8 = 0;
      local_b0 = 0;
      local_c0 = param_3;
      lStack_a8 = local_d0;
      uStack_58 = uStack_80;
      FUN_00abaecc(&local_100,&local_d8,&local_88);
    }
    else {
      local_c8 = param_1[1];
      local_b8 = lVar1;
      if (local_c8 == 1) {
        local_88 = *param_1;
        local_d8 = (long *)*param_2;
        uStack_68 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_60 = 0;
        uStack_58 = 1;
        local_100 = param_3;
        local_c8 = lVar1;
        local_78 = local_c0;
        local_c0 = local_d8;
        local_90 = lVar1;
        FUN_00abb030(&local_100,&local_d8,&local_88);
      }
      else {
        uVar2 = *param_2;
        uVar3 = *param_4;
        local_d8 = (long *)0x0;
        local_d0 = 0;
        FUN_00a5b594(&local_b8,&local_c8,&local_c0,1);
        local_b0 = local_b8 * local_c8;
        lStack_a8 = (long)local_c0 * local_b8;
                    /* try { // try from 00abae38 to 00abae53 has its CatchHandler @ 00abae90 */
        FUN_009c2e00(uVar3,param_2[2],param_3[2],lVar1,uVar2,lVar1,*param_3,param_3[1],*param_1,
                     param_1[1],&local_d8,0);
        if (local_d8 != (long *)0x0) {
          free((void *)local_d8[-1]);
        }
        if (local_d0 != 0) {
          free(*(void **)(local_d0 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00abaecc  FUN_00abaecc  size=316

void FUN_00abaecc(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_00abafe4;
  puVar2 = (undefined1 *)*param_1;
  uVar5 = param_1[1];
  uVar8 = param_1[2];
  local_78 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  puVar7 = local_78;
  if (local_78 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar4 = malloc(uVar6 * 8 + 0x10);
      if (pvVar4 != (void *)0x0) {
        local_78 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_78 + -8) = pvVar4;
        if (local_78 != (undefined1 *)0x0) {
          uVar6 = param_2[1];
          puVar7 = (undefined1 *)*param_2;
          goto LAB_00abaf6c;
        }
      }
LAB_00abafe4:
      FUN_01920e78(8);
      uVar5 = FUN_01923740();
      FUN_0192a94c(uVar5,PTR_DAT_01997c48,0x1997000);
      return;
    }
    local_78 = auStack_80 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = (undefined1 *)0x0;
  }
LAB_00abaf6c:
  uStack_70 = 1;
  puVar1 = local_78;
  if (puVar7 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00abaf88 to 00abafa3 has its CatchHandler @ 00abb010 */
  local_68 = puVar2;
  uStack_60 = uVar5;
  FUN_009befc4(uVar9,uVar8,uVar5,&local_68,&local_78,*param_3,1);
  if ((0x20000 < uVar6 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00abb004  FUN_00abb004  size=8

void FUN_00abb004(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c();
}


// ==== 00abb030  FUN_00abb030  size=304

void FUN_00abb030(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = param_2[2];
  if (uVar3 >> 0x3d != 0) goto LAB_00abb134;
  param_1 = (undefined8 *)*param_1;
  local_68 = (undefined1 *)*param_2;
  uVar5 = *param_4;
  if (local_68 == (undefined1 *)0x0) {
    if (0x4000 < uVar3) {
      pvVar2 = malloc(uVar3 * 8 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar2;
        puVar4 = local_68;
        if (local_68 != (undefined1 *)0x0) goto LAB_00abb0c4;
      }
LAB_00abb134:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar3 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar4 = local_68;
  }
  else {
    puVar4 = (undefined1 *)0x0;
  }
LAB_00abb0c4:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[1];
  uStack_60 = 1;
                    /* try { // try from 00abb0e4 to 00abb0f3 has its CatchHandler @ 00abb160 */
  FUN_009befc4(uVar5,param_1[2],uStack_50,&local_58,&local_68,*param_3,
               *(undefined8 *)(param_3[3] + 8));
  if ((0x4000 < uVar3) && (puVar4 != (undefined1 *)0x0)) {
    free(*(void **)(puVar4 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00abb180  FUN_00abb180  size=316

void FUN_00abb180(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_38;
  long lStack_30;
  long local_28;
  undefined1 auStack_18 [8];
  
  local_28 = 0;
  local_38 = (undefined8 *)0x0;
  lStack_30 = 0;
                    /* try { // try from 00abb194 to 00abb19f has its CatchHandler @ 00abb2c0 */
  FUN_00abb2dc(&local_38,param_2,auStack_18);
  puVar7 = local_38;
  if ((param_1[1] != lStack_30) || (lVar8 = lStack_30, lVar2 = local_28, param_1[2] != local_28)) {
                    /* try { // try from 00abb1c0 to 00abb1c7 has its CatchHandler @ 00abb2bc */
    FUN_0070f3e4(param_1);
    lVar8 = param_1[1];
    lVar2 = param_1[2];
  }
  puVar3 = (undefined8 *)*param_1;
  uVar4 = lVar8 * lVar2;
  uVar5 = uVar4;
  if ((long)uVar4 < 0) {
    uVar5 = uVar4 + 1;
  }
  uVar5 = uVar5 & 0xfffffffffffffffe;
  if (1 < (long)uVar4) {
    lVar8 = 0;
    puVar10 = puVar3;
    puVar12 = puVar7;
    do {
      uVar13 = *puVar12;
      lVar8 = lVar8 + 2;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar13;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar8 < (long)uVar5);
  }
  if ((long)uVar5 < (long)uVar4) {
    uVar9 = (long)uVar4 % 2;
    uVar6 = uVar5;
    if (3 < uVar9) {
      if ((puVar7 + uVar4 <= puVar3 + uVar5) || (puVar3 + uVar4 <= puVar7 + uVar5)) {
        uVar11 = uVar9 & 0xfffffffffffffffc;
        uVar6 = uVar5 + uVar11;
        puVar12 = puVar3 + uVar5 + 2;
        puVar10 = puVar7 + uVar5 + 2;
        uVar5 = uVar11;
        do {
          puVar1 = puVar10 + -1;
          uVar13 = puVar10[-2];
          uVar15 = puVar10[1];
          uVar14 = *puVar10;
          uVar5 = uVar5 - 4;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar1;
          puVar12[-2] = uVar13;
          puVar12[1] = uVar15;
          *puVar12 = uVar14;
          puVar12 = puVar12 + 4;
        } while (uVar5 != 0);
        if (uVar9 == uVar11) goto LAB_00abb29c;
      }
    }
    lVar8 = uVar4 - uVar6;
    puVar3 = puVar3 + uVar6;
    puVar7 = puVar7 + uVar6;
    do {
      lVar8 = lVar8 + -1;
      *puVar3 = *puVar7;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
  }
LAB_00abb29c:
  if (local_38 != (undefined8 *)0x0) {
    free((void *)local_38[-1]);
  }
  return;
}


// ==== 00abb2dc  FUN_00abb2dc  size=452

void FUN_00abb2dc(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_b0 [8];
  long *local_a8;
  undefined8 **ppuStack_a0;
  undefined1 *local_98;
  long *plStack_90;
  long local_88;
  long lStack_80;
  undefined8 *local_78;
  long local_70;
  long lStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long local_30;
  undefined8 local_28;
  
  lVar2 = param_2[1];
  puVar12 = (undefined8 *)*param_2;
  lVar3 = param_2[2];
  if ((param_1[1] != lVar2) || (param_1[2] != lVar3)) {
    FUN_0070f3e4(param_1);
    lVar2 = param_1[1];
    lVar3 = param_1[2];
  }
  puVar4 = (undefined8 *)*param_1;
  uVar5 = lVar2 * lVar3;
  uVar6 = uVar5;
  if ((long)uVar5 < 0) {
    uVar6 = uVar5 + 1;
  }
  uVar6 = uVar6 & 0xfffffffffffffffe;
  if (1 < (long)uVar5) {
    lVar2 = 0;
    puVar9 = puVar4;
    puVar11 = puVar12;
    do {
      uVar13 = *puVar11;
      lVar2 = lVar2 + 2;
      puVar9[1] = puVar11[1];
      *puVar9 = uVar13;
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (lVar2 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar5) {
    uVar8 = (long)uVar5 % 2;
    uVar7 = uVar6;
    if (3 < uVar8) {
      if ((puVar12 + uVar5 <= puVar4 + uVar6) || (puVar4 + uVar5 <= puVar12 + uVar6)) {
        uVar10 = uVar8 & 0xfffffffffffffffc;
        uVar7 = uVar6 + uVar10;
        puVar11 = puVar4 + uVar6 + 2;
        puVar9 = puVar12 + uVar6 + 2;
        uVar6 = uVar10;
        do {
          puVar1 = puVar9 + -1;
          uVar13 = puVar9[-2];
          uVar15 = puVar9[1];
          uVar14 = *puVar9;
          uVar6 = uVar6 - 4;
          puVar9 = puVar9 + 4;
          puVar11[-1] = *puVar1;
          puVar11[-2] = uVar13;
          puVar11[1] = uVar15;
          *puVar11 = uVar14;
          puVar11 = puVar11 + 4;
        } while (uVar6 != 0);
        if (uVar8 == uVar10) goto LAB_00abb3f0;
      }
    }
    lVar2 = uVar5 - uVar7;
    puVar4 = puVar4 + uVar7;
    puVar12 = puVar12 + uVar7;
    do {
      lVar2 = lVar2 + -1;
      *puVar4 = *puVar12;
      puVar4 = puVar4 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar2 != 0);
  }
LAB_00abb3f0:
  puVar12 = (undefined8 *)param_2[4];
  if ((0 < param_2[6]) && (lStack_80 = param_1[1], lStack_80 + param_2[6] + param_1[2] < 0x14)) {
    local_60 = param_2[7];
    lStack_68 = param_2[6];
    local_70 = param_2[5];
    local_50 = *puVar12;
    uStack_48 = puVar12[1];
    local_28 = puVar12[2];
    local_a8 = &local_88;
    ppuStack_a0 = &local_78;
    local_88 = *param_1;
    local_98 = auStack_b0;
    plStack_90 = param_1;
    local_78 = puVar12;
    local_40 = local_70;
    local_30 = lStack_68;
    FUN_00abb64c(&local_a8);
    return;
  }
  local_78 = (undefined8 *)0xbff0000000000000;
  FUN_00abb4a0(param_1,puVar12,param_2 + 5,&local_78);
  return;
}


// ==== 00abb4a0  FUN_00abb4a0  size=368

void FUN_00abb4a0(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long local_c8 [3];
  long *plStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  long local_60;
  undefined8 *local_58;
  long *local_50;
  long local_48;
  long local_40;
  long lStack_38;
  
  local_c8[2] = param_2[2];
  if (((local_c8[2] != 0) && (local_60 = param_2[1], local_60 != 0)) && (param_3[2] != 0)) {
    local_50 = (long *)param_1[2];
    if (local_50 == (long *)0x1) {
      local_68 = *param_2;
      local_c8[0] = *param_3;
      local_c8[1] = 1;
      FUN_009beaa8(*param_4,local_60,local_c8[2],&local_68,local_c8,*param_1,1);
    }
    else {
      local_58 = (undefined8 *)param_1[1];
      if (local_58 == (undefined8 *)0x1) {
        local_68 = *param_1;
        local_c8[0] = *param_2;
        local_48 = 0;
        local_40 = 0;
        lStack_38 = 1;
        uStack_88 = param_3[1];
        local_90 = *param_3;
        local_80 = param_3[2];
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 1;
        plStack_b0 = param_2;
        local_58 = local_50;
        local_50 = param_1;
        FUN_00abb848(&local_90,local_c8,&local_68);
      }
      else {
        uVar1 = *param_4;
        local_68 = 0;
        local_60 = 0;
        local_48 = local_c8[2];
        FUN_00a5b594(&local_48,&local_58,&local_50,1);
        local_40 = local_48 * (long)local_58;
        lStack_38 = (long)local_50 * local_48;
                    /* try { // try from 00abb5c4 to 00abb5d7 has its CatchHandler @ 00abb610 */
        FUN_009bf734(uVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[1],*param_3,param_3[1],
                     *param_1,param_1[1],&local_68,0);
        if (local_68 != 0) {
          free(*(void **)(local_68 + -8));
        }
        if (local_60 != 0) {
          free(*(void **)(local_60 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00abb64c  FUN_00abb64c  size=508

void FUN_00abb64c(long *param_1)

{
  long lVar1;
  long *plVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  lVar9 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar9) {
    uVar12 = *(ulong *)(param_1[3] + 8);
    lVar10 = 0;
    uVar13 = 0;
    lVar11 = 0;
    do {
      if (0 < (long)uVar13) {
        plVar2 = (long *)param_1[1];
        lVar1 = *(long *)*param_1;
        lVar4 = plVar2[2];
        if (lVar4 == 0) {
          dVar18 = 0.0;
        }
        else {
          pdVar7 = *(double **)*plVar2;
          dVar18 = *pdVar7 * *(double *)(plVar2[1] + lVar4 * lVar11 * 8);
          if (1 < lVar4) {
            lVar16 = lVar4 + -1;
            pdVar5 = (double *)(plVar2[1] + lVar4 * lVar10);
            do {
              pdVar7 = pdVar7 + ((long *)*plVar2)[1];
              pdVar5 = pdVar5 + 1;
              lVar16 = lVar16 + -1;
              dVar18 = dVar18 + *pdVar5 * *pdVar7;
            } while (lVar16 != 0);
          }
        }
        lVar4 = ((long *)*param_1)[1] * lVar11 * 8;
        *(double *)(lVar1 + lVar4) = *(double *)(lVar1 + lVar4) - dVar18;
      }
      uVar15 = uVar12 - uVar13 & 0xfffffffffffffffe;
      lVar1 = uVar15 + uVar13;
      uVar14 = uVar13;
      if (0 < (long)uVar15) {
        do {
          lVar16 = param_1[1];
          lVar6 = *(long *)(lVar16 + 0x50);
          lVar4 = *(long *)*param_1;
          if (lVar6 < 1) {
            dVar18 = 0.0;
            dVar21 = 0.0;
          }
          else {
            dVar18 = 0.0;
            dVar21 = 0.0;
            pdVar5 = (double *)(*(long *)(lVar16 + 0x38) + lVar10 * *(long *)(lVar16 + 0x48));
            pdVar7 = (double *)(*(long *)(lVar16 + 0x28) + uVar14 * 8);
            do {
              pdVar3 = pdVar7 + 1;
              dVar20 = *pdVar7;
              dVar19 = *pdVar5;
              pdVar5 = pdVar5 + 1;
              lVar6 = lVar6 + -1;
              pdVar7 = pdVar7 + *(long *)(lVar16 + 0x30);
              dVar18 = dVar18 + dVar19 * dVar20;
              dVar21 = dVar21 + dVar19 * *pdVar3;
            } while (lVar6 != 0);
          }
          lVar16 = (uVar14 + ((long *)*param_1)[1] * lVar11) * 8;
          pdVar7 = (double *)(lVar4 + lVar16);
          dVar19 = *pdVar7;
          uVar14 = uVar14 + 2;
          pdVar5 = (double *)(lVar4 + lVar16);
          pdVar5[1] = pdVar7[1] - dVar21;
          *pdVar5 = dVar19 - dVar18;
        } while ((long)uVar14 < lVar1);
      }
      for (; lVar1 < (long)uVar12; lVar1 = lVar1 + 1) {
        plVar2 = (long *)param_1[1];
        lVar16 = plVar2[2];
        lVar4 = *(long *)*param_1;
        if (lVar16 == 0) {
          dVar18 = 0.0;
        }
        else {
          lVar6 = *(long *)*plVar2;
          dVar18 = *(double *)(lVar6 + lVar1 * 8) * *(double *)(plVar2[1] + lVar16 * lVar11 * 8);
          if (1 < lVar16) {
            lVar8 = ((long *)*plVar2)[1];
            lVar17 = lVar16 + -1;
            pdVar5 = (double *)(plVar2[1] + lVar10 * lVar16);
            pdVar7 = (double *)(lVar6 + (lVar8 + lVar1) * 8);
            do {
              pdVar5 = pdVar5 + 1;
              dVar21 = *pdVar7;
              lVar17 = lVar17 + -1;
              pdVar7 = pdVar7 + lVar8;
              dVar18 = dVar18 + *pdVar5 * dVar21;
            } while (lVar17 != 0);
          }
        }
        lVar16 = (lVar1 + ((long *)*param_1)[1] * lVar11) * 8;
        *(double *)(lVar4 + lVar16) = *(double *)(lVar4 + lVar16) - dVar18;
      }
      uVar14 = (long)(uVar13 + (uVar12 & 1)) % 2;
      lVar11 = lVar11 + 1;
      uVar13 = uVar12;
      if ((long)uVar14 <= (long)uVar12) {
        uVar13 = uVar14;
      }
      lVar10 = lVar10 + 8;
    } while (lVar11 != lVar9);
  }
  return;
}


// ==== 00abb848  FUN_00abb848  size=468

void FUN_00abb848(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar14 = param_2[2];
  if (uVar14 >> 0x3d != 0) goto LAB_00abb9f0;
  puVar2 = (undefined1 *)*param_1;
  uVar6 = param_1[1];
  uVar11 = param_1[2];
  puVar15 = (undefined1 *)*param_2;
  lVar13 = param_2[3];
  uVar20 = *param_4;
  lVar16 = uVar14 * 8;
  if (uVar14 < 0x4001) {
    puVar12 = auStack_a0 + -(lVar16 + 0x1eU & 0xfffffffffffffff0);
    if (uVar14 == 0) {
      bVar1 = false;
      goto LAB_00abb980;
    }
  }
  else {
    pvVar5 = malloc(lVar16 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00abb9f0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar12 + -8) = pvVar5;
    if (puVar12 == (undefined1 *)0x0) goto LAB_00abb9f0;
  }
  lVar13 = *(long *)(lVar13 + 8);
  bVar1 = 0x4000 < uVar14;
  uVar7 = 0;
  if ((3 < uVar14) && (lVar13 == 1)) {
    if ((puVar12 < puVar15 + lVar16) && (puVar15 < puVar12 + lVar16)) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar14 & 0xfffffffffffffffc;
      puVar9 = (undefined8 *)(puVar12 + 0x10);
      puVar8 = (undefined8 *)(puVar15 + 0x10);
      uVar10 = uVar7;
      do {
        puVar4 = puVar8 + -1;
        uVar17 = puVar8[-2];
        uVar19 = puVar8[1];
        uVar18 = *puVar8;
        uVar10 = uVar10 - 4;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar4;
        puVar9[-2] = uVar17;
        puVar9[1] = uVar19;
        *puVar9 = uVar18;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar14 == uVar7) goto LAB_00abb980;
    }
  }
  lVar16 = uVar14 - uVar7;
  puVar9 = (undefined8 *)(puVar15 + uVar7 * lVar13 * 8);
  puVar8 = (undefined8 *)(puVar12 + uVar7 * 8);
  do {
    uVar17 = *puVar9;
    lVar16 = lVar16 + -1;
    puVar9 = puVar9 + lVar13;
    *puVar8 = uVar17;
    puVar8 = puVar8 + 1;
  } while (lVar16 != 0);
LAB_00abb980:
  uStack_90 = 1;
                    /* try { // try from 00abb998 to 00abb9af has its CatchHandler @ 00abba1c */
  local_98 = puVar12;
  local_88 = puVar2;
  uStack_80 = uVar6;
  FUN_009befc4(uVar20,uVar11,uVar6,&local_88,&local_98,*param_3,*(undefined8 *)(param_3[3] + 8));
  if (bVar1) {
    free(*(void **)(puVar12 + -8));
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00abba34  FUN_00abba34  size=472

ulong FUN_00abba34(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 param_6,undefined8 *param_7,double *param_8)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *pdVar12;
  undefined8 uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  char cVar18;
  char cVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_68 [8];
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    uVar3 = *(uint *)(*(long *)(param_1 + 0x10) + -4);
    iVar14 = 0x40;
    if ((ulong)(uVar3 + 1) == *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8) >> 2) {
      iVar14 = 0x40 - *(int *)(param_1 + 0x38);
    }
    uVar16 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 8);
    uVar15 = ~uVar16;
    uVar15 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20);
    uVar16 = 1L << (uVar15 & 0x3f) | uVar16;
    cVar18 = POPCOUNT((char)(uVar16 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar16 >> 0x18));
    uVar4 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                 CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                          CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                   CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                            CONCAT13(cVar19,CONCAT12(cVar18,CONCAT11
                                                  (POPCOUNT((char)(uVar16 >> 8)),
                                                   POPCOUNT((char)uVar16)))))))),1);
    *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 8) = uVar16;
    if (iVar14 == CONCAT13(cVar19,CONCAT12(cVar18,uVar4))) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -4;
    }
    pdVar12 = (double *)*param_5;
    uVar15 = (ulong)((int)uVar15 + uVar3 * 0x40);
    uVar13 = *param_2;
    uVar1 = param_2[1];
    dVar20 = pdVar12[1];
    dVar5 = *pdVar12;
    dVar7 = pdVar12[2];
    uVar25 = *param_4;
    puVar17 = (undefined8 *)(*(long *)(param_1 + 0x40) + uVar15 * 400);
    FUN_00abbc0c(&local_170,param_6,auStack_68);
    pdVar12 = (double *)*param_7;
    dVar6 = *param_8;
    dVar21 = pdVar12[1];
    dVar8 = *pdVar12;
    dVar22 = pdVar12[3];
    dVar9 = pdVar12[2];
    dVar23 = pdVar12[5];
    dVar10 = pdVar12[4];
    dVar24 = pdVar12[7];
    dVar11 = pdVar12[6];
    *puVar17 = uVar13;
    puVar17[1] = uVar1;
    uVar13 = *param_3;
    puVar17[3] = param_3[1];
    puVar17[2] = uVar13;
    uVar2 = *(undefined4 *)(param_3 + 3);
    uVar13 = param_3[2];
    puVar17[6] = uVar25;
    *(undefined4 *)(puVar17 + 5) = uVar2;
    puVar17[4] = uVar13;
    uVar13 = *param_3;
    puVar17[9] = param_3[1];
    puVar17[8] = uVar13;
    uVar13 = param_3[2];
    *(undefined4 *)(puVar17 + 0xb) = *(undefined4 *)(param_3 + 3);
    puVar17[10] = uVar13;
    puVar17[0x19] = uStack_108;
    puVar17[0x18] = local_110;
    puVar17[0x1b] = uStack_f8;
    puVar17[0x1a] = uStack_100;
    puVar17[0x15] = uStack_128;
    puVar17[0x14] = local_130;
    puVar17[0x17] = uStack_118;
    puVar17[0x16] = uStack_120;
    puVar17[0x21] = uStack_c8;
    puVar17[0x20] = local_d0;
    puVar17[0x23] = uStack_b8;
    puVar17[0x22] = uStack_c0;
    puVar17[0x1d] = uStack_e8;
    puVar17[0x1c] = local_f0;
    puVar17[0x1f] = uStack_d8;
    puVar17[0x1e] = uStack_e0;
    puVar17[0x29] = uStack_88;
    puVar17[0x28] = local_90;
    puVar17[0x2b] = uStack_78;
    puVar17[0x2a] = uStack_80;
    puVar17[0x25] = uStack_a8;
    puVar17[0x24] = local_b0;
    puVar17[0x27] = uStack_98;
    puVar17[0x26] = uStack_a0;
    puVar17[0x2c] = CONCAT44((float)dVar21,(float)dVar8);
    puVar17[0x2d] = CONCAT44((float)dVar22,(float)dVar9);
    puVar17[0x2e] = CONCAT44((float)dVar23,(float)dVar10);
    puVar17[0x2f] = CONCAT44((float)dVar24,(float)dVar11);
    puVar17[0x30] = CONCAT44((float)dVar20,(float)dVar5);
    *(float *)(puVar17 + 0x31) = (float)dVar7;
    puVar17[0x11] = uStack_148;
    puVar17[0x10] = local_150;
    puVar17[0x13] = uStack_138;
    puVar17[0x12] = uStack_140;
    puVar17[0xd] = uStack_168;
    puVar17[0xc] = local_170;
    puVar17[0xf] = uStack_158;
    puVar17[0xe] = uStack_160;
    *(float *)((long)puVar17 + 0x18c) = (float)dVar6;
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_1 + 0x3c)
              );
}


// ==== 00abbc0c  FUN_00abbc0c  size=776

void FUN_00abbc0c(float *param_1,long *param_2)

{
  double *pdVar1;
  
  pdVar1 = (double *)*param_2;
  *param_1 = (float)*pdVar1;
  param_1[1] = (float)pdVar1[1];
  param_1[2] = (float)pdVar1[2];
  param_1[3] = (float)pdVar1[3];
  param_1[4] = (float)pdVar1[4];
  param_1[5] = (float)pdVar1[5];
  param_1[6] = (float)pdVar1[6];
  param_1[7] = (float)pdVar1[7];
  param_1[8] = (float)pdVar1[8];
  param_1[9] = (float)pdVar1[9];
  param_1[10] = (float)pdVar1[10];
  param_1[0xb] = (float)pdVar1[0xb];
  param_1[0xc] = (float)pdVar1[0xc];
  param_1[0xd] = (float)pdVar1[0xd];
  param_1[0xe] = (float)pdVar1[0xe];
  param_1[0xf] = (float)pdVar1[0xf];
  param_1[0x10] = (float)pdVar1[0x10];
  param_1[0x11] = (float)pdVar1[0x11];
  param_1[0x12] = (float)pdVar1[0x12];
  param_1[0x13] = (float)pdVar1[0x13];
  param_1[0x14] = (float)pdVar1[0x14];
  param_1[0x15] = (float)pdVar1[0x15];
  param_1[0x16] = (float)pdVar1[0x16];
  param_1[0x17] = (float)pdVar1[0x17];
  param_1[0x18] = (float)pdVar1[0x18];
  param_1[0x19] = (float)pdVar1[0x19];
  param_1[0x1a] = (float)pdVar1[0x1a];
  param_1[0x1b] = (float)pdVar1[0x1b];
  param_1[0x1c] = (float)pdVar1[0x1c];
  param_1[0x1d] = (float)pdVar1[0x1d];
  param_1[0x1e] = (float)pdVar1[0x1e];
  param_1[0x1f] = (float)pdVar1[0x1f];
  param_1[0x20] = (float)pdVar1[0x20];
  param_1[0x21] = (float)pdVar1[0x21];
  param_1[0x22] = (float)pdVar1[0x22];
  param_1[0x23] = (float)pdVar1[0x23];
  param_1[0x24] = (float)pdVar1[0x24];
  param_1[0x25] = (float)pdVar1[0x25];
  param_1[0x26] = (float)pdVar1[0x26];
  param_1[0x27] = (float)pdVar1[0x27];
  param_1[0x28] = (float)pdVar1[0x28];
  param_1[0x29] = (float)pdVar1[0x29];
  param_1[0x2a] = (float)pdVar1[0x2a];
  param_1[0x2b] = (float)pdVar1[0x2b];
  param_1[0x2c] = (float)pdVar1[0x2c];
  param_1[0x2d] = (float)pdVar1[0x2d];
  param_1[0x2e] = (float)pdVar1[0x2e];
  param_1[0x2f] = (float)pdVar1[0x2f];
  param_1[0x30] = (float)pdVar1[0x30];
  param_1[0x31] = (float)pdVar1[0x31];
  param_1[0x32] = (float)pdVar1[0x32];
  param_1[0x33] = (float)pdVar1[0x33];
  param_1[0x34] = (float)pdVar1[0x34];
  param_1[0x35] = (float)pdVar1[0x35];
  param_1[0x36] = (float)pdVar1[0x36];
  param_1[0x37] = (float)pdVar1[0x37];
  param_1[0x38] = (float)pdVar1[0x38];
  param_1[0x39] = (float)pdVar1[0x39];
  param_1[0x3a] = (float)pdVar1[0x3a];
  param_1[0x3b] = (float)pdVar1[0x3b];
  param_1[0x3c] = (float)pdVar1[0x3c];
  param_1[0x3d] = (float)pdVar1[0x3d];
  param_1[0x3e] = (float)pdVar1[0x3e];
  param_1[0x3f] = (float)pdVar1[0x3f];
  return;
}


// ==== 00abbf14  FUN_00abbf14  size=300

void FUN_00abbf14(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  lVar8 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar8 * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 2;
  uVar7 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar3 = *(undefined4 *)(param_2 + 1);
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 4);
  *puVar5 = *param_2;
  *(undefined4 *)(puVar5 + 1) = uVar3;
  *(undefined8 *)((long)param_2 + 4) = 0xffffffffffffffff;
  __ptr = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)((long)puVar5 + 0xc);
  puVar6 = puVar5;
  if (puVar9 != __ptr) {
    do {
      puVar10 = puVar9 + -3;
      puVar6 = (undefined8 *)((long)puVar5 + -0xc);
      *(undefined4 *)puVar6 = *puVar10;
      puVar5[-1] = *(undefined8 *)(puVar9 + -2);
      *(undefined8 *)(puVar9 + -2) = 0xffffffffffffffff;
      puVar5 = puVar6;
      puVar9 = puVar10;
    } while (__ptr != puVar10);
    __ptr = (undefined4 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00abc040  FUN_00abc040  size=1800

void FUN_00abc040(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4,undefined8 param_5
                 )

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  
LAB_00abc078:
  piVar1 = param_4 + 3;
  piVar2 = param_4 + 6;
  piVar15 = param_2;
LAB_00abc084:
  param_2 = piVar15;
  lVar12 = (long)param_2 - (long)param_4;
  uVar7 = (lVar12 >> 2) * -0x5555555555555555;
  switch(uVar7) {
  case 0:
  case 1:
    return;
  case 2:
    iVar5 = *param_4;
    iVar11 = param_2[-3];
    if (iVar11 <= iVar5) {
      if (iVar11 < iVar5) {
        return;
      }
      if (param_4[1] == param_2[-2]) {
        if ((uint)param_2[-1] <= (uint)param_4[2]) {
          return;
        }
      }
      else if (param_2[-2] <= param_4[1]) {
        return;
      }
    }
    param_2[-3] = iVar5;
    *param_4 = iVar11;
    uVar16 = *(undefined8 *)(param_2 + -2);
    param_2[-2] = -1;
    param_2[-1] = -1;
    param_2[-2] = param_4[1];
    param_2[-1] = param_4[2];
    *(undefined8 *)(param_4 + 1) = uVar16;
    return;
  case 3:
    FUN_00abc748(param_1,param_2,param_2 + -3,param_2 + -3,param_3,param_4 + 3,param_5);
    return;
  case 4:
    FUN_00abc998(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_3,
                 param_4 + 3,param_5);
    return;
  case 5:
    FUN_00abcb30(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_2 + -9,
                 param_2 + -9,param_3,param_4 + 3,param_5);
    return;
  }
  if (lVar12 < 0x54) {
    FUN_00abcd44(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if (lVar12 < 0x2ed5) {
    piVar15 = param_2 + (uVar7 >> 1 & 0x7fff) * -3;
    iVar5 = FUN_00abc748(param_1,param_2,param_1,piVar15,param_3,piVar1,param_5);
  }
  else {
    piVar15 = param_2 + (uVar7 >> 1) * -3;
    iVar5 = FUN_00abcb30(param_1,param_2,param_2 + (uVar7 >> 2) * -3,param_2 + (uVar7 >> 2) * -3,
                         param_1,piVar15,piVar15 + (uVar7 >> 2) * -3,piVar15 + (uVar7 >> 2) * -3,
                         param_3,piVar1,param_5);
  }
  piVar14 = param_2 + -3;
  iVar3 = *piVar14;
  iVar11 = piVar15[-3];
  piVar8 = piVar1;
  if (iVar3 < iVar11) goto joined_r0x00abc154;
  piVar9 = piVar2;
  if (iVar11 < iVar3) {
joined_r0x00abc174:
    for (; param_2 != piVar9; piVar9 = piVar9 + 3) {
      iVar13 = piVar9[-3];
      if (iVar13 < iVar11) goto LAB_00abc1e4;
      if (iVar13 <= iVar11) {
        if (piVar9[-2] == piVar15[-2]) {
          if ((uint)piVar9[-1] < (uint)piVar15[-1]) goto LAB_00abc1e4;
        }
        else if (piVar9[-2] < piVar15[-2]) {
LAB_00abc1e4:
          param_2[-3] = iVar13;
          piVar9[-3] = iVar3;
          uVar16 = *(undefined8 *)(param_2 + -2);
          param_2[-2] = -1;
          param_2[-1] = -1;
          iVar5 = iVar5 + 1;
          param_2[-2] = piVar9[-2];
          param_2[-1] = piVar9[-1];
          *(undefined8 *)(piVar9 + -2) = uVar16;
          piVar8 = piVar9;
          goto joined_r0x00abc154;
        }
      }
    }
    iVar5 = *param_4;
    piVar8 = piVar14;
    if (iVar3 < iVar5) goto LAB_00abc4b8;
    if (iVar3 <= iVar5) {
      if (param_2[-2] == param_4[1]) {
        if ((uint)param_2[-1] < (uint)param_4[2]) goto LAB_00abc4b8;
      }
      else if (param_2[-2] < param_4[1]) goto LAB_00abc4b8;
    }
    if (piVar14 == piVar1) {
      return;
    }
    piVar8 = param_2 + -6;
    while (iVar11 = *piVar8, iVar11 <= iVar3) {
      if (iVar3 <= iVar11) {
        if (param_2[-2] == piVar8[1]) {
          if ((uint)param_2[-1] < (uint)piVar8[2]) break;
        }
        else if (param_2[-2] < piVar8[1]) break;
      }
      piVar8 = piVar8 + -3;
      if (param_4 == piVar8) {
        return;
      }
    }
    *piVar8 = iVar5;
    *param_4 = iVar11;
    uVar16 = *(undefined8 *)(piVar8 + 1);
    piVar8[1] = -1;
    piVar8[2] = -1;
    piVar8[1] = param_4[1];
    piVar8[2] = param_4[2];
    *(undefined8 *)(param_4 + 1) = uVar16;
LAB_00abc4b8:
    if (piVar8 == piVar1) {
      return;
    }
    iVar11 = piVar8[-3];
    iVar5 = *piVar14;
    piVar9 = piVar1;
    piVar4 = piVar8 + -3;
    piVar15 = piVar8;
    if (iVar5 < iVar11) goto LAB_00abc524;
LAB_00abc4f0:
    if (iVar11 < iVar5) goto LAB_00abc4e0;
    if (param_2[-2] == piVar8[-2]) {
      if ((uint)piVar8[-1] <= (uint)param_2[-1]) goto LAB_00abc4e0;
    }
    else if (piVar8[-2] <= param_2[-2]) goto LAB_00abc4e0;
    goto LAB_00abc518;
  }
  if (param_2[-2] == piVar15[-2]) {
    if ((uint)piVar15[-1] <= (uint)param_2[-1]) goto joined_r0x00abc174;
  }
  else if (piVar15[-2] <= param_2[-2]) goto joined_r0x00abc174;
joined_r0x00abc154:
  piVar9 = piVar14;
  if (piVar8 < piVar14) {
    do {
      iVar11 = piVar15[-3];
      do {
        while( true ) {
          do {
            piVar14 = piVar9;
            piVar9 = piVar14 + -3;
            iVar3 = *piVar9;
          } while (iVar3 < iVar11);
          if (iVar11 < iVar3) goto LAB_00abc2d8;
          if (piVar14[-2] != piVar15[-2]) break;
          if ((uint)piVar15[-1] <= (uint)piVar14[-1]) goto LAB_00abc2d8;
        }
      } while (piVar14[-2] < piVar15[-2]);
LAB_00abc2d8:
      iVar13 = *piVar8;
      piVar9 = piVar8 + 3;
      piVar4 = piVar8;
      piVar8 = piVar8 + 3;
      if (iVar11 <= iVar13) {
        do {
          if (iVar13 <= iVar11) {
            if (piVar9[-2] == piVar15[-2]) {
              if ((uint)piVar9[-1] < (uint)piVar15[-1]) break;
            }
            else if (piVar9[-2] < piVar15[-2]) break;
          }
          piVar8 = piVar9 + 3;
          iVar13 = *piVar9;
          piVar9 = piVar8;
        } while (iVar11 <= iVar13);
        piVar4 = piVar9 + -3;
        piVar8 = piVar9;
      }
      if (piVar14 < piVar8) goto LAB_00abc2f0;
      piVar14[-3] = iVar13;
      *piVar4 = iVar3;
      uVar16 = *(undefined8 *)(piVar14 + -2);
      piVar14[-2] = -1;
      piVar14[-1] = -1;
      piVar9 = piVar14 + -3;
      iVar5 = iVar5 + 1;
      piVar14[-2] = piVar4[1];
      piVar10 = piVar8;
      if (piVar15 != piVar14) {
        piVar10 = piVar15;
      }
      piVar14[-1] = piVar4[2];
      *(undefined8 *)(piVar4 + 1) = uVar16;
      piVar15 = piVar10;
    } while( true );
  }
  if (piVar14 != piVar15) goto LAB_00abc2fc;
  goto LAB_00abc3d0;
LAB_00abc4e0:
  iVar11 = piVar8[-6];
  piVar8 = piVar8 + -3;
  if (iVar5 < iVar11) {
LAB_00abc518:
    piVar4 = piVar8 + -3;
    piVar15 = piVar8;
LAB_00abc524:
    do {
      do {
        piVar8 = piVar4;
        piVar10 = piVar9;
        piVar9 = piVar10 + 3;
        iVar3 = *piVar10;
        piVar4 = piVar8;
      } while (iVar5 < iVar3);
      if (iVar5 <= iVar3) {
        if (param_2[-2] == piVar10[1]) {
          if ((uint)param_2[-1] < (uint)piVar10[2]) goto LAB_00abc524;
        }
        else if (param_2[-2] < piVar10[1]) goto LAB_00abc524;
      }
      if (piVar15 <= piVar9) goto LAB_00abc084;
      *piVar8 = iVar3;
      *piVar10 = iVar11;
      uVar16 = *(undefined8 *)(piVar15 + -2);
      piVar15[-2] = -1;
      piVar15[-1] = -1;
      piVar15[-2] = piVar10[1];
      piVar15[-1] = piVar10[2];
      *(undefined8 *)(piVar10 + 1) = uVar16;
      iVar11 = piVar8[-3];
      iVar5 = *piVar14;
      piVar4 = piVar8 + -3;
      piVar15 = piVar8;
    } while (iVar5 < iVar11);
  }
  goto LAB_00abc4f0;
LAB_00abc2f0:
  if (piVar14 != piVar15) {
LAB_00abc2fc:
    iVar11 = piVar15[-3];
    iVar3 = piVar14[-3];
    if (iVar3 <= iVar11) {
      if (iVar3 < iVar11) goto LAB_00abc3d0;
      if (piVar15[-2] == piVar14[-2]) {
        if ((uint)piVar14[-1] <= (uint)piVar15[-1]) goto LAB_00abc3d0;
      }
      else if (piVar14[-2] <= piVar15[-2]) goto LAB_00abc3d0;
    }
    piVar14[-3] = iVar11;
    piVar15[-3] = iVar3;
    uVar16 = *(undefined8 *)(piVar14 + -2);
    piVar14[-2] = -1;
    piVar14[-1] = -1;
    iVar5 = iVar5 + 1;
    piVar14[-2] = piVar15[-2];
    piVar14[-1] = piVar15[-1];
    *(undefined8 *)(piVar15 + -2) = uVar16;
  }
LAB_00abc3d0:
  if (iVar5 == 0) {
    uVar7 = FUN_00abcedc(param_1,param_2,param_1,piVar14,param_5);
    piVar15 = piVar14 + -3;
    uVar6 = FUN_00abcedc(piVar15,piVar15,param_3,param_4,param_5);
    if ((uVar6 & 1) != 0) goto LAB_00abc5c4;
    if ((uVar7 & 1) != 0) goto LAB_00abc084;
  }
  if (((long)piVar14 - (long)param_4 >> 2) * -0x5555555555555555 <=
      ((long)param_2 - (long)piVar14 >> 2) * -0x5555555555555555) {
    FUN_00abc040(piVar14 + -3,piVar14 + -3,param_3,param_4,param_5);
    param_4 = piVar14;
    param_3 = param_1;
    goto LAB_00abc078;
  }
  FUN_00abc040(param_1,param_2,param_1,piVar14,param_5);
  piVar15 = piVar14 + -3;
  goto LAB_00abc084;
LAB_00abc5c4:
  param_4 = piVar14;
  param_3 = param_1;
  if ((uVar7 & 1) != 0) {
    return;
  }
  goto LAB_00abc078;
}


// ==== 00abc748  FUN_00abc748  size=592

undefined8
FUN_00abc748(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
            long param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar2 = *(int *)(param_4 + -0xc);
  iVar3 = *(int *)(param_2 + -0xc);
  if (iVar3 <= iVar2) {
    if (iVar3 < iVar2) {
LAB_00abc858:
      iVar3 = *(int *)(param_6 + -0xc);
      if (iVar2 <= iVar3) {
        if (iVar2 < iVar3) {
          return 0;
        }
        if (*(int *)(param_6 + -8) == *(int *)(param_4 + -8)) {
          if (*(uint *)(param_4 + -4) <= *(uint *)(param_6 + -4)) {
            return 0;
          }
        }
        else if (*(int *)(param_4 + -8) <= *(int *)(param_6 + -8)) {
          return 0;
        }
      }
      *(int *)(param_4 + -0xc) = iVar3;
      *(int *)(param_6 + -0xc) = iVar2;
      uVar5 = *(undefined8 *)(param_4 + -8);
      *(undefined8 *)(param_4 + -8) = 0xffffffffffffffff;
      *(undefined4 *)(param_4 + -8) = *(undefined4 *)(param_6 + -8);
      *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_6 + -4);
      *(undefined8 *)(param_6 + -8) = uVar5;
      iVar2 = *(int *)(param_4 + -0xc);
      iVar3 = *(int *)(param_2 + -0xc);
      if (iVar3 <= iVar2) {
        if (iVar3 < iVar2) {
          return 1;
        }
        if (*(int *)(param_4 + -8) == *(int *)(param_2 + -8)) {
          if (*(uint *)(param_2 + -4) <= *(uint *)(param_4 + -4)) {
            return 1;
          }
        }
        else if (*(int *)(param_2 + -8) <= *(int *)(param_4 + -8)) {
          return 1;
        }
      }
      *(int *)(param_2 + -0xc) = iVar2;
      *(int *)(param_4 + -0xc) = iVar3;
      uVar5 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = 0xffffffffffffffff;
      *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_4 + -8);
      *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_4 + -4);
      *(undefined8 *)(param_4 + -8) = uVar5;
      return 2;
    }
    if (*(int *)(param_4 + -8) == *(int *)(param_2 + -8)) {
      if (*(uint *)(param_2 + -4) <= *(uint *)(param_4 + -4)) goto LAB_00abc858;
    }
    else if (*(int *)(param_2 + -8) <= *(int *)(param_4 + -8)) goto LAB_00abc858;
  }
  iVar4 = *(int *)(param_6 + -0xc);
  if (iVar4 < iVar2) goto LAB_00abc764;
  if (iVar4 <= iVar2) {
    if (*(int *)(param_6 + -8) == *(int *)(param_4 + -8)) {
      if (*(uint *)(param_4 + -4) <= *(uint *)(param_6 + -4)) goto LAB_00abc7c8;
    }
    else if (*(int *)(param_4 + -8) <= *(int *)(param_6 + -8)) goto LAB_00abc7c8;
LAB_00abc764:
    *(int *)(param_2 + -0xc) = iVar4;
    *(int *)(param_6 + -0xc) = iVar3;
    uVar5 = *(undefined8 *)(param_2 + -8);
    *(undefined8 *)(param_2 + -8) = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_6 + -8);
    *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_6 + -4);
    *(undefined8 *)(param_6 + -8) = uVar5;
    return 1;
  }
LAB_00abc7c8:
  *(int *)(param_2 + -0xc) = iVar2;
  *(int *)(param_4 + -0xc) = iVar3;
  iVar2 = *(int *)(param_2 + -8);
  uVar1 = *(uint *)(param_2 + -4);
  *(undefined8 *)(param_2 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_4 + -8);
  *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_4 + -4);
  *(int *)(param_4 + -8) = iVar2;
  *(uint *)(param_4 + -4) = uVar1;
  iVar3 = *(int *)(param_6 + -0xc);
  iVar4 = *(int *)(param_4 + -0xc);
  if (iVar4 <= iVar3) {
    if (iVar4 < iVar3) {
      return 1;
    }
    if (*(int *)(param_6 + -8) == iVar2) {
      if (uVar1 <= *(uint *)(param_6 + -4)) {
        return 1;
      }
    }
    else if (iVar2 <= *(int *)(param_6 + -8)) {
      return 1;
    }
  }
  *(int *)(param_4 + -0xc) = iVar3;
  *(int *)(param_6 + -0xc) = iVar4;
  uVar5 = *(undefined8 *)(param_4 + -8);
  *(undefined8 *)(param_4 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_4 + -8) = *(undefined4 *)(param_6 + -8);
  *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_6 + -4);
  *(undefined8 *)(param_6 + -8) = uVar5;
  return 2;
}


// ==== 00abc998  FUN_00abc998  size=408

int FUN_00abc998(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = FUN_00abc748();
  iVar2 = *(int *)(param_8 + -0xc);
  iVar3 = *(int *)(param_6 + -0xc);
  if (iVar3 <= iVar2) {
    if (iVar3 < iVar2) {
      return iVar4;
    }
    if (*(int *)(param_8 + -8) == *(int *)(param_6 + -8)) {
      if (*(uint *)(param_6 + -4) <= *(uint *)(param_8 + -4)) {
        return iVar4;
      }
    }
    else if (*(int *)(param_6 + -8) <= *(int *)(param_8 + -8)) {
      return iVar4;
    }
  }
  *(int *)(param_6 + -0xc) = iVar2;
  *(int *)(param_8 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_6 + -8);
  *(undefined8 *)(param_6 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_6 + -8) = *(undefined4 *)(param_8 + -8);
  *(undefined4 *)(param_6 + -4) = *(undefined4 *)(param_8 + -4);
  *(undefined8 *)(param_8 + -8) = uVar5;
  iVar2 = *(int *)(param_6 + -0xc);
  iVar3 = *(int *)(param_4 + -0xc);
  if (iVar3 <= iVar2) {
    iVar1 = iVar4 + 1;
    if (iVar3 < iVar2) {
      return iVar1;
    }
    if (*(int *)(param_6 + -8) == *(int *)(param_4 + -8)) {
      if (*(uint *)(param_4 + -4) <= *(uint *)(param_6 + -4)) {
        return iVar1;
      }
    }
    else if (*(int *)(param_4 + -8) <= *(int *)(param_6 + -8)) {
      return iVar1;
    }
  }
  *(int *)(param_4 + -0xc) = iVar2;
  *(int *)(param_6 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_4 + -8);
  *(undefined8 *)(param_4 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_4 + -8) = *(undefined4 *)(param_6 + -8);
  *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_6 + -4);
  *(undefined8 *)(param_6 + -8) = uVar5;
  iVar2 = *(int *)(param_4 + -0xc);
  iVar3 = *(int *)(param_2 + -0xc);
  if (iVar3 <= iVar2) {
    iVar1 = iVar4 + 2;
    if (iVar3 < iVar2) {
      return iVar1;
    }
    if (*(int *)(param_4 + -8) == *(int *)(param_2 + -8)) {
      if (*(uint *)(param_2 + -4) <= *(uint *)(param_4 + -4)) {
        return iVar1;
      }
    }
    else if (*(int *)(param_2 + -8) <= *(int *)(param_4 + -8)) {
      return iVar1;
    }
  }
  *(int *)(param_2 + -0xc) = iVar2;
  *(int *)(param_4 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_4 + -8);
  *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_4 + -4);
  *(undefined8 *)(param_4 + -8) = uVar5;
  return iVar4 + 3;
}


// ==== 00abcb30  FUN_00abcb30  size=532

int FUN_00abcb30(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = FUN_00abc998();
  iVar2 = *(int *)(param_10 + -0xc);
  iVar3 = *(int *)(param_8 + -0xc);
  if (iVar3 <= iVar2) {
    if (iVar3 < iVar2) {
      return iVar4;
    }
    if (*(int *)(param_10 + -8) == *(int *)(param_8 + -8)) {
      if (*(uint *)(param_8 + -4) <= *(uint *)(param_10 + -4)) {
        return iVar4;
      }
    }
    else if (*(int *)(param_8 + -8) <= *(int *)(param_10 + -8)) {
      return iVar4;
    }
  }
  *(int *)(param_8 + -0xc) = iVar2;
  *(int *)(param_10 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_8 + -8);
  *(undefined8 *)(param_8 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_8 + -8) = *(undefined4 *)(param_10 + -8);
  *(undefined4 *)(param_8 + -4) = *(undefined4 *)(param_10 + -4);
  *(undefined8 *)(param_10 + -8) = uVar5;
  iVar2 = *(int *)(param_8 + -0xc);
  iVar3 = *(int *)(param_6 + -0xc);
  if (iVar3 <= iVar2) {
    iVar1 = iVar4 + 1;
    if (iVar3 < iVar2) {
      return iVar1;
    }
    if (*(int *)(param_8 + -8) == *(int *)(param_6 + -8)) {
      if (*(uint *)(param_6 + -4) <= *(uint *)(param_8 + -4)) {
        return iVar1;
      }
    }
    else if (*(int *)(param_6 + -8) <= *(int *)(param_8 + -8)) {
      return iVar1;
    }
  }
  *(int *)(param_6 + -0xc) = iVar2;
  *(int *)(param_8 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_6 + -8);
  *(undefined8 *)(param_6 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_6 + -8) = *(undefined4 *)(param_8 + -8);
  *(undefined4 *)(param_6 + -4) = *(undefined4 *)(param_8 + -4);
  *(undefined8 *)(param_8 + -8) = uVar5;
  iVar2 = *(int *)(param_6 + -0xc);
  iVar3 = *(int *)(param_4 + -0xc);
  if (iVar3 <= iVar2) {
    iVar1 = iVar4 + 2;
    if (iVar3 < iVar2) {
      return iVar1;
    }
    if (*(int *)(param_6 + -8) == *(int *)(param_4 + -8)) {
      if (*(uint *)(param_4 + -4) <= *(uint *)(param_6 + -4)) {
        return iVar1;
      }
    }
    else if (*(int *)(param_4 + -8) <= *(int *)(param_6 + -8)) {
      return iVar1;
    }
  }
  *(int *)(param_4 + -0xc) = iVar2;
  *(int *)(param_6 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_4 + -8);
  *(undefined8 *)(param_4 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_4 + -8) = *(undefined4 *)(param_6 + -8);
  *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_6 + -4);
  *(undefined8 *)(param_6 + -8) = uVar5;
  iVar2 = *(int *)(param_4 + -0xc);
  iVar3 = *(int *)(param_2 + -0xc);
  if (iVar3 <= iVar2) {
    iVar1 = iVar4 + 3;
    if (iVar3 < iVar2) {
      return iVar1;
    }
    if (*(int *)(param_4 + -8) == *(int *)(param_2 + -8)) {
      if (*(uint *)(param_2 + -4) <= *(uint *)(param_4 + -4)) {
        return iVar1;
      }
    }
    else if (*(int *)(param_2 + -8) <= *(int *)(param_4 + -8)) {
      return iVar1;
    }
  }
  *(int *)(param_2 + -0xc) = iVar2;
  *(int *)(param_4 + -0xc) = iVar3;
  uVar5 = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_4 + -8);
  *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_4 + -4);
  *(undefined8 *)(param_4 + -8) = uVar5;
  return iVar4 + 4;
}


// ==== 00abcd44  FUN_00abcd44  size=408

void FUN_00abcd44(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  long lVar13;
  int *piVar14;
  
  FUN_00abc748();
  if (param_2 + -9 != param_4) {
    lVar6 = 0;
    piVar8 = param_2 + -9;
    piVar14 = param_2 + -6;
    do {
      piVar7 = piVar8;
      piVar8 = piVar7 + -3;
      iVar4 = *piVar8;
      piVar10 = piVar14 + -3;
      if (iVar4 < *piVar10) {
        iVar9 = piVar7[-2];
        goto LAB_00abcdd0;
      }
      if (iVar4 <= *piVar10) {
        iVar9 = piVar7[-2];
        if (iVar9 == piVar14[-2]) {
          if ((uint)piVar7[-1] < (uint)piVar14[-1]) {
LAB_00abcdd0:
            uVar2 = piVar7[-1];
            piVar7[-2] = -1;
            piVar7[-1] = -1;
            piVar7[-3] = piVar14[-3];
            piVar11 = piVar14 + -2;
            piVar7[-2] = *piVar11;
            puVar12 = (uint *)(piVar14 + -1);
            piVar7[-1] = *puVar12;
            piVar11[0] = -1;
            piVar11[1] = -1;
            lVar13 = lVar6;
            if (piVar14 != param_2) {
              do {
                iVar3 = *(int *)((long)param_2 + lVar13 + -0x18);
                if (iVar4 < iVar3) {
                  iVar5 = *(int *)((long)param_2 + lVar13 + -0x14);
                }
                else {
                  if (iVar3 < iVar4) goto LAB_00abcd98;
                  iVar5 = *(int *)((long)param_2 + lVar13 + -0x14);
                  if (iVar9 == iVar5) {
                    iVar5 = iVar9;
                    if (*(uint *)((long)param_2 + lVar13 + -0x10) <= uVar2) {
                      puVar12 = (uint *)((long)param_2 + lVar13 + -0x1c);
                      piVar11 = (int *)((long)param_2 + lVar13 + -0x20);
                      piVar10 = (int *)((long)param_2 + lVar13 + -0x24);
                      goto LAB_00abcd98;
                    }
                  }
                  else if (iVar5 <= iVar9) goto LAB_00abcd98;
                }
                lVar1 = lVar13 + 0xc;
                piVar11 = piVar14 + 1;
                puVar12 = (uint *)(piVar14 + 2);
                *(int *)((long)param_2 + lVar13 + -0x24) = iVar3;
                *(int *)((long)param_2 + lVar13 + -0x20) = iVar5;
                *(undefined4 *)((long)param_2 + lVar13 + -0x1c) =
                     *(undefined4 *)((long)param_2 + lVar13 + -0x10);
                *(undefined8 *)((long)param_2 + lVar13 + -0x14) = 0xffffffffffffffff;
                piVar10 = piVar14;
                lVar13 = lVar1;
                piVar14 = piVar14 + 3;
              } while (lVar1 != 0x18);
              puVar12 = (uint *)(param_2 + -1);
            }
LAB_00abcd98:
            *piVar10 = iVar4;
            *piVar11 = iVar9;
            *puVar12 = uVar2;
          }
        }
        else if (iVar9 < piVar14[-2]) goto LAB_00abcdd0;
      }
      lVar6 = lVar6 + -0xc;
      piVar14 = piVar7;
    } while (piVar8 != param_4);
  }
  return;
}


// ==== 00abcedc  FUN_00abcedc  size=772

uint FUN_00abcedc(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4,undefined8 param_5
                 )

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long extraout_x9;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  undefined8 uVar17;
  
  uVar6 = 1;
  switch(((long)param_2 - (long)param_4 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    iVar9 = *param_4;
    iVar3 = param_2[-3];
    if (iVar9 < iVar3) goto LAB_00abcf40;
    if (iVar3 < iVar9) {
LAB_00abd1c8:
      uVar6 = 1;
    }
    else {
      if (param_4[1] == param_2[-2]) {
        if ((uint)param_2[-1] <= (uint)param_4[2]) goto LAB_00abd1c8;
      }
      else if (param_2[-2] <= param_4[1]) goto LAB_00abd1c8;
LAB_00abcf40:
      param_2[-3] = iVar9;
      *param_4 = iVar3;
      uVar17 = *(undefined8 *)(param_2 + -2);
      param_2[-2] = -1;
      param_2[-1] = -1;
      uVar6 = 1;
      param_2[-2] = param_4[1];
      param_2[-1] = param_4[2];
      *(undefined8 *)(param_4 + 1) = uVar17;
    }
    break;
  case 3:
    FUN_00abc748(param_1,param_2,param_2 + -3,param_2 + -3,param_3,param_4 + 3);
    uVar6 = 1;
    break;
  case 4:
    FUN_00abc998(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_3,
                 param_4 + 3,param_5);
    uVar6 = 1;
    break;
  case 5:
    FUN_00abcb30(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_2 + -9,
                 param_2 + -9,param_3,param_4 + 3,param_5);
    uVar6 = 1;
    break;
  default:
    piVar16 = param_2 + -6;
    FUN_00abc748(param_1,param_2,param_2 + -3,param_2 + -3,piVar16,piVar16);
    lVar8 = extraout_x9;
    if (param_2 + -9 != param_4) {
      lVar8 = 0;
      iVar9 = 0;
      piVar11 = param_2 + -9;
      do {
        piVar10 = piVar11;
        piVar11 = piVar10 + -3;
        iVar3 = *piVar11;
        piVar13 = piVar16 + -3;
        if (iVar3 < *piVar13) {
          iVar12 = piVar10[-2];
          goto LAB_00abd01c;
        }
        if (iVar3 <= *piVar13) {
          iVar12 = piVar10[-2];
          if (iVar12 == piVar16[-2]) {
            if ((uint)piVar10[-1] < (uint)piVar16[-1]) {
LAB_00abd01c:
              uVar6 = piVar10[-1];
              piVar10[-2] = -1;
              piVar10[-1] = -1;
              piVar10[-3] = piVar16[-3];
              piVar14 = piVar16 + -2;
              piVar10[-2] = *piVar14;
              puVar15 = (uint *)(piVar16 + -1);
              piVar10[-1] = *puVar15;
              piVar14[0] = -1;
              piVar14[1] = -1;
              lVar4 = lVar8;
              if (piVar16 != param_2) {
                do {
                  iVar2 = *(int *)((long)param_2 + lVar4 + -0x18);
                  if (iVar3 < iVar2) {
                    iVar5 = *(int *)((long)param_2 + lVar4 + -0x14);
                  }
                  else {
                    if (iVar2 < iVar3) goto LAB_00abcfd8;
                    iVar5 = *(int *)((long)param_2 + lVar4 + -0x14);
                    if (iVar12 == iVar5) {
                      iVar5 = iVar12;
                      if (*(uint *)((long)param_2 + lVar4 + -0x10) <= uVar6) {
                        puVar15 = (uint *)((long)param_2 + lVar4 + -0x1c);
                        piVar14 = (int *)((long)param_2 + lVar4 + -0x20);
                        piVar13 = (int *)((long)param_2 + lVar4 + -0x24);
                        goto LAB_00abcfd8;
                      }
                    }
                    else if (iVar5 <= iVar12) goto LAB_00abcfd8;
                  }
                  lVar1 = lVar4 + 0xc;
                  piVar14 = piVar16 + 1;
                  puVar15 = (uint *)(piVar16 + 2);
                  *(int *)((long)param_2 + lVar4 + -0x24) = iVar2;
                  *(int *)((long)param_2 + lVar4 + -0x20) = iVar5;
                  *(undefined4 *)((long)param_2 + lVar4 + -0x1c) =
                       *(undefined4 *)((long)param_2 + lVar4 + -0x10);
                  *(undefined8 *)((long)param_2 + lVar4 + -0x14) = 0xffffffffffffffff;
                  lVar4 = lVar1;
                  piVar13 = piVar16;
                  piVar16 = piVar16 + 3;
                } while (lVar1 != 0x18);
                puVar15 = (uint *)(param_2 + -1);
              }
LAB_00abcfd8:
              iVar9 = iVar9 + 1;
              *piVar13 = iVar3;
              *piVar14 = iVar12;
              *puVar15 = uVar6;
              if (iVar9 == 8) {
                uVar6 = 0;
                uVar7 = (uint)(piVar11 == param_4);
                goto LAB_00abd1bc;
              }
            }
          }
          else if (iVar12 < piVar16[-2]) goto LAB_00abd01c;
        }
        lVar8 = lVar8 + -0xc;
        piVar16 = piVar10;
      } while (piVar11 != param_4);
    }
    uVar7 = (uint)lVar8;
    uVar6 = 1;
LAB_00abd1bc:
    uVar6 = uVar6 | uVar7;
  }
  return uVar6 & 1;
}


// ==== 00abd1e0  FUN_00abd1e0  size=376

void FUN_00abd1e0(long param_1,long *param_2,long *param_3,undefined8 *param_4,float *param_5,
                 undefined1 *param_6)

{
  undefined1 uVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  undefined1 auStack_b0 [8];
  undefined1 **local_a8;
  float **ppfStack_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined1 *puStack_88;
  float *local_78;
  
  local_90 = (undefined1 *)&local_1d0;
  puStack_88 = (undefined1 *)&local_1d0;
  local_78 = (float *)*param_2;
  local_a8 = &puStack_88;
  ppfStack_a0 = &local_78;
  puVar4 = *(undefined8 **)(param_1 + 8);
  local_98 = auStack_b0;
  local_1d0 = (double)*local_78;
  local_1c8 = (double)local_78[1];
  local_1c0 = (double)local_78[2];
  local_1b8 = (double)local_78[3];
  local_1b0 = (double)local_78[4];
  local_1a8 = (double)local_78[5];
  local_1a0 = (double)local_78[6];
  local_198 = (double)local_78[7];
  local_190 = (double)local_78[8];
                    /* try { // try from 00abd2ac to 00abd2b3 has its CatchHandler @ 00abd358 */
  FUN_009b17f4(&local_a8);
  pfVar2 = (float *)*param_3;
  fVar5 = *param_5;
  uVar1 = *param_6;
  fVar8 = *pfVar2;
  fVar9 = pfVar2[1];
  fVar10 = pfVar2[2];
  fVar11 = pfVar2[3];
  fVar12 = pfVar2[4];
  fVar13 = pfVar2[5];
  *puVar4 = 0;
  puVar4[1] = 0;
  memcpy(puVar4 + 2,&local_1d0,0x120);
  puVar4[0x26] = (double)fVar8;
  puVar4[0x27] = (double)fVar9;
  puVar4[0x28] = (double)fVar10;
  puVar4[0x29] = (double)fVar11;
  puVar4[0x2a] = (double)fVar12;
  puVar4[0x2b] = (double)fVar13;
  uVar3 = *param_4;
  uVar7 = param_4[3];
  uVar6 = param_4[2];
  puVar4[0x2d] = param_4[1];
  puVar4[0x2c] = uVar3;
  puVar4[0x2f] = uVar7;
  puVar4[0x2e] = uVar6;
  uVar7 = param_4[5];
  uVar6 = param_4[4];
  uVar3 = param_4[6];
  puVar4[0x34] = (double)fVar5;
  *(undefined1 *)(puVar4 + 0xd2) = uVar1;
  puVar4[0x31] = uVar7;
  puVar4[0x30] = uVar6;
  puVar4[0x32] = uVar3;
  *(undefined8 **)(param_1 + 8) = puVar4 + 0xd4;
  return;
}


// ==== 00abd360  FUN_00abd360  size=796

void FUN_00abd360(long *param_1,long *param_2,long *param_3,undefined8 *param_4,float *param_5,
                 undefined1 *param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined1 uVar4;
  void *__ptr;
  undefined8 uVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  undefined1 auStack_c8 [8];
  undefined1 **local_c0;
  float **ppfStack_b8;
  undefined1 *local_b0;
  undefined1 *puStack_a8;
  undefined1 *local_a0;
  float *pfStack_98;
  
  lVar9 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar9 * 0x21cfb2b78c13521d + 1;
  if (0x26a439f656f182 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 5;
  uVar8 = lVar6 * 0x439f656f1826a43a;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x13521cfb2b78c0 < (ulong)(lVar6 * 0x21cfb2b78c13521d)) {
    uVar1 = 0x26a439f656f182;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x26a439f656f182 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x6a0);
  }
  pfStack_98 = (float *)*param_2;
  local_c0 = &local_a0;
  ppfStack_b8 = &pfStack_98;
  local_b0 = auStack_c8;
  local_1f0 = (double)*pfStack_98;
  local_1e8 = (double)pfStack_98[1];
  local_1e0 = (double)pfStack_98[2];
  local_1d8 = (double)pfStack_98[3];
  local_1d0 = (double)pfStack_98[4];
  local_1c8 = (double)pfStack_98[5];
  local_1c0 = (double)pfStack_98[6];
  local_1b8 = (double)pfStack_98[7];
  local_1b0 = (double)pfStack_98[8];
                    /* try { // try from 00abd4c4 to 00abd4cb has its CatchHandler @ 00abd67c */
  puStack_a8 = (undefined1 *)&local_1f0;
  local_a0 = (undefined1 *)&local_1f0;
  FUN_009b17f4(&local_c0);
  pfVar7 = (float *)*param_3;
  fVar12 = *param_5;
  uVar4 = *param_6;
  fVar15 = *pfVar7;
  fVar16 = pfVar7[1];
  fVar19 = pfVar7[2];
  fVar22 = pfVar7[3];
  fVar23 = pfVar7[4];
  fVar24 = pfVar7[5];
  puVar10 = (undefined8 *)(lVar6 + lVar9 * 0x20);
  lVar9 = lVar6 + lVar9 * 0x20;
  *puVar10 = 0;
  puVar10[1] = 0;
  memcpy((void *)(lVar9 + 0x10),&local_1f0,0x120);
  *(double *)(lVar9 + 0x130) = (double)fVar15;
  *(double *)(lVar9 + 0x138) = (double)fVar16;
  *(double *)(lVar9 + 0x140) = (double)fVar19;
  *(double *)(lVar9 + 0x148) = (double)fVar22;
  *(double *)(lVar9 + 0x150) = (double)fVar23;
  *(double *)(lVar9 + 0x158) = (double)fVar24;
  uVar5 = *param_4;
  uVar14 = param_4[3];
  uVar13 = param_4[2];
  *(undefined8 *)(lVar9 + 0x168) = param_4[1];
  *(undefined8 *)(lVar9 + 0x160) = uVar5;
  *(undefined8 *)(lVar9 + 0x178) = uVar14;
  *(undefined8 *)(lVar9 + 0x170) = uVar13;
  uVar14 = param_4[5];
  uVar13 = param_4[4];
  uVar5 = param_4[6];
  *(double *)(lVar9 + 0x1a0) = (double)fVar12;
  *(undefined1 *)(lVar9 + 0x690) = uVar4;
  *(undefined8 *)(lVar9 + 0x188) = uVar14;
  *(undefined8 *)(lVar9 + 0x180) = uVar13;
  *(undefined8 *)(lVar9 + 400) = uVar5;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  puVar2 = puVar10 + 0xd4;
  if (pvVar3 != __ptr) {
    lVar9 = 0;
    do {
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x6a0);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x698) =
           *(undefined8 *)((long)pvVar3 + lVar9 + -0x698);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x6a0) = uVar5;
      memcpy((void *)((long)puVar10 + lVar9 + -0x690),(void *)((long)pvVar3 + lVar9 + -0x690),0x120)
      ;
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x570);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x558);
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x560);
      uVar18 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x548);
      uVar17 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x550);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x568) =
           *(undefined8 *)((long)pvVar3 + lVar9 + -0x568);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x570) = uVar14;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x558) = uVar13;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x560) = uVar5;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x548) = uVar18;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x550) = uVar17;
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x540);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x528);
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x530);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x538) =
           *(undefined8 *)((long)pvVar3 + lVar9 + -0x538);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x540) = uVar14;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x528) = uVar13;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x530) = uVar5;
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x520);
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x510);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x518) =
           *(undefined8 *)((long)pvVar3 + lVar9 + -0x518);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x520) = uVar13;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x510) = uVar5;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x500) =
           *(undefined8 *)((long)pvVar3 + lVar9 + -0x500);
      memcpy((void *)((long)puVar10 + lVar9 + -0x4f0),(void *)((long)pvVar3 + lVar9 + -0x4f0),0x480)
      ;
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x70);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x58);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x60);
      lVar11 = lVar9 + -0x6a0;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x68) = *(undefined8 *)((long)pvVar3 + lVar9 + -0x68)
      ;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x70) = uVar5;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x58) = uVar14;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x60) = uVar13;
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x30);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x18);
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x20);
      uVar18 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x48);
      uVar17 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x50);
      uVar21 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x38);
      uVar20 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x40);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar9 + -0x28)
      ;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x30) = uVar14;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x18) = uVar13;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x20) = uVar5;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x48) = uVar18;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x50) = uVar17;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x38) = uVar21;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x40) = uVar20;
      *(undefined1 *)((long)puVar10 + lVar9 + -0x10) = *(undefined1 *)((long)pvVar3 + lVar9 + -0x10)
      ;
      lVar9 = lVar11;
    } while ((long)__ptr - (long)pvVar3 != lVar11);
    __ptr = (void *)*param_1;
    puVar10 = (undefined8 *)((long)puVar10 + lVar11);
  }
  *param_1 = (long)puVar10;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x6a0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00abd694  FUN_00abd694  size=712

void FUN_00abd694(long *param_1)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *local_58;
  long *local_50;
  
  plVar7 = (long *)param_1[5];
  plVar1 = param_1 + 6;
  plVar5 = plVar7;
  while (plVar5 != plVar1) {
    plVar6 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar6 = plVar5 + 2;
      bVar2 = *(long **)*plVar6 != plVar5;
      plVar5 = (long *)*plVar6;
      if (bVar2) {
        do {
          lVar3 = *plVar6;
          plVar6 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar6;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar6;
        plVar6 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((ulong)param_1[8] < 5) {
      if (plVar7 != plVar1) {
        while( true ) {
          lVar8 = plVar7[4];
          FUN_01910e40(lVar3,&DAT_00409a09,9);
          uVar4 = FUN_018f9628(0x3ff0000000000000);
          FUN_01910e40(uVar4,&DAT_004099ed,4);
          uVar4 = FUN_018f9628(*(undefined8 *)(lVar8 + 8));
          FUN_01910e40(uVar4,")",1);
          FUN_018f7564();
          plVar5 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar5 = plVar7 + 2;
            bVar2 = *(long **)*plVar5 != plVar7;
            plVar7 = (long *)*plVar5;
            if (bVar2) {
              do {
                lVar3 = *plVar5;
                plVar5 = (long *)(lVar3 + 0x10);
                plVar7 = (long *)*plVar5;
              } while (*plVar7 != lVar3);
            }
          }
          else {
            do {
              plVar7 = plVar5;
              plVar5 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          if (plVar7 == plVar1) break;
          lVar3 = *param_1;
        }
      }
    }
    else {
      FUN_00aa74d4(&local_58,plVar7,plVar1);
                    /* try { // try from 00abd740 to 00abd873 has its CatchHandler @ 00abd95c */
      FUN_01910e40(*param_1," min:",5);
      lVar3 = *local_58;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar3 = *(long *)((long)local_58 +
                       ((long)local_50 - (long)local_58 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar3 = *(long *)((long)local_50 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      if (local_58 != (long *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
    }
  }
  return;
}


// ==== 00abd97c  FUN_00abd97c  size=512

undefined1  [16] FUN_00abd97c(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar9 = *(undefined8 **)(param_1 + 8); puVar9 != puVar2; puVar9 = puVar9 + 0x14) {
      FUN_009be238(local_130,*puVar9);
      FUN_00abdd78(puVar9 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar10 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199c0a8 + 0x10;
    do {
      puVar9 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar9;
      *puVar9 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar9 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00abda60:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00abda60;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar9 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar9 + -4;
                    /* try { // try from 00abda9c to 00abda9f has its CatchHandler @ 00abdb7c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar9 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00abda08:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00abda08;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar10 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + 0.0;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00abdb80  FUN_00abdb80  size=48

void FUN_00abdb80(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199c0a8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00abdbb0  FUN_00abdbb0  size=28

void FUN_00abdbb0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199c0a8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00abdbcc  FUN_00abdbcc  size=8

void FUN_00abdbcc(long param_1)

{
  FUN_00abdc28(param_1 + 8);
  return;
}


// ==== 00abdbd4  FUN_00abdbd4  size=72

long FUN_00abdbd4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c0b0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c0b0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00abdc1c  FUN_00abdc1c  size=12

undefined * FUN_00abdc1c(void)

{
  return PTR_PTR_0199c0b8;
}


// ==== 00abdc28  FUN_00abdc28  size=336

void FUN_00abdc28(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  double local_78;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar8 + 8);
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        puVar7 = (undefined8 *)(lVar4 + (long)iVar11 * 0xa0);
        FUN_009be238(&local_78,*puVar7);
        FUN_00abdd78(puVar7 + 3);
        uVar6 = (long)iVar11 | 1;
        dVar13 = dVar13 + local_78 * 0.5;
        if ((long)uVar6 < lVar12) {
          lVar4 = (long)iVar11 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 8) + lVar4);
            FUN_009be238(&local_78,*puVar7);
            FUN_00abdd78(puVar7 + 3);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + local_78 * 0.5;
          } while ((long)uVar6 < lVar12);
        }
        lVar4 = *(long *)(lVar8 + 8);
        lVar5 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00abdd78  FUN_00abdd78  size=356

void FUN_00abdd78(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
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
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0xd];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    pdVar1 = (double *)param_1[0xe];
    pdVar2 = (double *)param_1[0xf];
    dVar6 = *(double *)(lVar4 + 0x1b0);
    dVar8 = *(double *)(lVar4 + 0x1c8);
    dVar7 = *(double *)(lVar4 + 0x1c0);
    dVar10 = *(double *)(lVar4 + 0x1d8);
    dVar9 = *(double *)(lVar4 + 0x1d0);
    dVar12 = *(double *)(lVar4 + 0x218);
    dVar11 = *(double *)(lVar4 + 0x210);
    dVar14 = *(double *)(lVar4 + 0x228);
    dVar13 = *(double *)(lVar4 + 0x220);
    dVar16 = *(double *)(lVar4 + 0x238);
    dVar15 = *(double *)(lVar4 + 0x230);
    dVar18 = *(double *)(lVar4 + 0x278);
    dVar17 = *(double *)(lVar4 + 0x270);
    dVar20 = *(double *)(lVar4 + 0x288);
    dVar19 = *(double *)(lVar4 + 0x280);
    dVar22 = *(double *)(lVar4 + 0x298);
    dVar21 = *(double *)(lVar4 + 0x290);
    dVar24 = *(double *)(lVar4 + 0x2d8);
    dVar23 = *(double *)(lVar4 + 0x2d0);
    dVar26 = *(double *)(lVar4 + 0x2e8);
    dVar25 = *(double *)(lVar4 + 0x2e0);
    dVar28 = *(double *)(lVar4 + 0x2f8);
    dVar27 = *(double *)(lVar4 + 0x2f0);
    dVar30 = *(double *)(lVar4 + 0x338);
    dVar29 = *(double *)(lVar4 + 0x330);
    dVar32 = *(double *)(lVar4 + 0x348);
    dVar31 = *(double *)(lVar4 + 0x340);
    dVar34 = *(double *)(lVar4 + 0x358);
    dVar33 = *(double *)(lVar4 + 0x350);
    dVar36 = *(double *)(lVar4 + 0x398);
    dVar35 = *(double *)(lVar4 + 0x390);
    dVar38 = *(double *)(lVar4 + 0x3a8);
    dVar37 = *(double *)(lVar4 + 0x3a0);
    dVar40 = *(double *)(lVar4 + 0x3b8);
    dVar39 = *(double *)(lVar4 + 0x3b0);
    dVar44 = *(double *)(lVar4 + 0x638);
    dVar43 = *(double *)(lVar4 + 0x630);
    dVar46 = *(double *)(lVar4 + 0x648);
    dVar45 = *(double *)(lVar4 + 0x640);
    dVar42 = *(double *)(lVar4 + 0x658);
    dVar41 = *(double *)(lVar4 + 0x650);
    pdVar1[1] = *(double *)(lVar4 + 0x1b8) + pdVar1[1];
    *pdVar1 = dVar6 + *pdVar1;
    pdVar1[3] = dVar8 + pdVar1[3];
    pdVar1[2] = dVar7 + pdVar1[2];
    pdVar1[5] = dVar10 + pdVar1[5];
    pdVar1[4] = dVar9 + pdVar1[4];
    pdVar1[7] = dVar12 + pdVar1[7];
    pdVar1[6] = dVar11 + pdVar1[6];
    pdVar1[9] = dVar14 + pdVar1[9];
    pdVar1[8] = dVar13 + pdVar1[8];
    pdVar1[0xb] = dVar16 + pdVar1[0xb];
    pdVar1[10] = dVar15 + pdVar1[10];
    pdVar1[0xd] = dVar18 + pdVar1[0xd];
    pdVar1[0xc] = dVar17 + pdVar1[0xc];
    pdVar1[0xf] = dVar20 + pdVar1[0xf];
    pdVar1[0xe] = dVar19 + pdVar1[0xe];
    pdVar1[0x11] = dVar22 + pdVar1[0x11];
    pdVar1[0x10] = dVar21 + pdVar1[0x10];
    pdVar1[0x13] = dVar24 + pdVar1[0x13];
    pdVar1[0x12] = dVar23 + pdVar1[0x12];
    pdVar1[0x15] = dVar26 + pdVar1[0x15];
    pdVar1[0x14] = dVar25 + pdVar1[0x14];
    pdVar1[0x17] = dVar28 + pdVar1[0x17];
    pdVar1[0x16] = dVar27 + pdVar1[0x16];
    pdVar1[0x19] = dVar30 + pdVar1[0x19];
    pdVar1[0x18] = dVar29 + pdVar1[0x18];
    pdVar1[0x1b] = dVar32 + pdVar1[0x1b];
    pdVar1[0x1a] = dVar31 + pdVar1[0x1a];
    pdVar1[0x1d] = dVar34 + pdVar1[0x1d];
    pdVar1[0x1c] = dVar33 + pdVar1[0x1c];
    pdVar1[0x1f] = dVar36 + pdVar1[0x1f];
    pdVar1[0x1e] = dVar35 + pdVar1[0x1e];
    pdVar1[0x21] = dVar38 + pdVar1[0x21];
    pdVar1[0x20] = dVar37 + pdVar1[0x20];
    pdVar1[0x23] = dVar40 + pdVar1[0x23];
    pdVar1[0x22] = dVar39 + pdVar1[0x22];
    pdVar2[1] = dVar44 + pdVar2[1];
    *pdVar2 = dVar43 + *pdVar2;
    pdVar2[3] = dVar46 + pdVar2[3];
    pdVar2[2] = dVar45 + pdVar2[2];
    pdVar2[5] = dVar42 + pdVar2[5];
    pdVar2[4] = dVar41 + pdVar2[4];
    FUN_00abdedc(param_1 + 4,0,0,(int)param_1[2],0);
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
      FUN_009c7bb4(param_1 + 4);
      return;
    }
  }
  FUN_009c7bb4(param_1 + 4);
  return;
}


// ==== 00abdedc  FUN_00abdedc  size=516

void FUN_00abdedc(long *param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  double *pdVar2;
  long local_150 [2];
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined1 auStack_18 [8];
  
  lVar1 = *param_1 + (long)param_5 * 8;
  dStack_138 = *(double *)(lVar1 + 0x3f8);
  local_140 = *(double *)(lVar1 + 0x3f0);
  dStack_128 = *(double *)(lVar1 + 0x408);
  local_130 = *(double *)(lVar1 + 0x400);
  dStack_118 = *(double *)(lVar1 + 0x418);
  local_120 = *(double *)(lVar1 + 0x410);
  dStack_108 = *(double *)(lVar1 + 0x458);
  local_110 = *(double *)(lVar1 + 0x450);
  dStack_f8 = *(double *)(lVar1 + 0x468);
  local_100 = *(double *)(lVar1 + 0x460);
  dStack_e8 = *(double *)(lVar1 + 0x478);
  local_f0 = *(double *)(lVar1 + 0x470);
  dStack_d8 = *(double *)(lVar1 + 0x4b8);
  local_e0 = *(double *)(lVar1 + 0x4b0);
  dStack_c8 = *(double *)(lVar1 + 0x4c8);
  local_d0 = *(double *)(lVar1 + 0x4c0);
  dStack_b8 = *(double *)(lVar1 + 0x4d8);
  local_c0 = *(double *)(lVar1 + 0x4d0);
  dStack_a8 = *(double *)(lVar1 + 0x518);
  local_b0 = *(double *)(lVar1 + 0x510);
  dStack_98 = *(double *)(lVar1 + 0x528);
  local_a0 = *(double *)(lVar1 + 0x520);
  dStack_88 = *(double *)(lVar1 + 0x538);
  local_90 = *(double *)(lVar1 + 0x530);
  dStack_78 = *(double *)(lVar1 + 0x578);
  local_80 = *(double *)(lVar1 + 0x570);
  dStack_68 = *(double *)(lVar1 + 0x588);
  local_70 = *(double *)(lVar1 + 0x580);
  dStack_58 = *(double *)(lVar1 + 0x598);
  local_60 = *(double *)(lVar1 + 0x590);
  dStack_48 = *(double *)(lVar1 + 0x5d8);
  local_50 = *(double *)(lVar1 + 0x5d0);
  dStack_38 = *(double *)(lVar1 + 0x5e8);
  local_40 = *(double *)(lVar1 + 0x5e0);
  dStack_28 = *(double *)(lVar1 + 0x5f8);
  local_30 = *(double *)(lVar1 + 0x5f0);
  if (*(char *)param_1[1] != '\0') {
    return;
  }
  if ((-1 < param_2) && ((param_2 != 0 || ((int)param_1[2] <= param_4)))) {
    local_150[0] = param_1[(long)param_3 + 8];
    FUN_009c7d10(local_150,&local_140,auStack_18);
    return;
  }
  pdVar2 = (double *)param_1[(long)param_3 + 8];
  pdVar2[1] = dStack_138 + pdVar2[1];
  *pdVar2 = local_140 + *pdVar2;
  pdVar2[3] = dStack_128 + pdVar2[3];
  pdVar2[2] = local_130 + pdVar2[2];
  pdVar2[5] = dStack_118 + pdVar2[5];
  pdVar2[4] = local_120 + pdVar2[4];
  pdVar2[7] = dStack_108 + pdVar2[7];
  pdVar2[6] = local_110 + pdVar2[6];
  pdVar2[9] = dStack_f8 + pdVar2[9];
  pdVar2[8] = local_100 + pdVar2[8];
  pdVar2[0xb] = dStack_e8 + pdVar2[0xb];
  pdVar2[10] = local_f0 + pdVar2[10];
  pdVar2[0xd] = dStack_d8 + pdVar2[0xd];
  pdVar2[0xc] = local_e0 + pdVar2[0xc];
  pdVar2[0xf] = dStack_c8 + pdVar2[0xf];
  pdVar2[0xe] = local_d0 + pdVar2[0xe];
  pdVar2[0x11] = dStack_b8 + pdVar2[0x11];
  pdVar2[0x10] = local_c0 + pdVar2[0x10];
  pdVar2[0x13] = dStack_a8 + pdVar2[0x13];
  pdVar2[0x12] = local_b0 + pdVar2[0x12];
  pdVar2[0x15] = dStack_98 + pdVar2[0x15];
  pdVar2[0x14] = local_a0 + pdVar2[0x14];
  pdVar2[0x17] = dStack_88 + pdVar2[0x17];
  pdVar2[0x16] = local_90 + pdVar2[0x16];
  pdVar2[0x19] = dStack_78 + pdVar2[0x19];
  pdVar2[0x18] = local_80 + pdVar2[0x18];
  pdVar2[0x1b] = dStack_68 + pdVar2[0x1b];
  pdVar2[0x1a] = local_70 + pdVar2[0x1a];
  pdVar2[0x1d] = dStack_58 + pdVar2[0x1d];
  pdVar2[0x1c] = local_60 + pdVar2[0x1c];
  pdVar2[0x1f] = dStack_48 + pdVar2[0x1f];
  pdVar2[0x1e] = local_50 + pdVar2[0x1e];
  pdVar2[0x21] = dStack_38 + pdVar2[0x21];
  pdVar2[0x20] = local_40 + pdVar2[0x20];
  pdVar2[0x23] = dStack_28 + pdVar2[0x23];
  pdVar2[0x22] = local_30 + pdVar2[0x22];
  return;
}


// ==== 00abe0e0  FUN_00abe0e0  size=760

undefined4 FUN_00abe0e0(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_90;
  ulong uStack_88;
  void *local_78;
  ulong uStack_70;
  
  lVar1 = param_1 + 0x1d0;
  FUN_00abf0c4(*(long *)(param_1 + 0x290) + 0x58,lVar1);
  lVar2 = param_1 + 0x70;
  FUN_00abf1fc(lVar2);
  FUN_00abf2f8(lVar2,*(long *)(param_1 + 0x290) + 0x58,param_1 + 0x1e8);
  *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x1e8);
  if (*(int *)(param_1 + 0x1e8) != 0) {
    lVar3 = param_1 + 0x120;
    lVar4 = *(long *)(param_1 + 0x290) + 0x58;
    FUN_00abf5ac(lVar4,lVar2,lVar4,*(long *)(param_1 + 0x290) + 0x180,lVar3,param_2 & 1);
    FUN_00abf1fc(lVar3);
    FUN_00abf2f8(lVar3,*(long *)(param_1 + 0x290) + 0x58,param_1 + 0x238);
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x238);
    if (*(int *)(param_1 + 0x238) != 0) {
      pvVar8 = *(void **)(param_1 + 0x298);
      uVar9 = (ulong)*(int *)(param_1 + 0x288);
      uVar7 = *(long *)(param_1 + 0x2a0) - (long)pvVar8 >> 3;
      if (uVar7 < uVar9) {
        FUN_009bdcfc(param_1 + 0x298,uVar9 - uVar7);
        pvVar8 = *(void **)(param_1 + 0x298);
        uVar9 = (ulong)*(int *)(param_1 + 0x288);
      }
      else if (uVar9 < uVar7) {
        *(void **)(param_1 + 0x2a0) = (void *)((long)pvVar8 + uVar9 * 8);
      }
      uVar7 = (ulong)pvVar8 >> 3 & 1;
      if ((long)uVar9 <= (long)uVar7 || ((ulong)pvVar8 & 7) != 0) {
        uVar7 = uVar9;
      }
      uVar10 = uVar9 - uVar7;
      uVar5 = uVar10;
      if ((long)uVar10 < 0) {
        uVar5 = uVar10 + 1;
      }
      local_78 = pvVar8;
      uStack_70 = uVar9;
      if (0 < (long)uVar7) {
        memset(pvVar8,0,uVar7 << 3);
      }
      lVar4 = (uVar5 & 0xfffffffffffffffe) + uVar7;
      if (1 < (long)uVar10) {
        lVar6 = lVar4;
        if ((long)uVar10 < 4) {
          lVar6 = uVar7 + 2;
        }
        memset((void *)((long)pvVar8 + uVar7 * 8),0,(lVar6 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0
              );
      }
      if (lVar4 < (long)uVar9) {
        memset((void *)((long)pvVar8 + lVar4 * 8),0,((long)uVar10 % 2) * 8);
      }
      FUN_00abf838(lVar2,param_1 + 0x1e8,lVar1,*(long *)(param_1 + 0x290) + 0x160,&local_78,1);
      pvVar8 = *(void **)(param_1 + 0x2b8);
      uVar9 = (ulong)*(int *)(param_1 + 0x28c);
      uVar7 = *(long *)(param_1 + 0x2c0) - (long)pvVar8 >> 3;
      if (uVar7 < uVar9) {
        FUN_009bdcfc(param_1 + 0x2b8,uVar9 - uVar7);
        pvVar8 = *(void **)(param_1 + 0x2b8);
        uVar9 = (ulong)*(int *)(param_1 + 0x28c);
      }
      else if (uVar9 < uVar7) {
        *(void **)(param_1 + 0x2c0) = (void *)((long)pvVar8 + uVar9 * 8);
      }
      uVar7 = (ulong)pvVar8 >> 3 & 1;
      if ((long)uVar9 <= (long)uVar7 || ((ulong)pvVar8 & 7) != 0) {
        uVar7 = uVar9;
      }
      uVar10 = uVar9 - uVar7;
      uVar5 = uVar10;
      if ((long)uVar10 < 0) {
        uVar5 = uVar10 + 1;
      }
      local_90 = pvVar8;
      uStack_88 = uVar9;
      if (0 < (long)uVar7) {
        memset(pvVar8,0,uVar7 << 3);
      }
      lVar2 = (uVar5 & 0xfffffffffffffffe) + uVar7;
      if (1 < (long)uVar10) {
        lVar4 = lVar2;
        if ((long)uVar10 < 4) {
          lVar4 = uVar7 + 2;
        }
        memset((void *)((long)pvVar8 + uVar7 * 8),0,(lVar4 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0
              );
      }
      if (lVar2 < (long)uVar9) {
        memset((void *)((long)pvVar8 + lVar2 * 8),0,((long)uVar10 % 2) * 8);
      }
      FUN_00abf838(lVar3,param_1 + 0x238,lVar1,*(long *)(param_1 + 0x290) + 0x160,&local_90,1);
      FUN_0070f3e4(param_1 + 0x40,(long)*(int *)(param_1 + 0x28c),(long)*(int *)(param_1 + 0x28c));
      FUN_00a4fec0(param_1 + 0x58,(long)*(int *)(param_1 + 0x28c),(long)*(int *)(param_1 + 0x28c),1)
      ;
      return 1;
    }
  }
  return 0;
}


// ==== 00abe3d8  FUN_00abe3d8  size=1808

/* WARNING: Type propagation algorithm not settling */

uint FUN_00abe3d8(long param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5,
                 undefined8 *param_6,long *param_7,long *param_8,long *param_9)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *local_1a8;
  ulong uStack_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  long *plStack_188;
  undefined1 local_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_168 [3];
  undefined1 local_150 [8];
  long local_148;
  undefined8 uStack_140;
  void *local_138;
  void *pvStack_130;
  void *local_128;
  void *pvStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [8];
  long local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *pvStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  
  lVar16 = (long)*param_4;
  lVar19 = (long)*param_5;
  local_c0[0] = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  pvStack_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  local_98 = (void *)0x0;
  uStack_80 = 0;
  local_88 = 0;
                    /* try { // try from 00abe438 to 00abe447 has its CatchHandler @ 00abeb74 */
  FUN_00aab0f4(local_c0,lVar16,lVar16);
  local_108[0] = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_e8 = (void *)0x0;
  local_f0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 00abe458 to 00abe467 has its CatchHandler @ 00abeb60 */
  FUN_00aab0f4(local_108,lVar19,lVar19);
  local_150[0] = 0;
  uStack_140 = 0;
  local_148 = 0;
  pvStack_130 = (void *)0x0;
  local_138 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  local_128 = (void *)0x0;
  uStack_110 = 0;
  local_118 = 0;
                    /* try { // try from 00abe480 to 00abe48f has its CatchHandler @ 00abeb4c */
  FUN_00aab0f4(local_150,lVar16,lVar19);
  param_1 = param_1 + 0x180;
                    /* try { // try from 00abe494 to 00abe4e7 has its CatchHandler @ 00abeb88 */
  FUN_00abfad0(param_2,param_2,param_4,param_4,local_c0,param_1);
  FUN_00abfad0(param_3,param_3,param_5,param_5,local_108,param_1);
  FUN_00abfad0(param_2,param_3,param_4,param_5,local_150,param_1);
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
                    /* try { // try from 00abe4f0 to 00abe4ff has its CatchHandler @ 00abeb3c */
  FUN_0070f3e4(local_168,lVar16,lVar16);
  local_180 = 0;
                    /* try { // try from 00abe504 to 00abe513 has its CatchHandler @ 00abeb2c */
  uVar2 = FUN_00aaad5c(local_c0,local_168,&local_180);
  if ((uVar2 & 1) == 0) goto LAB_00abea14;
  local_190 = local_150;
  plStack_188 = local_168;
  local_198 = (undefined1 *)0x0;
                    /* try { // try from 00abe52c to 00abe537 has its CatchHandler @ 00abeaec */
  FUN_00ab8150(&local_180,&local_198);
  local_198 = (undefined1 *)0x0;
  local_190 = (undefined1 *)0x0;
  plStack_188 = (long *)0x0;
  if ((uStack_f8 != 0) && (local_100 != 0)) {
    lVar16 = 0;
    if (local_100 != 0) {
      lVar16 = 0x7fffffffffffffff / local_100;
    }
    if (lVar16 < (long)uStack_f8) {
      uVar20 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00abead0 to 00abeae7 has its CatchHandler @ 00abeaf8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar20,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00abe55c to 00abe563 has its CatchHandler @ 00abeaf8 */
  FUN_0070f3e4(&local_198);
  puVar11 = local_198;
  uVar17 = (long)plStack_188 * (long)local_190;
  uVar12 = uVar17;
  if ((long)uVar17 < 0) {
    uVar12 = uVar17 + 1;
  }
  uVar18 = uVar12 & 0xfffffffffffffffe;
  if ((long)uVar17 < 2) {
    if ((long)uVar18 < (long)uVar17) goto LAB_00abe5c8;
LAB_00abe58c:
    if (local_190 == (undefined1 *)uStack_f8) goto LAB_00abe5f0;
LAB_00abe5fc:
                    /* try { // try from 00abe5fc to 00abe607 has its CatchHandler @ 00abeaf8 */
    FUN_0070f3e4(&local_198,uStack_f8);
    puVar11 = local_190;
  }
  else {
    uVar14 = uVar18;
    if ((long)uVar18 < 3) {
      uVar14 = 2;
    }
    memset(local_198,0,uVar14 << 3);
    if ((long)uVar17 <= (long)uVar18) goto LAB_00abe58c;
LAB_00abe5c8:
    memset(puVar11 + uVar18 * 8,0,uVar17 * 8 + ((long)uVar12 >> 1) * -0x10);
    if (local_190 != (undefined1 *)uStack_f8) goto LAB_00abe5fc;
LAB_00abe5f0:
    puVar11 = (undefined1 *)uStack_f8;
    if (plStack_188 != (long *)local_100) goto LAB_00abe5fc;
  }
  puVar6 = puVar11;
  if (0 < local_100) {
    lVar16 = 0;
    do {
      lVar19 = (long)*(int *)((long)local_f0 + lVar16 * 4);
      if (local_e8 == (void *)0x0) {
        lVar10 = (long)*(int *)((long)local_f0 + lVar16 * 4 + 4);
        lVar15 = lVar10 - lVar19;
        if (lVar15 != 0 && lVar19 <= lVar10) goto LAB_00abe660;
      }
      else {
        lVar10 = *(int *)((long)local_e8 + lVar16 * 4) + lVar19;
        lVar15 = lVar10 - lVar19;
        if (lVar15 != 0 && lVar19 <= lVar10) {
LAB_00abe660:
          puVar8 = (undefined8 *)((long)local_e0 + lVar19 * 8);
          piVar13 = (int *)((long)pvStack_d8 + lVar19 * 4);
          do {
            lVar15 = lVar15 + -1;
            *(undefined8 *)(local_198 + (lVar16 * (long)puVar11 + (long)*piVar13) * 8) = *puVar8;
            puVar8 = puVar8 + 1;
            piVar13 = piVar13 + 1;
          } while (lVar15 != 0);
        }
      }
      lVar16 = lVar16 + 1;
      puVar6 = local_190;
    } while (lVar16 != local_100);
  }
  puVar11 = (undefined1 *)*param_8;
  lVar16 = param_8[2];
  local_190 = (undefined1 *)param_8[1];
  *param_8 = (long)local_198;
  param_8[1] = (long)puVar6;
  param_8[2] = (long)plStack_188;
  plVar9 = plStack_188;
  plStack_188 = (long *)lVar16;
  if (puVar11 != (undefined1 *)0x0) {
    local_198 = puVar11;
    free(*(void **)(puVar11 + -8));
    local_198 = (undefined1 *)*param_8;
    puVar6 = (undefined1 *)param_8[1];
    plVar9 = (long *)param_8[2];
  }
  lVar16 = local_148;
  if (0 < (long)plVar9) {
    puVar8 = (undefined8 *)(local_198 + 0x10);
    lVar19 = 0;
    uVar12 = 0;
    puVar7 = puVar8;
    uVar18 = (ulong)puVar6;
    uVar17 = (ulong)puVar6;
    if (-1 < (long)puVar6) {
      uVar18 = 0;
    }
joined_r0x00abe6f0:
    if (0 < (long)uVar18) {
      uVar14 = 0;
      if ((3 < uVar18) && (puVar6 == (undefined1 *)0x1)) {
        uVar4 = uVar17;
        if ((long)uVar12 <= (long)uVar17) {
          uVar4 = uVar12;
        }
        uVar14 = uVar18 & 0xfffffffffffffffc;
        uVar4 = uVar4 & 0xfffffffffffffffc;
        puVar3 = puVar7;
        puVar5 = puVar8;
        do {
          puVar1 = puVar3 + -1;
          uVar20 = puVar3[-2];
          uVar22 = puVar3[1];
          uVar21 = *puVar3;
          uVar4 = uVar4 - 4;
          puVar3 = puVar3 + 4;
          puVar5[-1] = *puVar1;
          puVar5[-2] = uVar20;
          puVar5[1] = uVar22;
          *puVar5 = uVar21;
          puVar5 = puVar5 + 4;
        } while (uVar4 != 0);
        if (uVar18 == uVar14) goto LAB_00abe770;
      }
      if ((long)uVar12 <= (long)uVar17) {
        uVar17 = uVar12;
      }
      puVar5 = (undefined8 *)(local_198 + (uVar12 + (long)puVar6 * uVar14) * 8);
      lVar15 = uVar17 - uVar14;
      puVar3 = (undefined8 *)(local_198 + (uVar14 + lVar19) * 8);
      do {
        uVar20 = *puVar5;
        lVar15 = lVar15 + -1;
        puVar5 = puVar5 + (long)puVar6;
        *puVar3 = uVar20;
        puVar3 = puVar3 + 1;
      } while (lVar15 != 0);
    }
LAB_00abe770:
    uVar12 = uVar12 + 1;
    if ((long)uVar12 < param_8[2]) {
      uVar17 = param_8[1];
      puVar8 = puVar8 + (long)puVar6;
      puVar7 = puVar7 + 1;
      lVar19 = lVar19 + (long)puVar6;
      uVar18 = uVar17;
      if ((long)uVar12 <= (long)uVar17) {
        uVar18 = uVar12;
      }
      goto joined_r0x00abe6f0;
    }
  }
  local_1a8 = (undefined8 *)&local_180;
  local_198 = local_150;
  local_78 = 0xbff0000000000000;
  local_190 = (undefined1 *)0x0;
  local_70 = param_8;
  if (0 < local_148) {
    lVar19 = 0;
    do {
                    /* try { // try from 00abe7cc to 00abe7e3 has its CatchHandler @ 00abeb90 */
      FUN_00ab84c0(&local_198,&local_1a8,&local_70,&local_78,lVar19);
      lVar19 = lVar19 + 1;
    } while (lVar16 != lVar19);
  }
  puVar8 = (undefined8 *)*param_7;
  lVar16 = param_7[1];
  plVar9 = (long *)*param_6;
  local_1a8 = (undefined8 *)0x0;
  uStack_1a0 = 0;
  if (lVar16 != 0) {
                    /* try { // try from 00abe800 to 00abe903 has its CatchHandler @ 00abeaf0 */
    FUN_00a4fec0(&local_1a8,lVar16,lVar16,1);
    uVar12 = uStack_1a0;
    if ((long)uStack_1a0 < 0) {
      uVar12 = uStack_1a0 + 1;
    }
    uVar12 = uVar12 & 0xfffffffffffffffe;
    if (1 < (long)uStack_1a0) {
      lVar16 = 0;
      puVar7 = local_1a8;
      puVar5 = puVar8;
      do {
        uVar20 = *puVar5;
        lVar16 = lVar16 + 2;
        puVar7[1] = puVar5[1];
        *puVar7 = uVar20;
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (lVar16 < (long)uVar12);
    }
    uVar17 = (long)uStack_1a0 % 2;
    if (uVar17 != 0 && (long)uVar12 <= (long)uStack_1a0) {
      uVar18 = uVar12;
      if ((3 < uVar17) &&
         ((puVar8 + uStack_1a0 <= local_1a8 + uVar12 || (local_1a8 + uStack_1a0 <= puVar8 + uVar12))
         )) {
        uVar14 = uVar17 & 0xfffffffffffffffc;
        uVar18 = uVar12 + uVar14;
        puVar5 = local_1a8 + uVar12 + 2;
        puVar7 = puVar8 + uVar12 + 2;
        uVar12 = uVar14;
        do {
          puVar3 = puVar7 + -1;
          uVar20 = puVar7[-2];
          uVar22 = puVar7[1];
          uVar21 = *puVar7;
          uVar12 = uVar12 - 4;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar3;
          puVar5[-2] = uVar20;
          puVar5[1] = uVar22;
          *puVar5 = uVar21;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        if (uVar17 == uVar14) goto LAB_00abe8d8;
      }
      lVar16 = uStack_1a0 - uVar18;
      puVar7 = local_1a8 + uVar18;
      puVar8 = puVar8 + uVar18;
      do {
        lVar16 = lVar16 + -1;
        *puVar7 = *puVar8;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_00abe8d8:
  local_198 = (undefined1 *)CONCAT71(uStack_17f,local_180);
  local_190 = (undefined1 *)uStack_178;
  uStack_68 = 1;
  local_70 = plVar9;
  FUN_009beaa8(0xbff0000000000000,uStack_178,local_170,&local_198,&local_70,local_1a8,1);
  puVar8 = local_1a8;
  uVar12 = uStack_1a0;
  if (param_9[1] != uStack_1a0) {
                    /* try { // try from 00abe918 to 00abe927 has its CatchHandler @ 00abeae8 */
    FUN_00a4fec0(param_9,uStack_1a0,uStack_1a0,1);
    uVar12 = param_9[1];
  }
  puVar7 = (undefined8 *)*param_9;
  uVar17 = uVar12;
  if ((long)uVar12 < 0) {
    uVar17 = uVar12 + 1;
  }
  uVar17 = uVar17 & 0xfffffffffffffffe;
  if (1 < (long)uVar12) {
    lVar16 = 0;
    puVar5 = puVar7;
    puVar3 = puVar8;
    do {
      uVar20 = *puVar3;
      lVar16 = lVar16 + 2;
      puVar5[1] = puVar3[1];
      *puVar5 = uVar20;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (lVar16 < (long)uVar17);
  }
  uVar18 = (long)uVar12 % 2;
  if (uVar18 != 0 && (long)uVar17 <= (long)uVar12) {
    uVar14 = uVar17;
    if ((3 < uVar18) &&
       ((puVar8 + uVar12 <= puVar7 + uVar17 || (puVar7 + uVar12 <= puVar8 + uVar17)))) {
      uVar4 = uVar18 & 0xfffffffffffffffc;
      uVar14 = uVar17 + uVar4;
      puVar3 = puVar7 + uVar17 + 2;
      puVar5 = puVar8 + uVar17 + 2;
      uVar17 = uVar4;
      do {
        puVar1 = puVar5 + -1;
        uVar20 = puVar5[-2];
        uVar22 = puVar5[1];
        uVar21 = *puVar5;
        uVar17 = uVar17 - 4;
        puVar5 = puVar5 + 4;
        puVar3[-1] = *puVar1;
        puVar3[-2] = uVar20;
        puVar3[1] = uVar22;
        *puVar3 = uVar21;
        puVar3 = puVar3 + 4;
      } while (uVar17 != 0);
      if (uVar18 == uVar4) goto LAB_00abe9f4;
    }
    lVar16 = uVar12 - uVar14;
    puVar7 = puVar7 + uVar14;
    puVar8 = puVar8 + uVar14;
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar16 != 0);
  }
LAB_00abe9f4:
  if (local_1a8 != (undefined8 *)0x0) {
    free((void *)local_1a8[-1]);
  }
  if (CONCAT71(uStack_17f,local_180) != 0) {
    free(*(void **)(CONCAT71(uStack_17f,local_180) + -8));
  }
LAB_00abea14:
  if (local_168[0] != 0) {
    free(*(void **)(local_168[0] + -8));
  }
  free(local_138);
  free(pvStack_130);
  if (local_128 != (void *)0x0) {
    free(local_128);
  }
  if (pvStack_120 != (void *)0x0) {
    free(pvStack_120);
  }
  free(local_f0);
  free(local_e8);
  if (local_e0 != (void *)0x0) {
    free(local_e0);
  }
  if (pvStack_d8 != (void *)0x0) {
    free(pvStack_d8);
  }
  free(local_a8);
  free(pvStack_a0);
  if (local_98 != (void *)0x0) {
    free(local_98);
  }
  if (pvStack_90 != (void *)0x0) {
    free(pvStack_90);
  }
  return uVar2 & 1;
}


// ==== 00abec34  FUN_00abec34  size=1092

uint FUN_00abec34(long param_1,long param_2,long param_3,int *param_4,int *param_5,
                 undefined8 *param_6,undefined8 *param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  void *local_1b0;
  long lStack_1a8;
  long local_1a0;
  long *local_198;
  long *local_190;
  void *pvStack_188;
  long lStack_180;
  long local_178;
  long local_158 [3];
  long local_140 [3];
  void *local_128;
  long lStack_120;
  long local_118;
  void *local_108;
  long lStack_100;
  long local_f8;
  void *local_e8;
  long lStack_e0;
  long local_d8;
  void *local_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  iVar4 = *param_4;
  lVar11 = (long)iVar4;
  uStack_b0 = *(undefined8 *)(param_1 + 0x50);
  iVar5 = *param_5;
  lVar12 = (long)iVar5;
  local_78 = 0;
  local_98 = 0;
  local_b8 = 0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_90 = uStack_b0;
  uStack_70 = uStack_b0;
  if (iVar4 * iVar4 != 0) {
    FUN_009bdcfc(&local_88,iVar4 * iVar4);
  }
  pvVar6 = local_88;
  uVar9 = lVar11 * lVar11;
  uVar8 = (ulong)local_88 >> 3 & 1;
  if (uVar9 <= uVar8 || ((ulong)local_88 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_e8 = local_88;
  lStack_e0 = lVar11;
  local_d8 = lVar11;
  if (uVar8 != 0) {
    memset(local_88,0,uVar8 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 2)) {
      lVar3 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar3 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar1 * 8),0,((long)uVar10 % 2) * 8);
  }
  param_1 = param_1 + 0x180;
  FUN_00ac06d0(param_2,param_2,param_4,param_4,&local_e8,param_1,1,1);
  uVar8 = (ulong)(uint)(iVar5 * iVar5);
  uVar9 = (long)local_c0 - (long)local_c8 >> 3;
  if (uVar9 < uVar8) {
    FUN_009bdcfc(&local_c8,uVar8 - uVar9);
  }
  else if (uVar8 < uVar9) {
    local_c0 = (void *)((long)local_c8 + uVar8 * 8);
  }
  pvVar6 = local_c8;
  uVar9 = lVar12 * lVar12;
  uVar8 = (ulong)local_c8 >> 3 & 1;
  if (uVar9 <= uVar8 || ((ulong)local_c8 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_108 = local_c8;
  lStack_100 = lVar12;
  local_f8 = lVar12;
  if (uVar8 != 0) {
    memset(local_c8,0,uVar8 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 2)) {
      lVar3 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar3 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar1 * 8),0,((long)uVar10 % 2) * 8);
  }
  FUN_00ac06d0(param_3,param_3,param_5,param_5,&local_108,param_1,1,1);
  uVar8 = (ulong)(iVar5 * iVar4);
  uVar9 = (long)local_a0 - (long)local_a8 >> 3;
  if (uVar9 < uVar8) {
    FUN_009bdcfc(&local_a8,uVar8 - uVar9);
  }
  else if (uVar8 < uVar9) {
    local_a0 = (void *)((long)local_a8 + uVar8 * 8);
  }
  pvVar6 = local_a8;
  uVar9 = lVar12 * lVar11;
  uVar8 = (ulong)local_a8 >> 3 & 1;
  if ((long)uVar9 <= (long)uVar8 || ((ulong)local_a8 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_128 = local_a8;
  lStack_120 = lVar11;
  local_118 = lVar12;
  if (0 < (long)uVar8) {
    memset(local_a8,0,uVar8 << 3);
  }
  lVar12 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar1 = lVar12;
    if (lVar12 <= (long)(uVar8 + 2)) {
      lVar1 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar1 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar12 * 8),0,((long)uVar10 % 2) * 8);
  }
  FUN_00ac06d0(param_2,param_3,param_4,param_5,&local_128,param_1,param_2 == param_3,1);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
                    /* try { // try from 00abef74 to 00abef83 has its CatchHandler @ 00abf0b4 */
  FUN_0070f3e4(local_140,lVar11,lVar11);
                    /* try { // try from 00abef8c to 00abef9b has its CatchHandler @ 00abf098 */
  uVar7 = FUN_00aaec94(local_e8,local_140[0],iVar4,0,0);
  if ((uVar7 & 1) != 0) {
    local_190 = local_140;
    lStack_1a8 = lStack_120;
    local_1b0 = local_128;
    local_1a0 = local_118;
                    /* try { // try from 00abefc0 to 00abefcf has its CatchHandler @ 00abf094 */
    FUN_00aba9c0(local_158,&local_1b0);
    lStack_180 = lStack_120;
    pvStack_188 = local_128;
    local_178 = local_118;
    lStack_1a8 = lStack_100;
    local_1b0 = local_108;
    local_1a0 = local_f8;
                    /* try { // try from 00abeff4 to 00abf007 has its CatchHandler @ 00abf07c */
    local_190 = local_158;
    FUN_00abb180(param_8,&local_1b0,auStack_68,0);
    pvStack_188 = (void *)param_6[1];
    local_190 = (long *)*param_6;
    lStack_1a8 = param_7[1];
    local_1b0 = (void *)*param_7;
    local_198 = local_158;
                    /* try { // try from 00abf02c to 00abf033 has its CatchHandler @ 00abf078 */
    FUN_00ab8980(param_9,&local_1b0);
    if (local_158[0] != 0) {
      free(*(void **)(local_158[0] + -8));
    }
  }
  if (local_140[0] != 0) {
    free(*(void **)(local_140[0] + -8));
  }
  return uVar7 & 1;
}


// ==== 00abf0c4  FUN_00abf0c4  size=312

void FUN_00abf0c4(long param_1,long *param_2)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *__ptr;
  int local_24;
  
  __ptr = (int *)*param_2;
  piVar5 = (int *)param_2[2];
  param_2[1] = (long)__ptr;
  piVar4 = __ptr;
  if (piVar5 == __ptr) {
    piVar4 = (int *)FUN_0068b3fc(4);
    piVar5 = piVar4 + 1;
    *param_2 = (long)piVar4;
    param_2[1] = (long)piVar4;
    param_2[2] = (long)piVar5;
    if (__ptr != (int *)0x0) {
      free(__ptr);
      piVar4 = (int *)param_2[1];
      piVar5 = (int *)param_2[2];
    }
  }
  local_24 = *(int *)(param_1 + 0xa0) * 6;
  if (piVar4 < piVar5) {
    piVar5 = piVar4 + 1;
    *piVar4 = local_24;
    param_2[1] = (long)piVar5;
  }
  else {
    FUN_006c160c(param_2,&local_24);
    piVar5 = (int *)param_2[1];
  }
  puVar6 = (undefined4 *)*param_2;
  uVar8 = (long)piVar5 - (long)puVar6 >> 2;
  if (1 < uVar8) {
    lVar7 = 0;
    do {
      piVar5 = puVar6 + lVar7;
      piVar5[1] = piVar5[1] + *piVar5;
      puVar6 = (undefined4 *)*param_2;
      uVar2 = lVar7 + 2;
      lVar7 = lVar7 + 1;
      uVar8 = param_2[1] - (long)puVar6 >> 2;
    } while (uVar2 < uVar8);
  }
  uVar3 = (int)uVar8 - 2;
  if (-1 < (int)uVar3) {
    uVar8 = (ulong)uVar3;
    *(undefined4 *)((long)puVar6 + ((long)((uVar8 << 0x20) + 0x100000000) >> 0x1e)) = puVar6[uVar3];
    if (uVar3 != 0) {
      lVar7 = uVar8 << 0x20;
      do {
        lVar9 = lVar7 >> 0x1e;
        lVar7 = lVar7 + -0x100000000;
        *(undefined4 *)(*param_2 + lVar9) = *(undefined4 *)(*param_2 + (uVar8 - 1) * 4);
        bVar1 = 1 < (long)uVar8;
        uVar8 = uVar8 - 1;
      } while (bVar1);
    }
    puVar6 = (undefined4 *)*param_2;
  }
  *puVar6 = 0;
  return;
}


// ==== 00abf1fc  FUN_00abf1fc  size=252

void FUN_00abf1fc(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  
  lVar1 = *(long *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (*(long *)(param_1 + 0x30) != lVar1) {
    lVar3 = 0;
    iVar4 = 0;
    uVar5 = 0;
    do {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8);
      local_58 = &local_68;
      if (*(int *)(lVar1 + lVar3 + 4) < 0) {
        *(undefined4 *)(lVar1 + lVar3) = 0xffffffff;
        lVar1 = FUN_009bbd04(param_1 + 0x68,&local_68,&DAT_0044ca57,&local_58,auStack_60);
        *(undefined4 *)(lVar1 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar1 + lVar3) = iVar4;
        lVar1 = FUN_009bbd04(param_1 + 0x68,&local_68,&DAT_0044ca57,&local_58,auStack_60);
        *(int *)(lVar1 + 0x18) = iVar4;
        iVar4 = iVar4 + 1;
      }
      lVar1 = *(long *)(param_1 + 0x28);
      uVar5 = uVar5 + 1;
      lVar3 = lVar3 + 0x50;
      uVar2 = (*(long *)(param_1 + 0x30) - lVar1 >> 4) * -0x3333333333333333;
    } while (uVar5 <= uVar2 && uVar2 - uVar5 != 0);
  }
  return;
}


// ==== 00abf2f8  FUN_00abf2f8  size=396

void FUN_00abf2f8(long param_1,undefined8 param_2,int *param_3)

{
  bool bVar1;
  ulong uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  *param_3 = *(int *)(param_1 + 0xa0) * 6;
  FUN_00aa9cd0(param_3,1);
  FUN_00abf484(param_1,param_2,param_3);
  puVar5 = *(undefined4 **)(param_3 + 2);
  uVar7 = *(long *)(param_3 + 4) - (long)puVar5 >> 2;
  if (1 < uVar7) {
    lVar6 = 0;
    do {
      piVar3 = puVar5 + lVar6;
      piVar3[1] = piVar3[1] + *piVar3;
      puVar5 = *(undefined4 **)(param_3 + 2);
      uVar2 = lVar6 + 2;
      lVar6 = lVar6 + 1;
      uVar7 = *(long *)(param_3 + 4) - (long)puVar5 >> 2;
    } while (uVar2 < uVar7);
  }
  uVar4 = (int)uVar7 - 2;
  if (-1 < (int)uVar4) {
    uVar7 = (ulong)uVar4;
    *(undefined4 *)((long)puVar5 + ((long)((uVar7 << 0x20) + 0x100000000) >> 0x1e)) = puVar5[uVar4];
    if (uVar4 != 0) {
      lVar6 = uVar7 << 0x20;
      do {
        lVar8 = lVar6 >> 0x1e;
        lVar6 = lVar6 + -0x100000000;
        *(undefined4 *)(*(long *)(param_3 + 2) + lVar8) =
             *(undefined4 *)(*(long *)(param_3 + 2) + (uVar7 - 1) * 4);
        bVar1 = 1 < (long)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar1);
    }
    puVar5 = *(undefined4 **)(param_3 + 2);
  }
  *puVar5 = 0;
  puVar5 = *(undefined4 **)(param_3 + 8);
  uVar7 = *(long *)(param_3 + 10) - (long)puVar5 >> 2;
  if (1 < uVar7) {
    lVar6 = 0;
    do {
      piVar3 = puVar5 + lVar6;
      piVar3[1] = piVar3[1] + *piVar3;
      puVar5 = *(undefined4 **)(param_3 + 8);
      uVar2 = lVar6 + 2;
      lVar6 = lVar6 + 1;
      uVar7 = *(long *)(param_3 + 10) - (long)puVar5 >> 2;
    } while (uVar2 < uVar7);
  }
  uVar4 = (int)uVar7 - 2;
  if (-1 < (int)uVar4) {
    uVar7 = (ulong)uVar4;
    *(undefined4 *)((long)puVar5 + ((long)((uVar7 << 0x20) + 0x100000000) >> 0x1e)) = puVar5[uVar4];
    if (uVar4 != 0) {
      lVar6 = uVar7 << 0x20;
      do {
        lVar8 = lVar6 >> 0x1e;
        lVar6 = lVar6 + -0x100000000;
        *(undefined4 *)(*(long *)(param_3 + 8) + lVar8) =
             *(undefined4 *)(*(long *)(param_3 + 8) + (uVar7 - 1) * 4);
        bVar1 = 1 < (long)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar1);
    }
    puVar5 = *(undefined4 **)(param_3 + 8);
  }
  *puVar5 = 0;
  return;
}


// ==== 00abf484  FUN_00abf484  size=296

void FUN_00abf484(long param_1,long param_2,long param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 local_48;
  char *local_38;
  
  local_48 = 0;
  puVar6 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar2 - (long)puVar6 == -8) ||
     ((puVar6 == (undefined8 *)0x0 && (puVar2 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (puVar6 != puVar2) {
    do {
      if (*(char *)*puVar6 == '\0') {
        local_38 = (char *)*puVar6;
        lVar4 = FUN_009bdf20(param_2 + 0x68,&local_38);
        iVar3 = *(int *)(lVar4 + 0x18) - *(int *)(param_2 + 0xa8);
        local_38 = (char *)CONCAT44(local_38._4_4_,iVar3);
        local_48 = CONCAT44(local_48._4_4_ + 1,(int)local_48 + 6);
        piVar1 = *(int **)(param_3 + 0x40);
        if (piVar1 < *(int **)(param_3 + 0x48)) {
          *piVar1 = iVar3;
          *(int **)(param_3 + 0x40) = piVar1 + 1;
        }
        else {
          FUN_006c160c(param_3 + 0x38,&local_38);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  puVar5 = *(undefined4 **)(param_3 + 0x10);
  if (puVar5 < *(undefined4 **)(param_3 + 0x18)) {
    *puVar5 = (int)local_48;
    *(undefined4 **)(param_3 + 0x10) = puVar5 + 1;
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) {
LAB_00abf584:
      *puVar5 = local_48._4_4_;
      *(undefined4 **)(param_3 + 0x28) = puVar5 + 1;
      return;
    }
  }
  else {
    FUN_006c160c(param_3 + 8,&local_48);
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) goto LAB_00abf584;
  }
  FUN_006c160c(param_3 + 0x20,(long)&local_48 + 4);
  return;
}


// ==== 00abf5ac  FUN_00abf5ac  size=308

void FUN_00abf5ac(long param_1,long param_2,long param_3,char *param_4,undefined8 param_5,
                 uint param_6)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *local_80;
  long lStack_78;
  long local_70;
  int *piStack_68;
  int local_54;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar1 - (long)puVar5 != -8) &&
     ((puVar5 != (undefined8 *)0x0 || (puVar1 == (undefined8 *)0x0)))) {
    if (puVar5 != puVar1) {
      if ((param_6 & 1) == 0) {
        do {
          pcVar4 = (char *)*puVar5;
          local_80 = pcVar4;
          lVar2 = FUN_009bdf20(param_2 + 0x68,&local_80);
          if ((lVar2 == 0) && (*pcVar4 == '\0')) {
            FUN_009bba44(param_5,pcVar4);
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
      else {
        do {
          pcVar4 = (char *)*puVar5;
          local_80 = pcVar4;
          lVar2 = FUN_009bdf20(param_2 + 0x68,&local_80);
          if ((lVar2 == 0) && (*pcVar4 == '\0')) {
            local_80 = pcVar4;
            lVar2 = FUN_009bdf20(param_3 + 0x68,&local_80);
            local_54 = *(int *)(lVar2 + 0x18) - *(int *)(param_3 + 0xa8);
            if (-1 < local_54) {
              local_80 = param_4;
              lStack_78 = param_2;
              local_70 = param_3;
              piStack_68 = &local_54;
              uVar3 = FUN_00abf6e0(&local_80);
              if ((uVar3 & 1) != 0) {
                FUN_009bba44(param_5,pcVar4);
              }
            }
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00abf6e0  FUN_00abf6e0  size=344

undefined8 FUN_00abf6e0(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  char *local_38;
  
  puVar11 = *(undefined8 **)(param_1[1] + 8);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  if (((long)puVar1 - (long)puVar11 == -8) ||
     ((lVar12 = *(long *)(*param_1 + 8), puVar11 == (undefined8 *)0x0 &&
      (puVar1 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  do {
    if (puVar11 == puVar1) {
      return 0;
    }
    local_38 = (char *)*puVar11;
    if (*local_38 == '\0') {
      lVar13 = param_1[2];
      lVar4 = FUN_009bdf20(lVar13 + 0x68,&local_38);
      iVar3 = *(int *)param_1[3];
      plVar5 = *(long **)(lVar12 + 0x20);
      lVar4 = (long)*(int *)(lVar4 + 0x18) - (long)*(int *)(lVar13 + 0xa8);
      iVar8 = (int)lVar4;
      if (iVar3 < iVar8) {
        plVar5 = (long *)(*plVar5 + lVar4 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar3 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar3)) {
LAB_00abf71c:
          if (*(long *)(piVar7 + 2) != 0) {
            return 1;
          }
        }
      }
      else {
        plVar5 = (long *)(*plVar5 + (long)iVar3 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar8 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar8)) goto LAB_00abf71c;
      }
    }
    puVar11 = puVar11 + 1;
  } while( true );
}


// ==== 00abf838  FUN_00abf838  size=664

void FUN_00abf838(long param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5,
                 uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  char *local_58;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar1 - (long)puVar5 != -8) &&
     ((iVar2 = **(int **)(param_2 + 0x20), puVar5 != (undefined8 *)0x0 ||
      (puVar1 == (undefined8 *)0x0)))) {
    if (puVar5 != puVar1) {
      if ((param_6 & 1) == 0) {
        do {
          local_58 = (char *)*puVar5;
          if (*local_58 == '\0') {
            lVar3 = FUN_009bdf20(param_1 + 0x68,&local_58);
            lVar3 = (long)*(int *)(lVar3 + 0x18) - (long)*(int *)(param_1 + 0xa8);
            lVar4 = ((long)**(int **)(param_2 + 8) + lVar3 * 6) * 8;
            lVar3 = ((long)*(int *)*param_3 +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)((int)lVar3 + iVar2) * 4) * 6)
                    * 8;
            *(double *)(*param_4 + lVar3) =
                 *(double *)(*param_5 + lVar4) + *(double *)(*param_4 + lVar3);
            *(double *)(lVar3 + *param_4 + 8) =
                 *(double *)(lVar4 + *param_5 + 8) + *(double *)(lVar3 + *param_4 + 8);
            *(double *)(lVar3 + *param_4 + 0x10) =
                 *(double *)(lVar4 + *param_5 + 0x10) + *(double *)(lVar3 + *param_4 + 0x10);
            *(double *)(lVar3 + *param_4 + 0x18) =
                 *(double *)(lVar4 + *param_5 + 0x18) + *(double *)(lVar3 + *param_4 + 0x18);
            *(double *)(lVar3 + *param_4 + 0x20) =
                 *(double *)(lVar4 + *param_5 + 0x20) + *(double *)(lVar3 + *param_4 + 0x20);
            *(double *)(lVar3 + *param_4 + 0x28) =
                 *(double *)(lVar4 + *param_5 + 0x28) + *(double *)(lVar3 + *param_4 + 0x28);
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
      else {
        do {
          local_58 = (char *)*puVar5;
          if (*local_58 == '\0') {
            lVar3 = FUN_009bdf20(param_1 + 0x68,&local_58);
            lVar3 = (long)*(int *)(lVar3 + 0x18) - (long)*(int *)(param_1 + 0xa8);
            lVar4 = ((long)*(int *)*param_3 +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)((int)lVar3 + iVar2) * 4) * 6)
                    * 8;
            lVar3 = ((long)**(int **)(param_2 + 8) + lVar3 * 6) * 8;
            *(undefined8 *)(*param_5 + lVar3) = *(undefined8 *)(*param_4 + lVar4);
            *(undefined8 *)(lVar3 + *param_5 + 8) = *(undefined8 *)(lVar4 + *param_4 + 8);
            *(undefined8 *)(lVar3 + *param_5 + 0x10) = *(undefined8 *)(lVar4 + *param_4 + 0x10);
            *(undefined8 *)(lVar3 + *param_5 + 0x18) = *(undefined8 *)(lVar4 + *param_4 + 0x18);
            *(undefined8 *)(lVar3 + *param_5 + 0x20) = *(undefined8 *)(lVar4 + *param_4 + 0x20);
            *(undefined8 *)(lVar3 + *param_5 + 0x28) = *(undefined8 *)(lVar4 + *param_4 + 0x28);
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00abfad0  FUN_00abfad0  size=248

void FUN_00abfad0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,long param_6)

{
  int iVar1;
  long lVar2;
  size_t __n;
  undefined8 uVar3;
  long local_88;
  void *pvStack_80;
  void *local_78;
  long lStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  
  uVar3 = *(undefined8 *)(*(long *)(param_6 + 8) + 8);
  local_78 = (void *)0x0;
  lStack_70 = 0;
  local_68 = 0;
  uStack_60 = uVar3;
  iVar1 = FUN_00abfbc8();
  if (iVar1 != 0) {
    lVar2 = FUN_009b1504(uVar3,(long)iVar1 << 4,8);
    __n = lStack_70 - (long)local_78;
    if (0 < (long)__n) {
      memcpy((void *)(lVar2 - __n),local_78,__n);
    }
    local_68 = lVar2 + (long)iVar1 * 0x10;
    local_78 = (void *)(lVar2 - __n);
    lStack_70 = lVar2;
  }
  FUN_00abfeb8(param_1,param_2,param_3,param_4,&local_78,param_6,param_1 == param_2);
  local_88 = lStack_70;
  pvStack_80 = local_78;
  FUN_00aadc44(&pvStack_80,&local_88,param_5,auStack_58);
  FUN_00aab194(param_5);
  return;
}


// ==== 00abfbc8  FUN_00abfbc8  size=752

int FUN_00abfbc8(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  char *local_68;
  
  puVar16 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar1 - (long)puVar16 != -8) {
    lVar17 = *(long *)(param_5 + 8);
    iVar4 = **(int **)(param_3 + 0x20);
    iVar5 = **(int **)(param_4 + 0x20);
    if ((puVar16 != (undefined8 *)0x0) || (puVar1 == (undefined8 *)0x0)) {
      if (puVar16 == puVar1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        do {
          local_68 = (char *)*puVar16;
          if (*local_68 == '\0') {
            lVar8 = FUN_009bdf20(param_1 + 0x68,&local_68);
            puVar15 = *(undefined8 **)(param_2 + 8);
            puVar2 = *(undefined8 **)(param_2 + 0x10);
            if ((long)puVar2 - (long)puVar15 == -8) goto LAB_00abfeb4;
            iVar7 = *(int *)(*(long *)(param_3 + 0x38) +
                            (long)((*(int *)(lVar8 + 0x18) + iVar4) - *(int *)(param_1 + 0xa8)) * 4)
            ;
            if ((puVar15 == (undefined8 *)0x0) && (puVar2 != (undefined8 *)0x0)) goto LAB_00abfeb4;
            if (puVar15 != puVar2) {
              if ((param_6 & 1) == 0) {
                do {
                  local_68 = (char *)*puVar15;
                  if (*local_68 == '\0') {
                    lVar8 = FUN_009bdf20(param_2 + 0x68,&local_68);
                    iVar6 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar5) -
                                          *(int *)(param_2 + 0xa8)) * 4);
                    plVar11 = *(long **)(lVar17 + 0x20);
                    if (iVar7 < iVar6) {
                      plVar11 = (long *)(*plVar11 + (long)iVar6 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar7 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar7)) {
LAB_00abfcbc:
                        lVar8 = 0;
                      }
                      else {
                        lVar8 = *(long *)(piVar10 + 2);
                      }
                    }
                    else {
                      plVar11 = (long *)(*plVar11 + (long)iVar7 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar6 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar6)) goto LAB_00abfcbc;
                      lVar8 = *(long *)(piVar10 + 2);
                    }
                    if (lVar8 != 0) {
                      iVar14 = iVar14 + 0x24;
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
              else {
                do {
                  local_68 = (char *)*puVar15;
                  if (*local_68 == '\0') {
                    lVar8 = FUN_009bdf20(param_2 + 0x68,&local_68);
                    iVar6 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar5) -
                                          *(int *)(param_2 + 0xa8)) * 4);
                    if (iVar6 <= iVar7) {
                      if (iVar7 == iVar6) {
                        iVar14 = iVar14 + 0x15;
                      }
                      else {
                        plVar11 = (long *)(**(long **)(lVar17 + 0x20) + (long)iVar7 * 0x20);
                        piVar10 = (int *)*plVar11;
                        piVar3 = (int *)plVar11[1];
                        lVar8 = (long)piVar3 - (long)piVar10;
                        if (lVar8 != 0) {
                          uVar12 = lVar8 >> 4;
                          piVar9 = piVar10;
                          do {
                            uVar13 = uVar12 >> 1;
                            piVar10 = piVar9 + uVar13 * 4 + 4;
                            uVar12 = uVar12 + ~uVar13;
                            if (iVar6 <= piVar9[uVar13 * 4]) {
                              piVar10 = piVar9;
                              uVar12 = uVar13;
                            }
                            piVar9 = piVar10;
                          } while (uVar12 != 0);
                        }
                        if ((piVar10 == piVar3) || (*piVar10 != iVar6)) {
                          lVar8 = 0;
                        }
                        else {
                          lVar8 = *(long *)(piVar10 + 2);
                        }
                        if (lVar8 != 0) {
                          iVar14 = iVar14 + 0x24;
                        }
                      }
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
            }
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar1);
      }
      return iVar14;
    }
  }
LAB_00abfeb4:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


