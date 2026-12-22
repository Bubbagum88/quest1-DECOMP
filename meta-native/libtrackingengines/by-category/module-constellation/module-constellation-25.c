// module-constellation part 25 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015d5610  FUN_015d5610  [none]
//   015d590c  FUN_015d590c  [none]
//   015d5ad4  FUN_015d5ad4  [none]
//   015d5d88  FUN_015d5d88  [none]
//   015d6030  FUN_015d6030  [none]
//   015d6120  FUN_015d6120  [none]
//   015d6b1c  FUN_015d6b1c  [none]
//   015d6c1c  FUN_015d6c1c  [none]
//   015d70f0  FUN_015d70f0  [none]
//   015d73e4  FUN_015d73e4  [none]
//   015d75a4  FUN_015d75a4  [none]
//   015d76cc  FUN_015d76cc  [none]
//   015d7a6c  FUN_015d7a6c  [none]
//   015d7d54  FUN_015d7d54  [none]
//   015d8114  FUN_015d8114  [none]
//   015d814c  FUN_015d814c  [none]
//   015d8170  FUN_015d8170  [none]
//   015d81b8  FUN_015d81b8  [none]
//   015d81c4  FUN_015d81c4  [none]
//   015d81fc  FUN_015d81fc  [none]
//   015d8220  FUN_015d8220  [none]
//   015d8268  FUN_015d8268  [none]
//   015d8274  FUN_015d8274  [none]
//   015d83c4  FUN_015d83c4  [none]
//   015d9ed8  FUN_015d9ed8  [none]

// ==== 015d5610  FUN_015d5610  size=764

long * FUN_015d5610(long *param_1,long *param_2)

{
  double *pdVar1;
  undefined8 *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  double *pdVar20;
  double *pdVar21;
  double *pdVar22;
  long lVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  undefined8 uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  long *local_28;
  
  lVar23 = param_2[1];
  FUN_0070f3e4(param_1,lVar23,lVar23);
  puVar10 = (undefined8 *)*param_1;
  puVar24 = (undefined8 *)*param_2;
  lVar11 = param_1[2];
  if ((puVar10 != puVar24) || (lVar11 != param_2[2])) {
    lVar6 = param_2[1];
    if ((lVar11 != param_2[2]) || (param_1[1] != lVar6)) {
      FUN_0070f3e4(param_1);
      lVar6 = param_1[1];
      lVar11 = param_1[2];
      puVar10 = (undefined8 *)*param_1;
    }
    uVar12 = lVar6 * lVar11;
    uVar14 = uVar12;
    if ((long)uVar12 < 0) {
      uVar14 = uVar12 + 1;
    }
    uVar14 = uVar14 & 0xfffffffffffffffe;
    if (1 < (long)uVar12) {
      lVar11 = 0;
      puVar17 = puVar10;
      puVar19 = puVar24;
      do {
        uVar25 = *puVar19;
        lVar11 = lVar11 + 2;
        puVar17[1] = puVar19[1];
        *puVar17 = uVar25;
        puVar17 = puVar17 + 2;
        puVar19 = puVar19 + 2;
      } while (lVar11 < (long)uVar14);
    }
    if ((long)uVar14 < (long)uVar12) {
      uVar16 = (long)uVar12 % 2;
      uVar7 = uVar14;
      if ((3 < uVar16) &&
         ((puVar24 + uVar12 <= puVar10 + uVar14 || (puVar10 + uVar12 <= puVar24 + uVar14)))) {
        uVar18 = uVar16 & 0xfffffffffffffffc;
        uVar7 = uVar14 + uVar18;
        puVar19 = puVar10 + uVar14 + 2;
        puVar17 = puVar24 + uVar14 + 2;
        uVar14 = uVar18;
        do {
          puVar2 = puVar17 + -1;
          uVar25 = puVar17[-2];
          uVar29 = puVar17[1];
          uVar27 = *puVar17;
          uVar14 = uVar14 - 4;
          puVar17 = puVar17 + 4;
          puVar19[-1] = *puVar2;
          puVar19[-2] = uVar25;
          puVar19[1] = uVar29;
          *puVar19 = uVar27;
          puVar19 = puVar19 + 4;
        } while (uVar14 != 0);
        if (uVar16 == uVar18) goto LAB_015d5748;
      }
      lVar11 = uVar12 - uVar7;
      puVar10 = puVar10 + uVar7;
      puVar24 = puVar24 + uVar7;
      do {
        lVar11 = lVar11 + -1;
        *puVar10 = *puVar24;
        puVar10 = puVar10 + 1;
        puVar24 = puVar24 + 1;
      } while (lVar11 != 0);
    }
  }
LAB_015d5748:
  param_1[3] = 0;
  if (0 < lVar23) {
    lVar13 = param_1[2];
    lVar15 = *param_1;
    lVar11 = 0;
    pdVar20 = (double *)(lVar15 + lVar13 * 8);
    dVar26 = 0.0;
    pdVar21 = (double *)(lVar15 + (lVar13 - lVar23) * 8 + 0x30);
    lVar6 = -1;
    pdVar22 = pdVar20;
    do {
      dVar28 = 0.0;
      if ((lVar11 != 0) &&
         (dVar28 = ABS(*(double *)(lVar15 + lVar11 * 8)), pdVar5 = pdVar22, lVar9 = lVar6,
         lVar11 != 1)) {
        do {
          lVar9 = lVar9 + -1;
          dVar28 = dVar28 + ABS(*pdVar5);
          pdVar5 = pdVar5 + lVar13;
        } while (lVar9 != 0);
      }
      uVar14 = lVar23 - lVar11;
      if (uVar14 == 0) {
        dVar30 = 0.0;
      }
      else {
        uVar12 = uVar14;
        uVar7 = uVar14;
        if ((long)uVar14 < 0) {
          uVar12 = uVar14 + 1;
          uVar7 = uVar14 + 3;
        }
        pdVar5 = (double *)(lVar15 + lVar13 * lVar11 * 8 + (lVar13 - uVar14) * 8);
        if (uVar14 + 1 < 3) {
          dVar30 = ABS(*pdVar5);
        }
        else {
          uVar12 = uVar12 & 0xfffffffffffffffe;
          dVar30 = ABS(*pdVar5);
          dVar31 = ABS(pdVar5[1]);
          if (3 < (long)uVar14) {
            uVar7 = uVar7 & 0xfffffffffffffffc;
            dVar32 = ABS(pdVar5[2]);
            dVar33 = ABS(pdVar5[3]);
            if (7 < (long)uVar14) {
              lVar9 = 4;
              pdVar8 = pdVar21;
              do {
                pdVar1 = pdVar8 + -2;
                pdVar3 = pdVar8 + -1;
                pdVar4 = pdVar8 + 1;
                dVar34 = *pdVar8;
                lVar9 = lVar9 + 4;
                pdVar8 = pdVar8 + 4;
                dVar30 = dVar30 + ABS(*pdVar1);
                dVar31 = dVar31 + ABS(*pdVar3);
                dVar32 = dVar32 + ABS(dVar34);
                dVar33 = dVar33 + ABS(*pdVar4);
              } while (lVar9 < (long)uVar7);
            }
            dVar30 = dVar32 + dVar30;
            dVar31 = dVar33 + dVar31;
            if ((long)uVar7 < (long)uVar12) {
              dVar30 = dVar30 + ABS(pdVar5[uVar7]);
              dVar31 = dVar31 + ABS((pdVar5 + uVar7)[1]);
            }
          }
          dVar30 = dVar30 + dVar31;
          if ((long)uVar12 < (long)uVar14) {
            lVar9 = uVar12 - lVar23;
            do {
              pdVar5 = pdVar20 + lVar9;
              lVar9 = lVar9 + 1;
              dVar30 = dVar30 + ABS(*pdVar5);
            } while (lVar11 + lVar9 != 0);
          }
        }
      }
      dVar28 = dVar28 + dVar30;
      if (dVar26 < dVar28) {
        param_1[3] = (long)dVar28;
        dVar26 = dVar28;
      }
      lVar11 = lVar11 + 1;
      lVar6 = lVar6 + 1;
      pdVar22 = pdVar22 + 1;
      pdVar21 = pdVar21 + lVar13 + 1;
      pdVar20 = pdVar20 + lVar13 + 1;
    } while (lVar11 != lVar23);
  }
  *(undefined1 *)(param_1 + 4) = 1;
  local_28 = param_1;
  lVar11 = FUN_015d590c(&local_28);
  *(uint *)((long)param_1 + 0x24) = (uint)(lVar11 != -1);
  return param_1;
}


// ==== 015d590c  FUN_015d590c  size=456

long FUN_015d590c(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 local_118;
  long local_110;
  ulong uStack_108;
  ulong local_100;
  long *plStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long local_d0;
  long lStack_c8;
  ulong local_c0;
  long *plStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  ulong uStack_90;
  ulong local_88;
  long *plStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  plVar11 = (long *)*param_1;
  uVar7 = plVar11[2];
  if ((long)uVar7 < 0x20) {
    lVar4 = FUN_015d5ad4();
    return lVar4;
  }
  uVar2 = 8;
  if ((uVar7 >> 3 & 0x1ffffffffffffff0) != 0) {
    uVar2 = uVar7 >> 3 & 0x1ffffffffffffff0;
  }
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  lVar10 = 0;
  lVar4 = 0;
  uVar6 = uVar7;
  while( true ) {
    uVar3 = uVar2;
    if ((long)uVar6 <= (long)uVar2) {
      uVar3 = uVar6;
    }
    local_c0 = uVar6;
    if ((long)uVar2 <= (long)uVar6) {
      local_c0 = uVar2;
    }
    local_98 = *plVar11 + lVar10 + plVar11[2] * lVar4 * 8;
    local_68 = plVar11[2];
    lVar13 = uVar6 - uVar3;
    lVar1 = uVar3 + lVar4;
    local_d0 = *plVar11 + lVar1 * 8 + plVar11[2] * lVar4 * 8;
    local_a0 = plVar11[2];
    lVar8 = *plVar11;
    lVar9 = plVar11[2];
    lVar12 = plVar11[2];
    lStack_c8 = lVar13;
    plStack_b8 = plVar11;
    local_b0 = lVar1;
    lStack_a8 = lVar4;
    uStack_90 = local_c0;
    local_88 = local_c0;
    plStack_80 = plVar11;
    local_78 = lVar4;
    lStack_70 = lVar4;
    lVar5 = FUN_015d5d88(&local_98);
    if (-1 < lVar5) {
      return lVar5 + lVar4;
    }
    if (0 < lVar13) {
      uStack_108 = uStack_90;
      local_110 = local_98;
      plStack_f8 = plStack_80;
      local_100 = local_88;
      lStack_e8 = lStack_70;
      local_f0 = local_78;
      local_e0 = local_68;
      if (uStack_90 != 0) {
        FUN_015d6030(&local_110,&local_d0);
      }
      local_110 = lVar8 + lVar1 * 8 + lVar9 * lVar1 * 8;
      local_118 = 0xbff0000000000000;
      uStack_108 = lVar13;
      local_100 = lVar13;
      plStack_f8 = plVar11;
      local_f0 = lVar1;
      lStack_e8 = lVar1;
      local_e0 = lVar12;
      FUN_015d6b1c(&local_110,&local_d0,&local_118);
    }
    lVar4 = lVar4 + uVar2;
    if ((long)uVar7 <= lVar4) break;
    plVar11 = (long *)*param_1;
    lVar10 = lVar10 + uVar2 * 8;
    uVar6 = uVar6 - uVar2;
  }
  return -1;
}


// ==== 015d5ad4  FUN_015d5ad4  size=692

ulong FUN_015d5ad4(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  uVar12 = *(ulong *)(*param_1 + 0x10);
  if (0 < (long)uVar12) {
    lVar14 = 0;
    lVar15 = -1;
    lVar16 = 1;
    uVar4 = 0;
    uVar13 = uVar12;
    do {
      uVar13 = uVar13 - 1;
      plVar3 = (long *)*param_1;
      lVar18 = plVar3[2];
      lVar17 = *plVar3;
      lVar10 = lVar18 * uVar4 + uVar4;
      dVar19 = *(double *)(lVar17 + lVar10 * 8);
      local_80 = (double *)(lVar17 + uVar4 * 8);
      if (uVar4 != 0) {
        dVar20 = *local_80 * *local_80;
        if (uVar4 != 1) {
          pdVar8 = (double *)(lVar17 + (lVar18 + uVar4) * 8);
          lVar11 = lVar15;
          do {
            dVar21 = *pdVar8;
            lVar11 = lVar11 + -1;
            pdVar8 = pdVar8 + lVar18;
            dVar20 = dVar20 + dVar21 * dVar21;
          } while (lVar11 != 0);
        }
        dVar19 = dVar19 - dVar20;
      }
      if (dVar19 <= 0.0) {
        return uVar4;
      }
      uVar1 = uVar4 + 1;
      uVar2 = uVar12 + ~uVar4;
      local_70 = lVar17 + uVar1 * 8;
      dVar19 = SQRT(dVar19);
      uVar9 = local_70 + lVar18 * uVar4 * 8;
      *(double *)(lVar17 + lVar10 * 8) = dVar19;
      if ((uVar4 != 0) && (0 < (long)uVar2)) {
        lStack_78 = plVar3[2];
        lStack_68 = lVar18;
        FUN_009beaa8(0xbff0000000000000,uVar2,uVar4,&local_70,&local_80,uVar9,1);
      }
      if (0 < (long)uVar2) {
        uVar4 = uVar9 >> 3 & 1;
        if ((long)uVar2 <= (long)uVar4 || (uVar9 & 7) != 0) {
          uVar4 = uVar2;
        }
        uVar5 = uVar2 - uVar4;
        uVar9 = uVar5;
        if ((long)uVar5 < 0) {
          uVar9 = uVar5 + 1;
        }
        if (0 < (long)uVar4) {
          if (uVar4 < 4) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar4 & 0xfffffffffffffffc;
            lVar10 = lVar17 + lVar18 * lVar14;
            uVar6 = uVar7;
            do {
              lVar11 = lVar10 + lVar14;
              uVar6 = uVar6 - 4;
              lVar10 = lVar10 + 0x20;
              *(double *)(lVar11 + 0x10) = *(double *)(lVar11 + 0x10) / dVar19;
              *(double *)(lVar11 + 8) = *(double *)(lVar11 + 8) / dVar19;
              *(double *)(lVar11 + 0x20) = *(double *)(lVar11 + 0x20) / dVar19;
              *(double *)(lVar11 + 0x18) = *(double *)(lVar11 + 0x18) / dVar19;
            } while (uVar6 != 0);
            if (uVar4 == uVar7) goto LAB_015d5c90;
          }
          lVar10 = uVar4 - uVar7;
          pdVar8 = (double *)(lVar17 + (uVar7 + lVar16) * 8 + lVar18 * lVar14);
          do {
            lVar10 = lVar10 + -1;
            *pdVar8 = *pdVar8 / dVar19;
            pdVar8 = pdVar8 + 1;
          } while (lVar10 != 0);
        }
LAB_015d5c90:
        uVar9 = uVar9 & 0xfffffffffffffffe;
        uVar6 = uVar9 + uVar4;
        if (1 < (long)uVar5) {
          pdVar8 = (double *)(lVar17 + (uVar4 + lVar16) * 8 + lVar18 * lVar14);
          uVar7 = uVar4;
          do {
            uVar7 = uVar7 + 2;
            pdVar8[1] = pdVar8[1] / dVar19;
            *pdVar8 = *pdVar8 / dVar19;
            pdVar8 = pdVar8 + 2;
          } while ((long)uVar7 < (long)uVar6);
        }
        if ((long)uVar6 < (long)uVar2) {
          uVar5 = (long)uVar5 % 2;
          if (3 < uVar5) {
            uVar6 = uVar6 + (uVar5 & 0xfffffffffffffffc);
            lVar10 = lVar17 + (uVar4 + uVar9) * 8 + lVar18 * lVar14;
            uVar4 = (uVar13 - uVar4) - uVar9 & 0xfffffffffffffffc;
            do {
              lVar11 = lVar10 + lVar14;
              uVar4 = uVar4 - 4;
              lVar10 = lVar10 + 0x20;
              *(double *)(lVar11 + 0x10) = *(double *)(lVar11 + 0x10) / dVar19;
              *(double *)(lVar11 + 8) = *(double *)(lVar11 + 8) / dVar19;
              *(double *)(lVar11 + 0x20) = *(double *)(lVar11 + 0x20) / dVar19;
              *(double *)(lVar11 + 0x18) = *(double *)(lVar11 + 0x18) / dVar19;
            } while (uVar4 != 0);
            if (uVar5 == (uVar5 & 0xfffffffffffffffc)) goto LAB_015d5b18;
          }
          lVar10 = lVar17 + lVar14 * (lVar18 + 1) + 8;
          do {
            lVar17 = uVar6 * 8;
            uVar6 = uVar6 + 1;
            *(double *)(lVar10 + lVar17) = *(double *)(lVar10 + lVar17) / dVar19;
          } while (uVar13 != uVar6);
        }
      }
LAB_015d5b18:
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 8;
      lVar16 = lVar16 + 1;
      uVar4 = uVar1;
    } while (uVar1 != uVar12);
  }
  return 0xffffffffffffffff;
}


// ==== 015d5d88  FUN_015d5d88  size=680

ulong FUN_015d5d88(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  uVar11 = param_1[1];
  if (0 < (long)uVar11) {
    lVar13 = 0;
    lVar14 = -1;
    lVar15 = 1;
    uVar3 = 0;
    uVar12 = uVar11;
    do {
      uVar12 = uVar12 - 1;
      lVar17 = param_1[6];
      lVar16 = *param_1;
      lVar9 = lVar17 * uVar3 + uVar3;
      dVar18 = *(double *)(lVar16 + lVar9 * 8);
      local_80 = (double *)(lVar16 + uVar3 * 8);
      if (uVar3 != 0) {
        dVar19 = *local_80 * *local_80;
        if (uVar3 != 1) {
          pdVar7 = (double *)(lVar16 + (lVar17 + uVar3) * 8);
          lVar10 = lVar14;
          do {
            dVar20 = *pdVar7;
            lVar10 = lVar10 + -1;
            pdVar7 = pdVar7 + lVar17;
            dVar19 = dVar19 + dVar20 * dVar20;
          } while (lVar10 != 0);
        }
        dVar18 = dVar18 - dVar19;
      }
      if (dVar18 <= 0.0) {
        return uVar3;
      }
      uVar1 = uVar3 + 1;
      uVar2 = uVar11 + ~uVar3;
      local_70 = lVar16 + uVar1 * 8;
      dVar18 = SQRT(dVar18);
      uVar8 = local_70 + lVar17 * uVar3 * 8;
      *(double *)(lVar16 + lVar9 * 8) = dVar18;
      if ((uVar3 != 0) && (0 < (long)uVar2)) {
        lStack_78 = lVar17;
        lStack_68 = lVar17;
        FUN_009beaa8(0xbff0000000000000,uVar2,uVar3,&local_70,&local_80,uVar8,1);
      }
      if (0 < (long)uVar2) {
        uVar3 = uVar8 >> 3 & 1;
        if ((long)uVar2 <= (long)uVar3 || (uVar8 & 7) != 0) {
          uVar3 = uVar2;
        }
        uVar4 = uVar2 - uVar3;
        uVar8 = uVar4;
        if ((long)uVar4 < 0) {
          uVar8 = uVar4 + 1;
        }
        if (0 < (long)uVar3) {
          if (uVar3 < 4) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar3 & 0xfffffffffffffffc;
            lVar9 = lVar16 + lVar17 * lVar13;
            uVar5 = uVar6;
            do {
              lVar10 = lVar9 + lVar13;
              uVar5 = uVar5 - 4;
              lVar9 = lVar9 + 0x20;
              *(double *)(lVar10 + 0x10) = *(double *)(lVar10 + 0x10) / dVar18;
              *(double *)(lVar10 + 8) = *(double *)(lVar10 + 8) / dVar18;
              *(double *)(lVar10 + 0x20) = *(double *)(lVar10 + 0x20) / dVar18;
              *(double *)(lVar10 + 0x18) = *(double *)(lVar10 + 0x18) / dVar18;
            } while (uVar5 != 0);
            if (uVar3 == uVar6) goto LAB_015d5f38;
          }
          lVar9 = uVar3 - uVar6;
          pdVar7 = (double *)(lVar16 + (uVar6 + lVar15) * 8 + lVar17 * lVar13);
          do {
            lVar9 = lVar9 + -1;
            *pdVar7 = *pdVar7 / dVar18;
            pdVar7 = pdVar7 + 1;
          } while (lVar9 != 0);
        }
LAB_015d5f38:
        uVar8 = uVar8 & 0xfffffffffffffffe;
        uVar5 = uVar8 + uVar3;
        if (1 < (long)uVar4) {
          pdVar7 = (double *)(lVar16 + (uVar3 + lVar15) * 8 + lVar17 * lVar13);
          uVar6 = uVar3;
          do {
            uVar6 = uVar6 + 2;
            pdVar7[1] = pdVar7[1] / dVar18;
            *pdVar7 = *pdVar7 / dVar18;
            pdVar7 = pdVar7 + 2;
          } while ((long)uVar6 < (long)uVar5);
        }
        if ((long)uVar5 < (long)uVar2) {
          uVar4 = (long)uVar4 % 2;
          if (3 < uVar4) {
            uVar5 = uVar5 + (uVar4 & 0xfffffffffffffffc);
            lVar9 = lVar16 + (uVar3 + uVar8) * 8 + lVar17 * lVar13;
            uVar3 = (uVar12 - uVar3) - uVar8 & 0xfffffffffffffffc;
            do {
              lVar10 = lVar9 + lVar13;
              uVar3 = uVar3 - 4;
              lVar9 = lVar9 + 0x20;
              *(double *)(lVar10 + 0x10) = *(double *)(lVar10 + 0x10) / dVar18;
              *(double *)(lVar10 + 8) = *(double *)(lVar10 + 8) / dVar18;
              *(double *)(lVar10 + 0x20) = *(double *)(lVar10 + 0x20) / dVar18;
              *(double *)(lVar10 + 0x18) = *(double *)(lVar10 + 0x18) / dVar18;
            } while (uVar3 != 0);
            if (uVar4 == (uVar4 & 0xfffffffffffffffc)) goto LAB_015d5dc8;
          }
          lVar9 = lVar16 + lVar13 * (lVar17 + 1) + 8;
          do {
            lVar16 = uVar5 * 8;
            uVar5 = uVar5 + 1;
            *(double *)(lVar9 + lVar16) = *(double *)(lVar9 + lVar16) / dVar18;
          } while (uVar12 != uVar5);
        }
      }
LAB_015d5dc8:
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 8;
      lVar15 = lVar15 + 1;
      uVar3 = uVar1;
    } while (uVar1 != uVar11);
  }
  return 0xffffffffffffffff;
}


// ==== 015d6030  FUN_015d6030  size=180

void FUN_015d6030(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar4 = param_1[2];
  lVar1 = param_2[1];
  local_58 = param_2[2];
  uVar2 = *param_1;
  uVar3 = param_1[6];
  local_70 = 0;
  local_68 = 0;
  local_60 = lVar1;
  local_50 = lVar4;
  local_38 = local_58;
  FUN_0070fdc0(&local_50,&local_60,&local_38,1);
  local_48 = local_50 * local_60;
  lStack_40 = local_58 * local_50;
                    /* try { // try from 015d6098 to 015d60af has its CatchHandler @ 015d60e4 */
  FUN_015d6120(lVar4,lVar1,uVar2,uVar3,*param_2,param_2[6],&local_70);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  return;
}


// ==== 015d6120  FUN_015d6120  size=2432

void FUN_015d6120(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  double *pdVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined1 *puVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  double dVar30;
  undefined1 auStack_240 [8];
  long local_238;
  undefined1 *local_230;
  ulong local_228;
  undefined1 *local_220;
  ulong local_218;
  long local_210;
  long local_208;
  long local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  long local_1e0;
  double *local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  ulong local_1b0;
  undefined1 *local_1a8;
  long local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  long local_178;
  ulong local_170;
  long local_168;
  double *local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined1 *local_138;
  ulong local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long lStack_100;
  undefined1 *local_f8;
  long local_f0;
  ulong local_e8;
  ulong local_e0;
  long local_d8;
  double *local_d0;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar26 = tpidr_el0;
  local_80 = *(long *)(lVar26 + 0x28);
  local_190 = param_7[2];
  uVar29 = param_7[4];
  uVar28 = local_190;
  if ((long)param_2 <= (long)local_190) {
    uVar28 = param_2;
  }
  uVar21 = uVar28 * uVar29;
  local_1f0 = param_1;
  if (uVar21 >> 0x3d != 0) goto LAB_015d6a20;
  puVar15 = (undefined1 *)*param_7;
  puVar22 = auStack_240;
  local_f8 = puVar15;
  local_f0 = param_6;
  if (puVar15 == (undefined1 *)0x0) {
    if (uVar21 < 0x4001) {
      local_f8 = auStack_240 + -(uVar21 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar15 = (undefined1 *)0x0;
      puVar22 = local_f8;
    }
    else {
      pvVar7 = malloc(uVar21 * 8 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_015d6a20:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_f8 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_f8 + -8) = pvVar7;
      if (local_f8 == (undefined1 *)0x0) goto LAB_015d6a20;
      puVar15 = (undefined1 *)*param_7;
      puVar22 = auStack_240;
    }
  }
  puVar3 = local_f8;
  if (puVar15 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  uVar17 = uVar29 * local_1f0;
  if (uVar17 >> 0x3d != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 015d6a5c to 015d6a73 has its CatchHandler @ 015d6ab0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar16 = (undefined1 *)param_7[1];
  puVar15 = puVar16;
  local_218 = uVar21;
  if (puVar16 == (undefined1 *)0x0) {
    if (0x4000 < uVar17) {
      pvVar7 = malloc(uVar17 * 8 + 0x10);
      if (pvVar7 != (void *)0x0) {
        puVar15 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar15 + -8) = pvVar7;
        if (puVar15 != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)param_7[1];
          goto LAB_015d6284;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 015d6a84 to 015d6a9b has its CatchHandler @ 015d6aa0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar22 = puVar22 + -(uVar17 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar16 = (undefined1 *)0x0;
    puVar15 = puVar22;
  }
LAB_015d6284:
  lVar6 = local_f0;
  local_230 = puVar15;
  if (puVar16 != (undefined1 *)0x0) {
    local_230 = (undefined1 *)0x0;
  }
  local_238 = lVar26;
  local_228 = uVar17;
  local_220 = puVar3;
  if (0 < (long)local_1f0) {
    local_1d8 = (double *)(param_5 + 0x10);
    local_1d0 = 0;
    local_1a0 = uVar28 << 3;
    local_150 = local_f0 * 6;
    local_120 = local_f0 * 0x30;
    local_208 = uVar29 * (param_4 + 1) * 8;
    local_198 = local_190;
    if ((long)param_2 <= (long)local_190) {
      local_198 = param_2;
    }
    local_210 = uVar29 * local_f0;
    lVar26 = 0;
    lVar25 = local_f0 * 8;
    local_200 = local_210 * 8;
    lVar12 = local_f0;
    uVar21 = local_1f0;
    local_1f8 = uVar29;
    local_1e0 = param_5;
    local_1c8 = param_3;
    local_188 = uVar28;
    local_180 = param_2;
    local_138 = puVar15;
    do {
      uVar29 = local_1f0 - lVar26;
      uVar28 = local_1f8;
      if ((long)uVar21 <= (long)local_1f8) {
        uVar28 = uVar21;
      }
      local_1e8 = uVar21 - local_1f8;
      local_1b0 = local_1f8;
      if (local_1e8 == 0 || (long)uVar21 < (long)local_1f8) {
        local_1b0 = uVar21;
      }
      local_130 = local_1f8;
      if ((long)uVar29 <= (long)local_1f8) {
        local_130 = uVar29;
      }
      local_178 = uVar29 - local_130;
      lVar13 = local_130 + lVar26;
      local_1a8 = local_138 + local_130 * local_130 * 8;
      if (0 < local_178) {
        local_b0 = param_3 + (lVar13 + lVar26 * param_4) * 8;
                    /* try { // try from 015d6464 to 015d648b has its CatchHandler @ 015d6ab8 */
        lStack_a8 = param_4;
        FUN_009cb754(auStack_90,local_1a8,&local_b0,local_130,local_178,0,0);
        lVar12 = local_f0;
      }
      uVar29 = local_130;
      local_118 = lVar26;
      if (0 < (long)local_130) {
        lVar23 = uVar28 * 0x30;
        lVar26 = 0;
        puVar15 = local_138;
        lVar27 = local_1c8;
        do {
          if (lVar26 != 0) {
            uVar21 = uVar28;
            if (5 < (long)uVar28) {
              uVar21 = 6;
            }
                    /* try { // try from 015d64f0 to 015d650b has its CatchHandler @ 015d6ac0 */
            local_b0 = lVar27;
            lStack_a8 = param_4;
            FUN_009cb838(auStack_98,puVar15,&local_b0,lVar26,uVar21,uVar29,0);
            lVar12 = local_f0;
            uVar29 = local_130;
          }
          lVar26 = lVar26 + 6;
          uVar28 = uVar28 - 6;
          puVar15 = puVar15 + lVar23;
          lVar27 = lVar27 + 0x30;
        } while (lVar26 < (long)uVar29);
      }
      if (0 < (long)local_180) {
        lVar26 = 0;
        lVar27 = 0;
        local_1b8 = local_210 * local_1d0;
        local_1c0 = lVar13 * lVar12;
        local_158 = local_1e0;
        local_160 = local_1d8;
        uVar17 = local_180;
        uVar21 = local_180;
        uVar28 = local_188;
        do {
          uVar4 = local_190;
          if ((long)uVar21 <= (long)local_190) {
            uVar4 = uVar21;
          }
          if ((long)uVar17 <= (long)uVar4) {
            uVar4 = uVar17;
          }
          uVar18 = uVar21 - uVar28 * lVar26;
          uVar5 = local_198;
          if ((long)uVar18 <= (long)local_198) {
            uVar5 = uVar18;
          }
          local_e0 = uVar21 - lVar27;
          if ((long)uVar28 <= (long)(uVar21 - lVar27)) {
            local_e0 = uVar28;
          }
          local_170 = uVar17;
          local_168 = lVar26;
          local_128 = lVar27;
          if (0 < (long)uVar29) {
            lVar13 = 0;
            uVar21 = uVar4 & 0xfffffffffffffffc;
            local_140 = local_1b8 + uVar28 * lVar26;
            uVar17 = uVar5 & 0xfffffffffffffffc;
            local_d8 = 0;
            local_110 = param_5 + lVar27 * 8;
            local_148 = uVar5 + local_140;
            lVar26 = local_158;
            pdVar14 = local_160;
            uVar28 = local_1b0;
            do {
              uVar18 = local_e0;
              puVar15 = local_f8;
              local_e8 = uVar28 - 6;
              if (5 < (long)uVar28) {
                uVar28 = 6;
              }
              lVar27 = uVar29 - lVar13;
              uVar24 = uVar28;
              if ((long)uVar28 < 2) {
                uVar24 = 1;
              }
              lVar23 = lVar27;
              if (5 < lVar27) {
                lVar23 = 6;
              }
              lVar1 = lVar13 + local_118;
              lStack_a8 = lVar12;
              local_d0 = pdVar14;
              local_c8 = lVar26;
              local_c0 = lVar23;
              local_b8 = uVar28;
              if (lVar13 != 0) {
                local_b0 = param_5 + (local_128 + lVar1 * lVar12) * 8;
                puVar3 = local_138 + lVar13 * uVar29 * 8;
                    /* try { // try from 015d66b4 to 015d66e7 has its CatchHandler @ 015d6ac4 */
                local_108 = lVar27;
                lStack_100 = lVar13;
                *(undefined8 *)(puVar22 + -0x18) = 0;
                *(undefined8 *)(puVar22 + -0x10) = 0;
                *(ulong *)(puVar22 + -0x20) = uVar29;
                FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar15,puVar3,uVar18,lVar13,
                             lVar23,uVar29);
                lStack_a8 = local_f0;
                lVar13 = lStack_100;
                lVar27 = local_108;
                uVar29 = local_130;
              }
              if (0 < lVar27) {
                if ((long)local_e0 < 1) {
                  do {
                    uVar24 = uVar24 - 1;
                  } while (uVar24 != 0);
                }
                else {
                  lVar26 = 0;
                  lVar12 = local_140 + local_150 * local_d8;
                  lVar27 = local_148 + local_150 * local_d8;
                  lVar23 = local_c8;
                  pdVar14 = local_d0;
                  do {
                    lVar2 = lVar26 + lVar1;
                    if (lVar26 != 0) {
                      lVar19 = 0;
                      lVar20 = local_c8;
                      do {
                        dVar30 = *(double *)(param_3 + (lVar2 + (lVar19 + lVar1) * param_4) * 8);
                        if ((uVar5 < 4) ||
                           ((uVar28 = uVar21, pdVar10 = pdVar14,
                            (ulong)(param_5 + (lVar12 + lVar26 * lStack_a8) * 8) <
                            (ulong)(param_5 + (lVar27 + lVar19 * lStack_a8) * 8) &&
                            ((ulong)(param_5 + (lVar12 + lVar19 * lStack_a8) * 8) <
                             (ulong)(param_5 + (lVar27 + lVar26 * lStack_a8) * 8))))) {
                          uVar28 = 0;
LAB_015d67c8:
                          lVar9 = uVar4 - uVar28;
                          pdVar10 = (double *)(lVar23 + uVar28 * 8);
                          pdVar11 = (double *)(lVar20 + uVar28 * 8);
                          do {
                            lVar9 = lVar9 + -1;
                            *pdVar10 = *pdVar10 - *pdVar11 * dVar30;
                            pdVar10 = pdVar10 + 1;
                            pdVar11 = pdVar11 + 1;
                          } while (lVar9 != 0);
                        }
                        else {
                          do {
                            uVar28 = uVar28 - 4;
                            pdVar10[-1] = pdVar10[-1] - dVar30 * pdVar10[-1];
                            pdVar10[-2] = pdVar10[-2] - dVar30 * pdVar10[-2];
                            pdVar10[1] = pdVar10[1] - dVar30 * pdVar10[1];
                            *pdVar10 = *pdVar10 - dVar30 * *pdVar10;
                            pdVar10 = pdVar10 + 4;
                          } while (uVar28 != 0);
                          uVar28 = uVar17;
                          if (uVar5 != uVar17) goto LAB_015d67c8;
                        }
                        lVar19 = lVar19 + 1;
                        lVar20 = lVar20 + lVar25;
                      } while (lVar19 != lVar26);
                    }
                    dVar30 = 1.0 / *(double *)(param_3 + (lVar2 + lVar2 * param_4) * 8);
                    uVar28 = uVar21;
                    pdVar10 = pdVar14;
                    if (uVar5 < 4) {
                      uVar28 = 0;
LAB_015d6888:
                      do {
                        uVar18 = uVar28 + 1;
                        *(double *)(lVar23 + uVar28 * 8) = dVar30 * *(double *)(lVar23 + uVar28 * 8)
                        ;
                        uVar28 = uVar18;
                      } while (uVar4 != uVar18);
                    }
                    else {
                      do {
                        uVar28 = uVar28 - 4;
                        pdVar10[-1] = dVar30 * pdVar10[-1];
                        pdVar10[-2] = dVar30 * pdVar10[-2];
                        pdVar10[1] = dVar30 * pdVar10[1];
                        *pdVar10 = dVar30 * *pdVar10;
                        pdVar10 = pdVar10 + 4;
                      } while (uVar28 != 0);
                      uVar28 = uVar17;
                      if (uVar5 != uVar17) goto LAB_015d6888;
                    }
                    lVar26 = lVar26 + 1;
                    pdVar14 = pdVar14 + lVar6;
                    lVar23 = lVar23 + lVar25;
                  } while (lVar26 < (long)local_b8);
                }
              }
              local_b0 = local_110 + lVar1 * lStack_a8 * 8;
                    /* try { // try from 015d68c0 to 015d68e3 has its CatchHandler @ 015d6ac8 */
              FUN_0079f8f8(auStack_a0,local_f8,&local_b0,local_c0,local_e0,uVar29);
              lVar13 = lVar13 + 6;
              local_d8 = local_d8 + 1;
              pdVar14 = (double *)((long)local_d0 + local_120);
              lVar26 = local_c8 + local_120;
              lVar12 = local_f0;
              uVar28 = local_e8;
            } while (lVar13 < (long)uVar29);
          }
          lVar27 = local_128;
          uVar21 = local_180;
          uVar28 = local_188;
          if (0 < local_178) {
            local_b0 = param_5 + (local_128 + local_1c0) * 8;
                    /* try { // try from 015d6950 to 015d698f has its CatchHandler @ 015d6abc */
            lStack_a8 = lVar12;
            *(undefined8 *)(puVar22 + -0x20) = 0xffffffffffffffff;
            uVar17 = local_e0;
            puVar3 = local_f8;
            lVar26 = local_178;
            puVar15 = local_1a8;
            *(undefined8 *)(puVar22 + -0x18) = 0;
            *(undefined8 *)(puVar22 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar3,puVar15,uVar17,uVar29,lVar26
                         ,0xffffffffffffffff);
            lVar12 = local_f0;
            uVar29 = local_130;
          }
          lVar27 = lVar27 + uVar28;
          uVar17 = local_170 - uVar28;
          lVar26 = local_168 + 1;
          local_160 = (double *)((long)local_160 + local_1a0);
          local_158 = local_158 + local_1a0;
        } while (lVar27 < (long)uVar21);
      }
      local_1d0 = local_1d0 + 1;
      lVar26 = local_118 + local_1f8;
      local_1c8 = local_1c8 + local_208;
      local_1d8 = (double *)((long)local_1d8 + local_200);
      local_1e0 = local_1e0 + local_200;
      uVar21 = local_1e8;
    } while (lVar26 < (long)local_1f0);
  }
  if ((0x4000 < local_228) && (local_230 != (undefined1 *)0x0)) {
    free(*(void **)(local_230 + -8));
  }
  lVar26 = local_238;
  if ((0x4000 < local_218) && (local_220 != (undefined1 *)0x0)) {
    free(*(void **)(local_220 + -8));
  }
  if (*(long *)(lVar26 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015d6b1c  FUN_015d6b1c  size=196

void FUN_015d6b1c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  long local_38;
  
  local_40 = *param_3;
  lVar1 = param_1[2];
  lVar2 = param_2[2];
  local_78 = 0;
  local_70 = 0;
  local_68 = lVar1;
  local_60 = lVar1;
  local_58 = lVar2;
  local_38 = lVar1;
  FUN_00a5b594(&local_58,&local_68,&local_38,1);
  local_50 = local_58 * local_68;
  lStack_48 = local_60 * local_58;
                    /* try { // try from 015d6b90 to 015d6bab has its CatchHandler @ 015d6be0 */
  FUN_015d6c1c(lVar1,lVar2,*param_2,param_2[6],*param_2,param_2[6],*param_1,param_1[6],&local_40,
               &local_78);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  return;
}


// ==== 015d6c1c  FUN_015d6c1c  size=1128

void FUN_015d6c1c(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,undefined8 *param_9,ulong *param_10)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined1 *puVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long local_180;
  undefined1 *local_178;
  ulong local_170;
  undefined1 *local_168;
  ulong local_160;
  long local_158;
  ulong uStack_150;
  ulong local_148;
  long local_140;
  long lStack_138;
  long local_130;
  ulong local_128;
  ulong uStack_120;
  long local_118;
  undefined8 *local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined1 *local_d8;
  long local_d0;
  ulong local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  undefined1 *local_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  uVar11 = param_10[4];
  uVar8 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar8 = param_1;
  }
  local_c8 = uVar8 & 0xfffffffffffffffc;
  if ((long)uVar8 < 5) {
    local_c8 = uVar8;
  }
  uVar8 = local_c8 * uVar11;
  local_140 = param_5;
  lStack_138 = param_6;
  local_100 = param_8;
  local_f8 = param_4;
  local_d0 = param_7;
  local_c0 = param_3;
  local_b8 = param_1;
  if (uVar8 >> 0x3d != 0) goto LAB_015d7000;
  puVar6 = (undefined1 *)*param_10;
  plVar7 = &local_180;
  local_108 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar8 < 0x4001) {
      local_108 = (undefined1 *)((long)&local_180 - (uVar8 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar7 = (long *)local_108;
    }
    else {
      pvVar5 = malloc(uVar8 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_015d7000:
        uVar16 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_108 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_108 + -8) = pvVar5;
      if (local_108 == (undefined1 *)0x0) goto LAB_015d7000;
      puVar6 = (undefined1 *)*param_10;
      plVar7 = &local_180;
    }
  }
  puVar2 = local_108;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar12 = uVar11 * local_b8;
  if (uVar12 >> 0x3d != 0) {
    uVar16 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 015d703c to 015d7053 has its CatchHandler @ 015d708c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar6 = (undefined1 *)param_10[1];
  local_d8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (0x4000 < uVar12) {
      pvVar5 = malloc(uVar12 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        local_d8 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_d8 + -8) = pvVar5;
        if (local_d8 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)param_10[1];
          goto LAB_015d6d64;
        }
      }
      uVar16 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 015d7068 to 015d707f has its CatchHandler @ 015d7084 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar7 = (long *)((long)plVar7 + -(uVar12 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar6 = (undefined1 *)0x0;
    local_d8 = (undefined1 *)plVar7;
  }
LAB_015d6d64:
  local_178 = local_d8;
  if (puVar6 != (undefined1 *)0x0) {
    local_178 = (undefined1 *)0x0;
  }
  local_180 = lVar10;
  local_170 = uVar12;
  local_168 = puVar2;
  local_160 = uVar8;
  if (0 < (long)param_2) {
    lVar10 = 0;
    local_e0 = local_c8 << 3;
    local_158 = uVar11 * local_f8 * 8;
    local_118 = local_c8 * (local_100 * 8 + 8);
    local_110 = param_9;
    uStack_120 = 0;
    uStack_150 = param_2;
    local_148 = uVar11;
    do {
      puVar6 = local_d8;
      uVar8 = uStack_120 + local_148;
      uVar12 = uStack_150;
      if ((long)uVar11 <= (long)uStack_150) {
        uVar12 = uVar11;
      }
      local_a0 = local_140 + uStack_120 * lStack_138 * 8;
      uVar3 = uStack_150;
      if ((long)uVar8 <= (long)uStack_150) {
        uVar3 = uVar8;
      }
      local_e8 = uVar3 - uStack_120;
      local_98 = lStack_138;
                    /* try { // try from 015d6e40 to 015d6e63 has its CatchHandler @ 015d7094 */
      local_128 = uVar11;
      uStack_120 = uVar8;
      FUN_009cb754(auStack_80,local_d8,&local_a0,local_e8,local_b8,0,0);
      lVar9 = 0;
      lVar13 = 0;
      lVar14 = 0;
      local_f0 = local_e0 * (uVar12 + lVar10);
      local_a8 = puVar6;
      uVar11 = local_c8;
      lVar15 = local_d0;
      local_130 = lVar10;
      while( true ) {
        lVar10 = local_e8;
        puVar6 = local_108;
        uVar8 = local_b8;
        if ((long)uVar11 <= (long)local_b8) {
          uVar8 = uVar11;
        }
        if ((long)local_b8 <= lVar14) break;
        lVar1 = uVar8 + lVar13;
        local_a0 = local_c0 + lVar9;
        local_98 = local_f8;
                    /* try { // try from 015d6eb8 to 015d6edf has its CatchHandler @ 015d70a0 */
        FUN_007109fc(auStack_78,local_108,&local_a0,local_e8,lVar1,0,0);
        puVar2 = local_d8;
        lVar4 = local_100;
        local_a0 = local_d0 + lVar9;
        local_98 = local_100;
        uVar16 = *param_9;
                    /* try { // try from 015d6ef4 to 015d6f27 has its CatchHandler @ 015d709c */
        *(undefined8 *)((long)plVar7 + -0x18) = 0;
        *(undefined8 *)((long)plVar7 + -0x10) = 0;
        *(undefined8 *)((long)plVar7 + -0x20) = 0xffffffffffffffff;
        FUN_0070dcc4(uVar16,auStack_88,&local_a0,puVar6,puVar2,lVar1,lVar10,lVar14,
                     0xffffffffffffffff);
        lVar14 = lVar14 + local_c8;
        uVar11 = uVar11 + local_c8;
        lVar13 = lVar13 - local_c8;
        lVar9 = lVar9 + local_e0;
        local_b0 = lVar15 + local_118;
        puVar2 = local_a8 + local_f0;
                    /* try { // try from 015d6f5c to 015d6f77 has its CatchHandler @ 015d7098 */
        FUN_015d70f0(auStack_90,lVar15,lVar4,puVar6,local_a8,lVar1,lVar10,param_9);
        lVar15 = local_b0;
        local_a8 = puVar2;
      }
      local_c0 = local_c0 + local_158;
      uVar11 = local_128 + local_148;
      lVar10 = local_130 - local_148;
    } while ((long)uStack_120 < (long)uStack_150);
  }
  if ((0x4000 < local_170) && (local_178 != (undefined1 *)0x0)) {
    free(*(void **)(local_178 + -8));
  }
  lVar10 = local_180;
  if ((0x4000 < local_160) && (local_168 != (undefined1 *)0x0)) {
    free(*(void **)(local_168 + -8));
  }
  if (*(long *)(lVar10 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015d70f0  FUN_015d70f0  size=756

void FUN_015d70f0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 ulong param_6,long param_7,undefined8 *param_8)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  double **ppdVar4;
  double *pdVar5;
  double **ppdVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  double *pdVar13;
  double **ppdVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  double *pdVar20;
  long lVar21;
  long lVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  double *local_530 [145];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  double **local_98;
  undefined8 *local_90;
  undefined1 *local_88;
  undefined8 **local_80;
  undefined8 **local_78;
  undefined8 local_70 [2];
  
  if (0 < (long)param_6) {
    lVar11 = 0;
    lVar22 = 0;
    pdVar20 = (double *)(param_2 + 0x10);
    uVar7 = param_6;
    lVar21 = param_2;
    do {
      uVar3 = uVar7 - 0xc;
      if (0xb < (long)uVar7) {
        uVar7 = 0xc;
      }
      lVar8 = param_6 + lVar11 * -0xc;
      local_98 = (double **)&local_78;
      lVar12 = param_6 - lVar22;
      local_90 = local_70;
      local_80 = local_530;
      local_88 = auStack_a0;
      lVar19 = lVar22 * param_7 * 8;
      if (0xb < lVar8) {
        lVar8 = 0xc;
      }
      local_70[0] = 0;
      local_530[1] = (double *)0x0;
      local_530[0] = (double *)0x0;
      local_530[3] = (double *)0x0;
      local_530[2] = (double *)0x0;
      local_530[5] = (double *)0x0;
      local_530[4] = (double *)0x0;
      local_530[7] = (double *)0x0;
      local_530[6] = (double *)0x0;
      local_530[9] = (double *)0x0;
      local_530[8] = (double *)0x0;
      local_530[0xb] = (double *)0x0;
      local_530[10] = (double *)0x0;
      local_530[0xd] = (double *)0x0;
      local_530[0xc] = (double *)0x0;
      local_530[0xf] = (double *)0x0;
      local_530[0xe] = (double *)0x0;
      local_530[0x11] = (double *)0x0;
      local_530[0x10] = (double *)0x0;
      local_530[0x13] = (double *)0x0;
      local_530[0x12] = (double *)0x0;
      local_530[0x15] = (double *)0x0;
      local_530[0x14] = (double *)0x0;
      local_530[0x17] = (double *)0x0;
      local_530[0x16] = (double *)0x0;
      local_530[0x19] = (double *)0x0;
      local_530[0x18] = (double *)0x0;
      local_530[0x1b] = (double *)0x0;
      local_530[0x1a] = (double *)0x0;
      local_530[0x1d] = (double *)0x0;
      local_530[0x1c] = (double *)0x0;
      local_530[0x1f] = (double *)0x0;
      local_530[0x1e] = (double *)0x0;
      local_530[0x21] = (double *)0x0;
      local_530[0x20] = (double *)0x0;
      local_530[0x23] = (double *)0x0;
      local_530[0x22] = (double *)0x0;
      local_530[0x25] = (double *)0x0;
      local_530[0x24] = (double *)0x0;
      local_530[0x27] = (double *)0x0;
      local_530[0x26] = (double *)0x0;
      local_530[0x29] = (double *)0x0;
      local_530[0x28] = (double *)0x0;
      local_530[0x2b] = (double *)0x0;
      local_530[0x2a] = (double *)0x0;
      lVar1 = param_5 + lVar19;
      lVar2 = lVar12;
      if (0xb < lVar12) {
        lVar2 = 0xc;
      }
      local_530[0x2d] = (double *)0x0;
      local_530[0x2c] = (double *)0x0;
      local_78 = local_80;
      FUN_0070ec20(&local_98);
      local_98 = local_530;
      local_90 = (undefined8 *)0xc;
      FUN_0070dcc4(*param_8,auStack_a8,&local_98,param_4 + lVar19,lVar1,lVar2,param_7,lVar2,
                   0xffffffffffffffff,0xffffffffffffffff,0,0);
      if (0 < lVar12) {
        lVar19 = 0;
        lVar12 = 0;
        lVar9 = lVar21;
        uVar10 = uVar7;
        pdVar13 = pdVar20;
        ppdVar14 = local_530 + 2;
        do {
          if (lVar12 < lVar2) {
            uVar16 = lVar8 - lVar12;
            lVar15 = lVar12;
            if (3 < uVar16) {
              uVar18 = uVar10 & 0xfffffffffffffffc;
              lVar15 = lVar12 + (uVar16 & 0xfffffffffffffffc);
              pdVar5 = pdVar13;
              ppdVar6 = ppdVar14;
              do {
                ppdVar4 = ppdVar6 + -1;
                pdVar23 = ppdVar6[-2];
                pdVar25 = ppdVar6[1];
                pdVar24 = *ppdVar6;
                ppdVar6 = ppdVar6 + 4;
                uVar18 = uVar18 - 4;
                pdVar5[-1] = (double)*ppdVar4 + pdVar5[-1];
                pdVar5[-2] = (double)pdVar23 + pdVar5[-2];
                pdVar5[1] = (double)pdVar25 + pdVar5[1];
                *pdVar5 = (double)pdVar24 + *pdVar5;
                pdVar5 = pdVar5 + 4;
              } while (uVar18 != 0);
              if (uVar16 == (uVar16 & 0xfffffffffffffffc)) goto LAB_015d731c;
            }
            lVar17 = uVar7 - lVar15;
            ppdVar6 = local_530 + lVar15 + lVar19;
            pdVar5 = (double *)(lVar9 + lVar15 * 8);
            do {
              lVar17 = lVar17 + -1;
              *pdVar5 = (double)*ppdVar6 + *pdVar5;
              ppdVar6 = ppdVar6 + 1;
              pdVar5 = pdVar5 + 1;
            } while (lVar17 != 0);
          }
LAB_015d731c:
          lVar12 = lVar12 + 1;
          ppdVar14 = ppdVar14 + 0xd;
          pdVar13 = pdVar13 + param_3 + 1;
          uVar10 = uVar10 - 1;
          lVar9 = lVar9 + param_3 * 8;
          lVar19 = lVar19 + 0xc;
        } while (lVar12 < (long)uVar7);
      }
      lVar8 = lVar2 + lVar22;
      local_98 = (double **)(param_2 + (lVar8 + lVar22 * param_3) * 8);
      local_90 = (undefined8 *)param_3;
      FUN_0070dcc4(*param_8,auStack_a8,&local_98,param_4 + lVar8 * param_7 * 8,lVar1,param_6 - lVar8
                   ,param_7,lVar2,0xffffffffffffffff,0xffffffffffffffff,0,0);
      lVar22 = lVar22 + 0xc;
      pdVar20 = pdVar20 + param_3 * 0xc + 0xc;
      lVar21 = lVar21 + param_3 * 0x60 + 0x60;
      lVar11 = lVar11 + 1;
      uVar7 = uVar3;
    } while (lVar22 < (long)param_6);
  }
  return;
}


// ==== 015d73e4  FUN_015d73e4  size=448

void FUN_015d73e4(long param_1,ulong *param_2,ulong *param_3)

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
      if (uVar8 == uVar11) goto LAB_015d7470;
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
LAB_015d7470:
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
        if (uVar9 == uVar7) goto LAB_015d7538;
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
LAB_015d7538:
  local_18 = param_1;
  if (*(long *)(param_1 + 8) != 0) {
    FUN_015d75a4(&local_18,param_3);
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_015d7a6c(param_1,param_3);
  }
  return;
}


// ==== 015d75a4  FUN_015d75a4  size=264

void FUN_015d75a4(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3d != 0) goto LAB_015d7680;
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
          goto LAB_015d7630;
        }
      }
LAB_015d7680:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_015d7630:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 015d7644 to 015d7647 has its CatchHandler @ 015d76ac */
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


// ==== 015d76cc  FUN_015d76cc  size=928

void FUN_015d76cc(long param_1,long param_2,long param_3,long param_4)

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
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  double *pdVar26;
  ulong uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  long local_98;
  double *local_88;
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    local_88 = (double *)(param_4 + 0x18);
    lVar1 = param_3 * 0x40 + 0x40;
    lVar22 = 0;
    lVar23 = 0;
    local_98 = param_4 + 8;
    lVar2 = param_3 * 8 + 8;
    lVar9 = param_1;
    lVar21 = param_2 + 8;
    do {
      lVar6 = lVar9 + -8;
      lVar10 = param_1 + lVar22 * -8;
      lVar11 = param_1 - lVar23;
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
        lVar14 = lVar1 * lVar22;
        lVar11 = local_98;
        lVar18 = lVar21;
        pdVar26 = local_88;
        lVar13 = lVar9;
        do {
          lVar13 = lVar13 + -1;
          lVar24 = uVar12 + lVar23;
          dVar28 = *(double *)(param_4 + lVar24 * 8);
          if (dVar28 != 0.0) {
            uVar8 = lVar5 + ~uVar12;
            dVar28 = dVar28 / *(double *)(param_2 + (lVar24 + lVar24 * param_3) * 8);
            *(double *)(param_4 + lVar24 * 8) = dVar28;
            if (0 < (long)uVar8) {
              uVar17 = param_4 + (lVar24 + 1) * 8;
              uVar3 = param_4 + ((lVar22 << 3 | 1U) + uVar12) * 8;
              uVar15 = uVar17 >> 3 & 1;
              if ((long)uVar8 <= (long)uVar15 || (uVar17 & 7) != 0) {
                uVar15 = uVar8;
              }
              uVar27 = uVar8 - uVar15;
              uVar17 = uVar27;
              if ((long)uVar27 < 0) {
                uVar17 = uVar27 + 1;
              }
              uVar4 = param_2 + 8 + lVar14 + lVar2 * uVar12;
              if (0 < (long)uVar15) {
                if ((uVar15 < 4) || ((uVar3 < uVar4 + uVar15 * 8 && (uVar4 < uVar3 + uVar15 * 8))))
                {
                  uVar16 = 0;
                }
                else {
                  uVar16 = uVar15 & 0xfffffffffffffffc;
                  pdVar7 = pdVar26;
                  uVar25 = uVar16;
                  do {
                    uVar25 = uVar25 - 4;
                    pdVar7[-1] = pdVar7[-1] - dVar28 * pdVar7[-1];
                    pdVar7[-2] = pdVar7[-2] - dVar28 * pdVar7[-2];
                    pdVar7[1] = pdVar7[1] - dVar28 * pdVar7[1];
                    *pdVar7 = *pdVar7 - dVar28 * *pdVar7;
                    pdVar7 = pdVar7 + 4;
                  } while (uVar25 != 0);
                  if (uVar15 == uVar16) goto LAB_015d78c4;
                }
                lVar24 = uVar15 - uVar16;
                pdVar7 = (double *)(lVar18 + uVar16 * 8);
                pdVar19 = (double *)(lVar11 + uVar16 * 8);
                do {
                  lVar24 = lVar24 + -1;
                  *pdVar19 = *pdVar19 - *pdVar7 * dVar28;
                  pdVar7 = pdVar7 + 1;
                  pdVar19 = pdVar19 + 1;
                } while (lVar24 != 0);
              }
LAB_015d78c4:
              uVar16 = uVar17 & 0xfffffffffffffffe;
              lVar24 = uVar16 + uVar15;
              if (1 < (long)uVar27) {
                lVar20 = uVar15 << 3;
                uVar27 = uVar15;
                do {
                  dVar30 = ((double *)(lVar11 + lVar20))[1];
                  dVar29 = *(double *)(lVar11 + lVar20);
                  uVar27 = uVar27 + 2;
                  ((double *)(lVar11 + lVar20))[1] = dVar30 - dVar28 * dVar30;
                  *(double *)(lVar11 + lVar20) = dVar29 - dVar28 * dVar29;
                  lVar20 = lVar20 + 0x10;
                } while ((long)uVar27 < lVar24);
              }
              if (lVar24 < (long)uVar8) {
                uVar8 = ((lVar10 + ~uVar12) - uVar15) - uVar16;
                if ((3 < uVar8) &&
                   ((lVar20 = ((long)uVar17 >> 1) * 0x10 + uVar15 * 8,
                    param_2 + (lVar10 + uVar12 * param_3) * 8 + lVar14 <=
                    uVar3 + (uVar15 + uVar16) * 8 ||
                    ((ulong)(param_4 + lVar22 * 0x40 + lVar10 * 8) <= uVar4 + lVar20)))) {
                  lVar24 = lVar24 + (uVar8 & 0xfffffffffffffffc);
                  uVar17 = (lVar13 - uVar15) - uVar16 & 0xfffffffffffffffc;
                  do {
                    pdVar7 = (double *)((long)pdVar26 + lVar20);
                    uVar17 = uVar17 - 4;
                    lVar20 = lVar20 + 0x20;
                    pdVar7[-1] = pdVar7[-1] - dVar28 * pdVar7[-1];
                    pdVar7[-2] = pdVar7[-2] - dVar28 * pdVar7[-2];
                    pdVar7[1] = pdVar7[1] - dVar28 * pdVar7[1];
                    *pdVar7 = *pdVar7 - dVar28 * *pdVar7;
                  } while (uVar17 != 0);
                  if (uVar8 == (uVar8 & 0xfffffffffffffffc)) goto LAB_015d77e0;
                }
                do {
                  lVar20 = lVar24 * 8;
                  lVar24 = lVar24 + 1;
                  *(double *)(lVar11 + lVar20) =
                       *(double *)(lVar11 + lVar20) - *(double *)(lVar18 + lVar20) * dVar28;
                } while (lVar13 != lVar24);
              }
            }
          }
LAB_015d77e0:
          uVar12 = uVar12 + 1;
          pdVar26 = pdVar26 + 1;
          lVar18 = lVar18 + lVar2;
          lVar11 = lVar11 + 8;
        } while ((long)uVar12 < lVar9);
      }
      lVar9 = lVar5 + lVar23;
      if (0 < param_1 - lVar9) {
        local_80[0] = param_4 + lVar23 * 8;
        local_80[2] = param_2 + (lVar9 + lVar23 * param_3) * 8;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00c1f4a4(0xbff0000000000000,param_1 - lVar9,lVar5,local_80 + 2,local_80,
                     param_4 + lVar9 * 8,1);
      }
      lVar23 = lVar23 + 8;
      lVar22 = lVar22 + 1;
      local_88 = local_88 + 8;
      lVar21 = lVar21 + lVar1;
      local_98 = local_98 + 0x40;
      lVar9 = lVar6;
    } while (lVar23 < param_1);
  }
  return;
}


// ==== 015d7a6c  FUN_015d7a6c  size=700

void FUN_015d7a6c(long *param_1,ulong *param_2)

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
  if (uVar7 >> 0x3d != 0) goto LAB_015d7cfc;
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
          goto LAB_015d7b08;
        }
      }
LAB_015d7cfc:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = 0;
    uVar16 = (long)&local_a0 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0);
  }
LAB_015d7b08:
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
                    /* try { // try from 015d7b94 to 015d7bab has its CatchHandler @ 015d7d28 */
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


// ==== 015d7d54  FUN_015d7d54  size=952

void FUN_015d7d54(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  piVar12 = (int *)**(undefined8 **)(param_1 + 8);
  local_d8 = param_2;
  lStack_d0 = param_3;
  local_c8 = param_1;
  if (piVar12 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      plVar7 = *(long **)(param_1 + 0x20);
      lVar11 = *plVar7;
      if (0 < (int)((ulong)(plVar7[1] - lVar11) >> 5)) {
        lVar6 = 0;
        do {
          plVar13 = (long *)(lVar11 + lVar6 * 0x20);
          piVar12 = (int *)*plVar13;
          piVar2 = (int *)plVar13[1];
          if (piVar12 != piVar2) {
            pdVar8 = (double *)(param_2 + lVar6 * 0x18);
            do {
              pdVar10 = *(double **)(piVar12 + 2);
              pdVar9 = (double *)(param_3 + (long)*piVar12 * 0x18);
              if (*(int *)(param_1 + 0x30) == 0) {
                *pdVar8 = *pdVar8 + *pdVar10 * *pdVar9 + pdVar10[1] * pdVar9[1] +
                                    pdVar9[2] * pdVar10[2];
                pdVar8[1] = pdVar8[1] +
                            pdVar10[3] * *pdVar9 + pdVar10[4] * pdVar9[1] + pdVar9[2] * pdVar10[5];
                dVar15 = pdVar10[6] * *pdVar9 + pdVar10[7] * pdVar9[1] + pdVar9[2] * pdVar10[8];
              }
              else {
                dVar14 = *pdVar10;
                dVar15 = *pdVar9;
                dVar16 = pdVar10[3];
                dVar17 = pdVar10[6];
                dVar19 = pdVar9[2];
                dVar18 = pdVar9[1];
                pdVar8[1] = pdVar8[1] +
                            pdVar10[1] * dVar15 + pdVar10[4] * dVar18 + pdVar10[7] * dVar19;
                *pdVar8 = *pdVar8 + dVar14 * dVar15 + dVar16 * dVar18 + dVar17 * dVar19;
                dVar15 = pdVar10[8] * pdVar9[2] + pdVar9[1] * pdVar10[5] + *pdVar9 * pdVar10[2];
              }
              piVar12 = piVar12 + 4;
              pdVar8[2] = pdVar8[2] + dVar15;
            } while (piVar12 != piVar2);
            plVar7 = *(long **)(param_1 + 0x20);
          }
          lVar11 = *plVar7;
          lVar6 = lVar6 + 1;
        } while (lVar6 < (int)((ulong)(plVar7[1] - lVar11) >> 5));
      }
    }
    else {
      FUN_00ca50f8(&local_d8,0,1);
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar12) {
        lVar11 = 0;
        plVar7 = (long *)(piVar12 + 0x10);
        puVar1 = PTR_DAT_019a6538 + 0x10;
        do {
          plVar13 = (long *)plVar7[4];
          plVar7[4] = 0;
          local_c0 = puVar1;
          lStack_b8 = param_2;
          local_b0 = param_3;
          lStack_a8 = param_1;
          local_a0 = &local_c0;
          if (plVar7 == plVar13) {
            pcVar5 = *(code **)(*plVar13 + 0x20);
LAB_015d7f20:
            (*pcVar5)();
          }
          else if (plVar13 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar13 + 0x28);
            goto LAB_015d7f20;
          }
          if (local_a0 == (undefined **)0x0) {
            plVar7[4] = 0;
          }
          else if (&local_c0 == local_a0) {
            plVar7[4] = (long)plVar7;
                    /* try { // try from 015d7f58 to 015d7f5f has its CatchHandler @ 015d810c */
            (**(code **)(*local_a0 + 0x18))(local_a0,plVar7);
          }
          else {
            plVar7[4] = (long)local_a0;
            local_a0 = (undefined **)0x0;
          }
          piVar12[2] = piVar12[2] + 1;
          if (&local_c0 == local_a0) {
            pcVar5 = *(code **)(*local_a0 + 0x20);
LAB_015d7ed4:
            (*pcVar5)();
          }
          else if (local_a0 != (undefined **)0x0) {
            pcVar5 = *(code **)(*local_a0 + 0x28);
            goto LAB_015d7ed4;
          }
          lVar11 = lVar11 + 1;
          plVar7 = plVar7 + 6;
        } while (lVar11 < *piVar12);
      }
    }
    else if (0 < *piVar12) {
      lVar11 = 0;
      plVar7 = (long *)(piVar12 + 0x10);
      plVar13 = (long *)((ulong)local_90 | 8);
      puVar1 = PTR_DAT_019a6530 + 0x10;
      do {
        plVar13[2] = local_c8;
        plVar13[1] = lStack_d0;
        *plVar13 = local_d8;
        plVar4 = (long *)plVar7[4];
        plVar7[4] = 0;
        local_90[0] = puVar1;
        local_70 = local_90;
        if (plVar7 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_015d7e2c:
          (*pcVar5)();
        }
        else if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_015d7e2c;
        }
        if (local_70 == (undefined **)0x0) {
          plVar7[4] = 0;
        }
        else if (local_90 == local_70) {
          plVar7[4] = (long)plVar7;
                    /* try { // try from 015d7e64 to 015d7e6b has its CatchHandler @ 015d8110 */
          (**(code **)(*local_70 + 0x18))(local_70,plVar7);
        }
        else {
          plVar7[4] = (long)local_70;
          local_70 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (local_90 == local_70) {
          pcVar5 = *(code **)(*local_70 + 0x20);
LAB_015d7dd4:
          (*pcVar5)();
        }
        else if (local_70 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_70 + 0x28);
          goto LAB_015d7dd4;
        }
        lVar11 = lVar11 + 1;
        plVar7 = plVar7 + 6;
      } while (lVar11 < *piVar12);
    }
    FUN_009b4958(piVar12);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015d8114  FUN_015d8114  size=56

void FUN_015d8114(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6530 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015d814c  FUN_015d814c  size=36

void FUN_015d814c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6530 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015d8170  FUN_015d8170  size=72

long FUN_015d8170(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6540) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6540),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015d81b8  FUN_015d81b8  size=12

undefined * FUN_015d81b8(void)

{
  return PTR_PTR_019a6548;
}


// ==== 015d81c4  FUN_015d81c4  size=56

void FUN_015d81c4(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019a6538 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 015d81fc  FUN_015d81fc  size=36

void FUN_015d81fc(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019a6538 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 015d8220  FUN_015d8220  size=72

long FUN_015d8220(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6550) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_019a6550),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015d8268  FUN_015d8268  size=12

undefined * FUN_015d8268(void)

{
  return PTR_PTR_019a6558;
}


// ==== 015d8274  FUN_015d8274  size=336

void FUN_015d8274(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_38 [8];
  
  FUN_00a084e4(param_2);
  plVar2 = *(long **)(*param_1 + 0x20);
  if ((*plVar2 != plVar2[1]) &&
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
        FUN_015d83c4(param_1,param_2);
      }
      else {
        FUN_015d9ed8();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_015db9ec();
    }
    else {
      FUN_015dd500();
    }
  }
  return;
}


// ==== 015d83c4  FUN_015d83c4  size=6928

void FUN_015d83c4(long *param_1,long param_2)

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
LAB_015d87b8:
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
                        goto LAB_015d87e4;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8ae0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d86e8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015d8ae0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d86e8;
LAB_015d8ae0:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d85a8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d8b70:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d85a8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8b70;
LAB_015d85a8:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_015d87b8;
LAB_015d87e4:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_015d85d8;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8bd0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d8860:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015d8bd0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8860;
LAB_015d8bd0:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8c94;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d8c60:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d8c94;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8c60;
LAB_015d8c94:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_015d85c4:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8cd8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d87a8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015d8cd8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d87a8;
LAB_015d8cd8:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8d9c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d8d68:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d8d9c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8d68;
LAB_015d8d9c:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_015d85c4;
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
                          goto LAB_015d85d8;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_015d85d8;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d897c;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015d8948:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_015d897c;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8948;
LAB_015d897c:
                          puVar15 = (undefined8 *)FUN_00a06b80();
                        }
                        puVar15[0xf] = 0;
                        puVar15[0xe] = 0;
                        puVar15[0x11] = 0;
                        puVar15[0x10] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[0xd] = 0;
                        puVar15[0xc] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8a40;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d8a0c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d8a40;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8a0c;
LAB_015d8a40:
                        lVar27 = FUN_00a06b80();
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
LAB_015d85d8:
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
                        if (*puVar17 == local_a4) goto LAB_015d8ea4;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d9368;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015d8fb8:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_015d9368;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d8fb8;
LAB_015d9368:
                          lVar27 = FUN_00a06b80();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_015d8e90;
                      }
LAB_015d9090:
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
                    else if (lVar28 != 0) goto LAB_015d9090;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_015d8ea4;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d8e78;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_015d9140:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_015d8e78;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d9140;
LAB_015d8e78:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_015d9154:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_015d929c;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d9228;
                              goto LAB_015d925c;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x015d923c;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_015d8ea4;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_015d8ea4;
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
                    goto LAB_015d8ea4;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015d9324;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_015d9080:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_015d9324;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015d9080;
LAB_015d9324:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_015d8e90:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_015d8ea4:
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
                          if (*puVar17 == local_a8) goto LAB_015d9430;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d98fc;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015d954c:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015d98fc;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d954c;
LAB_015d98fc:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015d941c;
                        }
LAB_015d9624:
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
                      else if (lVar28 != 0) goto LAB_015d9624;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_015d9430;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d9404;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d96d4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d9404;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d96d4;
LAB_015d9404:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_015d96e8:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_015d9830;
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
                                goto LAB_015d97bc;
                                goto LAB_015d97f0;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015d97d0;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_015d9430;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015d9430;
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
                         ) goto LAB_015d9430;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015d98b8;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015d9614:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015d98b8;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015d9614;
LAB_015d98b8:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015d941c:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015d9430:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_015d99bc;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d9ea8;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015d9ae0:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015d9ea8;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d9ae0;
LAB_015d9ea8:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015d99a8;
                        }
LAB_015d9bc0:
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
                      else if (lVar28 != 0) goto LAB_015d9bc0;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_015d99bc;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d9990;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015d9c78:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015d9990;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015d9c78;
LAB_015d9990:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_015d9c8c:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_015d9ddc;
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
                                goto LAB_015d9d68;
                                goto LAB_015d9d9c;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015d9d7c;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_015d99bc;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015d99bc;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_015d99bc;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015d9e64;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015d9bb0:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015d9e64;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015d9bb0;
LAB_015d9e64:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015d99a8:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015d99bc:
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
    FUN_015df014(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_019a6560 + 0x10;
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
LAB_015d8490:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_015d8490;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 015d84cc to 015d84cf has its CatchHandler @ 015d9ed4 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_015d8500:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_015d8500;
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
joined_r0x015d923c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d925c;
  }
LAB_015d9228:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015d925c:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015d929c:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015d8ea4;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015d8ea4;
  goto LAB_015d9154;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015d97d0:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d97f0;
  }
LAB_015d97bc:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015d97f0:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015d9830:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015d9430;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015d9430;
  goto LAB_015d96e8;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015d9d7c:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015d9d9c;
  }
LAB_015d9d68:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015d9d9c:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015d9ddc:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015d99bc;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015d99bc;
  goto LAB_015d9c8c;
}


// ==== 015d9ed8  FUN_015d9ed8  size=6928

void FUN_015d9ed8(long *param_1,long param_2)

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
LAB_015da2cc:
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
                        goto LAB_015da2f8;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da5f4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da1fc:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015da5f4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da1fc;
LAB_015da5f4:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da0bc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da684:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015da0bc;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da684;
LAB_015da0bc:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_015da2cc;
LAB_015da2f8:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_015da0ec;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da6e4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da374:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015da6e4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da374;
LAB_015da6e4:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da7a8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da774:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015da7a8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da774;
LAB_015da7a8:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_015da0d8:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da7ec;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da2bc:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_015da7ec;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da2bc;
LAB_015da7ec:
                        puVar15 = (undefined8 *)FUN_00a06b80();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[0xf] = 0;
                      puVar15[0xe] = 0;
                      puVar15[0x11] = 0;
                      puVar15[0x10] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[0xd] = 0;
                      puVar15[0xc] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da8b0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da87c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015da8b0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da87c;
LAB_015da8b0:
                        lVar27 = FUN_00a06b80();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_015da0d8;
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
                          goto LAB_015da0ec;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_015da0ec;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da490;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015da45c:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_015da490;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da45c;
LAB_015da490:
                          puVar15 = (undefined8 *)FUN_00a06b80();
                        }
                        puVar15[0xf] = 0;
                        puVar15[0xe] = 0;
                        puVar15[0x11] = 0;
                        puVar15[0x10] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[0xd] = 0;
                        puVar15[0xc] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da554;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015da520:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015da554;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015da520;
LAB_015da554:
                        lVar27 = FUN_00a06b80();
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
LAB_015da0ec:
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
                        if (*puVar17 == local_a4) goto LAB_015da9b8;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dae7c;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_015daacc:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_015dae7c;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015daacc;
LAB_015dae7c:
                          lVar27 = FUN_00a06b80();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_015da9a4;
                      }
LAB_015daba4:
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
                    else if (lVar28 != 0) goto LAB_015daba4;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_015da9b8;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015da98c;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_015dac54:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_015da98c;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dac54;
LAB_015da98c:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_015dac68:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_015dadb0;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015dad3c;
                              goto LAB_015dad70;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x015dad50;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_015da9b8;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_015da9b8;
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
                    goto LAB_015da9b8;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015dae38;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_015dab94:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_015dae38;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015dab94;
LAB_015dae38:
                      lVar27 = FUN_00a06b80();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_015da9a4:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_015da9b8:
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
                          if (*puVar17 == local_a8) goto LAB_015daf44;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015db410;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015db060:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015db410;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015db060;
LAB_015db410:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015daf30;
                        }
LAB_015db138:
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
                      else if (lVar28 != 0) goto LAB_015db138;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_015daf44;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015daf18;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015db1e8:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015daf18;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015db1e8;
LAB_015daf18:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_015db1fc:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_015db344;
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
                                goto LAB_015db2d0;
                                goto LAB_015db304;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015db2e4;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_015daf44;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015daf44;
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
                         ) goto LAB_015daf44;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015db3cc;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015db128:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015db3cc;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015db128;
LAB_015db3cc:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015daf30:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015daf44:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_015db4d0;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015db9bc;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_015db5f4:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_015db9bc;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015db5f4;
LAB_015db9bc:
                            lVar27 = FUN_00a06b80();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_015db4bc;
                        }
LAB_015db6d4:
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
                      else if (lVar28 != 0) goto LAB_015db6d4;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_015db4d0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015db4a4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_015db78c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_015db4a4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_015db78c;
LAB_015db4a4:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_015db7a0:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_015db8f0;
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
                                goto LAB_015db87c;
                                goto LAB_015db8b0;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x015db890;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_015db4d0;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_015db4d0;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_015db4d0;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_015db978;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_015db6c4:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_015db978;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_015db6c4;
LAB_015db978:
                        lVar27 = FUN_00a06b80();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_015db4bc:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_015db4d0:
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
    FUN_015df914(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_019a6568 + 0x10;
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
LAB_015d9fa4:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_015d9fa4;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 015d9fe0 to 015d9fe3 has its CatchHandler @ 015db9e8 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_015da014:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_015da014;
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
joined_r0x015dad50:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015dad70;
  }
LAB_015dad3c:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015dad70:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015dadb0:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015da9b8;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015da9b8;
  goto LAB_015dac68;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015db2e4:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015db304;
  }
LAB_015db2d0:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015db304:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015db344:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015daf44;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015daf44;
  goto LAB_015db1fc;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x015db890:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_015db8b0;
  }
LAB_015db87c:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_015db8b0:
    lVar27 = FUN_00a06b80();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_015db8f0:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_015db4d0;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_015db4d0;
  goto LAB_015db7a0;
}


