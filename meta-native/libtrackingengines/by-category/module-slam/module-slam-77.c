// module-slam part 77 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a59e0c  FUN_00a59e0c  [none]
//   00a5a1e4  FUN_00a5a1e4  [none]
//   00a5a4a0  FUN_00a5a4a0  [none]
//   00a5a758  FUN_00a5a758  [none]
//   00a5a8c8  FUN_00a5a8c8  [none]
//   00a5aa20  FUN_00a5aa20  [none]
//   00a5abfc  FUN_00a5abfc  [none]
//   00a5ade4  FUN_00a5ade4  [none]
//   00a5afcc  FUN_00a5afcc  [none]
//   00a5b2e0  FUN_00a5b2e0  [none]
//   00a5bf2c  FUN_00a5bf2c  [none]
//   00a5c100  FUN_00a5c100  [none]
//   00a5c410  FUN_00a5c410  [none]
//   00a5c5f4  FUN_00a5c5f4  [none]
//   00a5d404  FUN_00a5d404  [none]
//   00a5db84  FUN_00a5db84  [none]
//   00a5e1c8  FUN_00a5e1c8  [none]
//   00a5e3f8  FUN_00a5e3f8  [none]
//   00a5e59c  FUN_00a5e59c  [none]
//   00a5e704  FUN_00a5e704  [none]
//   00a5e99c  FUN_00a5e99c  [none]
//   00a5ed28  FUN_00a5ed28  [none]
//   00a5f8e4  FUN_00a5f8e4  [none]
//   00a5fb2c  FUN_00a5fb2c  [none]
//   00a6049c  FUN_00a6049c  [none]
//   00a606bc  FUN_00a606bc  [none]
//   00a60800  FUN_00a60800  [none]
//   00a60abc  FUN_00a60abc  [none]
//   00a60d94  FUN_00a60d94  [none]
//   00a60efc  FUN_00a60efc  [none]
//   00a610f8  FUN_00a610f8  [none]
//   00a6122c  FUN_00a6122c  [none]

// ==== 00a59e0c  FUN_00a59e0c  size=984

void FUN_00a59e0c(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  ulong uVar10;
  double *pdVar11;
  ulong uVar12;
  double *pdVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  double *pdVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar12 = *(ulong *)(param_2 + 0x28);
  lVar24 = *param_3;
  uVar23 = uVar12 * 8;
  if (uVar23 < 0x20001) {
    pdVar11 = (double *)((long)&dStack_50 - (uVar23 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    pvVar5 = malloc(uVar23 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00a5a1b8:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar11 = (double *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    pdVar11[-1] = (double)pvVar5;
    if (pdVar11 == (double *)0x0) goto LAB_00a5a1b8;
    uVar12 = *(ulong *)(param_2 + 0x28);
  }
  dVar25 = *(double *)(param_2 + 0x18);
  pdVar13 = *(double **)(param_2 + 0x20);
  uVar21 = uVar12;
  if ((long)uVar12 < 0) {
    uVar21 = uVar12 + 1;
  }
  uVar15 = uVar21 & 0xfffffffffffffffe;
  if (1 < (long)uVar12) {
    lVar17 = 0;
    pdVar9 = pdVar11;
    pdVar20 = pdVar13;
    do {
      dVar26 = *pdVar20;
      lVar17 = lVar17 + 2;
      pdVar9[1] = dVar25 * pdVar20[1];
      *pdVar9 = dVar25 * dVar26;
      pdVar9 = pdVar9 + 2;
      pdVar20 = pdVar20 + 2;
    } while (lVar17 < (long)uVar15);
  }
  uVar7 = (long)uVar12 % 2;
  if (uVar7 != 0 && (long)uVar15 <= (long)uVar12) {
    if (3 < uVar7) {
      pdVar9 = pdVar13 + uVar15;
      if ((pdVar13 + uVar12 <= pdVar11 + ((long)uVar21 >> 1) * 2) || (pdVar11 + uVar12 <= pdVar9)) {
        uVar18 = uVar7 & 0xfffffffffffffffc;
        pdVar20 = pdVar11 + ((long)uVar21 >> 1) * 2 + 2;
        uVar15 = uVar15 + uVar18;
        pdVar9 = pdVar9 + 2;
        uVar21 = uVar18;
        do {
          pdVar4 = pdVar9 + -1;
          dVar26 = pdVar9[-2];
          dVar28 = pdVar9[1];
          dVar27 = *pdVar9;
          uVar21 = uVar21 - 4;
          pdVar9 = pdVar9 + 4;
          pdVar20[-1] = dVar25 * *pdVar4;
          pdVar20[-2] = dVar25 * dVar26;
          pdVar20[1] = dVar25 * dVar28;
          *pdVar20 = dVar25 * dVar27;
          pdVar20 = pdVar20 + 4;
        } while (uVar21 != 0);
        if (uVar7 == uVar18) goto LAB_00a59f64;
      }
    }
    lVar17 = uVar12 - uVar15;
    pdVar13 = pdVar13 + uVar15;
    pdVar9 = pdVar11 + uVar15;
    do {
      lVar17 = lVar17 + -1;
      *pdVar9 = dVar25 * *pdVar13;
      pdVar13 = pdVar13 + 1;
      pdVar9 = pdVar9 + 1;
    } while (lVar17 != 0);
  }
LAB_00a59f64:
  lVar17 = param_1[2];
  if (0 < lVar17) {
    lVar14 = 0;
    lVar16 = 0;
    do {
      lVar19 = param_1[0x12];
      lVar2 = *param_1;
      uVar21 = param_1[1];
      lVar22 = lVar16 * 8;
      dVar25 = *(double *)(lVar24 + lVar22);
      pdVar13 = (double *)(lVar2 + lVar19 * lVar16 * 8);
      uVar12 = (ulong)pdVar13 >> 3 & 1;
      if ((long)uVar21 <= (long)uVar12 || ((ulong)pdVar13 & 7) != 0) {
        uVar12 = uVar21;
      }
      uVar7 = uVar21 - uVar12;
      uVar15 = uVar7;
      if ((long)uVar7 < 0) {
        uVar15 = uVar7 + 1;
      }
      if (0 < (long)uVar12) {
        if ((uVar12 < 4) ||
           ((pdVar13 < pdVar11 + uVar12 &&
            (pdVar11 < (double *)(lVar2 + uVar12 * 8 + lVar19 * lVar22))))) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar12 & 0xfffffffffffffffc;
          pdVar13 = (double *)(lVar2 + lVar19 * lVar14 + 0x10);
          uVar10 = uVar18;
          do {
            uVar10 = uVar10 - 4;
            pdVar13[-1] = pdVar13[-1] - dVar25 * pdVar13[-1];
            pdVar13[-2] = pdVar13[-2] - dVar25 * pdVar13[-2];
            pdVar13[1] = pdVar13[1] - dVar25 * pdVar13[1];
            *pdVar13 = *pdVar13 - dVar25 * *pdVar13;
            pdVar13 = pdVar13 + 4;
          } while (uVar10 != 0);
          if (uVar12 == uVar18) goto LAB_00a5a028;
        }
        lVar8 = uVar12 - uVar18;
        pdVar13 = pdVar11 + uVar18;
        pdVar9 = (double *)(lVar2 + uVar18 * 8 + lVar19 * lVar14);
        do {
          lVar8 = lVar8 + -1;
          *pdVar9 = *pdVar9 - *pdVar13 * dVar25;
          pdVar13 = pdVar13 + 1;
          pdVar9 = pdVar9 + 1;
        } while (lVar8 != 0);
      }
LAB_00a5a028:
      lVar8 = (uVar15 & 0xfffffffffffffffe) + uVar12;
      if (1 < (long)uVar7) {
        pdVar13 = (double *)(lVar2 + uVar12 * 8 + lVar19 * lVar14);
        uVar18 = uVar12;
        do {
          uVar18 = uVar18 + 2;
          pdVar13[1] = pdVar13[1] - dVar25 * pdVar13[1];
          *pdVar13 = *pdVar13 - dVar25 * *pdVar13;
          pdVar13 = pdVar13 + 2;
        } while ((long)uVar18 < lVar8);
      }
      if (lVar8 < (long)uVar21) {
        uVar7 = (long)uVar7 % 2;
        if (3 < uVar7) {
          lVar1 = lVar2 + (uVar12 + (uVar15 & 0xfffffffffffffffe)) * 8;
          if ((pdVar11 + uVar21 <= (double *)(lVar1 + lVar19 * lVar22)) ||
             ((double *)(lVar2 + uVar21 * 8 + lVar19 * lVar22) <=
              pdVar11 + uVar12 + ((long)uVar15 >> 1) * 2)) {
            uVar15 = uVar7 & 0xfffffffffffffffc;
            lVar8 = lVar8 + uVar15;
            pdVar13 = (double *)(lVar1 + lVar19 * lVar14 + 0x10);
            uVar12 = uVar15;
            do {
              uVar12 = uVar12 - 4;
              pdVar13[-1] = pdVar13[-1] - dVar25 * pdVar13[-1];
              pdVar13[-2] = pdVar13[-2] - dVar25 * pdVar13[-2];
              pdVar13[1] = pdVar13[1] - dVar25 * pdVar13[1];
              *pdVar13 = *pdVar13 - dVar25 * *pdVar13;
              pdVar13 = pdVar13 + 4;
            } while (uVar12 != 0);
            if (uVar7 == uVar15) goto LAB_00a59f80;
          }
        }
        lVar22 = uVar21 - lVar8;
        pdVar13 = (double *)(lVar2 + lVar8 * 8 + lVar19 * lVar14);
        pdVar9 = pdVar11 + lVar8;
        do {
          lVar22 = lVar22 + -1;
          *pdVar13 = *pdVar13 - *pdVar9 * dVar25;
          pdVar13 = pdVar13 + 1;
          pdVar9 = pdVar9 + 1;
        } while (lVar22 != 0);
      }
LAB_00a59f80:
      lVar16 = lVar16 + 1;
      lVar14 = lVar14 + 8;
    } while (lVar16 != lVar17);
  }
  if (0x20000 < uVar23) {
    free((void *)pdVar11[-1]);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5a1e4  FUN_00a5a1e4  size=700

void FUN_00a5a1e4(long *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  double dVar22;
  undefined1 auStack_60 [8];
  ulong local_58 [3];
  char local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar20 = *param_3;
  lVar21 = param_3[0xc];
  uVar12 = *(long *)(param_2 + 0x28) * 8;
  if (uVar12 < 0x20001) {
    puVar6 = auStack_60 + -(uVar12 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    puVar6 = (undefined1 *)0x0;
  }
  FUN_00a54e48(local_58,param_2,puVar6);
  lVar13 = param_1[2];
  if (0 < lVar13) {
    lVar14 = 0;
    lVar15 = 0;
    do {
      lVar16 = param_1[0x12];
      lVar2 = *param_1;
      uVar3 = param_1[1];
      dVar22 = *(double *)(lVar20 + lVar15 * lVar21 * 8);
      uVar12 = lVar2 + lVar16 * lVar15 * 8;
      uVar19 = uVar12 >> 3 & 1;
      if ((long)uVar3 <= (long)uVar19 || (uVar12 & 7) != 0) {
        uVar19 = uVar3;
      }
      uVar5 = uVar3 - uVar19;
      uVar1 = uVar5;
      if ((long)uVar5 < 0) {
        uVar1 = uVar5 + 1;
      }
      if (0 < (long)uVar19) {
        if ((uVar19 < 4) ||
           ((uVar12 < local_58[0] + uVar19 * 8 &&
            (local_58[0] < lVar2 + uVar19 * 8 + lVar16 * lVar15 * 8)))) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar19 & 0xfffffffffffffffc;
          pdVar7 = (double *)(lVar2 + lVar16 * lVar14 + 0x10);
          uVar11 = uVar12;
          do {
            uVar11 = uVar11 - 4;
            pdVar7[-1] = pdVar7[-1] - dVar22 * pdVar7[-1];
            pdVar7[-2] = pdVar7[-2] - dVar22 * pdVar7[-2];
            pdVar7[1] = pdVar7[1] - dVar22 * pdVar7[1];
            *pdVar7 = *pdVar7 - dVar22 * *pdVar7;
            pdVar7 = pdVar7 + 4;
          } while (uVar11 != 0);
          if (uVar19 == uVar12) goto LAB_00a5a310;
        }
        lVar9 = uVar19 - uVar12;
        pdVar7 = (double *)(local_58[0] + uVar12 * 8);
        pdVar10 = (double *)(lVar2 + uVar12 * 8 + lVar16 * lVar14);
        do {
          lVar9 = lVar9 + -1;
          *pdVar10 = *pdVar10 - *pdVar7 * dVar22;
          pdVar7 = pdVar7 + 1;
          pdVar10 = pdVar10 + 1;
        } while (lVar9 != 0);
      }
LAB_00a5a310:
      lVar9 = (uVar1 & 0xfffffffffffffffe) + uVar19;
      if (1 < (long)uVar5) {
        pdVar7 = (double *)(lVar2 + uVar19 * 8 + lVar16 * lVar14);
        uVar12 = uVar19;
        do {
          uVar12 = uVar12 + 2;
          pdVar7[1] = pdVar7[1] - dVar22 * pdVar7[1];
          *pdVar7 = *pdVar7 - dVar22 * *pdVar7;
          pdVar7 = pdVar7 + 2;
        } while ((long)uVar12 < lVar9);
      }
      if (lVar9 < (long)uVar3) {
        uVar5 = (long)uVar5 % 2;
        if (3 < uVar5) {
          lVar8 = (uVar19 + (uVar1 & 0xfffffffffffffffe)) * 8;
          lVar18 = lVar16 * lVar15 * 8;
          lVar17 = lVar2 + lVar8;
          if ((local_58[0] + uVar3 * 8 <= (ulong)(lVar17 + lVar18)) ||
             (lVar2 + uVar3 * 8 + lVar18 <= local_58[0] + lVar8)) {
            uVar19 = uVar5 & 0xfffffffffffffffc;
            lVar9 = lVar9 + uVar19;
            pdVar7 = (double *)(lVar17 + lVar16 * lVar14 + 0x10);
            uVar12 = uVar19;
            do {
              uVar12 = uVar12 - 4;
              pdVar7[-1] = pdVar7[-1] - dVar22 * pdVar7[-1];
              pdVar7[-2] = pdVar7[-2] - dVar22 * pdVar7[-2];
              pdVar7[1] = pdVar7[1] - dVar22 * pdVar7[1];
              *pdVar7 = *pdVar7 - dVar22 * *pdVar7;
              pdVar7 = pdVar7 + 4;
            } while (uVar12 != 0);
            if (uVar5 == uVar19) goto LAB_00a5a264;
          }
        }
        lVar17 = uVar3 - lVar9;
        pdVar7 = (double *)(lVar2 + lVar9 * 8 + lVar16 * lVar14);
        pdVar10 = (double *)(local_58[0] + lVar9 * 8);
        do {
          lVar17 = lVar17 + -1;
          *pdVar7 = *pdVar7 - *pdVar10 * dVar22;
          pdVar7 = pdVar7 + 1;
          pdVar10 = pdVar10 + 1;
        } while (lVar17 != 0);
      }
LAB_00a5a264:
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 8;
    } while (lVar15 != lVar13);
  }
  if ((local_40 != '\0') && (local_58[0] != 0)) {
    free(*(void **)(local_58[0] - 8));
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5a4a0  FUN_00a5a4a0  size=668

void FUN_00a5a4a0(ulong *param_1,undefined8 *param_2)

{
  void *pvVar1;
  ulong uVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  void *local_70;
  ulong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_70 = (void *)0x0;
  uStack_68 = 0;
  puVar12 = (undefined8 *)*param_2;
  lVar4 = puVar12[1];
  if (lVar4 != 0) {
                    /* try { // try from 00a5a4cc to 00a5a4db has its CatchHandler @ 00a5a73c */
    FUN_00a4fec0(&local_70,lVar4,lVar4,1);
    uVar2 = uStack_68;
    pvVar1 = local_70;
    puVar12 = (undefined8 *)*param_2;
    uVar7 = uStack_68;
    if ((long)uStack_68 < 0) {
      uVar7 = uStack_68 + 1;
    }
    uVar13 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uStack_68) {
      uVar8 = uVar13;
      if ((long)uVar13 < 3) {
        uVar8 = 2;
      }
      memset(local_70,0,uVar8 << 3);
    }
    if ((long)uVar13 < (long)uVar2) {
      memset((void *)((long)pvVar1 + uVar13 * 8),0,uVar2 * 8 + ((long)uVar7 >> 1) * -0x10);
    }
  }
  local_50 = *puVar12;
  uStack_48 = puVar12[3];
  local_60 = param_2[1];
  uStack_58 = *(undefined8 *)(param_2[7] + 0x18);
                    /* try { // try from 00a5a558 to 00a5a56b has its CatchHandler @ 00a5a73c */
  FUN_009beaa8(0x3ff0000000000000,puVar12[1],puVar12[2],&local_50,&local_60,local_70,1);
  pvVar1 = (void *)*param_1;
  uVar2 = param_1[1];
  uVar7 = (ulong)pvVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar7 || ((ulong)pvVar1 & 7) != 0) {
    uVar7 = uVar2;
  }
  uVar8 = uVar2 - uVar7;
  uVar13 = uVar8;
  if ((long)uVar8 < 0) {
    uVar13 = uVar8 + 1;
  }
  if (0 < (long)uVar7) {
    if ((uVar7 < 4) ||
       ((pvVar1 < (void *)((long)local_70 + uVar7 * 8) &&
        (local_70 < (void *)((long)pvVar1 + uVar7 * 8))))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar7 & 0xfffffffffffffffc;
      pdVar5 = (double *)((long)pvVar1 + 0x10);
      pdVar6 = (double *)((long)local_70 + 0x10);
      uVar11 = uVar10;
      do {
        pdVar3 = pdVar6 + -1;
        dVar14 = pdVar6[-2];
        dVar16 = pdVar6[1];
        dVar15 = *pdVar6;
        uVar11 = uVar11 - 4;
        pdVar6 = pdVar6 + 4;
        pdVar5[-1] = pdVar5[-1] - *pdVar3;
        pdVar5[-2] = pdVar5[-2] - dVar14;
        pdVar5[1] = pdVar5[1] - dVar16;
        *pdVar5 = *pdVar5 - dVar15;
        pdVar5 = pdVar5 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar10) goto LAB_00a5a5f0;
    }
    lVar4 = uVar7 - uVar10;
    pdVar5 = (double *)((long)local_70 + uVar10 * 8);
    pdVar6 = (double *)((long)pvVar1 + uVar10 * 8);
    do {
      lVar4 = lVar4 + -1;
      *pdVar6 = *pdVar6 - *pdVar5;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 1;
    } while (lVar4 != 0);
  }
LAB_00a5a5f0:
  lVar4 = (uVar13 & 0xfffffffffffffffe) + uVar7;
  if (1 < (long)uVar8) {
    pdVar5 = (double *)((long)local_70 + uVar7 * 8);
    pdVar6 = (double *)((long)pvVar1 + uVar7 * 8);
    uVar10 = uVar7;
    do {
      dVar14 = *pdVar5;
      uVar10 = uVar10 + 2;
      pdVar6[1] = pdVar6[1] - pdVar5[1];
      *pdVar6 = *pdVar6 - dVar14;
      pdVar5 = pdVar5 + 2;
      pdVar6 = pdVar6 + 2;
    } while ((long)uVar10 < lVar4);
  }
  if (lVar4 < (long)uVar2) {
    uVar8 = (long)uVar8 % 2;
    if (3 < uVar8) {
      lVar9 = (uVar7 + (uVar13 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)local_70 + uVar2 * 8) <= (void *)((long)pvVar1 + lVar9)) ||
         ((void *)((long)pvVar1 + uVar2 * 8) <= (void *)((long)local_70 + lVar9))) {
        uVar13 = uVar8 & 0xfffffffffffffffc;
        lVar4 = lVar4 + uVar13;
        pdVar6 = (double *)((long)pvVar1 + lVar9 + 0x10);
        pdVar5 = (double *)((long)local_70 + lVar9 + 0x10);
        uVar7 = uVar13;
        do {
          pdVar3 = pdVar5 + -1;
          dVar14 = pdVar5[-2];
          dVar16 = pdVar5[1];
          dVar15 = *pdVar5;
          uVar7 = uVar7 - 4;
          pdVar5 = pdVar5 + 4;
          pdVar6[-1] = pdVar6[-1] - *pdVar3;
          pdVar6[-2] = pdVar6[-2] - dVar14;
          pdVar6[1] = pdVar6[1] - dVar16;
          *pdVar6 = *pdVar6 - dVar15;
          pdVar6 = pdVar6 + 4;
        } while (uVar7 != 0);
        if (uVar8 == uVar13) goto LAB_00a5a6d4;
      }
    }
    lVar9 = uVar2 - lVar4;
    pdVar5 = (double *)((long)pvVar1 + lVar4 * 8);
    pdVar6 = (double *)((long)local_70 + lVar4 * 8);
    do {
      lVar9 = lVar9 + -1;
      *pdVar5 = *pdVar5 - *pdVar6;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 1;
    } while (lVar9 != 0);
  }
LAB_00a5a6d4:
  if (local_70 != (void *)0x0) {
    free(*(void **)((long)local_70 + -8));
  }
  return;
}


// ==== 00a5a758  FUN_00a5a758  size=336

void FUN_00a5a758(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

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
  undefined8 uVar10;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_00a5a87c;
  puVar2 = (undefined1 *)*param_1;
  uVar5 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[0xc];
  local_78 = (undefined1 *)*param_2;
  uVar10 = *param_4;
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
          goto LAB_00a5a800;
        }
      }
LAB_00a5a87c:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_78 = auStack_80 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = (undefined1 *)0x0;
  }
LAB_00a5a800:
  uStack_70 = 1;
  puVar1 = local_78;
  if (puVar7 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00a5a81c to 00a5a837 has its CatchHandler @ 00a5a8a8 */
  local_68 = puVar2;
  uStack_60 = uVar9;
  FUN_009befc4(uVar10,uVar8,uVar5,&local_68,&local_78,*param_3,1);
  if ((0x20000 < uVar6 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a5a8c8  FUN_00a5a8c8  size=312

void FUN_00a5a8c8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3d != 0) goto LAB_00a5a9d4;
  param_1 = (undefined8 *)*param_1;
  local_68 = (undefined1 *)*param_2;
  uVar6 = *param_4;
  puVar5 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x4000 < uVar4) {
      pvVar3 = malloc(uVar4 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar5 = (undefined1 *)*param_2;
          goto LAB_00a5a960;
        }
      }
LAB_00a5a9d4:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar5 = (undefined1 *)0x0;
  }
LAB_00a5a960:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[3];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar5 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00a5a984 to 00a5a997 has its CatchHandler @ 00a5aa00 */
  FUN_009befc4(uVar6,param_1[2],param_1[1],&local_58,&local_68,*param_3,1);
  if ((0x20000 < uVar4 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a5aa20  FUN_00a5aa20  size=452

void FUN_00a5aa20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar11 = param_2[2];
  if (uVar11 >> 0x3d != 0) goto LAB_00a5abb8;
  param_1 = (undefined8 *)*param_1;
  puVar12 = (undefined1 *)*param_2;
  lVar10 = param_2[6];
  uVar17 = *param_4;
  lVar13 = uVar11 * 8;
  if (uVar11 < 0x4001) {
    puVar9 = auStack_90 + -(lVar13 + 0x1eU & 0xfffffffffffffff0);
    if (uVar11 == 0) {
      bVar1 = false;
      goto LAB_00a5ab50;
    }
  }
  else {
    pvVar4 = malloc(lVar13 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00a5abb8:
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar9 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar9 + -8) = pvVar4;
    if (puVar9 == (undefined1 *)0x0) goto LAB_00a5abb8;
  }
  lVar10 = *(long *)(lVar10 + 0x18);
  bVar1 = 0x4000 < uVar11;
  uVar5 = 0;
  if ((3 < uVar11) && (lVar10 == 1)) {
    if ((puVar9 < puVar12 + lVar13) && (puVar12 < puVar9 + lVar13)) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar11 & 0xfffffffffffffffc;
      puVar7 = (undefined8 *)(puVar9 + 0x10);
      puVar6 = (undefined8 *)(puVar12 + 0x10);
      uVar8 = uVar5;
      do {
        puVar3 = puVar6 + -1;
        uVar14 = puVar6[-2];
        uVar16 = puVar6[1];
        uVar15 = *puVar6;
        uVar8 = uVar8 - 4;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar3;
        puVar7[-2] = uVar14;
        puVar7[1] = uVar16;
        *puVar7 = uVar15;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar11 == uVar5) goto LAB_00a5ab50;
    }
  }
  lVar13 = uVar11 - uVar5;
  puVar7 = (undefined8 *)(puVar12 + uVar5 * lVar10 * 8);
  puVar6 = (undefined8 *)(puVar9 + uVar5 * 8);
  do {
    uVar14 = *puVar7;
    lVar13 = lVar13 + -1;
    puVar7 = puVar7 + lVar10;
    *puVar6 = uVar14;
    puVar6 = puVar6 + 1;
  } while (lVar13 != 0);
LAB_00a5ab50:
  local_78 = (undefined1 *)*param_1;
  uStack_70 = param_1[3];
  uStack_80 = 1;
                    /* try { // try from 00a5ab68 to 00a5ab7b has its CatchHandler @ 00a5abe4 */
  local_88 = puVar9;
  FUN_009befc4(uVar17,param_1[2],param_1[1],&local_78,&local_88,*param_3,1);
  if (bVar1) {
    free(*(void **)(puVar9 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5abfc  FUN_00a5abfc  size=460

void FUN_00a5abfc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  param_2 = (undefined8 *)*param_2;
  uVar4 = param_2[2];
  if (uVar4 >> 0x3d != 0) goto LAB_00a5ad9c;
  param_1 = (undefined8 *)*param_1;
  uVar17 = *param_4;
  uVar13 = uVar4 * 8;
  if (uVar4 < 0x4001) {
    puVar12 = auStack_80 + -(uVar13 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar3 = malloc(uVar13 + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00a5ad9c:
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar12 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar12 + -8) = pvVar3;
    if (puVar12 == (undefined1 *)0x0) goto LAB_00a5ad9c;
    uVar4 = param_2[2];
    uVar13 = uVar4 << 3;
  }
  if (0 < (long)uVar4) {
    puVar6 = (undefined1 *)*param_2;
    lVar8 = param_2[4];
    uVar9 = 0;
    if ((3 < uVar4) && (lVar8 == 1)) {
      if ((puVar12 < puVar6 + uVar4 * 8) && (puVar6 < puVar12 + uVar4 * 8)) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar4 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(puVar12 + 0x10);
        puVar10 = (undefined8 *)(puVar6 + 0x10);
        uVar11 = uVar9;
        do {
          puVar2 = puVar10 + -1;
          uVar14 = puVar10[-2];
          uVar16 = puVar10[1];
          uVar15 = *puVar10;
          uVar11 = uVar11 - 4;
          puVar10 = puVar10 + 4;
          puVar7[-1] = *puVar2;
          puVar7[-2] = uVar14;
          puVar7[1] = uVar16;
          *puVar7 = uVar15;
          puVar7 = puVar7 + 4;
        } while (uVar11 != 0);
        if (uVar4 == uVar9) goto LAB_00a5ad34;
      }
    }
    lVar5 = uVar4 - uVar9;
    puVar7 = (undefined8 *)(puVar6 + uVar9 * lVar8 * 8);
    puVar10 = (undefined8 *)(puVar12 + uVar9 * 8);
    do {
      uVar14 = *puVar7;
      lVar5 = lVar5 + -1;
      puVar7 = puVar7 + lVar8;
      *puVar10 = uVar14;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_00a5ad34:
  local_68 = (undefined1 *)*param_1;
  uStack_60 = param_1[3];
  uStack_70 = 1;
                    /* try { // try from 00a5ad4c to 00a5ad5f has its CatchHandler @ 00a5adc8 */
  local_78 = puVar12;
  FUN_009befc4(uVar17,param_1[2],param_1[1],&local_68,&local_78,*param_3,1);
  if (0x20000 < uVar13) {
    free(*(void **)(puVar12 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5ade4  FUN_00a5ade4  size=428

void FUN_00a5ade4(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_128 [2];
  long local_118;
  long *plStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long local_88;
  long lStack_80;
  long local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_118 = param_2[2];
  if (((local_118 != 0) && (param_2[1] != 0)) && (lVar3 = param_3[1], lVar3 != 0)) {
    lStack_d8 = param_1[2];
    if (lStack_d8 == 1) {
      local_88 = *param_3;
      local_f0 = *param_2;
      lStack_e8 = param_2[3];
      lStack_80 = param_3[0xc];
      FUN_009beaa8(*param_4,param_2[1],local_118,&local_f0,&local_88,*param_1,1);
    }
    else {
      local_e0 = param_1[1];
      if (local_e0 == 1) {
        local_88 = *param_1;
        local_128[0] = *param_2;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 1;
        local_e0 = param_3[2];
        local_c8 = param_3[5];
        local_d0 = param_3[4];
        lStack_e8 = param_3[1];
        local_f0 = *param_3;
        lStack_b8 = param_3[7];
        local_c0 = param_3[6];
        lStack_a8 = param_3[9];
        local_b0 = param_3[8];
        lStack_98 = param_3[0xb];
        lStack_a0 = param_3[10];
        local_90 = param_3[0xc];
        local_108 = 0;
        uStack_100 = 0;
        local_f8 = 1;
        plStack_110 = param_2;
        local_78 = lStack_d8;
        lStack_d8 = param_3[3];
        local_70 = param_1;
        FUN_00a5b2e0(&local_f0,local_128,&local_88);
      }
      else {
        lVar1 = *param_3;
        lVar2 = param_3[0xc];
        uVar4 = *param_4;
        local_f0 = 0;
        lStack_e8 = 0;
        local_d0 = local_118;
        FUN_00a5b594(&local_d0,&local_e0,&lStack_d8,1);
        local_c8 = local_d0 * local_e0;
        local_c0 = lStack_d8 * local_d0;
        if (param_3[1] != -1) {
          lVar3 = param_3[1];
        }
                    /* try { // try from 00a5af38 to 00a5af4f has its CatchHandler @ 00a5af90 */
        FUN_00a5b934(uVar4,param_2[1],lVar3,param_2[2],*param_2,param_2[3],lVar1,lVar2,*param_1,
                     param_1[3],&local_f0,0);
        if (local_f0 != 0) {
          free(*(void **)(local_f0 + -8));
        }
        if (lStack_e8 != 0) {
          free(*(void **)(lStack_e8 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00a5afcc  FUN_00a5afcc  size=788

void FUN_00a5afcc(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar5 = puVar8[2];
    if (0 < (long)uVar5) {
      uVar12 = puVar8[3];
      uVar10 = puVar8[1];
      uVar15 = *puVar8 >> 3 & 1;
      uVar7 = 0;
      if ((long)uVar10 <= (long)uVar15) {
        uVar15 = uVar10;
      }
      do {
        if (0 < (long)uVar15) {
          plVar11 = (long *)param_1[1];
          lVar4 = plVar11[3];
          if (lVar4 == 0) {
            dVar18 = 0.0;
          }
          else {
            pdVar3 = *(double **)*plVar11;
            dVar18 = *pdVar3 * *(double *)(plVar11[1] + uVar7 * 8);
            if (1 < lVar4) {
              lVar4 = lVar4 + -1;
              pdVar2 = (double *)(plVar11[1] + (plVar11[0xd] + uVar7) * 8);
              do {
                pdVar3 = pdVar3 + ((long *)*plVar11)[3];
                dVar19 = *pdVar2;
                lVar4 = lVar4 + -1;
                pdVar2 = pdVar2 + plVar11[0xd];
                dVar18 = dVar18 + dVar19 * *pdVar3;
              } while (lVar4 != 0);
            }
          }
          lVar4 = *(long *)*param_1;
          lVar6 = ((long *)*param_1)[2] * uVar7 * 8;
          *(double *)(lVar4 + lVar6) = *(double *)(lVar4 + lVar6) - dVar18;
        }
        uVar16 = uVar10 - uVar15 & 0xfffffffffffffffe;
        lVar4 = uVar16 + uVar15;
        uVar13 = uVar15;
        if (0 < (long)uVar16) {
          do {
            lVar6 = param_1[1];
            lVar9 = *(long *)(lVar6 + 0xa0);
            lVar14 = *(long *)*param_1;
            if (lVar9 < 1) {
              dVar18 = 0.0;
              dVar19 = 0.0;
            }
            else {
              dVar18 = 0.0;
              dVar19 = 0.0;
              pdVar3 = (double *)(*(long *)(lVar6 + 0x88) + uVar7 * 8);
              pdVar2 = (double *)(*(long *)(lVar6 + 0x70) + uVar13 * 8);
              do {
                pdVar1 = pdVar2 + 1;
                dVar21 = *pdVar2;
                dVar20 = *pdVar3;
                pdVar3 = pdVar3 + *(long *)(lVar6 + 0x98);
                lVar9 = lVar9 + -1;
                pdVar2 = pdVar2 + *(long *)(lVar6 + 0x80);
                dVar18 = dVar18 + dVar20 * dVar21;
                dVar19 = dVar19 + dVar20 * *pdVar1;
              } while (lVar9 != 0);
            }
            lVar6 = (uVar13 + ((long *)*param_1)[2] * uVar7) * 8;
            pdVar3 = (double *)(lVar14 + lVar6);
            dVar20 = *pdVar3;
            uVar13 = uVar13 + 2;
            pdVar2 = (double *)(lVar14 + lVar6);
            pdVar2[1] = pdVar3[1] - dVar19;
            *pdVar2 = dVar20 - dVar18;
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          plVar11 = (long *)param_1[1];
          lVar6 = plVar11[3];
          if (lVar6 == 0) {
            dVar18 = 0.0;
          }
          else {
            lVar9 = *(long *)*plVar11;
            dVar18 = *(double *)(lVar9 + lVar4 * 8) * *(double *)(plVar11[1] + uVar7 * 8);
            if (1 < lVar6) {
              lVar14 = ((long *)*plVar11)[3];
              pdVar3 = (double *)(plVar11[1] + uVar7 * 8);
              lVar6 = lVar6 + -1;
              pdVar2 = (double *)(lVar9 + (lVar14 + lVar4) * 8);
              do {
                pdVar3 = pdVar3 + plVar11[0xd];
                dVar19 = *pdVar2;
                lVar6 = lVar6 + -1;
                pdVar2 = pdVar2 + lVar14;
                dVar18 = dVar18 + *pdVar3 * dVar19;
              } while (lVar6 != 0);
            }
          }
          lVar6 = *(long *)*param_1;
          lVar9 = (lVar4 + ((long *)*param_1)[2] * uVar7) * 8;
          *(double *)(lVar6 + lVar9) = *(double *)(lVar6 + lVar9) - dVar18;
        }
        uVar13 = (long)(uVar15 + (uVar12 & 1)) % 2;
        uVar7 = uVar7 + 1;
        uVar15 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar15 = uVar13;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          plVar11 = (long *)param_1[1];
          lVar9 = plVar11[3];
          if (lVar9 == 0) {
            dVar18 = 0.0;
          }
          else {
            lVar14 = *(long *)*plVar11;
            dVar18 = *(double *)(lVar14 + lVar6 * 8) * *(double *)(plVar11[1] + lVar4 * 8);
            if (1 < lVar9) {
              lVar17 = ((long *)*plVar11)[3];
              pdVar3 = (double *)(plVar11[1] + lVar4 * 8);
              lVar9 = lVar9 + -1;
              pdVar2 = (double *)(lVar14 + (lVar17 + lVar6) * 8);
              do {
                pdVar3 = pdVar3 + plVar11[0xd];
                dVar19 = *pdVar2;
                lVar9 = lVar9 + -1;
                pdVar2 = pdVar2 + lVar17;
                dVar18 = dVar18 + *pdVar3 * dVar19;
              } while (lVar9 != 0);
            }
          }
          lVar9 = *(long *)*param_1;
          lVar14 = (lVar6 + ((long *)*param_1)[2] * lVar4) * 8;
          lVar6 = lVar6 + 1;
          *(double *)(lVar9 + lVar14) = *(double *)(lVar9 + lVar14) - dVar18;
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[2]);
  }
  return;
}


// ==== 00a5b2e0  FUN_00a5b2e0  size=664

void FUN_00a5b2e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uVar5 = param_3[2];
  if (uVar5 >> 0x3d != 0) goto LAB_00a5b54c;
  uVar4 = *param_1;
  uVar21 = param_1[1];
  uVar14 = param_1[2];
  uVar17 = param_1[0xc];
  uVar16 = *param_2;
  lVar18 = param_2[3];
  uVar23 = *param_4;
  uVar15 = uVar5 * 8;
  if (uVar5 < 0x4001) {
    puVar13 = auStack_a0 + -(uVar15 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar3 = malloc(uVar15 + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00a5b54c:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar13 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar13 + -8) = pvVar3;
    if (puVar13 == (undefined1 *)0x0) goto LAB_00a5b54c;
    uVar5 = param_3[2];
    uVar15 = uVar5 << 3;
  }
  if (0 < (long)uVar5) {
    puVar9 = (undefined1 *)*param_3;
    uVar11 = 0;
    lVar8 = *(long *)(param_3[3] + 0x18);
    if ((3 < uVar5) && (lVar8 == 1)) {
      if ((puVar13 < puVar9 + uVar5 * 8) && (puVar9 < puVar13 + uVar5 * 8)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(puVar13 + 0x10);
        puVar10 = (undefined8 *)(puVar9 + 0x10);
        uVar12 = uVar11;
        do {
          puVar2 = puVar10 + -1;
          uVar19 = puVar10[-2];
          uVar22 = puVar10[1];
          uVar20 = *puVar10;
          uVar12 = uVar12 - 4;
          puVar10 = puVar10 + 4;
          puVar7[-1] = *puVar2;
          puVar7[-2] = uVar19;
          puVar7[1] = uVar22;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar12 != 0);
        if (uVar5 == uVar11) goto LAB_00a5b430;
      }
    }
    lVar6 = uVar5 - uVar11;
    puVar7 = (undefined8 *)(puVar9 + uVar11 * lVar8 * 8);
    puVar10 = (undefined8 *)(puVar13 + uVar11 * 8);
    do {
      uVar19 = *puVar7;
      lVar6 = lVar6 + -1;
      puVar7 = puVar7 + lVar8;
      *puVar10 = uVar19;
      puVar10 = puVar10 + 1;
    } while (lVar6 != 0);
  }
LAB_00a5b430:
  uStack_90 = *(undefined8 *)(lVar18 + 0x18);
                    /* try { // try from 00a5b43c to 00a5b45b has its CatchHandler @ 00a5b578 */
  local_98 = uVar16;
  local_88 = uVar4;
  uStack_80 = uVar17;
  FUN_009beaa8(uVar23,uVar21,uVar14,&local_88,&local_98,puVar13,1);
  uVar5 = param_3[2];
  if (0 < (long)uVar5) {
    puVar9 = (undefined1 *)*param_3;
    uVar11 = 0;
    lVar18 = *(long *)(param_3[3] + 0x18);
    if ((3 < uVar5) && (lVar18 == 1)) {
      if ((puVar9 < puVar13 + uVar5 * 8) && (puVar13 < puVar9 + uVar5 * 8)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(puVar9 + 0x10);
        puVar10 = (undefined8 *)(puVar13 + 0x10);
        uVar12 = uVar11;
        do {
          puVar2 = puVar10 + -1;
          uVar4 = puVar10[-2];
          uVar14 = puVar10[1];
          uVar21 = *puVar10;
          uVar12 = uVar12 - 4;
          puVar10 = puVar10 + 4;
          puVar7[-1] = *puVar2;
          puVar7[-2] = uVar4;
          puVar7[1] = uVar14;
          *puVar7 = uVar21;
          puVar7 = puVar7 + 4;
        } while (uVar12 != 0);
        if (uVar5 == uVar11) goto LAB_00a5b508;
      }
    }
    lVar8 = uVar5 - uVar11;
    puVar7 = (undefined8 *)(puVar9 + uVar11 * lVar18 * 8);
    puVar10 = (undefined8 *)(puVar13 + uVar11 * 8);
    do {
      lVar8 = lVar8 + -1;
      *puVar7 = *puVar10;
      puVar7 = puVar7 + lVar18;
      puVar10 = puVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_00a5b508:
  if (0x20000 < uVar15) {
    free(*(void **)(puVar13 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5bf2c  FUN_00a5bf2c  size=408

void FUN_00a5bf2c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_38;
  
  lStack_f0 = param_2[2];
  if (((lStack_f0 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    local_f8 = param_1[2];
    if (local_f8 == 1) {
      local_78 = *param_3;
      local_110 = *param_2;
      local_108 = param_2[0xc];
      uStack_70 = 1;
      FUN_009beaa8(*param_4,param_2[1],lStack_f0,&local_110,&local_78,*param_1,1);
    }
    else {
      local_100 = param_1[1];
      if (local_100 == 1) {
        local_78 = *param_1;
        local_110 = *param_2;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 1;
        local_80 = 1;
        lStack_e0 = param_2[3];
        local_e8 = param_2[2];
        lStack_d0 = param_2[5];
        local_d8 = param_2[4];
        lStack_b0 = param_2[9];
        local_b8 = param_2[8];
        lStack_a0 = param_2[0xb];
        local_a8 = param_2[10];
        lStack_c0 = param_2[7];
        local_c8 = param_2[6];
        local_98 = param_2[0xc];
        uStack_90 = 0;
        local_88 = 0;
        local_100 = lStack_f0;
        local_68 = local_f8;
        local_f8 = *param_2;
        lStack_f0 = param_2[1];
        local_60 = param_1;
        local_38 = param_3;
        FUN_00a5c410(&local_38,&local_110,&local_78);
      }
      else {
        uVar1 = *param_4;
        local_110 = 0;
        local_108 = 0;
        FUN_00a5b594(&lStack_f0,&local_100,&local_f8,1);
        local_e8 = lStack_f0 * local_100;
        lStack_e0 = local_f8 * lStack_f0;
                    /* try { // try from 00a5c07c to 00a5c08b has its CatchHandler @ 00a5c0c4 */
        FUN_009bf734(uVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[0xc],*param_3,
                     param_3[3],*param_1,param_1[3],&local_110,0);
        if (local_110 != 0) {
          free(*(void **)(local_110 + -8));
        }
        if (local_108 != 0) {
          free(*(void **)(local_108 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00a5c100  FUN_00a5c100  size=784

void FUN_00a5c100(long *param_1)

{
  long *plVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar12 = puVar9[3];
      uVar11 = puVar9[1];
      uVar16 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar11 <= (long)uVar16) {
        uVar16 = uVar11;
      }
      do {
        if (0 < (long)uVar16) {
          plVar1 = (long *)param_1[1];
          plVar18 = (long *)plVar1[0xd];
          lVar7 = *(long *)*param_1;
          lVar4 = plVar18[1];
          if (lVar4 == 0) {
            dVar19 = 0.0;
          }
          else {
            pdVar3 = (double *)*plVar1;
            dVar19 = *pdVar3 * *(double *)(*plVar18 + plVar18[3] * uVar8 * 8);
            if (1 < lVar4) {
              lVar4 = lVar4 + -1;
              pdVar15 = (double *)(*plVar18 + plVar18[3] * lVar6);
              do {
                pdVar3 = pdVar3 + plVar1[0xc];
                pdVar15 = pdVar15 + 1;
                lVar4 = lVar4 + -1;
                dVar19 = dVar19 + *pdVar15 * *pdVar3;
              } while (lVar4 != 0);
            }
          }
          lVar4 = ((long *)*param_1)[2] * uVar8 * 8;
          *(double *)(lVar7 + lVar4) = *(double *)(lVar7 + lVar4) - dVar19;
        }
        uVar17 = uVar11 - uVar16 & 0xfffffffffffffffe;
        lVar4 = uVar17 + uVar16;
        uVar13 = uVar16;
        if (0 < (long)uVar17) {
          do {
            lVar7 = param_1[1];
            lVar14 = *(long *)(lVar7 + 0xa0);
            lVar10 = *(long *)*param_1;
            if (lVar14 < 1) {
              dVar19 = 0.0;
              dVar20 = 0.0;
            }
            else {
              dVar19 = 0.0;
              dVar20 = 0.0;
              pdVar15 = (double *)(*(long *)(lVar7 + 0x88) + lVar6 * *(long *)(lVar7 + 0x98));
              pdVar3 = (double *)(*(long *)(lVar7 + 0x70) + uVar13 * 8);
              do {
                pdVar2 = pdVar3 + 1;
                dVar22 = *pdVar3;
                dVar21 = *pdVar15;
                pdVar15 = pdVar15 + 1;
                lVar14 = lVar14 + -1;
                pdVar3 = pdVar3 + *(long *)(lVar7 + 0x80);
                dVar19 = dVar19 + dVar21 * dVar22;
                dVar20 = dVar20 + dVar21 * *pdVar2;
              } while (lVar14 != 0);
            }
            lVar7 = (uVar13 + ((long *)*param_1)[2] * uVar8) * 8;
            pdVar3 = (double *)(lVar10 + lVar7);
            dVar21 = *pdVar3;
            uVar13 = uVar13 + 2;
            pdVar15 = (double *)(lVar10 + lVar7);
            pdVar15[1] = pdVar3[1] - dVar20;
            *pdVar15 = dVar21 - dVar19;
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar11; lVar4 = lVar4 + 1) {
          plVar1 = (long *)param_1[1];
          plVar18 = (long *)plVar1[0xd];
          lVar14 = *(long *)*param_1;
          lVar7 = plVar18[1];
          if (lVar7 == 0) {
            dVar19 = 0.0;
          }
          else {
            dVar19 = *(double *)(*plVar1 + lVar4 * 8) *
                     *(double *)(*plVar18 + plVar18[3] * uVar8 * 8);
            if (1 < lVar7) {
              lVar7 = lVar7 + -1;
              pdVar15 = (double *)(*plVar18 + lVar6 * plVar18[3]);
              pdVar3 = (double *)(*plVar1 + (plVar1[0xc] + lVar4) * 8);
              do {
                pdVar15 = pdVar15 + 1;
                dVar20 = *pdVar3;
                lVar7 = lVar7 + -1;
                pdVar3 = pdVar3 + plVar1[0xc];
                dVar19 = dVar19 + *pdVar15 * dVar20;
              } while (lVar7 != 0);
            }
          }
          lVar7 = (lVar4 + ((long *)*param_1)[2] * uVar8) * 8;
          *(double *)(lVar14 + lVar7) = *(double *)(lVar14 + lVar7) - dVar19;
        }
        uVar13 = (long)(uVar16 + (uVar12 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar16 = uVar11;
        if ((long)uVar13 <= (long)uVar11) {
          uVar16 = uVar13;
        }
        lVar6 = lVar6 + 8;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          plVar1 = (long *)param_1[1];
          plVar18 = (long *)plVar1[0xd];
          lVar10 = *(long *)*param_1;
          lVar14 = plVar18[1];
          if (lVar14 == 0) {
            dVar19 = 0.0;
          }
          else {
            dVar19 = *(double *)(*plVar1 + lVar7 * 8) *
                     *(double *)(*plVar18 + plVar18[3] * lVar6 * 8);
            if (1 < lVar14) {
              lVar14 = lVar14 + -1;
              pdVar15 = (double *)(*plVar18 + lVar4 * plVar18[3]);
              pdVar3 = (double *)(*plVar1 + (plVar1[0xc] + lVar7) * 8);
              do {
                pdVar15 = pdVar15 + 1;
                dVar20 = *pdVar3;
                lVar14 = lVar14 + -1;
                pdVar3 = pdVar3 + plVar1[0xc];
                dVar19 = dVar19 + *pdVar15 * dVar20;
              } while (lVar14 != 0);
            }
          }
          lVar14 = (lVar7 + ((long *)*param_1)[2] * lVar6) * 8;
          lVar7 = lVar7 + 1;
          *(double *)(lVar10 + lVar14) = *(double *)(lVar10 + lVar14) - dVar19;
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00a5c410  FUN_00a5c410  size=460

void FUN_00a5c410(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = param_2[2];
  if (uVar10 >> 0x3d != 0) goto LAB_00a5c5b0;
  param_1 = (undefined8 *)*param_1;
  puVar11 = (undefined1 *)*param_2;
  lVar12 = param_2[0xf];
  uVar17 = *param_4;
  lVar13 = uVar10 * 8;
  if (uVar10 < 0x4001) {
    puVar9 = auStack_90 + -(lVar13 + 0x1eU & 0xfffffffffffffff0);
    if (uVar10 == 0) {
      bVar1 = false;
      goto LAB_00a5c540;
    }
  }
  else {
    pvVar4 = malloc(lVar13 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00a5c5b0:
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar9 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar9 + -8) = pvVar4;
    if (puVar9 == (undefined1 *)0x0) goto LAB_00a5c5b0;
  }
  bVar1 = 0x4000 < uVar10;
  uVar5 = 0;
  if ((3 < uVar10) && (lVar12 == 1)) {
    if ((puVar9 < puVar11 + lVar13) && (puVar11 < puVar9 + lVar13)) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar10 & 0xfffffffffffffffc;
      puVar7 = (undefined8 *)(puVar9 + 0x10);
      puVar6 = (undefined8 *)(puVar11 + 0x10);
      uVar8 = uVar5;
      do {
        puVar3 = puVar6 + -1;
        uVar14 = puVar6[-2];
        uVar16 = puVar6[1];
        uVar15 = *puVar6;
        uVar8 = uVar8 - 4;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar3;
        puVar7[-2] = uVar14;
        puVar7[1] = uVar16;
        *puVar7 = uVar15;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar10 == uVar5) goto LAB_00a5c540;
    }
  }
  lVar13 = uVar10 - uVar5;
  puVar7 = (undefined8 *)(puVar11 + uVar5 * lVar12 * 8);
  puVar6 = (undefined8 *)(puVar9 + uVar5 * 8);
  do {
    uVar14 = *puVar7;
    lVar13 = lVar13 + -1;
    puVar7 = puVar7 + lVar12;
    *puVar6 = uVar14;
    puVar6 = puVar6 + 1;
  } while (lVar13 != 0);
LAB_00a5c540:
  local_78 = (undefined1 *)*param_1;
  uStack_70 = param_1[3];
  uStack_80 = 1;
                    /* try { // try from 00a5c560 to 00a5c56f has its CatchHandler @ 00a5c5dc */
  local_88 = puVar9;
  FUN_009befc4(uVar17,param_1[2],param_1[1],&local_78,&local_88,*param_3,
               *(undefined8 *)(param_3[3] + 0x18));
  if (bVar1) {
    free(*(void **)(puVar9 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a5c5f4  FUN_00a5c5f4  size=3600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5c5f4(long param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  double *pdVar12;
  double *pdVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long *plVar16;
  bool bVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  ulong uVar26;
  double *pdVar27;
  long lVar28;
  long lVar29;
  undefined8 *puVar30;
  long *plVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  undefined8 *puVar39;
  ulong uVar40;
  undefined8 *puVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  double dVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  double dVar49;
  double dVar50;
  undefined8 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 uVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  long *local_78;
  
  lVar9 = *(long *)(param_1 + 0xa8);
  lVar10 = *(long *)(param_1 + 0xb0);
  uVar42 = param_3 - param_2;
  uVar2 = uVar42 + 1;
  lVar3 = param_7 + param_2;
  uVar43 = uVar42;
  if ((long)uVar2 < 3) {
    uVar43 = 1;
  }
  lVar32 = lVar10 + 1;
  pdVar4 = (double *)(lVar9 + lVar32 * lVar3 * 8);
  pdVar5 = (double *)(lVar9 + lVar3 * 8 + lVar10 * lVar3 * 8);
  dVar46 = ABS(pdVar4[lVar32 * (uVar2 - uVar43)]);
  if (2 < (long)uVar2) {
    lVar25 = uVar43 - 1;
    pdVar27 = (double *)(lVar9 + lVar32 * 8 + ((param_7 + param_3) * 8 + uVar43 * -8 + 8) * lVar32);
    dVar50 = dVar46;
    do {
      dVar49 = *pdVar27;
      pdVar27 = pdVar27 + lVar10 + 1;
      dVar46 = ABS(dVar49);
      if (ABS(dVar49) <= dVar50) {
        dVar46 = dVar50;
      }
      lVar25 = lVar25 + -1;
      dVar50 = dVar46;
    } while (lVar25 != 0);
  }
  uVar43 = uVar42 + 2;
  uVar44 = uVar2;
  uVar26 = uVar2;
  if ((long)uVar2 < 0) {
    uVar44 = uVar42 + 2;
    uVar26 = uVar42 + 4;
  }
  if (uVar43 < 3) {
    dVar50 = ABS(*pdVar5);
  }
  else {
    uVar44 = uVar44 & 0xfffffffffffffffe;
    auVar52._0_8_ = ABS(*pdVar5);
    auVar52._8_8_ = ABS(pdVar5[1]);
    if (3 < (long)uVar2) {
      uVar26 = uVar26 & 0xfffffffffffffffc;
      auVar55._0_8_ = ABS(pdVar5[2]);
      auVar55._8_8_ = ABS(pdVar5[3]);
      if (7 < (long)uVar2) {
        pdVar27 = (double *)(lVar9 + (param_7 + param_2) * (lVar10 * 8 + 8) + 0x30);
        lVar32 = 4;
        do {
          pdVar1 = pdVar27 + -2;
          pdVar12 = pdVar27 + -1;
          pdVar13 = pdVar27 + 1;
          dVar50 = *pdVar27;
          lVar32 = lVar32 + 4;
          pdVar27 = pdVar27 + 4;
          auVar14._8_8_ = ABS(*pdVar12);
          auVar14._0_8_ = ABS(*pdVar1);
          auVar52 = NEON_fmax(auVar52,auVar14,8);
          auVar15._8_8_ = ABS(*pdVar13);
          auVar15._0_8_ = ABS(dVar50);
          auVar55 = NEON_fmax(auVar55,auVar15,8);
        } while (lVar32 < (long)uVar26);
      }
      auVar52 = NEON_fmax(auVar52,auVar55,8);
      if ((long)uVar26 < (long)uVar44) {
        auVar56._0_8_ = ABS(pdVar5[uVar26]);
        auVar56._8_8_ = ABS((pdVar5 + uVar26)[1]);
        auVar52 = NEON_fmax(auVar52,auVar56,8);
      }
    }
    auVar53 = NEON_fmaxp(auVar52,auVar52,8);
    dVar50 = auVar53._0_8_;
    if ((long)uVar44 < (long)uVar2) {
      lVar32 = (uVar42 - uVar44) + 1;
      pdVar27 = (double *)(lVar9 + uVar44 * 8 + (param_7 + param_2) * (lVar10 * 8 + 8));
      do {
        dVar50 = ABS(*pdVar27);
        if (ABS(*pdVar27) <= auVar53._0_8_) {
          dVar50 = auVar53._0_8_;
        }
        auVar53._8_8_ = 0;
        auVar53._0_8_ = dVar50;
        lVar32 = lVar32 + -1;
        pdVar27 = pdVar27 + 1;
      } while (lVar32 != 0);
    }
  }
  dVar49 = dVar46;
  if (dVar46 <= dVar50) {
    dVar49 = dVar50;
  }
  dVar49 = dVar49 * 1.7763568394002505e-15;
  if (*pdVar4 < dVar49) {
    *pdVar4 = dVar49;
  }
  dVar46 = dVar46 * 2.220446049250313e-16;
  if ((long)uVar2 < 2) {
LAB_00a5c9e0:
    local_78 = *(long **)(param_1 + 0xd8);
    *local_78 = 0;
    uVar11 = 1;
LAB_00a5c9f4:
    uVar24 = uVar11;
    lVar32 = 1;
  }
  else {
    if (uVar42 < 4) {
      uVar26 = 1;
LAB_00a5c8ec:
      lVar32 = ~param_3 + uVar26 + param_2;
      pdVar27 = (double *)(lVar9 + uVar26 * 8 + (param_7 + param_2) * (lVar10 * 8 + 8));
      do {
        if (ABS(*pdVar27) < dVar46) {
          *pdVar27 = 0.0;
        }
        bVar17 = lVar32 != -1;
        lVar32 = lVar32 + 1;
        pdVar27 = pdVar27 + 1;
      } while (bVar17);
    }
    else {
      uVar40 = uVar42 & 0xfffffffffffffffc;
      uVar26 = uVar40 | 1;
      pdVar27 = (double *)(lVar9 + (param_7 + param_2) * (lVar10 * 8 + 8) + 0x10);
      uVar44 = uVar40;
      do {
        if (ABS(pdVar27[-1]) < dVar46) {
          pdVar27[-1] = 0.0;
        }
        if (ABS(*pdVar27) < dVar46) {
          *pdVar27 = 0.0;
        }
        if (ABS(pdVar27[1]) < dVar46) {
          pdVar27[1] = 0.0;
        }
        if (ABS(pdVar27[2]) < dVar46) {
          pdVar27[2] = 0.0;
        }
        uVar44 = uVar44 - 4;
        pdVar27 = pdVar27 + 4;
      } while (uVar44 != 0);
      if (uVar42 != uVar40) goto LAB_00a5c8ec;
    }
    if ((long)uVar2 < 2) goto LAB_00a5c9e0;
    uVar44 = 0;
    do {
      uVar44 = uVar44 + 1;
      if (pdVar4[(*(long *)(param_1 + 0xb0) + 1) * uVar44] < dVar49) {
        FUN_00a5e704(param_1,param_2,param_7,uVar44,uVar2);
      }
    } while (uVar42 != uVar44);
    if ((long)uVar2 < 2) goto LAB_00a5c9e0;
    pdVar27 = pdVar5;
    uVar44 = uVar42;
    if ((long)uVar42 < 2) {
      uVar44 = 1;
    }
    do {
      uVar44 = uVar44 - 1;
      bVar17 = pdVar27[1] < 2.2250738585072014e-308;
      uVar24 = (uint)bVar17;
      if (!bVar17) break;
      pdVar27 = pdVar27 + 1;
    } while (uVar44 != 0);
    local_78 = *(long **)(param_1 + 0xd8);
    *local_78 = 0;
    uVar11 = (uint)bVar17;
    if ((long)uVar2 < 2) goto LAB_00a5c9f4;
    uVar44 = 0;
    lVar25 = 1;
    do {
      uVar44 = uVar44 + 1;
      lVar32 = lVar25;
      if (ABS(pdVar4[(*(long *)(param_1 + 0xb0) + 1) * uVar44]) < 2.2250738585072014e-308) {
        lVar32 = lVar25 + 1;
        local_78[lVar25] = uVar44;
      }
      lVar25 = lVar32;
    } while (uVar42 != uVar44);
  }
  if (lVar32 < (long)uVar2) {
    lVar25 = ~param_3 + lVar32 + param_2;
    lVar33 = param_4 + 1;
    plVar31 = local_78 + lVar32;
    lVar32 = 1;
    do {
      while ((lVar32 <= param_4 &&
             (((long)uVar2 <= lVar33 ||
              (lVar23 = *(long *)(param_1 + 0xb0) + 1,
              pdVar4[lVar23 * lVar33] <= pdVar4[lVar23 * lVar32]))))) {
        bVar17 = lVar25 == -1;
        lVar25 = lVar25 + 1;
        *plVar31 = lVar32;
        plVar31 = plVar31 + 1;
        lVar32 = lVar32 + 1;
        if (bVar17) goto LAB_00a5ca80;
      }
      bVar17 = lVar25 != -1;
      lVar25 = lVar25 + 1;
      *plVar31 = lVar33;
      lVar33 = lVar33 + 1;
      plVar31 = plVar31 + 1;
    } while (bVar17);
  }
LAB_00a5ca80:
  plVar31 = local_78;
  uVar44 = uVar42;
  if (uVar24 == 1 && 1 < (long)uVar2) {
    do {
      if ((2.2250738585072014e-308 <= ABS(pdVar4[(*(long *)(param_1 + 0xb0) + 1) * plVar31[1]])) &&
         (pdVar4[(*(long *)(param_1 + 0xb0) + 1) * plVar31[1]] <= *pdVar4)) {
        *plVar31 = 0;
        break;
      }
      uVar44 = uVar44 - 1;
      *plVar31 = plVar31[1];
      plVar31 = plVar31 + 1;
    } while (uVar44 != 0);
  }
  lVar32 = *(long *)(param_1 + 0xd8);
  if (0 < (long)uVar2) {
    if (uVar2 < 4) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar2 & 0xfffffffffffffffc;
      plVar31 = (long *)(lVar32 + uVar42 * 8 + 0x18);
      uVar44 = uVar26;
      lVar25 = _DAT_0040ef10;
      lVar33 = _UNK_0040ef18;
      plVar16 = (long *)(lVar32 + (param_3 * 2 + param_2 * -2) * 8);
      do {
        plVar16[3] = lVar33;
        plVar16[2] = lVar25;
        plVar16[5] = lVar33 + 2;
        plVar16[4] = lVar25 + 2;
        uVar44 = uVar44 - 4;
        plVar31[-1] = lVar33;
        plVar31[-2] = lVar25;
        plVar31[1] = lVar33 + 2;
        *plVar31 = lVar25 + 2;
        lVar25 = lVar25 + 4;
        lVar33 = lVar33 + 4;
        plVar31 = plVar31 + 4;
        plVar16 = plVar16 + 4;
      } while (uVar44 != 0);
      if (uVar2 == uVar26) goto LAB_00a5cba0;
    }
    lVar25 = uVar26 + 2;
    plVar31 = (long *)(lVar32 + ((uVar26 + param_3) - param_2) * 8);
    do {
      plVar31 = plVar31 + 1;
      lVar33 = lVar25 + -2;
      *(long *)(lVar32 + (param_3 * 2 + param_2 * -2) * 8 + lVar25 * 8) = lVar33;
      lVar25 = lVar25 + 1;
      *plVar31 = lVar33;
    } while (~param_3 + param_2 + lVar25 != 2);
  }
LAB_00a5cba0:
  uVar44 = (ulong)(uVar24 ^ 1);
  if ((long)uVar44 < (long)uVar2) {
    lVar6 = uVar44 + param_6;
    lVar7 = uVar44 + param_2;
    lVar25 = 0;
    lVar8 = lVar32 + uVar2 * 8;
    lVar32 = lVar32 + uVar2 * 0x10;
    lVar33 = lVar7 * 8;
    lVar23 = lVar6 * 8;
    do {
      uVar26 = uVar44;
      if (uVar24 != 0) {
        uVar26 = uVar44 + 1;
      }
      lVar45 = local_78[uVar2 - uVar26];
      lVar20 = uVar44 * 8;
      lVar18 = *(long *)(lVar32 + lVar45 * 8);
      lVar28 = *(long *)(param_1 + 0xb0) + 1;
      lVar34 = lVar28 * uVar44;
      lVar28 = lVar28 * lVar18;
      dVar50 = pdVar4[lVar34];
      pdVar4[lVar34] = pdVar4[lVar28];
      pdVar4[lVar28] = dVar50;
      if ((uVar44 != 0) && (lVar18 != 0)) {
        dVar50 = pdVar5[uVar44];
        pdVar5[uVar44] = pdVar5[lVar18];
        pdVar5[lVar18] = dVar50;
      }
      lVar28 = *(long *)(param_1 + 0x78);
      lVar34 = *(long *)(param_1 + 0x80);
      lVar37 = (lVar7 + lVar25) * 8;
      lVar29 = lVar34 * (uVar44 + param_2);
      if (*(char *)(param_1 + 0xed) == '\0') {
        uVar26 = lVar28 + lVar29 * 8;
        uVar40 = uVar26 >> 3 & 1;
        if ((uVar26 & 7) != 0) {
          uVar40 = 2;
        }
        uVar11 = 2 - (int)uVar40;
        puVar39 = (undefined8 *)(lVar28 + lVar34 * (lVar18 + param_2) * 8);
        lVar29 = ((ulong)(uVar11 + ((uVar11 & 0x80) >> 7) >> 1) & 0xff) * 2;
        uVar26 = lVar29 + uVar40;
        puVar41 = (undefined8 *)(lVar28 + lVar34 * lVar33);
        puVar19 = puVar41;
        puVar30 = puVar39;
        uVar22 = uVar40;
        if (uVar40 == 0) {
          uVar22 = 0;
          do {
            uVar47 = *puVar19;
            uVar51 = *puVar30;
            uVar48 = puVar30[1];
            uVar22 = uVar22 + 2;
            puVar30[1] = puVar19[1];
            *puVar30 = uVar47;
            puVar19[1] = uVar48;
            *puVar19 = uVar51;
            puVar19 = puVar19 + 2;
            puVar30 = puVar30 + 2;
          } while (uVar22 < uVar26);
        }
        else {
          do {
            uVar51 = *puVar19;
            uVar22 = uVar22 - 1;
            *puVar19 = *puVar30;
            *puVar30 = uVar51;
            puVar19 = puVar19 + 1;
            puVar30 = puVar30 + 1;
          } while (uVar22 != 0);
        }
        if (uVar26 < 2) {
          uVar22 = 2 - (uVar40 + lVar29);
          if (3 < uVar22) {
            lVar21 = lVar28 + 0x10;
            lVar38 = lVar34 * (lVar18 + param_2);
            if (((ulong)(lVar21 + lVar38 * 8) <= lVar28 + (uVar40 + lVar29) * 8 + lVar34 * lVar37)
               || ((ulong)(lVar21 + lVar34 * lVar37) <= lVar28 + (uVar40 + lVar38 + lVar29) * 8)) {
              uVar35 = uVar22 & 0xfffffffffffffffc;
              puVar19 = (undefined8 *)(lVar21 + (uVar40 + lVar29) * 8 + lVar34 * lVar33);
              puVar30 = (undefined8 *)(lVar21 + (uVar40 + lVar34 * (param_2 + lVar18) + lVar29) * 8)
              ;
              uVar40 = uVar35;
              do {
                uVar47 = puVar19[-1];
                uVar48 = puVar19[-2];
                uVar59 = puVar19[1];
                uVar58 = *puVar19;
                uVar51 = puVar30[-2];
                uVar57 = puVar30[1];
                uVar54 = *puVar30;
                uVar40 = uVar40 - 4;
                puVar19[-1] = puVar30[-1];
                puVar19[-2] = uVar51;
                puVar19[1] = uVar57;
                *puVar19 = uVar54;
                puVar30[-1] = uVar47;
                puVar30[-2] = uVar48;
                puVar30[1] = uVar59;
                *puVar30 = uVar58;
                puVar19 = puVar19 + 4;
                puVar30 = puVar30 + 4;
              } while (uVar40 != 0);
              uVar26 = uVar26 + uVar35;
              if (uVar22 == uVar35) goto LAB_00a5d030;
            }
          }
          do {
            uVar51 = puVar41[uVar26];
            uVar40 = uVar26 + 1;
            puVar41[uVar26] = puVar39[uVar26];
            puVar39[uVar26] = uVar51;
            uVar26 = uVar40;
          } while (uVar40 != 2);
        }
      }
      else {
        lVar21 = lVar28 + param_2 * 8;
        uVar26 = lVar21 + lVar29 * 8;
        uVar40 = uVar26 >> 3 & 1;
        if ((long)uVar43 <= (long)uVar40 || (uVar26 & 7) != 0) {
          uVar40 = uVar43;
        }
        uVar35 = uVar43 - uVar40;
        uVar22 = uVar35;
        if ((long)uVar35 < 0) {
          uVar22 = uVar35 + 1;
        }
        if (0 < (long)uVar40) {
          if ((uVar40 < 4) ||
             ((lVar29 = lVar28 + param_2 * 8,
              uVar26 < lVar29 + (uVar40 + lVar34 * (lVar18 + param_2)) * 8 &&
              ((ulong)(lVar21 + lVar34 * (lVar18 + param_2) * 8) <
               lVar29 + uVar40 * 8 + lVar34 * lVar37)))) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar40 & 0xfffffffffffffffc;
            lVar29 = lVar28 + (param_2 + 2) * 8;
            puVar39 = (undefined8 *)(lVar29 + lVar34 * lVar33);
            puVar19 = (undefined8 *)(lVar29 + lVar34 * (param_2 + lVar18) * 8);
            uVar36 = uVar26;
            do {
              uVar47 = puVar39[-1];
              uVar48 = puVar39[-2];
              uVar59 = puVar39[1];
              uVar58 = *puVar39;
              uVar51 = puVar19[-2];
              uVar57 = puVar19[1];
              uVar54 = *puVar19;
              uVar36 = uVar36 - 4;
              puVar39[-1] = puVar19[-1];
              puVar39[-2] = uVar51;
              puVar39[1] = uVar57;
              *puVar39 = uVar54;
              puVar19[-1] = uVar47;
              puVar19[-2] = uVar48;
              puVar19[1] = uVar59;
              *puVar19 = uVar58;
              puVar39 = puVar39 + 4;
              puVar19 = puVar19 + 4;
            } while (uVar36 != 0);
            if (uVar40 == uVar26) goto LAB_00a5cd84;
          }
          lVar29 = lVar28 + param_2 * 8;
          lVar21 = uVar40 - uVar26;
          puVar39 = (undefined8 *)(lVar29 + (uVar26 + lVar34 * (param_2 + lVar18)) * 8);
          puVar19 = (undefined8 *)(lVar29 + uVar26 * 8 + lVar34 * lVar33);
          do {
            uVar51 = *puVar19;
            lVar21 = lVar21 + -1;
            *puVar19 = *puVar39;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 1;
            puVar19 = puVar19 + 1;
          } while (lVar21 != 0);
        }
LAB_00a5cd84:
        uVar22 = uVar22 & 0xfffffffffffffffe;
        lVar29 = uVar22 + uVar40;
        if (1 < (long)uVar35) {
          lVar21 = lVar28 + param_2 * 8;
          puVar39 = (undefined8 *)(lVar21 + uVar40 * 8 + lVar34 * lVar33);
          puVar19 = (undefined8 *)(lVar21 + (uVar40 + lVar34 * (param_2 + lVar18)) * 8);
          uVar26 = uVar40;
          do {
            uVar47 = *puVar39;
            uVar51 = *puVar19;
            uVar48 = puVar19[1];
            uVar26 = uVar26 + 2;
            puVar19[1] = puVar39[1];
            *puVar19 = uVar47;
            puVar39[1] = uVar48;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 2;
            puVar19 = puVar19 + 2;
          } while ((long)uVar26 < lVar29);
        }
        if (lVar29 < (long)uVar43) {
          uVar26 = (((param_3 + 2) - param_2) - uVar40) - uVar22;
          if (3 < uVar26) {
            lVar38 = lVar34 * (lVar18 + param_2);
            lVar21 = lVar28 + param_2 * 8;
            if ((lVar28 + (lVar38 + param_3) * 8 + 0x10 <=
                 lVar21 + (uVar40 + uVar22) * 8 + lVar34 * lVar37) ||
               (lVar28 + (param_3 + 2) * 8 + lVar34 * lVar37 <=
                lVar21 + (uVar40 + lVar38 + uVar22) * 8)) {
              uVar35 = uVar26 & 0xfffffffffffffffc;
              lVar37 = lVar28 + (param_2 + 2) * 8;
              puVar39 = (undefined8 *)(lVar37 + (uVar40 + uVar22) * 8 + lVar34 * lVar33);
              lVar29 = lVar29 + uVar35;
              puVar19 = (undefined8 *)(lVar37 + (uVar40 + lVar34 * (param_2 + lVar18) + uVar22) * 8)
              ;
              uVar40 = uVar35;
              do {
                uVar47 = puVar39[-1];
                uVar48 = puVar39[-2];
                uVar59 = puVar39[1];
                uVar58 = *puVar39;
                uVar51 = puVar19[-2];
                uVar57 = puVar19[1];
                uVar54 = *puVar19;
                uVar40 = uVar40 - 4;
                puVar39[-1] = puVar19[-1];
                puVar39[-2] = uVar51;
                puVar39[1] = uVar57;
                *puVar39 = uVar54;
                puVar19[-1] = uVar47;
                puVar19[-2] = uVar48;
                puVar19[1] = uVar59;
                *puVar19 = uVar58;
                puVar39 = puVar39 + 4;
                puVar19 = puVar19 + 4;
              } while (uVar40 != 0);
              if (uVar26 == uVar35) goto LAB_00a5d030;
            }
          }
          lVar37 = (param_2 - param_3) + -2 + lVar29;
          lVar28 = lVar28 + param_2 * 8;
          puVar39 = (undefined8 *)(lVar28 + (lVar29 + lVar34 * (param_2 + lVar18)) * 8);
          puVar19 = (undefined8 *)(lVar28 + lVar29 * 8 + lVar34 * lVar33);
          do {
            uVar51 = *puVar19;
            bVar17 = lVar37 != -1;
            lVar37 = lVar37 + 1;
            *puVar19 = *puVar39;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 1;
            puVar19 = puVar19 + 1;
          } while (bVar17);
        }
      }
LAB_00a5d030:
      if (*(char *)(param_1 + 0xee) != '\0') {
        lVar34 = *(long *)(param_1 + 0x90);
        lVar29 = *(long *)(param_1 + 0x98);
        lVar28 = lVar34 + param_5 * 8;
        uVar26 = lVar28 + lVar29 * (uVar44 + param_6) * 8;
        uVar40 = uVar26 >> 3 & 1;
        if ((long)uVar2 <= (long)uVar40 || (uVar26 & 7) != 0) {
          uVar40 = uVar2;
        }
        uVar35 = uVar2 - uVar40;
        uVar22 = uVar35;
        if ((long)uVar35 < 0) {
          uVar22 = uVar35 + 1;
        }
        lVar37 = (lVar6 + lVar25) * 8;
        if (0 < (long)uVar40) {
          if (uVar40 < 4) {
            uVar36 = 0;
          }
          else {
            lVar38 = lVar29 * (lVar18 + param_6);
            lVar21 = lVar34 + param_5 * 8;
            if ((uVar26 < lVar21 + (uVar40 + lVar38) * 8) &&
               ((ulong)(lVar28 + lVar29 * (lVar18 + param_6) * 8) <
                lVar21 + uVar40 * 8 + lVar29 * lVar37)) {
              uVar36 = 0;
            }
            else {
              uVar36 = uVar40 & 0xfffffffffffffffc;
              lVar28 = lVar34 + (param_5 + 2) * 8;
              puVar39 = (undefined8 *)(lVar28 + lVar29 * lVar23);
              puVar19 = (undefined8 *)(lVar28 + lVar38 * 8);
              uVar26 = uVar36;
              do {
                uVar47 = puVar39[-1];
                uVar48 = puVar39[-2];
                uVar59 = puVar39[1];
                uVar58 = *puVar39;
                uVar51 = puVar19[-2];
                uVar57 = puVar19[1];
                uVar54 = *puVar19;
                uVar26 = uVar26 - 4;
                puVar39[-1] = puVar19[-1];
                puVar39[-2] = uVar51;
                puVar39[1] = uVar57;
                *puVar39 = uVar54;
                puVar19[-1] = uVar47;
                puVar19[-2] = uVar48;
                puVar19[1] = uVar59;
                *puVar19 = uVar58;
                puVar39 = puVar39 + 4;
                puVar19 = puVar19 + 4;
              } while (uVar26 != 0);
              if (uVar40 == uVar36) goto LAB_00a5d198;
            }
          }
          lVar28 = lVar34 + param_5 * 8;
          lVar21 = uVar40 - uVar36;
          puVar39 = (undefined8 *)(lVar28 + (uVar36 + lVar29 * (param_6 + lVar18)) * 8);
          puVar19 = (undefined8 *)(lVar28 + uVar36 * 8 + lVar29 * lVar23);
          do {
            uVar51 = *puVar19;
            lVar21 = lVar21 + -1;
            *puVar19 = *puVar39;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 1;
            puVar19 = puVar19 + 1;
          } while (lVar21 != 0);
        }
LAB_00a5d198:
        uVar22 = uVar22 & 0xfffffffffffffffe;
        lVar28 = uVar22 + uVar40;
        if (1 < (long)uVar35) {
          lVar21 = lVar34 + param_5 * 8;
          puVar39 = (undefined8 *)(lVar21 + uVar40 * 8 + lVar29 * lVar23);
          puVar19 = (undefined8 *)(lVar21 + (uVar40 + lVar29 * (param_6 + lVar18)) * 8);
          uVar26 = uVar40;
          do {
            uVar47 = *puVar39;
            uVar51 = *puVar19;
            uVar48 = puVar19[1];
            uVar26 = uVar26 + 2;
            puVar19[1] = puVar39[1];
            *puVar19 = uVar47;
            puVar39[1] = uVar48;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 2;
            puVar19 = puVar19 + 2;
          } while ((long)uVar26 < lVar28);
        }
        if (lVar28 < (long)uVar2) {
          uVar26 = ((uVar42 + 1) - uVar40) - uVar22;
          if (3 < uVar26) {
            lVar37 = lVar29 * lVar37;
            lVar21 = lVar34 + param_5 * 8;
            lVar38 = lVar29 * (lVar18 + param_6);
            if ((lVar34 + (1 - param_2) * 8 + (param_5 + param_3 + lVar38) * 8 <=
                 lVar21 + (uVar40 + uVar22) * 8 + lVar37) ||
               (lVar34 + (((param_5 + param_3) - param_2) + 1) * 8 + lVar37 <=
                lVar21 + (uVar40 + lVar38 + uVar22) * 8)) {
              uVar35 = uVar26 & 0xfffffffffffffffc;
              lVar37 = lVar34 + (param_5 + 2) * 8;
              lVar28 = lVar28 + uVar35;
              puVar39 = (undefined8 *)(lVar37 + (uVar40 + uVar22) * 8 + lVar29 * lVar23);
              puVar19 = (undefined8 *)(lVar37 + (uVar40 + lVar29 * (param_6 + lVar18) + uVar22) * 8)
              ;
              uVar40 = uVar35;
              do {
                uVar47 = puVar39[-1];
                uVar48 = puVar39[-2];
                uVar59 = puVar39[1];
                uVar58 = *puVar39;
                uVar51 = puVar19[-2];
                uVar57 = puVar19[1];
                uVar54 = *puVar19;
                uVar40 = uVar40 - 4;
                puVar39[-1] = puVar19[-1];
                puVar39[-2] = uVar51;
                puVar39[1] = uVar57;
                *puVar39 = uVar54;
                puVar19[-1] = uVar47;
                puVar19[-2] = uVar48;
                puVar19[1] = uVar59;
                *puVar19 = uVar58;
                puVar39 = puVar39 + 4;
                puVar19 = puVar19 + 4;
              } while (uVar40 != 0);
              if (uVar26 == uVar35) goto LAB_00a5cc30;
            }
          }
          lVar37 = ~param_3 + param_2 + lVar28;
          lVar34 = lVar34 + param_5 * 8;
          puVar39 = (undefined8 *)(lVar34 + (lVar28 + lVar29 * (param_6 + lVar18)) * 8);
          puVar19 = (undefined8 *)(lVar34 + lVar28 * 8 + lVar29 * lVar23);
          do {
            uVar51 = *puVar19;
            bVar17 = lVar37 != -1;
            lVar37 = lVar37 + 1;
            *puVar19 = *puVar39;
            *puVar39 = uVar51;
            puVar39 = puVar39 + 1;
            puVar19 = puVar19 + 1;
          } while (bVar17);
        }
      }
LAB_00a5cc30:
      lVar28 = *(long *)(lVar8 + lVar20);
      lVar25 = lVar25 + 1;
      lVar33 = lVar33 + 8;
      lVar23 = lVar23 + 8;
      *(long *)(lVar32 + lVar28 * 8) = lVar18;
      *(ulong *)(lVar32 + lVar45 * 8) = uVar44;
      uVar44 = uVar44 + 1;
      *(long *)(lVar8 + lVar18 * 8) = lVar28;
      *(long *)(lVar8 + lVar20) = lVar45;
    } while (uVar44 != uVar2);
  }
  if ((long)uVar2 < 2) {
joined_r0x00a5d37c:
    if (1 < (long)uVar42) {
      do {
        uVar43 = uVar42 - 1;
        lVar9 = *(long *)(param_1 + 0xb0) + 1;
        if (pdVar4[lVar9 * uVar42] - pdVar4[lVar9 * uVar43] < dVar46) {
          FUN_00a5e99c(param_1,param_2,lVar3,param_5,param_6,uVar43,uVar42,uVar2);
        }
        bVar17 = 2 < (long)uVar42;
        uVar42 = uVar43;
      } while (bVar17);
    }
  }
  else {
    pdVar27 = (double *)
              (lVar9 + (uVar42 * (*(long *)(param_1 + 0xb0) + 1) +
                       (param_7 + param_2) * (lVar10 + 1)) * 8);
    do {
      if ((2.2250738585072014e-308 <= ABS(*pdVar27)) &&
         (2.2250738585072014e-308 <= ABS(pdVar5[uVar42]))) goto joined_r0x00a5d37c;
      uVar43 = uVar42 - 1;
      pdVar27 = pdVar27 + (-1 - *(long *)(param_1 + 0xb0));
      bVar17 = 0 < (long)uVar42;
      uVar42 = uVar43;
    } while (uVar43 != 0 && bVar17);
  }
  return;
}


// ==== 00a5d404  FUN_00a5d404  size=1920

void FUN_00a5d404(long param_1,long param_2,ulong param_3,long *param_4,ulong *param_5,long *param_6
                 )

{
  long lVar1;
  long lVar2;
  long ***ppplVar3;
  long ***ppplVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 (*pauVar9) [16];
  ulong uVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined1 (*pauVar25) [16];
  long **pplVar26;
  undefined8 ***pppuVar27;
  undefined8 uVar28;
  double dVar29;
  undefined8 uVar30;
  double dVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  long **local_1a8;
  ulong uStack_1a0;
  undefined8 ***local_190;
  ulong uStack_188;
  undefined8 ***local_178;
  ulong uStack_170;
  undefined8 *local_160;
  ulong uStack_158;
  long local_148;
  ulong uStack_140;
  long **local_130;
  long lStack_128;
  long local_120;
  long **pplStack_118;
  long local_110;
  ulong uStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined1 auStack_c8 [8];
  long ***local_c0;
  long ***ppplStack_b8;
  undefined1 *local_b0;
  undefined8 ***local_a8;
  undefined8 ***local_a0;
  ulong uStack_98;
  long local_90;
  undefined8 ***local_88;
  ulong uStack_80;
  long local_78;
  long local_68;
  
  lVar17 = *(long *)(param_1 + 0xb0);
  lVar19 = lVar17 * param_2 * 8;
  local_148 = *(long *)(param_1 + 0xa8) + lVar19 + param_2 * 8;
  local_160 = *(undefined8 **)(param_1 + 200);
  if (0 < (long)param_3) {
    puVar16 = (undefined8 *)(*(long *)(param_1 + 0xa8) + param_2 * 8 + lVar19);
    uVar20 = param_3;
    do {
      uVar28 = *puVar16;
      uVar20 = uVar20 - 1;
      puVar16 = puVar16 + lVar17 + 1;
      *local_160 = uVar28;
      local_160 = local_160 + 1;
    } while (uVar20 != 0);
    local_160 = *(undefined8 **)(param_1 + 200);
  }
  *local_160 = 0;
  uStack_158 = param_3;
  uStack_140 = param_3;
  FUN_00a4fec0(param_5,param_3,param_3,1);
  FUN_0070f3e4(param_4,param_3 + 1,param_3 + 1);
  if (*(char *)(param_1 + 0xee) != '\0') {
    FUN_0070f3e4(param_6,param_3,param_3);
  }
  uVar15 = param_3;
  uVar20 = param_3;
  if (0 < (long)param_3) {
    uVar20 = 1;
  }
  do {
    uVar8 = uVar15;
    if (uVar8 - 1 == 0 || (long)uVar8 < 1) {
      uVar8 = uVar20;
      if ((long)param_3 < 1) {
        lVar17 = 0;
        goto LAB_00a5d554;
      }
      break;
    }
    uVar15 = uVar8 - 1;
  } while ((double)local_160[uVar8 - 1] == 0.0);
  uVar15 = 0;
  lVar19 = 0;
  do {
    lVar17 = lVar19;
    if (2.2250738585072014e-308 < ABS(*(double *)(local_148 + uVar15 * 8))) {
      lVar17 = lVar19 + 1;
      *(ulong *)(*(long *)(param_1 + 0xd8) + lVar19 * 8) = uVar15;
    }
    uVar15 = uVar15 + 1;
    uVar20 = uVar8;
    lVar19 = lVar17;
  } while (uVar8 != uVar15);
LAB_00a5d554:
  lVar19 = *(long *)(param_1 + 200);
  pplVar26 = *(long ***)(param_1 + 0xd8);
  ppplVar3 = (long ***)(lVar19 + param_3 * 8);
  ppplVar4 = (long ***)(lVar19 + param_3 * 0x10);
  pppuVar27 = (undefined8 ***)(lVar19 + param_3 * 0x18);
  local_190 = ppplVar4;
  uStack_188 = param_3;
  local_178 = ppplVar3;
  uStack_170 = param_3;
  local_130 = pplVar26;
  local_120 = lVar17;
  FUN_00a5ed28(param_1,&local_148,&local_160,&local_130,param_5,&local_178,&local_190);
  local_1a8 = (long **)pppuVar27;
  uStack_1a0 = param_3;
  local_130 = pplVar26;
  local_120 = lVar17;
  local_c0 = ppplVar4;
  ppplStack_b8 = (long ***)param_3;
  local_88 = ppplVar3;
  uStack_80 = param_3;
  FUN_00a5f8e4(param_1,&local_148,&local_160,&local_130,param_5,&local_88,&local_c0,&local_1a8);
  local_130 = pplVar26;
  local_120 = lVar17;
  local_c0 = ppplVar3;
  ppplStack_b8 = (long ***)param_3;
  local_a0 = ppplVar4;
  uStack_98 = param_3;
  local_88 = pppuVar27;
  uStack_80 = param_3;
  FUN_00a5fb2c(param_1,&local_88,&local_160,&local_130,param_5,&local_c0,&local_a0,param_4,param_6);
  if (1 < (long)uVar20) {
    lVar17 = 0;
    lVar19 = 8;
    lVar22 = 0;
    do {
      uVar15 = *param_5;
      lVar21 = lVar22 * 8;
      lVar1 = lVar22 + 1;
      dVar29 = *(double *)(uVar15 + lVar21);
      dVar31 = *(double *)(uVar15 + lVar1 * 8);
      if (dVar31 < dVar29) {
        *(double *)(uVar15 + lVar22 * 8) = dVar31;
        *(double *)(uVar15 + lVar1 * 8) = dVar29;
        lVar6 = *param_4;
        uVar18 = param_4[1];
        lVar2 = lVar21 + 8;
        uVar15 = lVar6 + uVar18 * lVar22 * 8;
        uVar8 = uVar15 >> 3 & 1;
        if ((long)uVar18 <= (long)uVar8 || (uVar15 & 7) != 0) {
          uVar8 = uVar18;
        }
        uVar10 = uVar18 - uVar8;
        uVar23 = uVar10;
        if ((long)uVar10 < 0) {
          uVar23 = uVar10 + 1;
        }
        uVar5 = lVar6 + uVar18 * lVar1 * 8;
        if (0 < (long)uVar8) {
          if ((uVar8 < 4) ||
             ((lVar7 = lVar6 + uVar8 * 8, uVar15 < lVar7 + uVar18 * lVar2 &&
              (uVar5 < lVar7 + uVar18 * lVar21)))) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar8 & 0xfffffffffffffffc;
            pauVar9 = (undefined1 (*) [16])(lVar6 + 0x10 + uVar18 * lVar17);
            pauVar12 = (undefined1 (*) [16])(lVar6 + 0x10 + uVar18 * lVar19);
            uVar14 = uVar15;
            do {
              uVar30 = *(undefined8 *)(pauVar9[-1] + 8);
              uVar28 = *(undefined8 *)pauVar9[-1];
              auVar33 = *pauVar9;
              uVar32 = *(undefined8 *)pauVar12[-1];
              auVar34 = *pauVar12;
              uVar14 = uVar14 - 4;
              *(undefined8 *)(pauVar9[-1] + 8) = *(undefined8 *)(pauVar12[-1] + 8);
              *(undefined8 *)pauVar9[-1] = uVar32;
              *(long *)(*pauVar9 + 8) = auVar34._8_8_;
              *(long *)*pauVar9 = auVar34._0_8_;
              *(undefined8 *)(pauVar12[-1] + 8) = uVar30;
              *(undefined8 *)pauVar12[-1] = uVar28;
              *(long *)(*pauVar12 + 8) = auVar33._8_8_;
              *(long *)*pauVar12 = auVar33._0_8_;
              pauVar9 = pauVar9 + 2;
              pauVar12 = pauVar12 + 2;
            } while (uVar14 != 0);
            if (uVar8 == uVar15) goto LAB_00a5d6f0;
          }
          lVar7 = lVar6 + uVar15 * 8;
          lVar11 = uVar8 - uVar15;
          puVar16 = (undefined8 *)(lVar7 + uVar18 * lVar19);
          puVar13 = (undefined8 *)(lVar7 + uVar18 * lVar17);
          do {
            uVar28 = *puVar13;
            lVar11 = lVar11 + -1;
            *puVar13 = *puVar16;
            *puVar16 = uVar28;
            puVar16 = puVar16 + 1;
            puVar13 = puVar13 + 1;
          } while (lVar11 != 0);
        }
LAB_00a5d6f0:
        lVar7 = (uVar23 & 0xfffffffffffffffe) + uVar8;
        if (1 < (long)uVar10) {
          lVar11 = lVar6 + uVar8 * 8;
          puVar16 = (undefined8 *)(lVar11 + uVar18 * lVar19);
          uVar15 = uVar8;
          puVar13 = (undefined8 *)(lVar11 + uVar18 * lVar17);
          do {
            uVar28 = *puVar13;
            uVar32 = puVar16[1];
            uVar30 = *puVar16;
            uVar15 = uVar15 + 2;
            puVar16[1] = puVar13[1];
            *puVar16 = uVar28;
            puVar13[1] = uVar32;
            *puVar13 = uVar30;
            puVar16 = puVar16 + 2;
            puVar13 = puVar13 + 2;
          } while ((long)uVar15 < lVar7);
        }
        if (lVar7 < (long)uVar18) {
          uVar10 = (long)uVar10 % 2;
          if ((3 < uVar10) &&
             ((lVar11 = lVar6 + (uVar8 + (uVar23 & 0xfffffffffffffffe)) * 8,
              lVar6 + uVar18 * (lVar21 + 0x10) <= lVar11 + uVar18 * lVar21 ||
              (uVar5 <= lVar11 + uVar18 * lVar2)))) {
            uVar8 = uVar10 & 0xfffffffffffffffc;
            lVar7 = lVar7 + uVar8;
            pauVar9 = (undefined1 (*) [16])(lVar11 + 0x10 + uVar18 * lVar17);
            pauVar12 = (undefined1 (*) [16])(lVar11 + 0x10 + uVar18 * lVar19);
            uVar15 = uVar8;
            do {
              uVar30 = *(undefined8 *)(pauVar9[-1] + 8);
              uVar28 = *(undefined8 *)pauVar9[-1];
              auVar33 = *pauVar9;
              uVar32 = *(undefined8 *)pauVar12[-1];
              auVar34 = *pauVar12;
              uVar15 = uVar15 - 4;
              *(undefined8 *)(pauVar9[-1] + 8) = *(undefined8 *)(pauVar12[-1] + 8);
              *(undefined8 *)pauVar9[-1] = uVar32;
              *(long *)(*pauVar9 + 8) = auVar34._8_8_;
              *(long *)*pauVar9 = auVar34._0_8_;
              *(undefined8 *)(pauVar12[-1] + 8) = uVar30;
              *(undefined8 *)pauVar12[-1] = uVar28;
              *(long *)(*pauVar12 + 8) = auVar33._8_8_;
              *(long *)*pauVar12 = auVar33._0_8_;
              pauVar9 = pauVar9 + 2;
              pauVar12 = pauVar12 + 2;
            } while (uVar15 != 0);
            if (uVar10 == uVar8) goto LAB_00a5d7d0;
          }
          lVar6 = lVar6 + lVar7 * 8;
          lVar7 = uVar18 - lVar7;
          puVar16 = (undefined8 *)(lVar6 + uVar18 * lVar17);
          puVar13 = (undefined8 *)(lVar6 + uVar18 * lVar19);
          do {
            uVar28 = *puVar16;
            lVar7 = lVar7 + -1;
            *puVar16 = *puVar13;
            *puVar13 = uVar28;
            puVar16 = puVar16 + 1;
            puVar13 = puVar13 + 1;
          } while (lVar7 != 0);
        }
LAB_00a5d7d0:
        if (*(char *)(param_1 + 0xee) != '\0') {
          lVar6 = *param_6;
          uVar18 = param_6[1];
          uVar15 = lVar6 + uVar18 * lVar22 * 8;
          uVar8 = uVar15 >> 3 & 1;
          if ((long)uVar18 <= (long)uVar8 || (uVar15 & 7) != 0) {
            uVar8 = uVar18;
          }
          uVar10 = uVar18 - uVar8;
          uVar23 = uVar10;
          if ((long)uVar10 < 0) {
            uVar23 = uVar10 + 1;
          }
          uVar5 = lVar6 + uVar18 * lVar1 * 8;
          if (0 < (long)uVar8) {
            if ((uVar8 < 4) ||
               ((lVar22 = lVar6 + uVar8 * 8, uVar15 < lVar22 + uVar18 * lVar2 &&
                (uVar5 < lVar22 + uVar18 * lVar21)))) {
              uVar15 = 0;
            }
            else {
              uVar15 = uVar8 & 0xfffffffffffffffc;
              pauVar9 = (undefined1 (*) [16])(lVar6 + 0x10 + uVar18 * lVar17);
              pauVar12 = (undefined1 (*) [16])(lVar6 + 0x10 + uVar18 * lVar19);
              uVar14 = uVar15;
              do {
                uVar30 = *(undefined8 *)(pauVar9[-1] + 8);
                uVar28 = *(undefined8 *)pauVar9[-1];
                auVar33 = *pauVar9;
                uVar32 = *(undefined8 *)pauVar12[-1];
                auVar34 = *pauVar12;
                uVar14 = uVar14 - 4;
                *(undefined8 *)(pauVar9[-1] + 8) = *(undefined8 *)(pauVar12[-1] + 8);
                *(undefined8 *)pauVar9[-1] = uVar32;
                *(long *)(*pauVar9 + 8) = auVar34._8_8_;
                *(long *)*pauVar9 = auVar34._0_8_;
                *(undefined8 *)(pauVar12[-1] + 8) = uVar30;
                *(undefined8 *)pauVar12[-1] = uVar28;
                *(long *)(*pauVar12 + 8) = auVar33._8_8_;
                *(long *)*pauVar12 = auVar33._0_8_;
                pauVar9 = pauVar9 + 2;
                pauVar12 = pauVar12 + 2;
              } while (uVar14 != 0);
              if (uVar8 == uVar15) goto LAB_00a5d864;
            }
            lVar22 = lVar6 + uVar15 * 8;
            lVar7 = uVar8 - uVar15;
            puVar16 = (undefined8 *)(lVar22 + uVar18 * lVar19);
            puVar13 = (undefined8 *)(lVar22 + uVar18 * lVar17);
            do {
              uVar28 = *puVar13;
              lVar7 = lVar7 + -1;
              *puVar13 = *puVar16;
              *puVar16 = uVar28;
              puVar16 = puVar16 + 1;
              puVar13 = puVar13 + 1;
            } while (lVar7 != 0);
          }
LAB_00a5d864:
          lVar22 = (uVar23 & 0xfffffffffffffffe) + uVar8;
          if (1 < (long)uVar10) {
            lVar7 = lVar6 + uVar8 * 8;
            puVar16 = (undefined8 *)(lVar7 + uVar18 * lVar17);
            puVar13 = (undefined8 *)(lVar7 + uVar18 * lVar19);
            uVar15 = uVar8;
            do {
              uVar28 = *puVar16;
              uVar32 = puVar13[1];
              uVar30 = *puVar13;
              uVar15 = uVar15 + 2;
              puVar13[1] = puVar16[1];
              *puVar13 = uVar28;
              puVar16[1] = uVar32;
              *puVar16 = uVar30;
              puVar16 = puVar16 + 2;
              puVar13 = puVar13 + 2;
            } while ((long)uVar15 < lVar22);
          }
          if (lVar22 < (long)uVar18) {
            uVar10 = (long)uVar10 % 2;
            if ((3 < uVar10) &&
               ((lVar7 = lVar6 + (uVar8 + (uVar23 & 0xfffffffffffffffe)) * 8,
                lVar6 + uVar18 * (lVar21 + 0x10) <= lVar7 + uVar18 * lVar21 ||
                (uVar5 <= lVar7 + uVar18 * lVar2)))) {
              uVar8 = uVar10 & 0xfffffffffffffffc;
              lVar22 = lVar22 + uVar8;
              pauVar9 = (undefined1 (*) [16])(lVar7 + 0x10 + uVar18 * lVar17);
              pauVar12 = (undefined1 (*) [16])(lVar7 + 0x10 + uVar18 * lVar19);
              uVar15 = uVar8;
              do {
                uVar30 = *(undefined8 *)(pauVar9[-1] + 8);
                uVar28 = *(undefined8 *)pauVar9[-1];
                auVar33 = *pauVar9;
                uVar32 = *(undefined8 *)pauVar12[-1];
                auVar34 = *pauVar12;
                uVar15 = uVar15 - 4;
                *(undefined8 *)(pauVar9[-1] + 8) = *(undefined8 *)(pauVar12[-1] + 8);
                *(undefined8 *)pauVar9[-1] = uVar32;
                *(long *)(*pauVar9 + 8) = auVar34._8_8_;
                *(long *)*pauVar9 = auVar34._0_8_;
                *(undefined8 *)(pauVar12[-1] + 8) = uVar30;
                *(undefined8 *)pauVar12[-1] = uVar28;
                *(long *)(*pauVar12 + 8) = auVar33._8_8_;
                *(long *)*pauVar12 = auVar33._0_8_;
                pauVar9 = pauVar9 + 2;
                pauVar12 = pauVar12 + 2;
              } while (uVar15 != 0);
              if (uVar10 == uVar8) goto LAB_00a5d628;
            }
            lVar6 = lVar6 + lVar22 * 8;
            lVar22 = uVar18 - lVar22;
            puVar16 = (undefined8 *)(lVar6 + uVar18 * lVar19);
            puVar13 = (undefined8 *)(lVar6 + uVar18 * lVar17);
            do {
              uVar28 = *puVar13;
              lVar22 = lVar22 + -1;
              *puVar13 = *puVar16;
              *puVar16 = uVar28;
              puVar16 = puVar16 + 1;
              puVar13 = puVar13 + 1;
            } while (lVar22 != 0);
          }
        }
      }
LAB_00a5d628:
      lVar17 = lVar17 + 8;
      lVar19 = lVar19 + 8;
      lVar22 = lVar1;
    } while (lVar1 != uVar20 - 1);
  }
  if (0 < (long)uVar20) {
    puVar16 = (undefined8 *)*param_5;
    uVar8 = uVar20 >> 1;
    uVar15 = (ulong)puVar16 >> 3 & 1;
    if (uVar8 <= uVar15 || ((ulong)puVar16 & 7) != 0) {
      uVar15 = uVar8;
    }
    uVar23 = uVar8 - uVar15;
    uVar18 = uVar23;
    if ((long)uVar23 < 0) {
      uVar18 = uVar23 + 1;
    }
    uVar18 = uVar18 & 0xfffffffffffffffe;
    if (uVar15 != 0) {
      puVar13 = puVar16 + uVar20;
      puVar24 = puVar16;
      uVar10 = uVar15;
      do {
        puVar13 = puVar13 + -1;
        uVar28 = *puVar24;
        uVar10 = uVar10 - 1;
        *puVar24 = *puVar13;
        *puVar13 = uVar28;
        puVar24 = puVar24 + 1;
      } while (uVar10 != 0);
    }
    if (1 < (long)uVar23) {
      pauVar12 = (undefined1 (*) [16])(puVar16 + uVar15);
      uVar10 = uVar15;
      pauVar9 = (undefined1 (*) [16])(puVar16 + (uVar20 - uVar15));
      do {
        pauVar25 = pauVar9 + -1;
        uVar28 = *(undefined8 *)*pauVar25;
        uVar10 = uVar10 + 2;
        auVar33 = NEON_ext(*pauVar25,*pauVar25,8,1);
        auVar34 = NEON_ext(*pauVar12,*pauVar12,8,1);
        *(undefined8 *)(pauVar9[-1] + 8) = *(undefined8 *)*pauVar12;
        *(long *)*pauVar25 = auVar34._0_8_;
        *(undefined8 *)(*pauVar12 + 8) = uVar28;
        *(long *)*pauVar12 = auVar33._0_8_;
        pauVar12 = pauVar12 + 1;
        pauVar9 = pauVar25;
      } while ((long)uVar10 < (long)(uVar18 + uVar15));
    }
    if ((long)(uVar18 + uVar15) < (long)uVar8) {
      lVar17 = (long)uVar23 % 2;
      puVar13 = puVar16 + ((uVar20 - uVar15) - uVar18);
      puVar16 = puVar16 + uVar15 + uVar18;
      do {
        puVar13 = puVar13 + -1;
        uVar28 = *puVar16;
        lVar17 = lVar17 + -1;
        *puVar16 = *puVar13;
        *puVar13 = uVar28;
        puVar16 = puVar16 + 1;
      } while (lVar17 != 0);
    }
  }
  local_130 = (long **)*param_4;
  lStack_128 = param_4[1];
  uVar15 = uVar20;
  if ((long)uVar20 < 0) {
    uVar15 = uVar20 + 1;
  }
  lVar17 = (long)(uVar15 << 0x1f) >> 0x20;
  uStack_f8 = 0;
  local_88 = (undefined8 ***)local_130 + lStack_128 * (uVar20 - lVar17);
  local_e0 = 0;
  uStack_d8 = 0;
  local_f0 = 0;
  local_120 = lVar17;
  pplStack_118 = local_130;
  local_110 = lStack_128;
  uStack_108 = uVar20;
  local_100 = param_4;
  lStack_e8 = lStack_128;
  local_d0 = lStack_128;
  local_c0 = (long ***)&local_a0;
  ppplStack_b8 = (long ***)&local_88;
  local_b0 = auStack_c8;
  local_a8 = &local_130;
  local_a0 = (undefined8 ***)local_130;
  local_90 = lStack_128;
  local_78 = lStack_128;
  local_68 = lVar17;
  FUN_00a6049c(&local_c0);
  if (*(char *)(param_1 + 0xee) != '\0') {
    local_130 = (long **)*param_6;
    lStack_128 = param_6[1];
    uStack_f8 = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_88 = (undefined8 ***)local_130 + lStack_128 * (uVar20 - lVar17);
    local_f0 = 0;
    local_120 = lVar17;
    pplStack_118 = local_130;
    local_110 = lStack_128;
    uStack_108 = uVar20;
    local_100 = param_6;
    lStack_e8 = lStack_128;
    local_d0 = lStack_128;
    local_c0 = (long ***)&local_a0;
    ppplStack_b8 = (long ***)&local_88;
    local_b0 = auStack_c8;
    local_a8 = &local_130;
    local_a0 = (undefined8 ***)local_130;
    local_90 = lStack_128;
    local_78 = lStack_128;
    local_68 = lVar17;
    FUN_00a6049c(&local_c0);
  }
  return;
}


// ==== 00a5db84  FUN_00a5db84  size=1604

void FUN_00a5db84(long param_1,long *param_2,long *param_3,ulong param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long local_1a8;
  ulong local_1a0;
  long local_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  long *plStack_138;
  undefined1 *local_130;
  long *plStack_128;
  ulong local_120;
  long lStack_118;
  long local_110;
  long *local_108;
  undefined8 uStack_100;
  ulong local_f8;
  long *plStack_f0;
  long local_e8;
  long lStack_e0;
  long *local_d8;
  long lStack_d0;
  long local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined1 auStack_98 [8];
  long local_90 [2];
  long local_80;
  long alStack_78 [2];
  long local_68;
  
  lVar19 = param_2[1];
  if (lVar19 < 0x65) {
    local_1a8 = *(long *)(param_1 + 200);
    plStack_128 = (long *)param_2[3];
    local_130 = (undefined1 *)param_2[2];
    lStack_118 = param_2[5];
    local_120 = param_2[4];
    plStack_138 = (long *)param_2[1];
    local_140 = (long *)*param_2;
    local_110 = param_2[6];
    local_1a0 = lVar19;
    local_198 = lVar19;
    local_108 = param_3;
    FUN_00a610f8(&local_1a8,&local_140);
    plStack_138 = alStack_78;
    local_130 = auStack_98;
    local_68 = local_1a0;
    local_90[0] = *param_2;
    local_140 = local_90;
    local_80 = param_2[6];
    alStack_78[0] = local_1a8;
    plStack_128 = param_2;
    FUN_00a617c8(&local_140);
  }
  else {
    local_140 = *(long **)(param_1 + 200);
    plVar1 = local_140 + lVar19 * param_4;
    lVar14 = 0;
    lVar15 = 0;
    lVar21 = 0;
    local_130 = (undefined1 *)0x0;
    uVar20 = lVar19 - param_4;
    lVar16 = param_4 - lVar19;
    plStack_f0 = local_140 + lVar19 * lVar19;
    plVar2 = local_140 + lVar19 * lVar19 * 2;
    do {
      lVar11 = param_2[6];
      lVar5 = *param_2;
      lVar7 = lVar11 * lVar15;
      if (0 < (long)param_4) {
        uVar12 = 0;
        lVar22 = lVar5 + lVar11 * lVar14;
LAB_00a5dc34:
        if (*(double *)(lVar22 + uVar12 * 8) == 0.0) goto code_r0x00a5dc40;
        lVar8 = (long)local_130 * param_4;
        plVar6 = local_140 + lVar8;
        uVar12 = (ulong)plVar6 >> 3 & 1;
        if ((long)param_4 <= (long)uVar12 || ((ulong)plVar6 & 7) != 0) {
          uVar12 = param_4;
        }
        uVar13 = param_4 - uVar12;
        uVar18 = uVar13;
        if ((long)uVar13 < 0) {
          uVar18 = uVar13 + 1;
        }
        if ((long)uVar12 < 1) goto LAB_00a5dcd8;
        if ((3 < uVar12) &&
           (((long *)(lVar5 + uVar12 * 8 + lVar11 * lVar15 * 8) <= plVar6 ||
            (local_140 + uVar12 + lVar8 <= (long *)(lVar5 + lVar7 * 8))))) {
          uVar17 = uVar12 & 0xfffffffffffffffc;
          plVar10 = local_140 + lVar8 + 2;
          plVar6 = (long *)(lVar22 + 0x10);
          uVar23 = uVar17;
          do {
            plVar3 = plVar6 + -1;
            lVar7 = plVar6[-2];
            lVar9 = plVar6[1];
            lVar22 = *plVar6;
            uVar23 = uVar23 - 4;
            plVar6 = plVar6 + 4;
            plVar10[-1] = *plVar3;
            plVar10[-2] = lVar7;
            plVar10[1] = lVar9;
            *plVar10 = lVar22;
            plVar10 = plVar10 + 4;
          } while (uVar23 != 0);
          if (uVar12 != uVar17) {
LAB_00a5dcb4:
            lVar7 = uVar12 - uVar17;
            plVar6 = (long *)(lVar5 + uVar17 * 8 + lVar11 * lVar14);
            plVar10 = local_140 + uVar17 + param_4 * (long)local_130;
            do {
              lVar7 = lVar7 + -1;
              *plVar10 = *plVar6;
              plVar6 = plVar6 + 1;
              plVar10 = plVar10 + 1;
            } while (lVar7 != 0);
          }
LAB_00a5dcd8:
          uVar18 = uVar18 & 0xfffffffffffffffe;
          lVar7 = uVar18 + uVar12;
          if (1 < (long)uVar13) {
            plVar6 = (long *)(lVar5 + uVar12 * 8 + lVar11 * lVar14);
            plVar10 = local_140 + uVar12 + param_4 * (long)local_130;
            uVar23 = uVar12;
            do {
              lVar22 = *plVar6;
              uVar23 = uVar23 + 2;
              plVar10[1] = plVar6[1];
              *plVar10 = lVar22;
              plVar6 = plVar6 + 2;
              plVar10 = plVar10 + 2;
            } while ((long)uVar23 < lVar7);
          }
          if (lVar7 < (long)param_4) {
            uVar13 = (long)uVar13 % 2;
            if (3 < uVar13) {
              lVar9 = lVar11 * lVar15 * 8;
              lVar22 = uVar12 + lVar8 + uVar18;
              lVar8 = lVar5 + (uVar12 + uVar18) * 8;
              if (((long *)(lVar5 + param_4 * 8 + lVar9) <= local_140 + lVar22) ||
                 (local_140 + ((long)local_130 + 1) * param_4 <= (long *)(lVar8 + lVar9))) {
                uVar18 = uVar13 & 0xfffffffffffffffc;
                plVar10 = local_140 + lVar22 + 2;
                lVar7 = lVar7 + uVar18;
                plVar6 = (long *)(lVar8 + lVar11 * lVar14 + 0x10);
                uVar12 = uVar18;
                do {
                  plVar3 = plVar6 + -1;
                  lVar22 = plVar6[-2];
                  lVar9 = plVar6[1];
                  lVar8 = *plVar6;
                  uVar12 = uVar12 - 4;
                  plVar6 = plVar6 + 4;
                  plVar10[-1] = *plVar3;
                  plVar10[-2] = lVar22;
                  plVar10[1] = lVar9;
                  *plVar10 = lVar8;
                  plVar10 = plVar10 + 4;
                } while (uVar12 != 0);
                if (uVar13 == uVar18) goto LAB_00a5ddc0;
              }
            }
            lVar22 = param_4 - lVar7;
            plVar6 = (long *)(lVar5 + lVar7 * 8 + lVar11 * lVar14);
            plVar10 = local_140 + lVar7 + param_4 * (long)local_130;
            do {
              lVar22 = lVar22 + -1;
              *plVar10 = *plVar6;
              plVar6 = plVar6 + 1;
              plVar10 = plVar10 + 1;
            } while (lVar22 != 0);
          }
LAB_00a5ddc0:
          lVar5 = *param_3;
          lVar7 = param_3[1];
          plVar6 = plStack_f0 + (long)local_130;
          lVar11 = lVar19;
          do {
            plVar10 = (long *)(lVar5 + lVar14);
            lVar11 = lVar11 + -1;
            lVar5 = lVar5 + lVar7 * 8;
            *plVar6 = *plVar10;
            plVar6 = plVar6 + lVar19;
          } while (lVar11 != 0);
          lVar5 = *param_2;
          local_130 = (undefined1 *)((long)local_130 + 1);
          lVar7 = param_2[6] * lVar15;
          goto joined_r0x00a5ddfc;
        }
        uVar17 = 0;
        goto LAB_00a5dcb4;
      }
joined_r0x00a5ddfc:
      if (0 < (long)uVar20) {
        lVar22 = param_2[1];
        lVar11 = lVar16;
LAB_00a5de1c:
        if (*(double *)(lVar5 + (lVar7 + lVar22) * 8 + lVar11 * 8) == 0.0) goto code_r0x00a5de28;
        plVar6 = plVar1 + lVar21 * uVar20;
        uVar12 = (ulong)plVar6 >> 3 & 1;
        if ((long)uVar20 <= (long)uVar12 || ((ulong)plVar6 & 7) != 0) {
          uVar12 = uVar20;
        }
        uVar13 = uVar20 - uVar12;
        uVar18 = uVar13;
        if ((long)uVar13 < 0) {
          uVar18 = uVar13 + 1;
        }
        if ((long)uVar12 < 1) goto LAB_00a5dec4;
        if ((3 < uVar12) &&
           (((long *)(lVar5 + (lVar16 + uVar12 + lVar7 + lVar22) * 8) <= plVar6 ||
            (plVar1 + uVar12 + uVar20 * lVar21 <=
             (long *)(lVar5 + lVar7 * 8 + (lVar22 - uVar20) * 8))))) {
          uVar17 = uVar12 & 0xfffffffffffffffc;
          plVar10 = plVar1 + uVar20 * lVar21 + 2;
          plVar6 = (long *)(lVar5 + (lVar16 + lVar7 + lVar22) * 8 + 0x10);
          uVar23 = uVar17;
          do {
            plVar3 = plVar6 + -1;
            lVar11 = plVar6[-2];
            lVar9 = plVar6[1];
            lVar8 = *plVar6;
            uVar23 = uVar23 - 4;
            plVar6 = plVar6 + 4;
            plVar10[-1] = *plVar3;
            plVar10[-2] = lVar11;
            plVar10[1] = lVar9;
            *plVar10 = lVar8;
            plVar10 = plVar10 + 4;
          } while (uVar23 != 0);
          if (uVar12 != uVar17) {
LAB_00a5de98:
            lVar11 = uVar12 - uVar17;
            plVar6 = (long *)(lVar5 + (lVar16 + uVar17 + lVar7 + lVar22) * 8);
            plVar10 = plVar1 + uVar17 + uVar20 * lVar21;
            do {
              lVar11 = lVar11 + -1;
              *plVar10 = *plVar6;
              plVar6 = plVar6 + 1;
              plVar10 = plVar10 + 1;
            } while (lVar11 != 0);
          }
LAB_00a5dec4:
          uVar18 = uVar18 & 0xfffffffffffffffe;
          lVar11 = uVar18 + uVar12;
          if (1 < (long)uVar13) {
            plVar6 = (long *)(lVar5 + (lVar16 + uVar12 + lVar7 + lVar22) * 8);
            plVar10 = plVar1 + uVar12 + uVar20 * lVar21;
            uVar23 = uVar12;
            do {
              lVar8 = *plVar6;
              uVar23 = uVar23 + 2;
              plVar10[1] = plVar6[1];
              *plVar10 = lVar8;
              plVar6 = plVar6 + 2;
              plVar10 = plVar10 + 2;
            } while ((long)uVar23 < lVar11);
          }
          if (lVar11 < (long)uVar20) {
            uVar13 = (long)uVar13 % 2;
            if (3 < uVar13) {
              plVar6 = (long *)(lVar5 + (lVar16 + uVar12 + lVar7 + lVar22 + uVar18) * 8);
              if (((long *)(lVar5 + (lVar7 + lVar22) * 8) <=
                   plVar1 + uVar12 + uVar20 * lVar21 + uVar18) ||
                 (local_140 + (lVar19 * (param_4 + 1) - param_4) + uVar20 * lVar21 <= plVar6)) {
                uVar23 = uVar13 & 0xfffffffffffffffc;
                lVar11 = lVar11 + uVar23;
                plVar10 = plVar1 + uVar12 + uVar20 * lVar21 + uVar18 + 2;
                plVar6 = plVar6 + 2;
                uVar12 = uVar23;
                do {
                  plVar3 = plVar6 + -1;
                  lVar8 = plVar6[-2];
                  lVar24 = plVar6[1];
                  lVar9 = *plVar6;
                  uVar12 = uVar12 - 4;
                  plVar6 = plVar6 + 4;
                  plVar10[-1] = *plVar3;
                  plVar10[-2] = lVar8;
                  plVar10[1] = lVar24;
                  *plVar10 = lVar9;
                  plVar10 = plVar10 + 4;
                } while (uVar12 != 0);
                if (uVar13 == uVar23) goto LAB_00a5dfc0;
              }
            }
            lVar8 = lVar16 + lVar11;
            plVar6 = (long *)(lVar5 + (lVar16 + lVar7 + lVar11 + lVar22) * 8);
            plVar10 = plVar1 + lVar11 + uVar20 * lVar21;
            do {
              bVar4 = lVar8 != -1;
              lVar8 = lVar8 + 1;
              *plVar10 = *plVar6;
              plVar6 = plVar6 + 1;
              plVar10 = plVar10 + 1;
            } while (bVar4);
          }
LAB_00a5dfc0:
          lVar5 = *param_3;
          lVar7 = param_3[1];
          plVar6 = plVar2 + lVar21;
          lVar11 = lVar19;
          do {
            plVar10 = (long *)(lVar5 + lVar14);
            lVar11 = lVar11 + -1;
            lVar5 = lVar5 + lVar7 * 8;
            *plVar6 = *plVar10;
            plVar6 = plVar6 + lVar19;
          } while (lVar11 != 0);
          lVar21 = lVar21 + 1;
          goto LAB_00a5dc00;
        }
        uVar17 = 0;
        goto LAB_00a5de98;
      }
LAB_00a5dc00:
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 8;
    } while (lVar15 != lVar19);
    local_108 = (long *)0x0;
    uStack_100 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_1a8 = *param_2;
    local_198 = param_2[2];
    lStack_178 = param_2[3];
    local_180 = param_2[2];
    lStack_168 = param_2[5];
    lStack_170 = param_2[4];
    lStack_188 = param_2[1];
    local_190 = *param_2;
    local_160 = param_2[6];
    lStack_158 = 0;
    local_150 = 0;
    local_1a0 = param_4;
    lStack_148 = local_160;
    plStack_138 = (long *)param_4;
    plStack_128 = local_140;
    local_120 = param_4;
    lStack_118 = lVar19;
    local_f8 = param_4;
    local_e8 = (long)local_130;
    lStack_e0 = lVar19;
    local_d8 = plStack_f0;
    lStack_d0 = lVar19;
    local_c8 = lVar19;
    local_a8 = lVar19;
    FUN_00a606bc(&local_1a8,&local_140,&plStack_f0);
    local_108 = (long *)0x0;
    uStack_100 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_198 = param_2[2];
    lStack_158 = param_2[1] - uVar20;
    local_1a8 = *param_2 + lStack_158 * 8;
    lStack_178 = param_2[3];
    local_180 = param_2[2];
    lStack_168 = param_2[5];
    lStack_170 = param_2[4];
    lStack_188 = param_2[1];
    local_190 = *param_2;
    local_160 = param_2[6];
    local_150 = 0;
    local_1a0 = uVar20;
    lStack_148 = local_160;
    local_140 = plVar1;
    plStack_138 = (long *)uVar20;
    local_130 = (undefined1 *)lVar21;
    plStack_128 = plVar1;
    local_120 = uVar20;
    lStack_118 = lVar19;
    local_f8 = uVar20;
    plStack_f0 = plVar2;
    local_e8 = lVar21;
    lStack_e0 = lVar19;
    local_d8 = plVar2;
    lStack_d0 = lVar19;
    local_c8 = lVar19;
    local_a8 = lVar19;
    FUN_00a606bc(&local_1a8,&local_140,&plStack_f0);
  }
  return;
code_r0x00a5dc40:
  uVar12 = uVar12 + 1;
  if (param_4 == uVar12) goto joined_r0x00a5ddfc;
  goto LAB_00a5dc34;
code_r0x00a5de28:
  bVar4 = lVar11 == -1;
  lVar11 = lVar11 + 1;
  if (bVar4) goto LAB_00a5dc00;
  goto LAB_00a5de1c;
}


// ==== 00a5e1c8  FUN_00a5e1c8  size=532

void FUN_00a5e1c8(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[2];
  if ((param_2[1] != 0) && (lVar4 != 0)) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < param_2[1]) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a5e3c4 to 00a5e3db has its CatchHandler @ 00a5e3dc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a5e204 to 00a5e237 has its CatchHandler @ 00a5e3dc */
  FUN_0070f3e4(param_1);
  lVar4 = *param_2;
  uVar3 = param_2[1];
  lVar19 = param_2[6];
  lVar5 = param_2[2];
  if ((param_1[1] != uVar3) || (param_1[2] != lVar5)) {
    FUN_0070f3e4(param_1);
    uVar3 = param_1[1];
    lVar5 = param_1[2];
  }
  if (0 < lVar5) {
    lVar14 = *param_1;
    lVar12 = 0;
    uVar18 = 0;
    lVar13 = 0;
    lVar15 = lVar14 + 0x10;
    lVar16 = lVar14;
    lVar17 = lVar4;
    do {
      uVar6 = uVar3 - uVar18;
      if (0 < (long)uVar18) {
        *(undefined8 *)(lVar14 + lVar13 * uVar3 * 8) = *(undefined8 *)(lVar4 + lVar13 * lVar19 * 8);
      }
      uVar8 = uVar6 & 0xfffffffffffffffe;
      lVar1 = uVar8 + uVar18;
      if (0 < (long)uVar8) {
        puVar9 = (undefined8 *)(lVar17 + uVar18 * 8);
        puVar11 = (undefined8 *)(lVar14 + (uVar18 + lVar12) * 8);
        uVar10 = uVar18;
        do {
          uVar2 = *puVar9;
          uVar10 = uVar10 + 2;
          puVar11[1] = puVar9[1];
          *puVar11 = uVar2;
          puVar9 = puVar9 + 2;
          puVar11 = puVar11 + 2;
        } while ((long)uVar10 < lVar1);
      }
      if (lVar1 < (long)uVar3) {
        uVar10 = uVar6 - uVar8;
        if (3 < uVar10) {
          if ((lVar4 + (uVar3 + lVar19 * lVar13) * 8 <=
               lVar14 + (uVar18 + uVar3 * lVar13 + uVar8) * 8) ||
             (lVar14 + (uVar3 + uVar3 * lVar13) * 8 <=
              lVar4 + (uVar18 + lVar19 * lVar13 + uVar8) * 8)) {
            uVar8 = uVar10 & 0xfffffffffffffffc;
            lVar1 = lVar1 + uVar8;
            lVar7 = (uVar6 * 8 & 0xfffffffffffffff0) + uVar18 * 8;
            uVar6 = uVar8;
            do {
              puVar9 = (undefined8 *)(lVar17 + lVar7);
              uVar2 = *puVar9;
              uVar21 = puVar9[3];
              uVar20 = puVar9[2];
              puVar11 = (undefined8 *)(lVar15 + lVar7);
              uVar6 = uVar6 - 4;
              lVar7 = lVar7 + 0x20;
              puVar11[-1] = puVar9[1];
              puVar11[-2] = uVar2;
              puVar11[1] = uVar21;
              *puVar11 = uVar20;
            } while (uVar6 != 0);
            if (uVar10 == uVar8) goto LAB_00a5e270;
          }
        }
        do {
          lVar7 = lVar1 * 8;
          lVar1 = lVar1 + 1;
          *(undefined8 *)(lVar16 + lVar7) = *(undefined8 *)(lVar17 + lVar7);
        } while (lVar1 < (long)uVar3);
      }
LAB_00a5e270:
      uVar6 = (long)(uVar18 + (uVar3 & 1)) % 2;
      lVar13 = lVar13 + 1;
      lVar17 = lVar17 + lVar19 * 8;
      lVar12 = lVar12 + uVar3;
      lVar15 = lVar15 + uVar3 * 8;
      uVar18 = uVar3;
      if ((long)uVar6 <= (long)uVar3) {
        uVar18 = uVar6;
      }
      lVar16 = lVar16 + uVar3 * 8;
    } while (lVar13 != lVar5);
  }
  return;
}


// ==== 00a5e3f8  FUN_00a5e3f8  size=420

void FUN_00a5e3f8(long *param_1)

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
      uVar11 = puVar8[6];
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
               *(undefined8 *)(*(long *)param_1[1] + ((long *)param_1[1])[1] * uVar7 * 8);
        }
        uVar13 = uVar9 - uVar12 & 0xfffffffffffffffe;
        lVar5 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar6 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar3 * ((long *)param_1[1])[1] + lVar6);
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
               *(undefined8 *)(*(long *)param_1[1] + (lVar5 + uVar7 * ((long *)param_1[1])[1]) * 8);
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
          lVar10 = lVar5 + lVar3 * ((long *)param_1[1])[1];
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


// ==== 00a5e59c  FUN_00a5e59c  size=360

void FUN_00a5e59c(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 7) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar9 = puVar7[6];
      uVar8 = puVar7[1];
      uVar11 = *puVar7 >> 3 & 1;
      uVar6 = 0;
      if ((long)uVar8 <= (long)uVar11) {
        uVar11 = uVar8;
      }
      do {
        if (0 < (long)uVar11) {
          *(undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar6 * 8) =
               *(undefined8 *)param_1[1];
        }
        uVar12 = uVar8 - uVar11 & 0xfffffffffffffffe;
        lVar3 = uVar12 + uVar11;
        uVar10 = uVar11;
        if (0 < (long)uVar12) {
          do {
            uVar2 = *(undefined8 *)param_1[1];
            lVar5 = uVar10 + uVar6 * ((long *)*param_1)[2];
            uVar10 = uVar10 + 2;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 * 8);
            puVar1[1] = uVar2;
            *puVar1 = uVar2;
          } while ((long)uVar10 < lVar3);
        }
        for (; lVar3 < (long)uVar8; lVar3 = lVar3 + 1) {
          *(undefined8 *)(*(long *)*param_1 + (lVar3 + uVar6 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)param_1[1];
        }
        uVar10 = (long)(uVar11 + (uVar9 & 1)) % 2;
        uVar6 = uVar6 + 1;
        uVar11 = uVar8;
        if ((long)uVar10 <= (long)uVar8) {
          uVar11 = uVar10;
        }
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[1]) {
        lVar5 = 0;
        do {
          *(undefined8 *)(*(long *)*param_1 + (lVar5 + lVar3 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)param_1[1];
          puVar7 = (ulong *)param_1[3];
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00a5e704  FUN_00a5e704  size=664

void FUN_00a5e704(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  lVar2 = *(long *)(param_1 + 0xa8);
  param_3 = param_3 + param_2;
  lVar5 = param_3 + param_4;
  lVar10 = *(long *)(param_1 + 0xb0) * param_3;
  lVar1 = lVar10 + param_3;
  dVar12 = *(double *)(lVar2 + lVar1 * 8);
  dVar13 = *(double *)(lVar2 + (lVar10 + lVar5) * 8);
  dVar15 = ABS(dVar12);
  dVar16 = ABS(dVar13);
  dVar14 = dVar16;
  if (dVar16 <= dVar15) {
    dVar14 = dVar15;
  }
  if (dVar14 != 0.0) {
    if (dVar16 <= dVar15) {
      dVar15 = dVar16;
    }
    dVar14 = dVar14 * SQRT((dVar15 / dVar14) * (dVar15 / dVar14) + 1.0);
    if (dVar14 != 0.0) {
      *(double *)(lVar2 + lVar1 * 8) = dVar14;
      dVar12 = dVar12 / dVar14;
      dVar14 = -dVar13 / dVar14;
      *(undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar5 + *(long *)(param_1 + 0xb0) * param_3) * 8)
           = 0;
      *(undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar5 + *(long *)(param_1 + 0xb0) * lVar5) * 8) =
           0;
      lVar5 = *(long *)(param_1 + 0x78);
      if (*(char *)(param_1 + 0xed) == '\0') {
        if ((dVar14 != 0.0 || dVar12 != 1.0) &&
           (uVar4 = *(ulong *)(param_1 + 0x80), 0 < (long)uVar4)) {
          pdVar7 = (double *)(lVar5 + uVar4 * (param_4 + param_2) * 8);
          pdVar8 = (double *)(lVar5 + uVar4 * param_2 * 8);
          if ((uVar4 < 2) ||
             ((pdVar8 < (double *)(lVar5 + uVar4 * ((param_4 + param_2) * 8 + 8)) &&
              (pdVar7 < (double *)(lVar5 + uVar4 * (param_2 * 8 + 8)))))) {
            uVar9 = 0;
            pdVar3 = pdVar8;
            pdVar6 = pdVar7;
          }
          else {
            uVar9 = uVar4 & 0xfffffffffffffffe;
            pdVar3 = pdVar8 + uVar9;
            pdVar6 = pdVar7 + uVar9;
            uVar11 = uVar9;
            do {
              dVar13 = pdVar8[1];
              dVar15 = *pdVar8;
              dVar17 = pdVar7[1];
              dVar16 = *pdVar7;
              uVar11 = uVar11 - 2;
              dVar18 = dVar12 * dVar15;
              dVar19 = dVar12 * dVar13;
              pdVar8[1] = dVar19 - dVar14 * dVar19;
              *pdVar8 = dVar18 - dVar14 * dVar18;
              pdVar7[1] = dVar12 * dVar17 + dVar14 * dVar13;
              *pdVar7 = dVar12 * dVar16 + dVar14 * dVar15;
              pdVar7 = pdVar7 + 2;
              pdVar8 = pdVar8 + 2;
            } while (uVar11 != 0);
            if (uVar4 == uVar9) {
              return;
            }
          }
          lVar5 = uVar4 - uVar9;
          do {
            dVar15 = *pdVar6;
            dVar13 = *pdVar3;
            lVar5 = lVar5 + -1;
            *pdVar3 = dVar12 * dVar13 - dVar14 * dVar15;
            *pdVar6 = dVar12 * dVar15 + dVar13 * dVar14;
            pdVar3 = pdVar3 + 1;
            pdVar6 = pdVar6 + 1;
          } while (lVar5 != 0);
        }
      }
      else if ((-1 < param_5) && (dVar14 != 0.0 || dVar12 != 1.0)) {
        lVar2 = *(long *)(param_1 + 0x80);
        lVar1 = lVar5 + param_2 * 8;
        uVar4 = param_5 + 1;
        pdVar7 = (double *)(lVar1 + lVar2 * (param_4 + param_2) * 8);
        pdVar8 = (double *)(lVar1 + lVar2 * param_2 * 8);
        if ((uVar4 < 2) ||
           ((pdVar8 < (double *)(lVar5 + (param_5 + param_2 + lVar2 * (param_4 + param_2)) * 8 + 8U)
            && (pdVar7 < (double *)(lVar5 + param_5 * 8 + (lVar2 * 8 + 8) * param_2 + 8U))))) {
          uVar9 = 0;
          pdVar3 = pdVar8;
          pdVar6 = pdVar7;
        }
        else {
          uVar9 = uVar4 & 0xfffffffffffffffe;
          pdVar3 = pdVar8 + uVar9;
          pdVar6 = pdVar7 + uVar9;
          uVar11 = uVar9;
          do {
            dVar13 = pdVar8[1];
            dVar15 = *pdVar8;
            dVar17 = pdVar7[1];
            dVar16 = *pdVar7;
            uVar11 = uVar11 - 2;
            dVar18 = dVar12 * dVar15;
            dVar19 = dVar12 * dVar13;
            pdVar8[1] = dVar19 - dVar14 * dVar19;
            *pdVar8 = dVar18 - dVar14 * dVar18;
            pdVar7[1] = dVar12 * dVar17 + dVar14 * dVar13;
            *pdVar7 = dVar12 * dVar16 + dVar14 * dVar15;
            pdVar7 = pdVar7 + 2;
            pdVar8 = pdVar8 + 2;
          } while (uVar11 != 0);
          if (uVar4 == uVar9) {
            return;
          }
        }
        lVar5 = (param_5 - uVar9) + 1;
        do {
          dVar15 = *pdVar6;
          dVar13 = *pdVar3;
          lVar5 = lVar5 + -1;
          *pdVar3 = dVar12 * dVar13 - dVar14 * dVar15;
          *pdVar6 = dVar12 * dVar15 + dVar13 * dVar14;
          pdVar3 = pdVar3 + 1;
          pdVar6 = pdVar6 + 1;
        } while (lVar5 != 0);
      }
      return;
    }
  }
  *(undefined8 *)(lVar2 + (lVar5 + *(long *)(param_1 + 0xb0) * lVar5) * 8) = 0;
  return;
}


// ==== 00a5e99c  FUN_00a5e99c  size=908

void FUN_00a5e99c(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,ulong param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  ulong uVar10;
  double *pdVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar2 = *(long *)(param_1 + 0xa8);
  lVar3 = *(long *)(param_1 + 0xb0);
  lVar6 = param_6 + param_3;
  lVar1 = param_7 + param_3;
  lVar4 = lVar3 * param_3 + lVar6;
  dVar14 = *(double *)(lVar2 + (lVar3 * param_3 + lVar1) * 8);
  dVar13 = *(double *)(lVar2 + lVar4 * 8);
  dVar15 = SQRT(dVar14 * dVar14 + dVar13 * dVar13);
  if (dVar15 == 0.0) {
    *(undefined8 *)(lVar2 + (lVar6 + lVar3 * lVar6) * 8) =
         *(undefined8 *)(lVar2 + (lVar1 + lVar3 * lVar1) * 8);
    return;
  }
  *(double *)(lVar2 + lVar4 * 8) = dVar15;
  dVar13 = dVar13 / dVar15;
  dVar15 = -dVar14 / dVar15;
  *(undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar1 + *(long *)(param_1 + 0xb0) * lVar1) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar6 + *(long *)(param_1 + 0xb0) * lVar6) * 8);
  *(undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar1 + *(long *)(param_1 + 0xb0) * param_3) * 8) = 0
  ;
  lVar6 = *(long *)(param_1 + 0x78);
  if (*(char *)(param_1 + 0xed) == '\0') {
    if ((dVar15 != 0.0 || dVar13 != 1.0) && (uVar8 = *(ulong *)(param_1 + 0x80), 0 < (long)uVar8)) {
      pdVar9 = (double *)(lVar6 + uVar8 * (param_7 + param_2) * 8);
      pdVar11 = (double *)(lVar6 + uVar8 * (param_6 + param_2) * 8);
      if ((uVar8 < 2) ||
         ((pdVar11 < (double *)(lVar6 + uVar8 * ((param_7 + param_2) * 8 + 8)) &&
          (pdVar9 < (double *)(lVar6 + uVar8 * ((param_6 + param_2) * 8 + 8)))))) {
        uVar10 = 0;
        pdVar5 = pdVar11;
        pdVar7 = pdVar9;
      }
      else {
        uVar10 = uVar8 & 0xfffffffffffffffe;
        pdVar5 = pdVar11 + uVar10;
        pdVar7 = pdVar9 + uVar10;
        uVar12 = uVar10;
        do {
          dVar16 = pdVar11[1];
          dVar14 = *pdVar11;
          dVar18 = pdVar9[1];
          dVar17 = *pdVar9;
          uVar12 = uVar12 - 2;
          dVar19 = dVar13 * dVar14;
          dVar20 = dVar13 * dVar16;
          pdVar11[1] = dVar20 - dVar15 * dVar20;
          *pdVar11 = dVar19 - dVar15 * dVar19;
          pdVar9[1] = dVar13 * dVar18 + dVar15 * dVar16;
          *pdVar9 = dVar13 * dVar17 + dVar15 * dVar14;
          pdVar9 = pdVar9 + 2;
          pdVar11 = pdVar11 + 2;
        } while (uVar12 != 0);
        if (uVar8 == uVar10) goto LAB_00a5eb84;
      }
      lVar6 = uVar8 - uVar10;
      do {
        dVar14 = *pdVar7;
        dVar16 = *pdVar5;
        lVar6 = lVar6 + -1;
        *pdVar5 = dVar13 * dVar16 - dVar15 * dVar14;
        *pdVar7 = dVar13 * dVar14 + dVar16 * dVar15;
        pdVar5 = pdVar5 + 1;
        pdVar7 = pdVar7 + 1;
      } while (lVar6 != 0);
    }
  }
  else if ((-1 < (long)param_8) && (dVar15 != 0.0 || dVar13 != 1.0)) {
    lVar4 = *(long *)(param_1 + 0x80);
    lVar1 = lVar6 + param_2 * 8;
    uVar8 = param_8 + 1;
    pdVar9 = (double *)(lVar1 + lVar4 * (param_7 + param_2) * 8);
    pdVar11 = (double *)(lVar1 + lVar4 * (param_6 + param_2) * 8);
    if ((uVar8 < 2) ||
       ((pdVar11 < (double *)(lVar6 + (param_8 + param_2 + lVar4 * (param_7 + param_2)) * 8 + 8) &&
        (pdVar9 < (double *)(lVar6 + (param_8 + param_2 + lVar4 * (param_6 + param_2)) * 8 + 8)))))
    {
      uVar10 = 0;
      pdVar5 = pdVar11;
      pdVar7 = pdVar9;
    }
    else {
      uVar10 = uVar8 & 0xfffffffffffffffe;
      pdVar5 = pdVar11 + uVar10;
      pdVar7 = pdVar9 + uVar10;
      uVar12 = uVar10;
      do {
        dVar16 = pdVar11[1];
        dVar14 = *pdVar11;
        dVar18 = pdVar9[1];
        dVar17 = *pdVar9;
        uVar12 = uVar12 - 2;
        dVar19 = dVar13 * dVar14;
        dVar20 = dVar13 * dVar16;
        pdVar11[1] = dVar20 - dVar15 * dVar20;
        *pdVar11 = dVar19 - dVar15 * dVar19;
        pdVar9[1] = dVar13 * dVar18 + dVar15 * dVar16;
        *pdVar9 = dVar13 * dVar17 + dVar15 * dVar14;
        pdVar9 = pdVar9 + 2;
        pdVar11 = pdVar11 + 2;
      } while (uVar12 != 0);
      if (uVar8 == uVar10) goto LAB_00a5eb84;
    }
    lVar6 = (param_8 - uVar10) + 1;
    do {
      dVar14 = *pdVar7;
      dVar16 = *pdVar5;
      lVar6 = lVar6 + -1;
      *pdVar5 = dVar13 * dVar16 - dVar15 * dVar14;
      *pdVar7 = dVar13 * dVar14 + dVar16 * dVar15;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar6 != 0);
  }
LAB_00a5eb84:
  if (*(char *)(param_1 + 0xee) != '\0') {
    if ((0 < (long)param_8) && (dVar15 != 0.0 || dVar13 != 1.0)) {
      lVar1 = *(long *)(param_1 + 0x90);
      lVar4 = *(long *)(param_1 + 0x98);
      lVar6 = lVar1 + param_4 * 8;
      pdVar9 = (double *)(lVar6 + lVar4 * (param_7 + param_5) * 8);
      pdVar11 = (double *)(lVar6 + lVar4 * (param_6 + param_5) * 8);
      if ((param_8 < 2) ||
         ((pdVar11 < (double *)(lVar1 + (param_8 + param_4 + lVar4 * (param_7 + param_5)) * 8) &&
          (pdVar9 < (double *)(lVar1 + (param_8 + param_4 + lVar4 * (param_6 + param_5)) * 8))))) {
        uVar8 = 0;
        pdVar5 = pdVar11;
        pdVar7 = pdVar9;
      }
      else {
        uVar8 = param_8 & 0xfffffffffffffffe;
        pdVar5 = pdVar11 + uVar8;
        pdVar7 = pdVar9 + uVar8;
        uVar10 = uVar8;
        do {
          dVar16 = pdVar11[1];
          dVar14 = *pdVar11;
          dVar18 = pdVar9[1];
          dVar17 = *pdVar9;
          uVar10 = uVar10 - 2;
          dVar19 = dVar13 * dVar14;
          dVar20 = dVar13 * dVar16;
          pdVar11[1] = dVar20 - dVar15 * dVar20;
          *pdVar11 = dVar19 - dVar15 * dVar19;
          pdVar9[1] = dVar13 * dVar18 + dVar15 * dVar16;
          *pdVar9 = dVar13 * dVar17 + dVar15 * dVar14;
          pdVar9 = pdVar9 + 2;
          pdVar11 = pdVar11 + 2;
        } while (uVar10 != 0);
        if (uVar8 == param_8) {
          return;
        }
      }
      lVar6 = param_8 - uVar8;
      do {
        dVar14 = *pdVar7;
        dVar16 = *pdVar5;
        lVar6 = lVar6 + -1;
        *pdVar5 = dVar13 * dVar16 - dVar15 * dVar14;
        *pdVar7 = dVar13 * dVar14 + dVar16 * dVar15;
        pdVar5 = pdVar5 + 1;
        pdVar7 = pdVar7 + 1;
      } while (lVar6 != 0);
    }
  }
  return;
}


// ==== 00a5ed28  FUN_00a5ed28  size=3004

void FUN_00a5ed28(long param_1,long *param_2,ulong *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  double *pdVar4;
  double *pdVar5;
  bool bVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  double *pdVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  double *pdVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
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
  
  pdVar24 = (double *)*param_2;
  uVar3 = param_2[1];
  uVar17 = uVar3;
  uVar2 = uVar3;
  if (0 < (long)uVar3) {
    uVar2 = 1;
  }
  do {
    uVar16 = uVar2;
    if (uVar17 - 1 == 0 || (long)uVar17 < 1) break;
    lVar19 = uVar17 - 1;
    uVar16 = uVar17;
    uVar17 = uVar17 - 1;
  } while (pdVar24[lVar19] == 0.0);
  if ((long)uVar3 < 1) {
    return;
  }
  uVar17 = 0;
  uVar18 = uVar16 - 1;
  lVar19 = 1;
  uVar2 = uVar3 << 2 | 2;
  if (uVar16 == 1) goto LAB_00a5f84c;
  do {
    if (pdVar24[uVar17] == 0.0) goto LAB_00a5f84c;
    uVar28 = *param_3;
    dVar29 = *(double *)(uVar28 + uVar17 * 8);
    if (uVar17 == uVar18) {
      uVar26 = param_2[1];
      if (uVar26 == 0) {
        dVar30 = 0.0;
      }
      else {
        uVar9 = uVar26;
        uVar23 = uVar26;
        if ((long)uVar26 < 0) {
          uVar9 = uVar26 + 1;
          uVar23 = uVar26 + 3;
        }
        if (uVar26 + 1 < 3) {
          dVar30 = *pdVar24 * *pdVar24;
        }
        else {
          uVar9 = uVar9 & 0xfffffffffffffffe;
          dVar30 = *pdVar24 * *pdVar24;
          dVar31 = pdVar24[1] * pdVar24[1];
          if (3 < (long)uVar26) {
            uVar23 = uVar23 & 0xfffffffffffffffc;
            dVar32 = pdVar24[2] * pdVar24[2];
            dVar33 = pdVar24[3] * pdVar24[3];
            if (7 < (long)uVar26) {
              pdVar14 = pdVar24 + 6;
              lVar8 = 4;
              do {
                pdVar7 = pdVar14 + -2;
                pdVar4 = pdVar14 + -1;
                pdVar5 = pdVar14 + 1;
                dVar35 = *pdVar14;
                lVar8 = lVar8 + 4;
                pdVar14 = pdVar14 + 4;
                dVar30 = dVar30 + *pdVar7 * *pdVar7;
                dVar31 = dVar31 + *pdVar4 * *pdVar4;
                dVar32 = dVar32 + dVar35 * dVar35;
                dVar33 = dVar33 + *pdVar5 * *pdVar5;
              } while (lVar8 < (long)uVar23);
            }
            dVar30 = dVar32 + dVar30;
            dVar31 = dVar33 + dVar31;
            if ((long)uVar23 < (long)uVar9) {
              dVar33 = (pdVar24 + uVar23)[1];
              dVar32 = pdVar24[uVar23];
              dVar30 = dVar30 + dVar32 * dVar32;
              dVar31 = dVar31 + dVar33 * dVar33;
            }
          }
          dVar30 = dVar30 + dVar31;
          if ((long)uVar9 < (long)uVar26) {
            lVar8 = (long)uVar26 % 2;
            pdVar14 = pdVar24 + uVar9;
            do {
              lVar8 = lVar8 + -1;
              dVar30 = dVar30 + *pdVar14 * *pdVar14;
              pdVar14 = pdVar14 + 1;
            } while (lVar8 != 0);
          }
        }
      }
      dVar30 = *(double *)(uVar28 + uVar18 * 8) + SQRT(dVar30);
    }
    else {
      pdVar14 = (double *)(uVar28 + uVar17 * 8);
      pdVar7 = pdVar24 + lVar19;
      do {
        dVar30 = *pdVar7;
        pdVar14 = pdVar14 + 1;
        pdVar7 = pdVar7 + 1;
      } while (dVar30 == 0.0);
      dVar30 = *pdVar14;
    }
    lVar8 = param_4[2];
    dVar32 = dVar30 - dVar29;
    dVar31 = dVar32 * 0.5;
    if (lVar8 < 1) {
      dVar33 = 1.0;
    }
    else {
      dVar33 = 1.0;
      plVar13 = (long *)*param_4;
      do {
        lVar8 = lVar8 + -1;
        dVar35 = *(double *)(uVar28 + *plVar13 * 8);
        dVar33 = dVar33 + (pdVar24[*plVar13] / (dVar29 + dVar31 + dVar35 + 0.0)) *
                          (pdVar24[*plVar13] / (dVar35 - (dVar29 + dVar31)));
        plVar13 = plVar13 + 1;
      } while (lVar8 != 0);
    }
    lVar8 = *(long *)(param_1 + 200);
    dVar35 = dVar29;
    if (dVar33 <= 0.0 && uVar17 != uVar18) {
      dVar35 = dVar30;
    }
    uVar26 = lVar8 + uVar3 * 0x20;
    uVar9 = uVar26 >> 3 & 1;
    if ((long)uVar3 <= (long)uVar9 || (uVar26 & 7) != 0) {
      uVar9 = uVar3;
    }
    uVar27 = uVar3 - uVar9;
    uVar23 = uVar27;
    if ((long)uVar27 < 0) {
      uVar23 = uVar27 + 1;
    }
    if (0 < (long)uVar9) {
      if ((uVar9 < 4) ||
         ((uVar26 < uVar28 + uVar9 * 8 && (uVar28 < lVar8 + uVar3 * 0x20 + uVar9 * 8)))) {
        uVar25 = 0;
      }
      else {
        uVar25 = uVar9 & 0xfffffffffffffffc;
        pdVar14 = (double *)(lVar8 + uVar2 * 8);
        pdVar24 = (double *)(uVar28 + 0x10);
        uVar12 = uVar25;
        do {
          pdVar7 = pdVar24 + -1;
          dVar33 = pdVar24[-2];
          dVar36 = pdVar24[1];
          dVar34 = *pdVar24;
          uVar12 = uVar12 - 4;
          pdVar24 = pdVar24 + 4;
          pdVar14[-1] = *pdVar7 - dVar35;
          pdVar14[-2] = dVar33 - dVar35;
          pdVar14[1] = dVar36 - dVar35;
          *pdVar14 = dVar34 - dVar35;
          pdVar14 = pdVar14 + 4;
        } while (uVar12 != 0);
        if (uVar9 == uVar25) goto LAB_00a5efac;
      }
      lVar10 = uVar9 - uVar25;
      pdVar24 = (double *)(uVar28 + uVar25 * 8);
      pdVar14 = (double *)(lVar8 + uVar3 * 0x20 + uVar25 * 8);
      do {
        lVar10 = lVar10 + -1;
        *pdVar14 = *pdVar24 - dVar35;
        pdVar24 = pdVar24 + 1;
        pdVar14 = pdVar14 + 1;
      } while (lVar10 != 0);
    }
LAB_00a5efac:
    uVar23 = uVar23 & 0xfffffffffffffffe;
    lVar10 = uVar23 + uVar9;
    if (1 < (long)uVar27) {
      pdVar24 = (double *)(uVar28 + uVar9 * 8);
      uVar25 = uVar9;
      pdVar14 = (double *)(lVar8 + uVar3 * 0x20 + uVar9 * 8);
      do {
        dVar33 = *pdVar24;
        uVar25 = uVar25 + 2;
        pdVar14[1] = pdVar24[1] - dVar35;
        *pdVar14 = dVar33 - dVar35;
        pdVar24 = pdVar24 + 2;
        pdVar14 = pdVar14 + 2;
      } while ((long)uVar25 < lVar10);
    }
    if (lVar10 < (long)uVar3) {
      uVar25 = (long)uVar27 % 2;
      lVar21 = lVar10;
      if (3 < uVar25) {
        lVar11 = (uVar9 + uVar23) * 8;
        if ((uVar28 + uVar3 * 8 <= lVar8 + uVar3 * 0x20 + lVar11) ||
           (lVar8 + uVar3 * 0x28 <= uVar28 + lVar11)) {
          uVar20 = uVar25 & 0xfffffffffffffffc;
          lVar21 = lVar10 + uVar20;
          pdVar14 = (double *)(lVar8 + uVar2 * 8 + lVar11);
          pdVar24 = (double *)(uVar28 + lVar11 + 0x10);
          uVar12 = uVar20;
          do {
            pdVar7 = pdVar24 + -1;
            dVar33 = pdVar24[-2];
            dVar36 = pdVar24[1];
            dVar34 = *pdVar24;
            uVar12 = uVar12 - 4;
            pdVar24 = pdVar24 + 4;
            pdVar14[-1] = *pdVar7 - dVar35;
            pdVar14[-2] = dVar33 - dVar35;
            pdVar14[1] = dVar36 - dVar35;
            *pdVar14 = dVar34 - dVar35;
            pdVar14 = pdVar14 + 4;
          } while (uVar12 != 0);
          if (uVar25 == uVar20) goto LAB_00a5f0a4;
        }
      }
      lVar11 = uVar3 - lVar21;
      pdVar24 = (double *)(uVar28 + lVar21 * 8);
      pdVar14 = (double *)(lVar8 + uVar3 * 0x20 + lVar21 * 8);
      do {
        lVar11 = lVar11 + -1;
        *pdVar14 = *pdVar24 - dVar35;
        pdVar24 = pdVar24 + 1;
        pdVar14 = pdVar14 + 1;
      } while (lVar11 != 0);
    }
LAB_00a5f0a4:
    if (uVar17 == uVar18) {
      if (dVar35 != dVar29) {
LAB_00a5f2c8:
        bVar6 = false;
        dVar33 = DAT_004187c0;
        dVar35 = dVar32 * -0.5;
        goto LAB_00a5f2d8;
      }
      bVar6 = true;
      dVar33 = dVar32 * DAT_00418a30;
      lVar8 = param_4[2];
      dVar35 = dVar32;
      if (0 < lVar8) goto LAB_00a5f2ec;
LAB_00a5f0d4:
      dVar34 = 1.0;
      dVar36 = 1.0;
    }
    else {
      lVar21 = param_4[2];
      dVar33 = -dVar31;
      if (dVar35 != dVar30) {
        dVar33 = dVar31;
      }
      if (lVar21 < 1) {
        uVar28 = *param_3;
joined_r0x00a5f160:
        if (0 < (long)uVar9) {
          if ((uVar9 < 4) ||
             ((uVar26 < uVar28 + uVar9 * 8 && (uVar28 < lVar8 + uVar3 * 0x20 + uVar9 * 8)))) {
            uVar25 = 0;
          }
          else {
            uVar25 = uVar9 & 0xfffffffffffffffc;
            pdVar14 = (double *)(lVar8 + uVar2 * 8);
            pdVar24 = (double *)(uVar28 + 0x10);
            uVar12 = uVar25;
            do {
              pdVar7 = pdVar24 + -1;
              dVar33 = pdVar24[-2];
              dVar34 = pdVar24[1];
              dVar35 = *pdVar24;
              uVar12 = uVar12 - 4;
              pdVar24 = pdVar24 + 4;
              pdVar14[-1] = *pdVar7 - dVar29;
              pdVar14[-2] = dVar33 - dVar29;
              pdVar14[1] = dVar34 - dVar29;
              *pdVar14 = dVar35 - dVar29;
              pdVar14 = pdVar14 + 4;
            } while (uVar12 != 0);
            if (uVar9 == uVar25) goto LAB_00a5f1b8;
          }
          lVar21 = uVar9 - uVar25;
          pdVar24 = (double *)(uVar28 + uVar25 * 8);
          pdVar14 = (double *)(lVar8 + uVar3 * 0x20 + uVar25 * 8);
          do {
            lVar21 = lVar21 + -1;
            *pdVar14 = *pdVar24 - dVar29;
            pdVar24 = pdVar24 + 1;
            pdVar14 = pdVar14 + 1;
          } while (lVar21 != 0);
        }
LAB_00a5f1b8:
        if (1 < (long)uVar27) {
          pdVar24 = (double *)(uVar28 + uVar9 * 8);
          uVar25 = uVar9;
          pdVar14 = (double *)(lVar8 + uVar3 * 0x20 + uVar9 * 8);
          do {
            dVar33 = *pdVar24;
            uVar25 = uVar25 + 2;
            pdVar14[1] = pdVar24[1] - dVar29;
            *pdVar14 = dVar33 - dVar29;
            pdVar24 = pdVar24 + 2;
            pdVar14 = pdVar14 + 2;
          } while ((long)uVar25 < lVar10);
        }
        dVar35 = dVar29;
        if (lVar10 < (long)uVar3) {
          uVar27 = (long)uVar27 % 2;
          if (3 < uVar27) {
            lVar21 = (uVar9 + uVar23) * 8;
            if ((uVar28 + uVar3 * 8 <= lVar8 + uVar3 * 0x20 + lVar21) ||
               (lVar8 + uVar3 * 0x28 <= uVar28 + lVar21)) {
              uVar23 = uVar27 & 0xfffffffffffffffc;
              lVar10 = lVar10 + uVar23;
              pdVar14 = (double *)(lVar8 + uVar2 * 8 + lVar21);
              pdVar24 = (double *)(uVar28 + lVar21 + 0x10);
              uVar9 = uVar23;
              do {
                pdVar7 = pdVar24 + -1;
                dVar33 = pdVar24[-2];
                dVar34 = pdVar24[1];
                dVar35 = *pdVar24;
                uVar9 = uVar9 - 4;
                pdVar24 = pdVar24 + 4;
                pdVar14[-1] = *pdVar7 - dVar29;
                pdVar14[-2] = dVar33 - dVar29;
                pdVar14[1] = dVar34 - dVar29;
                *pdVar14 = dVar35 - dVar29;
                pdVar14 = pdVar14 + 4;
              } while (uVar9 != 0);
              dVar35 = dVar29;
              if (uVar27 == uVar23) goto LAB_00a5f2ac;
            }
          }
          lVar21 = uVar3 - lVar10;
          pdVar24 = (double *)(lVar8 + uVar3 * 0x20 + lVar10 * 8);
          pdVar14 = (double *)(uVar28 + lVar10 * 8);
          do {
            lVar21 = lVar21 + -1;
            *pdVar24 = *pdVar14 - dVar29;
            pdVar24 = pdVar24 + 1;
            pdVar14 = pdVar14 + 1;
            dVar35 = dVar29;
          } while (lVar21 != 0);
        }
      }
      else {
        uVar28 = *param_3;
        dVar34 = 1.0;
        plVar13 = (long *)*param_4;
        do {
          lVar21 = lVar21 + -1;
          lVar11 = *plVar13 * 8;
          dVar34 = dVar34 + (*(double *)(*param_2 + lVar11) /
                            (dVar33 + dVar35 + *(double *)(uVar28 + lVar11))) *
                            (*(double *)(*param_2 + lVar11) /
                            (*(double *)(uVar26 + lVar11) - dVar33));
          plVar13 = plVar13 + 1;
        } while (lVar21 != 0);
        if (0.0 < dVar34) goto joined_r0x00a5f160;
      }
LAB_00a5f2ac:
      bVar6 = dVar35 != dVar29;
      dVar29 = dVar35;
      if (bVar6) goto LAB_00a5f2c8;
      bVar6 = true;
      dVar33 = DAT_00418a30;
      dVar35 = dVar31;
LAB_00a5f2d8:
      dVar33 = dVar32 * dVar33;
      lVar8 = param_4[2];
      if (lVar8 < 1) goto LAB_00a5f0d4;
LAB_00a5f2ec:
      lVar10 = 0;
      dVar34 = 1.0;
      do {
        plVar13 = (long *)*param_4 + lVar10;
        lVar10 = lVar10 + 1;
        lVar21 = *plVar13 * 8;
        dVar36 = *(double *)(*param_2 + lVar21);
        dVar34 = dVar34 + (dVar36 / (dVar33 + dVar29 + *(double *)(*param_3 + lVar21))) *
                          (dVar36 / (*(double *)(uVar26 + lVar21) - dVar33));
      } while (lVar8 != lVar10);
      dVar36 = 1.0;
      lVar10 = lVar8;
      plVar13 = (long *)*param_4;
      do {
        lVar10 = lVar10 + -1;
        lVar21 = *plVar13 * 8;
        dVar37 = *(double *)(*param_2 + lVar21);
        dVar36 = dVar36 + (dVar37 / (dVar35 + dVar29 + *(double *)(*param_3 + lVar21))) *
                          (dVar37 / (*(double *)(uVar26 + lVar21) - dVar35));
        plVar13 = plVar13 + 1;
      } while (lVar10 != 0);
    }
    dVar37 = dVar35;
    dVar38 = dVar36;
    if (ABS(dVar34) < ABS(dVar36)) {
      dVar37 = dVar33;
      dVar38 = dVar34;
      dVar33 = dVar35;
      dVar34 = dVar36;
    }
    bVar1 = 0.0 < dVar38 * dVar34;
    if (dVar38 == 0.0) {
LAB_00a5f5e8:
      if (bVar1) {
LAB_00a5f63c:
        if (bVar6) {
          dVar33 = ABS(*(double *)(*param_2 + uVar17 * 8));
          dVar33 = (dVar33 + dVar33) / 1.3407807929942596e+154;
          if (dVar33 <= 2.2250738585072014e-308) {
            dVar33 = 2.2250738585072014e-308;
          }
          dVar35 = dVar30;
          if (uVar17 != uVar18) {
            dVar35 = dVar32 * DAT_004187c8;
          }
        }
        else {
          dVar33 = dVar32 * DAT_00418b00;
          if ((long)(uVar17 + 1) < (long)uVar3) {
            dVar32 = ABS(*(double *)(*param_2 + (uVar17 + 1) * 8)) / 1.3407807929942596e+154;
            if (dVar32 <= 2.2250738585072014e-308) {
              dVar32 = 2.2250738585072014e-308;
            }
            dVar35 = -dVar32;
          }
          else {
            dVar35 = -2.2250738585072014e-308;
          }
        }
        if (0 < lVar8) {
          lVar10 = 0;
          dVar32 = 1.0;
          do {
            plVar13 = (long *)*param_4 + lVar10;
            lVar10 = lVar10 + 1;
            lVar21 = *plVar13 * 8;
            dVar34 = *(double *)(*param_2 + lVar21);
            dVar32 = dVar32 + (dVar34 / (dVar33 + dVar29 + *(double *)(*param_3 + lVar21))) *
                              (dVar34 / (*(double *)(uVar26 + lVar21) - dVar33));
          } while (lVar8 != lVar10);
          if (dVar32 < 0.0) {
            while( true ) {
              dVar31 = dVar35;
              dVar30 = ABS(dVar31);
              if (ABS(dVar31) <= ABS(dVar33)) {
                dVar30 = ABS(dVar33);
              }
              if (dVar31 - dVar33 <= dVar30 * 4.440892098500626e-16) break;
              dVar35 = (dVar33 + dVar31) * 0.5;
              dVar30 = 1.0;
              plVar13 = (long *)*param_4;
              lVar10 = lVar8;
              do {
                lVar10 = lVar10 + -1;
                lVar21 = *plVar13 * 8;
                dVar34 = *(double *)(*param_2 + lVar21);
                dVar30 = dVar30 + (dVar34 / (dVar35 + dVar29 + *(double *)(*param_3 + lVar21))) *
                                  (dVar34 / (*(double *)(uVar26 + lVar21) - dVar35));
                plVar13 = plVar13 + 1;
              } while (lVar10 != 0);
              if (0.0 <= dVar32 * dVar30) {
                dVar33 = dVar35;
                dVar35 = dVar31;
                dVar32 = dVar30;
              }
            }
            dVar37 = (dVar33 + dVar31) * 0.5;
            goto LAB_00a5f7dc;
          }
        }
        dVar37 = dVar31;
        if (dVar29 == dVar30) {
          dVar37 = -dVar31;
        }
      }
    }
    else {
      dVar35 = dVar37;
      if (dVar29 == dVar30) {
        do {
          dVar36 = dVar38;
          dVar37 = dVar35;
          dVar35 = ABS(dVar33);
          if (ABS(dVar33) <= ABS(dVar37)) {
            dVar35 = ABS(dVar37);
          }
          if ((ABS(dVar37 - dVar33) <= dVar35 * 1.7763568394002505e-15) ||
             (ABS(dVar36 - dVar34) <= 2.220446049250313e-16)) goto LAB_00a5f5e8;
          if (bVar1) goto LAB_00a5f63c;
          dVar38 = 1.0;
          *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
          lVar8 = param_4[2];
          dVar33 = (dVar36 - dVar34) / (1.0 / dVar37 - 1.0 / dVar33);
          dVar35 = -dVar33 / (dVar36 - dVar33 / dVar37);
          if (0 < lVar8) {
            dVar38 = 1.0;
            plVar13 = (long *)*param_4;
            lVar10 = lVar8;
            do {
              lVar10 = lVar10 + -1;
              lVar21 = *plVar13 * 8;
              dVar38 = dVar38 + (*(double *)(*param_2 + lVar21) /
                                (dVar35 + dVar29 + *(double *)(*param_3 + lVar21))) *
                                (*(double *)(*param_2 + lVar21) /
                                (*(double *)(uVar26 + lVar21) - dVar35));
              plVar13 = plVar13 + 1;
            } while (lVar10 != 0);
          }
          bVar1 = (bool)(ABS(dVar36) < ABS(dVar38) |
                        (dVar35 < -dVar32 || dVar35 != 0.0 && dVar35 >= 0.0) |
                        bVar6 & (dVar35 < 0.0 || dVar32 < dVar35));
          dVar33 = dVar37;
          dVar37 = dVar35;
          dVar34 = dVar36;
        } while (dVar38 != 0.0);
      }
      else {
        do {
          dVar36 = dVar38;
          dVar37 = dVar35;
          dVar35 = ABS(dVar33);
          if (ABS(dVar33) <= ABS(dVar37)) {
            dVar35 = ABS(dVar37);
          }
          if (ABS(dVar37 - dVar33) <= dVar35 * 1.7763568394002505e-15) break;
          if (ABS(dVar36 - dVar34) <= 2.220446049250313e-16) goto LAB_00a5f5e8;
          if (bVar1) goto LAB_00a5f63c;
          dVar38 = 1.0;
          *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
          lVar8 = param_4[2];
          dVar33 = (dVar36 - dVar34) / (1.0 / dVar37 - 1.0 / dVar33);
          dVar35 = -dVar33 / (dVar36 - dVar33 / dVar37);
          if (0 < lVar8) {
            dVar38 = 1.0;
            plVar13 = (long *)*param_4;
            lVar10 = lVar8;
            do {
              lVar10 = lVar10 + -1;
              lVar21 = *plVar13 * 8;
              dVar38 = dVar38 + (*(double *)(*param_2 + lVar21) /
                                (dVar35 + dVar29 + *(double *)(*param_3 + lVar21))) *
                                (*(double *)(*param_2 + lVar21) /
                                (*(double *)(uVar26 + lVar21) - dVar35));
              plVar13 = plVar13 + 1;
            } while (lVar10 != 0);
          }
          bVar1 = (bool)(ABS(dVar36) < ABS(dVar38) | bVar6 & (dVar35 < 0.0 || dVar32 < dVar35));
          dVar33 = dVar37;
          dVar37 = dVar35;
          dVar34 = dVar36;
        } while (dVar38 != 0.0);
      }
      if (bVar1) goto LAB_00a5f63c;
    }
LAB_00a5f7dc:
    lVar8 = uVar17 * 8;
    *(double *)(*param_5 + lVar8) = dVar29 + dVar37;
    *(double *)(*param_6 + lVar8) = dVar29;
    *(double *)(*param_7 + lVar8) = dVar37;
    while( true ) {
      uVar17 = uVar17 + 1;
      if (uVar17 == uVar3) {
        return;
      }
      pdVar24 = (double *)*param_2;
      lVar19 = lVar19 + 1;
      if (uVar16 != 1) break;
LAB_00a5f84c:
      if (uVar17 == 0) {
        *(double *)*param_5 = *pdVar24;
        *(undefined8 *)*param_7 = 0;
        puVar22 = (undefined8 *)*param_2;
        puVar15 = (undefined8 *)*param_6;
      }
      else {
        lVar8 = uVar17 * 8;
        *(undefined8 *)(*param_5 + lVar8) = *(undefined8 *)(*param_3 + lVar8);
        *(undefined8 *)(*param_7 + lVar8) = 0;
        puVar22 = (undefined8 *)(*param_3 + lVar8);
        puVar15 = (undefined8 *)(*param_6 + lVar8);
      }
      *puVar15 = *puVar22;
    }
  } while( true );
}


// ==== 00a5f8e4  FUN_00a5f8e4  size=584

void FUN_00a5f8e4(undefined8 param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7,long *param_8)

{
  ulong uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  lVar5 = param_4[2];
  if (lVar5 == 0) {
    __s = (void *)*param_8;
    uVar2 = param_8[1];
    uVar6 = (ulong)__s >> 3 & 1;
    if ((long)uVar2 <= (long)uVar6 || ((ulong)__s & 7) != 0) {
      uVar6 = uVar2;
    }
    uVar12 = uVar2 - uVar6;
    uVar1 = uVar12;
    if ((long)uVar12 < 0) {
      uVar1 = uVar12 + 1;
    }
    if (0 < (long)uVar6) {
      memset(__s,0,uVar6 << 3);
    }
    lVar5 = (uVar1 & 0xfffffffffffffffe) + uVar6;
    if (1 < (long)uVar12) {
      lVar4 = lVar5;
      if (lVar5 <= (long)(uVar6 + 2)) {
        lVar4 = uVar6 + 2;
      }
      memset((void *)((long)__s + uVar6 * 8),0,(lVar4 + ~uVar6) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar5 < (long)uVar2) {
      memset((void *)((long)__s + lVar5 * 8),0,((long)uVar12 % 2) * 8);
      return;
    }
  }
  else {
    lVar4 = param_2[1];
    if (0 < lVar4) {
      lVar8 = *(long *)(*param_4 + lVar5 * 8 + -8);
      if (lVar5 < 1) {
        lVar5 = 0;
        lVar8 = lVar8 * 8;
        do {
          dVar13 = *(double *)(*param_2 + lVar5 * 8);
          dVar14 = 0.0;
          if (dVar13 != 0.0) {
            dVar14 = *(double *)(*param_3 + lVar5 * 8);
            dVar14 = SQRT((dVar14 + *(double *)(*param_5 + lVar8)) *
                          (*(double *)(*param_7 + lVar8) + (*(double *)(*param_6 + lVar8) - dVar14))
                         );
            if (dVar13 <= 0.0) {
              dVar14 = -dVar14;
            }
          }
          *(double *)(*param_8 + lVar5 * 8) = dVar14;
          lVar5 = lVar5 + 1;
        } while (lVar4 != lVar5);
      }
      else {
        lVar7 = 0;
        lVar8 = lVar8 * 8;
        do {
          dVar13 = *(double *)(*param_2 + lVar7 * 8);
          dVar14 = 0.0;
          if (dVar13 != 0.0) {
            dVar14 = *(double *)(*param_3 + lVar7 * 8);
            plVar9 = (long *)*param_4;
            dVar15 = (dVar14 + *(double *)(*param_5 + lVar8)) *
                     (*(double *)(*param_7 + lVar8) + (*(double *)(*param_6 + lVar8) - dVar14));
            lVar10 = lVar5;
            do {
              lVar3 = *plVar9;
              if (lVar3 != lVar7) {
                lVar11 = lVar3;
                if (lVar7 <= lVar3) {
                  lVar11 = plVar9[-1];
                }
                lVar11 = lVar11 * 8;
                dVar16 = *(double *)(*param_3 + lVar3 * 8);
                dVar15 = dVar15 * ((dVar14 + *(double *)(*param_5 + lVar11)) / (dVar14 + dVar16)) *
                                  ((*(double *)(*param_7 + lVar11) +
                                   (*(double *)(*param_6 + lVar11) - dVar14)) / (dVar16 - dVar14));
              }
              lVar10 = lVar10 + -1;
              plVar9 = plVar9 + 1;
            } while (lVar10 != 0);
            dVar14 = SQRT(dVar15);
            if (dVar13 <= 0.0) {
              dVar14 = -SQRT(dVar15);
            }
          }
          *(double *)(*param_8 + lVar7 * 8) = dVar14;
          lVar7 = lVar7 + 1;
        } while (lVar7 != lVar4);
      }
    }
  }
  return;
}


// ==== 00a5fb2c  FUN_00a5fb2c  size=2416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5fb2c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 ,long *param_7,long *param_8,long *param_9)

{
  undefined1 (*pauVar1) [16];
  void *pvVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  double *pdVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  ulong uVar24;
  ulong uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  long lVar30;
  undefined1 auVar31 [16];
  double dVar33;
  long lVar34;
  undefined1 auVar32 [16];
  double dVar35;
  byte bVar36;
  byte bVar45;
  long lVar37;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar46;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  undefined1 auVar38 [16];
  byte bVar54;
  long lVar47;
  
  uVar15 = _UNK_0040ef18;
  uVar8 = _DAT_0040ef10;
  uVar18 = param_2[1];
  if (0 < (long)uVar18) {
    lVar20 = param_4[2];
    lVar4 = 0;
    uVar19 = 0;
    auVar38 = NEON_fmov(0x3ff0000000000000,8);
    do {
      uVar7 = param_8[1];
      if (*(double *)(*param_2 + uVar19 * 8) == 0.0) {
        bVar36 = auVar38[0];
        bVar39 = auVar38[1];
        bVar40 = auVar38[2];
        bVar41 = auVar38[3];
        bVar42 = auVar38[4];
        bVar43 = auVar38[5];
        bVar44 = auVar38[6];
        bVar45 = auVar38[7];
        bVar46 = auVar38[8];
        bVar48 = auVar38[9];
        bVar49 = auVar38[10];
        bVar50 = auVar38[0xb];
        bVar51 = auVar38[0xc];
        bVar52 = auVar38[0xd];
        bVar53 = auVar38[0xe];
        bVar54 = auVar38[0xf];
        if (0 < (long)uVar7) {
          lVar5 = *param_8 + uVar7 * lVar4;
          if (3 < uVar7) {
            uVar10 = uVar7 & 0xfffffffffffffffc;
            puVar9 = (undefined8 *)(lVar5 + 0x10);
            uVar14 = uVar10;
            uVar24 = uVar8;
            uVar25 = uVar15;
            do {
              lVar30 = -(ulong)(uVar24 == uVar19);
              lVar34 = -(ulong)(uVar25 == uVar19);
              lVar37 = -(ulong)(uVar24 + 2 == uVar19);
              lVar47 = -(ulong)(uVar25 + 2 == uVar19);
              auVar31._0_8_ =
                   CONCAT17(bVar45 & (byte)((ulong)lVar30 >> 0x38),
                            CONCAT16(bVar44 & (byte)((ulong)lVar30 >> 0x30),
                                     CONCAT15(bVar43 & (byte)((ulong)lVar30 >> 0x28),
                                              CONCAT14(bVar42 & (byte)((ulong)lVar30 >> 0x20),
                                                       CONCAT13(bVar41 & (byte)((ulong)lVar30 >>
                                                                               0x18),
                                                                CONCAT12(bVar40 & (byte)((ulong)
                                                  lVar30 >> 0x10),
                                                  CONCAT11(bVar39 & (byte)((ulong)lVar30 >> 8),
                                                           bVar36 & (byte)lVar30)))))));
              auVar31[8] = bVar46 & (byte)lVar34;
              auVar31[9] = bVar48 & (byte)((ulong)lVar34 >> 8);
              auVar31[10] = bVar49 & (byte)((ulong)lVar34 >> 0x10);
              auVar31[0xb] = bVar50 & (byte)((ulong)lVar34 >> 0x18);
              auVar31[0xc] = bVar51 & (byte)((ulong)lVar34 >> 0x20);
              auVar31[0xd] = bVar52 & (byte)((ulong)lVar34 >> 0x28);
              auVar31[0xe] = bVar53 & (byte)((ulong)lVar34 >> 0x30);
              auVar31[0xf] = bVar54 & (byte)((ulong)lVar34 >> 0x38);
              uVar24 = uVar24 + 4;
              uVar25 = uVar25 + 4;
              uVar14 = uVar14 - 4;
              puVar9[-1] = auVar31._8_8_;
              puVar9[-2] = auVar31._0_8_;
              puVar9[1] = CONCAT17(bVar54 & (byte)((ulong)lVar47 >> 0x38),
                                   CONCAT16(bVar53 & (byte)((ulong)lVar47 >> 0x30),
                                            CONCAT15(bVar52 & (byte)((ulong)lVar47 >> 0x28),
                                                     CONCAT14(bVar51 & (byte)((ulong)lVar47 >> 0x20)
                                                              ,CONCAT13(bVar50 & (byte)((ulong)
                                                  lVar47 >> 0x18),
                                                  CONCAT12(bVar49 & (byte)((ulong)lVar47 >> 0x10),
                                                           CONCAT11(bVar48 & (byte)((ulong)lVar47 >>
                                                                                   8),
                                                                    bVar46 & (byte)lVar47)))))));
              *puVar9 = CONCAT17(bVar45 & (byte)((ulong)lVar37 >> 0x38),
                                 CONCAT16(bVar44 & (byte)((ulong)lVar37 >> 0x30),
                                          CONCAT15(bVar43 & (byte)((ulong)lVar37 >> 0x28),
                                                   CONCAT14(bVar42 & (byte)((ulong)lVar37 >> 0x20),
                                                            CONCAT13(bVar41 & (byte)((ulong)lVar37
                                                                                    >> 0x18),
                                                                     CONCAT12(bVar40 & (byte)((ulong
                                                  )lVar37 >> 0x10),
                                                  CONCAT11(bVar39 & (byte)((ulong)lVar37 >> 8),
                                                           bVar36 & (byte)lVar37)))))));
              puVar9 = puVar9 + 4;
              if (uVar14 == 0) goto LAB_00a60324;
            } while( true );
          }
          uVar10 = 0;
          do {
            uVar21 = 0x3ff0000000000000;
            if (uVar19 != uVar10) {
              uVar21 = 0;
            }
            *(undefined8 *)(lVar5 + uVar10 * 8) = uVar21;
            uVar10 = uVar10 + 1;
LAB_00a60324:
          } while (uVar7 != uVar10);
        }
        if ((*(char *)(param_1 + 0xee) != '\0') && (uVar7 = param_9[1], 0 < (long)uVar7)) {
          lVar5 = *param_9 + uVar7 * lVar4;
          if (3 < uVar7) {
            uVar10 = uVar7 & 0xfffffffffffffffc;
            puVar9 = (undefined8 *)(lVar5 + 0x10);
            uVar14 = uVar10;
            uVar24 = uVar8;
            uVar25 = uVar15;
            do {
              lVar30 = -(ulong)(uVar24 == uVar19);
              lVar34 = -(ulong)(uVar25 == uVar19);
              lVar37 = -(ulong)(uVar24 + 2 == uVar19);
              lVar47 = -(ulong)(uVar25 + 2 == uVar19);
              auVar32._0_8_ =
                   CONCAT17(bVar45 & (byte)((ulong)lVar30 >> 0x38),
                            CONCAT16(bVar44 & (byte)((ulong)lVar30 >> 0x30),
                                     CONCAT15(bVar43 & (byte)((ulong)lVar30 >> 0x28),
                                              CONCAT14(bVar42 & (byte)((ulong)lVar30 >> 0x20),
                                                       CONCAT13(bVar41 & (byte)((ulong)lVar30 >>
                                                                               0x18),
                                                                CONCAT12(bVar40 & (byte)((ulong)
                                                  lVar30 >> 0x10),
                                                  CONCAT11(bVar39 & (byte)((ulong)lVar30 >> 8),
                                                           bVar36 & (byte)lVar30)))))));
              auVar32[8] = bVar46 & (byte)lVar34;
              auVar32[9] = bVar48 & (byte)((ulong)lVar34 >> 8);
              auVar32[10] = bVar49 & (byte)((ulong)lVar34 >> 0x10);
              auVar32[0xb] = bVar50 & (byte)((ulong)lVar34 >> 0x18);
              auVar32[0xc] = bVar51 & (byte)((ulong)lVar34 >> 0x20);
              auVar32[0xd] = bVar52 & (byte)((ulong)lVar34 >> 0x28);
              auVar32[0xe] = bVar53 & (byte)((ulong)lVar34 >> 0x30);
              auVar32[0xf] = bVar54 & (byte)((ulong)lVar34 >> 0x38);
              uVar14 = uVar14 - 4;
              uVar24 = uVar24 + 4;
              uVar25 = uVar25 + 4;
              puVar9[-1] = auVar32._8_8_;
              puVar9[-2] = auVar32._0_8_;
              puVar9[1] = CONCAT17(bVar54 & (byte)((ulong)lVar47 >> 0x38),
                                   CONCAT16(bVar53 & (byte)((ulong)lVar47 >> 0x30),
                                            CONCAT15(bVar52 & (byte)((ulong)lVar47 >> 0x28),
                                                     CONCAT14(bVar51 & (byte)((ulong)lVar47 >> 0x20)
                                                              ,CONCAT13(bVar50 & (byte)((ulong)
                                                  lVar47 >> 0x18),
                                                  CONCAT12(bVar49 & (byte)((ulong)lVar47 >> 0x10),
                                                           CONCAT11(bVar48 & (byte)((ulong)lVar47 >>
                                                                                   8),
                                                                    bVar46 & (byte)lVar47)))))));
              *puVar9 = CONCAT17(bVar45 & (byte)((ulong)lVar37 >> 0x38),
                                 CONCAT16(bVar44 & (byte)((ulong)lVar37 >> 0x30),
                                          CONCAT15(bVar43 & (byte)((ulong)lVar37 >> 0x28),
                                                   CONCAT14(bVar42 & (byte)((ulong)lVar37 >> 0x20),
                                                            CONCAT13(bVar41 & (byte)((ulong)lVar37
                                                                                    >> 0x18),
                                                                     CONCAT12(bVar40 & (byte)((ulong
                                                  )lVar37 >> 0x10),
                                                  CONCAT11(bVar39 & (byte)((ulong)lVar37 >> 8),
                                                           bVar36 & (byte)lVar37)))))));
              puVar9 = puVar9 + 4;
              if (uVar14 == 0) goto LAB_00a603a8;
            } while( true );
          }
          uVar10 = 0;
          do {
            uVar21 = 0x3ff0000000000000;
            if (uVar19 != uVar10) {
              uVar21 = 0;
            }
            *(undefined8 *)(lVar5 + uVar10 * 8) = uVar21;
            uVar10 = uVar10 + 1;
LAB_00a603a8:
          } while (uVar7 != uVar10);
        }
      }
      else {
        pvVar2 = (void *)(*param_8 + uVar7 * uVar19 * 8);
        uVar10 = (ulong)pvVar2 >> 3 & 1;
        if ((long)uVar7 <= (long)uVar10 || ((ulong)pvVar2 & 7) != 0) {
          uVar10 = uVar7;
        }
        uVar24 = uVar7 - uVar10;
        uVar14 = uVar24;
        if ((long)uVar24 < 0) {
          uVar14 = uVar24 + 1;
        }
        if (0 < (long)uVar10) {
          memset(pvVar2,0,uVar10 << 3);
        }
        lVar5 = (uVar14 & 0xfffffffffffffffe) + uVar10;
        if (1 < (long)uVar24) {
          lVar37 = lVar5;
          if (lVar5 <= (long)(uVar10 + 2)) {
            lVar37 = uVar10 + 2;
          }
          memset((void *)((long)pvVar2 + uVar10 * 8),0,
                 (lVar37 + ~uVar10) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar5 < (long)uVar7) {
          memset((void *)((long)pvVar2 + lVar5 * 8),0,((long)uVar24 % 2) * 8);
        }
        lVar5 = uVar19 * 8;
        if (0 < lVar20) {
          lVar37 = 0;
          do {
            lVar47 = *(long *)(*param_4 + lVar37 * 8);
            lVar30 = lVar47 * 8;
            dVar26 = *(double *)(*param_3 + lVar30);
            lVar37 = lVar37 + 1;
            *(double *)(*param_8 + (lVar47 + param_8[1] * uVar19) * 8) =
                 (*(double *)(*param_2 + lVar30) /
                 ((dVar26 - *(double *)(*param_6 + lVar5)) - *(double *)(*param_7 + lVar5))) /
                 (dVar26 + *(double *)(*param_5 + lVar5));
          } while (lVar20 != lVar37);
        }
        *(undefined8 *)(*param_8 + (uVar18 + param_8[1] * uVar19) * 8) = 0;
        uVar7 = param_8[1];
        if (uVar7 != 0) {
          lVar37 = *param_8;
          uVar10 = uVar7;
          uVar14 = uVar7;
          if ((long)uVar7 < 0) {
            uVar10 = uVar7 + 1;
            uVar14 = uVar7 + 3;
          }
          pdVar6 = (double *)(lVar37 + uVar7 * uVar19 * 8);
          if (uVar7 + 1 < 3) {
            dVar23 = *pdVar6;
            dVar26 = dVar23 * dVar23;
          }
          else {
            dVar23 = *pdVar6;
            uVar10 = uVar10 & 0xfffffffffffffffe;
            dVar26 = dVar23 * dVar23;
            dVar22 = pdVar6[1] * pdVar6[1];
            if (3 < (long)uVar7) {
              uVar14 = uVar14 & 0xfffffffffffffffc;
              dVar27 = pdVar6[2] * pdVar6[2];
              dVar28 = pdVar6[3] * pdVar6[3];
              if (7 < (long)uVar7) {
                pdVar12 = (double *)(lVar37 + uVar7 * lVar4 + 0x30);
                lVar47 = 4;
                do {
                  pauVar1 = (undefined1 (*) [16])(pdVar12 + -2);
                  pdVar3 = pdVar12 + 1;
                  dVar35 = *pdVar12;
                  lVar47 = lVar47 + 4;
                  pdVar12 = pdVar12 + 4;
                  dVar29 = SUB168(*pauVar1,0);
                  dVar33 = SUB168(*pauVar1,8);
                  dVar26 = dVar26 + dVar29 * dVar29;
                  dVar22 = dVar22 + dVar33 * dVar33;
                  dVar27 = dVar27 + dVar35 * dVar35;
                  dVar28 = dVar28 + *pdVar3 * *pdVar3;
                } while (lVar47 < (long)uVar14);
              }
              dVar26 = dVar27 + dVar26;
              dVar22 = dVar28 + dVar22;
              if ((long)uVar14 < (long)uVar10) {
                dVar28 = (pdVar6 + uVar14)[1];
                dVar27 = pdVar6[uVar14];
                dVar26 = dVar26 + dVar27 * dVar27;
                dVar22 = dVar22 + dVar28 * dVar28;
              }
            }
            dVar26 = dVar26 + dVar22;
            if ((long)uVar10 < (long)uVar7) {
              lVar47 = (long)uVar7 % 2;
              pdVar12 = (double *)(lVar37 + uVar10 * 8 + uVar7 * lVar4);
              do {
                lVar47 = lVar47 + -1;
                dVar26 = dVar26 + *pdVar12 * *pdVar12;
                pdVar12 = pdVar12 + 1;
              } while (lVar47 != 0);
            }
          }
          if (0.0 < dVar26) {
            uVar10 = (ulong)pdVar6 >> 3 & 1;
            if ((long)uVar7 <= (long)uVar10 || ((ulong)pdVar6 & 7) != 0) {
              uVar10 = uVar7;
            }
            uVar24 = uVar7 - uVar10;
            uVar14 = uVar24;
            if ((long)uVar24 < 0) {
              uVar14 = uVar24 + 1;
            }
            uVar25 = uVar10 - 1;
            dVar26 = SQRT(dVar26);
            if ((0 < (long)uVar10) && (*pdVar6 = dVar23 / dVar26, uVar25 != 0)) {
              if (uVar25 < 4) {
                uVar11 = 1;
              }
              else {
                uVar16 = uVar25 & 0xfffffffffffffffc;
                uVar11 = uVar16 | 1;
                pdVar6 = (double *)(lVar37 + uVar7 * lVar4 + 0x18);
                uVar17 = uVar16;
                do {
                  uVar17 = uVar17 - 4;
                  pdVar6[-1] = pdVar6[-1] / dVar26;
                  pdVar6[-2] = pdVar6[-2] / dVar26;
                  pdVar6[1] = pdVar6[1] / dVar26;
                  *pdVar6 = *pdVar6 / dVar26;
                  pdVar6 = pdVar6 + 4;
                } while (uVar17 != 0);
                if (uVar25 == uVar16) goto LAB_00a5fee4;
              }
              lVar47 = uVar10 - uVar11;
              pdVar6 = (double *)(lVar37 + uVar11 * 8 + uVar7 * lVar4);
              do {
                lVar47 = lVar47 + -1;
                *pdVar6 = *pdVar6 / dVar26;
                pdVar6 = pdVar6 + 1;
              } while (lVar47 != 0);
            }
LAB_00a5fee4:
            lVar47 = (uVar14 & 0xfffffffffffffffe) + uVar10;
            if (1 < (long)uVar24) {
              pdVar6 = (double *)(lVar37 + uVar10 * 8 + uVar7 * lVar4);
              uVar25 = uVar10;
              do {
                uVar25 = uVar25 + 2;
                pdVar6[1] = pdVar6[1] / dVar26;
                *pdVar6 = *pdVar6 / dVar26;
                pdVar6 = pdVar6 + 2;
              } while ((long)uVar25 < lVar47);
            }
            if (lVar47 < (long)uVar7) {
              uVar24 = (long)uVar24 % 2;
              if (3 < uVar24) {
                uVar25 = uVar24 & 0xfffffffffffffffc;
                lVar47 = lVar47 + uVar25;
                pdVar6 = (double *)
                         (lVar37 + (uVar10 + (uVar14 & 0xfffffffffffffffe)) * 8 + uVar7 * lVar4 +
                         0x10);
                uVar10 = uVar25;
                do {
                  uVar10 = uVar10 - 4;
                  pdVar6[-1] = pdVar6[-1] / dVar26;
                  pdVar6[-2] = pdVar6[-2] / dVar26;
                  pdVar6[1] = pdVar6[1] / dVar26;
                  *pdVar6 = *pdVar6 / dVar26;
                  pdVar6 = pdVar6 + 4;
                } while (uVar10 != 0);
                if (uVar24 == uVar25) goto LAB_00a5ff94;
              }
              lVar30 = uVar7 - lVar47;
              pdVar6 = (double *)(lVar37 + lVar47 * 8 + uVar7 * lVar4);
              do {
                lVar30 = lVar30 + -1;
                *pdVar6 = *pdVar6 / dVar26;
                pdVar6 = pdVar6 + 1;
              } while (lVar30 != 0);
            }
          }
        }
LAB_00a5ff94:
        if (*(char *)(param_1 + 0xee) != '\0') {
          uVar10 = param_9[1];
          pvVar2 = (void *)(*param_9 + uVar10 * uVar19 * 8);
          uVar7 = (ulong)pvVar2 >> 3 & 1;
          if ((long)uVar10 <= (long)uVar7 || ((ulong)pvVar2 & 7) != 0) {
            uVar7 = uVar10;
          }
          uVar24 = uVar10 - uVar7;
          uVar14 = uVar24;
          if ((long)uVar24 < 0) {
            uVar14 = uVar24 + 1;
          }
          if (0 < (long)uVar7) {
            memset(pvVar2,0,uVar7 << 3);
          }
          lVar37 = (uVar14 & 0xfffffffffffffffe) + uVar7;
          if (1 < (long)uVar24) {
            lVar47 = lVar37;
            if (lVar37 <= (long)(uVar7 + 2)) {
              lVar47 = uVar7 + 2;
            }
            memset((void *)((long)pvVar2 + uVar7 * 8),0,
                   (lVar47 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0);
          }
          if (lVar37 < (long)uVar10) {
            memset((void *)((long)pvVar2 + lVar37 * 8),0,((long)uVar24 % 2) * 8);
          }
          if (1 < lVar20) {
            lVar37 = 1;
            do {
              lVar47 = *(long *)(*param_4 + lVar37 * 8);
              lVar37 = lVar37 + 1;
              lVar30 = lVar47 * 8;
              dVar26 = *(double *)(*param_3 + lVar30);
              *(double *)(*param_9 + (lVar47 + param_9[1] * uVar19) * 8) =
                   ((dVar26 * *(double *)(*param_2 + lVar30)) /
                   ((dVar26 - *(double *)(*param_6 + lVar5)) - *(double *)(*param_7 + lVar5))) /
                   (dVar26 + *(double *)(*param_5 + lVar5));
            } while (lVar20 != lVar37);
          }
          *(undefined8 *)(*param_9 + param_9[1] * uVar19 * 8) = 0xbff0000000000000;
          uVar7 = param_9[1];
          if (uVar7 != 0) {
            lVar5 = *param_9;
            uVar10 = uVar7;
            uVar14 = uVar7;
            if ((long)uVar7 < 0) {
              uVar10 = uVar7 + 1;
              uVar14 = uVar7 + 3;
            }
            pdVar6 = (double *)(lVar5 + uVar7 * uVar19 * 8);
            if (uVar7 + 1 < 3) {
              dVar23 = *pdVar6;
              dVar26 = dVar23 * dVar23;
            }
            else {
              dVar23 = *pdVar6;
              uVar10 = uVar10 & 0xfffffffffffffffe;
              dVar26 = dVar23 * dVar23;
              dVar22 = pdVar6[1] * pdVar6[1];
              if (3 < (long)uVar7) {
                uVar14 = uVar14 & 0xfffffffffffffffc;
                dVar27 = pdVar6[2] * pdVar6[2];
                dVar28 = pdVar6[3] * pdVar6[3];
                if (7 < (long)uVar7) {
                  pdVar12 = (double *)(lVar5 + uVar7 * lVar4 + 0x30);
                  lVar37 = 4;
                  do {
                    pauVar1 = (undefined1 (*) [16])(pdVar12 + -2);
                    pdVar3 = pdVar12 + 1;
                    dVar35 = *pdVar12;
                    lVar37 = lVar37 + 4;
                    pdVar12 = pdVar12 + 4;
                    dVar29 = SUB168(*pauVar1,0);
                    dVar33 = SUB168(*pauVar1,8);
                    dVar26 = dVar26 + dVar29 * dVar29;
                    dVar22 = dVar22 + dVar33 * dVar33;
                    dVar27 = dVar27 + dVar35 * dVar35;
                    dVar28 = dVar28 + *pdVar3 * *pdVar3;
                  } while (lVar37 < (long)uVar14);
                }
                dVar26 = dVar27 + dVar26;
                dVar22 = dVar28 + dVar22;
                if ((long)uVar14 < (long)uVar10) {
                  dVar28 = (pdVar6 + uVar14)[1];
                  dVar27 = pdVar6[uVar14];
                  dVar26 = dVar26 + dVar27 * dVar27;
                  dVar22 = dVar22 + dVar28 * dVar28;
                }
              }
              dVar26 = dVar26 + dVar22;
              if ((long)uVar10 < (long)uVar7) {
                lVar37 = (long)uVar7 % 2;
                pdVar12 = (double *)(lVar5 + uVar10 * 8 + uVar7 * lVar4);
                do {
                  lVar37 = lVar37 + -1;
                  dVar26 = dVar26 + *pdVar12 * *pdVar12;
                  pdVar12 = pdVar12 + 1;
                } while (lVar37 != 0);
              }
            }
            if (0.0 < dVar26) {
              uVar10 = (ulong)pdVar6 >> 3 & 1;
              if ((long)uVar7 <= (long)uVar10 || ((ulong)pdVar6 & 7) != 0) {
                uVar10 = uVar7;
              }
              uVar24 = uVar7 - uVar10;
              uVar14 = uVar24;
              if ((long)uVar24 < 0) {
                uVar14 = uVar24 + 1;
              }
              uVar25 = uVar10 - 1;
              dVar26 = SQRT(dVar26);
              if ((0 < (long)uVar10) && (*pdVar6 = dVar23 / dVar26, uVar25 != 0)) {
                if (uVar25 < 4) {
                  uVar11 = 1;
                }
                else {
                  uVar16 = uVar25 & 0xfffffffffffffffc;
                  uVar11 = uVar16 | 1;
                  pdVar6 = (double *)(lVar5 + uVar7 * lVar4 + 0x18);
                  uVar17 = uVar16;
                  do {
                    uVar17 = uVar17 - 4;
                    pdVar6[-1] = pdVar6[-1] / dVar26;
                    pdVar6[-2] = pdVar6[-2] / dVar26;
                    pdVar6[1] = pdVar6[1] / dVar26;
                    *pdVar6 = *pdVar6 / dVar26;
                    pdVar6 = pdVar6 + 4;
                  } while (uVar17 != 0);
                  if (uVar25 == uVar16) goto LAB_00a60260;
                }
                lVar37 = uVar10 - uVar11;
                pdVar6 = (double *)(lVar5 + uVar11 * 8 + uVar7 * lVar4);
                do {
                  lVar37 = lVar37 + -1;
                  *pdVar6 = *pdVar6 / dVar26;
                  pdVar6 = pdVar6 + 1;
                } while (lVar37 != 0);
              }
LAB_00a60260:
              lVar37 = (uVar14 & 0xfffffffffffffffe) + uVar10;
              if (1 < (long)uVar24) {
                pdVar6 = (double *)(lVar5 + uVar10 * 8 + uVar7 * lVar4);
                uVar25 = uVar10;
                do {
                  uVar25 = uVar25 + 2;
                  pdVar6[1] = pdVar6[1] / dVar26;
                  *pdVar6 = *pdVar6 / dVar26;
                  pdVar6 = pdVar6 + 2;
                } while ((long)uVar25 < lVar37);
              }
              if (lVar37 < (long)uVar7) {
                uVar24 = (long)uVar24 % 2;
                if (3 < uVar24) {
                  uVar25 = uVar24 & 0xfffffffffffffffc;
                  lVar37 = lVar37 + uVar25;
                  pdVar6 = (double *)
                           (lVar5 + (uVar10 + (uVar14 & 0xfffffffffffffffe)) * 8 + uVar7 * lVar4 +
                           0x10);
                  uVar10 = uVar25;
                  do {
                    uVar10 = uVar10 - 4;
                    pdVar6[-1] = pdVar6[-1] / dVar26;
                    pdVar6[-2] = pdVar6[-2] / dVar26;
                    pdVar6[1] = pdVar6[1] / dVar26;
                    *pdVar6 = *pdVar6 / dVar26;
                    pdVar6 = pdVar6 + 4;
                  } while (uVar10 != 0);
                  if (uVar24 == uVar25) goto LAB_00a5fbb8;
                }
                lVar47 = uVar7 - lVar37;
                pdVar6 = (double *)(lVar5 + lVar37 * 8 + uVar7 * lVar4);
                do {
                  lVar47 = lVar47 + -1;
                  *pdVar6 = *pdVar6 / dVar26;
                  pdVar6 = pdVar6 + 1;
                } while (lVar47 != 0);
              }
            }
          }
        }
      }
LAB_00a5fbb8:
      uVar19 = uVar19 + 1;
      lVar4 = lVar4 + 8;
    } while (uVar19 != uVar18);
  }
  uVar8 = param_8[1];
  if (0 < (long)uVar8) {
    lVar4 = *param_8;
    if (uVar8 < 4) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffffffffffffc;
      pbVar13 = (byte *)(lVar4 + uVar18 * uVar8 * 8 + 0x10);
      auVar38 = NEON_fmov(0x3ff0000000000000,8);
      uVar15 = uVar10;
      uVar19 = _DAT_0040ef10;
      uVar7 = _UNK_0040ef18;
      do {
        lVar37 = -(ulong)(uVar19 == uVar18);
        lVar47 = -(ulong)(uVar7 == uVar18);
        lVar20 = -(ulong)(uVar19 + 2 == uVar18);
        lVar5 = -(ulong)(uVar7 + 2 == uVar18);
        uVar19 = uVar19 + 4;
        uVar7 = uVar7 + 4;
        uVar15 = uVar15 - 4;
        *pbVar13 = auVar38[8] & (byte)lVar47;
        pbVar13[1] = auVar38[9] & (byte)((ulong)lVar47 >> 8);
        pbVar13[2] = auVar38[10] & (byte)((ulong)lVar47 >> 0x10);
        pbVar13[3] = auVar38[0xb] & (byte)((ulong)lVar47 >> 0x18);
        pbVar13[4] = auVar38[0xc] & (byte)((ulong)lVar47 >> 0x20);
        pbVar13[5] = auVar38[0xd] & (byte)((ulong)lVar47 >> 0x28);
        pbVar13[6] = auVar38[0xe] & (byte)((ulong)lVar47 >> 0x30);
        pbVar13[7] = auVar38[0xf] & (byte)((ulong)lVar47 >> 0x38);
        pbVar13[-0x10] = auVar38[0] & (byte)lVar37;
        pbVar13[-0xf] = auVar38[1] & (byte)((ulong)lVar37 >> 8);
        pbVar13[-0xe] = auVar38[2] & (byte)((ulong)lVar37 >> 0x10);
        pbVar13[-0xd] = auVar38[3] & (byte)((ulong)lVar37 >> 0x18);
        pbVar13[-0xc] = auVar38[4] & (byte)((ulong)lVar37 >> 0x20);
        pbVar13[-0xb] = auVar38[5] & (byte)((ulong)lVar37 >> 0x28);
        pbVar13[-10] = auVar38[6] & (byte)((ulong)lVar37 >> 0x30);
        pbVar13[-9] = auVar38[7] & (byte)((ulong)lVar37 >> 0x38);
        *(ulong *)(pbVar13 + 8) =
             CONCAT17(auVar38[0xf] & (byte)((ulong)lVar5 >> 0x38),
                      CONCAT16(auVar38[0xe] & (byte)((ulong)lVar5 >> 0x30),
                               CONCAT15(auVar38[0xd] & (byte)((ulong)lVar5 >> 0x28),
                                        CONCAT14(auVar38[0xc] & (byte)((ulong)lVar5 >> 0x20),
                                                 CONCAT13(auVar38[0xb] &
                                                          (byte)((ulong)lVar5 >> 0x18),
                                                          CONCAT12(auVar38[10] &
                                                                   (byte)((ulong)lVar5 >> 0x10),
                                                                   CONCAT11(auVar38[9] &
                                                                            (byte)((ulong)lVar5 >> 8
                                                                                  ),auVar38[8] &
                                                                                    (byte)lVar5)))))
                              ));
        *(ulong *)pbVar13 =
             CONCAT17(auVar38[7] & (byte)((ulong)lVar20 >> 0x38),
                      CONCAT16(auVar38[6] & (byte)((ulong)lVar20 >> 0x30),
                               CONCAT15(auVar38[5] & (byte)((ulong)lVar20 >> 0x28),
                                        CONCAT14(auVar38[4] & (byte)((ulong)lVar20 >> 0x20),
                                                 CONCAT13(auVar38[3] & (byte)((ulong)lVar20 >> 0x18)
                                                          ,CONCAT12(auVar38[2] &
                                                                    (byte)((ulong)lVar20 >> 0x10),
                                                                    CONCAT11(auVar38[1] &
                                                                             (byte)((ulong)lVar20 >>
                                                                                   8),auVar38[0] &
                                                                                      (byte)lVar20))
                                                         )))));
        pbVar13 = pbVar13 + 0x20;
      } while (uVar15 != 0);
      if (uVar8 == uVar10) {
        return;
      }
    }
    lVar20 = uVar8 - uVar10;
    lVar5 = uVar18 - uVar10;
    puVar9 = (undefined8 *)(lVar4 + (uVar10 + uVar18 * uVar8) * 8);
    do {
      uVar21 = 0x3ff0000000000000;
      if (lVar5 != 0) {
        uVar21 = 0;
      }
      lVar20 = lVar20 + -1;
      *puVar9 = uVar21;
      lVar5 = lVar5 + -1;
      puVar9 = puVar9 + 1;
    } while (lVar20 != 0);
  }
  return;
}


// ==== 00a6049c  FUN_00a6049c  size=544

void FUN_00a6049c(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar14 = puVar9[0xc];
      uVar11 = puVar9[1];
      uVar15 = *puVar9 >> 3 & 1;
      lVar4 = 0;
      uVar8 = 0;
      if ((long)uVar11 <= (long)uVar15) {
        uVar15 = uVar11;
      }
      lVar6 = -1;
      do {
        if (0 < (long)uVar15) {
          plVar1 = (long *)param_1[1];
          lVar10 = *(long *)*param_1;
          lVar12 = *plVar1;
          lVar13 = ((long *)*param_1)[2] * uVar8 * 8;
          lVar7 = plVar1[2] * (plVar1[4] + ~uVar8) * 8;
          uVar18 = *(undefined8 *)(lVar10 + lVar13);
          *(undefined8 *)(lVar10 + lVar13) = *(undefined8 *)(lVar12 + lVar7);
          *(undefined8 *)(lVar12 + lVar7) = uVar18;
        }
        uVar17 = uVar11 - uVar15 & 0xfffffffffffffffe;
        lVar7 = uVar17 + uVar15;
        if (0 < (long)uVar17) {
          lVar10 = uVar15 << 3;
          uVar17 = uVar15;
          do {
            plVar1 = (long *)param_1[1];
            uVar17 = uVar17 + 2;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * ((long *)*param_1)[2] + lVar10);
            uVar18 = *puVar2;
            lVar12 = *plVar1 + plVar1[2] * (lVar6 + plVar1[4]) * 8;
            puVar3 = (undefined8 *)(lVar12 + lVar10);
            uVar20 = puVar3[1];
            uVar19 = *puVar3;
            puVar3 = (undefined8 *)(lVar12 + lVar10);
            puVar3[1] = puVar2[1];
            *puVar3 = uVar18;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * ((long *)*param_1)[2] + lVar10);
            puVar2[1] = uVar20;
            *puVar2 = uVar19;
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar17 < lVar7);
        }
        for (; lVar7 < (long)uVar11; lVar7 = lVar7 + 1) {
          plVar1 = (long *)param_1[1];
          lVar10 = *(long *)*param_1;
          lVar12 = *plVar1;
          lVar13 = (lVar7 + uVar8 * ((long *)*param_1)[2]) * 8;
          lVar16 = (lVar7 + plVar1[2] * (lVar6 + plVar1[4])) * 8;
          uVar18 = *(undefined8 *)(lVar10 + lVar13);
          *(undefined8 *)(lVar10 + lVar13) = *(undefined8 *)(lVar12 + lVar16);
          *(undefined8 *)(lVar12 + lVar16) = uVar18;
        }
        uVar17 = (long)(uVar15 + (uVar14 & 1)) % 2;
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + -1;
        uVar15 = uVar11;
        if ((long)uVar17 <= (long)uVar11) {
          uVar15 = uVar17;
        }
        lVar4 = lVar4 + 8;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = -1;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar13 = *(long *)*param_1;
          lVar16 = *plVar1;
          lVar10 = (lVar7 + lVar4 * ((long *)*param_1)[2]) * 8;
          lVar12 = (lVar7 + plVar1[2] * (lVar6 + plVar1[4])) * 8;
          uVar18 = *(undefined8 *)(lVar13 + lVar10);
          lVar7 = lVar7 + 1;
          *(undefined8 *)(lVar13 + lVar10) = *(undefined8 *)(lVar16 + lVar12);
          *(undefined8 *)(lVar16 + lVar12) = uVar18;
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar4 = lVar4 + 1;
      lVar6 = lVar6 + -1;
    } while (lVar4 < (long)puVar9[2]);
  }
  return;
}


// ==== 00a606bc  FUN_00a606bc  size=324

void FUN_00a606bc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 auStack_150 [8];
  undefined8 *local_148;
  undefined8 **ppuStack_140;
  undefined1 *local_138;
  undefined8 *local_130;
  undefined8 local_128 [2];
  undefined8 local_118;
  undefined8 **local_110;
  undefined8 *puStack_108;
  undefined1 *local_100;
  undefined8 *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *puStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_138 = auStack_150;
  local_100 = auStack_150;
  if (((long)param_3[1] < 1) || (0x13 < (long)(param_1[1] + param_3[1] + param_1[2]))) {
    local_128[0] = 0;
    local_148 = (undefined8 *)*param_1;
    local_110 = &local_148;
    puStack_108 = local_128;
    local_138 = (undefined1 *)param_1[0xc];
    local_f8 = param_1;
    FUN_00a60d94(&local_110);
    local_110 = (undefined8 **)0x3ff0000000000000;
    FUN_00a60800(param_1,param_2,param_3,&local_110);
  }
  else {
    puStack_108 = (undefined8 *)param_2[1];
    local_110 = (undefined8 **)*param_2;
    local_100 = (undefined1 *)param_2[2];
    local_e8 = param_2[5];
    uStack_f0 = param_2[4];
    local_f8 = (undefined8 *)param_2[3];
    local_c8 = param_2[9];
    uStack_d0 = param_2[8];
    local_d8 = param_2[7];
    local_b0 = param_3[2];
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
    local_98 = param_3[5];
    uStack_a0 = param_3[4];
    local_a8 = param_3[3];
    uStack_80 = param_3[8];
    local_88 = param_3[7];
    local_78 = param_3[9];
    ppuStack_140 = &local_110;
    local_128[0] = *param_1;
    local_148 = local_128;
    local_118 = param_1[0xc];
    local_130 = param_1;
    puStack_70 = local_110;
    local_60 = local_c8;
    uStack_58 = local_c0;
    local_48 = local_78;
    uStack_40 = local_100;
    FUN_00a60abc(&local_148);
  }
  return;
}


// ==== 00a60800  FUN_00a60800  size=640

void FUN_00a60800(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_1d0 [3];
  long local_1b8;
  long lStack_1b0;
  long local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long local_180;
  long lStack_178;
  long local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long local_138;
  long lStack_130;
  long local_128;
  long local_118;
  long lStack_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_1d0[0] = *param_3;
      local_100 = *param_2;
      local_f8 = param_2[9];
      local_1d0[1] = 1;
      FUN_009beaa8(*param_4,param_2[1],lVar2,&local_100,local_1d0,*param_1,1);
    }
    else {
      local_f0 = param_1[1];
      if (local_f0 == 1) {
        lStack_d0 = param_1[3];
        local_d8 = param_1[2];
        lStack_c0 = param_1[5];
        local_c8 = param_1[4];
        lStack_e0 = param_1[1];
        local_e8 = *param_1;
        local_100 = *param_1;
        lStack_a0 = param_1[9];
        local_a8 = param_1[8];
        lStack_90 = param_1[0xb];
        local_98 = param_1[10];
        local_88 = param_1[0xc];
        lStack_b0 = param_1[7];
        local_b8 = param_1[6];
        local_1a8 = param_2[2];
        lStack_1b0 = param_2[1];
        local_1b8 = *param_2;
        local_1d0[0] = *param_2;
        local_190 = param_2[5];
        lStack_198 = param_2[4];
        local_1a0 = param_2[3];
        lStack_178 = param_2[8];
        local_180 = param_2[7];
        local_170 = param_2[9];
        local_80 = 0;
        local_78 = 0;
        local_70 = 1;
        local_140 = param_3[2];
        lStack_148 = param_3[1];
        local_150 = *param_3;
        local_128 = param_3[5];
        lStack_130 = param_3[4];
        local_138 = param_3[3];
        lStack_110 = param_3[8];
        local_118 = param_3[7];
        local_108 = param_3[9];
        uStack_168 = 0;
        local_160 = 0;
        uStack_158 = 1;
        local_1d0[2] = lVar2;
        local_f0 = lVar3;
        local_60 = local_180;
        lStack_58 = lStack_178;
        local_50 = local_170;
        FUN_00a60efc(&local_150,local_1d0,&local_100);
      }
      else {
        uVar4 = *param_4;
        local_100 = 0;
        local_f8 = 0;
        local_e8 = lVar3;
        lStack_e0 = lVar2;
        FUN_00a5b594(&lStack_e0,&local_f0,&local_e8,1);
        local_d8 = lStack_e0 * local_f0;
        lStack_d0 = local_e8 * lStack_e0;
                    /* try { // try from 00a60a20 to 00a60a2f has its CatchHandler @ 00a60a80 */
        FUN_009bf734(uVar4,param_2[1],param_3[2],param_2[2],*param_2,param_2[9],*param_3,param_3[9],
                     *param_1,param_1[0xc],&local_100,0);
        if (local_100 != 0) {
          free(*(void **)(local_100 + -8));
        }
        if (local_f8 != 0) {
          free(*(void **)(local_f8 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a60abc  FUN_00a60abc  size=728

void FUN_00a60abc(long *param_1)

{
  long *plVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  ulong uVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 7) == 0) {
    uVar6 = puVar10[2];
    if (0 < (long)uVar6) {
      uVar12 = puVar10[0xc];
      uVar11 = puVar10[1];
      uVar16 = *puVar10 >> 3 & 1;
      lVar7 = 0;
      uVar9 = 0;
      if ((long)uVar11 <= (long)uVar16) {
        uVar16 = uVar11;
      }
      do {
        if (0 < (long)uVar16) {
          plVar1 = (long *)param_1[1];
          lVar5 = plVar1[0xb];
          if (lVar5 == 0) {
            dVar18 = 0.0;
          }
          else {
            pdVar4 = (double *)*plVar1;
            dVar18 = *pdVar4 * *(double *)(plVar1[10] + plVar1[0x13] * uVar9 * 8);
            if (1 < lVar5) {
              lVar5 = lVar5 + -1;
              pdVar15 = (double *)(plVar1[10] + plVar1[0x13] * lVar7);
              do {
                pdVar4 = pdVar4 + plVar1[9];
                pdVar15 = pdVar15 + 1;
                lVar5 = lVar5 + -1;
                dVar18 = dVar18 + *pdVar15 * *pdVar4;
              } while (lVar5 != 0);
            }
          }
          *(double *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar9 * 8) = dVar18;
        }
        uVar17 = uVar11 - uVar16 & 0xfffffffffffffffe;
        lVar5 = uVar17 + uVar16;
        uVar13 = uVar16;
        if (0 < (long)uVar17) {
          do {
            lVar8 = param_1[1];
            lVar14 = *(long *)(lVar8 + 0xd0);
            if (lVar14 < 1) {
              dVar18 = 0.0;
              dVar19 = 0.0;
            }
            else {
              dVar18 = 0.0;
              dVar19 = 0.0;
              pdVar15 = (double *)(*(long *)(lVar8 + 0xb8) + lVar7 * *(long *)(lVar8 + 200));
              pdVar4 = (double *)(*(long *)(lVar8 + 0xa0) + uVar13 * 8);
              do {
                pdVar3 = pdVar4 + 1;
                dVar20 = *pdVar4;
                dVar2 = *pdVar15;
                pdVar15 = pdVar15 + 1;
                lVar14 = lVar14 + -1;
                pdVar4 = pdVar4 + *(long *)(lVar8 + 0xb0);
                dVar18 = dVar18 + dVar2 * dVar20;
                dVar19 = dVar19 + dVar2 * *pdVar3;
              } while (lVar14 != 0);
            }
            lVar8 = uVar13 + ((long *)*param_1)[2] * uVar9;
            uVar13 = uVar13 + 2;
            pdVar4 = (double *)(*(long *)*param_1 + lVar8 * 8);
            pdVar4[1] = dVar19;
            *pdVar4 = dVar18;
          } while ((long)uVar13 < lVar5);
        }
        for (; lVar5 < (long)uVar11; lVar5 = lVar5 + 1) {
          plVar1 = (long *)param_1[1];
          lVar8 = plVar1[0xb];
          if (lVar8 == 0) {
            dVar18 = 0.0;
          }
          else {
            dVar18 = *(double *)(*plVar1 + lVar5 * 8) *
                     *(double *)(plVar1[10] + plVar1[0x13] * uVar9 * 8);
            if (1 < lVar8) {
              lVar8 = lVar8 + -1;
              pdVar15 = (double *)(plVar1[10] + lVar7 * plVar1[0x13]);
              pdVar4 = (double *)(*plVar1 + (plVar1[9] + lVar5) * 8);
              do {
                pdVar15 = pdVar15 + 1;
                dVar19 = *pdVar4;
                lVar8 = lVar8 + -1;
                pdVar4 = pdVar4 + plVar1[9];
                dVar18 = dVar18 + *pdVar15 * dVar19;
              } while (lVar8 != 0);
            }
          }
          *(double *)(*(long *)*param_1 + (lVar5 + ((long *)*param_1)[2] * uVar9) * 8) = dVar18;
        }
        uVar13 = (long)(uVar16 + (uVar12 & 1)) % 2;
        uVar9 = uVar9 + 1;
        uVar16 = uVar11;
        if ((long)uVar13 <= (long)uVar11) {
          uVar16 = uVar13;
        }
        lVar7 = lVar7 + 8;
      } while (uVar9 != uVar6);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar5 = 0;
    lVar7 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar8 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar14 = plVar1[0xb];
          if (lVar14 == 0) {
            dVar18 = 0.0;
          }
          else {
            dVar18 = *(double *)(*plVar1 + lVar8 * 8) *
                     *(double *)(plVar1[10] + plVar1[0x13] * lVar7 * 8);
            if (1 < lVar14) {
              lVar14 = lVar14 + -1;
              pdVar15 = (double *)(plVar1[10] + lVar5 * plVar1[0x13]);
              pdVar4 = (double *)(*plVar1 + (plVar1[9] + lVar8) * 8);
              do {
                pdVar15 = pdVar15 + 1;
                dVar19 = *pdVar4;
                lVar14 = lVar14 + -1;
                pdVar4 = pdVar4 + plVar1[9];
                dVar18 = dVar18 + *pdVar15 * dVar19;
              } while (lVar14 != 0);
            }
          }
          *(double *)(*(long *)*param_1 + (lVar8 + ((long *)*param_1)[2] * lVar7) * 8) = dVar18;
          puVar10 = (ulong *)param_1[3];
          lVar8 = lVar8 + 1;
        } while (lVar8 < (long)puVar10[1]);
      }
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar7 < (long)puVar10[2]);
  }
  return;
}


// ==== 00a60d94  FUN_00a60d94  size=360

void FUN_00a60d94(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 7) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar9 = puVar7[0xc];
      uVar8 = puVar7[1];
      uVar11 = *puVar7 >> 3 & 1;
      uVar6 = 0;
      if ((long)uVar8 <= (long)uVar11) {
        uVar11 = uVar8;
      }
      do {
        if (0 < (long)uVar11) {
          *(undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar6 * 8) =
               *(undefined8 *)param_1[1];
        }
        uVar12 = uVar8 - uVar11 & 0xfffffffffffffffe;
        lVar3 = uVar12 + uVar11;
        uVar10 = uVar11;
        if (0 < (long)uVar12) {
          do {
            uVar2 = *(undefined8 *)param_1[1];
            lVar5 = uVar10 + uVar6 * ((long *)*param_1)[2];
            uVar10 = uVar10 + 2;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 * 8);
            puVar1[1] = uVar2;
            *puVar1 = uVar2;
          } while ((long)uVar10 < lVar3);
        }
        for (; lVar3 < (long)uVar8; lVar3 = lVar3 + 1) {
          *(undefined8 *)(*(long *)*param_1 + (lVar3 + uVar6 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)param_1[1];
        }
        uVar10 = (long)(uVar11 + (uVar9 & 1)) % 2;
        uVar6 = uVar6 + 1;
        uVar11 = uVar8;
        if ((long)uVar10 <= (long)uVar8) {
          uVar11 = uVar10;
        }
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[1]) {
        lVar5 = 0;
        do {
          *(undefined8 *)(*(long *)*param_1 + (lVar5 + lVar3 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)param_1[1];
          puVar7 = (ulong *)param_1[3];
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00a60efc  FUN_00a60efc  size=484

void FUN_00a60efc(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong local_a0;
  ulong local_98 [3];
  undefined8 uStack_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar17 = param_2[2];
  if (uVar17 >> 0x3d != 0) goto LAB_00a610b4;
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar16 = param_1[2];
  uVar12 = param_1[9];
  uVar13 = param_2[0xc];
  uVar21 = *param_4;
  lVar14 = uVar17 * 8;
  if (uVar17 < 0x4001) {
    uVar15 = (long)&local_a0 - (lVar14 + 0x1eU & 0xfffffffffffffff0);
    uVar11 = *param_2;
    if (uVar17 == 0) {
      bVar1 = false;
      goto LAB_00a61048;
    }
  }
  else {
    local_a0 = *param_2;
    pvVar5 = malloc(lVar14 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00a610b4:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar15 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar15 - 8) = pvVar5;
    uVar11 = local_a0;
    if (uVar15 == 0) goto LAB_00a610b4;
  }
  bVar1 = 0x4000 < uVar17;
  uVar7 = 0;
  if ((3 < uVar17) && (uVar13 == 1)) {
    if ((uVar15 < uVar11 + lVar14) && (uVar11 < uVar15 + lVar14)) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar17 & 0xfffffffffffffffc;
      puVar9 = (undefined8 *)(uVar15 + 0x10);
      puVar8 = (undefined8 *)(uVar11 + 0x10);
      uVar10 = uVar7;
      do {
        puVar4 = puVar8 + -1;
        uVar18 = puVar8[-2];
        uVar20 = puVar8[1];
        uVar19 = *puVar8;
        uVar10 = uVar10 - 4;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar4;
        puVar9[-2] = uVar18;
        puVar9[1] = uVar20;
        *puVar9 = uVar19;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar17 == uVar7) goto LAB_00a61048;
    }
  }
  lVar14 = uVar17 - uVar7;
  puVar9 = (undefined8 *)(uVar11 + uVar7 * uVar13 * 8);
  puVar8 = (undefined8 *)(uVar15 + uVar7 * 8);
  do {
    uVar18 = *puVar9;
    lVar14 = lVar14 + -1;
    puVar9 = puVar9 + uVar13;
    *puVar8 = uVar18;
    puVar8 = puVar8 + 1;
  } while (lVar14 != 0);
LAB_00a61048:
  local_98[1] = 1;
                    /* try { // try from 00a6105c to 00a61073 has its CatchHandler @ 00a610e0 */
  local_98[0] = uVar15;
  local_98[2] = uVar6;
  uStack_80 = uVar12;
  FUN_009befc4(uVar21,uVar16,uVar2,local_98 + 2,local_98,*param_3,param_3[0xf]);
  if (bVar1) {
    free(*(void **)(uVar15 - 8));
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a610f8  FUN_00a610f8  size=308

void FUN_00a610f8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_f0 [8];
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined1 *local_d8;
  undefined8 *local_d0;
  undefined8 auStack_c8 [2];
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  
  local_d8 = auStack_f0;
  local_50 = param_3[1];
  local_b8 = param_1[1];
  if ((local_50 < 1) || (0x13 < local_b8 + local_50 + param_1[2])) {
    __s = (void *)*param_1;
    uVar3 = param_1[2] * local_b8;
    uVar1 = uVar3;
    if ((long)uVar3 < 0) {
      uVar1 = uVar3 + 1;
    }
    uVar4 = uVar1 & 0xfffffffffffffffe;
    if (1 < (long)uVar3) {
      uVar2 = uVar4;
      if ((long)uVar4 < 3) {
        uVar2 = 2;
      }
      memset(__s,0,uVar2 << 3);
    }
    if ((long)uVar4 < (long)uVar3) {
      memset((void *)((long)__s + uVar4 * 8),0,uVar3 * 8 + ((long)uVar1 >> 1) * -0x10);
    }
    local_b0 = 0x3ff0000000000000;
    FUN_00a6122c(param_1,param_2,param_3,&local_b0);
  }
  else {
    uStack_a8 = param_2[1];
    local_b0 = *param_2;
    local_a0 = param_2[2];
    local_e8 = auStack_c8;
    uStack_80 = param_2[6];
    local_88 = param_2[5];
    uStack_90 = param_2[4];
    local_98 = param_2[3];
    uStack_58 = *param_3;
    puStack_e0 = &local_b0;
    auStack_c8[0] = *param_1;
    local_d0 = param_1;
    local_78 = param_3;
    uStack_70 = local_b0;
    local_60 = uStack_80;
    uStack_48 = local_a0;
    FUN_00a613f8(&local_e8);
  }
  return;
}


// ==== 00a6122c  FUN_00a6122c  size=400

void FUN_00a6122c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 *local_38;
  
  lStack_d8 = param_2[2];
  if (((lStack_d8 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    local_e0 = param_1[2];
    if (local_e0 == 1) {
      local_90 = *param_3;
      local_f8 = *param_2;
      local_f0 = param_2[6];
      uStack_88 = 1;
      FUN_009beaa8(*param_4,param_2[1],lStack_d8,&local_f8,&local_90,*param_1,1);
    }
    else {
      local_e8 = param_1[1];
      if (local_e8 == 1) {
        uStack_70 = param_1[1];
        local_78 = *param_1;
        local_68 = param_1[2];
        local_90 = *param_1;
        local_f8 = *param_2;
        local_98 = 1;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 1;
        lStack_c8 = param_2[3];
        local_d0 = param_2[2];
        lStack_b8 = param_2[5];
        lStack_c0 = param_2[4];
        local_b0 = param_2[6];
        uStack_a8 = 0;
        local_a0 = 0;
        local_e8 = lStack_d8;
        local_80 = local_e0;
        local_e0 = *param_2;
        lStack_d8 = param_2[1];
        local_38 = param_3;
        FUN_00a615e8(&local_38,&local_f8,&local_90);
      }
      else {
        uVar1 = *param_4;
        local_f8 = 0;
        local_f0 = 0;
        FUN_00a5b594(&lStack_d8,&local_e8,&local_e0,1);
        local_d0 = lStack_d8 * local_e8;
        lStack_c8 = local_e0 * lStack_d8;
                    /* try { // try from 00a61374 to 00a61383 has its CatchHandler @ 00a613bc */
        FUN_009bf734(uVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[6],*param_3,param_3[1],
                     *param_1,param_1[1],&local_f8,0);
        if (local_f8 != 0) {
          free(*(void **)(local_f8 + -8));
        }
        if (local_f0 != 0) {
          free(*(void **)(local_f0 + -8));
        }
      }
    }
  }
  return;
}


