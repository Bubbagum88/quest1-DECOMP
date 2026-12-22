// module-slam part 85 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a9c160  FUN_00a9c160  [none]
//   00a9c3cc  FUN_00a9c3cc  [none]
//   00a9c6a0  FUN_00a9c6a0  [none]
//   00a9c6d0  FUN_00a9c6d0  [none]
//   00a9c6ec  FUN_00a9c6ec  [none]
//   00a9c834  FUN_00a9c834  [none]
//   00a9c87c  FUN_00a9c87c  [none]
//   00a9c888  FUN_00a9c888  [none]
//   00a9c9cc  FUN_00a9c9cc  [none]
//   00a9cad0  FUN_00a9cad0  [none]
//   00a9cbe8  FUN_00a9cbe8  [none]
//   00a9cc78  FUN_00a9cc78  [none]
//   00a9cf10  FUN_00a9cf10  [none]
//   00a9d0e4  FUN_00a9d0e4  [none]
//   00a9d414  FUN_00a9d414  [none]
//   00a9d9e4  FUN_00a9d9e4  [none]
//   00a9da74  FUN_00a9da74  [none]
//   00a9dd0c  FUN_00a9dd0c  [none]
//   00a9dee0  FUN_00a9dee0  [none]
//   00a9e06c  FUN_00a9e06c  [none]
//   00a9e0fc  FUN_00a9e0fc  [none]
//   00a9e394  FUN_00a9e394  [none]
//   00a9e568  FUN_00a9e568  [none]
//   00a9e920  FUN_00a9e920  [none]
//   00a9f360  FUN_00a9f360  [none]
//   00a9f5b4  FUN_00a9f5b4  [none]
//   00aa0d24  FUN_00aa0d24  [none]
//   00aa1150  FUN_00aa1150  [none]
//   00aa1874  FUN_00aa1874  [none]
//   00aa1954  FUN_00aa1954  [none]
//   00aa1ac4  FUN_00aa1ac4  [none]
//   00aa1c40  FUN_00aa1c40  [none]
//   00aa1e2c  FUN_00aa1e2c  [none]
//   00aa26a0  FUN_00aa26a0  [none]
//   00aa2d40  FUN_00aa2d40  [none]
//   00aa406c  FUN_00aa406c  [none]
//   00aa43e4  FUN_00aa43e4  [none]

// ==== 00a9c160  FUN_00a9c160  size=620

void FUN_00a9c160(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar2 = *(long *)(param_1 + 8);
  plVar5 = *(long **)(lVar2 + 0x28);
  lVar10 = *plVar5;
  if ((int)((ulong)(plVar5[1] - lVar10) >> 5) != 0) {
    lVar3 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar4 * 0x20);
      lVar10 = *plVar1;
      uVar8 = plVar1[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar6 = 0;
        pfVar7 = *(float **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pfVar9 = *(float **)(lVar10 + lVar6 + 8);
          fVar12 = pfVar7[2];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar17 = pfVar9[6];
          fVar22 = pfVar9[7];
          fVar19 = *pfVar9;
          fVar21 = pfVar9[1];
          fVar18 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar14 = pfVar9[0xc];
          fVar20 = pfVar9[0xd];
          *pfVar9 = fVar14 + pfVar7[6] * (fVar19 + *pfVar7 * fVar17 * pfVar7[3]);
          pfVar9[6] = fVar14 + fVar18 * (fVar19 + fVar11 * fVar17 * fVar13);
          pfVar9[0xc] = fVar14 + fVar16 * (fVar19 + fVar12 * fVar17 * fVar15);
          fVar12 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar13 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar17 = pfVar9[2];
          fVar23 = pfVar9[3];
          pfVar9[1] = fVar20 + pfVar7[6] * (fVar21 + *pfVar7 * fVar22 * pfVar7[3]);
          pfVar9[7] = fVar20 + fVar13 * (fVar21 + fVar11 * fVar22 * fVar12);
          pfVar9[0xd] = fVar20 + fVar16 * (fVar21 + fVar15 * fVar22 * fVar14);
          fVar11 = pfVar9[8];
          fVar21 = pfVar9[9];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar16 = pfVar7[7];
          fVar18 = pfVar7[8];
          fVar14 = pfVar9[0xe];
          fVar20 = pfVar9[0xf];
          pfVar9[2] = fVar14 + pfVar7[6] * (fVar17 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[8] = fVar14 + fVar16 * (fVar17 + fVar12 * fVar11 * fVar13);
          pfVar9[0xe] = fVar14 + fVar18 * (fVar17 + fVar19 * fVar11 * fVar15);
          fVar12 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar13 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar17 = pfVar9[4];
          fVar22 = pfVar9[5];
          pfVar9[3] = fVar20 + pfVar7[6] * (fVar23 + *pfVar7 * fVar21 * pfVar7[3]);
          pfVar9[9] = fVar20 + fVar13 * (fVar23 + fVar11 * fVar21 * fVar12);
          pfVar9[0xf] = fVar20 + fVar16 * (fVar23 + fVar15 * fVar21 * fVar14);
          fVar11 = pfVar9[10];
          fVar21 = pfVar9[0xb];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar16 = pfVar7[7];
          fVar18 = pfVar7[8];
          fVar14 = pfVar9[0x10];
          fVar20 = pfVar9[0x11];
          pfVar9[4] = fVar14 + pfVar7[6] * (fVar17 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[10] = fVar14 + fVar16 * (fVar17 + fVar12 * fVar11 * fVar13);
          pfVar9[0x10] = fVar14 + fVar18 * (fVar17 + fVar19 * fVar11 * fVar15);
          fVar12 = pfVar7[4];
          fVar13 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar14 = pfVar7[7];
          fVar16 = pfVar7[8];
          pfVar9[5] = fVar20 + pfVar7[6] * (fVar22 + *pfVar7 * fVar21 * pfVar7[3]);
          pfVar9[0xb] = fVar20 + fVar14 * (fVar22 + fVar11 * fVar21 * fVar12);
          pfVar9[0x11] = fVar20 + fVar16 * (fVar22 + fVar15 * fVar21 * fVar13);
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar10 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar2 + 0x28);
      }
      lVar10 = *plVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 != ((ulong)(plVar5[1] - lVar10) >> 5 & 0xffffffff));
  }
  return;
}


// ==== 00a9c3cc  FUN_00a9c3cc  size=720

float FUN_00a9c3cc(long param_1)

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
  float *pfVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float afStack_120 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar4 = DAT_00417eb0;
  pfVar11 = afStack_120;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  piVar12 = *(int **)(param_1 + 0x48);
  if (piVar12 == (int *)0x0) {
    lVar13 = *(long *)(param_1 + 8);
    lVar14 = *(long *)(param_1 + 0x10);
    if (lVar13 == lVar14) {
      fVar18 = 0.0;
      if (*(long *)(lVar3 + 0x28) != local_a8) goto LAB_00a9c698;
      goto LAB_00a9c64c;
    }
    fVar18 = 0.0;
    do {
      while (FUN_00a98d44(lVar13), *(long *)(lVar13 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar13 + 0x10));
        dVar15 = *(double *)(*(long *)(lVar13 + 8) + 0x28);
        dVar17 = (double)*(float *)(lVar13 + 0x10) / dVar15;
        dVar16 = dVar4;
        if (dVar17 < dVar5) {
          dVar16 = dVar17 / dVar6 + 1.0;
          dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
        }
        lVar13 = lVar13 + 0xa0;
        fVar18 = fVar18 + (float)(dVar15 * dVar16);
        if (lVar14 == lVar13) goto LAB_00a9c63c;
      }
      pfVar11 = (float *)(lVar13 + 0x10);
      lVar13 = lVar13 + 0xa0;
      fVar18 = fVar18 + *pfVar11 * 0.5;
    } while (lVar14 != lVar13);
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar18 = 0.0;
  }
  else {
    if (0 < *piVar12) {
      lVar13 = 0;
      lVar14 = 0x60;
      puVar1 = PTR_DAT_0199c030 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar12 + lVar14);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a9c4a8:
          puStack_d8 = (undefined1 *)afStack_120;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)afStack_120;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_00a9c4a8;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar12 + lVar14) = puVar2 + -4;
                    /* try { // try from 00a9c4e4 to 00a9c4e7 has its CatchHandler @ 00a9c69c */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar12 + lVar14) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a9c450:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a9c450;
        }
        piVar12 = *(int **)(param_1 + 0x48);
        lVar13 = lVar13 + 1;
        lVar14 = lVar14 + 0x30;
      } while (lVar13 < *piVar12);
    }
    FUN_009b4958(piVar12);
    lVar14 = *(long *)(param_1 + 0x10);
    for (lVar13 = *(long *)(param_1 + 8); lVar13 != lVar14; lVar13 = lVar13 + 0xa0) {
      if (*(long *)(lVar13 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar13 + 0x10));
      }
    }
    fVar18 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar10 = uVar10 - 1;
        fVar18 = fVar18 + *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (uVar10 != 0);
    }
  }
LAB_00a9c63c:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
LAB_00a9c698:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00a9c64c:
  return fVar18 + 0.0;
}


// ==== 00a9c6a0  FUN_00a9c6a0  size=48

void FUN_00a9c6a0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199c030 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a9c6d0  FUN_00a9c6d0  size=28

void FUN_00a9c6d0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199c030 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a9c6ec  FUN_00a9c6ec  size=328

void FUN_00a9c6ec(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar9 = *(long *)(param_1 + 0x10);
  uVar10 = (ulong)*param_2;
  lVar6 = *(long *)(lVar9 + 8);
  fVar16 = 0.0;
  uVar7 = (*(long *)(lVar9 + 0x10) - lVar6 >> 5) * -0x3333333333333333;
  if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
    iVar1 = *param_3;
    lVar11 = uVar10 * 0xa0;
    fVar16 = 0.0;
    uVar7 = uVar10;
    do {
      lVar6 = lVar6 + lVar11;
      FUN_00a98d44(lVar6);
      if (*(long *)(lVar6 + 8) == 0) {
        fVar12 = *(float *)(lVar6 + 0x10) * 0.5;
      }
      else {
        dVar13 = *(double *)(*(long *)(lVar6 + 8) + 0x28);
        dVar15 = (double)*(float *)(lVar6 + 0x10) / dVar13;
        dVar14 = dVar2;
        if (dVar15 < dVar3) {
          dVar14 = dVar15 / dVar4 + 1.0;
          dVar14 = (1.0 - dVar14 * dVar14 * dVar14) * dVar5;
        }
        fVar12 = (float)(dVar13 * dVar14);
      }
      lVar6 = *(long *)(lVar9 + 8);
      uVar7 = uVar7 + (long)iVar1;
      fVar16 = fVar16 + fVar12;
      lVar11 = lVar11 + (long)iVar1 * 0xa0;
      uVar8 = (*(long *)(lVar9 + 0x10) - lVar6 >> 5) * -0x3333333333333333;
    } while (uVar7 <= uVar8 && uVar8 - uVar7 != 0);
  }
  *(float *)(*(long *)(param_1 + 8) + uVar10 * 4) = fVar16;
  return;
}


// ==== 00a9c834  FUN_00a9c834  size=72

long FUN_00a9c834(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199c038) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199c038),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a9c87c  FUN_00a9c87c  size=12

undefined * FUN_00a9c87c(void)

{
  return PTR_PTR_0199c040;
}


// ==== 00a9c888  FUN_00a9c888  size=324

void FUN_00a9c888(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  lVar7 = *(long *)(param_1 + 0xb0);
  lVar6 = *(long *)(param_1 + 0xb8);
  if (lVar6 != lVar7) {
    lVar2 = 0;
    uVar3 = 0;
    uVar5 = 0;
    do {
      puVar10 = *(undefined8 **)(lVar7 + uVar3 * 8);
      if (*(char *)(puVar10 + 4) == '\0') {
        uVar8 = -(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar5 << 5;
        uVar5 = (ulong)((int)uVar5 + 1);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0xf0) + uVar8);
        uVar12 = *puVar1;
        puVar10[1] = puVar1[1];
        *puVar10 = uVar12;
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar1 + 2);
        *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
        *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar1 + 3);
        puVar10 = (undefined8 *)(*(long *)(param_1 + 0xf0) + uVar8);
        uVar12 = *puVar10;
        lVar7 = *(long *)(param_1 + 0xd0) + lVar2;
        *(undefined8 *)(lVar7 + 0x18) = puVar10[1];
        *(undefined8 *)(lVar7 + 0x10) = uVar12;
        *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(puVar10 + 2);
        *(undefined4 *)(lVar7 + 0x24) = *(undefined4 *)((long)puVar10 + 0x14);
        *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(puVar10 + 3);
        lVar7 = *(long *)(param_1 + 0xb0);
        lVar6 = *(long *)(param_1 + 0xb8);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar6 - lVar7 >> 3));
  }
  lVar7 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 != lVar7) {
    lVar2 = 0;
    uVar3 = 0;
    iVar4 = 0;
    do {
      puVar11 = *(undefined4 **)(lVar7 + uVar3 * 8);
      if (*(char *)(puVar11 + 3) == '\0') {
        puVar9 = (undefined4 *)(*(long *)(param_1 + 0x48) + (long)iVar4 * 0xc);
        *puVar11 = *puVar9;
        puVar11[1] = puVar9[1];
        puVar11[2] = puVar9[2];
        puVar11 = (undefined4 *)(*(long *)(param_1 + 0x48) + (long)iVar4 * 0xc);
        lVar7 = *(long *)(param_1 + 0x28) + lVar2;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(lVar7 + 8) = *puVar11;
        *(undefined4 *)(lVar7 + 0xc) = puVar11[1];
        *(undefined4 *)(lVar7 + 0x10) = puVar11[2];
        lVar7 = *(long *)(param_1 + 8);
        lVar6 = *(long *)(param_1 + 0x10);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x14;
    } while (uVar3 < (ulong)(lVar6 - lVar7 >> 3));
  }
  return;
}


// ==== 00a9c9cc  FUN_00a9c9cc  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a9c9cc(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a9ca40 to 00a9ca6b has its CatchHandler @ 00a9cab0 */
  local_130 = param_1;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x4a,&local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a9cad0  FUN_00a9cad0  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a9cad0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199c048;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199c048;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a9cb58 to 00a9cb83 has its CatchHandler @ 00a9cbc8 */
  local_140 = param_6;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a9cbe8  FUN_00a9cbe8  size=144

void FUN_00a9cbe8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00a9cc78(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a9cc78  FUN_00a9cc78  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a9cc78(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00a9cccc to 00a9ccd3 has its CatchHandler @ 00a9cee8 */
  local_290 = auStack_278;
  FUN_00a9cf10(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a9ce78;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00a9cd50 to 00a9cee3 has its CatchHandler @ 00a9ceec */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a9cdb8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00a9cdb8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a9ce54:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00a9ce54;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a9ce78:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00a9cf10  FUN_00a9cf10  size=388

void FUN_00a9cf10(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00a9cf68 to 00a9cf73 has its CatchHandler @ 00a9d0b8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a9cf8c to 00a9cf97 has its CatchHandler @ 00a9d09c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a9cfa0 to 00a9cfab has its CatchHandler @ 00a9d094 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a9cfac to 00a9cfdf has its CatchHandler @ 00a9d0a0 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00a9d014 to 00a9d05f has its CatchHandler @ 00a9d0c8 */
  FUN_00a9d0e4(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00a9d0e4  FUN_00a9d0e4  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a9d0e4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00a9d130 to 00a9d163 has its CatchHandler @ 00a9d3a8 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00a9d164 to 00a9d173 has its CatchHandler @ 00a9d2c0 */
  uVar1 = FUN_00a9d414(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00a9d414  FUN_00a9d414  size=1368

long * FUN_00a9d414(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar11 = *(int *)(param_3 + 0xac);
  if (iVar11 == -2) {
    lVar10 = 6;
  }
  else if ((iVar11 == -1) || (lVar10 = (long)iVar11, iVar11 == 0)) {
    local_1b0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x00a9d870;
  }
  bVar7 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x00a9d870:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar2 = PTR_DAT_01997938 + 0x10;
    uVar14 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a9d904 to 00a9d913 has its CatchHandler @ 00a9d984 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)((long)param_2 + lVar10),local_178 + 2);
                    /* try { // try from 00a9d914 to 00a9d91f has its CatchHandler @ 00a9d980 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar14) {
          uVar13 = uVar14;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar14) {
          uVar13 = uVar14;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 4;
      uVar14 = uVar13;
    } while (lVar10 != 0x18);
  }
  else {
    uVar13 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar11 = *(int *)(lVar10 + 0x90);
  uVar12 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar11 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 00a9d4a0 to 00a9d4bf has its CatchHandler @ 00a9d96c */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar11 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar11;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (uVar13 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f94a8(param_2[5],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar11;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00a9d9e4  FUN_00a9d9e4  size=144

void FUN_00a9d9e4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00a9da74(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a9da74  FUN_00a9da74  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a9da74(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00a9dac8 to 00a9dacf has its CatchHandler @ 00a9dce4 */
  local_290 = auStack_278;
  FUN_00a9dd0c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a9dc74;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00a9db4c to 00a9dcdf has its CatchHandler @ 00a9dce8 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a9dbb4:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00a9dbb4;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a9dc50:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00a9dc50;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a9dc74:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00a9dd0c  FUN_00a9dd0c  size=388

void FUN_00a9dd0c(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00a9dd64 to 00a9dd6f has its CatchHandler @ 00a9deb4 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a9dd88 to 00a9dd93 has its CatchHandler @ 00a9de98 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a9dd9c to 00a9dda7 has its CatchHandler @ 00a9de90 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a9dda8 to 00a9dddb has its CatchHandler @ 00a9de9c */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00a9de10 to 00a9de5b has its CatchHandler @ 00a9dec4 */
  FUN_00a9dee0(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00a9dee0  FUN_00a9dee0  size=296

long * FUN_00a9dee0(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char *__s;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  char local_58 [16];
  undefined1 auStack_48 [8];
  
                    /* try { // try from 00a9defc to 00a9df07 has its CatchHandler @ 00a9e034 */
  FUN_018f8914(local_58,param_1);
  if (local_58[0] != '\0') {
                    /* try { // try from 00a9df1c to 00a9df23 has its CatchHandler @ 00a9e020 */
    FUN_018f668c(auStack_48,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 00a9df24 to 00a9df33 has its CatchHandler @ 00a9e010 */
    uVar3 = FUN_0190cdc8(auStack_48,PTR_DAT_0199c050);
    FUN_0190cce0(auStack_48);
    lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
    iVar8 = *(int *)(lVar6 + 0x90);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    if (iVar8 == -1) {
                    /* try { // try from 00a9df5c to 00a9df67 has its CatchHandler @ 00a9e024 */
      FUN_018f668c(auStack_48,lVar6);
                    /* try { // try from 00a9df68 to 00a9df87 has its CatchHandler @ 00a9e00c */
      plVar4 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
      cVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x20);
      FUN_0190cce0(auStack_48);
      iVar8 = (int)cVar2;
      *(int *)(lVar6 + 0x90) = iVar8;
    }
    uVar1 = *param_2;
    __s = (char *)param_2[1];
    sVar5 = strlen(__s);
                    /* try { // try from 00a9dfac to 00a9dfc7 has its CatchHandler @ 00a9e024 */
    lVar6 = FUN_01907a94(uVar3,uVar7,lVar6,iVar8,uVar1,__s,__s + sVar5);
    if (lVar6 == 0) {
      lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 00a9dfe0 to 00a9dfe3 has its CatchHandler @ 00a9e008 */
      FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 1);
    }
  }
  FUN_018f8954(local_58);
  return param_1;
}


// ==== 00a9e06c  FUN_00a9e06c  size=144

void FUN_00a9e06c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00a9e0fc(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a9e0fc  FUN_00a9e0fc  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a9e0fc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00a9e150 to 00a9e157 has its CatchHandler @ 00a9e36c */
  local_290 = auStack_278;
  FUN_00a9e394(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a9e2fc;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00a9e1d4 to 00a9e367 has its CatchHandler @ 00a9e370 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a9e23c:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00a9e23c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a9e2d8:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00a9e2d8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a9e2fc:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00a9e394  FUN_00a9e394  size=388

void FUN_00a9e394(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00a9e3ec to 00a9e3f7 has its CatchHandler @ 00a9e53c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a9e410 to 00a9e41b has its CatchHandler @ 00a9e520 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a9e424 to 00a9e42f has its CatchHandler @ 00a9e518 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a9e430 to 00a9e463 has its CatchHandler @ 00a9e524 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00a9e498 to 00a9e4e3 has its CatchHandler @ 00a9e54c */
  FUN_00a9e568(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00a9e568  FUN_00a9e568  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a9e568(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 00a9e5ac to 00a9e5df has its CatchHandler @ 00a9e824 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00a9e5e0 to 00a9e5ef has its CatchHandler @ 00a9e73c */
  uVar1 = FUN_00a8899c(param_1,&local_18,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 00a9e920  FUN_00a9e920  size=2464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a9e920(undefined1 *param_1,long *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  size_t __n;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar19;
  undefined8 uVar18;
  int iVar20;
  int iVar22;
  undefined8 uVar21;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float local_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  undefined8 local_6f0;
  float local_6e8;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  uint uStack_6a4;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined4 local_690;
  uint local_3e8;
  uint local_128;
  ulong local_120;
  long local_118;
  int *local_110;
  int local_108;
  int *local_f8;
  int *local_f0;
  int *local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 *local_d0;
  void *local_c8;
  ulong local_c0;
  long local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulong uStack_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  uVar21 = _UNK_004137b8;
  uVar18 = _DAT_004137b0;
  *param_1 = 0;
  param_1[0xc] = 0;
  *(undefined8 *)(param_1 + 0x44) = uVar21;
  *(undefined8 *)(param_1 + 0x3c) = uVar18;
  uVar21 = _UNK_00415c78;
  uVar18 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xbf800000ffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x20] = 0;
  *(undefined8 *)(param_1 + 0x58) = uVar21;
  *(undefined8 *)(param_1 + 0x50) = uVar18;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  puVar17 = (undefined8 *)(param_1 + 0x70);
  *puVar17 = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  fVar25 = *(float *)(param_5 + 0xc);
  fVar24 = *(float *)(param_5 + 0x10);
  local_c0 = 0;
  local_c8 = (void *)0x0;
  local_b8 = 0;
  if (param_3 != 0) {
    if ((long)param_3 < 0) {
                    /* try { // try from 00a9f2a8 to 00a9f2af has its CatchHandler @ 00a9f2e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_c8);
    }
    uVar15 = param_3 - 1 >> 6;
    lVar7 = uVar15 + 1;
                    /* try { // try from 00a9e9e4 to 00a9e9e7 has its CatchHandler @ 00a9f2e0 */
    pvVar4 = (void *)FUN_0068b3fc(lVar7 * 8);
    uVar9 = 0;
    if (0x40 < param_3) {
      uVar9 = uVar15;
    }
    __n = (param_3 >> 6) * 8;
    *(undefined8 *)((long)pvVar4 + uVar9 * 8) = 0;
    local_c8 = pvVar4;
    local_c0 = param_3;
    local_b8 = lVar7;
    memset(pvVar4,0,__n);
    if ((param_3 & 0x3f) != 0) {
      *(ulong *)((long)pvVar4 + __n) =
           *(ulong *)((long)pvVar4 + __n) &
           (0xffffffffffffffffU >> (-(param_3 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  puStack_d8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  if (param_3 != 0) {
    if (0x1555555555555555 < param_3) {
                    /* try { // try from 00a9f2b0 to 00a9f2bb has its CatchHandler @ 00a9f2d8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a9ea60 to 00a9ea63 has its CatchHandler @ 00a9f2d8 */
    puStack_d8 = (undefined8 *)FUN_0068b3fc(param_3 * 0xc);
    local_d0 = (undefined8 *)((long)puStack_d8 + param_3 * 0xc);
  }
  local_f0 = (int *)0x0;
  local_f8 = (int *)0x0;
  local_e8 = (int *)0x0;
  local_e0 = puStack_d8;
  if (param_3 == 0) {
    piVar5 = (int *)0x0;
    lVar7 = 0;
  }
  else {
                    /* try { // try from 00a9ea8c to 00a9ea93 has its CatchHandler @ 00a9f2c0 */
    piVar5 = (int *)FUN_0068b3fc(param_3 * 4);
    local_e8 = piVar5 + param_3;
    piVar10 = piVar5 + param_3;
    local_f8 = piVar5;
    memset(piVar5,0,param_3 * 4);
    lVar7 = (long)piVar10 - (long)piVar5;
    local_f0 = piVar10;
    if (lVar7 == -4) goto LAB_00a9f25c;
  }
  if ((piVar5 == (int *)0x0) && (lVar7 != 0)) goto LAB_00a9f25c;
  local_690 = 0xb4a4ad5e;
  local_118 = lVar7 >> 2;
  local_120 = 5;
  uStack_698 = _UNK_00412648;
  local_6a0 = _DAT_00412640;
  uVar9 = 4;
  do {
    uVar1 = *(uint *)((long)&local_6a0 + uVar9 * 4);
    *(uint *)((long)&local_6a0 + local_120 * 4) =
         (int)local_120 + (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965;
    uVar15 = local_120 + 1;
    uVar9 = local_120;
    local_120 = uVar15;
  } while (uVar15 < 0x15f);
  uVar1 = (local_128 ^ local_3e8) << 1;
  if ((int)(local_128 ^ local_3e8) < 0) {
    uVar1 = uVar1 ^ 0x71dcf;
  }
  uVar1 = (uint)local_6a0 & 0xfff80000 | uVar1 & 0x7ffff;
  local_6a0 = CONCAT44(local_6a0._4_4_,uVar1);
  if (uVar1 == 0) {
    lVar11 = 4;
    do {
      if (lVar11 == 0x57c) {
        local_6a0 = CONCAT44(local_6a0._4_4_,0x80000000);
        break;
      }
      piVar10 = (int *)((long)&local_6a0 + lVar11);
      lVar11 = lVar11 + 4;
    } while (*piVar10 == 0);
  }
  if (lVar7 != 0) {
    if (lVar7 - 4U < 0x1c) {
      uVar8 = 0;
      piVar12 = piVar5;
    }
    else {
      uVar9 = (lVar7 - 4U >> 2) + 1;
      uVar8 = uVar9 & 0x7ffffffffffffff8;
      piVar10 = piVar5 + 4;
      piVar12 = piVar5 + uVar8;
      uVar15 = uVar8;
      uVar18 = _DAT_00414930;
      uVar21 = _UNK_00414938;
      do {
        iVar19 = (int)((ulong)uVar18 >> 0x20);
        iVar22 = (int)((ulong)uVar21 >> 0x20);
        *(undefined8 *)(piVar10 + -2) = uVar21;
        *(undefined8 *)(piVar10 + -4) = uVar18;
        *(ulong *)(piVar10 + 2) = CONCAT44(iVar22 + 4,(int)uVar21 + 4);
        *(ulong *)piVar10 = CONCAT44(iVar19 + 4,(int)uVar18 + 4);
        uVar18 = CONCAT44(iVar19 + 8,(int)uVar18 + 8);
        uVar21 = CONCAT44(iVar22 + 8,(int)uVar21 + 8);
        uVar15 = uVar15 - 8;
        piVar10 = piVar10 + 8;
      } while (uVar15 != 0);
      if (uVar9 == uVar8) goto LAB_00a9ec14;
    }
    do {
      piVar10 = piVar12 + 1;
      *piVar12 = (int)uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
      piVar12 = piVar10;
    } while (local_f0 != piVar10);
  }
LAB_00a9ec14:
  uVar21 = _UNK_00414938;
  uVar18 = _DAT_00414930;
  local_108 = 0;
  local_110 = piVar5;
  if (0 < *(int *)(param_5 + 4)) {
    iVar19 = 0;
    do {
      piVar5 = local_110;
      iVar6 = (int)local_118;
      iVar22 = iVar6;
      if (iVar6 < local_108) {
        if (local_118 == 0) {
          iVar22 = 0;
        }
        else {
          uVar9 = local_118 * 4 - 4;
          if (uVar9 < 0x1c) {
            uVar8 = 0;
            piVar12 = local_110;
          }
          else {
            uVar9 = (uVar9 >> 2) + 1;
            uVar8 = uVar9 & 0x7ffffffffffffff8;
            piVar12 = local_110 + uVar8;
            piVar10 = local_110 + 4;
            uVar15 = uVar8;
            uVar29 = uVar18;
            uVar30 = uVar21;
            do {
              iVar20 = (int)((ulong)uVar29 >> 0x20);
              iVar23 = (int)((ulong)uVar30 >> 0x20);
              *(undefined8 *)(piVar10 + -2) = uVar30;
              *(undefined8 *)(piVar10 + -4) = uVar29;
              *(ulong *)(piVar10 + 2) = CONCAT44(iVar23 + 4,(int)uVar30 + 4);
              *(ulong *)piVar10 = CONCAT44(iVar20 + 4,(int)uVar29 + 4);
              uVar29 = CONCAT44(iVar20 + 8,(int)uVar29 + 8);
              uVar30 = CONCAT44(iVar23 + 8,(int)uVar30 + 8);
              uVar15 = uVar15 - 8;
              piVar10 = piVar10 + 8;
            } while (uVar15 != 0);
            if (uVar9 == uVar8) goto LAB_00a9ed08;
          }
          do {
            piVar10 = piVar12 + 1;
            *piVar12 = (int)uVar8;
            uVar8 = (ulong)((int)uVar8 + 1);
            piVar12 = piVar10;
          } while (local_110 + local_118 != piVar10);
        }
      }
      else if (iVar6 <= local_108) {
        iVar22 = local_108;
      }
LAB_00a9ed08:
                    /* try { // try from 00a9ed14 to 00a9ed4f has its CatchHandler @ 00a9f300 */
      local_108 = iVar22;
      uVar9 = FUN_00731d68(&local_6a0,0,iVar6 + -1);
      piVar10 = local_110;
      uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
      iVar22 = *piVar5;
      *piVar5 = *(int *)((long)local_110 + uVar9);
      *(int *)((long)local_110 + uVar9) = iVar22;
      uVar9 = FUN_00731d68(&local_6a0,1,iVar6 + -1);
      uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
      iVar22 = piVar10[1];
      piVar10[1] = *(int *)((long)local_110 + uVar9);
      *(int *)((long)local_110 + uVar9) = iVar22;
      piVar10 = (int *)((long)param_4 + (long)*local_110 * 0xc);
      piVar5 = (int *)((long)param_4 + (long)local_110[2] * 0xc);
      pfVar13 = (float *)(*param_2 + (long)*piVar10 * 0xc);
      local_6b0 = *pfVar13;
      local_6ac = pfVar13[1];
      local_6a8 = pfVar13[2];
      pfVar13 = (float *)(param_2[3] + (long)piVar10[1] * 0xc);
      local_6d0 = *pfVar13;
      local_6cc = pfVar13[1];
      local_6c8 = pfVar13[2];
      pfVar13 = (float *)(*param_2 + (long)*piVar5 * 0xc);
      local_6c0 = *pfVar13;
      local_6bc = pfVar13[1];
      local_6b8 = pfVar13[2];
      pfVar13 = (float *)(param_2[3] + (long)piVar5[1] * 0xc);
      local_6e0 = *pfVar13;
      local_6dc = pfVar13[1];
      local_6d8 = pfVar13[2];
      if (ABS(SQRT((local_6b0 - local_6c0) +
                   (local_6b0 - local_6c0) *
                   ((local_6ac - local_6bc) +
                   (local_6ac - local_6bc) * (local_6a8 - local_6b8) * (local_6a8 - local_6b8))) -
              SQRT((local_6d0 - local_6e0) +
                   (local_6d0 - local_6e0) *
                   ((local_6cc - local_6dc) +
                   (local_6cc - local_6dc) * (local_6c8 - local_6d8) * (local_6c8 - local_6d8)))) <=
          fVar25 * fVar24) {
                    /* try { // try from 00a9ee54 to 00a9ee6f has its CatchHandler @ 00a9f2f8 */
        FUN_00a9f360(&local_700,&local_6d0,&local_6e0,&local_6b0,&local_6c0,2);
        puVar16 = local_e0;
        if (param_3 == 0) {
          iVar22 = 0;
        }
        else {
          uVar9 = 0;
          iVar22 = 0;
          lVar7 = (long)param_4 + 4;
          do {
            puVar14 = (undefined8 *)(param_2[3] + (long)*(int *)(lVar7 + 4) * 0xc);
            uVar29 = *puVar14;
            fVar26 = *(float *)(puVar14 + 1);
            puVar14 = (undefined8 *)(*param_2 + (long)*(int *)(lVar7 + -4) * 0xc);
            uVar30 = *puVar14;
            fVar28 = (float)((ulong)uVar29 >> 0x20);
            fVar27 = (float)uVar29;
            fVar34 = local_700 * fVar28 - fStack_6fc * fVar27;
            dVar32 = (double)CONCAT44(fStack_6f8 * fVar27,fStack_6fc * fVar26) -
                     (double)CONCAT44(fVar26 * local_700,fStack_6f8 * fVar28);
            fVar34 = fVar34 + fVar34;
            fVar31 = SUB84(dVar32,0);
            fVar33 = (float)((ulong)dVar32 >> 0x20);
            fVar31 = fVar31 + fVar31;
            fVar33 = fVar33 + fVar33;
            dVar32 = (double)CONCAT44(fStack_6f8 * fVar31,fStack_6fc * fVar34) -
                     (double)CONCAT44(local_700 * fVar34,fStack_6f8 * fVar33);
            fVar27 = ((float)local_6f0 + fVar27 + fStack_6f4 * fVar31 + SUB84(dVar32,0)) -
                     (float)uVar30;
            fVar28 = ((float)((ulong)local_6f0 >> 0x20) +
                     fVar28 + fStack_6f4 * fVar33 + (float)((ulong)dVar32 >> 0x20)) -
                     (float)((ulong)uVar30 >> 0x20);
            fVar34 = (local_6e8 +
                     (local_700 * fVar33 - fStack_6fc * fVar31) + fStack_6f4 + fVar34 * fVar26) -
                     *(float *)(puVar14 + 1);
            bVar3 = fVar27 * fVar27 + fVar34 + fVar34 * fVar28 * fVar28 < fVar25 * fVar25;
            uVar15 = uVar9 >> 6;
            uVar8 = 1L << (uVar9 & 0x3f);
            if (bVar3) {
              uVar8 = *(ulong *)((long)local_c8 + uVar15 * 8) | uVar8;
            }
            else {
              uVar8 = *(ulong *)((long)local_c8 + uVar15 * 8) & (uVar8 ^ 0xffffffffffffffff);
            }
            uVar9 = uVar9 + 1;
            iVar22 = iVar22 + (uint)bVar3;
            lVar7 = lVar7 + 0xc;
            *(ulong *)((long)local_c8 + uVar15 * 8) = uVar8;
          } while (param_3 != uVar9);
        }
        if (*(int *)(param_1 + 8) < iVar22) {
          *(int *)(param_1 + 4) = iVar19;
          *(int *)(param_1 + 8) = iVar22;
          *(ulong *)(param_1 + 0x58) = CONCAT44(fStack_6f4,fStack_6f8);
          *(ulong *)(param_1 + 0x50) = CONCAT44(fStack_6fc,local_700);
          *(undefined8 *)(param_1 + 0x60) = local_6f0;
          *(float *)(param_1 + 0x68) = local_6e8;
          puStack_d8 = local_e0;
          if ((ulong)(((long)local_d0 - (long)local_e0 >> 2) * -0x5555555555555555) < param_3) {
            if (0x1555555555555555 < param_3) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00a9effc to 00a9f003 has its CatchHandler @ 00a9f2f0 */
            local_e0 = (undefined8 *)FUN_0068b3fc(param_3 * 0xc);
            local_d0 = (undefined8 *)((long)local_e0 + param_3 * 0xc);
            puStack_d8 = local_e0;
            if (puVar16 != (undefined8 *)0x0) {
              free(puVar16);
            }
          }
          if (local_c0 != param_3) {
            local_b0 = "inlierMask.size()";
            local_a8 = (undefined4)local_c0;
            uStack_a4 = (undefined4)(local_c0 >> 0x20);
            uStack_a0 = 0x3cffe7;
            uStack_9c = 0;
                    /* try { // try from 00a9f280 to 00a9f2a7 has its CatchHandler @ 00a9f304 */
            uStack_98 = param_3;
                    /* WARNING: Subroutine does not return */
            FUN_006dc9b4("inlierMask.size() == matches.size()",&local_b0,&DAT_0040e0d9,0);
          }
          if (param_3 != 0) {
            uVar9 = 0;
            puVar16 = param_4;
            do {
              if ((*(ulong *)((long)local_c8 + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f)
                  & 1) != 0) {
                if (puStack_d8 == local_d0) {
                    /* try { // try from 00a9f090 to 00a9f09b has its CatchHandler @ 00a9f2fc */
                  FUN_00a87e38(&local_e0,puVar16);
                }
                else {
                  uVar29 = *puVar16;
                  *(undefined4 *)(puStack_d8 + 1) = *(undefined4 *)(puVar16 + 1);
                  *puStack_d8 = uVar29;
                  puStack_d8 = (undefined8 *)((long)puStack_d8 + 0xc);
                }
              }
              uVar9 = uVar9 + 1;
              puVar16 = (undefined8 *)((long)puVar16 + 0xc);
            } while (uVar9 < local_c0);
          }
          lVar7 = (long)puStack_d8 - (long)local_e0;
          if ((lVar7 == -0xc) || ((local_e0 == (undefined8 *)0x0 && (lVar7 != 0))))
          goto LAB_00a9f25c;
                    /* try { // try from 00a9f0cc to 00a9f0ef has its CatchHandler @ 00a9f2f4 */
          FUN_00a8ab20(&local_b0,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,param_2,
                       (lVar7 >> 2) * -0x5555555555555555,local_e0,0x14);
          *(undefined4 *)(param_1 + 0x14) = local_a8;
          *(char **)(param_1 + 0xc) = local_b0;
          *(ulong *)(param_1 + 0x18) = CONCAT44(uStack_a0,uStack_a4);
          if (*(int *)(param_5 + 8) <= *(int *)(param_1 + 0x10)) {
            *param_1 = 1;
          }
        }
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)(param_5 + 4));
  }
  lVar7 = (long)puStack_d8 - (long)local_e0;
  if ((lVar7 != -0xc) && ((local_e0 != (undefined8 *)0x0 || (lVar7 == 0)))) {
                    /* try { // try from 00a9f154 to 00a9f177 has its CatchHandler @ 00a9f2d4 */
    FUN_00a8afc8(&local_b0,0x3e4ccccd,param_2,param_1 + 0x50,(lVar7 >> 2) * -0x5555555555555555,
                 local_e0,0,6,0x40);
    param_1[0x20] = (char)local_b0;
    *(ulong *)(param_1 + 0x38) = uStack_98;
    *(ulong *)(param_1 + 0x30) = CONCAT44(uStack_9c,uStack_a0);
    *(undefined4 *)(param_1 + 0x40) = local_90;
    *(undefined4 *)(param_1 + 0x44) = local_8c;
    *(undefined4 *)(param_1 + 0x48) = local_88;
    if ((char)local_b0 != '\0') {
      *(ulong *)(param_1 + 0x58) = uStack_98;
      *(ulong *)(param_1 + 0x50) = CONCAT44(uStack_9c,uStack_a0);
      *(undefined4 *)(param_1 + 0x60) = local_90;
      *(undefined4 *)(param_1 + 100) = local_8c;
      *(undefined4 *)(param_1 + 0x68) = local_88;
    }
    pvVar4 = (void *)*puVar17;
    if (pvVar4 != (void *)0x0) {
      *(void **)(param_1 + 0x78) = pvVar4;
      free(pvVar4);
      *puVar17 = 0;
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
    }
    puVar16 = puStack_d8;
    puVar17 = local_e0;
    puStack_d8 = (undefined8 *)0x0;
    local_e0 = (undefined8 *)0x0;
    *(undefined8 **)(param_1 + 0x78) = puVar16;
    *(undefined8 **)(param_1 + 0x70) = puVar17;
    *(undefined8 **)(param_1 + 0x80) = local_d0;
    local_d0 = (undefined8 *)0x0;
    if (local_f8 != (int *)0x0) {
      free(local_f8);
    }
    if (local_e0 != (undefined8 *)0x0) {
      puStack_d8 = local_e0;
      free(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      free(local_c8);
    }
    if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_00a9f25c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00a9f360  FUN_00a9f360  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a9f360(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 float *param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_70 [16];
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  float local_48;
  float local_40 [4];
  
  uVar4 = 0;
  local_40[2] = 0.0;
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  local_40[param_6] = 1.0;
  fVar5 = (float)*param_3 - (float)*param_2;
  fVar6 = (float)*(undefined8 *)((long)param_3 + 4) - (float)*(undefined8 *)((long)param_2 + 4);
  fVar8 = (*(float *)(param_3 + 1) - *(float *)(param_2 + 1)) * local_40[2] + fVar6 * local_40[1] +
          fVar5 * local_40[0];
  fVar9 = (param_5[2] - param_4[2]) * local_40[2] + (param_5[1] - param_4[1]) * local_40[1] +
          (*param_5 - *param_4) * local_40[0];
  local_48 = (*(float *)(param_3 + 1) - *(float *)(param_2 + 1)) - fVar8 * local_40[2];
  local_58 = (param_5[2] - param_4[2]) - fVar9 * local_40[2];
  fVar6 = fVar6 - fVar8 * local_40[1];
  fVar7 = (param_5[1] - param_4[1]) - fVar9 * local_40[1];
  fVar5 = fVar5 - fVar8 * local_40[0];
  fVar8 = (*param_5 - *param_4) - fVar9 * local_40[0];
  local_50 = CONCAT44(fVar6,fVar5);
  local_60 = CONCAT44(fVar7,fVar8);
  if (0.1 <= SQRT(local_48 * local_48 + fVar6 * fVar6 + fVar5 * fVar5) &&
      0.1 <= SQRT(local_58 * local_58 + fVar7 * fVar7 + fVar8 * fVar8)) {
    FUN_0099fbb0(local_70,&local_50,&local_60);
    fVar8 = (float)local_70._0_8_;
    fVar5 = fVar8 * fVar8;
    fVar6 = SUB84(local_70._0_8_,4);
    fVar16 = fVar6 * fVar6;
    fVar7 = (float)local_70._8_8_;
    fVar9 = SUB84(local_70._8_8_,4);
    auVar2._4_4_ = fVar16;
    auVar2._0_4_ = fVar5;
    auVar2._8_4_ = fVar7 * fVar7;
    auVar2._12_4_ = fVar9 * fVar9;
    auVar3._4_4_ = fVar16;
    auVar3._0_4_ = fVar5;
    auVar3._8_4_ = fVar7 * fVar7;
    auVar3._12_4_ = fVar9 * fVar9;
    auVar12 = NEON_ext(auVar2,auVar3,8,1);
    fVar13 = ((float)*param_2 + (float)*param_3) * 0.5;
    fVar14 = ((float)((ulong)*param_2 >> 0x20) + (float)((ulong)*param_3 >> 0x20)) * 0.5;
    fVar5 = SQRT(fVar5 + fVar16 + auVar12._0_4_ + auVar12._4_4_);
    fVar8 = fVar8 / fVar5;
    fVar6 = fVar6 / fVar5;
    fVar7 = fVar7 / fVar5;
    fVar9 = fVar9 / fVar5;
    fVar16 = (*(float *)(param_2 + 1) + *(float *)(param_3 + 1)) * 0.5;
    auVar12._4_4_ = fVar6;
    auVar12._0_4_ = fVar8;
    auVar12._8_4_ = fVar7;
    auVar12._12_4_ = fVar9;
    auVar1._4_4_ = fVar6;
    auVar1._0_4_ = fVar8;
    auVar1._8_4_ = fVar7;
    auVar1._12_4_ = fVar9;
    auVar12 = NEON_ext(auVar12,auVar1,8,1);
    fVar17 = fVar14 * fVar8;
    dVar11 = (double)CONCAT44(fVar7 * fVar13,fVar6 * fVar16) -
             (double)CONCAT44(fVar8 * fVar16,auVar12._0_4_ * fVar14);
    fVar15 = fVar17 - fVar13 * fVar6;
    fVar10 = SUB84(dVar11,0);
    fVar5 = (float)((ulong)dVar11 >> 0x20);
    fVar10 = fVar10 + fVar10;
    fVar5 = fVar5 + fVar5;
    fVar15 = fVar15 + fVar15;
    uVar4 = NEON_ext(CONCAT44(fVar5,fVar10),CONCAT44((fVar17 - fVar17) + (fVar17 - fVar17),fVar15),4
                     ,1);
    dVar11 = (double)CONCAT44(fVar7 * fVar10,fVar6 * fVar15) -
             (double)CONCAT44(fVar8 * (float)((ulong)uVar4 >> 0x20),auVar12._0_4_ * (float)uVar4);
    uVar4 = CONCAT44(-(fVar14 + fVar5 * fVar9 + (float)((ulong)dVar11 >> 0x20)) +
                     ((float)((ulong)*(undefined8 *)param_4 >> 0x20) +
                     (float)((ulong)*(undefined8 *)param_5 >> 0x20)) * 0.5,
                     -(fVar13 + fVar10 * fVar9 + SUB84(dVar11,0)) +
                     ((float)*(undefined8 *)param_4 + (float)*(undefined8 *)param_5) * 0.5);
    fVar5 = (param_4[2] + param_5[2]) * 0.5 -
            (fVar16 + fVar9 * fVar15 + (fVar8 * fVar5 - fVar6 * fVar10));
  }
  else {
    fVar7 = (float)_UNK_00415c78;
    fVar9 = (float)((ulong)_UNK_00415c78 >> 0x20);
    fVar8 = (float)_DAT_00415c70;
    fVar6 = (float)((ulong)_DAT_00415c70 >> 0x20);
    fVar5 = 0.0;
  }
  param_1[1] = CONCAT44(fVar9,fVar7);
  *param_1 = CONCAT44(fVar6,fVar8);
  param_1[2] = uVar4;
  *(float *)(param_1 + 3) = fVar5;
  return;
}


// ==== 00a9f5b4  FUN_00a9f5b4  size=5788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00a9f5b4(long param_1,undefined8 *param_2,long *param_3,undefined8 param_4,double *param_5,
            double *param_6,double *param_7,undefined8 *param_8,undefined8 *param_9)

{
  long *plVar1;
  long *plVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  undefined4 uVar18;
  void *pvVar19;
  long lVar20;
  void *pvVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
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
  float fVar41;
  double dVar42;
  undefined8 uVar43;
  double dVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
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
  undefined1 auVar66 [16];
  long local_bd8;
  undefined1 *puStack_bd0;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined8 local_bb8;
  undefined8 uStack_bb0;
  undefined8 local_ba8;
  undefined8 uStack_ba0;
  double *local_b98;
  long lStack_b90;
  undefined8 local_b88;
  undefined8 *puStack_b80;
  undefined8 local_b78;
  undefined1 auStack_b68 [8];
  undefined8 local_b60;
  undefined8 local_b58;
  undefined8 uStack_b50;
  undefined8 local_b48;
  undefined8 uStack_b40;
  undefined8 local_b38;
  undefined8 uStack_b30;
  undefined8 local_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 local_b10;
  undefined8 uStack_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 local_af0;
  undefined8 uStack_ae8;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined4 local_ad0;
  undefined8 local_ac8;
  undefined4 local_ac0;
  undefined8 local_ab8;
  undefined8 uStack_ab0;
  undefined8 local_aa8;
  undefined8 uStack_aa0;
  undefined8 local_a98;
  undefined8 uStack_a90;
  undefined8 local_a88;
  undefined8 uStack_a80;
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined8 local_a60;
  undefined8 local_a58;
  undefined8 uStack_a50;
  undefined8 local_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 local_a30;
  undefined4 local_a28;
  undefined8 local_a20;
  undefined4 local_a18;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 local_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 local_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 local_9b0;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined8 local_990;
  undefined8 local_988;
  undefined8 local_980;
  undefined4 local_978;
  undefined8 local_970;
  undefined4 local_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 local_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 local_8e0;
  undefined8 local_8d8;
  undefined4 local_8d0;
  undefined8 local_8c8;
  undefined4 local_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined4 local_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined8 uStack_870;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined4 local_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined8 *local_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  long local_7b0;
  undefined8 local_7a8;
  void *local_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined1 local_774 [4];
  undefined1 *local_770 [2];
  void *local_760;
  void *local_758;
  void *local_750;
  undefined1 local_748 [8];
  double local_740;
  double dStack_738;
  double local_730;
  double local_728;
  undefined1 *local_720;
  undefined1 *local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  double dStack_6f8;
  double dStack_6f0;
  double dStack_6e8;
  double local_6e0;
  double dStack_6d8;
  double local_6d0;
  undefined8 local_6b0;
  undefined1 auStack_6a8 [344];
  undefined1 auStack_550 [1168];
  undefined8 local_c0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  local_708 = *param_2;
  plVar1 = (long *)(param_1 + 0x1e0);
  puVar23 = (undefined8 *)*param_3;
  puVar4 = (undefined8 *)param_3[1];
  if (puVar23 != puVar4) {
    do {
      iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(plVar1,&local_708);
      lVar12 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c;
      uVar11 = (**(code **)(*(long *)(param_1 + 0x478) + 0x30))(param_1 + 0x478,lVar12);
      uVar10 = (uint)uVar11;
      if ((((int)uVar10 < 0) || (*(uint *)(param_1 + 0x4b4) <= uVar10)) ||
         ((*(ulong *)(*(long *)(param_1 + 0x498) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1)
          == 0)) break;
      iVar9 = (**(code **)(*(long *)(param_1 + 0x478) + 0x30))(param_1 + 0x478,lVar12);
      auVar6 = *(undefined1 (*) [16])(*(long *)(param_1 + 0x4b8) + (long)iVar9 * 400);
      auVar66 = FUN_00cb7fb8(param_1,puVar23);
      if (auVar66 != auVar6) break;
      puVar22 = puVar23 + 1;
      local_708 = *puVar23;
      puVar23 = puVar22;
    } while (puVar4 != puVar22);
    puVar23 = (undefined8 *)param_3[1];
  }
  iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(plVar1,puVar23 + -1);
  plVar2 = (long *)(param_1 + 0x478);
  lVar12 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c;
  uVar11 = (**(code **)(*(long *)(param_1 + 0x478) + 0x30))(plVar2,lVar12);
  uVar10 = (uint)uVar11;
  if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(param_1 + 0x4b4))) &&
     ((*(ulong *)(*(long *)(param_1 + 0x498) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1) !=
      0)) {
    (**(code **)(*(long *)(param_1 + 0x478) + 0x30))(plVar2,lVar12);
    FUN_00cb7fb8(param_1,param_4);
  }
  iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2);
  if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0') {
LAB_00aa0bf0:
    FUN_0191138c(&local_700,"Attempted to access the value of an uninitialized optional object.");
    local_700 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa0c10 to 00aa0c17 has its CatchHandler @ 00aa0c74 */
    FUN_006be334(&local_700);
  }
  else {
    lVar12 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
    uVar48 = *(undefined8 *)(lVar12 + 0x20);
    uVar47 = *(undefined8 *)(lVar12 + 0x28);
    uVar43 = *(undefined8 *)(lVar12 + 0x30);
    fVar41 = *(float *)(lVar12 + 0x38);
    iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
    if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) != '\0') {
      lVar12 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
      uVar49 = *(undefined8 *)(lVar12 + 0x20);
      uVar50 = *(undefined8 *)(lVar12 + 0x28);
      uVar45 = *(undefined8 *)(lVar12 + 0x30);
      fVar46 = *(float *)(lVar12 + 0x38);
      local_718 = (undefined1 *)0x0;
      local_720 = (undefined1 *)0x0;
      local_710 = 0;
                    /* try { // try from 00a9f7f8 to 00a9f7ff has its CatchHandler @ 00aa0c68 */
      FUN_00aa5180(&local_720,(param_3[1] - *param_3 >> 3) + 2);
      uVar7 = _DAT_004144f0;
      dVar27 = (double)(float)uVar47;
      dVar28 = (double)(float)((ulong)uVar47 >> 0x20);
      dVar30 = (double)(float)uVar50;
      dVar32 = (double)(float)((ulong)uVar50 >> 0x20);
      dVar25 = (double)(float)uVar48;
      dVar26 = (double)(float)((ulong)uVar48 >> 0x20);
      dVar33 = (double)(float)uVar49;
      dVar36 = (double)(float)((ulong)uVar49 >> 0x20);
      dVar34 = SQRT(dVar27 * dVar27 + dVar25 * dVar25 + dVar28 * dVar28 + dVar26 * dVar26);
      dVar39 = SQRT(dVar30 * dVar30 + dVar33 * dVar33 + dVar32 * dVar32 + dVar36 * dVar36);
      dVar25 = dVar25 / dVar34;
      dVar26 = dVar26 / dVar34;
      dVar32 = dVar32 / dVar39;
      dVar27 = dVar27 / dVar34;
      dVar28 = dVar28 / dVar34;
      dVar34 = -dVar33 / dVar39;
      dVar36 = -dVar36 / dVar39;
      dVar33 = -(dVar30 / dVar39);
      dVar31 = SQRT(dVar34 * dVar34 + dVar33 * dVar33 + dVar36 * dVar36 + dVar32 * dVar32);
      dVar39 = (double)(float)uVar45;
      dVar29 = (double)(float)((ulong)uVar45 >> 0x20);
      dVar30 = (double)fVar46;
      dVar34 = dVar34 / dVar31;
      dVar36 = dVar36 / dVar31;
      dVar33 = dVar33 / dVar31;
      dVar32 = dVar32 / dVar31;
      *(undefined8 *)(local_720 + 0x28) = _UNK_004144f8;
      *(undefined8 *)(local_720 + 0x20) = uVar7;
      dVar64 = (double)(float)uVar43;
      dVar65 = (double)(float)((ulong)uVar43 >> 0x20);
      dVar44 = (double)fVar41;
      dVar37 = dVar30 * dVar34 - dVar33 * dVar39;
      dVar35 = dVar33 * dVar29 - dVar30 * dVar36;
      dVar38 = dVar44 * dVar36 - dVar65 * dVar33;
      dVar60 = dVar33 * dVar64 - dVar44 * dVar34;
      dVar61 = dVar65 * dVar34 - dVar64 * dVar36;
      dVar35 = dVar35 + dVar35;
      dVar37 = dVar37 + dVar37;
      dVar38 = dVar38 + dVar38;
      dVar60 = dVar60 + dVar60;
      dVar52 = dVar36 * dVar39 - dVar34 * dVar29;
      dVar61 = dVar61 + dVar61;
      dVar51 = ((dVar28 * dVar32 - dVar25 * dVar34) - dVar26 * dVar36) - dVar27 * dVar33;
      dVar40 = (dVar25 * dVar33 + dVar26 * dVar32 + dVar28 * dVar36) - dVar27 * dVar34;
      dVar52 = dVar52 + dVar52;
      dVar31 = (dVar27 * dVar32 + dVar28 * dVar33 + dVar26 * dVar34) - dVar25 * dVar36;
      dVar58 = (dVar25 * dVar32 + dVar28 * dVar34 + dVar27 * dVar36) - dVar26 * dVar33;
      *(undefined8 *)(local_720 + 0x10) = 0;
      *(undefined8 *)(local_720 + 0x18) = 0;
      *(undefined8 *)(local_720 + 0x38) = 0;
      *(undefined8 *)(local_720 + 0x40) = 0;
      *(undefined8 *)(local_720 + 0x30) = 0;
      *local_720 = 1;
      dVar42 = (dVar52 * dVar32 - dVar30) + (dVar34 * dVar37 - dVar36 * dVar35) +
               dVar44 + dVar61 * dVar32 + (dVar34 * dVar60 - dVar36 * dVar38);
      dVar30 = SQRT(dVar31 * dVar31 + dVar58 * dVar58 + dVar51 * dVar51 + dVar40 * dVar40);
      dVar36 = -dVar39 + dVar35 * dVar32 + (dVar52 * dVar36 - dVar33 * dVar37) +
               dVar64 + dVar38 * dVar32 + (dVar61 * dVar36 - dVar33 * dVar60);
      dVar33 = -dVar29 + dVar37 * dVar32 + (dVar33 * dVar35 - dVar52 * dVar34) +
               dVar65 + dVar60 * dVar32 + (dVar33 * dVar38 - dVar61 * dVar34);
      *(double *)(local_718 + -0x10) = dVar42;
      *(double *)(local_718 + -0x38) = dVar40 / dVar30;
      *(double *)(local_718 + -0x40) = dVar58 / dVar30;
      *(double *)(local_718 + -0x28) = dVar51 / dVar30;
      *(double *)(local_718 + -0x30) = dVar31 / dVar30;
      *(double *)(local_718 + -0x18) = dVar33;
      *(double *)(local_718 + -0x20) = dVar36;
      lVar12 = *param_3;
      if (param_3[1] != lVar12) {
        lVar20 = 0;
        lVar24 = 0;
        uVar11 = 0;
        do {
                    /* try { // try from 00a9fa2c to 00a9fa33 has its CatchHandler @ 00aa0ce0 */
          iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,lVar12 + lVar24);
          if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00aa0bc8 to 00aa0bd7 has its CatchHandler @ 00aa0c9c */
            FUN_0191138c(&local_700,
                         "Attempted to access the value of an uninitialized optional object.");
            local_700 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa0be8 to 00aa0bef has its CatchHandler @ 00aa0c8c */
            FUN_006be334(&local_700);
            goto LAB_00aa0bf0;
          }
          lVar12 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
          dVar29 = (double)(float)*(undefined8 *)(lVar12 + 0x28);
          dVar35 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
          dVar32 = (double)(float)*(undefined8 *)(lVar12 + 0x20);
          dVar39 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x20);
          dVar34 = SQRT(dVar29 * dVar29 + dVar32 * dVar32 + dVar35 * dVar35 + dVar39 * dVar39);
          dVar35 = dVar35 / dVar34;
          dVar32 = -dVar32 / dVar34;
          dVar39 = -dVar39 / dVar34;
          dVar29 = -(dVar29 / dVar34);
          dVar34 = SQRT(dVar32 * dVar32 + dVar29 * dVar29 + dVar39 * dVar39 + dVar35 * dVar35);
          dVar37 = (double)(float)*(undefined8 *)(lVar12 + 0x30);
          dVar60 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x30) >> 0x20);
          dVar52 = (double)*(float *)(lVar12 + 0x38);
          dVar32 = dVar32 / dVar34;
          dVar39 = dVar39 / dVar34;
          dVar29 = dVar29 / dVar34;
          dVar35 = dVar35 / dVar34;
          dVar53 = dVar52 * dVar32 - dVar29 * dVar37;
          dVar61 = dVar29 * dVar60 - dVar52 * dVar39;
          dVar54 = dVar44 * dVar39 - dVar65 * dVar29;
          dVar62 = dVar29 * dVar64 - dVar44 * dVar32;
          dVar63 = dVar65 * dVar32 - dVar64 * dVar39;
          dVar61 = dVar61 + dVar61;
          dVar53 = dVar53 + dVar53;
          dVar54 = dVar54 + dVar54;
          dVar62 = dVar62 + dVar62;
          dVar57 = dVar39 * dVar37 - dVar32 * dVar60;
          dVar63 = dVar63 + dVar63;
          dVar56 = ((dVar28 * dVar35 - dVar25 * dVar32) - dVar26 * dVar39) - dVar27 * dVar29;
          dVar55 = (dVar25 * dVar29 + dVar26 * dVar35 + dVar28 * dVar39) - dVar27 * dVar32;
          dVar57 = dVar57 + dVar57;
          dVar38 = (dVar27 * dVar35 + dVar28 * dVar29 + dVar26 * dVar32) - dVar25 * dVar39;
          dVar59 = (dVar25 * dVar35 + dVar28 * dVar32 + dVar27 * dVar39) - dVar26 * dVar29;
          dVar34 = SQRT(dVar38 * dVar38 + dVar59 * dVar59 + dVar56 * dVar56 + dVar55 * dVar55);
          *(double *)(local_720 + lVar20 + 0x90) =
               (dVar57 * dVar35 - dVar52) + (dVar32 * dVar53 - dVar39 * dVar61) +
               dVar44 + dVar63 * dVar35 + (dVar32 * dVar62 - dVar39 * dVar54);
          *(double *)(local_720 + lVar20 + 0x68) = dVar55 / dVar34;
          *(double *)(local_720 + lVar20 + 0x60) = dVar59 / dVar34;
          *(double *)(local_720 + lVar20 + 0x78) = dVar56 / dVar34;
          *(double *)(local_720 + lVar20 + 0x70) = dVar38 / dVar34;
          *(double *)(local_720 + lVar20 + 0x88) =
               -dVar60 + dVar53 * dVar35 + (dVar29 * dVar61 - dVar57 * dVar32) +
               dVar65 + dVar62 * dVar35 + (dVar29 * dVar54 - dVar63 * dVar32);
          *(double *)(local_720 + lVar20 + 0x80) =
               -dVar37 + dVar61 * dVar35 + (dVar57 * dVar39 - dVar29 * dVar53) +
               dVar64 + dVar54 * dVar35 + (dVar63 * dVar39 - dVar29 * dVar62);
          lVar12 = *param_3;
          uVar11 = uVar11 + 1;
          lVar24 = lVar24 + 8;
          lVar20 = lVar20 + 0x50;
        } while (uVar11 < (ulong)(param_3[1] - lVar12 >> 3));
      }
                    /* try { // try from 00a9fc1c to 00a9fc27 has its CatchHandler @ 00aa0c60 */
      FUN_00cc050c(&local_700,param_1);
      dVar26 = -dVar26;
      dVar25 = -dVar25;
      dVar27 = -dVar27;
      dVar32 = SQRT(dVar25 * dVar25 + dVar27 * dVar27 + dVar26 * dVar26 + dVar28 * dVar28);
      dVar25 = dVar25 / dVar32;
      dVar26 = dVar26 / dVar32;
      dVar27 = dVar27 / dVar32;
      dVar28 = dVar28 / dVar32;
      dVar38 = dVar27 + dVar27;
      dVar37 = dVar26 + dVar26;
      dVar60 = (dVar25 + dVar25) * dVar28;
      dVar29 = (dVar25 + dVar25) * dVar25;
      dVar32 = (double)(float)local_700;
      dVar34 = (double)local_700._4_4_;
      dVar39 = (double)dStack_6f8._0_4_;
      dVar35 = (1.0 - (dVar37 * dVar26 + dVar38 * dVar27)) * dVar32 +
               (dVar37 * dVar25 - dVar38 * dVar28) * dVar34 +
               (dVar38 * dVar25 + dVar37 * dVar28) * dVar39;
      dVar27 = (dVar37 * dVar25 + dVar38 * dVar28) * dVar32 +
               (1.0 - (dVar29 + dVar38 * dVar27)) * dVar34 + (dVar38 * dVar26 - dVar60) * dVar39;
      dVar25 = (1.0 - (dVar29 + dVar37 * dVar26)) * dVar39 + dVar34 * (dVar38 * dVar26 + dVar60) +
               dVar32 * (dVar38 * dVar25 - dVar37 * dVar28);
      local_728 = SQRT(dVar35 * dVar35 + dVar27 * dVar27 + dVar25 * dVar25);
      local_748[0] = 0;
      local_758 = (void *)0x0;
      local_760 = (void *)0x0;
      local_750 = (void *)0x0;
      lVar12 = *param_3;
      lVar24 = param_3[1] - lVar12 >> 3;
      uVar11 = lVar24 + 1;
      local_740 = dVar35;
      dStack_738 = dVar27;
      local_730 = dVar25;
      if (lVar24 != -1) {
        if (0x1b4e81b4e81b4e < uVar11) goto LAB_00aa0c40;
                    /* try { // try from 00a9fd68 to 00a9fd6b has its CatchHandler @ 00aa0c5c */
        local_758 = (void *)FUN_0068b3fc(uVar11 * 0x960);
        local_750 = (void *)((long)local_758 + uVar11 * 0x960);
      }
      lVar24 = 0;
      lVar20 = -8;
      uVar11 = 1;
      local_760 = local_758;
      do {
        uVar13 = uVar11 - 1;
        if (uVar11 == 1) {
                    /* try { // try from 00a9fe08 to 00a9fe37 has its CatchHandler @ 00aa0cec */
          iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2);
          iVar9 = (**(code **)(*plVar2 + 0x30))
                            (plVar2,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c);
        }
        else {
                    /* try { // try from 00a9fe48 to 00a9fe73 has its CatchHandler @ 00aa0ce8 */
          iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,lVar12 + lVar20);
          iVar9 = (**(code **)(*plVar2 + 0x30))
                            (plVar2,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c);
        }
        lVar12 = *(long *)(param_1 + 0x4b8) + (long)iVar9 * 400;
        local_bd8 = lVar12 + 0x60;
        local_7b0 = lVar12 + 0x160;
        dStack_6f0 = (double)(float)*(undefined8 *)(lVar12 + 0x48);
        dStack_6e8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x48) >> 0x20);
        dVar26 = (double)(float)*(undefined8 *)(lVar12 + 0x40);
        dStack_6f8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x40) >> 0x20);
        dVar32 = SQRT(dStack_6f0 * dStack_6f0 + dVar26 * dVar26 +
                      dStack_6e8 * dStack_6e8 + dStack_6f8 * dStack_6f8);
        local_700 = (undefined *)(dVar26 / dVar32);
        dStack_6f8 = dStack_6f8 / dVar32;
        dStack_6f0 = dStack_6f0 / dVar32;
        dStack_6e8 = dStack_6e8 / dVar32;
        local_770[0] = (undefined1 *)(lVar12 + 0x180);
        local_6e0 = (double)(float)*(undefined8 *)(lVar12 + 0x50);
        dStack_6d8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x50) >> 0x20);
        local_774[0] = 0;
        local_6d0 = (double)*(float *)(lVar12 + 0x58);
        if (local_758 < local_750) {
                    /* try { // try from 00a9fef4 to 00a9ff0f has its CatchHandler @ 00aa0cf0 */
          FUN_00aa5344(&local_760,&local_bd8,&local_7b0,&local_700,local_770,lVar12 + 0x18c,
                       local_774);
        }
        else {
                    /* try { // try from 00a9fda0 to 00a9fdbb has its CatchHandler @ 00aa0cf0 */
          FUN_00aa5500(&local_760,&local_bd8,&local_7b0,&local_700,local_770,lVar12 + 0x18c,
                       local_774);
        }
        uVar14 = uVar11 & 0xffffffff;
        uVar11 = uVar11 + 1;
        *(undefined1 **)((long)local_758 + -0x960) = local_720 + lVar24;
        *(undefined1 **)((long)local_758 + -0x958) = local_720 + uVar14 * 0x50;
        *(undefined1 **)((long)local_758 + -0x950) = local_748;
        lVar12 = *param_3;
        lVar24 = lVar24 + 0x50;
        lVar20 = lVar20 + 8;
      } while (uVar13 < (ulong)(param_3[1] - lVar12 >> 3));
      local_7b0 = 0;
      local_7a8 = 0x20000;
      uStack_798 = 0;
      local_7a0 = (void *)0x0;
      uStack_788 = 0;
      uStack_790 = 0;
      local_780 = 0;
                    /* try { // try from 00a9ff2c to 00a9ff37 has its CatchHandler @ 00aa0c54 */
      FUN_00aa0d24(&local_700,&local_7b0);
      pvVar19 = local_758;
      if (local_760 != local_758) {
        pvVar21 = local_760;
        do {
                    /* try { // try from 00a9ff54 to 00a9ff67 has its CatchHandler @ 00aa0cb4 */
          FUN_00aa61d0(auStack_550,pvVar21,0,auStack_6a8);
          pvVar21 = (void *)((long)pvVar21 + 0x960);
        } while (pvVar19 != pvVar21);
      }
      local_c0 = 0;
                    /* try { // try from 00a9ff78 to 00a9ff8b has its CatchHandler @ 00aa0c88 */
      FUN_00aa1150(&local_700);
      FUN_00aa1874(&local_700);
      local_b78 = 0;
      local_bd8 = 0;
      puStack_bd0 = &LAB_01388000;
      uStack_bc0 = 0;
      local_bc8 = 0;
      uStack_bb0 = 0;
      local_bb8 = 0;
      uStack_b50 = 0;
      local_b58 = 0;
      local_b60 = 0;
      lStack_b90 = 0;
      local_b98 = (double *)0x0;
      puStack_b80 = (undefined8 *)0x0;
      local_b88 = 0;
      uStack_b30 = 0;
      local_b38 = 0;
      local_ba8 = 0;
      uStack_ba0 = local_6b0;
      local_b48 = local_6b0;
      uStack_b40 = 0;
      local_b28 = local_6b0;
      local_b10 = 0;
      uStack_b08 = local_6b0;
      uStack_b18 = 0;
      local_b20 = 0;
      uStack_af8 = 0;
      local_b00 = 0;
      local_af0 = local_6b0;
      uStack_ae8 = 0;
      local_ae0 = local_6b0;
      uStack_ad8 = 0;
      local_ad0 = 0x3f800000;
      local_ac8 = 0;
      local_ac0 = 0;
      uStack_ab0 = 0;
      local_ab8 = 0;
      local_aa8 = 0;
      uStack_aa0 = local_6b0;
      uStack_a90 = 0;
      local_a98 = 0;
      local_a88 = 0;
      uStack_a80 = local_6b0;
      uStack_a70 = 0;
      local_a78 = 0;
      local_a68 = 0;
      local_a60 = local_6b0;
      uStack_a50 = 0;
      local_a58 = 0;
      local_a48 = local_6b0;
      local_a40 = 0;
      local_a38 = local_6b0;
      local_a30 = 0;
      local_a28 = 0x3f800000;
      local_a20 = 0;
      local_a18 = 0;
      uStack_a00 = 0;
      local_a08 = 0;
      local_9f8 = 0;
      local_9f0 = local_6b0;
      uStack_9e0 = 0;
      local_9e8 = 0;
      local_9d8 = 0;
      local_9d0 = local_6b0;
      uStack_9c0 = 0;
      local_9c8 = 0;
      local_9b8 = 0;
      local_9b0 = local_6b0;
      uStack_9a0 = 0;
      local_9a8 = 0;
      local_998 = local_6b0;
      local_990 = 0;
      local_988 = local_6b0;
      local_980 = 0;
      local_978 = 0x3f800000;
      local_970 = 0;
      local_968 = 0;
      uStack_958 = 0;
      local_960 = 0;
      local_950 = 0;
      local_948 = local_6b0;
      uStack_938 = 0;
      local_940 = 0;
      local_930 = 0;
      local_928 = local_6b0;
      uStack_918 = 0;
      local_920 = 0;
      local_910 = 0;
      local_908 = local_6b0;
      uStack_8f8 = 0;
      local_900 = 0;
      local_8d0 = 0x3f800000;
      local_8a0 = 0xffffffff;
      local_850 = 0xffffffff;
      local_8f0 = local_6b0;
      local_8e8 = 0;
      local_8e0 = local_6b0;
      local_8d8 = 0;
      local_8c8 = 0;
      local_8c0 = 0;
      uStack_8b0 = 0;
      local_8b8 = 0;
      local_8a8 = 0;
      local_868 = 0;
      uStack_870 = 0;
      uStack_880 = 0;
      local_888 = 0;
      local_898 = 0;
      local_858 = 0;
      uStack_890 = 0;
      local_878 = 0;
      uStack_860 = 0;
      local_818 = 0;
      uStack_820 = 0;
      uStack_830 = 0;
      local_838 = 0;
      local_808 = 0;
      local_848 = 0;
      uStack_840 = 0;
      local_828 = 0;
      uStack_810 = 0;
      local_7e0 = 0;
      uStack_7e8 = 0;
      local_7f0 = 0;
      local_7d8 = local_6b0;
      local_7c0 = 0;
      uStack_7c8 = 0;
      local_7d0 = 0;
      local_7b8 = local_6b0;
      local_7f8 = &local_700;
      if (((long)local_718 - (long)local_720 >> 4) * -0x3333333333333333 - 1U < 2) {
LAB_00aa0234:
                    /* try { // try from 00aa0234 to 00aa03f3 has its CatchHandler @ 00aa0c84 */
        FUN_00aa1954(&local_bd8,0,0);
      }
      else {
        lVar12 = 0x50;
        uVar11 = 2;
        while( true ) {
          puVar8 = local_720;
          puVar3 = local_720 + lVar12;
                    /* try { // try from 00aa01dc to 00aa01fb has its CatchHandler @ 00aa0ca4 */
          local_770[0] = puVar3;
          lVar24 = FUN_009bdf20(local_7f8 + 0x2d,local_770);
          if ((lVar24 != 0) && (puVar8[lVar12] == '\0')) {
            FUN_00aa673c(auStack_b68,puVar3);
          }
          uVar13 = ((long)local_718 - (long)local_720 >> 4) * -0x3333333333333333;
          if (uVar13 - 1 <= uVar11) break;
          lVar12 = lVar12 + 0x50;
          uVar11 = uVar11 + 1;
        }
        if (uVar13 < 5) goto LAB_00aa0234;
        FUN_00aa1954(&local_bd8,1,0);
      }
      dVar26 = *local_b98;
      param_7[1] = local_b98[1];
      *param_7 = dVar26;
      pdVar15 = local_b98 + 2;
      dVar26 = *pdVar15;
      param_7[3] = local_b98[3];
      param_7[2] = dVar26;
      pdVar16 = local_b98 + 4;
      dVar26 = *pdVar16;
      param_7[5] = local_b98[5];
      param_7[4] = dVar26;
      pdVar17 = local_b98 + 6;
      dVar26 = *pdVar17;
      param_7[7] = local_b98[7];
      param_7[6] = dVar26;
      dVar26 = local_b98[lStack_b90];
      param_7[9] = (local_b98 + lStack_b90)[1];
      param_7[8] = dVar26;
      dVar26 = pdVar15[lStack_b90];
      param_7[0xb] = (pdVar15 + lStack_b90)[1];
      param_7[10] = dVar26;
      dVar26 = pdVar16[lStack_b90];
      param_7[0xd] = (pdVar16 + lStack_b90)[1];
      param_7[0xc] = dVar26;
      dVar26 = pdVar17[lStack_b90];
      param_7[0xf] = (pdVar17 + lStack_b90)[1];
      param_7[0xe] = dVar26;
      dVar26 = local_b98[lStack_b90 * 2];
      param_7[0x11] = (local_b98 + lStack_b90 * 2)[1];
      param_7[0x10] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 2];
      param_7[0x13] = (pdVar15 + lStack_b90 * 2)[1];
      param_7[0x12] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 2];
      param_7[0x15] = (pdVar16 + lStack_b90 * 2)[1];
      param_7[0x14] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 2];
      param_7[0x17] = (pdVar17 + lStack_b90 * 2)[1];
      param_7[0x16] = dVar26;
      dVar26 = local_b98[lStack_b90 * 3];
      param_7[0x19] = (local_b98 + lStack_b90 * 3)[1];
      param_7[0x18] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 3];
      param_7[0x1b] = (pdVar15 + lStack_b90 * 3)[1];
      param_7[0x1a] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 3];
      param_7[0x1d] = (pdVar16 + lStack_b90 * 3)[1];
      param_7[0x1c] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 3];
      param_7[0x1f] = (pdVar17 + lStack_b90 * 3)[1];
      param_7[0x1e] = dVar26;
      dVar26 = local_b98[lStack_b90 * 4];
      param_7[0x21] = (local_b98 + lStack_b90 * 4)[1];
      param_7[0x20] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 4];
      param_7[0x23] = (pdVar15 + lStack_b90 * 4)[1];
      param_7[0x22] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 4];
      param_7[0x25] = (pdVar16 + lStack_b90 * 4)[1];
      param_7[0x24] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 4];
      param_7[0x27] = (pdVar17 + lStack_b90 * 4)[1];
      param_7[0x26] = dVar26;
      dVar26 = local_b98[lStack_b90 * 5];
      param_7[0x29] = (local_b98 + lStack_b90 * 5)[1];
      param_7[0x28] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 5];
      param_7[0x2b] = (pdVar15 + lStack_b90 * 5)[1];
      param_7[0x2a] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 5];
      param_7[0x2d] = (pdVar16 + lStack_b90 * 5)[1];
      param_7[0x2c] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 5];
      param_7[0x2f] = (pdVar17 + lStack_b90 * 5)[1];
      param_7[0x2e] = dVar26;
      dVar26 = local_b98[lStack_b90 * 6];
      param_7[0x31] = (local_b98 + lStack_b90 * 6)[1];
      param_7[0x30] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 6];
      param_7[0x33] = (pdVar15 + lStack_b90 * 6)[1];
      param_7[0x32] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 6];
      param_7[0x35] = (pdVar16 + lStack_b90 * 6)[1];
      param_7[0x34] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 6];
      param_7[0x37] = (pdVar17 + lStack_b90 * 6)[1];
      param_7[0x36] = dVar26;
      dVar26 = local_b98[lStack_b90 * 7];
      param_7[0x39] = (local_b98 + lStack_b90 * 7)[1];
      param_7[0x38] = dVar26;
      dVar26 = pdVar15[lStack_b90 * 7];
      param_7[0x3b] = (pdVar15 + lStack_b90 * 7)[1];
      param_7[0x3a] = dVar26;
      dVar26 = pdVar16[lStack_b90 * 7];
      param_7[0x3d] = (pdVar16 + lStack_b90 * 7)[1];
      param_7[0x3c] = dVar26;
      dVar26 = pdVar17[lStack_b90 * 7];
      param_7[0x3f] = (pdVar17 + lStack_b90 * 7)[1];
      param_7[0x3e] = dVar26;
      uVar43 = *puStack_b80;
      param_8[1] = puStack_b80[1];
      *param_8 = uVar43;
      uVar43 = puStack_b80[2];
      param_8[3] = puStack_b80[3];
      param_8[2] = uVar43;
      uVar43 = puStack_b80[4];
      param_8[5] = puStack_b80[5];
      param_8[4] = uVar43;
      uVar43 = puStack_b80[6];
      param_8[7] = puStack_b80[7];
      param_8[6] = uVar43;
      param_5[6] = dVar42;
      param_5[1] = dVar40 / dVar30;
      *param_5 = dVar58 / dVar30;
      param_5[3] = dVar51 / dVar30;
      param_5[2] = dVar31 / dVar30;
      param_5[5] = dVar33;
      param_5[4] = dVar36;
      param_6[2] = dVar25;
      param_6[1] = dVar27;
      *param_6 = dVar35;
      uVar43 = FUN_0169d534(param_7);
      *param_9 = uVar43;
      if ((ABS(*param_7) != INFINITY) && (!NAN(ABS(*param_7)))) {
        dVar30 = ABS(param_7[8]);
        if ((((((dVar30 < INFINITY) || (dVar30 != INFINITY && dVar30 >= INFINITY)) &&
              (((((((ABS(param_7[0x10]) != INFINITY && (!NAN(ABS(param_7[0x10])))) &&
                   (ABS(param_7[0x18]) != INFINITY)) &&
                  ((!NAN(ABS(param_7[0x18])) && (ABS(param_7[0x20]) != INFINITY)))) &&
                 (!NAN(ABS(param_7[0x20])))) &&
                ((((ABS(param_7[0x28]) != INFINITY && (!NAN(ABS(param_7[0x28])))) &&
                  ((ABS(param_7[0x30]) != INFINITY &&
                   (((!NAN(ABS(param_7[0x30])) && (ABS(param_7[0x38]) != INFINITY)) &&
                    (!NAN(ABS(param_7[0x38])))))))) &&
                 ((ABS(param_7[1]) != INFINITY && (!NAN(ABS(param_7[1])))))))) &&
               (ABS(param_7[9]) != INFINITY)))) &&
             ((((((!NAN(ABS(param_7[9])) && (ABS(param_7[0x11]) != INFINITY)) &&
                 ((!NAN(ABS(param_7[0x11])) &&
                  (((ABS(param_7[0x19]) != INFINITY && (!NAN(ABS(param_7[0x19])))) &&
                   (ABS(param_7[0x21]) != INFINITY)))))) &&
                (((!NAN(ABS(param_7[0x21])) && (ABS(param_7[0x29]) != INFINITY)) &&
                 ((!NAN(ABS(param_7[0x29])) &&
                  (((ABS(param_7[0x31]) != INFINITY && (!NAN(ABS(param_7[0x31])))) &&
                   ((ABS(param_7[0x39]) != INFINITY &&
                    (((((!NAN(ABS(param_7[0x39])) && (ABS(param_7[2]) != INFINITY)) &&
                       (!NAN(ABS(param_7[2])))) &&
                      ((ABS(param_7[10]) != INFINITY && (!NAN(ABS(param_7[10])))))) &&
                     (ABS(param_7[0x12]) != INFINITY)))))))))))) &&
               ((!NAN(ABS(param_7[0x12])) && (ABS(param_7[0x1a]) != INFINITY)))) &&
              (!NAN(ABS(param_7[0x1a])))))) &&
            (((((((ABS(param_7[0x22]) != INFINITY && (!NAN(ABS(param_7[0x22])))) &&
                 (ABS(param_7[0x2a]) != INFINITY)) &&
                (((!NAN(ABS(param_7[0x2a])) && (ABS(param_7[0x32]) != INFINITY)) &&
                 ((!NAN(ABS(param_7[0x32])) &&
                  ((ABS(param_7[0x3a]) != INFINITY && (!NAN(ABS(param_7[0x3a])))))))))) &&
               (ABS(param_7[3]) != INFINITY)) &&
              (((((!NAN(ABS(param_7[3])) && (ABS(param_7[0xb]) != INFINITY)) &&
                 (!NAN(ABS(param_7[0xb])))) &&
                (((ABS(param_7[0x13]) != INFINITY && (!NAN(ABS(param_7[0x13])))) &&
                 ((((ABS(param_7[0x1b]) != INFINITY &&
                    ((!NAN(ABS(param_7[0x1b])) && (ABS(param_7[0x23]) != INFINITY)))) &&
                   (!NAN(ABS(param_7[0x23])))) &&
                  ((((ABS(param_7[0x2b]) != INFINITY && (!NAN(ABS(param_7[0x2b])))) &&
                    (ABS(param_7[0x33]) != INFINITY)) &&
                   ((!NAN(ABS(param_7[0x33])) && (ABS(param_7[0x3b]) != INFINITY)))))))))) &&
               (((!NAN(ABS(param_7[0x3b])) &&
                 ((ABS(param_7[4]) != INFINITY && (!NAN(ABS(param_7[4])))))) &&
                ((ABS(param_7[0xc]) != INFINITY &&
                 ((((!NAN(ABS(param_7[0xc])) && (ABS(param_7[0x14]) != INFINITY)) &&
                   (!NAN(ABS(param_7[0x14])))) &&
                  (((ABS(param_7[0x1c]) != INFINITY && (!NAN(ABS(param_7[0x1c])))) &&
                   ((ABS(param_7[0x24]) != INFINITY &&
                    ((!NAN(ABS(param_7[0x24])) && (ABS(param_7[0x2c]) != INFINITY)))))))))))))))) &&
             ((((!NAN(ABS(param_7[0x2c])) &&
                (((ABS(param_7[0x34]) != INFINITY && (!NAN(ABS(param_7[0x34])))) &&
                 (ABS(param_7[0x3c]) != INFINITY)))) &&
               (((!NAN(ABS(param_7[0x3c])) && (ABS(param_7[5]) != INFINITY)) &&
                ((!NAN(ABS(param_7[5])) &&
                 ((ABS(param_7[0xd]) != INFINITY && (!NAN(ABS(param_7[0xd])))))))))) &&
              (((ABS(param_7[0x15]) != INFINITY &&
                ((((!NAN(ABS(param_7[0x15])) && (ABS(param_7[0x1d]) != INFINITY)) &&
                  (!NAN(ABS(param_7[0x1d])))) &&
                 ((ABS(param_7[0x25]) != INFINITY && (!NAN(ABS(param_7[0x25])))))))) &&
               ((((ABS(param_7[0x2d]) != INFINITY &&
                  ((!NAN(ABS(param_7[0x2d])) && (ABS(param_7[0x35]) != INFINITY)))) &&
                 (!NAN(ABS(param_7[0x35])))) &&
                ((((ABS(param_7[0x3d]) != INFINITY && (!NAN(ABS(param_7[0x3d])))) &&
                  (ABS(param_7[6]) != INFINITY)) &&
                 (((!NAN(ABS(param_7[6])) && (ABS(param_7[0xe]) != INFINITY)) &&
                  ((!NAN(ABS(param_7[0xe])) &&
                   ((ABS(param_7[0x16]) != INFINITY && (!NAN(ABS(param_7[0x16]))))))))))))))))))))
           && (((ABS(param_7[0x1e]) != INFINITY &&
                (((((!NAN(ABS(param_7[0x1e])) && (ABS(param_7[0x26]) != INFINITY)) &&
                   (!NAN(ABS(param_7[0x26])))) &&
                  (((ABS(param_7[0x2e]) != INFINITY && (!NAN(ABS(param_7[0x2e])))) &&
                   ((ABS(param_7[0x36]) != INFINITY &&
                    ((!NAN(ABS(param_7[0x36])) && (ABS(param_7[0x3e]) != INFINITY)))))))) &&
                 ((!NAN(ABS(param_7[0x3e])) &&
                  ((((((ABS(param_7[7]) != INFINITY && (!NAN(ABS(param_7[7])))) &&
                      (ABS(param_7[0xf]) != INFINITY)) &&
                     ((!NAN(ABS(param_7[0xf])) && (ABS(param_7[0x17]) != INFINITY)))) &&
                    (!NAN(ABS(param_7[0x17])))) &&
                   (((ABS(param_7[0x1f]) != INFINITY && (!NAN(ABS(param_7[0x1f])))) &&
                    ((ABS(param_7[0x27]) != INFINITY &&
                     (((!NAN(ABS(param_7[0x27])) && (ABS(param_7[0x2f]) != INFINITY)) &&
                      (!NAN(ABS(param_7[0x2f])))))))))))))))) &&
               ((ABS(param_7[0x37]) != INFINITY && (!NAN(ABS(param_7[0x37])))))))) {
          uVar18 = 1;
          if ((ABS(param_7[0x3f]) != INFINITY) && (!NAN(ABS(param_7[0x3f])))) goto LAB_00aa0464;
        }
      }
      if ((PTR_PTR_0199c068[0x10] & 0xe) != 0) {
                    /* try { // try from 00aa044c to 00aa045f has its CatchHandler @ 00aa0c50 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199c068,*(undefined8 *)(PTR_PTR_0199c068 + 8),
                           "There exists NaN in H",0x15);
      }
      uVar18 = 0;
LAB_00aa0464:
      FUN_00aa1ac4(&local_bd8);
      FUN_00aa1c40(&local_700);
      while (local_7a0 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
        pvVar19 = *local_7a0;
        free(local_7a0);
        local_7a0 = pvVar19;
      }
      if (local_760 != (void *)0x0) {
        local_758 = local_760;
        free(local_760);
      }
      if (local_720 != (undefined1 *)0x0) {
        local_718 = local_720;
        free(local_720);
      }
      if (*(long *)(lVar5 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar18;
    }
  }
  FUN_0191138c(&local_700,"Attempted to access the value of an uninitialized optional object.");
  local_700 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa0c38 to 00aa0c3f has its CatchHandler @ 00aa0c70 */
  FUN_006be334(&local_700);
LAB_00aa0c40:
                    /* try { // try from 00aa0c40 to 00aa0c4b has its CatchHandler @ 00aa0c5c */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00aa0d24  FUN_00aa0d24  size=580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aa0d24(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = param_2;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x3e] = 0;
  param_1[0x3b] = param_1 + 0x3c;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x44] = param_2;
  param_1[0x46] = 0;
  param_1[0x47] = param_2;
  param_1[0x48] = 0;
  param_1[0x45] = param_1 + 0x46;
  param_1[0x49] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = param_2;
                    /* try { // try from 00aa0e38 to 00aa0e47 has its CatchHandler @ 00aa1140 */
  FUN_00aa58ac(param_1 + 0x4f,param_2,&DAT_019c0880);
  uVar5 = param_1[10];
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  param_1[0x61] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x59] = uVar5;
  param_1[0x5c] = uVar5;
  param_1[0x5e] = uVar5;
  param_1[0x66] = uVar5;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = uVar5;
  param_1[0x6a] = 0;
  param_1[0x6b] = uVar5;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0x3f800000;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = param_2;
                    /* try { // try from 00aa0ec8 to 00aa0ed7 has its CatchHandler @ 00aa0f68 */
  FUN_00aa5a9c(param_1 + 0x74,param_2,param_1 + 0x4f,param_1 + 0x4b);
  uVar2 = _DAT_00414100;
  uVar1 = _UNK_0040f398;
  uVar5 = _DAT_0040f390;
  param_1[0xab] = _UNK_00414108;
  param_1[0xaa] = uVar2;
  uVar3 = _UNK_00412f88;
  uVar2 = _DAT_00412f80;
  param_1[0xa9] = uVar1;
  param_1[0xa8] = uVar5;
  param_1[0xaf] = 0x4341c37937e08000;
  param_1[0xae] = uVar1;
  param_1[0xad] = uVar5;
  *(undefined4 *)(param_1 + 0xb1) = 0;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 500;
  puVar4 = PTR_DAT_0199b508;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  param_1[0xb7] = uVar3;
  param_1[0xb6] = uVar2;
  param_1[0xc0] = 0;
  param_1[0xc6] = 0;
  *(undefined8 *)((long)param_1 + 0x5cc) = 0;
  *(undefined8 *)((long)param_1 + 0x5c4) = 0;
  *(undefined4 *)((long)param_1 + 0x5d4) = 0;
  param_1[200] = puVar4;
  return;
}


// ==== 00aa1150  FUN_00aa1150  size=1580

void FUN_00aa1150(long param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  void *__s;
  ulong __n;
  void *__s_00;
  void *pvVar12;
  char *local_a0;
  long local_98;
  double local_90;
  char local_88;
  double local_80;
  long local_78;
  long local_70;
  int local_64;
  undefined8 local_58;
  
  local_64 = 0;
  FUN_00aa69fc(param_1 + 0x58,&local_64,0);
  if (local_64 < 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1a0);
  iVar4 = *(int *)(param_1 + 0xf8);
  uVar9 = (ulong)(iVar3 * 6 + iVar4 * 2);
  uVar10 = *(long *)(param_1 + 0x260) - *(long *)(param_1 + 600) >> 3;
  if (uVar10 < uVar9) {
    FUN_009bdcfc((undefined8 *)(param_1 + 600),uVar9 - uVar10);
  }
  else if (uVar9 < uVar10) {
    *(ulong *)(param_1 + 0x260) = *(long *)(param_1 + 600) + uVar9 * 8;
  }
  *(int *)(param_1 + 0x2a0) = iVar3;
  *(int *)(param_1 + 0x2a4) = iVar4;
  *(int *)(param_1 + 0x2a8) = iVar3;
  *(int *)(param_1 + 0x2ac) = iVar4;
  (**(code **)(**(long **)(param_1 + 0x280) + 0x78))(*(long **)(param_1 + 0x280),iVar3,iVar3);
  if (*(char *)(param_1 + 0x278) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x288) + 0x78))
              (*(long **)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x2a0),
               *(undefined4 *)(param_1 + 0x2ac));
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x78))
            (*(long **)(param_1 + 0x290),*(undefined4 *)(param_1 + 0x2a4),
             *(undefined4 *)(param_1 + 0x2a8));
  (**(code **)(**(long **)(param_1 + 0x298) + 0x78))
            (*(long **)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x2a4),
             *(undefined4 *)(param_1 + 0x2ac));
  local_98 = *(long *)(param_1 + 0x640);
  local_78 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "computing indices";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00aa12d4:
    lVar5 = *(long *)(param_1 + 0x1b8);
    lVar7 = *(long *)(param_1 + 0x1c0);
    if (lVar5 == lVar7) goto LAB_00aa1394;
  }
  else {
    lVar5 = FUN_018f5418();
    local_80 = (double)lVar5 / 1000000000.0;
    if (local_78 == 0) {
      local_70 = 0;
      lVar5 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      if (lVar5 == lVar7) goto LAB_00aa1394;
    }
    else {
      local_70 = *(long *)(local_78 + 0x10);
      if (local_70 == 0) goto LAB_00aa12d4;
      local_70 = (*(long *)(local_78 + 0x30) - *(long *)(local_78 + 0x18)) +
                 *(long *)(local_78 + 0x20);
      lVar5 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      if (lVar5 == lVar7) goto LAB_00aa1394;
    }
  }
  do {
    local_58 = *(undefined8 *)(lVar5 + 0x20);
                    /* try { // try from 00aa1308 to 00aa1353 has its CatchHandler @ 00aa1824 */
    lVar6 = FUN_009bdf20(param_1 + 0x168,&local_58);
    iVar3 = *(int *)(lVar6 + 0x18);
    *(int *)(lVar5 + 0x2c) = iVar3;
    if (-1 < iVar3) {
      *(int *)(lVar5 + 0x30) = *(int *)(param_1 + 0x1a4) + (iVar3 - *(int *)(param_1 + 0x1a8)) * 6;
      *(int *)(lVar5 + 0x28) = iVar3 - *(int *)(param_1 + 0x1a8);
    }
    local_58 = *(undefined8 *)(lVar5 + 0x40);
    lVar6 = FUN_009bdf20(param_1 + 0xc0,&local_58);
    iVar3 = *(int *)(lVar6 + 0x18);
    *(int *)(lVar5 + 0x4c) = iVar3;
    if (-1 < iVar3) {
      *(int *)(lVar5 + 0x50) = *(int *)(param_1 + 0xfc) + (iVar3 - *(int *)(param_1 + 0x100)) * 2;
      *(int *)(lVar5 + 0x48) = iVar3 - *(int *)(param_1 + 0x100);
    }
    lVar5 = lVar5 + 0xa0;
  } while (lVar7 != lVar5);
LAB_00aa1394:
                    /* try { // try from 00aa1398 to 00aa139f has its CatchHandler @ 00aa1820 */
  FUN_00aa6d60(param_1 + 0x200,param_1 + 0x58);
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar5 = FUN_018f5418();
                    /* try { // try from 00aa13d8 to 00aa13df has its CatchHandler @ 00aa17d0 */
    FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  local_98 = *(long *)(param_1 + 0x640);
  lVar5 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "binding storage";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
  }
  else {
    lVar7 = FUN_018f5418();
    local_80 = (double)lVar7 / 1000000000.0;
    if (lVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = *(long *)(lVar5 + 0x10);
      if (local_70 != 0) {
        local_70 = (*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x18)) + *(long *)(lVar5 + 0x20);
      }
    }
  }
                    /* try { // try from 00aa1460 to 00aa146f has its CatchHandler @ 00aa17d4 */
  local_78 = lVar5;
  FUN_00aa6b34(param_1 + 0x1b0,param_1 + 0x278,*(undefined8 *)(param_1 + 600),&local_58);
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar5 = FUN_018f5418();
                    /* try { // try from 00aa14a8 to 00aa14af has its CatchHandler @ 00aa17cc */
    FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  if ((*(int **)(param_1 + 0x5c8) != (int *)0x0) && (1 < **(int **)(param_1 + 0x5c8))) {
    local_98 = *(long *)(param_1 + 0x640);
    lVar5 = *(long *)(param_1 + 0x50);
    local_90 = 1.0;
    local_a0 = "Creating and binding locks";
    local_88 = '\0';
    if (local_98 == 0) {
      local_80 = 0.0;
      local_70 = 0;
    }
    else {
      lVar7 = FUN_018f5418();
      local_80 = (double)lVar7 / 1000000000.0;
      if (lVar5 == 0) {
        local_70 = 0;
      }
      else {
        local_70 = *(long *)(lVar5 + 0x10);
        if (local_70 != 0) {
          local_70 = (*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x18)) + *(long *)(lVar5 + 0x20);
        }
      }
    }
    __s = *(void **)(param_1 + 0x388);
    pvVar12 = *(void **)(param_1 + 0x380);
    uVar10 = (ulong)local_64;
    plVar1 = (long *)(param_1 + 0x380);
    uVar9 = (long)__s - (long)pvVar12;
    local_78 = lVar5;
    if (uVar9 < uVar10) {
      __n = uVar10 - uVar9;
      if ((ulong)(*(long *)(param_1 + 0x390) - (long)__s) < __n) {
        if (local_64 < 0) {
                    /* try { // try from 00aa1774 to 00aa177b has its CatchHandler @ 00aa177c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar1);
        }
        uVar8 = *(long *)(param_1 + 0x390) - (long)pvVar12;
        uVar11 = uVar8 * 2;
        uVar2 = uVar10;
        if (uVar10 <= uVar11) {
          uVar2 = uVar11;
        }
        if (0x3ffffffffffffffe < uVar8) {
          uVar2 = 0x7fffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar5 = 0;
        }
        else {
                    /* try { // try from 00aa1594 to 00aa159f has its CatchHandler @ 00aa177c */
          lVar5 = FUN_009b1504(*(undefined8 *)(param_1 + 0x398),uVar2,1);
          pvVar12 = *(void **)(param_1 + 0x380);
          __s = *(void **)(param_1 + 0x388);
        }
        __s_00 = (void *)(lVar5 + uVar9);
        memset(__s_00,0,__n);
        if (__s != pvVar12) {
          __s_00 = (void *)((long)pvVar12 + lVar5 + (uVar9 - (long)__s));
          memset(__s_00,0,(long)__s - (long)pvVar12);
        }
        *(void **)(param_1 + 0x380) = __s_00;
        *(ulong *)(param_1 + 0x388) = lVar5 + uVar10;
        *(ulong *)(param_1 + 0x390) = lVar5 + uVar2;
      }
      else {
        pvVar12 = __s;
        if (__n != 0) {
          pvVar12 = (void *)((long)__s + __n);
          memset(__s,0,__n);
        }
        *(void **)(param_1 + 0x388) = pvVar12;
      }
    }
    else if (uVar10 < uVar9) {
      *(ulong *)(param_1 + 0x388) = (long)pvVar12 + uVar10;
    }
    lVar7 = *(long *)(param_1 + 0x1c0);
    for (lVar5 = *(long *)(param_1 + 0x1b8); lVar5 != lVar7; lVar5 = lVar5 + 0xa0) {
      if (-1 < (int)*(uint *)(lVar5 + 0x2c)) {
        *(ulong *)(lVar5 + 0x80) = *plVar1 + (ulong)*(uint *)(lVar5 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar5 + 0x4c)) {
        *(ulong *)(lVar5 + 0x60) = *plVar1 + (ulong)*(uint *)(lVar5 + 0x4c);
      }
    }
    lVar7 = *(long *)(param_1 + 0x210);
    for (lVar5 = *(long *)(param_1 + 0x208); lVar5 != lVar7; lVar5 = lVar5 + 0xe8) {
      if (-1 < (int)*(uint *)(lVar5 + 0x2c)) {
        *(ulong *)(lVar5 + 200) = *plVar1 + (ulong)*(uint *)(lVar5 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar5 + 0x4c)) {
        *(ulong *)(lVar5 + 0xa8) = *plVar1 + (ulong)*(uint *)(lVar5 + 0x4c);
      }
      if (-1 < (int)*(uint *)(lVar5 + 0x6c)) {
        *(ulong *)(lVar5 + 0x80) = *plVar1 + (ulong)*(uint *)(lVar5 + 0x6c);
      }
    }
    if ((local_88 == '\0') && (local_98 != 0)) {
      lVar5 = FUN_018f5418();
                    /* try { // try from 00aa1688 to 00aa168f has its CatchHandler @ 00aa17c8 */
      FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
    }
  }
  (**(code **)(**(long **)(param_1 + 0x280) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x288) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x290) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x298) + 0x40))();
  return;
}


// ==== 00aa1874  FUN_00aa1874  size=224

undefined1  [16] FUN_00aa1874(long param_1)

{
  long *plVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  (**(code **)(**(long **)(param_1 + 0x280) + 0x70))();
  if (*(char *)(param_1 + 0x278) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x288) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x298) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x260) - (long)*(void **)(param_1 + 600);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 3;
    memset(*(void **)(param_1 + 600),0,(uVar2 - (uVar2 != 0)) * 8 + 8);
  }
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x640);
  FUN_00aa6fe4(param_1 + 0x1b0);
  dVar3 = (double)FUN_00aa72cc(param_1 + 0x1b0);
  plVar1 = *(long **)(param_1 + 0x598);
  if (plVar1 != (long *)0x0) {
    dVar4 = (double)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    dVar3 = dVar3 + dVar4;
  }
  auVar5._0_8_ = dVar3 + 0.0;
  auVar5._8_8_ = 0;
  return auVar5;
}


// ==== 00aa1954  FUN_00aa1954  size=368

undefined8 FUN_00aa1954(long param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_50;
  long lStack_48;
  undefined8 local_38;
  long lStack_30;
  
  uVar1 = FUN_00aa8950(param_1,param_3 & 1);
  if ((uVar1 & 1) != 0) {
    local_38 = *(undefined8 *)(param_1 + 1000);
    lStack_30 = (long)*(int *)(param_1 + 0x3d8);
    local_50 = *(undefined8 *)(param_1 + 0x408);
    lStack_48 = (long)*(int *)(param_1 + 0x3dc);
    if ((param_2 & 1) == 0) {
      uVar1 = FUN_00aa94bc(*(undefined8 *)(param_1 + 0x3e0),param_1 + 0x70,param_1 + 0x1c8,
                           param_1 + 0x338,param_1 + 0x388,&local_38,&local_50,param_1 + 0x40,
                           param_1 + 0x58);
    }
    else {
      uVar1 = FUN_00aa8c60();
    }
    if ((uVar1 & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x280);
      lVar4 = *(long *)(param_1 + 0x278);
      if (lVar3 != lVar4) {
        lVar2 = 0;
        uVar1 = 0;
        do {
          pcVar5 = *(char **)(lVar4 + uVar1 * 8);
          if (*pcVar5 == '\0') {
            uVar6 = *(undefined8 *)(pcVar5 + 0x10);
            lVar3 = *(long *)(param_1 + 0x298) + lVar2;
            *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
            *(undefined8 *)(lVar3 + 0x10) = uVar6;
            uVar6 = *(undefined8 *)(pcVar5 + 0x20);
            *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(pcVar5 + 0x28);
            *(undefined8 *)(lVar3 + 0x20) = uVar6;
            uVar6 = *(undefined8 *)(pcVar5 + 0x30);
            *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(pcVar5 + 0x38);
            *(undefined8 *)(lVar3 + 0x30) = uVar6;
            *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(pcVar5 + 0x40);
            lVar3 = *(long *)(param_1 + 0x280);
            lVar4 = *(long *)(param_1 + 0x278);
          }
          uVar1 = uVar1 + 1;
          lVar2 = lVar2 + 0x50;
        } while (uVar1 < (ulong)(lVar3 - lVar4 >> 3));
      }
      lVar3 = *(long *)(param_1 + 0x1d0);
      lVar4 = *(long *)(param_1 + 0x1d8);
      if (lVar4 != lVar3) {
        lVar2 = 0;
        uVar1 = 0;
        do {
          pcVar5 = *(char **)(lVar3 + uVar1 * 8);
          if (*pcVar5 == '\0') {
            uVar6 = *(undefined8 *)(pcVar5 + 8);
            lVar3 = *(long *)(param_1 + 0x1f0) + lVar2;
            *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(pcVar5 + 0x10);
            *(undefined8 *)(lVar3 + 8) = uVar6;
            *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
            *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(pcVar5 + 0x20);
            lVar3 = *(long *)(param_1 + 0x1d0);
            lVar4 = *(long *)(param_1 + 0x1d8);
          }
          uVar1 = uVar1 + 1;
          lVar2 = lVar2 + 0x28;
        } while (uVar1 < (ulong)(lVar4 - lVar3 >> 3));
      }
      return 1;
    }
  }
  return 0;
}


// ==== 00aa1ac4  FUN_00aa1ac4  size=380

void FUN_00aa1ac4(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(long *)(param_1 + 0x408) != 0) {
    *(long *)(param_1 + 0x410) = *(long *)(param_1 + 0x408);
  }
  if (*(long *)(param_1 + 1000) != 0) {
    *(long *)(param_1 + 0x3f0) = *(long *)(param_1 + 1000);
  }
  pvVar1 = *(void **)(param_1 + 0x3c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3c8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3b0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x390);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x398) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x370);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x378) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x358);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x360) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x340);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x348) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 800);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x328) = pvVar1;
    free(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  if (*(long *)(param_1 + 0x2b8) != 0) {
    *(long *)(param_1 + 0x2c0) = *(long *)(param_1 + 0x2b8);
  }
  if (*(long *)(param_1 + 0x298) != 0) {
    *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x298);
  }
  if (*(long *)(param_1 + 0x278) != 0) {
    *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x278);
  }
  *(undefined8 *)(param_1 + 0x230) = 0;
  if (*(long *)(param_1 + 0x210) != 0) {
    *(long *)(param_1 + 0x218) = *(long *)(param_1 + 0x210);
  }
  if (*(long *)(param_1 + 0x1f0) != 0) {
    *(long *)(param_1 + 0x1f8) = *(long *)(param_1 + 0x1f0);
  }
  if (*(long *)(param_1 + 0x1d0) != 0) {
    *(long *)(param_1 + 0x1d8) = *(long *)(param_1 + 0x1d0);
  }
  *(undefined8 *)(param_1 + 0x180) = 0;
  if (*(long *)(param_1 + 0x160) != 0) {
    *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x160);
  }
  if (*(long *)(param_1 + 0x140) != 0) {
    *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x140);
  }
  if (*(long *)(param_1 + 0x120) != 0) {
    *(long *)(param_1 + 0x128) = *(long *)(param_1 + 0x120);
  }
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (*(long *)(param_1 + 0xb8) != 0) {
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xb8);
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0x98);
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x78);
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x58) + -8));
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x40) + -8));
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x10);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x10) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  return;
}


// ==== 00aa1c40  FUN_00aa1c40  size=492

void FUN_00aa1c40(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x630);
  if ((long *)(param_1 + 0x610) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00aa1c74:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00aa1c74;
  }
  plVar1 = *(long **)(param_1 + 0x600);
  if ((long *)(param_1 + 0x5e0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00aa1ca4;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00aa1ca4:
  pvVar4 = *(void **)(param_1 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5a0) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  FUN_00aa5fd4(param_1 + 0x3a0);
  if (*(long *)(param_1 + 0x380) != 0) {
    *(long *)(param_1 + 0x388) = *(long *)(param_1 + 0x380);
  }
  *(undefined8 *)(param_1 + 0x338) = 0;
  if (*(long *)(param_1 + 0x318) != 0) {
    *(long *)(param_1 + 800) = *(long *)(param_1 + 0x318);
  }
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  if (*(long *)(param_1 + 0x2b0) != 0) {
    *(long *)(param_1 + 0x2b8) = *(long *)(param_1 + 0x2b0);
  }
  plVar1 = *(long **)(param_1 + 0x298);
  *(undefined8 *)(param_1 + 0x298) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x290);
  *(undefined8 *)(param_1 + 0x290) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x288);
  *(undefined8 *)(param_1 + 0x288) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  FUN_009b23a8(param_1 + 0x228,*(undefined8 *)(param_1 + 0x230));
  if (*(long *)(param_1 + 0x208) != 0) {
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208);
  }
  FUN_009b23a8(param_1 + 0x1d8,*(undefined8 *)(param_1 + 0x1e0));
  if (*(long *)(param_1 + 0x1b8) != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 00aa1e2c  FUN_00aa1e2c  size=1908

void FUN_00aa1e2c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *__ptr;
  bool bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  code *pcVar15;
  long lVar16;
  int *piVar17;
  undefined8 *puVar18;
  double dVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double local_3c0;
  uint *local_3b8 [2];
  undefined8 *local_3a8 [2];
  uint *local_398 [2];
  double local_388;
  uint local_380 [6];
  long local_368;
  uint *local_360;
  undefined8 *local_358;
  undefined8 *local_350;
  undefined8 *puStack_348;
  undefined8 local_340;
  undefined4 local_338;
  double local_330;
  long alStack_320 [4];
  long *local_300;
  uint local_140 [8];
  long alStack_120 [4];
  long *local_100;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  double local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  uint *local_d0;
  double dStack_c8;
  double local_c0;
  uint **local_b0;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  float local_88;
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_358 = (undefined8 *)0x0;
  local_350 = (undefined8 *)0x0;
  puStack_348 = (undefined8 *)0x0;
  piVar17 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  if (piVar17 != piVar3) {
    plVar1 = (long *)(param_1 + 0x1e0);
    plVar2 = (long *)(param_1 + 0x478);
    do {
                    /* try { // try from 00aa1ed0 to 00aa1edb has its CatchHandler @ 00aa25d8 */
      uVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,piVar17);
      uVar8 = (uint)uVar12;
      if ((((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x21c))) &&
          ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1)
           != 0)) && (*(int *)(*(long *)(param_1 + 0x220) + (long)*piVar17 * 4) == piVar17[1])) {
        local_368 = -1;
        local_360 = (uint *)0xffffffffffffffff;
                    /* try { // try from 00aa1f28 to 00aa1f33 has its CatchHandler @ 00aa25c4 */
        iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,piVar17);
        if (*(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c) == -1) {
LAB_00aa2020:
          bVar7 = false;
          if (local_358 == puStack_348) goto LAB_00aa24dc;
LAB_00aa2034:
          puVar18 = local_358 + 1;
          *local_358 = *(undefined8 *)piVar17;
          puVar14 = local_358;
          local_350 = puVar18;
          if (bVar7) goto LAB_00aa2048;
        }
        else {
                    /* try { // try from 00aa1f54 to 00aa1f7f has its CatchHandler @ 00aa25c8 */
          iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,piVar17);
          iVar9 = (**(code **)(*plVar2 + 0x30))
                            (plVar2,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c);
          if (*(int *)(*(long *)(param_1 + 0x4b8) + (long)iVar9 * 400 + 0x30) == -1)
          goto LAB_00aa2020;
                    /* try { // try from 00aa1fa0 to 00aa1fcb has its CatchHandler @ 00aa25bc */
          iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,piVar17);
          iVar9 = (**(code **)(*plVar2 + 0x30))
                            (plVar2,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c);
          local_360 = *(uint **)(*(long *)(param_1 + 0x4b8) + (long)iVar9 * 400 + 0x30);
                    /* try { // try from 00aa1fec to 00aa2017 has its CatchHandler @ 00aa25b8 */
          uVar10 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
          plVar13 = *(long **)(param_1 + 0x280);
          uVar20 = *(undefined8 *)(param_1 + 0x250);
          if (plVar13 == (long *)0x0) {
            local_d0 = (uint *)0x0;
          }
          else if ((long *)(param_1 + 0x260) == plVar13) {
                    /* try { // try from 00aa21c4 to 00aa21cb has its CatchHandler @ 00aa25b8 */
            local_d0 = &local_f0;
            (**(code **)(*plVar13 + 0x18))(plVar13,&local_f0);
          }
          else {
            local_d0 = (uint *)(**(code **)(*plVar13 + 0x10))();
          }
          FUN_007291b0(&local_340,uVar10,uVar20,&local_f0);
          if (&local_f0 == local_d0) {
            pcVar15 = *(code **)(*(long *)local_d0 + 0x20);
LAB_00aa2204:
            (*pcVar15)();
          }
          else if (local_d0 != (uint *)0x0) {
            pcVar15 = *(code **)(*(long *)local_d0 + 0x28);
            goto LAB_00aa2204;
          }
          local_f0 = (uint)local_340;
          uStack_ec = (undefined4)((ulong)local_340 >> 0x20);
          uStack_e8 = local_338;
          local_e0 = local_330;
          if (local_300 == (long *)0x0) {
            local_b0 = (uint **)0x0;
            uVar10 = *(undefined4 *)((long)local_330 + 0x34);
LAB_00aa2258:
            local_80 = (long *)0x0;
            dVar19 = local_330;
          }
          else {
            if (alStack_320 == local_300) {
              local_b0 = &local_d0;
              (**(code **)(*local_300 + 0x18))();
            }
            else {
                    /* try { // try from 00aa223c to 00aa2273 has its CatchHandler @ 00aa25a4 */
              local_b0 = (uint **)(**(code **)(*local_300 + 0x10))();
            }
            dVar19 = local_330;
            uVar10 = *(undefined4 *)((long)local_330 + 0x34);
            if (local_300 == (long *)0x0) goto LAB_00aa2258;
            if (alStack_320 == local_300) {
              local_80 = &local_a0;
              (**(code **)(*local_300 + 0x18))(local_300,&local_a0);
            }
            else {
                    /* try { // try from 00aa2298 to 00aa22bb has its CatchHandler @ 00aa25a0 */
              local_80 = (long *)(**(code **)(*local_300 + 0x10))();
            }
          }
          FUN_007291b0(local_140,uVar10,dVar19,&local_a0);
          if (&local_a0 == local_80) {
            (**(code **)(*local_80 + 0x20))();
            lVar16 = local_368;
            if (local_f0 != local_140[0]) goto LAB_00aa2354;
          }
          else {
            if (local_80 != (long *)0x0) {
              (**(code **)(*local_80 + 0x28))();
            }
            lVar16 = local_368;
            if (local_f0 != local_140[0]) {
LAB_00aa2354:
              do {
                local_a0 = CONCAT44(uStack_e8,uStack_ec);
                    /* try { // try from 00aa2364 to 00aa236f has its CatchHandler @ 00aa25d0 */
                iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a0);
                if (*(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 00aa2390 to 00aa23bb has its CatchHandler @ 00aa25d4 */
                  iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a0);
                  iVar9 = (**(code **)(*plVar2 + 0x30))
                                    (plVar2,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x11c
                                    );
                  if ((*piVar17 == *(int *)(*(long *)(param_1 + 0x4b8) + (long)iVar9 * 400 + 0x30))
                     && (lVar16 = local_a0,
                        piVar17[1] ==
                        *(int *)(*(long *)(param_1 + 0x4b8) + (long)iVar9 * 400 + 0x34))) break;
                }
                    /* try { // try from 00aa23f8 to 00aa2433 has its CatchHandler @ 00aa25f0 */
                local_f0 = FUN_016debec(local_e0,local_f0);
                if (local_f0 < *(uint *)((long)local_e0 + 0x34)) {
                  local_380[0] = local_f0;
                  if (local_b0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00aa2598 to 00aa259b has its CatchHandler @ 00aa25cc */
                    FUN_0069f780();
                  }
                  (**(code **)(*local_b0 + 0xc))(&local_a0,local_b0,local_380);
                  uStack_ec = (undefined4)local_a0;
                  uStack_e8 = (undefined4)((ulong)local_a0 >> 0x20);
                }
                lVar16 = local_368;
              } while (local_f0 != local_140[0]);
            }
          }
          local_368 = lVar16;
          if (alStack_120 == local_100) {
            pcVar15 = *(code **)(*local_100 + 0x20);
LAB_00aa2464:
            (*pcVar15)();
          }
          else if (local_100 != (long *)0x0) {
            pcVar15 = *(code **)(*local_100 + 0x28);
            goto LAB_00aa2464;
          }
          if (&local_d0 == local_b0) {
            pcVar15 = *(code **)(*local_b0 + 8);
LAB_00aa2490:
            (*pcVar15)();
          }
          else if (local_b0 != (uint **)0x0) {
            pcVar15 = *(code **)(*local_b0 + 10);
            goto LAB_00aa2490;
          }
          if (alStack_320 == local_300) {
            pcVar15 = *(code **)(*local_300 + 0x20);
LAB_00aa24bc:
            (*pcVar15)();
          }
          else if (local_300 != (long *)0x0) {
            pcVar15 = *(code **)(*local_300 + 0x28);
            goto LAB_00aa24bc;
          }
          bVar7 = (int)local_368 != -1;
          if (local_358 != puStack_348) goto LAB_00aa2034;
LAB_00aa24dc:
                    /* try { // try from 00aa24dc to 00aa254b has its CatchHandler @ 00aa25c0 */
          __ptr = local_358;
          puVar14 = (undefined8 *)FUN_0068b3fc(8);
          puVar18 = puVar14 + 1;
          puStack_348 = puVar14 + 1;
          *puVar14 = *(undefined8 *)piVar17;
          local_358 = puVar14;
          local_350 = puVar18;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
          if (bVar7) {
LAB_00aa2048:
            local_d8 = 0;
            uStack_d4 = 0x3ff00000;
            uStack_e8 = 0;
            uStack_e4 = 0;
            local_f0 = 0;
            uStack_ec = 0;
            local_e0 = 0.0;
            dStack_c8 = 0.0;
            local_c0 = 0.0;
            local_d0 = (uint *)0x0;
            local_a0 = local_368;
            local_398[0] = local_360;
                    /* try { // try from 00aa2074 to 00aa209f has its CatchHandler @ 00aa25b4 */
            uVar12 = FUN_00a9f5b4(param_1,&local_a0,&local_358,local_398,&local_f0,local_380,
                                  &local_340,local_140,&local_388);
            if ((long)puVar18 - (long)puVar14 == -8) goto LAB_00aa2594;
                    /* try { // try from 00aa20b4 to 00aa20cf has its CatchHandler @ 00aa25b0 */
            FUN_00af636c(param_1,(long)puVar18 - (long)puVar14 >> 3,puVar14,1,1,1,1);
            if ((uVar12 & 1) != 0) {
                    /* try { // try from 00aa20dc to 00aa20e7 has its CatchHandler @ 00aa25a8 */
              iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
              auVar5._8_4_ = uStack_e8;
              auVar5._0_8_ = CONCAT44(uStack_ec,local_f0);
              auVar6._8_4_ = local_d8;
              auVar6._0_8_ = local_e0;
              lVar16 = *(long *)(param_1 + 0x290);
              local_398[0] = local_380;
              auVar5._12_4_ = uStack_e4;
              fVar21 = (float)(double)CONCAT44(uStack_ec,local_f0);
              fVar22 = (float)auVar5._8_8_;
              auVar6._12_4_ = uStack_d4;
              fVar23 = SQRT(fVar21 * fVar21 + fVar22 * fVar22 +
                            (float)local_e0 * (float)local_e0 +
                            (float)auVar6._8_8_ * (float)auVar6._8_8_);
              uStack_98 = CONCAT44((float)(double)CONCAT44(uStack_d4,local_d8) / fVar23,
                                   (float)local_e0 / fVar23);
              local_a0 = CONCAT44(fVar22 / fVar23,fVar21 / fVar23);
              local_3a8[0] = &local_340;
              local_3b8[0] = local_140;
              local_88 = (float)local_c0;
              local_3c0 = (double)(float)local_388 + 15000.0;
              local_90 = CONCAT44((float)dStack_c8,(float)(double)local_d0);
                    /* try { // try from 00aa2178 to 00aa21ab has its CatchHandler @ 00aa25ac */
              iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_368);
              uVar10 = FUN_00abba34(plVar2,lVar16 + (long)iVar9 * 0x150,&local_a0,&local_360,
                                    local_398,local_3a8,local_3b8,&local_3c0);
              *(undefined4 *)(*(long *)(param_1 + 0x290) + (long)iVar11 * 0x150 + 0x11c) = uVar10;
            }
            goto LAB_00aa1ebc;
          }
        }
        if ((long)puVar18 - (long)puVar14 == -8) {
LAB_00aa2594:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        FUN_00af636c(param_1,(long)puVar18 - (long)puVar14 >> 3,puVar14,1,1,1,0);
      }
LAB_00aa1ebc:
      piVar17 = piVar17 + 2;
    } while (piVar17 != piVar3);
    if (local_358 != (undefined8 *)0x0) {
      free(local_358);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aa26a0  FUN_00aa26a0  size=1616

/* WARNING: Type propagation algorithm not settling */

bool FUN_00aa26a0(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  long *plVar2;
  ushort uVar3;
  bool bVar4;
  int *__ptr;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 ******ppppppuVar9;
  uint uVar10;
  long lVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  int *piVar17;
  ulong uVar19;
  undefined8 *******pppppppuVar20;
  int *piVar21;
  undefined8 ******ppppppuVar22;
  long lVar23;
  int local_a8;
  int local_a4;
  uint uStack_a0;
  int local_98;
  int iStack_94;
  int *local_90;
  int *local_88;
  int *local_80;
  undefined8 *******local_78;
  undefined8 *******local_70;
  long local_68;
  int *piVar18;
  
  puVar16 = param_5 + 1;
  FUN_0068cfac(param_5,*puVar16);
  *param_5 = puVar16;
  param_5[2] = 0;
  *puVar16 = 0;
  local_70 = (undefined8 *******)0x0;
  local_68 = 0;
  plVar1 = (long *)(param_1 + 0x1e0);
  local_78 = &local_70;
                    /* try { // try from 00aa2710 to 00aa271b has its CatchHandler @ 00aa2cfc */
  iVar6 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(plVar1,param_2);
  puVar5 = PTR_DAT_0199aee8;
  piVar21 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0x110);
  if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199aef0), iVar6 != 0)) {
    *(undefined8 *)puVar5 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199aef0);
  }
  plVar2 = (long *)(param_1 + 0x3f0);
  while( true ) {
    local_90 = *(int **)piVar21;
    if ((*piVar21 == *(int *)puVar5) && (piVar21[1] == *(int *)(puVar5 + 4))) break;
                    /* try { // try from 00aa27a8 to 00aa27b3 has its CatchHandler @ 00aa2d28 */
    iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_90);
    lVar11 = *(long *)(param_1 + 0x460);
    iVar6 = *(int *)(lVar11 + (long)iVar7 * 0x120 + 0x30);
    if ((iVar6 != -1) && (*(short *)(lVar11 + (long)iVar7 * 0x120 + 0x116) != 0)) {
      lVar11 = lVar11 + (long)iVar7 * 0x120;
      uVar3 = *(ushort *)(lVar11 + 0x114);
      uVar10 = *(uint *)(lVar11 + 0x34);
      pppppppuVar13 = &local_70;
      pppppppuVar20 = &local_70;
      pppppppuVar12 = local_70;
      while (pppppppuVar12 != (undefined8 *******)0x0) {
        while( true ) {
          pppppppuVar20 = pppppppuVar12;
          iVar7 = *(int *)((long)pppppppuVar20 + 0x1c);
          bVar4 = uVar10 < *(uint *)(pppppppuVar20 + 4);
          if (iVar6 != iVar7) {
            bVar4 = iVar6 < iVar7;
          }
          if (!bVar4) break;
          pppppppuVar13 = pppppppuVar20;
          pppppppuVar12 = (undefined8 *******)*pppppppuVar20;
          if ((undefined8 *******)*pppppppuVar20 == (undefined8 *******)0x0) {
            ppppppuVar22 = *pppppppuVar20;
            goto joined_r0x00aa28a8;
          }
        }
        bVar4 = *(uint *)(pppppppuVar20 + 4) < uVar10;
        if (iVar6 != iVar7) {
          bVar4 = iVar7 < iVar6;
        }
        if (!bVar4) break;
        pppppppuVar13 = pppppppuVar20 + 1;
        pppppppuVar12 = (undefined8 *******)*pppppppuVar13;
      }
      ppppppuVar22 = *pppppppuVar13;
joined_r0x00aa28a8:
      if (ppppppuVar22 == (undefined8 ******)0x0) {
                    /* try { // try from 00aa286c to 00aa2873 has its CatchHandler @ 00aa2d08 */
        ppppppuVar22 = (undefined8 ******)FUN_0068b3fc(0x28);
        *(int *)((long)ppppppuVar22 + 0x1c) = iVar6;
        *(uint *)(ppppppuVar22 + 4) = uVar10;
        *(undefined4 *)((long)ppppppuVar22 + 0x24) = 0;
        *ppppppuVar22 = (undefined8 *****)0x0;
        ppppppuVar22[1] = (undefined8 *****)0x0;
        ppppppuVar22[2] = pppppppuVar20;
        *pppppppuVar13 = ppppppuVar22;
        ppppppuVar9 = ppppppuVar22;
        if ((undefined8 *******)*local_78 != (undefined8 *******)0x0) {
          ppppppuVar9 = *pppppppuVar13;
          local_78 = (undefined8 *******)*local_78;
        }
        FUN_0068b434(local_70,ppppppuVar9);
        local_68 = local_68 + 1;
      }
      *(uint *)((long)ppppppuVar22 + 0x24) = (uint)uVar3;
    }
    piVar21 = (int *)(*(long *)(param_1 + 0x448) + (long)*piVar21 * 8);
  }
  local_90 = (int *)0x0;
  local_88 = (int *)0x0;
  local_80 = (int *)0x0;
                    /* try { // try from 00aa28c4 to 00aa2917 has its CatchHandler @ 00aa2d04 */
  iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
  piVar17 = local_88;
  piVar21 = local_90;
  iVar6 = *(int *)(*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0x118);
  uVar19 = (ulong)iVar6;
  if ((ulong)(((long)local_80 - (long)local_90 >> 2) * -0x5555555555555555) < uVar19) {
    if (iVar6 < 0) {
                    /* try { // try from 00aa2ce4 to 00aa2cef has its CatchHandler @ 00aa2d04 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = FUN_0068b3fc(uVar19 * 0xc);
    local_88 = (int *)(lVar11 + ((long)piVar17 - (long)piVar21));
    local_80 = (int *)(lVar11 + uVar19 * 0xc);
    piVar14 = local_88;
    piVar15 = local_88;
    __ptr = piVar21;
    if ((long)piVar17 - (long)piVar21 != 0) {
      do {
        piVar18 = piVar17 + -3;
        piVar15 = piVar14 + -3;
        *piVar15 = *piVar18;
        *(undefined8 *)(piVar14 + -2) = *(undefined8 *)(piVar17 + -2);
        piVar17[-2] = -1;
        piVar17[-1] = -1;
        piVar14 = piVar15;
        piVar17 = piVar18;
        __ptr = local_90;
      } while (piVar21 != piVar18);
    }
    local_90 = piVar15;
    if (__ptr != (int *)0x0) {
      free(__ptr);
    }
  }
                    /* try { // try from 00aa2970 to 00aa297b has its CatchHandler @ 00aa2cf8 */
  iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
  piVar21 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0x110);
  if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199aef0), iVar6 != 0)) {
    *(undefined8 *)puVar5 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199aef0);
  }
LAB_00aa29c4:
  if ((*piVar21 == *(int *)puVar5) && (piVar21[1] == *(int *)(puVar5 + 4))) {
    uVar19 = ((long)local_88 - (long)local_90 >> 2) * -0x5555555555555555;
    if (uVar19 < (ulong)(long)(int)param_4 || uVar19 - (long)(int)param_4 == 0) {
      uVar10 = (uint)uVar19;
      if ((int)param_4 <= (int)(uint)uVar19) {
        uVar10 = param_4;
      }
    }
    else {
                    /* try { // try from 00aa2bb4 to 00aa2bc3 has its CatchHandler @ 00aa2cf0 */
      FUN_00abc040(local_88,local_88,local_90,local_90,&local_a8);
      uVar10 = (int)((long)local_88 - (long)local_90 >> 2) * -0x55555555;
      if ((int)param_4 <= (int)uVar10) {
        uVar10 = param_4;
      }
    }
    if (0 < (int)uVar10) {
      uVar19 = 0;
      lVar11 = 4;
      do {
                    /* try { // try from 00aa2c18 to 00aa2c1f has its CatchHandler @ 00aa2d0c */
        puVar8 = (undefined4 *)FUN_009687a0(param_5,(long)local_90 + lVar11);
        *puVar8 = (int)uVar19;
        uVar19 = uVar19 + 1;
        lVar11 = lVar11 + 0xc;
      } while (uVar10 != uVar19);
    }
    if (local_90 != (int *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    FUN_0068cfac(&local_78,local_70);
    return uVar10 != 0;
  }
                    /* try { // try from 00aa29ec to 00aa29f7 has its CatchHandler @ 00aa2d10 */
  local_98 = *piVar21;
  iStack_94 = piVar21[1];
  iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_98);
  lVar11 = *(long *)(param_1 + 0x460);
  iVar6 = *(int *)(lVar11 + (long)iVar7 * 0x120 + 0x30);
  if ((iVar6 != -1) && (local_70 != (undefined8 *******)0x0)) {
    lVar23 = (long)iVar7;
    uVar10 = *(uint *)(lVar11 + lVar23 * 0x120 + 0x34);
    pppppppuVar13 = local_70;
    do {
      iVar7 = *(int *)((long)pppppppuVar13 + 0x1c);
      bVar4 = uVar10 < *(uint *)(pppppppuVar13 + 4);
      if (iVar6 != iVar7) {
        bVar4 = iVar6 < iVar7;
      }
      if (!bVar4) {
        bVar4 = *(uint *)(pppppppuVar13 + 4) < uVar10;
        if (iVar6 != iVar7) {
          bVar4 = iVar7 < iVar6;
        }
        if (!bVar4) {
          if (*(short *)(lVar11 + lVar23 * 0x120 + 0x116) != 0) {
            uVar3 = *(ushort *)(lVar11 + lVar23 * 0x120 + 0x114);
            pppppppuVar13 = local_70;
            pppppppuVar20 = &local_70;
            goto LAB_00aa2aac;
          }
          break;
        }
        pppppppuVar13 = pppppppuVar13 + 1;
      }
      pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
    } while (pppppppuVar13 != (undefined8 *******)0x0);
  }
  goto LAB_00aa29b8;
LAB_00aa2aac:
  do {
    pppppppuVar12 = pppppppuVar13;
    iVar7 = *(int *)((long)pppppppuVar12 + 0x1c);
    bVar4 = uVar10 < *(uint *)(pppppppuVar12 + 4);
    if (iVar6 != iVar7) {
      bVar4 = iVar6 < iVar7;
    }
    if (bVar4) {
      pppppppuVar13 = (undefined8 *******)*pppppppuVar12;
      pppppppuVar20 = pppppppuVar12;
    }
    else {
      bVar4 = *(uint *)(pppppppuVar12 + 4) < uVar10;
      if (iVar6 != iVar7) {
        bVar4 = iVar7 < iVar6;
      }
      if (!bVar4) break;
      pppppppuVar20 = pppppppuVar12 + 1;
      pppppppuVar13 = (undefined8 *******)*pppppppuVar20;
    }
  } while (pppppppuVar13 != (undefined8 *******)0x0);
  ppppppuVar22 = *pppppppuVar20;
  if (ppppppuVar22 == (undefined8 ******)0x0) {
                    /* try { // try from 00aa2b00 to 00aa2b07 has its CatchHandler @ 00aa2cf4 */
    ppppppuVar22 = (undefined8 ******)FUN_0068b3fc(0x28);
    *(int *)((long)ppppppuVar22 + 0x1c) = iVar6;
    *(uint *)(ppppppuVar22 + 4) = uVar10;
    *(undefined4 *)((long)ppppppuVar22 + 0x24) = 0;
    *ppppppuVar22 = (undefined8 *****)0x0;
    ppppppuVar22[1] = (undefined8 *****)0x0;
    ppppppuVar22[2] = pppppppuVar12;
    *pppppppuVar20 = ppppppuVar22;
    ppppppuVar9 = ppppppuVar22;
    if ((undefined8 *******)*local_78 != (undefined8 *******)0x0) {
      ppppppuVar9 = *pppppppuVar20;
      local_78 = (undefined8 *******)*local_78;
    }
    FUN_0068b434(local_70,ppppppuVar9);
    local_68 = local_68 + 1;
    lVar11 = *(long *)(param_1 + 0x460) + lVar23 * 0x120;
    iVar6 = *(int *)(lVar11 + 0x30);
    uVar10 = *(uint *)(lVar11 + 0x34);
  }
  local_a8 = *(int *)((long)ppppppuVar22 + 0x24) + (uint)uVar3;
  local_a4 = iVar6;
  uStack_a0 = uVar10;
  if (local_88 < local_80) {
    *local_88 = local_a8;
    *(ulong *)(local_88 + 1) = CONCAT44(uVar10,iVar6);
    local_88 = local_88 + 3;
  }
  else {
                    /* try { // try from 00aa2b80 to 00aa2b8b has its CatchHandler @ 00aa2d00 */
    FUN_00abbf14(&local_90,&local_a8);
  }
LAB_00aa29b8:
  piVar21 = (int *)(*(long *)(param_1 + 0x448) + (long)*piVar21 * 8);
  goto LAB_00aa29c4;
}


// ==== 00aa2d40  FUN_00aa2d40  size=4648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00aa2d40(long param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5,
            double *param_6,double *param_7,undefined8 *param_8,undefined8 *param_9)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  double *pdVar16;
  long *plVar17;
  double *pdVar18;
  undefined4 uVar19;
  long lVar20;
  long lVar21;
  void *pvVar22;
  long *plVar23;
  long lVar24;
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
  float fVar41;
  double dVar42;
  undefined8 uVar43;
  double dVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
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
  long local_7a8;
  undefined1 *puStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  double *local_768;
  long lStack_760;
  undefined8 local_758;
  undefined8 *puStack_750;
  undefined8 local_748;
  undefined1 auStack_738 [8];
  undefined8 local_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined4 local_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined4 local_5f0;
  undefined8 local_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined4 local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined **local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  long local_4d0;
  undefined8 local_4c8;
  void *local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined1 local_494 [4];
  void *local_490;
  void *local_488;
  void *local_480;
  void *local_478 [8];
  long local_438;
  undefined *local_430;
  double dStack_428;
  double dStack_420;
  double dStack_418;
  double local_410;
  double dStack_408;
  double local_400;
  undefined8 local_3e0;
  undefined8 local_328 [11];
  void *local_2d0;
  long local_2c8;
  long *local_2a8;
  long *local_160;
  undefined8 local_c0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  plVar1 = (long *)(param_1 + 0x1e0);
  iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(plVar1);
  if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0') {
LAB_00aa3f08:
    FUN_0191138c(&local_430,"Attempted to access the value of an uninitialized optional object.");
    local_430 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa3f28 to 00aa3f2f has its CatchHandler @ 00aa3f98 */
    FUN_006be334(&local_430);
  }
  else {
    lVar11 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
    uVar48 = *(undefined8 *)(lVar11 + 0x20);
    uVar47 = *(undefined8 *)(lVar11 + 0x28);
    uVar43 = *(undefined8 *)(lVar11 + 0x30);
    fVar41 = *(float *)(lVar11 + 0x38);
    iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
    if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) != '\0') {
      lVar11 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
      uVar49 = *(undefined8 *)(lVar11 + 0x20);
      uVar50 = *(undefined8 *)(lVar11 + 0x28);
      uVar45 = *(undefined8 *)(lVar11 + 0x30);
      fVar46 = *(float *)(lVar11 + 0x38);
      local_478[6] = (undefined1 *)0x0;
      local_478[5] = (undefined1 *)0x0;
      local_478[7] = (void *)0x0;
                    /* try { // try from 00aa2e1c to 00aa2e27 has its CatchHandler @ 00aa3f84 */
      FUN_00aa5180(local_478 + 5,2);
      uVar6 = _DAT_004144f0;
      dVar27 = (double)(float)uVar47;
      dVar28 = (double)(float)((ulong)uVar47 >> 0x20);
      dVar30 = (double)(float)uVar50;
      dVar32 = (double)(float)((ulong)uVar50 >> 0x20);
      dVar25 = (double)(float)uVar48;
      dVar26 = (double)(float)((ulong)uVar48 >> 0x20);
      dVar33 = (double)(float)uVar49;
      dVar36 = (double)(float)((ulong)uVar49 >> 0x20);
      dVar34 = SQRT(dVar27 * dVar27 + dVar25 * dVar25 + dVar28 * dVar28 + dVar26 * dVar26);
      dVar39 = SQRT(dVar30 * dVar30 + dVar33 * dVar33 + dVar32 * dVar32 + dVar36 * dVar36);
      dVar25 = dVar25 / dVar34;
      dVar26 = dVar26 / dVar34;
      dVar32 = dVar32 / dVar39;
      dVar27 = dVar27 / dVar34;
      dVar28 = dVar28 / dVar34;
      dVar34 = -dVar33 / dVar39;
      dVar36 = -dVar36 / dVar39;
      dVar33 = -(dVar30 / dVar39);
      dVar31 = SQRT(dVar34 * dVar34 + dVar33 * dVar33 + dVar36 * dVar36 + dVar32 * dVar32);
      dVar39 = (double)(float)uVar45;
      dVar29 = (double)(float)((ulong)uVar45 >> 0x20);
      dVar30 = (double)fVar46;
      dVar34 = dVar34 / dVar31;
      dVar36 = dVar36 / dVar31;
      dVar33 = dVar33 / dVar31;
      dVar32 = dVar32 / dVar31;
      *(undefined8 *)((long)local_478[5] + 0x28) = _UNK_004144f8;
      *(undefined8 *)((long)local_478[5] + 0x20) = uVar6;
      dVar64 = (double)(float)uVar43;
      dVar65 = (double)(float)((ulong)uVar43 >> 0x20);
      dVar44 = (double)fVar41;
      dVar37 = dVar30 * dVar34 - dVar33 * dVar39;
      dVar35 = dVar33 * dVar29 - dVar30 * dVar36;
      dVar38 = dVar44 * dVar36 - dVar65 * dVar33;
      dVar60 = dVar33 * dVar64 - dVar44 * dVar34;
      dVar61 = dVar65 * dVar34 - dVar64 * dVar36;
      dVar35 = dVar35 + dVar35;
      dVar37 = dVar37 + dVar37;
      dVar38 = dVar38 + dVar38;
      dVar60 = dVar60 + dVar60;
      dVar52 = dVar36 * dVar39 - dVar34 * dVar29;
      dVar61 = dVar61 + dVar61;
      dVar51 = ((dVar28 * dVar32 - dVar25 * dVar34) - dVar26 * dVar36) - dVar27 * dVar33;
      dVar40 = (dVar25 * dVar33 + dVar26 * dVar32 + dVar28 * dVar36) - dVar27 * dVar34;
      dVar52 = dVar52 + dVar52;
      dVar31 = (dVar27 * dVar32 + dVar28 * dVar33 + dVar26 * dVar34) - dVar25 * dVar36;
      dVar58 = (dVar25 * dVar32 + dVar28 * dVar34 + dVar27 * dVar36) - dVar26 * dVar33;
      *(undefined8 *)((long)local_478[5] + 0x10) = 0;
      *(undefined8 *)((long)local_478[5] + 0x18) = 0;
      *(undefined8 *)((long)local_478[5] + 0x38) = 0;
      *(undefined8 *)((long)local_478[5] + 0x40) = 0;
      *(undefined8 *)((long)local_478[5] + 0x30) = 0;
      *(undefined1 *)local_478[5] = 1;
      dVar42 = (dVar52 * dVar32 - dVar30) + (dVar34 * dVar37 - dVar36 * dVar35) +
               dVar44 + dVar61 * dVar32 + (dVar34 * dVar60 - dVar36 * dVar38);
      dVar30 = SQRT(dVar31 * dVar31 + dVar58 * dVar58 + dVar51 * dVar51 + dVar40 * dVar40);
      dVar36 = -dVar39 + dVar35 * dVar32 + (dVar52 * dVar36 - dVar33 * dVar37) +
               dVar64 + dVar38 * dVar32 + (dVar61 * dVar36 - dVar33 * dVar60);
      dVar33 = -dVar29 + dVar37 * dVar32 + (dVar33 * dVar35 - dVar52 * dVar34) +
               dVar65 + dVar60 * dVar32 + (dVar33 * dVar38 - dVar61 * dVar34);
      *(double *)((long)local_478[6] + -0x10) = dVar42;
      *(double *)((long)local_478[6] + -0x38) = dVar40 / dVar30;
      *(double *)((long)local_478[6] + -0x40) = dVar58 / dVar30;
      *(double *)((long)local_478[6] + -0x28) = dVar51 / dVar30;
      *(double *)((long)local_478[6] + -0x30) = dVar31 / dVar30;
      *(double *)((long)local_478[6] + -0x18) = dVar33;
      *(double *)((long)local_478[6] + -0x20) = dVar36;
      local_478[3] = (void *)0x0;
      local_478[2] = (void *)0x0;
      local_478[4] = (void *)0x0;
      if (*(long *)(param_3 + 0x10) == 0) {
        lVar11 = 0;
      }
      else {
                    /* try { // try from 00aa3040 to 00aa3047 has its CatchHandler @ 00aa3f6c */
        FUN_00aa5180(local_478 + 2);
        lVar11 = *(long *)(param_3 + 0x10);
      }
      local_478[0] = (void *)*param_2;
      local_478[1] = (void *)*param_4;
      local_488 = (void *)0x0;
      local_490 = (void *)0x0;
      local_480 = (void *)0x0;
      if (lVar11 * 2 != 0) {
        if (0x26a439f656f182 < (ulong)(lVar11 * 2)) goto LAB_00aa3f58;
                    /* try { // try from 00aa3098 to 00aa309b has its CatchHandler @ 00aa3fa8 */
        local_488 = (void *)FUN_0068b3fc(lVar11 * 0xd40);
        local_480 = (void *)((long)local_488 + lVar11 * 0xd40);
      }
      puVar7 = PTR_DAT_0199b7a8;
      plVar2 = (long *)(param_3 + 8);
      lVar24 = 0;
      lVar11 = 1;
      local_490 = local_488;
      do {
                    /* try { // try from 00aa3104 to 00aa310b has its CatchHandler @ 00aa4008 */
        iVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,local_478 + lVar24);
        lVar20 = *(long *)(param_1 + 0x290);
        if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b7b0), iVar10 != 0)
           ) {
          *(undefined8 *)puVar7 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b7b0);
        }
        plVar23 = (long *)(lVar20 + (long)iVar9 * 0x150 + 0x110);
        while( true ) {
          if (((int)*plVar23 == *(int *)puVar7) &&
             (*(int *)((long)plVar23 + 4) == *(int *)(puVar7 + 4))) break;
                    /* try { // try from 00aa31cc to 00aa31d7 has its CatchHandler @ 00aa4018 */
          local_438 = *plVar23;
          iVar9 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))
                            ((long *)(param_1 + 0x3f0),&local_438);
          lVar20 = *(long *)(param_1 + 0x460);
          lVar21 = (long)iVar9;
          iVar9 = *(int *)(lVar20 + (long)iVar9 * 0x120 + 0x30);
          if ((((param_5 & 1) == 0) || (iVar9 != *(int *)(local_478 + lVar11))) ||
             (*(int *)(lVar20 + lVar21 * 0x120 + 0x34) != *(int *)((ulong)(local_478 + lVar11) | 4))
             ) {
            plVar17 = (long *)*plVar2;
            if (plVar17 != (long *)0x0) {
              uVar4 = *(uint *)(lVar20 + lVar21 * 0x120 + 0x34);
              plVar15 = plVar2;
              do {
                bVar3 = *(uint *)(plVar17 + 4) < uVar4;
                if (*(int *)((long)plVar17 + 0x1c) != iVar9) {
                  bVar3 = *(int *)((long)plVar17 + 0x1c) < iVar9;
                }
                lVar14 = 8;
                if (!bVar3) {
                  lVar14 = 0;
                  plVar15 = plVar17;
                }
                plVar17 = *(long **)((long)plVar17 + lVar14);
              } while (plVar17 != (long *)0x0);
              if (plVar15 != plVar2) {
                bVar3 = uVar4 < *(uint *)(plVar15 + 4);
                if (iVar9 != *(int *)((long)plVar15 + 0x1c)) {
                  bVar3 = iVar9 < *(int *)((long)plVar15 + 0x1c);
                }
                if (((!bVar3) && (iVar9 != -1)) && (plVar15 != plVar2)) {
                  lVar14 = (long)*(int *)((long)plVar15 + 0x24);
                  if (lVar11 != 0) {
                    /* try { // try from 00aa333c to 00aa3343 has its CatchHandler @ 00aa400c */
                    iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1);
                    if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0')
                    {
                    /* try { // try from 00aa3ee0 to 00aa3eef has its CatchHandler @ 00aa3fd0 */
                      FUN_0191138c(&local_430,
                                   "Attempted to access the value of an uninitialized optional object."
                                  );
                      local_430 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa3f00 to 00aa3f07 has its CatchHandler @ 00aa3fc0 */
                      FUN_006be334(&local_430);
                      goto LAB_00aa3f08;
                    }
                    lVar20 = *(long *)(param_1 + 0x290) + (long)iVar9 * 0x150;
                    dVar29 = (double)(float)*(undefined8 *)(lVar20 + 0x28);
                    dVar35 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0x28) >> 0x20);
                    dVar32 = (double)(float)*(undefined8 *)(lVar20 + 0x20);
                    dVar39 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0x20) >> 0x20);
                    dVar34 = SQRT(dVar29 * dVar29 + dVar32 * dVar32 +
                                  dVar35 * dVar35 + dVar39 * dVar39);
                    dVar35 = dVar35 / dVar34;
                    dVar32 = -dVar32 / dVar34;
                    dVar39 = -dVar39 / dVar34;
                    dVar29 = -(dVar29 / dVar34);
                    dVar34 = SQRT(dVar32 * dVar32 + dVar29 * dVar29 +
                                  dVar39 * dVar39 + dVar35 * dVar35);
                    dVar37 = (double)(float)*(undefined8 *)(lVar20 + 0x30);
                    dVar60 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0x30) >> 0x20);
                    dVar52 = (double)*(float *)(lVar20 + 0x38);
                    dVar32 = dVar32 / dVar34;
                    dVar39 = dVar39 / dVar34;
                    dVar29 = dVar29 / dVar34;
                    dVar35 = dVar35 / dVar34;
                    dVar53 = dVar52 * dVar32 - dVar29 * dVar37;
                    dVar61 = dVar29 * dVar60 - dVar52 * dVar39;
                    dVar54 = dVar44 * dVar39 - dVar65 * dVar29;
                    dVar62 = dVar29 * dVar64 - dVar44 * dVar32;
                    dVar63 = dVar65 * dVar32 - dVar64 * dVar39;
                    dVar61 = dVar61 + dVar61;
                    dVar53 = dVar53 + dVar53;
                    dVar54 = dVar54 + dVar54;
                    dVar62 = dVar62 + dVar62;
                    dVar57 = dVar39 * dVar37 - dVar32 * dVar60;
                    dVar63 = dVar63 + dVar63;
                    dVar56 = ((dVar28 * dVar35 - dVar25 * dVar32) - dVar26 * dVar39) -
                             dVar27 * dVar29;
                    dVar55 = (dVar25 * dVar29 + dVar26 * dVar35 + dVar28 * dVar39) - dVar27 * dVar32
                    ;
                    dVar57 = dVar57 + dVar57;
                    dVar38 = (dVar27 * dVar35 + dVar28 * dVar29 + dVar26 * dVar32) - dVar25 * dVar39
                    ;
                    dVar59 = (dVar25 * dVar35 + dVar28 * dVar32 + dVar27 * dVar39) - dVar26 * dVar29
                    ;
                    dVar34 = SQRT(dVar38 * dVar38 + dVar59 * dVar59 +
                                  dVar56 * dVar56 + dVar55 * dVar55);
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x18) = dVar55 / dVar34;
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x10) = dVar59 / dVar34;
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x28) = dVar56 / dVar34;
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x20) = dVar38 / dVar34;
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x38) =
                         -dVar60 + dVar53 * dVar35 + (dVar29 * dVar61 - dVar57 * dVar32) +
                         dVar65 + dVar62 * dVar35 + (dVar29 * dVar54 - dVar63 * dVar32);
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x30) =
                         -dVar37 + dVar61 * dVar35 + (dVar57 * dVar39 - dVar29 * dVar53) +
                         dVar64 + dVar54 * dVar35 + (dVar63 * dVar39 - dVar29 * dVar62);
                    *(double *)((long)local_478[2] + lVar14 * 0x50 + 0x40) =
                         (dVar57 * dVar35 - dVar52) + (dVar32 * dVar53 - dVar39 * dVar61) +
                         dVar44 + dVar63 * dVar35 + (dVar32 * dVar62 - dVar39 * dVar54);
                    lVar20 = *(long *)(param_1 + 0x460);
                  }
                  lVar20 = lVar20 + lVar21 * 0x120;
                  local_7a8 = lVar20 + 0x40;
                  local_4d0 = lVar20 + 0xd0;
                  dStack_420 = (double)(float)*(undefined8 *)(lVar20 + 0xf8);
                  dStack_418 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0xf8) >> 0x20);
                  dVar32 = (double)(float)*(undefined8 *)(lVar20 + 0xf0);
                  dStack_428 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0xf0) >> 0x20);
                  dVar34 = SQRT(dStack_420 * dStack_420 + dVar32 * dVar32 +
                                dStack_418 * dStack_418 + dStack_428 * dStack_428);
                  local_430 = (undefined *)(dVar32 / dVar34);
                  dStack_428 = dStack_428 / dVar34;
                  dStack_420 = dStack_420 / dVar34;
                  dStack_418 = dStack_418 / dVar34;
                  local_410 = (double)(float)*(undefined8 *)(lVar20 + 0x100);
                  dStack_408 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0x100) >> 0x20);
                  local_494[0] = 0;
                  local_400 = (double)*(float *)(lVar20 + 0x108);
                  if (local_488 < local_480) {
                    /* try { // try from 00aa3590 to 00aa35a7 has its CatchHandler @ 00aa4014 */
                    FUN_00abd1e0(&local_490,&local_7a8,&local_4d0,&local_430,lVar20 + 0x110,
                                 local_494);
                  }
                  else {
                    /* try { // try from 00aa3150 to 00aa3167 has its CatchHandler @ 00aa4014 */
                    FUN_00abd360(&local_490,&local_7a8,&local_4d0,&local_430,lVar20 + 0x110,
                                 local_494);
                  }
                  *(undefined1 **)((long)local_488 + -0x6a0) =
                       (undefined1 *)((long)local_478[5] + lVar24 * 0x50);
                  *(void **)((long)local_488 + -0x698) =
                       (void *)((long)local_478[2] + lVar14 * 0x50);
                }
              }
            }
          }
          else if (*(short *)(lVar20 + lVar21 * 0x120 + 0x116) != 0) {
            lVar20 = lVar20 + lVar21 * 0x120;
            local_7a8 = lVar20 + 0x40;
            local_4d0 = lVar20 + 0xd0;
            dStack_420 = (double)(float)*(undefined8 *)(lVar20 + 0xf8);
            dStack_418 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0xf8) >> 0x20);
            dVar32 = (double)(float)*(undefined8 *)(lVar20 + 0xf0);
            dStack_428 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0xf0) >> 0x20);
            dVar34 = SQRT(dStack_420 * dStack_420 + dVar32 * dVar32 +
                          dStack_418 * dStack_418 + dStack_428 * dStack_428);
            local_430 = (undefined *)(dVar32 / dVar34);
            dStack_428 = dStack_428 / dVar34;
            dStack_420 = dStack_420 / dVar34;
            dStack_418 = dStack_418 / dVar34;
            local_410 = (double)(float)*(undefined8 *)(lVar20 + 0x100);
            dStack_408 = (double)(float)((ulong)*(undefined8 *)(lVar20 + 0x100) >> 0x20);
            local_494[0] = 0;
            local_400 = (double)*(float *)(lVar20 + 0x108);
            if (local_488 < local_480) {
                    /* try { // try from 00aa3290 to 00aa32a7 has its CatchHandler @ 00aa4010 */
              FUN_00abd1e0(&local_490,&local_7a8,&local_4d0,&local_430,lVar20 + 0x110,local_494);
            }
            else {
                    /* try { // try from 00aa35ac to 00aa35c3 has its CatchHandler @ 00aa4010 */
              FUN_00abd360(&local_490,&local_7a8,&local_4d0,&local_430,lVar20 + 0x110,local_494);
            }
            *(undefined1 **)((long)local_488 + -0x6a0) =
                 (undefined1 *)((long)local_478[5] + lVar24 * 0x50);
            *(undefined1 **)((long)local_488 + -0x698) =
                 (undefined1 *)((long)local_478[5] + lVar11 * 0x50);
          }
          plVar23 = (long *)(*(long *)(param_1 + 0x448) + (long)(int)*plVar23 * 8);
        }
        lVar24 = 1;
        bVar3 = lVar11 != 0;
        lVar11 = 0;
      } while (bVar3);
      local_4c8 = 0x20000;
      local_4d0 = 0;
      uStack_4b8 = 0;
      local_4c0 = (void *)0x0;
      uStack_4a8 = 0;
      uStack_4b0 = 0;
      local_4a0 = 0;
                    /* try { // try from 00aa3630 to 00aa363b has its CatchHandler @ 00aa3f7c */
      FUN_00aa406c(&local_430,&local_4d0);
      pvVar8 = local_488;
      for (pvVar22 = local_490; pvVar22 != pvVar8; pvVar22 = (void *)((long)pvVar22 + 0x6a0)) {
                    /* try { // try from 00aa364c to 00aa365b has its CatchHandler @ 00aa3fb8 */
        FUN_00aa43e4(&local_430,pvVar22,0);
      }
      local_c0 = 0;
                    /* try { // try from 00aa366c to 00aa3683 has its CatchHandler @ 00aa3fb0 */
      FUN_00aa4588(&local_430);
      (**(code **)(*local_2a8 + 0x70))();
      if (0 < local_2c8 - (long)local_2d0) {
        uVar12 = (ulong)(local_2c8 - (long)local_2d0) >> 3;
        memset(local_2d0,0,(uVar12 - (uVar12 != 0)) * 8 + 8);
      }
      local_328[0] = local_c0;
                    /* try { // try from 00aa36c8 to 00aa36ef has its CatchHandler @ 00aa3fb0 */
      FUN_00abd694(local_328);
      FUN_00abd97c(local_328);
      if (local_160 != (long *)0x0) {
        (**(code **)(*local_160 + 0x10))(local_160,1);
      }
      local_748 = 0;
      local_7a8 = 0;
      puStack_7a0 = &LAB_01388000;
      uStack_790 = 0;
      local_798 = 0;
      uStack_780 = 0;
      local_788 = 0;
      uStack_720 = 0;
      local_728 = 0;
      local_730 = 0;
      puStack_750 = (undefined8 *)0x0;
      local_758 = 0;
      lStack_760 = 0;
      local_768 = (double *)0x0;
      uStack_700 = 0;
      local_708 = 0;
      local_778 = 0;
      uStack_770 = local_3e0;
      local_718 = local_3e0;
      uStack_710 = 0;
      local_6f8 = local_3e0;
      local_6e0 = 0;
      uStack_6d8 = local_3e0;
      uStack_6e8 = 0;
      local_6f0 = 0;
      uStack_6c8 = 0;
      local_6d0 = 0;
      local_6c0 = local_3e0;
      uStack_6b8 = 0;
      local_6b0 = local_3e0;
      uStack_6a8 = 0;
      local_6a0 = 0x3f800000;
      local_698 = 0;
      local_690 = 0;
      uStack_678 = 0;
      local_680 = 0;
      local_670 = 0;
      uStack_668 = local_3e0;
      uStack_658 = 0;
      local_660 = 0;
      local_650 = 0;
      local_648 = local_3e0;
      uStack_638 = 0;
      local_640 = 0;
      local_630 = 0;
      local_628 = local_3e0;
      uStack_618 = 0;
      local_620 = 0;
      local_518 = &local_430;
      local_5f0 = 0x3f800000;
      local_5c0 = 0xffffffff;
      local_570 = 0xffffffff;
      local_610 = local_3e0;
      local_608 = 0;
      local_600 = local_3e0;
      local_5f8 = 0;
      local_5e8 = 0;
      local_5e0 = 0;
      uStack_5d0 = 0;
      local_5d8 = 0;
      local_5c8 = 0;
      local_588 = 0;
      uStack_590 = 0;
      uStack_5a0 = 0;
      local_5a8 = 0;
      local_5b8 = 0;
      local_578 = 0;
      uStack_5b0 = 0;
      local_598 = 0;
      uStack_580 = 0;
      local_538 = 0;
      uStack_540 = 0;
      uStack_550 = 0;
      local_558 = 0;
      local_528 = 0;
      local_568 = 0;
      uStack_560 = 0;
      local_548 = 0;
      uStack_530 = 0;
      local_500 = 0;
      uStack_508 = 0;
      local_510 = 0;
      local_4f8 = local_3e0;
      local_4e0 = 0;
      uStack_4e8 = 0;
      local_4f0 = 0;
      local_4d8 = local_3e0;
      if (local_478[3] == local_478[2]) {
LAB_00aa38e4:
                    /* try { // try from 00aa38e4 to 00aa3a0b has its CatchHandler @ 00aa3fac */
        FUN_00aa4d18(&local_7a8,0,0);
      }
      else {
        lVar11 = 0;
        uVar12 = 1;
        while( true ) {
          pvVar22 = local_478[2];
          lVar24 = (long)local_478[2] + lVar11;
                    /* try { // try from 00aa3890 to 00aa38af has its CatchHandler @ 00aa3fd4 */
          local_438 = lVar24;
          lVar20 = FUN_009bdf20(local_518 + 0x18,&local_438);
          if ((lVar20 != 0) && (*(char *)((long)pvVar22 + lVar11) == '\0')) {
            FUN_009bba44(auStack_738,lVar24);
          }
          uVar13 = ((long)local_478[3] - (long)local_478[2] >> 4) * -0x3333333333333333;
          if (uVar13 < uVar12 || uVar13 - uVar12 == 0) break;
          lVar11 = lVar11 + 0x50;
          uVar12 = uVar12 + 1;
        }
        if (uVar13 < 5) goto LAB_00aa38e4;
        FUN_00aa4d18(&local_7a8,1,0);
      }
      dVar25 = *local_768;
      param_7[1] = local_768[1];
      *param_7 = dVar25;
      pdVar16 = local_768 + 2;
      dVar25 = *pdVar16;
      param_7[3] = local_768[3];
      param_7[2] = dVar25;
      pdVar18 = local_768 + 4;
      dVar25 = *pdVar18;
      param_7[5] = local_768[5];
      param_7[4] = dVar25;
      dVar25 = local_768[lStack_760];
      param_7[7] = (local_768 + lStack_760)[1];
      param_7[6] = dVar25;
      dVar25 = pdVar16[lStack_760];
      param_7[9] = (pdVar16 + lStack_760)[1];
      param_7[8] = dVar25;
      dVar25 = pdVar18[lStack_760];
      param_7[0xb] = (pdVar18 + lStack_760)[1];
      param_7[10] = dVar25;
      dVar25 = local_768[lStack_760 * 2];
      param_7[0xd] = (local_768 + lStack_760 * 2)[1];
      param_7[0xc] = dVar25;
      dVar25 = pdVar16[lStack_760 * 2];
      param_7[0xf] = (pdVar16 + lStack_760 * 2)[1];
      param_7[0xe] = dVar25;
      dVar25 = pdVar18[lStack_760 * 2];
      param_7[0x11] = (pdVar18 + lStack_760 * 2)[1];
      param_7[0x10] = dVar25;
      dVar25 = local_768[lStack_760 * 3];
      param_7[0x13] = (local_768 + lStack_760 * 3)[1];
      param_7[0x12] = dVar25;
      dVar25 = pdVar16[lStack_760 * 3];
      param_7[0x15] = (pdVar16 + lStack_760 * 3)[1];
      param_7[0x14] = dVar25;
      dVar25 = pdVar18[lStack_760 * 3];
      param_7[0x17] = (pdVar18 + lStack_760 * 3)[1];
      param_7[0x16] = dVar25;
      dVar25 = local_768[lStack_760 * 4];
      param_7[0x19] = (local_768 + lStack_760 * 4)[1];
      param_7[0x18] = dVar25;
      dVar25 = pdVar16[lStack_760 * 4];
      param_7[0x1b] = (pdVar16 + lStack_760 * 4)[1];
      param_7[0x1a] = dVar25;
      dVar25 = pdVar18[lStack_760 * 4];
      param_7[0x1d] = (pdVar18 + lStack_760 * 4)[1];
      param_7[0x1c] = dVar25;
      dVar25 = local_768[lStack_760 * 5];
      param_7[0x1f] = (local_768 + lStack_760 * 5)[1];
      param_7[0x1e] = dVar25;
      dVar25 = pdVar16[lStack_760 * 5];
      param_7[0x21] = (pdVar16 + lStack_760 * 5)[1];
      param_7[0x20] = dVar25;
      dVar25 = pdVar18[lStack_760 * 5];
      param_7[0x23] = (pdVar18 + lStack_760 * 5)[1];
      param_7[0x22] = dVar25;
      uVar43 = *puStack_750;
      param_8[1] = puStack_750[1];
      *param_8 = uVar43;
      uVar43 = puStack_750[2];
      param_8[3] = puStack_750[3];
      param_8[2] = uVar43;
      uVar43 = puStack_750[4];
      param_8[5] = puStack_750[5];
      param_8[4] = uVar43;
      param_6[6] = dVar42;
      param_6[1] = dVar40 / dVar30;
      *param_6 = dVar58 / dVar30;
      param_6[3] = dVar51 / dVar30;
      param_6[2] = dVar31 / dVar30;
      param_6[5] = dVar33;
      param_6[4] = dVar36;
      uVar43 = FUN_0169d7ac(param_7);
      *param_9 = uVar43;
      if ((ABS(*param_7) != INFINITY) && (!NAN(ABS(*param_7)))) {
        dVar30 = ABS(param_7[6]);
        if ((((((dVar30 < INFINITY) || (dVar30 != INFINITY && dVar30 >= INFINITY)) &&
              ((((ABS(param_7[0xc]) != INFINITY && (!NAN(ABS(param_7[0xc])))) &&
                (ABS(param_7[0x12]) != INFINITY)) &&
               (((!NAN(ABS(param_7[0x12])) && (ABS(param_7[0x18]) != INFINITY)) &&
                (!NAN(ABS(param_7[0x18])))))))) &&
             ((((ABS(param_7[0x1e]) != INFINITY && (!NAN(ABS(param_7[0x1e])))) &&
               (((ABS(param_7[1]) != INFINITY &&
                 (((!NAN(ABS(param_7[1])) && (ABS(param_7[7]) != INFINITY)) &&
                  (!NAN(ABS(param_7[7])))))) &&
                ((ABS(param_7[0xd]) != INFINITY && (!NAN(ABS(param_7[0xd])))))))) &&
              ((ABS(param_7[0x13]) != INFINITY &&
               (((((!NAN(ABS(param_7[0x13])) && (ABS(param_7[0x19]) != INFINITY)) &&
                  ((!NAN(ABS(param_7[0x19])) &&
                   (((((ABS(param_7[0x1f]) != INFINITY && (!NAN(ABS(param_7[0x1f])))) &&
                      (ABS(param_7[2]) != INFINITY)) &&
                     ((!NAN(ABS(param_7[2])) && (ABS(param_7[8]) != INFINITY)))) &&
                    (!NAN(ABS(param_7[8])))))))) &&
                 ((ABS(param_7[0xe]) != INFINITY && (!NAN(ABS(param_7[0xe])))))) &&
                (ABS(param_7[0x14]) != INFINITY)))))))) &&
            ((((!NAN(ABS(param_7[0x14])) && (ABS(param_7[0x1a]) != INFINITY)) &&
              (!NAN(ABS(param_7[0x1a])))) &&
             (((ABS(param_7[0x20]) != INFINITY && (!NAN(ABS(param_7[0x20])))) &&
              ((ABS(param_7[3]) != INFINITY &&
               ((!NAN(ABS(param_7[3])) && (ABS(param_7[9]) != INFINITY)))))))))) &&
           (((!NAN(ABS(param_7[9])) &&
             (((((((ABS(param_7[0xf]) != INFINITY && (!NAN(ABS(param_7[0xf])))) &&
                  (ABS(param_7[0x15]) != INFINITY)) &&
                 ((!NAN(ABS(param_7[0x15])) && (ABS(param_7[0x1b]) != INFINITY)))) &&
                ((!NAN(ABS(param_7[0x1b])) &&
                 ((ABS(param_7[0x21]) != INFINITY && (!NAN(ABS(param_7[0x21])))))))) &&
               ((ABS(param_7[4]) != INFINITY &&
                (((((!NAN(ABS(param_7[4])) && (ABS(param_7[10]) != INFINITY)) &&
                   (!NAN(ABS(param_7[10])))) &&
                  ((ABS(param_7[0x10]) != INFINITY && (!NAN(ABS(param_7[0x10])))))) &&
                 ((ABS(param_7[0x16]) != INFINITY &&
                  ((!NAN(ABS(param_7[0x16])) && (ABS(param_7[0x1c]) != INFINITY)))))))))) &&
              (!NAN(ABS(param_7[0x1c])))))) &&
            (((((ABS(param_7[0x22]) != INFINITY && (!NAN(ABS(param_7[0x22])))) &&
               (ABS(param_7[5]) != INFINITY)) &&
              (((!NAN(ABS(param_7[5])) && (ABS(param_7[0xb]) != INFINITY)) &&
               ((!NAN(ABS(param_7[0xb])) &&
                ((ABS(param_7[0x11]) != INFINITY && (!NAN(ABS(param_7[0x11])))))))))) &&
             ((ABS(param_7[0x17]) != INFINITY &&
              (((!NAN(ABS(param_7[0x17])) && (ABS(param_7[0x1d]) != INFINITY)) &&
               (!NAN(ABS(param_7[0x1d])))))))))))) {
          uVar19 = 1;
          if ((ABS(param_7[0x23]) != INFINITY) && (!NAN(ABS(param_7[0x23])))) goto LAB_00aa3a7c;
        }
      }
      if ((PTR_PTR_0199c068[0x10] & 0xe) != 0) {
                    /* try { // try from 00aa3a64 to 00aa3a77 has its CatchHandler @ 00aa3f68 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199c068,*(undefined8 *)(PTR_PTR_0199c068 + 8),
                           "There exists NaN in H",0x15);
      }
      uVar19 = 0;
LAB_00aa3a7c:
      FUN_00aa4e20(&local_7a8);
      FUN_00aa4f4c(&local_430);
      while (local_4c0 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
        pvVar22 = *local_4c0;
        free(local_4c0);
        local_4c0 = pvVar22;
      }
      if (local_490 != (void *)0x0) {
        local_488 = local_490;
        free(local_490);
      }
      if (local_478[2] != (void *)0x0) {
        local_478[3] = local_478[2];
        free(local_478[2]);
      }
      if ((undefined1 *)local_478[5] != (undefined1 *)0x0) {
        local_478[6] = local_478[5];
        free(local_478[5]);
      }
      if (*(long *)(lVar5 + 0x28) == local_a8) {
        return uVar19;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  FUN_0191138c(&local_430,"Attempted to access the value of an uninitialized optional object.");
  local_430 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aa3f50 to 00aa3f57 has its CatchHandler @ 00aa3f94 */
  FUN_006be334(&local_430);
LAB_00aa3f58:
                    /* try { // try from 00aa3f58 to 00aa3f63 has its CatchHandler @ 00aa3fa8 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00aa406c  FUN_00aa406c  size=600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aa406c(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = param_2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = param_2;
  param_1[0x27] = 0;
  plVar1 = param_1 + 0x31;
  param_1[0x28] = param_2;
  param_1[0x29] = 0;
  param_1[0x26] = param_1 + 0x27;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_2;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
                    /* try { // try from 00aa4118 to 00aa413b has its CatchHandler @ 00aa43d0 */
  plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar6,param_2,0,0);
  plVar7 = (long *)*plVar1;
  *plVar1 = (long)plVar6;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0xc0))();
    plVar6 = (long *)*plVar1;
  }
                    /* try { // try from 00aa4160 to 00aa4167 has its CatchHandler @ 00aa43d0 */
  (**(code **)(*plVar6 + 0x20))(plVar6);
  uVar8 = param_1[10];
  *(undefined1 *)(param_1 + 0x30) = 1;
  plVar1 = param_1 + 0x47;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0x3f800000;
  param_1[0x35] = 0;
  param_1[0x36] = uVar8;
  param_1[0x39] = uVar8;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar8;
  param_1[0x3c] = 0;
  *(undefined4 *)((long)param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = param_2;
  param_1[0x44] = param_1 + 0x30;
  param_1[0x45] = param_1 + 0x2c;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
                    /* try { // try from 00aa41d0 to 00aa41f3 has its CatchHandler @ 00aa42c4 */
  plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar6,param_2,0,0);
  plVar7 = (long *)*plVar1;
  *plVar1 = (long)plVar6;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0xc0))();
    plVar6 = (long *)*plVar1;
  }
                    /* try { // try from 00aa4218 to 00aa421f has its CatchHandler @ 00aa42c4 */
  (**(code **)(*plVar6 + 0x20))(plVar6);
  *(undefined1 *)(param_1 + 0x46) = 1;
  uVar4 = _UNK_00414108;
  uVar3 = _DAT_00414100;
  uVar2 = _UNK_0040f398;
  uVar8 = _DAT_0040f390;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = param_2;
  param_1[0x4b] = 0;
  param_1[0x4e] = param_2;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x50] = uVar2;
  param_1[0x4f] = uVar8;
  param_1[0x52] = uVar4;
  param_1[0x51] = uVar3;
  uVar4 = _UNK_00412f88;
  uVar3 = _DAT_00412f80;
  param_1[0x56] = 0x4341c37937e08000;
  param_1[0x55] = uVar2;
  param_1[0x54] = uVar8;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = uVar4;
  param_1[0x5d] = uVar3;
  puVar5 = PTR_DAT_0199b508;
  *(undefined4 *)(param_1 + 0x5f) = 500;
  param_1[0x66] = 0;
  param_1[0x6c] = 0;
  *(undefined8 *)((long)param_1 + 0x304) = 0;
  *(undefined8 *)((long)param_1 + 0x2fc) = 0;
  *(undefined4 *)((long)param_1 + 0x30c) = 0;
  param_1[0x6e] = puVar5;
  return;
}


// ==== 00aa43e4  FUN_00aa43e4  size=420

void FUN_00aa43e4(long param_1,long *param_2,ulong param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_40;
  long *local_38;
  long local_28;
  
  plVar4 = *(long **)(param_1 + 0x118);
  lVar2 = param_1 + 0x58;
  local_40 = param_3;
  local_38 = param_2;
  if (plVar4 < *(long **)(param_1 + 0x120)) {
    *plVar4 = (long)param_2;
    plVar4[1] = param_3;
    plVar4[2] = 0;
    plVar4[3] = (long)param_2;
    lVar3 = *param_2;
    plVar4[5] = 0;
    *(undefined4 *)(plVar4 + 6) = 0;
    plVar4[7] = (long)param_2;
    plVar4[4] = lVar3;
    lVar3 = param_2[1];
    plVar4[9] = 0;
    *(undefined4 *)(plVar4 + 10) = 0;
    plVar4[0xb] = (long)param_2;
    plVar4[0xc] = 0;
    plVar4[0x10] = 0;
    plVar4[8] = lVar3;
    *(long **)(param_1 + 0x118) = plVar4 + 0x14;
  }
  else {
    FUN_009bb914(param_1 + 0x110,&local_38,lVar2,&local_40);
  }
  plVar4 = local_38;
  local_28 = local_38[1];
  lVar3 = FUN_0075212c(param_1 + 0xc0,&local_28);
  if (lVar3 == 0) {
    FUN_009bba44(lVar2,local_28);
  }
  local_28 = *plVar4;
  lVar3 = FUN_0075212c(param_1 + 0xc0,&local_28);
  if (lVar3 == 0) {
    FUN_009bba44(lVar2,local_28);
  }
  if (local_40 != 0) {
    plVar4 = (long *)(param_1 + 0x138);
    plVar5 = *(long **)(param_1 + 0x138);
    plVar6 = plVar4;
    while (plVar5 != (long *)0x0) {
      while (plVar6 = plVar5, local_40 < (ulong)plVar6[4]) {
        plVar4 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar2 = *plVar6;
          goto joined_r0x00aa450c;
        }
      }
      if (local_40 <= (ulong)plVar6[4]) break;
      plVar4 = plVar6 + 1;
      plVar5 = (long *)*plVar4;
    }
    lVar2 = *plVar4;
joined_r0x00aa450c:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x140),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar6;
      puVar1[4] = local_40;
      *plVar4 = (long)puVar1;
      if (**(long **)(param_1 + 0x130) != 0) {
        *(long *)(param_1 + 0x130) = **(long **)(param_1 + 0x130);
        puVar1 = (undefined8 *)*plVar4;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x138),puVar1);
      *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x148) + 1;
    }
  }
  return;
}


