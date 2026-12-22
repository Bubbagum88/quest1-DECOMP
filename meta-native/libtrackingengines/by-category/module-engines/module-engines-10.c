// module-engines part 10 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c1ed84  FUN_00c1ed84  [none]
//   00c1efec  FUN_00c1efec  [none]
//   00c1f118  FUN_00c1f118  [none]
//   00c1f4a4  FUN_00c1f4a4  [none]
//   00c1f978  FUN_00c1f978  [none]
//   00c1faa4  FUN_00c1faa4  [none]
//   00c1fe54  FUN_00c1fe54  [none]
//   00c1ff5c  FUN_00c1ff5c  [none]
//   00c1ffec  FUN_00c1ffec  [none]
//   00c20284  FUN_00c20284  [none]
//   00c20458  FUN_00c20458  [none]
//   00c207c0  FUN_00c207c0  [none]
//   00c210c4  FUN_00c210c4  [none]
//   00c21258  FUN_00c21258  [none]
//   00c21368  FUN_00c21368  [none]
//   00c21acc  FUN_00c21acc  [none]
//   00c21c24  FUN_00c21c24  [none]
//   00c21f00  FUN_00c21f00  [none]
//   00c22008  FUN_00c22008  [none]
//   00c22558  FUN_00c22558  [none]
//   00c228d0  FUN_00c228d0  [none]
//   00c22a18  FUN_00c22a18  [none]
//   00c22b48  FUN_00c22b48  [none]
//   00c23e54  FUN_00c23e54  [none]
//   00c24500  FUN_00c24500  [none]
//   00c25884  FUN_00c25884  [none]
//   00c43ff8  FUN_00c43ff8  [none]
//   00c45eec  FUN_00c45eec  [none]
//   00c48a48  FUN_00c48a48  [none]
//   00c48d68  FUN_00c48d68  [none]
//   00c48fc4  FUN_00c48fc4  [none]
//   00c49350  FUN_00c49350  [none]
//   00c4943c  FUN_00c4943c  [none]
//   00c49444  FUN_00c49444  [none]
//   00c496e0  FUN_00c496e0  [none]
//   00c497cc  FUN_00c497cc  [none]
//   00c498b8  FUN_00c498b8  [none]
//   00c49910  FUN_00c49910  [none]
//   00c49934  FUN_00c49934  [none]

// ==== 00c1ed84  FUN_00c1ed84  size=616

void FUN_00c1ed84(ulong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  ulong uVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  double dVar17;
  undefined8 *local_b8;
  ulong uStack_b0;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48 [3];
  
  if (*(char *)(param_1 + 0x9a) == '\0') {
    dVar11 = 6.661338147750939e-16;
    uVar4 = *(ulong *)(param_1 + 0x78);
  }
  else {
    dVar11 = *(double *)(param_1 + 0x90);
    uVar4 = *(ulong *)(param_1 + 0x78);
  }
  if (0 < (long)uVar4) {
    dVar11 = ABS(*(double *)(param_1 + 0x88)) * dVar11;
    if (uVar4 < 5) {
      lVar6 = 0;
      uVar10 = 0;
    }
    else {
      uVar10 = 4;
      if ((uVar4 & 3) != 0) {
        uVar10 = uVar4 & 3;
      }
      lVar6 = uVar4 - uVar10;
      pdVar7 = (double *)(param_1 + 0x40);
      lVar9 = 0;
      lVar14 = 0;
      lVar15 = 0;
      lVar16 = 0;
      lVar5 = lVar6;
      do {
        pdVar8 = pdVar7 + -8;
        dVar17 = *pdVar7;
        pdVar2 = pdVar7 + 4;
        pdVar3 = pdVar7 + -4;
        lVar5 = lVar5 + -4;
        pdVar7 = pdVar7 + 0x10;
        lVar15 = lVar15 + (ulong)(dVar11 < ABS(dVar17));
        lVar16 = lVar16 + (ulong)(dVar11 < ABS(*pdVar2));
        lVar9 = lVar9 + (ulong)(dVar11 < ABS(*pdVar8));
        lVar14 = lVar14 + (ulong)(dVar11 < ABS(*pdVar3));
      } while (lVar5 != 0);
      uVar10 = lVar15 + lVar9 + lVar16 + lVar14;
    }
    lVar5 = uVar4 - lVar6;
    lVar6 = lVar6 << 5;
    do {
      pdVar7 = (double *)(param_1 + lVar6);
      lVar6 = lVar6 + 0x20;
      lVar5 = lVar5 + -1;
      uVar10 = uVar10 + (dVar11 < ABS(*pdVar7));
    } while (lVar5 != 0);
    if (uVar10 != 0) {
      if (local_48 == param_2) {
        lVar6 = 0;
        local_80 = local_80 & 0xffffffffff000000;
        while (lVar5 = lVar6, lVar6 < 3) {
          while (lVar6 = lVar5 + 1, *(char *)((long)&local_80 + lVar5) != '\0') {
            lVar5 = lVar6;
            if (lVar6 == 3) goto LAB_00c1eeac;
          }
          *(undefined1 *)((long)&local_80 + lVar5) = 1;
          lVar9 = (long)*(int *)(param_1 + 0x48 + lVar5 * 4);
          if (lVar9 != lVar5) {
            uVar12 = param_2[lVar5];
            do {
              uVar13 = param_2[lVar9];
              param_2[lVar9] = uVar12;
              param_2[lVar5] = uVar13;
              *(undefined1 *)((long)&local_80 + lVar9) = 1;
              lVar9 = (long)*(int *)(param_1 + lVar9 * 4 + 0x48);
              uVar12 = uVar13;
            } while (lVar9 != lVar5);
          }
          if (1 < lVar5) break;
        }
      }
      else {
        local_48[*(int *)(param_1 + 0x48)] = *param_2;
        local_48[*(int *)(param_1 + 0x4c)] = param_2[1];
        local_48[*(int *)(param_1 + 0x50)] = param_2[2];
      }
LAB_00c1eeac:
      local_60 = 0;
      local_58 = 0;
      local_50 = 3;
      uStack_b0 = 3;
      uStack_98 = 0;
      uStack_70 = 3;
      local_78 = 3;
      local_88 = 3;
      local_b8 = local_48;
      local_a0 = local_48;
      local_80 = param_1;
      local_68 = param_1;
      FUN_00c1efec(&local_80,&local_b8);
      local_60 = 0;
      local_58 = 0;
      local_50 = 3;
      uStack_98 = 0;
      local_88 = 3;
      local_b8 = local_48;
      uStack_b0 = uVar10;
      local_a0 = local_48;
      local_80 = param_1;
      local_78 = uVar10;
      uStack_70 = uVar10;
      local_68 = param_1;
      FUN_00c1f978(&local_80,&local_b8);
      uVar4 = 0;
      do {
        lVar6 = uVar4 * 4;
        puVar1 = local_48 + uVar4;
        uVar4 = uVar4 + 1;
        param_3[*(int *)(param_1 + 0x54 + lVar6)] = *puVar1;
      } while (uVar4 < uVar10);
      if (2 < uVar10) {
        return;
      }
      do {
        lVar6 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        param_3[*(int *)(param_1 + 0x54 + lVar6)] = 0;
      } while (uVar10 != 3);
      return;
    }
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}


// ==== 00c1efec  FUN_00c1efec  size=268

void FUN_00c1efec(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3d != 0) goto LAB_00c1f0cc;
  puVar5 = (undefined1 *)*param_2;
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
          goto LAB_00c1f078;
        }
      }
LAB_00c1f0cc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00c1f078:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00c1f090 to 00c1f093 has its CatchHandler @ 00c1f0f8 */
  FUN_00c1f118(param_1[2],*param_1,param_1[6]);
  if ((0x20000 < uVar4 * 8) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c1f118  FUN_00c1f118  size=908

void FUN_00c1f118(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  double *pdVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  double *pdVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double *local_98;
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar23 = 0;
    lVar1 = param_3 * 0x40 + 0x40;
    lVar24 = 0;
    local_98 = (double *)(param_4 + 0x18);
    lVar26 = param_4 + 8;
    lVar2 = param_3 * 8 + 8;
    lVar9 = param_1;
    lVar27 = param_2 + 8;
    do {
      lVar6 = lVar9 + -8;
      lVar10 = param_1 + lVar23 * -8;
      lVar11 = param_1 - lVar24;
      if (7 < lVar9) {
        lVar9 = 8;
      }
      if (7 < lVar10) {
        lVar10 = 8;
      }
      lVar5 = lVar11;
      if (7 < lVar11) {
        lVar5 = 8;
      }
      if (0 < lVar11) {
        uVar12 = 0;
        lVar14 = lVar1 * lVar23;
        lVar11 = lVar26;
        lVar18 = lVar27;
        pdVar25 = local_98;
        lVar13 = lVar9;
        do {
          lVar13 = lVar13 + -1;
          dVar29 = *(double *)(param_4 + (uVar12 + lVar24) * 8);
          if (dVar29 != 0.0) {
            uVar8 = lVar5 + ~uVar12;
            if (0 < (long)uVar8) {
              uVar17 = param_4 + (uVar12 + lVar24 + 1) * 8;
              uVar3 = param_4 + ((lVar23 << 3 | 1U) + uVar12) * 8;
              uVar15 = uVar17 >> 3 & 1;
              if ((long)uVar8 <= (long)uVar15 || (uVar17 & 7) != 0) {
                uVar15 = uVar8;
              }
              uVar28 = uVar8 - uVar15;
              uVar17 = uVar28;
              if ((long)uVar28 < 0) {
                uVar17 = uVar28 + 1;
              }
              uVar4 = param_2 + 8 + lVar14 + lVar2 * uVar12;
              if (0 < (long)uVar15) {
                if ((uVar15 < 4) || ((uVar3 < uVar4 + uVar15 * 8 && (uVar4 < uVar3 + uVar15 * 8))))
                {
                  uVar16 = 0;
                }
                else {
                  uVar16 = uVar15 & 0xfffffffffffffffc;
                  pdVar7 = pdVar25;
                  uVar22 = uVar16;
                  do {
                    uVar22 = uVar22 - 4;
                    pdVar7[-1] = pdVar7[-1] - dVar29 * pdVar7[-1];
                    pdVar7[-2] = pdVar7[-2] - dVar29 * pdVar7[-2];
                    pdVar7[1] = pdVar7[1] - dVar29 * pdVar7[1];
                    *pdVar7 = *pdVar7 - dVar29 * *pdVar7;
                    pdVar7 = pdVar7 + 4;
                  } while (uVar22 != 0);
                  if (uVar15 == uVar16) goto LAB_00c1f2f4;
                }
                lVar21 = uVar15 - uVar16;
                pdVar7 = (double *)(lVar18 + uVar16 * 8);
                pdVar19 = (double *)(lVar11 + uVar16 * 8);
                do {
                  lVar21 = lVar21 + -1;
                  *pdVar19 = *pdVar19 - *pdVar7 * dVar29;
                  pdVar7 = pdVar7 + 1;
                  pdVar19 = pdVar19 + 1;
                } while (lVar21 != 0);
              }
LAB_00c1f2f4:
              uVar16 = uVar17 & 0xfffffffffffffffe;
              lVar21 = uVar16 + uVar15;
              if (1 < (long)uVar28) {
                lVar20 = uVar15 << 3;
                uVar28 = uVar15;
                do {
                  dVar31 = ((double *)(lVar11 + lVar20))[1];
                  dVar30 = *(double *)(lVar11 + lVar20);
                  uVar28 = uVar28 + 2;
                  ((double *)(lVar11 + lVar20))[1] = dVar31 - dVar29 * dVar31;
                  *(double *)(lVar11 + lVar20) = dVar30 - dVar29 * dVar30;
                  lVar20 = lVar20 + 0x10;
                } while ((long)uVar28 < lVar21);
              }
              if (lVar21 < (long)uVar8) {
                uVar8 = ((lVar10 + ~uVar12) - uVar15) - uVar16;
                if ((3 < uVar8) &&
                   ((lVar20 = ((long)uVar17 >> 1) * 0x10 + uVar15 * 8,
                    param_2 + (lVar10 + uVar12 * param_3) * 8 + lVar14 <=
                    uVar3 + (uVar15 + uVar16) * 8 ||
                    ((ulong)(param_4 + lVar23 * 0x40 + lVar10 * 8) <= uVar4 + lVar20)))) {
                  lVar21 = lVar21 + (uVar8 & 0xfffffffffffffffc);
                  uVar17 = (lVar13 - uVar15) - uVar16 & 0xfffffffffffffffc;
                  do {
                    pdVar7 = (double *)((long)pdVar25 + lVar20);
                    uVar17 = uVar17 - 4;
                    lVar20 = lVar20 + 0x20;
                    pdVar7[-1] = pdVar7[-1] - dVar29 * pdVar7[-1];
                    pdVar7[-2] = pdVar7[-2] - dVar29 * pdVar7[-2];
                    pdVar7[1] = pdVar7[1] - dVar29 * pdVar7[1];
                    *pdVar7 = *pdVar7 - dVar29 * *pdVar7;
                  } while (uVar17 != 0);
                  if (uVar8 == (uVar8 & 0xfffffffffffffffc)) goto LAB_00c1f220;
                }
                do {
                  lVar20 = lVar21 * 8;
                  lVar21 = lVar21 + 1;
                  *(double *)(lVar11 + lVar20) =
                       *(double *)(lVar11 + lVar20) - *(double *)(lVar18 + lVar20) * dVar29;
                } while (lVar13 != lVar21);
              }
            }
          }
LAB_00c1f220:
          uVar12 = uVar12 + 1;
          pdVar25 = pdVar25 + 1;
          lVar18 = lVar18 + lVar2;
          lVar11 = lVar11 + 8;
        } while ((long)uVar12 < lVar9);
      }
      lVar9 = lVar5 + lVar24;
      if (0 < param_1 - lVar9) {
        local_80[0] = param_4 + lVar24 * 8;
        local_80[2] = param_2 + (lVar9 + lVar24 * param_3) * 8;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00c1f4a4(0xbff0000000000000,param_1 - lVar9,lVar5,local_80 + 2,local_80,
                     param_4 + lVar9 * 8,1);
      }
      lVar24 = lVar24 + 8;
      lVar23 = lVar23 + 1;
      local_98 = local_98 + 8;
      lVar26 = lVar26 + 0x40;
      lVar27 = lVar27 + lVar1;
      lVar9 = lVar6;
    } while (lVar24 < param_1);
  }
  return;
}


// ==== 00c1f4a4  FUN_00c1f4a4  size=1236

void FUN_00c1f4a4(double param_1,ulong param_2,long param_3,long *param_4,long *param_5,long param_6
                 )

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  double *pdVar23;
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
  
  uVar9 = param_4[1];
  lVar11 = 0x10;
  if (0x7c < (uVar9 >> 5 & 0xffffffffffffff)) {
    lVar11 = 4;
  }
  lVar3 = param_3;
  if (0x7f < param_3) {
    lVar3 = lVar11;
  }
  if (0 < param_3) {
    lVar12 = *param_4;
    lVar8 = lVar3 * uVar9;
    dVar24 = param_1 * 0.0;
    lVar11 = 0;
    pdVar10 = (double *)(lVar12 + 0x40);
    lVar13 = lVar12;
    lVar14 = 0;
    do {
      lVar2 = lVar14 + lVar3;
      lVar4 = param_3;
      if (lVar2 <= param_3) {
        lVar4 = lVar2;
      }
      if ((long)param_2 < 0x10) {
        uVar17 = 0;
      }
      else if (lVar14 < lVar4) {
        uVar17 = 0;
        pdVar16 = pdVar10;
        do {
          dVar35 = 0.0;
          dVar36 = 0.0;
          dVar37 = 0.0;
          dVar38 = 0.0;
          dVar39 = 0.0;
          dVar40 = 0.0;
          dVar33 = 0.0;
          dVar34 = 0.0;
          dVar29 = 0.0;
          dVar30 = 0.0;
          dVar31 = 0.0;
          dVar32 = 0.0;
          dVar27 = 0.0;
          dVar28 = 0.0;
          dVar25 = 0.0;
          dVar26 = 0.0;
          pdVar23 = pdVar16;
          lVar20 = lVar14;
          do {
            dVar41 = *(double *)(*param_5 + lVar20 * 8);
            lVar20 = lVar20 + 1;
            dVar35 = dVar35 + pdVar23[-8] * dVar41;
            dVar36 = dVar36 + pdVar23[-7] * dVar41;
            dVar37 = dVar37 + pdVar23[-6] * dVar41;
            dVar38 = dVar38 + pdVar23[-5] * dVar41;
            dVar39 = dVar39 + pdVar23[-4] * dVar41;
            dVar40 = dVar40 + pdVar23[-3] * dVar41;
            dVar33 = dVar33 + pdVar23[-2] * dVar41;
            dVar34 = dVar34 + pdVar23[-1] * dVar41;
            dVar29 = dVar29 + *pdVar23 * dVar41;
            dVar30 = dVar30 + pdVar23[1] * dVar41;
            pdVar1 = pdVar23 + 4;
            pdVar6 = pdVar23 + 5;
            pdVar5 = pdVar23 + 6;
            pdVar7 = pdVar23 + 7;
            dVar31 = dVar31 + pdVar23[2] * dVar41;
            dVar32 = dVar32 + pdVar23[3] * dVar41;
            pdVar23 = pdVar23 + uVar9;
            dVar27 = dVar27 + *pdVar1 * dVar41;
            dVar28 = dVar28 + *pdVar6 * dVar41;
            dVar25 = dVar25 + *pdVar5 * dVar41;
            dVar26 = dVar26 + *pdVar7 * dVar41;
          } while (lVar20 < lVar4);
          pdVar23 = (double *)(param_6 + uVar17 * 8);
          uVar17 = uVar17 + 0x10;
          pdVar16 = pdVar16 + 0x10;
          pdVar23[1] = pdVar23[1] + param_1 * dVar36;
          *pdVar23 = *pdVar23 + param_1 * dVar35;
          pdVar23[3] = pdVar23[3] + param_1 * dVar38;
          pdVar23[2] = pdVar23[2] + param_1 * dVar37;
          pdVar23[5] = pdVar23[5] + param_1 * dVar40;
          pdVar23[4] = pdVar23[4] + param_1 * dVar39;
          pdVar23[7] = pdVar23[7] + param_1 * dVar34;
          pdVar23[6] = pdVar23[6] + param_1 * dVar33;
          pdVar23[9] = pdVar23[9] + param_1 * dVar30;
          pdVar23[8] = pdVar23[8] + param_1 * dVar29;
          pdVar23[0xb] = pdVar23[0xb] + param_1 * dVar32;
          pdVar23[10] = pdVar23[10] + param_1 * dVar31;
          pdVar23[0xd] = pdVar23[0xd] + param_1 * dVar28;
          pdVar23[0xc] = pdVar23[0xc] + param_1 * dVar27;
          pdVar23[0xf] = pdVar23[0xf] + param_1 * dVar26;
          pdVar23[0xe] = pdVar23[0xe] + param_1 * dVar25;
        } while ((long)uVar17 < (long)(param_2 - 0xf));
      }
      else {
        uVar17 = 0;
        pdVar16 = (double *)(param_6 + 0x40);
        do {
          uVar17 = uVar17 + 0x10;
          pdVar16[-7] = pdVar16[-7] + param_1 * 0.0;
          pdVar16[-8] = pdVar16[-8] + param_1 * 0.0;
          pdVar16[-5] = pdVar16[-5] + param_1 * 0.0;
          pdVar16[-6] = pdVar16[-6] + param_1 * 0.0;
          pdVar16[-3] = pdVar16[-3] + param_1 * 0.0;
          pdVar16[-4] = pdVar16[-4] + param_1 * 0.0;
          pdVar16[-1] = pdVar16[-1] + param_1 * 0.0;
          pdVar16[-2] = pdVar16[-2] + param_1 * 0.0;
          pdVar16[1] = pdVar16[1] + param_1 * 0.0;
          *pdVar16 = *pdVar16 + param_1 * 0.0;
          pdVar16[3] = pdVar16[3] + param_1 * 0.0;
          pdVar16[2] = pdVar16[2] + param_1 * 0.0;
          pdVar16[5] = pdVar16[5] + param_1 * 0.0;
          pdVar16[4] = pdVar16[4] + param_1 * 0.0;
          pdVar16[7] = pdVar16[7] + param_1 * 0.0;
          pdVar16[6] = pdVar16[6] + param_1 * 0.0;
          pdVar16 = pdVar16 + 0x10;
        } while ((long)uVar17 < (long)(param_2 - 0xf));
      }
      if ((long)uVar17 < (long)(param_2 - 7)) {
        dVar25 = 0.0;
        dVar26 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar27 = 0.0;
        dVar28 = 0.0;
        if (lVar14 < lVar4) {
          dVar27 = 0.0;
          dVar28 = 0.0;
          pdVar16 = (double *)(lVar12 + (uVar17 + lVar11) * 8);
          dVar31 = 0.0;
          dVar32 = 0.0;
          dVar29 = 0.0;
          dVar30 = 0.0;
          dVar25 = 0.0;
          dVar26 = 0.0;
          lVar20 = lVar14;
          do {
            dVar33 = *(double *)(*param_5 + lVar20 * 8);
            lVar20 = lVar20 + 1;
            dVar27 = dVar27 + *pdVar16 * dVar33;
            dVar28 = dVar28 + pdVar16[1] * dVar33;
            dVar31 = dVar31 + pdVar16[2] * dVar33;
            dVar32 = dVar32 + pdVar16[3] * dVar33;
            dVar29 = dVar29 + pdVar16[4] * dVar33;
            dVar30 = dVar30 + pdVar16[5] * dVar33;
            dVar25 = dVar25 + pdVar16[6] * dVar33;
            dVar26 = dVar26 + pdVar16[7] * dVar33;
            pdVar16 = pdVar16 + uVar9;
          } while (lVar20 < lVar4);
        }
        pdVar16 = (double *)(param_6 + uVar17 * 8);
        uVar17 = uVar17 | 8;
        pdVar16[1] = pdVar16[1] + param_1 * dVar28;
        *pdVar16 = *pdVar16 + param_1 * dVar27;
        pdVar16[3] = pdVar16[3] + param_1 * dVar32;
        pdVar16[2] = pdVar16[2] + param_1 * dVar31;
        pdVar16[5] = pdVar16[5] + param_1 * dVar30;
        pdVar16[4] = pdVar16[4] + param_1 * dVar29;
        pdVar16[7] = pdVar16[7] + param_1 * dVar26;
        pdVar16[6] = pdVar16[6] + param_1 * dVar25;
      }
      if ((long)uVar17 < (long)(param_2 - 5)) {
        dVar27 = 0.0;
        dVar28 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        dVar25 = 0.0;
        dVar26 = 0.0;
        if (lVar14 < lVar4) {
          pdVar16 = (double *)(lVar12 + (uVar17 + lVar11) * 8);
          dVar25 = 0.0;
          dVar26 = 0.0;
          dVar29 = 0.0;
          dVar30 = 0.0;
          dVar27 = 0.0;
          dVar28 = 0.0;
          lVar20 = lVar14;
          do {
            dVar31 = *(double *)(*param_5 + lVar20 * 8);
            lVar20 = lVar20 + 1;
            dVar25 = dVar25 + *pdVar16 * dVar31;
            dVar26 = dVar26 + pdVar16[1] * dVar31;
            dVar29 = dVar29 + pdVar16[2] * dVar31;
            dVar30 = dVar30 + pdVar16[3] * dVar31;
            dVar27 = dVar27 + pdVar16[4] * dVar31;
            dVar28 = dVar28 + pdVar16[5] * dVar31;
            pdVar16 = pdVar16 + uVar9;
          } while (lVar20 < lVar4);
        }
        pdVar16 = (double *)(param_6 + uVar17 * 8);
        uVar17 = uVar17 + 6;
        pdVar16[1] = pdVar16[1] + param_1 * dVar26;
        *pdVar16 = *pdVar16 + param_1 * dVar25;
        pdVar16[3] = pdVar16[3] + param_1 * dVar30;
        pdVar16[2] = pdVar16[2] + param_1 * dVar29;
        pdVar16[5] = pdVar16[5] + param_1 * dVar28;
        pdVar16[4] = pdVar16[4] + param_1 * dVar27;
      }
      if ((long)uVar17 < (long)(param_2 - 3)) {
        dVar27 = 0.0;
        dVar28 = 0.0;
        dVar25 = 0.0;
        dVar26 = 0.0;
        if (lVar14 < lVar4) {
          lVar19 = uVar17 << 3;
          dVar25 = 0.0;
          dVar26 = 0.0;
          dVar27 = 0.0;
          dVar28 = 0.0;
          lVar20 = lVar14;
          do {
            pdVar16 = (double *)(lVar13 + lVar19);
            dVar29 = *(double *)(*param_5 + lVar20 * 8);
            lVar20 = lVar20 + 1;
            lVar19 = lVar19 + uVar9 * 8;
            dVar27 = dVar27 + *pdVar16 * dVar29;
            dVar28 = dVar28 + pdVar16[1] * dVar29;
            dVar25 = dVar25 + pdVar16[2] * dVar29;
            dVar26 = dVar26 + pdVar16[3] * dVar29;
          } while (lVar20 < lVar4);
        }
        pdVar16 = (double *)(param_6 + uVar17 * 8);
        uVar17 = uVar17 + 4;
        pdVar16[1] = pdVar16[1] + param_1 * dVar28;
        *pdVar16 = *pdVar16 + param_1 * dVar27;
        pdVar16[3] = pdVar16[3] + param_1 * dVar26;
        pdVar16[2] = pdVar16[2] + param_1 * dVar25;
      }
      if ((long)uVar17 < (long)(param_2 - 1)) {
        dVar25 = 0.0;
        dVar26 = 0.0;
        lVar20 = uVar17 * 8;
        if (lVar14 < lVar4) {
          dVar25 = 0.0;
          dVar26 = 0.0;
          lVar22 = lVar20;
          lVar19 = lVar14;
          do {
            dVar27 = *(double *)(*param_5 + lVar19 * 8);
            pdVar16 = (double *)(lVar13 + lVar22);
            lVar19 = lVar19 + 1;
            lVar22 = lVar22 + uVar9 * 8;
            dVar25 = dVar25 + *pdVar16 * dVar27;
            dVar26 = dVar26 + pdVar16[1] * dVar27;
          } while (lVar19 < lVar4);
        }
        dVar27 = *(double *)(param_6 + lVar20);
        uVar17 = uVar17 + 2;
        ((double *)(param_6 + lVar20))[1] = ((double *)(param_6 + lVar20))[1] + param_1 * dVar26;
        *(double *)(param_6 + lVar20) = dVar27 + param_1 * dVar25;
      }
      if ((long)uVar17 < (long)param_2) {
        if (lVar14 < lVar4) {
          pdVar16 = (double *)(lVar12 + (uVar17 + lVar11) * 8);
          do {
            dVar25 = 0.0;
            pdVar23 = pdVar16;
            lVar20 = lVar14;
            do {
              dVar26 = *pdVar23;
              lVar19 = lVar20 * 8;
              lVar20 = lVar20 + 1;
              pdVar23 = pdVar23 + uVar9;
              dVar25 = dVar25 + *(double *)(*param_5 + lVar19) * dVar26;
            } while (lVar20 < lVar4);
            lVar20 = uVar17 * 8;
            uVar17 = uVar17 + 1;
            pdVar16 = pdVar16 + 1;
            *(double *)(param_6 + lVar20) = *(double *)(param_6 + lVar20) + param_1 * dVar25;
          } while (uVar17 != param_2);
        }
        else {
          uVar15 = param_2 - uVar17;
          if (3 < uVar15) {
            uVar18 = uVar15 & 0xfffffffffffffffc;
            pdVar16 = (double *)(param_6 + 0x10 + uVar17 * 8);
            uVar21 = uVar18;
            do {
              uVar21 = uVar21 - 4;
              pdVar16[-1] = dVar24 + pdVar16[-1];
              pdVar16[-2] = dVar24 + pdVar16[-2];
              pdVar16[1] = dVar24 + pdVar16[1];
              *pdVar16 = dVar24 + *pdVar16;
              pdVar16 = pdVar16 + 4;
            } while (uVar21 != 0);
            uVar17 = uVar17 + uVar18;
            if (uVar15 == uVar18) goto LAB_00c1f534;
          }
          lVar14 = param_2 - uVar17;
          pdVar16 = (double *)(param_6 + uVar17 * 8);
          do {
            lVar14 = lVar14 + -1;
            *pdVar16 = dVar24 + *pdVar16;
            pdVar16 = pdVar16 + 1;
          } while (lVar14 != 0);
        }
      }
LAB_00c1f534:
      pdVar10 = pdVar10 + lVar8;
      lVar11 = lVar11 + lVar8;
      lVar13 = lVar13 + lVar8 * 8;
      lVar14 = lVar2;
    } while (lVar2 < param_3);
  }
  return;
}


// ==== 00c1f978  FUN_00c1f978  size=268

void FUN_00c1f978(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3d != 0) goto LAB_00c1fa58;
  puVar5 = (undefined1 *)*param_2;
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
          goto LAB_00c1fa04;
        }
      }
LAB_00c1fa58:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00c1fa04:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00c1fa1c to 00c1fa1f has its CatchHandler @ 00c1fa84 */
  FUN_00c1faa4(param_1[2],*param_1,param_1[6]);
  if ((0x20000 < uVar4 * 8) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c1faa4  FUN_00c1faa4  size=944

void FUN_00c1faa4(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  double *pdVar28;
  ulong uVar29;
  ulong uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar18 = param_1 + (param_1 + -1) * param_3;
    lVar27 = param_4 + param_1 * 8;
    lVar20 = param_3 * -0x40 + -0x40;
    lVar6 = param_2 + lVar18 * 8;
    lVar14 = 0;
    lVar24 = lVar27 + 0x10;
    lVar9 = lVar6 + -8;
    lVar26 = param_1;
    do {
      lVar11 = lVar20 * lVar14;
      lVar4 = lVar26;
      if (7 < lVar26) {
        lVar4 = 8;
      }
      lVar15 = param_1 + lVar14 * -8;
      lVar7 = lVar15 * 8;
      if (7 < lVar15) {
        lVar15 = 8;
      }
      lVar21 = lVar26 - lVar4;
      uVar10 = 0;
      lVar22 = lVar6 + lVar4 * -8;
      uVar5 = param_4 + lVar7 + lVar15 * -8;
      lVar7 = lVar6;
      lVar19 = lVar4;
      do {
        lVar19 = lVar19 + -1;
        uVar8 = ~uVar10;
        lVar25 = lVar26 + uVar8;
        dVar31 = *(double *)(param_4 + lVar25 * 8);
        if (dVar31 != 0.0) {
          uVar23 = lVar4 + uVar8;
          dVar31 = dVar31 / *(double *)(param_2 + (lVar25 + lVar25 * param_3) * 8);
          *(double *)(param_4 + lVar25 * 8) = dVar31;
          if (0 < (long)uVar23) {
            uVar2 = param_4 + (lVar25 - uVar23) * 8;
            uVar12 = uVar2 >> 3 & 1;
            if ((long)uVar23 <= (long)uVar12 || (uVar2 & 7) != 0) {
              uVar12 = uVar23;
            }
            uVar13 = uVar23 - uVar12;
            uVar2 = uVar13;
            if ((long)uVar13 < 0) {
              uVar2 = uVar13 + 1;
            }
            uVar3 = param_2 + ((lVar18 - lVar15) - uVar10 * param_3) * 8 + lVar11;
            if (0 < (long)uVar12) {
              if ((uVar12 < 4) || ((uVar5 < uVar3 + uVar12 * 8 && (uVar3 < uVar5 + uVar12 * 8)))) {
                uVar30 = 0;
              }
              else {
                uVar30 = uVar12 & 0xfffffffffffffffc;
                pdVar17 = (double *)(lVar24 + lVar4 * -8);
                uVar29 = uVar30;
                do {
                  uVar29 = uVar29 - 4;
                  pdVar17[-1] = pdVar17[-1] - dVar31 * pdVar17[-1];
                  pdVar17[-2] = pdVar17[-2] - dVar31 * pdVar17[-2];
                  pdVar17[1] = pdVar17[1] - dVar31 * pdVar17[1];
                  *pdVar17 = *pdVar17 - dVar31 * *pdVar17;
                  pdVar17 = pdVar17 + 4;
                } while (uVar29 != 0);
                if (uVar12 == uVar30) goto LAB_00c1fc9c;
              }
              lVar25 = uVar12 - uVar30;
              pdVar17 = (double *)(lVar22 + uVar30 * 8);
              pdVar28 = (double *)(lVar27 + lVar4 * -8 + uVar30 * 8);
              do {
                lVar25 = lVar25 + -1;
                *pdVar28 = *pdVar28 - *pdVar17 * dVar31;
                pdVar17 = pdVar17 + 1;
                pdVar28 = pdVar28 + 1;
              } while (lVar25 != 0);
            }
LAB_00c1fc9c:
            uVar30 = uVar2 & 0xfffffffffffffffe;
            lVar25 = uVar30 + uVar12;
            if (1 < (long)uVar13) {
              lVar16 = lVar4 * -8 + uVar12 * 8;
              uVar13 = uVar12;
              do {
                dVar33 = ((double *)(lVar27 + lVar16))[1];
                dVar32 = *(double *)(lVar27 + lVar16);
                uVar13 = uVar13 + 2;
                ((double *)(lVar27 + lVar16))[1] = dVar33 - dVar31 * dVar33;
                *(double *)(lVar27 + lVar16) = dVar32 - dVar31 * dVar32;
                lVar16 = lVar16 + 0x10;
              } while ((long)uVar13 < lVar25);
            }
            if (lVar25 < (long)uVar23) {
              uVar8 = ((lVar15 + uVar8) - uVar12) - uVar30;
              if ((3 < uVar8) &&
                 ((lVar9 + lVar11 + (param_3 * -8 + -8) * uVar10 <= uVar5 + (uVar12 + uVar30) * 8 ||
                  (param_4 + ((param_1 + -1 + lVar14 * -8) - uVar10) * 8 <=
                   uVar3 + ((long)uVar2 >> 1) * 0x10 + uVar12 * 8)))) {
                lVar25 = lVar25 + (uVar8 & 0xfffffffffffffffc);
                uVar23 = (lVar19 - uVar12) - uVar30 & 0xfffffffffffffffc;
                lVar16 = lVar4 * -8 + ((long)uVar2 >> 1) * 0x10 + uVar12 * 8;
                do {
                  pdVar17 = (double *)(lVar24 + lVar16);
                  uVar23 = uVar23 - 4;
                  lVar16 = lVar16 + 0x20;
                  pdVar17[-1] = pdVar17[-1] - dVar31 * pdVar17[-1];
                  pdVar17[-2] = pdVar17[-2] - dVar31 * pdVar17[-2];
                  pdVar17[1] = pdVar17[1] - dVar31 * pdVar17[1];
                  *pdVar17 = *pdVar17 - dVar31 * *pdVar17;
                } while (uVar23 != 0);
                if (uVar8 == (uVar8 & 0xfffffffffffffffc)) goto LAB_00c1fbc0;
              }
              lVar25 = lVar25 - lVar4;
              do {
                lVar16 = lVar25 * 8;
                lVar25 = lVar25 + 1;
                *(double *)(lVar27 + lVar16) =
                     *(double *)(lVar27 + lVar16) - *(double *)(lVar7 + lVar16) * dVar31;
              } while (uVar10 + lVar25 != -1);
            }
          }
        }
LAB_00c1fbc0:
        uVar10 = uVar10 + 1;
        lVar22 = lVar22 + param_3 * -8;
        lVar7 = lVar7 + param_3 * -8;
      } while ((long)uVar10 < lVar4);
      if (0 < lVar21) {
        local_80[2] = param_2 + lVar21 * param_3 * 8;
        local_80[0] = param_4 + lVar21 * 8;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00c1f4a4(0xbff0000000000000,lVar21,lVar4,local_80 + 2,local_80,param_4,1);
      }
      lVar24 = lVar24 + -0x40;
      lVar27 = lVar27 + -0x40;
      lVar4 = lVar26 + -8;
      lVar14 = lVar14 + 1;
      lVar6 = lVar6 + lVar20;
      bVar1 = 7 < lVar26;
      lVar26 = lVar4;
    } while (lVar4 != 0 && bVar1);
  }
  return;
}


// ==== 00c1fe54  FUN_00c1fe54  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c1fe54(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_0199dd38;
                    /* try { // try from 00c1fecc to 00c1fef7 has its CatchHandler @ 00c1ff3c */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 00c1ff5c  FUN_00c1ff5c  size=144

void FUN_00c1ff5c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00c1ffec(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00c1ffec  FUN_00c1ffec  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00c1ffec(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00c20040 to 00c20047 has its CatchHandler @ 00c2025c */
  local_290 = auStack_278;
  FUN_00c20284(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00c201ec;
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
                    /* try { // try from 00c200c4 to 00c20257 has its CatchHandler @ 00c20260 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00c2012c:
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
    goto LAB_00c2012c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00c201c8:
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
    goto LAB_00c201c8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00c201ec:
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


// ==== 00c20284  FUN_00c20284  size=388

void FUN_00c20284(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00c202dc to 00c202e7 has its CatchHandler @ 00c2042c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00c20300 to 00c2030b has its CatchHandler @ 00c20410 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00c20314 to 00c2031f has its CatchHandler @ 00c20408 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00c20320 to 00c20353 has its CatchHandler @ 00c20414 */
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
                    /* try { // try from 00c20388 to 00c203d3 has its CatchHandler @ 00c2043c */
  FUN_00c20458(&local_130,param_2);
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


// ==== 00c20458  FUN_00c20458  size=496

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00c20458(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  long local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
                    /* try { // try from 00c2046c to 00c20477 has its CatchHandler @ 00c207b0 */
  FUN_00c210c4(&local_30,param_2,local_e8);
  local_fe = 0;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_100 = 0x2002;
  local_118 = 0xa02;
  local_178[0] = 0;
                    /* try { // try from 00c204a0 to 00c204d3 has its CatchHandler @ 00c20740 */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00c204d4 to 00c204e3 has its CatchHandler @ 00c20648 */
  uVar1 = FUN_00c207c0(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  return uVar1;
}


// ==== 00c207c0  FUN_00c207c0  size=2164

/* WARNING: Type propagation algorithm not settling */

long * FUN_00c207c0(long *param_1,long *param_2,byte *param_3)

{
  long *plVar1;
  undefined *puVar2;
  byte *pbVar3;
  undefined *puVar4;
  byte *pbVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 local_1c0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  if (param_2[1] == 0) {
    uVar17 = *(ulong *)(param_3 + 8);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
      uVar17 = (ulong)(*param_3 >> 1);
    }
    uVar11 = FUN_01910e40(param_1,pbVar5,uVar17);
    uVar17 = (ulong)(param_3[0x18] >> 1);
    pbVar5 = param_3 + 0x19;
    if ((param_3[0x18] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x20);
      pbVar5 = *(byte **)(param_3 + 0x28);
    }
    FUN_01910e40(uVar11,pbVar5,uVar17);
    return param_1;
  }
  iVar13 = *(int *)(param_3 + 0xac);
  if (iVar13 == -2) {
    lVar10 = 6;
  }
  else if ((iVar13 == -1) || (lVar10 = (long)iVar13, iVar13 == 0)) {
    local_1c0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x00c2088c;
  }
  bVar7 = false;
  local_1c0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x00c2088c:
  if (((bVar6 & 1) == 0) && (0 < param_2[1])) {
    plVar9 = local_178 + 2;
    lVar15 = 0;
    lVar12 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar18 = *(long *)PTR_PTR_01997930;
    lVar10 = 0;
    lVar14 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    plVar1 = (long *)((long)PTR_PTR_01997930 + 8);
    puVar2 = PTR_DAT_01997938 + 0x10;
    uVar17 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00c2093c to 00c2094f has its CatchHandler @ 00c2105c */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15),plVar9);
                    /* try { // try from 00c20950 to 00c2095b has its CatchHandler @ 00c21054 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar16 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
          uVar16 = uVar17;
        }
      }
      else {
        uVar16 = local_188;
        if ((long)local_188 <= (long)uVar17) {
          uVar16 = uVar17;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar18;
      *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar12;
      local_178[2] = lVar14;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,plVar1);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 1;
      lVar15 = lVar15 + 0xc;
      uVar17 = uVar16;
    } while (lVar10 < param_2[1]);
    if (0 < param_2[1]) {
      lVar10 = 0;
      lVar15 = 4;
      puVar2 = PTR_DAT_01997938 + 0x10;
      puVar4 = PTR_PTR_01997930 + 8;
      do {
        FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00c20bc0 to 00c20bd3 has its CatchHandler @ 00c21058 */
        FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                     (long)param_1 + *(long *)(*param_1 + -0x18));
        FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15),plVar9);
                    /* try { // try from 00c20bd4 to 00c20bdf has its CatchHandler @ 00c2104c */
        FUN_018fa158(local_190,apuStack_160);
        if ((local_190[0] & 1) == 0) {
          uVar16 = (ulong)(local_190[0] >> 1);
          if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
            uVar16 = uVar17;
          }
        }
        else {
          uVar16 = local_188;
          if ((long)local_188 <= (long)uVar17) {
            uVar16 = uVar17;
          }
          free(pvStack_180);
        }
        local_178[0] = lVar18;
        *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar12;
        local_178[2] = lVar14;
        apuStack_160[0] = puVar2;
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        FUN_018f6ec0(apuStack_160);
        FUN_0068f824(local_178,puVar4);
        thunk_FUN_018f67a0(auStack_f8);
        lVar10 = lVar10 + 1;
        lVar15 = lVar15 + 0xc;
        uVar17 = uVar16;
      } while (lVar10 < param_2[1]);
      if (0 < param_2[1]) {
        lVar10 = 0;
        lVar15 = 8;
        puVar2 = PTR_DAT_01997938 + 0x10;
        puVar4 = PTR_PTR_01997930 + 8;
        do {
          FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00c20fc0 to 00c20fd3 has its CatchHandler @ 00c21050 */
          FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                       (long)param_1 + *(long *)(*param_1 + -0x18));
          FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15),plVar9);
                    /* try { // try from 00c20fd4 to 00c20fdf has its CatchHandler @ 00c21048 */
          FUN_018fa158(local_190,apuStack_160);
          if ((local_190[0] & 1) == 0) {
            uVar16 = (ulong)(local_190[0] >> 1);
            if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
              uVar16 = uVar17;
            }
          }
          else {
            uVar16 = local_188;
            if ((long)local_188 <= (long)uVar17) {
              uVar16 = uVar17;
            }
            free(pvStack_180);
          }
          local_178[0] = lVar18;
          *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar12;
          local_178[2] = lVar14;
          apuStack_160[0] = puVar2;
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          FUN_018f6ec0(apuStack_160);
          FUN_0068f824(local_178,puVar4);
          thunk_FUN_018f67a0(auStack_f8);
          lVar10 = lVar10 + 1;
          lVar15 = lVar15 + 0xc;
          uVar17 = uVar16;
        } while (lVar10 < param_2[1]);
      }
    }
  }
  else {
    uVar16 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar13 = *(int *)(lVar10 + 0x90);
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar13 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 00c209e0 to 00c209ff has its CatchHandler @ 00c21034 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar13 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar13;
  }
  uVar17 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar17 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar17);
  if (0 < param_2[1]) {
    uVar17 = (ulong)(param_3[0x30] >> 1);
    pbVar5 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    pbVar3 = param_3 + 0x91;
    FUN_01910e40(param_1,pbVar5,uVar17);
    if (uVar16 != 0) {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
    }
    FUN_018f94a8(*(undefined4 *)*param_2,param_1);
    uVar17 = (ulong)(param_3[0x90] >> 1);
    pbVar5 = pbVar3;
    if ((param_3[0x90] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x98);
      pbVar5 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar5,uVar17);
    if (uVar16 == 0) {
      FUN_018f94a8(*(undefined4 *)(*param_2 + 4),param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar5 = pbVar3;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar5 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar5,uVar17);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f94a8(*(undefined4 *)(*param_2 + 4),param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar5 = pbVar3;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar5 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar5,uVar17);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
    }
    FUN_018f94a8(*(undefined4 *)(*param_2 + 8),param_1);
    uVar17 = (ulong)(param_3[0x48] >> 1);
    pbVar5 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x50);
      pbVar5 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar5,uVar17);
    lVar10 = param_2[1];
    if (1 < lVar10) {
      pbVar5 = param_3 + 0x61;
      uVar17 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar5 = *(byte **)(param_3 + 0x70);
        uVar17 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar5,uVar17);
      lVar10 = param_2[1];
    }
    if (1 < lVar10) {
      lVar15 = 0;
      lVar10 = 1;
      do {
        uVar17 = (ulong)(param_3[0x78] >> 1);
        pbVar5 = param_3 + 0x79;
        if ((param_3[0x78] & 1) != 0) {
          uVar17 = *(ulong *)(param_3 + 0x80);
          pbVar5 = *(byte **)(param_3 + 0x88);
        }
        FUN_01910e40(param_1,pbVar5,uVar17);
        pbVar5 = param_3 + 0x31;
        uVar17 = (ulong)(param_3[0x30] >> 1);
        if ((param_3[0x30] & 1) != 0) {
          pbVar5 = *(byte **)(param_3 + 0x40);
          uVar17 = *(ulong *)(param_3 + 0x38);
        }
        FUN_01910e40(param_1,pbVar5,uVar17);
        if (uVar16 != 0) {
          *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
          *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
        }
        FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15 + 0xc),param_1);
        uVar17 = (ulong)(param_3[0x90] >> 1);
        pbVar5 = pbVar3;
        if ((param_3[0x90] & 1) != 0) {
          uVar17 = *(ulong *)(param_3 + 0x98);
          pbVar5 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar5,uVar17);
        if (uVar16 == 0) {
          FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15 + 0x10),param_1);
          uVar17 = (ulong)(param_3[0x90] >> 1);
          pbVar5 = pbVar3;
          if ((param_3[0x90] & 1) != 0) {
            uVar17 = *(ulong *)(param_3 + 0x98);
            pbVar5 = *(byte **)(param_3 + 0xa0);
          }
          FUN_01910e40(param_1,pbVar5,uVar17);
        }
        else {
          *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
          *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
          FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15 + 0x10),param_1);
          uVar17 = (ulong)(param_3[0x90] >> 1);
          pbVar5 = pbVar3;
          if ((param_3[0x90] & 1) != 0) {
            uVar17 = *(ulong *)(param_3 + 0x98);
            pbVar5 = *(byte **)(param_3 + 0xa0);
          }
          FUN_01910e40(param_1,pbVar5,uVar17);
          *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
          *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
        }
        FUN_018f94a8(*(undefined4 *)(*param_2 + lVar15 + 0x14),param_1);
        uVar17 = (ulong)(param_3[0x48] >> 1);
        pbVar5 = param_3 + 0x49;
        if ((param_3[0x48] & 1) != 0) {
          uVar17 = *(ulong *)(param_3 + 0x50);
          pbVar5 = *(byte **)(param_3 + 0x58);
        }
        FUN_01910e40(param_1,pbVar5,uVar17);
        lVar12 = param_2[1];
        if (lVar10 < lVar12 + -1) {
          pbVar5 = param_3 + 0x61;
          uVar17 = (ulong)(param_3[0x60] >> 1);
          if ((param_3[0x60] & 1) != 0) {
            pbVar5 = *(byte **)(param_3 + 0x70);
            uVar17 = *(ulong *)(param_3 + 0x68);
          }
          FUN_01910e40(param_1,pbVar5,uVar17);
          lVar12 = param_2[1];
        }
        lVar10 = lVar10 + 1;
        lVar15 = lVar15 + 0xc;
      } while (lVar10 < lVar12);
    }
  }
  uVar17 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar17 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar17);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c0;
  }
  if (uVar16 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar13;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 00c210c4  FUN_00c210c4  size=404

void FUN_00c210c4(ulong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = *(undefined8 **)*param_2;
  uVar14 = ((long *)*param_2)[1];
  if (param_1[1] == uVar14) {
    puVar6 = (undefined8 *)*param_1;
  }
  else {
    if (0x2aaaaaaaaaaaaaaa < (long)uVar14) goto LAB_00c21150;
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar14 < 1) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      if ((uVar14 * 3 >> 0x3e != 0) || (pvVar4 = malloc(uVar14 * 0xc + 0x10), pvVar4 == (void *)0x0)
         ) {
LAB_00c21150:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar6 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar6[-1] = pvVar4;
      if (puVar6 == (undefined8 *)0x0) goto LAB_00c21150;
    }
    *param_1 = (ulong)puVar6;
    param_1[1] = uVar14;
  }
  uVar15 = uVar14 * 3;
  uVar8 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar8 = uVar15;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar15) {
    lVar10 = 0;
    puVar11 = puVar6;
    puVar13 = puVar1;
    do {
      uVar5 = *puVar13;
      lVar10 = lVar10 + 4;
      puVar11[1] = puVar13[1];
      *puVar11 = uVar5;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar10 < (long)uVar8);
  }
  uVar2 = (long)uVar15 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar15,uVar8)) {
    if (7 < uVar2) {
      lVar10 = uVar8 * 4;
      if (((long)puVar1 + uVar14 * 0xc <= (ulong)((long)puVar6 + lVar10)) ||
         ((long)puVar6 + uVar14 * 0xc <= (ulong)((long)puVar1 + lVar10))) {
        uVar12 = uVar2 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar12;
        puVar13 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
        puVar11 = (undefined8 *)((long)puVar1 + lVar10 + 0x10);
        uVar14 = uVar12;
        do {
          puVar3 = puVar11 + -1;
          uVar5 = puVar11[-2];
          uVar17 = puVar11[1];
          uVar16 = *puVar11;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar5;
          puVar13[1] = uVar17;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar2 == uVar12) {
          return;
        }
      }
    }
    lVar10 = uVar15 - uVar8;
    puVar7 = (undefined4 *)((long)puVar6 + uVar8 * 4);
    puVar9 = (undefined4 *)((long)puVar1 + uVar8 * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 00c21258  FUN_00c21258  size=212

void FUN_00c21258(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 uint param_5,uint param_6)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_4[4];
  local_80 = param_2;
  uStack_78 = param_3;
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_4 == plVar2) {
    local_50 = alStack_70;
                    /* try { // try from 00c212b8 to 00c212bf has its CatchHandler @ 00c2132c */
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_70);
  }
  else {
    param_4[4] = 0;
    local_50 = plVar2;
  }
                    /* try { // try from 00c212c0 to 00c212db has its CatchHandler @ 00c21330 */
  FUN_00c21acc(param_1,&local_80,alStack_70,param_5 & 1,param_6 & 1);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00c21304;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_00c21304:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c21368  FUN_00c21368  size=1396

void FUN_00c21368(long *param_1,ulong param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  char cVar7;
  code *pcVar8;
  undefined8 local_1e8;
  undefined1 local_1e0;
  undefined8 local_1d8;
  char local_1d0;
  undefined8 local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  long local_190;
  long lStack_188;
  long local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined *local_158;
  uint local_150;
  undefined1 auStack_148 [16];
  long local_138;
  long alStack_130 [4];
  long *local_110;
  char *local_100;
  void *local_f8;
  void *pvStack_f0;
  undefined8 local_e8;
  void *pvStack_e0;
  char local_d8;
  char local_d7;
  void *local_c8;
  char local_a8;
  long alStack_a0 [4];
  long *local_80;
  char local_70;
  undefined1 local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)param_1[4];
  if (plVar5 == (long *)0x0) {
    local_d7 = (char)param_1[0x19];
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    pvStack_e0 = (void *)0x0;
    local_e8 = 0;
    local_d8 = '\0';
                    /* try { // try from 00c213d8 to 00c213ef has its CatchHandler @ 00c219bc */
    local_100 = param_3;
    FUN_00c24500(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar4 = FUN_00c21c24(param_1 + 7);
      *(int *)(param_1 + 6) = iVar4;
      if (iVar4 != 0xf) {
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        pbVar2 = (byte *)param_1[0xf];
        for (pbVar1 = (byte *)param_1[0xe]; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined *)0x0;
                    /* try { // try from 00c21448 to 00c21467 has its CatchHandler @ 00c21a24 */
            FUN_006e8ef4(&local_158,9,9,"<U+%.4X>");
            FUN_01912694(&local_170,&local_158);
          }
          else {
                    /* try { // try from 00c2141c to 00c21427 has its CatchHandler @ 00c219fc */
            FUN_01912134(&local_170,*pbVar1);
          }
        }
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
                    /* try { // try from 00c216e4 to 00c216f7 has its CatchHandler @ 00c2192c */
        FUN_00c23e54(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 00c216f8 to 00c2170b has its CatchHandler @ 00c218f8 */
        FUN_00835464(&local_158,0x65,&local_190,local_1a8);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          plVar5 = (long *)FUN_01920e78(0x28);
          *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar5 + 1) = local_150;
          FUN_0191153c(plVar5 + 2,auStack_148);
          *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar5[4] = local_138;
                    /* try { // try from 00c218c0 to 00c218d7 has its CatchHandler @ 00c218dc */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        local_158 = PTR_DAT_01997f98 + 0x10;
        FUN_019237ac(auStack_148);
        FUN_0068f824(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_d8 != '\0') {
      *param_3 = '\t';
      local_1e8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      FUN_006df418(&local_1e8);
    }
    goto LAB_00c21790;
  }
  if (param_1 == plVar5) {
    local_110 = alStack_130;
    (**(code **)(*plVar5 + 0x18))(plVar5,alStack_130);
  }
  else {
    local_110 = (long *)(**(code **)(*plVar5 + 0x10))();
  }
                    /* try { // try from 00c21488 to 00c2149b has its CatchHandler @ 00c219c4 */
  FUN_0083405c(&local_100,param_3,alStack_130,(char)param_1[0x19]);
  if (alStack_130 == local_110) {
    pcVar8 = *(code **)(*local_110 + 0x20);
LAB_00c214c0:
    (*pcVar8)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar8 = *(code **)(*local_110 + 0x28);
    goto LAB_00c214c0;
  }
                    /* try { // try from 00c214c4 to 00c214db has its CatchHandler @ 00c21a0c */
  FUN_00c22b48(param_1,&local_100);
  if ((param_2 & 1) != 0) {
    iVar4 = FUN_00c21c24(param_1 + 7);
    *(int *)(param_1 + 6) = iVar4;
    if (iVar4 != 0xf) {
      local_170 = 0;
      uStack_168 = 0;
      local_160 = (void *)0x0;
      pbVar2 = (byte *)param_1[0xf];
      for (pbVar1 = (byte *)param_1[0xe]; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
        if (*pbVar1 < 0x20) {
          local_150 = local_150 & 0xffffff00;
          local_158 = (undefined *)0x0;
                    /* try { // try from 00c21534 to 00c21553 has its CatchHandler @ 00c21a38 */
          FUN_006e8ef4(&local_158,9,9,"<U+%.4X>");
          FUN_01912694(&local_170,&local_158);
        }
        else {
                    /* try { // try from 00c21508 to 00c21513 has its CatchHandler @ 00c21a14 */
          FUN_01912134(&local_170,*pbVar1);
        }
      }
      lStack_188 = param_1[0xc];
      local_190 = param_1[0xb];
      local_180 = param_1[0xd];
      local_1c0 = 10;
      local_1bf = 0x756c6176;
      local_1bb = 0x65;
                    /* try { // try from 00c21584 to 00c21597 has its CatchHandler @ 00c2199c */
      FUN_00c23e54(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 00c21598 to 00c215ab has its CatchHandler @ 00c21968 */
      FUN_00835464(&local_158,0x65,&local_190,local_1a8);
      local_a8 = '\x01';
      if (local_70 != '\0') {
        plVar5 = (long *)FUN_01920e78(0x28);
        *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar5 + 1) = local_150;
        FUN_0191153c(plVar5 + 2,auStack_148);
        *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar5[4] = local_138;
                    /* try { // try from 00c2185c to 00c21873 has its CatchHandler @ 00c2194c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_158 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(auStack_148);
      FUN_0068f824(&local_158);
      if ((local_1a8[0] & 1) != 0) {
        free(local_198);
      }
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
    }
  }
  if (local_a8 == '\0') {
    if (*param_3 == '\t') {
      *param_3 = '\0';
      local_1d8 = *(undefined8 *)(param_3 + 8);
      puVar6 = &local_1d8;
      cVar7 = '\t';
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      local_1e0 = 9;
      goto LAB_00c2165c;
    }
  }
  else {
    local_1d0 = *param_3;
    *param_3 = '\t';
    local_1c8 = *(undefined8 *)(param_3 + 8);
    puVar6 = &local_1c8;
    param_3[8] = '\0';
    param_3[9] = '\0';
    param_3[10] = '\0';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    cVar7 = local_1d0;
LAB_00c2165c:
    FUN_006df418(puVar6,cVar7);
  }
  FUN_006df418(auStack_60,local_68);
  if (alStack_a0 == local_80) {
    pcVar8 = *(code **)(*local_80 + 0x20);
LAB_00c21698:
    (*pcVar8)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar8 = *(code **)(*local_80 + 0x28);
    goto LAB_00c21698;
  }
  if (local_c8 != (void *)0x0) {
    free(local_c8);
  }
  if (pvStack_e0 != (void *)0x0) {
    free(pvStack_e0);
  }
LAB_00c21790:
  if (local_f8 != (void *)0x0) {
    pvStack_f0 = local_f8;
    free(local_f8);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c21acc  FUN_00c21acc  size=236

void FUN_00c21acc(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (param_3 == plVar4) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar6 = param_2[1];
  uVar2 = *param_2;
  *(byte *)(param_1 + 0x48) = param_5 & 1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xa0) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0xa8) = 0;
                    /* try { // try from 00c21b78 to 00c21b7b has its CatchHandler @ 00c21c20 */
  plVar3 = localeconv();
  if (plVar3->decimal_point == (char *)0x0) {
    iVar5 = 0x2e;
  }
  else {
    iVar5 = (int)*plVar3->decimal_point;
  }
  *(int *)(param_1 + 0xc0) = iVar5;
  *(byte *)(param_1 + 200) = param_4 & 1;
                    /* try { // try from 00c21ba0 to 00c21ba3 has its CatchHandler @ 00c21bb8 */
  uVar1 = FUN_00c21c24(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


// ==== 00c21c24  FUN_00c21c24  size=732

undefined8 FUN_00c21c24(long param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_00c228d0(param_1);
    if (iVar2 != 0xef) {
      plVar6 = (long *)(param_1 + 0x28);
      lVar8 = *plVar6;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      if (lVar8 == 0) {
        plVar6 = (long *)(param_1 + 0x30);
        lVar8 = *plVar6;
        if (lVar8 != 0) goto LAB_00c21cb0;
      }
      else {
LAB_00c21cb0:
        *plVar6 = lVar8 + -1;
      }
      if (*(int *)(param_1 + 0x14) != -1) {
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
      }
      goto LAB_00c21cdc;
    }
    iVar2 = FUN_00c228d0(param_1);
    if ((iVar2 == 0xbb) && (iVar2 = FUN_00c228d0(param_1), iVar2 == 0xbf)) goto LAB_00c21cdc;
    pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
  }
  else {
LAB_00c21cdc:
    do {
      FUN_00c228d0(param_1);
      uVar4 = *(uint *)(param_1 + 0x14);
      uVar7 = (ulong)uVar4;
      if (0x20 < uVar4) break;
    } while ((1L << (uVar7 & 0x3f) & 0x100002600U) != 0);
    cVar1 = *(char *)(param_1 + 0x10);
    while ((cVar1 != '\0' && (uVar4 = (uint)uVar7, uVar4 == 0x2f))) {
      uVar7 = FUN_00c21f00(param_1);
      if ((uVar7 & 1) == 0) goto LAB_00c21c74;
      do {
        FUN_00c228d0(param_1);
        uVar4 = *(uint *)(param_1 + 0x14);
        uVar7 = (ulong)uVar4;
        if (0x20 < uVar4) break;
      } while ((1L << (uVar7 & 0x3f) & 0x100002600U) != 0);
      cVar1 = *(char *)(param_1 + 0x10);
    }
    uVar3 = 8;
    switch(uVar4) {
    case 0x22:
      uVar3 = FUN_00c22008(param_1);
      return uVar3;
    case 0x2c:
      return 0xd;
    case 0x2d:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar3 = FUN_00c22558(param_1);
      return uVar3;
    case 0x3a:
      return 0xc;
    case 0x5b:
      goto switchD_00c21d78_caseD_5b;
    case 0x5d:
      return 10;
    case 0x66:
      cVar1 = FUN_00c228d0(param_1);
      if (((cVar1 == 'a') && (cVar1 = FUN_00c228d0(param_1), cVar1 == 'l')) &&
         ((cVar1 = FUN_00c228d0(param_1), cVar1 == 's' &&
          (cVar1 = FUN_00c228d0(param_1), cVar1 == 'e')))) {
        return 2;
      }
      break;
    case 0x6e:
      cVar1 = FUN_00c228d0(param_1);
      if (((cVar1 == 'u') && (cVar1 = FUN_00c228d0(param_1), cVar1 == 'l')) &&
         (cVar1 = FUN_00c228d0(param_1), cVar1 == 'l')) {
        return 3;
      }
      break;
    case 0x74:
      cVar1 = FUN_00c228d0(param_1);
      if (((cVar1 == 'r') && (cVar1 = FUN_00c228d0(param_1), cVar1 == 'u')) &&
         (cVar1 = FUN_00c228d0(param_1), cVar1 == 'e')) {
        return 1;
      }
      break;
    case 0x7b:
      return 9;
    case 0x7d:
      return 0xb;
    case 0xffffffff:
    case 0:
      return 0xf;
    }
    pcVar5 = "invalid literal";
  }
  *(char **)(param_1 + 0x68) = pcVar5;
LAB_00c21c74:
  uVar3 = 0xe;
switchD_00c21d78_caseD_5b:
  return uVar3;
}


// ==== 00c21f00  FUN_00c21f00  size=264

undefined8 FUN_00c21f00(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  
  iVar1 = FUN_00c228d0();
  if (iVar1 == 0x2a) {
    do {
      while (iVar1 = FUN_00c228d0(param_1), iVar1 == 0x2a) {
        iVar1 = FUN_00c228d0(param_1);
        if (iVar1 == 0x2f) {
          return 1;
        }
        lVar2 = *(long *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
        plVar4 = (long *)(param_1 + 0x28);
        if ((lVar2 != 0) ||
           (lVar2 = *(long *)(param_1 + 0x30), plVar4 = (long *)(param_1 + 0x30), lVar2 != 0)) {
          *plVar4 = lVar2 + -1;
        }
        if (*(int *)(param_1 + 0x14) != -1) {
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
        }
      }
    } while (1 < iVar1 + 1U);
    pcVar3 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (iVar1 == 0x2f) {
      do {
        do {
          iVar1 = FUN_00c228d0(param_1);
        } while (0xe < iVar1 + 1U);
      } while ((0x4803U >> (ulong)(iVar1 + 1U & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar3 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x68) = pcVar3;
  return 0;
}


// ==== 00c22008  FUN_00c22008  size=1356

undefined8 FUN_00c22008(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  byte *pbVar10;
  undefined1 *__ptr;
  
  pbVar10 = (byte *)(param_1 + 0x50);
  if ((*pbVar10 & 1) == 0) {
    pbVar10[0] = 0;
    pbVar10[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  __ptr = *(undefined1 **)(param_1 + 0x38);
  *(undefined1 **)(param_1 + 0x40) = __ptr;
  uVar1 = (undefined1)*(undefined4 *)(param_1 + 0x14);
  if (__ptr < *(undefined1 **)(param_1 + 0x48)) {
    *__ptr = uVar1;
    *(undefined1 **)(param_1 + 0x40) = __ptr + 1;
  }
  else {
    uVar2 = (long)*(undefined1 **)(param_1 + 0x48) - (long)__ptr;
    lVar9 = uVar2 * 2;
    if (uVar2 == 0) {
      lVar9 = 1;
    }
    if (0x3ffffffffffffffe < uVar2) {
      lVar9 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00c22078 to 00c2207f has its CatchHandler @ 00c22554 */
    puVar7 = (undefined1 *)FUN_0068b3fc(lVar9);
    *puVar7 = uVar1;
    *(undefined1 **)(param_1 + 0x38) = puVar7;
    *(undefined1 **)(param_1 + 0x40) = puVar7 + 1;
    *(undefined1 **)(param_1 + 0x48) = puVar7 + lVar9;
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
LAB_00c220b4:
  uVar3 = FUN_00c228d0(param_1);
  pcVar8 = "invalid string: missing closing quote";
  switch(uVar3) {
  case 0:
    pcVar8 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
    goto switchD_00c220e4_caseD_ffffffff;
  case 1:
    pcVar8 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
    goto switchD_00c220e4_caseD_ffffffff;
  case 2:
    pcVar8 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto switchD_00c220e4_caseD_ffffffff;
  case 3:
    pcVar8 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto switchD_00c220e4_caseD_ffffffff;
  case 4:
    pcVar8 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto switchD_00c220e4_caseD_ffffffff;
  case 5:
    pcVar8 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto switchD_00c220e4_caseD_ffffffff;
  case 6:
    pcVar8 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto switchD_00c220e4_caseD_ffffffff;
  case 7:
    pcVar8 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto switchD_00c220e4_caseD_ffffffff;
  case 8:
    pcVar8 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto switchD_00c220e4_caseD_ffffffff;
  case 9:
    pcVar8 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto switchD_00c220e4_caseD_ffffffff;
  case 10:
    pcVar8 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0xb:
    pcVar8 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0xc:
    pcVar8 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0xd:
    pcVar8 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0xe:
    pcVar8 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0xf:
    pcVar8 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x10:
    pcVar8 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x11:
    pcVar8 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x12:
    pcVar8 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x13:
    pcVar8 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x14:
    pcVar8 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x15:
    pcVar8 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x16:
    pcVar8 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x17:
    pcVar8 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x18:
    pcVar8 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x19:
    pcVar8 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1a:
    pcVar8 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1b:
    pcVar8 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1c:
    pcVar8 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1d:
    pcVar8 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1e:
    pcVar8 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x1f:
    pcVar8 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto switchD_00c220e4_caseD_ffffffff;
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
    uVar4 = *(uint *)(param_1 + 0x14);
    goto switchD_00c22194_caseD_22;
  case 0x22:
    return 4;
  case 0x5c:
    uVar3 = FUN_00c228d0(param_1);
    pcVar8 = "invalid string: forbidden character after backslash";
    uVar4 = 0x22;
    switch(uVar3) {
    case 0x22:
      break;
    default:
      goto switchD_00c220e4_caseD_ffffffff;
    case 0x2f:
      uVar4 = 0x2f;
      break;
    case 0x5c:
      uVar4 = 0x5c;
      break;
    case 0x62:
      uVar4 = 8;
      break;
    case 0x66:
      uVar4 = 0xc;
      break;
    case 0x6e:
      uVar4 = 10;
      break;
    case 0x72:
      uVar4 = 0xd;
      break;
    case 0x74:
      uVar4 = 9;
      break;
    case 0x75:
      uVar4 = FUN_00c22a18(param_1);
      if (uVar4 == 0xffffffff) {
LAB_00c22530:
        pcVar8 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto switchD_00c220e4_caseD_ffffffff;
      }
      if ((uVar4 & 0xfffffc00) == 0xd800) {
        iVar5 = FUN_00c228d0(param_1);
        if ((iVar5 == 0x5c) && (iVar5 = FUN_00c228d0(param_1), iVar5 == 0x75)) {
          uVar6 = FUN_00c22a18(param_1);
          if (uVar6 == 0xffffffff) goto LAB_00c22530;
          if (uVar6 >> 10 == 0x37) {
            uVar4 = uVar6 + uVar4 * 0x400 + 0xfca02400;
LAB_00c222e0:
            FUN_01912134(pbVar10,uVar4 >> 0x12 | 0xfffffff0);
            FUN_01912134(pbVar10,uVar4 >> 0xc & 0x3f | 0xffffff80);
            goto LAB_00c22304;
          }
        }
        pcVar8 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto switchD_00c220e4_caseD_ffffffff;
      }
      if ((uVar4 & 0xfffffc00) == 0xdc00) {
        pcVar8 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto switchD_00c220e4_caseD_ffffffff;
      }
      if (0x7f < (int)uVar4) {
        if ((int)uVar4 < 0x800) {
          FUN_01912134(pbVar10,uVar4 >> 6 | 0xffffffc0);
          uVar4 = uVar4 & 0x3f | 0xffffff80;
        }
        else {
          if (0xffff < (int)uVar4) goto LAB_00c222e0;
          FUN_01912134(pbVar10,uVar4 >> 0xc | 0xffffffe0);
LAB_00c22304:
          FUN_01912134(pbVar10,uVar4 >> 6 & 0x3f | 0xffffff80);
          uVar4 = uVar4 & 0x3f | 0xffffff80;
        }
      }
    }
switchD_00c22194_caseD_22:
    FUN_01912134(pbVar10,uVar4);
    goto LAB_00c220b4;
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    uVar6 = *(uint *)(param_1 + 0x14);
    goto LAB_00c22114;
  case 0xe0:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00c228d0(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    if ((uVar6 & 0xffffffe0) == 0xa0) goto LAB_00c22114;
    break;
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xee:
  case 0xef:
    uVar6 = *(uint *)(param_1 + 0x14);
    goto LAB_00c220f4;
  case 0xed:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00c228d0(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xffffffe0;
    goto joined_r0x00c221e8;
  case 0xf0:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00c228d0(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    if (uVar6 - 0x90 < 0x30) goto LAB_00c220f4;
    break;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00c228d0(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xffffffc0;
    goto joined_r0x00c22238;
  case 0xf4:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00c228d0(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xfffffff0;
joined_r0x00c22238:
    if (uVar4 == 0x80) {
LAB_00c220f4:
      FUN_01912134(pbVar10,uVar6);
      FUN_00c228d0(param_1);
      uVar6 = *(uint *)(param_1 + 0x14);
      uVar4 = uVar6 & 0xffffffc0;
joined_r0x00c221e8:
      if (uVar4 == 0x80) {
LAB_00c22114:
        FUN_01912134(pbVar10,uVar6);
        FUN_00c228d0(param_1);
        uVar4 = *(uint *)(param_1 + 0x14);
        if ((uVar4 & 0xffffffc0) == 0x80) goto switchD_00c22194_caseD_22;
      }
    }
    break;
  case 0xffffffff:
    goto switchD_00c220e4_caseD_ffffffff;
  }
  pcVar8 = "invalid string: ill-formed UTF-8 byte";
switchD_00c220e4_caseD_ffffffff:
  *(char **)(param_1 + 0x68) = pcVar8;
  return 0xe;
}


// ==== 00c22558  FUN_00c22558  size=884

undefined8 FUN_00c22558(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  byte *pbVar11;
  undefined1 *__ptr;
  int iVar12;
  double dVar13;
  char *local_38;
  
  pbVar11 = (byte *)(param_1 + 0x50);
  if ((*pbVar11 & 1) == 0) {
    pbVar11[0] = 0;
    pbVar11[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  __ptr = *(undefined1 **)(param_1 + 0x38);
  *(undefined1 **)(param_1 + 0x40) = __ptr;
  uVar1 = (undefined1)*(undefined4 *)(param_1 + 0x14);
  if (__ptr < *(undefined1 **)(param_1 + 0x48)) {
    *__ptr = uVar1;
    *(undefined1 **)(param_1 + 0x40) = __ptr + 1;
  }
  else {
    uVar2 = (long)*(undefined1 **)(param_1 + 0x48) - (long)__ptr;
    lVar10 = uVar2 * 2;
    if (uVar2 == 0) {
      lVar10 = 1;
    }
    if (0x3ffffffffffffffe < uVar2) {
      lVar10 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00c225cc to 00c225d3 has its CatchHandler @ 00c228cc */
    puVar4 = (undefined1 *)FUN_0068b3fc(lVar10);
    *puVar4 = uVar1;
    *(undefined1 **)(param_1 + 0x38) = puVar4;
    *(undefined1 **)(param_1 + 0x40) = puVar4 + 1;
    *(undefined1 **)(param_1 + 0x48) = puVar4 + lVar10;
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar12 = 5;
  if (iVar3 - 0x31U < 9) {
LAB_00c22644:
    while( true ) {
      FUN_01912134(pbVar11,iVar3);
      iVar3 = FUN_00c228d0(param_1);
      if (9 < iVar3 - 0x30U) break;
      iVar3 = *(int *)(param_1 + 0x14);
    }
  }
  else {
    if (iVar3 != 0x30) {
      if (iVar3 == 0x2d) {
        FUN_01912134(pbVar11);
      }
      iVar3 = FUN_00c228d0(param_1);
      if (iVar3 - 0x31U < 9) {
        iVar3 = *(int *)(param_1 + 0x14);
        iVar12 = 6;
        goto LAB_00c22644;
      }
      if (iVar3 != 0x30) {
        pcVar8 = "invalid number; expected digit after \'-\'";
        goto LAB_00c228a4;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      iVar12 = 6;
    }
    FUN_01912134(pbVar11,iVar3);
    iVar3 = FUN_00c228d0(param_1);
  }
  if (iVar3 == 0x2e) {
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x88));
    iVar3 = FUN_00c228d0(param_1);
    if (9 < iVar3 - 0x30U) {
      pcVar8 = "invalid number; expected digit after \'.\'";
      goto LAB_00c228a4;
    }
    do {
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00c228d0(param_1);
    } while (iVar3 - 0x30U < 10);
    if ((iVar3 == 0x65) || (iVar3 == 0x45)) goto LAB_00c22678;
LAB_00c226d8:
    iVar12 = 7;
  }
  else if ((iVar3 == 0x45) || (iVar3 == 0x65)) {
LAB_00c22678:
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
    iVar3 = FUN_00c228d0(param_1);
    if (9 < iVar3 - 0x30U) {
      if ((iVar3 != 0x2d) && (iVar3 != 0x2b)) {
        pcVar8 = "invalid number; expected \'+\', \'-\', or digit after exponent";
LAB_00c228a4:
        *(char **)(param_1 + 0x68) = pcVar8;
        return 0xe;
      }
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00c228d0(param_1);
      if (9 < iVar3 - 0x30U) {
        pcVar8 = "invalid number; expected digit after exponent sign";
        goto LAB_00c228a4;
      }
    }
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
    iVar3 = FUN_00c228d0(param_1);
    while (iVar3 - 0x30U < 10) {
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00c228d0(param_1);
    }
    goto LAB_00c226d8;
  }
  plVar9 = (long *)(param_1 + 0x28);
  lVar10 = *plVar9;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
  if (lVar10 == 0) {
    plVar9 = (long *)(param_1 + 0x30);
    lVar10 = *plVar9;
    if (lVar10 == 0) goto LAB_00c22710;
  }
  *plVar9 = lVar10 + -1;
LAB_00c22710:
  if (*(int *)(param_1 + 0x14) != -1) {
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
  }
  local_38 = (char *)0x0;
  piVar5 = (int *)__errno();
  *piVar5 = 0;
  if (iVar12 == 6) {
    if ((*pbVar11 & 1) == 0) {
      pcVar8 = (char *)(param_1 + 0x51);
    }
    else {
      pcVar8 = *(char **)(param_1 + 0x60);
    }
    lVar7 = strtoll(pcVar8,&local_38,10);
    if (*piVar5 == 0) {
      *(longlong *)(param_1 + 0x70) = lVar7;
      return 6;
    }
  }
  else if (iVar12 == 5) {
    if ((*pbVar11 & 1) == 0) {
      pcVar8 = (char *)(param_1 + 0x51);
    }
    else {
      pcVar8 = *(char **)(param_1 + 0x60);
    }
    uVar6 = strtoull(pcVar8,&local_38,10);
    if (*piVar5 == 0) {
      *(ulonglong *)(param_1 + 0x78) = uVar6;
      return 5;
    }
  }
  if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
    pcVar8 = (char *)(param_1 + 0x51);
  }
  else {
    pcVar8 = *(char **)(param_1 + 0x60);
  }
  dVar13 = strtod(pcVar8,&local_38);
  *(double *)(param_1 + 0x80) = dVar13;
  return 7;
}


// ==== 00c228d0  FUN_00c228d0  size=328

int FUN_00c228d0(long *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  void *__dest;
  ulong uVar4;
  ulong uVar5;
  void *__src;
  size_t __n;
  uint uVar6;
  
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    pbVar3 = (byte *)*param_1;
    if (pbVar3 == (byte *)param_1[1]) {
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      return -1;
    }
    uVar6 = (uint)*pbVar3;
    *param_1 = (long)(pbVar3 + 1);
    *(uint *)((long)param_1 + 0x14) = uVar6;
  }
  else {
    uVar6 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar6 == 0xffffffff) {
    return -1;
  }
  puVar2 = (undefined1 *)param_1[8];
  if (puVar2 < (undefined1 *)param_1[9]) {
    *puVar2 = (char)uVar6;
    param_1[8] = (long)(puVar2 + 1);
  }
  else {
    __src = (void *)param_1[7];
    __n = (long)puVar2 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    uVar4 = param_1[9] - (long)__src;
    uVar5 = uVar4 * 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x3ffffffffffffffe < uVar4) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_0068b3fc(uVar1);
    }
    *(undefined1 *)((long)__dest + __n) = (char)uVar6;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    param_1[7] = (long)__dest;
    param_1[8] = (long)((undefined1 *)((long)__dest + __n) + 1);
    param_1[9] = (long)__dest + uVar1;
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  if (*(int *)((long)param_1 + 0x14) == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    return 10;
  }
  return *(int *)((long)param_1 + 0x14);
}


// ==== 00c22a18  FUN_00c22a18  size=304

int FUN_00c22a18(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_00c228d0();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = iVar1 - 0x30;
  if (9 < uVar3) {
    if (iVar1 - 0x41U < 6) {
      uVar3 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar3 = iVar1 - 0x57;
    }
  }
  FUN_00c228d0(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar4 = iVar1 - 0x30;
  if (9 < uVar4) {
    if (iVar1 - 0x41U < 6) {
      uVar4 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar4 = iVar1 - 0x57;
    }
  }
  FUN_00c228d0(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar5 = iVar1 - 0x30;
  if (9 < uVar5) {
    if (iVar1 - 0x41U < 6) {
      uVar5 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar5 = iVar1 - 0x57;
    }
  }
  FUN_00c228d0(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = iVar1 - 0x30;
  if (9 < uVar2) {
    if (iVar1 - 0x41U < 6) {
      uVar2 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar2 = iVar1 - 0x57;
    }
  }
  return uVar2 + uVar3 * 0x1000 + uVar4 * 0x100 + uVar5 * 0x10;
}


// ==== 00c22b48  FUN_00c22b48  size=4128

undefined8 FUN_00c22b48(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  undefined8 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  double dVar13;
  byte local_128;
  undefined4 uStack_127;
  undefined2 uStack_123;
  char cStack_121;
  char cStack_120;
  undefined2 uStack_11f;
  char cStack_11d;
  undefined4 uStack_11c;
  char cStack_118;
  undefined1 uStack_117;
  undefined6 uStack_116;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  void *local_b8;
  ulong local_b0;
  long local_a8;
  undefined *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar1 = param_1 + 0x88;
  lVar2 = param_1 + 0x38;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = 0;
LAB_00c22b9c:
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 1:
    local_a0 = (undefined *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 00c22bc0 to 00c22cdf has its CatchHandler @ 00c23e3c */
    FUN_00838458(param_2,&local_a0,0);
    break;
  case 2:
    local_a0 = (undefined *)((ulong)local_a0._1_7_ << 8);
    FUN_00838458(param_2,&local_a0,0);
    break;
  case 3:
    local_a0 = (undefined *)0x0;
    FUN_00838660(param_2,&local_a0,0);
    break;
  case 4:
    FUN_00838a64(param_2,lVar1,0);
    break;
  case 5:
    local_a0 = *(undefined **)(param_1 + 0xb0);
    FUN_00838ca4(param_2,&local_a0,0);
    break;
  case 6:
    local_a0 = *(undefined **)(param_1 + 0xa8);
    FUN_00838860(param_2,&local_a0,0);
    break;
  case 7:
    dVar13 = ABS((double)*(undefined **)(param_1 + 0xb8));
    if ((dVar13 < INFINITY) || (dVar13 != INFINITY && dVar13 >= INFINITY)) {
                    /* try { // try from 00c22ce8 to 00c22cf7 has its CatchHandler @ 00c23e34 */
      local_a0 = *(undefined **)(param_1 + 0xb8);
      FUN_00838250(param_2,&local_a0,0);
      break;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar11 = *(byte **)(param_1 + 0x70);
    pbVar3 = *(byte **)(param_1 + 0x78);
    pbVar12 = pbVar11;
    if (pbVar11 != pbVar3) {
      do {
        if (*pbVar11 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c236d4 to 00c236f3 has its CatchHandler @ 00c23cb0 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c236a8 to 00c236b3 has its CatchHandler @ 00c23c90 */
          FUN_01912134(&local_d0,*pbVar11);
        }
        pbVar11 = pbVar11 + 1;
      } while (pbVar3 != pbVar11);
      pbVar11 = *(byte **)(param_1 + 0x70);
      pbVar12 = *(byte **)(param_1 + 0x78);
    }
    local_128 = 0;
    uStack_127 = 0;
    uStack_123 = 0;
    cStack_121 = '\0';
    cStack_120 = '\0';
    uStack_11f = 0;
    cStack_11d = '\0';
    uStack_11c = 0;
    cStack_118 = '\0';
    uStack_117 = 0;
    uStack_116 = 0;
    for (; pbVar11 != pbVar12; pbVar11 = pbVar11 + 1) {
      if (*pbVar11 < 0x20) {
        local_70 = 0;
        local_78 = 0;
                    /* try { // try from 00c239c4 to 00c239e3 has its CatchHandler @ 00c23ca0 */
        FUN_006e8ef4(&local_78,9,9,"<U+%.4X>");
        FUN_01912694(&local_128,&local_78);
      }
      else {
                    /* try { // try from 00c23998 to 00c239a3 has its CatchHandler @ 00c23c80 */
        FUN_01912134(&local_128,*pbVar11);
      }
    }
                    /* try { // try from 00c239e8 to 00c239fb has its CatchHandler @ 00c23bd0 */
    puVar8 = (ulong *)FUN_019120fc(&local_128,0,"number overflow parsing \'");
    local_100 = (void *)puVar8[2];
    uStack_108 = puVar8[1];
    local_110 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00c23a14 to 00c23a23 has its CatchHandler @ 00c23bcc */
    puVar8 = (ulong *)FUN_01912694(&local_110,"\'");
    local_e0 = (void *)puVar8[2];
    uStack_e8 = puVar8[1];
    local_f0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00c23a3c to 00c23a4b has its CatchHandler @ 00c23bb4 */
    FUN_006e9c44(&local_a0,0x196,&local_f0);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x20);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01998058 + 0x10);
                    /* try { // try from 00c23b4c to 00c23b63 has its CatchHandler @ 00c23b98 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_90);
    FUN_0068f824(&local_a0);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    goto LAB_00c2315c;
  case 8:
    uVar7 = FUN_00837790(param_2,0xffffffffffffffff);
    if ((uVar7 & 1) == 0) goto LAB_00c2317c;
    iVar5 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 != 10) {
      if (local_b0 == local_a8 * 0x40) {
        if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00c23a94 to 00c23a9b has its CatchHandler @ 00c23ddc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b8);
        }
        if (local_b0 < 0x3fffffffffffffff) {
          uVar7 = local_b0 + 0x40 & 0xffffffffffffffc0;
          if (uVar7 <= (ulong)(local_a8 << 7)) {
            uVar7 = local_a8 << 7;
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
                    /* try { // try from 00c22e70 to 00c22e77 has its CatchHandler @ 00c23de0 */
        FUN_007a3b40(&local_b8,uVar7);
      }
      uVar7 = local_b0 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)local_b8 + uVar7) =
           *(ulong *)((long)local_b8 + uVar7) | 1L << (local_b0 & 0x3f);
      local_b0 = local_b0 + 1;
      goto LAB_00c22b9c;
    }
    uVar7 = FUN_008379d8(param_2);
LAB_00c22c7c:
    if ((uVar7 & 1) == 0) goto LAB_00c2317c;
    break;
  case 9:
    uVar7 = FUN_008370e4(param_2,0xffffffffffffffff);
    if ((uVar7 & 1) == 0) goto LAB_00c2317c;
    iVar5 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 == 0xb) {
      uVar7 = FUN_00837328(param_2);
      goto LAB_00c22c7c;
    }
    if (iVar5 != 4) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
        if (*pbVar11 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c2374c to 00c2376b has its CatchHandler @ 00c23c70 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c23720 to 00c2372b has its CatchHandler @ 00c23c50 */
          FUN_01912134(&local_d0,*pbVar11);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x14;
      uStack_11f = 0x7965;
      uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
      uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
      cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
      cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
      cStack_11d = '\0';
                    /* try { // try from 00c237a4 to 00c237b7 has its CatchHandler @ 00c23b88 */
      FUN_00c23e54(&local_110,param_1,4,&local_128);
                    /* try { // try from 00c237b8 to 00c237cb has its CatchHandler @ 00c23b84 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c23828 to 00c2383f has its CatchHandler @ 00c23b80 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00c23138;
    }
    uVar7 = FUN_008375a8(param_2,lVar1);
    if ((uVar7 & 1) == 0) goto LAB_00c2317c;
    iVar5 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 != 0xc) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
        if (*pbVar11 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c2388c to 00c238ab has its CatchHandler @ 00c23c60 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c23860 to 00c2386b has its CatchHandler @ 00c23c40 */
          FUN_01912134(&local_d0,*pbVar11);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 00c238dc to 00c238ef has its CatchHandler @ 00c23b70 */
      FUN_00c23e54(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00c238f0 to 00c23903 has its CatchHandler @ 00c23b6c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c23960 to 00c23977 has its CatchHandler @ 00c23b68 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00c23138;
    }
    if (local_b0 == local_a8 * 0x40) {
      if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00c23a9c to 00c23aa3 has its CatchHandler @ 00c23dd4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      if (local_b0 < 0x3fffffffffffffff) {
        uVar7 = local_b0 + 0x40 & 0xffffffffffffffc0;
        if (uVar7 <= (ulong)(local_a8 << 7)) {
          uVar7 = local_a8 << 7;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
                    /* try { // try from 00c22ea8 to 00c22eaf has its CatchHandler @ 00c23dd8 */
      FUN_007a3b40(&local_b8,uVar7);
    }
    uVar7 = local_b0 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_b8 + uVar7) =
         *(ulong *)((long)local_b8 + uVar7) & (1L << (local_b0 & 0x3f) ^ 0xffffffffffffffffU);
    local_b0 = local_b0 + 1;
                    /* try { // try from 00c22ed8 to 00c22edf has its CatchHandler @ 00c23e3c */
    uVar6 = FUN_00c21c24(lVar2);
    *(undefined4 *)(param_1 + 0x30) = uVar6;
    goto LAB_00c22b9c;
  default:
    goto switchD_00c22bb8_caseD_a;
  case 0xe:
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar3 = *(byte **)(param_1 + 0x78);
    for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
      if (*pbVar11 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00c22f78 to 00c22f97 has its CatchHandler @ 00c23e14 */
        FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00c22f4c to 00c22f57 has its CatchHandler @ 00c23df4 */
        FUN_01912134(&local_d0,*pbVar11);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 10;
    uStack_127 = 0x756c6176;
    uStack_123 = 0x65;
                    /* try { // try from 00c23038 to 00c2304b has its CatchHandler @ 00c23db4 */
    FUN_00c23e54(&local_110,param_1,0,&local_128);
                    /* try { // try from 00c2304c to 00c2305f has its CatchHandler @ 00c23d54 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_80;
                    /* try { // try from 00c230bc to 00c230d3 has its CatchHandler @ 00c23d34 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    goto LAB_00c23138;
  }
  while( true ) {
    if (local_b0 == 0) {
      uVar10 = 1;
      goto joined_r0x00c23184;
    }
    if ((*(ulong *)((long)local_b8 + (local_b0 - 1 >> 3 & 0x1ffffffffffffff8)) >>
         (local_b0 - 1 & 0x3f) & 1) == 0) break;
                    /* try { // try from 00c22d1c to 00c22d67 has its CatchHandler @ 00c23e38 */
    iVar5 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 == 0xd) goto LAB_00c22d80;
    if (iVar5 != 10) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
        if (*pbVar11 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c231fc to 00c2321b has its CatchHandler @ 00c23dc4 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c231d0 to 00c231db has its CatchHandler @ 00c23cf0 */
          FUN_01912134(&local_d0,*pbVar11);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 10;
      uStack_127 = 0x61727261;
      uStack_123 = 0x79;
                    /* try { // try from 00c2324c to 00c2325f has its CatchHandler @ 00c23c30 */
      FUN_00c23e54(&local_110,param_1,10,&local_128);
                    /* try { // try from 00c23260 to 00c23273 has its CatchHandler @ 00c23c2c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c232d0 to 00c232e7 has its CatchHandler @ 00c23c28 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00c23138;
    }
    uVar7 = FUN_008379d8(param_2);
LAB_00c22d68:
    if ((uVar7 & 1) == 0) goto LAB_00c2317c;
    local_b0 = local_b0 - 1;
  }
  iVar5 = FUN_00c21c24(lVar2);
  *(int *)(param_1 + 0x30) = iVar5;
  if (iVar5 == 0xd) {
    iVar5 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 == 4) {
      uVar7 = FUN_008375a8(param_2,lVar1);
      if ((uVar7 & 1) == 0) goto LAB_00c2317c;
      iVar5 = FUN_00c21c24(lVar2);
      *(int *)(param_1 + 0x30) = iVar5;
      if (iVar5 != 0xc) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        pbVar3 = *(byte **)(param_1 + 0x78);
        for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
          if (*pbVar11 < 0x20) {
            local_98 = local_98 & 0xffffff00;
            local_a0 = (undefined *)0x0;
                    /* try { // try from 00c235b0 to 00c235cf has its CatchHandler @ 00c23d00 */
            FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
            FUN_01912694(&local_d0,&local_a0);
          }
          else {
                    /* try { // try from 00c23584 to 00c2358f has its CatchHandler @ 00c23cc0 */
            FUN_01912134(&local_d0,*pbVar11);
          }
        }
        uStack_e8 = *(ulong *)(param_1 + 0x60);
        local_f0 = *(ulong *)(param_1 + 0x58);
        local_e0 = *(void **)(param_1 + 0x68);
        local_128 = 0x20;
        uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
        cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
        uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
        cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
        uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
        uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
        cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
        cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
        uStack_117 = 0;
                    /* try { // try from 00c23600 to 00c23613 has its CatchHandler @ 00c23be8 */
        FUN_00c23e54(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00c23614 to 00c23627 has its CatchHandler @ 00c23be4 */
        FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
        *(undefined1 *)(param_2 + 0x58) = 1;
        if (*(char *)(param_2 + 0x90) != '\0') {
          plVar9 = (long *)FUN_01920e78(0x28);
          *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar9 + 1) = local_98;
          FUN_0191153c(plVar9 + 2,auStack_90);
          *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar9[4] = local_80;
                    /* try { // try from 00c23684 to 00c2369b has its CatchHandler @ 00c23be0 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00c23138;
      }
      uVar6 = FUN_00c21c24(lVar2);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
      goto LAB_00c22b9c;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar3 = *(byte **)(param_1 + 0x78);
    for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
      if (*pbVar11 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00c233a4 to 00c233c3 has its CatchHandler @ 00c23d10 */
        FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00c23378 to 00c23383 has its CatchHandler @ 00c23cd0 */
        FUN_01912134(&local_d0,*pbVar11);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 0x14;
    uStack_11f = 0x7965;
    uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
    uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
    cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
    cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
    cStack_11d = '\0';
                    /* try { // try from 00c234c8 to 00c234db has its CatchHandler @ 00c23c00 */
    FUN_00c23e54(&local_110,param_1,4,&local_128);
                    /* try { // try from 00c234dc to 00c234ef has its CatchHandler @ 00c23bfc */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_80;
                    /* try { // try from 00c2354c to 00c23563 has its CatchHandler @ 00c23bf8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
  }
  else {
    if (iVar5 == 0xb) {
      uVar7 = FUN_00837328(param_2);
      goto LAB_00c22d68;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar3 = *(byte **)(param_1 + 0x78);
    for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
      if (*pbVar11 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00c23334 to 00c23353 has its CatchHandler @ 00c23d20 */
        FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00c23308 to 00c23313 has its CatchHandler @ 00c23ce0 */
        FUN_01912134(&local_d0,*pbVar11);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 0xc;
    uStack_127 = 0x656a626f;
    uStack_123 = 0x7463;
    cStack_121 = '\0';
                    /* try { // try from 00c233f8 to 00c2340b has its CatchHandler @ 00c23c18 */
    FUN_00c23e54(&local_110,param_1,0xb,&local_128);
                    /* try { // try from 00c2340c to 00c2341f has its CatchHandler @ 00c23c14 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_80;
                    /* try { // try from 00c2347c to 00c23493 has its CatchHandler @ 00c23c10 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
  }
  goto LAB_00c23138;
LAB_00c22d80:
                    /* try { // try from 00c22d80 to 00c22e2b has its CatchHandler @ 00c23e3c */
  uVar6 = FUN_00c21c24(lVar2);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  goto LAB_00c22b9c;
switchD_00c22bb8_caseD_a:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (void *)0x0;
  pbVar3 = *(byte **)(param_1 + 0x78);
  for (pbVar11 = *(byte **)(param_1 + 0x70); pbVar11 != pbVar3; pbVar11 = pbVar11 + 1) {
    if (*pbVar11 < 0x20) {
      local_98 = local_98 & 0xffffff00;
      local_a0 = (undefined *)0x0;
                    /* try { // try from 00c22fe8 to 00c23007 has its CatchHandler @ 00c23e04 */
      FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
      FUN_01912694(&local_d0,&local_a0);
    }
    else {
                    /* try { // try from 00c22fbc to 00c22fc7 has its CatchHandler @ 00c23de4 */
      FUN_01912134(&local_d0,*pbVar11);
    }
  }
  uStack_e8 = *(ulong *)(param_1 + 0x60);
  local_f0 = *(ulong *)(param_1 + 0x58);
  local_e0 = *(void **)(param_1 + 0x68);
  local_128 = 10;
  uStack_127 = 0x756c6176;
  uStack_123 = 0x65;
                    /* try { // try from 00c23100 to 00c23113 has its CatchHandler @ 00c23da4 */
  FUN_00c23e54(&local_110,param_1,0x10,&local_128);
                    /* try { // try from 00c23114 to 00c23127 has its CatchHandler @ 00c23d50 */
  FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
  *(undefined1 *)(param_2 + 0x58) = 1;
  if (*(char *)(param_2 + 0x90) != '\0') {
    plVar9 = (long *)FUN_01920e78(0x28);
    *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
    *(uint *)(plVar9 + 1) = local_98;
    FUN_0191153c(plVar9 + 2,auStack_90);
    *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar9[4] = local_80;
                    /* try { // try from 00c23af0 to 00c23b07 has its CatchHandler @ 00c23d30 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
LAB_00c23138:
  local_a0 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_90);
  FUN_0068f824(&local_a0);
LAB_00c2315c:
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT62(uStack_116,CONCAT11(uStack_117,cStack_118)));
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
LAB_00c2317c:
  uVar10 = 0;
joined_r0x00c23184:
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00c23e54  FUN_00c23e54  size=1400

/* WARNING: Type propagation algorithm not settling */

void FUN_00c23e54(undefined1 *param_1,long param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  size_t sVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  ulong uVar10;
  void *pvVar11;
  ulong local_f0;
  ulong local_e8;
  void *local_e0;
  ulong local_d8;
  size_t local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  size_t sStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = CONCAT35(s_syntax_error_004087a1._5_3_,s_syntax_error_004087a1._0_5_);
  uVar4 = CONCAT53(s_syntax_error_004087a1._8_5_,s_syntax_error_004087a1._5_3_);
  *param_1 = 0x1a;
  *(undefined8 *)(param_1 + 6) = uVar4;
  *(undefined8 *)(param_1 + 1) = uVar3;
  param_1[0xe] = 0;
  uVar10 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar10 = *(ulong *)(param_4 + 8);
  }
  if (uVar10 != 0) {
                    /* try { // try from 00c23ec0 to 00c23ed3 has its CatchHandler @ 00c2448c */
    FUN_01912ccc(&local_a0,"while parsing ",param_4);
                    /* try { // try from 00c23ed4 to 00c23ee3 has its CatchHandler @ 00c24478 */
    puVar5 = (ulong *)FUN_01912694(&local_a0,&DAT_0040b7c9);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar10 = local_80 >> 1 & 0x7f;
    pvVar11 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar10 = uStack_78;
      pvVar11 = local_70;
    }
                    /* try { // try from 00c23f1c to 00c23f23 has its CatchHandler @ 00c24460 */
    FUN_01911f28(param_1,pvVar11,uVar10);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
                    /* try { // try from 00c23f44 to 00c23f53 has its CatchHandler @ 00c2449c */
  FUN_01912694(param_1,&DAT_0040b487);
  uVar7 = *(uint *)(param_2 + 0x30);
  if (uVar7 == 0xe) {
    pcVar9 = *(char **)(param_2 + 0xa0);
    sVar6 = strlen(pcVar9);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00c243b8 to 00c243bf has its CatchHandler @ 00c24494 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_d8);
    }
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00c2400c;
    }
    else {
      uVar10 = sVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c23ff4 to 00c23ffb has its CatchHandler @ 00c24494 */
      pvVar11 = (void *)FUN_0068b3fc(uVar10);
      local_d8 = uVar10 | 1;
      local_d0 = sVar6;
      local_c8 = pvVar11;
LAB_00c2400c:
      memcpy(pvVar11,pcVar9,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
                    /* try { // try from 00c24020 to 00c2402f has its CatchHandler @ 00c24448 */
    puVar5 = (ulong *)FUN_01912694(&local_d8,"; last read: \'");
    local_b0 = (void *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = (void *)0x0;
    pbVar8 = *(byte **)(param_2 + 0x70);
    pbVar1 = *(byte **)(param_2 + 0x78);
    if (pbVar8 == pbVar1) {
      uVar7 = 0;
    }
    else {
      do {
        if (*pbVar8 < 0x20) {
          local_60 = 0;
          local_68 = 0;
                    /* try { // try from 00c24094 to 00c240b3 has its CatchHandler @ 00c244b4 */
          FUN_006e8ef4(&local_68,9,9,"<U+%.4X>");
          FUN_01912694(&local_f0,&local_68);
        }
        else {
                    /* try { // try from 00c24068 to 00c24073 has its CatchHandler @ 00c244a4 */
          FUN_01912134(&local_f0,*pbVar8);
        }
        pbVar8 = pbVar8 + 1;
      } while (pbVar1 != pbVar8);
      uVar7 = (uint)(byte)local_f0;
    }
    uVar10 = (ulong)(uVar7 >> 1);
    pvVar11 = (void *)((ulong)&local_f0 | 1);
    if ((uVar7 & 1) != 0) {
      uVar10 = local_e8;
      pvVar11 = local_e0;
    }
                    /* try { // try from 00c24198 to 00c2419f has its CatchHandler @ 00c24430 */
    puVar5 = (ulong *)FUN_01911f28(&local_c0,pvVar11,uVar10);
    local_90 = (void *)puVar5[2];
    sStack_98 = puVar5[1];
    local_a0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00c241b8 to 00c241c7 has its CatchHandler @ 00c24410 */
    puVar5 = (ulong *)FUN_01912694(&local_a0,"\'");
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar10 = local_80 >> 1 & 0x7f;
    pvVar11 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar10 = uStack_78;
      pvVar11 = local_70;
    }
                    /* try { // try from 00c24200 to 00c24207 has its CatchHandler @ 00c243cc */
    FUN_01911f28(param_1,pvVar11,uVar10);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
  }
  else {
    if (uVar7 < 0x11) {
      pcVar9 = (&PTR_s_<uninitialized>_019356b8)[(int)uVar7];
    }
    else {
      pcVar9 = "unknown token";
    }
    sVar6 = strlen(pcVar9);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00c243c0 to 00c243c7 has its CatchHandler @ 00c24490 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_a0);
    }
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00c240e4;
    }
    else {
      uVar10 = sVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c240cc to 00c240d3 has its CatchHandler @ 00c24490 */
      pvVar11 = (void *)FUN_0068b3fc(uVar10);
      local_a0 = uVar10 | 1;
      sStack_98 = sVar6;
      local_90 = pvVar11;
LAB_00c240e4:
      memcpy(pvVar11,pcVar9,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
                    /* try { // try from 00c240f8 to 00c2410b has its CatchHandler @ 00c24444 */
    puVar5 = (ulong *)FUN_019120fc(&local_a0,0,"unexpected ");
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar10 = local_80 >> 1 & 0x7f;
    pvVar11 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar10 = uStack_78;
      pvVar11 = local_70;
    }
                    /* try { // try from 00c24144 to 00c2414b has its CatchHandler @ 00c24440 */
    FUN_01911f28(param_1,pvVar11,uVar10);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (param_3 == 0) goto LAB_00c24384;
  if (param_3 - 1U < 0x10) {
    pcVar9 = (&PTR_s_true_literal_01935740)[(int)(param_3 - 1U)];
  }
  else {
    pcVar9 = "unknown token";
  }
  sVar6 = strlen(pcVar9);
  if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00c243b0 to 00c243b7 has its CatchHandler @ 00c24498 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a0);
  }
  if (sVar6 < 0x17) {
    pvVar11 = (void *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar6 << 1));
    if (sVar6 != 0) goto LAB_00c242ac;
  }
  else {
    uVar10 = sVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c24294 to 00c2429b has its CatchHandler @ 00c24498 */
    pvVar11 = (void *)FUN_0068b3fc(uVar10);
    local_a0 = uVar10 | 1;
    sStack_98 = sVar6;
    local_90 = pvVar11;
LAB_00c242ac:
    memcpy(pvVar11,pcVar9,sVar6);
  }
  *(undefined1 *)((long)pvVar11 + sVar6) = 0;
                    /* try { // try from 00c242c0 to 00c242d3 has its CatchHandler @ 00c2445c */
  puVar5 = (ulong *)FUN_019120fc(&local_a0,0,"; expected ");
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar10 = local_80 >> 1 & 0x7f;
  pvVar11 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    uVar10 = uStack_78;
    pvVar11 = local_70;
  }
                    /* try { // try from 00c2430c to 00c24313 has its CatchHandler @ 00c24458 */
  FUN_01911f28(param_1,pvVar11,uVar10);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
LAB_00c24384:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c24500  FUN_00c24500  size=4248

undefined8 FUN_00c24500(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  double dVar14;
  byte local_128;
  undefined4 uStack_127;
  undefined2 uStack_123;
  char cStack_121;
  char cStack_120;
  undefined2 uStack_11f;
  char cStack_11d;
  undefined4 uStack_11c;
  char cStack_118;
  undefined1 uStack_117;
  undefined6 uStack_116;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  void *local_b8;
  ulong local_b0;
  long local_a8;
  undefined *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar1 = (undefined *)(param_1 + 0x88);
  lVar2 = param_1 + 0x38;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = 0;
LAB_00c24568:
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 1:
    local_a0 = (undefined *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 00c2458c to 00c24687 has its CatchHandler @ 00c2586c */
    FUN_0083982c(param_2,&local_a0);
    break;
  case 2:
    local_a0 = (undefined *)((ulong)local_a0._1_7_ << 8);
    FUN_0083982c(param_2,&local_a0);
    break;
  case 3:
    local_a0 = (undefined *)0x0;
    FUN_00839a88(param_2,&local_a0);
    break;
  case 4:
    FUN_00839f08(param_2,puVar1);
    break;
  case 5:
    local_a0 = *(undefined **)(param_1 + 0xb0);
    FUN_0083a220(param_2,&local_a0);
    break;
  case 6:
    local_a0 = *(undefined **)(param_1 + 0xa8);
    FUN_00839cac(param_2,&local_a0);
    break;
  case 7:
    dVar14 = ABS((double)*(undefined **)(param_1 + 0xb8));
    if ((dVar14 < INFINITY) || (dVar14 != INFINITY && dVar14 >= INFINITY)) {
                    /* try { // try from 00c24690 to 00c2469b has its CatchHandler @ 00c25864 */
      local_a0 = *(undefined **)(param_1 + 0xb8);
      FUN_008395d0(param_2,&local_a0);
      break;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar12 = *(byte **)(param_1 + 0x70);
    pbVar3 = *(byte **)(param_1 + 0x78);
    pbVar13 = pbVar12;
    if (pbVar12 != pbVar3) {
      do {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c25104 to 00c25123 has its CatchHandler @ 00c256e0 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c250d8 to 00c250e3 has its CatchHandler @ 00c256c0 */
          FUN_01912134(&local_d0,*pbVar12);
        }
        pbVar12 = pbVar12 + 1;
      } while (pbVar3 != pbVar12);
      pbVar12 = *(byte **)(param_1 + 0x70);
      pbVar13 = *(byte **)(param_1 + 0x78);
    }
    local_128 = 0;
    uStack_127 = 0;
    uStack_123 = 0;
    cStack_121 = '\0';
    cStack_120 = '\0';
    uStack_11f = 0;
    cStack_11d = '\0';
    uStack_11c = 0;
    cStack_118 = '\0';
    uStack_117 = 0;
    uStack_116 = 0;
    for (; pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
      if (*pbVar12 < 0x20) {
        local_70 = 0;
        local_78 = 0;
                    /* try { // try from 00c253f4 to 00c25413 has its CatchHandler @ 00c256d0 */
        FUN_006e8ef4(&local_78,9,9,"<U+%.4X>");
        FUN_01912694(&local_128,&local_78);
      }
      else {
                    /* try { // try from 00c253c8 to 00c253d3 has its CatchHandler @ 00c256a0 */
        FUN_01912134(&local_128,*pbVar12);
      }
    }
                    /* try { // try from 00c25418 to 00c2542b has its CatchHandler @ 00c25600 */
    puVar8 = (ulong *)FUN_019120fc(&local_128,0,"number overflow parsing \'");
    local_100 = (void *)puVar8[2];
    uStack_108 = puVar8[1];
    local_110 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00c25444 to 00c25453 has its CatchHandler @ 00c255fc */
    puVar8 = (ulong *)FUN_01912694(&local_110,"\'");
    local_e0 = (void *)puVar8[2];
    uStack_e8 = puVar8[1];
    local_f0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00c2546c to 00c2547b has its CatchHandler @ 00c255e4 */
    FUN_006e9c44(&local_a0,0x196,&local_f0);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x20);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01998058 + 0x10);
                    /* try { // try from 00c2557c to 00c25593 has its CatchHandler @ 00c255c8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_90);
    FUN_0068f824(&local_a0);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    goto LAB_00c24b8c;
  case 8:
    local_d0 = CONCAT71(local_d0._1_7_,2);
    local_a0 = (undefined *)FUN_008390f8(param_2,&local_d0);
    plVar9 = *(long **)(param_2 + 0x10);
    if (plVar9 < *(long **)(param_2 + 0x18)) {
      *plVar9 = (long)local_a0;
      *(long **)(param_2 + 0x10) = plVar9 + 1;
    }
    else {
      FUN_0069c6e4(param_2 + 8,&local_a0);
    }
    iVar6 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 10) {
      if (local_b0 == local_a8 * 0x40) {
        if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00c254c4 to 00c254cb has its CatchHandler @ 00c2580c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b8);
        }
        if (local_b0 < 0x3fffffffffffffff) {
          uVar10 = local_b0 + 0x40 & 0xffffffffffffffc0;
          if (uVar10 <= (ulong)(local_a8 << 7)) {
            uVar10 = local_a8 << 7;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
                    /* try { // try from 00c2489c to 00c248a3 has its CatchHandler @ 00c25810 */
        FUN_007a3b40(&local_b8,uVar10);
      }
      uVar10 = local_b0 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)local_b8 + uVar10) =
           *(ulong *)((long)local_b8 + uVar10) | 1L << (local_b0 & 0x3f);
      local_b0 = local_b0 + 1;
      goto LAB_00c24568;
    }
LAB_00c24804:
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
    break;
  case 9:
    local_d0 = CONCAT71(local_d0._1_7_,1);
    local_a0 = (undefined *)FUN_008390f8(param_2,&local_d0);
    plVar9 = *(long **)(param_2 + 0x10);
    if (plVar9 < *(long **)(param_2 + 0x18)) {
      *plVar9 = (long)local_a0;
      *(long **)(param_2 + 0x10) = plVar9 + 1;
    }
    else {
      FUN_0069c6e4(param_2 + 8,&local_a0);
    }
    iVar6 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xb) goto LAB_00c24804;
    if (iVar6 != 4) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c2517c to 00c2519b has its CatchHandler @ 00c256b0 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c25150 to 00c2515b has its CatchHandler @ 00c25680 */
          FUN_01912134(&local_d0,*pbVar12);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x14;
      uStack_11f = 0x7965;
      uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
      uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
      cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
      cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
      cStack_11d = '\0';
                    /* try { // try from 00c251d4 to 00c251e7 has its CatchHandler @ 00c255b8 */
      FUN_00c23e54(&local_110,param_1,4,&local_128);
                    /* try { // try from 00c251e8 to 00c251fb has its CatchHandler @ 00c255b4 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c25258 to 00c2526f has its CatchHandler @ 00c255b0 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00c24b68;
    }
    local_a0 = puVar1;
    lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),puVar1,
                         &DAT_004597df,&local_a0,&local_d0);
    *(long *)(param_2 + 0x20) = lVar7 + 0x38;
    iVar6 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 0xc) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c252bc to 00c252db has its CatchHandler @ 00c25690 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c25290 to 00c2529b has its CatchHandler @ 00c25670 */
          FUN_01912134(&local_d0,*pbVar12);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 00c2530c to 00c2531f has its CatchHandler @ 00c255a0 */
      FUN_00c23e54(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00c25320 to 00c25333 has its CatchHandler @ 00c2559c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c25390 to 00c253a7 has its CatchHandler @ 00c25598 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00c24b68;
    }
    if (local_b0 == local_a8 * 0x40) {
      if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00c254cc to 00c254d3 has its CatchHandler @ 00c25804 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      if (local_b0 < 0x3fffffffffffffff) {
        uVar10 = local_b0 + 0x40 & 0xffffffffffffffc0;
        if (uVar10 <= (ulong)(local_a8 << 7)) {
          uVar10 = local_a8 << 7;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
                    /* try { // try from 00c248d4 to 00c248db has its CatchHandler @ 00c25808 */
      FUN_007a3b40(&local_b8,uVar10);
    }
    uVar10 = local_b0 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_b8 + uVar10) =
         *(ulong *)((long)local_b8 + uVar10) & (1L << (local_b0 & 0x3f) ^ 0xffffffffffffffffU);
    local_b0 = local_b0 + 1;
                    /* try { // try from 00c24904 to 00c2490b has its CatchHandler @ 00c2586c */
    uVar5 = FUN_00c21c24(lVar2);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    goto LAB_00c24568;
  default:
    goto switchD_00c24584_caseD_a;
  case 0xe:
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar3 = *(byte **)(param_1 + 0x78);
    for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
      if (*pbVar12 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00c249a8 to 00c249c7 has its CatchHandler @ 00c25844 */
        FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00c2497c to 00c24987 has its CatchHandler @ 00c25824 */
        FUN_01912134(&local_d0,*pbVar12);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 10;
    uStack_127 = 0x756c6176;
    uStack_123 = 0x65;
                    /* try { // try from 00c24a68 to 00c24a7b has its CatchHandler @ 00c257e4 */
    FUN_00c23e54(&local_110,param_1,0,&local_128);
                    /* try { // try from 00c24a7c to 00c24a8f has its CatchHandler @ 00c25784 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_80;
                    /* try { // try from 00c24aec to 00c24b03 has its CatchHandler @ 00c25764 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    goto LAB_00c24b68;
  }
  if (local_b0 != 0) {
    while ((*(ulong *)((long)local_b8 + (local_b0 - 1 >> 3 & 0x1ffffffffffffff8)) >>
            (local_b0 - 1 & 0x3f) & 1) != 0) {
                    /* try { // try from 00c246c0 to 00c246e7 has its CatchHandler @ 00c25868 */
      iVar6 = FUN_00c21c24(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 == 0xd) goto LAB_00c2471c;
      if (iVar6 != 10) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        pbVar3 = *(byte **)(param_1 + 0x78);
        for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
          if (*pbVar12 < 0x20) {
            local_98 = local_98 & 0xffffff00;
            local_a0 = (undefined *)0x0;
                    /* try { // try from 00c24c2c to 00c24c4b has its CatchHandler @ 00c257f4 */
            FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
            FUN_01912694(&local_d0,&local_a0);
          }
          else {
                    /* try { // try from 00c24c00 to 00c24c0b has its CatchHandler @ 00c25720 */
            FUN_01912134(&local_d0,*pbVar12);
          }
        }
        uStack_e8 = *(ulong *)(param_1 + 0x60);
        local_f0 = *(ulong *)(param_1 + 0x58);
        local_e0 = *(void **)(param_1 + 0x68);
        local_128 = 10;
        uStack_127 = 0x61727261;
        uStack_123 = 0x79;
                    /* try { // try from 00c24c7c to 00c24c8f has its CatchHandler @ 00c25660 */
        FUN_00c23e54(&local_110,param_1,10,&local_128);
                    /* try { // try from 00c24c90 to 00c24ca3 has its CatchHandler @ 00c2565c */
        FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          plVar9 = (long *)FUN_01920e78(0x28);
          *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar9 + 1) = local_98;
          FUN_0191153c(plVar9 + 2,auStack_90);
          *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar9[4] = local_80;
                    /* try { // try from 00c24d00 to 00c24d17 has its CatchHandler @ 00c25658 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00c24b68;
      }
LAB_00c246fc:
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      local_b0 = local_b0 - 1;
      if (local_b0 == 0) goto LAB_00c24914;
    }
    iVar6 = FUN_00c21c24(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xd) {
      iVar6 = FUN_00c21c24(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 != 4) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        pbVar3 = *(byte **)(param_1 + 0x78);
        for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
          if (*pbVar12 < 0x20) {
            local_98 = local_98 & 0xffffff00;
            local_a0 = (undefined *)0x0;
                    /* try { // try from 00c24dd4 to 00c24df3 has its CatchHandler @ 00c25740 */
            FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
            FUN_01912694(&local_d0,&local_a0);
          }
          else {
                    /* try { // try from 00c24da8 to 00c24db3 has its CatchHandler @ 00c25700 */
            FUN_01912134(&local_d0,*pbVar12);
          }
        }
        uStack_e8 = *(ulong *)(param_1 + 0x60);
        local_f0 = *(ulong *)(param_1 + 0x58);
        local_e0 = *(void **)(param_1 + 0x68);
        local_128 = 0x14;
        uStack_11f = 0x7965;
        uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
        uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
        cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
        cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
        cStack_11d = '\0';
                    /* try { // try from 00c24ef8 to 00c24f0b has its CatchHandler @ 00c25630 */
        FUN_00c23e54(&local_110,param_1,4,&local_128);
                    /* try { // try from 00c24f0c to 00c24f1f has its CatchHandler @ 00c2562c */
        FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          plVar9 = (long *)FUN_01920e78(0x28);
          *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar9 + 1) = local_98;
          FUN_0191153c(plVar9 + 2,auStack_90);
          *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar9[4] = local_80;
                    /* try { // try from 00c24f7c to 00c24f93 has its CatchHandler @ 00c25628 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00c24b68;
      }
      local_a0 = puVar1;
      lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),puVar1,
                           &DAT_004597df,&local_a0,&local_d0);
      *(long *)(param_2 + 0x20) = lVar7 + 0x38;
      iVar6 = FUN_00c21c24(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 == 0xc) {
        uVar5 = FUN_00c21c24(lVar2);
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        goto LAB_00c24568;
      }
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c24fe0 to 00c24fff has its CatchHandler @ 00c25730 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c24fb4 to 00c24fbf has its CatchHandler @ 00c256f0 */
          FUN_01912134(&local_d0,*pbVar12);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 00c25030 to 00c25043 has its CatchHandler @ 00c25618 */
      FUN_00c23e54(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00c25044 to 00c25057 has its CatchHandler @ 00c25614 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c250b4 to 00c250cb has its CatchHandler @ 00c25610 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
    }
    else {
      if (iVar6 == 0xb) goto LAB_00c246fc;
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar3 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00c24d64 to 00c24d83 has its CatchHandler @ 00c25750 */
          FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00c24d38 to 00c24d43 has its CatchHandler @ 00c25710 */
          FUN_01912134(&local_d0,*pbVar12);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0xc;
      uStack_127 = 0x656a626f;
      uStack_123 = 0x7463;
      cStack_121 = '\0';
                    /* try { // try from 00c24e28 to 00c24e3b has its CatchHandler @ 00c25648 */
      FUN_00c23e54(&local_110,param_1,0xb,&local_128);
                    /* try { // try from 00c24e3c to 00c24e4f has its CatchHandler @ 00c25644 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00c24eac to 00c24ec3 has its CatchHandler @ 00c25640 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
    }
    goto LAB_00c24b68;
  }
LAB_00c24914:
  uVar11 = 1;
  goto joined_r0x00c24bb4;
LAB_00c2471c:
                    /* try { // try from 00c2471c to 00c24857 has its CatchHandler @ 00c2586c */
  uVar5 = FUN_00c21c24(lVar2);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  goto LAB_00c24568;
switchD_00c24584_caseD_a:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (void *)0x0;
  pbVar3 = *(byte **)(param_1 + 0x78);
  for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar3; pbVar12 = pbVar12 + 1) {
    if (*pbVar12 < 0x20) {
      local_98 = local_98 & 0xffffff00;
      local_a0 = (undefined *)0x0;
                    /* try { // try from 00c24a18 to 00c24a37 has its CatchHandler @ 00c25834 */
      FUN_006e8ef4(&local_a0,9,9,"<U+%.4X>");
      FUN_01912694(&local_d0,&local_a0);
    }
    else {
                    /* try { // try from 00c249ec to 00c249f7 has its CatchHandler @ 00c25814 */
      FUN_01912134(&local_d0,*pbVar12);
    }
  }
  uStack_e8 = *(ulong *)(param_1 + 0x60);
  local_f0 = *(ulong *)(param_1 + 0x58);
  local_e0 = *(void **)(param_1 + 0x68);
  local_128 = 10;
  uStack_127 = 0x756c6176;
  uStack_123 = 0x65;
                    /* try { // try from 00c24b30 to 00c24b43 has its CatchHandler @ 00c257d4 */
  FUN_00c23e54(&local_110,param_1,0x10,&local_128);
                    /* try { // try from 00c24b44 to 00c24b57 has its CatchHandler @ 00c25780 */
  FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
  *(undefined1 *)(param_2 + 0x28) = 1;
  if (*(char *)(param_2 + 0x29) != '\0') {
    plVar9 = (long *)FUN_01920e78(0x28);
    *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
    *(uint *)(plVar9 + 1) = local_98;
    FUN_0191153c(plVar9 + 2,auStack_90);
    *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar9[4] = local_80;
                    /* try { // try from 00c25520 to 00c25537 has its CatchHandler @ 00c25760 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
LAB_00c24b68:
  local_a0 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_90);
  FUN_0068f824(&local_a0);
LAB_00c24b8c:
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT62(uStack_116,CONCAT11(uStack_117,cStack_118)));
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  uVar11 = 0;
joined_r0x00c24bb4:
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c25884  FUN_00c25884  size=1000

undefined1 * FUN_00c25884(long *param_1,undefined1 *param_2,ulong param_3,undefined1 *param_4)

{
  ulong uVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined1 local_70 [8];
  undefined8 local_68;
  
  puVar10 = param_2;
  if (param_3 != 0) {
    puVar11 = (undefined1 *)param_1[1];
    lVar12 = *param_1;
    uVar14 = (long)param_2 - lVar12;
    if ((ulong)(param_1[2] - (long)puVar11 >> 4) < param_3) {
      uVar13 = param_3 + ((long)puVar11 - lVar12 >> 4);
      if (uVar13 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar3 = param_1[2] - lVar12;
      uVar9 = lVar3 >> 3;
      if (uVar13 <= uVar9) {
        uVar13 = uVar9;
      }
      if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
        uVar13 = 0xfffffffffffffff;
      }
      if (uVar13 == 0) {
        lVar3 = 0;
      }
      else {
        if (uVar13 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar3 = FUN_0068b3fc(uVar13 << 4);
      }
      puVar10 = (undefined1 *)(lVar3 + ((long)uVar14 >> 4) * 0x10);
      lVar16 = 0;
      puVar11 = puVar10 + param_3 * 0x10;
      do {
                    /* try { // try from 00c25b30 to 00c25b37 has its CatchHandler @ 00c25c78 */
        FUN_006e6248(puVar10 + lVar16,param_4);
        lVar16 = lVar16 + 0x10;
      } while (param_3 * 0x10 - lVar16 != 0);
      puVar7 = (undefined1 *)*param_1;
      puVar6 = puVar10;
      if (puVar7 != param_2) {
        uVar9 = uVar14;
        if ((long)uVar14 < 0) {
          uVar9 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar9) {
          uVar9 = 1;
        }
        uVar17 = lVar12 - (long)param_2;
        if (lVar12 - (long)param_2 <= (long)uVar14) {
          uVar17 = uVar14;
        }
        puVar5 = (undefined1 *)0x0;
        do {
          puVar6 = puVar5 + -0x10;
          puVar10[(long)(puVar5 + -0x10)] = param_2[(long)(puVar5 + -0x10)];
          *(undefined8 *)(puVar10 + (long)(puVar5 + -8)) =
               *(undefined8 *)(param_2 + (long)(puVar5 + -8));
          param_2[(long)(puVar5 + -0x10)] = 0;
          *(undefined8 *)(param_2 + (long)(puVar5 + -8)) = 0;
          puVar5 = puVar6;
        } while (puVar7 + (uVar9 * (uVar17 >> 4) * -0x10 - lVar12) != puVar6);
        puVar6 = puVar10 + (long)puVar6;
      }
      puVar7 = (undefined1 *)param_1[1];
      if (puVar7 != param_2) {
        do {
          *puVar11 = *param_2;
          *(undefined8 *)(puVar11 + 8) = *(undefined8 *)(param_2 + 8);
          *param_2 = 0;
          *(undefined8 *)(param_2 + 8) = 0;
          param_2 = param_2 + 0x10;
          puVar11 = puVar11 + 0x10;
        } while (param_2 != puVar7);
        param_2 = (undefined1 *)param_1[1];
      }
      puVar7 = (undefined1 *)*param_1;
      *param_1 = (long)puVar6;
      param_1[1] = (long)puVar11;
      param_1[2] = lVar3 + uVar13 * 0x10;
      while (param_2 != puVar7) {
        FUN_006df418(param_2 + -8,param_2[-0x10]);
        param_2 = param_2 + -0x10;
      }
      if (puVar7 != (undefined1 *)0x0) {
        free(puVar7);
      }
    }
    else {
      uVar17 = (long)puVar11 - (long)param_2;
      uVar9 = (long)uVar17 >> 4;
      uVar13 = param_3;
      puVar6 = puVar11;
      if (uVar9 < param_3) {
        if (param_3 - uVar9 == 0) {
          param_1[1] = (long)puVar11;
        }
        else {
          uVar13 = uVar17;
          if ((long)uVar17 < 0) {
            uVar13 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar13) {
            uVar13 = 1;
          }
          uVar1 = uVar14;
          if ((long)uVar14 < 0) {
            uVar1 = 0xffffffffffffffff;
          }
          puVar6 = puVar11 + (param_3 - uVar9) * 0x10;
          if (0 < (long)uVar1) {
            uVar1 = 1;
          }
          uVar4 = lVar12 - (long)param_2;
          if (lVar12 - (long)param_2 <= (long)uVar14) {
            uVar4 = uVar14;
          }
          uVar4 = (lVar12 + uVar1 * (uVar4 >> 4) * 0x10) - (long)puVar11;
          uVar1 = uVar17;
          if ((long)uVar17 <= (long)uVar4) {
            uVar1 = uVar4;
          }
          lVar3 = param_3 * 0x10 + uVar13 * (uVar1 >> 4) * -0x10;
          puVar7 = puVar11;
          do {
                    /* try { // try from 00c25990 to 00c2599b has its CatchHandler @ 00c25c6c */
            FUN_006e6248(puVar7,param_4);
            lVar3 = lVar3 + -0x10;
            puVar7 = puVar7 + 0x10;
          } while (lVar3 != 0);
          param_1[1] = (long)puVar6;
        }
        uVar13 = uVar9;
        if (uVar17 == 0) {
          return param_2;
        }
      }
      uVar9 = (long)puVar6 - (long)(param_2 + param_3 * 0x10);
      puVar5 = puVar6;
      for (puVar7 = puVar6 + param_3 * -0x10; puVar7 < puVar11; puVar7 = puVar7 + 0x10) {
        *puVar5 = *puVar7;
        *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(puVar7 + 8);
        *puVar7 = 0;
        *(undefined8 *)(puVar7 + 8) = 0;
        puVar5 = puVar5 + 0x10;
      }
      param_1[1] = (long)puVar5;
      if (uVar9 != 0) {
        uVar17 = uVar9;
        if ((long)uVar9 < 0) {
          uVar17 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar17) {
          uVar17 = 1;
        }
        uVar1 = uVar14;
        if ((long)uVar14 < 0) {
          uVar1 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar1) {
          uVar1 = 1;
        }
        uVar4 = lVar12 - (long)param_2;
        if (lVar12 - (long)param_2 <= (long)uVar14) {
          uVar4 = uVar14;
        }
        uVar14 = (lVar12 + uVar1 * (uVar4 >> 4) * 0x10 + param_3 * 0x10) - (long)puVar6;
        if ((long)uVar14 <= (long)uVar9) {
          uVar14 = uVar9;
        }
        lVar12 = uVar17 * (uVar14 >> 4) * 0x10;
        puVar15 = (undefined8 *)(puVar6 + -8);
        do {
          uVar2 = param_2[lVar12 + -0x10];
          uVar8 = *(undefined8 *)(param_2 + lVar12 + -8);
          param_2[lVar12 + -0x10] = 0;
          *(undefined8 *)(param_2 + lVar12 + -8) = 0;
          local_70[0] = *(undefined1 *)(puVar15 + -1);
          *(undefined1 *)(puVar15 + -1) = uVar2;
          local_68 = *puVar15;
          *puVar15 = uVar8;
          FUN_006df418(&local_68);
          lVar12 = lVar12 + -0x10;
          puVar15 = puVar15 + -2;
        } while (lVar12 != 0);
      }
      puVar11 = param_4;
      if ((param_2 <= param_4) &&
         (puVar11 = param_4 + param_3 * 0x10, (undefined1 *)param_1[1] <= param_4)) {
        puVar11 = param_4;
      }
      do {
        FUN_006e6248(local_70,puVar11);
        uVar2 = *param_2;
        *param_2 = local_70[0];
        uVar8 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_2 + 8) = local_68;
        local_70[0] = uVar2;
        local_68 = uVar8;
        FUN_006df418(&local_68);
        uVar13 = uVar13 - 1;
        param_2 = param_2 + 0x10;
      } while (uVar13 != 0);
    }
  }
  return puVar10;
}


// ==== 00c43ff8  FUN_00c43ff8  size=2096

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c43ff8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,ulong param_6,long param_7,uint param_8,undefined1 param_9)

{
  long *plVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  long lVar7;
  void *pvVar8;
  undefined *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  bool bVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 uVar17;
  byte *pbVar18;
  long lVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  long *plVar22;
  byte *pbVar23;
  float fVar24;
  double dVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  undefined8 in_stack_fffffffffffffd98;
  ulong local_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  char *local_1c8;
  ulong uStack_1c0;
  char *local_1b8;
  ulong local_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined8 local_180;
  byte *pbStack_178;
  byte *local_170;
  undefined8 uStack_168;
  undefined1 local_160 [8];
  undefined8 local_158;
  undefined8 local_150;
  void *local_148;
  void *local_140;
  undefined8 local_138;
  void *local_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  void *local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 auStack_e0 [10];
  ulong local_b8;
  undefined8 local_b0 [4];
  ulong local_90;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  local_1f0 = param_6;
  lStack_1e8 = param_7;
  plVar14 = (long *)FUN_0068b3fc(0x130);
  plVar14[2] = 0;
  puVar9 = PTR_DAT_0199dfa0;
  plVar14[1] = 0;
  plVar1 = plVar14 + 4;
  *plVar14 = (long)(puVar9 + 0x10);
                    /* try { // try from 00c44084 to 00c4408f has its CatchHandler @ 00c44854 */
  FUN_01911874(plVar1,param_4);
  plVar14[0xd] = 0;
  plVar14[0x17] = 0;
  plVar14[0x16] = 0;
  plVar14[0x19] = 0;
  plVar14[0x18] = 0;
  lVar27 = param_5[1];
  lVar19 = *param_5;
  lVar30 = param_5[3];
  lVar29 = param_5[2];
  plVar14[0x1b] = 0x7ff8000000000000;
  plVar14[0x1a] = 0x7ff8000000000000;
  plVar14[0x1d] = lVar27;
  plVar14[0x1c] = lVar19;
  lVar28 = param_5[5];
  lVar27 = param_5[4];
  lVar19 = param_5[6];
  *(undefined1 *)(plVar14 + 0x25) = 1;
  plVar14[0x24] = 0;
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = 0;
  local_118 = (void *)0x0;
  local_110 = (void *)0x0;
  local_108 = 0;
  local_130 = (void *)0x0;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_148 = (void *)0x0;
  local_140 = (void *)0x0;
  local_138 = 0;
  local_160[0] = 0;
  local_158 = 0xbff0000000000000;
  local_150 = 0xffffffffffffffff;
  plVar14[0x22] = lVar19;
  plVar14[0x1f] = lVar30;
  plVar14[0x1e] = lVar29;
  plVar14[0x21] = lVar28;
  plVar14[0x20] = lVar27;
  pbStack_178 = (byte *)0x0;
  local_180 = 0;
  uStack_168 = 0;
  local_170 = (byte *)0x0;
                    /* try { // try from 00c44100 to 00c44133 has its CatchHandler @ 00c4484c */
  uVar15 = FUN_00c44aac(&local_1f0,param_8 & 1,plVar1,&local_100,&local_118,&local_130,&local_148,
                        local_160,&local_180,
                        CONCAT71((int7)((ulong)in_stack_fffffffffffffd98 >> 8),param_9) &
                        0xffffffffffffff01);
  puVar9 = PTR_PTR_019978d8;
  uVar17 = _DAT_00416600;
  if ((uVar15 & 1) == 0) {
    if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c44530 to 00c44543 has its CatchHandler @ 00c44844 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "Could not get camera geometries from cameraConfigurations.",0x3a);
    }
    bVar12 = false;
  }
  else {
    local_90 = 0;
    local_b8 = 0;
    if (4 < param_6) {
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c4480c to 00c44823 has its CatchHandler @ 00c44848 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uStack_1c0 = (long)local_f8 - (long)local_100 >> 3;
    if (uStack_1c0 != param_6) {
      local_1c8 = "geometries.size()";
      local_1b8 = "numCameras";
                    /* try { // try from 00c447e0 to 00c447fb has its CatchHandler @ 00c4489c */
      local_1b0 = param_6;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("geometries.size() == numCameras",&local_1c8,&DAT_0040e0d9,0);
    }
    if (param_6 != 0) {
      uVar15 = 0;
      plVar22 = plVar14 + 0x17;
      uVar2 = 0;
      pcVar3 = "";
      if (local_148 != local_140) {
        uVar2 = 0x1f;
        pcVar3 = "\t Online Estimated Calibration!";
      }
      do {
                    /* try { // try from 00c441bc to 00c441c7 has its CatchHandler @ 00c44898 */
        FUN_006e2334(&local_1a0,(ulong)&local_180 | 8);
        pbVar21 = (byte *)*plVar22;
        if (pbVar21 != (byte *)0x0) {
          pbVar18 = (byte *)plVar14[0x18];
          pbVar23 = pbVar21;
          if (pbVar18 != pbVar21) {
            do {
              pbVar23 = pbVar18 + -0x18;
              if ((*pbVar23 & 1) != 0) {
                free(*(void **)(pbVar18 + -8));
              }
              pbVar18 = pbVar23;
            } while (pbVar21 != pbVar23);
            pbVar23 = (byte *)*plVar22;
          }
          plVar14[0x18] = (long)pbVar21;
          free(pbVar23);
          *plVar22 = 0;
          plVar14[0x18] = 0;
          plVar14[0x19] = 0;
        }
        lVar27 = lStack_198;
        lVar19 = local_1a0;
        local_1a0 = 0;
        lStack_198 = 0;
        plVar14[0x18] = lVar27;
        plVar14[0x17] = lVar19;
        plVar14[0x19] = local_190;
        local_190 = 0;
        if ((long *)local_100[uVar15] == (long *)0x0) {
                    /* try { // try from 00c44740 to 00c4475b has its CatchHandler @ 00c448a4 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(geometries[i]) != nullptr",&DAT_0040e0d9,0);
        }
        plVar16 = *(long **)local_100[uVar15];
        if (plVar16 == (long *)0x0) {
                    /* try { // try from 00c4475c to 00c44777 has its CatchHandler @ 00c448a0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(geometries[i]->cameraModel) != nullptr",&DAT_0040e0d9,0);
        }
                    /* try { // try from 00c44254 to 00c44257 has its CatchHandler @ 00c44890 */
        dVar25 = (double)(**(code **)(*plVar16 + 0xa0))();
        fVar24 = atanf((float)SQRT(dVar25));
        uVar26 = FUN_0192945c(fVar24 * 180.0);
        uVar26 = FUN_01928e0c(uVar26,uVar17);
        FUN_01928730(uVar26,uVar26);
        fVar24 = (float)FUN_01929c28();
        if (2 < (*(uint *)(puVar9 + 0x10) & 0xf)) {
          lVar19 = param_7 + uVar15 * 0x158;
          uVar4 = *(undefined2 *)(lVar19 + 0xbc);
          uVar5 = *(undefined2 *)(lVar19 + 0xb0);
          uVar6 = *(undefined2 *)(lVar19 + 0xb4);
                    /* try { // try from 00c442d4 to 00c442d7 has its CatchHandler @ 00c44874 */
          iVar13 = (**(code **)(**(long **)local_100[uVar15] + 0x30))();
                    /* try { // try from 00c442f0 to 00c442f7 has its CatchHandler @ 00c44870 */
          (**(code **)(**(long **)local_100[uVar15] + 0x48))(&local_1c8);
                    /* try { // try from 00c44318 to 00c44357 has its CatchHandler @ 00c44878 */
          FUN_00c45eec((double)(float)SQRT(dVar25),(double)fVar24,puVar9,3,
                       "Registering Camera id: {} for index: {}. PixelType = {} width = {} height = {}. {}\n - Intrinsic parameters ({}): [{}]\n - Maximum visible radius (unitplane): {}, degrees: {}\n - T_cameraFromDevice: {}"
                       ,0xc6,*(undefined4 *)(lVar19 + 0x60),uVar15,uVar4,uVar5,uVar6,pcVar3,uVar2,
                       (long)iVar13,&local_1c8,local_100[uVar15] + 0x10);
          if (local_1b0 != 0) {
            free(*(void **)(local_1b0 + -8));
          }
        }
                    /* try { // try from 00c44378 to 00c44383 has its CatchHandler @ 00c44894 */
        FUN_006e2334(&local_1e0,(ulong)&local_180 | 8);
        pbVar21 = (byte *)*plVar22;
        if (pbVar21 != (byte *)0x0) {
          pbVar18 = (byte *)plVar14[0x18];
          pbVar23 = pbVar21;
          if (pbVar18 != pbVar21) {
            do {
              pbVar23 = pbVar18 + -0x18;
              if ((*pbVar23 & 1) != 0) {
                free(*(void **)(pbVar18 + -8));
              }
              pbVar18 = pbVar23;
            } while (pbVar21 != pbVar23);
            pbVar23 = (byte *)*plVar22;
          }
          plVar14[0x18] = (long)pbVar21;
          free(pbVar23);
          *plVar22 = 0;
          plVar14[0x18] = 0;
          plVar14[0x19] = 0;
        }
        lVar27 = lStack_1d8;
        lVar19 = local_1e0;
        local_1e0 = 0;
        lStack_1d8 = 0;
        plVar14[0x18] = lVar27;
        plVar14[0x17] = lVar19;
        plVar14[0x19] = local_1d0;
        local_1d0 = 0;
        if (3 < local_90) {
          uVar17 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00c44788 to 00c4479f has its CatchHandler @ 00c448a8 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        uVar26 = local_100[uVar15];
        local_100[uVar15] = 0;
        local_b0[local_90] = uVar26;
        local_90 = local_90 + 1;
        if (3 < local_b8) {
          uVar17 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00c447b0 to 00c447c7 has its CatchHandler @ 00c448a8 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        puVar20 = (undefined8 *)((long)local_118 + uVar15 * 0xc);
        uVar26 = *puVar20;
        uVar15 = uVar15 + 1;
        auStack_e0[local_b8 * 3] = *(undefined4 *)(puVar20 + 1);
        *(undefined8 *)((long)&uStack_e8 + local_b8 * 0xc) = uVar26;
        local_b8 = local_b8 + 1;
      } while (uVar15 != param_6);
    }
                    /* try { // try from 00c44464 to 00c4447f has its CatchHandler @ 00c44848 */
    FUN_00e0f690(param_2,param_3,plVar1,local_b0,&uStack_e8,1);
    bVar12 = param_6 == (long)(int)plVar14[0xd];
    if ((!bVar12) && ((PTR_PTR_019978d8[0x10] & 0xf) != 0)) {
                    /* try { // try from 00c444a8 to 00c444bb has its CatchHandler @ 00c44828 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "Failed to register cameras!",0x1b);
    }
    if (local_90 != 0) {
      puVar20 = local_b0;
      uVar15 = local_90;
      do {
        plVar22 = (long *)*puVar20;
        uVar15 = uVar15 - 1;
        *puVar20 = 0;
        if (plVar22 != (long *)0x0) {
          if ((*(byte *)(plVar22 + 0xc) & 1) != 0) {
            free((void *)plVar22[0xe]);
          }
          plVar16 = (long *)*plVar22;
          *plVar22 = 0;
          if (plVar16 != (long *)0x0) {
            (**(code **)(*plVar16 + 8))();
          }
          free(plVar22);
        }
        puVar20 = puVar20 + 1;
      } while (uVar15 != 0);
    }
  }
  pbVar21 = pbStack_178;
  pbVar23 = local_170;
  if (pbStack_178 != (byte *)0x0) {
    while (pbVar18 = pbVar23, pbVar18 != pbVar21) {
      pbVar23 = pbVar18 + -0x18;
      if ((*pbVar23 & 1) != 0) {
        free(*(void **)(pbVar18 + -8));
      }
    }
    local_170 = pbVar21;
    free(pbStack_178);
  }
  pvVar10 = local_148;
  pvVar8 = local_140;
  if (local_148 != (void *)0x0) {
    while (pvVar8 != pvVar10) {
      FUN_006c4fb8((void *)((long)pvVar8 + -0x170));
      pvVar8 = (void *)((long)pvVar8 + -0x170);
    }
    local_140 = pvVar10;
    free(local_148);
  }
  pvVar10 = local_130;
  pvVar8 = local_128;
  if (local_130 != (void *)0x0) {
    while (pvVar8 != pvVar10) {
      FUN_006c4fb8((void *)((long)pvVar8 + -0x170));
      pvVar8 = (void *)((long)pvVar8 + -0x170);
    }
    local_128 = pvVar10;
    free(local_130);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  puVar11 = local_100;
  puVar20 = local_f8;
  if (local_100 != (undefined8 *)0x0) {
    while (puVar20 != puVar11) {
      puVar20 = puVar20 + -1;
      plVar22 = (long *)*puVar20;
      *puVar20 = 0;
      if (plVar22 != (long *)0x0) {
        if ((*(byte *)(plVar22 + 0xc) & 1) != 0) {
          free((void *)plVar22[0xe]);
        }
        plVar16 = (long *)*plVar22;
        *plVar22 = 0;
        if (plVar16 != (long *)0x0) {
          (**(code **)(*plVar16 + 8))();
        }
        free(plVar22);
      }
    }
    local_f8 = puVar11;
    free(local_100);
  }
  if (bVar12) {
    *param_1 = plVar1;
    param_1[1] = plVar14;
  }
  else {
    if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c446c4 to 00c446d7 has its CatchHandler @ 00c4482c */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "Unable to register cameras!",0x1b);
    }
    *param_1 = 0;
    param_1[1] = 0;
    lVar19 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1);
    if (lVar19 == 0) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_01910a4c(plVar14);
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c45eec  FUN_00c45eec  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c45eec(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined2 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1d0;
  undefined2 local_1c4 [2];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined2 *local_1a0;
  undefined *puStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 *local_150;
  undefined *puStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_150 = (undefined1 *)&local_1d0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1d0 = param_15;
  local_f0 = &local_e8;
  local_1a0 = local_1c4;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_1b8 = 0;
  uStack_1a8 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_198 = PTR_FUN_01997a08;
  uStack_188 = 0;
  local_180 = param_11;
  uStack_178 = 0;
  uStack_168 = param_13;
  local_170 = param_12;
  local_160 = param_14;
  uStack_158 = 0;
  puStack_148 = PTR_FUN_0199dfa8;
  local_138 = 0;
  local_120 = param_16;
  puStack_118 = PTR_FUN_01999590;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c45fc4 to 00c45ff7 has its CatchHandler @ 00c4603c */
  local_1c4[0] = param_9;
  local_1c0 = param_7;
  local_1b0 = param_8;
  local_190 = param_10;
  local_140 = param_1;
  local_130 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xfaaf3d33f33,&local_1c0,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00c48a48  FUN_00c48a48  size=220

void FUN_00c48a48(long param_1)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *puVar7;
  
  pbVar3 = *(byte **)(param_1 + 0xb8);
  if (pbVar3 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xc0);
    pbVar5 = pbVar3;
    if (pbVar2 != pbVar3) {
      do {
        pbVar5 = pbVar2 + -0x18;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar5;
      } while (pbVar3 != pbVar5);
      pbVar5 = *(byte **)(param_1 + 0xb8);
    }
    *(byte **)(param_1 + 0xc0) = pbVar3;
    free(pbVar5);
  }
  lVar6 = *(long *)(param_1 + 0xb0);
  if (lVar6 != 0) {
    puVar7 = (undefined8 *)(param_1 + 0x78);
    do {
      plVar4 = (long *)*puVar7;
      lVar6 = lVar6 + -1;
      if ((plVar4 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      puVar7 = puVar7 + 2;
    } while (lVar6 != 0);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
    return;
  }
  return;
}


// ==== 00c48d68  FUN_00c48d68  size=476

void FUN_00c48d68(double param_1,undefined8 param_2,double param_3,long *param_4,byte param_5)

{
  byte local_70;
  undefined7 local_6f;
  char cStack_68;
  char cStack_67;
  undefined2 uStack_66;
  uint uStack_64;
  char cStack_60;
  undefined2 uStack_5f;
  undefined5 uStack_5d;
  byte local_58;
  char local_57 [8];
  char acStack_4f [6];
  char cStack_49;
  char cStack_48;
  char acStack_47 [6];
  undefined1 uStack_41;
  
  local_58 = 0x2c;
  acStack_4f = (char  [6])s_InsideOutHealthMonitor_0038129e._8_6_;
  local_57 = (char  [8])s_InsideOutHealthMonitor_0038129e._0_8_;
  cStack_49 = (char)s_InsideOutHealthMonitor_0038129e._14_2_;
  cStack_48 = SUB21(s_InsideOutHealthMonitor_0038129e._14_2_,1);
  acStack_47 = (char  [6])s_InsideOutHealthMonitor_0038129e._16_6_;
  uStack_41 = 0;
                    /* try { // try from 00c48db8 to 00c48dbf has its CatchHandler @ 00c48fa8 */
  FUN_0100e240(param_4,&local_58);
  if ((local_58 & 1) != 0) {
    free((void *)CONCAT17(uStack_41,CONCAT61(acStack_47,cStack_48)));
  }
  param_5 = param_5 ^ 1;
  *param_4 = (long)(PTR_DAT_0199dfc0 + 0x10);
  local_70 = 0x16;
  cStack_67 = 0x4f;
  uStack_66 = 0x4d48;
  local_6f = (undefined7)s_Camera_IOHM_003b17a7._0_8_;
  cStack_68 = SUB81(s_Camera_IOHM_003b17a7._0_8_,7);
  uStack_64 = uStack_64 & 0xffffff00;
                    /* try { // try from 00c48e28 to 00c48e3f has its CatchHandler @ 00c48f84 */
  FUN_0100f630(param_1,0xbff0000000000000,*(undefined8 *)(PTR_DAT_0199dfc8 + 0x10),param_4 + 4,
               &local_70,param_5 & 1,0.0 < param_1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT53(uStack_5d,CONCAT21(uStack_5f,cStack_60)));
  }
  cStack_67 = 0;
  local_70 = 0x10;
  local_6f = 0x484f492d554d49;
  cStack_68 = 0x4d;
                    /* try { // try from 00c48e84 to 00c48e9f has its CatchHandler @ 00c48f64 */
  FUN_0100f630(param_2,0xbff0000000000000,*(undefined8 *)(PTR_DAT_0199dfd0 + 0x10),param_4 + 0x2e,
               &local_70,param_5 & 1,0);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT53(uStack_5d,CONCAT21(uStack_5f,cStack_60)));
  }
  local_70 = 0x22;
  uStack_5f = 0x4d;
  cStack_67 = (char)s_Magnetometer_IOHM_003b1795._8_8_;
  uStack_66 = SUB82(s_Magnetometer_IOHM_003b1795._8_8_,1);
  uStack_64 = SUB84(s_Magnetometer_IOHM_003b1795._8_8_,3);
  cStack_60 = SUB81(s_Magnetometer_IOHM_003b1795._8_8_,7);
  local_6f = (undefined7)s_Magnetometer_IOHM_003b1795._0_8_;
  cStack_68 = SUB81(s_Magnetometer_IOHM_003b1795._0_8_,7);
                    /* try { // try from 00c48ef0 to 00c48f03 has its CatchHandler @ 00c48f44 */
  FUN_0100f630(param_3,0xbff0000000000000,*(undefined8 *)(PTR_DAT_0199dfd8 + 0x10),param_4 + 0x58,
               &local_70,0.0 < param_3 & param_5,0);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT53(uStack_5d,CONCAT21(uStack_5f,cStack_60)));
  }
  *(undefined2 *)(param_4 + 0x82) = 0;
  param_4[0x83] = 0;
  param_4[0x85] = 0;
  param_4[0x84] = 0;
  *(undefined2 *)(param_4 + 0x86) = 0;
  return;
}


// ==== 00c48fc4  FUN_00c48fc4  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c48fc4(byte *param_1,long param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  byte local_78;
  undefined7 uStack_77;
  ulong uStack_70;
  ulong local_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  byte local_5d;
  undefined4 local_58 [2];
  char *local_50;
  undefined8 uStack_48;
  
  if (param_3 == 0) {
    uVar8 = 0;
  }
  else {
    if (param_3 == 1) {
      uVar6 = 0;
      uVar8 = 0;
    }
    else {
      uVar6 = param_3 & 0xfffffffffffffffe;
      iVar2 = 0;
      iVar9 = 0;
      plVar3 = (long *)(param_4 + 0xd8);
      uVar4 = uVar6;
      do {
        if (plVar3[-0xe] != 0) {
          iVar2 = iVar2 + 1;
        }
        if (*plVar3 != 0) {
          iVar9 = iVar9 + 1;
        }
        uVar4 = uVar4 - 2;
        plVar3 = plVar3 + 0x1c;
      } while (uVar4 != 0);
      uVar8 = iVar9 + iVar2;
      if (param_3 == uVar6) goto LAB_00c49078;
    }
    lVar7 = param_3 - uVar6;
    plVar3 = (long *)(param_4 + uVar6 * 0x70 + 0x68);
    do {
      if (*plVar3 != 0) {
        uVar8 = uVar8 + 1;
      }
      lVar7 = lVar7 + -1;
      plVar3 = plVar3 + 0xe;
    } while (lVar7 != 0);
  }
LAB_00c49078:
  if (param_3 - uVar8 != 0) {
    *(long *)(param_2 + 0x428) = *(long *)(param_2 + 0x428) + 1;
    if ((PTR_PTR_019971a8[0x10] & 0xf) != 0) {
      FUN_008b30b4(PTR_PTR_019971a8,1,
                   "Detected {} lost frames out of {} in the frameset! You should be concerned about dataset quality or starving camera threads."
                   ,0x7c,param_3 - uVar8,param_3);
    }
    *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + 1;
    plVar3 = *(long **)PTR_DAT_01997910;
    if (plVar3 != (long *)0x0) {
      local_58[0] = 7;
      local_50 = "Partial frameset received";
      uStack_48 = 0xffffffffffffffff;
      (**(code **)(*plVar3 + 0x128))(plVar3,local_58);
    }
  }
  if (param_3 != 0) {
    plVar3 = (long *)(param_4 + 0x68);
    do {
      if (*plVar3 != 0) {
        uVar6 = param_5 - plVar3[-8];
        uVar4 = -uVar6;
        if (-1 < (long)uVar6) {
          uVar4 = uVar6;
        }
        if (0xc34 < uVar4 >> 5) {
          *(undefined1 *)(param_2 + 0x430) = 1;
        }
      }
      param_3 = param_3 - 1;
      plVar3 = plVar3 + 0xe;
    } while (param_3 != 0);
  }
  *(long *)(param_2 + 0x418) = *(long *)(param_2 + 0x418) + 1;
  FUN_01010640(&local_78,param_2 + 0x20,param_5,param_6,param_7,1);
                    /* try { // try from 00c49180 to 00c4919b has its CatchHandler @ 00c49334 */
  if ((((local_5d != 0) && (uVar4 = FUN_0100f5d8(local_60), (uVar4 & 1) == 0)) &&
      (uVar4 = FUN_0100f5d8(local_5e), (uVar4 & 1) == 0)) &&
     (uVar4 = FUN_0100f5d8(local_5f), (uVar4 & 1) != 0)) {
    local_5d = 0;
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019c75d0 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019c75d0), iVar2 != 0)) {
        DAT_019c75f0 = 0;
        DAT_019c75e8 = _UNK_0040ef08;
        DAT_019c75e0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019c75d0);
      }
      lVar5 = FUN_018f5418();
      lVar7 = DAT_019c75e0;
      if ((lVar5 < DAT_019c75e0) ||
         (lVar5 = FUN_0192a4f0(DAT_019c75e0,DAT_019c75e8 + lVar5), lVar5 != lVar7)) {
        FUN_0192a790(1,&DAT_019c75f0);
      }
      else {
        uVar1 = FUN_0192a640(0,&DAT_019c75f0);
        uVar4 = (ulong)(local_78 >> 1);
        uVar6 = (ulong)&local_78 | 1;
        if ((local_78 & 1) != 0) {
          uVar4 = uStack_70;
          uVar6 = local_68;
        }
                    /* try { // try from 00c49230 to 00c4925b has its CatchHandler @ 00c4932c */
        FUN_00845964(PTR_PTR_01997190,1,
                     "{}: {}Camera-IOHM: arrival timestamps are not monotonically increasing: {}",
                     0x4a,"iot.non_monotonic_arrival_timestamp",0x23,uVar1,param_9,uVar6,uVar4);
      }
    }
                    /* try { // try from 00c49270 to 00c4928b has its CatchHandler @ 00c49334 */
    uVar4 = FUN_018047fc();
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulong)(local_78 >> 1);
      uVar6 = (ulong)&local_78 | 1;
      if ((local_78 & 1) != 0) {
        uVar4 = uStack_70;
        uVar6 = local_68;
      }
                    /* try { // try from 00c492e0 to 00c492fb has its CatchHandler @ 00c49330 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error",
                   "Camera-IOHM: arrival timestamps are not monotonically increasing: {}",0x44,uVar6
                   ,uVar4);
    }
  }
  uVar4 = FUN_0100f5e8(&local_78);
  if ((uVar4 & 1) != 0) {
    FUN_00c49350(&local_78);
  }
  *(ulong *)(param_1 + 0x18) = local_68;
  *param_1 = local_5d ^ 1;
  *(ulong *)(param_1 + 0x10) = uStack_70;
  *(ulong *)(param_1 + 8) = CONCAT71(uStack_77,local_78);
  return;
}


// ==== 00c49350  FUN_00c49350  size=156

void FUN_00c49350(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *local_48;
  byte local_40 [16];
  void *local_30;
  undefined4 local_28;
  
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)FUN_0068b3fc(0x48);
                    /* try { // try from 00c4937c to 00c49387 has its CatchHandler @ 00c49428 */
    FUN_01911874(local_40,param_1);
    local_28 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 00c49390 to 00c4939b has its CatchHandler @ 00c49410 */
    FUN_01003588(plVar1,local_40);
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
                    /* try { // try from 00c493b8 to 00c493c3 has its CatchHandler @ 00c493ec */
    local_48 = plVar1;
    (**(code **)(*plVar2 + 0x120))(plVar2,&local_48);
    plVar2 = local_48;
    local_48 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return;
}


// ==== 00c4943c  FUN_00c4943c  size=8

void FUN_00c4943c(long param_1)

{
  FUN_01010a80(param_1 + 0x20);
  return;
}


// ==== 00c49444  FUN_00c49444  size=584

void FUN_00c49444(undefined1 *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  byte local_a0;
  undefined1 uStack_9f;
  undefined6 uStack_9e;
  ulong uStack_98;
  void *local_90;
  char local_85;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else {
    puVar3 = (undefined8 *)(param_4 + 0x40);
    uVar4 = 1;
    do {
      if ((*(char *)(puVar3 + -8) != '\0') && (puVar3[-7] == param_6)) {
                    /* try { // try from 00c494c8 to 00c494db has its CatchHandler @ 00c4968c */
        FUN_01010640(&local_a0,param_2 + 0x170,*puVar3,puVar3[2],param_5,1);
        *(undefined1 *)(param_2 + 0x411) = 1;
                    /* try { // try from 00c494e0 to 00c49543 has its CatchHandler @ 00c496a0 */
        uVar2 = FUN_0100f5e8(&local_a0);
        if ((uVar2 & 1) != 0) {
          FUN_00c496e0(&local_a0);
        }
        if (local_85 == '\0') {
LAB_00c49548:
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
        }
        else {
          if ((local_80 & 1) == 0) {
            if (1 < (byte)local_80) {
LAB_00c49518:
              FUN_01912134(&local_80,10);
              uVar2 = (ulong)(local_a0 >> 1);
              pvVar1 = (void *)((ulong)&local_a0 | 1);
              if ((local_a0 & 1) != 0) {
                uVar2 = uStack_98;
                pvVar1 = local_90;
              }
              FUN_01911f28(&local_80,pvVar1,uVar2);
              uVar4 = 0;
              goto LAB_00c49548;
            }
          }
          else {
            if (uStack_78 != 0) goto LAB_00c49518;
            free(local_70);
          }
          uStack_78 = uStack_98;
          local_80 = CONCAT62(uStack_9e,CONCAT11(uStack_9f,local_a0));
          local_70 = local_90;
          uVar4 = 0;
          local_a0 = 0;
          uStack_9f = 0;
        }
      }
      if (*(char *)((long)puVar3 + -0x3e) != '\0') {
                    /* try { // try from 00c49568 to 00c4957b has its CatchHandler @ 00c49690 */
        FUN_01010640(&local_a0,param_2 + 0x2c0,*puVar3,puVar3[2],param_5,1);
        *(undefined1 *)(param_2 + 0x410) = 1;
                    /* try { // try from 00c49580 to 00c495e3 has its CatchHandler @ 00c496a4 */
        uVar2 = FUN_0100f5e8(&local_a0);
        if ((uVar2 & 1) != 0) {
          FUN_00c497cc(&local_a0);
        }
        if (local_85 == '\0') {
LAB_00c495e8:
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
        }
        else {
          if ((local_80 & 1) == 0) {
            if (1 < (byte)local_80) {
LAB_00c495b8:
              FUN_01912134(&local_80,10);
              uVar2 = (ulong)(local_a0 >> 1);
              pvVar1 = (void *)((ulong)&local_a0 | 1);
              if ((local_a0 & 1) != 0) {
                uVar2 = uStack_98;
                pvVar1 = local_90;
              }
              FUN_01911f28(&local_80,pvVar1,uVar2);
              uVar4 = 0;
              goto LAB_00c495e8;
            }
          }
          else {
            if (uStack_78 != 0) goto LAB_00c495b8;
            free(local_70);
          }
          uStack_78 = uStack_98;
          local_80 = CONCAT62(uStack_9e,CONCAT11(uStack_9f,local_a0));
          local_70 = local_90;
          uVar4 = 0;
          local_a0 = 0;
          uStack_9f = 0;
        }
      }
      param_3 = param_3 + -1;
      puVar3 = puVar3 + 0xc;
    } while (param_3 != 0);
  }
  *param_1 = uVar4;
  *(void **)(param_1 + 0x18) = local_70;
  *(ulong *)(param_1 + 0x10) = uStack_78;
  *(ulong *)(param_1 + 8) = local_80;
  return;
}


// ==== 00c496e0  FUN_00c496e0  size=156

void FUN_00c496e0(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *local_48;
  byte local_40 [16];
  void *local_30;
  undefined4 local_28;
  
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)FUN_0068b3fc(0x48);
                    /* try { // try from 00c4970c to 00c49717 has its CatchHandler @ 00c497b8 */
    FUN_01911874(local_40,param_1);
    local_28 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 00c49720 to 00c4972b has its CatchHandler @ 00c497a0 */
    FUN_01003628(plVar1,local_40);
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
                    /* try { // try from 00c49748 to 00c49753 has its CatchHandler @ 00c4977c */
    local_48 = plVar1;
    (**(code **)(*plVar2 + 0x120))(plVar2,&local_48);
    plVar2 = local_48;
    local_48 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return;
}


// ==== 00c497cc  FUN_00c497cc  size=156

void FUN_00c497cc(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *local_48;
  byte local_40 [16];
  void *local_30;
  undefined4 local_28;
  
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)FUN_0068b3fc(0x48);
                    /* try { // try from 00c497f8 to 00c49803 has its CatchHandler @ 00c498a4 */
    FUN_01911874(local_40,param_1);
    local_28 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 00c4980c to 00c49817 has its CatchHandler @ 00c4988c */
    FUN_010036c8(plVar1,local_40);
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
                    /* try { // try from 00c49834 to 00c4983f has its CatchHandler @ 00c49868 */
    local_48 = plVar1;
    (**(code **)(*plVar2 + 0x120))(plVar2,&local_48);
    plVar2 = local_48;
    local_48 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return;
}


// ==== 00c498b8  FUN_00c498b8  size=88

void FUN_00c498b8(long param_1,undefined8 param_2,undefined8 param_3)

{
  if (*(char *)(param_1 + 0x411) != '\0') {
    FUN_01010a80(param_1 + 0x170,param_2,param_3);
    *(undefined1 *)(param_1 + 0x411) = 0;
  }
  if (*(char *)(param_1 + 0x410) != '\0') {
    FUN_01010a80(param_1 + 0x2c0,param_2,param_3);
    *(undefined1 *)(param_1 + 0x410) = 0;
  }
  return;
}


// ==== 00c49910  FUN_00c49910  size=36

void FUN_00c49910(long param_1)

{
  FUN_01010aac(param_1 + 0x20);
  FUN_01010aac(param_1 + 0x170);
  FUN_01010aac(param_1 + 0x2c0);
  return;
}


// ==== 00c49934  FUN_00c49934  size=52

void FUN_00c49934(undefined8 param_1,undefined8 param_2)

{
  FUN_00c49968();
  FUN_00c49f1c(param_1,param_2);
  FUN_00c4a154(param_1,param_2);
  return;
}


