// module-slam part 76 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a52d0c  FUN_00a52d0c  [none]
//   00a5370c  FUN_00a5370c  [none]
//   00a53b54  FUN_00a53b54  [none]
//   00a53ce8  FUN_00a53ce8  [none]
//   00a53e44  FUN_00a53e44  [none]
//   00a5421c  FUN_00a5421c  [none]
//   00a54778  FUN_00a54778  [none]
//   00a54b94  FUN_00a54b94  [none]
//   00a54e48  FUN_00a54e48  [none]
//   00a54fcc  FUN_00a54fcc  [none]
//   00a55128  FUN_00a55128  [none]
//   00a552f0  FUN_00a552f0  [none]
//   00a55408  FUN_00a55408  [none]
//   00a559ac  FUN_00a559ac  [none]
//   00a55b08  FUN_00a55b08  [none]
//   00a55c4c  FUN_00a55c4c  [none]
//   00a55d70  FUN_00a55d70  [none]
//   00a55f80  FUN_00a55f80  [none]
//   00a56094  FUN_00a56094  [none]
//   00a562a4  FUN_00a562a4  [none]
//   00a563b8  FUN_00a563b8  [none]
//   00a564d0  FUN_00a564d0  [none]
//   00a56630  FUN_00a56630  [none]
//   00a56d74  FUN_00a56d74  [none]
//   00a57148  FUN_00a57148  [none]
//   00a5725c  FUN_00a5725c  [none]
//   00a57448  FUN_00a57448  [none]
//   00a5797c  FUN_00a5797c  [none]
//   00a590d0  FUN_00a590d0  [none]
//   00a59574  FUN_00a59574  [none]
//   00a59b1c  FUN_00a59b1c  [none]
//   00a59cb0  FUN_00a59cb0  [none]

// ==== 00a52d0c  FUN_00a52d0c  size=2560

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a52d0c(long *param_1)

{
  double *pdVar1;
  undefined1 (*pauVar2) [16];
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined4 uVar7;
  double *pdVar8;
  double *pdVar9;
  undefined1 auVar10 [16];
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  double *pdVar31;
  ulong uVar32;
  undefined8 *puVar33;
  long lVar34;
  bool bVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  double dVar39;
  double dVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  double dVar45;
  undefined1 auVar46 [16];
  double dVar47;
  double dVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  double dVar52;
  undefined8 uVar53;
  long local_180;
  ulong uStack_178;
  long local_170;
  long *local_168;
  long lStack_160;
  long local_158;
  long *local_150;
  undefined8 uStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long local_120;
  long local_118;
  ulong local_110;
  long local_100;
  ulong uStack_f8;
  long *local_e8;
  long lStack_e0;
  long local_d8;
  long *local_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  long local_a0;
  undefined8 uStack_98;
  long local_88;
  double local_78;
  
  lVar17 = param_1[1];
  lVar24 = param_1[2];
  lVar6 = lVar24;
  if (lVar17 <= lVar24) {
    lVar6 = lVar17;
  }
  FUN_00a4fec0(param_1 + 3,lVar6,lVar6,1);
  FUN_00a520cc(param_1 + 9,lVar24);
  plVar3 = param_1 + 7;
  FUN_00a4ff60(plVar3,param_1[2],1,param_1[2]);
  plVar4 = param_1 + 0xb;
  FUN_00a520cc(plVar4,lVar24);
  plVar5 = param_1 + 0xd;
  FUN_00a520cc(plVar5,lVar24);
  if (0 < lVar24) {
    lVar14 = 0;
    lVar18 = 0;
    do {
      uVar22 = param_1[1];
      if (uVar22 == 0) {
        dVar39 = 0.0;
      }
      else {
        lVar25 = *param_1;
        uVar27 = uVar22;
        uVar21 = uVar22;
        if ((long)uVar22 < 0) {
          uVar27 = uVar22 + 1;
          uVar21 = uVar22 + 3;
        }
        pdVar15 = (double *)(lVar25 + uVar22 * lVar18 * 8);
        if (uVar22 + 1 < 3) {
          dVar39 = *pdVar15 * *pdVar15;
        }
        else {
          uVar27 = uVar27 & 0xfffffffffffffffe;
          dVar39 = *pdVar15 * *pdVar15;
          dVar40 = pdVar15[1] * pdVar15[1];
          if (3 < (long)uVar22) {
            uVar21 = uVar21 & 0xfffffffffffffffc;
            dVar45 = pdVar15[2] * pdVar15[2];
            dVar48 = pdVar15[3] * pdVar15[3];
            if (7 < (long)uVar22) {
              pdVar31 = (double *)(lVar25 + uVar22 * lVar14 + 0x30);
              lVar37 = 4;
              do {
                pdVar1 = pdVar31 + -2;
                pdVar8 = pdVar31 + -1;
                pdVar9 = pdVar31 + 1;
                dVar47 = *pdVar31;
                lVar37 = lVar37 + 4;
                pdVar31 = pdVar31 + 4;
                dVar39 = dVar39 + *pdVar1 * *pdVar1;
                dVar40 = dVar40 + *pdVar8 * *pdVar8;
                dVar45 = dVar45 + dVar47 * dVar47;
                dVar48 = dVar48 + *pdVar9 * *pdVar9;
              } while (lVar37 < (long)uVar21);
            }
            dVar39 = dVar45 + dVar39;
            dVar40 = dVar48 + dVar40;
            if ((long)uVar21 < (long)uVar27) {
              dVar45 = SUB168(*(undefined1 (*) [16])(pdVar15 + uVar21),0);
              dVar48 = SUB168(*(undefined1 (*) [16])(pdVar15 + uVar21),8);
              dVar39 = dVar39 + dVar45 * dVar45;
              dVar40 = dVar40 + dVar48 * dVar48;
            }
          }
          dVar39 = dVar39 + dVar40;
          if ((long)uVar27 < (long)uVar22) {
            lVar37 = (long)uVar22 % 2;
            pdVar15 = (double *)(lVar25 + uVar27 * 8 + uVar22 * lVar14);
            do {
              lVar37 = lVar37 + -1;
              dVar39 = dVar39 + *pdVar15 * *pdVar15;
              pdVar15 = pdVar15 + 1;
            } while (lVar37 != 0);
          }
        }
      }
      lVar25 = lVar18 * 8;
      lVar18 = lVar18 + 1;
      *(double *)(*plVar5 + lVar25) = SQRT(dVar39);
      lVar14 = lVar14 + 8;
      *(undefined8 *)(*plVar4 + lVar25) = *(undefined8 *)(*plVar5 + lVar25);
    } while (lVar18 != lVar24);
  }
  pauVar19 = (undefined1 (*) [16])param_1[0xb];
  uVar27 = param_1[0xc];
  uVar22 = uVar27;
  uVar21 = uVar27;
  if ((long)uVar27 < 0) {
    uVar22 = uVar27 + 1;
    uVar21 = uVar27 + 3;
  }
  if (uVar27 + 1 < 3) {
    dVar39 = *(double *)*pauVar19;
  }
  else {
    auVar43 = *pauVar19;
    uVar22 = uVar22 & 0xfffffffffffffffe;
    if (3 < (long)uVar27) {
      auVar46 = pauVar19[1];
      uVar21 = uVar21 & 0xfffffffffffffffc;
      if (7 < (long)uVar27) {
        pauVar26 = pauVar19 + 3;
        lVar18 = 4;
        do {
          pauVar2 = pauVar26 + -1;
          auVar10 = *pauVar26;
          lVar18 = lVar18 + 4;
          pauVar26 = pauVar26 + 2;
          auVar43 = NEON_fmax(auVar43,*pauVar2,8);
          auVar46 = NEON_fmax(auVar46,auVar10,8);
        } while (lVar18 < (long)uVar21);
      }
      auVar43 = NEON_fmax(auVar43,auVar46,8);
      if ((long)uVar21 < (long)uVar22) {
        auVar43 = NEON_fmax(auVar43,*(undefined1 (*) [16])(*pauVar19 + uVar21 * 8),8);
      }
    }
    auVar43 = NEON_fmaxp(auVar43,auVar43,8);
    dVar39 = auVar43._0_8_;
    if ((long)uVar22 < (long)uVar27) {
      lVar18 = (long)uVar27 % 2;
      pdVar15 = (double *)(*pauVar19 + uVar22 * 8);
      do {
        dVar39 = *pdVar15;
        if (*pdVar15 <= auVar43._0_8_) {
          dVar39 = auVar43._0_8_;
        }
        auVar43._8_8_ = 0;
        auVar43._0_8_ = dVar39;
        lVar18 = lVar18 + -1;
        pdVar15 = pdVar15 + 1;
      } while (lVar18 != 0);
    }
  }
  param_1[0x11] = 0;
  param_1[0x12] = lVar6;
  if (lVar6 < 1) {
    bVar35 = false;
LAB_00a5365c:
    plVar4 = param_1 + 5;
    FUN_00a52168(plVar4,(long)(int)lVar24);
    uVar22 = param_1[6];
    if (0 < (int)uVar22) {
      uVar27 = 0;
      do {
        *(int *)(*plVar4 + uVar27 * 4) = (int)uVar27;
        uVar27 = uVar27 + 1;
      } while ((uVar22 & 0xffffffff) != uVar27);
    }
    if (0 < lVar6) {
      lVar17 = 0;
      do {
        lVar24 = *plVar4;
        lVar18 = lVar17 * 4;
        uVar22 = *(ulong *)(*plVar3 + lVar17 * 8);
        uVar7 = *(undefined4 *)(lVar24 + lVar18);
        lVar17 = lVar17 + 1;
        uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
        *(undefined4 *)(lVar24 + lVar18) = *(undefined4 *)(lVar24 + uVar22);
        *(undefined4 *)(lVar24 + uVar22) = uVar7;
      } while (lVar6 != lVar17);
    }
    lVar6 = -1;
    if (!bVar35) {
      lVar6 = 1;
    }
    param_1[0x13] = lVar6;
    *(undefined1 *)(param_1 + 0xf) = 1;
    return;
  }
  lVar25 = 0;
  lVar18 = 0;
  lVar14 = -lVar24;
  lVar12 = 8;
  lVar37 = 1 - lVar17;
  bVar35 = false;
  lVar36 = lVar24;
  lVar38 = lVar24;
  if (lVar24 == 0) goto LAB_00a5304c;
LAB_00a52fe4:
  dVar40 = *(double *)((long)pauVar19 + (uVar27 - lVar38) * 8);
  lVar11 = lVar18;
  if (lVar38 < 2) {
    lVar16 = 0;
    lVar20 = param_1[0x12];
  }
  else {
    lVar18 = 1;
    lVar20 = 0;
    dVar45 = dVar40;
    do {
      dVar48 = *(double *)(*pauVar19 + lVar18 * 8 + (uVar27 + lVar14) * 8);
      lVar16 = lVar18;
      if (dVar48 <= dVar45) {
        lVar16 = lVar20;
      }
      lVar18 = lVar18 + 1;
      dVar47 = dVar48;
      if (dVar48 <= dVar45) {
        dVar48 = dVar45;
        dVar47 = dVar40;
      }
      dVar40 = dVar47;
      lVar20 = lVar16;
      dVar45 = dVar48;
    } while (lVar36 != lVar18);
    lVar20 = param_1[0x12];
  }
  do {
    if ((lVar20 == lVar6) &&
       (dVar40 * dVar40 <
        ((dVar39 * 2.220446049250313e-16 * dVar39 * 2.220446049250313e-16) / (double)lVar17) *
        (double)(lVar17 - lVar11))) {
      param_1[0x12] = lVar11;
    }
    lVar18 = lVar16 + lVar11;
    *(long *)(*plVar3 + lVar11 * 8) = lVar18;
    if (lVar16 != 0) {
      lVar20 = *param_1;
      uVar21 = param_1[1];
      uVar22 = lVar20 + uVar21 * lVar11 * 8;
      uVar27 = uVar22 >> 3 & 1;
      if ((long)uVar21 <= (long)uVar27 || (uVar22 & 7) != 0) {
        uVar27 = uVar21;
      }
      uVar30 = uVar21 - uVar27;
      uVar32 = uVar30;
      if ((long)uVar30 < 0) {
        uVar32 = uVar30 + 1;
      }
      lVar23 = lVar11 * 8;
      if (0 < (long)uVar27) {
        if ((uVar27 < 4) ||
           ((uVar22 < lVar20 + (uVar27 + uVar21 * (lVar16 + lVar11)) * 8 &&
            (lVar20 + uVar21 * lVar18 * 8 < lVar20 + uVar27 * 8 + uVar21 * lVar23)))) {
          uVar22 = 0;
        }
        else {
          uVar22 = uVar27 & 0xfffffffffffffffc;
          puVar33 = (undefined8 *)(lVar20 + 0x10 + uVar21 * lVar25);
          puVar13 = (undefined8 *)(lVar20 + 0x10 + uVar21 * (lVar16 + lVar11) * 8);
          uVar28 = uVar22;
          do {
            uVar41 = puVar33[-1];
            uVar42 = puVar33[-2];
            uVar53 = puVar33[1];
            uVar51 = *puVar33;
            uVar44 = puVar13[-2];
            uVar50 = puVar13[1];
            uVar49 = *puVar13;
            uVar28 = uVar28 - 4;
            puVar33[-1] = puVar13[-1];
            puVar33[-2] = uVar44;
            puVar33[1] = uVar50;
            *puVar33 = uVar49;
            puVar13[-1] = uVar41;
            puVar13[-2] = uVar42;
            puVar13[1] = uVar53;
            *puVar13 = uVar51;
            puVar33 = puVar33 + 4;
            puVar13 = puVar13 + 4;
          } while (uVar28 != 0);
          if (uVar27 == uVar22) goto LAB_00a53134;
        }
        lVar34 = uVar27 - uVar22;
        puVar33 = (undefined8 *)(lVar20 + uVar22 * 8 + uVar21 * lVar25);
        puVar13 = (undefined8 *)(lVar20 + (uVar22 + uVar21 * (lVar16 + lVar11)) * 8);
        do {
          uVar44 = *puVar33;
          lVar34 = lVar34 + -1;
          *puVar33 = *puVar13;
          *puVar13 = uVar44;
          puVar33 = puVar33 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar34 != 0);
      }
LAB_00a53134:
      uVar32 = uVar32 & 0xfffffffffffffffe;
      lVar34 = uVar32 + uVar27;
      if (1 < (long)uVar30) {
        puVar33 = (undefined8 *)(lVar20 + (uVar27 + uVar21 * (lVar16 + lVar11)) * 8);
        uVar22 = uVar27;
        puVar13 = (undefined8 *)(lVar20 + uVar27 * 8 + uVar21 * lVar25);
        do {
          uVar41 = *puVar13;
          uVar44 = *puVar33;
          uVar42 = puVar33[1];
          uVar22 = uVar22 + 2;
          puVar33[1] = puVar13[1];
          *puVar33 = uVar41;
          puVar13[1] = uVar42;
          *puVar13 = uVar44;
          puVar33 = puVar33 + 2;
          puVar13 = puVar13 + 2;
        } while ((long)uVar22 < lVar34);
      }
      if (lVar34 < (long)uVar21) {
        uVar30 = (long)uVar30 % 2;
        if (3 < uVar30) {
          lVar29 = uVar27 + uVar21 * (lVar16 + lVar11) + uVar32;
          if ((lVar20 + uVar21 * (lVar16 + lVar11 + 1) * 8 <=
               lVar20 + (uVar27 + uVar32) * 8 + uVar21 * lVar23) ||
             (lVar20 + uVar21 * (lVar23 + 8) <= (ulong)(lVar20 + lVar29 * 8))) {
            uVar28 = uVar30 & 0xfffffffffffffffc;
            lVar34 = lVar34 + uVar28;
            puVar33 = (undefined8 *)(lVar20 + 0x10 + (uVar27 + uVar32) * 8 + uVar21 * lVar25);
            puVar13 = (undefined8 *)(lVar20 + 0x10 + lVar29 * 8);
            uVar22 = uVar28;
            do {
              uVar41 = puVar33[-1];
              uVar42 = puVar33[-2];
              uVar53 = puVar33[1];
              uVar51 = *puVar33;
              uVar44 = puVar13[-2];
              uVar50 = puVar13[1];
              uVar49 = *puVar13;
              uVar22 = uVar22 - 4;
              puVar33[-1] = puVar13[-1];
              puVar33[-2] = uVar44;
              puVar33[1] = uVar50;
              *puVar33 = uVar49;
              puVar13[-1] = uVar41;
              puVar13[-2] = uVar42;
              puVar13[1] = uVar53;
              *puVar13 = uVar51;
              puVar33 = puVar33 + 4;
              puVar13 = puVar13 + 4;
            } while (uVar22 != 0);
            if (uVar30 == uVar28) goto LAB_00a53244;
          }
        }
        lVar29 = uVar21 - lVar34;
        puVar33 = (undefined8 *)(lVar20 + (lVar34 + uVar21 * (lVar16 + lVar11)) * 8);
        puVar13 = (undefined8 *)(lVar20 + lVar34 * 8 + uVar21 * lVar25);
        do {
          uVar44 = *puVar13;
          lVar29 = lVar29 + -1;
          *puVar13 = *puVar33;
          *puVar33 = uVar44;
          puVar33 = puVar33 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar29 != 0);
      }
LAB_00a53244:
      lVar16 = *plVar4;
      lVar18 = lVar18 * 8;
      uVar44 = *(undefined8 *)(lVar16 + lVar23);
      *(undefined8 *)(lVar16 + lVar23) = *(undefined8 *)(lVar16 + lVar18);
      *(undefined8 *)(lVar16 + lVar18) = uVar44;
      lVar16 = *plVar5;
      uVar44 = *(undefined8 *)(lVar16 + lVar23);
      *(undefined8 *)(lVar16 + lVar23) = *(undefined8 *)(lVar16 + lVar18);
      *(undefined8 *)(lVar16 + lVar18) = uVar44;
      bVar35 = (bool)(bVar35 ^ 1);
    }
    lStack_160 = param_1[1];
    uStack_148 = 0;
    uVar22 = lVar17 - lVar11;
    local_130 = lStack_160 - uVar22;
    local_168 = (long *)(*param_1 + lStack_160 * lVar11 * 8);
    local_180 = (long)local_168 + local_130 * 8;
    local_118 = local_180 + 8;
    uVar27 = uVar22 - 1;
    lStack_c8 = 0;
    uStack_98 = 1;
    uStack_178 = uVar22;
    local_150 = param_1;
    local_140 = lVar11;
    lStack_138 = lStack_160;
    local_120 = lStack_160;
    local_110 = uVar27;
    local_100 = local_180;
    uStack_f8 = uVar22;
    local_e8 = local_168;
    lStack_e0 = lStack_160;
    local_d0 = param_1;
    local_b8 = lStack_160;
    local_b0 = local_130;
    local_a0 = lStack_160;
    local_88 = lStack_160;
    lStack_c0 = lVar11;
    FUN_0070922c(&local_180,&local_118,param_1[3] + lVar11 * 8,&local_78);
    *(double *)(*param_1 + (lVar11 + param_1[1] * lVar11) * 8) = local_78;
    if ((double)param_1[0x11] < ABS(local_78)) {
      param_1[0x11] = (long)ABS(local_78);
    }
    local_150 = (long *)param_1[1];
    local_170 = lVar38 + -1;
    lStack_160 = (long)local_150 - uVar22;
    local_158 = param_1[2] - local_170;
    lStack_c8 = (long)local_150 - uVar27;
    local_100 = *param_1 + (long)local_150 * lVar11 * 8;
    local_180 = *param_1 + lStack_160 * 8 + local_158 * (long)local_150 * 8;
    local_118 = local_100 + lStack_c8 * 8;
    lStack_e0 = 0;
    lVar18 = lVar11 + 1;
    uStack_178 = uVar22;
    local_168 = param_1;
    local_110 = uVar27;
    uStack_f8 = (ulong)local_150;
    local_e8 = param_1;
    local_d8 = lVar11;
    local_d0 = local_150;
    local_b8 = (long)local_150;
    FUN_00a5370c(&local_180,&local_118,param_1[3] + lVar11 * 8,param_1[9] + lVar18 * 8);
    if (lVar18 < lVar24) {
      uVar21 = uVar27;
      uVar32 = uVar27;
      if ((long)uVar27 < 0) {
        uVar21 = uVar22;
        uVar32 = uVar22 + 2;
      }
      lVar38 = lVar18;
      if (uVar27 == 0) {
        do {
          dVar40 = *(double *)(*plVar4 + lVar38 * 8);
          if (dVar40 != 0.0) {
            dVar48 = dVar40 / *(double *)(param_1[0xd] + lVar38 * 8);
            dVar45 = ABS(*(double *)(*param_1 + (lVar11 + param_1[1] * lVar38) * 8)) / dVar40;
            dVar45 = (dVar45 + 1.0) * (1.0 - dVar45);
            if (dVar45 <= 0.0) {
              dVar45 = 0.0;
            }
            if (1.4901161193847656e-08 < dVar48 * dVar48 * dVar45) {
              *(double *)(*plVar4 + lVar38 * 8) = dVar40 * SQRT(dVar45);
            }
            else {
              lVar16 = lVar38 * 8;
              *(undefined8 *)(param_1[0xd] + lVar16) = 0;
              *(undefined8 *)(*plVar4 + lVar16) = *(undefined8 *)(*plVar5 + lVar16);
            }
          }
          lVar38 = lVar38 + 1;
        } while (lVar24 != lVar38);
      }
      else {
        uVar32 = uVar32 & 0xfffffffffffffffc;
        uVar21 = uVar21 & 0xfffffffffffffffe;
        lVar16 = lVar12;
        do {
          dVar40 = *(double *)(*plVar4 + lVar38 * 8);
          if (dVar40 != 0.0) {
            lVar20 = *param_1;
            lVar23 = param_1[1];
            dVar48 = dVar40 / *(double *)(param_1[0xd] + lVar38 * 8);
            dVar45 = ABS(*(double *)(lVar20 + (lVar23 * lVar38 + lVar11) * 8)) / dVar40;
            dVar45 = (dVar45 + 1.0) * (1.0 - dVar45);
            if (dVar45 <= 0.0) {
              dVar45 = 0.0;
            }
            if (1.4901161193847656e-08 < dVar48 * dVar48 * dVar45) {
              *(double *)(*plVar4 + lVar38 * 8) = dVar40 * SQRT(dVar45);
            }
            else {
              pdVar15 = (double *)(lVar20 + lVar23 * lVar38 * 8 + (lVar23 - uVar27) * 8);
              if (uVar22 < 3) {
                dVar40 = *pdVar15 * *pdVar15;
              }
              else {
                dVar40 = *pdVar15 * *pdVar15;
                dVar45 = pdVar15[1] * pdVar15[1];
                if (4 < (long)uVar22) {
                  dVar48 = pdVar15[2] * pdVar15[2];
                  dVar47 = pdVar15[3] * pdVar15[3];
                  if (8 < (long)uVar22) {
                    pdVar31 = (double *)(lVar20 + (lVar37 + lVar23) * 8 + lVar23 * lVar16 + 0x30);
                    lVar34 = 4;
                    do {
                      pdVar1 = pdVar31 + -2;
                      pdVar8 = pdVar31 + -1;
                      pdVar9 = pdVar31 + 1;
                      dVar52 = *pdVar31;
                      lVar34 = lVar34 + 4;
                      pdVar31 = pdVar31 + 4;
                      dVar40 = dVar40 + *pdVar1 * *pdVar1;
                      dVar45 = dVar45 + *pdVar8 * *pdVar8;
                      dVar48 = dVar48 + dVar52 * dVar52;
                      dVar47 = dVar47 + *pdVar9 * *pdVar9;
                    } while (lVar34 < (long)uVar32);
                  }
                  dVar40 = dVar48 + dVar40;
                  dVar45 = dVar47 + dVar45;
                  if ((long)uVar32 < (long)uVar21) {
                    dVar48 = SUB168(*(undefined1 (*) [16])(pdVar15 + uVar32),0);
                    dVar47 = SUB168(*(undefined1 (*) [16])(pdVar15 + uVar32),8);
                    dVar40 = dVar40 + dVar48 * dVar48;
                    dVar45 = dVar45 + dVar47 * dVar47;
                  }
                }
                dVar40 = dVar40 + dVar45;
                if ((long)uVar21 < (long)uVar27) {
                  uVar30 = uVar21;
                  do {
                    dVar45 = *(double *)
                              (lVar20 + (lVar37 + lVar23) * 8 + lVar23 * lVar16 + uVar30 * 8);
                    uVar30 = uVar30 + 1;
                    dVar40 = dVar40 + dVar45 * dVar45;
                  } while (lVar37 + uVar30 != 0);
                }
              }
              lVar20 = lVar38 * 8;
              *(double *)(param_1[0xd] + lVar20) = SQRT(dVar40);
              *(undefined8 *)(*plVar4 + lVar20) = *(undefined8 *)(*plVar5 + lVar20);
            }
          }
          lVar38 = lVar38 + 1;
          lVar16 = lVar16 + 8;
        } while (lVar38 != lVar24);
      }
    }
    if (lVar18 == lVar6) goto LAB_00a5365c;
    pauVar19 = (undefined1 (*) [16])param_1[0xb];
    uVar27 = param_1[0xc];
    lVar36 = lVar36 + -1;
    lVar14 = lVar14 + 1;
    lVar25 = lVar25 + 8;
    lVar37 = lVar37 + 1;
    lVar12 = lVar12 + 8;
    lVar38 = lVar24 - lVar18;
    if (lVar38 != 0) goto LAB_00a52fe4;
LAB_00a5304c:
    lVar16 = -1;
    dVar40 = 0.0;
    lVar20 = param_1[0x12];
    lVar11 = lVar18;
  } while( true );
}


// ==== 00a5370c  FUN_00a5370c  size=1096

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5370c(long *param_1,long *param_2,double *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  void *pvVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  long **pplVar10;
  ulong uVar11;
  long **pplVar12;
  ulong uVar13;
  long **pplVar14;
  ulong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  long *local_2e0;
  long lStack_2d8;
  long **pplStack_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long lStack_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  long local_280;
  long local_270;
  long lStack_268;
  long local_258;
  long lStack_250;
  long local_240;
  long lStack_238;
  long lStack_230;
  long lStack_228;
  long *local_220;
  long lStack_218;
  long **pplStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  undefined8 local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long local_198;
  long lStack_190;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long local_150;
  void *local_140 [2];
  long **local_130;
  long *local_120;
  long **pplStack_118;
  long **local_110;
  long *local_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a0;
  void *local_90 [2];
  long **local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[1] + -1;
  if (lVar7 == 0) {
    local_220 = (long *)(1.0 - *param_3);
    local_1b0 = *param_1;
    local_120 = &local_1b0;
    pplStack_118 = &local_220;
    local_110 = &local_2e0;
    local_1a0 = param_1[6];
    local_108 = param_1;
    FUN_00a53b54(&local_120);
    goto LAB_00a53b20;
  }
  if (*param_3 == 0.0) goto LAB_00a53b20;
  pplVar14 = (long **)param_1[2];
  local_2e0 = (long *)(*param_1 + 8);
  lStack_2b0 = param_1[3];
  lStack_2b8 = param_1[2];
  local_2a0 = param_1[5];
  lStack_2a8 = param_1[4];
  lStack_298 = param_1[6];
  local_2c0 = param_1[1];
  lStack_2c8 = *param_1;
  uStack_1c8 = _UNK_004114e8;
  local_1d0 = _DAT_004114e0;
  lStack_268 = param_2[1];
  local_270 = *param_2;
  lVar8 = param_2[10];
  lVar6 = param_2[0xc];
  lStack_250 = param_2[4];
  local_258 = param_2[3];
  pplVar10 = (long **)((ulong)param_4 >> 3 & 1);
  lStack_238 = param_2[7];
  local_240 = param_2[6];
  lStack_228 = param_2[9];
  lStack_230 = param_2[8];
  uStack_288 = _UNK_004114e8;
  uStack_290 = _DAT_004114e0;
  if ((long)pplVar14 <= (long)pplVar10 || ((ulong)param_4 & 7) != 0) {
    pplVar10 = pplVar14;
  }
  uVar15 = (long)pplVar14 - (long)pplVar10;
  uVar11 = uVar15;
  if ((long)uVar15 < 0) {
    uVar11 = uVar15 + 1;
  }
  lStack_2d8 = lVar7;
  pplStack_2d0 = pplVar14;
  local_280 = lStack_298;
  local_220 = local_2e0;
  lStack_218 = lVar7;
  pplStack_210 = pplVar14;
  local_208 = lStack_2c8;
  lStack_200 = local_2c0;
  local_1f8 = lStack_2b8;
  lStack_1f0 = lStack_2b0;
  local_1e8 = lStack_2a8;
  lStack_1e0 = local_2a0;
  local_1d8 = lStack_298;
  local_1c0 = lStack_298;
  if (0 < (long)pplVar10) {
    memset(param_4,0,(long)pplVar10 << 3);
  }
  lVar7 = (uVar11 & 0xfffffffffffffffe) + (long)pplVar10;
  if (1 < (long)uVar15) {
    lVar1 = lVar7;
    if (lVar7 <= (long)((long)pplVar10 + 2U)) {
      lVar1 = (long)pplVar10 + 2U;
    }
    memset((void *)((long)param_4 + (long)pplVar10 * 8),0,
           (lVar1 + ~(ulong)pplVar10) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar7 < (long)pplVar14) {
    memset((void *)((long)param_4 + lVar7 * 8),0,((long)uVar15 % 2) * 8);
  }
  local_1b8 = 0x3ff0000000000000;
  lStack_d8 = lStack_298;
  local_e0 = local_2a0;
  lStack_c8 = uStack_288;
  local_d0 = uStack_290;
  pplStack_118 = (long **)lStack_2d8;
  local_120 = local_2e0;
  local_108 = (long *)lStack_2c8;
  local_110 = pplStack_2d0;
  lStack_f8 = lStack_2b8;
  local_100 = local_2c0;
  lStack_e8 = lStack_2a8;
  lStack_f0 = lStack_2b0;
  lStack_1a8 = lStack_268;
  local_1b0 = local_270;
  lStack_190 = lStack_250;
  local_198 = local_258;
  local_c0 = local_280;
  lStack_178 = lStack_238;
  local_180 = local_240;
  lStack_168 = lStack_228;
  lStack_170 = lStack_230;
  local_160 = lVar8;
  local_150 = lVar6;
  local_140[0] = param_4;
  local_130 = pplVar14;
  FUN_00a53ce8(&local_120,&local_1b0,local_140,&local_1b8);
  pvVar4 = (void *)*param_1;
  lVar7 = param_1[6];
  if (0 < (long)pplVar14) {
    pplVar10 = (long **)0x0;
    if ((pplVar14 < (long **)0x4) || (lVar7 != 1)) {
LAB_00a539c4:
      lVar6 = (long)pplVar14 - (long)pplVar10;
      pdVar5 = (double *)((long)pvVar4 + (long)pplVar10 * lVar7 * 8);
      pdVar9 = (double *)((long)param_4 + (long)pplVar10 * 8);
      do {
        dVar16 = *pdVar5;
        lVar6 = lVar6 + -1;
        pdVar5 = pdVar5 + lVar7;
        *pdVar9 = dVar16 + *pdVar9;
        pdVar9 = pdVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar4 + (long)pplVar14 * 8)) &&
         (pvVar4 < (void *)((long)param_4 + (long)pplVar14 * 8))) {
        pplVar10 = (long **)0x0;
        goto LAB_00a539c4;
      }
      pplVar10 = (long **)((ulong)pplVar14 & 0xfffffffffffffffc);
      pdVar5 = (double *)((long)param_4 + 0x10);
      pdVar9 = (double *)((long)pvVar4 + 0x10);
      pplVar12 = pplVar10;
      do {
        pdVar3 = pdVar9 + -1;
        dVar16 = pdVar9[-2];
        dVar18 = pdVar9[1];
        dVar17 = *pdVar9;
        pplVar12 = (long **)((long)pplVar12 + -4);
        pdVar9 = pdVar9 + 4;
        pdVar5[-1] = *pdVar3 + pdVar5[-1];
        pdVar5[-2] = dVar16 + pdVar5[-2];
        pdVar5[1] = dVar18 + pdVar5[1];
        *pdVar5 = dVar17 + *pdVar5;
        pdVar5 = pdVar5 + 4;
      } while (pplVar12 != (long **)0x0);
      if (pplVar14 != pplVar10) goto LAB_00a539c4;
    }
    pvVar4 = (void *)*param_1;
    lVar7 = param_1[6];
  }
  uVar11 = param_1[2];
  local_108 = (long *)*param_3;
  if (0 < (long)uVar11) {
    uVar15 = 0;
    if ((uVar11 < 4) || (lVar7 != 1)) {
LAB_00a53a90:
      lVar6 = uVar11 - uVar15;
      pdVar5 = (double *)((long)pvVar4 + uVar15 * lVar7 * 8);
      pdVar9 = (double *)((long)param_4 + uVar15 * 8);
      do {
        lVar6 = lVar6 + -1;
        *pdVar5 = *pdVar5 - *pdVar9 * (double)local_108;
        pdVar5 = pdVar5 + lVar7;
        pdVar9 = pdVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      if ((pvVar4 < (void *)((long)param_4 + uVar11 * 8)) &&
         (param_4 < (void *)((long)pvVar4 + uVar11 * 8))) {
        uVar15 = 0;
        goto LAB_00a53a90;
      }
      uVar15 = uVar11 & 0xfffffffffffffffc;
      pdVar5 = (double *)((long)pvVar4 + 0x10);
      uVar13 = uVar15;
      do {
        uVar13 = uVar13 - 4;
        pdVar5[-1] = pdVar5[-1] - (double)local_108 * pdVar5[-1];
        pdVar5[-2] = pdVar5[-2] - (double)local_108 * pdVar5[-2];
        pdVar5[1] = pdVar5[1] - (double)local_108 * pdVar5[1];
        *pdVar5 = *pdVar5 - (double)local_108 * *pdVar5;
        pdVar5 = pdVar5 + 4;
      } while (uVar13 != 0);
      if (uVar11 != uVar15) goto LAB_00a53a90;
    }
    local_108 = (long *)*param_3;
  }
  lStack_f8 = param_2[1];
  local_100 = *param_2;
  pplStack_118 = (long **)param_2[1];
  local_b0 = param_2[10];
  local_a0 = param_2[0xc];
  local_e0 = param_2[4];
  lStack_e8 = param_2[3];
  lStack_c8 = param_2[7];
  local_d0 = param_2[6];
  lStack_b8 = param_2[9];
  local_c0 = param_2[8];
  local_90[0] = param_4;
  local_80 = pplVar14;
  FUN_00a53e44(&local_220,&local_120,local_90,&local_1b0,&local_2e0);
LAB_00a53b20:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a53b54  FUN_00a53b54  size=404

void FUN_00a53b54(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 7) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar7[6];
      uVar9 = puVar7[1];
      uVar13 = *puVar7 >> 3 & 1;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar13) {
        uVar13 = uVar9;
      }
      do {
        if (0 < (long)uVar13) {
          lVar3 = *(long *)*param_1;
          lVar5 = ((long *)*param_1)[2] * uVar6 * 8;
          *(double *)(lVar3 + lVar5) = *(double *)param_1[1] * *(double *)(lVar3 + lVar5);
        }
        uVar14 = uVar9 - uVar13 & 0xfffffffffffffffe;
        lVar3 = uVar14 + uVar13;
        uVar12 = uVar13;
        if (0 < (long)uVar14) {
          do {
            lVar5 = *(long *)*param_1;
            dVar15 = *(double *)param_1[1];
            lVar8 = (uVar12 + uVar6 * ((long *)*param_1)[2]) * 8;
            pdVar1 = (double *)(lVar5 + lVar8);
            dVar16 = *pdVar1;
            uVar12 = uVar12 + 2;
            pdVar2 = (double *)(lVar5 + lVar8);
            pdVar2[1] = pdVar1[1] * dVar15;
            *pdVar2 = dVar16 * dVar15;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar8 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 8;
          *(double *)(lVar5 + lVar8) = *(double *)param_1[1] * *(double *)(lVar5 + lVar8);
        }
        uVar12 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar6 = uVar6 + 1;
        uVar13 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar13 = uVar12;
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
          lVar8 = *(long *)*param_1;
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 8;
          lVar5 = lVar5 + 1;
          *(double *)(lVar8 + lVar10) = *(double *)param_1[1] * *(double *)(lVar8 + lVar10);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00a53ce8  FUN_00a53ce8  size=316

void FUN_00a53ce8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_00a53df8;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00a53d88;
      }
LAB_00a53df8:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00a53d88:
  uStack_80 = 1;
                    /* try { // try from 00a53d98 to 00a53db3 has its CatchHandler @ 00a53e24 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_009befc4(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x4000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a53e44  FUN_00a53e44  size=984

void FUN_00a53e44(long *param_1,long param_2,long *param_3)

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
LAB_00a541f0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar11 = (double *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    pdVar11[-1] = (double)pvVar5;
    if (pdVar11 == (double *)0x0) goto LAB_00a541f0;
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
        if (uVar7 == uVar18) goto LAB_00a53f9c;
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
LAB_00a53f9c:
  lVar17 = param_1[2];
  if (0 < lVar17) {
    lVar14 = 0;
    lVar16 = 0;
    do {
      lVar19 = param_1[0xc];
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
          if (uVar12 == uVar18) goto LAB_00a54060;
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
LAB_00a54060:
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
            if (uVar7 == uVar15) goto LAB_00a53fb8;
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
LAB_00a53fb8:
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


// ==== 00a5421c  FUN_00a5421c  size=1372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5421c(ulong *param_1,double *param_2,double *param_3,void *param_4)

{
  undefined8 *****pppppuVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  double *pdVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  size_t __n;
  double dVar18;
  ulong uVar19;
  double dVar20;
  double dVar21;
  undefined8 ****local_160;
  double *local_158;
  ulong local_150;
  ulong local_148;
  ulong uStack_140;
  ulong local_138;
  ulong uStack_130;
  ulong local_128;
  ulong uStack_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulong local_100;
  undefined1 auStack_f8 [8];
  double local_f0 [2];
  undefined8 ****local_e0;
  double *local_d8;
  undefined1 *local_d0;
  ulong *local_c8;
  void *local_c0;
  double *pdStack_b8;
  double local_a0;
  double dStack_98;
  double local_88;
  double dStack_80;
  double local_78;
  double dStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar12 = param_1[2] - 1;
  if (uVar12 == 0) {
    local_f0[0] = 1.0 - *param_3;
    local_160 = (undefined8 ****)*param_1;
    local_e0 = &local_160;
    local_d8 = local_f0;
    local_d0 = auStack_f8;
    local_150 = param_1[6];
    local_c8 = param_1;
    FUN_00a53b54(&local_e0);
    goto LAB_00a546c0;
  }
  if (*param_3 == 0.0) goto LAB_00a546c0;
  pdVar2 = (double *)param_1[1];
  pppppuVar1 = (undefined8 *****)(*param_1 + param_1[6] * 8);
  uStack_140 = param_1[1];
  local_148 = *param_1;
  uStack_130 = param_1[3];
  local_138 = param_1[2];
  uStack_120 = param_1[5];
  local_128 = param_1[4];
  uVar17 = param_1[6];
  pdVar6 = (double *)((ulong)param_4 >> 3 & 1);
  uStack_108 = _UNK_0040ef18;
  local_110 = _DAT_0040ef10;
  if ((long)pdVar2 <= (long)pdVar6 || ((ulong)param_4 & 7) != 0) {
    pdVar6 = pdVar2;
  }
  uVar19 = (long)pdVar2 - (long)pdVar6;
  dVar18 = *param_2;
  uVar11 = uVar19;
  if ((long)uVar19 < 0) {
    uVar11 = uVar19 + 1;
  }
  __n = (long)pdVar6 * 8;
  local_160 = pppppuVar1;
  local_158 = pdVar2;
  local_150 = uVar12;
  local_118 = uVar17;
  local_100 = uVar17;
  if (0 < (long)pdVar6) {
    memset(param_4,0,__n);
  }
  lVar15 = (uVar11 & 0xfffffffffffffffe) + (long)pdVar6;
  if (1 < (long)uVar19) {
    lVar9 = lVar15;
    if (lVar15 <= (long)((long)pdVar6 + 2U)) {
      lVar9 = (long)pdVar6 + 2U;
    }
    memset((void *)((long)param_4 + (long)pdVar6 * 8),0,
           (lVar9 + ~(ulong)pdVar6) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar15 < (long)pdVar2) {
    memset((void *)((long)param_4 + lVar15 * 8),0,((long)uVar19 % 2) * 8);
  }
  local_f0[1] = 4.94065645841247e-324;
  local_f0[0] = dVar18;
  local_e0 = pppppuVar1;
  local_d8 = (double *)uVar17;
  FUN_009beaa8(0x3ff0000000000000,pdVar2,uVar12,&local_e0,local_f0,param_4,1);
  pvVar5 = (void *)*param_1;
  if (0 < (long)pdVar6) {
    if ((pdVar6 < (double *)0x4) ||
       ((param_4 < (void *)((long)pvVar5 + __n) && (pvVar5 < (void *)((long)param_4 + __n))))) {
      pdVar7 = (double *)0x0;
    }
    else {
      pdVar7 = (double *)((ulong)pdVar6 & 0xfffffffffffffffc);
      pdVar8 = (double *)((long)param_4 + 0x10);
      pdVar10 = (double *)((long)pvVar5 + 0x10);
      pdVar13 = pdVar7;
      do {
        pdVar4 = pdVar10 + -1;
        dVar18 = pdVar10[-2];
        dVar21 = pdVar10[1];
        dVar20 = *pdVar10;
        pdVar13 = (double *)((long)pdVar13 + -4);
        pdVar10 = pdVar10 + 4;
        pdVar8[-1] = *pdVar4 + pdVar8[-1];
        pdVar8[-2] = dVar18 + pdVar8[-2];
        pdVar8[1] = dVar21 + pdVar8[1];
        *pdVar8 = dVar20 + *pdVar8;
        pdVar8 = pdVar8 + 4;
      } while (pdVar13 != (double *)0x0);
      if (pdVar6 == pdVar7) goto LAB_00a5441c;
    }
    lVar9 = (long)pdVar6 - (long)pdVar7;
    pdVar8 = (double *)((long)pvVar5 + (long)pdVar7 * 8);
    pdVar7 = (double *)((long)param_4 + (long)pdVar7 * 8);
    do {
      lVar9 = lVar9 + -1;
      *pdVar7 = *pdVar8 + *pdVar7;
      pdVar8 = pdVar8 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_00a5441c:
  if (1 < (long)uVar19) {
    pdVar8 = (double *)((long)pvVar5 + __n);
    pdVar10 = (double *)((long)param_4 + __n);
    pdVar7 = pdVar6;
    do {
      dVar18 = *pdVar8;
      pdVar7 = (double *)((long)pdVar7 + 2);
      pdVar10[1] = pdVar8[1] + pdVar10[1];
      *pdVar10 = dVar18 + *pdVar10;
      pdVar8 = pdVar8 + 2;
      pdVar10 = pdVar10 + 2;
    } while ((long)pdVar7 < lVar15);
  }
  if (lVar15 < (long)pdVar2) {
    uVar19 = (long)uVar19 % 2;
    if (3 < uVar19) {
      if (((void *)((long)pvVar5 + (long)pdVar2 * 8) <= (void *)((long)param_4 + lVar15 * 8)) ||
         ((void *)((long)param_4 + (long)pdVar2 * 8) <= (void *)((long)pvVar5 + lVar15 * 8))) {
        uVar17 = uVar19 & 0xfffffffffffffffc;
        lVar15 = lVar15 + uVar17;
        lVar9 = ((long)pdVar6 + (uVar11 & 0xfffffffffffffffe)) * 8 + 0x10;
        pdVar7 = (double *)((long)param_4 + lVar9);
        pdVar6 = (double *)((long)pvVar5 + lVar9);
        uVar12 = uVar17;
        do {
          pdVar8 = pdVar6 + -1;
          dVar18 = pdVar6[-2];
          dVar21 = pdVar6[1];
          dVar20 = *pdVar6;
          uVar12 = uVar12 - 4;
          pdVar6 = pdVar6 + 4;
          pdVar7[-1] = *pdVar8 + pdVar7[-1];
          pdVar7[-2] = dVar18 + pdVar7[-2];
          pdVar7[1] = dVar21 + pdVar7[1];
          *pdVar7 = dVar20 + *pdVar7;
          pdVar7 = pdVar7 + 4;
        } while (uVar12 != 0);
        if (uVar19 == uVar17) goto LAB_00a54508;
      }
    }
    lVar9 = (long)pdVar2 - lVar15;
    pdVar6 = (double *)((long)pvVar5 + lVar15 * 8);
    pdVar7 = (double *)((long)param_4 + lVar15 * 8);
    do {
      lVar9 = lVar9 + -1;
      *pdVar7 = *pdVar6 + *pdVar7;
      pdVar6 = pdVar6 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_00a54508:
  pvVar5 = (void *)*param_1;
  uVar17 = param_1[1];
  dVar18 = *param_3;
  uVar12 = (ulong)pvVar5 >> 3 & 1;
  if ((long)uVar17 <= (long)uVar12 || ((ulong)pvVar5 & 7) != 0) {
    uVar12 = uVar17;
  }
  uVar19 = uVar17 - uVar12;
  uVar11 = uVar19;
  if ((long)uVar19 < 0) {
    uVar11 = uVar19 + 1;
  }
  if (0 < (long)uVar12) {
    if ((uVar12 < 4) ||
       ((pvVar5 < (void *)((long)param_4 + uVar12 * 8) &&
        (param_4 < (void *)((long)pvVar5 + uVar12 * 8))))) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar12 & 0xfffffffffffffffc;
      pdVar6 = (double *)((long)pvVar5 + 0x10);
      uVar16 = uVar14;
      do {
        uVar16 = uVar16 - 4;
        pdVar6[-1] = pdVar6[-1] - dVar18 * pdVar6[-1];
        pdVar6[-2] = pdVar6[-2] - dVar18 * pdVar6[-2];
        pdVar6[1] = pdVar6[1] - dVar18 * pdVar6[1];
        *pdVar6 = *pdVar6 - dVar18 * *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (uVar16 != 0);
      if (uVar12 == uVar14) goto LAB_00a5458c;
    }
    lVar15 = uVar12 - uVar14;
    pdVar6 = (double *)((long)param_4 + uVar14 * 8);
    pdVar7 = (double *)((long)pvVar5 + uVar14 * 8);
    do {
      lVar15 = lVar15 + -1;
      *pdVar7 = *pdVar7 - *pdVar6 * dVar18;
      pdVar6 = pdVar6 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar15 != 0);
  }
LAB_00a5458c:
  lVar15 = (uVar11 & 0xfffffffffffffffe) + uVar12;
  if (1 < (long)uVar19) {
    pdVar6 = (double *)((long)pvVar5 + uVar12 * 8);
    uVar14 = uVar12;
    do {
      uVar14 = uVar14 + 2;
      pdVar6[1] = pdVar6[1] - dVar18 * pdVar6[1];
      *pdVar6 = *pdVar6 - dVar18 * *pdVar6;
      pdVar6 = pdVar6 + 2;
    } while ((long)uVar14 < lVar15);
  }
  if (lVar15 < (long)uVar17) {
    uVar19 = (long)uVar19 % 2;
    if (3 < uVar19) {
      lVar9 = (uVar12 + (uVar11 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)param_4 + uVar17 * 8) <= (void *)((long)pvVar5 + lVar9)) ||
         ((void *)((long)pvVar5 + uVar17 * 8) <= (void *)((long)param_4 + lVar9))) {
        uVar11 = uVar19 & 0xfffffffffffffffc;
        lVar15 = lVar15 + uVar11;
        pdVar6 = (double *)((long)pvVar5 + lVar9 + 0x10);
        uVar12 = uVar11;
        do {
          uVar12 = uVar12 - 4;
          pdVar6[-1] = pdVar6[-1] - dVar18 * pdVar6[-1];
          pdVar6[-2] = pdVar6[-2] - dVar18 * pdVar6[-2];
          pdVar6[1] = pdVar6[1] - dVar18 * pdVar6[1];
          *pdVar6 = *pdVar6 - dVar18 * *pdVar6;
          pdVar6 = pdVar6 + 4;
        } while (uVar12 != 0);
        if (uVar19 == uVar11) goto LAB_00a5467c;
      }
    }
    lVar9 = uVar17 - lVar15;
    pdVar6 = (double *)((long)pvVar5 + lVar15 * 8);
    pdVar7 = (double *)((long)param_4 + lVar15 * 8);
    do {
      lVar9 = lVar9 + -1;
      *pdVar6 = *pdVar6 - *pdVar7 * dVar18;
      pdVar6 = pdVar6 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_00a5467c:
  local_c8 = (ulong *)*param_3;
  dStack_98 = param_2[1];
  local_a0 = *param_2;
  dStack_80 = param_2[4];
  local_88 = param_2[3];
  dStack_70 = param_2[6];
  local_78 = param_2[5];
  local_d8 = pdVar2;
  local_c0 = param_4;
  pdStack_b8 = pdVar2;
  FUN_00a54b94(&local_160,&local_e0,&local_a0,local_f0,auStack_f8);
LAB_00a546c0:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a54778  FUN_00a54778  size=1052

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a54778(double *param_1,long *param_2,double *param_3,void *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double *pdVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_250;
  long lStack_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  void *local_228;
  double dStack_220;
  double local_218;
  double dStack_210;
  double local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  double local_1f0;
  undefined8 local_1e8;
  double *local_1e0;
  long lStack_1d8;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  double local_1a0;
  long lStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  void *pvStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  double local_140;
  void *local_130 [2];
  double local_120;
  double *local_110;
  double *pdStack_108;
  double **local_100;
  double *local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  double local_d8;
  long lStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  void *pvStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  double local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar10 = (long)param_1[1] + -1;
  if (lVar10 == 0) {
    local_250 = 1.0 - *param_3;
    local_1a0 = *param_1;
    local_110 = &local_1a0;
    pdStack_108 = &local_250;
    local_190 = param_1[6];
    local_100 = &local_1e0;
    local_f8 = param_1;
    FUN_00a53b54(&local_110);
    goto LAB_00a54b60;
  }
  if (*param_3 == 0.0) goto LAB_00a54b60;
  dVar12 = param_1[2];
  local_250 = (double)((long)*param_1 + 8);
  dStack_230 = param_1[1];
  local_238 = *param_1;
  dStack_220 = param_1[3];
  local_228 = (void *)param_1[2];
  dStack_210 = param_1[5];
  local_218 = param_1[4];
  local_208 = param_1[6];
  uStack_1f8 = _UNK_004114e8;
  local_200 = _DAT_004114e0;
  pdStack_108 = (double *)param_2[1];
  local_110 = (double *)*param_2;
  dVar7 = (double)((ulong)param_4 >> 3 & 1);
  lStack_e0 = param_2[6];
  local_e8 = param_2[5];
  lStack_f0 = param_2[4];
  local_f8 = (double *)param_2[3];
  if ((long)dVar12 <= (long)dVar7 || ((ulong)param_4 & 7) != 0) {
    dVar7 = dVar12;
  }
  uVar13 = (long)dVar12 - (long)dVar7;
  uStack_80 = _UNK_004114e8;
  local_88 = _DAT_004114e0;
  uVar1 = uVar13;
  if ((long)uVar13 < 0) {
    uVar1 = uVar13 + 1;
  }
  lStack_248 = lVar10;
  dStack_240 = dVar12;
  local_1f0 = local_208;
  local_d8 = local_250;
  lStack_d0 = lVar10;
  local_c8 = dVar12;
  dStack_c0 = local_238;
  local_b8 = dStack_230;
  pvStack_b0 = local_228;
  local_a8 = dStack_220;
  dStack_a0 = local_218;
  local_98 = dStack_210;
  dStack_90 = local_208;
  local_78 = local_208;
  if (0 < (long)dVar7) {
    memset(param_4,0,(long)dVar7 << 3);
  }
  lVar10 = (uVar1 & 0xfffffffffffffffe) + (long)dVar7;
  if (1 < (long)uVar13) {
    lVar2 = lVar10;
    if (lVar10 <= (long)((long)dVar7 + 2U)) {
      lVar2 = (long)dVar7 + 2U;
    }
    memset((void *)((long)param_4 + (long)dVar7 * 8),0,
           (lVar2 + ~(ulong)dVar7) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar10 < (long)dVar12) {
    memset((void *)((long)param_4 + lVar10 * 8),0,((long)uVar13 % 2) * 8);
  }
  lStack_198 = lStack_d0;
  local_1a0 = local_d8;
  dStack_188 = dStack_c0;
  local_190 = local_c8;
  dStack_158 = dStack_90;
  local_160 = local_98;
  uStack_148 = uStack_80;
  uStack_150 = local_88;
  pvStack_178 = pvStack_b0;
  local_180 = local_b8;
  dStack_168 = dStack_a0;
  dStack_170 = local_a8;
  local_1e8 = 0x3ff0000000000000;
  local_140 = local_78;
  lStack_1d8 = (long)pdStack_108;
  local_1e0 = local_110;
  lStack_1b0 = lStack_e0;
  local_1b8 = local_e8;
  lStack_1c0 = lStack_f0;
  local_1c8 = (long)local_f8;
  local_130[0] = param_4;
  local_120 = dVar12;
  FUN_00a54fcc(&local_1a0,&local_1e0,local_130,&local_1e8);
  pvVar5 = (void *)*param_1;
  dVar7 = param_1[6];
  if (0 < (long)dVar12) {
    dVar8 = 0.0;
    if (((ulong)dVar12 < 4) || (dVar7 != 4.94065645841247e-324)) {
LAB_00a54a1c:
      lVar10 = (long)dVar12 - (long)dVar8;
      pdVar6 = (double *)((long)pvVar5 + (long)dVar8 * (long)dVar7 * 8);
      pdVar9 = (double *)((long)param_4 + (long)dVar8 * 8);
      do {
        dVar8 = *pdVar6;
        lVar10 = lVar10 + -1;
        pdVar6 = pdVar6 + (long)dVar7;
        *pdVar9 = dVar8 + *pdVar9;
        pdVar9 = pdVar9 + 1;
      } while (lVar10 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar5 + (long)dVar12 * 8)) &&
         (pvVar5 < (void *)((long)param_4 + (long)dVar12 * 8))) {
        dVar8 = 0.0;
        goto LAB_00a54a1c;
      }
      dVar8 = (double)((ulong)dVar12 & 0xfffffffffffffffc);
      pdVar6 = (double *)((long)param_4 + 0x10);
      pdVar9 = (double *)((long)pvVar5 + 0x10);
      dVar11 = dVar8;
      do {
        pdVar4 = pdVar9 + -1;
        dVar14 = pdVar9[-2];
        dVar16 = pdVar9[1];
        dVar15 = *pdVar9;
        dVar11 = (double)((long)dVar11 - 4);
        pdVar9 = pdVar9 + 4;
        pdVar6[-1] = *pdVar4 + pdVar6[-1];
        pdVar6[-2] = dVar14 + pdVar6[-2];
        pdVar6[1] = dVar16 + pdVar6[1];
        *pdVar6 = dVar15 + *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (dVar11 != 0.0);
      if (dVar12 != dVar8) goto LAB_00a54a1c;
    }
    pvVar5 = (void *)*param_1;
    dVar7 = param_1[6];
  }
  dVar8 = param_1[2];
  local_f8 = (double *)*param_3;
  if (0 < (long)dVar8) {
    dVar11 = 0.0;
    if (((ulong)dVar8 < 4) || (dVar7 != 4.94065645841247e-324)) {
LAB_00a54ae4:
      lVar10 = (long)dVar8 - (long)dVar11;
      pdVar6 = (double *)((long)pvVar5 + (long)dVar11 * (long)dVar7 * 8);
      pdVar9 = (double *)((long)param_4 + (long)dVar11 * 8);
      do {
        lVar10 = lVar10 + -1;
        *pdVar6 = *pdVar6 - *pdVar9 * (double)local_f8;
        pdVar6 = pdVar6 + (long)dVar7;
        pdVar9 = pdVar9 + 1;
      } while (lVar10 != 0);
    }
    else {
      if ((pvVar5 < (void *)((long)param_4 + (long)dVar8 * 8)) &&
         (param_4 < (void *)((long)pvVar5 + (long)dVar8 * 8))) {
        dVar11 = 0.0;
        goto LAB_00a54ae4;
      }
      dVar11 = (double)((ulong)dVar8 & 0xfffffffffffffffc);
      pdVar6 = (double *)((long)pvVar5 + 0x10);
      dVar14 = dVar11;
      do {
        dVar14 = (double)((long)dVar14 - 4);
        pdVar6[-1] = pdVar6[-1] - (double)local_f8 * pdVar6[-1];
        pdVar6[-2] = pdVar6[-2] - (double)local_f8 * pdVar6[-2];
        pdVar6[1] = pdVar6[1] - (double)local_f8 * pdVar6[1];
        *pdVar6 = *pdVar6 - (double)local_f8 * *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (dVar14 != 0.0);
      if (dVar8 != dVar11) goto LAB_00a54ae4;
    }
    local_f8 = (double *)*param_3;
  }
  local_e8 = param_2[1];
  lStack_f0 = *param_2;
  pdStack_108 = (double *)param_2[1];
  lStack_d0 = param_2[4];
  local_d8 = (double)param_2[3];
  dStack_c0 = (double)param_2[6];
  local_c8 = (double)param_2[5];
  pvStack_b0 = param_4;
  dStack_a0 = dVar12;
  FUN_00a53e44(&local_250,&local_110,&pvStack_b0,&local_1a0,&local_1e0);
LAB_00a54b60:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a54b94  FUN_00a54b94  size=692

void FUN_00a54b94(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  double *pdVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  undefined1 auStack_60 [8];
  ulong local_58 [3];
  char local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  lVar20 = *param_3;
  uVar14 = *(long *)(param_2 + 0x28) * 8;
  if (uVar14 < 0x20001) {
    puVar8 = auStack_60 + -(uVar14 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    puVar8 = (undefined1 *)0x0;
  }
  FUN_00a54e48(local_58,param_2,puVar8);
  lVar15 = param_1[2];
  if (0 < lVar15) {
    lVar16 = 0;
    lVar17 = 0;
    do {
      lVar18 = param_1[0xc];
      lVar3 = *param_1;
      uVar4 = param_1[1];
      lVar19 = lVar17 * 8;
      dVar21 = *(double *)(lVar20 + lVar19);
      uVar14 = lVar3 + lVar18 * lVar17 * 8;
      uVar6 = uVar14 >> 3 & 1;
      if ((long)uVar4 <= (long)uVar6 || (uVar14 & 7) != 0) {
        uVar6 = uVar4;
      }
      uVar7 = uVar4 - uVar6;
      uVar2 = uVar7;
      if ((long)uVar7 < 0) {
        uVar2 = uVar7 + 1;
      }
      if (0 < (long)uVar6) {
        if ((uVar6 < 4) ||
           ((uVar14 < local_58[0] + uVar6 * 8 && (local_58[0] < lVar3 + uVar6 * 8 + lVar18 * lVar19)
            ))) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar6 & 0xfffffffffffffffc;
          pdVar9 = (double *)(lVar3 + lVar18 * lVar16 + 0x10);
          uVar13 = uVar14;
          do {
            uVar13 = uVar13 - 4;
            pdVar9[-1] = pdVar9[-1] - dVar21 * pdVar9[-1];
            pdVar9[-2] = pdVar9[-2] - dVar21 * pdVar9[-2];
            pdVar9[1] = pdVar9[1] - dVar21 * pdVar9[1];
            *pdVar9 = *pdVar9 - dVar21 * *pdVar9;
            pdVar9 = pdVar9 + 4;
          } while (uVar13 != 0);
          if (uVar6 == uVar14) goto LAB_00a54cb8;
        }
        lVar11 = uVar6 - uVar14;
        pdVar9 = (double *)(local_58[0] + uVar14 * 8);
        pdVar12 = (double *)(lVar3 + uVar14 * 8 + lVar18 * lVar16);
        do {
          lVar11 = lVar11 + -1;
          *pdVar12 = *pdVar12 - *pdVar9 * dVar21;
          pdVar9 = pdVar9 + 1;
          pdVar12 = pdVar12 + 1;
        } while (lVar11 != 0);
      }
LAB_00a54cb8:
      lVar11 = (uVar2 & 0xfffffffffffffffe) + uVar6;
      if (1 < (long)uVar7) {
        pdVar9 = (double *)(lVar3 + uVar6 * 8 + lVar18 * lVar16);
        uVar14 = uVar6;
        do {
          uVar14 = uVar14 + 2;
          pdVar9[1] = pdVar9[1] - dVar21 * pdVar9[1];
          *pdVar9 = *pdVar9 - dVar21 * *pdVar9;
          pdVar9 = pdVar9 + 2;
        } while ((long)uVar14 < lVar11);
      }
      if (lVar11 < (long)uVar4) {
        uVar7 = (long)uVar7 % 2;
        if (3 < uVar7) {
          lVar10 = (uVar6 + (uVar2 & 0xfffffffffffffffe)) * 8;
          lVar1 = lVar3 + lVar10;
          if ((local_58[0] + uVar4 * 8 <= (ulong)(lVar1 + lVar18 * lVar19)) ||
             (lVar3 + uVar4 * 8 + lVar18 * lVar19 <= local_58[0] + lVar10)) {
            uVar6 = uVar7 & 0xfffffffffffffffc;
            lVar11 = lVar11 + uVar6;
            pdVar9 = (double *)(lVar1 + lVar18 * lVar16 + 0x10);
            uVar14 = uVar6;
            do {
              uVar14 = uVar14 - 4;
              pdVar9[-1] = pdVar9[-1] - dVar21 * pdVar9[-1];
              pdVar9[-2] = pdVar9[-2] - dVar21 * pdVar9[-2];
              pdVar9[1] = pdVar9[1] - dVar21 * pdVar9[1];
              *pdVar9 = *pdVar9 - dVar21 * *pdVar9;
              pdVar9 = pdVar9 + 4;
            } while (uVar14 != 0);
            if (uVar7 == uVar6) goto LAB_00a54c10;
          }
        }
        lVar19 = uVar4 - lVar11;
        pdVar9 = (double *)(lVar3 + lVar11 * 8 + lVar18 * lVar16);
        pdVar12 = (double *)(local_58[0] + lVar11 * 8);
        do {
          lVar19 = lVar19 + -1;
          *pdVar9 = *pdVar9 - *pdVar12 * dVar21;
          pdVar9 = pdVar9 + 1;
          pdVar12 = pdVar12 + 1;
        } while (lVar19 != 0);
      }
LAB_00a54c10:
      lVar17 = lVar17 + 1;
      lVar16 = lVar16 + 8;
    } while (lVar17 != lVar15);
  }
  if ((local_40 != '\0') && (local_58[0] != 0)) {
    free(*(void **)(local_58[0] - 8));
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a54e48  FUN_00a54e48  size=388

void FUN_00a54e48(ulong *param_1,long param_2,double *param_3)

{
  ulong uVar1;
  double *pdVar2;
  void *pvVar3;
  undefined8 uVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  ulong uVar11;
  double *pdVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  pdVar5 = param_3;
  if (param_3 == (double *)0x0) {
    lVar13 = *(long *)(param_2 + 0x28) * 8;
    pvVar3 = malloc(lVar13 + 0x10);
    if (pvVar3 == (void *)0x0) {
      pdVar5 = (double *)0x0;
    }
    else {
      pdVar5 = (double *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      pdVar5[-1] = (double)pvVar3;
    }
    if ((lVar13 != 0) && (pdVar5 == (double *)0x0)) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar6 = *(ulong *)(param_2 + 0x28);
  *(bool *)(param_1 + 3) = param_3 == (double *)0x0;
  *param_1 = (ulong)pdVar5;
  param_1[1] = uVar6;
  dVar14 = *(double *)(param_2 + 0x18);
  pdVar7 = *(double **)(param_2 + 0x20);
  uVar8 = uVar6;
  if ((long)uVar6 < 0) {
    uVar8 = uVar6 + 1;
  }
  uVar8 = uVar8 & 0xfffffffffffffffe;
  if (1 < (long)uVar6) {
    lVar13 = 0;
    pdVar10 = pdVar5;
    pdVar12 = pdVar7;
    do {
      dVar15 = *pdVar12;
      lVar13 = lVar13 + 2;
      pdVar10[1] = dVar14 * pdVar12[1];
      *pdVar10 = dVar14 * dVar15;
      pdVar10 = pdVar10 + 2;
      pdVar12 = pdVar12 + 2;
    } while (lVar13 < (long)uVar8);
  }
  uVar1 = (long)uVar6 % 2;
  if (uVar1 != 0 && (long)uVar8 <= (long)uVar6) {
    uVar9 = uVar8;
    if ((3 < uVar1) && ((pdVar7 + uVar6 <= pdVar5 + uVar8 || (pdVar5 + uVar6 <= pdVar7 + uVar8)))) {
      uVar11 = uVar1 & 0xfffffffffffffffc;
      uVar9 = uVar8 + uVar11;
      pdVar12 = pdVar5 + uVar8 + 2;
      pdVar10 = pdVar7 + uVar8 + 2;
      uVar8 = uVar11;
      do {
        pdVar2 = pdVar10 + -1;
        dVar15 = pdVar10[-2];
        dVar17 = pdVar10[1];
        dVar16 = *pdVar10;
        uVar8 = uVar8 - 4;
        pdVar10 = pdVar10 + 4;
        pdVar12[-1] = dVar14 * *pdVar2;
        pdVar12[-2] = dVar14 * dVar15;
        pdVar12[1] = dVar14 * dVar17;
        *pdVar12 = dVar14 * dVar16;
        pdVar12 = pdVar12 + 4;
      } while (uVar8 != 0);
      if (uVar1 == uVar11) {
        return;
      }
    }
    lVar13 = uVar6 - uVar9;
    pdVar5 = pdVar5 + uVar9;
    pdVar7 = pdVar7 + uVar9;
    do {
      lVar13 = lVar13 + -1;
      *pdVar5 = dVar14 * *pdVar7;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar13 != 0);
  }
  return;
}


// ==== 00a54fcc  FUN_00a54fcc  size=316

void FUN_00a54fcc(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_00a550dc;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00a5506c;
      }
LAB_00a550dc:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00a5506c:
  uStack_80 = 1;
                    /* try { // try from 00a5507c to 00a55097 has its CatchHandler @ 00a55108 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_009befc4(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x4000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a55128  FUN_00a55128  size=356

void FUN_00a55128(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long *local_120;
  long *plStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58 [3];
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = param_2[2];
  FUN_00a552f0(local_58,&local_40,&local_40);
  if ((param_4 & 1) == 0) {
    FUN_00a55408(local_58,param_2,param_3);
  }
  else {
                    /* try { // try from 00a55164 to 00a55187 has its CatchHandler @ 00a552d4 */
    FUN_00a55408(local_58,param_2,param_3);
  }
  local_60 = param_2[6];
  uStack_78 = param_2[3];
  local_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_88 = param_2[1];
  local_90 = (undefined8 *)*param_2;
  local_f0 = param_2[6];
  uStack_108 = param_2[3];
  local_110 = param_2[2];
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  plStack_118 = (long *)param_2[1];
  local_120 = (long *)*param_2;
  local_b8 = param_1[6];
  uStack_d0 = param_1[3];
  local_d8 = param_1[2];
  uStack_c0 = param_1[5];
  local_c8 = param_1[4];
  uStack_e0 = param_1[1];
  local_e8 = (long *)*param_1;
                    /* try { // try from 00a551d4 to 00a551df has its CatchHandler @ 00a552c4 */
  FUN_00a55b08(local_a8,&local_120);
  local_120 = local_58;
  plStack_118 = local_a8;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00a5520c to 00a5521f has its CatchHandler @ 00a5528c */
    FUN_00a56094(local_a8,&local_120,&local_38,0);
  }
  else {
                    /* try { // try from 00a551f0 to 00a55203 has its CatchHandler @ 00a55290 */
    FUN_00a55d70(local_a8,&local_120,&local_38,0);
  }
  local_e8 = local_a8;
  plStack_118 = (long *)uStack_88;
  local_120 = local_90;
  uStack_108 = uStack_78;
  local_110 = local_80;
  uStack_f8 = uStack_68;
  local_100 = local_70;
  local_f0 = local_60;
  local_38 = 0xbff0000000000000;
                    /* try { // try from 00a55244 to 00a55257 has its CatchHandler @ 00a55294 */
  FUN_00a563b8(param_1,&local_120,local_a8,&local_38);
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00a552f0  FUN_00a552f0  size=252

void FUN_00a552f0(ulong *param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = *param_2;
  uVar5 = *param_3;
  if ((uVar6 != 0) && (uVar5 != 0)) {
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar5;
    }
    if (lVar1 < (long)uVar6) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a553ac to 00a553c3 has its CatchHandler @ 00a553ec */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar4 = uVar5 * uVar6;
  if (uVar4 != 0) {
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if (uVar4 >> 0x3d != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00a553d4 to 00a553eb has its CatchHandler @ 00a553ec */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar4 * 8 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_00a5535c:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00a5536c to 00a55383 has its CatchHandler @ 00a553ec */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_00a5535c;
    }
    *param_1 = uVar4;
  }
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  return;
}


// ==== 00a55408  FUN_00a55408  size=1444

void FUN_00a55408(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  long lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_280;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  double local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar22 = param_2[2];
  uVar4 = lVar22 - 1;
  if (0 < lVar22) {
    lVar25 = lVar22 * 8;
    lVar28 = lVar25 + -8;
    lVar23 = 0;
    lVar20 = lVar28;
    uVar26 = uVar4;
    do {
      uVar18 = lVar22 + ~uVar26;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar14 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar29 = param_2[6];
        dVar37 = *(double *)(*param_3 + uVar26 * 8);
        lVar7 = param_2[3];
        lVar19 = param_2[2];
        lVar31 = param_2[5];
        lVar12 = param_2[4];
        lVar30 = param_2[2];
        lVar34 = param_2[1];
        lVar32 = *param_2;
        lVar27 = param_1[2];
        lVar16 = *param_1 + lVar27 * uVar26 * 8;
        __s = (void *)(lVar16 + (lVar27 - uVar18) * 8);
        uVar15 = (ulong)__s >> 3 & 1;
        if ((long)uVar18 <= (long)uVar15 || ((ulong)__s & 7) != 0) {
          uVar15 = uVar18;
        }
        uVar24 = uVar18 - uVar15;
        uVar11 = uVar24;
        if ((long)uVar24 < 0) {
          uVar11 = uVar24 + 1;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar15) {
          memset(__s,0,uVar15 << 3);
        }
        lVar2 = (uVar11 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar24) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar15 + 2)) {
            lVar3 = uVar15 + 2;
          }
          memset((void *)((long)__s + uVar15 * 8),0,
                 (lVar3 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 8),0,((long)uVar24 % 2) * 8);
        }
        local_280 = 0x3ff0000000000000;
        lStack_228 = uVar26 + 1;
        local_100 = lVar17 + lVar29 * uVar26 * 8;
        local_278 = lVar17 + lStack_228 * 8 + (lVar30 - uVar18) * lVar29 * 8;
        local_270 = lVar14 + ~uVar26;
        local_120 = -dVar37;
        local_118 = local_100 + lStack_228 * 8;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar29;
        local_220 = lVar30 - uVar18;
        lStack_218 = lVar29;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar16;
        local_1e8 = lVar27;
        plStack_1e0 = param_1;
        local_1d8 = uVar26;
        local_1c8 = lVar27;
        local_1b8 = lVar27 - uVar18;
        lStack_1b0 = lVar27;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar14;
        local_b8 = lVar29;
        local_a8 = uVar26;
        local_a0 = lVar29;
        local_98 = lStack_228;
        local_88 = lVar29;
        local_260 = lVar32;
        lStack_258 = lVar34;
        local_250 = lVar19;
        lStack_248 = lVar7;
        lStack_240 = lVar12;
        lStack_238 = lVar31;
        FUN_00a559ac(&local_278,auStack_138,local_210,&local_280);
        if ((long)uVar26 < (long)uVar4) {
          lVar14 = 0;
          lVar16 = 0;
          lVar27 = lVar28 + lVar23 * -8;
          lVar17 = lVar28;
          uVar18 = uVar4;
          do {
            lVar29 = *param_1;
            lVar30 = (uVar18 + param_1[2] * uVar26) * 8;
            dVar37 = *(double *)(lVar29 + lVar30);
            uVar15 = lVar22 + ~uVar18;
            *(double *)(lVar29 + lVar30) =
                 dVar37 * *(double *)(lVar29 + (uVar18 + param_1[2] * uVar18) * 8);
            if (0 < (long)uVar15) {
              lVar19 = param_1[2];
              lVar29 = *param_1;
              lVar30 = (lVar19 - uVar15) * 8;
              uVar11 = lVar29 + lVar19 * uVar26 * 8 + lVar30;
              uVar24 = uVar11 >> 3 & 1;
              if ((long)uVar15 <= (long)uVar24 || (uVar11 & 7) != 0) {
                uVar24 = uVar15;
              }
              uVar21 = uVar15 - uVar24;
              uVar10 = uVar21;
              if ((long)uVar21 < 0) {
                uVar10 = uVar21 + 1;
              }
              lVar7 = lVar28 + lVar16 * -8;
              if (0 < (long)uVar24) {
                if ((uVar24 < 4) ||
                   ((lVar12 = lVar29 + ((uVar24 + lVar19) - lVar16) * 8,
                    uVar11 < (ulong)(lVar12 + lVar19 * lVar7) &&
                    (lVar29 + lVar19 * uVar18 * 8 + lVar30 < (ulong)(lVar12 + lVar27 * lVar19))))) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar24 & 0xfffffffffffffffc;
                  lVar30 = lVar29 + (lVar19 + lVar14) * 8 + 0x10;
                  pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                  pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                  uVar13 = uVar11;
                  do {
                    pdVar6 = pdVar9 + -1;
                    dVar33 = pdVar9[-2];
                    dVar36 = pdVar9[1];
                    dVar35 = *pdVar9;
                    uVar13 = uVar13 - 4;
                    pdVar9 = pdVar9 + 4;
                    pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                    pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                    pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                    *pdVar8 = *pdVar8 + dVar37 * dVar35;
                    pdVar8 = pdVar8 + 4;
                  } while (uVar13 != 0);
                  if (uVar24 == uVar11) goto LAB_00a55804;
                }
                lVar12 = uVar24 - uVar11;
                lVar30 = lVar29 + (uVar11 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                do {
                  lVar12 = lVar12 + -1;
                  *pdVar8 = *pdVar8 + *pdVar9 * dVar37;
                  pdVar9 = pdVar9 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar12 != 0);
              }
LAB_00a55804:
              uVar10 = uVar10 & 0xfffffffffffffffe;
              lVar30 = uVar10 + uVar24;
              if (1 < (long)uVar21) {
                lVar12 = lVar29 + (uVar24 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar12 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar12 + lVar20 * lVar19);
                uVar11 = uVar24;
                do {
                  dVar33 = *pdVar9;
                  uVar11 = uVar11 + 2;
                  pdVar8[1] = pdVar8[1] + dVar37 * pdVar9[1];
                  *pdVar8 = *pdVar8 + dVar37 * dVar33;
                  pdVar9 = pdVar9 + 2;
                  pdVar8 = pdVar8 + 2;
                } while ((long)uVar11 < lVar30);
              }
              if (lVar30 < (long)uVar15) {
                uVar15 = (lVar16 - uVar24) - uVar10;
                if (3 < uVar15) {
                  lVar12 = lVar29 + (((uVar24 + lVar19) - lVar16) + uVar10) * 8;
                  if (((ulong)(lVar29 + lVar19 * (lVar25 + lVar16 * -8)) <=
                       (ulong)(lVar12 + lVar27 * lVar19)) ||
                     ((ulong)(lVar29 + (lVar25 + lVar23 * -8) * lVar19) <=
                      (ulong)(lVar12 + lVar19 * lVar7))) {
                    uVar21 = uVar15 & 0xfffffffffffffffc;
                    lVar7 = lVar29 + (uVar24 + lVar19 + lVar14 + uVar10) * 8 + 0x10;
                    lVar30 = lVar30 + uVar21;
                    pdVar8 = (double *)(lVar7 + lVar20 * lVar19);
                    pdVar9 = (double *)(lVar7 + lVar19 * lVar17);
                    uVar11 = uVar21;
                    do {
                      pdVar6 = pdVar9 + -1;
                      dVar33 = pdVar9[-2];
                      dVar36 = pdVar9[1];
                      dVar35 = *pdVar9;
                      uVar11 = uVar11 - 4;
                      pdVar9 = pdVar9 + 4;
                      pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                      pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                      pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                      *pdVar8 = *pdVar8 + dVar37 * dVar35;
                      pdVar8 = pdVar8 + 4;
                    } while (uVar11 != 0);
                    if (uVar15 == uVar21) goto LAB_00a556fc;
                  }
                }
                lVar29 = lVar29 + (lVar19 + lVar14) * 8;
                lVar7 = lVar29 + lVar20 * lVar19;
                do {
                  lVar12 = lVar30 * 8;
                  lVar30 = lVar30 + 1;
                  *(double *)(lVar7 + lVar12) =
                       *(double *)(lVar7 + lVar12) +
                       *(double *)(lVar29 + lVar19 * lVar17 + lVar12) * dVar37;
                } while (lVar16 != lVar30);
              }
            }
LAB_00a556fc:
            uVar18 = uVar18 - 1;
            lVar16 = lVar16 + 1;
            lVar14 = lVar14 + -1;
            lVar17 = lVar17 + -8;
          } while ((long)uVar26 < (long)uVar18);
        }
      }
      lVar23 = lVar23 + 1;
      lVar20 = lVar20 + -8;
      *(undefined8 *)(*param_1 + (uVar26 + param_1[2] * uVar26) * 8) =
           *(undefined8 *)(*param_3 + uVar26 * 8);
      bVar1 = 0 < (long)uVar26;
      uVar26 = uVar26 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a559ac  FUN_00a559ac  size=316

void FUN_00a559ac(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  double local_60;
  long local_58;
  
  pdVar4 = &local_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_60 = *(double *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3d != 0) goto LAB_00a55abc;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00a55a50;
      }
LAB_00a55abc:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar4 = (double *)((long)&local_60 - (uVar1 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)pdVar4;
    puVar11 = (undefined1 *)pdVar4;
  }
  else {
    pdVar4 = &local_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00a55a50:
  uVar8 = *param_3;
                    /* try { // try from 00a55a54 to 00a55a7b has its CatchHandler @ 00a55ae8 */
  *(double **)((long)pdVar4 + -0x10) = &local_60;
  FUN_0070c4f8(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x4000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a55b08  FUN_00a55b08  size=296

void FUN_00a55b08(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = *(long *)(param_2 + 0x48);
  if ((*(long *)(param_2 + 0x10) != 0) && (lVar4 != 0)) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < *(long *)(param_2 + 0x10)) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a55c18 to 00a55c2f has its CatchHandler @ 00a55c30 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a55b48 to 00a55b77 has its CatchHandler @ 00a55c30 */
  FUN_0070f3e4(param_1);
  lVar4 = *(long *)(param_2 + 0x10);
  lVar5 = *(long *)(param_2 + 0x48);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    FUN_0070f3e4(param_1);
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar6 = lVar4 * lVar5;
  uVar1 = uVar6;
  if ((long)uVar6 < 0) {
    uVar1 = uVar6 + 1;
  }
  uVar7 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar6) {
    uVar2 = uVar7;
    if ((long)uVar7 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar7 < (long)uVar6) {
    memset((void *)((long)__s + uVar7 * 8),0,uVar6 * 8 + ((long)uVar1 >> 1) * -0x10);
  }
  local_38 = 0x3ff0000000000000;
                    /* try { // try from 00a55be4 to 00a55bf3 has its CatchHandler @ 00a55c30 */
  FUN_00a55c4c(param_1,param_2,param_2 + 0x38,&local_38);
  return;
}


// ==== 00a55c4c  FUN_00a55c4c  size=232

void FUN_00a55c4c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  long local_48;
  
  local_58 = *param_4;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  uVar4 = param_2[6];
  lVar5 = param_3[2];
  lVar1 = lVar3;
  if ((long)param_2[2] <= lVar3) {
    lVar1 = param_2[2];
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = lVar1;
  local_78 = lVar5;
  lStack_70 = lVar3;
  local_48 = lVar5;
  FUN_0070fdc0(&lStack_70,&local_80,&local_48,1);
  local_68 = lStack_70 * local_80;
  lStack_60 = local_78 * lStack_70;
                    /* try { // try from 00a55cd4 to 00a55cf7 has its CatchHandler @ 00a55d34 */
  FUN_0070cf7c(lVar1,lVar5,lVar3,uVar2,uVar4,*param_3,param_3[6],*param_1,param_1[1],&local_58,
               &local_90);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  return;
}


// ==== 00a55d70  FUN_00a55d70  size=496

void FUN_00a55d70(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar10 = param_2[1];
  if (*(long *)(lVar10 + 0x10) != 0 || *(long *)(*param_2 + 8) != 0) {
                    /* try { // try from 00a55da8 to 00a55daf has its CatchHandler @ 00a55f64 */
    FUN_0070f3e4(&local_60);
    lVar10 = param_2[1];
  }
  puVar5 = local_60;
  uVar11 = local_58 * local_50;
  uVar4 = uVar11;
  if ((long)uVar11 < 0) {
    uVar4 = uVar11 + 1;
  }
  uVar12 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    uVar6 = uVar12;
    if ((long)uVar12 < 3) {
      uVar6 = 2;
    }
    memset(local_60,0,uVar6 << 3);
  }
  if ((long)uVar12 < (long)uVar11) {
    memset(puVar5 + uVar12,0,uVar11 * 8 + ((long)uVar4 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
                    /* try { // try from 00a55e2c to 00a55e3b has its CatchHandler @ 00a55f64 */
  FUN_00a55f80(&local_60,*param_2,lVar10,&local_48);
  puVar5 = local_60;
  if ((param_1[1] != local_58) || (lVar10 = local_58, lVar2 = local_50, param_1[2] != local_50)) {
                    /* try { // try from 00a55e5c to 00a55e63 has its CatchHandler @ 00a55f60 */
    FUN_0070f3e4(param_1);
    lVar10 = param_1[1];
    lVar2 = param_1[2];
  }
  puVar3 = (undefined8 *)*param_1;
  uVar11 = lVar10 * lVar2;
  uVar4 = uVar11;
  if ((long)uVar11 < 0) {
    uVar4 = uVar11 + 1;
  }
  uVar4 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    lVar10 = 0;
    puVar7 = puVar3;
    puVar9 = puVar5;
    do {
      uVar13 = *puVar9;
      lVar10 = lVar10 + 2;
      puVar7[1] = puVar9[1];
      *puVar7 = uVar13;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (lVar10 < (long)uVar4);
  }
  if ((long)uVar4 < (long)uVar11) {
    uVar6 = (long)uVar11 % 2;
    uVar12 = uVar4;
    if (3 < uVar6) {
      if ((puVar5 + uVar11 <= puVar3 + uVar4) || (puVar3 + uVar11 <= puVar5 + uVar4)) {
        uVar8 = uVar6 & 0xfffffffffffffffc;
        uVar12 = uVar4 + uVar8;
        puVar9 = puVar3 + uVar4 + 2;
        puVar7 = puVar5 + uVar4 + 2;
        uVar4 = uVar8;
        do {
          puVar1 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          uVar4 = uVar4 - 4;
          puVar7 = puVar7 + 4;
          puVar9[-1] = *puVar1;
          puVar9[-2] = uVar13;
          puVar9[1] = uVar15;
          *puVar9 = uVar14;
          puVar9 = puVar9 + 4;
        } while (uVar4 != 0);
        if (uVar6 == uVar8) goto LAB_00a55f38;
      }
    }
    lVar10 = uVar11 - uVar12;
    puVar3 = puVar3 + uVar12;
    puVar5 = puVar5 + uVar12;
    do {
      lVar10 = lVar10 + -1;
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (lVar10 != 0);
  }
LAB_00a55f38:
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  return;
}


// ==== 00a55f80  FUN_00a55f80  size=216

void FUN_00a55f80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  lVar2 = param_2[2];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_0070fdc0(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00a56004 to 00a5601f has its CatchHandler @ 00a56058 */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],*param_3,param_3[1],*param_1,param_1[1],
               &local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00a56094  FUN_00a56094  size=496

void FUN_00a56094(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar10 = param_2[1];
  if (*(long *)(lVar10 + 0x10) != 0 || *(long *)(*param_2 + 0x10) != 0) {
                    /* try { // try from 00a560cc to 00a560d3 has its CatchHandler @ 00a56288 */
    FUN_0070f3e4(&local_60);
    lVar10 = param_2[1];
  }
  puVar5 = local_60;
  uVar11 = local_58 * local_50;
  uVar4 = uVar11;
  if ((long)uVar11 < 0) {
    uVar4 = uVar11 + 1;
  }
  uVar12 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    uVar6 = uVar12;
    if ((long)uVar12 < 3) {
      uVar6 = 2;
    }
    memset(local_60,0,uVar6 << 3);
  }
  if ((long)uVar12 < (long)uVar11) {
    memset(puVar5 + uVar12,0,uVar11 * 8 + ((long)uVar4 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
                    /* try { // try from 00a5614c to 00a5615f has its CatchHandler @ 00a56288 */
  FUN_00a562a4(&local_60,param_2,lVar10,&local_48);
  puVar5 = local_60;
  if ((param_1[1] != local_58) || (lVar10 = local_58, lVar2 = local_50, param_1[2] != local_50)) {
                    /* try { // try from 00a56180 to 00a56187 has its CatchHandler @ 00a56284 */
    FUN_0070f3e4(param_1);
    lVar10 = param_1[1];
    lVar2 = param_1[2];
  }
  puVar3 = (undefined8 *)*param_1;
  uVar11 = lVar10 * lVar2;
  uVar4 = uVar11;
  if ((long)uVar11 < 0) {
    uVar4 = uVar11 + 1;
  }
  uVar4 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    lVar10 = 0;
    puVar7 = puVar3;
    puVar9 = puVar5;
    do {
      uVar13 = *puVar9;
      lVar10 = lVar10 + 2;
      puVar7[1] = puVar9[1];
      *puVar7 = uVar13;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (lVar10 < (long)uVar4);
  }
  if ((long)uVar4 < (long)uVar11) {
    uVar6 = (long)uVar11 % 2;
    uVar12 = uVar4;
    if (3 < uVar6) {
      if ((puVar5 + uVar11 <= puVar3 + uVar4) || (puVar3 + uVar11 <= puVar5 + uVar4)) {
        uVar8 = uVar6 & 0xfffffffffffffffc;
        uVar12 = uVar4 + uVar8;
        puVar9 = puVar3 + uVar4 + 2;
        puVar7 = puVar5 + uVar4 + 2;
        uVar4 = uVar8;
        do {
          puVar1 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          uVar4 = uVar4 - 4;
          puVar7 = puVar7 + 4;
          puVar9[-1] = *puVar1;
          puVar9[-2] = uVar13;
          puVar9[1] = uVar15;
          *puVar9 = uVar14;
          puVar9 = puVar9 + 4;
        } while (uVar4 != 0);
        if (uVar6 == uVar8) goto LAB_00a5625c;
      }
    }
    lVar10 = uVar11 - uVar12;
    puVar3 = puVar3 + uVar12;
    puVar5 = puVar5 + uVar12;
    do {
      lVar10 = lVar10 + -1;
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (lVar10 != 0);
  }
LAB_00a5625c:
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  return;
}


// ==== 00a562a4  FUN_00a562a4  size=216

void FUN_00a562a4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_0070fdc0(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00a56328 to 00a56343 has its CatchHandler @ 00a5637c */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],*param_3,param_3[1],*param_1,param_1[1],
               &local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00a563b8  FUN_00a563b8  size=220

void FUN_00a563b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  lVar2 = param_2[1];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[2] <= lVar2) {
    lVar1 = param_2[2];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_0070fdc0(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00a56440 to 00a5645b has its CatchHandler @ 00a56494 */
  FUN_00710c18(lVar2,lVar3,lVar1,*param_2,param_2[6],*param_3,param_3[1],*param_1,param_1[6],
               &local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00a564d0  FUN_00a564d0  size=352

long * FUN_00a564d0(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  
  lVar4 = param_2[1];
  if (lVar4 != 0) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < lVar4) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  FUN_0070f3e4(param_1,lVar4,lVar4);
  lVar4 = param_2[1];
  if ((param_1[1] != lVar4) || (lVar5 = lVar4, param_1[2] != lVar4)) {
    FUN_0070f3e4(param_1,lVar4,lVar4);
    lVar4 = param_1[2];
    lVar5 = param_1[1];
  }
  __s = (void *)*param_1;
  uVar6 = lVar5 * lVar4;
  uVar1 = uVar6;
  if ((long)uVar6 < 0) {
    uVar1 = uVar6 + 1;
  }
  uVar7 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar6) {
    uVar2 = uVar7;
    if ((long)uVar7 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar7 < (long)uVar6) {
    memset((void *)((long)__s + uVar7 * 8),0,uVar6 * 8 + ((long)uVar1 >> 1) * -0x10);
    lVar4 = param_2[1];
  }
  else {
    lVar4 = param_2[1];
  }
  if (0 < lVar4) {
    lVar4 = 0;
    do {
      *(undefined8 *)(*param_1 + ((long)*(int *)(*param_2 + lVar4 * 4) + param_1[1] * lVar4) * 8) =
           0x3ff0000000000000;
      lVar4 = lVar4 + 1;
    } while (lVar4 < param_2[1]);
  }
  return param_1;
}


// ==== 00a56630  FUN_00a56630  size=1860

void FUN_00a56630(long *param_1,long *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  void *pvVar13;
  long lVar14;
  undefined8 uVar15;
  long local_d0;
  long lStack_c8;
  long *local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long *plStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  FUN_00a4fec0(param_3,*(undefined8 *)(*param_1 + 8),*(undefined8 *)(*param_1 + 8),1);
  puVar11 = (undefined8 *)*param_2;
  lVar6 = param_1[3];
  uVar2 = ((undefined8 *)*param_1)[1];
  if ((puVar11 != *(undefined8 **)*param_1) || (uVar1 = param_2[1], uVar1 != uVar2)) {
    FUN_0070f3e4(param_2,uVar2,uVar2);
    lVar14 = param_2[1];
    lVar3 = param_2[2];
    lVar7 = *param_2;
    if (0x30 < lVar6) {
      if (0 < lVar14 && 0 < lVar3) {
        lVar6 = 0;
        lVar5 = lVar14 * 8;
        do {
          if (0 < lVar14) {
            lVar3 = 0;
            do {
              uVar15 = 0x3ff0000000000000;
              if (lVar6 != lVar3) {
                uVar15 = 0;
              }
              *(undefined8 *)(lVar7 + lVar3 * 8) = uVar15;
              lVar14 = param_2[1];
              lVar3 = lVar3 + 1;
            } while (lVar3 < lVar14);
            lVar3 = param_2[2];
          }
          lVar6 = lVar6 + 1;
          lVar7 = lVar7 + lVar5;
        } while (lVar6 < lVar3);
      }
      FUN_00a56d74(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar14 && 0 < lVar3) {
      lVar5 = 0;
      lVar9 = lVar14 * 8;
      do {
        if (0 < lVar14) {
          lVar3 = 0;
          do {
            uVar15 = 0x3ff0000000000000;
            if (lVar5 != lVar3) {
              uVar15 = 0;
            }
            *(undefined8 *)(lVar7 + lVar3 * 8) = uVar15;
            lVar14 = param_2[1];
            lVar3 = lVar3 + 1;
          } while (lVar3 < lVar14);
          lVar3 = param_2[2];
        }
        lVar5 = lVar5 + 1;
        lVar7 = lVar7 + lVar9;
      } while (lVar5 < lVar3);
    }
    if (lVar6 < 1) {
      return;
    }
    lVar14 = lVar6 * 8;
    lVar7 = lVar6 + 1;
    lVar6 = -lVar6;
    do {
      lVar14 = lVar14 + -8;
      local_b8 = (long *)*param_1;
      lVar3 = param_1[4];
      local_a8 = lVar7 + -2;
      lVar5 = local_b8[1];
      lStack_90 = lVar6 + (lVar5 - lVar3) + 1;
      local_88 = lStack_90;
      if ((char)param_1[2] == '\0') {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar3) - lVar5) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar3) - lVar5) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar3 + -1;
        lStack_c8 = lVar6 + (lStack_a0 - lVar3);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * local_a8 * 8;
        plStack_80 = param_2;
        FUN_00a54778(&local_98,&local_d0,*(long *)param_1[1] + lVar14,*param_3);
      }
      else {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar3) - lVar5) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar3) - lVar5) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar3 + -1;
        lStack_c8 = lVar6 + (lStack_a0 - lVar3);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * local_a8 * 8;
        plStack_80 = param_2;
        FUN_00a5421c(&local_98,&local_d0,*(long *)param_1[1] + lVar14,*param_3);
      }
      lVar7 = lVar7 + -1;
      lVar6 = lVar6 + 1;
    } while (1 < lVar7);
    return;
  }
  uVar4 = param_2[2];
  uVar2 = uVar4;
  if ((long)uVar1 <= (long)uVar4) {
    uVar2 = uVar1;
  }
  if ((long)uVar2 < 1) goto LAB_00a569c0;
  if (uVar2 == 1) {
    uVar8 = 0;
LAB_00a56990:
    lVar7 = uVar2 - uVar8;
    puVar11 = puVar11 + uVar8 * (uVar1 + 1);
    do {
      *puVar11 = 0x3ff0000000000000;
      lVar7 = lVar7 + -1;
      puVar11 = puVar11 + uVar1 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar4 = 0;
    uVar8 = uVar2 & 0xfffffffffffffffe;
    puVar10 = puVar11;
    do {
      uVar4 = uVar4 + 2;
      *puVar10 = 0x3ff0000000000000;
      puVar10[uVar1 + 1] = 0x3ff0000000000000;
      puVar10 = puVar10 + uVar1 * 2 + 2;
    } while (uVar8 != uVar4);
    if (uVar2 != uVar8) goto LAB_00a56990;
  }
  puVar11 = (undefined8 *)*param_2;
  uVar1 = param_2[1];
  uVar4 = param_2[2];
LAB_00a569c0:
  if (0 < (long)uVar4) {
    lVar7 = 1;
    uVar2 = uVar1;
    while( true ) {
      if ((long)(lVar7 - 1U) <= (long)uVar2) {
        uVar2 = lVar7 - 1U;
      }
      if (0 < (long)uVar2) {
        memset(puVar11,0,uVar2 << 3);
        uVar4 = param_2[2];
      }
      if ((long)uVar4 <= lVar7) break;
      uVar2 = param_2[1];
      puVar11 = puVar11 + uVar1;
      lVar7 = lVar7 + 1;
    }
  }
  if (0 < lVar6) {
    lVar3 = lVar6 * 8;
    lVar7 = lVar6 + 1;
    lVar14 = -lVar6;
    do {
      lVar3 = lVar3 + -8;
      local_b8 = (long *)*param_1;
      lVar5 = param_1[4];
      lVar12 = lVar7 + -2;
      lVar9 = local_b8[1];
      lStack_90 = lVar14 + (lVar9 - lVar5) + 1;
      local_a8 = lVar12;
      local_88 = lStack_90;
      if ((char)param_1[2] == '\0') {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar5) - lVar9) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar5) - lVar9) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar5 + -1;
        lStack_c8 = lVar14 + (lStack_a0 - lVar5);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * lVar12 * 8;
        plStack_80 = param_2;
        FUN_00a54778(&local_98,&local_d0,*(long *)param_1[1] + lVar3,*param_3);
      }
      else {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar5) - lVar9) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar5) - lVar9) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar5 + -1;
        lStack_c8 = lVar14 + (lStack_a0 - lVar5);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * lVar12 * 8;
        plStack_80 = param_2;
        FUN_00a5421c(&local_98,&local_d0,*(long *)param_1[1] + lVar3,*param_3);
      }
      lVar5 = *(long *)(*param_1 + 8);
      pvVar13 = (void *)(*param_2 + param_2[1] * lVar12 * 8 + (lVar7 + (param_2[1] - lVar5)) * 8 +
                        -8);
      uVar2 = lVar14 + lVar5;
      uVar1 = (ulong)pvVar13 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar1 || ((ulong)pvVar13 & 7) != 0) {
        uVar1 = uVar2;
      }
      uVar4 = lVar14 + (lVar5 - uVar1);
      uVar8 = uVar4;
      if ((long)uVar4 < 0) {
        uVar8 = uVar4 + 1;
      }
      if (0 < (long)uVar1) {
        memset(pvVar13,0,uVar1 << 3);
      }
      lVar9 = (uVar8 & 0xfffffffffffffffe) + uVar1;
      if (1 < (long)uVar4) {
        lVar12 = lVar9;
        if (lVar9 <= (long)(uVar1 + 2)) {
          lVar12 = uVar1 + 2;
        }
        memset((void *)((long)pvVar13 + uVar1 * 8),0,
               (lVar12 + ~uVar1) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar9 < (long)uVar2) {
        memset((void *)((long)pvVar13 + lVar9 * 8),0,
               (lVar14 + ((lVar5 - uVar1) - (uVar8 & 0xfffffffffffffffe))) * 8);
      }
      lVar7 = lVar7 + -1;
      lVar14 = lVar14 + 1;
    } while (1 < lVar7);
  }
  lVar7 = *(long *)(*param_1 + 8);
  if (lVar6 < lVar7) {
    lVar14 = 0;
    lVar3 = -1;
    do {
      uVar2 = lVar7 + lVar3;
      pvVar13 = (void *)(*param_2 + param_2[1] * lVar14 * 8 + (lVar14 + (param_2[1] - lVar7)) * 8 +
                        8);
      uVar1 = (ulong)pvVar13 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar1 || ((ulong)pvVar13 & 7) != 0) {
        uVar1 = uVar2;
      }
      uVar8 = uVar2 - uVar1;
      uVar4 = uVar8;
      if ((long)uVar8 < 0) {
        uVar4 = uVar8 + 1;
      }
      if (0 < (long)uVar1) {
        memset(pvVar13,0,uVar1 << 3);
      }
      lVar5 = (uVar4 & 0xfffffffffffffffe) + uVar1;
      if (1 < (long)uVar8) {
        lVar9 = lVar5;
        if (lVar5 <= (long)(uVar1 + 2)) {
          lVar9 = uVar1 + 2;
        }
        memset((void *)((long)pvVar13 + uVar1 * 8),0,
               (lVar9 + ~uVar1) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar5 < (long)uVar2) {
        memset((void *)((long)pvVar13 + lVar5 * 8),0,
               (((lVar7 + lVar3) - uVar1) + ((long)uVar4 >> 1) * -2) * 8);
      }
      lVar14 = lVar14 + 1;
      lVar3 = lVar3 + -1;
      lVar7 = *(long *)(*param_1 + 8);
    } while (lVar14 < lVar7 - lVar6);
  }
  return;
}


// ==== 00a56d74  FUN_00a56d74  size=980

void FUN_00a56d74(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_d8;
  long lStack_d0;
  long *local_c0;
  ulong uStack_b8;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long *plStack_50;
  long local_48;
  ulong local_40;
  long local_38;
  
  if ((param_4 & 1) == 0) {
    bVar2 = false;
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  else {
    bVar2 = *(char *)(param_1 + 2) == '\0';
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  if ((lVar4 < 0x30) || (lVar3 < 2)) {
    FUN_00a4fec0(param_3,lVar3,lVar3,1);
    lVar4 = param_1[3];
    if (0 < lVar4) {
      if (bVar2) {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = param_2[2] - lStack_60;
          local_68 = *param_2 + local_48 * 8 + local_40 * local_38 * 8;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 8 + local_70 * local_78 * 8;
          local_58 = lStack_60;
          plStack_50 = param_2;
          FUN_00a54778(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 8,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
      else {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_58 = param_2[2];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = 0;
          local_68 = *param_2 + local_48 * 8;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 8 + local_70 * local_78 * 8;
          plStack_50 = param_2;
          FUN_00a54778(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 8,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
    }
  }
  else {
    if (lVar4 < 0x60) {
      uVar1 = (int)lVar4 + 1;
      lVar3 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar3 = 0x30;
    }
    uVar5 = 0;
    if (bVar2) {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 8 + plStack_50[1] * uStack_b8 * 8;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 8 + local_70 * local_80 * 8;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 8;
        local_a8 = local_c0[1];
        local_90 = lStack_98;
        local_88 = param_2;
        local_78 = local_80;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00a55128(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
    else {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 8 + plStack_50[1] * uStack_b8 * 8;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_90 = param_2[2];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 8;
        local_78 = 0;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 8;
        local_a8 = local_c0[1];
        local_88 = param_2;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00a55128(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
  }
  return;
}


// ==== 00a57148  FUN_00a57148  size=248

void FUN_00a57148(ulong *param_1,long *param_2,ulong *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar4 = *param_2;
  uVar6 = *param_3;
  if ((lVar4 != 0) && (uVar6 != 0)) {
    lVar1 = 0;
    if (uVar6 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar6;
    }
    if (lVar1 < lVar4) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a57200 to 00a57217 has its CatchHandler @ 00a57240 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar5 = uVar6 * lVar4;
  if (uVar5 != 0) {
    if ((long)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 >> 0x3d != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00a57228 to 00a5723f has its CatchHandler @ 00a57240 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar5 * 8 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_00a571b0:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00a571c0 to 00a571d7 has its CatchHandler @ 00a57240 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar5 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar2;
      if (uVar5 == 0) goto LAB_00a571b0;
    }
    *param_1 = uVar5;
  }
  param_1[1] = uVar6;
  return;
}


// ==== 00a5725c  FUN_00a5725c  size=412

void FUN_00a5725c(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_118;
  long lStack_110;
  long local_108;
  undefined8 uStack_100;
  long local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long *plStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar6 = param_1[1];
  lVar8 = param_1[2];
  lVar2 = lVar8;
  if (lVar6 <= lVar8) {
    lVar2 = lVar6;
  }
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00a57298 to 00a572a3 has its CatchHandler @ 00a5740c */
  FUN_0070f3e4(&local_78,lVar6);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 00a572ac to 00a572bb has its CatchHandler @ 00a573fc */
  FUN_0070f3e4(&local_90,lVar8,param_3);
  lVar3 = lVar2;
  if (param_3 <= lVar2) {
    lVar3 = param_3;
  }
  if (0 < lVar2) {
    lVar11 = 0;
    lVar10 = 0;
    lVar12 = 0;
    lVar9 = lVar2;
    do {
      local_98 = param_1[1];
      lStack_c0 = lVar6 + lVar11;
      local_b8 = lVar8 + lVar11;
      local_c8 = *param_1 + lVar10 + local_98 * lVar12 * 8;
      lVar4 = lVar8;
      if (lVar6 <= lVar8) {
        lVar4 = lVar6;
      }
      lVar7 = *param_2;
      if (param_3 <= lVar4) {
        lVar4 = param_3;
      }
      if (lVar9 <= lVar4) {
        lVar4 = lVar9;
      }
      lVar5 = lVar3;
      if (lVar2 + lVar11 <= lVar3) {
        lVar5 = lVar2 + lVar11;
      }
      lVar1 = lVar7 + lVar10 + 8;
      plStack_b0 = param_1;
      local_a8 = lVar12;
      lStack_a0 = lVar12;
      if ((local_b8 < 0x30) || (lVar8 - lVar4 == lVar12)) {
                    /* try { // try from 00a573ac to 00a573b7 has its CatchHandler @ 00a573f8 */
        FUN_00a57448(&local_c8,lVar7 + param_2[1] * 8 + lVar10,lVar1,local_78);
        break;
      }
      local_f0 = local_78;
      uStack_d8 = local_70;
      local_118 = local_90;
      uStack_100 = uStack_88;
                    /* try { // try from 00a57374 to 00a57383 has its CatchHandler @ 00a5741c */
      lStack_110 = local_b8;
      local_108 = lVar5;
      lStack_e8 = lStack_c0;
      local_e0 = lVar5;
      FUN_00a5797c(&local_c8,lVar7 + lVar10 + param_2[1] * 8,lVar1,lVar5,&local_f0,&local_118);
      lVar12 = lVar12 + lVar3;
      lVar9 = lVar9 - lVar3;
      lVar10 = lVar10 + lVar3 * 8;
      lVar11 = lVar11 - lVar3;
    } while (lVar12 < lVar2);
  }
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  return;
}


// ==== 00a57448  FUN_00a57448  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a57448(long *param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  double *pdVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  double dVar22;
  double dVar23;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  undefined8 uStack_168;
  ulong local_160;
  long lStack_158;
  long local_150;
  long local_140;
  long local_138 [3];
  long lStack_120;
  long local_118;
  long local_110;
  long lStack_108;
  long local_100;
  long local_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  ulong uStack_c0;
  ulong local_b8;
  long lStack_b0;
  long lStack_a8;
  ulong local_a0;
  long local_98;
  long local_90;
  long local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar5 = param_1[1];
  lVar6 = param_1[2];
  local_138[0] = 0;
  local_138[1] = 0;
  local_1e8 = param_4;
  if (param_4 == 0) {
                    /* try { // try from 00a57480 to 00a57493 has its CatchHandler @ 00a57954 */
    FUN_00a4fec0(local_138,lVar5,lVar5,1);
    local_1e8 = local_138[0];
  }
  uVar8 = _UNK_0040ef18;
  uVar7 = _DAT_0040ef10;
  local_1e0 = lVar6 + -3;
  lVar19 = 0;
  local_1d8 = -lVar6;
  uVar18 = lVar6 - 2U;
  uVar21 = 0;
  do {
    local_1d8 = local_1d8 + 1;
    lStack_1b0 = param_1[1];
    lVar20 = lVar5 - uVar21;
    local_170 = param_1[6];
    lVar17 = lVar20 + -1;
    local_1b8 = *param_1 + local_170 * uVar21 * 8;
    local_150 = lStack_1b0 - lVar20;
    local_1d0 = local_1b8 + local_150 * 8;
    lStack_188 = param_1[3];
    local_190 = param_1[2];
    lStack_178 = param_1[5];
    local_180 = param_1[4];
    lStack_198 = param_1[1];
    local_1a0 = *param_1;
    local_138[2] = local_1d0 + 8;
    uStack_168 = 0;
    lStack_a8 = 0;
    uStack_78 = 1;
                    /* try { // try from 00a5758c to 00a57597 has its CatchHandler @ 00a57960 */
    lStack_1c8 = lVar20;
    local_160 = uVar21;
    lStack_158 = local_170;
    local_140 = local_170;
    lStack_120 = lVar17;
    local_110 = local_1d0;
    lStack_108 = lVar20;
    local_f8 = local_1b8;
    lStack_f0 = lStack_1b0;
    local_e0 = local_1a0;
    lStack_d8 = lStack_198;
    local_d0 = local_190;
    lStack_c8 = lStack_188;
    uStack_c0 = local_180;
    local_b8 = lStack_178;
    lStack_b0 = local_170;
    local_a0 = uVar21;
    local_98 = local_170;
    local_90 = local_150;
    local_80 = local_170;
    local_68 = local_170;
    FUN_0070922c(&local_1d0,local_138 + 2,*param_1 + (local_170 * uVar21 + uVar21) * 8,
                 param_2 + uVar21 * 8);
    lStack_108 = param_1[1];
    lVar9 = *param_1;
    lStack_c8 = param_1[6];
    lVar2 = lVar6 + ~uVar21;
    local_180 = lStack_108 - lVar20;
    lStack_178 = param_1[2] - lVar2;
    local_1d0 = lVar9 + local_180 * 8 + lStack_c8 * lStack_178 * 8;
    lStack_1b0 = param_1[1];
    local_1b8 = *param_1;
    local_1a0 = param_1[3];
    lStack_1a8 = param_1[2];
    lStack_188 = param_1[6];
    local_190 = param_1[5];
    lStack_198 = param_1[4];
    lStack_a8 = lStack_108 - lVar17;
    local_110 = lVar9 + lStack_c8 * uVar21 * 8;
    local_138[2] = local_110 + lStack_a8 * 8;
    local_e0 = param_1[3];
    lStack_e8 = param_1[2];
    local_d0 = param_1[5];
    lStack_d8 = param_1[4];
    lStack_f0 = param_1[1];
    local_f8 = *param_1;
    uStack_c0 = 0;
                    /* try { // try from 00a5762c to 00a5763b has its CatchHandler @ 00a5795c */
    lStack_1c8 = lVar20;
    lStack_1c0 = lVar2;
    local_170 = lStack_188;
    lStack_120 = lVar17;
    local_b8 = uVar21;
    lStack_b0 = lStack_c8;
    local_98 = lStack_c8;
    FUN_00a590d0(&local_1d0,local_138 + 2,lVar9 + (lStack_c8 * uVar21 + uVar21) * 8,local_1e8);
    if (uVar21 == lVar6 - 1U) {
      if (local_138[0] != 0) {
        free(*(void **)(local_138[0] + -8));
      }
      return;
    }
    lVar10 = param_1[2];
    lVar9 = *param_1;
    lVar20 = param_1[6];
    uVar1 = uVar21 + 1;
    local_118 = lVar2 + -1;
    pdVar3 = (double *)(lVar9 + uVar21 * 8 + lVar20 * (lVar10 - lVar2) * 8);
    lVar11 = uVar21 + lVar20 * uVar1;
    if ((local_118 == 0) || (local_118 == 0)) {
      dVar23 = *pdVar3;
      *(undefined8 *)(lVar9 + lVar11 * 8) = 0;
      *(double *)(param_3 + uVar21 * 8) = dVar23;
    }
    else {
      dVar23 = pdVar3[lVar20] * pdVar3[lVar20];
      if (2 < lVar2) {
        pdVar13 = (double *)(lVar9 + uVar21 * 8 + lVar20 * ((lVar10 + local_1d8) * 8 + 0x10));
        lVar16 = local_1e0;
        do {
          dVar22 = *pdVar13;
          lVar16 = lVar16 + -1;
          pdVar13 = pdVar13 + lVar20;
          dVar23 = dVar23 + dVar22 * dVar22;
        } while (lVar16 != 0);
      }
      dVar22 = *pdVar3;
      uVar14 = uVar18 & 0xfffffffffffffffc;
      uVar12 = (lVar6 - 2U) - uVar21;
      if (dVar23 <= 2.2250738585072014e-308) {
        *(undefined8 *)(lVar9 + lVar11 * 8) = 0;
        *(double *)(param_3 + uVar21 * 8) = dVar22;
        if (1 < lVar2) {
          uVar15 = 0;
          if ((3 < uVar12) && (lVar20 == 1)) {
            uVar15 = uVar12 & 0xfffffffffffffffc;
            lVar11 = lVar9 + (lVar10 + local_1d8) * 8 + 8;
            do {
              puVar4 = (undefined8 *)(lVar11 + lVar19);
              uVar14 = uVar14 - 4;
              lVar11 = lVar11 + 0x20;
              puVar4[1] = 0;
              *puVar4 = 0;
              puVar4[3] = 0;
              puVar4[2] = 0;
            } while (uVar14 != 0);
            if (uVar12 == uVar15) goto LAB_00a57854;
          }
          lVar9 = lVar9 + lVar20 * (uVar15 * 8 + (lVar10 + local_1d8) * 8 + 8);
          do {
            uVar15 = uVar15 + 1;
            *(undefined8 *)(lVar9 + lVar19) = 0;
            lVar9 = lVar9 + lVar20 * 8;
          } while (uVar18 != uVar15);
        }
      }
      else {
        dVar23 = SQRT(dVar23 + dVar22 * dVar22);
        if (0.0 <= dVar22) {
          dVar23 = -dVar23;
        }
        *(double *)(param_3 + uVar21 * 8) = dVar23;
        if (1 < lVar2) {
          uVar15 = 0;
          dVar23 = dVar22 - dVar23;
          if ((uVar12 < 4) || (lVar20 != 1)) {
LAB_00a5775c:
            lVar10 = lVar9 + lVar20 * (uVar15 * 8 + (lVar10 + local_1d8) * 8 + 8);
            do {
              uVar15 = uVar15 + 1;
              *(double *)(lVar10 + lVar19) = *(double *)(lVar10 + lVar19) / dVar23;
              lVar10 = lVar10 + lVar20 * 8;
            } while (uVar18 != uVar15);
          }
          else {
            uVar15 = uVar12 & 0xfffffffffffffffc;
            lVar16 = lVar9 + (lVar10 + local_1d8) * 8 + 8;
            do {
              pdVar3 = (double *)(lVar16 + lVar19);
              uVar14 = uVar14 - 4;
              lVar16 = lVar16 + 0x20;
              pdVar3[1] = pdVar3[1] / dVar23;
              *pdVar3 = *pdVar3 / dVar23;
              pdVar3[3] = pdVar3[3] / dVar23;
              pdVar3[2] = pdVar3[2] / dVar23;
            } while (uVar14 != 0);
            if (uVar12 != uVar15) goto LAB_00a5775c;
          }
          dVar23 = *(double *)(param_3 + uVar21 * 8);
        }
        *(double *)(lVar9 + lVar11 * 8) = (dVar23 - dVar22) / dVar23;
      }
    }
LAB_00a57854:
    local_100 = param_1[2];
    lVar9 = *param_1;
    lStack_c8 = param_1[6];
    local_180 = param_1[1] - lVar17;
    lStack_178 = local_100 - lVar2;
    local_1d0 = lVar9 + local_180 * 8 + lStack_c8 * lStack_178 * 8;
    local_1a0 = param_1[3];
    lStack_1a8 = param_1[2];
    local_190 = param_1[5];
    lStack_198 = param_1[4];
    lStack_188 = param_1[6];
    lStack_1b0 = param_1[1];
    local_1b8 = *param_1;
    local_a0 = local_100 - local_118;
    local_110 = lVar9 + uVar21 * 8;
    local_e0 = param_1[3];
    lStack_e8 = param_1[2];
    local_d0 = param_1[5];
    lStack_d8 = param_1[4];
    lStack_f0 = param_1[1];
    local_f8 = *param_1;
    local_138[2] = local_110 + lStack_c8 * local_a0 * 8;
    lStack_b0 = uVar8;
    local_b8 = uVar7;
    local_98 = 1;
                    /* try { // try from 00a578ec to 00a578fb has its CatchHandler @ 00a57958 */
    lStack_1c8 = lVar17;
    lStack_1c0 = lVar2;
    local_170 = lStack_188;
    uStack_c0 = uVar21;
    FUN_00a59574(&local_1d0,local_138 + 2,lVar9 + (uVar21 + lStack_c8 * uVar1) * 8,local_1e8);
    lVar19 = lVar19 + 8;
    uVar18 = uVar18 - 1;
    local_1e0 = local_1e0 + -1;
    uVar21 = uVar1;
  } while( true );
}


// ==== 00a5797c  FUN_00a5797c  size=5928

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5797c(ulong *param_1,long param_2,double *param_3,double *******param_4,
                 double *******param_5,double *******param_6)

{
  ulong uVar1;
  ulong uVar2;
  double ******ppppppdVar3;
  long lVar4;
  double ******ppppppdVar5;
  double *******pppppppdVar6;
  double *******pppppppdVar7;
  ulong uVar8;
  double *******pppppppdVar9;
  long lVar10;
  long lVar11;
  double ******ppppppdVar12;
  ulong uVar13;
  double *******pppppppdVar14;
  long lVar15;
  double *******pppppppdVar16;
  double *******pppppppdVar17;
  long lVar18;
  ulong uVar19;
  double *******pppppppdVar20;
  double ******ppppppdVar21;
  ulong uVar22;
  double ******ppppppdVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  double *******pppppppdVar27;
  double *******pppppppdVar28;
  ulong uVar29;
  double *****pppppdVar30;
  double *****pppppdVar31;
  double dVar32;
  double *****pppppdVar33;
  double dVar34;
  double ****ppppdVar35;
  double local_2f0;
  double *******local_280;
  double *******pppppppdStack_278;
  double *******local_270;
  double *******pppppppdStack_268;
  double *******local_260;
  double *******pppppppdStack_258;
  double *******local_250;
  double *******local_248;
  undefined8 uStack_240;
  double ******local_238;
  double *******pppppppdStack_230;
  double *******local_228;
  double ******ppppppdStack_220;
  double *******local_218;
  double *******local_210;
  double *******pppppppdStack_208;
  double ******local_1f8;
  double *******pppppppdStack_1f0;
  double ******local_1e0;
  double *******pppppppdStack_1d8;
  double *******local_1d0;
  double ******ppppppdStack_1c8;
  double ******local_1b8;
  double *******local_1b0;
  double *******local_1a8;
  double ******local_1a0;
  double *****local_190;
  double *******pppppppdStack_188;
  double *******local_180;
  ulong uStack_178;
  double ******local_168;
  double *******local_160;
  double *******local_158;
  double ******local_150;
  double local_140;
  double ******local_138;
  double *******local_130;
  ulong local_128;
  double *******local_120;
  double *******pppppppdStack_118;
  double *******pppppppdStack_110;
  double *******local_108;
  double ******ppppppdStack_100;
  double *******local_f8;
  double *******pppppppdStack_f0;
  double *******local_e8;
  double *******pppppppdStack_e0;
  double *******local_d8;
  double *******pppppppdStack_d0;
  double *******local_c8;
  double *******pppppppdStack_c0;
  double *******pppppppdStack_b8;
  double ******local_b0;
  double ******local_a0;
  double *******local_98;
  double *******local_88;
  double *******local_80;
  undefined8 local_78;
  
  pppppppdVar7 = _UNK_0040ef18;
  pppppppdVar6 = _DAT_0040ef10;
  uVar2 = param_1[1];
  ppppppdVar3 = (double ******)param_1[2];
  lVar4 = (long)param_4 - 1;
  if ((long)param_4 < 1) {
    local_2f0 = 0.0;
  }
  else {
    pppppppdVar27 = (double *******)0x0;
    dVar34 = 0.0;
    uVar13 = uVar2;
    lVar10 = -uVar2;
    do {
      lVar15 = lVar10 + 1;
      uVar13 = uVar13 - 1;
      local_150 = param_5[3];
      pppppppdVar28 = (double *******)(uVar2 - (long)pppppppdVar27);
      local_168 = *param_5 + (long)pppppppdVar27;
      uStack_178 = param_1[6];
      local_190 = (double *****)(*param_1 + (long)pppppppdVar27 * 8);
      local_138 = (double ******)
                  (*param_1 + uStack_178 * (long)pppppppdVar27 * 8 +
                  (param_1[1] - (long)pppppppdVar28) * 8);
      pppppppdStack_f0 = (double *******)param_6[2];
      pppppppdStack_118 = (double *******)(*param_6 + (long)pppppppdVar27);
      local_120 = (double *******)&local_190;
      pppppppdStack_d0 = pppppppdVar7;
      local_d8 = pppppppdVar6;
      pppppppdStack_b8 = pppppppdVar7;
      pppppppdStack_c0 = pppppppdVar6;
      pppppppdStack_188 = pppppppdVar28;
      local_180 = pppppppdVar27;
      local_160 = pppppppdVar28;
      local_158 = pppppppdVar27;
      local_130 = pppppppdVar28;
      local_108 = pppppppdVar27;
      ppppppdStack_100 = (double ******)pppppppdStack_118;
      local_e8 = param_6;
      pppppppdStack_e0 = pppppppdVar27;
      FUN_00a5a4a0(&local_138,&local_120,&local_280,0);
      if (pppppppdVar27 != (double *******)0x0) {
        uVar19 = *param_1;
        uVar22 = param_1[6];
        local_1b8 = (double ******)0x0;
        local_1b0 = (double *******)0x0;
        if (local_160 != (double *******)0x0) {
                    /* try { // try from 00a57b04 to 00a57b13 has its CatchHandler @ 00a590b4 */
          FUN_00a4fec0(&local_1b8,local_160,local_160,1);
          pppppppdVar17 = local_1b0;
          ppppppdVar21 = local_1b8;
          pppppppdVar14 = local_1b0;
          if ((long)local_1b0 < 0) {
            pppppppdVar14 = (double *******)((long)local_1b0 + 1);
          }
          uVar25 = (ulong)pppppppdVar14 & 0xfffffffffffffffe;
          if (1 < (long)local_1b0) {
            uVar29 = uVar25;
            if ((long)uVar25 < 3) {
              uVar29 = 2;
            }
            memset(local_1b8,0,uVar29 << 3);
          }
          if ((long)uVar25 < (long)pppppppdVar17) {
            memset(ppppppdVar21 + uVar25,0,
                   (long)pppppppdVar17 * 8 + ((long)pppppppdVar14 >> 1) * -0x10);
          }
        }
        local_280 = (double *******)(uVar19 + uVar22 * (long)pppppppdVar27 * 8);
        local_120 = (double *******)local_168;
        pppppppdStack_118 = (double *******)local_150;
        pppppppdStack_278 = (double *******)0x1;
                    /* try { // try from 00a57b90 to 00a57ba3 has its CatchHandler @ 00a590b4 */
        FUN_009beaa8(0x3ff0000000000000,local_160,local_158,&local_120,&local_280,local_1b8,1);
        pppppppdVar14 = (double *******)((ulong)local_138 >> 3 & 1);
        if ((long)local_130 <= (long)pppppppdVar14 || ((ulong)local_138 & 7) != 0) {
          pppppppdVar14 = local_130;
        }
        uVar22 = (long)local_130 - (long)pppppppdVar14;
        uVar19 = uVar22;
        if ((long)uVar22 < 0) {
          uVar19 = uVar22 + 1;
        }
        if (0 < (long)pppppppdVar14) {
          if ((pppppppdVar14 < (double *******)0x4) ||
             ((local_138 < local_1b8 + (long)pppppppdVar14 &&
              (local_1b8 < local_138 + (long)pppppppdVar14)))) {
            pppppppdVar17 = (double *******)0x0;
          }
          else {
            pppppppdVar17 = (double *******)((ulong)pppppppdVar14 & 0xfffffffffffffffc);
            ppppppdVar21 = local_138 + 2;
            ppppppdVar23 = local_1b8 + 2;
            pppppppdVar9 = pppppppdVar17;
            do {
              ppppppdVar5 = ppppppdVar23 + -1;
              pppppdVar30 = ppppppdVar23[-2];
              pppppdVar33 = ppppppdVar23[1];
              pppppdVar31 = *ppppppdVar23;
              pppppppdVar9 = (double *******)((long)pppppppdVar9 + -4);
              ppppppdVar23 = ppppppdVar23 + 4;
              ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] - (double)*ppppppdVar5);
              ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] - (double)pppppdVar30);
              ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] - (double)pppppdVar33);
              *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)pppppdVar31);
              ppppppdVar21 = ppppppdVar21 + 4;
            } while (pppppppdVar9 != (double *******)0x0);
            if (pppppppdVar14 == pppppppdVar17) goto LAB_00a57c28;
          }
          lVar18 = (long)pppppppdVar14 - (long)pppppppdVar17;
          ppppppdVar21 = local_1b8 + (long)pppppppdVar17;
          ppppppdVar23 = local_138 + (long)pppppppdVar17;
          do {
            lVar18 = lVar18 + -1;
            *ppppppdVar23 = (double *****)((double)*ppppppdVar23 - (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 1;
            ppppppdVar23 = ppppppdVar23 + 1;
          } while (lVar18 != 0);
        }
LAB_00a57c28:
        lVar18 = (uVar19 & 0xfffffffffffffffe) + (long)pppppppdVar14;
        if (1 < (long)uVar22) {
          ppppppdVar21 = local_1b8 + (long)pppppppdVar14;
          ppppppdVar23 = local_138 + (long)pppppppdVar14;
          pppppppdVar17 = pppppppdVar14;
          do {
            pppppdVar30 = *ppppppdVar21;
            pppppppdVar17 = (double *******)((long)pppppppdVar17 + 2);
            ppppppdVar23[1] = (double *****)((double)ppppppdVar23[1] - (double)ppppppdVar21[1]);
            *ppppppdVar23 = (double *****)((double)*ppppppdVar23 - (double)pppppdVar30);
            ppppppdVar21 = ppppppdVar21 + 2;
            ppppppdVar23 = ppppppdVar23 + 2;
          } while ((long)pppppppdVar17 < lVar18);
        }
        if (lVar18 < (long)local_130) {
          uVar22 = (long)uVar22 % 2;
          if (3 < uVar22) {
            lVar11 = (long)pppppppdVar14 + (uVar19 & 0xfffffffffffffffe);
            if ((local_1b8 + (long)local_130 <= local_138 + lVar11) ||
               (local_138 + (long)local_130 <= local_1b8 + lVar11)) {
              uVar25 = uVar22 & 0xfffffffffffffffc;
              ppppppdVar21 = local_138 + lVar11 + 2;
              lVar18 = lVar18 + uVar25;
              ppppppdVar23 = local_1b8 + lVar11 + 2;
              uVar19 = uVar25;
              do {
                ppppppdVar5 = ppppppdVar23 + -1;
                pppppdVar30 = ppppppdVar23[-2];
                pppppdVar33 = ppppppdVar23[1];
                pppppdVar31 = *ppppppdVar23;
                uVar19 = uVar19 - 4;
                ppppppdVar23 = ppppppdVar23 + 4;
                ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] - (double)*ppppppdVar5);
                ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] - (double)pppppdVar30);
                ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] - (double)pppppdVar33);
                *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)pppppdVar31);
                ppppppdVar21 = ppppppdVar21 + 4;
              } while (uVar19 != 0);
              if (uVar22 == uVar25) goto LAB_00a57d10;
            }
          }
          lVar11 = (long)local_130 - lVar18;
          ppppppdVar21 = local_138 + lVar18;
          ppppppdVar23 = local_1b8 + lVar18;
          do {
            lVar11 = lVar11 + -1;
            *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)*ppppppdVar23);
            ppppppdVar21 = ppppppdVar21 + 1;
            ppppppdVar23 = ppppppdVar23 + 1;
          } while (lVar11 != 0);
        }
LAB_00a57d10:
        if (local_1b8 != (double ******)0x0) {
          free(local_1b8[-1]);
        }
      }
      local_108 = &local_138;
      ppppppdStack_100 = (double ******)0x1;
      local_120 = (double *******)(local_138 + 1);
      pppppppdStack_118 = (double *******)((long)local_130 - 1);
      pppppppdStack_f0 = local_130;
      FUN_0070922c(&local_138,&local_120,&local_140,param_2 + (long)pppppppdVar27 * 8);
      pppppppdVar14 = (double *******)((long)pppppppdVar27 + 1);
      if ((long)pppppppdVar14 < (long)ppppppdVar3) {
        pppppppdVar17 = (double *******)((long)ppppppdVar3 + ~(ulong)pppppppdVar27);
        local_1a0 = param_6[3];
        local_1b8 = *param_6 + (long)pppppppdVar14;
        ppppppdStack_1c8 = (double ******)param_1[6];
        local_1e0 = (double ******)(*param_1 + (long)ppppppdStack_1c8 * (long)pppppppdVar14 * 8);
        *(undefined8 *)
         (*param_1 + (long)((long)pppppppdVar27 + (long)ppppppdStack_1c8 * (long)pppppppdVar27) * 8)
             = 0x3ff0000000000000;
        local_210 = (double *******)(*param_6 + (long)param_6[3] * (long)pppppppdVar27);
        ppppppdVar21 = (double ******)local_210 + ((long)param_6[1] - (long)pppppppdVar17);
        pppppppdVar9 = (double *******)((ulong)ppppppdVar21 >> 3 & 1);
        uVar19 = *param_1;
        pppppppdVar20 = (double *******)param_1[6];
        pppppppdStack_278 = (double *******)param_1[1];
        local_280 = (double *******)*param_1;
        pppppppdStack_268 = (double *******)param_1[3];
        local_270 = (double *******)param_1[2];
        pppppppdStack_258 = (double *******)param_1[5];
        local_260 = (double *******)param_1[4];
        if ((long)pppppppdVar17 <= (long)pppppppdVar9 || ((ulong)ppppppdVar21 & 7) != 0) {
          pppppppdVar9 = pppppppdVar17;
        }
        uVar25 = (long)pppppppdVar17 - (long)pppppppdVar9;
        uVar22 = uVar25;
        if ((long)uVar25 < 0) {
          uVar22 = uVar25 + 1;
        }
        pppppppdStack_208 = pppppppdVar27;
        local_1f8 = ppppppdVar21;
        pppppppdStack_1f0 = pppppppdVar17;
        pppppppdStack_1d8 = pppppppdVar27;
        local_1d0 = pppppppdVar17;
        local_1b0 = pppppppdVar17;
        local_1a8 = pppppppdVar14;
        if (0 < (long)pppppppdVar9) {
          memset(ppppppdVar21,0,(long)pppppppdVar9 << 3);
        }
        lVar18 = (uVar22 & 0xfffffffffffffffe) + (long)pppppppdVar9;
        if (1 < (long)uVar25) {
          lVar11 = lVar18;
          if (lVar18 <= (long)pppppppdVar9 + 2) {
            lVar11 = (long)pppppppdVar9 + 2;
          }
          memset(ppppppdVar21 + (long)pppppppdVar9,0,
                 (lVar11 + ~(ulong)pppppppdVar9) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar18 < (long)pppppppdVar17) {
          memset(ppppppdVar21 + lVar18,0,((long)uVar25 % 2) * 8);
        }
        local_120 = (double *******)
                    (uVar19 + (long)pppppppdVar27 * 8 +
                    (long)pppppppdVar20 * (long)pppppppdVar14 * 8);
        local_78 = 0x3ff0000000000000;
        pppppppdStack_f0 = pppppppdStack_268;
        local_f8 = local_270;
        pppppppdStack_e0 = pppppppdStack_258;
        local_e8 = local_260;
        ppppppdStack_100 = (double ******)pppppppdStack_278;
        local_108 = local_280;
        pppppppdStack_118 = pppppppdVar28;
        pppppppdStack_110 = pppppppdVar17;
        local_d8 = pppppppdVar20;
        pppppppdStack_d0 = pppppppdVar27;
        local_c8 = pppppppdVar14;
        pppppppdStack_c0 = pppppppdVar20;
        FUN_00a5a758(&local_120,&local_138,&local_1f8,&local_78);
        pppppppdVar16 = pppppppdStack_208;
        pppppppdVar20 = local_210;
        pppppppdVar9 = (double *******)((ulong)local_210 >> 3 & 1);
        if ((long)pppppppdStack_208 <= (long)pppppppdVar9 || ((ulong)local_210 & 7) != 0) {
          pppppppdVar9 = pppppppdStack_208;
        }
        uVar22 = (long)pppppppdStack_208 - (long)pppppppdVar9;
        uVar19 = uVar22;
        if ((long)uVar22 < 0) {
          uVar19 = uVar22 + 1;
        }
        if (0 < (long)pppppppdVar9) {
          memset(local_210,0,(long)pppppppdVar9 << 3);
        }
        lVar18 = (uVar19 & 0xfffffffffffffffe) + (long)pppppppdVar9;
        if (1 < (long)uVar22) {
          lVar11 = lVar18;
          if (lVar18 <= (long)pppppppdVar9 + 2) {
            lVar11 = (long)pppppppdVar9 + 2;
          }
          memset(pppppppdVar20 + (long)pppppppdVar9,0,
                 (lVar11 + ~(ulong)pppppppdVar9) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar18 < (long)pppppppdVar16) {
          memset(pppppppdVar20 + lVar18,0,((long)uVar22 % 2) * 8);
        }
        local_280 = (double *******)0x3ff0000000000000;
        local_120 = (double *******)&local_190;
        FUN_00a5a8c8(&local_120,&local_138,&local_210,&local_280);
        local_120 = (double *******)local_1b8;
        pppppppdStack_118 = (double *******)local_1a0;
        local_280 = local_210;
        pppppppdStack_278 = (double *******)0x1;
        FUN_009beaa8(0xbff0000000000000,local_1b0,pppppppdVar27,&local_120,&local_280,local_1f8,1);
        pppppppdVar16 = pppppppdStack_208;
        pppppppdVar20 = local_210;
        pppppppdVar9 = (double *******)((ulong)local_210 >> 3 & 1);
        if ((long)pppppppdStack_208 <= (long)pppppppdVar9 || ((ulong)local_210 & 7) != 0) {
          pppppppdVar9 = pppppppdStack_208;
        }
        uVar22 = (long)pppppppdStack_208 - (long)pppppppdVar9;
        uVar19 = uVar22;
        if ((long)uVar22 < 0) {
          uVar19 = uVar22 + 1;
        }
        if (0 < (long)pppppppdVar9) {
          memset(local_210,0,(long)pppppppdVar9 << 3);
        }
        lVar18 = (uVar19 & 0xfffffffffffffffe) + (long)pppppppdVar9;
        if (1 < (long)uVar22) {
          lVar11 = lVar18;
          if (lVar18 <= (long)pppppppdVar9 + 2) {
            lVar11 = (long)pppppppdVar9 + 2;
          }
          memset(pppppppdVar20 + (long)pppppppdVar9,0,
                 (lVar11 + ~(ulong)pppppppdVar9) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar18 < (long)pppppppdVar16) {
          memset(pppppppdVar20 + lVar18,0,((long)uVar22 % 2) * 8);
        }
        local_280 = (double *******)0x3ff0000000000000;
        local_120 = &local_168;
        FUN_00a5a8c8(&local_120,&local_138,&local_210,&local_280);
        local_280 = (double *******)0xbff0000000000000;
        local_120 = &local_1e0;
        FUN_00a5a8c8(&local_120,&local_210,&local_1f8,&local_280);
        pppppppdVar9 = (double *******)((ulong)local_1f8 >> 3 & 1);
        if ((long)pppppppdStack_1f0 <= (long)pppppppdVar9 || ((ulong)local_1f8 & 7) != 0) {
          pppppppdVar9 = pppppppdStack_1f0;
        }
        uVar22 = (long)pppppppdStack_1f0 - (long)pppppppdVar9;
        uVar19 = uVar22;
        if ((long)uVar22 < 0) {
          uVar19 = uVar22 + 1;
        }
        if (0 < (long)pppppppdVar9) {
          if (pppppppdVar9 < (double *******)0x4) {
            pppppppdVar16 = (double *******)0x0;
          }
          else {
            pppppppdVar16 = (double *******)((ulong)pppppppdVar9 & 0xfffffffffffffffc);
            ppppppdVar21 = local_1f8 + 2;
            pppppppdVar20 = pppppppdVar16;
            do {
              pppppppdVar20 = (double *******)((long)pppppppdVar20 + -4);
              ppppppdVar21[-1] = (double *****)(local_140 * (double)ppppppdVar21[-1]);
              ppppppdVar21[-2] = (double *****)(local_140 * (double)ppppppdVar21[-2]);
              ppppppdVar21[1] = (double *****)(local_140 * (double)ppppppdVar21[1]);
              *ppppppdVar21 = (double *****)(local_140 * (double)*ppppppdVar21);
              ppppppdVar21 = ppppppdVar21 + 4;
            } while (pppppppdVar20 != (double *******)0x0);
            if (pppppppdVar9 == pppppppdVar16) goto LAB_00a5815c;
          }
          lVar18 = (long)pppppppdVar9 - (long)pppppppdVar16;
          ppppppdVar21 = local_1f8 + (long)pppppppdVar16;
          do {
            lVar18 = lVar18 + -1;
            *ppppppdVar21 = (double *****)(local_140 * (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 1;
          } while (lVar18 != 0);
        }
LAB_00a5815c:
        lVar18 = (uVar19 & 0xfffffffffffffffe) + (long)pppppppdVar9;
        if (1 < (long)uVar22) {
          ppppppdVar21 = local_1f8 + (long)pppppppdVar9;
          pppppppdVar20 = pppppppdVar9;
          do {
            pppppppdVar20 = (double *******)((long)pppppppdVar20 + 2);
            ppppppdVar21[1] = (double *****)(local_140 * (double)ppppppdVar21[1]);
            *ppppppdVar21 = (double *****)(local_140 * (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 2;
          } while ((long)pppppppdVar20 < lVar18);
        }
        if (lVar18 < (long)pppppppdStack_1f0) {
          uVar22 = (long)uVar22 % 2;
          if (3 < uVar22) {
            uVar25 = uVar22 & 0xfffffffffffffffc;
            lVar18 = lVar18 + uVar25;
            ppppppdVar21 = local_1f8 + (long)pppppppdVar9 + (uVar19 & 0xfffffffffffffffe) + 2;
            uVar19 = uVar25;
            do {
              uVar19 = uVar19 - 4;
              ppppppdVar21[-1] = (double *****)(local_140 * (double)ppppppdVar21[-1]);
              ppppppdVar21[-2] = (double *****)(local_140 * (double)ppppppdVar21[-2]);
              ppppppdVar21[1] = (double *****)(local_140 * (double)ppppppdVar21[1]);
              *ppppppdVar21 = (double *****)(local_140 * (double)*ppppppdVar21);
              ppppppdVar21 = ppppppdVar21 + 4;
            } while (uVar19 != 0);
            if (uVar22 == uVar25) goto LAB_00a58200;
          }
          lVar11 = (long)pppppppdStack_1f0 - lVar18;
          ppppppdVar21 = local_1f8 + lVar18;
          do {
            lVar11 = lVar11 + -1;
            *ppppppdVar21 = (double *****)(local_140 * (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 1;
          } while (lVar11 != 0);
        }
LAB_00a58200:
        uVar19 = param_1[6];
        ppppppdVar21 = (double ******)(*param_1 + (long)pppppppdVar27 * 8);
        local_280 = (double *******)(ppppppdVar21 + uVar19 * (param_1[2] - (long)pppppppdVar17));
        local_210 = (double *******)0x0;
        pppppppdStack_208 = (double *******)0x0;
        local_270 = pppppppdVar17;
        local_260 = (double *******)uVar19;
        if (local_1b0 != (double *******)0x0) {
                    /* try { // try from 00a58238 to 00a58247 has its CatchHandler @ 00a590ac */
          FUN_00a4fec0(&local_210,local_1b0,local_1b0,1);
          pppppppdVar16 = pppppppdStack_208;
          pppppppdVar20 = local_210;
          pppppppdVar9 = pppppppdStack_208;
          if ((long)pppppppdStack_208 < 0) {
            pppppppdVar9 = (double *******)((long)pppppppdStack_208 + 1);
          }
          uVar22 = (ulong)pppppppdVar9 & 0xfffffffffffffffe;
          if (1 < (long)pppppppdStack_208) {
            uVar25 = uVar22;
            if ((long)uVar22 < 3) {
              uVar25 = 2;
            }
            memset(local_210,0,uVar25 << 3);
          }
          if ((long)uVar22 < (long)pppppppdVar16) {
            memset(pppppppdVar20 + uVar22,0,
                   (long)pppppppdVar16 * 8 + ((long)pppppppdVar9 >> 1) * -0x10);
          }
        }
        local_120 = (double *******)local_1b8;
        pppppppdStack_118 = (double *******)local_1a0;
                    /* try { // try from 00a582b8 to 00a582cb has its CatchHandler @ 00a590ac */
        local_1f8 = ppppppdVar21;
        pppppppdStack_1f0 = (double *******)uVar19;
        FUN_009beaa8(0x3ff0000000000000,local_1b0,local_1a8,&local_120,&local_1f8,local_210,1);
        if (0 < (long)local_270) {
          pppppppdVar9 = (double *******)0x0;
          if (((double *******)0x3 < local_270) && (local_260 == (double *******)0x1)) {
            if ((local_280 < local_210 + (long)local_270) &&
               (local_210 < local_280 + (long)local_270)) {
              pppppppdVar9 = (double *******)0x0;
            }
            else {
              pppppppdVar9 = (double *******)((ulong)local_270 & 0xfffffffffffffffc);
              ppppppdVar21 = (double ******)(local_280 + 2);
              ppppppdVar23 = (double ******)(local_210 + 2);
              pppppppdVar20 = pppppppdVar9;
              do {
                ppppppdVar5 = ppppppdVar23 + -1;
                pppppdVar30 = ppppppdVar23[-2];
                pppppdVar33 = ppppppdVar23[1];
                pppppdVar31 = *ppppppdVar23;
                pppppppdVar20 = (double *******)((long)pppppppdVar20 + -4);
                ppppppdVar23 = ppppppdVar23 + 4;
                ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] - (double)*ppppppdVar5);
                ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] - (double)pppppdVar30);
                ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] - (double)pppppdVar33);
                *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)pppppdVar31);
                ppppppdVar21 = ppppppdVar21 + 4;
              } while (pppppppdVar20 != (double *******)0x0);
              if (local_270 == pppppppdVar9) goto joined_r0x00a58324;
            }
          }
          lVar18 = (long)local_270 - (long)pppppppdVar9;
          ppppppdVar21 = (double ******)(local_280 + (long)pppppppdVar9 * (long)local_260);
          ppppppdVar23 = (double ******)(local_210 + (long)pppppppdVar9);
          do {
            lVar18 = lVar18 + -1;
            *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)*ppppppdVar23);
            ppppppdVar21 = ppppppdVar21 + (long)local_260;
            ppppppdVar23 = ppppppdVar23 + 1;
          } while (lVar18 != 0);
        }
joined_r0x00a58324:
        if (local_210 != (double *******)0x0) {
          free(local_210[-1]);
        }
        if (pppppppdVar27 == (double *******)0x0) {
          uVar19 = (long)local_270 - 1;
          if ((uVar19 == 0) || (uVar19 == 0)) {
            *param_3 = (double)*local_280;
            local_2f0 = 0.0;
          }
          else {
            dVar32 = (double)local_280[(long)local_260] * (double)local_280[(long)local_260];
            if (2 < (long)local_270) {
              lVar18 = (long)local_270 + -2;
              ppppppdVar21 = (double ******)(local_280 + (long)local_260 * 2);
              do {
                pppppdVar30 = *ppppppdVar21;
                lVar18 = lVar18 + -1;
                ppppppdVar21 = ppppppdVar21 + (long)local_260;
                dVar32 = dVar32 + (double)pppppdVar30 * (double)pppppdVar30;
              } while (lVar18 != 0);
            }
            pppppdVar30 = (double *****)*local_280;
            if (dVar32 <= 2.2250738585072014e-308) {
              *param_3 = (double)pppppdVar30;
              local_2f0 = 0.0;
              if (1 < (long)local_270) {
                uVar22 = 0;
                local_2f0 = 0.0;
                if ((3 < uVar19) && (local_260 == (double *******)0x1)) {
                  uVar22 = uVar19 & 0xfffffffffffffffc;
                  ppppppdVar21 = (double ******)(local_280 + 3);
                  uVar25 = uVar22;
                  do {
                    ppppppdVar21[-1] = (double *****)0x0;
                    ppppppdVar21[-2] = (double *****)0x0;
                    ppppppdVar21[1] = (double *****)0x0;
                    *ppppppdVar21 = (double *****)0x0;
                    uVar25 = uVar25 - 4;
                    ppppppdVar21 = ppppppdVar21 + 4;
                  } while (uVar25 != 0);
                  if (uVar19 == uVar22) goto LAB_00a58650;
                }
                lVar18 = ~uVar22 + (long)local_270;
                ppppppdVar21 = (double ******)((long)local_280 + (long)local_260 * (uVar22 * 8 + 8))
                ;
                do {
                  *ppppppdVar21 = (double *****)0x0;
                  lVar18 = lVar18 + -1;
                  ppppppdVar21 = ppppppdVar21 + (long)local_260;
                } while (lVar18 != 0);
              }
            }
            else {
              dVar32 = SQRT(dVar32 + (double)pppppdVar30 * (double)pppppdVar30);
              if (0.0 <= (double)pppppdVar30) {
                dVar32 = -dVar32;
              }
              *param_3 = dVar32;
              if (1 < (long)local_270) {
                uVar22 = 0;
                dVar32 = (double)pppppdVar30 - dVar32;
                if ((uVar19 < 4) || (local_260 != (double *******)0x1)) {
LAB_00a585ec:
                  lVar18 = ~uVar22 + (long)local_270;
                  ppppppdVar21 = (double ******)
                                 ((long)local_280 + (long)local_260 * (uVar22 * 8 + 8));
                  do {
                    lVar18 = lVar18 + -1;
                    *ppppppdVar21 = (double *****)((double)*ppppppdVar21 / dVar32);
                    ppppppdVar21 = ppppppdVar21 + (long)local_260;
                  } while (lVar18 != 0);
                }
                else {
                  uVar22 = uVar19 & 0xfffffffffffffffc;
                  ppppppdVar21 = (double ******)(local_280 + 3);
                  uVar25 = uVar22;
                  do {
                    uVar25 = uVar25 - 4;
                    ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] / dVar32);
                    ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] / dVar32);
                    ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] / dVar32);
                    *ppppppdVar21 = (double *****)((double)*ppppppdVar21 / dVar32);
                    ppppppdVar21 = ppppppdVar21 + 4;
                  } while (uVar25 != 0);
                  if (uVar19 != uVar22) goto LAB_00a585ec;
                }
                dVar32 = *param_3;
              }
              local_2f0 = (dVar32 - (double)pppppdVar30) / dVar32;
            }
          }
LAB_00a58650:
          *(undefined8 *)(*param_1 + param_1[6] * (long)pppppppdVar14 * 8) = 0x3ff0000000000000;
          ppppppdVar21 = *param_5;
          lVar18 = 0;
          ppppppdVar23 = ppppppdVar21;
        }
        else {
          ppppppdVar23 = *param_5;
          ppppppdVar21 = param_5[2];
          local_1f8 = (double ******)0x0;
          pppppppdStack_1f0 = (double *******)0x0;
          if (local_1d0 != (double *******)0x0) {
                    /* try { // try from 00a5840c to 00a5841b has its CatchHandler @ 00a590a4 */
            FUN_00a4fec0(&local_1f8,local_1d0,local_1d0,1);
            pppppppdVar20 = pppppppdStack_1f0;
            ppppppdVar5 = local_1f8;
            pppppppdVar9 = pppppppdStack_1f0;
            if ((long)pppppppdStack_1f0 < 0) {
              pppppppdVar9 = (double *******)((long)pppppppdStack_1f0 + 1);
            }
            uVar19 = (ulong)pppppppdVar9 & 0xfffffffffffffffe;
            if (1 < (long)pppppppdStack_1f0) {
              uVar22 = uVar19;
              if ((long)uVar19 < 3) {
                uVar22 = 2;
              }
              memset(local_1f8,0,uVar22 << 3);
            }
            if ((long)uVar19 < (long)pppppppdVar20) {
              memset(ppppppdVar5 + uVar19,0,
                     (long)pppppppdVar20 * 8 + ((long)pppppppdVar9 >> 1) * -0x10);
            }
          }
          local_120 = (double *******)(ppppppdVar23 + (long)pppppppdVar27);
          local_78 = 0x3ff0000000000000;
          local_210 = &local_1e0;
          local_d8 = pppppppdVar7;
          pppppppdStack_e0 = pppppppdVar6;
          pppppppdStack_c0 = pppppppdVar7;
          local_c8 = pppppppdVar6;
                    /* try { // try from 00a584ac to 00a584bf has its CatchHandler @ 00a590a4 */
          pppppppdStack_110 = pppppppdVar27;
          local_108 = local_120;
          local_f8 = (double *******)ppppppdVar21;
          pppppppdStack_f0 = param_5;
          local_e8 = pppppppdVar27;
          FUN_00a5aa20(&local_210,&local_120,&local_1f8,&local_78);
          if (0 < (long)local_270) {
            pppppppdVar9 = (double *******)0x0;
            if (((double *******)0x3 < local_270) && (local_260 == (double *******)0x1)) {
              if ((local_280 < local_1f8 + (long)local_270) &&
                 (local_1f8 < local_280 + (long)local_270)) {
                pppppppdVar9 = (double *******)0x0;
              }
              else {
                pppppppdVar9 = (double *******)((ulong)local_270 & 0xfffffffffffffffc);
                ppppppdVar21 = (double ******)(local_280 + 2);
                ppppppdVar23 = local_1f8 + 2;
                pppppppdVar20 = pppppppdVar9;
                do {
                  ppppppdVar5 = ppppppdVar23 + -1;
                  pppppdVar30 = ppppppdVar23[-2];
                  pppppdVar33 = ppppppdVar23[1];
                  pppppdVar31 = *ppppppdVar23;
                  pppppppdVar20 = (double *******)((long)pppppppdVar20 + -4);
                  ppppppdVar23 = ppppppdVar23 + 4;
                  ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] - (double)*ppppppdVar5)
                  ;
                  ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] - (double)pppppdVar30);
                  ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] - (double)pppppdVar33);
                  *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)pppppdVar31);
                  ppppppdVar21 = ppppppdVar21 + 4;
                } while (pppppppdVar20 != (double *******)0x0);
                if (local_270 == pppppppdVar9) goto joined_r0x00a58634;
              }
            }
            lVar18 = (long)local_270 - (long)pppppppdVar9;
            ppppppdVar21 = (double ******)(local_280 + (long)pppppppdVar9 * (long)local_260);
            ppppppdVar23 = local_1f8 + (long)pppppppdVar9;
            do {
              lVar18 = lVar18 + -1;
              *ppppppdVar21 = (double *****)((double)*ppppppdVar21 - (double)*ppppppdVar23);
              ppppppdVar21 = ppppppdVar21 + (long)local_260;
              ppppppdVar23 = ppppppdVar23 + 1;
            } while (lVar18 != 0);
          }
joined_r0x00a58634:
          if (local_1f8 != (double ******)0x0) {
            free(local_1f8[-1]);
          }
          uVar19 = (long)local_270 - 1;
          if ((uVar19 == 0) || (uVar19 == 0)) {
            param_3[(long)pppppppdVar27] = (double)*local_280;
            local_2f0 = 0.0;
          }
          else {
            dVar32 = (double)local_280[(long)local_260] * (double)local_280[(long)local_260];
            if (2 < (long)local_270) {
              lVar18 = (long)local_270 + -2;
              ppppppdVar21 = (double ******)(local_280 + (long)local_260 * 2);
              do {
                pppppdVar30 = *ppppppdVar21;
                lVar18 = lVar18 + -1;
                ppppppdVar21 = ppppppdVar21 + (long)local_260;
                dVar32 = dVar32 + (double)pppppdVar30 * (double)pppppdVar30;
              } while (lVar18 != 0);
            }
            pppppdVar30 = (double *****)*local_280;
            if (dVar32 <= 2.2250738585072014e-308) {
              param_3[(long)pppppppdVar27] = (double)pppppdVar30;
              local_2f0 = 0.0;
              if (1 < (long)local_270) {
                uVar22 = 0;
                local_2f0 = 0.0;
                if ((3 < uVar19) && (local_260 == (double *******)0x1)) {
                  uVar22 = uVar19 & 0xfffffffffffffffc;
                  ppppppdVar21 = (double ******)(local_280 + 3);
                  uVar25 = uVar22;
                  do {
                    ppppppdVar21[-1] = (double *****)0x0;
                    ppppppdVar21[-2] = (double *****)0x0;
                    ppppppdVar21[1] = (double *****)0x0;
                    *ppppppdVar21 = (double *****)0x0;
                    uVar25 = uVar25 - 4;
                    ppppppdVar21 = ppppppdVar21 + 4;
                  } while (uVar25 != 0);
                  if (uVar19 == uVar22) goto LAB_00a58828;
                }
                lVar18 = ~uVar22 + (long)local_270;
                ppppppdVar21 = (double ******)((long)local_280 + (long)local_260 * (uVar22 * 8 + 8))
                ;
                do {
                  *ppppppdVar21 = (double *****)0x0;
                  lVar18 = lVar18 + -1;
                  ppppppdVar21 = ppppppdVar21 + (long)local_260;
                } while (lVar18 != 0);
              }
            }
            else {
              dVar32 = SQRT(dVar32 + (double)pppppdVar30 * (double)pppppdVar30);
              if (0.0 <= (double)pppppdVar30) {
                dVar32 = -dVar32;
              }
              param_3[(long)pppppppdVar27] = dVar32;
              if (1 < (long)local_270) {
                uVar22 = 0;
                dVar32 = (double)pppppdVar30 - dVar32;
                if ((uVar19 < 4) || (local_260 != (double *******)0x1)) {
LAB_00a587d0:
                  lVar18 = ~uVar22 + (long)local_270;
                  ppppppdVar21 = (double ******)
                                 ((long)local_280 + (long)local_260 * (uVar22 * 8 + 8));
                  do {
                    lVar18 = lVar18 + -1;
                    *ppppppdVar21 = (double *****)((double)*ppppppdVar21 / dVar32);
                    ppppppdVar21 = ppppppdVar21 + (long)local_260;
                  } while (lVar18 != 0);
                }
                else {
                  uVar22 = uVar19 & 0xfffffffffffffffc;
                  ppppppdVar21 = (double ******)(local_280 + 3);
                  uVar25 = uVar22;
                  do {
                    uVar25 = uVar25 - 4;
                    ppppppdVar21[-1] = (double *****)((double)ppppppdVar21[-1] / dVar32);
                    ppppppdVar21[-2] = (double *****)((double)ppppppdVar21[-2] / dVar32);
                    ppppppdVar21[1] = (double *****)((double)ppppppdVar21[1] / dVar32);
                    *ppppppdVar21 = (double *****)((double)*ppppppdVar21 / dVar32);
                    ppppppdVar21 = ppppppdVar21 + 4;
                  } while (uVar25 != 0);
                  if (uVar19 != uVar22) goto LAB_00a587d0;
                }
                dVar32 = param_3[(long)pppppppdVar27];
              }
              local_2f0 = (dVar32 - (double)pppppdVar30) / dVar32;
            }
          }
LAB_00a58828:
          *(undefined8 *)
           (*param_1 + (long)((long)pppppppdVar27 + param_1[6] * (long)pppppppdVar14) * 8) =
               0x3ff0000000000000;
          ppppppdVar21 = *param_5;
          lVar18 = (long)param_5[3] * (long)pppppppdVar27;
          ppppppdVar23 = ppppppdVar21 + lVar18;
        }
        ppppppdVar12 = param_5[1];
        uVar29 = (long)pppppppdVar28 - 1;
        ppppppdVar21 = ppppppdVar21 + lVar18;
        ppppppdVar5 = ppppppdVar23 + ((long)ppppppdVar12 - uVar29);
        uVar19 = (ulong)ppppppdVar5 >> 3 & 1;
        uVar22 = *param_1;
        uVar25 = param_1[6];
        if ((long)uVar29 <= (long)uVar19 || ((ulong)ppppppdVar5 & 7) != 0) {
          uVar19 = uVar29;
        }
        uVar24 = uVar29 - uVar19;
        uVar8 = uVar24;
        if ((long)uVar24 < 0) {
          uVar8 = uVar24 + 1;
        }
        local_120 = (double *******)ppppppdVar21;
        pppppppdStack_118 = pppppppdVar14;
        if (0 < (long)uVar19) {
          memset(ppppppdVar5,0,uVar19 << 3);
        }
        uVar8 = uVar8 & 0xfffffffffffffffe;
        uVar26 = uVar8 + uVar19;
        if (1 < (long)uVar24) {
          uVar1 = uVar26;
          if ((long)uVar26 <= (long)(uVar19 + 2)) {
            uVar1 = uVar19 + 2;
          }
          memset(ppppppdVar5 + uVar19,0,(uVar1 + ~uVar19) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if ((long)uVar26 < (long)uVar29) {
          memset(ppppppdVar5 + uVar26,0,((long)uVar24 % 2) * 8);
        }
        local_1f8 = (double ******)
                    (uVar22 + (long)pppppppdVar14 * 8 + uVar25 * (long)pppppppdVar14 * 8);
        local_210 = local_280;
        pppppppdStack_208 = local_260;
        pppppppdStack_1f0 = (double *******)uVar25;
        FUN_009beaa8(0x3ff0000000000000,uVar29,pppppppdVar17,&local_1f8,&local_210,ppppppdVar5,1);
        pppppppdVar28 = (double *******)((ulong)ppppppdVar21 >> 3 & 1);
        if (pppppppdVar27 <= pppppppdVar28 || ((ulong)ppppppdVar21 & 7) != 0) {
          pppppppdVar28 = pppppppdVar27;
        }
        uVar25 = (long)pppppppdVar27 - (long)pppppppdVar28;
        uVar22 = uVar25;
        if ((long)uVar25 < 0) {
          uVar22 = uVar25 + 1;
        }
        if (pppppppdVar28 != (double *******)0x0) {
          memset(ppppppdVar21,0,(long)pppppppdVar28 << 3);
        }
        lVar18 = (uVar22 & 0xfffffffffffffffe) + (long)pppppppdVar28;
        if (1 < (long)uVar25) {
          lVar11 = lVar18;
          if (lVar18 <= (long)pppppppdVar28 + 2) {
            lVar11 = (long)pppppppdVar28 + 2;
          }
          memset(ppppppdVar21 + (long)pppppppdVar28,0,
                 (lVar11 + ~(ulong)pppppppdVar28) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar18 < (long)pppppppdVar27) {
          memset(ppppppdVar21 + lVar18,0,((long)uVar25 % 2) * 8);
        }
        local_1f8 = local_1e0;
        pppppppdStack_1f0 = (double *******)ppppppdStack_1c8;
        local_210 = local_280;
        pppppppdStack_208 = local_260;
        FUN_009beaa8(0x3ff0000000000000,pppppppdStack_1d8,local_1d0,&local_1f8,&local_210,
                     ppppppdVar21,1);
        local_1f8 = local_168 + ((long)local_160 - uVar29);
        pppppppdStack_1f0 = (double *******)local_150;
        pppppppdStack_208 = (double *******)0x1;
        local_210 = (double *******)ppppppdVar21;
        FUN_009beaa8(0xbff0000000000000,uVar29,local_158,&local_1f8,&local_210,ppppppdVar5,1);
        pppppppdVar9 = pppppppdStack_118;
        pppppppdVar17 = local_120;
        pppppppdVar28 = (double *******)((ulong)local_120 >> 3 & 1);
        if ((long)pppppppdStack_118 <= (long)pppppppdVar28 || ((ulong)local_120 & 7) != 0) {
          pppppppdVar28 = pppppppdStack_118;
        }
        uVar25 = (long)pppppppdStack_118 - (long)pppppppdVar28;
        uVar22 = uVar25;
        if ((long)uVar25 < 0) {
          uVar22 = uVar25 + 1;
        }
        if (0 < (long)pppppppdVar28) {
          memset(local_120,0,(long)pppppppdVar28 << 3);
        }
        lVar18 = (uVar22 & 0xfffffffffffffffe) + (long)pppppppdVar28;
        if (1 < (long)uVar25) {
          lVar11 = lVar18;
          if (lVar18 <= (long)pppppppdVar28 + 2) {
            lVar11 = (long)pppppppdVar28 + 2;
          }
          memset(pppppppdVar17 + (long)pppppppdVar28,0,
                 (lVar11 + ~(ulong)pppppppdVar28) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar18 < (long)pppppppdVar9) {
          memset(pppppppdVar17 + lVar18,0,((long)uVar25 % 2) * 8);
        }
        local_78 = 0x3ff0000000000000;
        local_1f8 = (double ******)&local_1b8;
        local_210 = (double *******)&local_280;
        FUN_00a5abfc(&local_1f8,&local_210,&local_120,&local_78);
        pppppppdStack_1f0 = (double *******)param_1[6];
        local_1f8 = (double ******)(*param_1 + (long)pppppppdVar14 * 8);
        local_210 = local_120;
        pppppppdStack_208 = (double *******)0x1;
        FUN_009beaa8(0xbff0000000000000,uVar29,pppppppdVar14,&local_1f8,&local_210,ppppppdVar5,1);
        if (0 < (long)uVar19) {
          if (uVar19 < 4) {
            uVar25 = 0;
          }
          else {
            uVar25 = uVar19 & 0xfffffffffffffffc;
            ppppppdVar21 = ppppppdVar23 + (long)ppppppdVar12 + lVar10 + 3;
            uVar22 = uVar25;
            do {
              uVar22 = uVar22 - 4;
              ppppppdVar21[-1] = (double *****)(local_2f0 * (double)ppppppdVar21[-1]);
              ppppppdVar21[-2] = (double *****)(local_2f0 * (double)ppppppdVar21[-2]);
              ppppppdVar21[1] = (double *****)(local_2f0 * (double)ppppppdVar21[1]);
              *ppppppdVar21 = (double *****)(local_2f0 * (double)*ppppppdVar21);
              ppppppdVar21 = ppppppdVar21 + 4;
            } while (uVar22 != 0);
            if (uVar19 == uVar25) goto LAB_00a58be4;
          }
          lVar10 = uVar19 - uVar25;
          ppppppdVar21 = ppppppdVar23 + (long)ppppppdVar12 + lVar15 + uVar25;
          do {
            lVar10 = lVar10 + -1;
            *ppppppdVar21 = (double *****)(local_2f0 * (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 1;
          } while (lVar10 != 0);
        }
LAB_00a58be4:
        if (1 < (long)uVar24) {
          ppppppdVar21 = ppppppdVar23 + (long)ppppppdVar12 + lVar15 + uVar19;
          uVar22 = uVar19;
          do {
            uVar22 = uVar22 + 2;
            ppppppdVar21[1] = (double *****)(local_2f0 * (double)ppppppdVar21[1]);
            *ppppppdVar21 = (double *****)(local_2f0 * (double)*ppppppdVar21);
            ppppppdVar21 = ppppppdVar21 + 2;
          } while ((long)uVar22 < (long)uVar26);
        }
        if ((long)uVar26 < (long)uVar29) {
          uVar22 = ((uVar2 + ~(ulong)pppppppdVar27) - uVar19) - uVar8;
          if (3 < uVar22) {
            uVar26 = uVar26 + (uVar22 & 0xfffffffffffffffc);
            ppppppdVar21 = ppppppdVar23 + (long)ppppppdVar12 + uVar8 + lVar15 + uVar19 + 2;
            uVar19 = (uVar13 - uVar19) - uVar8 & 0xfffffffffffffffc;
            do {
              uVar19 = uVar19 - 4;
              ppppppdVar21[-1] = (double *****)(local_2f0 * (double)ppppppdVar21[-1]);
              ppppppdVar21[-2] = (double *****)(local_2f0 * (double)ppppppdVar21[-2]);
              ppppppdVar21[1] = (double *****)(local_2f0 * (double)ppppppdVar21[1]);
              *ppppppdVar21 = (double *****)(local_2f0 * (double)*ppppppdVar21);
              ppppppdVar21 = ppppppdVar21 + 4;
            } while (uVar19 != 0);
            if (uVar22 == (uVar22 & 0xfffffffffffffffc)) goto LAB_00a58cbc;
          }
          do {
            uVar19 = uVar26 + 1;
            ppppppdVar23[(long)ppppppdVar12 + uVar26 + lVar15] =
                 (double *****)
                 (local_2f0 * (double)ppppppdVar23[(long)ppppppdVar12 + uVar26 + lVar15]);
            uVar26 = uVar19;
          } while (uVar13 != uVar19);
        }
LAB_00a58cbc:
        if (pppppppdVar27 != (double *******)0x0) {
          *(double *)
           (*param_1 + (long)((long)pppppppdVar27 + param_1[6] * (long)pppppppdVar27) * 8 + -8) =
               dVar34;
        }
      }
      else {
        *(double *)
         (*param_1 + (long)((long)pppppppdVar27 + param_1[6] * (long)pppppppdVar27) * 8 + -8) =
             dVar34;
        local_2f0 = dVar34;
      }
      *(double *)(*param_1 + (long)((long)pppppppdVar27 + param_1[6] * (long)pppppppdVar27) * 8) =
           local_140;
      pppppppdVar27 = pppppppdVar14;
      dVar34 = local_2f0;
      lVar10 = lVar15;
    } while (pppppppdVar14 != param_4);
  }
  local_270 = (double *******)((long)ppppppdVar3 - (long)param_4);
  if (local_270 != (double *******)0x0 && (long)param_4 <= (long)ppppppdVar3) {
    ppppppdVar21 = (double ******)(uVar2 - (long)param_4);
    *(double *)(*param_1 + (lVar4 + param_1[6] * (long)param_4) * 8) = local_2f0;
    if (ppppppdVar21 != (double ******)0x0 && (long)param_4 <= (long)uVar2) {
      uVar13 = *param_1;
      local_1a0 = (double ******)param_1[6];
      local_168 = (double ******)
                  (uVar13 + (param_1[1] - (long)ppppppdVar21) * 8 +
                  (long)local_1a0 * (param_1[2] - (long)local_270) * 8);
      local_1b8 = (double ******)(uVar13 + (long)local_1a0 * (long)param_4 * 8);
      local_190 = (double *****)(uVar13 + (long)param_4 * 8);
      ppppdVar35 = ((double *****)local_1b8)[lVar4];
      ((double *****)local_1b8)[lVar4] = (double ****)0x3ff0000000000000;
      local_260 = (double *******)*param_6;
      uStack_240 = 0;
      local_238 = (double ******)0x0;
      pppppppdStack_230 = (double *******)param_6[3];
      local_280 = (double *******)&local_190;
      pppppppdStack_278 = (double *******)((double ******)local_260 + (long)param_4);
      ppppppdStack_220 = (double ******)0x0;
      pppppppdStack_268 = param_4;
      pppppppdStack_258 = (double *******)ppppppdVar3;
      local_250 = param_4;
      local_248 = param_6;
      local_228 = param_4;
      local_218 = pppppppdStack_230;
      local_1b0 = param_4;
      local_1a8 = local_270;
      pppppppdStack_188 = (double *******)ppppppdVar21;
      local_180 = param_4;
      uStack_178 = (ulong)local_1a0;
      local_160 = (double *******)ppppppdVar21;
      local_158 = local_270;
      local_150 = local_1a0;
      if (((long)param_4 < 1) || (0x13 < (long)ppppppdVar21 + (long)param_4 + (long)local_270)) {
        local_120 = (double *******)0xbff0000000000000;
        FUN_00a5ade4(&local_168,&local_190,&pppppppdStack_278,&local_120);
      }
      else {
        local_120 = (double *******)&local_190;
        pppppppdStack_c0 = (double *******)0x0;
        local_d8 = (double *******)0x0;
        pppppppdStack_e0 = (double *******)0x0;
        local_1e0 = (double ******)&local_138;
        pppppppdStack_1d8 = (double *******)&local_120;
        local_1d0 = &local_1f8;
        ppppppdStack_1c8 = (double ******)&local_168;
        local_138 = local_168;
        local_128 = (ulong)local_1a0;
        pppppppdStack_118 = pppppppdStack_278;
        pppppppdStack_110 = local_270;
        local_108 = param_4;
        ppppppdStack_100 = (double ******)local_260;
        local_f8 = (double *******)ppppppdVar3;
        pppppppdStack_f0 = param_4;
        local_e8 = param_6;
        pppppppdStack_d0 = pppppppdStack_230;
        local_c8 = param_4;
        pppppppdStack_b8 = pppppppdStack_230;
        local_b0 = (double ******)local_190;
        local_a0 = local_1a0;
        local_98 = pppppppdStack_278;
        local_88 = pppppppdStack_230;
        local_80 = param_4;
        FUN_00a5afcc(&local_1e0);
      }
      pppppppdStack_268 = (double *******)*param_5;
      local_248 = (double *******)0x0;
      uStack_240 = 0;
      local_238 = param_5[3];
      local_218 = &local_1b8;
      local_280 = (double *******)((double ******)pppppppdStack_268 + (long)param_4);
      local_228 = (double *******)0x0;
      pppppppdStack_278 = (double *******)ppppppdVar21;
      local_270 = param_4;
      local_260 = (double *******)uVar2;
      pppppppdStack_258 = param_4;
      local_250 = param_5;
      pppppppdStack_230 = param_4;
      ppppppdStack_220 = local_238;
      if (((long)local_1b0 < 1) || (0x13 < (long)local_160 + (long)local_1b0 + (long)local_158)) {
        local_120 = (double *******)0xbff0000000000000;
        FUN_00a5bf2c(&local_168,&local_280,&local_1b8,&local_120);
      }
      else {
        local_1e0 = (double ******)&local_138;
        pppppppdStack_1d8 = (double *******)&local_120;
        local_c8 = (double *******)0x0;
        pppppppdStack_e0 = (double *******)0x0;
        local_e8 = (double *******)0x0;
        local_88 = (double *******)local_1a0;
        local_138 = local_168;
        pppppppdStack_b8 = &local_1b8;
        local_1d0 = &local_1f8;
        local_98 = (double *******)local_1b8;
        ppppppdStack_1c8 = (double ******)&local_168;
        local_128 = (ulong)local_150;
        local_120 = local_280;
        pppppppdStack_118 = (double *******)ppppppdVar21;
        pppppppdStack_110 = param_4;
        local_108 = pppppppdStack_268;
        ppppppdStack_100 = (double ******)uVar2;
        local_f8 = param_4;
        pppppppdStack_f0 = param_5;
        local_d8 = (double *******)local_238;
        pppppppdStack_d0 = param_4;
        pppppppdStack_c0 = (double *******)local_238;
        local_b0 = (double ******)local_280;
        local_a0 = local_238;
        local_80 = param_4;
        FUN_00a5c100(&local_1e0);
      }
      local_1b8[lVar4] = (double *****)ppppdVar35;
    }
  }
  return;
}


// ==== 00a590d0  FUN_00a590d0  size=1188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a590d0(long *param_1,long *param_2,double *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  void *pvVar4;
  double *pdVar5;
  long lVar6;
  long **pplVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  long **pplVar12;
  ulong uVar13;
  long **pplVar14;
  ulong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  long *local_3d0;
  long lStack_3c8;
  long **pplStack_3c0;
  long lStack_3b8;
  long local_3b0;
  long lStack_3a8;
  long lStack_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  long lStack_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  long lStack_360;
  long lStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  long local_340;
  long local_330;
  long lStack_328;
  long local_318;
  long lStack_310;
  long local_300;
  long lStack_2f8;
  long local_2f0;
  long lStack_2e8;
  long lStack_2e0;
  long lStack_2d8;
  long local_2d0;
  long lStack_2c8;
  long lStack_2c0;
  long lStack_2b8;
  long *local_2b0;
  long lStack_2a8;
  long **pplStack_2a0;
  long local_298;
  long lStack_290;
  long local_288;
  long lStack_280;
  long local_278;
  long lStack_270;
  long local_268;
  long lStack_260;
  long local_258;
  long lStack_250;
  long local_248;
  long lStack_240;
  long local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  long local_220;
  undefined8 local_218;
  long local_210;
  long lStack_208;
  long local_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  long local_180;
  void *local_170 [2];
  long **local_160;
  long *local_150;
  long **pplStack_148;
  long **local_140;
  long *local_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a0;
  void *local_90 [2];
  long **local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar8 = param_1[1] + -1;
  if (lVar8 == 0) {
    local_2b0 = (long *)(1.0 - *param_3);
    local_210 = *param_1;
    pplStack_148 = &local_2b0;
    local_140 = &local_3d0;
    local_200 = param_1[0xc];
    local_150 = &local_210;
    local_138 = param_1;
    FUN_00a59b1c(&local_150);
    goto LAB_00a59540;
  }
  if (*param_3 == 0.0) goto LAB_00a59540;
  pplVar14 = (long **)param_1[2];
  local_3d0 = (long *)(*param_1 + 8);
  lStack_3a0 = param_1[3];
  lStack_3a8 = param_1[2];
  local_390 = param_1[5];
  lStack_398 = param_1[4];
  local_3b0 = param_1[1];
  lStack_3b8 = *param_1;
  lStack_358 = param_1[0xc];
  local_370 = param_1[9];
  lStack_378 = param_1[8];
  lStack_360 = param_1[0xb];
  lStack_368 = param_1[10];
  lStack_380 = param_1[7];
  lStack_388 = param_1[6];
  uStack_228 = _UNK_004114e8;
  local_230 = _DAT_004114e0;
  lStack_328 = param_2[1];
  local_330 = *param_2;
  lVar9 = param_2[0x10];
  lVar6 = param_2[0x12];
  lStack_310 = param_2[4];
  local_318 = param_2[3];
  lStack_2f8 = param_2[7];
  local_300 = param_2[6];
  pplVar7 = (long **)((ulong)param_4 >> 3 & 1);
  if ((long)pplVar14 <= (long)pplVar7 || ((ulong)param_4 & 7) != 0) {
    pplVar7 = pplVar14;
  }
  lStack_2e8 = param_2[9];
  local_2f0 = param_2[8];
  lStack_2d8 = param_2[0xb];
  lStack_2e0 = param_2[10];
  lStack_2c8 = param_2[0xd];
  local_2d0 = param_2[0xc];
  lStack_2b8 = param_2[0xf];
  lStack_2c0 = param_2[0xe];
  uStack_348 = _UNK_004114e8;
  local_350 = _DAT_004114e0;
  uVar15 = (long)pplVar14 - (long)pplVar7;
  uVar11 = uVar15;
  if ((long)uVar15 < 0) {
    uVar11 = uVar15 + 1;
  }
  lStack_3c8 = lVar8;
  pplStack_3c0 = pplVar14;
  local_340 = lStack_358;
  local_2b0 = local_3d0;
  lStack_2a8 = lVar8;
  pplStack_2a0 = pplVar14;
  local_298 = lStack_3b8;
  lStack_290 = local_3b0;
  local_288 = lStack_3a8;
  lStack_280 = lStack_3a0;
  local_278 = lStack_398;
  lStack_270 = local_390;
  local_268 = lStack_388;
  lStack_260 = lStack_380;
  local_258 = lStack_378;
  lStack_250 = local_370;
  local_248 = lStack_368;
  lStack_240 = lStack_360;
  local_238 = lStack_358;
  local_220 = lStack_358;
  if (0 < (long)pplVar7) {
    memset(param_4,0,(long)pplVar7 << 3);
  }
  lVar8 = (uVar11 & 0xfffffffffffffffe) + (long)pplVar7;
  if (1 < (long)uVar15) {
    lVar1 = lVar8;
    if (lVar8 <= (long)((long)pplVar7 + 2U)) {
      lVar1 = (long)pplVar7 + 2U;
    }
    memset((void *)((long)param_4 + (long)pplVar7 * 8),0,
           (lVar1 + ~(ulong)pplVar7) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar8 < (long)pplVar14) {
    memset((void *)((long)param_4 + lVar8 * 8),0,((long)uVar15 % 2) * 8);
  }
  lStack_e8 = lStack_368;
  local_f0 = local_370;
  lStack_d8 = lStack_358;
  lStack_e0 = lStack_360;
  lStack_c8 = uStack_348;
  local_d0 = local_350;
  local_218 = 0x3ff0000000000000;
  lStack_128 = lStack_3a8;
  local_130 = local_3b0;
  lStack_118 = lStack_398;
  lStack_120 = lStack_3a0;
  pplStack_148 = (long **)lStack_3c8;
  local_150 = local_3d0;
  local_138 = (long *)lStack_3b8;
  local_140 = pplStack_3c0;
  lStack_208 = lStack_328;
  local_210 = local_330;
  lStack_1f0 = lStack_310;
  local_1f8 = local_318;
  lStack_108 = lStack_388;
  local_110 = local_390;
  lStack_f8 = lStack_378;
  local_100 = lStack_380;
  lStack_1a8 = lStack_2c8;
  local_1b0 = local_2d0;
  lStack_198 = lStack_2b8;
  lStack_1a0 = lStack_2c0;
  local_c0 = local_340;
  lStack_1c8 = lStack_2e8;
  local_1d0 = local_2f0;
  lStack_1b8 = lStack_2d8;
  lStack_1c0 = lStack_2e0;
  lStack_1d8 = lStack_2f8;
  local_1e0 = local_300;
  local_190 = lVar9;
  local_180 = lVar6;
  local_170[0] = param_4;
  local_160 = pplVar14;
  FUN_00a59cb0(&local_150,&local_210,local_170,&local_218);
  pvVar4 = (void *)*param_1;
  lVar8 = param_1[0xc];
  if (0 < (long)pplVar14) {
    pplVar7 = (long **)0x0;
    if ((pplVar14 < (long **)0x4) || (lVar8 != 1)) {
LAB_00a593d8:
      lVar6 = (long)pplVar14 - (long)pplVar7;
      pdVar5 = (double *)((long)pvVar4 + (long)pplVar7 * lVar8 * 8);
      pdVar10 = (double *)((long)param_4 + (long)pplVar7 * 8);
      do {
        dVar16 = *pdVar5;
        lVar6 = lVar6 + -1;
        pdVar5 = pdVar5 + lVar8;
        *pdVar10 = dVar16 + *pdVar10;
        pdVar10 = pdVar10 + 1;
      } while (lVar6 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar4 + (long)pplVar14 * 8)) &&
         (pvVar4 < (void *)((long)param_4 + (long)pplVar14 * 8))) {
        pplVar7 = (long **)0x0;
        goto LAB_00a593d8;
      }
      pplVar7 = (long **)((ulong)pplVar14 & 0xfffffffffffffffc);
      pdVar5 = (double *)((long)param_4 + 0x10);
      pdVar10 = (double *)((long)pvVar4 + 0x10);
      pplVar12 = pplVar7;
      do {
        pdVar3 = pdVar10 + -1;
        dVar16 = pdVar10[-2];
        dVar18 = pdVar10[1];
        dVar17 = *pdVar10;
        pplVar12 = (long **)((long)pplVar12 + -4);
        pdVar10 = pdVar10 + 4;
        pdVar5[-1] = *pdVar3 + pdVar5[-1];
        pdVar5[-2] = dVar16 + pdVar5[-2];
        pdVar5[1] = dVar18 + pdVar5[1];
        *pdVar5 = dVar17 + *pdVar5;
        pdVar5 = pdVar5 + 4;
      } while (pplVar12 != (long **)0x0);
      if (pplVar14 != pplVar7) goto LAB_00a593d8;
    }
    pvVar4 = (void *)*param_1;
    lVar8 = param_1[0xc];
  }
  uVar11 = param_1[2];
  local_138 = (long *)*param_3;
  if (0 < (long)uVar11) {
    uVar15 = 0;
    if ((uVar11 < 4) || (lVar8 != 1)) {
LAB_00a594a4:
      lVar6 = uVar11 - uVar15;
      pdVar5 = (double *)((long)pvVar4 + uVar15 * lVar8 * 8);
      pdVar10 = (double *)((long)param_4 + uVar15 * 8);
      do {
        lVar6 = lVar6 + -1;
        *pdVar5 = *pdVar5 - *pdVar10 * (double)local_138;
        pdVar5 = pdVar5 + lVar8;
        pdVar10 = pdVar10 + 1;
      } while (lVar6 != 0);
    }
    else {
      if ((pvVar4 < (void *)((long)param_4 + uVar11 * 8)) &&
         (param_4 < (void *)((long)pvVar4 + uVar11 * 8))) {
        uVar15 = 0;
        goto LAB_00a594a4;
      }
      uVar15 = uVar11 & 0xfffffffffffffffc;
      pdVar5 = (double *)((long)pvVar4 + 0x10);
      uVar13 = uVar15;
      do {
        uVar13 = uVar13 - 4;
        pdVar5[-1] = pdVar5[-1] - (double)local_138 * pdVar5[-1];
        pdVar5[-2] = pdVar5[-2] - (double)local_138 * pdVar5[-2];
        pdVar5[1] = pdVar5[1] - (double)local_138 * pdVar5[1];
        *pdVar5 = *pdVar5 - (double)local_138 * *pdVar5;
        pdVar5 = pdVar5 + 4;
      } while (uVar13 != 0);
      if (uVar11 != uVar15) goto LAB_00a594a4;
    }
    local_138 = (long *)*param_3;
  }
  lStack_128 = param_2[1];
  local_130 = *param_2;
  pplStack_148 = (long **)param_2[1];
  local_b0 = param_2[0x10];
  local_a0 = param_2[0x12];
  local_110 = param_2[4];
  lStack_118 = param_2[3];
  lStack_c8 = param_2[0xd];
  local_d0 = param_2[0xc];
  lStack_b8 = param_2[0xf];
  local_c0 = param_2[0xe];
  lStack_e8 = param_2[9];
  local_f0 = param_2[8];
  lStack_d8 = param_2[0xb];
  lStack_e0 = param_2[10];
  lStack_f8 = param_2[7];
  local_100 = param_2[6];
  local_90[0] = param_4;
  local_80 = pplVar14;
  FUN_00a59e0c(&local_2b0,&local_150,local_90,&local_210,&local_3d0);
LAB_00a59540:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a59574  FUN_00a59574  size=1448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a59574(ulong *param_1,double *param_2,double *param_3,void *param_4)

{
  undefined8 *****pppppuVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  ulong uVar5;
  void *pvVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  ulong uVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  size_t __n;
  ulong uVar20;
  double dVar21;
  undefined8 ****local_1f0;
  double *local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  ulong uStack_1c0;
  ulong local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  ulong uStack_1a0;
  ulong local_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  ulong local_160;
  undefined1 auStack_158 [8];
  double local_150;
  double dStack_148;
  undefined8 ****local_140;
  double *local_138;
  undefined1 *local_130;
  ulong *local_128;
  void *local_120;
  double *pdStack_118;
  double local_100 [2];
  double local_f0;
  double dStack_e8;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_78;
  double dStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar13 = param_1[2] - 1;
  if (uVar13 == 0) {
    local_150 = 1.0 - *param_3;
    local_1f0 = (undefined8 ****)*param_1;
    local_140 = &local_1f0;
    local_138 = &local_150;
    local_130 = auStack_158;
    local_1e0 = param_1[0xc];
    local_128 = param_1;
    FUN_00a59b1c(&local_140);
    goto LAB_00a59a64;
  }
  if (*param_3 == 0.0) goto LAB_00a59a64;
  pdVar2 = (double *)param_1[1];
  pdVar9 = (double *)((ulong)param_4 >> 3 & 1);
  pppppuVar1 = (undefined8 *****)(*param_1 + param_1[0xc] * 8);
  uStack_1c0 = param_1[3];
  local_1c8 = param_1[2];
  uStack_1b0 = param_1[5];
  local_1b8 = param_1[4];
  uStack_1d0 = param_1[1];
  local_1d8 = *param_1;
  uVar5 = param_1[0xc];
  uStack_1a0 = param_1[7];
  local_1a8 = param_1[6];
  uStack_190 = param_1[9];
  local_198 = param_1[8];
  uStack_180 = param_1[0xb];
  local_188 = param_1[10];
  uStack_168 = _UNK_0040ef18;
  local_170 = _DAT_0040ef10;
  if ((long)pdVar2 <= (long)pdVar9 || ((ulong)param_4 & 7) != 0) {
    pdVar9 = pdVar2;
  }
  uVar20 = (long)pdVar2 - (long)pdVar9;
  dVar18 = *param_2;
  dVar19 = param_2[0xc];
  uVar12 = uVar20;
  if ((long)uVar20 < 0) {
    uVar12 = uVar20 + 1;
  }
  __n = (long)pdVar9 * 8;
  local_1f0 = pppppuVar1;
  local_1e8 = pdVar2;
  local_1e0 = uVar13;
  local_178 = uVar5;
  local_160 = uVar5;
  if (0 < (long)pdVar9) {
    memset(param_4,0,__n);
  }
  lVar16 = (uVar12 & 0xfffffffffffffffe) + (long)pdVar9;
  if (1 < (long)uVar20) {
    lVar10 = lVar16;
    if (lVar16 <= (long)((long)pdVar9 + 2U)) {
      lVar10 = (long)pdVar9 + 2U;
    }
    memset((void *)((long)param_4 + (long)pdVar9 * 8),0,
           (lVar10 + ~(ulong)pdVar9) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar16 < (long)pdVar2) {
    memset((void *)((long)param_4 + lVar16 * 8),0,((long)uVar20 % 2) * 8);
  }
  local_150 = dVar18;
  dStack_148 = dVar19;
  local_140 = pppppuVar1;
  local_138 = (double *)uVar5;
  FUN_009beaa8(0x3ff0000000000000,pdVar2,uVar13,&local_140,&local_150,param_4,1);
  pvVar6 = (void *)*param_1;
  if (0 < (long)pdVar9) {
    if ((pdVar9 < (double *)0x4) ||
       ((param_4 < (void *)((long)pvVar6 + __n) && (pvVar6 < (void *)((long)param_4 + __n))))) {
      pdVar7 = (double *)0x0;
    }
    else {
      pdVar7 = (double *)((ulong)pdVar9 & 0xfffffffffffffffc);
      pdVar8 = (double *)((long)param_4 + 0x10);
      pdVar11 = (double *)((long)pvVar6 + 0x10);
      pdVar14 = pdVar7;
      do {
        pdVar4 = pdVar11 + -1;
        dVar18 = pdVar11[-2];
        dVar21 = pdVar11[1];
        dVar19 = *pdVar11;
        pdVar14 = (double *)((long)pdVar14 + -4);
        pdVar11 = pdVar11 + 4;
        pdVar8[-1] = *pdVar4 + pdVar8[-1];
        pdVar8[-2] = dVar18 + pdVar8[-2];
        pdVar8[1] = dVar21 + pdVar8[1];
        *pdVar8 = dVar19 + *pdVar8;
        pdVar8 = pdVar8 + 4;
      } while (pdVar14 != (double *)0x0);
      if (pdVar9 == pdVar7) goto LAB_00a59794;
    }
    lVar10 = (long)pdVar9 - (long)pdVar7;
    pdVar8 = (double *)((long)pvVar6 + (long)pdVar7 * 8);
    pdVar7 = (double *)((long)param_4 + (long)pdVar7 * 8);
    do {
      lVar10 = lVar10 + -1;
      *pdVar7 = *pdVar8 + *pdVar7;
      pdVar8 = pdVar8 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar10 != 0);
  }
LAB_00a59794:
  if (1 < (long)uVar20) {
    pdVar8 = (double *)((long)pvVar6 + __n);
    pdVar11 = (double *)((long)param_4 + __n);
    pdVar7 = pdVar9;
    do {
      dVar18 = *pdVar8;
      pdVar7 = (double *)((long)pdVar7 + 2);
      pdVar11[1] = pdVar8[1] + pdVar11[1];
      *pdVar11 = dVar18 + *pdVar11;
      pdVar8 = pdVar8 + 2;
      pdVar11 = pdVar11 + 2;
    } while ((long)pdVar7 < lVar16);
  }
  if (lVar16 < (long)pdVar2) {
    uVar20 = (long)uVar20 % 2;
    if (3 < uVar20) {
      if (((void *)((long)pvVar6 + (long)pdVar2 * 8) <= (void *)((long)param_4 + lVar16 * 8)) ||
         ((void *)((long)param_4 + (long)pdVar2 * 8) <= (void *)((long)pvVar6 + lVar16 * 8))) {
        uVar5 = uVar20 & 0xfffffffffffffffc;
        lVar16 = lVar16 + uVar5;
        lVar10 = ((long)pdVar9 + (uVar12 & 0xfffffffffffffffe)) * 8 + 0x10;
        pdVar7 = (double *)((long)param_4 + lVar10);
        pdVar9 = (double *)((long)pvVar6 + lVar10);
        uVar13 = uVar5;
        do {
          pdVar8 = pdVar9 + -1;
          dVar18 = pdVar9[-2];
          dVar21 = pdVar9[1];
          dVar19 = *pdVar9;
          uVar13 = uVar13 - 4;
          pdVar9 = pdVar9 + 4;
          pdVar7[-1] = *pdVar8 + pdVar7[-1];
          pdVar7[-2] = dVar18 + pdVar7[-2];
          pdVar7[1] = dVar21 + pdVar7[1];
          *pdVar7 = dVar19 + *pdVar7;
          pdVar7 = pdVar7 + 4;
        } while (uVar13 != 0);
        if (uVar20 == uVar5) goto LAB_00a59884;
      }
    }
    lVar10 = (long)pdVar2 - lVar16;
    pdVar9 = (double *)((long)pvVar6 + lVar16 * 8);
    pdVar7 = (double *)((long)param_4 + lVar16 * 8);
    do {
      lVar10 = lVar10 + -1;
      *pdVar7 = *pdVar9 + *pdVar7;
      pdVar9 = pdVar9 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar10 != 0);
  }
LAB_00a59884:
  pvVar6 = (void *)*param_1;
  uVar5 = param_1[1];
  dVar18 = *param_3;
  uVar13 = (ulong)pvVar6 >> 3 & 1;
  if ((long)uVar5 <= (long)uVar13 || ((ulong)pvVar6 & 7) != 0) {
    uVar13 = uVar5;
  }
  uVar20 = uVar5 - uVar13;
  uVar12 = uVar20;
  if ((long)uVar20 < 0) {
    uVar12 = uVar20 + 1;
  }
  if (0 < (long)uVar13) {
    if ((uVar13 < 4) ||
       ((pvVar6 < (void *)((long)param_4 + uVar13 * 8) &&
        (param_4 < (void *)((long)pvVar6 + uVar13 * 8))))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar13 & 0xfffffffffffffffc;
      pdVar9 = (double *)((long)pvVar6 + 0x10);
      uVar17 = uVar15;
      do {
        uVar17 = uVar17 - 4;
        pdVar9[-1] = pdVar9[-1] - dVar18 * pdVar9[-1];
        pdVar9[-2] = pdVar9[-2] - dVar18 * pdVar9[-2];
        pdVar9[1] = pdVar9[1] - dVar18 * pdVar9[1];
        *pdVar9 = *pdVar9 - dVar18 * *pdVar9;
        pdVar9 = pdVar9 + 4;
      } while (uVar17 != 0);
      if (uVar13 == uVar15) goto LAB_00a59908;
    }
    lVar16 = uVar13 - uVar15;
    pdVar9 = (double *)((long)param_4 + uVar15 * 8);
    pdVar7 = (double *)((long)pvVar6 + uVar15 * 8);
    do {
      lVar16 = lVar16 + -1;
      *pdVar7 = *pdVar7 - *pdVar9 * dVar18;
      pdVar9 = pdVar9 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar16 != 0);
  }
LAB_00a59908:
  lVar16 = (uVar12 & 0xfffffffffffffffe) + uVar13;
  if (1 < (long)uVar20) {
    pdVar9 = (double *)((long)pvVar6 + uVar13 * 8);
    uVar15 = uVar13;
    do {
      uVar15 = uVar15 + 2;
      pdVar9[1] = pdVar9[1] - dVar18 * pdVar9[1];
      *pdVar9 = *pdVar9 - dVar18 * *pdVar9;
      pdVar9 = pdVar9 + 2;
    } while ((long)uVar15 < lVar16);
  }
  if (lVar16 < (long)uVar5) {
    uVar20 = (long)uVar20 % 2;
    if (3 < uVar20) {
      lVar10 = (uVar13 + (uVar12 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)param_4 + uVar5 * 8) <= (void *)((long)pvVar6 + lVar10)) ||
         ((void *)((long)pvVar6 + uVar5 * 8) <= (void *)((long)param_4 + lVar10))) {
        uVar12 = uVar20 & 0xfffffffffffffffc;
        lVar16 = lVar16 + uVar12;
        pdVar9 = (double *)((long)pvVar6 + lVar10 + 0x10);
        uVar13 = uVar12;
        do {
          uVar13 = uVar13 - 4;
          pdVar9[-1] = pdVar9[-1] - dVar18 * pdVar9[-1];
          pdVar9[-2] = pdVar9[-2] - dVar18 * pdVar9[-2];
          pdVar9[1] = pdVar9[1] - dVar18 * pdVar9[1];
          *pdVar9 = *pdVar9 - dVar18 * *pdVar9;
          pdVar9 = pdVar9 + 4;
        } while (uVar13 != 0);
        if (uVar20 == uVar12) goto LAB_00a599fc;
      }
    }
    lVar10 = uVar5 - lVar16;
    pdVar9 = (double *)((long)pvVar6 + lVar16 * 8);
    pdVar7 = (double *)((long)param_4 + lVar16 * 8);
    do {
      lVar10 = lVar10 + -1;
      *pdVar9 = *pdVar9 - *pdVar7 * dVar18;
      pdVar9 = pdVar9 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar10 != 0);
  }
LAB_00a599fc:
  dStack_98 = param_2[0xd];
  local_a0 = param_2[0xc];
  dStack_88 = param_2[0xf];
  dStack_90 = param_2[0xe];
  dStack_b8 = param_2[9];
  local_c0 = param_2[8];
  dStack_a8 = param_2[0xb];
  dStack_b0 = param_2[10];
  local_128 = (ulong *)*param_3;
  local_100[0] = *param_2;
  local_f0 = param_2[2];
  dStack_e8 = param_2[3];
  local_d8 = param_2[5];
  dStack_c8 = param_2[7];
  local_d0 = param_2[6];
  dStack_70 = param_2[0x12];
  local_78 = param_2[0x11];
  local_138 = pdVar2;
  local_120 = param_4;
  pdStack_118 = pdVar2;
  FUN_00a5a1e4(&local_1f0,&local_140,local_100,&local_150,auStack_158);
LAB_00a59a64:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a59b1c  FUN_00a59b1c  size=404

void FUN_00a59b1c(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 7) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar7[0xc];
      uVar9 = puVar7[1];
      uVar13 = *puVar7 >> 3 & 1;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar13) {
        uVar13 = uVar9;
      }
      do {
        if (0 < (long)uVar13) {
          lVar3 = *(long *)*param_1;
          lVar5 = ((long *)*param_1)[2] * uVar6 * 8;
          *(double *)(lVar3 + lVar5) = *(double *)param_1[1] * *(double *)(lVar3 + lVar5);
        }
        uVar14 = uVar9 - uVar13 & 0xfffffffffffffffe;
        lVar3 = uVar14 + uVar13;
        uVar12 = uVar13;
        if (0 < (long)uVar14) {
          do {
            lVar5 = *(long *)*param_1;
            dVar15 = *(double *)param_1[1];
            lVar8 = (uVar12 + uVar6 * ((long *)*param_1)[2]) * 8;
            pdVar1 = (double *)(lVar5 + lVar8);
            dVar16 = *pdVar1;
            uVar12 = uVar12 + 2;
            pdVar2 = (double *)(lVar5 + lVar8);
            pdVar2[1] = pdVar1[1] * dVar15;
            *pdVar2 = dVar16 * dVar15;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar8 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 8;
          *(double *)(lVar5 + lVar8) = *(double *)param_1[1] * *(double *)(lVar5 + lVar8);
        }
        uVar12 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar6 = uVar6 + 1;
        uVar13 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar13 = uVar12;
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
          lVar8 = *(long *)*param_1;
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 8;
          lVar5 = lVar5 + 1;
          *(double *)(lVar8 + lVar10) = *(double *)param_1[1] * *(double *)(lVar8 + lVar10);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00a59cb0  FUN_00a59cb0  size=316

void FUN_00a59cb0(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_00a59dc0;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0x12];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00a59d50;
      }
LAB_00a59dc0:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00a59d50:
  uStack_80 = 1;
                    /* try { // try from 00a59d60 to 00a59d7b has its CatchHandler @ 00a59dec */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_009befc4(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x4000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


