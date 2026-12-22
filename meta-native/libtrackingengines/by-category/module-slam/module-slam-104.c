// module-slam part 104 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b5a0a0  FUN_00b5a0a0  [none]
//   00b5a400  FUN_00b5a400  [none]
//   00b5a8dc  FUN_00b5a8dc  [none]
//   00b5b268  FUN_00b5b268  [none]
//   00b5b4bc  FUN_00b5b4bc  [none]
//   00b5b960  FUN_00b5b960  [none]
//   00b5bbec  FUN_00b5bbec  [none]
//   00b5bdf0  FUN_00b5bdf0  [none]
//   00b5c1e4  FUN_00b5c1e4  [none]
//   00b5c2d4  FUN_00b5c2d4  [none]
//   00b5c304  FUN_00b5c304  [none]
//   00b5c3a0  FUN_00b5c3a0  [none]
//   00b5c53c  FUN_00b5c53c  [none]
//   00b5c6ac  FUN_00b5c6ac  [none]
//   00b5c768  FUN_00b5c768  [none]
//   00b5c770  FUN_00b5c770  [none]
//   00b5c83c  FUN_00b5c83c  [none]
//   00b5c854  FUN_00b5c854  [none]
//   00b5c864  FUN_00b5c864  [none]
//   00b5c874  FUN_00b5c874  [none]
//   00b5c880  FUN_00b5c880  [none]
//   00b5c88c  FUN_00b5c88c  [none]
//   00b5c8a8  FUN_00b5c8a8  [none]
//   00b5c8b0  FUN_00b5c8b0  [none]
//   00b5c8cc  FUN_00b5c8cc  [none]
//   00b5c8dc  FUN_00b5c8dc  [none]
//   00b5c8ec  FUN_00b5c8ec  [none]
//   00b5c8fc  FUN_00b5c8fc  [none]
//   00b5c918  FUN_00b5c918  [none]
//   00b5ca68  FUN_00b5ca68  [none]
//   00b5cbb8  FUN_00b5cbb8  [none]
//   00b5cd24  FUN_00b5cd24  [none]
//   00b5cf70  FUN_00b5cf70  [none]
//   00b5d13c  FUN_00b5d13c  [none]
//   00b5d38c  FUN_00b5d38c  [none]
//   00b5dc24  FUN_00b5dc24  [none]
//   00b5dc94  FUN_00b5dc94  [none]
//   00b5ddf0  FUN_00b5ddf0  [none]
//   00b5e070  FUN_00b5e070  [none]
//   00b5e160  FUN_00b5e160  [none]
//   00b5ec28  FUN_00b5ec28  [none]
//   00b5f3b4  FUN_00b5f3b4  [none]
//   00b5f594  FUN_00b5f594  [none]
//   00b5fda0  FUN_00b5fda0  [none]
//   00b60100  FUN_00b60100  [none]
//   00b60ae4  FUN_00b60ae4  [none]
//   00b60e30  FUN_00b60e30  [none]
//   00b614a4  FUN_00b614a4  [none]
//   00b61620  FUN_00b61620  [none]
//   00b67364  FUN_00b67364  [none]
//   00b69760  FUN_00b69760  [none]
//   00b6c810  FUN_00b6c810  [none]
//   00b6c818  FUN_00b6c818  [none]
//   00b72570  FUN_00b72570  [none]
//   00b7271c  FUN_00b7271c  [none]
//   00b72a04  FUN_00b72a04  [none]
//   00b72fd0  FUN_00b72fd0  [none]
//   00b7333c  FUN_00b7333c  [none]

// ==== 00b5a0a0  FUN_00b5a0a0  size=864

void FUN_00b5a0a0(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  double *pdVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  double *pdVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  lVar12 = param_1[1];
  if (0 < lVar12) {
    uVar15 = param_2[8];
    uVar16 = uVar15;
    uVar7 = uVar15;
    if ((long)uVar15 < 0) {
      uVar16 = uVar15 + 1;
      uVar7 = uVar15 + 3;
    }
    if (uVar15 != 0) {
      pdVar13 = (double *)*param_2;
      lVar3 = param_2[6];
      pdVar4 = (double *)param_2[7];
      pdVar14 = (double *)*param_1;
      if (uVar15 + 1 < 3) {
        do {
          dVar21 = *pdVar13;
          lVar12 = lVar12 + -1;
          pdVar13 = pdVar13 + lVar3;
          *pdVar14 = *pdVar14 - *pdVar4 * dVar21;
          pdVar14 = pdVar14 + 6;
        } while (lVar12 != 0);
      }
      else {
        uVar16 = uVar16 & 0xfffffffffffffffe;
        if ((long)uVar15 < 4) {
          if ((long)uVar16 < (long)uVar15) {
            pdVar8 = pdVar13 + uVar16;
            lVar17 = 0;
            do {
              dVar21 = pdVar13[lVar17 * lVar3] * *pdVar4 + (pdVar13 + lVar17 * lVar3)[1] * pdVar4[1]
              ;
              pdVar9 = pdVar8;
              pdVar10 = pdVar4 + uVar16;
              lVar20 = (long)uVar15 % 2;
              do {
                lVar20 = lVar20 + -1;
                dVar21 = dVar21 + *pdVar10 * *pdVar9;
                pdVar9 = pdVar9 + 1;
                pdVar10 = pdVar10 + 1;
              } while (lVar20 != 0);
              lVar20 = lVar17 + 1;
              pdVar8 = pdVar8 + lVar3;
              pdVar14[lVar17 * 6] = pdVar14[lVar17 * 6] - dVar21;
              lVar17 = lVar20;
            } while (lVar20 != lVar12);
          }
          else {
            do {
              pdVar8 = pdVar13 + 1;
              dVar21 = *pdVar13;
              lVar12 = lVar12 + -1;
              pdVar13 = pdVar13 + lVar3;
              *pdVar14 = *pdVar14 - (dVar21 * *pdVar4 + *pdVar8 * pdVar4[1]);
              pdVar14 = pdVar14 + 6;
            } while (lVar12 != 0);
          }
        }
        else {
          uVar18 = uVar7 & 0xfffffffffffffffc;
          pdVar8 = pdVar4 + (uVar7 & 0x1ffffffffffffffc);
          if ((long)uVar15 < 8) {
            if ((long)uVar18 < (long)uVar16) {
              pdVar9 = pdVar13 + uVar16;
              lVar17 = 0;
              do {
                pdVar10 = pdVar13 + lVar17 * lVar3;
                dVar21 = *pdVar10 * *pdVar4 + pdVar10[2] * pdVar4[2] + pdVar10[uVar18] * *pdVar8 +
                         pdVar10[1] * pdVar4[1] + pdVar10[3] * pdVar4[3] +
                         (pdVar10 + uVar18)[1] * pdVar8[1];
                pdVar10 = pdVar9;
                pdVar11 = pdVar4 + uVar16;
                lVar20 = (long)uVar15 % 2;
                if ((long)uVar16 < (long)uVar15) {
                  do {
                    lVar20 = lVar20 + -1;
                    dVar21 = dVar21 + *pdVar11 * *pdVar10;
                    pdVar10 = pdVar10 + 1;
                    pdVar11 = pdVar11 + 1;
                  } while (lVar20 != 0);
                }
                lVar20 = lVar17 + 1;
                pdVar9 = pdVar9 + lVar3;
                pdVar14[lVar17 * 6] = pdVar14[lVar17 * 6] - dVar21;
                lVar17 = lVar20;
              } while (lVar20 != lVar12);
            }
            else {
              pdVar8 = pdVar13 + uVar16;
              lVar17 = 0;
              do {
                pdVar9 = pdVar13 + lVar17 * lVar3;
                dVar21 = *pdVar9 * *pdVar4 + pdVar9[2] * pdVar4[2] +
                         pdVar9[1] * pdVar4[1] + pdVar9[3] * pdVar4[3];
                pdVar9 = pdVar8;
                pdVar10 = pdVar4 + uVar16;
                lVar20 = (long)uVar15 % 2;
                if ((long)uVar16 < (long)uVar15) {
                  do {
                    lVar20 = lVar20 + -1;
                    dVar21 = dVar21 + *pdVar10 * *pdVar9;
                    pdVar9 = pdVar9 + 1;
                    pdVar10 = pdVar10 + 1;
                  } while (lVar20 != 0);
                }
                lVar20 = lVar17 + 1;
                pdVar8 = pdVar8 + lVar3;
                pdVar14[lVar17 * 6] = pdVar14[lVar17 * 6] - dVar21;
                lVar17 = lVar20;
              } while (lVar20 != lVar12);
            }
          }
          else {
            pdVar9 = pdVar13 + 6;
            pdVar10 = pdVar13 + uVar16;
            lVar17 = 0;
            do {
              pdVar2 = pdVar13 + lVar17 * lVar3;
              dVar22 = *pdVar2 * *pdVar4;
              dVar23 = pdVar2[1] * pdVar4[1];
              dVar21 = pdVar2[2] * pdVar4[2];
              dVar24 = pdVar2[3] * pdVar4[3];
              lVar20 = 4;
              pdVar19 = pdVar9;
              pdVar11 = pdVar4 + 6;
              do {
                pdVar1 = pdVar11 + -2;
                pdVar5 = pdVar11 + -1;
                pdVar6 = pdVar11 + 1;
                dVar25 = *pdVar11;
                lVar20 = lVar20 + 4;
                pdVar11 = pdVar11 + 4;
                dVar22 = dVar22 + pdVar19[-2] * *pdVar1;
                dVar23 = dVar23 + pdVar19[-1] * *pdVar5;
                dVar21 = dVar21 + *pdVar19 * dVar25;
                dVar24 = dVar24 + pdVar19[1] * *pdVar6;
                pdVar19 = pdVar19 + 4;
              } while (lVar20 < (long)uVar18);
              dVar21 = dVar21 + dVar22;
              dVar24 = dVar24 + dVar23;
              if ((long)uVar18 < (long)uVar16) {
                dVar21 = dVar21 + pdVar2[uVar18] * *pdVar8;
                dVar24 = dVar24 + (pdVar2 + uVar18)[1] * pdVar8[1];
              }
              dVar21 = dVar21 + dVar24;
              pdVar11 = pdVar10;
              pdVar19 = pdVar4 + uVar16;
              lVar20 = (long)uVar15 % 2;
              if ((long)uVar16 < (long)uVar15) {
                do {
                  lVar20 = lVar20 + -1;
                  dVar21 = dVar21 + *pdVar19 * *pdVar11;
                  pdVar11 = pdVar11 + 1;
                  pdVar19 = pdVar19 + 1;
                } while (lVar20 != 0);
              }
              lVar20 = lVar17 + 1;
              pdVar9 = pdVar9 + lVar3;
              pdVar10 = pdVar10 + lVar3;
              pdVar14[lVar17 * 6] = pdVar14[lVar17 * 6] - dVar21;
              lVar17 = lVar20;
            } while (lVar20 != lVar12);
          }
        }
      }
    }
  }
  return;
}


// ==== 00b5a400  FUN_00b5a400  size=1244

void FUN_00b5a400(double *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  double *pdVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double *local_2c8;
  double **local_2c0;
  undefined1 *local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  double *apdStack_290 [36];
  undefined1 auStack_170 [296];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar3 = (undefined8 *)*param_3;
  *puVar3 = 0x3ff0000000000000;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[7] = 0x3ff0000000000000;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[0xb] = 0;
  puVar3[10] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xe] = 0x3ff0000000000000;
  puVar3[0x10] = 0;
  puVar3[0xf] = 0;
  puVar3[0x12] = 0;
  puVar3[0x11] = 0;
  puVar3[0x14] = 0;
  puVar3[0x13] = 0;
  puVar3[0x15] = 0x3ff0000000000000;
  puVar3[0x17] = 0;
  puVar3[0x16] = 0;
  puVar3[0x19] = 0;
  puVar3[0x18] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1c] = 0x3ff0000000000000;
  puVar3[0x1e] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x20] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x22] = 0;
  puVar3[0x21] = 0;
  puVar3[0x23] = 0x3ff0000000000000;
  if (*(int *)(param_1 + 0x25) != 0) {
    puVar5 = (undefined8 *)*param_3;
    puVar3 = puVar5 + (long)*(int *)(param_1 + 0x25) * 6;
    uVar12 = *puVar5;
    uVar9 = puVar5[3];
    uVar7 = puVar5[2];
    uVar14 = puVar3[1];
    uVar13 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    puVar3[1] = puVar5[1];
    *puVar3 = uVar12;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    puVar5[1] = uVar14;
    *puVar5 = uVar13;
    puVar5[3] = uVar11;
    puVar5[2] = uVar10;
    uVar7 = puVar5[4];
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = puVar5[5];
    puVar3[4] = uVar7;
    puVar5[5] = uVar10;
    puVar5[4] = uVar9;
  }
  if (*(int *)((long)param_1 + 300) == 1) {
    iVar1 = *(int *)(param_1 + 0x26);
  }
  else {
    lVar6 = *param_3;
    uVar14 = *(undefined8 *)(lVar6 + 0x30);
    puVar3 = (undefined8 *)(lVar6 + (long)*(int *)((long)param_1 + 300) * 0x30);
    uVar13 = puVar3[1];
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    uVar9 = *(undefined8 *)(lVar6 + 0x48);
    uVar7 = *(undefined8 *)(lVar6 + 0x40);
    puVar3[1] = *(undefined8 *)(lVar6 + 0x38);
    *puVar3 = uVar14;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    *(undefined8 *)(lVar6 + 0x38) = uVar13;
    *(undefined8 *)(lVar6 + 0x30) = uVar12;
    *(undefined8 *)(lVar6 + 0x48) = uVar11;
    *(undefined8 *)(lVar6 + 0x40) = uVar10;
    uVar7 = *(undefined8 *)(lVar6 + 0x50);
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = *(undefined8 *)(lVar6 + 0x58);
    puVar3[4] = uVar7;
    *(undefined8 *)(lVar6 + 0x58) = uVar10;
    *(undefined8 *)(lVar6 + 0x50) = uVar9;
    iVar1 = *(int *)(param_1 + 0x26);
  }
  if (iVar1 == 2) {
    iVar1 = *(int *)((long)param_1 + 0x134);
  }
  else {
    lVar6 = *param_3;
    uVar14 = *(undefined8 *)(lVar6 + 0x60);
    puVar3 = (undefined8 *)(lVar6 + (long)iVar1 * 0x30);
    uVar13 = puVar3[1];
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    uVar9 = *(undefined8 *)(lVar6 + 0x78);
    uVar7 = *(undefined8 *)(lVar6 + 0x70);
    puVar3[1] = *(undefined8 *)(lVar6 + 0x68);
    *puVar3 = uVar14;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    *(undefined8 *)(lVar6 + 0x68) = uVar13;
    *(undefined8 *)(lVar6 + 0x60) = uVar12;
    *(undefined8 *)(lVar6 + 0x78) = uVar11;
    *(undefined8 *)(lVar6 + 0x70) = uVar10;
    uVar7 = *(undefined8 *)(lVar6 + 0x80);
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = *(undefined8 *)(lVar6 + 0x88);
    puVar3[4] = uVar7;
    *(undefined8 *)(lVar6 + 0x88) = uVar10;
    *(undefined8 *)(lVar6 + 0x80) = uVar9;
    iVar1 = *(int *)((long)param_1 + 0x134);
  }
  if (iVar1 == 3) {
    iVar1 = *(int *)(param_1 + 0x27);
  }
  else {
    lVar6 = *param_3;
    uVar14 = *(undefined8 *)(lVar6 + 0x90);
    puVar3 = (undefined8 *)(lVar6 + (long)iVar1 * 0x30);
    uVar13 = puVar3[1];
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    uVar9 = *(undefined8 *)(lVar6 + 0xa8);
    uVar7 = *(undefined8 *)(lVar6 + 0xa0);
    puVar3[1] = *(undefined8 *)(lVar6 + 0x98);
    *puVar3 = uVar14;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    *(undefined8 *)(lVar6 + 0x98) = uVar13;
    *(undefined8 *)(lVar6 + 0x90) = uVar12;
    *(undefined8 *)(lVar6 + 0xa8) = uVar11;
    *(undefined8 *)(lVar6 + 0xa0) = uVar10;
    uVar7 = *(undefined8 *)(lVar6 + 0xb0);
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = *(undefined8 *)(lVar6 + 0xb8);
    puVar3[4] = uVar7;
    *(undefined8 *)(lVar6 + 0xb8) = uVar10;
    *(undefined8 *)(lVar6 + 0xb0) = uVar9;
    iVar1 = *(int *)(param_1 + 0x27);
  }
  if (iVar1 == 4) {
    iVar1 = *(int *)((long)param_1 + 0x13c);
  }
  else {
    lVar6 = *param_3;
    uVar14 = *(undefined8 *)(lVar6 + 0xc0);
    puVar3 = (undefined8 *)(lVar6 + (long)iVar1 * 0x30);
    uVar13 = puVar3[1];
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    uVar9 = *(undefined8 *)(lVar6 + 0xd8);
    uVar7 = *(undefined8 *)(lVar6 + 0xd0);
    puVar3[1] = *(undefined8 *)(lVar6 + 200);
    *puVar3 = uVar14;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    *(undefined8 *)(lVar6 + 200) = uVar13;
    *(undefined8 *)(lVar6 + 0xc0) = uVar12;
    *(undefined8 *)(lVar6 + 0xd8) = uVar11;
    *(undefined8 *)(lVar6 + 0xd0) = uVar10;
    uVar7 = *(undefined8 *)(lVar6 + 0xe0);
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = *(undefined8 *)(lVar6 + 0xe8);
    puVar3[4] = uVar7;
    *(undefined8 *)(lVar6 + 0xe8) = uVar10;
    *(undefined8 *)(lVar6 + 0xe0) = uVar9;
    iVar1 = *(int *)((long)param_1 + 0x13c);
  }
  if (iVar1 != 5) {
    lVar6 = *param_3;
    uVar14 = *(undefined8 *)(lVar6 + 0xf0);
    puVar3 = (undefined8 *)(lVar6 + (long)iVar1 * 0x30);
    uVar13 = puVar3[1];
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    uVar9 = *(undefined8 *)(lVar6 + 0x108);
    uVar7 = *(undefined8 *)(lVar6 + 0x100);
    puVar3[1] = *(undefined8 *)(lVar6 + 0xf8);
    *puVar3 = uVar14;
    puVar3[3] = uVar9;
    puVar3[2] = uVar7;
    *(undefined8 *)(lVar6 + 0xf8) = uVar13;
    *(undefined8 *)(lVar6 + 0xf0) = uVar12;
    *(undefined8 *)(lVar6 + 0x108) = uVar11;
    *(undefined8 *)(lVar6 + 0x100) = uVar10;
    uVar7 = *(undefined8 *)(lVar6 + 0x110);
    uVar10 = puVar3[5];
    uVar9 = puVar3[4];
    puVar3[5] = *(undefined8 *)(lVar6 + 0x118);
    puVar3[4] = uVar7;
    *(undefined8 *)(lVar6 + 0x118) = uVar10;
    *(undefined8 *)(lVar6 + 0x110) = uVar9;
  }
  local_2a0 = 6;
  local_2c0 = apdStack_290;
  local_2b8 = auStack_170;
  uStack_2a8 = 6;
  local_2b0 = 6;
  FUN_0079ec0c(6,6,param_1,6,*param_3,6,&local_2c0);
  dVar8 = *param_1;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    puVar3 = (undefined8 *)*param_3;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
  }
  else {
    pdVar4 = (double *)*param_3;
    pdVar4[1] = pdVar4[1] / dVar8;
    *pdVar4 = *pdVar4 / dVar8;
    pdVar4[3] = pdVar4[3] / dVar8;
    pdVar4[2] = pdVar4[2] / dVar8;
    pdVar4[5] = pdVar4[5] / dVar8;
    pdVar4[4] = pdVar4[4] / dVar8;
  }
  dVar8 = param_1[7];
  lVar6 = *param_3;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    *(undefined8 *)(lVar6 + 0x48) = 0;
    *(undefined8 *)(lVar6 + 0x40) = 0;
    *(undefined8 *)(lVar6 + 0x58) = 0;
    *(undefined8 *)(lVar6 + 0x50) = 0;
    *(undefined8 *)(lVar6 + 0x38) = 0;
    *(undefined8 *)(lVar6 + 0x30) = 0;
  }
  else {
    *(double *)(lVar6 + 0x38) = *(double *)(lVar6 + 0x38) / dVar8;
    *(double *)(lVar6 + 0x30) = *(double *)(lVar6 + 0x30) / dVar8;
    *(double *)(lVar6 + 0x48) = *(double *)(lVar6 + 0x48) / dVar8;
    *(double *)(lVar6 + 0x40) = *(double *)(lVar6 + 0x40) / dVar8;
    *(double *)(lVar6 + 0x58) = *(double *)(lVar6 + 0x58) / dVar8;
    *(double *)(lVar6 + 0x50) = *(double *)(lVar6 + 0x50) / dVar8;
  }
  dVar8 = param_1[0xe];
  lVar6 = *param_3;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    *(undefined8 *)(lVar6 + 0x78) = 0;
    *(undefined8 *)(lVar6 + 0x70) = 0;
    *(undefined8 *)(lVar6 + 0x88) = 0;
    *(undefined8 *)(lVar6 + 0x80) = 0;
    *(undefined8 *)(lVar6 + 0x68) = 0;
    *(undefined8 *)(lVar6 + 0x60) = 0;
  }
  else {
    *(double *)(lVar6 + 0x68) = *(double *)(lVar6 + 0x68) / dVar8;
    *(double *)(lVar6 + 0x60) = *(double *)(lVar6 + 0x60) / dVar8;
    *(double *)(lVar6 + 0x78) = *(double *)(lVar6 + 0x78) / dVar8;
    *(double *)(lVar6 + 0x70) = *(double *)(lVar6 + 0x70) / dVar8;
    *(double *)(lVar6 + 0x88) = *(double *)(lVar6 + 0x88) / dVar8;
    *(double *)(lVar6 + 0x80) = *(double *)(lVar6 + 0x80) / dVar8;
  }
  dVar8 = param_1[0x15];
  lVar6 = *param_3;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    *(undefined8 *)(lVar6 + 0xa8) = 0;
    *(undefined8 *)(lVar6 + 0xa0) = 0;
    *(undefined8 *)(lVar6 + 0xb8) = 0;
    *(undefined8 *)(lVar6 + 0xb0) = 0;
    *(undefined8 *)(lVar6 + 0x98) = 0;
    *(undefined8 *)(lVar6 + 0x90) = 0;
  }
  else {
    *(double *)(lVar6 + 0x98) = *(double *)(lVar6 + 0x98) / dVar8;
    *(double *)(lVar6 + 0x90) = *(double *)(lVar6 + 0x90) / dVar8;
    *(double *)(lVar6 + 0xa8) = *(double *)(lVar6 + 0xa8) / dVar8;
    *(double *)(lVar6 + 0xa0) = *(double *)(lVar6 + 0xa0) / dVar8;
    *(double *)(lVar6 + 0xb8) = *(double *)(lVar6 + 0xb8) / dVar8;
    *(double *)(lVar6 + 0xb0) = *(double *)(lVar6 + 0xb0) / dVar8;
  }
  dVar8 = param_1[0x1c];
  lVar6 = *param_3;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    *(undefined8 *)(lVar6 + 0xd8) = 0;
    *(undefined8 *)(lVar6 + 0xd0) = 0;
    *(undefined8 *)(lVar6 + 0xe8) = 0;
    *(undefined8 *)(lVar6 + 0xe0) = 0;
    *(undefined8 *)(lVar6 + 200) = 0;
    *(undefined8 *)(lVar6 + 0xc0) = 0;
  }
  else {
    *(double *)(lVar6 + 200) = *(double *)(lVar6 + 200) / dVar8;
    *(double *)(lVar6 + 0xc0) = *(double *)(lVar6 + 0xc0) / dVar8;
    *(double *)(lVar6 + 0xd8) = *(double *)(lVar6 + 0xd8) / dVar8;
    *(double *)(lVar6 + 0xd0) = *(double *)(lVar6 + 0xd0) / dVar8;
    *(double *)(lVar6 + 0xe8) = *(double *)(lVar6 + 0xe8) / dVar8;
    *(double *)(lVar6 + 0xe0) = *(double *)(lVar6 + 0xe0) / dVar8;
  }
  dVar8 = param_1[0x23];
  lVar6 = *param_3;
  if (ABS(dVar8) <= 2.2250738585072014e-308) {
    *(undefined8 *)(lVar6 + 0x108) = 0;
    *(undefined8 *)(lVar6 + 0x100) = 0;
    *(undefined8 *)(lVar6 + 0x118) = 0;
    *(undefined8 *)(lVar6 + 0x110) = 0;
    *(undefined8 *)(lVar6 + 0xf8) = 0;
    *(undefined8 *)(lVar6 + 0xf0) = 0;
  }
  else {
    *(double *)(lVar6 + 0xf8) = *(double *)(lVar6 + 0xf8) / dVar8;
    *(double *)(lVar6 + 0xf0) = *(double *)(lVar6 + 0xf0) / dVar8;
    *(double *)(lVar6 + 0x108) = *(double *)(lVar6 + 0x108) / dVar8;
    *(double *)(lVar6 + 0x100) = *(double *)(lVar6 + 0x100) / dVar8;
    *(double *)(lVar6 + 0x118) = *(double *)(lVar6 + 0x118) / dVar8;
    *(double *)(lVar6 + 0x110) = *(double *)(lVar6 + 0x110) / dVar8;
  }
  local_2a0 = 6;
  local_2c0 = apdStack_290;
  local_2b8 = auStack_170;
  uStack_2a8 = 6;
  local_2b0 = 6;
  FUN_00b5a8dc(6,6,param_1,6,*param_3,6,&local_2c0);
  local_2c0 = &local_2c8;
  local_2b8 = (undefined1 *)*param_3;
  local_2c8 = param_1 + 0x25;
  FUN_00b5b268(param_3,param_1 + 0x25,&local_2b8);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b5a8dc  FUN_00b5a8dc  size=2320

void FUN_00b5a8dc(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  double *pdVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  double *pdVar26;
  double dVar27;
  long local_200;
  undefined1 *local_1f8;
  ulong local_1f0;
  undefined1 *local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  long local_178;
  ulong local_170;
  long local_168;
  long local_160;
  long local_158;
  long lStack_150;
  long local_148;
  long local_140;
  undefined1 *local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  undefined1 *local_110;
  long local_108;
  long local_100;
  ulong local_f8;
  ulong local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  ulong local_c8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar24 = tpidr_el0;
  local_70 = *(long *)(lVar24 + 0x28);
  local_190 = param_7[2];
  uVar13 = param_7[4];
  uVar21 = local_190;
  if ((long)param_2 <= (long)local_190) {
    uVar21 = param_2;
  }
  uVar22 = uVar21 * uVar13;
  local_1d8 = param_1;
  if (uVar22 >> 0x3d != 0) goto LAB_00b5b170;
  puVar8 = (undefined1 *)*param_7;
  plVar11 = &local_200;
  local_110 = puVar8;
  local_188 = param_2;
  if (puVar8 == (undefined1 *)0x0) {
    if (uVar22 < 0x4001) {
      local_110 = (undefined1 *)((long)&local_200 - (uVar22 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar8 = (undefined1 *)0x0;
      plVar11 = (long *)local_110;
    }
    else {
      pvVar4 = malloc(uVar22 * 8 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_00b5b170:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_110 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_110 + -8) = pvVar4;
      if (local_110 == (undefined1 *)0x0) goto LAB_00b5b170;
      puVar8 = (undefined1 *)*param_7;
      plVar11 = &local_200;
    }
  }
  puVar2 = local_110;
  if (puVar8 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar25 = uVar13 * local_1d8;
  if (uVar25 >> 0x3d != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00b5b1a8 to 00b5b1bf has its CatchHandler @ 00b5b1fc */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar9 = (undefined1 *)param_7[1];
  puVar8 = puVar9;
  local_1e0 = uVar22;
  if (puVar9 == (undefined1 *)0x0) {
    if (0x4000 < uVar25) {
      pvVar4 = malloc(uVar25 * 8 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar8 + -8) = pvVar4;
        if (puVar8 != (undefined1 *)0x0) {
          puVar9 = (undefined1 *)param_7[1];
          goto LAB_00b5aa38;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00b5b1d0 to 00b5b1e7 has its CatchHandler @ 00b5b1ec */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar11 = (long *)((long)plVar11 + -(uVar25 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar9 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)plVar11;
  }
LAB_00b5aa38:
  local_1f8 = puVar8;
  if (puVar9 != (undefined1 *)0x0) {
    local_1f8 = (undefined1 *)0x0;
  }
  local_1b8 = local_1d8 - 1;
  local_200 = lVar24;
  local_1f0 = uVar25;
  local_1e8 = puVar2;
  if (0 < (long)local_1d8) {
    local_1c0 = 0;
    local_160 = param_5 + 0x10;
    local_198 = local_190;
    if ((long)local_188 <= (long)local_190) {
      local_198 = local_188;
    }
    local_b0 = param_6 * -8;
    uVar22 = local_1d8;
    uVar25 = local_188;
    local_1d0 = uVar13;
    local_180 = uVar21;
    local_138 = puVar8;
    do {
      uVar21 = local_1d0;
      if ((long)uVar22 <= (long)local_1d0) {
        uVar21 = uVar22;
      }
      uVar13 = uVar22 - local_1d0;
      local_f8 = local_1d0;
      if (uVar13 == 0 || (long)uVar22 < (long)local_1d0) {
        local_f8 = uVar22;
      }
      local_120 = uVar22 - local_f8;
      local_1a0 = local_138 + local_f8 * local_f8 * 8;
      if (0 < local_120) {
        local_a0 = param_3 + local_120 * param_4 * 8;
                    /* try { // try from 00b5ab60 to 00b5ab7f has its CatchHandler @ 00b5b204 */
        lStack_98 = param_4;
        FUN_009cb754(auStack_80,local_1a0,&local_a0,local_f8,local_120,0,0);
      }
      uVar17 = local_f8;
      local_1c8 = uVar13;
      local_c0 = uVar22;
      if (0 < (long)local_f8) {
        lVar24 = 0;
        lVar23 = uVar22 - uVar21;
        local_a8 = uVar21 * 0x30;
        puVar8 = local_138;
        local_b8 = lVar23;
        do {
          uVar13 = uVar21;
          if (5 < (long)uVar21) {
            uVar13 = 6;
          }
          if (0 < (long)(uVar21 - uVar13)) {
            local_a0 = param_3 + (lVar24 + local_b8 + param_4 * (uVar13 + lVar23)) * 8;
                    /* try { // try from 00b5ac18 to 00b5ac2b has its CatchHandler @ 00b5b20c */
            lStack_98 = param_4;
            FUN_009cb838(auStack_88,puVar8,&local_a0,uVar21 - uVar13,uVar13,uVar17,uVar13 + lVar24);
            uVar17 = local_f8;
          }
          lVar24 = lVar24 + 6;
          lVar23 = lVar23 + 6;
          puVar8 = puVar8 + local_a8;
          uVar21 = uVar21 - 6;
        } while (lVar24 < (long)uVar17);
      }
      uVar21 = uVar25;
      if (0 < (long)uVar25) {
        lVar24 = SUB168(SEXT816((long)uVar17) * SEXT816(0x2aaaaaaaaaaaaaab),8);
        lVar24 = uVar17 + (lVar24 - (lVar24 >> 0x3f)) * -6;
        local_128 = 6;
        if (lVar24 != 0) {
          local_128 = lVar24;
        }
        lStack_150 = (~(local_1d0 * local_1c0) + local_1d8) - local_128;
        local_158 = (local_1d8 - local_1d0 * local_1c0) - local_128;
        local_178 = uVar17 - local_128;
        lVar24 = 0;
        local_1a8 = local_c0 - local_128;
        lVar23 = 0;
        local_1b0 = local_1b8 - local_128;
        uVar13 = local_180;
        do {
          uVar22 = local_190;
          if ((long)uVar21 <= (long)local_190) {
            uVar22 = uVar21;
          }
          if ((long)uVar25 <= (long)uVar22) {
            uVar22 = uVar25;
          }
          local_140 = uVar13 * lVar24;
          uVar3 = local_198;
          if ((long)(uVar21 - local_140) <= (long)local_198) {
            uVar3 = uVar21 - local_140;
          }
          local_f0 = uVar21 - lVar23;
          if ((long)uVar13 <= (long)(uVar21 - lVar23)) {
            local_f0 = uVar13;
          }
          local_170 = uVar25;
          local_168 = lVar24;
          local_118 = lVar23;
          if (-1 < local_178) {
            lVar14 = 0;
            local_130 = param_5 + lVar23 * 8;
            local_148 = uVar3 + local_140;
            local_d8 = local_1b0;
            local_e0 = local_1a8;
            lVar24 = local_128;
            lVar23 = local_178;
            do {
              uVar21 = local_f0;
              puVar8 = local_110;
              lVar10 = local_128 + lVar14 * 6;
              uVar13 = uVar17 - lVar23;
              local_a8 = lVar24;
              if (5 < lVar24) {
                local_a8 = 6;
              }
              if (5 < lVar10) {
                lVar10 = 6;
              }
              uVar25 = uVar13;
              if (5 < (long)uVar13) {
                uVar25 = 6;
              }
              local_d0 = lVar23 + local_120;
              local_108 = lVar24;
              local_e8 = lVar14;
              local_c8 = uVar25;
              if (0 < (long)(uVar13 - uVar25)) {
                local_a0 = param_5 + (local_118 + local_d0 * param_6) * 8;
                puVar2 = local_138 + lVar23 * uVar17 * 8;
                    /* try { // try from 00b5ae2c to 00b5ae53 has its CatchHandler @ 00b5b210 */
                local_c0 = uVar13;
                local_b8 = lVar10;
                lStack_98 = param_6;
                *(ulong *)((long)plVar11 + -0x18) = uVar25 + lVar23;
                *(ulong *)((long)plVar11 + -0x10) = uVar25 + lVar23;
                *(ulong *)((long)plVar11 + -0x20) = uVar17;
                FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_a0,puVar8,puVar2,uVar21,
                             uVar13 - uVar25,uVar25,uVar17);
                uVar13 = local_c0;
                lVar10 = local_b8;
              }
              if ((0 < (long)uVar13) && (0 < (long)local_f0)) {
                lVar24 = 0;
                lVar14 = param_5 + (local_118 + param_6 * (local_a8 + local_e0)) * 8;
                lVar18 = (local_118 + param_6 * (local_a8 + local_d8)) * 8;
                lVar12 = param_5 + lVar18;
                pdVar16 = (double *)(local_160 + lVar18);
                lVar18 = (lVar10 + lStack_150 + local_e8 * -6) * param_6;
                lVar10 = (lVar10 + local_158 + local_e8 * -6) * param_6;
                local_b8 = local_140 + lVar18;
                local_c0 = local_148 + lVar18;
                do {
                  if (lVar24 != 0) {
                    lVar15 = lVar24 * param_6;
                    lVar6 = (local_c8 + local_d0) - lVar24;
                    lVar18 = 0;
                    lVar7 = lVar14;
                    do {
                      dVar27 = *(double *)(param_3 + (lVar6 + -1 + (lVar18 + lVar6) * param_4) * 8);
                      if ((uVar3 < 4) ||
                         ((pdVar20 = pdVar16, uVar21 = uVar22 & 0xfffffffffffffffc,
                          (ulong)(param_5 + (local_b8 - lVar15) * 8) <
                          (ulong)(param_5 + (((local_148 + lVar10) - lVar15) + lVar18 * param_6) * 8
                                 ) &&
                          ((ulong)(param_5 +
                                  (((local_140 + lVar10) - lVar15) + lVar18 * param_6) * 8) <
                           param_5 + (local_c0 - lVar15) * 8)))) {
                        uVar21 = 0;
LAB_00b5afb4:
                        lVar19 = uVar22 - uVar21;
                        pdVar20 = (double *)(lVar7 + uVar21 * 8);
                        pdVar26 = (double *)(lVar12 + uVar21 * 8);
                        do {
                          lVar19 = lVar19 + -1;
                          *pdVar26 = *pdVar26 - *pdVar20 * dVar27;
                          pdVar20 = pdVar20 + 1;
                          pdVar26 = pdVar26 + 1;
                        } while (lVar19 != 0);
                      }
                      else {
                        do {
                          uVar21 = uVar21 - 4;
                          pdVar20[-1] = pdVar20[-1] - dVar27 * pdVar20[-1];
                          pdVar20[-2] = pdVar20[-2] - dVar27 * pdVar20[-2];
                          pdVar20[1] = pdVar20[1] - dVar27 * pdVar20[1];
                          *pdVar20 = *pdVar20 - dVar27 * *pdVar20;
                          pdVar20 = pdVar20 + 4;
                        } while (uVar21 != 0);
                        uVar21 = uVar3 & 0xfffffffffffffffc;
                        if (uVar3 != (uVar3 & 0xfffffffffffffffc)) goto LAB_00b5afb4;
                      }
                      lVar18 = lVar18 + 1;
                      lVar7 = lVar7 + param_6 * 8;
                    } while (lVar18 != lVar24);
                  }
                  lVar24 = lVar24 + 1;
                  pdVar16 = (double *)((long)pdVar16 + local_b0);
                  lVar12 = lVar12 + local_b0;
                  lVar14 = lVar14 + local_b0;
                } while (lVar24 < local_a8);
              }
              local_a0 = local_130 + local_d0 * param_6 * 8;
                    /* try { // try from 00b5b038 to 00b5b053 has its CatchHandler @ 00b5b214 */
              local_100 = lVar23;
              lStack_98 = param_6;
              FUN_0079f8f8(auStack_90,local_110,&local_a0,local_c8,local_f0,local_f8,lVar23);
              local_e0 = local_e0 + -6;
              lVar24 = local_108 + 6;
              lVar14 = local_e8 + 1;
              local_d8 = local_d8 + -6;
              bVar1 = 5 < lVar23;
              uVar17 = local_f8;
              lVar23 = lVar23 + -6;
            } while (bVar1);
          }
          lVar23 = local_118;
          uVar13 = local_180;
          uVar21 = local_188;
          if (0 < local_120) {
            local_a0 = param_5 + local_118 * 8;
                    /* try { // try from 00b5b0ac to 00b5b0e7 has its CatchHandler @ 00b5b208 */
            lStack_98 = param_6;
            *(undefined8 *)((long)plVar11 + -0x20) = 0xffffffffffffffff;
            uVar22 = local_f0;
            puVar2 = local_110;
            lVar24 = local_120;
            puVar8 = local_1a0;
            *(undefined8 *)((long)plVar11 + -0x18) = 0;
            *(undefined8 *)((long)plVar11 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_a0,puVar2,puVar8,uVar22,uVar17,lVar24,
                         0xffffffffffffffff);
            uVar17 = local_f8;
          }
          lVar23 = lVar23 + uVar13;
          uVar25 = local_170 - uVar13;
          lVar24 = local_168 + 1;
        } while (lVar23 < (long)uVar21);
      }
      local_1c0 = local_1c0 + 1;
      local_1b8 = local_1b8 - local_1d0;
      uVar22 = local_1c8;
      uVar25 = uVar21;
    } while (0 < (long)local_1c8);
  }
  if ((0x4000 < local_1f0) && (local_1f8 != (undefined1 *)0x0)) {
    free(*(void **)(local_1f8 + -8));
  }
  lVar24 = local_200;
  if ((0x4000 < local_1e0) && (local_1e8 != (undefined1 *)0x0)) {
    free(*(void **)(local_1e8 + -8));
  }
  if (*(long *)(lVar24 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b5b268  FUN_00b5b268  size=596

void FUN_00b5b268(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar2 = (undefined8 *)*param_3;
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar2) {
    uVar5 = *puVar2;
    puVar3[1] = puVar2[1];
    *puVar3 = uVar5;
    uVar5 = puVar2[2];
    puVar3[3] = puVar2[3];
    puVar3[2] = uVar5;
    uVar5 = puVar2[4];
    puVar3[5] = puVar2[5];
    puVar3[4] = uVar5;
    uVar5 = puVar2[6];
    puVar3[7] = puVar2[7];
    puVar3[6] = uVar5;
    uVar5 = puVar2[8];
    puVar3[9] = puVar2[9];
    puVar3[8] = uVar5;
    uVar5 = puVar2[10];
    puVar3[0xb] = puVar2[0xb];
    puVar3[10] = uVar5;
    uVar5 = puVar2[0xc];
    puVar3[0xd] = puVar2[0xd];
    puVar3[0xc] = uVar5;
    uVar5 = puVar2[0xe];
    puVar3[0xf] = puVar2[0xf];
    puVar3[0xe] = uVar5;
    uVar5 = puVar2[0x10];
    puVar3[0x11] = puVar2[0x11];
    puVar3[0x10] = uVar5;
    uVar5 = puVar2[0x12];
    puVar3[0x13] = puVar2[0x13];
    puVar3[0x12] = uVar5;
    uVar5 = puVar2[0x14];
    puVar3[0x15] = puVar2[0x15];
    puVar3[0x14] = uVar5;
    uVar5 = puVar2[0x16];
    puVar3[0x17] = puVar2[0x17];
    puVar3[0x16] = uVar5;
    uVar5 = puVar2[0x18];
    puVar3[0x19] = puVar2[0x19];
    puVar3[0x18] = uVar5;
    uVar5 = puVar2[0x1a];
    puVar3[0x1b] = puVar2[0x1b];
    puVar3[0x1a] = uVar5;
    uVar5 = puVar2[0x1c];
    puVar3[0x1d] = puVar2[0x1d];
    puVar3[0x1c] = uVar5;
    uVar5 = puVar2[0x1e];
    puVar3[0x1f] = puVar2[0x1f];
    puVar3[0x1e] = uVar5;
    uVar5 = puVar2[0x20];
    puVar3[0x21] = puVar2[0x21];
    puVar3[0x20] = uVar5;
    uVar5 = puVar2[0x22];
    puVar3[0x23] = puVar2[0x23];
    puVar3[0x22] = uVar5;
  }
  if (param_2[5] == 5) {
    iVar1 = param_2[4];
  }
  else {
    lVar4 = *param_1;
    uVar11 = *(undefined8 *)(lVar4 + 0xf0);
    puVar2 = (undefined8 *)(lVar4 + (long)param_2[5] * 0x30);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    uVar6 = *(undefined8 *)(lVar4 + 0x108);
    uVar5 = *(undefined8 *)(lVar4 + 0x100);
    puVar2[1] = *(undefined8 *)(lVar4 + 0xf8);
    *puVar2 = uVar11;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 *)(lVar4 + 0xf8) = uVar10;
    *(undefined8 *)(lVar4 + 0xf0) = uVar9;
    *(undefined8 *)(lVar4 + 0x108) = uVar8;
    *(undefined8 *)(lVar4 + 0x100) = uVar7;
    uVar5 = *(undefined8 *)(lVar4 + 0x110);
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = *(undefined8 *)(lVar4 + 0x118);
    puVar2[4] = uVar5;
    *(undefined8 *)(lVar4 + 0x118) = uVar7;
    *(undefined8 *)(lVar4 + 0x110) = uVar6;
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[3];
  }
  else {
    lVar4 = *param_1;
    uVar11 = *(undefined8 *)(lVar4 + 0xc0);
    puVar2 = (undefined8 *)(lVar4 + (long)iVar1 * 0x30);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    uVar6 = *(undefined8 *)(lVar4 + 0xd8);
    uVar5 = *(undefined8 *)(lVar4 + 0xd0);
    puVar2[1] = *(undefined8 *)(lVar4 + 200);
    *puVar2 = uVar11;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 *)(lVar4 + 200) = uVar10;
    *(undefined8 *)(lVar4 + 0xc0) = uVar9;
    *(undefined8 *)(lVar4 + 0xd8) = uVar8;
    *(undefined8 *)(lVar4 + 0xd0) = uVar7;
    uVar5 = *(undefined8 *)(lVar4 + 0xe0);
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = *(undefined8 *)(lVar4 + 0xe8);
    puVar2[4] = uVar5;
    *(undefined8 *)(lVar4 + 0xe8) = uVar7;
    *(undefined8 *)(lVar4 + 0xe0) = uVar6;
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[2];
  }
  else {
    lVar4 = *param_1;
    uVar11 = *(undefined8 *)(lVar4 + 0x90);
    puVar2 = (undefined8 *)(lVar4 + (long)iVar1 * 0x30);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    uVar6 = *(undefined8 *)(lVar4 + 0xa8);
    uVar5 = *(undefined8 *)(lVar4 + 0xa0);
    puVar2[1] = *(undefined8 *)(lVar4 + 0x98);
    *puVar2 = uVar11;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 *)(lVar4 + 0x98) = uVar10;
    *(undefined8 *)(lVar4 + 0x90) = uVar9;
    *(undefined8 *)(lVar4 + 0xa8) = uVar8;
    *(undefined8 *)(lVar4 + 0xa0) = uVar7;
    uVar5 = *(undefined8 *)(lVar4 + 0xb0);
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = *(undefined8 *)(lVar4 + 0xb8);
    puVar2[4] = uVar5;
    *(undefined8 *)(lVar4 + 0xb8) = uVar7;
    *(undefined8 *)(lVar4 + 0xb0) = uVar6;
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[1];
  }
  else {
    lVar4 = *param_1;
    uVar11 = *(undefined8 *)(lVar4 + 0x60);
    puVar2 = (undefined8 *)(lVar4 + (long)iVar1 * 0x30);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    uVar6 = *(undefined8 *)(lVar4 + 0x78);
    uVar5 = *(undefined8 *)(lVar4 + 0x70);
    puVar2[1] = *(undefined8 *)(lVar4 + 0x68);
    *puVar2 = uVar11;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 *)(lVar4 + 0x68) = uVar10;
    *(undefined8 *)(lVar4 + 0x60) = uVar9;
    *(undefined8 *)(lVar4 + 0x78) = uVar8;
    *(undefined8 *)(lVar4 + 0x70) = uVar7;
    uVar5 = *(undefined8 *)(lVar4 + 0x80);
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = *(undefined8 *)(lVar4 + 0x88);
    puVar2[4] = uVar5;
    *(undefined8 *)(lVar4 + 0x88) = uVar7;
    *(undefined8 *)(lVar4 + 0x80) = uVar6;
    iVar1 = param_2[1];
  }
  if (iVar1 == 1) {
    iVar1 = *param_2;
  }
  else {
    lVar4 = *param_1;
    uVar11 = *(undefined8 *)(lVar4 + 0x30);
    puVar2 = (undefined8 *)(lVar4 + (long)iVar1 * 0x30);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    uVar6 = *(undefined8 *)(lVar4 + 0x48);
    uVar5 = *(undefined8 *)(lVar4 + 0x40);
    puVar2[1] = *(undefined8 *)(lVar4 + 0x38);
    *puVar2 = uVar11;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 *)(lVar4 + 0x38) = uVar10;
    *(undefined8 *)(lVar4 + 0x30) = uVar9;
    *(undefined8 *)(lVar4 + 0x48) = uVar8;
    *(undefined8 *)(lVar4 + 0x40) = uVar7;
    uVar5 = *(undefined8 *)(lVar4 + 0x50);
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = *(undefined8 *)(lVar4 + 0x58);
    puVar2[4] = uVar5;
    *(undefined8 *)(lVar4 + 0x58) = uVar7;
    *(undefined8 *)(lVar4 + 0x50) = uVar6;
    iVar1 = *param_2;
  }
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)*param_1;
    puVar2 = puVar3 + (long)iVar1 * 6;
    uVar9 = *puVar3;
    uVar6 = puVar3[3];
    uVar5 = puVar3[2];
    uVar11 = puVar2[1];
    uVar10 = *puVar2;
    uVar8 = puVar2[3];
    uVar7 = puVar2[2];
    puVar2[1] = puVar3[1];
    *puVar2 = uVar9;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    puVar3[1] = uVar11;
    *puVar3 = uVar10;
    puVar3[3] = uVar8;
    puVar3[2] = uVar7;
    uVar5 = puVar3[4];
    uVar7 = puVar2[5];
    uVar6 = puVar2[4];
    puVar2[5] = puVar3[5];
    puVar2[4] = uVar5;
    puVar3[5] = uVar7;
    puVar3[4] = uVar6;
  }
  return;
}


// ==== 00b5b4bc  FUN_00b5b4bc  size=1076

void FUN_00b5b4bc(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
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
  double dVar54;
  
  dVar1 = *param_2;
  dVar18 = param_2[4];
  dVar5 = param_2[5];
  dVar7 = param_2[6];
  dVar20 = param_2[7];
  dVar9 = param_3[0x19];
  dVar10 = param_3[0x18];
  dVar21 = param_2[1];
  dVar2 = param_2[2];
  dVar3 = param_2[3];
  dVar23 = param_3[0x13];
  dVar22 = param_3[0x12];
  dVar19 = param_2[8];
  dVar8 = param_2[9];
  dVar12 = param_3[0x1f];
  dVar11 = param_3[0x1e];
  dVar16 = param_3[7];
  dVar15 = param_3[6];
  dVar4 = param_2[10];
  dVar6 = param_2[0xb];
  dVar14 = param_3[1];
  dVar13 = *param_3;
  dVar40 = param_3[0xd];
  dVar17 = param_3[0xc];
  dVar33 = dVar10 * dVar18 + dVar22 * dVar3 + dVar11 * dVar5;
  dVar35 = dVar9 * dVar18 + dVar23 * dVar3 + dVar12 * dVar5;
  dVar36 = dVar10 * dVar20 + dVar22 * dVar7 + dVar11 * dVar19;
  dVar38 = dVar9 * dVar20 + dVar23 * dVar7 + dVar12 * dVar19;
  dVar22 = dVar10 * dVar21 + dVar1 * dVar22 + dVar11 * dVar2;
  dVar23 = dVar9 * dVar21 + dVar1 * dVar23 + dVar12 * dVar2;
  param_1[0x13] = dVar23;
  param_1[0x12] = dVar22;
  param_1[0x19] = dVar35;
  param_1[0x18] = dVar33;
  param_1[0x1f] = dVar38;
  param_1[0x1e] = dVar36;
  param_1[1] = dVar16 * dVar21 + dVar1 * dVar14 + dVar40 * dVar2 + (dVar38 * dVar4 - dVar35 * dVar6)
  ;
  *param_1 = dVar15 * dVar21 + dVar1 * dVar13 + dVar17 * dVar2 + (dVar36 * dVar4 - dVar33 * dVar6);
  param_1[0xd] = dVar16 * dVar20 + dVar14 * dVar7 + dVar40 * dVar19 +
                 (dVar35 * dVar8 - dVar23 * dVar4);
  param_1[0xc] = dVar15 * dVar20 + dVar13 * dVar7 + dVar17 * dVar19 +
                 (dVar33 * dVar8 - dVar22 * dVar4);
  param_1[7] = dVar16 * dVar18 + dVar14 * dVar3 + dVar40 * dVar5 + (dVar23 * dVar6 - dVar38 * dVar8)
  ;
  param_1[6] = dVar15 * dVar18 + dVar13 * dVar3 + dVar17 * dVar5 + (dVar22 * dVar6 - dVar36 * dVar8)
  ;
  dVar23 = param_3[0x1b];
  dVar22 = param_3[0x1a];
  dVar12 = param_3[0x15];
  dVar11 = param_3[0x14];
  dVar14 = param_3[0x21];
  dVar13 = param_3[0x20];
  dVar9 = param_3[9];
  dVar10 = param_3[8];
  dVar16 = param_3[3];
  dVar15 = param_3[2];
  dVar40 = param_3[0xf];
  dVar17 = param_3[0xe];
  dVar33 = dVar22 * dVar21 + dVar1 * dVar11 + dVar13 * dVar2;
  dVar35 = dVar23 * dVar21 + dVar1 * dVar12 + dVar14 * dVar2;
  dVar36 = dVar22 * dVar18 + dVar11 * dVar3 + dVar13 * dVar5;
  dVar38 = dVar23 * dVar18 + dVar12 * dVar3 + dVar14 * dVar5;
  dVar22 = dVar22 * dVar20 + dVar11 * dVar7 + dVar13 * dVar19;
  dVar23 = dVar23 * dVar20 + dVar12 * dVar7 + dVar14 * dVar19;
  param_1[0x15] = dVar35;
  param_1[0x14] = dVar33;
  param_1[0x1b] = dVar38;
  param_1[0x1a] = dVar36;
  param_1[0x21] = dVar23;
  param_1[0x20] = dVar22;
  param_1[3] = dVar9 * dVar21 + dVar1 * dVar16 + dVar40 * dVar2 + (dVar23 * dVar4 - dVar38 * dVar6);
  param_1[2] = dVar10 * dVar21 + dVar1 * dVar15 + dVar17 * dVar2 + (dVar22 * dVar4 - dVar36 * dVar6)
  ;
  param_1[9] = dVar9 * dVar18 + dVar16 * dVar3 + dVar40 * dVar5 + (dVar35 * dVar6 - dVar23 * dVar8);
  param_1[8] = dVar10 * dVar18 + dVar15 * dVar3 + dVar17 * dVar5 + (dVar33 * dVar6 - dVar22 * dVar8)
  ;
  param_1[0xf] = dVar9 * dVar20 + dVar16 * dVar7 + dVar40 * dVar19 +
                 (dVar38 * dVar8 - dVar35 * dVar4);
  param_1[0xe] = dVar10 * dVar20 + dVar15 * dVar7 + dVar17 * dVar19 +
                 (dVar36 * dVar8 - dVar33 * dVar4);
  dVar12 = param_3[0x1d];
  dVar11 = param_3[0x1c];
  dVar9 = param_3[0x17];
  dVar10 = param_3[0x16];
  dVar14 = param_3[0x23];
  dVar13 = param_3[0x22];
  dVar47 = param_3[0xb];
  dVar45 = param_3[10];
  dVar43 = param_3[5];
  dVar41 = param_3[4];
  dVar51 = param_3[0x11];
  dVar49 = param_3[0x10];
  dVar22 = dVar11 * dVar18 + dVar10 * dVar3 + dVar13 * dVar5;
  dVar23 = dVar12 * dVar18 + dVar9 * dVar3 + dVar14 * dVar5;
  dVar27 = dVar11 * dVar20 + dVar10 * dVar7 + dVar13 * dVar19;
  dVar28 = dVar12 * dVar20 + dVar9 * dVar7 + dVar14 * dVar19;
  dVar29 = dVar11 * dVar21 + dVar1 * dVar10 + dVar13 * dVar2;
  dVar30 = dVar12 * dVar21 + dVar1 * dVar9 + dVar14 * dVar2;
  param_1[0x1d] = dVar23;
  param_1[0x1c] = dVar22;
  param_1[0x23] = dVar28;
  param_1[0x22] = dVar27;
  dVar39 = param_1[0x19];
  dVar37 = param_1[0x18];
  dVar15 = param_1[0x1b];
  dVar34 = param_1[0x1a];
  dVar11 = param_1[0x21];
  dVar10 = param_1[0x20];
  dVar52 = param_1[0x23];
  dVar50 = param_1[0x22];
  dVar13 = param_1[0x1d];
  dVar9 = param_1[0x1c];
  dVar40 = param_1[0x1f];
  dVar16 = param_1[0x1e];
  param_1[5] = dVar47 * dVar21 + dVar1 * dVar43 + dVar51 * dVar2 + (dVar28 * dVar4 - dVar23 * dVar6)
  ;
  param_1[4] = dVar45 * dVar21 + dVar1 * dVar41 + dVar49 * dVar2 + (dVar27 * dVar4 - dVar22 * dVar6)
  ;
  dVar53 = *param_1;
  dVar54 = param_1[1];
  dVar36 = param_1[3];
  dVar35 = param_1[2];
  param_1[0x11] =
       dVar47 * dVar20 + dVar43 * dVar7 + dVar51 * dVar19 + (dVar23 * dVar8 - dVar30 * dVar4);
  param_1[0x10] =
       dVar45 * dVar20 + dVar41 * dVar7 + dVar49 * dVar19 + (dVar22 * dVar8 - dVar29 * dVar4);
  dVar24 = param_1[5];
  dVar38 = param_1[4];
  dVar32 = param_1[7];
  dVar31 = param_1[6];
  dVar23 = param_1[0xd];
  dVar22 = param_1[0xc];
  dVar26 = param_1[0xf];
  dVar25 = param_1[0xe];
  dVar44 = param_1[0x11];
  dVar42 = param_1[0x10];
  dVar48 = param_1[0x13];
  dVar46 = param_1[0x12];
  dVar12 = dVar9 * dVar21 + dVar1 * dVar15 + dVar13 * dVar2;
  dVar14 = dVar50 * dVar21 + dVar1 * dVar11 + dVar52 * dVar2;
  dVar17 = dVar9 * dVar18 + dVar15 * dVar3 + dVar13 * dVar5;
  dVar33 = dVar50 * dVar18 + dVar11 * dVar3 + dVar52 * dVar5;
  dVar9 = dVar9 * dVar20 + dVar15 * dVar7 + dVar13 * dVar19;
  dVar11 = dVar50 * dVar20 + dVar11 * dVar7 + dVar52 * dVar19;
  param_1[0x22] = dVar33;
  param_1[0x23] = dVar11;
  param_1[0x17] = dVar30;
  param_1[0x16] = dVar29;
  param_1[0x19] =
       dVar39 * dVar18 + dVar37 * dVar3 + dVar34 * dVar5 + (dVar12 * dVar6 - dVar9 * dVar8);
  param_1[0x18] =
       dVar39 * dVar21 + dVar1 * dVar37 + dVar34 * dVar2 + (dVar9 * dVar4 - dVar17 * dVar6);
  dVar15 = param_1[0x15];
  dVar13 = param_1[0x14];
  dVar50 = param_1[0x16];
  dVar52 = param_1[0x17];
  param_1[0x1b] = dVar12;
  param_1[0x1a] =
       dVar39 * dVar20 + dVar37 * dVar7 + dVar34 * dVar19 + (dVar17 * dVar8 - dVar12 * dVar4);
  param_1[0x1d] = dVar9;
  param_1[0x1c] = dVar17;
  param_1[0x1f] =
       dVar40 * dVar18 + dVar16 * dVar3 + dVar10 * dVar5 + (dVar14 * dVar6 - dVar11 * dVar8);
  param_1[0x1e] =
       dVar40 * dVar21 + dVar1 * dVar16 + dVar10 * dVar2 + (dVar11 * dVar4 - dVar33 * dVar6);
  param_1[0x21] = dVar14;
  param_1[0x20] =
       dVar40 * dVar20 + dVar16 * dVar7 + dVar10 * dVar19 + (dVar33 * dVar8 - dVar14 * dVar4);
  dVar12 = dVar42 * dVar18 + dVar26 * dVar3 + dVar44 * dVar5;
  dVar40 = dVar50 * dVar18 + dVar15 * dVar3 + dVar52 * dVar5;
  dVar10 = dVar42 * dVar20 + dVar26 * dVar7 + dVar44 * dVar19;
  dVar9 = dVar50 * dVar20 + dVar15 * dVar7 + dVar52 * dVar19;
  dVar14 = dVar42 * dVar21 + dVar1 * dVar26 + dVar44 * dVar2;
  dVar33 = dVar50 * dVar21 + dVar1 * dVar15 + dVar52 * dVar2;
  param_1[0x17] = dVar9;
  param_1[0x16] = dVar40;
  param_1[0xb] = dVar47 * dVar18 + dVar43 * dVar3 + dVar51 * dVar5 +
                 (dVar30 * dVar6 - dVar28 * dVar8);
  param_1[10] = dVar45 * dVar18 + dVar41 * dVar3 + dVar49 * dVar5 +
                (dVar29 * dVar6 - dVar27 * dVar8);
  param_1[0xd] = dVar23 * dVar18 + dVar22 * dVar3 + dVar25 * dVar5 +
                 (dVar14 * dVar6 - dVar10 * dVar8);
  param_1[0xc] = dVar23 * dVar21 + dVar1 * dVar22 + dVar25 * dVar2 +
                 (dVar10 * dVar4 - dVar12 * dVar6);
  dVar17 = param_1[9];
  dVar16 = param_1[8];
  dVar15 = param_1[0xb];
  dVar11 = param_1[10];
  param_1[0xf] = dVar14;
  param_1[0xe] = dVar23 * dVar20 + dVar22 * dVar7 + dVar25 * dVar19 +
                 (dVar12 * dVar8 - dVar14 * dVar4);
  param_1[0x11] = dVar10;
  param_1[0x10] = dVar12;
  dVar12 = dVar38 * dVar21 + dVar1 * dVar36 + dVar24 * dVar2;
  dVar14 = dVar11 * dVar21 + dVar1 * dVar17 + dVar15 * dVar2;
  dVar22 = dVar38 * dVar18 + dVar36 * dVar3 + dVar24 * dVar5;
  dVar23 = dVar11 * dVar18 + dVar17 * dVar3 + dVar15 * dVar5;
  dVar10 = dVar38 * dVar20 + dVar36 * dVar7 + dVar24 * dVar19;
  dVar11 = dVar11 * dVar20 + dVar17 * dVar7 + dVar15 * dVar19;
  param_1[0x13] =
       dVar48 * dVar18 + dVar46 * dVar3 + dVar13 * dVar5 + (dVar33 * dVar6 - dVar9 * dVar8);
  param_1[0x12] =
       dVar48 * dVar21 + dVar1 * dVar46 + dVar13 * dVar2 + (dVar9 * dVar4 - dVar40 * dVar6);
  param_1[0x15] = dVar33;
  param_1[0x14] =
       dVar48 * dVar20 + dVar46 * dVar7 + dVar13 * dVar19 + (dVar40 * dVar8 - dVar33 * dVar4);
  param_1[1] = dVar54 * dVar18 + dVar53 * dVar3 + dVar35 * dVar5 + (dVar12 * dVar6 - dVar10 * dVar8)
  ;
  *param_1 = dVar54 * dVar21 + dVar1 * dVar53 + dVar35 * dVar2 + (dVar10 * dVar4 - dVar22 * dVar6);
  param_1[3] = dVar12;
  param_1[2] = dVar54 * dVar20 + dVar53 * dVar7 + dVar35 * dVar19 +
               (dVar22 * dVar8 - dVar12 * dVar4);
  param_1[5] = dVar10;
  param_1[4] = dVar22;
  param_1[7] = dVar32 * dVar18 + dVar31 * dVar3 + dVar16 * dVar5 + (dVar14 * dVar6 - dVar11 * dVar8)
  ;
  param_1[6] = dVar32 * dVar21 + dVar1 * dVar31 + dVar16 * dVar2 + (dVar11 * dVar4 - dVar23 * dVar6)
  ;
  param_1[9] = dVar14;
  param_1[8] = dVar32 * dVar20 + dVar31 * dVar7 + dVar16 * dVar19 +
               (dVar23 * dVar8 - dVar14 * dVar4);
  param_1[0xb] = dVar11;
  param_1[10] = dVar23;
  return;
}


// ==== 00b5b960  FUN_00b5b960  size=652

void FUN_00b5b960(undefined8 *param_1)

{
  *(float *)(*(long *)*param_1 + 0x24) = (float)*(double *)(*(long *)param_1[1] + 0x48);
  *(float *)(*(long *)*param_1 + 0x28) = (float)*(double *)(*(long *)param_1[1] + 0x50);
  *(float *)(*(long *)*param_1 + 0x2c) = (float)*(double *)(*(long *)param_1[1] + 0x58);
  *(float *)(*(long *)*param_1 + 0x30) = (float)*(double *)(*(long *)param_1[1] + 0x60);
  *(float *)(*(long *)*param_1 + 0x34) = (float)*(double *)(*(long *)param_1[1] + 0x68);
  *(float *)(*(long *)*param_1 + 0x38) = (float)*(double *)(*(long *)param_1[1] + 0x70);
  *(float *)(*(long *)*param_1 + 0x3c) = (float)*(double *)(*(long *)param_1[1] + 0x78);
  *(float *)(*(long *)*param_1 + 0x40) = (float)*(double *)(*(long *)param_1[1] + 0x80);
  *(float *)(*(long *)*param_1 + 0x44) = (float)*(double *)(*(long *)param_1[1] + 0x88);
  *(float *)(*(long *)*param_1 + 0x48) = (float)*(double *)(*(long *)param_1[1] + 0x90);
  *(float *)(*(long *)*param_1 + 0x4c) = (float)*(double *)(*(long *)param_1[1] + 0x98);
  *(float *)(*(long *)*param_1 + 0x50) = (float)*(double *)(*(long *)param_1[1] + 0xa0);
  *(float *)(*(long *)*param_1 + 0x54) = (float)*(double *)(*(long *)param_1[1] + 0xa8);
  *(float *)(*(long *)*param_1 + 0x58) = (float)*(double *)(*(long *)param_1[1] + 0xb0);
  *(float *)(*(long *)*param_1 + 0x5c) = (float)*(double *)(*(long *)param_1[1] + 0xb8);
  *(float *)(*(long *)*param_1 + 0x60) = (float)*(double *)(*(long *)param_1[1] + 0xc0);
  *(float *)(*(long *)*param_1 + 100) = (float)*(double *)(*(long *)param_1[1] + 200);
  *(float *)(*(long *)*param_1 + 0x68) = (float)*(double *)(*(long *)param_1[1] + 0xd0);
  *(float *)(*(long *)*param_1 + 0x6c) = (float)*(double *)(*(long *)param_1[1] + 0xd8);
  *(float *)(*(long *)*param_1 + 0x70) = (float)*(double *)(*(long *)param_1[1] + 0xe0);
  *(float *)(*(long *)*param_1 + 0x74) = (float)*(double *)(*(long *)param_1[1] + 0xe8);
  *(float *)(*(long *)*param_1 + 0x78) = (float)*(double *)(*(long *)param_1[1] + 0xf0);
  *(float *)(*(long *)*param_1 + 0x7c) = (float)*(double *)(*(long *)param_1[1] + 0xf8);
  *(float *)(*(long *)*param_1 + 0x80) = (float)*(double *)(*(long *)param_1[1] + 0x100);
  *(float *)(*(long *)*param_1 + 0x84) = (float)*(double *)(*(long *)param_1[1] + 0x108);
  *(float *)(*(long *)*param_1 + 0x88) = (float)*(double *)(*(long *)param_1[1] + 0x110);
  *(float *)(*(long *)*param_1 + 0x8c) = (float)*(double *)(*(long *)param_1[1] + 0x118);
  return;
}


// ==== 00b5bbec  FUN_00b5bbec  size=348

void FUN_00b5bbec(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  
  iVar2 = *(int *)(PTR_DAT_01998250 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* try { // try from 00b5bd40 to 00b5bd47 has its CatchHandler @ 00b5bdd0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = (long)iVar2 * 0x40;
                    /* try { // try from 00b5bc20 to 00b5bc27 has its CatchHandler @ 00b5bdd0 */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    puVar1 = puVar3 + (long)iVar2 * 8;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar1;
    do {
      *(undefined8 *)((long)puVar3 + 0x34) = 0;
      *(undefined8 *)((long)puVar3 + 0x2c) = 0;
      *(undefined8 *)((long)puVar3 + 0x24) = 0;
      *(undefined8 *)((long)puVar3 + 0x1c) = 0;
      *(undefined8 *)((long)puVar3 + 0x14) = 0;
      *(undefined8 *)((long)puVar3 + 0xc) = 0;
      *(undefined4 *)((long)puVar3 + 0x3c) = 0xffffffff;
      *puVar3 = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 1) = 0xffffffff;
      lVar4 = lVar4 + -0x40;
      puVar3 = puVar3 + 8;
    } while (lVar4 != 0);
    param_1[1] = puVar1;
  }
  param_1[0x24] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
                    /* try { // try from 00b5bc78 to 00b5bc83 has its CatchHandler @ 00b5bd5c */
  FUN_014c3df0(param_1 + 0x32,0x40000);
                    /* try { // try from 00b5bc88 to 00b5bc9b has its CatchHandler @ 00b5bd48 */
  FUN_00b5cbb8(param_1 + 0x33,5,5,5,4);
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x41] = 0xffffffffffffffff;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x45] = 0x3ff0000000000000;
  param_1[0x49] = 0x3ff0000000000000;
  param_1[0x4d] = 0x3ff0000000000000;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x51] = 0x3e112e0be826d695;
  param_1[0x58] = 0x3e112e0be826d695;
  param_1[0x5f] = 0x3e112e0be826d695;
  param_1[0x66] = 0x3e112e0be826d695;
  param_1[0x6d] = 0x3e112e0be826d695;
  param_1[0x74] = 0x3e112e0be826d695;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  param_1[0x79] = 0x7ff0000000000000;
  return;
}


// ==== 00b5bdf0  FUN_00b5bdf0  size=372

void FUN_00b5bdf0(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (*(char *)(param_1 + 0x75) != '\0') {
    *(undefined1 *)(param_1 + 0x75) = 0;
  }
  if ((void *)param_1[0x3e] != (void *)0x0) {
    free((void *)param_1[0x3e]);
  }
  pvVar1 = (void *)param_1[0x3b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x38];
  if (pvVar1 != (void *)0x0) {
    param_1[0x39] = pvVar1;
    free(pvVar1);
  }
  puVar6 = (undefined8 *)param_1[0x35];
  if (puVar6 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)param_1[0x36];
    puVar3 = puVar6;
    if (puVar9 != puVar6) {
      do {
        puVar3 = puVar9 + -3;
        puVar10 = (undefined8 *)*puVar3;
        if (puVar10 != (undefined8 *)0x0) {
          puVar5 = (undefined8 *)puVar9[-2];
          puVar2 = puVar10;
          if (puVar5 != puVar10) {
            do {
              puVar2 = puVar5 + -3;
              pvVar1 = (void *)*puVar2;
              if (pvVar1 != (void *)0x0) {
                puVar5[-2] = pvVar1;
                free(pvVar1);
              }
              puVar5 = puVar2;
            } while (puVar10 != puVar2);
            puVar2 = (undefined8 *)*puVar3;
          }
          puVar9[-2] = puVar10;
          free(puVar2);
        }
        puVar9 = puVar3;
      } while (puVar3 != puVar6);
      puVar3 = (undefined8 *)param_1[0x35];
    }
    param_1[0x36] = puVar6;
    free(puVar3);
  }
  FUN_014c3e28(param_1 + 0x32);
  lVar8 = param_1[0x2e];
  param_1[0x31] = 0;
  if (lVar8 != 0) {
    puVar6 = param_1 + lVar8 * 2 + 0x25;
    do {
      plVar7 = (long *)*puVar6;
      if ((plVar7 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      lVar8 = lVar8 + -1;
      puVar6 = puVar6 + -2;
    } while (lVar8 != 0);
  }
  pvVar1 = (void *)*param_1;
  param_1[0x2e] = 0;
  param_1[0x24] = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00b5c1e4  FUN_00b5c1e4  size=120

void FUN_00b5c1e4(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  
  FUN_00ce6b18(param_1,param_4,param_5);
  puVar1 = PTR_DAT_0199bcb8 + 0x80;
  *param_1 = (long)(PTR_DAT_0199bcb8 + 0x10);
  param_1[0x18] = (long)puVar1;
                    /* try { // try from 00b5c224 to 00b5c22f has its CatchHandler @ 00b5c25c */
  FUN_00ce69b8(param_1 + 0x19,param_3 & 1,param_2);
  *(undefined1 *)(param_1 + 0x1a) = 10;
  *(undefined4 *)((long)param_1 + 0xd1) = 0x74706d65;
  *(undefined2 *)((long)param_1 + 0xd5) = 0x79;
  return;
}


// ==== 00b5c2d4  FUN_00b5c2d4  size=48

void FUN_00b5c2d4(long param_1)

{
  FUN_00ce6be8();
  FUN_01912490(param_1 + 0xd0,"empty");
                    /* WARNING: Could not recover jumptable at 0x00b5c300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x28))();
  return;
}


// ==== 00b5c304  FUN_00b5c304  size=156

void FUN_00b5c304(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  long local_40;
  undefined *puStack_38;
  
  FUN_00ce6d00();
  local_40 = param_1 + 0x30;
  puStack_38 = PTR_FUN_01998980;
  FUN_018808a0(&local_58,"patch-based 3d-2d ({})",0x16,0xf,&local_40);
  if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
    free(*(void **)(param_1 + 0xe0));
  }
  *(undefined8 *)(param_1 + 0xe0) = local_48;
  *(undefined8 *)(param_1 + 0xd8) = uStack_50;
  *(undefined8 *)(param_1 + 0xd0) = local_58;
  (**(code **)(**(long **)(param_1 + 200) + 0x10))(*(long **)(param_1 + 200),param_3,param_4);
  return;
}


// ==== 00b5c3a0  FUN_00b5c3a0  size=368

void FUN_00b5c3a0(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  int *piVar5;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  int *local_80;
  undefined *puStack_78;
  undefined *local_68;
  undefined8 local_60 [4];
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  piVar5 = (int *)(param_1 + 0x30);
  if ((*piVar5 < 0) || (*(int *)(param_1 + 0x34) < 0)) {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x28) + 0x10))();
    *(undefined8 *)piVar5 = uVar3;
    if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
      FUN_00751564(PTR_PTR_019971a8,3,"Start tracking new map with id {}",0x21,uVar3);
    }
  }
  puStack_78 = PTR_FUN_01998980;
  local_80 = piVar5;
  FUN_018808a0(&local_98,"patch-based 3d-2d ({})",0x16,0xf,&local_80);
  if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
    free(*(void **)(param_1 + 0xe0));
  }
  puVar2 = PTR_DAT_0199c278;
  *(undefined8 *)(param_1 + 0xe0) = local_88;
  *(undefined8 *)(param_1 + 0xd8) = uStack_90;
  *(undefined8 *)(param_1 + 0xd0) = local_98;
  local_68 = puVar2 + 0x10;
  plVar4 = *(long **)(param_1 + 200);
  local_40 = (undefined8 *)0x0;
  if (*(long **)(param_2 + 0x28) != (long *)0x0) {
    local_40 = local_60;
                    /* try { // try from 00b5c4a4 to 00b5c4a7 has its CatchHandler @ 00b5c510 */
    (**(code **)(**(long **)(param_2 + 0x28) + 0x28))();
  }
  local_68 = PTR_DAT_0199c288 + 0x10;
                    /* try { // try from 00b5c4c0 to 00b5c4cb has its CatchHandler @ 00b5c514 */
  (**(code **)(*plVar4 + 0x30))(plVar4,&local_68);
  local_68 = puVar2 + 0x10;
  if (local_40 != (undefined8 *)0x0) {
    (**(code **)*local_40)();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b5c53c  FUN_00b5c53c  size=276

void FUN_00b5c53c(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined *local_a8;
  undefined8 local_a0 [4];
  undefined8 *local_80;
  undefined *local_78;
  undefined8 local_70 [4];
  undefined8 *local_50;
  long local_48;
  
  puVar3 = PTR_DAT_0199c278;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar1 = PTR_DAT_0199c278 + 0x10;
  plVar5 = *(long **)(param_1 + 200);
  local_50 = (undefined8 *)0x0;
  if (*(long **)(param_2 + 0x28) != (long *)0x0) {
    local_50 = local_70;
    local_78 = puVar1;
                    /* try { // try from 00b5c598 to 00b5c59b has its CatchHandler @ 00b5c654 */
    (**(code **)(**(long **)(param_2 + 0x28) + 0x28))();
  }
  puVar2 = PTR_DAT_0199c288 + 0x10;
  local_80 = (undefined8 *)0x0;
  local_78 = puVar2;
  if (*(long **)(param_3 + 0x28) != (long *)0x0) {
    local_80 = local_a0;
    local_a8 = puVar1;
                    /* try { // try from 00b5c5cc to 00b5c5cf has its CatchHandler @ 00b5c650 */
    (**(code **)(**(long **)(param_3 + 0x28) + 0x28))();
  }
                    /* try { // try from 00b5c5dc to 00b5c5ef has its CatchHandler @ 00b5c658 */
  local_a8 = puVar2;
  (**(code **)(*plVar5 + 0x38))(plVar5,&local_78,&local_a8,param_4);
  puVar3 = puVar3 + 0x10;
  local_a8 = puVar3;
  if (local_80 != (undefined8 *)0x0) {
    (**(code **)*local_80)();
  }
  local_78 = puVar3;
  if (local_50 != (undefined8 *)0x0) {
    (**(code **)*local_50)();
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b5c6ac  FUN_00b5c6ac  size=188

void FUN_00b5c6ac(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 local_38;
  
  FUN_00ce7164();
  uStack_48 = param_5[1];
  local_50 = *param_5;
  local_40 = param_5[2];
  local_38 = *(undefined1 *)(param_5 + 3);
  FUN_00ce7464(param_1,&local_50);
  lVar1 = *(long *)(param_1 + 0xa0);
  lVar2 = *(long *)(param_1 + 0xa8) - lVar1;
  if (((lVar2 != -0xc) && (((lVar1 != 0 || (lVar2 == 0)) && (param_2 != -1)))) &&
     ((param_3 != 0 || (param_2 == 0)))) {
    (**(code **)(**(long **)(param_1 + 200) + 0x50))
              (*(long **)(param_1 + 200),(lVar2 >> 2) * -0x5555555555555555,lVar1,param_2,param_3,
               param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b5c768  FUN_00b5c768  size=8

void FUN_00b5c768(long param_1)

{
  FUN_00b5c6ac(param_1 + -0xc0);
  return;
}


// ==== 00b5c770  FUN_00b5c770  size=204

void FUN_00b5c770(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0199bcb8 + 0x80;
  *param_1 = (long)(PTR_DAT_0199bcb8 + 0x10);
  param_1[0x18] = (long)puVar1;
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    free((void *)param_1[0x1c]);
  }
  plVar2 = (long *)param_1[0x19];
  param_1[0x19] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_0199bcc0 + 0x10);
  if (pvVar3 != (void *)0x0) {
    param_1[0x15] = (long)pvVar3;
    free(pvVar3);
  }
  lVar4 = param_1[0x13];
  if (lVar4 != 0) {
    plVar2 = param_1 + lVar4 * 3 + 5;
    do {
      pvVar3 = (void *)plVar2[-1];
      if (pvVar3 != (void *)0x0) {
        *plVar2 = (long)pvVar3;
        free(pvVar3);
      }
      lVar4 = lVar4 + -1;
      plVar2 = plVar2 + -3;
    } while (lVar4 != 0);
  }
  pvVar3 = (void *)param_1[3];
  param_1[0x13] = 0;
  if (pvVar3 != (void *)0x0) {
    param_1[4] = (long)pvVar3;
    free(pvVar3);
    return;
  }
  return;
}


// ==== 00b5c83c  FUN_00b5c83c  size=24

void FUN_00b5c83c(void *param_1)

{
  FUN_00b5c770();
  free(param_1);
  return;
}


// ==== 00b5c854  FUN_00b5c854  size=16

void FUN_00b5c854(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00b5c860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x20))();
  return;
}


// ==== 00b5c864  FUN_00b5c864  size=16

void FUN_00b5c864(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00b5c870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  return;
}


// ==== 00b5c874  FUN_00b5c874  size=12

void FUN_00b5c874(void)

{
  FUN_00b5c918();
  return;
}


// ==== 00b5c880  FUN_00b5c880  size=12

void FUN_00b5c880(void)

{
  FUN_00b5ca68();
  return;
}


// ==== 00b5c88c  FUN_00b5c88c  size=28

long FUN_00b5c88c(long param_1)

{
  if ((*(byte *)(param_1 + 0xd0) & 1) == 0) {
    return param_1 + 0xd1;
  }
  return *(long *)(param_1 + 0xe0);
}


// ==== 00b5c8a8  FUN_00b5c8a8  size=8

void FUN_00b5c8a8(long param_1)

{
  FUN_00b5c770(param_1 + -0xc0);
  return;
}


// ==== 00b5c8b0  FUN_00b5c8b0  size=28

void FUN_00b5c8b0(long param_1)

{
  FUN_00b5c770((void *)(param_1 + -0xc0));
  free((void *)(param_1 + -0xc0));
  return;
}


// ==== 00b5c8cc  FUN_00b5c8cc  size=16

void FUN_00b5c8cc(long param_1)

{
  FUN_00b5c918(param_1 + -0xc0);
  return;
}


// ==== 00b5c8dc  FUN_00b5c8dc  size=16

void FUN_00b5c8dc(long param_1)

{
  FUN_00b5ca68(param_1 + -0xc0);
  return;
}


// ==== 00b5c8ec  FUN_00b5c8ec  size=16

void FUN_00b5c8ec(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00b5c8f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x18))();
  return;
}


// ==== 00b5c8fc  FUN_00b5c8fc  size=28

long FUN_00b5c8fc(long param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return param_1 + 0x11;
  }
  return *(long *)(param_1 + 0x20);
}


// ==== 00b5c918  FUN_00b5c918  size=336

ulong FUN_00b5c918(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 local_110;
  undefined8 local_108;
  ulong *puStack_100;
  undefined1 local_f8;
  undefined1 auStack_f0 [64];
  long local_b0;
  ulong local_a8 [8];
  long local_68;
  
  lVar4 = *(long *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  if (lVar4 != -1) {
    local_68 = 0;
    if (lVar4 != 0) {
      puVar3 = (ulong *)(param_1 + 0x38);
      puVar5 = puVar3 + lVar4 * 3;
      do {
        lVar4 = local_68;
        uVar1 = *puVar3;
        lVar6 = puVar3[1] - uVar1;
        if ((lVar6 == -4) || ((uVar1 == 0 && (lVar6 != 0)))) goto LAB_00b5ca64;
        puVar3 = puVar3 + 3;
        lVar2 = local_68 * 2;
        local_68 = local_68 + 1;
        local_a8[lVar2] = lVar6 >> 2;
        local_a8[lVar4 * 2 + 1] = uVar1;
      } while (puVar3 != puVar5);
    }
    local_b0 = local_68;
    __memcpy_chk(auStack_f0,local_a8,local_68 << 4,0x48);
    local_a8[0] = 0;
    if (local_b0 != -1) {
      local_f8 = 0;
      local_108 = param_9;
      local_110 = param_10;
      puStack_100 = local_a8;
      (**(code **)(**(long **)(param_1 + 200) + 0x40))
                (*(long **)(param_1 + 200),param_3,param_4,param_5,param_6,local_b0,auStack_f0,
                 *(undefined8 *)(param_1 + 8),param_7,param_8,&local_110,
                 (undefined8 *)(param_1 + 0xa0));
      return local_a8[0] & 0xffffffff;
    }
  }
LAB_00b5ca64:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b5ca68  FUN_00b5ca68  size=336

ulong FUN_00b5ca68(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 local_110;
  undefined8 local_108;
  ulong *puStack_100;
  undefined1 local_f8;
  undefined1 auStack_f0 [64];
  long local_b0;
  ulong local_a8 [8];
  long local_68;
  
  lVar4 = *(long *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  if (lVar4 != -1) {
    local_68 = 0;
    if (lVar4 != 0) {
      puVar3 = (ulong *)(param_1 + 0x38);
      puVar5 = puVar3 + lVar4 * 3;
      do {
        lVar4 = local_68;
        uVar1 = *puVar3;
        lVar6 = puVar3[1] - uVar1;
        if ((lVar6 == -4) || ((uVar1 == 0 && (lVar6 != 0)))) goto LAB_00b5cbb4;
        puVar3 = puVar3 + 3;
        lVar2 = local_68 * 2;
        local_68 = local_68 + 1;
        local_a8[lVar2] = lVar6 >> 2;
        local_a8[lVar4 * 2 + 1] = uVar1;
      } while (puVar3 != puVar5);
    }
    local_b0 = local_68;
    __memcpy_chk(auStack_f0,local_a8,local_68 << 4,0x48);
    local_a8[0] = 0;
    if (local_b0 != -1) {
      local_f8 = 0;
      local_108 = param_9;
      local_110 = param_10;
      puStack_100 = local_a8;
      (**(code **)(**(long **)(param_1 + 200) + 0x48))
                (*(long **)(param_1 + 200),param_3,param_4,param_5,param_6,local_b0,auStack_f0,
                 *(undefined8 *)(param_1 + 8),param_7,param_8,&local_110,
                 (undefined8 *)(param_1 + 0xa0));
      return local_a8[0] & 0xffffffff;
    }
  }
LAB_00b5cbb4:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b5cbb8  FUN_00b5cbb8  size=172

void FUN_00b5cbb8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  int local_44;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  iVar3 = param_5 + -1;
  piVar2 = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = 0;
  piVar2[0] = 0;
  piVar2[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_5 < 1) {
    return;
  }
  param_3 = param_3 * param_2;
  do {
                    /* try { // try from 00b5cc24 to 00b5cc2f has its CatchHandler @ 00b5cc64 */
    local_44 = param_3;
    FUN_00b5cf70(piVar2,&local_44);
    while( true ) {
      if (iVar3 == 0) {
        return;
      }
      uVar1 = *(ulong *)(param_1 + 6);
      iVar3 = iVar3 + -1;
      if (*(ulong *)(param_1 + 8) <= uVar1) break;
      local_44 = param_3;
                    /* try { // try from 00b5cc0c to 00b5cc17 has its CatchHandler @ 00b5cc6c */
      FUN_00a8763c(uVar1,(long)param_3);
      *(ulong *)(param_1 + 6) = uVar1 + 0x18;
    }
  } while( true );
}


// ==== 00b5cd24  FUN_00b5cd24  size=588

long * FUN_00b5cd24(int *param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  short *psVar1;
  long *plVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long *plVar16;
  int local_34;
  
  plVar16 = (long *)(param_1 + 10);
  *(long *)(param_1 + 0xc) = *plVar16;
  if (param_4 != 0) {
    FUN_006f596c(plVar16,param_4);
  }
  plVar8 = *(long **)(param_1 + 4);
  plVar2 = *(long **)(param_1 + 6);
  do {
    if (plVar8 == plVar2) {
      local_34 = 0;
      if (param_4 != 0) {
        uVar11 = 0;
        do {
          lVar7 = param_5 + uVar11 * 0x40;
          psVar1 = (short *)(param_3 + (ulong)*(byte *)(lVar7 + 8) * 4);
          lVar6 = *(long *)(*(long *)(param_1 + 4) + (ulong)*(byte *)(lVar7 + 8) * 0x18);
          iVar5 = (int)((*(float *)(lVar7 + 0xc) * (float)*param_1) / (float)(int)*psVar1) +
                  *param_1 *
                  (int)((*(float *)(lVar7 + 0x10) * (float)param_1[1]) / (float)(int)psVar1[1]);
          lVar7 = lVar6 + (long)iVar5 * 0x18;
          plVar8 = (long *)(lVar7 + 8);
          piVar9 = (int *)*plVar8;
          if (piVar9 == *(int **)(lVar7 + 0x10)) {
            FUN_006c160c(lVar6 + (long)iVar5 * 0x18,&local_34);
          }
          else {
            *piVar9 = local_34;
            *plVar8 = (long)(piVar9 + 1);
          }
          uVar11 = (long)local_34 + 1;
          local_34 = (int)uVar11;
        } while (uVar11 < param_4);
      }
      puVar3 = *(undefined8 **)(param_1 + 6);
      for (puVar14 = *(undefined8 **)(param_1 + 4); puVar14 != puVar3; puVar14 = puVar14 + 3) {
        plVar2 = (long *)puVar14[1];
        for (plVar8 = (long *)*puVar14; plVar8 != plVar2; plVar8 = plVar8 + 3) {
          piVar9 = (int *)*plVar8;
          piVar4 = (int *)plVar8[1];
          iVar5 = param_1[2];
          uVar11 = (long)piVar4 - (long)piVar9 >> 2;
          if ((ulong)(long)iVar5 < uVar11) {
            if (piVar9 != piVar4) {
              do {
                piVar12 = piVar9 + 1;
                *(float *)(*plVar16 + (long)*piVar9 * 4) = (float)iVar5 / (float)uVar11;
                piVar9 = piVar12;
              } while (piVar4 != piVar12);
            }
          }
          else {
            for (; piVar9 != piVar4; piVar9 = piVar9 + 1) {
              *(undefined4 *)(*plVar16 + (long)*piVar9 * 4) = 0x3f800000;
            }
          }
        }
      }
      return plVar16;
    }
    puVar14 = (undefined8 *)*plVar8;
    puVar3 = (undefined8 *)plVar8[1];
    if (puVar14 != puVar3) {
      uVar11 = (long)puVar3 + (-0x18 - (long)puVar14);
      puVar10 = puVar14;
      if (0x2f < uVar11) {
        uVar11 = uVar11 / 0x18 + 1;
        uVar13 = uVar11 & 0x1ffffffffffffffe;
        puVar10 = puVar14 + uVar13 * 3;
        puVar14 = puVar14 + 4;
        uVar15 = uVar13;
        do {
          uVar15 = uVar15 - 2;
          puVar14[-3] = puVar14[-4];
          *puVar14 = puVar14[-1];
          puVar14 = puVar14 + 6;
        } while (uVar15 != 0);
        if (uVar11 == uVar13) goto LAB_00b5cd7c;
      }
      do {
        puVar10[1] = *puVar10;
        puVar10 = puVar10 + 3;
      } while (puVar10 != puVar3);
    }
LAB_00b5cd7c:
    plVar8 = plVar8 + 3;
  } while( true );
}


// ==== 00b5cf70  FUN_00b5cf70  size=436

void FUN_00b5cf70(long *param_1,int *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *__ptr_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar8 = (undefined8 *)(lVar4 + lVar7 * 8);
                    /* try { // try from 00b5d010 to 00b5d017 has its CatchHandler @ 00b5d124 */
  FUN_00a8763c(puVar8,(long)*param_2);
  __ptr_00 = (undefined8 *)*param_1;
  lVar4 = lVar4 + uVar1 * 0x18;
  puVar6 = (undefined8 *)param_1[1];
  puVar9 = puVar8;
  if ((undefined8 *)param_1[1] == __ptr_00) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)(puVar8 + 3);
    param_1[2] = lVar4;
  }
  else {
    do {
      puVar3 = puVar9 + -3;
      *puVar3 = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      puVar2 = puVar6 + -3;
      *puVar3 = *puVar2;
      puVar9[-2] = puVar6[-2];
      puVar9[-1] = puVar6[-1];
      *puVar2 = 0;
      puVar6[-2] = 0;
      puVar6[-1] = 0;
      puVar6 = puVar2;
      puVar9 = puVar3;
    } while (__ptr_00 != puVar2);
    __ptr_00 = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar8 + 3);
    param_1[2] = lVar4;
    while (puVar9 = puVar6, puVar9 != __ptr_00) {
      puVar6 = puVar9 + -3;
      puVar8 = (undefined8 *)*puVar6;
      if (puVar8 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar9[-2];
        puVar2 = puVar8;
        if (puVar3 != puVar8) {
          do {
            puVar2 = puVar3 + -3;
            __ptr = (void *)*puVar2;
            if (__ptr != (void *)0x0) {
              puVar3[-2] = __ptr;
              free(__ptr);
            }
            puVar3 = puVar2;
          } while (puVar8 != puVar2);
          puVar2 = (undefined8 *)*puVar6;
        }
        puVar9[-2] = puVar8;
        free(puVar2);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00b5d13c  FUN_00b5d13c  size=592

void FUN_00b5d13c(long *param_1,long param_2,char *param_3,long param_4)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  void *__ptr;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  void *local_70;
  undefined8 uStack_68;
  undefined2 local_60;
  undefined1 local_5e;
  undefined8 local_5c;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar4 = (long *)param_1[2];
  param_1[5] = param_4;
  for (; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    *(undefined1 *)(plVar4 + 4) = 0;
  }
  if (param_2 != 0) {
    pcVar1 = param_3 + param_2 * 0x20;
    do {
      uVar5 = *(ulong *)(param_3 + 0x10);
      uVar9 = param_1[1];
      if (uVar9 != 0) {
        uVar6 = *(ulong *)(param_3 + 0x18);
        uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar9 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar9 >> 8)),POPCOUNT((char)uVar9))))))));
        uVar11 = NEON_uaddlv(uVar12,1);
        uVar10 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
        uVar7 = uVar6 ^ uVar5;
        if (uVar10 < 2) {
          uVar8 = uVar9 - 1 & uVar7;
        }
        else {
          uVar8 = uVar7;
          if (uVar9 <= uVar7) {
            uVar8 = 0;
            if (uVar9 != 0) {
              uVar8 = uVar7 / uVar9;
            }
            uVar8 = uVar7 - uVar8 * uVar9;
          }
        }
        plVar4 = *(long **)(*param_1 + uVar8 * 8);
        if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
          if (uVar10 < 2) {
            do {
              if (plVar4[1] == uVar7) {
                if ((plVar4[2] == uVar5) && (plVar4[3] == uVar6)) goto LAB_00b5d2cc;
              }
              else if ((plVar4[1] & uVar9 - 1) != uVar8) break;
              plVar4 = (long *)*plVar4;
            } while (plVar4 != (long *)0x0);
          }
          else {
            do {
              uVar10 = plVar4[1];
              if (uVar10 == uVar7) {
                if ((plVar4[2] == uVar5) && (plVar4[3] == uVar6)) goto LAB_00b5d2cc;
              }
              else {
                if (uVar9 <= uVar10) {
                  uVar2 = 0;
                  if (uVar9 != 0) {
                    uVar2 = uVar10 / uVar9;
                  }
                  uVar10 = uVar10 - uVar2 * uVar9;
                }
                if (uVar10 != uVar8) break;
              }
              plVar4 = (long *)*plVar4;
            } while (plVar4 != (long *)0x0);
          }
        }
      }
      uStack_68 = *(undefined8 *)(param_3 + 0x18);
      local_70 = *(void **)(param_3 + 0x10);
      local_60 = 0;
      local_5e = 0;
      local_5c = 0xffffffffffffffff;
      local_50 = 0xffffffffffffffff;
      plVar4 = (long *)FUN_00b5ddf0(param_1,&local_70,&local_70);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"aggregate != aggregatedAnchorHealthData.end()",&DAT_0040e0d9,0);
      }
LAB_00b5d2cc:
      *(undefined1 *)(plVar4 + 4) = 1;
      *(char *)((long)plVar4 + 0x21) = param_3[1];
      *(char *)((long)plVar4 + 0x22) = param_3[2];
      *(undefined4 *)((long)plVar4 + 0x24) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(plVar4 + 5) = *(undefined4 *)(param_3 + 8);
      if (*param_3 != '\0') {
        plVar4[6] = param_4;
      }
      param_3 = param_3 + 0x20;
    } while (param_3 != pcVar1);
  }
  for (plVar4 = (long *)param_1[2]; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    while ((char)plVar4[4] == '\0') {
      plVar4 = (long *)*plVar4;
      FUN_00752240(&local_70,param_1);
      __ptr = local_70;
      local_70 = (void *)0x0;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (plVar4 == (long *)0x0) goto LAB_00b5d344;
    }
  }
LAB_00b5d344:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b5d38c  FUN_00b5d38c  size=1924

/* WARNING: Type propagation algorithm not settling */

void FUN_00b5d38c(long param_1,long param_2,long param_3)

{
  char *pcVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  double *pdVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  long *plVar14;
  uint uVar15;
  int iVar17;
  double dVar16;
  int iVar18;
  int iVar21;
  ulong uVar19;
  double dVar20;
  undefined8 uVar22;
  undefined4 uVar25;
  ulong uVar23;
  double dVar24;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  byte local_120 [8];
  ulong local_118;
  void *local_110;
  byte local_108;
  undefined4 local_107;
  undefined3 uStack_103;
  undefined1 local_100;
  undefined7 uStack_ff;
  void *local_f8;
  double *local_f0;
  double *local_e8;
  double *local_e0;
  byte local_d8;
  undefined4 local_d7;
  undefined3 uStack_d3;
  undefined1 local_d0;
  undefined7 uStack_cf;
  void *local_c8;
  byte local_c0;
  undefined4 local_bf;
  undefined3 uStack_bb;
  undefined1 local_b8;
  undefined7 uStack_b7;
  void *local_b0;
  uint *local_a8;
  uint *local_a0;
  uint *local_98;
  double local_90;
  undefined8 local_88;
  double local_80;
  undefined8 local_78;
  double local_70;
  undefined8 local_68;
  void *local_60;
  ulong uStack_58;
  void *local_50;
  ulong uStack_48;
  void *local_40;
  ulong uStack_38;
  
  if ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf) < 3) {
    return;
  }
  if (((DAT_019c3848 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019c3848), iVar17 != 0)) {
    DAT_019c3858 = (long)(((double)param_3 / 1000000000.0) * 1000000.0) * 1000;
    DAT_019c3850 = -0x8000000000000000;
    FUN_01921464(&DAT_019c3848);
  }
  lVar9 = FUN_018f5418();
  lVar7 = DAT_019c3850;
  if (lVar9 < DAT_019c3850) {
    return;
  }
  lVar9 = FUN_0192a4f0(DAT_019c3850,DAT_019c3858 + lVar9);
  if (lVar9 != lVar7) {
    return;
  }
  local_a8 = (uint *)0x0;
  local_a0 = (uint *)0x0;
  local_98 = (uint *)0x0;
  uVar13 = *(ulong *)(param_1 + 0x18);
  if (uVar13 == 0) {
    plVar14 = *(long **)(param_1 + 0x10);
    local_a0 = local_a8;
  }
  else {
    if (uVar13 >> 0x3e != 0) {
                    /* try { // try from 00b5daf8 to 00b5db03 has its CatchHandler @ 00b5dba8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b5d424 to 00b5d427 has its CatchHandler @ 00b5dba8 */
    local_a0 = (uint *)FUN_0068b3fc(uVar13 << 2);
    local_98 = local_a0 + uVar13;
    plVar14 = *(long **)(param_1 + 0x10);
  }
  local_a8 = local_a0;
  if (plVar14 != (long *)0x0) {
    if (local_a0 == local_98) goto LAB_00b5d458;
LAB_00b5d448:
    *local_a0 = *(uint *)((long)plVar14 + 0x24);
    local_a0 = local_a0 + 1;
LAB_00b5d460:
    plVar14 = (long *)*plVar14;
    if (plVar14 == (long *)0x0) {
      if (local_a8 == local_a0) goto LAB_00b5d578;
      puVar10 = local_a8 + 1;
      uVar15 = *local_a8;
      if (puVar10 == local_a0) {
        local_90 = (double)(ulong)uVar15;
        local_70 = (double)(ulong)uVar15;
      }
      else {
        uVar13 = (long)local_a0 + (-8 - (long)local_a8);
        local_70 = (double)(ulong)uVar15;
        local_90 = (double)(ulong)uVar15;
        if (uVar13 < 0xc) goto LAB_00b5d544;
        uVar13 = (uVar13 >> 2) + 1;
        uVar22 = CONCAT44(uVar15,uVar15);
        iVar17 = 0;
        uVar11 = uVar13 & 0x7ffffffffffffffc;
        iVar18 = 0;
        iVar21 = 0;
        puVar12 = local_a8 + 3;
        uVar19 = uVar11;
        uVar26 = uVar22;
        uVar27 = uVar22;
        uVar29 = uVar22;
        do {
          uVar30 = *(undefined8 *)(puVar12 + -2);
          uVar31 = *(undefined8 *)puVar12;
          uVar19 = uVar19 - 4;
          puVar12 = puVar12 + 4;
          uVar27 = NEON_smin(uVar30,uVar27,4);
          uVar29 = NEON_smin(uVar31,uVar29,4);
          uVar22 = NEON_smax(uVar30,uVar22,4);
          uVar26 = NEON_smax(uVar31,uVar26,4);
          uVar15 = (int)uVar30 + uVar15;
          iVar17 = (int)((ulong)uVar30 >> 0x20) + iVar17;
          iVar18 = (int)uVar31 + iVar18;
          iVar21 = (int)((ulong)uVar31 >> 0x20) + iVar21;
        } while (uVar19 != 0);
        uVar27 = NEON_smin(uVar27,uVar29,4);
        uVar26 = NEON_smax(uVar22,uVar26,4);
        uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
        uVar25 = (undefined4)((ulong)uVar26 >> 0x20);
        uVar19 = NEON_smin(uVar27,CONCAT44(uVar28,uVar28),4);
        uVar23 = NEON_smax(uVar26,CONCAT44(uVar25,uVar25),4);
        uVar15 = iVar18 + uVar15 + iVar21 + iVar17;
        local_90 = (double)(uVar19 & 0xffffffff);
        local_70 = (double)(uVar23 & 0xffffffff);
        puVar10 = puVar10 + uVar11;
        if (uVar13 != uVar11) {
LAB_00b5d544:
          do {
            puVar12 = puVar10 + 1;
            uVar4 = *puVar10;
            uVar3 = uVar4;
            if ((int)SUB84(local_90,0) <= (int)uVar4) {
              uVar3 = SUB84(local_90,0);
            }
            local_90 = (double)(ulong)uVar3;
            uVar3 = uVar4;
            if ((int)uVar4 <= (int)SUB84(local_70,0)) {
              uVar3 = SUB84(local_70,0);
            }
            local_70 = (double)(ulong)uVar3;
            uVar15 = uVar4 + uVar15;
            puVar10 = puVar12;
          } while (local_a0 != puVar12);
        }
      }
      local_80 = (double)(int)uVar15 / (double)(ulong)((long)local_a0 - (long)local_a8 >> 2);
      local_68 = 0;
      local_88 = 0;
      local_78 = 0;
                    /* try { // try from 00b5d70c to 00b5d727 has its CatchHandler @ 00b5db30 */
      FUN_018808a0(&local_c0,"({}|{}|{})",10,0x1a1,&local_90);
      plVar14 = *(long **)(param_1 + 0x10);
      local_a0 = local_a8;
      goto joined_r0x00b5d734;
    }
    if (local_a0 == local_98) goto LAB_00b5d458;
    goto LAB_00b5d448;
  }
LAB_00b5d578:
  local_c0 = 0xe;
  local_bf = 0x2d2f2d28;
  uStack_bb = 0x292d2f;
  local_b8 = 0;
  plVar14 = *(long **)(param_1 + 0x10);
  local_a0 = local_a8;
joined_r0x00b5d734:
  local_a8 = local_a0;
  if (plVar14 != (long *)0x0) {
    if (local_a0 == local_98) goto LAB_00b5d5c8;
LAB_00b5d5b8:
    *local_a0 = *(uint *)(plVar14 + 5);
    local_a0 = local_a0 + 1;
LAB_00b5d5d0:
    plVar14 = (long *)*plVar14;
    if (plVar14 == (long *)0x0) {
      if (local_a8 == local_a0) goto LAB_00b5d738;
      puVar10 = local_a8 + 1;
      uVar15 = *local_a8;
      if (puVar10 == local_a0) {
        local_90 = (double)(ulong)uVar15;
        local_70 = (double)(ulong)uVar15;
      }
      else {
        uVar13 = (long)local_a0 + (-8 - (long)local_a8);
        local_70 = (double)(ulong)uVar15;
        local_90 = (double)(ulong)uVar15;
        if (uVar13 < 0xc) goto LAB_00b5d6b4;
        uVar13 = (uVar13 >> 2) + 1;
        uVar22 = CONCAT44(uVar15,uVar15);
        iVar17 = 0;
        uVar11 = uVar13 & 0x7ffffffffffffffc;
        iVar18 = 0;
        iVar21 = 0;
        puVar12 = local_a8 + 3;
        uVar19 = uVar11;
        uVar26 = uVar22;
        uVar27 = uVar22;
        uVar29 = uVar22;
        do {
          uVar30 = *(undefined8 *)(puVar12 + -2);
          uVar31 = *(undefined8 *)puVar12;
          uVar19 = uVar19 - 4;
          puVar12 = puVar12 + 4;
          uVar27 = NEON_smin(uVar30,uVar27,4);
          uVar29 = NEON_smin(uVar31,uVar29,4);
          uVar22 = NEON_smax(uVar30,uVar22,4);
          uVar26 = NEON_smax(uVar31,uVar26,4);
          uVar15 = (int)uVar30 + uVar15;
          iVar17 = (int)((ulong)uVar30 >> 0x20) + iVar17;
          iVar18 = (int)uVar31 + iVar18;
          iVar21 = (int)((ulong)uVar31 >> 0x20) + iVar21;
        } while (uVar19 != 0);
        uVar27 = NEON_smin(uVar27,uVar29,4);
        uVar26 = NEON_smax(uVar22,uVar26,4);
        uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
        uVar25 = (undefined4)((ulong)uVar26 >> 0x20);
        uVar19 = NEON_smin(uVar27,CONCAT44(uVar28,uVar28),4);
        uVar23 = NEON_smax(uVar26,CONCAT44(uVar25,uVar25),4);
        uVar15 = iVar18 + uVar15 + iVar21 + iVar17;
        local_90 = (double)(uVar19 & 0xffffffff);
        local_70 = (double)(uVar23 & 0xffffffff);
        puVar10 = puVar10 + uVar11;
        if (uVar13 != uVar11) {
LAB_00b5d6b4:
          do {
            puVar12 = puVar10 + 1;
            uVar4 = *puVar10;
            uVar3 = uVar4;
            if ((int)SUB84(local_90,0) <= (int)uVar4) {
              uVar3 = SUB84(local_90,0);
            }
            local_90 = (double)(ulong)uVar3;
            uVar3 = uVar4;
            if ((int)uVar4 <= (int)SUB84(local_70,0)) {
              uVar3 = SUB84(local_70,0);
            }
            local_70 = (double)(ulong)uVar3;
            uVar15 = uVar4 + uVar15;
            puVar10 = puVar12;
          } while (local_a0 != puVar12);
        }
      }
      local_80 = (double)(int)uVar15 / (double)(ulong)((long)local_a0 - (long)local_a8 >> 2);
      local_68 = 0;
      local_88 = 0;
      local_78 = 0;
                    /* try { // try from 00b5d794 to 00b5d7af has its CatchHandler @ 00b5db20 */
      FUN_018808a0(&local_d8,"({}|{}|{})",10,0x1a1,&local_90);
      goto LAB_00b5d7b0;
    }
    if (local_a0 == local_98) goto LAB_00b5d5c8;
    goto LAB_00b5d5b8;
  }
LAB_00b5d738:
  local_d8 = 0xe;
  local_d7 = 0x2d2f2d28;
  uStack_d3 = 0x292d2f;
  local_d0 = 0;
LAB_00b5d7b0:
  local_f0 = (double *)0x0;
  local_e8 = (double *)0x0;
  local_e0 = (double *)0x0;
  uVar13 = *(ulong *)(param_1 + 0x18);
  if (uVar13 != 0) {
    if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00b5db04 to 00b5db0f has its CatchHandler @ 00b5db98 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b5d7cc to 00b5d7cf has its CatchHandler @ 00b5db98 */
    local_e8 = (double *)FUN_0068b3fc(uVar13 << 3);
    local_e0 = local_e8 + uVar13;
  }
  plVar14 = *(long **)(param_1 + 0x10);
  local_f0 = local_e8;
  if (plVar14 != (long *)0x0) {
    do {
      if (-1 < plVar14[6]) {
        local_90 = (double)(param_2 - plVar14[6]) / 1000000000.0;
        if (local_e8 < local_e0) {
          *local_e8 = local_90;
          local_e8 = local_e8 + 1;
        }
        else {
                    /* try { // try from 00b5d828 to 00b5d833 has its CatchHandler @ 00b5dbb8 */
          FUN_0075197c(&local_f0,&local_90);
        }
      }
      plVar14 = (long *)*plVar14;
    } while (plVar14 != (long *)0x0);
    if (local_f0 != local_e8) {
      dVar16 = *local_f0;
      dVar20 = dVar16 + 0.0;
      local_90 = dVar16;
      pdVar6 = local_f0;
      while( true ) {
        local_70 = dVar16;
        pdVar6 = pdVar6 + 1;
        if (pdVar6 == local_e8) break;
        dVar16 = *pdVar6;
        dVar20 = (double)(int)dVar20 + dVar16;
        dVar24 = dVar16;
        if (local_90 <= dVar16) {
          dVar24 = local_90;
        }
        local_90 = dVar24;
        if (dVar16 <= local_70) {
          dVar16 = local_70;
        }
      }
      local_80 = (double)(int)dVar20 / (double)(ulong)((long)local_e8 - (long)local_f0 >> 3);
      local_88 = 0;
      local_78 = 0;
      local_68 = 0;
                    /* try { // try from 00b5d8b8 to 00b5d8d3 has its CatchHandler @ 00b5db10 */
      FUN_018808a0(&local_108,"({}|{}|{})",10,0xaaa,&local_90);
      plVar14 = *(long **)(param_1 + 0x10);
      local_90 = *(double *)(param_1 + 0x18);
      goto joined_r0x00b5d938;
    }
  }
  local_108 = 0xe;
  local_107 = 0x2d2f2d28;
  uStack_103 = 0x292d2f;
  local_100 = 0;
  plVar14 = *(long **)(param_1 + 0x10);
  local_90 = *(double *)(param_1 + 0x18);
joined_r0x00b5d938:
  if (plVar14 == (long *)0x0) {
    local_80 = 0.0;
    local_70 = 0.0;
  }
  else {
    local_80 = 0.0;
    local_70 = (double)plVar14;
    do {
      pcVar1 = (char *)((long)local_70 + 0x22);
      local_70 = *(double *)local_70;
      if (*pcVar1 != '\0') {
        local_80 = (double)((long)local_80 + 1);
      }
    } while (local_70 != 0.0);
    do {
      plVar2 = plVar14 + 6;
      plVar14 = (long *)*plVar14;
      local_70 = (double)((long)local_70 - (*plVar2 >> 0x3f));
    } while (plVar14 != (long *)0x0);
  }
  local_88 = 0;
  local_78 = 0;
  uStack_58 = (ulong)(local_c0 >> 1);
  local_60 = (void *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    uStack_58 = CONCAT71(uStack_b7,local_b8);
    local_60 = local_b0;
  }
  local_68 = 0;
  bVar8 = (local_d8 & 1) != 0;
  local_50 = (void *)((ulong)&local_d8 | 1);
  if (bVar8) {
    local_50 = local_c8;
  }
  uStack_48 = (ulong)(local_d8 >> 1);
  if (bVar8) {
    uStack_48 = CONCAT71(uStack_cf,local_d0);
  }
  uStack_38 = (ulong)(local_108 >> 1);
  local_40 = (void *)((ulong)&local_108 | 1);
  if ((local_108 & 1) != 0) {
    uStack_38 = CONCAT71(uStack_ff,local_100);
    local_40 = local_f8;
  }
                    /* try { // try from 00b5d9b8 to 00b5d9d7 has its CatchHandler @ 00b5db54 */
  FUN_018808a0(local_120,
               "InternalAnchorHealthMonitor: Anchors: {} | Persistent anchors: {} | Anchors never observed: {}\n  (min/avg/max) Anchor landmarks: {} | Covisible keyframes: {} | Times since observation: {}"
               ,0xbb,0xddd334,&local_90);
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if (local_f0 != (double *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (local_a8 != (uint *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  uVar13 = (ulong)(local_120[0] >> 1);
  pvVar5 = (void *)((ulong)local_120 | 1);
  if ((local_120[0] & 1) != 0) {
    uVar13 = local_118;
    pvVar5 = local_110;
  }
                    /* try { // try from 00b5da38 to 00b5da53 has its CatchHandler @ 00b5db40 */
  FUN_0069cf20(PTR_PTR_019971a8,3,"{}",2,pvVar5,uVar13);
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  return;
LAB_00b5d458:
                    /* try { // try from 00b5d458 to 00b5d45f has its CatchHandler @ 00b5dc08 */
  FUN_006c160c(&local_a8);
  goto LAB_00b5d460;
LAB_00b5d5c8:
                    /* try { // try from 00b5d5c8 to 00b5d5cf has its CatchHandler @ 00b5dbe8 */
  FUN_006c160c(&local_a8);
  goto LAB_00b5d5d0;
}


// ==== 00b5dc24  FUN_00b5dc24  size=112

void FUN_00b5dc24(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  if ((ulong)(((long)puVar2 - *(long *)(param_1 + 0x30) >> 3) * -0x71c71c71c71c71c7) < 10) {
    if (puVar2 == *(undefined8 **)(param_1 + 0x40)) {
      FUN_0079e1a4((long *)(param_1 + 0x30));
      return;
    }
    uVar1 = *param_2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar1;
    uVar7 = param_2[4];
    uVar4 = param_2[7];
    uVar3 = param_2[6];
    uVar1 = param_2[8];
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    puVar2[5] = param_2[5];
    puVar2[4] = uVar7;
    puVar2[7] = uVar4;
    puVar2[6] = uVar3;
    puVar2[8] = uVar1;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    *(undefined8 **)(param_1 + 0x38) = puVar2 + 9;
  }
  return;
}


// ==== 00b5dc94  FUN_00b5dc94  size=284

void FUN_00b5dc94(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar3 = *(ulong *)(param_2 + 0x18);
  if (uVar3 == 0) {
    puVar2 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)0x0;
    plVar4 = *(long **)(param_2 + 0x10);
  }
  else {
    if (uVar3 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b5dcc8 to 00b5dccb has its CatchHandler @ 00b5ddb0 */
    puVar1 = (undefined8 *)FUN_0068b3fc(uVar3 << 4);
    puVar2 = puVar1 + uVar3 * 2;
    *param_1 = puVar1;
    param_1[1] = puVar1;
    param_1[2] = puVar2;
    plVar4 = *(long **)(param_2 + 0x10);
  }
  if (plVar4 == (long *)0x0) {
LAB_00b5dd74:
    if (param_1 + 3 != (undefined8 *)(param_2 + 0x30)) {
                    /* try { // try from 00b5dd88 to 00b5ddaf has its CatchHandler @ 00b5ddb0 */
      FUN_00b5e160(param_1 + 3,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38));
    }
    *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x30);
    return;
  }
  if (puVar2 <= puVar1) goto LAB_00b5dd20;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 0xbf800000;
    param_1[1] = puVar2;
    while( true ) {
      *(undefined4 *)(puVar2 + -2) = *(undefined4 *)((long)plVar4 + 0x24);
      *(int *)((long)puVar2 + -0xc) = (int)plVar4[5];
      *(float *)(puVar2 + -1) =
           (float)((double)(*(long *)(param_2 + 0x28) - plVar4[6]) / 1000000000.0);
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) goto LAB_00b5dd74;
      puVar1 = (undefined8 *)param_1[1];
      if (puVar1 < (undefined8 *)param_1[2]) break;
LAB_00b5dd20:
                    /* try { // try from 00b5dd20 to 00b5dd27 has its CatchHandler @ 00b5ddb4 */
      FUN_00b5e070(param_1);
      puVar2 = (undefined8 *)param_1[1];
    }
  } while( true );
}


// ==== 00b5ddf0  FUN_00b5ddf0  size=620

long * FUN_00b5ddf0(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar4;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00b5de74:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar4) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00b5de74;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar4) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x38);
  lVar15 = param_3[1];
  lVar14 = *param_3;
  lVar13 = param_3[3];
  lVar12 = param_3[2];
  lVar2 = param_3[4];
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[6] = lVar2;
  plVar7[3] = lVar15;
  plVar7[2] = lVar14;
  plVar7[5] = lVar13;
  plVar7[4] = lVar12;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar4 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
                    /* try { // try from 00b5df88 to 00b5df8f has its CatchHandler @ 00b5e05c */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
      goto joined_r0x00b5dff8;
    }
    if (uVar9 < uVar8) {
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00b5dff8;
    }
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar4 * uVar8;
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00b5df50;
LAB_00b5dfb0:
    plVar3 = param_1 + 2;
    *plVar7 = *plVar3;
    *plVar3 = (long)plVar7;
    *(long **)(lVar2 + unaff_x24 * 8) = plVar3;
    if (*plVar7 == 0) goto LAB_00b5e034;
    uVar4 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar4 = uVar4 & uVar8 - 1;
    }
    else if (uVar8 <= uVar4) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar4 / uVar8;
      }
      uVar4 = uVar4 - uVar5 * uVar8;
    }
    plVar3 = (long *)(*param_1 + uVar4 * 8);
  }
  else {
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
joined_r0x00b5dff8:
    if (plVar3 == (long *)0x0) goto LAB_00b5dfb0;
LAB_00b5df50:
    *plVar7 = *plVar3;
  }
  *plVar3 = (long)plVar7;
LAB_00b5e034:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00b5e070  FUN_00b5e070  size=240

void FUN_00b5e070(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 4) * 0x10);
  *puVar2 = 0xffffffffffffffff;
  puVar2[1] = 0xbf800000;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b5e160  FUN_00b5e160  size=472

void FUN_00b5e160(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  long lVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  void *pvVar5;
  ulong uVar6;
  
  lVar1 = param_1[2];
  pvVar5 = (void *)*param_1;
  sVar4 = (long)param_3 - (long)param_2;
  uVar6 = ((long)sVar4 >> 3) * -0x71c71c71c71c71c7;
  lVar2 = lVar1 - (long)pvVar5 >> 3;
  if (uVar6 < (ulong)(lVar2 * -0x71c71c71c71c71c7) || uVar6 + lVar2 * 0x71c71c71c71c71c7 == 0) {
    lVar1 = param_1[1] - (long)pvVar5 >> 3;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 < (ulong)(lVar1 * -0x71c71c71c71c71c7) || uVar6 + lVar1 * 0x71c71c71c71c71c7 == 0) {
      __src = param_3;
    }
    sVar4 = (long)__src - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if (uVar6 < (ulong)(lVar1 * -0x71c71c71c71c71c7) || uVar6 + lVar1 * 0x71c71c71c71c71c7 == 0) {
      param_1[1] = (long)pvVar5 + sVar4;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar4 = (long)param_3 - (long)__src;
      if (0 < (long)sVar4) {
        memcpy(pvVar5,__src,sVar4);
        pvVar5 = (void *)((long)pvVar5 + (sVar4 / 0x48) * 0x48);
      }
      param_1[1] = pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0x38e38e38e38e38f) {
    uVar3 = (lVar1 >> 3) * 0x1c71c71c71c71c72;
    if (uVar6 <= uVar3) {
      uVar6 = uVar3;
    }
    if (0x1c71c71c71c71c6 < (ulong)((lVar1 >> 3) * -0x71c71c71c71c71c7)) {
      uVar6 = 0x38e38e38e38e38e;
    }
    if (uVar6 < 0x38e38e38e38e38f) {
      pvVar5 = (void *)FUN_0068b3fc(uVar6 * 0x48);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((long)pvVar5 + uVar6 * 0x48);
      if (0 < (long)sVar4) {
        memcpy(pvVar5,param_2,sVar4);
        pvVar5 = (void *)((long)pvVar5 + (sVar4 / 0x48) * 0x48);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b5ec28  FUN_00b5ec28  size=548

void FUN_00b5ec28(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort local_a8;
  undefined1 local_a6;
  void *local_98;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78;
  undefined4 local_77;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  if (param_2 == 1) {
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b5ed08 to 00b5ed1b has its CatchHandler @ 00b5ee70 */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"SuperVega");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b5ed34 to 00b5ed43 has its CatchHandler @ 00b5ee60 */
    FUN_019131c0(local_90,1);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b5ed60 to 00b5ed67 has its CatchHandler @ 00b5ee50 */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b5ed94 to 00b5ed9f has its CatchHandler @ 00b5ee4c */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
  }
  else {
    if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b5ec58 to 00b5ec6b has its CatchHandler @ 00b5ef18 */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"Vega");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b5ec84 to 00b5ec93 has its CatchHandler @ 00b5eef8 */
    FUN_019131c0(local_90,0);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b5ecb0 to 00b5ecb7 has its CatchHandler @ 00b5eed8 */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b5ece4 to 00b5ecef has its CatchHandler @ 00b5ee80 */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
  }
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
    return;
  }
  return;
}


// ==== 00b5f3b4  FUN_00b5f3b4  size=480

void FUN_00b5f3b4(long *param_1,long param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ulong uVar3;
  short *psVar4;
  short *psVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  short *psVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  psVar5 = *(short **)(param_2 + 0x78);
  for (psVar4 = *(short **)(param_2 + 0x70); psVar4 != psVar5; psVar4 = psVar4 + 2) {
    lVar9 = (long)*psVar4;
    *(undefined4 *)(param_1[3] + lVar9 * 4) = *(undefined4 *)psVar4;
    lVar11 = *param_1;
    if (((param_1[1] != lVar11) && (psVar13 = (short *)(lVar11 + lVar9 * 0x30), -1 < *psVar13)) &&
       (-1 < *(short *)(lVar11 + lVar9 * 0x30 + 2))) {
      psVar13[0] = -1;
      psVar13[1] = -1;
    }
  }
  psVar5 = *(short **)(param_2 + 0x620);
  for (psVar4 = *(short **)(param_2 + 0x618); psVar4 != psVar5; psVar4 = psVar4 + 0x18) {
    while (puVar10 = (undefined8 *)(*param_1 + (long)*psVar4 * 0x30), (char)psVar4[0x14] == '\0') {
      *(undefined4 *)puVar10 = 0xffffffff;
      psVar4 = psVar4 + 0x18;
      if (psVar4 == psVar5) goto LAB_00b5f470;
    }
    uVar16 = *(undefined8 *)(psVar4 + 8);
    uVar15 = *(undefined8 *)(psVar4 + 0x14);
    uVar14 = *(undefined8 *)(psVar4 + 0x10);
    uVar18 = *(undefined8 *)(psVar4 + 4);
    uVar17 = *(undefined8 *)psVar4;
    puVar10[3] = *(undefined8 *)(psVar4 + 0xc);
    puVar10[2] = uVar16;
    puVar10[5] = uVar15;
    puVar10[4] = uVar14;
    puVar10[1] = uVar18;
    *puVar10 = uVar17;
  }
LAB_00b5f470:
  psVar5 = *(short **)(param_2 + 0x658);
  for (psVar4 = *(short **)(param_2 + 0x650); psVar4 != psVar5; psVar4 = psVar4 + 2) {
    *(undefined4 *)(param_1[6] + (long)*psVar4 * 4) = *(undefined4 *)psVar4;
  }
  puVar6 = *(undefined4 **)(param_2 + 0x670);
  puVar12 = *(undefined4 **)(param_2 + 0x668);
  while (puVar12 != puVar6) {
    uVar8 = param_1[0xd];
    uVar3 = param_1[0xe];
    if (uVar8 == uVar3) {
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = (param_1[0xf] + 1U) / uVar8;
      }
      lVar11 = (param_1[0xf] + 1U) - uVar7 * uVar8;
      param_1[0xf] = lVar11;
    }
    else {
      lVar11 = param_1[0xf];
      uVar8 = uVar8 + 1;
      param_1[0xd] = uVar8;
    }
    uVar7 = (uVar8 + lVar11) - 1;
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar7 / uVar3;
    }
    *(undefined4 *)(param_1[0xc] + (uVar7 - uVar8 * uVar3) * 4) = *puVar12;
    puVar12 = puVar12 + 1;
  }
  if ((char)param_1[0x11] != '\0') {
    puVar2 = *(ushort **)(param_2 + 0x60);
    for (puVar1 = *(ushort **)(param_2 + 0x58); puVar1 != puVar2; puVar1 = puVar1 + 4) {
      if (((-1 < *(int *)(puVar1 + 2)) && (-1 < (short)*puVar1)) && (-1 < (short)puVar1[1])) {
        uVar8 = (ulong)*puVar1;
        if (*(short *)(param_1[0x18] + uVar8 * 2) < 1) {
          uVar3 = uVar8;
          if (uVar8 <= (ulong)param_1[0x14]) {
            uVar3 = param_1[0x14];
          }
          param_1[0x13] = param_1[0x13] + 1;
          param_1[0x14] = uVar3;
        }
        puVar12 = (undefined4 *)(param_1[0x15] + uVar8 * 0xc);
        *puVar12 = *(undefined4 *)puVar1;
        *(undefined8 *)(puVar12 + 1) = *(undefined8 *)puVar1;
        *(ushort *)(param_1[0x18] + uVar8 * 2) = puVar1[1];
      }
    }
  }
  return;
}


// ==== 00b5f594  FUN_00b5f594  size=1992

void FUN_00b5f594(long *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  void **ppvVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  int *piVar25;
  undefined8 *puVar26;
  size_t __n;
  ulong uVar27;
  int *unaff_x25;
  ulong uVar28;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 local_88 [2];
  void **local_80;
  void **local_78;
  int *local_70;
  ulong uStack_68;
  
  lVar11 = *param_1;
  lVar10 = param_1[1] - lVar11;
  if ((lVar10 == -0x30) || ((lVar11 == 0 && (lVar10 != 0)))) {
LAB_00b5fd4c:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar20 = param_1[3];
  lVar14 = param_1[4] - lVar20;
  if ((lVar14 == -4) || ((lVar20 == 0 && (lVar14 != 0)))) goto LAB_00b5fd4c;
  lVar23 = param_1[6];
  lVar17 = param_1[7] - lVar23;
  if ((lVar17 == -4) || ((lVar23 == 0 && (lVar17 != 0)))) goto LAB_00b5fd4c;
  FUN_00ce6490((lVar10 >> 4) * -0x5555555555555555,lVar11,lVar14 >> 2,lVar20,lVar17 >> 2,lVar23,0,0,
               param_2);
  puVar7 = *(undefined4 **)(param_2 + 0x668);
  *(undefined4 **)(param_2 + 0x670) = puVar7;
  lVar11 = param_1[0xd];
  if (lVar11 != 0) {
    lVar10 = 0;
    while( true ) {
      uVar8 = param_1[0xe];
      uVar27 = 0;
      if (uVar8 != 0) {
        uVar27 = (ulong)(lVar10 + param_1[0xf]) / uVar8;
      }
      if (puVar7 == *(undefined4 **)(param_2 + 0x678)) {
        FUN_006c160c(param_2 + 0x668);
      }
      else {
        *puVar7 = *(undefined4 *)(param_1[0xc] + ((lVar10 + param_1[0xf]) - uVar27 * uVar8) * 4);
        *(undefined4 **)(param_2 + 0x670) = puVar7 + 1;
      }
      if (lVar11 + -1 == lVar10) break;
      puVar7 = *(undefined4 **)(param_2 + 0x670);
      lVar10 = lVar10 + 1;
    }
  }
  if ((char)param_1[0x11] == '\0') goto LAB_00b5fc6c;
  puVar26 = (undefined8 *)(param_2 + 0x58);
  piVar25 = (int *)*puVar26;
  uVar8 = param_1[0x13];
  piVar6 = piVar25;
  if ((ulong)(*(long *)(param_2 + 0x68) - (long)piVar25 >> 3) < uVar8) {
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = *(long *)(param_2 + 0x60) - (long)piVar25;
    piVar6 = (int *)FUN_0068b3fc(uVar8 * 8);
    unaff_x25 = piVar6 + uVar8 * 2;
    if (0 < (long)__n) {
      memcpy(piVar6,piVar25,__n);
    }
    *(int **)(param_2 + 0x58) = piVar6;
    *(size_t *)(param_2 + 0x60) = (long)piVar6 + __n;
    *(int **)(param_2 + 0x68) = unaff_x25;
    if (piVar25 != (int *)0x0) {
      free(piVar25);
      piVar6 = (int *)*puVar26;
    }
  }
  *(int **)(param_2 + 0x60) = piVar6;
  uVar8 = 0;
  do {
    if (-1 < *(short *)(param_1[0x18] + uVar8 * 2)) {
      uVar27 = param_1[0x14] + 1;
      if (uVar8 == uVar27) goto LAB_00b5f754;
      goto LAB_00b5f780;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 <= (ulong)param_1[0x14]);
  uVar27 = param_1[0x14] + 1;
  if (uVar8 != uVar27) {
LAB_00b5f780:
    unaff_x25 = (int *)0x0;
    do {
      if (piVar6 == *(int **)(param_2 + 0x68)) {
        FUN_0069c6e4(puVar26);
      }
      else {
        *(undefined8 *)piVar6 = *(undefined8 *)(param_1[0x15] + uVar8 * 0xc + 4);
        *(int **)(param_2 + 0x60) = piVar6 + 2;
      }
      uVar22 = param_1[0x14];
      do {
        uVar8 = uVar8 + 1;
        if (uVar22 < uVar8) break;
      } while (*(short *)(param_1[0x18] + uVar8 * 2) < 0);
      if (uVar22 + 1 < uVar8) {
        uVar8 = uVar22 + 1;
      }
      if (uVar8 == uVar27) goto LAB_00b5f7f8;
      piVar6 = *(int **)(param_2 + 0x60);
    } while( true );
  }
LAB_00b5f754:
  uVar8 = FUN_016ec6a0();
  piVar25 = piVar6;
joined_r0x00b5f800:
  if ((uVar8 & 1) == 0) {
    FUN_00b60e30(piVar6,piVar25);
  }
  else {
    lVar11 = (long)piVar25 - (long)piVar6;
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (0xf < lVar11) {
      if (lVar11 < 0x100) {
        piVar13 = piVar6 + 2;
        if (piVar13 != piVar25) {
          if (piVar6[3] < piVar6[1]) {
            lVar11 = 0;
            do {
              lVar10 = lVar11;
              piVar9 = (int *)((long)piVar6 + lVar10 + 0x10);
              if (piVar25 <= piVar9) break;
              lVar11 = lVar10 + 8;
            } while (*(int *)((long)piVar6 + lVar10 + 0x14) < *(int *)((long)piVar6 + lVar10 + 0xc))
            ;
            piVar16 = (int *)((long)piVar6 + lVar10 + 8);
            if ((piVar6 < piVar16) && (lVar10 != -0x10)) {
              do {
                uVar21 = *(undefined8 *)(piVar13 + -2);
                *(undefined8 *)(piVar13 + -2) = *(undefined8 *)piVar16;
                *(undefined8 *)piVar16 = uVar21;
                bVar5 = piVar13 < piVar16 + -2;
                piVar13 = piVar13 + 2;
                piVar16 = piVar16 + -2;
              } while (bVar5);
            }
          }
          else {
            piVar13 = piVar6 + 5;
            do {
              piVar9 = piVar13 + -1;
              if (piVar25 <= piVar9) break;
              iVar3 = *piVar13;
              piVar16 = piVar13 + -2;
              piVar13 = piVar13 + 2;
            } while (*piVar16 <= iVar3);
          }
          piVar13 = piVar9 + 2;
          if (piVar9 != piVar6) {
            piVar13 = piVar9;
          }
          for (; piVar13 < piVar25; piVar13 = piVar13 + 2) {
            uVar21 = *(undefined8 *)piVar13;
            piVar16 = piVar13;
            piVar9 = piVar6;
            if ((long)piVar13 - (long)piVar6 != 0) {
              uVar8 = (long)piVar13 - (long)piVar6 >> 3;
              do {
                uVar22 = uVar8 >> 1;
                uVar27 = uVar8 + ~uVar22;
                uVar8 = uVar22;
                if (piVar9[uVar22 * 2 + 1] <= (int)((ulong)uVar21 >> 0x20)) {
                  piVar9 = piVar9 + uVar22 * 2 + 2;
                  uVar8 = uVar27;
                }
              } while (uVar8 != 0);
            }
            while (piVar9 < piVar16) {
              *(undefined8 *)piVar16 = *(undefined8 *)(piVar16 + -2);
              piVar16 = piVar16 + -2;
            }
            *(undefined8 *)piVar9 = uVar21;
          }
        }
      }
      else {
        uVar22 = lVar11 >> 3;
        uVar8 = 0;
        local_80 = &local_a0;
        local_78 = &local_b8;
        local_88[0] = 7;
        uVar28 = uVar22;
        do {
          uVar15 = uVar28 >> 1;
          uVar8 = uVar28 & 1 | uVar8;
          bVar5 = 0x3f < uVar28;
          uVar28 = uVar15;
        } while (bVar5);
        uVar8 = uVar8 + uVar15;
        do {
          ppvVar4 = local_78;
          piVar13 = piVar6 + 2;
          if (piVar13 == piVar25) {
            uVar28 = 1;
            uVar15 = uVar28;
            if (1 < (long)uVar8) goto LAB_00b5fa50;
          }
          else {
            if (piVar6[3] < piVar6[1]) {
              lVar11 = 0;
              do {
                lVar10 = lVar11;
                piVar9 = (int *)((long)piVar6 + lVar10 + 0x10);
                if (piVar25 <= piVar9) break;
                lVar11 = lVar10 + 8;
              } while (*(int *)((long)piVar6 + lVar10 + 0x14) <
                       *(int *)((long)piVar6 + lVar10 + 0xc));
              piVar16 = (int *)((long)piVar6 + lVar10 + 8);
              if ((piVar6 < piVar16) && (lVar10 != -0x10)) {
                do {
                  uVar21 = *(undefined8 *)(piVar13 + -2);
                  *(undefined8 *)(piVar13 + -2) = *(undefined8 *)piVar16;
                  *(undefined8 *)piVar16 = uVar21;
                  bVar5 = piVar13 < piVar16 + -2;
                  piVar13 = piVar13 + 2;
                  piVar16 = piVar16 + -2;
                } while (bVar5);
              }
            }
            else {
              piVar13 = piVar6 + 5;
              do {
                piVar9 = piVar13 + -1;
                if (piVar25 <= piVar9) break;
                iVar3 = *piVar13;
                piVar16 = piVar13 + -2;
                piVar13 = piVar13 + 2;
              } while (*piVar16 <= iVar3);
            }
            uVar28 = (long)piVar9 - (long)piVar6 >> 3;
            uVar15 = uVar28;
            if ((long)uVar28 < (long)uVar8) {
LAB_00b5fa50:
              uVar28 = uVar8;
              if ((long)uVar22 <= (long)uVar8) {
                uVar28 = uVar22;
              }
              piVar13 = piVar6 + uVar15 * 2 + 2;
              if (uVar15 != 0) {
                piVar13 = piVar6 + uVar15 * 2;
              }
              for (; piVar13 < piVar6 + uVar28 * 2; piVar13 = piVar13 + 2) {
                uVar21 = *(undefined8 *)piVar13;
                piVar16 = piVar13;
                piVar9 = piVar6;
                if ((long)piVar13 - (long)piVar6 != 0) {
                  uVar15 = (long)piVar13 - (long)piVar6 >> 3;
                  do {
                    uVar24 = uVar15 >> 1;
                    uVar1 = uVar15 + ~uVar24;
                    uVar15 = uVar24;
                    if (piVar9[uVar24 * 2 + 1] <= (int)((ulong)uVar21 >> 0x20)) {
                      piVar9 = piVar9 + uVar24 * 2 + 2;
                      uVar15 = uVar1;
                    }
                  } while (uVar15 != 0);
                }
                while (piVar9 < piVar16) {
                  *(undefined8 *)piVar16 = *(undefined8 *)(piVar16 + -2);
                  piVar16 = piVar16 + -2;
                }
                *(undefined8 *)piVar9 = uVar21;
              }
            }
          }
          puVar26 = (undefined8 *)local_78[1];
          local_70 = piVar6;
          uStack_68 = uVar28;
          if (puVar26 < local_78[2]) {
            puVar26[1] = uVar28;
            *puVar26 = piVar6;
            local_78[1] = puVar26 + 2;
          }
          else {
                    /* try { // try from 00b5fb1c to 00b5fb27 has its CatchHandler @ 00b5fd60 */
            FUN_00732258(local_78,&local_70);
          }
          pvVar2 = *ppvVar4;
          lVar11 = (long)ppvVar4[1] - (long)pvVar2;
          while (uVar15 = lVar11 >> 4, 1 < uVar15) {
            lVar10 = uVar15 - 2;
            if (lVar11 < 0x21) {
              lVar14 = *(long *)((long)pvVar2 + lVar10 * 0x10 + 8);
              lVar20 = *(long *)((long)pvVar2 + uVar15 * 0x10 + -8);
LAB_00b5fbd4:
              if (lVar20 < lVar14) break;
              uVar27 = uVar27 & 0xffffffffffff0000;
              FUN_00b60100(local_88,lVar10,uVar27);
            }
            else {
              lVar14 = *(long *)((long)pvVar2 + lVar10 * 0x10 + 8);
              lVar20 = *(long *)((long)pvVar2 + uVar15 * 0x10 + -8);
              lVar23 = *(long *)((long)pvVar2 + (uVar15 - 3) * 0x10 + 8);
              if ((lVar20 + lVar14 < lVar23) &&
                 ((lVar11 < 0x31 ||
                  (lVar14 + lVar23 < *(long *)((long)pvVar2 + uVar15 * 0x10 + -0x38)))))
              goto LAB_00b5fbd4;
              lVar11 = uVar15 - 3;
              if (lVar20 <= lVar23) {
                lVar11 = lVar10;
              }
              unaff_x25 = (int *)((ulong)unaff_x25 & 0xffffffffffff0000);
                    /* try { // try from 00b5fb4c to 00b5fbeb has its CatchHandler @ 00b5fd64 */
              FUN_00b60100(local_88,lVar11,unaff_x25);
            }
            pvVar2 = *local_78;
            ppvVar4 = local_78;
            lVar11 = (long)local_78[1] - (long)pvVar2;
          }
          uVar22 = uVar22 - uVar28;
          piVar6 = piVar6 + uVar28 * 2;
        } while (uVar22 != 0);
        pvVar2 = *ppvVar4;
        lVar11 = (long)ppvVar4[1] - (long)pvVar2;
        while (uVar8 = lVar11 >> 4, 1 < uVar8) {
          lVar10 = uVar8 - 2;
          if ((0x20 < lVar11) &&
             (lVar10 = uVar8 - 3,
             *(long *)((long)pvVar2 + uVar8 * 0x10 + -8) <=
             *(long *)((long)pvVar2 + (uVar8 - 3) * 0x10 + 8))) {
            lVar10 = uVar8 - 2;
          }
          piVar25 = (int *)((ulong)piVar25 & 0xffffffffffff0000);
                    /* try { // try from 00b5fc30 to 00b5fc3b has its CatchHandler @ 00b5fd5c */
          FUN_00b60100(local_88,lVar10,piVar25);
          pvVar2 = *local_78;
          lVar11 = (long)local_78[1] - (long)pvVar2;
        }
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
  }
  puVar26 = *(undefined8 **)(param_2 + 0x60);
  if (*(undefined8 **)(param_2 + 0x58) != puVar26) {
    puVar18 = *(undefined8 **)(param_2 + 0x58);
    do {
      puVar12 = puVar18;
      if (puVar26 + -1 == puVar12) goto LAB_00b5fc6c;
      puVar18 = puVar12 + 1;
    } while (*(int *)((long)puVar12 + 4) != *(int *)((long)puVar12 + 0xc));
    if (puVar26 + 1 != puVar18) {
      if (puVar26 + -1 != puVar18) {
        puVar18 = puVar12 + 3;
        puVar19 = puVar18;
        if (*(int *)((long)puVar12 + 4) == *(int *)((long)puVar12 + 0x14)) goto LAB_00b5f8a0;
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = puVar18[-1];
          puVar19 = puVar18;
LAB_00b5f8a0:
          do {
            if (puVar26 == puVar19) {
              puVar26 = *(undefined8 **)(param_2 + 0x60);
              goto LAB_00b5fc5c;
            }
            puVar18 = puVar19 + 1;
            piVar6 = (int *)((long)puVar19 + 4);
            puVar19 = puVar18;
          } while (*(int *)((long)puVar12 + 4) == *piVar6);
        } while( true );
      }
LAB_00b5fc5c:
      if (puVar12 + 1 != puVar26) {
        *(undefined8 **)(param_2 + 0x60) = puVar12 + 1;
      }
    }
  }
LAB_00b5fc6c:
  FUN_00b5fda0(param_1);
  return;
LAB_00b5f7f8:
  piVar6 = *(int **)(param_2 + 0x58);
  piVar25 = *(int **)(param_2 + 0x60);
  uVar8 = FUN_016ec6a0();
  goto joined_r0x00b5f800;
}


// ==== 00b5fda0  FUN_00b5fda0  size=468

void FUN_00b5fda0(undefined8 *param_1)

{
  long lVar1;
  void *__s;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uStack_54;
  undefined3 uStack_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined4 local_2c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined4 *)*param_1;
  if (0 < param_1[1] - (long)puVar3) {
    lVar5 = (ulong)(param_1[1] - (long)puVar3) / 0x30 + 1;
    do {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 10) = 0;
      puVar3[9] = local_2c;
      *(undefined8 *)(puVar3 + 7) = uStack_34;
      *(undefined8 *)(puVar3 + 5) = local_3c;
      *(undefined8 *)(puVar3 + 3) = uStack_44;
      *(undefined8 *)(puVar3 + 1) = local_4c;
      lVar5 = lVar5 + -1;
      puVar3[0xb] = CONCAT31(uStack_50,uStack_54._3_1_);
      *(undefined4 *)((long)puVar3 + 0x29) = uStack_54;
      puVar3 = puVar3 + 0xc;
    } while (1 < lVar5);
  }
  uVar4 = param_1[4] - (long)param_1[3];
  if (0 < (long)uVar4) {
    uVar4 = uVar4 >> 2;
    memset((void *)param_1[3],0xff,(uVar4 - (uVar4 != 0)) * 4 + 4);
  }
  uVar4 = param_1[7] - (long)param_1[6];
  if (0 < (long)uVar4) {
    uVar4 = uVar4 >> 2;
    memset((void *)param_1[6],0xff,(uVar4 - (uVar4 != 0)) * 4 + 4);
  }
  if (param_1[0x12] != 0) {
    __s = (void *)param_1[0x18];
    uVar4 = 0;
    do {
      if (-1 < *(short *)((long)__s + uVar4 * 2)) {
        uVar6 = param_1[0x14];
        if (uVar4 <= uVar6) goto LAB_00b5ff38;
        goto LAB_00b5fec4;
      }
      uVar6 = param_1[0x14];
      uVar4 = uVar4 + 1;
    } while (uVar4 <= uVar6);
    if (uVar4 <= uVar6) {
LAB_00b5ff38:
      do {
        if (-1 < *(short *)((long)__s + uVar4 * 2)) {
          *(undefined2 *)((long)__s + uVar4 * 2) = 0xffff;
          uVar6 = param_1[0x14];
          param_1[0x13] = param_1[0x13] + -1;
          if (uVar6 != 0) {
            do {
              if (-1 < *(short *)(param_1[0x18] + uVar6 * 2)) break;
              uVar6 = uVar6 - 1;
              param_1[0x14] = uVar6;
            } while (uVar6 != 0);
          }
        }
        __s = (void *)param_1[0x18];
        uVar4 = uVar4 + 1;
      } while (uVar4 <= uVar6);
    }
LAB_00b5fec4:
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    if (0 < param_1[0x19] - (long)__s) {
      uVar4 = (ulong)(param_1[0x19] - (long)__s) >> 1;
      memset(__s,0xff,(uVar4 - (uVar4 != 0)) * 2 + 2);
    }
  }
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b60100  FUN_00b60100  size=2532

void FUN_00b60100(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  size_t sVar6;
  size_t __n;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  
  lVar20 = **(long **)(param_1 + 4);
  lVar13 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar20 + param_2 * 0x10);
  plVar2 = (long *)(lVar20 + (param_2 + 1) * 0x10);
  lVar16 = *plVar1;
  uVar24 = plVar1[1];
  puVar8 = (undefined8 *)*plVar2;
  uVar11 = plVar2[1];
  plVar1[1] = uVar11 + uVar24;
  if ((lVar13 - lVar20 >> 4) + -3 == param_2) {
    lVar20 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar25 = *(undefined8 *)(lVar20 + 0x20);
    puVar14 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar14[1] = *(undefined8 *)(lVar20 + 0x28);
    *puVar14 = uVar25;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  iVar5 = *(int *)((long)puVar8 + 4);
  if (iVar5 < *(int *)(lVar16 + 4)) {
    uVar18 = 0xffffffffffffffff;
    uVar22 = 0;
  }
  else {
    if (((long)uVar24 < 2) || (iVar5 < *(int *)(lVar16 + 0xc))) {
      uVar18 = 0;
      uVar19 = 1;
    }
    else {
      uVar19 = 1;
      do {
        uVar18 = uVar19;
        uVar22 = uVar18 << 1 | 1;
        uVar19 = uVar24;
        if (0 < (long)uVar22) {
          uVar19 = uVar22;
        }
      } while (((long)uVar19 < (long)uVar24) && (*(int *)(lVar16 + uVar19 * 8 + 4) <= iVar5));
    }
    uVar22 = uVar24;
    if ((long)uVar19 <= (long)uVar24) {
      uVar22 = uVar19;
    }
  }
  puVar14 = (undefined8 *)(lVar16 + uVar18 * 8 + 8);
  lVar20 = (lVar16 + uVar22 * 8) - (long)puVar14;
  if (lVar20 != 0) {
    uVar19 = lVar20 >> 3;
    do {
      uVar22 = uVar19 >> 1;
      uVar18 = uVar19 + ~uVar22;
      uVar19 = uVar22;
      if (*(int *)((long)puVar14 + uVar22 * 8 + 4) <= iVar5) {
        puVar14 = puVar14 + uVar22 + 1;
        uVar19 = uVar18;
      }
    } while (uVar19 != 0);
  }
  uVar19 = uVar24 - ((long)puVar14 - lVar16 >> 3);
  if (uVar19 == 0) {
    return;
  }
  uVar18 = uVar19 - 1;
  lVar20 = uVar11 - 1;
  iVar5 = *(int *)((long)puVar14 + uVar18 * 8 + 4);
  if (iVar5 <= *(int *)((long)puVar8 + lVar20 * 8 + 4)) {
    if (((long)uVar11 < 2) || (*(int *)((long)puVar8 + uVar11 * 8 + -0xc) < iVar5)) {
      uVar23 = 0;
      uVar22 = 1;
    }
    else {
      uVar22 = 1;
      do {
        uVar23 = uVar22;
        uVar4 = uVar23 << 1 | 1;
        uVar22 = uVar11;
        if (0 < (long)uVar4) {
          uVar22 = uVar4;
        }
      } while (((long)uVar22 < (long)uVar11) &&
              (iVar5 <= *(int *)((long)puVar8 + (lVar20 - uVar22) * 8 + 4)));
    }
    uVar4 = uVar11;
    if ((long)uVar22 <= (long)uVar11) {
      uVar4 = uVar22;
    }
    uVar11 = lVar20 - uVar23;
    lVar20 = lVar20 - uVar4;
  }
  puVar9 = puVar8 + lVar20 + 1;
  lVar20 = (long)puVar8 + (uVar11 * 8 - (long)puVar9);
  if (lVar20 != 0) {
    uVar11 = lVar20 >> 3;
    puVar17 = puVar9;
    do {
      uVar22 = uVar11 >> 1;
      puVar9 = puVar17 + uVar22 + 1;
      uVar11 = uVar11 + ~uVar22;
      if (iVar5 <= *(int *)((long)puVar17 + uVar22 * 8 + 4)) {
        puVar9 = puVar17;
        uVar11 = uVar22;
      }
      puVar17 = puVar9;
    } while (uVar11 != 0);
  }
  lVar20 = (long)puVar9 - (long)puVar8;
  if (lVar20 == 0) {
    return;
  }
  uVar11 = lVar20 >> 3;
  if ((long)uVar11 < (long)uVar19) {
    if (uVar19 != 1) {
      if (lVar20 == 8) {
LAB_00b60654:
        uVar25 = *puVar8;
        sVar6 = (long)puVar8 - (long)puVar14;
        if (sVar6 != 0) {
          memmove((void *)((long)puVar8 + (8 - sVar6)),puVar14,sVar6);
        }
        *puVar14 = uVar25;
        return;
      }
      FUN_00b60ae4(*(undefined8 *)(param_1 + 2),puVar8,puVar8 + uVar11);
      puVar9 = (undefined8 *)(lVar16 + uVar24 * 8);
      lVar20 = **(long **)(param_1 + 2);
      puVar7 = puVar8 + (uVar11 - 1) + -1;
      puVar8[uVar11 - 1] = puVar9[-1];
      puVar8 = (undefined8 *)(lVar20 + uVar11 * 8 + -8);
      iVar5 = *param_1;
LAB_00b602f8:
      iVar10 = iVar5;
      lVar16 = 0;
      lVar20 = 0;
      puVar17 = puVar9 + -2;
      do {
        while (puVar9 = puVar7, *(int *)((long)puVar17 + 4) <= *(int *)((long)puVar8 + 4)) {
          puVar15 = puVar8 + -1;
          uVar11 = uVar11 - 1;
          puVar12 = puVar9 + -1;
          *puVar9 = *puVar8;
          if (uVar11 == 1) {
            puVar9 = puVar17 + 1;
            goto LAB_00b609a0;
          }
          lVar20 = 0;
          lVar16 = lVar16 + 1;
          puVar7 = puVar12;
          puVar8 = puVar15;
          if (iVar10 <= lVar16) goto LAB_00b60370;
        }
        uVar18 = uVar18 - 1;
        puVar7 = puVar9 + -1;
        *puVar9 = *puVar17;
        if (uVar18 == 0) goto LAB_00b609fc;
        lVar16 = 0;
        lVar20 = lVar20 + 1;
        puVar17 = puVar17 + -1;
      } while (lVar20 < iVar10);
LAB_00b60370:
      puVar7 = puVar9 + -1;
      puVar17 = puVar17 + 1;
      iVar5 = iVar10;
LAB_00b60374:
      iVar10 = iVar5;
      lVar16 = uVar18 - 1;
      iVar5 = *(int *)((long)puVar8 + 4);
      lVar20 = lVar16;
      uVar24 = uVar18;
      if (iVar5 < *(int *)((long)puVar14 + lVar16 * 8 + 4)) {
        if (((long)uVar18 < 2) || (*(int *)((long)puVar14 + uVar18 * 8 + -0xc) <= iVar5)) {
          uVar24 = 0;
          uVar19 = 1;
        }
        else {
          uVar19 = 1;
          do {
            uVar24 = uVar19;
            uVar22 = uVar24 << 1 | 1;
            uVar19 = uVar18;
            if (0 < (long)uVar22) {
              uVar19 = uVar22;
            }
          } while (((long)uVar19 < (long)uVar18) &&
                  (iVar5 < *(int *)((long)puVar14 + (lVar16 - uVar19) * 8 + 4)));
        }
        uVar22 = uVar18;
        if ((long)uVar19 <= (long)uVar18) {
          uVar22 = uVar19;
        }
        lVar20 = lVar16 - uVar22;
        uVar24 = lVar16 - uVar24;
      }
      puVar12 = puVar14 + lVar20 + 1;
      lVar20 = (long)puVar14 + (uVar24 * 8 - (long)puVar12);
      if (lVar20 != 0) {
        uVar24 = lVar20 >> 3;
        do {
          uVar22 = uVar24 >> 1;
          uVar19 = uVar24 + ~uVar22;
          uVar24 = uVar22;
          if (*(int *)((long)puVar12 + uVar22 * 8 + 4) <= iVar5) {
            puVar12 = puVar12 + uVar22 + 1;
            uVar24 = uVar19;
          }
        } while (uVar24 != 0);
      }
      uVar24 = (long)puVar12 - (long)puVar14 >> 3;
      lVar20 = uVar18 - uVar24;
      puVar9 = puVar17;
      if (lVar20 == 0) {
LAB_00b60484:
        puVar15 = puVar8 + -1;
        uVar24 = uVar11 - 1;
        puVar12 = puVar7 + -1;
        *puVar7 = *puVar8;
        if (uVar24 == 1) goto LAB_00b609a0;
        lVar21 = uVar11 - 2;
        iVar5 = *(int *)((long)puVar9 + -4);
        lVar13 = **(long **)(param_1 + 2);
        uVar19 = uVar24;
        lVar16 = lVar21;
        if (iVar5 <= *(int *)(lVar13 + lVar21 * 8 + 4)) {
          if (((long)uVar11 < 3) || (*(int *)(lVar13 + uVar11 * 8 + -0x14) < iVar5)) {
            uVar19 = 0;
            uVar22 = 1;
          }
          else {
            uVar22 = 1;
            do {
              uVar19 = uVar22;
              uVar23 = uVar19 << 1 | 1;
              uVar22 = uVar24;
              if (0 < (long)uVar23) {
                uVar22 = uVar23;
              }
            } while (((long)uVar22 <= lVar21) &&
                    (iVar5 <= *(int *)(lVar13 + (lVar21 - uVar22) * 8 + 4)));
          }
          if ((long)uVar11 <= (long)uVar22) {
            uVar22 = uVar24;
          }
          lVar16 = lVar21 - uVar22;
          uVar19 = lVar21 - uVar19;
        }
        lVar16 = lVar13 + lVar16 * 8 + 8;
        lVar21 = (lVar13 + uVar19 * 8) - lVar16;
        if (lVar21 != 0) {
          uVar11 = lVar21 >> 3;
          lVar21 = lVar16;
          do {
            uVar19 = uVar11 >> 1;
            lVar3 = lVar21 + uVar19 * 8;
            lVar16 = lVar3 + 8;
            uVar11 = uVar11 + ~uVar19;
            if (iVar5 <= *(int *)(lVar3 + 4)) {
              lVar16 = lVar21;
              uVar11 = uVar19;
            }
            lVar21 = lVar16;
          } while (uVar11 != 0);
        }
        uVar11 = lVar16 - lVar13 >> 3;
        lVar21 = uVar24 - uVar11;
        puVar8 = puVar15;
        if (lVar21 != 0) {
          puVar7 = puVar12 + -lVar21;
          puVar8 = puVar15 + -lVar21;
          if (lVar21 * 8 != 0) {
            memmove(puVar7 + 1,puVar8 + 1,lVar21 * 8);
          }
          puVar12 = puVar7;
          puVar17 = puVar9;
          uVar24 = uVar11;
          if (lVar16 - lVar13 < 0x10) goto LAB_00b609fc;
        }
        uVar11 = uVar24;
        puVar17 = puVar9 + -1;
        uVar18 = uVar18 - 1;
        puVar7 = puVar12 + -1;
        *puVar12 = *puVar17;
        if (uVar18 == 0) goto LAB_00b609fc;
        iVar5 = iVar10 + -1;
        if ((6 < lVar20) || (6 < lVar21)) goto LAB_00b60374;
        iVar5 = 2;
        if (0 < iVar10) {
          iVar5 = iVar10 + 1;
        }
        goto LAB_00b602f8;
      }
      puVar7 = puVar7 + -lVar20;
      puVar9 = puVar17 + -lVar20;
      if (lVar20 * 8 != 0) {
        memmove(puVar7 + 1,puVar9,lVar20 * 8);
      }
      uVar18 = uVar24;
      if ((long)puVar12 - (long)puVar14 != 0) goto LAB_00b60484;
      uVar18 = 0;
      puVar17 = puVar9;
LAB_00b609fc:
      if (0 < iVar10) {
        iVar10 = 1;
      }
      *param_1 = iVar10;
      if (uVar11 == 0) {
        return;
      }
      puVar12 = puVar7;
      puVar9 = puVar17;
      puVar15 = puVar8;
      if (uVar11 != 1) {
        puVar9 = (undefined8 *)**(undefined8 **)(param_1 + 2);
        puVar7 = puVar7 + (1 - uVar11);
        uVar19 = uVar11;
LAB_00b60ac8:
        memmove(puVar7,puVar9,uVar19 << 3);
        return;
      }
      goto LAB_00b60a14;
    }
  }
  else if (uVar19 != 1) {
    if (lVar20 == 8) goto LAB_00b60654;
    FUN_00b60ae4(*(undefined8 *)(param_1 + 2),puVar14,lVar16 + uVar24 * 8);
    uVar11 = uVar11 - 1;
    puVar9 = (undefined8 *)**(long **)(param_1 + 2);
    puVar17 = puVar8 + 1;
    puVar12 = puVar14 + 1;
    *puVar14 = *puVar8;
    iVar5 = *param_1;
LAB_00b606d8:
    iVar10 = iVar5;
    lVar20 = 0;
    uVar24 = 0;
    puVar8 = puVar9;
    puVar14 = puVar12;
    do {
      while (iVar5 = iVar10, *(int *)((long)puVar8 + 4) <= *(int *)((long)puVar17 + 4)) {
        puVar9 = puVar8 + 1;
        uVar19 = uVar19 - 1;
        puVar12 = puVar14 + 1;
        *puVar14 = *puVar8;
        puVar15 = puVar17;
        if (uVar19 == 1) goto LAB_00b609cc;
        lVar20 = 0;
        uVar24 = uVar24 + 1;
        puVar8 = puVar9;
        puVar14 = puVar12;
        if ((long)iVar10 <= (long)uVar24) goto LAB_00b6077c;
      }
      puVar15 = puVar17 + 1;
      uVar24 = 0;
      uVar11 = uVar11 - 1;
      puVar12 = puVar14 + 1;
      *puVar14 = *puVar17;
      puVar7 = puVar12;
      puVar9 = puVar8;
      if (uVar11 == 0) goto LAB_00b60a6c;
      lVar20 = lVar20 + 1;
      puVar14 = puVar12;
      puVar17 = puVar15;
    } while (lVar20 < iVar10);
LAB_00b6077c:
    iVar10 = iVar5;
    uVar24 = uVar11;
    iVar5 = *(int *)((long)puVar15 + 4);
    if (iVar5 < *(int *)((long)puVar8 + 4)) {
      uVar18 = 0xffffffffffffffff;
      uVar22 = 0;
    }
    else {
      if (((long)uVar19 < 2) || (iVar5 < *(int *)((long)puVar8 + 0xc))) {
        uVar18 = 0;
        uVar11 = 1;
      }
      else {
        uVar11 = 1;
        do {
          uVar18 = uVar11;
          uVar22 = uVar18 << 1 | 1;
          uVar11 = uVar19;
          if (0 < (long)uVar22) {
            uVar11 = uVar22;
          }
        } while (((long)uVar11 < (long)uVar19) && (*(int *)((long)puVar8 + uVar11 * 8 + 4) <= iVar5)
                );
      }
      uVar22 = uVar19;
      if ((long)uVar11 <= (long)uVar19) {
        uVar22 = uVar11;
      }
    }
    puVar14 = puVar8 + uVar18 + 1;
    lVar20 = (long)puVar8 + (uVar22 * 8 - (long)puVar14);
    if (lVar20 != 0) {
      uVar11 = lVar20 >> 3;
      do {
        uVar22 = uVar11 >> 1;
        uVar18 = uVar11 + ~uVar22;
        uVar11 = uVar22;
        if (*(int *)((long)puVar14 + uVar22 * 8 + 4) <= iVar5) {
          puVar14 = puVar14 + uVar22 + 1;
          uVar11 = uVar18;
        }
      } while (uVar11 != 0);
    }
    sVar6 = (long)puVar14 - (long)puVar8;
    if (sVar6 != 0) {
      lVar20 = (long)sVar6 >> 3;
      puVar9 = puVar8 + lVar20;
      puVar7 = puVar12 + lVar20;
      memmove(puVar12,puVar8,sVar6);
      uVar19 = uVar19 - lVar20;
      puVar12 = puVar7;
      puVar8 = puVar9;
      if ((long)uVar19 < 2) goto LAB_00b60a6c;
    }
    puVar17 = puVar15 + 1;
    uVar11 = uVar24 - 1;
    puVar7 = puVar12 + 1;
    *puVar12 = *puVar15;
    puVar9 = puVar8;
    if (uVar11 != 0) {
      iVar5 = *(int *)((long)puVar8 + 4);
      if (*(int *)((long)puVar15 + 0xc) < iVar5) {
        if (((long)uVar24 < 3) || (iVar5 <= *(int *)((long)puVar15 + 0x14))) {
          uVar22 = 0;
          uVar18 = 1;
        }
        else {
          uVar18 = 1;
          do {
            uVar22 = uVar18;
            uVar23 = uVar22 << 1 | 1;
            uVar18 = uVar11;
            if (0 < (long)uVar23) {
              uVar18 = uVar23;
            }
          } while (((long)uVar18 < (long)uVar11) &&
                  (*(int *)((long)puVar17 + uVar18 * 8 + 4) < iVar5));
        }
        if ((long)uVar24 <= (long)uVar18) {
          uVar18 = uVar11;
        }
      }
      else {
        uVar22 = 0xffffffffffffffff;
        uVar18 = 0;
      }
      puVar14 = puVar17 + uVar22 + 1;
      lVar20 = (long)puVar17 + (uVar18 * 8 - (long)puVar14);
      if (lVar20 != 0) {
        uVar24 = lVar20 >> 3;
        puVar12 = puVar14;
        do {
          uVar18 = uVar24 >> 1;
          puVar14 = puVar12 + uVar18 + 1;
          uVar24 = uVar24 + ~uVar18;
          if (iVar5 <= *(int *)((long)puVar12 + uVar18 * 8 + 4)) {
            puVar14 = puVar12;
            uVar24 = uVar18;
          }
          puVar12 = puVar14;
        } while (uVar24 != 0);
      }
      __n = (long)puVar14 - (long)puVar17;
      if (__n != 0) {
        lVar20 = (long)__n >> 3;
        puVar15 = puVar17 + lVar20;
        memmove(puVar7,puVar17,__n);
        uVar11 = uVar11 - lVar20;
        puVar7 = puVar7 + lVar20;
        puVar17 = puVar15;
        if (uVar11 == 0) {
          uVar24 = 0;
          goto LAB_00b60a6c;
        }
      }
      puVar9 = puVar8 + 1;
      uVar19 = uVar19 - 1;
      puVar12 = puVar7 + 1;
      *puVar7 = *puVar8;
      puVar15 = puVar17;
      if (uVar19 == 1) goto LAB_00b609cc;
      puVar8 = puVar9;
      iVar5 = iVar10 + -1;
      if ((0x30 < (long)sVar6) || (0x30 < (long)__n)) goto LAB_00b6077c;
      iVar5 = 2;
      if (0 < iVar10) {
        iVar5 = iVar10 + 1;
      }
      goto LAB_00b606d8;
    }
    uVar24 = 0;
    puVar15 = puVar17;
LAB_00b60a6c:
    if (0 < iVar10) {
      iVar10 = 1;
    }
    *param_1 = iVar10;
    if (uVar19 == 0) {
      return;
    }
    puVar12 = puVar7;
    if (uVar19 != 1) goto LAB_00b60ac8;
    goto LAB_00b60a84;
  }
  uVar25 = *puVar14;
  sVar6 = (long)puVar8 + (uVar11 * 8 - (long)(puVar14 + 1));
  if (sVar6 != 0) {
    memmove(puVar14,puVar14 + 1,sVar6);
  }
  *(undefined8 *)((long)puVar14 + sVar6) = uVar25;
  return;
LAB_00b609cc:
  uVar24 = uVar11;
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
LAB_00b60a84:
  if (uVar24 != 0) {
    memmove(puVar12,puVar15,uVar24 << 3);
  }
  puVar12[uVar24] = *puVar9;
  return;
LAB_00b609a0:
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
LAB_00b60a14:
  if (uVar18 * 8 != 0) {
    memmove(puVar12 + (1 - uVar18),puVar9 + -uVar18,uVar18 * 8);
  }
  puVar12[-uVar18] = *puVar15;
  return;
}


// ==== 00b60ae4  FUN_00b60ae4  size=844

void FUN_00b60ae4(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar6;
  
  uVar4 = param_1[2];
  puVar7 = (undefined8 *)*param_1;
  uVar14 = (long)param_3 - (long)param_2;
  uVar13 = (long)uVar14 >> 3;
  if ((ulong)((long)(uVar4 - (long)puVar7) >> 3) < uVar13) {
    if (puVar7 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar7;
      free(puVar7);
      uVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar14) {
      if (uVar13 <= (ulong)((long)uVar4 >> 2)) {
        uVar13 = (long)uVar4 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar4 >> 3)) {
        uVar13 = 0x1fffffffffffffff;
      }
      if (uVar13 >> 0x3d == 0) {
        puVar7 = (undefined8 *)FUN_0068b3fc(uVar13 * 8);
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)puVar7;
        param_1[2] = (ulong)(puVar7 + uVar13);
        if (param_2 != param_3) {
          uVar13 = uVar14 - 8;
          if ((0x17 < uVar13) &&
             (((undefined8 *)((long)param_2 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar7 ||
              ((undefined8 *)((long)puVar7 + (uVar14 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar13 = (uVar13 >> 3) + 1;
            uVar14 = uVar13 & 0x3ffffffffffffffc;
            puVar5 = param_2 + 2;
            puVar6 = puVar7 + uVar14;
            param_2 = param_2 + uVar14;
            puVar7 = puVar7 + 2;
            uVar4 = uVar14;
            do {
              puVar8 = puVar5 + -1;
              uVar15 = puVar5[-2];
              uVar17 = puVar5[1];
              uVar16 = *puVar5;
              puVar5 = puVar5 + 4;
              uVar4 = uVar4 - 4;
              puVar7[-1] = *puVar8;
              puVar7[-2] = uVar15;
              puVar7[1] = uVar17;
              *puVar7 = uVar16;
              puVar7 = puVar7 + 4;
            } while (uVar4 != 0);
            puVar7 = puVar6;
            if (uVar13 == uVar14) goto LAB_00b60e14;
          }
          do {
            puVar6 = param_2 + 1;
            puVar5 = puVar7 + 1;
            *puVar7 = *param_2;
            puVar7 = puVar5;
            param_2 = puVar6;
          } while (param_3 != puVar6);
        }
LAB_00b60e14:
        param_1[1] = (ulong)puVar7;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[1];
  uVar14 = uVar4 - (long)puVar7;
  puVar5 = (undefined8 *)((long)param_2 + uVar14);
  puVar6 = puVar5;
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    puVar6 = param_3;
  }
  puVar8 = puVar7;
  if ((long)puVar6 - (long)param_2 != 0) {
    uVar11 = ((long)puVar6 - (long)param_2) - 8;
    puVar2 = puVar7;
    puVar3 = param_2;
    if ((0x17 < uVar11) &&
       ((lVar1 = (uVar11 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)param_2 + lVar1) <= puVar7
        || ((undefined8 *)((long)puVar7 + lVar1) <= param_2)))) {
      uVar11 = (uVar11 >> 3) + 1;
      uVar10 = uVar11 & 0x3ffffffffffffffc;
      puVar2 = param_2 + 2;
      puVar8 = puVar7 + uVar10;
      puVar3 = puVar7 + 2;
      uVar12 = uVar10;
      do {
        puVar9 = puVar2 + -1;
        uVar15 = puVar2[-2];
        uVar17 = puVar2[1];
        uVar16 = *puVar2;
        puVar2 = puVar2 + 4;
        uVar12 = uVar12 - 4;
        puVar3[-1] = *puVar9;
        puVar3[-2] = uVar15;
        puVar3[1] = uVar17;
        *puVar3 = uVar16;
        puVar3 = puVar3 + 4;
      } while (uVar12 != 0);
      puVar2 = puVar8;
      puVar3 = param_2 + uVar10;
      if (uVar11 == uVar10) goto LAB_00b60c44;
    }
    do {
      puVar9 = puVar3 + 1;
      puVar8 = puVar2 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar8;
      puVar3 = puVar9;
    } while (puVar6 != puVar9);
  }
LAB_00b60c44:
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    param_1[1] = (ulong)puVar8;
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  if (puVar6 == param_3) {
    param_1[1] = (ulong)puVar8;
    return;
  }
  uVar4 = (long)puVar7 - uVar4;
  uVar13 = uVar14;
  if ((long)uVar14 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar11 = uVar4;
  if ((long)uVar4 <= (long)uVar14) {
    uVar11 = uVar14;
  }
  uVar11 = (long)param_3 + (~(uVar13 * (uVar11 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar11) {
    uVar12 = uVar14;
    if ((long)uVar14 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar10 = uVar4;
    if ((long)uVar4 <= (long)uVar14) {
      uVar10 = uVar14;
    }
    uVar12 = uVar12 * (uVar10 >> 3);
    uVar10 = (long)param_3 + (~uVar12 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar10 + uVar12 + 1 <= puVar8) || (puVar8 + uVar10 + 1 <= puVar5)) {
      if ((long)uVar4 <= (long)uVar14) {
        uVar4 = uVar14;
      }
      uVar14 = (uVar11 >> 3) + 1;
      uVar11 = uVar14 & 0x3ffffffffffffffc;
      puVar7 = puVar8 + uVar11;
      puVar5 = puVar5 + uVar11;
      param_2 = param_2 + uVar13 * (uVar4 >> 3) + 2;
      puVar8 = puVar8 + 2;
      uVar13 = uVar11;
      do {
        puVar6 = param_2 + -1;
        uVar15 = param_2[-2];
        uVar17 = param_2[1];
        uVar16 = *param_2;
        param_2 = param_2 + 4;
        uVar13 = uVar13 - 4;
        puVar8[-1] = *puVar6;
        puVar8[-2] = uVar15;
        puVar8[1] = uVar17;
        *puVar8 = uVar16;
        puVar8 = puVar8 + 4;
      } while (uVar13 != 0);
      puVar8 = puVar7;
      if (uVar14 == uVar11) goto LAB_00b60d54;
    }
  }
  do {
    puVar6 = puVar5 + 1;
    puVar7 = puVar8 + 1;
    *puVar8 = *puVar5;
    puVar5 = puVar6;
    puVar8 = puVar7;
  } while (param_3 != puVar6);
LAB_00b60d54:
  param_1[1] = (ulong)puVar7;
  return;
}


// ==== 00b60e30  FUN_00b60e30  size=1652

void FUN_00b60e30(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined1 (*pauVar13) [16];
  undefined8 uVar14;
  undefined1 (*pauVar15) [16];
  undefined8 uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
LAB_00b60e50:
  pauVar17 = (undefined1 (*) [16])(param_2[-1] + 8);
  pauVar15 = param_1;
LAB_00b60e58:
  param_1 = pauVar15;
  lVar12 = (long)param_2 - (long)param_1;
  lVar9 = lVar12 >> 3;
  switch(lVar9) {
  case 0:
  case 1:
    goto switchD_00b6122c_caseD_0;
  case 2:
    if (*(int *)(param_2[-1] + 0xc) < *(int *)(*param_1 + 4)) {
      uVar16 = *(undefined8 *)*param_1;
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar16;
      return;
    }
    return;
  case 3:
    iVar6 = *(int *)(*param_1 + 0xc);
    if (*(int *)(*param_1 + 4) <= iVar6) {
      if (iVar6 <= *(int *)(param_2[-1] + 0xc)) {
        return;
      }
      uVar16 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar16;
      if (*(int *)(*param_1 + 0xc) < *(int *)(*param_1 + 4)) {
        auVar20 = NEON_ext(*param_1,*param_1,8,1);
        *(long *)(*param_1 + 8) = auVar20._8_8_;
        *(long *)*param_1 = auVar20._0_8_;
        return;
      }
      return;
    }
    uVar16 = *(undefined8 *)*param_1;
    if (*(int *)(param_2[-1] + 0xc) < iVar6) {
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar16;
      return;
    }
    *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
    *(undefined8 *)(*param_1 + 8) = uVar16;
    if (*(int *)(param_2[-1] + 0xc) < (int)((ulong)uVar16 >> 0x20)) {
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar16;
      return;
    }
    return;
  case 4:
    FUN_00b614a4(param_1,*param_1 + 8,param_1 + 1,pauVar17);
    return;
  case 5:
    FUN_00b614a4(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8);
    if (*(int *)(param_1[1] + 0xc) <= *(int *)(param_2[-1] + 0xc)) {
      return;
    }
    uVar16 = *(undefined8 *)(param_1[1] + 8);
    *(undefined8 *)(param_1[1] + 8) = *(undefined8 *)(param_2[-1] + 8);
    *(undefined8 *)(param_2[-1] + 8) = uVar16;
    if (*(int *)(param_1[1] + 4) <= *(int *)(param_1[1] + 0xc)) {
      return;
    }
    auVar20 = param_1[1];
    iVar6 = *(int *)(*param_1 + 0xc);
    auVar21 = NEON_ext(auVar20,auVar20,8,1);
    *(long *)(param_1[1] + 8) = auVar21._8_8_;
    *(long *)param_1[1] = auVar21._0_8_;
    if (iVar6 <= auVar20._12_4_) {
      return;
    }
    iVar6 = *(int *)(*param_1 + 4);
    uVar16 = *(undefined8 *)(*param_1 + 8);
    *(long *)(*param_1 + 8) = auVar20._8_8_;
    *(undefined8 *)param_1[1] = uVar16;
    if (iVar6 <= auVar20._12_4_) {
      return;
    }
    uVar16 = *(undefined8 *)*param_1;
    *(long *)*param_1 = auVar20._8_8_;
    *(undefined8 *)(*param_1 + 8) = uVar16;
    return;
  default:
    if (0xf7 < lVar12) {
      lVar19 = lVar9;
      if (lVar9 < 0) {
        lVar19 = lVar9 + 1;
      }
      lVar19 = lVar19 >> 1;
      pauVar15 = (undefined1 (*) [16])(*param_1 + lVar19 * 8);
      if (lVar12 < 0x1f39) {
        iVar6 = *(int *)(*pauVar15 + 4);
        if (iVar6 < *(int *)(*param_1 + 4)) {
          uVar16 = *(undefined8 *)*param_1;
          if (*(int *)(param_2[-1] + 0xc) < iVar6) {
            iVar6 = 1;
            *(undefined8 *)*param_1 = *(undefined8 *)*pauVar17;
            *(undefined8 *)*pauVar17 = uVar16;
          }
          else {
            *(undefined8 *)*param_1 = *(undefined8 *)*pauVar15;
            *(undefined8 *)*pauVar15 = uVar16;
            if ((int)((ulong)uVar16 >> 0x20) <= *(int *)(param_2[-1] + 0xc)) goto LAB_00b61004;
            *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar17;
            *(undefined8 *)*pauVar17 = uVar16;
LAB_00b60ff4:
            iVar6 = 2;
          }
        }
        else if (*(int *)(param_2[-1] + 0xc) < iVar6) {
          uVar16 = *(undefined8 *)*pauVar15;
          *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar17;
          *(undefined8 *)*pauVar17 = uVar16;
          if (*(int *)(*pauVar15 + 4) < *(int *)(*param_1 + 4)) {
            uVar16 = *(undefined8 *)*param_1;
            *(undefined8 *)*param_1 = *(undefined8 *)*pauVar15;
            *(undefined8 *)*pauVar15 = uVar16;
            goto LAB_00b60ff4;
          }
LAB_00b61004:
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        lVar12 = lVar9 + 3;
        if (-1 < lVar9) {
          lVar12 = lVar9;
        }
        lVar9 = (lVar12 >> 2) * 8;
        puVar1 = (undefined8 *)(*param_1 + lVar9);
        puVar2 = (undefined8 *)(*pauVar15 + lVar9);
        iVar6 = FUN_00b614a4(param_1,puVar1,pauVar15,puVar2);
        if (*(int *)(param_2[-1] + 0xc) < *(int *)((long)puVar2 + 4)) {
          uVar16 = *puVar2;
          *puVar2 = *(undefined8 *)*pauVar17;
          *(undefined8 *)*pauVar17 = uVar16;
          if (*(int *)((long)puVar2 + 4) < *(int *)(*param_1 + lVar19 * 8 + 4)) {
            uVar16 = *(undefined8 *)*pauVar15;
            *(undefined8 *)*pauVar15 = *(undefined8 *)(*pauVar15 + lVar9);
            *(undefined8 *)(*pauVar15 + lVar9) = uVar16;
            if (*(int *)(*param_1 + lVar19 * 8 + 4) < *(int *)(*param_1 + lVar9 + 4)) {
              uVar16 = *puVar1;
              *puVar1 = *(undefined8 *)*pauVar15;
              *(undefined8 *)*pauVar15 = uVar16;
              if (*(int *)(*param_1 + lVar9 + 4) < *(int *)(*param_1 + 4)) {
                uVar16 = *(undefined8 *)*param_1;
                iVar6 = iVar6 + 4;
                *(undefined8 *)*param_1 = *puVar1;
                *puVar1 = uVar16;
              }
              else {
                iVar6 = iVar6 + 3;
              }
            }
            else {
              iVar6 = iVar6 + 2;
            }
          }
          else {
            iVar6 = iVar6 + 1;
          }
        }
      }
      iVar3 = *(int *)(*param_1 + 4);
      pauVar11 = pauVar15;
      if (*(int *)(*param_1 + lVar19 * 8 + 4) <= iVar3) break;
      pauVar13 = (undefined1 (*) [16])(*param_1 + 8);
      pauVar10 = pauVar17;
      if (pauVar13 < pauVar17) goto LAB_00b610a8;
      goto LAB_00b61080;
    }
    iVar6 = *(int *)(*param_1 + 0xc);
    iVar3 = *(int *)(*param_1 + 4);
    iVar4 = *(int *)(param_1[1] + 4);
    if (iVar6 < iVar3) {
      uVar16 = *(undefined8 *)*param_1;
      if (iVar4 < iVar6) {
        uVar14 = *(undefined8 *)param_1[1];
        *(undefined8 *)param_1[1] = uVar16;
        *(undefined8 *)*param_1 = uVar14;
      }
      else {
        *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = uVar16;
        if (iVar4 < (int)((ulong)uVar16 >> 0x20)) {
          *(undefined8 *)(*param_1 + 8) = *(undefined8 *)param_1[1];
          *(undefined8 *)param_1[1] = uVar16;
        }
      }
    }
    else if (iVar4 < iVar6) {
      auVar20 = *(undefined1 (*) [16])(*param_1 + 8);
      auVar21 = NEON_ext(auVar20,auVar20,8,1);
      *(long *)param_1[1] = auVar21._8_8_;
      *(long *)(*param_1 + 8) = auVar21._0_8_;
      if (auVar20._12_4_ < iVar3) {
        uVar16 = *(undefined8 *)*param_1;
        *(long *)*param_1 = auVar20._8_8_;
        *(undefined8 *)(*param_1 + 8) = uVar16;
      }
    }
    if ((undefined1 (*) [16])(param_1[1] + 8) == param_2) {
      return;
    }
    lVar9 = 0;
    pauVar15 = param_1 + 1;
    pauVar17 = (undefined1 (*) [16])(param_1[1] + 8);
    goto LAB_00b6143c;
  }
  pauVar13 = param_2;
  while (pauVar10 = pauVar13, param_1 + 1 != pauVar10) {
    pauVar13 = (undefined1 (*) [16])(pauVar10[-1] + 8);
    if (*(int *)(pauVar10[-1] + 4) < *(int *)(*param_1 + lVar19 * 8 + 4)) goto code_r0x00b61060;
  }
  pauVar11 = (undefined1 (*) [16])(*param_1 + 8);
  if (*(int *)(param_2[-1] + 0xc) <= iVar3) {
    if (pauVar11 == pauVar17) {
      return;
    }
    pauVar11 = param_1 + 1;
    while (*(int *)(pauVar11[-1] + 0xc) <= iVar3) {
      pauVar11 = (undefined1 (*) [16])(*pauVar11 + 8);
      if (param_2 == pauVar11) {
        return;
      }
    }
    uVar16 = *(undefined8 *)(pauVar11[-1] + 8);
    *(undefined8 *)(pauVar11[-1] + 8) = *(undefined8 *)*pauVar17;
    *(undefined8 *)*pauVar17 = uVar16;
  }
  pauVar13 = pauVar17;
  if (pauVar11 == pauVar17) {
    return;
  }
  while( true ) {
    pauVar15 = (undefined1 (*) [16])(pauVar11[-1] + 8);
    do {
      pauVar11 = pauVar15;
      pauVar15 = (undefined1 (*) [16])(*pauVar11 + 8);
    } while (*(int *)(*pauVar11 + 0xc) <= *(int *)(*param_1 + 4));
    pauVar11 = pauVar11 + 1;
    do {
      pauVar10 = pauVar13 + -1;
      pauVar13 = (undefined1 (*) [16])(pauVar13[-1] + 8);
    } while (*(int *)(*param_1 + 4) < *(int *)(*pauVar10 + 0xc));
    if (pauVar13 <= pauVar15) break;
    uVar16 = *(undefined8 *)*pauVar15;
    *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar13;
    *(undefined8 *)*pauVar13 = uVar16;
  }
  goto LAB_00b60e58;
code_r0x00b61060:
  uVar16 = *(undefined8 *)*param_1;
  pauVar10 = pauVar10 + -1;
  iVar6 = iVar6 + 1;
  *(undefined8 *)*param_1 = *(undefined8 *)*pauVar10;
  *(undefined8 *)*pauVar10 = uVar16;
  pauVar13 = (undefined1 (*) [16])(*param_1 + 8);
  if (pauVar13 < pauVar10) {
LAB_00b610a8:
    while( true ) {
      pauVar15 = pauVar11;
      pauVar18 = (undefined1 (*) [16])(pauVar13[-1] + 8);
      do {
        pauVar13 = pauVar18;
        pauVar18 = (undefined1 (*) [16])(*pauVar13 + 8);
      } while (*(int *)(*pauVar13 + 0xc) < *(int *)(*pauVar15 + 4));
      pauVar13 = pauVar13 + 1;
      do {
        pauVar11 = pauVar10 + -1;
        pauVar10 = (undefined1 (*) [16])(pauVar10[-1] + 8);
      } while (*(int *)(*pauVar15 + 4) <= *(int *)(*pauVar11 + 0xc));
      if (pauVar10 < pauVar18) break;
      uVar16 = *(undefined8 *)*pauVar18;
      iVar6 = iVar6 + 1;
      *(undefined8 *)*pauVar18 = *(undefined8 *)*pauVar10;
      *(undefined8 *)*pauVar10 = uVar16;
      pauVar11 = pauVar10;
      if (pauVar15 != pauVar18) {
        pauVar11 = pauVar15;
      }
    }
    if (pauVar18 == pauVar15) goto LAB_00b6110c;
  }
  else {
LAB_00b61080:
    pauVar18 = (undefined1 (*) [16])(*param_1 + 8);
    if (pauVar18 == pauVar15) goto LAB_00b6110c;
  }
  if (*(int *)(*pauVar15 + 4) < *(int *)(*pauVar18 + 4)) {
    uVar16 = *(undefined8 *)*pauVar18;
    iVar6 = iVar6 + 1;
    *(undefined8 *)*pauVar18 = *(undefined8 *)*pauVar15;
    *(undefined8 *)*pauVar15 = uVar16;
  }
LAB_00b6110c:
  if (iVar6 == 0) {
    uVar7 = FUN_00b61620(param_1,pauVar18);
    uVar8 = FUN_00b61620((undefined1 (*) [16])(*pauVar18 + 8),param_2);
    if ((uVar8 & 1) != 0) goto LAB_00b6120c;
    pauVar15 = (undefined1 (*) [16])(*pauVar18 + 8);
    if ((uVar7 & 1) != 0) goto LAB_00b60e58;
  }
  if ((long)param_2 - (long)pauVar18 <= (long)pauVar18 - (long)param_1) {
    FUN_00b60e30(*pauVar18 + 8,param_2);
    param_2 = pauVar18;
    goto LAB_00b60e50;
  }
  FUN_00b60e30(param_1,pauVar18);
  pauVar15 = (undefined1 (*) [16])(*pauVar18 + 8);
  goto LAB_00b60e58;
LAB_00b6120c:
  param_2 = pauVar18;
  if ((uVar7 & 1) != 0) {
    return;
  }
  goto LAB_00b60e50;
LAB_00b6143c:
  if (*(int *)(*pauVar17 + 4) < *(int *)(*pauVar15 + 4)) {
    uVar16 = *(undefined8 *)*pauVar17;
    lVar12 = lVar9;
    do {
      lVar19 = lVar12;
      *(undefined8 *)(param_1[1] + lVar19 + 8) = *(undefined8 *)(param_1[1] + lVar19);
      pauVar15 = param_1;
      if (lVar19 == -0x10) goto LAB_00b61428;
      lVar12 = lVar19 + -8;
    } while ((int)((ulong)uVar16 >> 0x20) < *(int *)(*param_1 + lVar19 + 0xc));
    pauVar15 = (undefined1 (*) [16])(param_1[1] + lVar19);
LAB_00b61428:
    *(undefined8 *)*pauVar15 = uVar16;
  }
  puVar5 = *pauVar17;
  lVar9 = lVar9 + 8;
  pauVar15 = pauVar17;
  pauVar17 = (undefined1 (*) [16])(puVar5 + 8);
  if ((undefined1 (*) [16])(puVar5 + 8) == param_2) {
switchD_00b6122c_caseD_0:
    return;
  }
  goto LAB_00b6143c;
}


// ==== 00b614a4  FUN_00b614a4  size=380

int FUN_00b614a4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar2 = *(int *)((long)param_2 + 4);
  iVar1 = *(int *)((long)param_3 + 4);
  if (iVar2 < *(int *)((long)param_1 + 4)) {
    uVar3 = *param_1;
    iVar4 = (int)((ulong)uVar3 >> 0x20);
    if (iVar1 < iVar2) {
      *param_1 = *param_3;
      *param_3 = uVar3;
      iVar2 = 1;
      if (iVar4 <= *(int *)((long)param_4 + 4)) {
        return 1;
      }
      goto LAB_00b615ac;
    }
    *param_1 = *param_2;
    *param_2 = uVar3;
    if (iVar4 <= *(int *)((long)param_3 + 4)) {
      iVar2 = 1;
      if (*(int *)((long)param_3 + 4) <= *(int *)((long)param_4 + 4)) {
        return 1;
      }
      goto LAB_00b615ac;
    }
    *param_2 = *param_3;
    *param_3 = uVar3;
  }
  else {
    if (iVar2 <= iVar1) {
      iVar2 = 0;
      if (iVar1 <= *(int *)((long)param_4 + 4)) {
        return 0;
      }
      goto LAB_00b615ac;
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    if (*(int *)((long)param_1 + 4) <= *(int *)((long)param_2 + 4)) {
      iVar2 = 1;
      if ((int)((ulong)uVar3 >> 0x20) <= *(int *)((long)param_4 + 4)) {
        return 1;
      }
      goto LAB_00b615ac;
    }
    uVar3 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar3;
    iVar4 = *(int *)((long)param_3 + 4);
  }
  iVar2 = 2;
  if (iVar4 <= *(int *)((long)param_4 + 4)) {
    return 2;
  }
LAB_00b615ac:
  uVar3 = *param_3;
  *param_3 = *param_4;
  *param_4 = uVar3;
  if (*(int *)((long)param_2 + 4) <= *(int *)((long)param_3 + 4)) {
    return iVar2 + 1;
  }
  uVar3 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar3;
  if (*(int *)((long)param_2 + 4) < *(int *)((long)param_1 + 4)) {
    uVar3 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar3;
    return iVar2 + 3;
  }
  return iVar2 + 2;
}


// ==== 00b61620  FUN_00b61620  size=760

uint FUN_00b61620(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return 1;
  case 2:
    if (*(int *)(param_2[-1] + 0xc) < *(int *)(*param_1 + 4)) {
      uVar6 = *(undefined8 *)*param_1;
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
    }
    break;
  case 3:
    iVar1 = *(int *)(*param_1 + 0xc);
    if (iVar1 < *(int *)(*param_1 + 4)) {
      uVar6 = *(undefined8 *)*param_1;
      if (*(int *)(param_2[-1] + 0xc) < iVar1) {
        *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      }
      else {
        *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = uVar6;
        if ((int)((ulong)uVar6 >> 0x20) <= *(int *)(param_2[-1] + 0xc)) {
          return 1;
        }
        *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      }
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
    }
    else if (*(int *)(param_2[-1] + 0xc) < iVar1) {
      uVar6 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
      if (*(int *)(*param_1 + 0xc) < *(int *)(*param_1 + 4)) {
        auVar13 = NEON_ext(*param_1,*param_1,8,1);
        *(long *)(*param_1 + 8) = auVar13._8_8_;
        *(long *)*param_1 = auVar13._0_8_;
        return 1;
      }
    }
    break;
  case 4:
    FUN_00b614a4(param_1,*param_1 + 8,param_1 + 1,param_2[-1] + 8);
    break;
  case 5:
    FUN_00b614a4(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8);
    if (*(int *)(param_2[-1] + 0xc) < *(int *)(param_1[1] + 0xc)) {
      uVar6 = *(undefined8 *)(param_1[1] + 8);
      *(undefined8 *)(param_1[1] + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
      if (*(int *)(param_1[1] + 0xc) < *(int *)(param_1[1] + 4)) {
        auVar13 = param_1[1];
        iVar1 = *(int *)(*param_1 + 0xc);
        auVar14 = NEON_ext(auVar13,auVar13,8,1);
        *(long *)(param_1[1] + 8) = auVar14._8_8_;
        *(long *)param_1[1] = auVar14._0_8_;
        if (auVar13._12_4_ < iVar1) {
          iVar1 = *(int *)(*param_1 + 4);
          uVar6 = *(undefined8 *)(*param_1 + 8);
          *(long *)(*param_1 + 8) = auVar13._8_8_;
          *(undefined8 *)param_1[1] = uVar6;
          if (auVar13._12_4_ < iVar1) {
            uVar6 = *(undefined8 *)*param_1;
            *(long *)*param_1 = auVar13._8_8_;
            *(undefined8 *)(*param_1 + 8) = uVar6;
          }
        }
      }
    }
    break;
  default:
    iVar1 = *(int *)(*param_1 + 0xc);
    iVar2 = *(int *)(*param_1 + 4);
    uVar8 = *(uint *)(param_1[1] + 4);
    uVar9 = (ulong)uVar8;
    if (iVar1 < iVar2) {
      uVar6 = *(undefined8 *)*param_1;
      if ((int)uVar8 < iVar1) {
        uVar9 = *(ulong *)param_1[1];
        *(undefined8 *)param_1[1] = uVar6;
        *(ulong *)*param_1 = uVar9;
      }
      else {
        *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = uVar6;
        if ((int)uVar8 < (int)((ulong)uVar6 >> 0x20)) {
          uVar9 = *(ulong *)param_1[1];
          *(ulong *)(*param_1 + 8) = uVar9;
          *(undefined8 *)param_1[1] = uVar6;
        }
      }
    }
    else if ((int)uVar8 < iVar1) {
      auVar13 = *(undefined1 (*) [16])(*param_1 + 8);
      uVar9 = auVar13._8_8_;
      auVar14 = NEON_ext(auVar13,auVar13,8,1);
      *(long *)param_1[1] = auVar14._8_8_;
      *(long *)(*param_1 + 8) = auVar14._0_8_;
      if (auVar13._12_4_ < iVar2) {
        uVar6 = *(undefined8 *)*param_1;
        *(ulong *)*param_1 = uVar9;
        *(undefined8 *)(*param_1 + 8) = uVar6;
      }
    }
    uVar8 = (uint)uVar9;
    if ((undefined1 (*) [16])(param_1[1] + 8) != param_2) {
      lVar7 = 0;
      uVar8 = 0;
      pauVar10 = param_1 + 1;
      pauVar11 = (undefined1 (*) [16])(param_1[1] + 8);
      do {
        if (*(int *)(*pauVar11 + 4) < *(int *)(*pauVar10 + 4)) {
          uVar6 = *(undefined8 *)*pauVar11;
          lVar4 = lVar7;
          do {
            lVar12 = lVar4;
            *(undefined8 *)(param_1[1] + lVar12 + 8) = *(undefined8 *)(param_1[1] + lVar12);
            if (lVar12 == -0x10) {
              *(undefined8 *)*param_1 = uVar6;
              goto joined_r0x00b61880;
            }
            lVar4 = lVar12 + -8;
          } while ((int)((ulong)uVar6 >> 0x20) < *(int *)(*param_1 + lVar12 + 0xc));
          *(undefined8 *)(param_1[1] + lVar12) = uVar6;
joined_r0x00b61880:
          uVar8 = uVar8 + 1;
          if (uVar8 == 8) {
            uVar5 = 0;
            uVar8 = (uint)((undefined1 (*) [16])(*pauVar11 + 8) == param_2);
            goto LAB_00b61904;
          }
        }
        puVar3 = *pauVar11;
        lVar7 = lVar7 + 8;
        pauVar10 = pauVar11;
        pauVar11 = (undefined1 (*) [16])(puVar3 + 8);
      } while ((undefined1 (*) [16])(puVar3 + 8) != param_2);
    }
    uVar5 = 1;
LAB_00b61904:
    return uVar5 | uVar8 & 1;
  }
  return 1;
}


// ==== 00b67364  FUN_00b67364  size=92

void FUN_00b67364(long param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  
  pcVar1 = (char *)(param_1 + 0x40);
  cVar2 = *pcVar1;
  uVar3 = *(undefined8 *)(pcVar1 + (long)cVar2 * 8 + 8);
  pcVar1 = pcVar1 + (long)cVar2 * 0x34 + 0x18;
  pcVar1[0] = '\x01';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
                    /* try { // try from 00b6739c to 00b6739f has its CatchHandler @ 00b673c0 */
  FUN_00b69760(uVar3);
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  FUN_018f547c(param_1 + (long)cVar2 * 0x34 + 0x5c);
  return;
}


// ==== 00b69760  FUN_00b69760  size=188

void FUN_00b69760(long param_1,long *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param_1 + 0x18) + 1.0;
  dVar2 = 1.0;
  if ((char)param_2[1] == '\0') {
    dVar2 = 0.0;
  }
  *(double *)(param_1 + 0x18) = dVar1;
  *(double *)(param_1 + 8) =
       *(double *)(param_1 + 8) + (dVar2 - *(double *)(param_1 + 8)) * (1.0 / dVar1);
  dVar2 = *(double *)(param_1 + 0x38) + 1.0;
  dVar1 = 1.0;
  if (*(char *)((long)param_2 + 9) == '\0') {
    dVar1 = 0.0;
  }
  *(double *)(param_1 + 0x38) = dVar2;
  *(double *)(param_1 + 0x28) =
       *(double *)(param_1 + 0x28) + (dVar1 - *(double *)(param_1 + 0x28)) * (1.0 / dVar2);
  FUN_00b64afc((float)((double)*param_2 / 1000000000.0),param_1 + 0x40);
  FUN_00b64afc((float)(double)param_2[2],param_1 + 0x5f8);
  FUN_00b64afc((float)(double)param_2[3],param_1 + 0xbb0);
  return;
}


// ==== 00b6c810  FUN_00b6c810  size=8

void FUN_00b6c810(undefined8 *param_1)

{
  FUN_00b6c818(*param_1);
  return;
}


// ==== 00b6c818  FUN_00b6c818  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b6c818(long param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  byte local_160 [8];
  ulong local_158;
  void *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  puVar4 = PTR_DAT_0199d378;
  plVar8 = (long *)(*(long *)(param_1 + 0x2b0) + 8);
  plVar9 = (long *)*plVar8;
  plVar7 = plVar8;
  if (plVar9 != (long *)0x0) {
    do {
      if ((ulong)plVar9[4] >= param_2) {
        plVar7 = plVar9;
      }
      plVar9 = (long *)plVar9[(ulong)plVar9[4] < param_2];
    } while (plVar9 != (long *)0x0);
    if ((plVar7 != plVar8) && ((ulong)plVar7[4] <= param_2)) {
      FUN_00b67364(plVar7[5],param_3);
      return;
    }
  }
  if ((PTR_PTR_0199d360[0x10] & 0xf) != 0) {
    if (((*PTR_DAT_0199d370 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199d370), uVar2 = _DAT_0040fba0, iVar5 != 0)) {
      *(undefined8 *)(puVar4 + 8) = _UNK_0040fba8;
      *(undefined8 *)puVar4 = uVar2;
      FUN_01921464(PTR_DAT_0199d370);
    }
    lVar6 = FUN_018f5418();
    lVar10 = *(long *)puVar4;
    if ((lVar10 <= lVar6) &&
       (lVar6 = FUN_0192a4f0(lVar10,*(long *)(puVar4 + 8) + lVar6,puVar4), lVar6 == lVar10)) {
      FUN_006bfa58(local_148,0x18);
      *(uint *)((long)apuStack_130 + *(long *)(local_148[2] + -0x18)) =
           *(uint *)((long)apuStack_130 + *(long *)(local_148[2] + -0x18)) & 0xffffffb5 | 8;
                    /* try { // try from 00b6c8fc to 00b6c913 has its CatchHandler @ 00b6ca34 */
      FUN_018f9328(local_148 + 2,param_2);
      FUN_018fa158(local_160,apuStack_130);
      puVar4 = PTR_PTR_01997930;
      local_148[0] = *(long *)PTR_PTR_01997930;
      uVar2 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
      *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
           *(undefined8 *)(PTR_PTR_01997930 + 0x40);
      apuStack_130[0] = PTR_DAT_01997938 + 0x10;
      local_148[2] = uVar2;
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      FUN_018f6ec0(apuStack_130);
      FUN_0068f824(local_148,puVar4 + 8);
      thunk_FUN_018f67a0(auStack_c8);
      uVar1 = (ulong)(local_160[0] >> 1);
      pvVar3 = (void *)((ulong)local_160 | 1);
      if ((local_160[0] & 1) != 0) {
        uVar1 = local_158;
        pvVar3 = local_150;
      }
                    /* try { // try from 00b6c990 to 00b6c9ab has its CatchHandler @ 00b6ca18 */
      FUN_0069cf20(PTR_PTR_0199d360,1,"Telemetry aggregator not initialized for object: {}",0x33,
                   pvVar3,uVar1);
      if ((local_160[0] & 1) != 0) {
        free(local_150);
      }
    }
  }
  return;
}


// ==== 00b72570  FUN_00b72570  size=428

void FUN_00b72570(long param_1)

{
  int iVar1;
  undefined1 *__ptr;
  size_t sVar2;
  char *pcVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  dVar5 = *(double *)(param_1 + 0x25a8) - *(double *)(param_1 + 0x2660);
  *(double *)(param_1 + 0x25a8) = dVar5;
  if (*(double *)(param_1 + 0x2668) != 0.0) {
    if (*(char *)(param_1 + 0x25d0) == '\0') {
      __ptr = (undefined1 *)FUN_0068b3fc(0x18);
      *__ptr = 0xe;
      pcVar3 = __ptr + 1;
      pcVar3[0] = 'U';
      pcVar3[1] = 'N';
      pcVar3[2] = 'K';
      pcVar3[3] = 'N';
      *(undefined4 *)(__ptr + 4) = 0x4e574f4e;
      __ptr[8] = 0;
      *(undefined8 *)(__ptr + 0x10) = 0;
      if (*(long *)(param_1 + 0x78) != 7) {
        free(__ptr);
        return;
      }
      iVar1 = strncmp(*(char **)(param_1 + 0x70),pcVar3,7);
      free(__ptr);
      if ((iVar1 == 0) && ((PTR_PTR_0199d3b0[0x10] & 0xf) != 0)) {
        pcVar3 = *(char **)(param_1 + 0x70);
        sVar2 = strlen(pcVar3);
        FUN_0069cf20(PTR_PTR_0199d3b0,1,"ERROR Controller IMU type == {}",0x1f,pcVar3,sVar2);
        return;
      }
    }
    else {
      dVar5 = dVar5 - *(double *)(param_1 + 0x25d8);
      if (dVar5 <= 0.0) {
        if ((PTR_PTR_0199d3b0[0x10] & 0xf) != 0) {
          FUN_006e05c4(PTR_PTR_0199d3b0,1,
                       "Skipping latency accel correction on non-positive time delta: {}",0x40);
          return;
        }
      }
      else if (dVar5 <= *(double *)(DAT_019c3c28 + 0x10)) {
        fVar8 = (float)dVar5;
        fVar6 = (float)*(undefined8 *)(param_1 + 0x25e8);
        fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x25e8) >> 0x20);
        fVar4 = (float)(*(double *)(param_1 + 0x2668) + dVar5);
        *(ulong *)(param_1 + 0x25b8) =
             CONCAT44(fVar7 + (((float)((ulong)*(undefined8 *)(param_1 + 0x25b8) >> 0x20) - fVar7) /
                              fVar8) * fVar4,
                      fVar6 + (((float)*(undefined8 *)(param_1 + 0x25b8) - fVar6) / fVar8) * fVar4);
        *(float *)(param_1 + 0x25c0) =
             (*(float *)(param_1 + 0x25c0) - *(float *)(param_1 + 0x25f0)) / fVar8 +
             fVar4 * *(float *)(param_1 + 0x25f0);
        return;
      }
    }
  }
  return;
}


// ==== 00b7271c  FUN_00b7271c  size=744

void FUN_00b7271c(long param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  
  puVar7 = PTR_PTR_0199d3b0;
  dVar33 = *(double *)(param_1 + 0x2608);
  dVar14 = *(double *)(param_1 + 0x25d8) - dVar33;
  if (dVar14 <= 0.0) {
    if ((PTR_PTR_0199d3b0[0x10] & 0xf) != 0) {
      FUN_006e05c4(PTR_PTR_0199d3b0,1,"Negative time delta in linear interpolation: {}",0x2f);
      return;
    }
  }
  else {
    uVar11 = (uint)(dVar14 * *(double *)(param_1 + 0x90));
    uVar2 = uVar11 - 1;
    uVar8 = (ulong)uVar2;
    if ((uVar2 == 0) || (*(uint *)(DAT_019c3c18 + 0x10) < uVar2)) {
      if (2 < (*(uint *)(PTR_PTR_0199d3b0 + 0x10) & 0xf)) {
        FUN_006e48d0(PTR_PTR_0199d3b0,3,"Invalid number of samples for linear interpolation: {}",
                     0x36,uVar8);
        return;
      }
    }
    else {
      dVar34 = *(double *)(param_1 + 0x2610);
      dVar18 = 1.0 / (double)uVar11;
      uVar20 = *(undefined8 *)(param_1 + 0x25f8);
      uVar23 = *(undefined8 *)(param_1 + 0x2628);
      uVar16 = *(undefined8 *)(param_1 + 0x25f0);
      uVar15 = *(undefined8 *)(param_1 + 0x25e8);
      uVar31 = *(undefined8 *)(param_1 + 0x2620);
      uVar27 = *(undefined8 *)(param_1 + 0x2618);
      dVar19 = *(double *)(param_1 + 0x25e0) - dVar34;
      fVar17 = (float)dVar18;
      fVar21 = (float)uVar23;
      uVar4 = (ulong)uVar23 >> 0x20;
      fVar25 = (float)uVar27;
      uVar5 = (ulong)uVar27 >> 0x20;
      fVar29 = (float)uVar31;
      uVar6 = (ulong)uVar31 >> 0x20;
      uVar13 = 0;
      do {
        lVar9 = *(long *)(param_1 + 0x2678);
        lVar3 = *(long *)(param_1 + 0x2680) - lVar9;
        uVar1 = 0;
        if (lVar3 != 0) {
          uVar1 = (lVar3 >> 3) * 0x55 - 1;
        }
        uVar12 = *(long *)(param_1 + 0x2698) + *(long *)(param_1 + 0x2690);
        if (uVar1 == uVar12) {
          FUN_00b7333c(param_1 + 0x2670);
          lVar9 = *(long *)(param_1 + 0x2678);
          uVar12 = *(long *)(param_1 + 0x2690) + *(long *)(param_1 + 0x2698);
        }
        dVar33 = dVar14 * dVar18 + dVar33;
        dVar34 = dVar18 * dVar19 + dVar34;
        fVar26 = ((float)uVar15 - fVar25) * fVar17 + (float)uVar27;
        fVar28 = ((float)((ulong)uVar15 >> 0x20) - (float)uVar5) * fVar17 +
                 (float)((ulong)uVar27 >> 0x20);
        uVar27 = CONCAT44(fVar28,fVar26);
        fVar30 = ((float)uVar16 - fVar29) * fVar17 + (float)uVar31;
        fVar32 = ((float)((ulong)uVar16 >> 0x20) - (float)uVar6) * fVar17 +
                 (float)((ulong)uVar31 >> 0x20);
        uVar31 = CONCAT44(fVar32,fVar30);
        fVar22 = ((float)uVar20 - fVar21) * fVar17 + (float)uVar23;
        fVar24 = ((float)((ulong)uVar20 >> 0x20) - (float)uVar4) * fVar17 +
                 (float)((ulong)uVar23 >> 0x20);
        uVar23 = CONCAT44(fVar24,fVar22);
        puVar10 = (undefined4 *)(*(long *)(lVar9 + (uVar12 / 0x55) * 8) + (uVar12 % 0x55) * 0x30);
        *puVar10 = 0;
        *(double *)(puVar10 + 2) = dVar33;
        *(double *)(puVar10 + 4) = dVar34;
        *(undefined8 *)(puVar10 + 8) = uVar31;
        *(undefined8 *)(puVar10 + 6) = uVar27;
        *(undefined8 *)(puVar10 + 10) = uVar23;
        *(long *)(param_1 + 0x2698) = *(long *)(param_1 + 0x2698) + 1;
        if (((*(byte *)(DAT_019c3c10 + 0x10) & 1) != 0) && (2 < (*(uint *)(puVar7 + 0x10) & 0xf))) {
          FUN_00b73538((double)fVar26,(double)fVar28,(double)fVar30,(double)fVar32,(double)fVar22,
                       (double)fVar24,puVar7,3,
                       "Linear Interpolated Packet {} of {} {} {} {} {} {} {}",0x35,uVar13,uVar8);
        }
        uVar13 = uVar13 + 1;
      } while (uVar8 != uVar13);
    }
  }
  return;
}


// ==== 00b72a04  FUN_00b72a04  size=1484

void FUN_00b72a04(long param_1)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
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
  long lVar29;
  undefined4 *puVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  float fVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  float fVar38;
  double dVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined8 uVar42;
  float fVar43;
  double dVar44;
  float fVar45;
  double dVar46;
  double dVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  double dVar51;
  double dVar52;
  float fVar53;
  double local_310;
  double dStack_308;
  double dStack_300;
  double dStack_2f8;
  double local_2f0;
  double dStack_2e8;
  double dStack_2e0;
  double dStack_2d8;
  double local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double dStack_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  double dStack_280;
  double dStack_278;
  double local_270;
  double dStack_268;
  double dStack_260;
  double dStack_258;
  double local_250;
  double dStack_248;
  double local_240;
  double local_238;
  double local_230;
  double dStack_228;
  double local_220;
  double local_218;
  double local_210;
  double dStack_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  undefined8 local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  undefined8 local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  undefined2 local_af;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  dVar44 = *(double *)(param_1 + 0x2638);
  dVar35 = *(double *)(param_1 + 0x2608) - dVar44;
  if (dVar35 <= 0.0) {
    bVar2 = PTR_PTR_0199d3b0[0x10];
    dVar39 = dVar35;
  }
  else {
    dVar49 = *(double *)(param_1 + 0x25d8);
    dVar39 = *(double *)(param_1 + 0x25a8) - dVar49;
    if (dVar39 <= 0.0) {
      bVar2 = PTR_PTR_0199d3b0[0x10];
    }
    else {
      dVar39 = dVar49 - *(double *)(param_1 + 0x2608);
      if (0.0 < dVar39) {
        uVar33 = (uint)(dVar39 * *(double *)(param_1 + 0x90));
        uVar3 = uVar33 - 1;
        if ((uVar3 == 0) || (*(uint *)(DAT_019c3c20 + 0x10) < uVar3)) {
          if (2 < (*(uint *)(PTR_PTR_0199d3b0 + 0x10) & 0xf)) {
            FUN_006e48d0(PTR_PTR_0199d3b0,3,
                         "Invalid number of samples for polynomial interpolate: {}",0x38,uVar3);
          }
        }
        else {
          local_1f0 = (double)*(float *)(param_1 + 0x2648);
          dVar49 = dVar49 - dVar44;
          local_1d0 = (double)*(float *)(param_1 + 0x264c);
          dVar44 = *(double *)(param_1 + 0x25a8) - dVar44;
          local_1b0 = (double)*(float *)(param_1 + 0x2650);
          dVar46 = dVar44 * dVar44;
          local_1e8 = (double)*(float *)(param_1 + 0x2618);
          local_1c8 = (double)*(float *)(param_1 + 0x261c);
          local_1a8 = (double)*(float *)(param_1 + 0x2620);
          local_1e0 = (double)*(float *)(param_1 + 0x25e8);
          local_1c0 = (double)*(float *)(param_1 + 0x25ec);
          local_1a0 = (double)*(float *)(param_1 + 0x25f0);
          local_1d8 = (double)*(float *)(param_1 + 0x25b8);
          local_1b8 = (double)*(float *)(param_1 + 0x25bc);
          local_198 = (double)*(float *)(param_1 + 0x25c0);
          local_250 = (double)*(float *)(param_1 + 0x2654);
          local_230 = (double)*(float *)(param_1 + 0x2658);
          local_210 = (double)*(float *)(param_1 + 0x265c);
          dStack_248 = (double)*(float *)(param_1 + 0x2624);
          dVar51 = dVar35 * dVar35;
          dStack_228 = (double)*(float *)(param_1 + 0x2628);
          dStack_208 = (double)*(float *)(param_1 + 0x262c);
          local_240 = (double)*(float *)(param_1 + 0x25f4);
          dVar52 = dVar49 * dVar49;
          local_220 = (double)*(float *)(param_1 + 0x25f8);
          local_200 = (double)*(float *)(param_1 + 0x25fc);
          auVar41 = NEON_fmov(0x3ff0000000000000,8);
          local_238 = (double)*(float *)(param_1 + 0x25c4);
          uVar42 = auVar41._8_8_;
          dVar40 = auVar41._0_8_;
          local_218 = (double)*(float *)(param_1 + 0x25c8);
          local_af = 0;
          local_170 = 0;
          local_1f8 = (double)*(float *)(param_1 + 0x25cc);
          local_150 = 0;
          local_130 = 0;
          local_190 = dVar40;
          uStack_188 = uVar42;
          dStack_180 = dVar40;
          uStack_178 = uVar42;
          dStack_168 = dVar35;
          dStack_160 = dVar49;
          dStack_158 = dVar44;
          dStack_148 = dVar51;
          dStack_140 = dVar52;
          dStack_138 = dVar46;
          dStack_128 = dVar35 * dVar51;
          dStack_120 = dVar49 * dVar52;
          dStack_118 = dVar44 * dVar46;
          FUN_00b73668(&local_190);
          FUN_00b73d9c(&local_190,&local_1f0,&local_2b0);
          local_af = 0;
          local_170 = 0;
          local_150 = 0;
          local_130 = 0;
          local_190 = dVar40;
          uStack_188 = uVar42;
          dStack_180 = dVar40;
          uStack_178 = uVar42;
          dStack_168 = dVar35;
          dStack_160 = dVar49;
          dStack_158 = dVar44;
          dStack_148 = dVar51;
          dStack_140 = dVar52;
          dStack_138 = dVar46;
          dStack_128 = dVar35 * dVar51;
          dStack_120 = dVar49 * dVar52;
          dStack_118 = dVar44 * dVar46;
          FUN_00b73668(&local_190);
          FUN_00b73d9c(&local_190,&local_250,&local_310);
          puVar6 = PTR_PTR_0199d3c8;
          dVar49 = *(double *)(param_1 + 0x2610);
          dVar35 = 1.0 / (double)uVar33;
          dVar44 = *(double *)(param_1 + 0x25e0) - dVar49;
          dVar46 = *(double *)(param_1 + 0x2608);
          dVar39 = dVar39 * dVar35;
          uVar32 = 0;
          fVar53 = (float)(dVar46 - *(double *)(param_1 + 0x2638));
          do {
            dVar28 = dStack_258;
            dVar27 = dStack_260;
            dVar26 = dStack_268;
            dVar25 = local_270;
            dVar24 = dStack_278;
            dVar23 = dStack_280;
            dVar22 = dStack_288;
            dVar21 = local_290;
            dVar20 = dStack_298;
            dVar19 = dStack_2a0;
            dVar18 = dStack_2a8;
            dVar17 = local_2b0;
            dVar16 = dStack_2b8;
            dVar15 = dStack_2c0;
            dVar14 = dStack_2c8;
            dVar13 = local_2d0;
            dVar12 = dStack_2d8;
            dVar11 = dStack_2e0;
            dVar10 = dStack_2e8;
            dVar9 = local_2f0;
            dVar8 = dStack_2f8;
            dVar7 = dStack_300;
            dVar52 = dStack_308;
            dVar51 = local_310;
            lVar29 = *(long *)(param_1 + 0x2678);
            lVar4 = *(long *)(param_1 + 0x2680) - lVar29;
            uVar1 = 0;
            if (lVar4 != 0) {
              uVar1 = (lVar4 >> 3) * 0x55 - 1;
            }
            uVar31 = *(long *)(param_1 + 0x2698) + *(long *)(param_1 + 0x2690);
            if (uVar1 == uVar31) {
              FUN_00b7333c(param_1 + 0x2670);
              lVar29 = *(long *)(param_1 + 0x2678);
              uVar31 = *(long *)(param_1 + 0x2690) + *(long *)(param_1 + 0x2698);
            }
            fVar53 = (float)(dVar39 + (double)fVar53);
            dVar36 = (double)fVar53;
            dVar47 = (double)(fVar53 * fVar53);
            dVar37 = (double)(fVar53 * fVar53 * fVar53);
            dVar46 = dVar39 + dVar46;
            dVar49 = dVar35 * dVar44 + dVar49;
            puVar30 = (undefined4 *)
                      (*(long *)(lVar29 + (uVar31 / 0x55) * 8) + (uVar31 % 0x55) * 0x30);
            fVar34 = (float)(dVar47 * dVar19 + dVar40 * dVar17 + dVar37 * dVar20 + dVar36 * dVar18);
            fVar38 = (float)(dVar47 * dVar23 + dVar40 * dVar21 + dVar37 * dVar24 + dVar36 * dVar22);
            fVar43 = (float)(dVar47 * dVar27 + dVar40 * dVar25 + dVar37 * dVar28 + dVar36 * dVar26);
            fVar45 = (float)(dVar47 * dVar7 + dVar40 * dVar51 + dVar37 * dVar8 + dVar36 * dVar52);
            fVar48 = (float)(dVar47 * dVar11 + dVar40 * dVar9 + dVar37 * dVar12 + dVar36 * dVar10);
            fVar50 = (float)(dVar47 * dVar15 + dVar40 * dVar13 + dVar37 * dVar16 + dVar36 * dVar14);
            *puVar30 = 0;
            *(double *)(puVar30 + 2) = dVar46;
            *(double *)(puVar30 + 4) = dVar49;
            puVar30[6] = fVar34;
            puVar30[7] = fVar38;
            puVar30[8] = fVar43;
            puVar30[9] = fVar45;
            puVar30[10] = fVar48;
            puVar30[0xb] = fVar50;
            *(long *)(param_1 + 0x2698) = *(long *)(param_1 + 0x2698) + 1;
            if (((*(byte *)(DAT_019c3c10 + 0x10) & 1) != 0) &&
               (2 < (*(uint *)(puVar6 + 0x10) & 0xf))) {
              auVar41._0_8_ = (double)fVar38;
              auVar41._8_8_ = 0;
              FUN_00b73538((double)fVar34,auVar41,(double)fVar43,(double)fVar45,(double)fVar48,
                           (double)fVar50,puVar6,3,
                           "Polynomial Interpolated Packet {} of {} {} {} {} {} {} {}",0x39,uVar32,
                           (ulong)uVar3);
            }
            uVar32 = uVar32 + 1;
          } while (uVar3 != uVar32);
        }
        goto LAB_00b72b6c;
      }
      bVar2 = PTR_PTR_0199d3b0[0x10];
    }
  }
  if ((bVar2 & 0xf) != 0) {
    FUN_006e05c4(dVar39,PTR_PTR_0199d3b0,1,"Negative time delta in polynomial interpolation: {}",
                 0x33);
  }
LAB_00b72b6c:
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b72fd0  FUN_00b72fd0  size=876

void FUN_00b72fd0(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  
  lVar6 = tpidr_el0;
  lVar10 = *(long *)(lVar6 + 0x28);
  cVar8 = *(char *)(param_1 + 0x25d0);
  dVar18 = *(double *)(param_1 + 0x25d8);
  dVar19 = 1.5 / *(double *)(param_1 + 0x90);
  bVar9 = cVar8 != '\0';
  bVar7 = dVar19 <= *(double *)(param_1 + 0x25a8) - dVar18;
  if ((cVar8 != '\0') && (cVar8 = *(char *)(param_1 + 0x2600), cVar8 != '\0')) {
    cVar8 = dVar19 <= dVar18 - *(double *)(param_1 + 0x2608);
  }
  puVar1 = (undefined8 *)(param_1 + 0x25d8);
  if (cVar8 == '\0') {
    if (!bVar9 || !bVar7) {
LAB_00b73244:
      uVar17 = *(undefined8 *)(param_1 + 0x25b0);
      uVar16 = *(undefined8 *)(param_1 + 0x25a8);
      uVar3 = *(undefined4 *)(param_1 + 0x25c0);
      uVar15 = *(undefined8 *)(param_1 + 0x25b8);
      uVar4 = *(undefined4 *)(param_1 + 0x25cc);
      uVar11 = *(undefined8 *)(param_1 + 0x25c4);
      lVar12 = *(long *)(param_1 + 0x2678);
      lVar5 = *(long *)(param_1 + 0x2680) - lVar12;
      uVar2 = 0;
      if (lVar5 != 0) {
        uVar2 = (lVar5 >> 3) * 0x55 - 1;
      }
      uVar14 = *(long *)(param_1 + 0x2698) + *(long *)(param_1 + 0x2690);
      if (uVar2 == uVar14) {
        FUN_00b7333c(param_1 + 0x2670);
        lVar12 = *(long *)(param_1 + 0x2678);
        uVar14 = *(long *)(param_1 + 0x2690) + *(long *)(param_1 + 0x2698);
      }
      puVar13 = (undefined4 *)(*(long *)(lVar12 + (uVar14 / 0x55) * 8) + (uVar14 % 0x55) * 0x30);
      *puVar13 = 1;
      *(undefined8 *)(puVar13 + 4) = uVar17;
      *(undefined8 *)(puVar13 + 2) = uVar16;
      puVar13[8] = uVar3;
      *(undefined8 *)(puVar13 + 6) = uVar15;
      puVar13[0xb] = uVar4;
      *(undefined8 *)(puVar13 + 9) = uVar11;
      *(long *)(param_1 + 0x2698) = *(long *)(param_1 + 0x2698) + 1;
      cVar8 = *(char *)(param_1 + 0x2600);
      goto joined_r0x00b73068;
    }
  }
  else {
    if (((bVar9 && bVar7) ||
        (10 < (int)((double)(long)(*(double *)(param_1 + 0x90) *
                                  (dVar18 - *(double *)(param_1 + 0x2608))) + -1.0))) ||
       (*(char *)(param_1 + 0x2630) == '\0')) {
      FUN_00b7271c(param_1);
    }
    else {
      FUN_00b72a04(param_1);
    }
    uVar17 = *(undefined8 *)(param_1 + 0x25e0);
    uVar16 = *puVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x25f0);
    uVar11 = *(undefined8 *)(param_1 + 0x25e8);
    uVar4 = *(undefined4 *)(param_1 + 0x25fc);
    uVar15 = *(undefined8 *)(param_1 + 0x25f4);
    lVar12 = *(long *)(param_1 + 0x2678);
    lVar5 = *(long *)(param_1 + 0x2680) - lVar12;
    uVar2 = 0;
    if (lVar5 != 0) {
      uVar2 = (lVar5 >> 3) * 0x55 - 1;
    }
    uVar14 = *(long *)(param_1 + 0x2698) + *(long *)(param_1 + 0x2690);
    if (uVar2 == uVar14) {
      FUN_00b7333c(param_1 + 0x2670);
      lVar12 = *(long *)(param_1 + 0x2678);
      uVar14 = *(long *)(param_1 + 0x2690) + *(long *)(param_1 + 0x2698);
    }
    puVar13 = (undefined4 *)(*(long *)(lVar12 + (uVar14 / 0x55) * 8) + (uVar14 % 0x55) * 0x30);
    *puVar13 = 1;
    *(undefined8 *)(puVar13 + 4) = uVar17;
    *(undefined8 *)(puVar13 + 2) = uVar16;
    puVar13[8] = uVar3;
    *(undefined8 *)(puVar13 + 6) = uVar11;
    puVar13[0xb] = uVar4;
    *(undefined8 *)(puVar13 + 9) = uVar15;
    *(long *)(param_1 + 0x2698) = *(long *)(param_1 + 0x2698) + 1;
    *(undefined1 *)(param_1 + 0x2600) = 0;
    *(undefined1 *)(param_1 + 0x2630) = 0;
    if (!bVar9 || !bVar7) goto LAB_00b73244;
  }
  cVar8 = *(char *)(param_1 + 0x2600);
joined_r0x00b73068:
  if (cVar8 != '\0') {
    *(undefined8 *)(param_1 + 0x2640) = *(undefined8 *)(param_1 + 0x2610);
    *(undefined8 *)(param_1 + 0x2638) = *(undefined8 *)(param_1 + 0x2608);
    *(undefined8 *)(param_1 + 0x2650) = *(undefined8 *)(param_1 + 0x2620);
    *(undefined8 *)(param_1 + 0x2648) = *(undefined8 *)(param_1 + 0x2618);
    *(undefined8 *)(param_1 + 0x2658) = *(undefined8 *)(param_1 + 0x2628);
    *(undefined1 *)(param_1 + 0x2630) = 1;
  }
  if (*(char *)(param_1 + 0x25d0) != '\0') {
    *(undefined8 *)(param_1 + 0x2610) = *(undefined8 *)(param_1 + 0x25e0);
    *(undefined8 *)(param_1 + 0x2608) = *puVar1;
    *(undefined8 *)(param_1 + 0x2620) = *(undefined8 *)(param_1 + 0x25f0);
    *(undefined8 *)(param_1 + 0x2618) = *(undefined8 *)(param_1 + 0x25e8);
    *(undefined8 *)(param_1 + 0x2628) = *(undefined8 *)(param_1 + 0x25f8);
    *(undefined1 *)(param_1 + 0x2600) = 1;
  }
  *(undefined8 *)(param_1 + 0x25e0) = *(undefined8 *)(param_1 + 0x25b0);
  *puVar1 = *(undefined8 *)(param_1 + 0x25a8);
  *(undefined8 *)(param_1 + 0x25f0) = *(undefined8 *)(param_1 + 0x25c0);
  *(undefined8 *)(param_1 + 0x25e8) = *(undefined8 *)(param_1 + 0x25b8);
  *(undefined8 *)(param_1 + 0x25f8) = *(undefined8 *)(param_1 + 0x25c8);
  *(undefined1 *)(param_1 + 0x25d0) = 1;
  if (*(long *)(lVar6 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b7333c  FUN_00b7333c  size=416

void FUN_00b7333c(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x55) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00b73410 to 00b73417 has its CatchHandler @ 00b734ec */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 00b73420 to 00b7342b has its CatchHandler @ 00b734dc */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00b73448 to 00b73453 has its CatchHandler @ 00b734f0 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x55;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


