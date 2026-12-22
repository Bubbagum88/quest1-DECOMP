// module-constellation part 29 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015eb7c0  FUN_015eb7c0  [none]
//   015ecc24  FUN_015ecc24  [none]
//   015ee2fc  FUN_015ee2fc  [none]
//   015ef98c  FUN_015ef98c  [none]
//   015efb90  FUN_015efb90  [none]
//   015efe38  FUN_015efe38  [none]
//   015efe70  FUN_015efe70  [none]
//   015efe94  FUN_015efe94  [none]
//   015efedc  FUN_015efedc  [none]
//   015efee8  FUN_015efee8  [none]
//   015eff20  FUN_015eff20  [none]
//   015eff44  FUN_015eff44  [none]
//   015eff8c  FUN_015eff8c  [none]
//   015eff98  FUN_015eff98  [none]
//   015f0038  FUN_015f0038  [none]
//   015f01f8  FUN_015f01f8  [none]
//   015f0320  FUN_015f0320  [none]
//   015f0608  FUN_015f0608  [none]
//   015f08b0  FUN_015f08b0  [none]
//   015f08e8  FUN_015f08e8  [none]
//   015f090c  FUN_015f090c  [none]
//   015f0954  FUN_015f0954  [none]
//   015f0960  FUN_015f0960  [none]
//   015f0998  FUN_015f0998  [none]
//   015f09bc  FUN_015f09bc  [none]
//   015f0a04  FUN_015f0a04  [none]
//   015f0a10  FUN_015f0a10  [none]
//   015f0a3c  FUN_015f0a3c  [none]
//   015f0a54  FUN_015f0a54  [none]
//   015f0ba0  FUN_015f0ba0  [none]
//   015f0be8  FUN_015f0be8  [none]
//   015f0bf4  FUN_015f0bf4  [none]
//   015f0c20  FUN_015f0c20  [none]
//   015f0c38  FUN_015f0c38  [none]
//   015f0da4  FUN_015f0da4  [none]
//   015f0dec  FUN_015f0dec  [none]
//   015f0e38  FUN_015f0e38  [none]
//   015f0fe8  FUN_015f0fe8  [none]

// ==== 015eb7c0  FUN_015eb7c0  size=5220

void FUN_015eb7c0(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint *puVar12;
  double **ppdVar13;
  int *piVar14;
  uint *puVar15;
  double *pdVar16;
  long lVar17;
  int *piVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 *puVar29;
  long *plVar30;
  int iVar31;
  long lVar32;
  int iVar33;
  long lVar34;
  undefined8 uVar35;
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
  
  lVar20 = *param_1;
  cVar4 = **(char **)(lVar20 + 0x10);
  cVar5 = **(char **)(param_1[1] + 0x10);
  bVar6 = cVar4 != '\0';
  bVar7 = cVar5 != '\0';
  if ((cVar4 != '\0') && (cVar5 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar20 = *param_1;
  }
  lVar17 = **(long **)(lVar20 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar20 + 0x20))[1] - lVar17) >> 5)) {
    bVar8 = cVar5 == '\0';
    bVar9 = cVar4 == '\0';
    uVar27 = 0;
    do {
      lVar34 = uVar27 * 0x20;
      plVar26 = (long *)(lVar17 + lVar34);
      lVar25 = **(long **)(param_1[1] + 0x20);
      plVar30 = plVar26 + 1;
      lVar17 = *plVar30;
      lVar20 = *plVar26;
      plVar1 = (long *)(lVar25 + lVar34);
      if (lVar17 == lVar20) {
        iVar33 = 0;
        iVar31 = 0;
        lVar20 = lVar17;
      }
      else {
        plVar22 = (long *)(lVar25 + uVar27 * 0x20 + 8);
        lVar23 = *plVar1;
        if (*plVar22 == lVar23) {
          iVar33 = 0;
          iVar31 = 0;
        }
        else {
          uVar28 = 0;
          iVar33 = 0;
          iVar31 = 0;
          uVar21 = 0;
          do {
            lVar32 = uVar21 * 0x10;
            lVar17 = uVar28 * 0x10;
            iVar2 = *(int *)(lVar20 + lVar32);
            if (iVar2 < *(int *)(lVar23 + lVar17)) {
              puVar29 = *(undefined8 **)(lVar20 + uVar21 * 0x10 + 8);
              piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar18 = piVar10;
                do {
                  piVar10 = piVar18;
                  if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015ebafc;
                  piVar18 = piVar10 + 4;
                } while (*piVar10 != iVar2);
LAB_015eb95c:
                puVar11 = *(undefined8 **)(piVar10 + 2);
                if (puVar11 == (undefined8 *)0x0) goto LAB_015ebafc;
              }
              else {
                piVar18 = *(int **)(lVar20 + 8);
                lVar20 = (long)piVar18 - (long)piVar10;
                if (lVar20 != 0) {
                  uVar21 = lVar20 >> 4;
                  piVar14 = piVar10;
                  do {
                    uVar28 = uVar21 >> 1;
                    piVar10 = piVar14 + uVar28 * 4 + 4;
                    uVar21 = uVar21 + ~uVar28;
                    if (iVar2 <= piVar14[uVar28 * 4]) {
                      piVar10 = piVar14;
                      uVar21 = uVar28;
                    }
                    piVar14 = piVar10;
                  } while (uVar21 != 0);
                }
                if ((piVar10 != piVar18) && (*piVar10 == iVar2)) goto LAB_015eb95c;
LAB_015ebafc:
                puVar11 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
              }
              uVar35 = *puVar29;
              puVar11[1] = puVar29[1];
              *puVar11 = uVar35;
              uVar35 = puVar29[2];
              puVar11[3] = puVar29[3];
              puVar11[2] = uVar35;
              uVar35 = puVar29[4];
              puVar11[5] = puVar29[5];
              puVar11[4] = uVar35;
              uVar35 = puVar29[6];
              puVar11[7] = puVar29[7];
              puVar11[6] = uVar35;
              uVar35 = puVar29[8];
              puVar11[9] = puVar29[9];
              puVar11[8] = uVar35;
              uVar35 = puVar29[10];
              puVar11[0xb] = puVar29[0xb];
              puVar11[10] = uVar35;
              uVar35 = puVar29[0xc];
              puVar11[0xd] = puVar29[0xd];
              puVar11[0xc] = uVar35;
              uVar35 = puVar29[0xe];
              puVar11[0xf] = puVar29[0xf];
              puVar11[0xe] = uVar35;
              uVar35 = puVar29[0x10];
              puVar11[0x11] = puVar29[0x11];
              puVar11[0x10] = uVar35;
              uVar35 = puVar29[0x12];
              puVar11[0x13] = puVar29[0x13];
              puVar11[0x12] = uVar35;
              uVar35 = puVar29[0x14];
              puVar11[0x15] = puVar29[0x15];
              puVar11[0x14] = uVar35;
              uVar35 = puVar29[0x16];
              puVar11[0x17] = puVar29[0x17];
              puVar11[0x16] = uVar35;
              uVar35 = puVar29[0x18];
              puVar11[0x19] = puVar29[0x19];
              puVar11[0x18] = uVar35;
              uVar35 = puVar29[0x1a];
              puVar11[0x1b] = puVar29[0x1b];
              puVar11[0x1a] = uVar35;
              uVar35 = puVar29[0x1c];
              puVar11[0x1d] = puVar29[0x1d];
              puVar11[0x1c] = uVar35;
              uVar35 = puVar29[0x1e];
              puVar11[0x1f] = puVar29[0x1f];
              puVar11[0x1e] = uVar35;
              uVar35 = puVar29[0x20];
              puVar11[0x21] = puVar29[0x21];
              puVar11[0x20] = uVar35;
              uVar35 = puVar29[0x22];
              puVar11[0x23] = puVar29[0x23];
              puVar11[0x22] = uVar35;
              if ((bVar8 && bVar6) && (uVar27 != *(uint *)(*plVar26 + lVar32))) {
                local_1c0 = *(double *)(*plVar26 + lVar32 + 8);
                lVar17 = (long)*(int *)(*plVar26 + lVar32);
                puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar17 * 0x20);
                lVar20 = **(long **)(param_2 + 0x20) + lVar17 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar19 = puVar12;
                  do {
                    puVar12 = puVar19;
                    if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ebf78;
                    puVar19 = puVar12 + 4;
                  } while (uVar27 != *puVar12);
LAB_015ebc2c:
                  ppdVar13 = *(double ***)(puVar12 + 2);
                  if (ppdVar13 == (double **)0x0) goto LAB_015ebf78;
                }
                else {
                  puVar19 = *(uint **)(lVar20 + 8);
                  lVar20 = (long)puVar19 - (long)puVar12;
                  if (lVar20 != 0) {
                    uVar21 = lVar20 >> 4;
                    puVar15 = puVar12;
                    do {
                      uVar28 = uVar21 >> 1;
                      puVar12 = puVar15 + uVar28 * 4 + 4;
                      uVar21 = uVar21 + ~uVar28;
                      if ((long)uVar27 <= (long)(int)puVar15[uVar28 * 4]) {
                        puVar12 = puVar15;
                        uVar21 = uVar28;
                      }
                      puVar15 = puVar12;
                    } while (uVar21 != 0);
                  }
                  if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ebc2c;
LAB_015ebf78:
                  ppdVar13 = (double **)
                             FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar17,uVar27 & 0xffffffff);
                }
                local_98 = ppdVar13;
                FUN_015ef98c(&local_98,&local_1c0,local_70);
              }
              lVar17 = *plVar30;
              lVar20 = *plVar26;
              iVar33 = iVar33 + 1;
              uVar21 = (ulong)iVar33;
              uVar28 = lVar17 - lVar20 >> 4;
              iVar2 = iVar31;
              if (uVar28 == uVar21) break;
            }
            else if (*(int *)(lVar23 + lVar17) < iVar2) {
              local_70[0] = *(double **)(lVar23 + lVar17 + 8);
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
              dVar36 = local_1c0;
              iVar2 = *(int *)(*plVar1 + lVar17);
              piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar18 = piVar10;
                do {
                  piVar10 = piVar18;
                  if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015ebc64;
                  piVar18 = piVar10 + 4;
                } while (*piVar10 != iVar2);
LAB_015eba50:
                pdVar16 = *(double **)(piVar10 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_015ebc64;
              }
              else {
                piVar18 = *(int **)(lVar20 + 8);
                lVar20 = (long)piVar18 - (long)piVar10;
                if (lVar20 != 0) {
                  uVar21 = lVar20 >> 4;
                  piVar14 = piVar10;
                  do {
                    uVar24 = uVar21 >> 1;
                    piVar10 = piVar14 + uVar24 * 4 + 4;
                    uVar21 = uVar21 + ~uVar24;
                    if (iVar2 <= piVar14[uVar24 * 4]) {
                      piVar10 = piVar14;
                      uVar21 = uVar24;
                    }
                    piVar14 = piVar10;
                  } while (uVar21 != 0);
                }
                if ((piVar10 != piVar18) && (*piVar10 == iVar2)) goto LAB_015eba50;
LAB_015ebc64:
                pdVar16 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
              }
              pdVar16[1] = -dVar37;
              *pdVar16 = -dVar36;
              pdVar16[3] = -dVar39;
              pdVar16[2] = -dVar38;
              pdVar16[5] = -dVar41;
              pdVar16[4] = -dVar40;
              pdVar16[7] = -dVar43;
              pdVar16[6] = -dVar42;
              pdVar16[9] = -dVar45;
              pdVar16[8] = -dVar44;
              pdVar16[0xb] = -dVar47;
              pdVar16[10] = -dVar46;
              pdVar16[0xd] = -dVar49;
              pdVar16[0xc] = -dVar48;
              pdVar16[0xf] = -dVar51;
              pdVar16[0xe] = -dVar50;
              pdVar16[0x11] = -dVar53;
              pdVar16[0x10] = -dVar52;
              pdVar16[0x13] = -dVar55;
              pdVar16[0x12] = -dVar54;
              pdVar16[0x15] = -dVar57;
              pdVar16[0x14] = -dVar56;
              pdVar16[0x17] = -dVar59;
              pdVar16[0x16] = -dVar58;
              pdVar16[0x19] = -dVar61;
              pdVar16[0x18] = -dVar60;
              pdVar16[0x1b] = -dVar63;
              pdVar16[0x1a] = -dVar62;
              pdVar16[0x1d] = -dVar65;
              pdVar16[0x1c] = -dVar64;
              pdVar16[0x1f] = -dVar67;
              pdVar16[0x1e] = -dVar66;
              pdVar16[0x21] = -dVar69;
              pdVar16[0x20] = -dVar68;
              pdVar16[0x23] = -dVar71;
              pdVar16[0x22] = -dVar70;
              if (bVar9 && bVar7) {
                uVar3 = *(uint *)(*plVar1 + lVar17);
                if (uVar27 != uVar3) {
                  pdVar16 = *(double **)(*plVar1 + uVar28 * 0x10 + 8);
                  lVar17 = (long)(int)uVar3;
                  dVar37 = pdVar16[1];
                  dVar36 = *pdVar16;
                  dVar39 = pdVar16[3];
                  dVar38 = pdVar16[2];
                  dVar41 = pdVar16[5];
                  dVar40 = pdVar16[4];
                  dVar43 = pdVar16[7];
                  dVar42 = pdVar16[6];
                  dVar45 = pdVar16[9];
                  dVar44 = pdVar16[8];
                  dVar47 = pdVar16[0xb];
                  dVar46 = pdVar16[10];
                  dVar49 = pdVar16[0xd];
                  dVar48 = pdVar16[0xc];
                  dVar51 = pdVar16[0xf];
                  dVar50 = pdVar16[0xe];
                  dVar53 = pdVar16[0x11];
                  dVar52 = pdVar16[0x10];
                  dVar55 = pdVar16[0x13];
                  dVar54 = pdVar16[0x12];
                  dVar57 = pdVar16[0x15];
                  dVar56 = pdVar16[0x14];
                  dVar59 = pdVar16[0x17];
                  dVar58 = pdVar16[0x16];
                  dVar61 = pdVar16[0x19];
                  dVar60 = pdVar16[0x18];
                  dVar63 = pdVar16[0x1b];
                  dVar62 = pdVar16[0x1a];
                  dVar65 = pdVar16[0x1d];
                  dVar64 = pdVar16[0x1c];
                  dVar67 = pdVar16[0x1f];
                  dVar66 = pdVar16[0x1e];
                  dVar69 = pdVar16[0x21];
                  dVar68 = pdVar16[0x20];
                  dVar71 = pdVar16[0x23];
                  dVar70 = pdVar16[0x22];
                  puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar17 * 0x20);
                  lVar20 = **(long **)(param_2 + 0x20) + lVar17 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar19 = puVar12;
                    do {
                      puVar12 = puVar19;
                      if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ebfe8;
                      puVar19 = puVar12 + 4;
                    } while (uVar27 != *puVar12);
LAB_015ebddc:
                    pdVar16 = *(double **)(puVar12 + 2);
                    if (pdVar16 == (double *)0x0) goto LAB_015ebfe8;
                  }
                  else {
                    puVar19 = *(uint **)(lVar20 + 8);
                    lVar20 = (long)puVar19 - (long)puVar12;
                    if (lVar20 != 0) {
                      uVar21 = lVar20 >> 4;
                      puVar15 = puVar12;
                      do {
                        uVar28 = uVar21 >> 1;
                        puVar12 = puVar15 + uVar28 * 4 + 4;
                        uVar21 = uVar21 + ~uVar28;
                        if ((long)uVar27 <= (long)(int)puVar15[uVar28 * 4]) {
                          puVar12 = puVar15;
                          uVar21 = uVar28;
                        }
                        puVar15 = puVar12;
                      } while (uVar21 != 0);
                    }
                    if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ebddc;
LAB_015ebfe8:
                    pdVar16 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar17,uVar27 & 0xffffffff);
                  }
                  pdVar16[1] = -dVar37;
                  *pdVar16 = -dVar36;
                  pdVar16[3] = -dVar39;
                  pdVar16[2] = -dVar38;
                  pdVar16[5] = -dVar41;
                  pdVar16[4] = -dVar40;
                  pdVar16[7] = -dVar43;
                  pdVar16[6] = -dVar42;
                  pdVar16[9] = -dVar45;
                  pdVar16[8] = -dVar44;
                  pdVar16[0xb] = -dVar47;
                  pdVar16[10] = -dVar46;
                  pdVar16[0xd] = -dVar49;
                  pdVar16[0xc] = -dVar48;
                  pdVar16[0xf] = -dVar51;
                  pdVar16[0xe] = -dVar50;
                  pdVar16[0x11] = -dVar53;
                  pdVar16[0x10] = -dVar52;
                  pdVar16[0x13] = -dVar55;
                  pdVar16[0x12] = -dVar54;
                  pdVar16[0x15] = -dVar57;
                  pdVar16[0x14] = -dVar56;
                  pdVar16[0x17] = -dVar59;
                  pdVar16[0x16] = -dVar58;
                  pdVar16[0x19] = -dVar61;
                  pdVar16[0x18] = -dVar60;
                  pdVar16[0x1b] = -dVar63;
                  pdVar16[0x1a] = -dVar62;
                  pdVar16[0x1d] = -dVar65;
                  pdVar16[0x1c] = -dVar64;
                  pdVar16[0x1f] = -dVar67;
                  pdVar16[0x1e] = -dVar66;
                  pdVar16[0x21] = -dVar69;
                  pdVar16[0x20] = -dVar68;
                  pdVar16[0x23] = -dVar71;
                  pdVar16[0x22] = -dVar70;
                }
              }
              lVar17 = *plVar30;
              lVar20 = *plVar26;
              if ((long)(iVar31 + 1) == *plVar22 - *plVar1 >> 4) {
LAB_015ec5a0:
                iVar31 = iVar31 + 1;
                break;
              }
              uVar21 = (ulong)iVar33;
              uVar28 = lVar17 - lVar20 >> 4;
              iVar2 = iVar31 + 1;
            }
            else {
              puVar29 = *(undefined8 **)(lVar20 + uVar21 * 0x10 + 8);
              piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar18 = piVar10;
                do {
                  piVar10 = piVar18;
                  if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015ebe10;
                  piVar18 = piVar10 + 4;
                } while (*piVar10 != iVar2);
LAB_015ebac8:
                puVar11 = *(undefined8 **)(piVar10 + 2);
                if (puVar11 == (undefined8 *)0x0) goto LAB_015ebe10;
              }
              else {
                piVar18 = *(int **)(lVar20 + 8);
                lVar20 = (long)piVar18 - (long)piVar10;
                if (lVar20 != 0) {
                  uVar21 = lVar20 >> 4;
                  piVar14 = piVar10;
                  do {
                    uVar24 = uVar21 >> 1;
                    piVar10 = piVar14 + uVar24 * 4 + 4;
                    uVar21 = uVar21 + ~uVar24;
                    if (iVar2 <= piVar14[uVar24 * 4]) {
                      piVar10 = piVar14;
                      uVar21 = uVar24;
                    }
                    piVar14 = piVar10;
                  } while (uVar21 != 0);
                }
                if ((piVar10 != piVar18) && (*piVar10 == iVar2)) goto LAB_015ebac8;
LAB_015ebe10:
                puVar11 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
              }
              uVar35 = *puVar29;
              puVar11[1] = puVar29[1];
              *puVar11 = uVar35;
              uVar35 = puVar29[2];
              puVar11[3] = puVar29[3];
              puVar11[2] = uVar35;
              uVar35 = puVar29[4];
              puVar11[5] = puVar29[5];
              puVar11[4] = uVar35;
              uVar35 = puVar29[6];
              puVar11[7] = puVar29[7];
              puVar11[6] = uVar35;
              uVar35 = puVar29[8];
              puVar11[9] = puVar29[9];
              puVar11[8] = uVar35;
              uVar35 = puVar29[10];
              puVar11[0xb] = puVar29[0xb];
              puVar11[10] = uVar35;
              uVar35 = puVar29[0xc];
              puVar11[0xd] = puVar29[0xd];
              puVar11[0xc] = uVar35;
              uVar35 = puVar29[0xe];
              puVar11[0xf] = puVar29[0xf];
              puVar11[0xe] = uVar35;
              uVar35 = puVar29[0x10];
              puVar11[0x11] = puVar29[0x11];
              puVar11[0x10] = uVar35;
              uVar35 = puVar29[0x12];
              puVar11[0x13] = puVar29[0x13];
              puVar11[0x12] = uVar35;
              uVar35 = puVar29[0x14];
              puVar11[0x15] = puVar29[0x15];
              puVar11[0x14] = uVar35;
              uVar35 = puVar29[0x16];
              puVar11[0x17] = puVar29[0x17];
              puVar11[0x16] = uVar35;
              uVar35 = puVar29[0x18];
              puVar11[0x19] = puVar29[0x19];
              puVar11[0x18] = uVar35;
              uVar35 = puVar29[0x1a];
              puVar11[0x1b] = puVar29[0x1b];
              puVar11[0x1a] = uVar35;
              uVar35 = puVar29[0x1c];
              puVar11[0x1d] = puVar29[0x1d];
              puVar11[0x1c] = uVar35;
              uVar35 = puVar29[0x1e];
              puVar11[0x1f] = puVar29[0x1f];
              puVar11[0x1e] = uVar35;
              uVar35 = puVar29[0x20];
              puVar11[0x21] = puVar29[0x21];
              puVar11[0x20] = uVar35;
              uVar35 = puVar29[0x22];
              puVar11[0x23] = puVar29[0x23];
              puVar11[0x22] = uVar35;
              if ((bVar8 && bVar6) && (uVar27 != *(uint *)(*plVar26 + lVar32))) {
                local_1c0 = *(double *)(*plVar26 + lVar32 + 8);
                lVar23 = (long)*(int *)(*plVar26 + lVar32);
                puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar23 * 0x20);
                lVar20 = **(long **)(param_2 + 0x20) + lVar23 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar19 = puVar12;
                  do {
                    puVar12 = puVar19;
                    if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ec114;
                    puVar19 = puVar12 + 4;
                  } while (uVar27 != *puVar12);
LAB_015ebf44:
                  ppdVar13 = *(double ***)(puVar12 + 2);
                  if (ppdVar13 == (double **)0x0) goto LAB_015ec114;
                }
                else {
                  puVar19 = *(uint **)(lVar20 + 8);
                  lVar20 = (long)puVar19 - (long)puVar12;
                  if (lVar20 != 0) {
                    uVar21 = lVar20 >> 4;
                    puVar15 = puVar12;
                    do {
                      uVar24 = uVar21 >> 1;
                      puVar12 = puVar15 + uVar24 * 4 + 4;
                      uVar21 = uVar21 + ~uVar24;
                      if ((long)uVar27 <= (long)(int)puVar15[uVar24 * 4]) {
                        puVar12 = puVar15;
                        uVar21 = uVar24;
                      }
                      puVar15 = puVar12;
                    } while (uVar21 != 0);
                  }
                  if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ebf44;
LAB_015ec114:
                  ppdVar13 = (double **)
                             FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar23,uVar27 & 0xffffffff);
                }
                local_98 = ppdVar13;
                FUN_015ef98c(&local_98,&local_1c0,local_70);
              }
              local_98 = &local_78;
              local_80 = &local_1c0;
              local_70[0] = *(double **)(*plVar1 + uVar28 * 0x10 + 8);
              local_90 = local_70;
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
              dVar36 = local_1c0;
              iVar2 = *(int *)(*plVar26 + lVar32);
              piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
              lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar18 = piVar10;
                do {
                  piVar10 = piVar18;
                  if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015ec248;
                  piVar18 = piVar10 + 4;
                } while (*piVar10 != iVar2);
LAB_015ec214:
                pdVar16 = *(double **)(piVar10 + 2);
                if (pdVar16 == (double *)0x0) goto LAB_015ec248;
              }
              else {
                piVar18 = *(int **)(lVar20 + 8);
                lVar20 = (long)piVar18 - (long)piVar10;
                if (lVar20 != 0) {
                  uVar21 = lVar20 >> 4;
                  piVar14 = piVar10;
                  do {
                    uVar24 = uVar21 >> 1;
                    piVar10 = piVar14 + uVar24 * 4 + 4;
                    uVar21 = uVar21 + ~uVar24;
                    if (iVar2 <= piVar14[uVar24 * 4]) {
                      piVar10 = piVar14;
                      uVar21 = uVar24;
                    }
                    piVar14 = piVar10;
                  } while (uVar21 != 0);
                }
                if ((piVar10 != piVar18) && (*piVar10 == iVar2)) goto LAB_015ec214;
LAB_015ec248:
                pdVar16 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
              }
              pdVar16[1] = pdVar16[1] - dVar37;
              *pdVar16 = *pdVar16 - dVar36;
              pdVar16[3] = pdVar16[3] - dVar39;
              pdVar16[2] = pdVar16[2] - dVar38;
              pdVar16[5] = pdVar16[5] - dVar41;
              pdVar16[4] = pdVar16[4] - dVar40;
              pdVar16[7] = pdVar16[7] - dVar43;
              pdVar16[6] = pdVar16[6] - dVar42;
              pdVar16[9] = pdVar16[9] - dVar45;
              pdVar16[8] = pdVar16[8] - dVar44;
              pdVar16[0xb] = pdVar16[0xb] - dVar47;
              pdVar16[10] = pdVar16[10] - dVar46;
              pdVar16[0xd] = pdVar16[0xd] - dVar49;
              pdVar16[0xc] = pdVar16[0xc] - dVar48;
              pdVar16[0xf] = pdVar16[0xf] - dVar51;
              pdVar16[0xe] = pdVar16[0xe] - dVar50;
              pdVar16[0x11] = pdVar16[0x11] - dVar53;
              pdVar16[0x10] = pdVar16[0x10] - dVar52;
              pdVar16[0x13] = pdVar16[0x13] - dVar55;
              pdVar16[0x12] = pdVar16[0x12] - dVar54;
              pdVar16[0x15] = pdVar16[0x15] - dVar57;
              pdVar16[0x14] = pdVar16[0x14] - dVar56;
              pdVar16[0x17] = pdVar16[0x17] - dVar59;
              pdVar16[0x16] = pdVar16[0x16] - dVar58;
              pdVar16[0x19] = pdVar16[0x19] - dVar61;
              pdVar16[0x18] = pdVar16[0x18] - dVar60;
              pdVar16[0x1b] = pdVar16[0x1b] - dVar63;
              pdVar16[0x1a] = pdVar16[0x1a] - dVar62;
              pdVar16[0x1d] = pdVar16[0x1d] - dVar65;
              pdVar16[0x1c] = pdVar16[0x1c] - dVar64;
              pdVar16[0x1f] = pdVar16[0x1f] - dVar67;
              pdVar16[0x1e] = pdVar16[0x1e] - dVar66;
              pdVar16[0x21] = pdVar16[0x21] - dVar69;
              pdVar16[0x20] = pdVar16[0x20] - dVar68;
              pdVar16[0x23] = pdVar16[0x23] - dVar71;
              pdVar16[0x22] = pdVar16[0x22] - dVar70;
              if ((bVar9 && bVar7) && (uVar27 != *(uint *)(*plVar1 + lVar17))) {
                pdVar16 = *(double **)(*plVar1 + uVar28 * 0x10 + 8);
                lVar17 = (long)*(int *)(*plVar26 + lVar32);
                dVar37 = pdVar16[1];
                dVar36 = *pdVar16;
                dVar39 = pdVar16[3];
                dVar38 = pdVar16[2];
                dVar41 = pdVar16[5];
                dVar40 = pdVar16[4];
                dVar43 = pdVar16[7];
                dVar42 = pdVar16[6];
                dVar45 = pdVar16[9];
                dVar44 = pdVar16[8];
                dVar47 = pdVar16[0xb];
                dVar46 = pdVar16[10];
                dVar49 = pdVar16[0xd];
                dVar48 = pdVar16[0xc];
                dVar51 = pdVar16[0xf];
                dVar50 = pdVar16[0xe];
                dVar53 = pdVar16[0x11];
                dVar52 = pdVar16[0x10];
                dVar55 = pdVar16[0x13];
                dVar54 = pdVar16[0x12];
                dVar57 = pdVar16[0x15];
                dVar56 = pdVar16[0x14];
                dVar59 = pdVar16[0x17];
                dVar58 = pdVar16[0x16];
                dVar61 = pdVar16[0x19];
                dVar60 = pdVar16[0x18];
                dVar63 = pdVar16[0x1b];
                dVar62 = pdVar16[0x1a];
                dVar65 = pdVar16[0x1d];
                dVar64 = pdVar16[0x1c];
                dVar67 = pdVar16[0x1f];
                dVar66 = pdVar16[0x1e];
                dVar69 = pdVar16[0x21];
                dVar68 = pdVar16[0x20];
                dVar71 = pdVar16[0x23];
                dVar70 = pdVar16[0x22];
                puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar17 * 0x20);
                lVar20 = **(long **)(param_2 + 0x20) + lVar17 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar19 = puVar12;
                  do {
                    puVar12 = puVar19;
                    if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ec41c;
                    puVar19 = puVar12 + 4;
                  } while (uVar27 != *puVar12);
LAB_015ec3e8:
                  pdVar16 = *(double **)(puVar12 + 2);
                  if (pdVar16 == (double *)0x0) goto LAB_015ec41c;
                }
                else {
                  puVar19 = *(uint **)(lVar20 + 8);
                  lVar20 = (long)puVar19 - (long)puVar12;
                  if (lVar20 != 0) {
                    uVar21 = lVar20 >> 4;
                    puVar15 = puVar12;
                    do {
                      uVar28 = uVar21 >> 1;
                      puVar12 = puVar15 + uVar28 * 4 + 4;
                      uVar21 = uVar21 + ~uVar28;
                      if ((long)uVar27 <= (long)(int)puVar15[uVar28 * 4]) {
                        puVar12 = puVar15;
                        uVar21 = uVar28;
                      }
                      puVar15 = puVar12;
                    } while (uVar21 != 0);
                  }
                  if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ec3e8;
LAB_015ec41c:
                  pdVar16 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar17,uVar27 & 0xffffffff);
                }
                pdVar16[1] = pdVar16[1] - dVar37;
                *pdVar16 = *pdVar16 - dVar36;
                pdVar16[3] = pdVar16[3] - dVar39;
                pdVar16[2] = pdVar16[2] - dVar38;
                pdVar16[5] = pdVar16[5] - dVar41;
                pdVar16[4] = pdVar16[4] - dVar40;
                pdVar16[7] = pdVar16[7] - dVar43;
                pdVar16[6] = pdVar16[6] - dVar42;
                pdVar16[9] = pdVar16[9] - dVar45;
                pdVar16[8] = pdVar16[8] - dVar44;
                pdVar16[0xb] = pdVar16[0xb] - dVar47;
                pdVar16[10] = pdVar16[10] - dVar46;
                pdVar16[0xd] = pdVar16[0xd] - dVar49;
                pdVar16[0xc] = pdVar16[0xc] - dVar48;
                pdVar16[0xf] = pdVar16[0xf] - dVar51;
                pdVar16[0xe] = pdVar16[0xe] - dVar50;
                pdVar16[0x11] = pdVar16[0x11] - dVar53;
                pdVar16[0x10] = pdVar16[0x10] - dVar52;
                pdVar16[0x13] = pdVar16[0x13] - dVar55;
                pdVar16[0x12] = pdVar16[0x12] - dVar54;
                pdVar16[0x15] = pdVar16[0x15] - dVar57;
                pdVar16[0x14] = pdVar16[0x14] - dVar56;
                pdVar16[0x17] = pdVar16[0x17] - dVar59;
                pdVar16[0x16] = pdVar16[0x16] - dVar58;
                pdVar16[0x19] = pdVar16[0x19] - dVar61;
                pdVar16[0x18] = pdVar16[0x18] - dVar60;
                pdVar16[0x1b] = pdVar16[0x1b] - dVar63;
                pdVar16[0x1a] = pdVar16[0x1a] - dVar62;
                pdVar16[0x1d] = pdVar16[0x1d] - dVar65;
                pdVar16[0x1c] = pdVar16[0x1c] - dVar64;
                pdVar16[0x1f] = pdVar16[0x1f] - dVar67;
                pdVar16[0x1e] = pdVar16[0x1e] - dVar66;
                pdVar16[0x21] = pdVar16[0x21] - dVar69;
                pdVar16[0x20] = pdVar16[0x20] - dVar68;
                pdVar16[0x23] = pdVar16[0x23] - dVar71;
                pdVar16[0x22] = pdVar16[0x22] - dVar70;
              }
              lVar17 = *plVar30;
              lVar20 = *plVar26;
              iVar33 = iVar33 + 1;
              uVar21 = (ulong)iVar33;
              uVar28 = lVar17 - lVar20 >> 4;
              if ((uVar28 == uVar21) ||
                 (iVar2 = iVar31 + 1, (long)(iVar31 + 1) == *plVar22 - *plVar1 >> 4))
              goto LAB_015ec5a0;
            }
            iVar31 = iVar2;
            if (uVar28 <= uVar21) break;
            uVar28 = (ulong)iVar31;
            lVar23 = *plVar1;
          } while (uVar28 < (ulong)(*plVar22 - lVar23 >> 4));
        }
      }
      uVar21 = (ulong)iVar33;
      if (uVar21 < (ulong)(lVar17 - lVar20 >> 4)) {
        do {
          piVar10 = (int *)(lVar20 + uVar21 * 0x10);
          puVar29 = *(undefined8 **)(piVar10 + 2);
          iVar33 = *piVar10;
          piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
          lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar18 = piVar10;
            do {
              piVar10 = piVar18;
              if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015eca40;
              piVar18 = piVar10 + 4;
            } while (*piVar10 != iVar33);
LAB_015eca0c:
            puVar11 = *(undefined8 **)(piVar10 + 2);
            if (puVar11 == (undefined8 *)0x0) goto LAB_015eca40;
          }
          else {
            piVar18 = *(int **)(lVar20 + 8);
            lVar20 = (long)piVar18 - (long)piVar10;
            if (lVar20 != 0) {
              uVar28 = lVar20 >> 4;
              piVar14 = piVar10;
              do {
                uVar24 = uVar28 >> 1;
                piVar10 = piVar14 + uVar24 * 4 + 4;
                uVar28 = uVar28 + ~uVar24;
                if (iVar33 <= piVar14[uVar24 * 4]) {
                  piVar10 = piVar14;
                  uVar28 = uVar24;
                }
                piVar14 = piVar10;
              } while (uVar28 != 0);
            }
            if ((piVar10 != piVar18) && (*piVar10 == iVar33)) goto LAB_015eca0c;
LAB_015eca40:
            puVar11 = (undefined8 *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
          }
          uVar35 = *puVar29;
          puVar11[1] = puVar29[1];
          *puVar11 = uVar35;
          uVar35 = puVar29[2];
          puVar11[3] = puVar29[3];
          puVar11[2] = uVar35;
          uVar35 = puVar29[4];
          puVar11[5] = puVar29[5];
          puVar11[4] = uVar35;
          uVar35 = puVar29[6];
          puVar11[7] = puVar29[7];
          puVar11[6] = uVar35;
          uVar35 = puVar29[8];
          puVar11[9] = puVar29[9];
          puVar11[8] = uVar35;
          uVar35 = puVar29[10];
          puVar11[0xb] = puVar29[0xb];
          puVar11[10] = uVar35;
          uVar35 = puVar29[0xc];
          puVar11[0xd] = puVar29[0xd];
          puVar11[0xc] = uVar35;
          uVar35 = puVar29[0xe];
          puVar11[0xf] = puVar29[0xf];
          puVar11[0xe] = uVar35;
          uVar35 = puVar29[0x10];
          puVar11[0x11] = puVar29[0x11];
          puVar11[0x10] = uVar35;
          uVar35 = puVar29[0x12];
          puVar11[0x13] = puVar29[0x13];
          puVar11[0x12] = uVar35;
          uVar35 = puVar29[0x14];
          puVar11[0x15] = puVar29[0x15];
          puVar11[0x14] = uVar35;
          uVar35 = puVar29[0x16];
          puVar11[0x17] = puVar29[0x17];
          puVar11[0x16] = uVar35;
          uVar35 = puVar29[0x18];
          puVar11[0x19] = puVar29[0x19];
          puVar11[0x18] = uVar35;
          uVar35 = puVar29[0x1a];
          puVar11[0x1b] = puVar29[0x1b];
          puVar11[0x1a] = uVar35;
          uVar35 = puVar29[0x1c];
          puVar11[0x1d] = puVar29[0x1d];
          puVar11[0x1c] = uVar35;
          uVar35 = puVar29[0x1e];
          puVar11[0x1f] = puVar29[0x1f];
          puVar11[0x1e] = uVar35;
          uVar35 = puVar29[0x20];
          puVar11[0x21] = puVar29[0x21];
          puVar11[0x20] = uVar35;
          uVar35 = puVar29[0x22];
          puVar11[0x23] = puVar29[0x23];
          puVar11[0x22] = uVar35;
          if (bVar8 && bVar6) {
            lVar20 = uVar21 * 0x10;
            if (uVar27 != *(uint *)(*plVar26 + lVar20)) {
              local_1c0 = *(double *)(*plVar26 + lVar20 + 8);
              lVar17 = (long)*(int *)(*plVar26 + lVar20);
              puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar17 * 0x20);
              lVar20 = **(long **)(param_2 + 0x20) + lVar17 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar19 = puVar12;
                do {
                  puVar12 = puVar19;
                  if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ec964;
                  puVar19 = puVar12 + 4;
                } while (uVar27 != *puVar12);
LAB_015ecb74:
                ppdVar13 = *(double ***)(puVar12 + 2);
                if (ppdVar13 == (double **)0x0) goto LAB_015ec964;
              }
              else {
                puVar19 = *(uint **)(lVar20 + 8);
                lVar20 = (long)puVar19 - (long)puVar12;
                if (lVar20 != 0) {
                  uVar28 = lVar20 >> 4;
                  puVar15 = puVar12;
                  do {
                    uVar24 = uVar28 >> 1;
                    puVar12 = puVar15 + uVar24 * 4 + 4;
                    uVar28 = uVar28 + ~uVar24;
                    if ((long)uVar27 <= (long)(int)puVar15[uVar24 * 4]) {
                      puVar12 = puVar15;
                      uVar28 = uVar24;
                    }
                    puVar15 = puVar12;
                  } while (uVar28 != 0);
                }
                if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ecb74;
LAB_015ec964:
                ppdVar13 = (double **)
                           FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar17,uVar27 & 0xffffffff);
              }
              local_98 = ppdVar13;
              FUN_015ef98c(&local_98,&local_1c0,local_70);
            }
          }
          lVar20 = *plVar26;
          uVar21 = uVar21 + 1;
        } while (uVar21 < (ulong)(*plVar30 - lVar20 >> 4));
      }
      plVar26 = (long *)(lVar25 + uVar27 * 0x20 + 8);
      lVar17 = *plVar26;
      lVar20 = *plVar1;
      for (uVar21 = (ulong)iVar31; uVar21 < (ulong)(lVar17 - lVar20 >> 4); uVar21 = uVar21 + 1) {
        lVar17 = uVar21 * 0x10;
        local_70[0] = *(double **)(lVar20 + lVar17 + 8);
        local_98 = &local_78;
        local_88 = auStack_a0;
        local_1c0 = *local_70[0];
        dStack_1b8 = local_70[0][6];
        local_1b0 = local_70[0][0xc];
        local_90 = local_70;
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
        dVar36 = local_1c0;
        iVar33 = *(int *)(*plVar1 + lVar17);
        piVar10 = *(int **)(**(long **)(param_2 + 0x20) + lVar34);
        lVar20 = **(long **)(param_2 + 0x20) + uVar27 * 0x20;
        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
          piVar18 = piVar10;
          do {
            piVar10 = piVar18;
            if (piVar10 == *(int **)(lVar20 + 8)) goto LAB_015ec7bc;
            piVar18 = piVar10 + 4;
          } while (*piVar10 != iVar33);
LAB_015ec788:
          pdVar16 = *(double **)(piVar10 + 2);
          if (pdVar16 == (double *)0x0) goto LAB_015ec7bc;
        }
        else {
          piVar18 = *(int **)(lVar20 + 8);
          lVar20 = (long)piVar18 - (long)piVar10;
          if (lVar20 != 0) {
            uVar28 = lVar20 >> 4;
            piVar14 = piVar10;
            do {
              uVar24 = uVar28 >> 1;
              piVar10 = piVar14 + uVar24 * 4 + 4;
              uVar28 = uVar28 + ~uVar24;
              if (iVar33 <= piVar14[uVar24 * 4]) {
                piVar10 = piVar14;
                uVar28 = uVar24;
              }
              piVar14 = piVar10;
            } while (uVar28 != 0);
          }
          if ((piVar10 != piVar18) && (*piVar10 == iVar33)) goto LAB_015ec788;
LAB_015ec7bc:
          pdVar16 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar27 & 0xffffffff);
        }
        pdVar16[1] = -dVar37;
        *pdVar16 = -dVar36;
        pdVar16[3] = -dVar39;
        pdVar16[2] = -dVar38;
        pdVar16[5] = -dVar41;
        pdVar16[4] = -dVar40;
        pdVar16[7] = -dVar43;
        pdVar16[6] = -dVar42;
        pdVar16[9] = -dVar45;
        pdVar16[8] = -dVar44;
        pdVar16[0xb] = -dVar47;
        pdVar16[10] = -dVar46;
        pdVar16[0xd] = -dVar49;
        pdVar16[0xc] = -dVar48;
        pdVar16[0xf] = -dVar51;
        pdVar16[0xe] = -dVar50;
        pdVar16[0x11] = -dVar53;
        pdVar16[0x10] = -dVar52;
        pdVar16[0x13] = -dVar55;
        pdVar16[0x12] = -dVar54;
        pdVar16[0x15] = -dVar57;
        pdVar16[0x14] = -dVar56;
        pdVar16[0x17] = -dVar59;
        pdVar16[0x16] = -dVar58;
        pdVar16[0x19] = -dVar61;
        pdVar16[0x18] = -dVar60;
        pdVar16[0x1b] = -dVar63;
        pdVar16[0x1a] = -dVar62;
        pdVar16[0x1d] = -dVar65;
        pdVar16[0x1c] = -dVar64;
        pdVar16[0x1f] = -dVar67;
        pdVar16[0x1e] = -dVar66;
        pdVar16[0x21] = -dVar69;
        pdVar16[0x20] = -dVar68;
        pdVar16[0x23] = -dVar71;
        pdVar16[0x22] = -dVar70;
        if (bVar9 && bVar7) {
          uVar3 = *(uint *)(*plVar1 + lVar17);
          if (uVar27 != uVar3) {
            pdVar16 = *(double **)(*plVar1 + uVar21 * 0x10 + 8);
            lVar17 = (long)(int)uVar3;
            dVar37 = pdVar16[1];
            dVar36 = *pdVar16;
            dVar39 = pdVar16[3];
            dVar38 = pdVar16[2];
            dVar41 = pdVar16[5];
            dVar40 = pdVar16[4];
            dVar43 = pdVar16[7];
            dVar42 = pdVar16[6];
            dVar45 = pdVar16[9];
            dVar44 = pdVar16[8];
            dVar47 = pdVar16[0xb];
            dVar46 = pdVar16[10];
            dVar49 = pdVar16[0xd];
            dVar48 = pdVar16[0xc];
            dVar51 = pdVar16[0xf];
            dVar50 = pdVar16[0xe];
            dVar53 = pdVar16[0x11];
            dVar52 = pdVar16[0x10];
            dVar55 = pdVar16[0x13];
            dVar54 = pdVar16[0x12];
            dVar57 = pdVar16[0x15];
            dVar56 = pdVar16[0x14];
            dVar59 = pdVar16[0x17];
            dVar58 = pdVar16[0x16];
            dVar61 = pdVar16[0x19];
            dVar60 = pdVar16[0x18];
            dVar63 = pdVar16[0x1b];
            dVar62 = pdVar16[0x1a];
            dVar65 = pdVar16[0x1d];
            dVar64 = pdVar16[0x1c];
            dVar67 = pdVar16[0x1f];
            dVar66 = pdVar16[0x1e];
            dVar69 = pdVar16[0x21];
            dVar68 = pdVar16[0x20];
            dVar71 = pdVar16[0x23];
            dVar70 = pdVar16[0x22];
            puVar12 = *(uint **)(**(long **)(param_2 + 0x20) + lVar17 * 0x20);
            lVar20 = **(long **)(param_2 + 0x20) + lVar17 * 0x20;
            if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
              puVar19 = puVar12;
              do {
                puVar12 = puVar19;
                if (puVar12 == *(uint **)(lVar20 + 8)) goto LAB_015ec5d8;
                puVar19 = puVar12 + 4;
              } while (uVar27 != *puVar12);
LAB_015ec92c:
              pdVar16 = *(double **)(puVar12 + 2);
              if (pdVar16 == (double *)0x0) goto LAB_015ec5d8;
            }
            else {
              puVar19 = *(uint **)(lVar20 + 8);
              lVar20 = (long)puVar19 - (long)puVar12;
              if (lVar20 != 0) {
                uVar28 = lVar20 >> 4;
                puVar15 = puVar12;
                do {
                  uVar24 = uVar28 >> 1;
                  puVar12 = puVar15 + uVar24 * 4 + 4;
                  uVar28 = uVar28 + ~uVar24;
                  if ((long)uVar27 <= (long)(int)puVar15[uVar24 * 4]) {
                    puVar12 = puVar15;
                    uVar28 = uVar24;
                  }
                  puVar15 = puVar12;
                } while (uVar28 != 0);
              }
              if ((puVar12 != puVar19) && (uVar27 == *puVar12)) goto LAB_015ec92c;
LAB_015ec5d8:
              pdVar16 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar17,uVar27 & 0xffffffff)
              ;
            }
            pdVar16[1] = -dVar37;
            *pdVar16 = -dVar36;
            pdVar16[3] = -dVar39;
            pdVar16[2] = -dVar38;
            pdVar16[5] = -dVar41;
            pdVar16[4] = -dVar40;
            pdVar16[7] = -dVar43;
            pdVar16[6] = -dVar42;
            pdVar16[9] = -dVar45;
            pdVar16[8] = -dVar44;
            pdVar16[0xb] = -dVar47;
            pdVar16[10] = -dVar46;
            pdVar16[0xd] = -dVar49;
            pdVar16[0xc] = -dVar48;
            pdVar16[0xf] = -dVar51;
            pdVar16[0xe] = -dVar50;
            pdVar16[0x11] = -dVar53;
            pdVar16[0x10] = -dVar52;
            pdVar16[0x13] = -dVar55;
            pdVar16[0x12] = -dVar54;
            pdVar16[0x15] = -dVar57;
            pdVar16[0x14] = -dVar56;
            pdVar16[0x17] = -dVar59;
            pdVar16[0x16] = -dVar58;
            pdVar16[0x19] = -dVar61;
            pdVar16[0x18] = -dVar60;
            pdVar16[0x1b] = -dVar63;
            pdVar16[0x1a] = -dVar62;
            pdVar16[0x1d] = -dVar65;
            pdVar16[0x1c] = -dVar64;
            pdVar16[0x1f] = -dVar67;
            pdVar16[0x1e] = -dVar66;
            pdVar16[0x21] = -dVar69;
            pdVar16[0x20] = -dVar68;
            pdVar16[0x23] = -dVar71;
            pdVar16[0x22] = -dVar70;
          }
        }
        lVar17 = *plVar26;
        lVar20 = *plVar1;
      }
      uVar27 = uVar27 + 1;
      lVar17 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar27 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar17) >> 5));
  }
  lVar20 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar20 + 2) == '\0') {
    puVar11 = *(undefined8 **)(lVar20 + 0x20);
    for (puVar29 = *(undefined8 **)(lVar20 + 0x18); puVar29 != puVar11; puVar29 = puVar29 + 4) {
      FUN_009b3d50(*puVar29,puVar29[1],&local_1c0);
    }
    puVar11 = *(undefined8 **)(lVar20 + 0x40);
    for (puVar29 = *(undefined8 **)(lVar20 + 0x38); puVar29 != puVar11; puVar29 = puVar29 + 4) {
      FUN_009b3d50(*puVar29,puVar29[1],&local_1c0);
    }
  }
  *(undefined1 *)(lVar20 + 2) = 1;
  return;
}


// ==== 015ecc24  FUN_015ecc24  size=5848

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_015ecc24(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  undefined8 ******ppppppuVar8;
  undefined8 *******pppppppuVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined8 *******pppppppuVar14;
  long lVar15;
  int *piVar16;
  uint *puVar17;
  double *pdVar18;
  int *piVar19;
  uint *puVar20;
  long *plVar21;
  int *piVar22;
  uint *puVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  double *pdVar34;
  long *plVar35;
  int iVar36;
  undefined8 *******pppppppuVar37;
  int iVar38;
  ulong uVar39;
  long lVar40;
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
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  undefined8 *******local_1d0;
  undefined8 *******pppppppuStack_1c8;
  undefined8 ******local_1c0;
  undefined8 *******local_1b8;
  double local_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  undefined8 *******local_a8 [2];
  undefined8 *****pppppuStack_98;
  undefined8 *******local_90;
  undefined8 *******local_88;
  undefined8 ******local_80;
  undefined8 *******local_78;
  undefined8 *******local_70 [2];
  
  lVar24 = *param_1;
  cVar6 = **(char **)(lVar24 + 0x10);
  cVar7 = **(char **)(param_1[1] + 0x10);
  bVar10 = cVar6 != '\0';
  bVar11 = cVar7 != '\0';
  if ((cVar6 != '\0') && (cVar7 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar24 = *param_1;
  }
  lVar15 = **(long **)(lVar24 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar24 + 0x20))[1] - lVar15) >> 5)) {
    bVar12 = cVar7 == '\0';
    bVar13 = cVar6 == '\0';
    uVar32 = 0;
    do {
      lVar40 = uVar32 * 0x20;
      plVar35 = (long *)(lVar15 + lVar40);
      lVar29 = **(long **)(param_1[1] + 0x20);
      plVar21 = plVar35 + 1;
      lVar15 = *plVar21;
      plVar1 = (long *)(lVar29 + lVar40);
      lVar24 = *plVar35;
      if (lVar15 == lVar24) {
        iVar36 = 0;
        iVar38 = 0;
        lVar24 = lVar15;
      }
      else {
        plVar25 = (long *)(lVar29 + uVar32 * 0x20 + 8);
        lVar26 = *plVar1;
        if (*plVar25 == lVar26) {
          iVar36 = 0;
          iVar38 = 0;
        }
        else {
          uVar39 = 0;
          iVar36 = 0;
          iVar38 = 0;
          uVar33 = 0;
          do {
            lVar15 = uVar33 * 0x10;
            lVar30 = uVar39 * 0x10;
            iVar3 = *(int *)(lVar24 + lVar15);
            iVar4 = *(int *)(lVar26 + lVar30);
            if (iVar3 < iVar4) {
              lVar26 = **(long **)(param_2 + 0x20);
              pppppppuVar37 = *(undefined8 ********)(lVar24 + uVar33 * 0x10 + 8);
              piVar16 = *(int **)(lVar26 + lVar40);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar22 = piVar16;
                do {
                  piVar16 = piVar22;
                  if (piVar16 == *(int **)(lVar26 + uVar32 * 0x20 + 8)) goto LAB_015ecf7c;
                  piVar22 = piVar16 + 4;
                } while (*piVar16 != iVar3);
LAB_015ecf74:
                pppppppuVar14 = *(undefined8 ********)(piVar16 + 2);
                if (pppppppuVar14 == (undefined8 *******)0x0) goto LAB_015ecf7c;
              }
              else {
                piVar22 = *(int **)(lVar26 + uVar32 * 0x20 + 8);
                lVar24 = (long)piVar22 - (long)piVar16;
                if (lVar24 != 0) {
                  uVar39 = lVar24 >> 4;
                  piVar19 = piVar16;
                  do {
                    uVar27 = uVar39 >> 1;
                    piVar16 = piVar19 + uVar27 * 4 + 4;
                    uVar39 = uVar39 + ~uVar27;
                    if (iVar3 <= piVar19[uVar27 * 4]) {
                      piVar16 = piVar19;
                      uVar39 = uVar27;
                    }
                    piVar19 = piVar16;
                  } while (uVar39 != 0);
                }
                if ((piVar16 != piVar22) && (*piVar16 == iVar3)) goto LAB_015ecf74;
LAB_015ecf7c:
                pppppppuVar14 =
                     (undefined8 *******)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff)
                ;
              }
              local_1c0 = &pppppuStack_98;
              local_1d0 = local_70;
              pppppppuStack_1c8 = &local_90;
              local_1b8 = local_a8;
              *pppppppuVar14 = *pppppppuVar37;
              pppppppuVar14[1] = pppppppuVar37[6];
              pppppppuVar14[2] = pppppppuVar37[0xc];
              local_a8[0] = pppppppuVar14;
              local_90 = pppppppuVar37;
              local_70[0] = pppppppuVar14;
              FUN_00708488(&local_1d0);
              if (bVar12 && bVar10) {
                uVar5 = *(uint *)(*plVar35 + lVar15);
                if (uVar32 != uVar5) {
                  lVar15 = (long)(int)uVar5;
                  pdVar34 = *(double **)(*plVar35 + uVar33 * 0x10 + 8);
                  puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar15 * 0x20);
                  lVar24 = **(long **)(param_2 + 0x20) + lVar15 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar23 = puVar17;
                    do {
                      puVar17 = puVar23;
                      if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015ed3c4;
                      puVar23 = puVar17 + 4;
                    } while (uVar32 != *puVar17);
LAB_015ed06c:
                    pdVar18 = *(double **)(puVar17 + 2);
                    if (pdVar18 == (double *)0x0) goto LAB_015ed3c4;
                  }
                  else {
                    puVar23 = *(uint **)(lVar24 + 8);
                    lVar24 = (long)puVar23 - (long)puVar17;
                    if (lVar24 != 0) {
                      uVar33 = lVar24 >> 4;
                      puVar20 = puVar17;
                      do {
                        uVar39 = uVar33 >> 1;
                        puVar17 = puVar20 + uVar39 * 4 + 4;
                        uVar33 = uVar33 + ~uVar39;
                        if ((long)uVar32 <= (long)(int)puVar20[uVar39 * 4]) {
                          puVar17 = puVar20;
                          uVar33 = uVar39;
                        }
                        puVar20 = puVar17;
                      } while (uVar33 != 0);
                    }
                    if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015ed06c;
LAB_015ed3c4:
                    pdVar18 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar15,uVar32 & 0xffffffff);
                  }
                  dVar41 = *pdVar34;
                  pdVar18[1] = pdVar34[1] + pdVar18[1];
                  *pdVar18 = dVar41 + *pdVar18;
                  dVar41 = pdVar34[2];
                  pdVar18[3] = pdVar34[3] + pdVar18[3];
                  pdVar18[2] = dVar41 + pdVar18[2];
                  dVar41 = pdVar34[4];
                  pdVar18[5] = pdVar34[5] + pdVar18[5];
                  pdVar18[4] = dVar41 + pdVar18[4];
                  dVar41 = pdVar34[6];
                  pdVar18[7] = pdVar34[7] + pdVar18[7];
                  pdVar18[6] = dVar41 + pdVar18[6];
                  dVar41 = pdVar34[8];
                  pdVar18[9] = pdVar34[9] + pdVar18[9];
                  pdVar18[8] = dVar41 + pdVar18[8];
                  dVar41 = pdVar34[10];
                  pdVar18[0xb] = pdVar34[0xb] + pdVar18[0xb];
                  pdVar18[10] = dVar41 + pdVar18[10];
                  dVar41 = pdVar34[0xc];
                  pdVar18[0xd] = pdVar34[0xd] + pdVar18[0xd];
                  pdVar18[0xc] = dVar41 + pdVar18[0xc];
                  dVar41 = pdVar34[0xe];
                  pdVar18[0xf] = pdVar34[0xf] + pdVar18[0xf];
                  pdVar18[0xe] = dVar41 + pdVar18[0xe];
                  dVar41 = pdVar34[0x10];
                  pdVar18[0x11] = pdVar34[0x11] + pdVar18[0x11];
                  pdVar18[0x10] = dVar41 + pdVar18[0x10];
                  dVar41 = pdVar34[0x12];
                  pdVar18[0x13] = pdVar34[0x13] + pdVar18[0x13];
                  pdVar18[0x12] = dVar41 + pdVar18[0x12];
                  dVar41 = pdVar34[0x14];
                  pdVar18[0x15] = pdVar34[0x15] + pdVar18[0x15];
                  pdVar18[0x14] = dVar41 + pdVar18[0x14];
                  dVar41 = pdVar34[0x16];
                  pdVar18[0x17] = pdVar34[0x17] + pdVar18[0x17];
                  pdVar18[0x16] = dVar41 + pdVar18[0x16];
                  dVar41 = pdVar34[0x18];
                  pdVar18[0x19] = pdVar34[0x19] + pdVar18[0x19];
                  pdVar18[0x18] = dVar41 + pdVar18[0x18];
                  dVar41 = pdVar34[0x1a];
                  pdVar18[0x1b] = pdVar34[0x1b] + pdVar18[0x1b];
                  pdVar18[0x1a] = dVar41 + pdVar18[0x1a];
                  dVar41 = pdVar34[0x1c];
                  pdVar18[0x1d] = pdVar34[0x1d] + pdVar18[0x1d];
                  pdVar18[0x1c] = dVar41 + pdVar18[0x1c];
                  dVar41 = pdVar34[0x1e];
                  pdVar18[0x1f] = pdVar34[0x1f] + pdVar18[0x1f];
                  pdVar18[0x1e] = dVar41 + pdVar18[0x1e];
                  dVar41 = pdVar34[0x20];
                  pdVar18[0x21] = pdVar34[0x21] + pdVar18[0x21];
                  pdVar18[0x20] = dVar41 + pdVar18[0x20];
                  dVar41 = pdVar34[0x22];
                  pdVar18[0x23] = pdVar34[0x23] + pdVar18[0x23];
                  pdVar18[0x22] = dVar41 + pdVar18[0x22];
                }
              }
              lVar24 = *plVar35;
              iVar36 = iVar36 + 1;
              uVar33 = (ulong)iVar36;
              lVar15 = *plVar21;
              uVar39 = lVar15 - lVar24 >> 4;
              iVar3 = iVar38;
              if (uVar39 == uVar33) break;
            }
            else if (iVar4 < iVar3) {
              pdVar34 = *(double **)(lVar26 + uVar39 * 0x10 + 8);
              lVar24 = **(long **)(param_2 + 0x20);
              dVar42 = pdVar34[1];
              dVar41 = *pdVar34;
              dVar44 = pdVar34[3];
              dVar43 = pdVar34[2];
              dVar46 = pdVar34[5];
              dVar45 = pdVar34[4];
              dVar48 = pdVar34[7];
              dVar47 = pdVar34[6];
              dVar50 = pdVar34[9];
              dVar49 = pdVar34[8];
              dVar52 = pdVar34[0xb];
              dVar51 = pdVar34[10];
              dVar54 = pdVar34[0xd];
              dVar53 = pdVar34[0xc];
              dVar56 = pdVar34[0xf];
              dVar55 = pdVar34[0xe];
              dVar58 = pdVar34[0x11];
              dVar57 = pdVar34[0x10];
              dVar60 = pdVar34[0x13];
              dVar59 = pdVar34[0x12];
              dVar62 = pdVar34[0x15];
              dVar61 = pdVar34[0x14];
              dVar64 = pdVar34[0x17];
              dVar63 = pdVar34[0x16];
              dVar66 = pdVar34[0x19];
              dVar65 = pdVar34[0x18];
              dVar68 = pdVar34[0x1b];
              dVar67 = pdVar34[0x1a];
              dVar70 = pdVar34[0x1d];
              dVar69 = pdVar34[0x1c];
              dVar72 = pdVar34[0x1f];
              dVar71 = pdVar34[0x1e];
              dVar74 = pdVar34[0x21];
              dVar73 = pdVar34[0x20];
              dVar76 = pdVar34[0x23];
              dVar75 = pdVar34[0x22];
              piVar16 = *(int **)(lVar24 + lVar40);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar22 = piVar16;
                do {
                  piVar16 = piVar22;
                  if (piVar16 == *(int **)(lVar24 + uVar32 * 0x20 + 8)) goto LAB_015ed0b4;
                  piVar22 = piVar16 + 4;
                } while (*piVar16 != iVar4);
LAB_015ece90:
                pdVar34 = *(double **)(piVar16 + 2);
                if (pdVar34 == (double *)0x0) goto LAB_015ed0b4;
              }
              else {
                piVar22 = *(int **)(lVar24 + uVar32 * 0x20 + 8);
                lVar24 = (long)piVar22 - (long)piVar16;
                if (lVar24 != 0) {
                  uVar33 = lVar24 >> 4;
                  piVar19 = piVar16;
                  do {
                    uVar39 = uVar33 >> 1;
                    piVar16 = piVar19 + uVar39 * 4 + 4;
                    uVar33 = uVar33 + ~uVar39;
                    if (iVar4 <= piVar19[uVar39 * 4]) {
                      piVar16 = piVar19;
                      uVar33 = uVar39;
                    }
                    piVar19 = piVar16;
                  } while (uVar33 != 0);
                }
                if ((piVar16 != piVar22) && (*piVar16 == iVar4)) goto LAB_015ece90;
LAB_015ed0b4:
                pdVar34 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff,iVar4);
              }
              pdVar34[1] = -dVar42;
              *pdVar34 = -dVar41;
              pdVar34[3] = -dVar44;
              pdVar34[2] = -dVar43;
              pdVar34[5] = -dVar46;
              pdVar34[4] = -dVar45;
              pdVar34[7] = -dVar48;
              pdVar34[6] = -dVar47;
              pdVar34[9] = -dVar50;
              pdVar34[8] = -dVar49;
              pdVar34[0xb] = -dVar52;
              pdVar34[10] = -dVar51;
              pdVar34[0xd] = -dVar54;
              pdVar34[0xc] = -dVar53;
              pdVar34[0xf] = -dVar56;
              pdVar34[0xe] = -dVar55;
              pdVar34[0x11] = -dVar58;
              pdVar34[0x10] = -dVar57;
              pdVar34[0x13] = -dVar60;
              pdVar34[0x12] = -dVar59;
              pdVar34[0x15] = -dVar62;
              pdVar34[0x14] = -dVar61;
              pdVar34[0x17] = -dVar64;
              pdVar34[0x16] = -dVar63;
              pdVar34[0x19] = -dVar66;
              pdVar34[0x18] = -dVar65;
              pdVar34[0x1b] = -dVar68;
              pdVar34[0x1a] = -dVar67;
              pdVar34[0x1d] = -dVar70;
              pdVar34[0x1c] = -dVar69;
              pdVar34[0x1f] = -dVar72;
              pdVar34[0x1e] = -dVar71;
              pdVar34[0x21] = -dVar74;
              pdVar34[0x20] = -dVar73;
              pdVar34[0x23] = -dVar76;
              pdVar34[0x22] = -dVar75;
              if ((bVar13 && bVar11) && (uVar32 != *(uint *)(*plVar1 + lVar30))) {
                local_70[0] = *(undefined8 ********)(*plVar1 + lVar30 + 8);
                local_a8[0] = &local_1d0;
                local_1d0 = (undefined8 *******)*local_70[0];
                pppppppuStack_1c8 = (undefined8 *******)local_70[0][6];
                local_1c0 = local_70[0][0xc];
                local_90 = local_a8;
                local_88 = local_70;
                local_80 = &pppppuStack_98;
                local_78 = local_a8[0];
                FUN_00708488(&local_90);
                dVar72 = dStack_b8;
                dVar71 = dStack_c0;
                dVar70 = dStack_c8;
                dVar69 = local_d0;
                dVar68 = dStack_d8;
                dVar67 = dStack_e0;
                dVar66 = dStack_e8;
                dVar65 = local_f0;
                dVar64 = dStack_f8;
                dVar63 = dStack_100;
                dVar62 = dStack_108;
                dVar61 = local_110;
                dVar60 = dStack_118;
                dVar59 = dStack_120;
                dVar58 = dStack_128;
                dVar57 = local_130;
                dVar56 = dStack_138;
                dVar55 = dStack_140;
                dVar54 = dStack_148;
                dVar53 = local_150;
                dVar52 = dStack_158;
                dVar51 = dStack_160;
                dVar50 = dStack_168;
                dVar49 = local_170;
                dVar48 = dStack_178;
                dVar47 = dStack_180;
                dVar46 = dStack_188;
                dVar45 = local_190;
                dVar44 = dStack_198;
                dVar43 = dStack_1a0;
                dVar42 = dStack_1a8;
                dVar41 = local_1b0;
                pppppppuVar9 = local_1b8;
                ppppppuVar8 = local_1c0;
                pppppppuVar14 = pppppppuStack_1c8;
                pppppppuVar37 = local_1d0;
                lVar15 = (long)*(int *)(*plVar1 + lVar30);
                puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar15 * 0x20);
                lVar24 = **(long **)(param_2 + 0x20) + lVar15 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar23 = puVar17;
                  do {
                    puVar17 = puVar23;
                    if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015ed520;
                    puVar23 = puVar17 + 4;
                  } while (uVar32 != *puVar17);
LAB_015ed264:
                  pdVar34 = *(double **)(puVar17 + 2);
                  if (pdVar34 == (double *)0x0) goto LAB_015ed520;
                }
                else {
                  puVar23 = *(uint **)(lVar24 + 8);
                  lVar24 = (long)puVar23 - (long)puVar17;
                  if (lVar24 != 0) {
                    uVar33 = lVar24 >> 4;
                    puVar20 = puVar17;
                    do {
                      uVar39 = uVar33 >> 1;
                      puVar17 = puVar20 + uVar39 * 4 + 4;
                      uVar33 = uVar33 + ~uVar39;
                      if ((long)uVar32 <= (long)(int)puVar20[uVar39 * 4]) {
                        puVar17 = puVar20;
                        uVar33 = uVar39;
                      }
                      puVar20 = puVar17;
                    } while (uVar33 != 0);
                  }
                  if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015ed264;
LAB_015ed520:
                  pdVar34 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar15,uVar32 & 0xffffffff);
                }
                pdVar34[1] = -(double)pppppppuVar14;
                *pdVar34 = -(double)pppppppuVar37;
                pdVar34[3] = -(double)pppppppuVar9;
                pdVar34[2] = -(double)ppppppuVar8;
                pdVar34[5] = -dVar42;
                pdVar34[4] = -dVar41;
                pdVar34[7] = -dVar44;
                pdVar34[6] = -dVar43;
                pdVar34[9] = -dVar46;
                pdVar34[8] = -dVar45;
                pdVar34[0xb] = -dVar48;
                pdVar34[10] = -dVar47;
                pdVar34[0xd] = -dVar50;
                pdVar34[0xc] = -dVar49;
                pdVar34[0xf] = -dVar52;
                pdVar34[0xe] = -dVar51;
                pdVar34[0x11] = -dVar54;
                pdVar34[0x10] = -dVar53;
                pdVar34[0x13] = -dVar56;
                pdVar34[0x12] = -dVar55;
                pdVar34[0x15] = -dVar58;
                pdVar34[0x14] = -dVar57;
                pdVar34[0x17] = -dVar60;
                pdVar34[0x16] = -dVar59;
                pdVar34[0x19] = -dVar62;
                pdVar34[0x18] = -dVar61;
                pdVar34[0x1b] = -dVar64;
                pdVar34[0x1a] = -dVar63;
                pdVar34[0x1d] = -dVar66;
                pdVar34[0x1c] = -dVar65;
                pdVar34[0x1f] = -dVar68;
                pdVar34[0x1e] = -dVar67;
                pdVar34[0x21] = -dVar70;
                pdVar34[0x20] = -dVar69;
                pdVar34[0x23] = -dVar72;
                pdVar34[0x22] = -dVar71;
              }
              lVar24 = *plVar35;
              lVar15 = *plVar21;
              if ((long)(iVar38 + 1) == *plVar25 - *plVar1 >> 4) {
LAB_015edbc4:
                iVar38 = iVar38 + 1;
                break;
              }
              uVar33 = (ulong)iVar36;
              uVar39 = lVar15 - lVar24 >> 4;
              iVar3 = iVar38 + 1;
            }
            else {
              lVar26 = **(long **)(param_2 + 0x20);
              pppppppuVar37 = *(undefined8 ********)(lVar24 + uVar33 * 0x10 + 8);
              piVar16 = *(int **)(lVar26 + lVar40);
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar22 = piVar16;
                do {
                  piVar16 = piVar22;
                  if (piVar16 == *(int **)(lVar26 + uVar32 * 0x20 + 8)) goto LAB_015ed29c;
                  piVar22 = piVar16 + 4;
                } while (*piVar16 != iVar3);
LAB_015ecf0c:
                pppppppuVar14 = *(undefined8 ********)(piVar16 + 2);
                if (pppppppuVar14 == (undefined8 *******)0x0) goto LAB_015ed29c;
              }
              else {
                piVar22 = *(int **)(lVar26 + uVar32 * 0x20 + 8);
                lVar24 = (long)piVar22 - (long)piVar16;
                if (lVar24 != 0) {
                  uVar27 = lVar24 >> 4;
                  piVar19 = piVar16;
                  do {
                    uVar28 = uVar27 >> 1;
                    piVar16 = piVar19 + uVar28 * 4 + 4;
                    uVar27 = uVar27 + ~uVar28;
                    if (iVar3 <= piVar19[uVar28 * 4]) {
                      piVar16 = piVar19;
                      uVar27 = uVar28;
                    }
                    piVar19 = piVar16;
                  } while (uVar27 != 0);
                }
                if ((piVar16 != piVar22) && (*piVar16 == iVar3)) goto LAB_015ecf0c;
LAB_015ed29c:
                pppppppuVar14 =
                     (undefined8 *******)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff)
                ;
              }
              pppppppuStack_1c8 = &local_90;
              *pppppppuVar14 = *pppppppuVar37;
              pppppppuVar14[1] = pppppppuVar37[6];
              pppppppuVar14[2] = pppppppuVar37[0xc];
              local_1d0 = local_70;
              local_1c0 = &pppppuStack_98;
              local_1b8 = local_a8;
              local_a8[0] = pppppppuVar14;
              local_90 = pppppppuVar37;
              local_70[0] = pppppppuVar14;
              FUN_00708488(&local_1d0);
              if (bVar12 && bVar10) {
                uVar5 = *(uint *)(*plVar35 + lVar15);
                if (uVar32 != uVar5) {
                  lVar26 = (long)(int)uVar5;
                  pdVar34 = *(double **)(*plVar35 + uVar33 * 0x10 + 8);
                  puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar26 * 0x20);
                  lVar24 = **(long **)(param_2 + 0x20) + lVar26 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar23 = puVar17;
                    do {
                      puVar17 = puVar23;
                      if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015ed64c;
                      puVar23 = puVar17 + 4;
                    } while (uVar32 != *puVar17);
LAB_015ed390:
                    pdVar18 = *(double **)(puVar17 + 2);
                    if (pdVar18 == (double *)0x0) goto LAB_015ed64c;
                  }
                  else {
                    puVar23 = *(uint **)(lVar24 + 8);
                    lVar24 = (long)puVar23 - (long)puVar17;
                    if (lVar24 != 0) {
                      uVar33 = lVar24 >> 4;
                      puVar20 = puVar17;
                      do {
                        uVar27 = uVar33 >> 1;
                        puVar17 = puVar20 + uVar27 * 4 + 4;
                        uVar33 = uVar33 + ~uVar27;
                        if ((long)uVar32 <= (long)(int)puVar20[uVar27 * 4]) {
                          puVar17 = puVar20;
                          uVar33 = uVar27;
                        }
                        puVar20 = puVar17;
                      } while (uVar33 != 0);
                    }
                    if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015ed390;
LAB_015ed64c:
                    pdVar18 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar26,uVar32 & 0xffffffff);
                  }
                  dVar41 = *pdVar34;
                  pdVar18[1] = pdVar34[1] + pdVar18[1];
                  *pdVar18 = dVar41 + *pdVar18;
                  dVar41 = pdVar34[2];
                  pdVar18[3] = pdVar34[3] + pdVar18[3];
                  pdVar18[2] = dVar41 + pdVar18[2];
                  dVar41 = pdVar34[4];
                  pdVar18[5] = pdVar34[5] + pdVar18[5];
                  pdVar18[4] = dVar41 + pdVar18[4];
                  dVar41 = pdVar34[6];
                  pdVar18[7] = pdVar34[7] + pdVar18[7];
                  pdVar18[6] = dVar41 + pdVar18[6];
                  dVar41 = pdVar34[8];
                  pdVar18[9] = pdVar34[9] + pdVar18[9];
                  pdVar18[8] = dVar41 + pdVar18[8];
                  dVar41 = pdVar34[10];
                  pdVar18[0xb] = pdVar34[0xb] + pdVar18[0xb];
                  pdVar18[10] = dVar41 + pdVar18[10];
                  dVar41 = pdVar34[0xc];
                  pdVar18[0xd] = pdVar34[0xd] + pdVar18[0xd];
                  pdVar18[0xc] = dVar41 + pdVar18[0xc];
                  dVar41 = pdVar34[0xe];
                  pdVar18[0xf] = pdVar34[0xf] + pdVar18[0xf];
                  pdVar18[0xe] = dVar41 + pdVar18[0xe];
                  dVar41 = pdVar34[0x10];
                  pdVar18[0x11] = pdVar34[0x11] + pdVar18[0x11];
                  pdVar18[0x10] = dVar41 + pdVar18[0x10];
                  dVar41 = pdVar34[0x12];
                  pdVar18[0x13] = pdVar34[0x13] + pdVar18[0x13];
                  pdVar18[0x12] = dVar41 + pdVar18[0x12];
                  dVar41 = pdVar34[0x14];
                  pdVar18[0x15] = pdVar34[0x15] + pdVar18[0x15];
                  pdVar18[0x14] = dVar41 + pdVar18[0x14];
                  dVar41 = pdVar34[0x16];
                  pdVar18[0x17] = pdVar34[0x17] + pdVar18[0x17];
                  pdVar18[0x16] = dVar41 + pdVar18[0x16];
                  dVar41 = pdVar34[0x18];
                  pdVar18[0x19] = pdVar34[0x19] + pdVar18[0x19];
                  pdVar18[0x18] = dVar41 + pdVar18[0x18];
                  dVar41 = pdVar34[0x1a];
                  pdVar18[0x1b] = pdVar34[0x1b] + pdVar18[0x1b];
                  pdVar18[0x1a] = dVar41 + pdVar18[0x1a];
                  dVar41 = pdVar34[0x1c];
                  pdVar18[0x1d] = pdVar34[0x1d] + pdVar18[0x1d];
                  pdVar18[0x1c] = dVar41 + pdVar18[0x1c];
                  dVar41 = pdVar34[0x1e];
                  pdVar18[0x1f] = pdVar34[0x1f] + pdVar18[0x1f];
                  pdVar18[0x1e] = dVar41 + pdVar18[0x1e];
                  dVar41 = pdVar34[0x20];
                  pdVar18[0x21] = pdVar34[0x21] + pdVar18[0x21];
                  pdVar18[0x20] = dVar41 + pdVar18[0x20];
                  dVar41 = pdVar34[0x22];
                  pdVar18[0x23] = pdVar34[0x23] + pdVar18[0x23];
                  pdVar18[0x22] = dVar41 + pdVar18[0x22];
                }
              }
              pdVar34 = *(double **)(*plVar1 + uVar39 * 0x10 + 8);
              iVar3 = *(int *)(*plVar35 + lVar15);
              dVar42 = pdVar34[1];
              dVar41 = *pdVar34;
              dVar44 = pdVar34[3];
              dVar43 = pdVar34[2];
              dVar46 = pdVar34[5];
              dVar45 = pdVar34[4];
              dVar48 = pdVar34[7];
              dVar47 = pdVar34[6];
              dVar50 = pdVar34[9];
              dVar49 = pdVar34[8];
              dVar52 = pdVar34[0xb];
              dVar51 = pdVar34[10];
              dVar54 = pdVar34[0xd];
              dVar53 = pdVar34[0xc];
              dVar56 = pdVar34[0xf];
              dVar55 = pdVar34[0xe];
              dVar58 = pdVar34[0x11];
              dVar57 = pdVar34[0x10];
              dVar60 = pdVar34[0x13];
              dVar59 = pdVar34[0x12];
              dVar62 = pdVar34[0x15];
              dVar61 = pdVar34[0x14];
              dVar64 = pdVar34[0x17];
              dVar63 = pdVar34[0x16];
              dVar66 = pdVar34[0x19];
              dVar65 = pdVar34[0x18];
              dVar68 = pdVar34[0x1b];
              dVar67 = pdVar34[0x1a];
              dVar70 = pdVar34[0x1d];
              dVar69 = pdVar34[0x1c];
              dVar72 = pdVar34[0x1f];
              dVar71 = pdVar34[0x1e];
              dVar74 = pdVar34[0x21];
              dVar73 = pdVar34[0x20];
              dVar76 = pdVar34[0x23];
              dVar75 = pdVar34[0x22];
              piVar16 = *(int **)(**(long **)(param_2 + 0x20) + lVar40);
              lVar24 = **(long **)(param_2 + 0x20) + uVar32 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar22 = piVar16;
                do {
                  piVar16 = piVar22;
                  if (piVar16 == *(int **)(lVar24 + 8)) goto LAB_015ed82c;
                  piVar22 = piVar16 + 4;
                } while (*piVar16 != iVar3);
LAB_015ed7f4:
                pdVar34 = *(double **)(piVar16 + 2);
                if (pdVar34 == (double *)0x0) goto LAB_015ed82c;
              }
              else {
                piVar22 = *(int **)(lVar24 + 8);
                lVar24 = (long)piVar22 - (long)piVar16;
                if (lVar24 != 0) {
                  uVar33 = lVar24 >> 4;
                  piVar19 = piVar16;
                  do {
                    uVar27 = uVar33 >> 1;
                    piVar16 = piVar19 + uVar27 * 4 + 4;
                    uVar33 = uVar33 + ~uVar27;
                    if (iVar3 <= piVar19[uVar27 * 4]) {
                      piVar16 = piVar19;
                      uVar33 = uVar27;
                    }
                    piVar19 = piVar16;
                  } while (uVar33 != 0);
                }
                if ((piVar16 != piVar22) && (*piVar16 == iVar3)) goto LAB_015ed7f4;
LAB_015ed82c:
                pdVar34 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff);
              }
              pdVar34[1] = pdVar34[1] - dVar42;
              *pdVar34 = *pdVar34 - dVar41;
              pdVar34[3] = pdVar34[3] - dVar44;
              pdVar34[2] = pdVar34[2] - dVar43;
              pdVar34[5] = pdVar34[5] - dVar46;
              pdVar34[4] = pdVar34[4] - dVar45;
              pdVar34[7] = pdVar34[7] - dVar48;
              pdVar34[6] = pdVar34[6] - dVar47;
              pdVar34[9] = pdVar34[9] - dVar50;
              pdVar34[8] = pdVar34[8] - dVar49;
              pdVar34[0xb] = pdVar34[0xb] - dVar52;
              pdVar34[10] = pdVar34[10] - dVar51;
              pdVar34[0xd] = pdVar34[0xd] - dVar54;
              pdVar34[0xc] = pdVar34[0xc] - dVar53;
              pdVar34[0xf] = pdVar34[0xf] - dVar56;
              pdVar34[0xe] = pdVar34[0xe] - dVar55;
              pdVar34[0x11] = pdVar34[0x11] - dVar58;
              pdVar34[0x10] = pdVar34[0x10] - dVar57;
              pdVar34[0x13] = pdVar34[0x13] - dVar60;
              pdVar34[0x12] = pdVar34[0x12] - dVar59;
              pdVar34[0x15] = pdVar34[0x15] - dVar62;
              pdVar34[0x14] = pdVar34[0x14] - dVar61;
              pdVar34[0x17] = pdVar34[0x17] - dVar64;
              pdVar34[0x16] = pdVar34[0x16] - dVar63;
              pdVar34[0x19] = pdVar34[0x19] - dVar66;
              pdVar34[0x18] = pdVar34[0x18] - dVar65;
              pdVar34[0x1b] = pdVar34[0x1b] - dVar68;
              pdVar34[0x1a] = pdVar34[0x1a] - dVar67;
              pdVar34[0x1d] = pdVar34[0x1d] - dVar70;
              pdVar34[0x1c] = pdVar34[0x1c] - dVar69;
              pdVar34[0x1f] = pdVar34[0x1f] - dVar72;
              pdVar34[0x1e] = pdVar34[0x1e] - dVar71;
              pdVar34[0x21] = pdVar34[0x21] - dVar74;
              pdVar34[0x20] = pdVar34[0x20] - dVar73;
              pdVar34[0x23] = pdVar34[0x23] - dVar76;
              pdVar34[0x22] = pdVar34[0x22] - dVar75;
              if ((bVar13 && bVar11) && (uVar32 != *(uint *)(*plVar1 + lVar30))) {
                local_70[0] = *(undefined8 ********)(*plVar1 + uVar39 * 0x10 + 8);
                local_88 = local_70;
                local_a8[0] = &local_1d0;
                local_80 = &pppppuStack_98;
                local_1d0 = (undefined8 *******)*local_70[0];
                pppppppuStack_1c8 = (undefined8 *******)local_70[0][6];
                local_1c0 = local_70[0][0xc];
                local_90 = local_a8;
                local_78 = local_a8[0];
                FUN_00708488(&local_90);
                dVar72 = dStack_b8;
                dVar71 = dStack_c0;
                dVar70 = dStack_c8;
                dVar69 = local_d0;
                dVar68 = dStack_d8;
                dVar67 = dStack_e0;
                dVar66 = dStack_e8;
                dVar65 = local_f0;
                dVar64 = dStack_f8;
                dVar63 = dStack_100;
                dVar62 = dStack_108;
                dVar61 = local_110;
                dVar60 = dStack_118;
                dVar59 = dStack_120;
                dVar58 = dStack_128;
                dVar57 = local_130;
                dVar56 = dStack_138;
                dVar55 = dStack_140;
                dVar54 = dStack_148;
                dVar53 = local_150;
                dVar52 = dStack_158;
                dVar51 = dStack_160;
                dVar50 = dStack_168;
                dVar49 = local_170;
                dVar48 = dStack_178;
                dVar47 = dStack_180;
                dVar46 = dStack_188;
                dVar45 = local_190;
                dVar44 = dStack_198;
                dVar43 = dStack_1a0;
                dVar42 = dStack_1a8;
                dVar41 = local_1b0;
                pppppppuVar9 = local_1b8;
                ppppppuVar8 = local_1c0;
                pppppppuVar14 = pppppppuStack_1c8;
                pppppppuVar37 = local_1d0;
                lVar15 = (long)*(int *)(*plVar35 + lVar15);
                puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar15 * 0x20);
                lVar24 = **(long **)(param_2 + 0x20) + lVar15 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar23 = puVar17;
                  do {
                    puVar17 = puVar23;
                    if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015eda3c;
                    puVar23 = puVar17 + 4;
                  } while (uVar32 != *puVar17);
LAB_015eda08:
                  pdVar34 = *(double **)(puVar17 + 2);
                  if (pdVar34 == (double *)0x0) goto LAB_015eda3c;
                }
                else {
                  puVar23 = *(uint **)(lVar24 + 8);
                  lVar24 = (long)puVar23 - (long)puVar17;
                  if (lVar24 != 0) {
                    uVar33 = lVar24 >> 4;
                    puVar20 = puVar17;
                    do {
                      uVar39 = uVar33 >> 1;
                      puVar17 = puVar20 + uVar39 * 4 + 4;
                      uVar33 = uVar33 + ~uVar39;
                      if ((long)uVar32 <= (long)(int)puVar20[uVar39 * 4]) {
                        puVar17 = puVar20;
                        uVar33 = uVar39;
                      }
                      puVar20 = puVar17;
                    } while (uVar33 != 0);
                  }
                  if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015eda08;
LAB_015eda3c:
                  pdVar34 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar15,uVar32 & 0xffffffff);
                }
                pdVar34[1] = pdVar34[1] - (double)pppppppuVar14;
                *pdVar34 = *pdVar34 - (double)pppppppuVar37;
                pdVar34[3] = pdVar34[3] - (double)pppppppuVar9;
                pdVar34[2] = pdVar34[2] - (double)ppppppuVar8;
                pdVar34[5] = pdVar34[5] - dVar42;
                pdVar34[4] = pdVar34[4] - dVar41;
                pdVar34[7] = pdVar34[7] - dVar44;
                pdVar34[6] = pdVar34[6] - dVar43;
                pdVar34[9] = pdVar34[9] - dVar46;
                pdVar34[8] = pdVar34[8] - dVar45;
                pdVar34[0xb] = pdVar34[0xb] - dVar48;
                pdVar34[10] = pdVar34[10] - dVar47;
                pdVar34[0xd] = pdVar34[0xd] - dVar50;
                pdVar34[0xc] = pdVar34[0xc] - dVar49;
                pdVar34[0xf] = pdVar34[0xf] - dVar52;
                pdVar34[0xe] = pdVar34[0xe] - dVar51;
                pdVar34[0x11] = pdVar34[0x11] - dVar54;
                pdVar34[0x10] = pdVar34[0x10] - dVar53;
                pdVar34[0x13] = pdVar34[0x13] - dVar56;
                pdVar34[0x12] = pdVar34[0x12] - dVar55;
                pdVar34[0x15] = pdVar34[0x15] - dVar58;
                pdVar34[0x14] = pdVar34[0x14] - dVar57;
                pdVar34[0x17] = pdVar34[0x17] - dVar60;
                pdVar34[0x16] = pdVar34[0x16] - dVar59;
                pdVar34[0x19] = pdVar34[0x19] - dVar62;
                pdVar34[0x18] = pdVar34[0x18] - dVar61;
                pdVar34[0x1b] = pdVar34[0x1b] - dVar64;
                pdVar34[0x1a] = pdVar34[0x1a] - dVar63;
                pdVar34[0x1d] = pdVar34[0x1d] - dVar66;
                pdVar34[0x1c] = pdVar34[0x1c] - dVar65;
                pdVar34[0x1f] = pdVar34[0x1f] - dVar68;
                pdVar34[0x1e] = pdVar34[0x1e] - dVar67;
                pdVar34[0x21] = pdVar34[0x21] - dVar70;
                pdVar34[0x20] = pdVar34[0x20] - dVar69;
                pdVar34[0x23] = pdVar34[0x23] - dVar72;
                pdVar34[0x22] = pdVar34[0x22] - dVar71;
              }
              lVar24 = *plVar35;
              iVar36 = iVar36 + 1;
              lVar15 = *plVar21;
              uVar33 = (ulong)iVar36;
              uVar39 = lVar15 - lVar24 >> 4;
              if ((uVar39 == uVar33) ||
                 (iVar3 = iVar38 + 1, (long)(iVar38 + 1) == *plVar25 - *plVar1 >> 4))
              goto LAB_015edbc4;
            }
            iVar38 = iVar3;
            if (uVar39 <= uVar33) break;
            uVar39 = (ulong)iVar38;
            lVar26 = *plVar1;
          } while (uVar39 < (ulong)(*plVar25 - lVar26 >> 4));
        }
      }
      uVar33 = (ulong)iVar36;
      if (uVar33 < (ulong)(lVar15 - lVar24 >> 4)) {
        do {
          piVar16 = (int *)(lVar24 + uVar33 * 0x10);
          pppppppuVar37 = *(undefined8 ********)(piVar16 + 2);
          iVar36 = *piVar16;
          piVar16 = *(int **)(**(long **)(param_2 + 0x20) + lVar40);
          lVar24 = **(long **)(param_2 + 0x20) + uVar32 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar22 = piVar16;
            do {
              piVar16 = piVar22;
              if (piVar16 == *(int **)(lVar24 + 8)) goto LAB_015edde0;
              piVar22 = piVar16 + 4;
            } while (*piVar16 != iVar36);
LAB_015eddac:
            pppppppuVar14 = *(undefined8 ********)(piVar16 + 2);
            if (pppppppuVar14 == (undefined8 *******)0x0) goto LAB_015edde0;
          }
          else {
            piVar22 = *(int **)(lVar24 + 8);
            lVar24 = (long)piVar22 - (long)piVar16;
            if (lVar24 != 0) {
              uVar39 = lVar24 >> 4;
              piVar19 = piVar16;
              do {
                uVar27 = uVar39 >> 1;
                piVar16 = piVar19 + uVar27 * 4 + 4;
                uVar39 = uVar39 + ~uVar27;
                if (iVar36 <= piVar19[uVar27 * 4]) {
                  piVar16 = piVar19;
                  uVar39 = uVar27;
                }
                piVar19 = piVar16;
              } while (uVar39 != 0);
            }
            if ((piVar16 != piVar22) && (*piVar16 == iVar36)) goto LAB_015eddac;
LAB_015edde0:
            pppppppuVar14 =
                 (undefined8 *******)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff);
          }
          *pppppppuVar14 = *pppppppuVar37;
          pppppppuVar14[1] = pppppppuVar37[6];
          pppppppuVar14[2] = pppppppuVar37[0xc];
          local_1d0 = local_70;
          pppppppuStack_1c8 = &local_90;
          local_1c0 = &pppppuStack_98;
          local_1b8 = local_a8;
          local_a8[0] = pppppppuVar14;
          local_90 = pppppppuVar37;
          local_70[0] = pppppppuVar14;
          FUN_00708488(&local_1d0);
          if (bVar12 && bVar10) {
            uVar5 = *(uint *)(*plVar35 + uVar33 * 0x10);
            if (uVar32 != uVar5) {
              lVar15 = (long)(int)uVar5;
              pdVar34 = *(double **)(*plVar35 + uVar33 * 0x10 + 8);
              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar15 * 0x20);
              lVar24 = **(long **)(param_2 + 0x20) + lVar15 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar23 = puVar17;
                do {
                  puVar17 = puVar23;
                  if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015edc18;
                  puVar23 = puVar17 + 4;
                } while (uVar32 != *puVar17);
LAB_015edec8:
                pdVar18 = *(double **)(puVar17 + 2);
                if (pdVar18 == (double *)0x0) goto LAB_015edc18;
              }
              else {
                puVar23 = *(uint **)(lVar24 + 8);
                lVar24 = (long)puVar23 - (long)puVar17;
                if (lVar24 != 0) {
                  uVar39 = lVar24 >> 4;
                  puVar20 = puVar17;
                  do {
                    uVar27 = uVar39 >> 1;
                    puVar17 = puVar20 + uVar27 * 4 + 4;
                    uVar39 = uVar39 + ~uVar27;
                    if ((long)uVar32 <= (long)(int)puVar20[uVar27 * 4]) {
                      puVar17 = puVar20;
                      uVar39 = uVar27;
                    }
                    puVar20 = puVar17;
                  } while (uVar39 != 0);
                }
                if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015edec8;
LAB_015edc18:
                pdVar18 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar15,uVar32 & 0xffffffff);
              }
              dVar41 = *pdVar34;
              pdVar18[1] = pdVar34[1] + pdVar18[1];
              *pdVar18 = dVar41 + *pdVar18;
              dVar41 = pdVar34[2];
              pdVar18[3] = pdVar34[3] + pdVar18[3];
              pdVar18[2] = dVar41 + pdVar18[2];
              dVar41 = pdVar34[4];
              pdVar18[5] = pdVar34[5] + pdVar18[5];
              pdVar18[4] = dVar41 + pdVar18[4];
              dVar41 = pdVar34[6];
              pdVar18[7] = pdVar34[7] + pdVar18[7];
              pdVar18[6] = dVar41 + pdVar18[6];
              dVar41 = pdVar34[8];
              pdVar18[9] = pdVar34[9] + pdVar18[9];
              pdVar18[8] = dVar41 + pdVar18[8];
              dVar41 = pdVar34[10];
              pdVar18[0xb] = pdVar34[0xb] + pdVar18[0xb];
              pdVar18[10] = dVar41 + pdVar18[10];
              dVar41 = pdVar34[0xc];
              pdVar18[0xd] = pdVar34[0xd] + pdVar18[0xd];
              pdVar18[0xc] = dVar41 + pdVar18[0xc];
              dVar41 = pdVar34[0xe];
              pdVar18[0xf] = pdVar34[0xf] + pdVar18[0xf];
              pdVar18[0xe] = dVar41 + pdVar18[0xe];
              dVar41 = pdVar34[0x10];
              pdVar18[0x11] = pdVar34[0x11] + pdVar18[0x11];
              pdVar18[0x10] = dVar41 + pdVar18[0x10];
              dVar41 = pdVar34[0x12];
              pdVar18[0x13] = pdVar34[0x13] + pdVar18[0x13];
              pdVar18[0x12] = dVar41 + pdVar18[0x12];
              dVar41 = pdVar34[0x14];
              pdVar18[0x15] = pdVar34[0x15] + pdVar18[0x15];
              pdVar18[0x14] = dVar41 + pdVar18[0x14];
              dVar41 = pdVar34[0x16];
              pdVar18[0x17] = pdVar34[0x17] + pdVar18[0x17];
              pdVar18[0x16] = dVar41 + pdVar18[0x16];
              dVar41 = pdVar34[0x18];
              pdVar18[0x19] = pdVar34[0x19] + pdVar18[0x19];
              pdVar18[0x18] = dVar41 + pdVar18[0x18];
              dVar41 = pdVar34[0x1a];
              pdVar18[0x1b] = pdVar34[0x1b] + pdVar18[0x1b];
              pdVar18[0x1a] = dVar41 + pdVar18[0x1a];
              dVar41 = pdVar34[0x1c];
              pdVar18[0x1d] = pdVar34[0x1d] + pdVar18[0x1d];
              pdVar18[0x1c] = dVar41 + pdVar18[0x1c];
              dVar41 = pdVar34[0x1e];
              pdVar18[0x1f] = pdVar34[0x1f] + pdVar18[0x1f];
              pdVar18[0x1e] = dVar41 + pdVar18[0x1e];
              dVar41 = pdVar34[0x20];
              pdVar18[0x21] = pdVar34[0x21] + pdVar18[0x21];
              pdVar18[0x20] = dVar41 + pdVar18[0x20];
              dVar41 = pdVar34[0x22];
              pdVar18[0x23] = pdVar34[0x23] + pdVar18[0x23];
              pdVar18[0x22] = dVar41 + pdVar18[0x22];
            }
          }
          lVar24 = *plVar35;
          uVar33 = uVar33 + 1;
        } while (uVar33 < (ulong)(*plVar21 - lVar24 >> 4));
      }
      plVar35 = (long *)(lVar29 + uVar32 * 0x20 + 8);
      lVar24 = *plVar1;
      uVar33 = (ulong)iVar38;
      if (uVar33 < (ulong)(*plVar35 - lVar24 >> 4)) {
        do {
          piVar16 = (int *)(lVar24 + uVar33 * 0x10);
          pdVar34 = *(double **)(piVar16 + 2);
          iVar36 = *piVar16;
          dVar42 = pdVar34[1];
          dVar41 = *pdVar34;
          dVar44 = pdVar34[3];
          dVar43 = pdVar34[2];
          dVar46 = pdVar34[5];
          dVar45 = pdVar34[4];
          dVar48 = pdVar34[7];
          dVar47 = pdVar34[6];
          dVar50 = pdVar34[9];
          dVar49 = pdVar34[8];
          dVar52 = pdVar34[0xb];
          dVar51 = pdVar34[10];
          dVar54 = pdVar34[0xd];
          dVar53 = pdVar34[0xc];
          dVar56 = pdVar34[0xf];
          dVar55 = pdVar34[0xe];
          dVar58 = pdVar34[0x11];
          dVar57 = pdVar34[0x10];
          dVar60 = pdVar34[0x13];
          dVar59 = pdVar34[0x12];
          dVar62 = pdVar34[0x15];
          dVar61 = pdVar34[0x14];
          dVar64 = pdVar34[0x17];
          dVar63 = pdVar34[0x16];
          dVar66 = pdVar34[0x19];
          dVar65 = pdVar34[0x18];
          dVar68 = pdVar34[0x1b];
          dVar67 = pdVar34[0x1a];
          dVar70 = pdVar34[0x1d];
          dVar69 = pdVar34[0x1c];
          dVar72 = pdVar34[0x1f];
          dVar71 = pdVar34[0x1e];
          dVar74 = pdVar34[0x21];
          dVar73 = pdVar34[0x20];
          dVar76 = pdVar34[0x23];
          dVar75 = pdVar34[0x22];
          piVar16 = *(int **)(**(long **)(param_2 + 0x20) + lVar40);
          lVar24 = **(long **)(param_2 + 0x20) + uVar32 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar22 = piVar16;
            do {
              piVar16 = piVar22;
              if (piVar16 == *(int **)(lVar24 + 8)) goto LAB_015ee0a0;
              piVar22 = piVar16 + 4;
            } while (*piVar16 != iVar36);
LAB_015ee06c:
            pdVar34 = *(double **)(piVar16 + 2);
            if (pdVar34 == (double *)0x0) goto LAB_015ee0a0;
          }
          else {
            piVar22 = *(int **)(lVar24 + 8);
            lVar24 = (long)piVar22 - (long)piVar16;
            if (lVar24 != 0) {
              uVar39 = lVar24 >> 4;
              piVar19 = piVar16;
              do {
                uVar27 = uVar39 >> 1;
                piVar16 = piVar19 + uVar27 * 4 + 4;
                uVar39 = uVar39 + ~uVar27;
                if (iVar36 <= piVar19[uVar27 * 4]) {
                  piVar16 = piVar19;
                  uVar39 = uVar27;
                }
                piVar19 = piVar16;
              } while (uVar39 != 0);
            }
            if ((piVar16 != piVar22) && (*piVar16 == iVar36)) goto LAB_015ee06c;
LAB_015ee0a0:
            pdVar34 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar32 & 0xffffffff);
          }
          pdVar34[1] = -dVar42;
          *pdVar34 = -dVar41;
          pdVar34[3] = -dVar44;
          pdVar34[2] = -dVar43;
          pdVar34[5] = -dVar46;
          pdVar34[4] = -dVar45;
          pdVar34[7] = -dVar48;
          pdVar34[6] = -dVar47;
          pdVar34[9] = -dVar50;
          pdVar34[8] = -dVar49;
          pdVar34[0xb] = -dVar52;
          pdVar34[10] = -dVar51;
          pdVar34[0xd] = -dVar54;
          pdVar34[0xc] = -dVar53;
          pdVar34[0xf] = -dVar56;
          pdVar34[0xe] = -dVar55;
          pdVar34[0x11] = -dVar58;
          pdVar34[0x10] = -dVar57;
          pdVar34[0x13] = -dVar60;
          pdVar34[0x12] = -dVar59;
          pdVar34[0x15] = -dVar62;
          pdVar34[0x14] = -dVar61;
          pdVar34[0x17] = -dVar64;
          pdVar34[0x16] = -dVar63;
          pdVar34[0x19] = -dVar66;
          pdVar34[0x18] = -dVar65;
          pdVar34[0x1b] = -dVar68;
          pdVar34[0x1a] = -dVar67;
          pdVar34[0x1d] = -dVar70;
          pdVar34[0x1c] = -dVar69;
          pdVar34[0x1f] = -dVar72;
          pdVar34[0x1e] = -dVar71;
          pdVar34[0x21] = -dVar74;
          pdVar34[0x20] = -dVar73;
          pdVar34[0x23] = -dVar76;
          pdVar34[0x22] = -dVar75;
          if (bVar13 && bVar11) {
            lVar24 = uVar33 * 0x10;
            if (uVar32 != *(uint *)(*plVar1 + lVar24)) {
              local_70[0] = *(undefined8 ********)(*plVar1 + lVar24 + 8);
              local_a8[0] = &local_1d0;
              local_1d0 = (undefined8 *******)*local_70[0];
              pppppppuStack_1c8 = (undefined8 *******)local_70[0][6];
              local_1c0 = local_70[0][0xc];
              local_90 = local_a8;
              local_88 = local_70;
              local_80 = &pppppuStack_98;
              local_78 = local_a8[0];
              FUN_00708488(&local_90);
              dVar72 = dStack_b8;
              dVar71 = dStack_c0;
              dVar70 = dStack_c8;
              dVar69 = local_d0;
              dVar68 = dStack_d8;
              dVar67 = dStack_e0;
              dVar66 = dStack_e8;
              dVar65 = local_f0;
              dVar64 = dStack_f8;
              dVar63 = dStack_100;
              dVar62 = dStack_108;
              dVar61 = local_110;
              dVar60 = dStack_118;
              dVar59 = dStack_120;
              dVar58 = dStack_128;
              dVar57 = local_130;
              dVar56 = dStack_138;
              dVar55 = dStack_140;
              dVar54 = dStack_148;
              dVar53 = local_150;
              dVar52 = dStack_158;
              dVar51 = dStack_160;
              dVar50 = dStack_168;
              dVar49 = local_170;
              dVar48 = dStack_178;
              dVar47 = dStack_180;
              dVar46 = dStack_188;
              dVar45 = local_190;
              dVar44 = dStack_198;
              dVar43 = dStack_1a0;
              dVar42 = dStack_1a8;
              dVar41 = local_1b0;
              pppppppuVar9 = local_1b8;
              ppppppuVar8 = local_1c0;
              pppppppuVar14 = pppppppuStack_1c8;
              pppppppuVar37 = local_1d0;
              lVar15 = (long)*(int *)(*plVar1 + lVar24);
              puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar15 * 0x20);
              lVar24 = **(long **)(param_2 + 0x20) + lVar15 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar23 = puVar17;
                do {
                  puVar17 = puVar23;
                  if (puVar17 == *(uint **)(lVar24 + 8)) goto LAB_015edf00;
                  puVar23 = puVar17 + 4;
                } while (uVar32 != *puVar17);
LAB_015ee24c:
                pdVar34 = *(double **)(puVar17 + 2);
                if (pdVar34 == (double *)0x0) goto LAB_015edf00;
              }
              else {
                puVar23 = *(uint **)(lVar24 + 8);
                lVar24 = (long)puVar23 - (long)puVar17;
                if (lVar24 != 0) {
                  uVar39 = lVar24 >> 4;
                  puVar20 = puVar17;
                  do {
                    uVar27 = uVar39 >> 1;
                    puVar17 = puVar20 + uVar27 * 4 + 4;
                    uVar39 = uVar39 + ~uVar27;
                    if ((long)uVar32 <= (long)(int)puVar20[uVar27 * 4]) {
                      puVar17 = puVar20;
                      uVar39 = uVar27;
                    }
                    puVar20 = puVar17;
                  } while (uVar39 != 0);
                }
                if ((puVar17 != puVar23) && (uVar32 == *puVar17)) goto LAB_015ee24c;
LAB_015edf00:
                pdVar34 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar15,uVar32 & 0xffffffff);
              }
              pdVar34[1] = -(double)pppppppuVar14;
              *pdVar34 = -(double)pppppppuVar37;
              pdVar34[3] = -(double)pppppppuVar9;
              pdVar34[2] = -(double)ppppppuVar8;
              pdVar34[5] = -dVar42;
              pdVar34[4] = -dVar41;
              pdVar34[7] = -dVar44;
              pdVar34[6] = -dVar43;
              pdVar34[9] = -dVar46;
              pdVar34[8] = -dVar45;
              pdVar34[0xb] = -dVar48;
              pdVar34[10] = -dVar47;
              pdVar34[0xd] = -dVar50;
              pdVar34[0xc] = -dVar49;
              pdVar34[0xf] = -dVar52;
              pdVar34[0xe] = -dVar51;
              pdVar34[0x11] = -dVar54;
              pdVar34[0x10] = -dVar53;
              pdVar34[0x13] = -dVar56;
              pdVar34[0x12] = -dVar55;
              pdVar34[0x15] = -dVar58;
              pdVar34[0x14] = -dVar57;
              pdVar34[0x17] = -dVar60;
              pdVar34[0x16] = -dVar59;
              pdVar34[0x19] = -dVar62;
              pdVar34[0x18] = -dVar61;
              pdVar34[0x1b] = -dVar64;
              pdVar34[0x1a] = -dVar63;
              pdVar34[0x1d] = -dVar66;
              pdVar34[0x1c] = -dVar65;
              pdVar34[0x1f] = -dVar68;
              pdVar34[0x1e] = -dVar67;
              pdVar34[0x21] = -dVar70;
              pdVar34[0x20] = -dVar69;
              pdVar34[0x23] = -dVar72;
              pdVar34[0x22] = -dVar71;
            }
          }
          lVar24 = *plVar1;
          uVar33 = uVar33 + 1;
        } while (uVar33 < (ulong)(*plVar35 - lVar24 >> 4));
      }
      uVar32 = uVar32 + 1;
      lVar15 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar32 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar15) >> 5));
  }
  lVar24 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar24 + 2) == '\0') {
    puVar2 = *(undefined8 **)(lVar24 + 0x20);
    for (puVar31 = *(undefined8 **)(lVar24 + 0x18); puVar31 != puVar2; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],&local_1d0);
    }
    puVar2 = *(undefined8 **)(lVar24 + 0x40);
    for (puVar31 = *(undefined8 **)(lVar24 + 0x38); puVar31 != puVar2; puVar31 = puVar31 + 4) {
      FUN_009b3d50(*puVar31,puVar31[1],&local_1d0);
    }
  }
  *(undefined1 *)(lVar24 + 2) = 1;
  return;
}


// ==== 015ee2fc  FUN_015ee2fc  size=5776

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_015ee2fc(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  undefined8 *****pppppuVar7;
  undefined8 ******ppppppuVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int *piVar13;
  undefined8 *******pppppppuVar14;
  undefined8 ******ppppppuVar15;
  uint *puVar16;
  double *pdVar17;
  int *piVar18;
  uint *puVar19;
  long lVar20;
  int *piVar21;
  uint *puVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  int iVar31;
  undefined8 *puVar32;
  ulong uVar33;
  long *plVar34;
  ulong uVar35;
  undefined8 *******pppppppuVar36;
  double *pdVar37;
  ulong uVar38;
  int iVar39;
  undefined8 ******ppppppuVar40;
  long lVar41;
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
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  undefined8 ******local_1d0;
  undefined8 ******ppppppuStack_1c8;
  undefined8 *****local_1c0;
  undefined8 ******ppppppuStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  undefined8 ******local_a8 [2];
  undefined8 ****ppppuStack_98;
  undefined8 ******local_90;
  undefined8 ******local_88;
  undefined8 *****local_80;
  undefined8 ******local_78;
  undefined8 ******local_70 [2];
  
  lVar23 = *param_1;
  cVar5 = **(char **)(lVar23 + 0x10);
  cVar6 = **(char **)(param_1[1] + 0x10);
  bVar9 = cVar5 != '\0';
  bVar10 = cVar6 != '\0';
  if ((cVar5 != '\0') && (cVar6 != '\0')) {
    **(undefined1 **)(param_2 + 0x10) = 1;
    lVar23 = *param_1;
  }
  lVar20 = **(long **)(lVar23 + 0x20);
  if (0 < (int)((ulong)((*(long **)(lVar23 + 0x20))[1] - lVar20) >> 5)) {
    bVar11 = cVar6 == '\0';
    bVar12 = cVar5 == '\0';
    uVar33 = 0;
    do {
      lVar41 = uVar33 * 0x20;
      plVar34 = (long *)(lVar20 + lVar41);
      lVar30 = **(long **)(param_1[1] + 0x20);
      plVar24 = plVar34 + 1;
      lVar20 = *plVar24;
      lVar23 = *plVar34;
      plVar1 = (long *)(lVar30 + lVar41);
      if (lVar20 == lVar23) {
        iVar39 = 0;
        iVar31 = 0;
        lVar23 = lVar20;
      }
      else {
        plVar25 = (long *)(lVar30 + uVar33 * 0x20 + 8);
        lVar26 = *plVar1;
        if (*plVar25 == lVar26) {
          iVar39 = 0;
          iVar31 = 0;
        }
        else {
          uVar35 = 0;
          iVar39 = 0;
          iVar31 = 0;
          uVar38 = 0;
          do {
            lVar20 = uVar38 * 0x10;
            lVar27 = uVar35 * 0x10;
            iVar3 = *(int *)(lVar23 + lVar20);
            if (iVar3 < *(int *)(lVar26 + lVar27)) {
              pppppppuVar36 = *(undefined8 ********)(lVar23 + uVar38 * 0x10 + 8);
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
              lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar21 = piVar13;
                do {
                  piVar13 = piVar21;
                  if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015ee658;
                  piVar21 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_015ee4a8:
                pppppppuVar14 = *(undefined8 ********)(piVar13 + 2);
                if (pppppppuVar14 == (undefined8 *******)0x0) goto LAB_015ee658;
              }
              else {
                piVar21 = *(int **)(lVar23 + 8);
                lVar23 = (long)piVar21 - (long)piVar13;
                if (lVar23 != 0) {
                  uVar35 = lVar23 >> 4;
                  piVar18 = piVar13;
                  do {
                    uVar28 = uVar35 >> 1;
                    piVar13 = piVar18 + uVar28 * 4 + 4;
                    uVar35 = uVar35 + ~uVar28;
                    if (iVar3 <= piVar18[uVar28 * 4]) {
                      piVar13 = piVar18;
                      uVar35 = uVar28;
                    }
                    piVar18 = piVar13;
                  } while (uVar35 != 0);
                }
                if ((piVar13 != piVar21) && (*piVar13 == iVar3)) goto LAB_015ee4a8;
LAB_015ee658:
                pppppppuVar14 =
                     (undefined8 *******)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff)
                ;
              }
              ppppppuStack_1c8 = &local_90;
              ppppppuStack_1b8 = local_a8;
              *pppppppuVar14 = *pppppppuVar36;
              pppppppuVar14[1] = pppppppuVar36[6];
              pppppppuVar14[2] = pppppppuVar36[0xc];
              local_1d0 = local_70;
              local_1c0 = &ppppuStack_98;
              local_a8[0] = pppppppuVar14;
              local_90 = pppppppuVar36;
              local_70[0] = pppppppuVar14;
              FUN_00708488(&local_1d0);
              if (bVar11 && bVar9) {
                uVar4 = *(uint *)(*plVar34 + lVar20);
                if (uVar33 != uVar4) {
                  lVar20 = (long)(int)uVar4;
                  pdVar37 = *(double **)(*plVar34 + uVar38 * 0x10 + 8);
                  puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar20 * 0x20);
                  lVar23 = **(long **)(param_2 + 0x20) + lVar20 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar22 = puVar16;
                    do {
                      puVar16 = puVar22;
                      if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015eea3c;
                      puVar22 = puVar16 + 4;
                    } while (uVar33 != *puVar16);
LAB_015ee744:
                    pdVar17 = *(double **)(puVar16 + 2);
                    if (pdVar17 == (double *)0x0) goto LAB_015eea3c;
                  }
                  else {
                    puVar22 = *(uint **)(lVar23 + 8);
                    lVar23 = (long)puVar22 - (long)puVar16;
                    if (lVar23 != 0) {
                      uVar35 = lVar23 >> 4;
                      puVar19 = puVar16;
                      do {
                        uVar38 = uVar35 >> 1;
                        puVar16 = puVar19 + uVar38 * 4 + 4;
                        uVar35 = uVar35 + ~uVar38;
                        if ((long)uVar33 <= (long)(int)puVar19[uVar38 * 4]) {
                          puVar16 = puVar19;
                          uVar35 = uVar38;
                        }
                        puVar19 = puVar16;
                      } while (uVar35 != 0);
                    }
                    if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015ee744;
LAB_015eea3c:
                    pdVar17 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar20,uVar33 & 0xffffffff);
                  }
                  dVar42 = *pdVar37;
                  pdVar17[1] = pdVar37[1] + pdVar17[1];
                  *pdVar17 = dVar42 + *pdVar17;
                  dVar42 = pdVar37[2];
                  pdVar17[3] = pdVar37[3] + pdVar17[3];
                  pdVar17[2] = dVar42 + pdVar17[2];
                  dVar42 = pdVar37[4];
                  pdVar17[5] = pdVar37[5] + pdVar17[5];
                  pdVar17[4] = dVar42 + pdVar17[4];
                  dVar42 = pdVar37[6];
                  pdVar17[7] = pdVar37[7] + pdVar17[7];
                  pdVar17[6] = dVar42 + pdVar17[6];
                  dVar42 = pdVar37[8];
                  pdVar17[9] = pdVar37[9] + pdVar17[9];
                  pdVar17[8] = dVar42 + pdVar17[8];
                  dVar42 = pdVar37[10];
                  pdVar17[0xb] = pdVar37[0xb] + pdVar17[0xb];
                  pdVar17[10] = dVar42 + pdVar17[10];
                  dVar42 = pdVar37[0xc];
                  pdVar17[0xd] = pdVar37[0xd] + pdVar17[0xd];
                  pdVar17[0xc] = dVar42 + pdVar17[0xc];
                  dVar42 = pdVar37[0xe];
                  pdVar17[0xf] = pdVar37[0xf] + pdVar17[0xf];
                  pdVar17[0xe] = dVar42 + pdVar17[0xe];
                  dVar42 = pdVar37[0x10];
                  pdVar17[0x11] = pdVar37[0x11] + pdVar17[0x11];
                  pdVar17[0x10] = dVar42 + pdVar17[0x10];
                  dVar42 = pdVar37[0x12];
                  pdVar17[0x13] = pdVar37[0x13] + pdVar17[0x13];
                  pdVar17[0x12] = dVar42 + pdVar17[0x12];
                  dVar42 = pdVar37[0x14];
                  pdVar17[0x15] = pdVar37[0x15] + pdVar17[0x15];
                  pdVar17[0x14] = dVar42 + pdVar17[0x14];
                  dVar42 = pdVar37[0x16];
                  pdVar17[0x17] = pdVar37[0x17] + pdVar17[0x17];
                  pdVar17[0x16] = dVar42 + pdVar17[0x16];
                  dVar42 = pdVar37[0x18];
                  pdVar17[0x19] = pdVar37[0x19] + pdVar17[0x19];
                  pdVar17[0x18] = dVar42 + pdVar17[0x18];
                  dVar42 = pdVar37[0x1a];
                  pdVar17[0x1b] = pdVar37[0x1b] + pdVar17[0x1b];
                  pdVar17[0x1a] = dVar42 + pdVar17[0x1a];
                  dVar42 = pdVar37[0x1c];
                  pdVar17[0x1d] = pdVar37[0x1d] + pdVar17[0x1d];
                  pdVar17[0x1c] = dVar42 + pdVar17[0x1c];
                  dVar42 = pdVar37[0x1e];
                  pdVar17[0x1f] = pdVar37[0x1f] + pdVar17[0x1f];
                  pdVar17[0x1e] = dVar42 + pdVar17[0x1e];
                  dVar42 = pdVar37[0x20];
                  pdVar17[0x21] = pdVar37[0x21] + pdVar17[0x21];
                  pdVar17[0x20] = dVar42 + pdVar17[0x20];
                  dVar42 = pdVar37[0x22];
                  pdVar17[0x23] = pdVar37[0x23] + pdVar17[0x23];
                  pdVar17[0x22] = dVar42 + pdVar17[0x22];
                }
              }
              iVar39 = iVar39 + 1;
              uVar38 = (ulong)iVar39;
              lVar20 = *plVar24;
              lVar23 = *plVar34;
              uVar35 = lVar20 - lVar23 >> 4;
              iVar3 = iVar31;
              if (uVar35 == uVar38) break;
            }
            else if (*(int *)(lVar26 + lVar27) < iVar3) {
              local_70[0] = *(undefined8 *******)(lVar26 + lVar27 + 8);
              local_90 = local_a8;
              local_88 = local_70;
              local_a8[0] = &local_1d0;
              local_80 = &ppppuStack_98;
              local_1d0 = (undefined8 ******)*local_70[0];
              ppppppuStack_1c8 = ((undefined8 *******)local_70[0])[6];
              local_1c0 = ((undefined8 *******)local_70[0])[0xc];
              local_78 = local_a8[0];
              FUN_00708488(&local_90);
              dVar73 = dStack_b8;
              dVar72 = dStack_c0;
              dVar71 = dStack_c8;
              dVar70 = local_d0;
              dVar69 = dStack_d8;
              dVar68 = dStack_e0;
              dVar67 = dStack_e8;
              dVar66 = local_f0;
              dVar65 = dStack_f8;
              dVar64 = dStack_100;
              dVar63 = dStack_108;
              dVar62 = local_110;
              dVar61 = dStack_118;
              dVar60 = dStack_120;
              dVar59 = dStack_128;
              dVar58 = local_130;
              dVar57 = dStack_138;
              dVar56 = dStack_140;
              dVar55 = dStack_148;
              dVar54 = local_150;
              dVar53 = dStack_158;
              dVar52 = dStack_160;
              dVar51 = dStack_168;
              dVar50 = local_170;
              dVar49 = dStack_178;
              dVar48 = dStack_180;
              dVar47 = dStack_188;
              dVar46 = local_190;
              dVar45 = dStack_198;
              dVar44 = dStack_1a0;
              dVar43 = dStack_1a8;
              dVar42 = local_1b0;
              ppppppuVar8 = ppppppuStack_1b8;
              pppppuVar7 = local_1c0;
              ppppppuVar15 = ppppppuStack_1c8;
              ppppppuVar40 = local_1d0;
              iVar3 = *(int *)(*plVar1 + lVar27);
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
              lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar21 = piVar13;
                do {
                  piVar13 = piVar21;
                  if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015ee77c;
                  piVar21 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_015ee5a4:
                pdVar37 = *(double **)(piVar13 + 2);
                if (pdVar37 == (double *)0x0) goto LAB_015ee77c;
              }
              else {
                piVar21 = *(int **)(lVar23 + 8);
                lVar23 = (long)piVar21 - (long)piVar13;
                if (lVar23 != 0) {
                  uVar38 = lVar23 >> 4;
                  piVar18 = piVar13;
                  do {
                    uVar28 = uVar38 >> 1;
                    piVar13 = piVar18 + uVar28 * 4 + 4;
                    uVar38 = uVar38 + ~uVar28;
                    if (iVar3 <= piVar18[uVar28 * 4]) {
                      piVar13 = piVar18;
                      uVar38 = uVar28;
                    }
                    piVar18 = piVar13;
                  } while (uVar38 != 0);
                }
                if ((piVar13 != piVar21) && (*piVar13 == iVar3)) goto LAB_015ee5a4;
LAB_015ee77c:
                pdVar37 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff);
              }
              pdVar37[1] = -(double)ppppppuVar15;
              *pdVar37 = -(double)ppppppuVar40;
              pdVar37[3] = -(double)ppppppuVar8;
              pdVar37[2] = -(double)pppppuVar7;
              pdVar37[5] = -dVar43;
              pdVar37[4] = -dVar42;
              pdVar37[7] = -dVar45;
              pdVar37[6] = -dVar44;
              pdVar37[9] = -dVar47;
              pdVar37[8] = -dVar46;
              pdVar37[0xb] = -dVar49;
              pdVar37[10] = -dVar48;
              pdVar37[0xd] = -dVar51;
              pdVar37[0xc] = -dVar50;
              pdVar37[0xf] = -dVar53;
              pdVar37[0xe] = -dVar52;
              pdVar37[0x11] = -dVar55;
              pdVar37[0x10] = -dVar54;
              pdVar37[0x13] = -dVar57;
              pdVar37[0x12] = -dVar56;
              pdVar37[0x15] = -dVar59;
              pdVar37[0x14] = -dVar58;
              pdVar37[0x17] = -dVar61;
              pdVar37[0x16] = -dVar60;
              pdVar37[0x19] = -dVar63;
              pdVar37[0x18] = -dVar62;
              pdVar37[0x1b] = -dVar65;
              pdVar37[0x1a] = -dVar64;
              pdVar37[0x1d] = -dVar67;
              pdVar37[0x1c] = -dVar66;
              pdVar37[0x1f] = -dVar69;
              pdVar37[0x1e] = -dVar68;
              pdVar37[0x21] = -dVar71;
              pdVar37[0x20] = -dVar70;
              pdVar37[0x23] = -dVar73;
              pdVar37[0x22] = -dVar72;
              if (bVar12 && bVar10) {
                uVar4 = *(uint *)(*plVar1 + lVar27);
                if (uVar33 != uVar4) {
                  pdVar37 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                  lVar20 = (long)(int)uVar4;
                  dVar43 = pdVar37[1];
                  dVar42 = *pdVar37;
                  dVar45 = pdVar37[3];
                  dVar44 = pdVar37[2];
                  dVar47 = pdVar37[5];
                  dVar46 = pdVar37[4];
                  dVar49 = pdVar37[7];
                  dVar48 = pdVar37[6];
                  dVar51 = pdVar37[9];
                  dVar50 = pdVar37[8];
                  dVar53 = pdVar37[0xb];
                  dVar52 = pdVar37[10];
                  dVar55 = pdVar37[0xd];
                  dVar54 = pdVar37[0xc];
                  dVar57 = pdVar37[0xf];
                  dVar56 = pdVar37[0xe];
                  dVar59 = pdVar37[0x11];
                  dVar58 = pdVar37[0x10];
                  dVar61 = pdVar37[0x13];
                  dVar60 = pdVar37[0x12];
                  dVar63 = pdVar37[0x15];
                  dVar62 = pdVar37[0x14];
                  dVar65 = pdVar37[0x17];
                  dVar64 = pdVar37[0x16];
                  dVar67 = pdVar37[0x19];
                  dVar66 = pdVar37[0x18];
                  dVar69 = pdVar37[0x1b];
                  dVar68 = pdVar37[0x1a];
                  dVar71 = pdVar37[0x1d];
                  dVar70 = pdVar37[0x1c];
                  dVar73 = pdVar37[0x1f];
                  dVar72 = pdVar37[0x1e];
                  dVar75 = pdVar37[0x21];
                  dVar74 = pdVar37[0x20];
                  dVar77 = pdVar37[0x23];
                  dVar76 = pdVar37[0x22];
                  puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar20 * 0x20);
                  lVar23 = **(long **)(param_2 + 0x20) + lVar20 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar22 = puVar16;
                    do {
                      puVar16 = puVar22;
                      if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015eeb98;
                      puVar22 = puVar16 + 4;
                    } while (uVar33 != *puVar16);
LAB_015ee8e8:
                    pdVar37 = *(double **)(puVar16 + 2);
                    if (pdVar37 == (double *)0x0) goto LAB_015eeb98;
                  }
                  else {
                    puVar22 = *(uint **)(lVar23 + 8);
                    lVar23 = (long)puVar22 - (long)puVar16;
                    if (lVar23 != 0) {
                      uVar35 = lVar23 >> 4;
                      puVar19 = puVar16;
                      do {
                        uVar38 = uVar35 >> 1;
                        puVar16 = puVar19 + uVar38 * 4 + 4;
                        uVar35 = uVar35 + ~uVar38;
                        if ((long)uVar33 <= (long)(int)puVar19[uVar38 * 4]) {
                          puVar16 = puVar19;
                          uVar35 = uVar38;
                        }
                        puVar19 = puVar16;
                      } while (uVar35 != 0);
                    }
                    if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015ee8e8;
LAB_015eeb98:
                    pdVar37 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar20,uVar33 & 0xffffffff);
                  }
                  pdVar37[1] = -dVar43;
                  *pdVar37 = -dVar42;
                  pdVar37[3] = -dVar45;
                  pdVar37[2] = -dVar44;
                  pdVar37[5] = -dVar47;
                  pdVar37[4] = -dVar46;
                  pdVar37[7] = -dVar49;
                  pdVar37[6] = -dVar48;
                  pdVar37[9] = -dVar51;
                  pdVar37[8] = -dVar50;
                  pdVar37[0xb] = -dVar53;
                  pdVar37[10] = -dVar52;
                  pdVar37[0xd] = -dVar55;
                  pdVar37[0xc] = -dVar54;
                  pdVar37[0xf] = -dVar57;
                  pdVar37[0xe] = -dVar56;
                  pdVar37[0x11] = -dVar59;
                  pdVar37[0x10] = -dVar58;
                  pdVar37[0x13] = -dVar61;
                  pdVar37[0x12] = -dVar60;
                  pdVar37[0x15] = -dVar63;
                  pdVar37[0x14] = -dVar62;
                  pdVar37[0x17] = -dVar65;
                  pdVar37[0x16] = -dVar64;
                  pdVar37[0x19] = -dVar67;
                  pdVar37[0x18] = -dVar66;
                  pdVar37[0x1b] = -dVar69;
                  pdVar37[0x1a] = -dVar68;
                  pdVar37[0x1d] = -dVar71;
                  pdVar37[0x1c] = -dVar70;
                  pdVar37[0x1f] = -dVar73;
                  pdVar37[0x1e] = -dVar72;
                  pdVar37[0x21] = -dVar75;
                  pdVar37[0x20] = -dVar74;
                  pdVar37[0x23] = -dVar77;
                  pdVar37[0x22] = -dVar76;
                }
              }
              lVar20 = *plVar24;
              lVar23 = *plVar34;
              if ((long)(iVar31 + 1) == *plVar25 - *plVar1 >> 4) {
LAB_015ef250:
                iVar31 = iVar31 + 1;
                break;
              }
              uVar38 = (ulong)iVar39;
              uVar35 = lVar20 - lVar23 >> 4;
              iVar3 = iVar31 + 1;
            }
            else {
              ppppppuVar40 = *(undefined8 *******)(lVar23 + uVar38 * 0x10 + 8);
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
              lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar21 = piVar13;
                do {
                  piVar13 = piVar21;
                  if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015ee91c;
                  piVar21 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_015ee624:
                ppppppuVar15 = *(undefined8 *******)(piVar13 + 2);
                if (ppppppuVar15 == (undefined8 ******)0x0) goto LAB_015ee91c;
              }
              else {
                piVar21 = *(int **)(lVar23 + 8);
                lVar23 = (long)piVar21 - (long)piVar13;
                if (lVar23 != 0) {
                  uVar28 = lVar23 >> 4;
                  piVar18 = piVar13;
                  do {
                    uVar29 = uVar28 >> 1;
                    piVar13 = piVar18 + uVar29 * 4 + 4;
                    uVar28 = uVar28 + ~uVar29;
                    if (iVar3 <= piVar18[uVar29 * 4]) {
                      piVar13 = piVar18;
                      uVar28 = uVar29;
                    }
                    piVar18 = piVar13;
                  } while (uVar28 != 0);
                }
                if ((piVar13 != piVar21) && (*piVar13 == iVar3)) goto LAB_015ee624;
LAB_015ee91c:
                ppppppuVar15 = (undefined8 ******)
                               FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff);
              }
              ppppppuStack_1c8 = &local_90;
              ppppppuStack_1b8 = local_a8;
              *ppppppuVar15 = *ppppppuVar40;
              ppppppuVar15[1] = ppppppuVar40[6];
              ppppppuVar15[2] = ppppppuVar40[0xc];
              local_1d0 = local_70;
              local_1c0 = &ppppuStack_98;
              local_a8[0] = ppppppuVar15;
              local_90 = ppppppuVar40;
              local_70[0] = ppppppuVar15;
              FUN_00708488(&local_1d0);
              if (bVar11 && bVar9) {
                uVar4 = *(uint *)(*plVar34 + lVar20);
                if (uVar33 != uVar4) {
                  lVar26 = (long)(int)uVar4;
                  pdVar37 = *(double **)(*plVar34 + uVar38 * 0x10 + 8);
                  puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar26 * 0x20);
                  lVar23 = **(long **)(param_2 + 0x20) + lVar26 * 0x20;
                  if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                    puVar22 = puVar16;
                    do {
                      puVar16 = puVar22;
                      if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015eeccc;
                      puVar22 = puVar16 + 4;
                    } while (uVar33 != *puVar16);
LAB_015eea08:
                    pdVar17 = *(double **)(puVar16 + 2);
                    if (pdVar17 == (double *)0x0) goto LAB_015eeccc;
                  }
                  else {
                    puVar22 = *(uint **)(lVar23 + 8);
                    lVar23 = (long)puVar22 - (long)puVar16;
                    if (lVar23 != 0) {
                      uVar38 = lVar23 >> 4;
                      puVar19 = puVar16;
                      do {
                        uVar28 = uVar38 >> 1;
                        puVar16 = puVar19 + uVar28 * 4 + 4;
                        uVar38 = uVar38 + ~uVar28;
                        if ((long)uVar33 <= (long)(int)puVar19[uVar28 * 4]) {
                          puVar16 = puVar19;
                          uVar38 = uVar28;
                        }
                        puVar19 = puVar16;
                      } while (uVar38 != 0);
                    }
                    if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015eea08;
LAB_015eeccc:
                    pdVar17 = (double *)
                              FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar26,uVar33 & 0xffffffff);
                  }
                  dVar42 = *pdVar37;
                  pdVar17[1] = pdVar37[1] + pdVar17[1];
                  *pdVar17 = dVar42 + *pdVar17;
                  dVar42 = pdVar37[2];
                  pdVar17[3] = pdVar37[3] + pdVar17[3];
                  pdVar17[2] = dVar42 + pdVar17[2];
                  dVar42 = pdVar37[4];
                  pdVar17[5] = pdVar37[5] + pdVar17[5];
                  pdVar17[4] = dVar42 + pdVar17[4];
                  dVar42 = pdVar37[6];
                  pdVar17[7] = pdVar37[7] + pdVar17[7];
                  pdVar17[6] = dVar42 + pdVar17[6];
                  dVar42 = pdVar37[8];
                  pdVar17[9] = pdVar37[9] + pdVar17[9];
                  pdVar17[8] = dVar42 + pdVar17[8];
                  dVar42 = pdVar37[10];
                  pdVar17[0xb] = pdVar37[0xb] + pdVar17[0xb];
                  pdVar17[10] = dVar42 + pdVar17[10];
                  dVar42 = pdVar37[0xc];
                  pdVar17[0xd] = pdVar37[0xd] + pdVar17[0xd];
                  pdVar17[0xc] = dVar42 + pdVar17[0xc];
                  dVar42 = pdVar37[0xe];
                  pdVar17[0xf] = pdVar37[0xf] + pdVar17[0xf];
                  pdVar17[0xe] = dVar42 + pdVar17[0xe];
                  dVar42 = pdVar37[0x10];
                  pdVar17[0x11] = pdVar37[0x11] + pdVar17[0x11];
                  pdVar17[0x10] = dVar42 + pdVar17[0x10];
                  dVar42 = pdVar37[0x12];
                  pdVar17[0x13] = pdVar37[0x13] + pdVar17[0x13];
                  pdVar17[0x12] = dVar42 + pdVar17[0x12];
                  dVar42 = pdVar37[0x14];
                  pdVar17[0x15] = pdVar37[0x15] + pdVar17[0x15];
                  pdVar17[0x14] = dVar42 + pdVar17[0x14];
                  dVar42 = pdVar37[0x16];
                  pdVar17[0x17] = pdVar37[0x17] + pdVar17[0x17];
                  pdVar17[0x16] = dVar42 + pdVar17[0x16];
                  dVar42 = pdVar37[0x18];
                  pdVar17[0x19] = pdVar37[0x19] + pdVar17[0x19];
                  pdVar17[0x18] = dVar42 + pdVar17[0x18];
                  dVar42 = pdVar37[0x1a];
                  pdVar17[0x1b] = pdVar37[0x1b] + pdVar17[0x1b];
                  pdVar17[0x1a] = dVar42 + pdVar17[0x1a];
                  dVar42 = pdVar37[0x1c];
                  pdVar17[0x1d] = pdVar37[0x1d] + pdVar17[0x1d];
                  pdVar17[0x1c] = dVar42 + pdVar17[0x1c];
                  dVar42 = pdVar37[0x1e];
                  pdVar17[0x1f] = pdVar37[0x1f] + pdVar17[0x1f];
                  pdVar17[0x1e] = dVar42 + pdVar17[0x1e];
                  dVar42 = pdVar37[0x20];
                  pdVar17[0x21] = pdVar37[0x21] + pdVar17[0x21];
                  pdVar17[0x20] = dVar42 + pdVar17[0x20];
                  dVar42 = pdVar37[0x22];
                  pdVar17[0x23] = pdVar37[0x23] + pdVar17[0x23];
                  pdVar17[0x22] = dVar42 + pdVar17[0x22];
                }
              }
              local_90 = local_a8;
              local_a8[0] = &local_1d0;
              local_70[0] = *(undefined8 *******)(*plVar1 + uVar35 * 0x10 + 8);
              local_88 = local_70;
              local_80 = &ppppuStack_98;
              local_1d0 = (undefined8 ******)*local_70[0];
              ppppppuStack_1c8 = ((undefined8 *******)local_70[0])[6];
              local_1c0 = ((undefined8 *******)local_70[0])[0xc];
              local_78 = local_a8[0];
              FUN_00708488(&local_90);
              dVar73 = dStack_b8;
              dVar72 = dStack_c0;
              dVar71 = dStack_c8;
              dVar70 = local_d0;
              dVar69 = dStack_d8;
              dVar68 = dStack_e0;
              dVar67 = dStack_e8;
              dVar66 = local_f0;
              dVar65 = dStack_f8;
              dVar64 = dStack_100;
              dVar63 = dStack_108;
              dVar62 = local_110;
              dVar61 = dStack_118;
              dVar60 = dStack_120;
              dVar59 = dStack_128;
              dVar58 = local_130;
              dVar57 = dStack_138;
              dVar56 = dStack_140;
              dVar55 = dStack_148;
              dVar54 = local_150;
              dVar53 = dStack_158;
              dVar52 = dStack_160;
              dVar51 = dStack_168;
              dVar50 = local_170;
              dVar49 = dStack_178;
              dVar48 = dStack_180;
              dVar47 = dStack_188;
              dVar46 = local_190;
              dVar45 = dStack_198;
              dVar44 = dStack_1a0;
              dVar43 = dStack_1a8;
              dVar42 = local_1b0;
              ppppppuVar8 = ppppppuStack_1b8;
              pppppuVar7 = local_1c0;
              ppppppuVar15 = ppppppuStack_1c8;
              ppppppuVar40 = local_1d0;
              iVar3 = *(int *)(*plVar34 + lVar20);
              piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
              lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                piVar21 = piVar13;
                do {
                  piVar13 = piVar21;
                  if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015eeee8;
                  piVar21 = piVar13 + 4;
                } while (*piVar13 != iVar3);
LAB_015eeeb4:
                pdVar37 = *(double **)(piVar13 + 2);
                if (pdVar37 == (double *)0x0) goto LAB_015eeee8;
              }
              else {
                piVar21 = *(int **)(lVar23 + 8);
                lVar23 = (long)piVar21 - (long)piVar13;
                if (lVar23 != 0) {
                  uVar38 = lVar23 >> 4;
                  piVar18 = piVar13;
                  do {
                    uVar28 = uVar38 >> 1;
                    piVar13 = piVar18 + uVar28 * 4 + 4;
                    uVar38 = uVar38 + ~uVar28;
                    if (iVar3 <= piVar18[uVar28 * 4]) {
                      piVar13 = piVar18;
                      uVar38 = uVar28;
                    }
                    piVar18 = piVar13;
                  } while (uVar38 != 0);
                }
                if ((piVar13 != piVar21) && (*piVar13 == iVar3)) goto LAB_015eeeb4;
LAB_015eeee8:
                pdVar37 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff);
              }
              pdVar37[1] = pdVar37[1] - (double)ppppppuVar15;
              *pdVar37 = *pdVar37 - (double)ppppppuVar40;
              pdVar37[3] = pdVar37[3] - (double)ppppppuVar8;
              pdVar37[2] = pdVar37[2] - (double)pppppuVar7;
              pdVar37[5] = pdVar37[5] - dVar43;
              pdVar37[4] = pdVar37[4] - dVar42;
              pdVar37[7] = pdVar37[7] - dVar45;
              pdVar37[6] = pdVar37[6] - dVar44;
              pdVar37[9] = pdVar37[9] - dVar47;
              pdVar37[8] = pdVar37[8] - dVar46;
              pdVar37[0xb] = pdVar37[0xb] - dVar49;
              pdVar37[10] = pdVar37[10] - dVar48;
              pdVar37[0xd] = pdVar37[0xd] - dVar51;
              pdVar37[0xc] = pdVar37[0xc] - dVar50;
              pdVar37[0xf] = pdVar37[0xf] - dVar53;
              pdVar37[0xe] = pdVar37[0xe] - dVar52;
              pdVar37[0x11] = pdVar37[0x11] - dVar55;
              pdVar37[0x10] = pdVar37[0x10] - dVar54;
              pdVar37[0x13] = pdVar37[0x13] - dVar57;
              pdVar37[0x12] = pdVar37[0x12] - dVar56;
              pdVar37[0x15] = pdVar37[0x15] - dVar59;
              pdVar37[0x14] = pdVar37[0x14] - dVar58;
              pdVar37[0x17] = pdVar37[0x17] - dVar61;
              pdVar37[0x16] = pdVar37[0x16] - dVar60;
              pdVar37[0x19] = pdVar37[0x19] - dVar63;
              pdVar37[0x18] = pdVar37[0x18] - dVar62;
              pdVar37[0x1b] = pdVar37[0x1b] - dVar65;
              pdVar37[0x1a] = pdVar37[0x1a] - dVar64;
              pdVar37[0x1d] = pdVar37[0x1d] - dVar67;
              pdVar37[0x1c] = pdVar37[0x1c] - dVar66;
              pdVar37[0x1f] = pdVar37[0x1f] - dVar69;
              pdVar37[0x1e] = pdVar37[0x1e] - dVar68;
              pdVar37[0x21] = pdVar37[0x21] - dVar71;
              pdVar37[0x20] = pdVar37[0x20] - dVar70;
              pdVar37[0x23] = pdVar37[0x23] - dVar73;
              pdVar37[0x22] = pdVar37[0x22] - dVar72;
              if ((bVar12 && bVar10) && (uVar33 != *(uint *)(*plVar1 + lVar27))) {
                pdVar37 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
                lVar20 = (long)*(int *)(*plVar34 + lVar20);
                dVar43 = pdVar37[1];
                dVar42 = *pdVar37;
                dVar45 = pdVar37[3];
                dVar44 = pdVar37[2];
                dVar47 = pdVar37[5];
                dVar46 = pdVar37[4];
                dVar49 = pdVar37[7];
                dVar48 = pdVar37[6];
                dVar51 = pdVar37[9];
                dVar50 = pdVar37[8];
                dVar53 = pdVar37[0xb];
                dVar52 = pdVar37[10];
                dVar55 = pdVar37[0xd];
                dVar54 = pdVar37[0xc];
                dVar57 = pdVar37[0xf];
                dVar56 = pdVar37[0xe];
                dVar59 = pdVar37[0x11];
                dVar58 = pdVar37[0x10];
                dVar61 = pdVar37[0x13];
                dVar60 = pdVar37[0x12];
                dVar63 = pdVar37[0x15];
                dVar62 = pdVar37[0x14];
                dVar65 = pdVar37[0x17];
                dVar64 = pdVar37[0x16];
                dVar67 = pdVar37[0x19];
                dVar66 = pdVar37[0x18];
                dVar69 = pdVar37[0x1b];
                dVar68 = pdVar37[0x1a];
                dVar71 = pdVar37[0x1d];
                dVar70 = pdVar37[0x1c];
                dVar73 = pdVar37[0x1f];
                dVar72 = pdVar37[0x1e];
                dVar75 = pdVar37[0x21];
                dVar74 = pdVar37[0x20];
                dVar77 = pdVar37[0x23];
                dVar76 = pdVar37[0x22];
                puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar20 * 0x20);
                lVar23 = **(long **)(param_2 + 0x20) + lVar20 * 0x20;
                if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                  puVar22 = puVar16;
                  do {
                    puVar16 = puVar22;
                    if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015ef0bc;
                    puVar22 = puVar16 + 4;
                  } while (uVar33 != *puVar16);
LAB_015ef088:
                  pdVar37 = *(double **)(puVar16 + 2);
                  if (pdVar37 == (double *)0x0) goto LAB_015ef0bc;
                }
                else {
                  puVar22 = *(uint **)(lVar23 + 8);
                  lVar23 = (long)puVar22 - (long)puVar16;
                  if (lVar23 != 0) {
                    uVar35 = lVar23 >> 4;
                    puVar19 = puVar16;
                    do {
                      uVar38 = uVar35 >> 1;
                      puVar16 = puVar19 + uVar38 * 4 + 4;
                      uVar35 = uVar35 + ~uVar38;
                      if ((long)uVar33 <= (long)(int)puVar19[uVar38 * 4]) {
                        puVar16 = puVar19;
                        uVar35 = uVar38;
                      }
                      puVar19 = puVar16;
                    } while (uVar35 != 0);
                  }
                  if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015ef088;
LAB_015ef0bc:
                  pdVar37 = (double *)
                            FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar20,uVar33 & 0xffffffff);
                }
                pdVar37[1] = pdVar37[1] - dVar43;
                *pdVar37 = *pdVar37 - dVar42;
                pdVar37[3] = pdVar37[3] - dVar45;
                pdVar37[2] = pdVar37[2] - dVar44;
                pdVar37[5] = pdVar37[5] - dVar47;
                pdVar37[4] = pdVar37[4] - dVar46;
                pdVar37[7] = pdVar37[7] - dVar49;
                pdVar37[6] = pdVar37[6] - dVar48;
                pdVar37[9] = pdVar37[9] - dVar51;
                pdVar37[8] = pdVar37[8] - dVar50;
                pdVar37[0xb] = pdVar37[0xb] - dVar53;
                pdVar37[10] = pdVar37[10] - dVar52;
                pdVar37[0xd] = pdVar37[0xd] - dVar55;
                pdVar37[0xc] = pdVar37[0xc] - dVar54;
                pdVar37[0xf] = pdVar37[0xf] - dVar57;
                pdVar37[0xe] = pdVar37[0xe] - dVar56;
                pdVar37[0x11] = pdVar37[0x11] - dVar59;
                pdVar37[0x10] = pdVar37[0x10] - dVar58;
                pdVar37[0x13] = pdVar37[0x13] - dVar61;
                pdVar37[0x12] = pdVar37[0x12] - dVar60;
                pdVar37[0x15] = pdVar37[0x15] - dVar63;
                pdVar37[0x14] = pdVar37[0x14] - dVar62;
                pdVar37[0x17] = pdVar37[0x17] - dVar65;
                pdVar37[0x16] = pdVar37[0x16] - dVar64;
                pdVar37[0x19] = pdVar37[0x19] - dVar67;
                pdVar37[0x18] = pdVar37[0x18] - dVar66;
                pdVar37[0x1b] = pdVar37[0x1b] - dVar69;
                pdVar37[0x1a] = pdVar37[0x1a] - dVar68;
                pdVar37[0x1d] = pdVar37[0x1d] - dVar71;
                pdVar37[0x1c] = pdVar37[0x1c] - dVar70;
                pdVar37[0x1f] = pdVar37[0x1f] - dVar73;
                pdVar37[0x1e] = pdVar37[0x1e] - dVar72;
                pdVar37[0x21] = pdVar37[0x21] - dVar75;
                pdVar37[0x20] = pdVar37[0x20] - dVar74;
                pdVar37[0x23] = pdVar37[0x23] - dVar77;
                pdVar37[0x22] = pdVar37[0x22] - dVar76;
              }
              lVar20 = *plVar24;
              lVar23 = *plVar34;
              iVar39 = iVar39 + 1;
              uVar38 = (ulong)iVar39;
              uVar35 = lVar20 - lVar23 >> 4;
              if ((uVar35 == uVar38) ||
                 (iVar3 = iVar31 + 1, (long)(iVar31 + 1) == *plVar25 - *plVar1 >> 4))
              goto LAB_015ef250;
            }
            iVar31 = iVar3;
            if (uVar35 <= uVar38) break;
            uVar35 = (ulong)iVar31;
            lVar26 = *plVar1;
          } while (uVar35 < (ulong)(*plVar25 - lVar26 >> 4));
        }
      }
      uVar35 = (ulong)iVar39;
      if (uVar35 < (ulong)(lVar20 - lVar23 >> 4)) {
        do {
          piVar13 = (int *)(lVar23 + uVar35 * 0x10);
          pppppppuVar36 = *(undefined8 ********)(piVar13 + 2);
          iVar39 = *piVar13;
          piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
          lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar21 = piVar13;
            do {
              piVar13 = piVar21;
              if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015ef468;
              piVar21 = piVar13 + 4;
            } while (*piVar13 != iVar39);
LAB_015ef434:
            pppppppuVar14 = *(undefined8 ********)(piVar13 + 2);
            if (pppppppuVar14 == (undefined8 *******)0x0) goto LAB_015ef468;
          }
          else {
            piVar21 = *(int **)(lVar23 + 8);
            lVar23 = (long)piVar21 - (long)piVar13;
            if (lVar23 != 0) {
              uVar38 = lVar23 >> 4;
              piVar18 = piVar13;
              do {
                uVar28 = uVar38 >> 1;
                piVar13 = piVar18 + uVar28 * 4 + 4;
                uVar38 = uVar38 + ~uVar28;
                if (iVar39 <= piVar18[uVar28 * 4]) {
                  piVar13 = piVar18;
                  uVar38 = uVar28;
                }
                piVar18 = piVar13;
              } while (uVar38 != 0);
            }
            if ((piVar13 != piVar21) && (*piVar13 == iVar39)) goto LAB_015ef434;
LAB_015ef468:
            pppppppuVar14 =
                 (undefined8 *******)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff);
          }
          ppppppuStack_1b8 = local_a8;
          *pppppppuVar14 = *pppppppuVar36;
          pppppppuVar14[1] = pppppppuVar36[6];
          pppppppuVar14[2] = pppppppuVar36[0xc];
          local_1d0 = local_70;
          ppppppuStack_1c8 = &local_90;
          local_1c0 = &ppppuStack_98;
          local_a8[0] = pppppppuVar14;
          local_90 = pppppppuVar36;
          local_70[0] = pppppppuVar14;
          FUN_00708488(&local_1d0);
          if (bVar11 && bVar9) {
            uVar4 = *(uint *)(*plVar34 + uVar35 * 0x10);
            if (uVar33 != uVar4) {
              lVar20 = (long)(int)uVar4;
              pdVar37 = *(double **)(*plVar34 + uVar35 * 0x10 + 8);
              puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar20 * 0x20);
              lVar23 = **(long **)(param_2 + 0x20) + lVar20 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar22 = puVar16;
                do {
                  puVar16 = puVar22;
                  if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015ef2a0;
                  puVar22 = puVar16 + 4;
                } while (uVar33 != *puVar16);
LAB_015ef554:
                pdVar17 = *(double **)(puVar16 + 2);
                if (pdVar17 == (double *)0x0) goto LAB_015ef2a0;
              }
              else {
                puVar22 = *(uint **)(lVar23 + 8);
                lVar23 = (long)puVar22 - (long)puVar16;
                if (lVar23 != 0) {
                  uVar38 = lVar23 >> 4;
                  puVar19 = puVar16;
                  do {
                    uVar28 = uVar38 >> 1;
                    puVar16 = puVar19 + uVar28 * 4 + 4;
                    uVar38 = uVar38 + ~uVar28;
                    if ((long)uVar33 <= (long)(int)puVar19[uVar28 * 4]) {
                      puVar16 = puVar19;
                      uVar38 = uVar28;
                    }
                    puVar19 = puVar16;
                  } while (uVar38 != 0);
                }
                if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015ef554;
LAB_015ef2a0:
                pdVar17 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar20,uVar33 & 0xffffffff);
              }
              dVar42 = *pdVar37;
              pdVar17[1] = pdVar37[1] + pdVar17[1];
              *pdVar17 = dVar42 + *pdVar17;
              dVar42 = pdVar37[2];
              pdVar17[3] = pdVar37[3] + pdVar17[3];
              pdVar17[2] = dVar42 + pdVar17[2];
              dVar42 = pdVar37[4];
              pdVar17[5] = pdVar37[5] + pdVar17[5];
              pdVar17[4] = dVar42 + pdVar17[4];
              dVar42 = pdVar37[6];
              pdVar17[7] = pdVar37[7] + pdVar17[7];
              pdVar17[6] = dVar42 + pdVar17[6];
              dVar42 = pdVar37[8];
              pdVar17[9] = pdVar37[9] + pdVar17[9];
              pdVar17[8] = dVar42 + pdVar17[8];
              dVar42 = pdVar37[10];
              pdVar17[0xb] = pdVar37[0xb] + pdVar17[0xb];
              pdVar17[10] = dVar42 + pdVar17[10];
              dVar42 = pdVar37[0xc];
              pdVar17[0xd] = pdVar37[0xd] + pdVar17[0xd];
              pdVar17[0xc] = dVar42 + pdVar17[0xc];
              dVar42 = pdVar37[0xe];
              pdVar17[0xf] = pdVar37[0xf] + pdVar17[0xf];
              pdVar17[0xe] = dVar42 + pdVar17[0xe];
              dVar42 = pdVar37[0x10];
              pdVar17[0x11] = pdVar37[0x11] + pdVar17[0x11];
              pdVar17[0x10] = dVar42 + pdVar17[0x10];
              dVar42 = pdVar37[0x12];
              pdVar17[0x13] = pdVar37[0x13] + pdVar17[0x13];
              pdVar17[0x12] = dVar42 + pdVar17[0x12];
              dVar42 = pdVar37[0x14];
              pdVar17[0x15] = pdVar37[0x15] + pdVar17[0x15];
              pdVar17[0x14] = dVar42 + pdVar17[0x14];
              dVar42 = pdVar37[0x16];
              pdVar17[0x17] = pdVar37[0x17] + pdVar17[0x17];
              pdVar17[0x16] = dVar42 + pdVar17[0x16];
              dVar42 = pdVar37[0x18];
              pdVar17[0x19] = pdVar37[0x19] + pdVar17[0x19];
              pdVar17[0x18] = dVar42 + pdVar17[0x18];
              dVar42 = pdVar37[0x1a];
              pdVar17[0x1b] = pdVar37[0x1b] + pdVar17[0x1b];
              pdVar17[0x1a] = dVar42 + pdVar17[0x1a];
              dVar42 = pdVar37[0x1c];
              pdVar17[0x1d] = pdVar37[0x1d] + pdVar17[0x1d];
              pdVar17[0x1c] = dVar42 + pdVar17[0x1c];
              dVar42 = pdVar37[0x1e];
              pdVar17[0x1f] = pdVar37[0x1f] + pdVar17[0x1f];
              pdVar17[0x1e] = dVar42 + pdVar17[0x1e];
              dVar42 = pdVar37[0x20];
              pdVar17[0x21] = pdVar37[0x21] + pdVar17[0x21];
              pdVar17[0x20] = dVar42 + pdVar17[0x20];
              dVar42 = pdVar37[0x22];
              pdVar17[0x23] = pdVar37[0x23] + pdVar17[0x23];
              pdVar17[0x22] = dVar42 + pdVar17[0x22];
            }
          }
          uVar35 = uVar35 + 1;
          lVar23 = *plVar34;
        } while (uVar35 < (ulong)(*plVar24 - lVar23 >> 4));
      }
      plVar34 = (long *)(lVar30 + uVar33 * 0x20 + 8);
      lVar23 = *plVar1;
      uVar35 = (ulong)iVar31;
      if (uVar35 < (ulong)(*plVar34 - lVar23 >> 4)) {
        do {
          lVar20 = uVar35 * 0x10;
          local_70[0] = *(undefined8 *******)(lVar23 + lVar20 + 8);
          local_a8[0] = &local_1d0;
          local_90 = local_a8;
          local_1d0 = (undefined8 ******)*local_70[0];
          ppppppuStack_1c8 = ((undefined8 *******)local_70[0])[6];
          local_1c0 = ((undefined8 *******)local_70[0])[0xc];
          local_88 = local_70;
          local_80 = &ppppuStack_98;
          local_78 = local_a8[0];
          FUN_00708488(&local_90);
          dVar73 = dStack_b8;
          dVar72 = dStack_c0;
          dVar71 = dStack_c8;
          dVar70 = local_d0;
          dVar69 = dStack_d8;
          dVar68 = dStack_e0;
          dVar67 = dStack_e8;
          dVar66 = local_f0;
          dVar65 = dStack_f8;
          dVar64 = dStack_100;
          dVar63 = dStack_108;
          dVar62 = local_110;
          dVar61 = dStack_118;
          dVar60 = dStack_120;
          dVar59 = dStack_128;
          dVar58 = local_130;
          dVar57 = dStack_138;
          dVar56 = dStack_140;
          dVar55 = dStack_148;
          dVar54 = local_150;
          dVar53 = dStack_158;
          dVar52 = dStack_160;
          dVar51 = dStack_168;
          dVar50 = local_170;
          dVar49 = dStack_178;
          dVar48 = dStack_180;
          dVar47 = dStack_188;
          dVar46 = local_190;
          dVar45 = dStack_198;
          dVar44 = dStack_1a0;
          dVar43 = dStack_1a8;
          dVar42 = local_1b0;
          ppppppuVar8 = ppppppuStack_1b8;
          pppppuVar7 = local_1c0;
          ppppppuVar15 = ppppppuStack_1c8;
          ppppppuVar40 = local_1d0;
          iVar39 = *(int *)(*plVar1 + lVar20);
          piVar13 = *(int **)(**(long **)(param_2 + 0x20) + lVar41);
          lVar23 = **(long **)(param_2 + 0x20) + uVar33 * 0x20;
          if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
            piVar21 = piVar13;
            do {
              piVar13 = piVar21;
              if (piVar13 == *(int **)(lVar23 + 8)) goto LAB_015ef770;
              piVar21 = piVar13 + 4;
            } while (*piVar13 != iVar39);
LAB_015ef73c:
            pdVar37 = *(double **)(piVar13 + 2);
            if (pdVar37 == (double *)0x0) goto LAB_015ef770;
          }
          else {
            piVar21 = *(int **)(lVar23 + 8);
            lVar23 = (long)piVar21 - (long)piVar13;
            if (lVar23 != 0) {
              uVar38 = lVar23 >> 4;
              piVar18 = piVar13;
              do {
                uVar28 = uVar38 >> 1;
                piVar13 = piVar18 + uVar28 * 4 + 4;
                uVar38 = uVar38 + ~uVar28;
                if (iVar39 <= piVar18[uVar28 * 4]) {
                  piVar13 = piVar18;
                  uVar38 = uVar28;
                }
                piVar18 = piVar13;
              } while (uVar38 != 0);
            }
            if ((piVar13 != piVar21) && (*piVar13 == iVar39)) goto LAB_015ef73c;
LAB_015ef770:
            pdVar37 = (double *)FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar33 & 0xffffffff);
          }
          pdVar37[1] = -(double)ppppppuVar15;
          *pdVar37 = -(double)ppppppuVar40;
          pdVar37[3] = -(double)ppppppuVar8;
          pdVar37[2] = -(double)pppppuVar7;
          pdVar37[5] = -dVar43;
          pdVar37[4] = -dVar42;
          pdVar37[7] = -dVar45;
          pdVar37[6] = -dVar44;
          pdVar37[9] = -dVar47;
          pdVar37[8] = -dVar46;
          pdVar37[0xb] = -dVar49;
          pdVar37[10] = -dVar48;
          pdVar37[0xd] = -dVar51;
          pdVar37[0xc] = -dVar50;
          pdVar37[0xf] = -dVar53;
          pdVar37[0xe] = -dVar52;
          pdVar37[0x11] = -dVar55;
          pdVar37[0x10] = -dVar54;
          pdVar37[0x13] = -dVar57;
          pdVar37[0x12] = -dVar56;
          pdVar37[0x15] = -dVar59;
          pdVar37[0x14] = -dVar58;
          pdVar37[0x17] = -dVar61;
          pdVar37[0x16] = -dVar60;
          pdVar37[0x19] = -dVar63;
          pdVar37[0x18] = -dVar62;
          pdVar37[0x1b] = -dVar65;
          pdVar37[0x1a] = -dVar64;
          pdVar37[0x1d] = -dVar67;
          pdVar37[0x1c] = -dVar66;
          pdVar37[0x1f] = -dVar69;
          pdVar37[0x1e] = -dVar68;
          pdVar37[0x21] = -dVar71;
          pdVar37[0x20] = -dVar70;
          pdVar37[0x23] = -dVar73;
          pdVar37[0x22] = -dVar72;
          if (bVar12 && bVar10) {
            uVar4 = *(uint *)(*plVar1 + lVar20);
            if (uVar33 != uVar4) {
              pdVar37 = *(double **)(*plVar1 + uVar35 * 0x10 + 8);
              lVar20 = (long)(int)uVar4;
              dVar43 = pdVar37[1];
              dVar42 = *pdVar37;
              dVar45 = pdVar37[3];
              dVar44 = pdVar37[2];
              dVar47 = pdVar37[5];
              dVar46 = pdVar37[4];
              dVar49 = pdVar37[7];
              dVar48 = pdVar37[6];
              dVar51 = pdVar37[9];
              dVar50 = pdVar37[8];
              dVar53 = pdVar37[0xb];
              dVar52 = pdVar37[10];
              dVar55 = pdVar37[0xd];
              dVar54 = pdVar37[0xc];
              dVar57 = pdVar37[0xf];
              dVar56 = pdVar37[0xe];
              dVar59 = pdVar37[0x11];
              dVar58 = pdVar37[0x10];
              dVar61 = pdVar37[0x13];
              dVar60 = pdVar37[0x12];
              dVar63 = pdVar37[0x15];
              dVar62 = pdVar37[0x14];
              dVar65 = pdVar37[0x17];
              dVar64 = pdVar37[0x16];
              dVar67 = pdVar37[0x19];
              dVar66 = pdVar37[0x18];
              dVar69 = pdVar37[0x1b];
              dVar68 = pdVar37[0x1a];
              dVar71 = pdVar37[0x1d];
              dVar70 = pdVar37[0x1c];
              dVar73 = pdVar37[0x1f];
              dVar72 = pdVar37[0x1e];
              dVar75 = pdVar37[0x21];
              dVar74 = pdVar37[0x20];
              dVar77 = pdVar37[0x23];
              dVar76 = pdVar37[0x22];
              puVar16 = *(uint **)(**(long **)(param_2 + 0x20) + lVar20 * 0x20);
              lVar23 = **(long **)(param_2 + 0x20) + lVar20 * 0x20;
              if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                puVar22 = puVar16;
                do {
                  puVar16 = puVar22;
                  if (puVar16 == *(uint **)(lVar23 + 8)) goto LAB_015ef58c;
                  puVar22 = puVar16 + 4;
                } while (uVar33 != *puVar16);
LAB_015ef8dc:
                pdVar37 = *(double **)(puVar16 + 2);
                if (pdVar37 == (double *)0x0) goto LAB_015ef58c;
              }
              else {
                puVar22 = *(uint **)(lVar23 + 8);
                lVar23 = (long)puVar22 - (long)puVar16;
                if (lVar23 != 0) {
                  uVar38 = lVar23 >> 4;
                  puVar19 = puVar16;
                  do {
                    uVar28 = uVar38 >> 1;
                    puVar16 = puVar19 + uVar28 * 4 + 4;
                    uVar38 = uVar38 + ~uVar28;
                    if ((long)uVar33 <= (long)(int)puVar19[uVar28 * 4]) {
                      puVar16 = puVar19;
                      uVar38 = uVar28;
                    }
                    puVar19 = puVar16;
                  } while (uVar38 != 0);
                }
                if ((puVar16 != puVar22) && (uVar33 == *puVar16)) goto LAB_015ef8dc;
LAB_015ef58c:
                pdVar37 = (double *)
                          FUN_009b9c7c(*(long *)(param_2 + 0x10),lVar20,uVar33 & 0xffffffff);
              }
              pdVar37[1] = -dVar43;
              *pdVar37 = -dVar42;
              pdVar37[3] = -dVar45;
              pdVar37[2] = -dVar44;
              pdVar37[5] = -dVar47;
              pdVar37[4] = -dVar46;
              pdVar37[7] = -dVar49;
              pdVar37[6] = -dVar48;
              pdVar37[9] = -dVar51;
              pdVar37[8] = -dVar50;
              pdVar37[0xb] = -dVar53;
              pdVar37[10] = -dVar52;
              pdVar37[0xd] = -dVar55;
              pdVar37[0xc] = -dVar54;
              pdVar37[0xf] = -dVar57;
              pdVar37[0xe] = -dVar56;
              pdVar37[0x11] = -dVar59;
              pdVar37[0x10] = -dVar58;
              pdVar37[0x13] = -dVar61;
              pdVar37[0x12] = -dVar60;
              pdVar37[0x15] = -dVar63;
              pdVar37[0x14] = -dVar62;
              pdVar37[0x17] = -dVar65;
              pdVar37[0x16] = -dVar64;
              pdVar37[0x19] = -dVar67;
              pdVar37[0x18] = -dVar66;
              pdVar37[0x1b] = -dVar69;
              pdVar37[0x1a] = -dVar68;
              pdVar37[0x1d] = -dVar71;
              pdVar37[0x1c] = -dVar70;
              pdVar37[0x1f] = -dVar73;
              pdVar37[0x1e] = -dVar72;
              pdVar37[0x21] = -dVar75;
              pdVar37[0x20] = -dVar74;
              pdVar37[0x23] = -dVar77;
              pdVar37[0x22] = -dVar76;
            }
          }
          lVar23 = *plVar1;
          uVar35 = uVar35 + 1;
        } while (uVar35 < (ulong)(*plVar34 - lVar23 >> 4));
      }
      uVar33 = uVar33 + 1;
      lVar20 = **(long **)(*param_1 + 0x20);
    } while ((long)uVar33 < (long)(int)((ulong)((*(long **)(*param_1 + 0x20))[1] - lVar20) >> 5));
  }
  lVar23 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar23 + 2) == '\0') {
    puVar2 = *(undefined8 **)(lVar23 + 0x20);
    for (puVar32 = *(undefined8 **)(lVar23 + 0x18); puVar32 != puVar2; puVar32 = puVar32 + 4) {
      FUN_009b3d50(*puVar32,puVar32[1],&local_1d0);
    }
    puVar2 = *(undefined8 **)(lVar23 + 0x40);
    for (puVar32 = *(undefined8 **)(lVar23 + 0x38); puVar32 != puVar2; puVar32 = puVar32 + 4) {
      FUN_009b3d50(*puVar32,puVar32[1],&local_1d0);
    }
  }
  *(undefined1 *)(lVar23 + 2) = 1;
  return;
}


// ==== 015ef98c  FUN_015ef98c  size=516

void FUN_015ef98c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  
  pdVar1 = (double *)*param_2;
  pdVar2 = (double *)*param_1;
  *pdVar2 = *pdVar1 + *pdVar2;
  pdVar2[1] = pdVar1[6] + pdVar2[1];
  pdVar2[2] = pdVar1[0xc] + pdVar2[2];
  pdVar2[3] = pdVar1[0x12] + pdVar2[3];
  pdVar2[4] = pdVar1[0x18] + pdVar2[4];
  pdVar2[5] = pdVar1[0x1e] + pdVar2[5];
  pdVar2[6] = pdVar1[1] + pdVar2[6];
  pdVar2[7] = pdVar1[7] + pdVar2[7];
  pdVar2[8] = pdVar1[0xd] + pdVar2[8];
  pdVar2[9] = pdVar1[0x13] + pdVar2[9];
  pdVar2[10] = pdVar1[0x19] + pdVar2[10];
  pdVar2[0xb] = pdVar1[0x1f] + pdVar2[0xb];
  pdVar2[0xc] = pdVar1[2] + pdVar2[0xc];
  pdVar2[0xd] = pdVar1[8] + pdVar2[0xd];
  pdVar2[0xe] = pdVar1[0xe] + pdVar2[0xe];
  pdVar2[0xf] = pdVar1[0x14] + pdVar2[0xf];
  pdVar2[0x10] = pdVar1[0x1a] + pdVar2[0x10];
  pdVar2[0x11] = pdVar1[0x20] + pdVar2[0x11];
  pdVar2[0x12] = pdVar1[3] + pdVar2[0x12];
  pdVar2[0x13] = pdVar1[9] + pdVar2[0x13];
  pdVar2[0x14] = pdVar1[0xf] + pdVar2[0x14];
  pdVar2[0x15] = pdVar1[0x15] + pdVar2[0x15];
  pdVar2[0x16] = pdVar1[0x1b] + pdVar2[0x16];
  pdVar2[0x17] = pdVar1[0x21] + pdVar2[0x17];
  pdVar2[0x18] = pdVar1[4] + pdVar2[0x18];
  pdVar2[0x19] = pdVar1[10] + pdVar2[0x19];
  pdVar2[0x1a] = pdVar1[0x10] + pdVar2[0x1a];
  pdVar2[0x1b] = pdVar1[0x16] + pdVar2[0x1b];
  pdVar2[0x1c] = pdVar1[0x1c] + pdVar2[0x1c];
  pdVar2[0x1d] = pdVar1[0x22] + pdVar2[0x1d];
  pdVar2[0x1e] = pdVar1[5] + pdVar2[0x1e];
  pdVar2[0x1f] = pdVar1[0xb] + pdVar2[0x1f];
  pdVar2[0x20] = pdVar1[0x11] + pdVar2[0x20];
  pdVar2[0x21] = pdVar1[0x17] + pdVar2[0x21];
  pdVar2[0x22] = pdVar1[0x1d] + pdVar2[0x22];
  pdVar2[0x23] = pdVar1[0x23] + pdVar2[0x23];
  return;
}


// ==== 015efb90  FUN_015efb90  size=672

void FUN_015efb90(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0 [4];
  undefined **local_90;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar5 = (int *)**(undefined8 **)(param_1 + 8);
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_1;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  if (piVar5 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      FUN_00ca4d5c(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_015efe2c;
    }
    else {
      FUN_00ca4978(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_015efe2c:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar5) {
        lVar7 = 0;
        plVar6 = (long *)(piVar5 + 0x10);
        puVar8 = (undefined8 *)((ulong)local_b0 | 8);
        puVar1 = PTR_DAT_019a6628 + 0x10;
        do {
          puVar8[2] = local_b8;
          puVar8[1] = uStack_c0;
          *puVar8 = local_c8;
          plVar3 = (long *)plVar6[4];
          plVar6[4] = 0;
          local_b0[0] = puVar1;
          local_90 = local_b0;
          if (plVar6 == plVar3) {
            pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_015efd74:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_015efd74;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 015efdac to 015efdb3 has its CatchHandler @ 015efe30 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_015efd1c:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_015efd1c;
          }
          lVar7 = lVar7 + 1;
          plVar6 = plVar6 + 6;
        } while (lVar7 < *piVar5);
      }
    }
    else if (0 < *piVar5) {
      lVar7 = 0;
      plVar6 = (long *)(piVar5 + 0x10);
      puVar8 = (undefined8 *)((ulong)local_80 | 8);
      puVar1 = PTR_DAT_019a6620 + 0x10;
      do {
        puVar8[2] = local_d0;
        puVar8[1] = uStack_d8;
        *puVar8 = local_e0;
        plVar3 = (long *)plVar6[4];
        plVar6[4] = 0;
        local_80[0] = puVar1;
        local_60 = local_80;
        if (plVar6 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_015efc60:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_015efc60;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 015efc98 to 015efc9f has its CatchHandler @ 015efe34 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_015efc08:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_015efc08;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_015efe2c;
  }
  return;
}


// ==== 015efe38  FUN_015efe38  size=56

void FUN_015efe38(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6620 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015efe70  FUN_015efe70  size=36

void FUN_015efe70(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6620 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015efe94  FUN_015efe94  size=72

long FUN_015efe94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6630) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6630),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015efedc  FUN_015efedc  size=12

undefined * FUN_015efedc(void)

{
  return PTR_PTR_019a6638;
}


// ==== 015efee8  FUN_015efee8  size=56

void FUN_015efee8(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6628 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015eff20  FUN_015eff20  size=36

void FUN_015eff20(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6628 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015eff44  FUN_015eff44  size=72

long FUN_015eff44(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6640) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6640),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015eff8c  FUN_015eff8c  size=12

undefined * FUN_015eff8c(void)

{
  return PTR_PTR_019a6648;
}


// ==== 015eff98  FUN_015eff98  size=124

bool FUN_015eff98(long param_1,undefined8 param_2,undefined8 param_3)

{
  long local_48 [4];
  undefined1 local_28;
  int local_24;
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
                    /* try { // try from 015effbc to 015effc3 has its CatchHandler @ 015f001c */
  FUN_0070f3e4(local_48,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  local_28 = 0;
                    /* try { // try from 015effc8 to 015effd3 has its CatchHandler @ 015f0018 */
  FUN_015d5610(local_48,param_1);
  if (local_24 == 0) {
                    /* try { // try from 015effdc to 015effeb has its CatchHandler @ 015f0014 */
    FUN_015f0038(local_48,param_3,param_2);
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return local_24 == 0;
}


// ==== 015f0038  FUN_015f0038  size=448

void FUN_015f0038(long param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_18;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar5 = *param_2;
  uVar8 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar8 || (uVar1 & 7) != 0) {
    uVar8 = uVar2;
  }
  uVar9 = uVar2 - uVar8;
  uVar7 = uVar9;
  if ((long)uVar9 < 0) {
    uVar7 = uVar9 + 1;
  }
  if (0 < (long)uVar8) {
    if ((uVar8 < 4) || ((uVar1 < uVar5 + uVar8 * 8 && (uVar5 < uVar1 + uVar8 * 8)))) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar8 & 0xfffffffffffffffc;
      puVar4 = (undefined8 *)(uVar1 + 0x10);
      puVar6 = (undefined8 *)(uVar5 + 0x10);
      uVar13 = uVar11;
      do {
        puVar3 = puVar6 + -1;
        uVar14 = puVar6[-2];
        uVar16 = puVar6[1];
        uVar15 = *puVar6;
        uVar13 = uVar13 - 4;
        puVar6 = puVar6 + 4;
        puVar4[-1] = *puVar3;
        puVar4[-2] = uVar14;
        puVar4[1] = uVar16;
        *puVar4 = uVar15;
        puVar4 = puVar4 + 4;
      } while (uVar13 != 0);
      if (uVar8 == uVar11) goto LAB_015f00c4;
    }
    lVar12 = uVar8 - uVar11;
    puVar4 = (undefined8 *)(uVar5 + uVar11 * 8);
    puVar6 = (undefined8 *)(uVar1 + uVar11 * 8);
    do {
      lVar12 = lVar12 + -1;
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar12 != 0);
  }
LAB_015f00c4:
  lVar12 = (uVar7 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar9) {
    puVar4 = (undefined8 *)(uVar5 + uVar8 * 8);
    puVar6 = (undefined8 *)(uVar1 + uVar8 * 8);
    uVar11 = uVar8;
    do {
      uVar14 = *puVar4;
      uVar11 = uVar11 + 2;
      puVar6[1] = puVar4[1];
      *puVar6 = uVar14;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while ((long)uVar11 < lVar12);
  }
  if (lVar12 < (long)uVar2) {
    uVar9 = (long)uVar9 % 2;
    if (3 < uVar9) {
      lVar10 = (uVar8 + (uVar7 & 0xfffffffffffffffe)) * 8;
      if ((uVar5 + uVar2 * 8 <= uVar1 + lVar10) || (uVar1 + uVar2 * 8 <= uVar5 + lVar10)) {
        uVar7 = uVar9 & 0xfffffffffffffffc;
        lVar12 = lVar12 + uVar7;
        puVar6 = (undefined8 *)(uVar1 + lVar10 + 0x10);
        puVar4 = (undefined8 *)(uVar5 + lVar10 + 0x10);
        uVar8 = uVar7;
        do {
          puVar3 = puVar4 + -1;
          uVar14 = puVar4[-2];
          uVar16 = puVar4[1];
          uVar15 = *puVar4;
          uVar8 = uVar8 - 4;
          puVar4 = puVar4 + 4;
          puVar6[-1] = *puVar3;
          puVar6[-2] = uVar14;
          puVar6[1] = uVar16;
          *puVar6 = uVar15;
          puVar6 = puVar6 + 4;
        } while (uVar8 != 0);
        if (uVar9 == uVar7) goto LAB_015f018c;
      }
    }
    lVar10 = uVar2 - lVar12;
    puVar4 = (undefined8 *)(uVar1 + lVar12 * 8);
    puVar6 = (undefined8 *)(uVar5 + lVar12 * 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar10 != 0);
  }
LAB_015f018c:
  local_18 = param_1;
  if (*(long *)(param_1 + 8) != 0) {
    FUN_015f01f8(&local_18,param_3);
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_015f0320(param_1,param_3);
  }
  return;
}


// ==== 015f01f8  FUN_015f01f8  size=264

void FUN_015f01f8(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3d != 0) goto LAB_015f02d4;
  puVar5 = (undefined1 *)*param_2;
  param_1 = (undefined8 *)*param_1;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x4000 < uVar4) {
      pvVar2 = malloc(uVar4 * 8 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_015f0284;
        }
      }
LAB_015f02d4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_015f0284:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 015f0298 to 015f029b has its CatchHandler @ 015f0300 */
  FUN_015d76cc(param_1[1],*param_1,param_1[2]);
  if ((0x20000 < uVar4 * 8) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015f0320  FUN_015f0320  size=700

void FUN_015f0320(long *param_1,ulong *param_2)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  double dVar21;
  long local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar15 = tpidr_el0;
  local_68 = *(long *)(lVar15 + 0x28);
  uVar7 = param_2[1];
  if (uVar7 >> 0x3d != 0) goto LAB_015f05b0;
  uVar8 = *param_2;
  local_a0 = lVar15;
  uVar16 = uVar8;
  if (uVar8 == 0) {
    if (0x4000 < uVar7) {
      pvVar5 = malloc(uVar7 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        uVar16 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar16 - 8) = pvVar5;
        if (uVar16 != 0) {
          uVar8 = *param_2;
          uVar7 = param_2[1];
          goto LAB_015f03bc;
        }
      }
LAB_015f05b0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = 0;
    uVar16 = (long)&local_a0 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0);
  }
LAB_015f03bc:
  lVar15 = param_1[2];
  local_90 = uVar16;
  if (uVar8 != 0) {
    local_90 = 0;
  }
  local_98 = uVar7 << 3;
  if (0 < lVar15) {
    lVar18 = *param_1;
    lVar19 = uVar16 + lVar15 * 8;
    lVar14 = lVar18 + lVar15 * lVar15 * 8;
    lVar17 = lVar15;
    do {
      lVar4 = lVar17;
      if (7 < lVar17) {
        lVar4 = 8;
      }
      if (lVar15 - lVar17 != 0) {
        local_88 = uVar16 + lVar17 * 8;
        uStack_80 = 1;
        local_78 = lVar18 + (lVar17 + (lVar17 - lVar4) * lVar15) * 8;
                    /* try { // try from 015f0448 to 015f045f has its CatchHandler @ 015f05dc */
        lStack_70 = lVar15;
        FUN_009befc4(0xbff0000000000000,lVar4,lVar15 - lVar17,&local_78,&local_88,
                     uVar16 + (lVar17 - lVar4) * 8,1);
      }
      uVar7 = 0;
      lVar9 = lVar14;
      lVar10 = lVar19;
      do {
        lVar11 = (lVar17 - uVar7) + -1;
        if (uVar7 == 0) {
          dVar20 = *(double *)(uVar16 + lVar11 * 8);
        }
        else {
          lVar12 = (lVar17 - uVar7) * 8;
          pdVar2 = (double *)(lVar18 + lVar11 * lVar15 * 8 + lVar12);
          pdVar3 = (double *)(uVar16 + lVar12);
          if (uVar7 == 1) {
            dVar20 = *pdVar2 * *pdVar3;
          }
          else {
            uVar8 = uVar7 & 0x7ffffffffffffffe;
            dVar20 = *pdVar2 * *pdVar3;
            dVar21 = pdVar2[1] * pdVar3[1];
            if (3 < uVar7) {
              uVar13 = uVar7 & 0x7ffffffffffffffc;
              dVar20 = dVar20 + pdVar2[2] * pdVar3[2];
              dVar21 = dVar21 + pdVar2[3] * pdVar3[3];
              if (uVar13 < uVar8) {
                dVar20 = dVar20 + pdVar2[uVar13] * pdVar3[uVar13];
                dVar21 = dVar21 + (pdVar2 + uVar13)[1] * (pdVar3 + uVar13)[1];
              }
            }
            dVar20 = dVar20 + dVar21;
            if (uVar8 < uVar7) {
              do {
                lVar12 = uVar8 * 8;
                uVar8 = uVar8 + 1;
                dVar20 = dVar20 + *(double *)(lVar10 + lVar12) * *(double *)(lVar9 + lVar12);
              } while (uVar7 != uVar8);
            }
          }
          dVar20 = *(double *)(uVar16 + lVar11 * 8) - dVar20;
          *(double *)(uVar16 + lVar11 * 8) = dVar20;
        }
        if (dVar20 != 0.0) {
          *(double *)(uVar16 + lVar11 * 8) =
               dVar20 / *(double *)(lVar18 + (lVar11 + lVar11 * lVar15) * 8);
        }
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + -8;
        lVar9 = lVar9 + lVar15 * -8 + -8;
      } while ((long)uVar7 < lVar4);
      lVar19 = lVar19 + -0x40;
      lVar4 = lVar17 + -8;
      lVar14 = lVar14 + lVar15 * -0x40 + -0x40;
      bVar1 = 7 < lVar17;
      lVar17 = lVar4;
    } while (lVar4 != 0 && bVar1);
  }
  if ((0x20000 < local_98) && (local_90 != 0)) {
    free(*(void **)(local_90 - 8));
  }
  if (*(long *)(local_a0 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f0608  FUN_015f0608  size=672

void FUN_015f0608(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0 [4];
  undefined **local_90;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar5 = (int *)**(undefined8 **)(param_1 + 8);
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_1;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  if (piVar5 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      FUN_00ca4648(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_015f08a4;
    }
    else {
      FUN_00ca4340(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_015f08a4:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar5) {
        lVar7 = 0;
        plVar6 = (long *)(piVar5 + 0x10);
        puVar8 = (undefined8 *)((ulong)local_b0 | 8);
        puVar1 = PTR_DAT_019a6658 + 0x10;
        do {
          puVar8[2] = local_b8;
          puVar8[1] = uStack_c0;
          *puVar8 = local_c8;
          plVar3 = (long *)plVar6[4];
          plVar6[4] = 0;
          local_b0[0] = puVar1;
          local_90 = local_b0;
          if (plVar6 == plVar3) {
            pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_015f07ec:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_015f07ec;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 015f0824 to 015f082b has its CatchHandler @ 015f08a8 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_015f0794:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_015f0794;
          }
          lVar7 = lVar7 + 1;
          plVar6 = plVar6 + 6;
        } while (lVar7 < *piVar5);
      }
    }
    else if (0 < *piVar5) {
      lVar7 = 0;
      plVar6 = (long *)(piVar5 + 0x10);
      puVar8 = (undefined8 *)((ulong)local_80 | 8);
      puVar1 = PTR_DAT_019a6650 + 0x10;
      do {
        puVar8[2] = local_d0;
        puVar8[1] = uStack_d8;
        *puVar8 = local_e0;
        plVar3 = (long *)plVar6[4];
        plVar6[4] = 0;
        local_80[0] = puVar1;
        local_60 = local_80;
        if (plVar6 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_015f06d8:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_015f06d8;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 015f0710 to 015f0717 has its CatchHandler @ 015f08ac */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_015f0680:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_015f0680;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_015f08a4;
  }
  return;
}


// ==== 015f08b0  FUN_015f08b0  size=56

void FUN_015f08b0(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6650 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015f08e8  FUN_015f08e8  size=36

void FUN_015f08e8(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6650 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015f090c  FUN_015f090c  size=72

long FUN_015f090c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6660) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6660),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015f0954  FUN_015f0954  size=12

undefined * FUN_015f0954(void)

{
  return PTR_PTR_019a6668;
}


// ==== 015f0960  FUN_015f0960  size=56

void FUN_015f0960(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6658 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015f0998  FUN_015f0998  size=36

void FUN_015f0998(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6658 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015f09bc  FUN_015f09bc  size=72

long FUN_015f09bc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6670) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6670),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015f0a04  FUN_015f0a04  size=12

undefined * FUN_015f0a04(void)

{
  return PTR_PTR_019a6678;
}


// ==== 015f0a10  FUN_015f0a10  size=44

void FUN_015f0a10(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01980570;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 015f0a3c  FUN_015f0a3c  size=24

void FUN_015f0a3c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01980570;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 015f0a54  FUN_015f0a54  size=332

void FUN_015f0a54(undefined1 param_1 [16],double param_2,double param_3,long param_4,int *param_5,
                 int *param_6)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar4 = DAT_004188c8;
  dVar3 = DAT_00418350;
  lVar9 = *(long *)(param_4 + 0x10);
  uVar10 = (ulong)*param_5;
  lVar8 = *(long *)(lVar9 + 8);
  dVar13 = 0.0;
  uVar6 = (*(long *)(lVar9 + 0x10) - lVar8 >> 5) * -0x3333333333333333;
  if (uVar10 <= uVar6 && uVar6 - uVar10 != 0) {
    iVar2 = *param_6;
    lVar11 = uVar10 * 0xa0;
    dVar13 = 0.0;
    uVar6 = uVar10;
    do {
      plVar1 = (long *)(lVar8 + lVar11);
      lVar8 = *plVar1;
      dVar12 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      param_2 = param_2 / param_3 - pdVar5[1];
      dVar12 = dVar12 / param_3 - *pdVar5;
      param_3 = dVar12 * *(double *)(*plVar1 + 0x10);
      param_2 = param_2 * param_2 * *(double *)(*plVar1 + 0x10);
      dVar12 = param_2 + param_3 * dVar12;
      plVar1[2] = (long)dVar12;
      if (plVar1[1] == 0) {
        dVar14 = dVar12 * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar12 = log((dVar12 / dVar14) / dVar3 + 1.0);
        dVar14 = dVar14 * dVar12 * dVar4;
      }
      lVar8 = *(long *)(lVar9 + 8);
      uVar6 = uVar6 + (long)iVar2;
      dVar13 = dVar13 + dVar14;
      lVar11 = lVar11 + (long)iVar2 * 0xa0;
      uVar7 = (*(long *)(lVar9 + 0x10) - lVar8 >> 5) * -0x3333333333333333;
    } while (uVar6 <= uVar7 && uVar7 - uVar6 != 0);
  }
  *(double *)(*(long *)(param_4 + 8) + uVar10 * 8) = dVar13;
  return;
}


// ==== 015f0ba0  FUN_015f0ba0  size=72

long FUN_015f0ba0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_121ReprojectionErrorCostENS3_20ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINSA_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSB_INSA_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_121ReprojectionErrorCostENS3_20ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINSA_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSB_INSA_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015f0be8  FUN_015f0be8  size=12

undefined ** FUN_015f0be8(void)

{
  return &PTR_PTR_019805d0;
}


// ==== 015f0bf4  FUN_015f0bf4  size=44

void FUN_015f0bf4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_019805f0;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 015f0c20  FUN_015f0c20  size=24

void FUN_015f0c20(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_019805f0;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 015f0c38  FUN_015f0c38  size=364

void FUN_015f0c38(undefined1 param_1 [16],double param_2,double param_3,long param_4,int *param_5,
                 int *param_6)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  dVar4 = DAT_004188c8;
  dVar3 = DAT_00418350;
  lVar9 = *(long *)(param_4 + 0x10);
  uVar10 = (ulong)*param_5;
  lVar8 = *(long *)(lVar9 + 8);
  dVar17 = 0.0;
  uVar6 = (*(long *)(lVar9 + 0x10) - lVar8 >> 5) * -0x3333333333333333;
  if (uVar10 <= uVar6 && uVar6 - uVar10 != 0) {
    iVar2 = *param_6;
    lVar11 = uVar10 * 0xa0;
    dVar17 = 0.0;
    uVar6 = uVar10;
    do {
      plVar1 = (long *)(lVar8 + lVar11);
      lVar8 = *plVar1;
      dVar12 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      dVar14 = *pdVar5;
      dVar13 = pdVar5[1];
      dVar15 = (param_3 + param_2 * dVar13 + dVar14 * dVar12) /
               (dVar13 * dVar13 + dVar14 * dVar14 + 1.0);
      dVar16 = *(double *)(*plVar1 + 0x10);
      param_2 = dVar13 * dVar15 - param_2;
      dVar12 = dVar14 * dVar15 - dVar12;
      param_3 = dVar15 - param_3;
      param_2 = param_2 * dVar16 * param_2;
      dVar12 = param_2 + dVar16 * dVar12 * dVar12 + dVar16 * param_3 * param_3;
      plVar1[2] = (long)dVar12;
      if (plVar1[1] == 0) {
        dVar13 = dVar12 * 0.5;
      }
      else {
        dVar13 = *(double *)(plVar1[1] + 0x28);
        dVar12 = log((dVar12 / dVar13) / dVar3 + 1.0);
        dVar13 = dVar13 * dVar12 * dVar4;
      }
      lVar8 = *(long *)(lVar9 + 8);
      uVar6 = uVar6 + (long)iVar2;
      dVar17 = dVar17 + dVar13;
      lVar11 = lVar11 + (long)iVar2 * 0xa0;
      uVar7 = (*(long *)(lVar9 + 0x10) - lVar8 >> 5) * -0x3333333333333333;
    } while (uVar6 <= uVar7 && uVar7 - uVar6 != 0);
  }
  *(double *)(*(long *)(param_4 + 8) + uVar10 * 8) = dVar17;
  return;
}


// ==== 015f0da4  FUN_015f0da4  size=72

long FUN_015f0da4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_120ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINS9_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSA_INS9_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_120ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINS9_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSA_INS9_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015f0dec  FUN_015f0dec  size=12

undefined * FUN_015f0dec(void)

{
  return &DAT_01980650;
}


// ==== 015f0e38  FUN_015f0e38  size=432

uint FUN_015f0e38(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long *param_6,uint param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uStack_58 = param_1[1];
  local_60 = *param_1;
  local_50 = param_1[2];
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_70 = param_2[2];
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_90 = param_3[2];
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  local_b0 = param_4[2];
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  local_d0 = param_5[2];
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0x3ff0000000000000;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0x3ff0000000000000;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uVar2 = FUN_01772264(&local_60,&local_80,&local_a0,&local_c0,&local_e0,&local_160);
  if ((param_7 & 1) != 0) {
    uVar3 = (ulong)(int)uVar2;
    lVar4 = param_6[1] - *param_6 >> 5;
    uVar5 = lVar4 * -0x5555555555555555;
    if (uVar3 <= uVar5) {
      if (uVar3 <= uVar5 && uVar5 - uVar3 != 0) {
        param_6[1] = *param_6 + uVar3 * 0x60;
      }
    }
    else {
      FUN_00d1a668(param_6,uVar3 + lVar4 * 0x5555555555555555);
    }
  }
  if (0 < (int)uVar2) {
    lVar4 = 0;
    puVar6 = &local_160;
    do {
      FUN_00702634(&local_1c0,puVar6);
      puVar6 = puVar6 + 8;
      puVar1 = (undefined8 *)(*param_6 + lVar4);
      *puVar1 = local_1c0;
      lVar4 = lVar4 + 0x60;
      puVar1[1] = local_1b8;
      puVar1[2] = local_1b0;
      puVar1[3] = local_1a8;
      puVar1[4] = local_1a0;
      puVar1[5] = local_198;
      puVar1[6] = local_190;
      puVar1[7] = local_188;
      puVar1[8] = local_180;
      puVar1[9] = local_178;
      puVar1[10] = local_170;
      puVar1[0xb] = local_168;
    } while ((ulong)uVar2 * 0x60 - lVar4 != 0);
  }
  return uVar2;
}


// ==== 015f0fe8  FUN_015f0fe8  size=664

ulong FUN_015f0fe8(double *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,long *param_7,ulong param_8)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double local_2d0;
  double dStack_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double dStack_288;
  double dStack_280;
  double local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined1 local_1d0 [16];
  double local_1c0 [10];
  undefined1 local_170 [32];
  double local_150 [32];
  
  dStack_2c8 = param_1[1];
  local_2d0 = *param_1;
  local_2c0 = param_1[2];
  uStack_1e8 = param_2[1];
  local_1f0 = *param_2;
  local_1e0 = param_2[2];
  uStack_208 = param_3[1];
  local_210 = *param_3;
  local_200 = param_3[2];
  uStack_228 = param_4[1];
  local_230 = *param_4;
  local_220 = param_4[2];
  uStack_248 = param_5[1];
  local_250 = *param_5;
  local_240 = param_5[2];
  uStack_268 = param_6[1];
  local_270 = *param_6;
  local_260 = param_6[2];
  uVar2 = FUN_0176f650(&local_2d0,&local_1f0,&local_210,&local_230,&local_250,&local_270,local_170,
                       local_1d0);
  if (0 < (int)uVar2) {
    lVar3 = 0;
    pdVar4 = local_1c0;
    pdVar5 = local_150;
    do {
      dStack_2c8 = pdVar5[-1];
      dStack_280 = pdVar4[-1];
      dStack_288 = pdVar4[-2];
      local_2d0 = pdVar5[-4];
      local_2c0 = pdVar5[2];
      dVar6 = 1.0 / SQRT(dStack_2c8 * dStack_2c8 + local_2d0 * local_2d0 + local_2c0 * local_2c0);
      dStack_2c8 = dStack_2c8 * dVar6;
      local_2d0 = local_2d0 * dVar6;
      local_2c0 = local_2c0 * dVar6;
      dVar6 = *pdVar5 * dStack_2c8 + local_2d0 * pdVar5[-3] + local_2c0 * pdVar5[3];
      local_2b8 = pdVar5[-3] - dVar6 * local_2d0;
      local_2b0 = *pdVar5 - dVar6 * dStack_2c8;
      dStack_2a8 = pdVar5[3] - dVar6 * local_2c0;
      dVar6 = dStack_2c8 * pdVar5[1] + local_2d0 * pdVar5[-2] + pdVar5[4] * local_2c0;
      local_298 = pdVar5[1] - dVar6 * dStack_2c8;
      dVar7 = 1.0 / SQRT(local_2b0 * local_2b0 + local_2b8 * local_2b8 + dStack_2a8 * dStack_2a8);
      local_2b0 = local_2b0 * dVar7;
      local_2a0 = pdVar5[-2] - dVar6 * local_2d0;
      local_2b8 = local_2b8 * dVar7;
      dStack_2a8 = dStack_2a8 * dVar7;
      local_290 = pdVar5[4] - dVar6 * local_2c0;
      dVar6 = local_298 * local_2b0 + local_2b8 * local_2a0 + dStack_2a8 * local_290;
      local_2a0 = local_2a0 - dVar6 * local_2b8;
      local_298 = local_298 - dVar6 * local_2b0;
      local_290 = local_290 - dVar6 * dStack_2a8;
      local_278 = *pdVar4;
      dVar6 = 1.0 / SQRT(local_298 * local_298 + local_2a0 * local_2a0 + local_290 * local_290);
      local_2a0 = local_2a0 * dVar6;
      local_298 = local_298 * dVar6;
      local_290 = local_290 * dVar6;
      if ((param_8 & 1) == 0) {
        pdVar1 = (double *)(*param_7 + lVar3);
        *pdVar1 = local_2d0;
        pdVar1[1] = dStack_2c8;
        pdVar1[2] = local_2c0;
        pdVar1[3] = local_2b8;
        pdVar1[4] = local_2b0;
        pdVar1[5] = dStack_2a8;
        pdVar1[6] = local_2a0;
        pdVar1[7] = local_298;
        pdVar1[8] = local_290;
        pdVar1[9] = dStack_288;
        pdVar1[10] = dStack_280;
        pdVar1[0xb] = local_278;
      }
      else {
        pdVar1 = (double *)param_7[1];
        if (pdVar1 < (double *)param_7[2]) {
          pdVar1[1] = dStack_2c8;
          *pdVar1 = local_2d0;
          pdVar1[3] = local_2b8;
          pdVar1[2] = local_2c0;
          pdVar1[9] = dStack_288;
          pdVar1[8] = local_290;
          pdVar1[0xb] = local_278;
          pdVar1[10] = dStack_280;
          pdVar1[5] = dStack_2a8;
          pdVar1[4] = local_2b0;
          pdVar1[7] = local_298;
          pdVar1[6] = local_2a0;
          param_7[1] = (long)(pdVar1 + 0xc);
        }
        else {
          FUN_0079e2dc(param_7,&local_2d0);
        }
      }
      lVar3 = lVar3 + 0x60;
      pdVar4 = pdVar4 + 3;
      pdVar5 = pdVar5 + 9;
    } while ((ulong)uVar2 * 0x60 - lVar3 != 0);
  }
  return (ulong)uVar2;
}


