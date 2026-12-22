// module-slam part 69 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a1b54c  FUN_00a1b54c  [none]
//   00a1b838  FUN_00a1b838  [none]
//   00a1bb44  FUN_00a1bb44  [none]
//   00a1c250  FUN_00a1c250  [none]
//   00a1c6c8  FUN_00a1c6c8  [none]
//   00a1cb20  FUN_00a1cb20  [none]
//   00a1ccc0  FUN_00a1ccc0  [none]
//   00a1d058  FUN_00a1d058  [none]
//   00a1d274  FUN_00a1d274  [none]
//   00a1d490  FUN_00a1d490  [none]
//   00a1d584  FUN_00a1d584  [none]
//   00a1d72c  FUN_00a1d72c  [none]
//   00a1dab8  FUN_00a1dab8  [none]
//   00a1dcdc  FUN_00a1dcdc  [none]
//   00a1df00  FUN_00a1df00  [none]
//   00a1e038  FUN_00a1e038  [none]
//   00a1e2a4  FUN_00a1e2a4  [none]
//   00a1e428  FUN_00a1e428  [none]
//   00a1e5ac  FUN_00a1e5ac  [none]
//   00a1e7a0  FUN_00a1e7a0  [none]
//   00a1e9e0  FUN_00a1e9e0  [none]
//   00a1ebb4  FUN_00a1ebb4  [none]
//   00a1eeb8  FUN_00a1eeb8  [none]
//   00a1f1b0  FUN_00a1f1b0  [none]
//   00a1f1e0  FUN_00a1f1e0  [none]
//   00a1f1fc  FUN_00a1f1fc  [none]
//   00a1f3a0  FUN_00a1f3a0  [none]
//   00a1f3e8  FUN_00a1f3e8  [none]
//   00a1f3f4  FUN_00a1f3f4  [none]
//   00a1f6f0  FUN_00a1f6f0  [none]
//   00a1f720  FUN_00a1f720  [none]
//   00a1f73c  FUN_00a1f73c  [none]
//   00a1f8d0  FUN_00a1f8d0  [none]
//   00a1f918  FUN_00a1f918  [none]
//   00a1f924  FUN_00a1f924  [none]
//   00a1fc30  FUN_00a1fc30  [none]
//   00a1fc60  FUN_00a1fc60  [none]
//   00a1fc7c  FUN_00a1fc7c  [none]
//   00a1fe14  FUN_00a1fe14  [none]
//   00a1fe5c  FUN_00a1fe5c  [none]
//   00a1fe68  FUN_00a1fe68  [none]
//   00a20168  FUN_00a20168  [none]
//   00a20198  FUN_00a20198  [none]
//   00a201b4  FUN_00a201b4  [none]
//   00a20360  FUN_00a20360  [none]
//   00a203a8  FUN_00a203a8  [none]
//   00a203b4  FUN_00a203b4  [none]
//   00a206b8  FUN_00a206b8  [none]
//   00a206e8  FUN_00a206e8  [none]
//   00a20704  FUN_00a20704  [none]
//   00a208a0  FUN_00a208a0  [none]
//   00a208e8  FUN_00a208e8  [none]
//   00a208f4  FUN_00a208f4  [none]
//   00a20bbc  FUN_00a20bbc  [none]
//   00a20bec  FUN_00a20bec  [none]
//   00a20c08  FUN_00a20c08  [none]
//   00a20dac  FUN_00a20dac  [none]
//   00a20df4  FUN_00a20df4  [none]
//   00a20e00  FUN_00a20e00  [none]
//   00a20e30  FUN_00a20e30  [none]
//   00a20e4c  FUN_00a20e4c  [none]
//   00a20e94  FUN_00a20e94  [none]
//   00a20ea0  FUN_00a20ea0  [none]
//   00a21024  FUN_00a21024  [none]
//   00a21280  FUN_00a21280  [none]
//   00a21428  FUN_00a21428  [none]
//   00a21790  FUN_00a21790  [none]
//   00a2196c  FUN_00a2196c  [none]
//   00a21a64  FUN_00a21a64  [none]
//   00a21b80  FUN_00a21b80  [none]
//   00a21c9c  FUN_00a21c9c  [none]
//   00a21e14  FUN_00a21e14  [none]
//   00a21f0c  FUN_00a21f0c  [none]
//   00a22028  FUN_00a22028  [none]
//   00a22144  FUN_00a22144  [none]
//   00a22218  FUN_00a22218  [none]
//   00a22310  FUN_00a22310  [none]
//   00a22488  FUN_00a22488  [none]
//   00a2255c  FUN_00a2255c  [none]
//   00a2264c  FUN_00a2264c  [none]
//   00a229e4  FUN_00a229e4  [none]
//   00a22c98  FUN_00a22c98  [none]
//   00a22fa0  FUN_00a22fa0  [none]
//   00a230e0  FUN_00a230e0  [none]
//   00a23210  FUN_00a23210  [none]
//   00a233d8  FUN_00a233d8  [none]
//   00a233fc  FUN_00a233fc  [none]
//   00a234a4  FUN_00a234a4  [none]

// ==== 00a1b54c  FUN_00a1b54c  size=748

void FUN_00a1b54c(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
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
  
  lVar10 = *(long *)(param_1 + 0x18);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x20);
    lVar11 = 0;
    iVar3 = *(int *)(*param_4 + 8);
    iVar4 = *(int *)(*param_4 + 0xc);
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x48;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar5 = *plVar13;
        lVar6 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar6 - lVar5) >> 4)) {
            iVar7 = *(int *)(lVar16 + uVar14 * 0x10);
            pdVar17 = *(double **)(lVar16 + uVar14 * 0x10 + 8);
            dVar21 = *(double *)(lVar15 + 8);
            dVar23 = *(double *)(lVar15 + 0x20);
            dVar28 = *(double *)(lVar15 + 0x28);
            dVar32 = pdVar17[2];
            dVar31 = pdVar17[3];
            dVar19 = *(double *)(lVar9 + lVar11 * 0x48);
            dVar27 = *(double *)(lVar15 + 0x10);
            dVar24 = *pdVar17;
            dVar25 = pdVar17[1];
            dVar33 = pdVar17[4];
            dVar34 = pdVar17[5];
            dVar29 = *(double *)(lVar15 + 0x40);
            dVar26 = pdVar17[6];
            dVar30 = pdVar17[7];
            dVar35 = pdVar17[8];
            dVar20 = dVar21 * dVar31 + dVar24 * dVar19 + dVar26 * dVar27;
            dVar22 = dVar23 * dVar31 + dVar24 * dVar21 + dVar26 * dVar28;
            dVar24 = dVar28 * dVar31 + dVar24 * dVar27 + dVar26 * dVar29;
            dVar26 = dVar21 * dVar33 + dVar25 * dVar19 + dVar30 * dVar27;
            dVar31 = dVar23 * dVar33 + dVar25 * dVar21 + dVar30 * dVar28;
            dVar25 = dVar28 * dVar33 + dVar25 * dVar27 + dVar30 * dVar29;
            dVar19 = dVar21 * dVar34 + dVar32 * dVar19 + dVar35 * dVar27;
            dVar21 = dVar23 * dVar34 + dVar32 * dVar21 + dVar35 * dVar28;
            dVar23 = dVar28 * dVar34 + dVar32 * dVar27 + dVar35 * dVar29;
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              pdVar17 = *(double **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              dVar28 = pdVar17[4];
              dVar27 = pdVar17[3];
              dVar32 = pdVar17[1];
              dVar29 = *pdVar17;
              pdVar18 = (double *)
                        (param_3 + (long)(iVar3 * param_5) * 8 + (long)iVar4 * 8 +
                         (long)(param_5 * 3 * iVar7) * 8 + (long)*piVar2 * 0x18);
              dVar34 = pdVar17[7];
              dVar33 = pdVar17[6];
              pdVar18[1] = pdVar18[1] - (dVar22 * dVar28 + dVar20 * dVar32 + dVar24 * dVar34);
              *pdVar18 = *pdVar18 - (dVar22 * dVar27 + dVar20 * dVar29 + dVar24 * dVar33);
              dVar35 = pdVar17[5];
              dVar30 = pdVar17[2];
              dVar36 = pdVar17[8];
              pdVar17 = pdVar18 + param_5;
              pdVar18[2] = pdVar18[2] - (dVar22 * dVar35 + dVar30 * dVar20 + dVar36 * dVar24);
              pdVar18 = pdVar17 + param_5;
              pdVar17[1] = pdVar17[1] - (dVar31 * dVar28 + dVar26 * dVar32 + dVar25 * dVar34);
              *pdVar17 = *pdVar17 - (dVar31 * dVar27 + dVar26 * dVar29 + dVar25 * dVar33);
              pdVar17[2] = pdVar17[2] - (dVar31 * dVar35 + dVar30 * dVar26 + dVar36 * dVar25);
              *pdVar18 = *pdVar18 - (dVar21 * dVar27 + dVar19 * dVar29 + dVar23 * dVar33);
              pdVar18[2] = pdVar18[2] - (dVar21 * dVar35 + dVar19 * dVar30 + dVar23 * dVar36);
              pdVar18[1] = pdVar18[1] - (dVar21 * dVar28 + dVar19 * dVar32 + dVar23 * dVar34);
            } while (((ulong)(lVar6 - lVar5) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  return;
}


// ==== 00a1b838  FUN_00a1b838  size=780

void FUN_00a1b838(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  double *pdVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  ulong uVar17;
  double *pdVar18;
  long lVar19;
  long lVar20;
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
  
  lVar7 = *(long *)(param_1 + 8);
  plVar8 = *(long **)(lVar7 + 0x28);
  lVar16 = *plVar8;
  if (0 < (int)((ulong)(plVar8[1] - lVar16) >> 5)) {
    lVar9 = 0;
    lVar1 = param_3 + (long)(*(int *)*param_4 * param_5) * 8 + (long)*(int *)*param_4 * 8;
    do {
      plVar8 = (long *)(lVar16 + lVar9 * 0x20);
      lVar16 = *plVar8;
      uVar4 = plVar8[1] - lVar16;
      iVar10 = (int)(uVar4 >> 4);
      if (0 < iVar10) {
        lVar11 = *param_2;
        lVar3 = (long)(uVar4 * 0x10000000) >> 0x20;
        uVar5 = uVar4 >> 4 & 0xffffffff;
        lVar12 = 0;
        lVar13 = lVar11 + lVar9 * 0x48;
        uVar17 = 0;
        pdVar6 = (double *)(lVar11 + lVar9 * 0x48);
        lVar14 = uVar5 - 2;
        uVar4 = 1;
        if (lVar3 < 2) goto LAB_00a1ba1c;
        do {
          pdVar18 = *(double **)(lVar16 + uVar17 * 0x10 + 8);
          dVar22 = *(double *)(lVar13 + 8);
          dVar25 = *(double *)(lVar13 + 0x28);
          dVar29 = pdVar18[1];
          dVar26 = pdVar18[2];
          dVar21 = *pdVar6;
          dVar23 = *(double *)(lVar13 + 0x10);
          dVar27 = *pdVar18;
          dVar30 = pdVar18[3];
          iVar2 = *(int *)(lVar16 + uVar17 * 0x10);
          dVar24 = pdVar18[4];
          dVar28 = pdVar18[5];
          dVar31 = dVar22 * dVar26 + dVar27 * dVar21 + dVar24 * dVar23;
          dVar34 = *(double *)(lVar13 + 0x20) * dVar26 + dVar27 * dVar22 + dVar24 * dVar25;
          dVar24 = dVar25 * dVar26 + dVar27 * dVar23 + dVar24 * *(double *)(lVar13 + 0x40);
          dVar21 = dVar22 * dVar30 + dVar29 * dVar21 + dVar28 * dVar23;
          dVar22 = *(double *)(lVar13 + 0x20) * dVar30 + dVar29 * dVar22 + dVar28 * dVar25;
          dVar23 = dVar25 * dVar30 + dVar29 * dVar23 + dVar28 * *(double *)(lVar13 + 0x40);
          lVar19 = lVar14;
          lVar20 = lVar12;
          while( true ) {
            pdVar15 = *(double **)(lVar16 + lVar20 + 0x18);
            pdVar18 = (double *)
                      (lVar1 + (long)(param_5 * 2 * iVar2) * 8 +
                      (long)*(int *)(lVar16 + lVar20 + 0x10) * 0x10);
            dVar26 = pdVar15[1];
            dVar25 = *pdVar15;
            dVar28 = pdVar15[3];
            dVar27 = pdVar15[2];
            dVar30 = pdVar15[5];
            dVar29 = pdVar15[4];
            pdVar18[1] = pdVar18[1] - (dVar34 * dVar28 + dVar31 * dVar26 + dVar24 * dVar30);
            *pdVar18 = *pdVar18 - (dVar34 * dVar27 + dVar31 * dVar25 + dVar24 * dVar29);
            dVar32 = pdVar18[param_5];
            (pdVar18 + param_5)[1] =
                 (pdVar18 + param_5)[1] - (dVar28 * dVar22 + dVar26 * dVar21 + dVar23 * dVar30);
            pdVar18[param_5] = dVar32 - (dVar27 * dVar22 + dVar25 * dVar21 + dVar23 * dVar29);
            if (lVar19 == 0) break;
            lVar16 = *plVar8;
            lVar20 = lVar20 + 0x10;
            lVar19 = lVar19 + -1;
          }
LAB_00a1ba1c:
          do {
            uVar17 = uVar4;
            if (uVar17 == uVar5) {
              if (0 < iVar10) {
                lVar11 = lVar11 + lVar9 * 0x48;
                dVar21 = *pdVar6;
                dVar22 = *(double *)(lVar11 + 8);
                dVar23 = *(double *)(lVar11 + 0x10);
                dVar24 = *(double *)(lVar11 + 0x20);
                dVar25 = *(double *)(lVar11 + 0x28);
                dVar26 = *(double *)(lVar11 + 0x40);
                lVar16 = 0;
                do {
                  pdVar18 = *(double **)((int *)(*plVar8 + lVar16) + 2);
                  iVar10 = *(int *)(*plVar8 + lVar16);
                  lVar16 = lVar16 + 0x10;
                  dVar28 = pdVar18[1];
                  dVar27 = *pdVar18;
                  dVar30 = pdVar18[3];
                  dVar29 = pdVar18[2];
                  dVar34 = pdVar18[5];
                  dVar31 = pdVar18[4];
                  pdVar6 = (double *)
                           (lVar1 + (long)(iVar10 * param_5 * 2) * 8 + (long)iVar10 * 0x10);
                  dVar35 = dVar24 * dVar29 + dVar22 * dVar27 + dVar25 * dVar31;
                  dVar36 = dVar24 * dVar30 + dVar22 * dVar28 + dVar25 * dVar34;
                  dVar32 = dVar22 * dVar29 + dVar21 * dVar27 + dVar23 * dVar31;
                  dVar33 = dVar22 * dVar30 + dVar21 * dVar28 + dVar23 * dVar34;
                  dVar37 = dVar25 * dVar29 + dVar23 * dVar27 + dVar26 * dVar31;
                  dVar38 = dVar25 * dVar30 + dVar23 * dVar28 + dVar26 * dVar34;
                  pdVar6[1] = pdVar6[1] - (dVar30 * dVar35 + dVar28 * dVar32 + dVar34 * dVar37);
                  *pdVar6 = *pdVar6 - (dVar29 * dVar35 + dVar27 * dVar32 + dVar31 * dVar37);
                  pdVar6[(long)param_5 + 1] =
                       pdVar6[(long)param_5 + 1] -
                       (dVar30 * dVar36 + dVar28 * dVar33 + dVar34 * dVar38);
                  pdVar18[1] = dVar33;
                  *pdVar18 = dVar32;
                  pdVar18[3] = dVar36;
                  pdVar18[2] = dVar35;
                  pdVar18[5] = dVar38;
                  pdVar18[4] = dVar37;
                } while (uVar5 * 0x10 - lVar16 != 0);
              }
              goto LAB_00a1b8a0;
            }
            lVar16 = *plVar8;
            lVar12 = lVar12 + 0x10;
            lVar14 = lVar14 + -1;
            uVar4 = uVar17 + 1;
          } while (lVar3 <= (long)uVar4);
        } while( true );
      }
LAB_00a1b8a0:
      plVar8 = *(long **)(lVar7 + 0x28);
      lVar9 = lVar9 + 1;
      lVar16 = *plVar8;
    } while (lVar9 < (int)((ulong)(plVar8[1] - lVar16) >> 5));
  }
  FUN_00a1bb44();
  return;
}


// ==== 00a1bb44  FUN_00a1bb44  size=1804

void FUN_00a1bb44(long param_1,long *param_2,long param_3,long *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  double *pdVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  double *pdVar24;
  long lVar25;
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
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  
  lVar14 = *(long *)(param_1 + 0x10);
  plVar15 = *(long **)(lVar14 + 0x28);
  lVar21 = *plVar15;
  if (0 < (int)((ulong)(plVar15[1] - lVar21) >> 5)) {
    lVar17 = (long)(int)param_5;
    uVar18 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
    uVar19 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
    lVar16 = 0;
    lVar1 = uVar18 + lVar17;
    lVar2 = uVar19 + lVar17;
    lVar3 = param_3 + (long)(int)(*(int *)(*param_4 + 4) * param_5) * 8 +
            (long)*(int *)(*param_4 + 4) * 8;
    do {
      plVar15 = (long *)(lVar21 + lVar16 * 0x20);
      lVar21 = *plVar15;
      uVar9 = plVar15[1] - lVar21;
      iVar13 = (int)(uVar9 >> 4);
      if (0 < iVar13) {
        lVar6 = (long)(uVar9 * 0x10000000) >> 0x20;
        uVar23 = uVar9 >> 4 & 0xffffffff;
        lVar11 = 0;
        lVar22 = *param_2;
        uVar7 = 0;
        lVar12 = uVar23 - 1;
        lVar10 = lVar22 + lVar16 * 0x48;
        pdVar24 = (double *)(lVar22 + lVar16 * 0x48);
        uVar9 = 1;
        if (lVar6 < 2) goto LAB_00a1bfbc;
        do {
          iVar5 = *(int *)(lVar21 + uVar7 * 0x10);
          pdVar20 = *(double **)(lVar21 + uVar7 * 0x10 + 8);
          dVar28 = *(double *)(lVar10 + 0x10);
          dVar30 = *(double *)(lVar10 + 0x28);
          dVar31 = *(double *)(lVar10 + 0x40);
          dVar34 = pdVar20[0xc];
          dVar35 = pdVar20[0xd];
          dVar26 = *pdVar24;
          dVar27 = *(double *)(lVar10 + 8);
          dVar32 = *pdVar20;
          dVar33 = pdVar20[1];
          dVar38 = pdVar20[2];
          dVar39 = pdVar20[3];
          dVar36 = pdVar20[0xe];
          dVar37 = pdVar20[0xf];
          dVar42 = pdVar20[0x10];
          dVar45 = pdVar20[0x11];
          dVar29 = *(double *)(lVar10 + 0x20);
          dVar40 = pdVar20[10];
          dVar41 = pdVar20[0xb];
          dVar43 = pdVar20[6];
          dVar46 = pdVar20[7];
          dVar47 = dVar28 * dVar34 + dVar32 * dVar26 + dVar43 * dVar27;
          dVar49 = dVar31 * dVar34 + dVar32 * dVar28 + dVar43 * dVar30;
          dVar43 = dVar30 * dVar34 + dVar32 * dVar27 + dVar43 * dVar29;
          dVar44 = dVar28 * dVar35 + dVar33 * dVar26 + dVar46 * dVar27;
          dVar50 = dVar31 * dVar35 + dVar33 * dVar28 + dVar46 * dVar30;
          dVar46 = dVar30 * dVar35 + dVar33 * dVar27 + dVar46 * dVar29;
          dVar32 = pdVar20[8];
          dVar35 = pdVar20[9];
          dVar51 = dVar26 * dVar38 + dVar36 * dVar28 + dVar32 * dVar27;
          dVar56 = dVar28 * dVar38 + dVar36 * dVar31 + dVar32 * dVar30;
          dVar59 = dVar27 * dVar38 + dVar36 * dVar30 + dVar32 * dVar29;
          dVar36 = dVar28 * dVar39 + dVar37 * dVar31 + dVar35 * dVar30;
          dVar33 = pdVar20[4];
          dVar34 = pdVar20[5];
          dVar38 = dVar26 * dVar39 + dVar37 * dVar28 + dVar35 * dVar27;
          dVar37 = dVar27 * dVar39 + dVar37 * dVar30 + dVar35 * dVar29;
          dVar32 = dVar28 * dVar42 + dVar40 * dVar27 + dVar33 * dVar26;
          dVar35 = dVar31 * dVar42 + dVar40 * dVar30 + dVar33 * dVar28;
          dVar33 = dVar30 * dVar42 + dVar40 * dVar29 + dVar33 * dVar27;
          dVar26 = dVar28 * dVar45 + dVar41 * dVar27 + dVar34 * dVar26;
          dVar28 = dVar31 * dVar45 + dVar41 * dVar30 + dVar34 * dVar28;
          dVar27 = dVar30 * dVar45 + dVar41 * dVar29 + dVar34 * dVar27;
          lVar21 = lVar11;
          lVar25 = lVar12;
          do {
            lVar25 = lVar25 + -1;
            lVar4 = *plVar15 + lVar21;
            pdVar20 = *(double **)(lVar4 + 0x18);
            lVar21 = lVar21 + 0x10;
            dVar55 = pdVar20[0xd];
            dVar53 = pdVar20[0xc];
            dVar42 = pdVar20[1];
            dVar41 = *pdVar20;
            pdVar8 = (double *)
                     (lVar3 + (long)(int)(param_5 * 6 * iVar5) * 8 +
                     (long)*(int *)(lVar4 + 0x10) * 0x30);
            dVar48 = pdVar20[7];
            dVar45 = pdVar20[6];
            pdVar8[1] = pdVar8[1] - (dVar49 * dVar55 + dVar47 * dVar42 + dVar43 * dVar48);
            *pdVar8 = *pdVar8 - (dVar49 * dVar53 + dVar47 * dVar41 + dVar43 * dVar45);
            dVar60 = pdVar20[2];
            dVar61 = pdVar20[3];
            dVar58 = pdVar20[0xf];
            dVar57 = pdVar20[0xe];
            dVar54 = pdVar20[9];
            dVar52 = pdVar20[8];
            pdVar8[3] = pdVar8[3] - (dVar47 * dVar61 + dVar49 * dVar58 + dVar43 * dVar54);
            pdVar8[2] = pdVar8[2] - (dVar47 * dVar60 + dVar49 * dVar57 + dVar43 * dVar52);
            dVar40 = pdVar20[0x11];
            dVar39 = pdVar20[0x10];
            dVar34 = pdVar20[0xb];
            dVar31 = pdVar20[10];
            dVar30 = pdVar20[5];
            dVar29 = pdVar20[4];
            pdVar20 = pdVar8 + lVar17;
            pdVar8[5] = pdVar8[5] - (dVar49 * dVar40 + dVar43 * dVar34 + dVar47 * dVar30);
            pdVar8[4] = pdVar8[4] - (dVar49 * dVar39 + dVar43 * dVar31 + dVar47 * dVar29);
            pdVar20[1] = pdVar20[1] - (dVar50 * dVar55 + dVar44 * dVar42 + dVar46 * dVar48);
            *pdVar20 = *pdVar20 - (dVar50 * dVar53 + dVar44 * dVar41 + dVar46 * dVar45);
            pdVar20[3] = pdVar20[3] - (dVar44 * dVar61 + dVar50 * dVar58 + dVar46 * dVar54);
            pdVar20[2] = pdVar20[2] - (dVar44 * dVar60 + dVar50 * dVar57 + dVar46 * dVar52);
            pdVar20[5] = pdVar20[5] - (dVar50 * dVar40 + dVar46 * dVar34 + dVar44 * dVar30);
            pdVar20[4] = pdVar20[4] - (dVar50 * dVar39 + dVar46 * dVar31 + dVar44 * dVar29);
            pdVar20 = pdVar8 + uVar18;
            pdVar20[1] = pdVar20[1] - (dVar56 * dVar55 + dVar51 * dVar42 + dVar59 * dVar48);
            *pdVar20 = *pdVar20 - (dVar56 * dVar53 + dVar51 * dVar41 + dVar59 * dVar45);
            pdVar20[3] = pdVar20[3] - (dVar51 * dVar61 + dVar56 * dVar58 + dVar59 * dVar54);
            pdVar20[2] = pdVar20[2] - (dVar51 * dVar60 + dVar56 * dVar57 + dVar59 * dVar52);
            pdVar20[5] = pdVar20[5] - (dVar56 * dVar40 + dVar59 * dVar34 + dVar51 * dVar30);
            pdVar20[4] = pdVar20[4] - (dVar56 * dVar39 + dVar59 * dVar31 + dVar51 * dVar29);
            pdVar20 = pdVar8 + lVar1;
            pdVar20[1] = pdVar20[1] - (dVar36 * dVar55 + dVar38 * dVar42 + dVar37 * dVar48);
            *pdVar20 = *pdVar20 - (dVar36 * dVar53 + dVar38 * dVar41 + dVar37 * dVar45);
            pdVar20[3] = pdVar20[3] - (dVar38 * dVar61 + dVar36 * dVar58 + dVar37 * dVar54);
            pdVar20[2] = pdVar20[2] - (dVar38 * dVar60 + dVar36 * dVar57 + dVar37 * dVar52);
            pdVar20[5] = pdVar20[5] - (dVar36 * dVar40 + dVar37 * dVar34 + dVar38 * dVar30);
            pdVar20[4] = pdVar20[4] - (dVar36 * dVar39 + dVar37 * dVar31 + dVar38 * dVar29);
            pdVar20 = pdVar8 + uVar19;
            pdVar8 = pdVar8 + lVar2;
            *pdVar20 = *pdVar20 - (dVar35 * dVar53 + dVar32 * dVar41 + dVar33 * dVar45);
            pdVar20[1] = pdVar20[1] - (dVar35 * dVar55 + dVar32 * dVar42 + dVar33 * dVar48);
            pdVar20[3] = pdVar20[3] - (dVar32 * dVar61 + dVar35 * dVar58 + dVar33 * dVar54);
            pdVar20[2] = pdVar20[2] - (dVar32 * dVar60 + dVar35 * dVar57 + dVar33 * dVar52);
            pdVar20[5] = pdVar20[5] - (dVar35 * dVar40 + dVar33 * dVar34 + dVar32 * dVar30);
            pdVar20[4] = pdVar20[4] - (dVar35 * dVar39 + dVar33 * dVar31 + dVar32 * dVar29);
            pdVar8[1] = pdVar8[1] - (dVar55 * dVar28 + dVar42 * dVar26 + dVar27 * dVar48);
            *pdVar8 = *pdVar8 - (dVar53 * dVar28 + dVar41 * dVar26 + dVar27 * dVar45);
            pdVar8[3] = pdVar8[3] - (dVar26 * dVar61 + dVar28 * dVar58 + dVar27 * dVar54);
            pdVar8[2] = pdVar8[2] - (dVar26 * dVar60 + dVar28 * dVar57 + dVar27 * dVar52);
            pdVar8[5] = pdVar8[5] - (dVar28 * dVar40 + dVar27 * dVar34 + dVar26 * dVar30);
            pdVar8[4] = pdVar8[4] - (dVar28 * dVar39 + dVar27 * dVar31 + dVar26 * dVar29);
          } while (lVar25 != 0);
LAB_00a1bfbc:
          do {
            uVar7 = uVar9;
            if (uVar7 == uVar23) {
              if (0 < iVar13) {
                lVar22 = lVar22 + lVar16 * 0x48;
                dVar26 = *pdVar24;
                dVar27 = *(double *)(lVar22 + 0x10);
                dVar28 = *(double *)(lVar22 + 8);
                dVar29 = *(double *)(lVar22 + 0x28);
                dVar32 = *(double *)(lVar22 + 0x20);
                dVar30 = *(double *)(lVar22 + 0x40);
                lVar21 = 0;
                do {
                  pdVar20 = *(double **)((int *)(*plVar15 + lVar21) + 2);
                  iVar13 = *(int *)(*plVar15 + lVar21);
                  lVar21 = lVar21 + 0x10;
                  dVar31 = pdVar20[0xd];
                  dVar33 = pdVar20[0xc];
                  dVar35 = pdVar20[0xf];
                  dVar34 = pdVar20[0xe];
                  dVar36 = pdVar20[1];
                  dVar43 = *pdVar20;
                  dVar37 = pdVar20[3];
                  dVar38 = pdVar20[2];
                  dVar50 = pdVar20[5];
                  dVar49 = pdVar20[4];
                  dVar47 = pdVar20[7];
                  dVar46 = pdVar20[6];
                  pdVar24 = (double *)
                            (lVar3 + (long)(int)(iVar13 * 3 * param_5 * 2) * 8 + (long)iVar13 * 0x30
                            );
                  dVar53 = dVar30 * dVar33 + dVar27 * dVar43 + dVar29 * dVar46;
                  dVar55 = dVar30 * dVar31 + dVar27 * dVar36 + dVar29 * dVar47;
                  dVar51 = dVar27 * dVar33 + dVar26 * dVar43 + dVar28 * dVar46;
                  dVar56 = dVar27 * dVar31 + dVar26 * dVar36 + dVar28 * dVar47;
                  dVar40 = pdVar20[9];
                  dVar39 = pdVar20[8];
                  dVar42 = pdVar20[0xb];
                  dVar41 = pdVar20[10];
                  dVar59 = dVar29 * dVar33 + dVar28 * dVar43 + dVar32 * dVar46;
                  dVar48 = dVar29 * dVar31 + dVar28 * dVar36 + dVar32 * dVar47;
                  dVar45 = pdVar20[0x11];
                  dVar44 = pdVar20[0x10];
                  pdVar24[1] = pdVar24[1] - (dVar31 * dVar53 + dVar36 * dVar51 + dVar47 * dVar59);
                  *pdVar24 = *pdVar24 - (dVar33 * dVar53 + dVar43 * dVar51 + dVar46 * dVar59);
                  pdVar24[3] = pdVar24[3] - (dVar37 * dVar51 + dVar35 * dVar53 + dVar40 * dVar59);
                  pdVar24[2] = pdVar24[2] - (dVar38 * dVar51 + dVar34 * dVar53 + dVar39 * dVar59);
                  pdVar24[5] = pdVar24[5] - (dVar45 * dVar53 + dVar42 * dVar59 + dVar50 * dVar51);
                  pdVar24[4] = pdVar24[4] - (dVar44 * dVar53 + dVar41 * dVar59 + dVar49 * dVar51);
                  pdVar24[lVar17 + 1] =
                       pdVar24[lVar17 + 1] - (dVar31 * dVar55 + dVar36 * dVar56 + dVar47 * dVar48);
                  pdVar24[lVar17 + 3] =
                       pdVar24[lVar17 + 3] - (dVar37 * dVar56 + dVar35 * dVar55 + dVar40 * dVar48);
                  pdVar24[lVar17 + 2] =
                       pdVar24[lVar17 + 2] - (dVar38 * dVar56 + dVar34 * dVar55 + dVar39 * dVar48);
                  pdVar24[lVar17 + 5] =
                       pdVar24[lVar17 + 5] - (dVar45 * dVar55 + dVar42 * dVar48 + dVar50 * dVar56);
                  pdVar24[lVar17 + 4] =
                       pdVar24[lVar17 + 4] - (dVar44 * dVar55 + dVar41 * dVar48 + dVar49 * dVar56);
                  dVar33 = dVar26 * dVar38 + dVar27 * dVar34 + dVar28 * dVar39;
                  dVar31 = dVar26 * dVar37 + dVar27 * dVar35 + dVar28 * dVar40;
                  dVar46 = dVar27 * dVar38 + dVar30 * dVar34 + dVar29 * dVar39;
                  dVar47 = dVar27 * dVar37 + dVar30 * dVar35 + dVar29 * dVar40;
                  dVar43 = dVar28 * dVar38 + dVar29 * dVar34 + dVar32 * dVar39;
                  dVar36 = dVar28 * dVar37 + dVar29 * dVar35 + dVar32 * dVar40;
                  pdVar24[uVar18 + 3] =
                       pdVar24[uVar18 + 3] - (dVar37 * dVar33 + dVar35 * dVar46 + dVar40 * dVar43);
                  pdVar24[uVar18 + 2] =
                       pdVar24[uVar18 + 2] - (dVar38 * dVar33 + dVar34 * dVar46 + dVar39 * dVar43);
                  pdVar24[uVar18 + 5] =
                       pdVar24[uVar18 + 5] - (dVar45 * dVar46 + dVar42 * dVar43 + dVar50 * dVar33);
                  pdVar24[uVar18 + 4] =
                       pdVar24[uVar18 + 4] - (dVar44 * dVar46 + dVar41 * dVar43 + dVar49 * dVar33);
                  pdVar24[lVar1 + 3] =
                       pdVar24[lVar1 + 3] - (dVar37 * dVar31 + dVar35 * dVar47 + dVar40 * dVar36);
                  pdVar24[lVar1 + 5] =
                       pdVar24[lVar1 + 5] - (dVar45 * dVar47 + dVar42 * dVar36 + dVar50 * dVar31);
                  pdVar24[lVar1 + 4] =
                       pdVar24[lVar1 + 4] - (dVar44 * dVar47 + dVar41 * dVar36 + dVar49 * dVar31);
                  dVar39 = dVar30 * dVar44 + dVar29 * dVar41 + dVar27 * dVar49;
                  dVar40 = dVar30 * dVar45 + dVar29 * dVar42 + dVar27 * dVar50;
                  dVar38 = dVar29 * dVar44 + dVar32 * dVar41 + dVar28 * dVar49;
                  dVar37 = dVar29 * dVar45 + dVar32 * dVar42 + dVar28 * dVar50;
                  dVar34 = dVar27 * dVar44 + dVar28 * dVar41 + dVar26 * dVar49;
                  dVar35 = dVar27 * dVar45 + dVar28 * dVar42 + dVar26 * dVar50;
                  pdVar24[uVar19 + 5] =
                       pdVar24[uVar19 + 5] - (dVar45 * dVar39 + dVar42 * dVar38 + dVar50 * dVar34);
                  pdVar24[uVar19 + 4] =
                       pdVar24[uVar19 + 4] - (dVar44 * dVar39 + dVar41 * dVar38 + dVar49 * dVar34);
                  pdVar24[lVar2 + 5] =
                       pdVar24[lVar2 + 5] - (dVar45 * dVar40 + dVar42 * dVar37 + dVar50 * dVar35);
                  pdVar20[1] = dVar56;
                  *pdVar20 = dVar51;
                  pdVar20[3] = dVar31;
                  pdVar20[2] = dVar33;
                  pdVar20[5] = dVar35;
                  pdVar20[4] = dVar34;
                  pdVar20[7] = dVar48;
                  pdVar20[6] = dVar59;
                  pdVar20[9] = dVar36;
                  pdVar20[8] = dVar43;
                  pdVar20[0xb] = dVar37;
                  pdVar20[10] = dVar38;
                  pdVar20[0xd] = dVar55;
                  pdVar20[0xc] = dVar53;
                  pdVar20[0xf] = dVar47;
                  pdVar20[0xe] = dVar46;
                  pdVar20[0x10] = dVar39;
                  pdVar20[0x11] = dVar40;
                } while (uVar23 * 0x10 - lVar21 != 0);
              }
              goto LAB_00a1bbe0;
            }
            lVar21 = *plVar15;
            lVar11 = lVar11 + 0x10;
            lVar12 = lVar12 + -1;
            uVar9 = uVar7 + 1;
          } while (lVar6 <= (long)uVar9);
        } while( true );
      }
LAB_00a1bbe0:
      lVar16 = lVar16 + 1;
      plVar15 = *(long **)(lVar14 + 0x28);
      lVar21 = *plVar15;
    } while (lVar16 < (int)((ulong)(plVar15[1] - lVar21) >> 5));
  }
  FUN_00a1c250(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00a1c250  FUN_00a1c250  size=1144

void FUN_00a1c250(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  double *pdVar18;
  long lVar19;
  double *pdVar20;
  long lVar21;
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
  
  lVar8 = *(long *)(param_1 + 0x18);
  plVar9 = *(long **)(lVar8 + 0x28);
  lVar19 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar19) >> 5)) {
    lVar10 = 0;
    lVar11 = (long)param_5;
    lVar1 = param_3 + (long)(*(int *)(*param_4 + 8) * param_5) * 8 +
            (long)*(int *)(*param_4 + 8) * 8;
    do {
      plVar9 = (long *)(lVar19 + lVar10 * 0x20);
      lVar19 = *plVar9;
      uVar13 = plVar9[1] - lVar19;
      iVar4 = (int)(uVar13 >> 4);
      if (0 < iVar4) {
        lVar15 = *param_2;
        lVar3 = (long)(uVar13 * 0x10000000) >> 0x20;
        uVar5 = uVar13 >> 4 & 0xffffffff;
        lVar12 = 0;
        lVar14 = lVar15 + lVar10 * 0x48;
        uVar6 = 0;
        pdVar16 = (double *)(lVar15 + lVar10 * 0x48);
        lVar17 = uVar5 - 2;
        uVar13 = 1;
        if (lVar3 < 2) goto LAB_00a1c510;
        do {
          pdVar20 = *(double **)(lVar19 + uVar6 * 0x10 + 8);
          dVar24 = *(double *)(lVar14 + 8);
          dVar26 = *(double *)(lVar14 + 0x20);
          dVar31 = *(double *)(lVar14 + 0x28);
          dVar35 = pdVar20[2];
          dVar34 = pdVar20[3];
          dVar22 = *pdVar16;
          dVar30 = *(double *)(lVar14 + 0x10);
          dVar27 = *pdVar20;
          dVar28 = pdVar20[1];
          dVar36 = pdVar20[4];
          dVar37 = pdVar20[5];
          iVar2 = *(int *)(lVar19 + uVar6 * 0x10);
          dVar32 = *(double *)(lVar14 + 0x40);
          dVar29 = pdVar20[6];
          dVar33 = pdVar20[7];
          dVar38 = pdVar20[8];
          dVar23 = dVar24 * dVar34 + dVar27 * dVar22 + dVar29 * dVar30;
          dVar25 = dVar26 * dVar34 + dVar27 * dVar24 + dVar29 * dVar31;
          dVar27 = dVar31 * dVar34 + dVar27 * dVar30 + dVar29 * dVar32;
          dVar29 = dVar24 * dVar36 + dVar28 * dVar22 + dVar33 * dVar30;
          dVar34 = dVar26 * dVar36 + dVar28 * dVar24 + dVar33 * dVar31;
          dVar28 = dVar31 * dVar36 + dVar28 * dVar30 + dVar33 * dVar32;
          dVar22 = dVar24 * dVar37 + dVar35 * dVar22 + dVar38 * dVar30;
          dVar24 = dVar26 * dVar37 + dVar35 * dVar24 + dVar38 * dVar31;
          dVar26 = dVar31 * dVar37 + dVar35 * dVar30 + dVar38 * dVar32;
          lVar7 = lVar12;
          lVar21 = lVar17;
          while( true ) {
            pdVar20 = *(double **)(lVar19 + lVar7 + 0x18);
            dVar35 = pdVar20[4];
            dVar33 = pdVar20[3];
            dVar32 = pdVar20[1];
            dVar30 = *pdVar20;
            pdVar18 = (double *)
                      (lVar1 + (long)(param_5 * 3 * iVar2) * 8 +
                      (long)*(int *)(lVar19 + lVar7 + 0x10) * 0x18);
            dVar37 = pdVar20[7];
            dVar36 = pdVar20[6];
            pdVar18[1] = pdVar18[1] - (dVar25 * dVar35 + dVar23 * dVar32 + dVar27 * dVar37);
            *pdVar18 = *pdVar18 - (dVar25 * dVar33 + dVar23 * dVar30 + dVar27 * dVar36);
            dVar38 = pdVar20[5];
            dVar31 = pdVar20[2];
            dVar39 = pdVar20[8];
            pdVar20 = pdVar18 + lVar11;
            pdVar18[2] = pdVar18[2] - (dVar25 * dVar38 + dVar31 * dVar23 + dVar39 * dVar27);
            pdVar18 = pdVar20 + lVar11;
            pdVar20[1] = pdVar20[1] - (dVar34 * dVar35 + dVar29 * dVar32 + dVar28 * dVar37);
            *pdVar20 = *pdVar20 - (dVar34 * dVar33 + dVar29 * dVar30 + dVar28 * dVar36);
            pdVar20[2] = pdVar20[2] - (dVar34 * dVar38 + dVar31 * dVar29 + dVar39 * dVar28);
            *pdVar18 = *pdVar18 - (dVar24 * dVar33 + dVar22 * dVar30 + dVar26 * dVar36);
            pdVar18[2] = pdVar18[2] - (dVar24 * dVar38 + dVar22 * dVar31 + dVar26 * dVar39);
            pdVar18[1] = pdVar18[1] - (dVar24 * dVar35 + dVar22 * dVar32 + dVar26 * dVar37);
            if (lVar21 == 0) break;
            lVar19 = *plVar9;
            lVar7 = lVar7 + 0x10;
            lVar21 = lVar21 + -1;
          }
LAB_00a1c510:
          do {
            uVar6 = uVar13;
            if (uVar6 == uVar5) {
              if (0 < iVar4) {
                lVar15 = lVar15 + lVar10 * 0x48;
                dVar22 = *pdVar16;
                dVar23 = *(double *)(lVar15 + 8);
                dVar24 = *(double *)(lVar15 + 0x10);
                dVar25 = *(double *)(lVar15 + 0x20);
                dVar26 = *(double *)(lVar15 + 0x28);
                dVar27 = *(double *)(lVar15 + 0x40);
                lVar19 = 0;
                do {
                  pdVar20 = *(double **)((int *)(*plVar9 + lVar19) + 2);
                  iVar4 = *(int *)(*plVar9 + lVar19);
                  lVar19 = lVar19 + 0x10;
                  dVar28 = pdVar20[3];
                  dVar29 = *pdVar20;
                  dVar34 = pdVar20[6];
                  dVar33 = pdVar20[5];
                  dVar32 = pdVar20[4];
                  dVar31 = pdVar20[2];
                  dVar30 = pdVar20[1];
                  dVar36 = pdVar20[8];
                  dVar35 = pdVar20[7];
                  dVar38 = dVar25 * dVar28 + dVar29 * dVar23 + dVar34 * dVar26;
                  pdVar16 = (double *)(lVar1 + (long)(iVar4 * 3 * param_5) * 8 + (long)iVar4 * 0x18)
                  ;
                  dVar37 = dVar23 * dVar28 + dVar29 * dVar22 + dVar34 * dVar24;
                  dVar39 = dVar26 * dVar28 + dVar29 * dVar24 + dVar34 * dVar27;
                  pdVar16[1] = pdVar16[1] - (dVar32 * dVar38 + dVar30 * dVar37 + dVar35 * dVar39);
                  *pdVar16 = *pdVar16 - (dVar28 * dVar38 + dVar29 * dVar37 + dVar34 * dVar39);
                  pdVar16[2] = pdVar16[2] - (dVar38 * dVar33 + dVar37 * dVar31 + dVar39 * dVar36);
                  dVar34 = dVar25 * dVar32 + dVar23 * dVar30 + dVar26 * dVar35;
                  dVar40 = dVar25 * dVar33 + dVar23 * dVar31 + dVar26 * dVar36;
                  dVar29 = dVar23 * dVar32 + dVar22 * dVar30 + dVar24 * dVar35;
                  dVar28 = dVar23 * dVar33 + dVar22 * dVar31 + dVar24 * dVar36;
                  dVar41 = dVar26 * dVar32 + dVar24 * dVar30 + dVar27 * dVar35;
                  dVar42 = dVar26 * dVar33 + dVar24 * dVar31 + dVar27 * dVar36;
                  pdVar16[lVar11 + 2] =
                       pdVar16[lVar11 + 2] - (dVar33 * dVar34 + dVar31 * dVar29 + dVar36 * dVar41);
                  pdVar16[lVar11 + 1] =
                       pdVar16[lVar11 + 1] - (dVar32 * dVar34 + dVar30 * dVar29 + dVar35 * dVar41);
                  pdVar16[lVar11 * 2 + 2] =
                       pdVar16[lVar11 * 2 + 2] -
                       (dVar33 * dVar40 + dVar31 * dVar28 + dVar36 * dVar42);
                  *pdVar20 = dVar37;
                  pdVar20[2] = dVar28;
                  pdVar20[1] = dVar29;
                  pdVar20[3] = dVar38;
                  pdVar20[5] = dVar40;
                  pdVar20[4] = dVar34;
                  pdVar20[6] = dVar39;
                  pdVar20[7] = dVar41;
                  pdVar20[8] = dVar42;
                } while (uVar5 * 0x10 - lVar19 != 0);
              }
              goto LAB_00a1c2cc;
            }
            lVar19 = *plVar9;
            lVar12 = lVar12 + 0x10;
            lVar17 = lVar17 + -1;
            uVar13 = uVar6 + 1;
          } while (lVar3 <= (long)uVar13);
        } while( true );
      }
LAB_00a1c2cc:
      plVar9 = *(long **)(lVar8 + 0x28);
      lVar10 = lVar10 + 1;
      lVar19 = *plVar9;
    } while (lVar10 < (int)((ulong)(plVar9[1] - lVar19) >> 5));
  }
  FUN_00a1c6c8(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00a1c6c8  FUN_00a1c6c8  size=1112

void FUN_00a1c6c8(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  ulong uVar18;
  double *pdVar19;
  long lVar20;
  long lVar21;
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
  
  lVar8 = *(long *)(param_1 + 0x20);
  plVar9 = *(long **)(lVar8 + 0x28);
  lVar17 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar17) >> 5)) {
    lVar10 = 0;
    lVar11 = (long)param_5;
    lVar1 = param_3 + (long)(*(int *)(*param_4 + 0xc) * param_5) * 8 +
            (long)*(int *)(*param_4 + 0xc) * 8;
    do {
      plVar9 = (long *)(lVar17 + lVar10 * 0x20);
      lVar17 = *plVar9;
      uVar12 = plVar9[1] - lVar17;
      iVar4 = (int)(uVar12 >> 4);
      if (0 < iVar4) {
        lVar14 = *param_2;
        lVar3 = (long)(uVar12 * 0x10000000) >> 0x20;
        uVar5 = uVar12 >> 4 & 0xffffffff;
        lVar6 = 0;
        lVar13 = lVar14 + lVar10 * 0x48;
        uVar18 = 0;
        pdVar7 = (double *)(lVar14 + lVar10 * 0x48);
        lVar15 = uVar5 - 2;
        uVar12 = 1;
        if (lVar3 < 2) goto LAB_00a1c974;
        do {
          pdVar19 = *(double **)(lVar17 + uVar18 * 0x10 + 8);
          dVar24 = *(double *)(lVar13 + 8);
          dVar26 = *(double *)(lVar13 + 0x20);
          dVar31 = *(double *)(lVar13 + 0x28);
          dVar35 = pdVar19[2];
          dVar34 = pdVar19[3];
          dVar22 = *pdVar7;
          dVar30 = *(double *)(lVar13 + 0x10);
          dVar27 = *pdVar19;
          dVar28 = pdVar19[1];
          dVar36 = pdVar19[4];
          dVar37 = pdVar19[5];
          iVar2 = *(int *)(lVar17 + uVar18 * 0x10);
          dVar32 = *(double *)(lVar13 + 0x40);
          dVar29 = pdVar19[6];
          dVar33 = pdVar19[7];
          dVar38 = pdVar19[8];
          dVar23 = dVar24 * dVar34 + dVar27 * dVar22 + dVar29 * dVar30;
          dVar25 = dVar26 * dVar34 + dVar27 * dVar24 + dVar29 * dVar31;
          dVar27 = dVar31 * dVar34 + dVar27 * dVar30 + dVar29 * dVar32;
          dVar29 = dVar24 * dVar36 + dVar28 * dVar22 + dVar33 * dVar30;
          dVar34 = dVar26 * dVar36 + dVar28 * dVar24 + dVar33 * dVar31;
          dVar28 = dVar31 * dVar36 + dVar28 * dVar30 + dVar33 * dVar32;
          dVar22 = dVar24 * dVar37 + dVar35 * dVar22 + dVar38 * dVar30;
          dVar24 = dVar26 * dVar37 + dVar35 * dVar24 + dVar38 * dVar31;
          dVar26 = dVar31 * dVar37 + dVar35 * dVar30 + dVar38 * dVar32;
          lVar20 = lVar15;
          lVar21 = lVar6;
          while( true ) {
            pdVar19 = *(double **)(lVar17 + lVar21 + 0x18);
            dVar35 = pdVar19[4];
            dVar33 = pdVar19[3];
            dVar32 = pdVar19[1];
            dVar30 = *pdVar19;
            pdVar16 = (double *)
                      (lVar1 + (long)(param_5 * 3 * iVar2) * 8 +
                      (long)*(int *)(lVar17 + lVar21 + 0x10) * 0x18);
            dVar37 = pdVar19[7];
            dVar36 = pdVar19[6];
            pdVar16[1] = pdVar16[1] - (dVar25 * dVar35 + dVar23 * dVar32 + dVar27 * dVar37);
            *pdVar16 = *pdVar16 - (dVar25 * dVar33 + dVar23 * dVar30 + dVar27 * dVar36);
            dVar38 = pdVar19[5];
            dVar31 = pdVar19[2];
            dVar39 = pdVar19[8];
            pdVar19 = pdVar16 + lVar11;
            pdVar16[2] = pdVar16[2] - (dVar25 * dVar38 + dVar31 * dVar23 + dVar39 * dVar27);
            pdVar16 = pdVar19 + lVar11;
            pdVar19[1] = pdVar19[1] - (dVar34 * dVar35 + dVar29 * dVar32 + dVar28 * dVar37);
            *pdVar19 = *pdVar19 - (dVar34 * dVar33 + dVar29 * dVar30 + dVar28 * dVar36);
            pdVar19[2] = pdVar19[2] - (dVar34 * dVar38 + dVar31 * dVar29 + dVar39 * dVar28);
            *pdVar16 = *pdVar16 - (dVar24 * dVar33 + dVar22 * dVar30 + dVar26 * dVar36);
            pdVar16[2] = pdVar16[2] - (dVar24 * dVar38 + dVar22 * dVar31 + dVar26 * dVar39);
            pdVar16[1] = pdVar16[1] - (dVar24 * dVar35 + dVar22 * dVar32 + dVar26 * dVar37);
            if (lVar20 == 0) break;
            lVar17 = *plVar9;
            lVar21 = lVar21 + 0x10;
            lVar20 = lVar20 + -1;
          }
LAB_00a1c974:
          do {
            uVar18 = uVar12;
            if (uVar18 == uVar5) {
              if (0 < iVar4) {
                lVar14 = lVar14 + lVar10 * 0x48;
                dVar22 = *pdVar7;
                dVar23 = *(double *)(lVar14 + 8);
                dVar24 = *(double *)(lVar14 + 0x10);
                dVar25 = *(double *)(lVar14 + 0x20);
                dVar26 = *(double *)(lVar14 + 0x28);
                dVar27 = *(double *)(lVar14 + 0x40);
                lVar17 = 0;
                do {
                  iVar4 = *(int *)(*plVar9 + lVar17);
                  pdVar19 = *(double **)((int *)(*plVar9 + lVar17) + 2);
                  lVar17 = lVar17 + 0x10;
                  dVar28 = pdVar19[3];
                  dVar29 = *pdVar19;
                  dVar34 = pdVar19[6];
                  dVar33 = pdVar19[5];
                  dVar32 = pdVar19[4];
                  dVar31 = pdVar19[2];
                  dVar30 = pdVar19[1];
                  dVar36 = pdVar19[8];
                  dVar35 = pdVar19[7];
                  dVar38 = dVar25 * dVar28 + dVar29 * dVar23 + dVar34 * dVar26;
                  pdVar7 = (double *)(lVar1 + (long)(iVar4 * 3 * param_5) * 8 + (long)iVar4 * 0x18);
                  dVar37 = dVar23 * dVar28 + dVar29 * dVar22 + dVar34 * dVar24;
                  dVar39 = dVar26 * dVar28 + dVar29 * dVar24 + dVar34 * dVar27;
                  pdVar7[1] = pdVar7[1] - (dVar32 * dVar38 + dVar30 * dVar37 + dVar35 * dVar39);
                  *pdVar7 = *pdVar7 - (dVar28 * dVar38 + dVar29 * dVar37 + dVar34 * dVar39);
                  pdVar7[2] = pdVar7[2] - (dVar38 * dVar33 + dVar37 * dVar31 + dVar39 * dVar36);
                  dVar34 = dVar25 * dVar32 + dVar23 * dVar30 + dVar26 * dVar35;
                  dVar40 = dVar25 * dVar33 + dVar23 * dVar31 + dVar26 * dVar36;
                  dVar29 = dVar23 * dVar32 + dVar22 * dVar30 + dVar24 * dVar35;
                  dVar28 = dVar23 * dVar33 + dVar22 * dVar31 + dVar24 * dVar36;
                  dVar41 = dVar26 * dVar32 + dVar24 * dVar30 + dVar27 * dVar35;
                  dVar42 = dVar26 * dVar33 + dVar24 * dVar31 + dVar27 * dVar36;
                  pdVar7[lVar11 + 2] =
                       pdVar7[lVar11 + 2] - (dVar33 * dVar34 + dVar31 * dVar29 + dVar36 * dVar41);
                  pdVar7[lVar11 + 1] =
                       pdVar7[lVar11 + 1] - (dVar32 * dVar34 + dVar30 * dVar29 + dVar35 * dVar41);
                  pdVar7[lVar11 * 2 + 2] =
                       pdVar7[lVar11 * 2 + 2] -
                       (dVar33 * dVar40 + dVar31 * dVar28 + dVar36 * dVar42);
                  *pdVar19 = dVar37;
                  pdVar19[2] = dVar28;
                  pdVar19[1] = dVar29;
                  pdVar19[3] = dVar38;
                  pdVar19[5] = dVar40;
                  pdVar19[4] = dVar34;
                  pdVar19[6] = dVar39;
                  pdVar19[7] = dVar41;
                  pdVar19[8] = dVar42;
                } while (uVar5 * 0x10 - lVar17 != 0);
              }
              goto LAB_00a1c730;
            }
            lVar17 = *plVar9;
            lVar6 = lVar6 + 0x10;
            lVar15 = lVar15 + -1;
            uVar12 = uVar18 + 1;
          } while (lVar3 <= (long)uVar12);
        } while( true );
      }
LAB_00a1c730:
      plVar9 = *(long **)(lVar8 + 0x28);
      lVar10 = lVar10 + 1;
      lVar17 = *plVar9;
    } while (lVar10 < (int)((ulong)(plVar9[1] - lVar17) >> 5));
  }
  return;
}


// ==== 00a1cb20  FUN_00a1cb20  size=416

void FUN_00a1cb20(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  long *plVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  lVar3 = *(long *)(param_2 + 8);
  plVar5 = *(long **)(lVar3 + 0x20);
  lVar9 = *plVar5;
  uVar7 = plVar5[1] - lVar9;
  if (0 < (int)(uVar7 >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar1;
      uVar7 = plVar1[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        lVar6 = 0;
        pdVar2 = (double *)(param_4 + (long)*param_5 * 8 + lVar4 * 0x10);
        while( true ) {
          pdVar8 = *(double **)((int *)(lVar9 + lVar6) + 2);
          pdVar10 = (double *)(param_3 + (long)*(int *)(lVar9 + lVar6) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar11 = *pdVar2 + param_1 * *pdVar8 * *pdVar10;
            *pdVar2 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[2] * pdVar10[1];
            *pdVar2 = dVar11;
            *pdVar2 = dVar11 + param_1 * pdVar8[4] * pdVar10[2];
            dVar11 = pdVar2[1] + param_1 * pdVar8[1] * *pdVar10;
            pdVar2[1] = dVar11;
            dVar12 = pdVar8[3];
          }
          else {
            dVar11 = *pdVar2 + param_1 * *pdVar8 * *pdVar10;
            *pdVar2 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[1] * pdVar10[1];
            *pdVar2 = dVar11;
            *pdVar2 = dVar11 + param_1 * pdVar8[2] * pdVar10[2];
            dVar11 = pdVar2[1] + param_1 * pdVar8[3] * *pdVar10;
            pdVar2[1] = dVar11;
            dVar12 = pdVar8[4];
          }
          dVar11 = dVar11 + param_1 * dVar12 * pdVar10[1];
          pdVar2[1] = dVar11;
          pdVar2[1] = dVar11 + param_1 * pdVar8[5] * pdVar10[2];
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x20);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
      uVar7 = plVar5[1] - lVar9;
    } while (lVar4 < (int)(uVar7 >> 5));
  }
  *param_5 = *param_5 + ((uint)(uVar7 >> 4) & 0xfffffffe);
  FUN_00a1ccc0();
  return;
}


// ==== 00a1ccc0  FUN_00a1ccc0  size=920

void FUN_00a1ccc0(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  
  lVar3 = *(long *)(param_2 + 0x10);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pdVar1 = (double *)(param_4 + (long)*param_5 * 8 + (ulong)(uint)((int)lVar5 * 6) * 8);
        while( true ) {
          pdVar9 = *(double **)((int *)(lVar10 + lVar7) + 2);
          pdVar11 = (double *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar13 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[6] * pdVar11[1];
            *pdVar1 = dVar13;
            pdVar12 = pdVar11 + 2;
            *pdVar1 = dVar13 + param_1 * pdVar9[0xc] * *pdVar12;
            dVar13 = pdVar1[1] + param_1 * pdVar9[1] * *pdVar11;
            pdVar1[1] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[7] * pdVar11[1];
            pdVar1[1] = dVar13;
            pdVar1[1] = dVar13 + param_1 * pdVar9[0xd] * *pdVar12;
            dVar13 = pdVar1[2] + param_1 * pdVar9[2] * *pdVar11;
            pdVar1[2] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[8] * pdVar11[1];
            pdVar1[2] = dVar13;
            pdVar1[2] = dVar13 + param_1 * pdVar9[0xe] * *pdVar12;
            dVar13 = pdVar1[3] + param_1 * pdVar9[3] * *pdVar11;
            pdVar1[3] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[9] * pdVar11[1];
            pdVar1[3] = dVar13;
            pdVar1[3] = dVar13 + param_1 * pdVar9[0xf] * *pdVar12;
            dVar13 = pdVar1[4] + param_1 * pdVar9[4] * *pdVar11;
            pdVar1[4] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[10] * pdVar11[1];
            pdVar1[4] = dVar13;
            pdVar1[4] = dVar13 + param_1 * pdVar9[0x10] * *pdVar12;
            dVar13 = pdVar1[5] + param_1 * pdVar9[5] * *pdVar11;
            pdVar1[5] = dVar13;
            dVar14 = pdVar9[0xb];
          }
          else {
            dVar13 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[1] * pdVar11[1];
            *pdVar1 = dVar13;
            pdVar12 = pdVar11 + 2;
            *pdVar1 = dVar13 + param_1 * pdVar9[2] * *pdVar12;
            dVar13 = pdVar1[1] + param_1 * pdVar9[3] * *pdVar11;
            pdVar1[1] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[4] * pdVar11[1];
            pdVar1[1] = dVar13;
            pdVar1[1] = dVar13 + param_1 * pdVar9[5] * *pdVar12;
            dVar13 = pdVar1[2] + param_1 * pdVar9[6] * *pdVar11;
            pdVar1[2] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[7] * pdVar11[1];
            pdVar1[2] = dVar13;
            pdVar1[2] = dVar13 + param_1 * pdVar9[8] * *pdVar12;
            dVar13 = pdVar1[3] + param_1 * pdVar9[9] * *pdVar11;
            pdVar1[3] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[10] * pdVar11[1];
            pdVar1[3] = dVar13;
            pdVar1[3] = dVar13 + param_1 * pdVar9[0xb] * *pdVar12;
            dVar13 = pdVar1[4] + param_1 * pdVar9[0xc] * *pdVar11;
            pdVar1[4] = dVar13;
            dVar13 = dVar13 + param_1 * pdVar9[0xd] * pdVar11[1];
            pdVar1[4] = dVar13;
            pdVar1[4] = dVar13 + param_1 * pdVar9[0xe] * *pdVar12;
            dVar13 = pdVar1[5] + param_1 * pdVar9[0xf] * *pdVar11;
            pdVar1[5] = dVar13;
            dVar14 = pdVar9[0x10];
          }
          dVar13 = dVar13 + param_1 * dVar14 * pdVar11[1];
          pdVar1[5] = dVar13;
          pdVar1[5] = dVar13 + param_1 * pdVar9[0x11] * pdVar11[2];
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 6;
  FUN_00a1d058();
  return;
}


// ==== 00a1d058  FUN_00a1d058  size=540

void FUN_00a1d058(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
  lVar3 = *(long *)(param_2 + 0x18);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pdVar1 = (double *)(param_4 + (long)*param_5 * 8 + (ulong)(uint)((int)lVar5 * 3) * 8);
        while( true ) {
          pdVar9 = *(double **)((int *)(lVar10 + lVar7) + 2);
          pdVar11 = (double *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar12 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[3] * pdVar11[1];
            *pdVar1 = dVar12;
            *pdVar1 = dVar12 + param_1 * pdVar9[6] * pdVar11[2];
            dVar12 = pdVar1[1] + param_1 * pdVar9[1] * *pdVar11;
            pdVar1[1] = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[4] * pdVar11[1];
            pdVar1[1] = dVar12;
            pdVar1[1] = dVar12 + param_1 * pdVar9[7] * pdVar11[2];
            dVar12 = pdVar1[2] + param_1 * pdVar9[2] * *pdVar11;
            pdVar1[2] = dVar12;
            dVar13 = pdVar9[5];
          }
          else {
            dVar12 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[1] * pdVar11[1];
            *pdVar1 = dVar12;
            *pdVar1 = dVar12 + param_1 * pdVar9[2] * pdVar11[2];
            dVar12 = pdVar1[1] + param_1 * pdVar9[3] * *pdVar11;
            pdVar1[1] = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[4] * pdVar11[1];
            pdVar1[1] = dVar12;
            pdVar1[1] = dVar12 + param_1 * pdVar9[5] * pdVar11[2];
            dVar12 = pdVar1[2] + param_1 * pdVar9[6] * *pdVar11;
            pdVar1[2] = dVar12;
            dVar13 = pdVar9[7];
          }
          dVar12 = dVar12 + param_1 * dVar13 * pdVar11[1];
          pdVar1[2] = dVar12;
          pdVar1[2] = dVar12 + param_1 * pdVar9[8] * pdVar11[2];
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 3;
  FUN_00a1d274();
  return;
}


// ==== 00a1d274  FUN_00a1d274  size=540

void FUN_00a1d274(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
  lVar3 = *(long *)(param_2 + 0x20);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pdVar1 = (double *)(param_4 + (long)*param_5 * 8 + (ulong)(uint)((int)lVar5 * 3) * 8);
        while( true ) {
          pdVar9 = *(double **)((int *)(lVar10 + lVar7) + 2);
          pdVar11 = (double *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar12 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[3] * pdVar11[1];
            *pdVar1 = dVar12;
            *pdVar1 = dVar12 + param_1 * pdVar9[6] * pdVar11[2];
            dVar12 = pdVar1[1] + param_1 * pdVar9[1] * *pdVar11;
            pdVar1[1] = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[4] * pdVar11[1];
            pdVar1[1] = dVar12;
            pdVar1[1] = dVar12 + param_1 * pdVar9[7] * pdVar11[2];
            dVar12 = pdVar1[2] + param_1 * pdVar9[2] * *pdVar11;
            pdVar1[2] = dVar12;
            dVar13 = pdVar9[5];
          }
          else {
            dVar12 = *pdVar1 + param_1 * *pdVar9 * *pdVar11;
            *pdVar1 = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[1] * pdVar11[1];
            *pdVar1 = dVar12;
            *pdVar1 = dVar12 + param_1 * pdVar9[2] * pdVar11[2];
            dVar12 = pdVar1[1] + param_1 * pdVar9[3] * *pdVar11;
            pdVar1[1] = dVar12;
            dVar12 = dVar12 + param_1 * pdVar9[4] * pdVar11[1];
            pdVar1[1] = dVar12;
            pdVar1[1] = dVar12 + param_1 * pdVar9[5] * pdVar11[2];
            dVar12 = pdVar1[2] + param_1 * pdVar9[6] * *pdVar11;
            pdVar1[2] = dVar12;
            dVar13 = pdVar9[7];
          }
          dVar12 = dVar12 + param_1 * dVar13 * pdVar11[1];
          pdVar1[2] = dVar12;
          pdVar1[2] = dVar12 + param_1 * pdVar9[8] * pdVar11[2];
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 3;
  return;
}


// ==== 00a1d490  FUN_00a1d490  size=216

void FUN_00a1d490(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar2 = param_2[1];
  lVar1 = param_2[2];
  if ((lVar2 != 0) && (lVar1 != 0)) {
    lVar3 = 0;
    if (lVar1 != 0) {
      lVar3 = 0x7fffffffffffffff / lVar1;
    }
    if (lVar3 < lVar2) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a1d550 to 00a1d567 has its CatchHandler @ 00a1d568 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a1d4c8 to 00a1d4fb has its CatchHandler @ 00a1d568 */
  FUN_0070568c(param_1,lVar1 * lVar2,1);
  lVar2 = param_2[1];
  lVar1 = param_2[2];
  puVar4 = (undefined8 *)*param_2;
  if ((lVar1 != 1) || (param_1[1] != lVar2)) {
    FUN_0070568c(param_1,lVar2,lVar1);
    lVar2 = param_1[1];
  }
  if (0 < lVar2) {
    lVar3 = *param_1;
    lVar2 = 0;
    do {
      uVar5 = *puVar4;
      puVar4 = puVar4 + lVar1;
      *(undefined8 *)(lVar3 + lVar2 * 8) = uVar5;
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_1[1]);
  }
  return;
}


// ==== 00a1d584  FUN_00a1d584  size=424

void FUN_00a1d584(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  
  lVar4 = *(long *)(param_2 + 8);
  plVar6 = *(long **)(lVar4 + 0x28);
  lVar10 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar10) >> 5)) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        pdVar1 = (double *)(param_4 + (ulong)(uint)((int)lVar5 * 3) * 8);
        lVar7 = 0;
        while( true ) {
          pdVar9 = *(double **)((int *)(lVar10 + lVar7) + 2);
          pdVar3 = (double *)(param_3 + (long)*param_5 * 8 + (long)*(int *)(lVar10 + lVar7) * 0x10);
          if (*(int *)(lVar4 + 0x30) == 1) {
            dVar11 = *pdVar1 + param_1 * *pdVar9 * *pdVar3;
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar9[1] * pdVar3[1];
            dVar12 = pdVar1[2];
            dVar11 = pdVar1[1] + param_1 * pdVar9[2] * *pdVar3;
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar9[3] * pdVar3[1];
            dVar11 = pdVar9[4];
          }
          else {
            dVar11 = *pdVar1 + param_1 * *pdVar9 * *pdVar3;
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar9[3] * pdVar3[1];
            dVar12 = pdVar1[2];
            dVar11 = pdVar1[1] + param_1 * pdVar9[1] * *pdVar3;
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar9[4] * pdVar3[1];
            dVar11 = pdVar9[2];
          }
          dVar12 = dVar12 + param_1 * dVar11 * *pdVar3;
          pdVar1[2] = dVar12;
          pdVar1[2] = dVar12 + param_1 * pdVar9[5] * pdVar3[1];
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar4 + 0x28);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)((ulong)(plVar6[1] - lVar10) >> 5));
  }
  *param_5 = ((uint)((ulong)((*(long **)(lVar4 + 0x20))[1] - **(long **)(lVar4 + 0x20)) >> 4) &
             0xfffffffe) + *param_5;
  FUN_00a1d72c();
  return;
}


// ==== 00a1d72c  FUN_00a1d72c  size=908

void FUN_00a1d72c(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  lVar3 = *(long *)(param_2 + 0x10);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pdVar1 = (double *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 8);
        lVar6 = 0;
        while( true ) {
          pdVar8 = *(double **)((int *)(lVar9 + lVar6) + 2);
          pdVar10 = (double *)(param_3 + (long)*param_5 * 8 + (long)*(int *)(lVar9 + lVar6) * 0x30);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[1] * pdVar10[1];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[2] * pdVar10[2];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[3] * pdVar10[3];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[4];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[5] * pdVar10[5];
            dVar11 = pdVar1[1] + param_1 * pdVar8[6] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[7] * pdVar10[1];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[8] * pdVar10[2];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[9] * pdVar10[3];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[10] * pdVar10[4];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[0xb] * pdVar10[5];
            dVar11 = pdVar1[2] + param_1 * pdVar8[0xc] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xd] * pdVar10[1];
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xe] * pdVar10[2];
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xf] * pdVar10[3];
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[0x10];
          }
          else {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[3] * pdVar10[1];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[6] * pdVar10[2];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[9] * pdVar10[3];
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xc] * pdVar10[4];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[0xf] * pdVar10[5];
            dVar11 = pdVar1[1] + param_1 * pdVar8[1] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[1];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[7] * pdVar10[2];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[10] * pdVar10[3];
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xd] * pdVar10[4];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[0x10] * pdVar10[5];
            dVar11 = pdVar1[2] + param_1 * pdVar8[2] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[5] * pdVar10[1];
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[8] * pdVar10[2];
            pdVar1[2] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[0xb] * pdVar10[3];
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[0xe];
          }
          dVar11 = dVar11 + param_1 * dVar12 * pdVar10[4];
          pdVar1[2] = dVar11;
          pdVar1[2] = dVar11 + param_1 * pdVar8[0x11] * pdVar10[5];
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = *param_5 +
             (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 6;
  FUN_00a1dab8();
  return;
}


// ==== 00a1dab8  FUN_00a1dab8  size=548

void FUN_00a1dab8(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  lVar3 = *(long *)(param_2 + 0x18);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pdVar1 = (double *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 8);
        lVar6 = 0;
        while( true ) {
          pdVar8 = *(double **)((int *)(lVar9 + lVar6) + 2);
          pdVar10 = (double *)(param_3 + (long)*param_5 * 8 + (long)*(int *)(lVar9 + lVar6) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[1] * pdVar10[1];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[2] * pdVar10[2];
            dVar11 = pdVar1[1] + param_1 * pdVar8[3] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[1];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[5] * pdVar10[2];
            dVar11 = pdVar1[2] + param_1 * pdVar8[6] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[7];
          }
          else {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[3] * pdVar10[1];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[6] * pdVar10[2];
            dVar11 = pdVar1[1] + param_1 * pdVar8[1] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[1];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[7] * pdVar10[2];
            dVar11 = pdVar1[2] + param_1 * pdVar8[2] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[5];
          }
          dVar11 = dVar11 + param_1 * dVar12 * pdVar10[1];
          pdVar1[2] = dVar11;
          pdVar1[2] = dVar11 + param_1 * pdVar8[8] * pdVar10[2];
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 3 +
             *param_5;
  FUN_00a1dcdc();
  return;
}


// ==== 00a1dcdc  FUN_00a1dcdc  size=548

void FUN_00a1dcdc(double param_1,long param_2,long param_3,long param_4,int *param_5)

{
  double *pdVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  lVar3 = *(long *)(param_2 + 0x20);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pdVar1 = (double *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 8);
        lVar6 = 0;
        while( true ) {
          pdVar8 = *(double **)((int *)(lVar9 + lVar6) + 2);
          pdVar10 = (double *)(param_3 + (long)*param_5 * 8 + (long)*(int *)(lVar9 + lVar6) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[1] * pdVar10[1];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[2] * pdVar10[2];
            dVar11 = pdVar1[1] + param_1 * pdVar8[3] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[1];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[5] * pdVar10[2];
            dVar11 = pdVar1[2] + param_1 * pdVar8[6] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[7];
          }
          else {
            dVar11 = *pdVar1 + param_1 * *pdVar8 * *pdVar10;
            *pdVar1 = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[3] * pdVar10[1];
            *pdVar1 = dVar11;
            *pdVar1 = dVar11 + param_1 * pdVar8[6] * pdVar10[2];
            dVar11 = pdVar1[1] + param_1 * pdVar8[1] * *pdVar10;
            pdVar1[1] = dVar11;
            dVar11 = dVar11 + param_1 * pdVar8[4] * pdVar10[1];
            pdVar1[1] = dVar11;
            pdVar1[1] = dVar11 + param_1 * pdVar8[7] * pdVar10[2];
            dVar11 = pdVar1[2] + param_1 * pdVar8[2] * *pdVar10;
            pdVar1[2] = dVar11;
            dVar12 = pdVar8[5];
          }
          dVar11 = dVar11 + param_1 * dVar12 * pdVar10[1];
          pdVar1[2] = dVar11;
          pdVar1[2] = dVar11 + param_1 * pdVar8[8] * pdVar10[2];
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 3 +
             *param_5;
  return;
}


// ==== 00a1df00  FUN_00a1df00  size=312

void FUN_00a1df00(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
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
        pdVar7 = *(double **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pdVar9 = *(double **)(lVar10 + lVar6 + 8);
          dVar12 = pdVar7[2];
          dVar13 = pdVar7[4];
          dVar15 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar21 = pdVar9[1];
          dVar17 = pdVar9[2];
          dVar19 = *pdVar9;
          dVar18 = pdVar7[7];
          dVar22 = pdVar9[3];
          dVar14 = pdVar9[4];
          dVar16 = pdVar7[8];
          dVar20 = pdVar9[5];
          *pdVar9 = dVar17 * pdVar7[3] + *pdVar7 * dVar19 + pdVar7[6] * dVar14;
          pdVar9[2] = dVar17 * dVar13 + dVar11 * dVar19 + dVar18 * dVar14;
          pdVar9[4] = dVar17 * dVar15 + dVar12 * dVar19 + dVar16 * dVar14;
          dVar12 = pdVar7[4];
          dVar13 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar14 = pdVar7[7];
          dVar16 = pdVar7[8];
          pdVar9[1] = dVar22 * pdVar7[3] + *pdVar7 * dVar21 + pdVar7[6] * dVar20;
          pdVar9[3] = dVar22 * dVar12 + dVar11 * dVar21 + dVar14 * dVar20;
          pdVar9[5] = dVar22 * dVar13 + dVar15 * dVar21 + dVar16 * dVar20;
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
  FUN_00a1e038();
  return;
}


// ==== 00a1e038  FUN_00a1e038  size=620

void FUN_00a1e038(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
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
  
  lVar2 = *(long *)(param_1 + 0x10);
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
        pdVar7 = *(double **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pdVar9 = *(double **)(lVar10 + lVar6 + 8);
          dVar12 = pdVar7[2];
          dVar13 = pdVar7[4];
          dVar15 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar17 = pdVar9[6];
          dVar22 = pdVar9[7];
          dVar19 = *pdVar9;
          dVar21 = pdVar9[1];
          dVar18 = pdVar7[7];
          dVar16 = pdVar7[8];
          dVar14 = pdVar9[0xc];
          dVar20 = pdVar9[0xd];
          *pdVar9 = dVar17 * pdVar7[3] + *pdVar7 * dVar19 + pdVar7[6] * dVar14;
          pdVar9[6] = dVar17 * dVar13 + dVar11 * dVar19 + dVar18 * dVar14;
          pdVar9[0xc] = dVar17 * dVar15 + dVar12 * dVar19 + dVar16 * dVar14;
          dVar12 = pdVar7[4];
          dVar14 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar13 = pdVar7[7];
          dVar16 = pdVar7[8];
          dVar17 = pdVar9[2];
          dVar23 = pdVar9[3];
          pdVar9[1] = dVar22 * pdVar7[3] + *pdVar7 * dVar21 + pdVar7[6] * dVar20;
          pdVar9[7] = dVar22 * dVar12 + dVar11 * dVar21 + dVar13 * dVar20;
          pdVar9[0xd] = dVar22 * dVar14 + dVar15 * dVar21 + dVar16 * dVar20;
          dVar11 = pdVar9[8];
          dVar21 = pdVar9[9];
          dVar13 = pdVar7[4];
          dVar15 = pdVar7[5];
          dVar12 = pdVar7[1];
          dVar19 = pdVar7[2];
          dVar16 = pdVar7[7];
          dVar18 = pdVar7[8];
          dVar14 = pdVar9[0xe];
          dVar20 = pdVar9[0xf];
          pdVar9[2] = dVar11 * pdVar7[3] + *pdVar7 * dVar17 + pdVar7[6] * dVar14;
          pdVar9[8] = dVar11 * dVar13 + dVar12 * dVar17 + dVar16 * dVar14;
          pdVar9[0xe] = dVar11 * dVar15 + dVar19 * dVar17 + dVar18 * dVar14;
          dVar12 = pdVar7[4];
          dVar14 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar13 = pdVar7[7];
          dVar16 = pdVar7[8];
          dVar17 = pdVar9[4];
          dVar22 = pdVar9[5];
          pdVar9[3] = dVar21 * pdVar7[3] + *pdVar7 * dVar23 + pdVar7[6] * dVar20;
          pdVar9[9] = dVar21 * dVar12 + dVar11 * dVar23 + dVar13 * dVar20;
          pdVar9[0xf] = dVar21 * dVar14 + dVar15 * dVar23 + dVar16 * dVar20;
          dVar11 = pdVar9[10];
          dVar21 = pdVar9[0xb];
          dVar13 = pdVar7[4];
          dVar15 = pdVar7[5];
          dVar12 = pdVar7[1];
          dVar19 = pdVar7[2];
          dVar16 = pdVar7[7];
          dVar18 = pdVar7[8];
          dVar14 = pdVar9[0x10];
          dVar20 = pdVar9[0x11];
          pdVar9[4] = dVar11 * pdVar7[3] + *pdVar7 * dVar17 + pdVar7[6] * dVar14;
          pdVar9[10] = dVar11 * dVar13 + dVar12 * dVar17 + dVar16 * dVar14;
          pdVar9[0x10] = dVar11 * dVar15 + dVar19 * dVar17 + dVar18 * dVar14;
          dVar12 = pdVar7[4];
          dVar13 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar14 = pdVar7[7];
          dVar16 = pdVar7[8];
          pdVar9[5] = dVar21 * pdVar7[3] + *pdVar7 * dVar22 + pdVar7[6] * dVar20;
          pdVar9[0xb] = dVar21 * dVar12 + dVar11 * dVar22 + dVar14 * dVar20;
          pdVar9[0x11] = dVar21 * dVar13 + dVar15 * dVar22 + dVar16 * dVar20;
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
  FUN_00a1e2a4();
  return;
}


// ==== 00a1e2a4  FUN_00a1e2a4  size=388

void FUN_00a1e2a4(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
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
  
  lVar2 = *(long *)(param_1 + 0x18);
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
        pdVar7 = *(double **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pdVar9 = *(double **)(lVar10 + lVar6 + 8);
          dVar14 = pdVar7[2];
          dVar17 = pdVar7[4];
          dVar19 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar21 = pdVar9[2];
          dVar15 = pdVar9[3];
          dVar12 = pdVar7[7];
          dVar22 = *pdVar9;
          dVar20 = pdVar9[1];
          dVar18 = pdVar7[8];
          dVar13 = pdVar9[6];
          dVar16 = pdVar9[7];
          *pdVar9 = dVar15 * pdVar7[3] + *pdVar7 * dVar22 + pdVar7[6] * dVar13;
          pdVar9[3] = dVar15 * dVar17 + dVar11 * dVar22 + dVar12 * dVar13;
          pdVar9[6] = dVar15 * dVar19 + dVar14 * dVar22 + dVar18 * dVar13;
          dVar11 = pdVar9[4];
          dVar19 = pdVar9[5];
          dVar13 = pdVar7[4];
          dVar12 = pdVar7[1];
          dVar15 = pdVar7[5];
          dVar18 = pdVar7[2];
          dVar17 = pdVar7[7];
          dVar14 = pdVar7[8];
          pdVar9[1] = dVar11 * pdVar7[3] + *pdVar7 * dVar20 + pdVar7[6] * dVar16;
          pdVar9[4] = dVar11 * dVar13 + dVar12 * dVar20 + dVar17 * dVar16;
          pdVar9[7] = dVar11 * dVar15 + dVar18 * dVar20 + dVar14 * dVar16;
          dVar13 = pdVar7[4];
          dVar14 = pdVar7[5];
          dVar12 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar11 = pdVar9[8];
          dVar17 = pdVar7[7];
          dVar16 = pdVar7[8];
          pdVar9[2] = dVar19 * pdVar7[3] + *pdVar7 * dVar21 + pdVar7[6] * dVar11;
          pdVar9[5] = dVar19 * dVar13 + dVar12 * dVar21 + dVar17 * dVar11;
          pdVar9[8] = dVar19 * dVar14 + dVar15 * dVar21 + dVar16 * dVar11;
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
  FUN_00a1e428();
  return;
}


// ==== 00a1e428  FUN_00a1e428  size=388

void FUN_00a1e428(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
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
  
  lVar2 = *(long *)(param_1 + 0x20);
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
        pdVar7 = *(double **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pdVar9 = *(double **)(lVar10 + lVar6 + 8);
          dVar14 = pdVar7[2];
          dVar17 = pdVar7[4];
          dVar19 = pdVar7[5];
          dVar11 = pdVar7[1];
          dVar21 = pdVar9[2];
          dVar15 = pdVar9[3];
          dVar12 = pdVar7[7];
          dVar22 = *pdVar9;
          dVar20 = pdVar9[1];
          dVar18 = pdVar7[8];
          dVar13 = pdVar9[6];
          dVar16 = pdVar9[7];
          *pdVar9 = dVar15 * pdVar7[3] + *pdVar7 * dVar22 + pdVar7[6] * dVar13;
          pdVar9[3] = dVar15 * dVar17 + dVar11 * dVar22 + dVar12 * dVar13;
          pdVar9[6] = dVar15 * dVar19 + dVar14 * dVar22 + dVar18 * dVar13;
          dVar11 = pdVar9[4];
          dVar19 = pdVar9[5];
          dVar13 = pdVar7[4];
          dVar12 = pdVar7[1];
          dVar15 = pdVar7[5];
          dVar18 = pdVar7[2];
          dVar17 = pdVar7[7];
          dVar14 = pdVar7[8];
          pdVar9[1] = dVar11 * pdVar7[3] + *pdVar7 * dVar20 + pdVar7[6] * dVar16;
          pdVar9[4] = dVar11 * dVar13 + dVar12 * dVar20 + dVar17 * dVar16;
          pdVar9[7] = dVar11 * dVar15 + dVar18 * dVar20 + dVar14 * dVar16;
          dVar13 = pdVar7[4];
          dVar14 = pdVar7[5];
          dVar12 = pdVar7[1];
          dVar15 = pdVar7[2];
          dVar11 = pdVar9[8];
          dVar17 = pdVar7[7];
          dVar16 = pdVar7[8];
          pdVar9[2] = dVar19 * pdVar7[3] + *pdVar7 * dVar21 + pdVar7[6] * dVar11;
          pdVar9[5] = dVar19 * dVar13 + dVar12 * dVar21 + dVar17 * dVar11;
          pdVar9[8] = dVar19 * dVar14 + dVar15 * dVar21 + dVar16 * dVar11;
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


// ==== 00a1e5ac  FUN_00a1e5ac  size=500

void FUN_00a1e5ac(long param_1,long *param_2)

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
  lVar3 = *(long *)(param_1 + 0x208);
  lVar4 = *(long *)(param_1 + 0x200);
  if (lVar3 != lVar4) {
    uVar5 = 0;
    lVar6 = 4;
    do {
      pcVar7 = *(char **)(lVar4 + uVar5 * 8);
      if (*pcVar7 == '\0') {
        pdVar1 = (double *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0x29c) + *(int *)(*(long *)(param_1 + 0x220) + lVar6) * 6
                       ) * 8);
        dVar11 = pdVar1[1];
        dVar8 = *pdVar1;
        dVar13 = pdVar1[3];
        dVar17 = pdVar1[2];
        dVar10 = pdVar1[5];
        dVar14 = pdVar1[4];
        dVar9 = dVar13 * dVar13 + dVar14 * dVar14 + dVar10 * dVar10;
        local_a0 = dVar17;
        dStack_98 = dVar13;
        dStack_90 = dVar14;
        dStack_88 = dVar10;
        if (dVar2 <= dVar9) {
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
        lVar3 = *(long *)(param_1 + 0x208);
        lVar4 = *(long *)(param_1 + 0x200);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x50;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  FUN_00a1e7a0(param_1,param_2);
  return;
}


// ==== 00a1e7a0  FUN_00a1e7a0  size=576

void FUN_00a1e7a0(long param_1,long *param_2)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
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
  double local_88;
  double local_48;
  
  dVar11 = DAT_004188a8;
  lVar3 = *(long *)(param_1 + 0x158);
  lVar2 = *(long *)(param_1 + 0x160);
  if (lVar2 != lVar3) {
    uVar4 = 0;
    lVar5 = 4;
    do {
      pcVar6 = *(char **)(lVar3 + uVar4 * 8);
      if (*pcVar6 == '\0') {
        pdVar1 = (double *)
                 (*param_2 +
                 (long)(*(int *)(*(long *)(param_1 + 0x178) + lVar5) * 3 + *(int *)(param_1 + 500))
                 * 8);
        dVar12 = pdVar1[1];
        dVar10 = *pdVar1;
        dVar18 = pdVar1[2];
        dVar7 = dVar10 * dVar10 + dVar12 * dVar12 + dVar18 * dVar18;
        if (dVar11 <= dVar7) {
          sincos(SQRT(dVar7) * 0.5,&local_48,&local_88);
          dVar9 = local_48 / SQRT(dVar7);
          dVar7 = local_88;
        }
        else {
          dVar9 = dVar7 * -0.020833333333333332 + 0.5 + dVar7 * dVar7 * 0.00026041666666666666;
          dVar7 = dVar7 * -0.125 + 1.0 + dVar7 * dVar7 * 0.0026041666666666665;
        }
        dVar10 = dVar9 * dVar10;
        dVar12 = dVar9 * dVar12;
        dVar13 = *(double *)(pcVar6 + 0x10);
        dVar14 = *(double *)(pcVar6 + 0x18);
        dVar17 = *(double *)(pcVar6 + 0x20);
        dVar15 = *(double *)(pcVar6 + 0x28);
        dVar18 = dVar18 * dVar9;
        dVar16 = ((dVar7 * dVar15 - dVar10 * dVar13) - dVar14 * dVar12) - dVar17 * dVar18;
        dVar9 = (dVar7 * dVar17 + dVar15 * dVar18 + dVar14 * dVar10) - dVar13 * dVar12;
        dVar8 = (dVar7 * dVar13 + dVar15 * dVar10 + dVar17 * dVar12) - dVar14 * dVar18;
        dVar7 = (dVar7 * dVar14 + dVar15 * dVar12 + dVar13 * dVar18) - dVar17 * dVar10;
        dVar18 = SQRT(dVar9 * dVar9 + dVar8 * dVar8 + dVar16 * dVar16 + dVar7 * dVar7);
        *(double *)(pcVar6 + 0x18) = dVar7 / dVar18;
        *(double *)(pcVar6 + 0x10) = dVar8 / dVar18;
        *(double *)(pcVar6 + 0x28) = dVar16 / dVar18;
        *(double *)(pcVar6 + 0x20) = dVar9 / dVar18;
        lVar3 = *(long *)(param_1 + 0x158);
        lVar2 = *(long *)(param_1 + 0x160);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x30;
    } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  lVar2 = *(long *)(param_1 + 0xb8);
  if (lVar2 != lVar3) {
    uVar4 = 0;
    lVar5 = 4;
    do {
      pcVar6 = *(char **)(lVar3 + uVar4 * 8);
      if (*pcVar6 == '\0') {
        pdVar1 = (double *)
                 (*param_2 +
                 (long)(*(int *)(*(long *)(param_1 + 0xd0) + lVar5) * 3 + *(int *)(param_1 + 0x14c))
                 * 8);
        dVar11 = *pdVar1;
        dVar7 = pdVar1[2];
        *(double *)(pcVar6 + 0x10) = pdVar1[1] + *(double *)(pcVar6 + 0x10);
        *(double *)(pcVar6 + 8) = dVar11 + *(double *)(pcVar6 + 8);
        *(double *)(pcVar6 + 0x18) = dVar7 + *(double *)(pcVar6 + 0x18);
        lVar3 = *(long *)(param_1 + 0xb0);
        lVar2 = *(long *)(param_1 + 0xb8);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x20;
    } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
  }
  FUN_00a1e9e0(param_1,param_2);
  return;
}


// ==== 00a1e9e0  FUN_00a1e9e0  size=468

void FUN_00a1e9e0(long param_1,long *param_2)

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
  double local_90;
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
                 (long)(*(int *)(*(long *)(param_1 + 0x28) + lVar6) * 3 + *(int *)(param_1 + 0xa4))
                 * 8);
        dVar9 = pdVar1[1];
        dVar12 = *pdVar1;
        dVar17 = pdVar1[2];
        dVar8 = dVar12 * dVar12 + dVar9 * dVar9 + 0.0;
        if (dVar2 <= dVar8) {
          sincos(SQRT(dVar8) * 0.5,&dStack_88,&local_90);
          dVar10 = dStack_88 / SQRT(dVar8);
          dVar8 = local_90;
        }
        else {
          dVar10 = dVar8 * -0.020833333333333332 + 0.5 + dVar8 * dVar8 * 0.00026041666666666666;
          dVar8 = dVar8 * -0.125 + 1.0 + dVar8 * dVar8 * 0.0026041666666666665;
        }
        dVar12 = dVar12 * dVar10;
        dVar14 = *(double *)(pcVar7 + 0x10);
        dVar15 = *(double *)(pcVar7 + 0x18);
        dVar18 = *(double *)(pcVar7 + 0x20);
        dVar16 = *(double *)(pcVar7 + 0x28);
        dVar13 = dVar10 * 0.0;
        dVar9 = dVar9 * dVar10;
        *(double *)(pcVar7 + 0x30) = dVar17 + *(double *)(pcVar7 + 0x30);
        dVar11 = ((dVar8 * dVar16 - dVar12 * dVar14) - dVar15 * dVar9) - dVar18 * dVar13;
        dVar17 = (dVar8 * dVar18 + dVar16 * dVar13 + dVar14 * dVar9) - dVar15 * dVar12;
        dVar10 = (dVar8 * dVar14 + dVar16 * dVar12 + dVar15 * dVar13) - dVar18 * dVar9;
        dVar9 = (dVar8 * dVar15 + dVar16 * dVar9 + dVar18 * dVar12) - dVar14 * dVar13;
        dVar8 = SQRT(dVar17 * dVar17 + dVar10 * dVar10 + dVar11 * dVar11 + dVar9 * dVar9);
        *(double *)(pcVar7 + 0x18) = dVar9 / dVar8;
        *(double *)(pcVar7 + 0x10) = dVar10 / dVar8;
        *(double *)(pcVar7 + 0x28) = dVar11 / dVar8;
        *(double *)(pcVar7 + 0x20) = dVar17 / dVar8;
        lVar4 = *(long *)(param_1 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x40;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  return;
}


// ==== 00a1ebb4  FUN_00a1ebb4  size=768

undefined1  [16] FUN_00a1ebb4(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  double *pdStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar3 = *(long **)(param_1 + 0x10);
    dVar20 = 0.0;
    for (plVar8 = *(long **)(param_1 + 8); plVar8 != plVar3; plVar8 = plVar8 + 0x1d) {
      while( true ) {
        plVar11 = (long *)*plVar8;
        FUN_009ee970(local_160,*plVar11 + 0x10,plVar11[1] + 0x10,plVar11[0xb],plVar11[0xc],
                     plVar11[2] + 0x10,plVar11 + 8,plVar11[10],0,0,0,0,0);
        lVar14 = *plVar8;
        dVar16 = local_160[0] *
                 (local_160[0] * *(double *)(lVar14 + 0x20) +
                 local_160[1] * *(double *)(lVar14 + 0x28)) +
                 local_160[1] *
                 (local_160[0] * *(double *)(lVar14 + 0x30) +
                 local_160[1] * *(double *)(lVar14 + 0x38));
        plVar8[2] = (long)dVar16;
        if (plVar8[1] == 0) break;
        FUN_009c257c();
        plVar11 = plVar8 + 1;
        dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
        dVar16 = dVar17;
        if (dVar19 < dVar5) {
          dVar16 = dVar19 / dVar6 + 1.0;
          dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
        }
        plVar8 = plVar8 + 0x1d;
        dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
        if (plVar3 == plVar8) goto LAB_00a1ee64;
      }
      dVar20 = dVar20 + dVar16 * 0.5;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    dVar20 = 0.0;
  }
  else {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b940 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pdStack_d8 = local_160;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a1ec90:
          (*pcVar9)();
        }
        else if (plVar8 != (long *)0x0) {
          pcVar9 = *(code **)(*plVar8 + 0x28);
          goto LAB_00a1ec90;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a1eccc to 00a1eccf has its CatchHandler @ 00a1eeb4 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a1ec38:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a1ec38;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0xe8) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pdVar12 = local_160;
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
  }
LAB_00a1ee64:
  dVar17 = (double)FUN_00a1eeb8(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a1eeb8  FUN_00a1eeb8  size=756

undefined1  [16] FUN_00a1eeb8(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  pdVar12 = local_160;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar8 = *(long **)(param_1 + 8);
    plVar3 = *(long **)(param_1 + 0x10);
    if (plVar8 != plVar3) {
      dVar20 = 0.0;
      do {
        while( true ) {
          plVar11 = (long *)*plVar8;
          FUN_009ef3ac(local_160,plVar11[9],plVar11[10],*plVar11 + 0x10,plVar11 + 6,plVar11[8],0,0,0
                      );
          lVar14 = *plVar8;
          dVar16 = local_160[0] *
                   (local_160[0] * *(double *)(lVar14 + 0x10) +
                   local_160[1] * *(double *)(lVar14 + 0x18)) +
                   local_160[1] *
                   (local_160[0] * *(double *)(lVar14 + 0x20) +
                   local_160[1] * *(double *)(lVar14 + 0x28));
          plVar8[2] = (long)dVar16;
          if (plVar8[1] == 0) break;
          FUN_009c257c();
          plVar11 = plVar8 + 1;
          dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
          dVar16 = dVar17;
          if (dVar19 < dVar5) {
            dVar16 = dVar19 / dVar6 + 1.0;
            dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
          }
          plVar8 = plVar8 + 0xc;
          dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
          if (plVar3 == plVar8) goto LAB_00a1f15c;
        }
        plVar8 = plVar8 + 0xc;
        dVar20 = dVar20 + dVar16 * 0.5;
      } while (plVar3 != plVar8);
      goto LAB_00a1f15c;
    }
  }
  else if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b948 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a1ef94:
          puStack_d8 = (undefined1 *)local_160;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)local_160;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_00a1ef94;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a1efd0 to 00a1efd3 has its CatchHandler @ 00a1f1ac */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a1ef3c:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a1ef3c;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0x60) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
    goto LAB_00a1f15c;
  }
  dVar20 = 0.0;
LAB_00a1f15c:
  dVar17 = (double)FUN_00a1f3f4(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a1f1b0  FUN_00a1f1b0  size=48

void FUN_00a1f1b0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b940 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a1f1e0  FUN_00a1f1e0  size=28

void FUN_00a1f1e0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b940 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a1f1fc  FUN_00a1f1fc  size=420

void FUN_00a1f1fc(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
  dVar17 = 0.0;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    dVar17 = 0.0;
    lVar13 = uVar12 * 0xe8;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ee970(&local_a0,*plVar8 + 0x10,plVar8[1] + 0x10,plVar8[0xb],plVar8[0xc],
                   plVar8[2] + 0x10,plVar8 + 8,plVar8[10],0,0,0,0,0);
      lVar7 = *plVar1;
      plVar1[2] = (long)(local_a0 *
                         (local_a0 * *(double *)(lVar7 + 0x20) +
                         dStack_98 * *(double *)(lVar7 + 0x28)) +
                        dStack_98 *
                        (local_a0 * *(double *)(lVar7 + 0x30) +
                        dStack_98 * *(double *)(lVar7 + 0x38)));
      if (plVar1[1] == 0) {
        dVar14 = (double)plVar1[2] * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)plVar1[2] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar15;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 0xe8;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a1f3a0  FUN_00a1f3a0  size=72

long FUN_00a1f3a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b950) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b950),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a1f3e8  FUN_00a1f3e8  size=12

undefined * FUN_00a1f3e8(void)

{
  return PTR_PTR_0199b958;
}


// ==== 00a1f3f4  FUN_00a1f3f4  size=760

undefined1  [16] FUN_00a1f3f4(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  double *pdStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar8 = *(long **)(param_1 + 8);
    plVar3 = *(long **)(param_1 + 0x10);
    if (plVar8 != plVar3) {
      dVar20 = 0.0;
      do {
        while( true ) {
          plVar11 = (long *)*plVar8;
          FUN_009ee2e0(local_160,*plVar11 + 0x10,plVar11[9],plVar11[10],plVar11[1] + 0x10,
                       plVar11 + 6,plVar11[8],0,0,0,0);
          lVar14 = *plVar8;
          dVar16 = local_160[0] *
                   (local_160[0] * *(double *)(lVar14 + 0x10) +
                   local_160[1] * *(double *)(lVar14 + 0x18)) +
                   local_160[1] *
                   (local_160[0] * *(double *)(lVar14 + 0x20) +
                   local_160[1] * *(double *)(lVar14 + 0x28));
          plVar8[2] = (long)dVar16;
          if (plVar8[1] == 0) break;
          FUN_009c257c();
          plVar11 = plVar8 + 1;
          dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
          dVar16 = dVar17;
          if (dVar19 < dVar5) {
            dVar16 = dVar19 / dVar6 + 1.0;
            dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
          }
          plVar8 = plVar8 + 0x14;
          dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
          if (plVar3 == plVar8) goto LAB_00a1f69c;
        }
        plVar8 = plVar8 + 0x14;
        dVar20 = dVar20 + dVar16 * 0.5;
      } while (plVar3 != plVar8);
      goto LAB_00a1f69c;
    }
  }
  else if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b960 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pdStack_d8 = local_160;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a1f4d0:
          (*pcVar9)();
        }
        else if (plVar8 != (long *)0x0) {
          pcVar9 = *(code **)(*plVar8 + 0x28);
          goto LAB_00a1f4d0;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a1f50c to 00a1f50f has its CatchHandler @ 00a1f6ec */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a1f478:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a1f478;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0xa0) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pdVar12 = local_160;
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
    goto LAB_00a1f69c;
  }
  dVar20 = 0.0;
LAB_00a1f69c:
  dVar17 = (double)FUN_00a1f924(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a1f6f0  FUN_00a1f6f0  size=48

void FUN_00a1f6f0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b948 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a1f720  FUN_00a1f720  size=28

void FUN_00a1f720(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b948 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a1f73c  FUN_00a1f73c  size=404

void FUN_00a1f73c(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  dVar17 = 0.0;
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 5) * -0x5555555555555555;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    lVar13 = uVar12 * 0x60;
    dVar17 = 0.0;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ef3ac(&local_a0,plVar8[9],plVar8[10],*plVar8 + 0x10,plVar8 + 6,plVar8[8],0,0,0);
      lVar7 = *plVar1;
      plVar1[2] = (long)(local_a0 *
                         (local_a0 * *(double *)(lVar7 + 0x10) +
                         dStack_98 * *(double *)(lVar7 + 0x18)) +
                        dStack_98 *
                        (local_a0 * *(double *)(lVar7 + 0x20) +
                        dStack_98 * *(double *)(lVar7 + 0x28)));
      if (plVar1[1] == 0) {
        dVar14 = (double)plVar1[2] * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)plVar1[2] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar15;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 0x60;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 5) * -0x5555555555555555;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a1f8d0  FUN_00a1f8d0  size=72

long FUN_00a1f8d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b968) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b968),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a1f918  FUN_00a1f918  size=12

undefined * FUN_00a1f918(void)

{
  return PTR_PTR_0199b970;
}


// ==== 00a1f924  FUN_00a1f924  size=776

undefined1  [16] FUN_00a1f924(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  double *pdStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar3 = *(long **)(param_1 + 0x10);
    dVar20 = 0.0;
    for (plVar8 = *(long **)(param_1 + 8); plVar8 != plVar3; plVar8 = plVar8 + 0x32) {
      while( true ) {
        plVar11 = (long *)*plVar8;
        FUN_009ee970(local_160,*plVar11 + 0x10,plVar11[1] + 0x10,plVar11[2] + 0x10,plVar11[3] + 8,
                     plVar11[4] + 0x10,plVar11 + 10,plVar11[0xc],0,0,0,0,0);
        lVar14 = *plVar8;
        dVar16 = local_160[0] *
                 (local_160[0] * *(double *)(lVar14 + 0x30) +
                 local_160[1] * *(double *)(lVar14 + 0x38)) +
                 local_160[1] *
                 (local_160[0] * *(double *)(lVar14 + 0x40) +
                 local_160[1] * *(double *)(lVar14 + 0x48));
        plVar8[2] = (long)dVar16;
        if (plVar8[1] == 0) break;
        FUN_009c257c();
        plVar11 = plVar8 + 1;
        dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
        dVar16 = dVar17;
        if (dVar19 < dVar5) {
          dVar16 = dVar19 / dVar6 + 1.0;
          dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
        }
        plVar8 = plVar8 + 0x32;
        dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
        if (plVar3 == plVar8) goto LAB_00a1fbdc;
      }
      dVar20 = dVar20 + dVar16 * 0.5;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    dVar20 = 0.0;
  }
  else {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b978 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pdStack_d8 = local_160;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a1fa00:
          (*pcVar9)();
        }
        else if (plVar8 != (long *)0x0) {
          pcVar9 = *(code **)(*plVar8 + 0x28);
          goto LAB_00a1fa00;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a1fa3c to 00a1fa3f has its CatchHandler @ 00a1fc2c */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a1f9a8:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a1f9a8;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 400) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pdVar12 = local_160;
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
  }
LAB_00a1fbdc:
  dVar17 = (double)FUN_00a1fe68(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a1fc30  FUN_00a1fc30  size=48

void FUN_00a1fc30(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b960 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a1fc60  FUN_00a1fc60  size=28

void FUN_00a1fc60(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b960 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a1fc7c  FUN_00a1fc7c  size=408

void FUN_00a1fc7c(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  dVar17 = 0.0;
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 5) * -0x3333333333333333;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    lVar13 = uVar12 * 0xa0;
    dVar17 = 0.0;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ee2e0(&local_a0,*plVar8 + 0x10,plVar8[9],plVar8[10],plVar8[1] + 0x10,plVar8 + 6,
                   plVar8[8],0,0,0,0);
      lVar7 = *plVar1;
      plVar1[2] = (long)(local_a0 *
                         (local_a0 * *(double *)(lVar7 + 0x10) +
                         dStack_98 * *(double *)(lVar7 + 0x18)) +
                        dStack_98 *
                        (local_a0 * *(double *)(lVar7 + 0x20) +
                        dStack_98 * *(double *)(lVar7 + 0x28)));
      if (plVar1[1] == 0) {
        dVar14 = (double)plVar1[2] * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)plVar1[2] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar15;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 0xa0;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 5) * -0x3333333333333333;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a1fe14  FUN_00a1fe14  size=72

long FUN_00a1fe14(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b980) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b980),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a1fe5c  FUN_00a1fe5c  size=12

undefined * FUN_00a1fe5c(void)

{
  return PTR_PTR_0199b988;
}


// ==== 00a1fe68  FUN_00a1fe68  size=764

undefined1  [16] FUN_00a1fe68(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  pdVar12 = local_160;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar8 = *(long **)(param_1 + 8);
    plVar3 = *(long **)(param_1 + 0x10);
    if (plVar8 != plVar3) {
      dVar20 = 0.0;
      do {
        while( true ) {
          plVar11 = (long *)*plVar8;
          FUN_009ef3ac(local_160,*plVar11 + 0x10,plVar11[1] + 8,plVar11[2] + 0x10,plVar11 + 8,
                       plVar11[10],0,0,0);
          lVar14 = *plVar8;
          dVar16 = local_160[0] *
                   (local_160[0] * *(double *)(lVar14 + 0x20) +
                   local_160[1] * *(double *)(lVar14 + 0x28)) +
                   local_160[1] *
                   (local_160[0] * *(double *)(lVar14 + 0x30) +
                   local_160[1] * *(double *)(lVar14 + 0x38));
          plVar8[2] = (long)dVar16;
          if (plVar8[1] == 0) break;
          FUN_009c257c();
          plVar11 = plVar8 + 1;
          dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
          dVar16 = dVar17;
          if (dVar19 < dVar5) {
            dVar16 = dVar19 / dVar6 + 1.0;
            dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
          }
          plVar8 = plVar8 + 0x1d;
          dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
          if (plVar3 == plVar8) goto LAB_00a20114;
        }
        plVar8 = plVar8 + 0x1d;
        dVar20 = dVar20 + dVar16 * 0.5;
      } while (plVar3 != plVar8);
      goto LAB_00a20114;
    }
  }
  else if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b990 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a1ff44:
          puStack_d8 = (undefined1 *)local_160;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)local_160;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_00a1ff44;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a1ff80 to 00a1ff83 has its CatchHandler @ 00a20164 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a1feec:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a1feec;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0xe8) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
    goto LAB_00a20114;
  }
  dVar20 = 0.0;
LAB_00a20114:
  dVar17 = (double)FUN_00a203b4(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a20168  FUN_00a20168  size=48

void FUN_00a20168(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b978 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a20198  FUN_00a20198  size=28

void FUN_00a20198(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b978 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a201b4  FUN_00a201b4  size=428

void FUN_00a201b4(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 4) * -0x70a3d70a3d70a3d7;
  dVar17 = 0.0;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    dVar17 = 0.0;
    lVar13 = uVar12 * 400;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ee970(&local_a0,*plVar8 + 0x10,plVar8[1] + 0x10,plVar8[2] + 0x10,plVar8[3] + 8,
                   plVar8[4] + 0x10,plVar8 + 10,plVar8[0xc],0,0,0,0,0);
      lVar7 = *plVar1;
      plVar1[2] = (long)(local_a0 *
                         (local_a0 * *(double *)(lVar7 + 0x30) +
                         dStack_98 * *(double *)(lVar7 + 0x38)) +
                        dStack_98 *
                        (local_a0 * *(double *)(lVar7 + 0x40) +
                        dStack_98 * *(double *)(lVar7 + 0x48)));
      if (plVar1[1] == 0) {
        dVar14 = (double)plVar1[2] * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)plVar1[2] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar15;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 400;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 4) * -0x70a3d70a3d70a3d7;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a20360  FUN_00a20360  size=72

long FUN_00a20360(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b998) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b998),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a203a8  FUN_00a203a8  size=12

undefined * FUN_00a203a8(void)

{
  return PTR_PTR_0199b9a0;
}


// ==== 00a203b4  FUN_00a203b4  size=768

undefined1  [16] FUN_00a203b4(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  long *plVar11;
  double *pdVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_160 [16];
  undefined *local_e0;
  double *pdStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar17 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar13 = *(int **)(param_1 + 0x48);
  if (piVar13 == (int *)0x0) {
    plVar8 = *(long **)(param_1 + 8);
    plVar3 = *(long **)(param_1 + 0x10);
    if (plVar8 != plVar3) {
      dVar20 = 0.0;
      do {
        while( true ) {
          plVar11 = (long *)*plVar8;
          FUN_009ee2e0(local_160,*plVar11 + 0x10,plVar11[1] + 0x10,plVar11[2] + 8,plVar11[3] + 0x10,
                       plVar11 + 8,plVar11[10],0,0,0,0);
          lVar14 = *plVar8;
          dVar16 = local_160[0] *
                   (local_160[0] * *(double *)(lVar14 + 0x20) +
                   local_160[1] * *(double *)(lVar14 + 0x28)) +
                   local_160[1] *
                   (local_160[0] * *(double *)(lVar14 + 0x30) +
                   local_160[1] * *(double *)(lVar14 + 0x38));
          plVar8[2] = (long)dVar16;
          if (plVar8[1] == 0) break;
          FUN_009c257c();
          plVar11 = plVar8 + 1;
          dVar19 = (double)plVar8[2] / *(double *)(*plVar11 + 0x28);
          dVar16 = dVar17;
          if (dVar19 < dVar5) {
            dVar16 = dVar19 / dVar6 + 1.0;
            dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
          }
          plVar8 = plVar8 + 0x27;
          dVar20 = dVar20 + *(double *)(*plVar11 + 0x28) * dVar16;
          if (plVar3 == plVar8) goto LAB_00a20664;
        }
        plVar8 = plVar8 + 0x27;
        dVar20 = dVar20 + dVar16 * 0.5;
      } while (plVar3 != plVar8);
      goto LAB_00a20664;
    }
  }
  else if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    if (0 < *piVar13) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199b9a8 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar13 + lVar15);
        plVar8 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pdStack_d8 = local_160;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a20490:
          (*pcVar9)();
        }
        else if (plVar8 != (long *)0x0) {
          pcVar9 = *(code **)(*plVar8 + 0x28);
          goto LAB_00a20490;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 00a204cc to 00a204cf has its CatchHandler @ 00a206b4 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar13 + lVar15) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar13[2] = piVar13[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a20438:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a20438;
        }
        piVar13 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar13);
    }
    FUN_009b4958(piVar13);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0x138) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar14 + 0x10));
      }
    }
    dVar20 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pdVar12 = local_160;
      do {
        uVar10 = uVar10 - 1;
        dVar20 = dVar20 + *pdVar12;
        pdVar12 = pdVar12 + 1;
      } while (uVar10 != 0);
    }
    goto LAB_00a20664;
  }
  dVar20 = 0.0;
LAB_00a20664:
  dVar17 = (double)FUN_00a208f4(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + dVar17;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 00a206b8  FUN_00a206b8  size=48

void FUN_00a206b8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b990 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a206e8  FUN_00a206e8  size=28

void FUN_00a206e8(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b990 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a20704  FUN_00a20704  size=412

void FUN_00a20704(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
  dVar17 = 0.0;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    dVar17 = 0.0;
    lVar13 = uVar12 * 0xe8;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ef3ac(&local_a0,*plVar8 + 0x10,plVar8[1] + 8,plVar8[2] + 0x10,plVar8 + 8,plVar8[10],0,0
                   ,0);
      lVar7 = *plVar1;
      dVar15 = local_a0 *
               (local_a0 * *(double *)(lVar7 + 0x20) + dStack_98 * *(double *)(lVar7 + 0x28)) +
               dStack_98 *
               (local_a0 * *(double *)(lVar7 + 0x30) + dStack_98 * *(double *)(lVar7 + 0x38));
      plVar1[2] = (long)dVar15;
      if (plVar1[1] == 0) {
        dVar14 = dVar15 * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar15 = dVar15 / dVar14;
        dVar16 = dVar3;
        if (dVar15 < dVar4) {
          dVar15 = dVar15 / dVar5 + 1.0;
          dVar16 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar16;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 0xe8;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a208a0  FUN_00a208a0  size=72

long FUN_00a208a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9b0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9b0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a208e8  FUN_00a208e8  size=12

undefined * FUN_00a208e8(void)

{
  return PTR_PTR_0199b9b8;
}


// ==== 00a208f4  FUN_00a208f4  size=708

undefined1  [16] FUN_00a208f4(long param_1)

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
      if (*(long *)(lVar3 + 0x28) != local_a8) goto LAB_00a20bb4;
      goto LAB_00a20b68;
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
        if (puVar2 == puVar13) goto LAB_00a20b58;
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
      puVar1 = PTR_DAT_0199b9c0 + 0x10;
      do {
        puVar13 = (undefined8 *)((long)piVar12 + lVar15);
        plVar8 = (long *)*puVar13;
        *puVar13 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar13 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a209d0:
          puStack_d8 = (undefined1 *)local_160;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)local_160;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_00a209d0;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar13 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar12 + lVar15) = puVar13 + -4;
                    /* try { // try from 00a20a0c to 00a20a0f has its CatchHandler @ 00a20bb8 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar12 + lVar15) + -4);
        }
        else {
          *puVar13 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a20978:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a20978;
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
LAB_00a20b58:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
LAB_00a20bb4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00a20b68:
  auVar16._0_8_ = dVar19 + 0.0;
  auVar16._8_8_ = 0;
  return auVar16;
}


// ==== 00a20bbc  FUN_00a20bbc  size=48

void FUN_00a20bbc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b9a8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a20bec  FUN_00a20bec  size=28

void FUN_00a20bec(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b9a8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a20c08  FUN_00a20c08  size=420

void FUN_00a20c08(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar11 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*param_2;
  lVar7 = *(long *)(lVar11 + 8);
  uVar9 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x6f96f96f96f96f97;
  dVar17 = 0.0;
  if (uVar12 <= uVar9 && uVar9 - uVar12 != 0) {
    iVar2 = *param_3;
    dVar17 = 0.0;
    lVar13 = uVar12 * 0x138;
    uVar9 = uVar12;
    do {
      plVar1 = (long *)(lVar7 + lVar13);
      plVar8 = (long *)*plVar1;
      FUN_009ee2e0(&local_a0,*plVar8 + 0x10,plVar8[1] + 0x10,plVar8[2] + 8,plVar8[3] + 0x10,
                   plVar8 + 8,plVar8[10],0,0,0,0);
      lVar7 = *plVar1;
      plVar1[2] = (long)(local_a0 *
                         (local_a0 * *(double *)(lVar7 + 0x20) +
                         dStack_98 * *(double *)(lVar7 + 0x28)) +
                        dStack_98 *
                        (local_a0 * *(double *)(lVar7 + 0x30) +
                        dStack_98 * *(double *)(lVar7 + 0x38)));
      if (plVar1[1] == 0) {
        dVar14 = (double)plVar1[2] * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)plVar1[2] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        dVar14 = dVar14 * dVar15;
      }
      lVar7 = *(long *)(lVar11 + 8);
      uVar9 = uVar9 + (long)iVar2;
      dVar17 = dVar17 + dVar14;
      lVar13 = lVar13 + (long)iVar2 * 0x138;
      uVar10 = (*(long *)(lVar11 + 0x10) - lVar7 >> 3) * 0x6f96f96f96f96f97;
    } while (uVar9 <= uVar10 && uVar10 - uVar9 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar12 * 8) = dVar17;
  return;
}


// ==== 00a20dac  FUN_00a20dac  size=72

long FUN_00a20dac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a20df4  FUN_00a20df4  size=12

undefined * FUN_00a20df4(void)

{
  return PTR_PTR_0199b9d0;
}


// ==== 00a20e00  FUN_00a20e00  size=48

void FUN_00a20e00(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b9c0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a20e30  FUN_00a20e30  size=28

void FUN_00a20e30(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b9c0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a20e4c  FUN_00a20e4c  size=72

long FUN_00a20e4c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b9d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a20e94  FUN_00a20e94  size=12

undefined * FUN_00a20e94(void)

{
  return PTR_PTR_0199b9e0;
}


// ==== 00a20ea0  FUN_00a20ea0  size=388

void FUN_00a20ea0(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  lVar3 = *(long *)(param_1 + 0x208);
  lVar4 = *(long *)(param_1 + 0x200);
  if (lVar3 != lVar4) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar4 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        lVar3 = *(long *)(param_1 + 0x220) + lVar1;
        uVar6 = *(undefined8 *)(lVar3 + 0x10);
        *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
        *(undefined8 *)(pcVar5 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(lVar3 + 0x20);
        *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)(lVar3 + 0x28);
        *(undefined8 *)(pcVar5 + 0x20) = uVar6;
        uVar6 = *(undefined8 *)(lVar3 + 0x30);
        *(undefined8 *)(pcVar5 + 0x38) = *(undefined8 *)(lVar3 + 0x38);
        *(undefined8 *)(pcVar5 + 0x30) = uVar6;
        *(undefined8 *)(pcVar5 + 0x40) = *(undefined8 *)(lVar3 + 0x40);
        lVar3 = *(long *)(param_1 + 0x208);
        lVar4 = *(long *)(param_1 + 0x200);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x50;
    } while (uVar2 < (ulong)(lVar3 - lVar4 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0x158);
  lVar4 = *(long *)(param_1 + 0x160);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        lVar3 = *(long *)(param_1 + 0x178) + lVar1;
        uVar6 = *(undefined8 *)(lVar3 + 0x10);
        *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
        *(undefined8 *)(pcVar5 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(lVar3 + 0x20);
        *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)(lVar3 + 0x28);
        *(undefined8 *)(pcVar5 + 0x20) = uVar6;
        lVar3 = *(long *)(param_1 + 0x158);
        lVar4 = *(long *)(param_1 + 0x160);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x30;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        lVar3 = *(long *)(param_1 + 0xd0) + lVar1;
        uVar6 = *(undefined8 *)(lVar3 + 8);
        *(undefined8 *)(pcVar5 + 0x10) = *(undefined8 *)(lVar3 + 0x10);
        *(undefined8 *)(pcVar5 + 8) = uVar6;
        *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
        lVar3 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        lVar3 = *(long *)(param_1 + 0x28) + lVar1;
        uVar6 = *(undefined8 *)(lVar3 + 0x10);
        *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
        *(undefined8 *)(pcVar5 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(lVar3 + 0x20);
        *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)(lVar3 + 0x28);
        *(undefined8 *)(pcVar5 + 0x20) = uVar6;
        *(undefined8 *)(pcVar5 + 0x30) = *(undefined8 *)(lVar3 + 0x30);
        lVar3 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x40;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  return;
}


// ==== 00a21024  FUN_00a21024  size=604

void FUN_00a21024(long param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  lVar5 = *(long *)(param_1 + 0x208);
  lVar6 = *(long *)(param_1 + 0x200);
  if (lVar5 != lVar6) {
    lVar1 = 0;
    uVar2 = 0;
    uVar4 = 0;
    do {
      pcVar9 = *(char **)(lVar6 + uVar2 * 8);
      if (*pcVar9 == '\0') {
        uVar7 = -(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar4 << 6;
        uVar4 = (ulong)((int)uVar4 + 1);
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x240) + uVar7);
        uVar10 = *puVar8;
        *(undefined8 *)(pcVar9 + 0x18) = puVar8[1];
        *(undefined8 *)(pcVar9 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(pcVar9 + 0x28) = puVar8[3];
        *(undefined8 *)(pcVar9 + 0x20) = uVar10;
        uVar10 = puVar8[4];
        *(undefined8 *)(pcVar9 + 0x38) = puVar8[5];
        *(undefined8 *)(pcVar9 + 0x30) = uVar10;
        *(undefined8 *)(pcVar9 + 0x40) = puVar8[6];
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x240) + uVar7);
        uVar10 = *puVar8;
        lVar5 = *(long *)(param_1 + 0x220) + lVar1;
        *(undefined8 *)(lVar5 + 0x18) = puVar8[1];
        *(undefined8 *)(lVar5 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(lVar5 + 0x28) = puVar8[3];
        *(undefined8 *)(lVar5 + 0x20) = uVar10;
        uVar10 = puVar8[4];
        *(undefined8 *)(lVar5 + 0x38) = puVar8[5];
        *(undefined8 *)(lVar5 + 0x30) = uVar10;
        *(undefined8 *)(lVar5 + 0x40) = puVar8[6];
        lVar5 = *(long *)(param_1 + 0x208);
        lVar6 = *(long *)(param_1 + 0x200);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x50;
    } while (uVar2 < (ulong)(lVar5 - lVar6 >> 3));
  }
  lVar5 = *(long *)(param_1 + 0x158);
  lVar6 = *(long *)(param_1 + 0x160);
  if (lVar6 != lVar5) {
    lVar1 = 0;
    uVar2 = 0;
    uVar4 = 0;
    do {
      pcVar9 = *(char **)(lVar5 + uVar2 * 8);
      if (*pcVar9 == '\0') {
        uVar7 = -(uVar4 >> 0x1f) & 0xffffffe000000000 | uVar4 << 5;
        uVar4 = (ulong)((int)uVar4 + 1);
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x198) + uVar7);
        uVar10 = *puVar8;
        *(undefined8 *)(pcVar9 + 0x18) = puVar8[1];
        *(undefined8 *)(pcVar9 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(pcVar9 + 0x28) = puVar8[3];
        *(undefined8 *)(pcVar9 + 0x20) = uVar10;
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x198) + uVar7);
        uVar10 = *puVar8;
        lVar5 = *(long *)(param_1 + 0x178) + lVar1;
        *(undefined8 *)(lVar5 + 0x18) = puVar8[1];
        *(undefined8 *)(lVar5 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(lVar5 + 0x28) = puVar8[3];
        *(undefined8 *)(lVar5 + 0x20) = uVar10;
        lVar5 = *(long *)(param_1 + 0x158);
        lVar6 = *(long *)(param_1 + 0x160);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x30;
    } while (uVar2 < (ulong)(lVar6 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar6 = *(long *)(param_1 + 0xb8);
  if (lVar6 != lVar5) {
    lVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
    do {
      pcVar9 = *(char **)(lVar5 + uVar2 * 8);
      if (*pcVar9 == '\0') {
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x18);
        uVar10 = *puVar8;
        *(undefined8 *)(pcVar9 + 0x10) = puVar8[1];
        *(undefined8 *)(pcVar9 + 8) = uVar10;
        *(undefined8 *)(pcVar9 + 0x18) = puVar8[2];
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x18);
        uVar10 = *puVar8;
        lVar5 = *(long *)(param_1 + 0xd0) + lVar1;
        iVar3 = iVar3 + 1;
        *(undefined8 *)(lVar5 + 0x10) = puVar8[1];
        *(undefined8 *)(lVar5 + 8) = uVar10;
        *(undefined8 *)(lVar5 + 0x18) = puVar8[2];
        lVar5 = *(long *)(param_1 + 0xb0);
        lVar6 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < (ulong)(lVar6 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 != lVar5) {
    lVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
    do {
      pcVar9 = *(char **)(lVar5 + uVar2 * 8);
      if (*pcVar9 == '\0') {
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x48) + (long)iVar3 * 0x30);
        uVar10 = *puVar8;
        *(undefined8 *)(pcVar9 + 0x18) = puVar8[1];
        *(undefined8 *)(pcVar9 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(pcVar9 + 0x28) = puVar8[3];
        *(undefined8 *)(pcVar9 + 0x20) = uVar10;
        *(undefined8 *)(pcVar9 + 0x30) = puVar8[4];
        puVar8 = (undefined8 *)(*(long *)(param_1 + 0x48) + (long)iVar3 * 0x30);
        uVar10 = *puVar8;
        lVar5 = *(long *)(param_1 + 0x28) + lVar1;
        iVar3 = iVar3 + 1;
        *(undefined8 *)(lVar5 + 0x18) = puVar8[1];
        *(undefined8 *)(lVar5 + 0x10) = uVar10;
        uVar10 = puVar8[2];
        *(undefined8 *)(lVar5 + 0x28) = puVar8[3];
        *(undefined8 *)(lVar5 + 0x20) = uVar10;
        *(undefined8 *)(lVar5 + 0x30) = puVar8[4];
        lVar5 = *(long *)(param_1 + 8);
        lVar6 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x40;
    } while (uVar2 < (ulong)(lVar6 - lVar5 >> 3));
  }
  return;
}


// ==== 00a21280  FUN_00a21280  size=424

void FUN_00a21280(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar4 = param_1[1];
  if (param_2 <= (ulong)((param_1[2] - lVar4 >> 2) * -0x71c71c71c71c71c7)) {
    param_1[1] = lVar4 + ((param_2 * 0x24) / 0x24) * 0x24;
    return;
  }
  lVar5 = *param_1;
  lVar8 = lVar4 - lVar5 >> 2;
  uVar2 = lVar8 * -0x71c71c71c71c71c7 + param_2;
  if (0x71c71c71c71c71c < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - lVar5 >> 2;
  uVar9 = lVar6 * 0x1c71c71c71c71c72;
  if (uVar2 <= uVar9) {
    uVar2 = uVar9;
  }
  if (0x38e38e38e38e38d < (ulong)(lVar6 * -0x71c71c71c71c71c7)) {
    uVar2 = 0x71c71c71c71c71c;
  }
  if (uVar2 == 0) {
    lVar3 = 0;
    lVar8 = lVar8 * 4;
    lVar6 = lVar8;
    lVar7 = lVar8;
    if (lVar4 == lVar5) goto LAB_00a213dc;
  }
  else {
    lVar3 = FUN_009b1504(param_1[3],uVar2 * 0x24,4);
    lVar5 = *param_1;
    lVar4 = param_1[1];
    lVar8 = lVar3 + lVar8 * 4;
    lVar6 = lVar8;
    lVar7 = lVar8;
    if (lVar4 == lVar5) goto LAB_00a213dc;
  }
  do {
    uVar11 = *(undefined8 *)(lVar4 + -0x1c);
    uVar10 = *(undefined8 *)(lVar4 + -0x24);
    puVar1 = (undefined4 *)(lVar4 + -4);
    uVar13 = *(undefined8 *)(lVar4 + -0xc);
    uVar12 = *(undefined8 *)(lVar4 + -0x14);
    lVar6 = lVar7 + -0x24;
    lVar4 = lVar4 + -0x24;
    *(undefined4 *)(lVar7 + -4) = *puVar1;
    *(undefined8 *)(lVar7 + -0xc) = uVar13;
    *(undefined8 *)(lVar7 + -0x14) = uVar12;
    *(undefined8 *)(lVar7 + -0x1c) = uVar11;
    *(undefined8 *)(lVar7 + -0x24) = uVar10;
    lVar7 = lVar6;
  } while (lVar5 != lVar4);
LAB_00a213dc:
  *param_1 = lVar6;
  param_1[1] = lVar8 + ((param_2 * 0x24) / 0x24) * 0x24;
  param_1[2] = lVar3 + uVar2 * 0x24;
  return;
}


// ==== 00a21428  FUN_00a21428  size=852

void FUN_00a21428(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
                    /* try { // try from 00a21490 to 00a214af has its CatchHandler @ 00a2177c */
  FUN_00a2196c(auStack_38,param_2,param_1 + 8,param_1 + 0xd0,param_1 + 0xe4,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b9e8;
  lVar5 = *(long *)(param_1 + 0xa8);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a2153c to 00a2154b has its CatchHandler @ 00a2177c */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b9f0;
  lVar5 = *(long *)(param_1 + 0xb0);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x50);
  *(long **)(param_1 + 0x50) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a215d8 to 00a215e7 has its CatchHandler @ 00a2177c */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b9f8;
  lVar5 = *(long *)(param_1 + 0xb8);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x78);
  *(long **)(param_1 + 0x78) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a21674 to 00a21683 has its CatchHandler @ 00a2177c */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  lVar5 = *(long *)(param_1 + 0xc0);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0xa0);
  *(long **)(param_1 + 0xa0) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
                    /* try { // try from 00a21710 to 00a21733 has its CatchHandler @ 00a2177c */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 200);
  *(long **)(param_1 + 200) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 200);
  }
                    /* try { // try from 00a21758 to 00a2175f has its CatchHandler @ 00a2177c */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 00a21790  FUN_00a21790  size=256

void FUN_00a21790(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_00a2e82c(param_1 + 3,param_3);
                    /* try { // try from 00a217c4 to 00a217cf has its CatchHandler @ 00a218ac */
  FUN_00a2e9bc(param_1 + 0x18,param_3,param_2);
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0xe0);
  *(undefined4 *)(param_1 + 0x22) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0xf4);
  *(undefined4 *)((long)param_1 + 0x114) = uVar2;
                    /* try { // try from 00a217e8 to 00a2180b has its CatchHandler @ 00a218c0 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(puVar3,param_2,uVar1,uVar2);
  param_1[0x21] = puVar3;
                    /* try { // try from 00a2181c to 00a21823 has its CatchHandler @ 00a21890 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 200));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  uVar4 = *param_1;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2b] = uVar4;
  param_1[0x32] = uVar4;
  param_1[0x33] = 0;
  param_1[0x3a] = uVar4;
  param_1[0x36] = uVar4;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0x10000;
  return;
}


// ==== 00a2196c  FUN_00a2196c  size=248

void FUN_00a2196c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a21a64();
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 0xc);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x90);
  *(undefined8 *)(param_3 + 0x90) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x90) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0x10);
  uVar2 = *(undefined4 *)(param_5 + 0xc);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0xb8);
  *(undefined8 *)(param_3 + 0xb8) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a21a64  FUN_00a21a64  size=284

void FUN_00a21a64(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a21b80();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 8);
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2d094(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x68);
    *(undefined8 *)(param_3 + 0x68) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9f8;
    lVar7 = *(long *)(param_3 + 0x88);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x68);
    *(long **)(param_3 + 0x68) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a21b80  FUN_00a21b80  size=284

void FUN_00a21b80(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a21c9c();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2bcb0(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x40);
    *(undefined8 *)(param_3 + 0x40) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9f0;
    lVar7 = *(long *)(param_3 + 0x80);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x40);
    *(long **)(param_3 + 0x40) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a21c9c  FUN_00a21c9c  size=376

void FUN_00a21c9c(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a21e14();
  uVar1 = param_4[4];
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar4 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar4,param_2,uVar1,uVar2);
  plVar5 = *(long **)(param_3 + 0xb0);
  *(undefined8 *)(param_3 + 0xb0) = uVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
  }
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar4 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2acec(uVar4,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x18) = uVar4;
  }
  else {
    plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9e8;
    lVar7 = *(long *)(param_3 + 0x78);
    plVar6[1] = param_2;
    plVar6[2] = 0;
    *(undefined1 *)(plVar6 + 3) = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = param_2;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = param_2;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    plVar6[0x12] = param_2;
    plVar6[0x13] = 0;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0;
    plVar6[0x16] = param_2;
    *(undefined1 *)(plVar6 + 0x17) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar6 + 3) = 1;
    plVar6[2] = lVar8;
    plVar6[4] = *(long *)(lVar7 + 0x28);
    plVar6[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar6 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x18);
    *(long **)(param_3 + 0x18) = plVar6;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a21e14  FUN_00a21e14  size=248

void FUN_00a21e14(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a21f0c();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x60);
  *(undefined8 *)(param_3 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x60) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x88);
  *(undefined8 *)(param_3 + 0x88) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a21f0c  FUN_00a21f0c  size=284

void FUN_00a21f0c(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a22028();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2bcb0(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x38);
    *(undefined8 *)(param_3 + 0x38) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9f0;
    lVar7 = *(long *)(param_3 + 0x58);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x38);
    *(long **)(param_3 + 0x38) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a21fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a22028  FUN_00a22028  size=284

void FUN_00a22028(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a22144();
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2acec(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 0x10) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9e8;
    lVar7 = *(long *)(param_3 + 0x50);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x10);
    *(long **)(param_3 + 0x10) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a220f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a22144  FUN_00a22144  size=212

void FUN_00a22144(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a22218();
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x80);
  *(undefined8 *)(param_3 + 0x80) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0x10);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0xa8);
  *(undefined8 *)(param_3 + 0xa8) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a22200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a22218  FUN_00a22218  size=248

void FUN_00a22218(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a22310();
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a27e4c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x30);
  *(undefined8 *)(param_3 + 0x30) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x30) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x58);
  *(undefined8 *)(param_3 + 0x58) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a222f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a22310  FUN_00a22310  size=376

void FUN_00a22310(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a22488();
  uVar1 = param_4[4];
  uVar2 = *param_5;
  uVar4 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a25734(uVar4,param_2,uVar1,uVar2);
  plVar5 = *(long **)(param_3 + 0xa0);
  *(undefined8 *)(param_3 + 0xa0) = uVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
  }
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = param_5[1];
    uVar4 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a26df4(uVar4,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar4;
  }
  else {
    plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199ba00;
    lVar7 = *(long *)(param_3 + 0x28);
    plVar6[1] = param_2;
    plVar6[2] = 0;
    *(undefined1 *)(plVar6 + 3) = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = param_2;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = param_2;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    plVar6[0x12] = param_2;
    plVar6[0x13] = 0;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0;
    plVar6[0x16] = param_2;
    *(undefined1 *)(plVar6 + 0x17) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar6 + 3) = 1;
    plVar6[2] = lVar8;
    plVar6[4] = *(long *)(lVar7 + 0x28);
    plVar6[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar6 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 8);
    *(long **)(param_3 + 8) = plVar6;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a22434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a22488  FUN_00a22488  size=212

void FUN_00a22488(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2255c();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a25734(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x50);
  *(undefined8 *)(param_3 + 0x50) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a25734(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x78);
  *(undefined8 *)(param_3 + 0x78) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a22544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2255c  FUN_00a2255c  size=240

void FUN_00a2255c(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2264c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a24240(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[5];
  param_3[5] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a22630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2264c  FUN_00a2264c  size=508

void FUN_00a2264c(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199ba08 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a226b0 to 00a226d3 has its CatchHandler @ 00a22848 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a229e4(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a227d0;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a227d0;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a22758;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a22758:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a227c4;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a227c4:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a227d0:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a229e4  FUN_00a229e4  size=244

void FUN_00a229e4(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 00a22ac8 to 00a22acf has its CatchHandler @ 00a22bfc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 00a22a38 to 00a22a43 has its CatchHandler @ 00a22bfc */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 00a22ad0 to 00a22ad7 has its CatchHandler @ 00a22ad8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00a22a88 to 00a22a93 has its CatchHandler @ 00a22ad8 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a22c98  FUN_00a22c98  size=776

void FUN_00a22c98(long param_1,long *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  uint *puVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined4 *puVar17;
  
  plVar9 = *(long **)(param_1 + 0x20);
  lVar12 = *plVar9;
  if (lVar12 != plVar9[1]) {
    lVar7 = *param_2;
    lVar8 = param_2[3];
    iVar14 = (int)((ulong)(plVar9[1] - lVar12) >> 5);
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) == '\0') {
        if (0 < iVar14) {
          lVar16 = 0;
          do {
            plVar2 = (long *)(lVar12 + lVar16 * 0x20);
            piVar13 = (int *)*plVar2;
            piVar4 = (int *)plVar2[1];
            if (piVar13 != piVar4) {
              do {
                puVar17 = *(undefined4 **)(piVar13 + 2);
                piVar11 = piVar13 + 4;
                puVar1 = (undefined4 *)
                         (lVar7 + lVar8 * (param_3 + (int)lVar16 * 2) * 4 +
                         (long)(param_4 + *piVar13 * 2) * 4);
                *puVar1 = *puVar17;
                puVar1[1] = puVar17[1];
                puVar1[lVar8] = puVar17[2];
                puVar1[lVar8 + 1] = puVar17[3];
                piVar13 = piVar11;
              } while (piVar11 != piVar4);
              plVar9 = *(long **)(param_1 + 0x20);
            }
            lVar12 = *plVar9;
            lVar16 = lVar16 + 1;
          } while (lVar16 < (int)((ulong)(plVar9[1] - lVar12) >> 5));
        }
      }
      else if (0 < iVar14) {
        uVar15 = 0;
        do {
          plVar2 = (long *)(lVar12 + uVar15 * 0x20);
          puVar10 = (uint *)*plVar2;
          puVar3 = (uint *)plVar2[1];
          if (puVar10 != puVar3) {
            iVar14 = (int)uVar15 * 2;
            do {
              puVar17 = *(undefined4 **)(puVar10 + 2);
              uVar5 = *puVar10;
              iVar6 = uVar5 * 2;
              puVar1 = (undefined4 *)
                       (lVar7 + lVar8 * (iVar14 + param_3) * 4 + (long)(iVar6 + param_4) * 4);
              *puVar1 = *puVar17;
              puVar1[1] = puVar17[1];
              puVar1[lVar8] = puVar17[2];
              puVar1[lVar8 + 1] = puVar17[3];
              if (uVar15 != uVar5) {
                puVar17 = *(undefined4 **)(puVar10 + 2);
                puVar1 = (undefined4 *)
                         (lVar7 + (long)(iVar14 + param_4) * 4 + lVar8 * (iVar6 + param_3) * 4);
                *puVar1 = *puVar17;
                puVar1[1] = puVar17[2];
                puVar1[lVar8] = puVar17[1];
                puVar1[lVar8 + 1] = puVar17[3];
              }
              puVar10 = puVar10 + 4;
            } while (puVar3 != puVar10);
            plVar9 = *(long **)(param_1 + 0x20);
          }
          lVar12 = *plVar9;
          uVar15 = uVar15 + 1;
        } while ((long)uVar15 < (long)(int)((ulong)(plVar9[1] - lVar12) >> 5));
      }
    }
    else if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < iVar14) {
        lVar16 = 0;
        do {
          plVar2 = (long *)(lVar12 + lVar16 * 0x20);
          piVar13 = (int *)*plVar2;
          piVar4 = (int *)plVar2[1];
          if (piVar13 != piVar4) {
            do {
              puVar17 = *(undefined4 **)(piVar13 + 2);
              piVar11 = piVar13 + 4;
              puVar1 = (undefined4 *)
                       (lVar7 + lVar8 * (param_3 + (int)lVar16 * 2) * 4 +
                       (long)(param_4 + *piVar13 * 2) * 4);
              *puVar1 = *puVar17;
              puVar1[1] = puVar17[2];
              puVar1[lVar8] = puVar17[1];
              puVar1[lVar8 + 1] = puVar17[3];
              piVar13 = piVar11;
            } while (piVar11 != piVar4);
            plVar9 = *(long **)(param_1 + 0x20);
          }
          lVar12 = *plVar9;
          lVar16 = lVar16 + 1;
        } while (lVar16 < (int)((ulong)(plVar9[1] - lVar12) >> 5));
      }
    }
    else if (0 < iVar14) {
      uVar15 = 0;
      do {
        plVar2 = (long *)(lVar12 + uVar15 * 0x20);
        puVar10 = (uint *)*plVar2;
        puVar3 = (uint *)plVar2[1];
        if (puVar10 != puVar3) {
          iVar14 = (int)uVar15 * 2;
          do {
            puVar17 = *(undefined4 **)(puVar10 + 2);
            uVar5 = *puVar10;
            iVar6 = uVar5 * 2;
            puVar1 = (undefined4 *)
                     (lVar7 + lVar8 * (iVar14 + param_3) * 4 + (long)(iVar6 + param_4) * 4);
            *puVar1 = *puVar17;
            puVar1[1] = puVar17[2];
            puVar1[lVar8] = puVar17[1];
            puVar1[lVar8 + 1] = puVar17[3];
            if (uVar15 != uVar5) {
              puVar17 = *(undefined4 **)(puVar10 + 2);
              puVar1 = (undefined4 *)
                       (lVar7 + (long)(iVar14 + param_4) * 4 + lVar8 * (iVar6 + param_3) * 4);
              *puVar1 = *puVar17;
              puVar1[1] = puVar17[1];
              puVar1[lVar8] = puVar17[2];
              puVar1[lVar8 + 1] = puVar17[3];
            }
            puVar10 = puVar10 + 4;
          } while (puVar3 != puVar10);
          plVar9 = *(long **)(param_1 + 0x20);
        }
        lVar12 = *plVar9;
        uVar15 = uVar15 + 1;
      } while ((long)uVar15 < (long)(int)((ulong)(plVar9[1] - lVar12) >> 5));
    }
  }
  return;
}


// ==== 00a22fa0  FUN_00a22fa0  size=320

void FUN_00a22fa0(float param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  float *pfVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a22ff4;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a23094:
        pfVar5 = *(float **)(puVar3 + 2);
        if (pfVar5 == (float *)0x0) goto LAB_00a22ff4;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a23094;
LAB_00a22ff4:
        pfVar5 = (float *)FUN_00a23f74(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,
                                       uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pfVar5 = *pfVar5 + param_1 * 1.1920929e-07;
      pfVar5[3] = pfVar5[3] + param_1 * 1.1920929e-07;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a230e0  FUN_00a230e0  size=304

void FUN_00a230e0(float param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  float *pfVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a2312c;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a231c8:
        pfVar5 = *(float **)(puVar3 + 2);
        if (pfVar5 == (float *)0x0) goto LAB_00a2312c;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a231c8;
LAB_00a2312c:
        pfVar5 = (float *)FUN_00a23f74(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,
                                       uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pfVar5 = *pfVar5 + param_1;
      pfVar5[3] = pfVar5[3] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a23210  FUN_00a23210  size=452

void FUN_00a23210(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            *puVar7 = 0;
            puVar7[1] = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199ba10 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a232e4:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a232e4;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a2331c to 00a23323 has its CatchHandler @ 00a233d4 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a2329c:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a2329c;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a233d8  FUN_00a233d8  size=36

void FUN_00a233d8(long param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00a23980(*(undefined8 *)(param_1 + 0x10),param_3,param_2);
    return;
  }
  FUN_00a23980(*(undefined8 *)(param_1 + 0x10),param_2);
  return;
}


// ==== 00a233fc  FUN_00a233fc  size=168

long FUN_00a233fc(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  piVar2 = *(int **)(**(long **)(param_1 + 0x20) +
                    (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5));
  lVar1 = **(long **)(param_1 + 0x20) + (long)(int)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
    piVar4 = piVar2;
    do {
      piVar2 = piVar4;
      if (piVar2 == *(int **)(lVar1 + 8)) goto LAB_00a234a0;
      piVar4 = piVar2 + 4;
    } while (*piVar2 != param_3);
  }
  else {
    piVar4 = *(int **)(lVar1 + 8);
    lVar1 = (long)piVar4 - (long)piVar2;
    if (lVar1 != 0) {
      uVar5 = lVar1 >> 4;
      piVar3 = piVar2;
      do {
        uVar6 = uVar5 >> 1;
        piVar2 = piVar3 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (param_3 <= piVar3[uVar6 * 4]) {
          piVar2 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar5 != 0);
    }
    if ((piVar2 == piVar4) || (*piVar2 != param_3)) goto LAB_00a234a0;
  }
  if (*(long *)(piVar2 + 2) != 0) {
    return *(long *)(piVar2 + 2);
  }
LAB_00a234a0:
  lVar1 = FUN_00a23f74();
  return lVar1;
}


// ==== 00a234a4  FUN_00a234a4  size=396

void FUN_00a234a4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199ba08 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a23568;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a23568:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a235d8;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a235d4;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a235d4:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a235d8:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


