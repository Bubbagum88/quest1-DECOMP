// module-slam part 59 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009c9fa0  FUN_009c9fa0  [none]
//   009ca300  FUN_009ca300  [none]
//   009cad0c  FUN_009cad0c  [none]
//   009cb754  FUN_009cb754  [none]
//   009cb838  FUN_009cb838  [none]
//   009cb960  FUN_009cb960  [none]
//   009cbc08  FUN_009cbc08  [none]
//   009cc0c4  FUN_009cc0c4  [none]
//   009cc348  FUN_009cc348  [none]
//   009cc380  FUN_009cc380  [none]
//   009cc3a4  FUN_009cc3a4  [none]
//   009cc3b4  FUN_009cc3b4  [none]
//   009cc3fc  FUN_009cc3fc  [none]
//   009cc408  FUN_009cc408  [none]
//   009cc440  FUN_009cc440  [none]
//   009cc464  FUN_009cc464  [none]
//   009cc474  FUN_009cc474  [none]
//   009cc4bc  FUN_009cc4bc  [none]
//   009cc4c8  FUN_009cc4c8  [none]
//   009cc618  FUN_009cc618  [none]
//   009ce10c  FUN_009ce10c  [none]

// ==== 009c9fa0  FUN_009c9fa0  size=864

void FUN_009c9fa0(long *param_1,long *param_2)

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
    uVar15 = param_2[9];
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


// ==== 009ca300  FUN_009ca300  size=2456

void FUN_009ca300(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  double *pdVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  double dVar28;
  long local_240;
  undefined1 *local_238;
  undefined1 *local_230;
  ulong local_228;
  ulong local_220;
  long local_218;
  long local_210;
  long local_208;
  ulong local_200;
  ulong local_1f8;
  ulong local_1f0;
  long local_1e8;
  double *local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  ulong local_1b8;
  undefined1 *local_1b0;
  long local_1a8;
  ulong local_1a0;
  long local_198;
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
  long local_100;
  long lStack_f8;
  undefined1 *local_f0;
  ulong local_e8;
  ulong local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  double *local_c0;
  ulong local_b8;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar18 = tpidr_el0;
  local_80 = *(long *)(lVar18 + 0x28);
  local_190 = param_7[2];
  uVar24 = param_7[4];
  uVar23 = local_190;
  if ((long)param_2 <= (long)local_190) {
    uVar23 = param_2;
  }
  uVar21 = uVar23 * uVar24;
  local_1f8 = param_1;
  if (uVar21 >> 0x3d != 0) goto LAB_009cac1c;
  puVar12 = (undefined1 *)*param_7;
  plVar14 = &local_240;
  local_f0 = puVar12;
  local_108 = param_4;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar21 < 0x4001) {
      local_f0 = (undefined1 *)((long)&local_240 - (uVar21 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar12 = (undefined1 *)0x0;
      plVar14 = (long *)local_f0;
    }
    else {
      pvVar4 = malloc(uVar21 * 8 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_009cac1c:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_f0 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_f0 + -8) = pvVar4;
      if (local_f0 == (undefined1 *)0x0) goto LAB_009cac1c;
      puVar12 = (undefined1 *)*param_7;
      plVar14 = &local_240;
    }
  }
  puVar1 = local_f0;
  if (puVar12 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  local_220 = uVar24 * local_1f8;
  if (local_220 >> 0x3d != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009cac54 to 009cac6b has its CatchHandler @ 009caca0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_7[1];
  puVar12 = puVar13;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x4000 < local_220) {
      pvVar4 = malloc(local_220 * 8 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar12 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar12 + -8) = pvVar4;
        if (puVar12 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_7[1];
          goto LAB_009ca454;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009cac7c to 009cac93 has its CatchHandler @ 009cac98 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar14 = (long *)((long)plVar14 + -(local_220 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar13 = (undefined1 *)0x0;
    puVar12 = (undefined1 *)plVar14;
  }
LAB_009ca454:
  local_238 = puVar12;
  if (puVar13 != (undefined1 *)0x0) {
    local_238 = (undefined1 *)0x0;
  }
  local_240 = lVar18;
  local_230 = puVar1;
  local_228 = uVar21;
  if (0 < (long)local_1f8) {
    local_1e0 = (double *)(param_5 + 0x10);
    local_1d8 = 0;
    local_1a8 = uVar23 << 3;
    local_150 = param_6 * 6;
    local_120 = param_6 * 0x30;
    local_1a0 = local_190;
    if ((long)param_2 <= (long)local_190) {
      local_1a0 = param_2;
    }
    local_210 = uVar24 * (local_108 + 1) * 8;
    local_198 = local_108 * 0x30;
    local_218 = uVar24 * param_6;
    lVar18 = 0;
    local_208 = local_218 * 8;
    uVar21 = local_1f8;
    local_200 = uVar24;
    local_1e8 = param_5;
    local_1d0 = param_3;
    local_188 = uVar23;
    local_180 = param_2;
    local_138 = puVar12;
    do {
      uVar24 = local_1f8 - lVar18;
      uVar23 = local_200;
      if ((long)uVar21 <= (long)local_200) {
        uVar23 = uVar21;
      }
      uVar26 = uVar21 - local_200;
      local_1b8 = local_200;
      if (uVar26 == 0 || (long)uVar21 < (long)local_200) {
        local_1b8 = uVar21;
      }
      local_130 = local_200;
      if ((long)uVar24 <= (long)local_200) {
        local_130 = uVar24;
      }
      local_178 = uVar24 - local_130;
      lVar11 = local_130 + lVar18;
      local_1b0 = local_138 + local_130 * local_130 * 8;
      local_118 = lVar18;
      if (0 < local_178) {
        local_b0 = param_3 + (lVar18 + lVar11 * local_108) * 8;
                    /* try { // try from 009ca650 to 009ca677 has its CatchHandler @ 009caca8 */
        lStack_a8 = local_108;
        FUN_0070d760(auStack_90,local_1b0,&local_b0,local_130,local_178,0,0);
      }
      uVar24 = local_130;
      local_1f0 = uVar26;
      if (0 < (long)local_130) {
        lVar25 = uVar23 * 0x30;
        lVar18 = 0;
        lVar8 = local_108;
        puVar12 = local_138;
        lVar22 = local_1d0;
        do {
          if (lVar18 != 0) {
            uVar21 = uVar23;
            if (5 < (long)uVar23) {
              uVar21 = 6;
            }
                    /* try { // try from 009ca6e8 to 009ca703 has its CatchHandler @ 009cacb0 */
            local_b0 = lVar22;
            lStack_a8 = lVar8;
            FUN_0079f564(auStack_98,puVar12,&local_b0,lVar18,uVar21,uVar24,0);
            lVar8 = local_108;
            uVar24 = local_130;
          }
          lVar18 = lVar18 + 6;
          uVar23 = uVar23 - 6;
          lVar22 = lVar22 + local_198;
          puVar12 = puVar12 + lVar25;
        } while (lVar18 < (long)uVar24);
      }
      if (0 < (long)local_180) {
        lVar18 = 0;
        lVar22 = 0;
        local_1c0 = local_218 * local_1d8;
        local_1c8 = lVar11 * param_6;
        local_158 = local_1e8;
        local_160 = local_1e0;
        uVar26 = local_180;
        uVar21 = local_180;
        uVar23 = local_188;
        do {
          uVar2 = local_190;
          if ((long)uVar21 <= (long)local_190) {
            uVar2 = uVar21;
          }
          if ((long)uVar26 <= (long)uVar2) {
            uVar2 = uVar26;
          }
          uVar15 = uVar21 - uVar23 * lVar18;
          uVar3 = local_1a0;
          if ((long)uVar15 <= (long)local_1a0) {
            uVar3 = uVar15;
          }
          local_e0 = uVar21 - lVar22;
          if ((long)uVar23 <= (long)(uVar21 - lVar22)) {
            local_e0 = uVar23;
          }
          local_170 = uVar26;
          local_168 = lVar18;
          local_128 = lVar22;
          if (0 < (long)uVar24) {
            lVar11 = 0;
            uVar26 = uVar2 & 0xfffffffffffffffc;
            uVar21 = uVar3 & 0xfffffffffffffffc;
            local_140 = local_1c0 + uVar23 * lVar18;
            local_d8 = 0;
            local_110 = param_5 + lVar22 * 8;
            local_148 = uVar3 + local_140;
            local_c0 = local_160;
            lVar18 = local_158;
            uVar23 = local_1b8;
            do {
              uVar15 = local_e0;
              puVar12 = local_f0;
              local_e8 = uVar23 - 6;
              if (5 < (long)uVar23) {
                uVar23 = 6;
              }
              lVar22 = uVar24 - lVar11;
              uVar27 = uVar23;
              if ((long)uVar23 < 2) {
                uVar27 = 1;
              }
              lVar8 = lVar22;
              if (5 < lVar22) {
                lVar8 = 6;
              }
              lVar25 = lVar11 + local_118;
              local_d0 = lVar18;
              local_c8 = lVar8;
              local_b8 = uVar23;
              if (lVar11 != 0) {
                local_b0 = param_5 + (local_128 + lVar25 * param_6) * 8;
                puVar1 = local_138 + lVar11 * uVar24 * 8;
                    /* try { // try from 009ca8ac to 009ca8df has its CatchHandler @ 009cacb4 */
                local_100 = lVar22;
                lStack_f8 = lVar11;
                lStack_a8 = param_6;
                *(undefined8 *)((long)plVar14 + -0x18) = 0;
                *(undefined8 *)((long)plVar14 + -0x10) = 0;
                *(ulong *)((long)plVar14 + -0x20) = uVar24;
                FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar12,puVar1,uVar15,lVar11,
                             lVar8,uVar24);
                lVar11 = lStack_f8;
                lVar22 = local_100;
                uVar24 = local_130;
              }
              if (0 < lVar22) {
                if ((long)local_e0 < 1) {
                  do {
                    uVar27 = uVar27 - 1;
                  } while (uVar27 != 0);
                }
                else {
                  lVar18 = 0;
                  lVar22 = local_140 + local_150 * local_d8;
                  lVar8 = local_148 + local_150 * local_d8;
                  lVar16 = local_d0;
                  pdVar17 = local_c0;
                  do {
                    lVar19 = (lVar18 + lVar25) * local_108;
                    if (lVar18 != 0) {
                      lVar20 = 0;
                      lVar5 = local_d0;
                      do {
                        dVar28 = *(double *)(param_3 + (lVar20 + lVar25 + lVar19) * 8);
                        if ((uVar3 < 4) ||
                           ((uVar23 = uVar26, pdVar9 = pdVar17,
                            (ulong)(param_5 + (lVar22 + lVar18 * param_6) * 8) <
                            (ulong)(param_5 + (lVar8 + lVar20 * param_6) * 8) &&
                            ((ulong)(param_5 + (lVar22 + lVar20 * param_6) * 8) <
                             (ulong)(param_5 + (lVar8 + lVar18 * param_6) * 8))))) {
                          uVar23 = 0;
LAB_009ca9c4:
                          lVar7 = uVar2 - uVar23;
                          pdVar9 = (double *)(lVar16 + uVar23 * 8);
                          pdVar10 = (double *)(lVar5 + uVar23 * 8);
                          do {
                            lVar7 = lVar7 + -1;
                            *pdVar9 = *pdVar9 - *pdVar10 * dVar28;
                            pdVar9 = pdVar9 + 1;
                            pdVar10 = pdVar10 + 1;
                          } while (lVar7 != 0);
                        }
                        else {
                          do {
                            uVar23 = uVar23 - 4;
                            pdVar9[-1] = pdVar9[-1] - dVar28 * pdVar9[-1];
                            pdVar9[-2] = pdVar9[-2] - dVar28 * pdVar9[-2];
                            pdVar9[1] = pdVar9[1] - dVar28 * pdVar9[1];
                            *pdVar9 = *pdVar9 - dVar28 * *pdVar9;
                            pdVar9 = pdVar9 + 4;
                          } while (uVar23 != 0);
                          uVar23 = uVar21;
                          if (uVar3 != uVar21) goto LAB_009ca9c4;
                        }
                        lVar20 = lVar20 + 1;
                        lVar5 = lVar5 + param_6 * 8;
                      } while (lVar20 != lVar18);
                    }
                    dVar28 = 1.0 / *(double *)(param_3 + (lVar19 + lVar18 + lVar25) * 8);
                    uVar23 = uVar26;
                    pdVar9 = pdVar17;
                    if (uVar3 < 4) {
                      uVar23 = 0;
LAB_009caa84:
                      do {
                        uVar15 = uVar23 + 1;
                        *(double *)(lVar16 + uVar23 * 8) = dVar28 * *(double *)(lVar16 + uVar23 * 8)
                        ;
                        uVar23 = uVar15;
                      } while (uVar2 != uVar15);
                    }
                    else {
                      do {
                        uVar23 = uVar23 - 4;
                        pdVar9[-1] = dVar28 * pdVar9[-1];
                        pdVar9[-2] = dVar28 * pdVar9[-2];
                        pdVar9[1] = dVar28 * pdVar9[1];
                        *pdVar9 = dVar28 * *pdVar9;
                        pdVar9 = pdVar9 + 4;
                      } while (uVar23 != 0);
                      uVar23 = uVar21;
                      if (uVar3 != uVar21) goto LAB_009caa84;
                    }
                    lVar18 = lVar18 + 1;
                    pdVar17 = pdVar17 + param_6;
                    lVar16 = lVar16 + param_6 * 8;
                  } while (lVar18 < (long)local_b8);
                }
              }
              local_b0 = local_110 + lVar25 * param_6 * 8;
                    /* try { // try from 009caabc to 009caadf has its CatchHandler @ 009cacb8 */
              lStack_a8 = param_6;
              FUN_0079f8f8(auStack_a0,local_f0,&local_b0,local_c8,local_e0,uVar24);
              lVar11 = lVar11 + 6;
              local_d8 = local_d8 + 1;
              local_c0 = (double *)((long)local_c0 + local_120);
              lVar18 = local_d0 + local_120;
              uVar23 = local_e8;
            } while (lVar11 < (long)uVar24);
          }
          lVar22 = local_128;
          uVar21 = local_180;
          uVar23 = local_188;
          if (0 < local_178) {
            local_b0 = param_5 + (local_128 + local_1c8) * 8;
                    /* try { // try from 009cab50 to 009cab8f has its CatchHandler @ 009cacac */
            lStack_a8 = param_6;
            *(undefined8 *)((long)plVar14 + -0x20) = 0xffffffffffffffff;
            uVar26 = local_e0;
            puVar1 = local_f0;
            lVar18 = local_178;
            puVar12 = local_1b0;
            *(undefined8 *)((long)plVar14 + -0x18) = 0;
            *(undefined8 *)((long)plVar14 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar1,puVar12,uVar26,uVar24,lVar18
                         ,0xffffffffffffffff);
            uVar24 = local_130;
          }
          lVar22 = lVar22 + uVar23;
          uVar26 = local_170 - uVar23;
          lVar18 = local_168 + 1;
          local_160 = (double *)((long)local_160 + local_1a8);
          local_158 = local_158 + local_1a8;
        } while (lVar22 < (long)uVar21);
      }
      local_1d8 = local_1d8 + 1;
      lVar18 = local_118 + local_200;
      local_1d0 = local_1d0 + local_210;
      local_1e0 = (double *)((long)local_1e0 + local_208);
      local_1e8 = local_1e8 + local_208;
      uVar21 = local_1f0;
    } while (lVar18 < (long)local_1f8);
  }
  if ((0x4000 < local_220) && (local_238 != (undefined1 *)0x0)) {
    free(*(void **)(local_238 + -8));
  }
  lVar18 = local_240;
  if ((0x4000 < local_228) && (local_230 != (undefined1 *)0x0)) {
    free(*(void **)(local_230 + -8));
  }
  if (*(long *)(lVar18 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009cad0c  FUN_009cad0c  size=2508

void FUN_009cad0c(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  double *pdVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double *pdVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  undefined1 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  double *pdVar28;
  double dVar29;
  undefined1 auStack_220 [8];
  long local_218;
  undefined1 *local_210;
  ulong local_208;
  undefined1 *local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  undefined1 *local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  ulong local_198;
  long local_190;
  ulong local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  long local_118;
  long local_110;
  ulong local_108;
  ulong local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  ulong local_d0;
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
  local_1a8 = param_7[2];
  uVar14 = param_7[4];
  uVar27 = local_1a8;
  if ((long)param_2 <= (long)local_1a8) {
    uVar27 = param_2;
  }
  uVar22 = uVar27 * uVar14;
  local_1f0 = param_1;
  if (uVar22 >> 0x3d != 0) goto LAB_009cb65c;
  puVar12 = (undefined1 *)*param_7;
  puVar23 = auStack_220;
  local_120 = puVar12;
  local_198 = uVar27;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar22 < 0x4001) {
      local_120 = auStack_220 + -(uVar22 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar12 = (undefined1 *)0x0;
      puVar23 = local_120;
    }
    else {
      pvVar5 = malloc(uVar22 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_009cb65c:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_120 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_120 + -8) = pvVar5;
      if (local_120 == (undefined1 *)0x0) goto LAB_009cb65c;
      puVar12 = (undefined1 *)*param_7;
      puVar23 = auStack_220;
    }
  }
  puVar2 = local_120;
  if (puVar12 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar27 = uVar14 * local_1f0;
  if (uVar27 >> 0x3d != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009cb694 to 009cb6ab has its CatchHandler @ 009cb6e8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_7[1];
  puVar12 = puVar13;
  local_1f8 = uVar22;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x4000 < uVar27) {
      pvVar5 = malloc(uVar27 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar12 + -8) = pvVar5;
        if (puVar12 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_7[1];
          goto LAB_009cae74;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009cb6bc to 009cb6d3 has its CatchHandler @ 009cb6d8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar23 = puVar23 + -(uVar27 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar13 = (undefined1 *)0x0;
    puVar12 = puVar23;
  }
LAB_009cae74:
  local_210 = puVar12;
  if (puVar13 != (undefined1 *)0x0) {
    local_210 = (undefined1 *)0x0;
  }
  local_1d0 = local_1f0 - 1;
  local_218 = lVar26;
  local_208 = uVar27;
  local_200 = puVar2;
  if (0 < (long)local_1f0) {
    local_1d8 = 0;
    local_178 = param_5 + 0x10;
    local_1b0 = local_1a8;
    if ((long)param_2 <= (long)local_1a8) {
      local_1b0 = param_2;
    }
    local_c8 = param_6 * -8;
    uVar27 = local_1f0;
    local_1e8 = uVar14;
    local_1a0 = param_2;
    local_150 = puVar12;
    do {
      uVar14 = local_1e8;
      if ((long)uVar27 <= (long)local_1e8) {
        uVar14 = uVar27;
      }
      uVar22 = uVar27 - local_1e8;
      local_108 = local_1e8;
      if (uVar22 == 0 || (long)uVar27 < (long)local_1e8) {
        local_108 = uVar27;
      }
      local_138 = uVar27 - local_108;
      local_1b8 = local_150 + local_108 * local_108 * 8;
      if (0 < local_138) {
        local_b0 = param_3 + local_138 * param_4 * 8;
                    /* try { // try from 009caf9c to 009cafbb has its CatchHandler @ 009cb6f0 */
        lStack_a8 = param_4;
        FUN_009cb754(auStack_90,local_1b8,&local_b0,local_108,local_138,0,0);
      }
      uVar19 = local_108;
      local_1e0 = uVar22;
      local_d0 = uVar27;
      if (0 < (long)local_108) {
        lVar26 = 0;
        lVar24 = uVar27 - uVar14;
        local_b8 = uVar14 * 0x30;
        puVar12 = local_150;
        local_c0 = lVar24;
        do {
          uVar27 = uVar14;
          if (5 < (long)uVar14) {
            uVar27 = 6;
          }
          if (0 < (long)(uVar14 - uVar27)) {
            local_b0 = param_3 + (lVar26 + local_c0 + param_4 * (uVar27 + lVar24)) * 8;
                    /* try { // try from 009cb048 to 009cb05b has its CatchHandler @ 009cb6f8 */
            lStack_a8 = param_4;
            FUN_009cb838(auStack_98,puVar12,&local_b0,uVar14 - uVar27,uVar27,uVar19,uVar27 + lVar26)
            ;
            uVar19 = local_108;
          }
          lVar26 = lVar26 + 6;
          lVar24 = lVar24 + 6;
          puVar12 = puVar12 + local_b8;
          uVar14 = uVar14 - 6;
        } while (lVar26 < (long)uVar19);
      }
      if (0 < (long)local_1a0) {
        lVar26 = SUB168(SEXT816((long)uVar19) * SEXT816(0x2aaaaaaaaaaaaaab),8);
        lVar26 = uVar19 + (lVar26 - (lVar26 >> 0x3f)) * -6;
        local_140 = 6;
        if (lVar26 != 0) {
          local_140 = lVar26;
        }
        local_190 = uVar19 - local_140;
        local_168 = (~(local_1e8 * local_1d8) + local_1f0) - local_140;
        local_170 = (local_1f0 - local_1e8 * local_1d8) - local_140;
        lVar26 = 0;
        lVar24 = 0;
        local_1c0 = local_d0 - local_140;
        local_1c8 = local_1d0 - local_140;
        uVar22 = local_1a0;
        uVar14 = local_198;
        puVar12 = local_120;
        uVar27 = local_1a0;
        do {
          uVar3 = local_1a8;
          if ((long)uVar27 <= (long)local_1a8) {
            uVar3 = uVar27;
          }
          if ((long)uVar22 <= (long)uVar3) {
            uVar3 = uVar22;
          }
          local_158 = uVar14 * lVar26;
          uVar4 = local_1b0;
          if ((long)(uVar27 - local_158) <= (long)local_1b0) {
            uVar4 = uVar27 - local_158;
          }
          local_100 = uVar27 - lVar24;
          if ((long)uVar14 <= (long)(uVar27 - lVar24)) {
            local_100 = uVar14;
          }
          local_188 = uVar22;
          local_180 = lVar26;
          local_130 = lVar24;
          if (-1 < local_190) {
            local_b8 = uVar3 & 0xfffffffffffffffc;
            lVar15 = 0;
            uVar27 = uVar4 & 0xfffffffffffffffc;
            local_148 = param_5 + lVar24 * 8;
            local_160 = uVar4 + local_158;
            local_e8 = local_1c8;
            local_f0 = local_1c0;
            lVar26 = local_140;
            lVar24 = local_190;
            do {
              uVar22 = local_100;
              puVar12 = local_120;
              uVar14 = local_140 + lVar15 * 6;
              local_c0 = lVar26;
              if (5 < lVar26) {
                local_c0 = 6;
              }
              lVar20 = uVar19 - lVar24;
              lVar16 = local_c0;
              if (local_c0 < 2) {
                lVar16 = 1;
              }
              if (5 < (long)uVar14) {
                uVar14 = 6;
              }
              lVar21 = lVar20;
              if (5 < lVar20) {
                lVar21 = 6;
              }
              local_e0 = lVar24 + local_138;
              local_118 = lVar26;
              local_f8 = lVar15;
              local_d8 = lVar21;
              if (0 < lVar20 - lVar21) {
                local_b0 = param_5 + (local_130 + local_e0 * param_6) * 8;
                puVar2 = local_150 + lVar24 * uVar19 * 8;
                    /* try { // try from 009cb288 to 009cb2b3 has its CatchHandler @ 009cb6fc */
                local_128 = lVar20;
                local_d0 = uVar14;
                lStack_a8 = param_6;
                *(long *)(puVar23 + -0x18) = lVar21 + lVar24;
                *(long *)(puVar23 + -0x10) = lVar21 + lVar24;
                *(ulong *)(puVar23 + -0x20) = uVar19;
                FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar12,puVar2,uVar22,
                             lVar20 - lVar21,lVar21,uVar19);
                lVar20 = local_128;
                uVar14 = local_d0;
              }
              puVar12 = local_120;
              if (0 < lVar20) {
                if ((long)local_100 < 1) {
                  do {
                    lVar16 = lVar16 + -1;
                  } while (lVar16 != 0);
                }
                else {
                  lVar26 = 0;
                  lVar20 = (local_130 + param_6 * (local_c0 + local_e8)) * 8;
                  lVar15 = param_5 + lVar20;
                  lVar16 = param_5 + (local_130 + param_6 * (local_c0 + local_f0)) * 8;
                  pdVar18 = (double *)(local_178 + lVar20);
                  lVar21 = (uVar14 + local_168 + local_f8 * -6) * param_6;
                  lVar20 = (uVar14 + local_170 + local_f8 * -6) * param_6;
                  local_d0 = local_158 + lVar21;
                  do {
                    lVar9 = (local_d8 + local_e0) - lVar26;
                    lVar6 = lVar9 + -1;
                    if (lVar26 != 0) {
                      lVar17 = lVar26 * param_6;
                      lVar10 = 0;
                      lVar11 = lVar16;
                      do {
                        dVar29 = *(double *)(param_3 + (lVar6 + (lVar10 + lVar9) * param_4) * 8);
                        if ((uVar4 < 4) ||
                           ((uVar14 = local_b8, pdVar7 = pdVar18,
                            param_5 + (local_d0 - lVar17) * 8 <
                            (ulong)(param_5 +
                                   (((local_160 + lVar20) - lVar17) + lVar10 * param_6) * 8) &&
                            ((ulong)(param_5 +
                                    (((local_158 + lVar20) - lVar17) + lVar10 * param_6) * 8) <
                             (ulong)(param_5 + ((local_160 + lVar21) - lVar17) * 8))))) {
                          uVar14 = 0;
LAB_009cb420:
                          lVar25 = uVar3 - uVar14;
                          pdVar7 = (double *)(lVar11 + uVar14 * 8);
                          pdVar28 = (double *)(lVar15 + uVar14 * 8);
                          do {
                            lVar25 = lVar25 + -1;
                            *pdVar28 = *pdVar28 - *pdVar7 * dVar29;
                            pdVar7 = pdVar7 + 1;
                            pdVar28 = pdVar28 + 1;
                          } while (lVar25 != 0);
                        }
                        else {
                          do {
                            uVar14 = uVar14 - 4;
                            pdVar7[-1] = pdVar7[-1] - dVar29 * pdVar7[-1];
                            pdVar7[-2] = pdVar7[-2] - dVar29 * pdVar7[-2];
                            pdVar7[1] = pdVar7[1] - dVar29 * pdVar7[1];
                            *pdVar7 = *pdVar7 - dVar29 * *pdVar7;
                            pdVar7 = pdVar7 + 4;
                          } while (uVar14 != 0);
                          uVar14 = uVar27;
                          if (uVar4 != uVar27) goto LAB_009cb420;
                        }
                        lVar10 = lVar10 + 1;
                        lVar11 = lVar11 + param_6 * 8;
                      } while (lVar10 != lVar26);
                    }
                    dVar29 = 1.0 / *(double *)(param_3 + (lVar6 + lVar6 * param_4) * 8);
                    pdVar7 = pdVar18;
                    uVar14 = local_b8;
                    if (uVar4 < 4) {
                      uVar14 = 0;
LAB_009cb4e0:
                      do {
                        uVar22 = uVar14 + 1;
                        *(double *)(lVar15 + uVar14 * 8) = dVar29 * *(double *)(lVar15 + uVar14 * 8)
                        ;
                        uVar14 = uVar22;
                      } while (uVar3 != uVar22);
                    }
                    else {
                      do {
                        uVar14 = uVar14 - 4;
                        pdVar7[-1] = dVar29 * pdVar7[-1];
                        pdVar7[-2] = dVar29 * pdVar7[-2];
                        pdVar7[1] = dVar29 * pdVar7[1];
                        *pdVar7 = dVar29 * *pdVar7;
                        pdVar7 = pdVar7 + 4;
                      } while (uVar14 != 0);
                      uVar14 = uVar27;
                      if (uVar4 != uVar27) goto LAB_009cb4e0;
                    }
                    lVar26 = lVar26 + 1;
                    pdVar18 = (double *)((long)pdVar18 + local_c8);
                    lVar15 = lVar15 + local_c8;
                    lVar16 = lVar16 + local_c8;
                  } while (lVar26 < local_c0);
                }
              }
              local_b0 = local_148 + local_e0 * param_6 * 8;
                    /* try { // try from 009cb51c to 009cb53b has its CatchHandler @ 009cb700 */
              local_110 = lVar24;
              lStack_a8 = param_6;
              FUN_0079f8f8(auStack_a0,local_120,&local_b0,local_d8,local_100,local_108,lVar24);
              local_f0 = local_f0 + -6;
              lVar26 = local_118 + 6;
              lVar15 = local_f8 + 1;
              local_e8 = local_e8 + -6;
              bVar1 = 5 < lVar24;
              uVar19 = local_108;
              lVar24 = lVar24 + -6;
            } while (bVar1);
          }
          lVar24 = local_130;
          uVar14 = local_198;
          uVar27 = local_1a0;
          if (0 < local_138) {
            local_b0 = param_5 + local_130 * 8;
                    /* try { // try from 009cb594 to 009cb5cf has its CatchHandler @ 009cb6f4 */
            lStack_a8 = param_6;
            *(undefined8 *)(puVar23 + -0x20) = 0xffffffffffffffff;
            uVar22 = local_100;
            lVar26 = local_138;
            puVar2 = local_1b8;
            *(undefined8 *)(puVar23 + -0x18) = 0;
            *(undefined8 *)(puVar23 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar12,puVar2,uVar22,uVar19,lVar26
                         ,0xffffffffffffffff);
            uVar19 = local_108;
          }
          lVar24 = lVar24 + uVar14;
          uVar22 = local_188 - uVar14;
          lVar26 = local_180 + 1;
        } while (lVar24 < (long)uVar27);
      }
      local_1d8 = local_1d8 + 1;
      local_1d0 = local_1d0 - local_1e8;
      uVar27 = local_1e0;
    } while (0 < (long)local_1e0);
  }
  if ((0x4000 < local_208) && (local_210 != (undefined1 *)0x0)) {
    free(*(void **)(local_210 + -8));
  }
  lVar26 = local_218;
  if ((0x4000 < local_1f8) && (local_200 != (undefined1 *)0x0)) {
    free(*(void **)(local_200 + -8));
  }
  if (*(long *)(lVar26 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009cb754  FUN_009cb754  size=228

void FUN_009cb754(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  uVar2 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar2 = param_5;
  }
  uVar2 = uVar2 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar3 = 0;
  }
  else if (param_4 < 1) {
    lVar3 = 0;
  }
  else {
    lVar4 = 0;
    lVar3 = 0;
    do {
      lVar5 = 0;
      puVar6 = (undefined8 *)(param_2 + 0x10 + lVar3 * 8);
      do {
        lVar3 = lVar3 + 4;
        puVar1 = (undefined8 *)(*param_3 + (lVar4 + param_3[1] * lVar5) * 8);
        lVar5 = lVar5 + 1;
        puVar6[-2] = *puVar1;
        puVar6[-1] = puVar1[1];
        *puVar6 = puVar1[2];
        puVar6[1] = puVar1[3];
        puVar6 = puVar6 + 4;
      } while (param_4 != lVar5);
      lVar4 = lVar4 + 4;
    } while (lVar4 < (long)uVar2);
  }
  if (((long)uVar2 < (long)param_5) && (0 < param_4)) {
    do {
      lVar4 = 0;
      do {
        *(undefined8 *)(param_2 + lVar3 * 8 + lVar4 * 8) =
             *(undefined8 *)(*param_3 + (uVar2 + param_3[1] * lVar4) * 8);
        lVar4 = lVar4 + 1;
      } while (param_4 != lVar4);
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + lVar4;
    } while (uVar2 != param_5);
  }
  return;
}


// ==== 009cb838  FUN_009cb838  size=296

void FUN_009cb838(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5,
                 long param_6,long param_7)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  
  uVar3 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar3 = param_5;
  }
  uVar3 = uVar3 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar5 = 0;
  }
  else if (param_4 < 1) {
    uVar2 = uVar3;
    if ((long)uVar3 < 5) {
      uVar2 = 4;
    }
    lVar5 = param_6 * 4 + (uVar2 - 1 >> 2) * (param_6 * 4 + param_4 * -4) + param_4 * -4;
  }
  else {
    lVar6 = 0;
    lVar4 = 0;
    do {
      lVar5 = param_6 * 4 + param_4 * -4 + lVar4;
      lVar7 = 0;
      puVar8 = (undefined8 *)(param_2 + param_7 * 0x20 + 0x10 + lVar4 * 8);
      do {
        lVar5 = lVar5 + 4;
        puVar1 = (undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar7) * 8);
        lVar7 = lVar7 + 1;
        puVar8[-2] = *puVar1;
        puVar8[-1] = puVar1[1];
        *puVar8 = puVar1[2];
        puVar8[1] = puVar1[3];
        puVar8 = puVar8 + 4;
      } while (param_4 != lVar7);
      lVar6 = lVar6 + 4;
      lVar4 = lVar5;
    } while (lVar6 < (long)uVar3);
  }
  if (((long)uVar3 < (long)param_5) && (0 < param_4)) {
    do {
      lVar6 = 0;
      do {
        *(undefined8 *)(param_2 + (param_7 + lVar5) * 8 + lVar6 * 8) =
             *(undefined8 *)(*param_3 + (uVar3 + param_3[1] * lVar6) * 8);
        lVar6 = lVar6 + 1;
      } while (param_4 != lVar6);
      uVar3 = uVar3 + 1;
      lVar5 = (param_6 - param_4) + lVar5 + lVar6;
    } while (uVar3 != param_5);
  }
  return;
}


// ==== 009cb960  FUN_009cb960  size=672

void FUN_009cb960(long param_1,undefined8 param_2,undefined8 param_3)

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
      FUN_009cc0c4(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_009cbbfc;
    }
    else {
      FUN_009cbc08(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_009cbbfc:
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
        puVar1 = PTR_DAT_0199b620 + 0x10;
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
LAB_009cbb44:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_009cbb44;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 009cbb7c to 009cbb83 has its CatchHandler @ 009cbc00 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_009cbaec:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_009cbaec;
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
      puVar1 = PTR_DAT_0199b618 + 0x10;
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
LAB_009cba30:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_009cba30;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 009cba68 to 009cba6f has its CatchHandler @ 009cbc04 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_009cb9d8:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_009cb9d8;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_009cbbfc;
  }
  return;
}


// ==== 009cbc08  FUN_009cbc08  size=1212

void FUN_009cbc08(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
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
  double dVar22;
  
  lVar4 = param_1[2];
  lVar6 = **(long **)(lVar4 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar4 + 0x20))[1] - lVar6) >> 5)) {
    lVar5 = (long)param_2;
    do {
      puVar1 = (undefined8 *)(lVar6 + lVar5 * 0x20);
      piVar2 = (int *)puVar1[1];
      pdVar7 = (double *)(*param_1 + lVar5 * 0x30);
      for (piVar8 = (int *)*puVar1; piVar8 != piVar2; piVar8 = piVar8 + 4) {
        while( true ) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)*piVar8 * 0x30);
          if (*(int *)(lVar4 + 0x30) != 0) break;
          *pdVar7 = *pdVar7 + pdVar10[4] * pdVar9[4] + pdVar10[2] * pdVar9[2] + *pdVar10 * *pdVar9 +
                              pdVar10[5] * pdVar9[5] + pdVar10[3] * pdVar9[3] +
                              pdVar10[1] * pdVar9[1];
          pdVar7[1] = pdVar7[1] +
                      pdVar10[10] * pdVar9[4] + pdVar10[8] * pdVar9[2] + pdVar10[6] * *pdVar9 +
                      pdVar10[0xb] * pdVar9[5] + pdVar10[9] * pdVar9[3] + pdVar10[7] * pdVar9[1];
          pdVar7[2] = pdVar7[2] +
                      pdVar10[0x10] * pdVar9[4] + pdVar10[0xe] * pdVar9[2] + pdVar10[0xc] * *pdVar9
                      + pdVar10[0x11] * pdVar9[5] + pdVar10[0xf] * pdVar9[3] +
                        pdVar10[0xd] * pdVar9[1];
          pdVar7[3] = pdVar7[3] +
                      pdVar10[0x16] * pdVar9[4] + pdVar10[0x14] * pdVar9[2] +
                      pdVar10[0x12] * *pdVar9 +
                      pdVar10[0x17] * pdVar9[5] + pdVar10[0x15] * pdVar9[3] +
                      pdVar10[0x13] * pdVar9[1];
          pdVar7[4] = pdVar7[4] +
                      pdVar10[0x1c] * pdVar9[4] + pdVar10[0x1a] * pdVar9[2] +
                      pdVar10[0x18] * *pdVar9 +
                      pdVar10[0x1d] * pdVar9[5] + pdVar10[0x1b] * pdVar9[3] +
                      pdVar10[0x19] * pdVar9[1];
          pdVar7[5] = pdVar7[5] +
                      pdVar10[0x22] * pdVar9[4] + pdVar10[0x20] * pdVar9[2] +
                      pdVar10[0x1e] * *pdVar9 +
                      pdVar10[0x23] * pdVar9[5] + pdVar10[0x21] * pdVar9[3] +
                      pdVar10[0x1f] * pdVar9[1];
          piVar8 = piVar8 + 4;
          if (piVar8 == piVar2) goto LAB_009cbe80;
        }
        dVar13 = *pdVar10;
        dVar11 = *pdVar9;
        pdVar3 = pdVar9 + 1;
        dVar14 = pdVar10[6];
        dVar16 = pdVar10[0xc];
        dVar18 = pdVar9[2];
        dVar19 = pdVar9[3];
        dVar20 = *pdVar3;
        dVar17 = pdVar10[0x12];
        dVar22 = pdVar10[0x18];
        dVar12 = pdVar9[4];
        dVar15 = pdVar9[5];
        dVar21 = pdVar10[0x1e];
        pdVar7[1] = pdVar7[1] +
                    pdVar10[1] * dVar11 + pdVar10[7] * dVar20 + pdVar10[0xd] * dVar18 +
                    pdVar10[0x13] * dVar19 + pdVar10[0x19] * dVar12 + pdVar10[0x1f] * dVar15;
        *pdVar7 = *pdVar7 + dVar13 * dVar11 + dVar14 * dVar20 + dVar16 * dVar18 + dVar17 * dVar19 +
                            dVar22 * dVar12 + dVar21 * dVar15;
        dVar11 = pdVar10[2];
        dVar13 = *pdVar9;
        dVar14 = pdVar10[8];
        dVar16 = *pdVar3;
        dVar18 = pdVar10[0xe];
        dVar20 = pdVar9[2];
        dVar22 = pdVar9[3];
        dVar19 = pdVar10[0x14];
        dVar21 = pdVar10[0x1a];
        dVar15 = pdVar9[4];
        dVar17 = pdVar9[5];
        dVar12 = pdVar10[0x20];
        pdVar7[3] = pdVar7[3] +
                    pdVar10[3] * dVar13 + pdVar10[9] * dVar16 + pdVar10[0xf] * dVar20 +
                    pdVar10[0x15] * dVar22 + pdVar10[0x1b] * dVar15 + pdVar10[0x21] * dVar17;
        pdVar7[2] = pdVar7[2] +
                    dVar11 * dVar13 + dVar14 * dVar16 + dVar18 * dVar20 + dVar19 * dVar22 +
                    dVar21 * dVar15 + dVar12 * dVar17;
        dVar11 = pdVar10[4];
        dVar13 = *pdVar9;
        dVar14 = pdVar10[10];
        dVar16 = *pdVar3;
        dVar18 = pdVar10[0x10];
        dVar22 = pdVar9[2];
        dVar21 = pdVar9[3];
        dVar20 = pdVar10[0x16];
        dVar12 = pdVar10[0x1c];
        dVar17 = pdVar9[4];
        dVar19 = pdVar9[5];
        dVar15 = pdVar10[0x22];
        pdVar7[5] = pdVar7[5] +
                    pdVar10[5] * dVar13 + pdVar10[0xb] * dVar16 + pdVar10[0x11] * dVar22 +
                    pdVar10[0x17] * dVar21 + pdVar10[0x1d] * dVar17 + pdVar10[0x23] * dVar19;
        pdVar7[4] = pdVar7[4] +
                    dVar11 * dVar13 + dVar14 * dVar16 + dVar18 * dVar22 + dVar20 * dVar21 +
                    dVar12 * dVar17 + dVar15 * dVar19;
      }
LAB_009cbe80:
      puVar1 = (undefined8 *)(**(long **)(lVar4 + 0x28) + lVar5 * 0x20);
      piVar2 = (int *)puVar1[1];
      for (piVar8 = (int *)*puVar1; piVar8 != piVar2; piVar8 = piVar8 + 4) {
        while (*piVar8 != (int)lVar5) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)(*piVar8 * 6) * 8);
          if (*(int *)(lVar4 + 0x30) != 0) {
            *pdVar7 = *pdVar7 + pdVar10[4] * pdVar9[4] + pdVar10[2] * pdVar9[2] + *pdVar10 * *pdVar9
                                + pdVar10[5] * pdVar9[5] + pdVar10[3] * pdVar9[3] +
                                  pdVar10[1] * pdVar9[1];
            pdVar7[1] = pdVar7[1] +
                        pdVar10[10] * pdVar9[4] + pdVar10[8] * pdVar9[2] + pdVar10[6] * *pdVar9 +
                        pdVar10[0xb] * pdVar9[5] + pdVar10[9] * pdVar9[3] + pdVar10[7] * pdVar9[1];
            pdVar7[2] = pdVar7[2] +
                        pdVar10[0x10] * pdVar9[4] + pdVar10[0xe] * pdVar9[2] +
                        pdVar10[0xc] * *pdVar9 +
                        pdVar10[0x11] * pdVar9[5] + pdVar10[0xf] * pdVar9[3] +
                        pdVar10[0xd] * pdVar9[1];
            pdVar7[3] = pdVar7[3] +
                        pdVar10[0x16] * pdVar9[4] + pdVar10[0x14] * pdVar9[2] +
                        pdVar10[0x12] * *pdVar9 +
                        pdVar10[0x17] * pdVar9[5] + pdVar10[0x15] * pdVar9[3] +
                        pdVar10[0x13] * pdVar9[1];
            pdVar7[4] = pdVar7[4] +
                        pdVar10[0x1c] * pdVar9[4] + pdVar10[0x1a] * pdVar9[2] +
                        pdVar10[0x18] * *pdVar9 +
                        pdVar10[0x1d] * pdVar9[5] + pdVar10[0x1b] * pdVar9[3] +
                        pdVar10[0x19] * pdVar9[1];
            pdVar7[5] = pdVar7[5] +
                        pdVar10[0x22] * pdVar9[4] + pdVar10[0x20] * pdVar9[2] +
                        pdVar10[0x1e] * *pdVar9 +
                        pdVar10[0x23] * pdVar9[5] + pdVar10[0x21] * pdVar9[3] +
                        pdVar10[0x1f] * pdVar9[1];
            break;
          }
          dVar13 = *pdVar10;
          dVar11 = *pdVar9;
          pdVar3 = pdVar9 + 1;
          dVar14 = pdVar10[6];
          dVar16 = pdVar10[0xc];
          dVar18 = pdVar9[2];
          dVar19 = pdVar9[3];
          dVar20 = *pdVar3;
          dVar17 = pdVar10[0x12];
          dVar22 = pdVar10[0x18];
          dVar12 = pdVar9[4];
          dVar15 = pdVar9[5];
          dVar21 = pdVar10[0x1e];
          pdVar7[1] = pdVar7[1] +
                      pdVar10[1] * dVar11 + pdVar10[7] * dVar20 + pdVar10[0xd] * dVar18 +
                      pdVar10[0x13] * dVar19 + pdVar10[0x19] * dVar12 + pdVar10[0x1f] * dVar15;
          *pdVar7 = *pdVar7 + dVar13 * dVar11 + dVar14 * dVar20 + dVar16 * dVar18 + dVar17 * dVar19
                              + dVar22 * dVar12 + dVar21 * dVar15;
          dVar11 = pdVar10[2];
          dVar13 = *pdVar9;
          dVar14 = pdVar10[8];
          dVar16 = *pdVar3;
          dVar18 = pdVar10[0xe];
          dVar20 = pdVar9[2];
          dVar22 = pdVar9[3];
          dVar19 = pdVar10[0x14];
          dVar21 = pdVar10[0x1a];
          dVar15 = pdVar9[4];
          dVar17 = pdVar9[5];
          dVar12 = pdVar10[0x20];
          pdVar7[3] = pdVar7[3] +
                      pdVar10[3] * dVar13 + pdVar10[9] * dVar16 + pdVar10[0xf] * dVar20 +
                      pdVar10[0x15] * dVar22 + pdVar10[0x1b] * dVar15 + pdVar10[0x21] * dVar17;
          pdVar7[2] = pdVar7[2] +
                      dVar11 * dVar13 + dVar14 * dVar16 + dVar18 * dVar20 + dVar19 * dVar22 +
                      dVar21 * dVar15 + dVar12 * dVar17;
          dVar11 = pdVar10[4];
          dVar13 = *pdVar9;
          dVar14 = pdVar10[10];
          dVar16 = *pdVar3;
          dVar18 = pdVar10[0x10];
          dVar22 = pdVar9[2];
          dVar21 = pdVar9[3];
          dVar20 = pdVar10[0x16];
          dVar12 = pdVar10[0x1c];
          dVar17 = pdVar9[4];
          dVar19 = pdVar9[5];
          dVar15 = pdVar10[0x22];
          pdVar7[5] = pdVar7[5] +
                      pdVar10[5] * dVar13 + pdVar10[0xb] * dVar16 + pdVar10[0x11] * dVar22 +
                      pdVar10[0x17] * dVar21 + pdVar10[0x1d] * dVar17 + pdVar10[0x23] * dVar19;
          pdVar7[4] = pdVar7[4] +
                      dVar11 * dVar13 + dVar14 * dVar16 + dVar18 * dVar22 + dVar20 * dVar21 +
                      dVar12 * dVar17 + dVar15 * dVar19;
          piVar8 = piVar8 + 4;
          if (piVar8 == piVar2) goto LAB_009cbc34;
        }
      }
LAB_009cbc34:
      lVar5 = lVar5 + param_3;
      lVar6 = **(long **)(lVar4 + 0x20);
    } while (lVar5 < (int)((ulong)((*(long **)(lVar4 + 0x20))[1] - lVar6) >> 5));
  }
  return;
}


// ==== 009cc0c4  FUN_009cc0c4  size=644

void FUN_009cc0c4(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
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
  
  lVar4 = param_1[2];
  plVar8 = *(long **)(lVar4 + 0x20);
  lVar6 = *plVar8;
  if (param_2 < (int)((ulong)(plVar8[1] - lVar6) >> 5)) {
    lVar5 = (long)param_2;
    do {
      plVar1 = (long *)(lVar6 + lVar5 * 0x20);
      piVar7 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar7 != piVar2) {
        pdVar9 = (double *)(*param_1 + lVar5 * 0x30);
        do {
          while( true ) {
            pdVar11 = *(double **)(piVar7 + 2);
            pdVar10 = (double *)(param_1[1] + (long)*piVar7 * 0x30);
            if (*(int *)(lVar4 + 0x30) != 0) break;
            *pdVar9 = *pdVar9 + pdVar11[4] * pdVar10[4] + pdVar11[2] * pdVar10[2] +
                                *pdVar11 * *pdVar10 +
                                pdVar11[5] * pdVar10[5] + pdVar11[3] * pdVar10[3] +
                                pdVar11[1] * pdVar10[1];
            pdVar9[1] = pdVar9[1] +
                        pdVar11[10] * pdVar10[4] + pdVar11[8] * pdVar10[2] + pdVar11[6] * *pdVar10 +
                        pdVar11[0xb] * pdVar10[5] + pdVar11[9] * pdVar10[3] +
                        pdVar11[7] * pdVar10[1];
            pdVar9[2] = pdVar9[2] +
                        pdVar11[0x10] * pdVar10[4] + pdVar11[0xe] * pdVar10[2] +
                        pdVar11[0xc] * *pdVar10 +
                        pdVar11[0x11] * pdVar10[5] + pdVar11[0xf] * pdVar10[3] +
                        pdVar11[0xd] * pdVar10[1];
            pdVar9[3] = pdVar9[3] +
                        pdVar11[0x16] * pdVar10[4] + pdVar11[0x14] * pdVar10[2] +
                        pdVar11[0x12] * *pdVar10 +
                        pdVar11[0x17] * pdVar10[5] + pdVar11[0x15] * pdVar10[3] +
                        pdVar11[0x13] * pdVar10[1];
            pdVar9[4] = pdVar9[4] +
                        pdVar11[0x1c] * pdVar10[4] + pdVar11[0x1a] * pdVar10[2] +
                        pdVar11[0x18] * *pdVar10 +
                        pdVar11[0x1d] * pdVar10[5] + pdVar11[0x1b] * pdVar10[3] +
                        pdVar11[0x19] * pdVar10[1];
            pdVar9[5] = pdVar9[5] +
                        pdVar11[0x22] * pdVar10[4] + pdVar11[0x20] * pdVar10[2] +
                        pdVar11[0x1e] * *pdVar10 +
                        pdVar11[0x23] * pdVar10[5] + pdVar11[0x21] * pdVar10[3] +
                        pdVar11[0x1f] * pdVar10[1];
            piVar7 = piVar7 + 4;
            if (piVar7 == piVar2) goto LAB_009cc0f0;
          }
          dVar14 = *pdVar11;
          dVar12 = *pdVar10;
          pdVar3 = pdVar10 + 1;
          dVar15 = pdVar11[6];
          dVar17 = pdVar11[0xc];
          dVar19 = pdVar10[2];
          dVar20 = pdVar10[3];
          dVar21 = *pdVar3;
          dVar18 = pdVar11[0x12];
          dVar23 = pdVar11[0x18];
          dVar13 = pdVar10[4];
          dVar16 = pdVar10[5];
          dVar22 = pdVar11[0x1e];
          pdVar9[1] = pdVar9[1] +
                      pdVar11[1] * dVar12 + pdVar11[7] * dVar21 + pdVar11[0xd] * dVar19 +
                      pdVar11[0x13] * dVar20 + pdVar11[0x19] * dVar13 + pdVar11[0x1f] * dVar16;
          *pdVar9 = *pdVar9 + dVar14 * dVar12 + dVar15 * dVar21 + dVar17 * dVar19 + dVar18 * dVar20
                              + dVar23 * dVar13 + dVar22 * dVar16;
          dVar12 = pdVar11[2];
          dVar14 = *pdVar10;
          dVar15 = pdVar11[8];
          dVar17 = *pdVar3;
          dVar19 = pdVar11[0xe];
          dVar21 = pdVar10[2];
          dVar23 = pdVar10[3];
          dVar20 = pdVar11[0x14];
          dVar22 = pdVar11[0x1a];
          dVar16 = pdVar10[4];
          dVar18 = pdVar10[5];
          dVar13 = pdVar11[0x20];
          pdVar9[3] = pdVar9[3] +
                      pdVar11[3] * dVar14 + pdVar11[9] * dVar17 + pdVar11[0xf] * dVar21 +
                      pdVar11[0x15] * dVar23 + pdVar11[0x1b] * dVar16 + pdVar11[0x21] * dVar18;
          pdVar9[2] = pdVar9[2] +
                      dVar12 * dVar14 + dVar15 * dVar17 + dVar19 * dVar21 + dVar20 * dVar23 +
                      dVar22 * dVar16 + dVar13 * dVar18;
          dVar12 = pdVar11[4];
          dVar14 = *pdVar10;
          dVar15 = pdVar11[10];
          dVar17 = *pdVar3;
          dVar19 = pdVar11[0x10];
          dVar23 = pdVar10[2];
          dVar22 = pdVar10[3];
          dVar21 = pdVar11[0x16];
          dVar13 = pdVar11[0x1c];
          dVar18 = pdVar10[4];
          dVar20 = pdVar10[5];
          dVar16 = pdVar11[0x22];
          pdVar9[5] = pdVar9[5] +
                      pdVar11[5] * dVar14 + pdVar11[0xb] * dVar17 + pdVar11[0x11] * dVar23 +
                      pdVar11[0x17] * dVar22 + pdVar11[0x1d] * dVar18 + pdVar11[0x23] * dVar20;
          pdVar9[4] = pdVar9[4] +
                      dVar12 * dVar14 + dVar15 * dVar17 + dVar19 * dVar23 + dVar21 * dVar22 +
                      dVar13 * dVar18 + dVar16 * dVar20;
          piVar7 = piVar7 + 4;
        } while (piVar7 != piVar2);
LAB_009cc0f0:
        plVar8 = *(long **)(lVar4 + 0x20);
      }
      lVar6 = *plVar8;
      lVar5 = lVar5 + param_3;
    } while (lVar5 < (int)((ulong)(plVar8[1] - lVar6) >> 5));
  }
  return;
}


// ==== 009cc348  FUN_009cc348  size=56

void FUN_009cc348(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b618 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009cc380  FUN_009cc380  size=36

void FUN_009cc380(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b618 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009cc3a4  FUN_009cc3a4  size=16

void FUN_009cc3a4(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009cbc08(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009cc3b4  FUN_009cc3b4  size=72

long FUN_009cc3b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b628) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b628),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009cc3fc  FUN_009cc3fc  size=12

undefined * FUN_009cc3fc(void)

{
  return PTR_PTR_0199b630;
}


// ==== 009cc408  FUN_009cc408  size=56

void FUN_009cc408(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199b620 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 009cc440  FUN_009cc440  size=36

void FUN_009cc440(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199b620 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 009cc464  FUN_009cc464  size=16

void FUN_009cc464(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_009cc0c4(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 009cc474  FUN_009cc474  size=72

long FUN_009cc474(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b638) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199b638),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009cc4bc  FUN_009cc4bc  size=12

undefined * FUN_009cc4bc(void)

{
  return PTR_PTR_0199b640;
}


// ==== 009cc4c8  FUN_009cc4c8  size=336

void FUN_009cc4c8(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_38 [8];
  
  FUN_009b760c(param_2);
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
        FUN_009cc618(param_1,param_2);
      }
      else {
        FUN_009ce10c();
      }
    }
    else if (*(int *)(param_1[1] + 0x30) == 0) {
      FUN_009cfc00();
    }
    else {
      FUN_009d16f4();
    }
  }
  return;
}


// ==== 009cc618  FUN_009cc618  size=6896

void FUN_009cc618(long *param_1,long param_2)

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
LAB_009cca0c:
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
                        goto LAB_009cca38;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ccd2c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cc93c:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009ccd2c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cc93c;
LAB_009ccd2c:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cc7fc;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ccdb4:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cc7fc;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ccdb4;
LAB_009cc7fc:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_009cca0c;
LAB_009cca38:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_009cc82c;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cce14;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ccab4:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009cce14;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ccab4;
LAB_009cce14:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cced0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cce9c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cced0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cce9c;
LAB_009cced0:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cc818:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ccf14;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cc9fc:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009ccf14;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cc9fc;
LAB_009ccf14:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ccfd0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ccf9c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ccfd0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ccf9c;
LAB_009ccfd0:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_009cc818;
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
                          goto LAB_009cc82c;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_009cc82c;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ccbd0;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009ccb9c:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_009ccbd0;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ccb9c;
LAB_009ccbd0:
                          puVar15 = (undefined8 *)FUN_009b6afc();
                        }
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ccc8c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ccc58:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ccc8c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ccc58;
LAB_009ccc8c:
                        lVar27 = FUN_009b6afc();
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
LAB_009cc82c:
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
                        if (*puVar17 == local_a4) goto LAB_009cd0d8;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cd59c;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009cd1ec:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_009cd59c;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cd1ec;
LAB_009cd59c:
                          lVar27 = FUN_009b6afc();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_009cd0c4;
                      }
LAB_009cd2c4:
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
                    else if (lVar28 != 0) goto LAB_009cd2c4;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_009cd0d8;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cd0ac;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_009cd374:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_009cd0ac;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cd374;
LAB_009cd0ac:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_009cd388:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_009cd4d0;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cd45c;
                              goto LAB_009cd490;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x009cd470;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_009cd0d8;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_009cd0d8;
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
                    goto LAB_009cd0d8;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009cd558;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_009cd2b4:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_009cd558;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009cd2b4;
LAB_009cd558:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_009cd0c4:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_009cd0d8:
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
                          if (*puVar17 == local_a8) goto LAB_009cd664;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cdb30;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009cd780:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009cdb30;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cd780;
LAB_009cdb30:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009cd650;
                        }
LAB_009cd858:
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
                      else if (lVar28 != 0) goto LAB_009cd858;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_009cd664;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cd638;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cd908:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cd638;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cd908;
LAB_009cd638:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_009cd91c:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_009cda64;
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
                                goto LAB_009cd9f0;
                                goto LAB_009cda24;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009cda04;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_009cd664;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009cd664;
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
                         ) goto LAB_009cd664;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009cdaec;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009cd848:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009cdaec;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009cd848;
LAB_009cdaec:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cd650:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009cd664:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_009cdbf0;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce0dc;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009cdd14:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009ce0dc;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cdd14;
LAB_009ce0dc:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009cdbdc;
                        }
LAB_009cddf4:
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
                      else if (lVar28 != 0) goto LAB_009cddf4;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_009cdbf0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cdbc4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cdeac:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cdbc4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cdeac;
LAB_009cdbc4:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_009cdec0:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_009ce010;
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
                                goto LAB_009cdf9c;
                                goto LAB_009cdfd0;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009cdfb0;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_009cdbf0;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009cdbf0;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_009cdbf0;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009ce098;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009cdde4:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009ce098;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009cdde4;
LAB_009ce098:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cdbdc:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009cdbf0:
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
    FUN_009d3320(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_0199b648 + 0x10;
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
LAB_009cc6e4:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_009cc6e4;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 009cc720 to 009cc723 has its CatchHandler @ 009ce108 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_009cc754:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_009cc754;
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
joined_r0x009cd470:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cd490;
  }
LAB_009cd45c:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cd490:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009cd4d0:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cd0d8;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cd0d8;
  goto LAB_009cd388;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009cda04:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cda24;
  }
LAB_009cd9f0:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cda24:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009cda64:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cd664;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cd664;
  goto LAB_009cd91c;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009cdfb0:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cdfd0;
  }
LAB_009cdf9c:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cdfd0:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009ce010:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cdbf0;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cdbf0;
  goto LAB_009cdec0;
}


// ==== 009ce10c  FUN_009ce10c  size=6896

void FUN_009ce10c(long *param_1,long param_2)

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
LAB_009ce500:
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
                        goto LAB_009ce52c;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce820;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce430:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009ce820;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce430;
LAB_009ce820:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce2f0;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce8a8:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ce2f0;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce8a8;
LAB_009ce2f0:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = (int *)(*plVar10 + 8);
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0) goto LAB_009ce500;
LAB_009ce52c:
                      if ((piVar30 == piVar18) || (*piVar30 != *piVar26)) goto LAB_009ce320;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce908;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce5a8:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009ce908;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce5a8;
LAB_009ce908:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce9c4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce990:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ce9c4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce990;
LAB_009ce9c4:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar30 = piVar30 + 2;
                      piVar26 = (int *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
LAB_009ce30c:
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
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cea08;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce4f0:
                        puVar15 = *(undefined8 **)(puVar17 + 2);
                        if (puVar15 == (undefined8 *)0x0) goto LAB_009cea08;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce4f0;
LAB_009cea08:
                        puVar15 = (undefined8 *)FUN_009b6afc();
                        uVar12 = (ulong)local_a4;
                      }
                      puVar15[9] = 0;
                      puVar15[8] = 0;
                      puVar15[0xb] = 0;
                      puVar15[10] = 0;
                      puVar15[5] = 0;
                      puVar15[4] = 0;
                      puVar15[7] = 0;
                      puVar15[6] = 0;
                      puVar15[1] = 0;
                      *puVar15 = 0;
                      puVar15[3] = 0;
                      puVar15[2] = 0;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)uVar12 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ceac4;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cea90:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ceac4;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cea90;
LAB_009ceac4:
                        lVar27 = FUN_009b6afc();
                      }
                      piVar26 = piVar26 + 2;
                      piVar30 = (int *)(*plVar2 + 8);
                      local_b8 = lVar27;
                      goto LAB_009ce30c;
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
                          goto LAB_009ce320;
                        }
                        if (*(int *)((long)piVar26 + uVar19) <= iVar3) break;
                        uVar22 = uVar22 + 1;
                        if ((long)piVar18 - (long)piVar30 >> 4 == (long)(int)uVar22)
                        goto LAB_009ce320;
                      }
                      if (!bVar9) {
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) +
                                            (long)(int)local_a4 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                        if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce6c4;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009ce690:
                          puVar15 = *(undefined8 **)(puVar17 + 2);
                          if (puVar15 == (undefined8 *)0x0) goto LAB_009ce6c4;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce690;
LAB_009ce6c4:
                          puVar15 = (undefined8 *)FUN_009b6afc();
                        }
                        puVar15[9] = 0;
                        puVar15[8] = 0;
                        puVar15[0xb] = 0;
                        puVar15[10] = 0;
                        puVar15[5] = 0;
                        puVar15[4] = 0;
                        puVar15[7] = 0;
                        puVar15[6] = 0;
                        puVar15[1] = 0;
                        *puVar15 = 0;
                        puVar15[3] = 0;
                        puVar15[2] = 0;
                      }
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20)
                      ;
                      lVar27 = **(long **)(param_2 + 0x20) + (long)(int)local_a4 * 0x20;
                      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ce780;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009ce74c:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009ce780;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009ce74c;
LAB_009ce780:
                        lVar27 = FUN_009b6afc();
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
LAB_009ce320:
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
                        if (*puVar17 == local_a4) goto LAB_009cebcc;
                        puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                        lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                        if (pcVar11[2] == '\0') {
                          puVar14 = puVar17;
                          do {
                            puVar17 = puVar14;
                            if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cf090;
                            puVar14 = puVar17 + 4;
                          } while (*puVar17 != local_a8);
LAB_009cece0:
                          lVar27 = *(long *)(puVar17 + 2);
                          if (lVar27 == 0) goto LAB_009cf090;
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
                          if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cece0;
LAB_009cf090:
                          lVar27 = FUN_009b6afc();
                        }
                        puVar17 = (uint *)(*plVar10 + 8);
                        puVar29 = (uint *)(*plVar2 + 8);
                        local_b8 = lVar27;
                        goto LAB_009cebb8;
                      }
LAB_009cedb8:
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
                    else if (lVar28 != 0) goto LAB_009cedb8;
                    if (((puVar29 == puVar20) || (*puVar29 != *puVar17)) || (*puVar17 == local_a4))
                    goto LAB_009cebcc;
                    puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar14 = puVar17;
                      do {
                        puVar17 = puVar14;
                        if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009ceba0;
                        puVar14 = puVar17 + 4;
                      } while (*puVar17 != local_a8);
LAB_009cee68:
                      lVar27 = *(long *)(puVar17 + 2);
                      if (lVar27 == 0) goto LAB_009ceba0;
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
                      if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cee68;
LAB_009ceba0:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar29 = puVar29 + 2;
                    puVar17 = (uint *)(*plVar10 + 8);
                    local_b8 = lVar27;
                  }
                  else {
                    if (lVar28 != 0x10) {
                      uVar12 = 0;
                      uVar22 = 0;
LAB_009cee7c:
                      do {
                        uVar4 = *(uint *)((long)puVar17 +
                                         (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar22 << 4));
                        uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                        while (*(int *)((long)puVar29 + uVar19) <= (int)uVar4) {
                          if ((int)uVar4 <= *(int *)((long)puVar29 + uVar19)) {
                            if (uVar4 == local_a4) goto LAB_009cefc4;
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
                              if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cef50;
                              goto LAB_009cef84;
                            }
                            puVar14 = puVar17;
                            goto joined_r0x009cef64;
                          }
                          uVar5 = (int)uVar12 + 1;
                          uVar12 = (ulong)uVar5;
                          uVar19 = uVar19 + 0x10;
                          if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                          goto LAB_009cebcc;
                        }
                        uVar22 = uVar22 + 1;
                      } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                      goto LAB_009cebcc;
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
                    goto LAB_009cebcc;
                    puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                    lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                    if (pcVar11[2] == '\0') {
                      puVar29 = puVar14;
                      do {
                        puVar14 = puVar29;
                        if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009cf04c;
                        puVar29 = puVar14 + 4;
                      } while (*puVar14 != local_a8);
LAB_009ceda8:
                      lVar27 = *(long *)(puVar14 + 2);
                      if (lVar27 == 0) goto LAB_009cf04c;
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
                      if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009ceda8;
LAB_009cf04c:
                      lVar27 = FUN_009b6afc();
                    }
                    puVar17 = puVar17 + 2;
                    puVar29 = (uint *)(*plVar2 + 8);
                    local_b8 = lVar27;
                  }
LAB_009cebb8:
                  FUN_009d31e8(param_2 + 0x58,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                }
              }
            }
LAB_009cebcc:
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
                          if (*puVar17 == local_a8) goto LAB_009cf158;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cf624;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009cf274:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009cf624;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cf274;
LAB_009cf624:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009cf144;
                        }
LAB_009cf34c:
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
                      else if (lVar28 != 0) goto LAB_009cf34c;
                      if (((puVar29 == puVar20) || (*puVar29 == local_a8)) || (*puVar29 != *puVar17)
                         ) goto LAB_009cf158;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cf12c;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cf3fc:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cf12c;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cf3fc;
LAB_009cf12c:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar12 = 0;
                        uVar22 = 0;
LAB_009cf410:
                        do {
                          iVar3 = *(int *)((long)puVar17 +
                                          (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar4 = *(uint *)((long)puVar29 + uVar19), (int)uVar4 <= iVar3) {
                            if (iVar3 <= (int)uVar4) {
                              if (uVar4 == local_a8) goto LAB_009cf558;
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
                                goto LAB_009cf4e4;
                                goto LAB_009cf518;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009cf4f8;
                            }
                            uVar4 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar4;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar4)
                            goto LAB_009cf158;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009cf158;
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
                         ) goto LAB_009cf158;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009cf5e0;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009cf33c:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009cf5e0;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009cf33c;
LAB_009cf5e0:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cf144:
                    FUN_009d31e8(param_2 + 0x78,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009cf158:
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
                          if ((uVar22 == local_a4) || (uVar22 == local_a8)) goto LAB_009cf6e4;
                          puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                          lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                          if (pcVar11[2] == '\0') {
                            puVar14 = puVar17;
                            do {
                              puVar17 = puVar14;
                              if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cfbd0;
                              puVar14 = puVar17 + 4;
                            } while (*puVar17 != local_a8);
LAB_009cf808:
                            lVar27 = *(long *)(puVar17 + 2);
                            if (lVar27 == 0) goto LAB_009cfbd0;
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
                            if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cf808;
LAB_009cfbd0:
                            lVar27 = FUN_009b6afc();
                          }
                          puVar17 = (uint *)(*plVar10 + 8);
                          puVar29 = (uint *)(*plVar2 + 8);
                          local_b8 = lVar27;
                          goto LAB_009cf6d0;
                        }
LAB_009cf8e8:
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
                      else if (lVar28 != 0) goto LAB_009cf8e8;
                      if ((((puVar29 == puVar20) || (*puVar29 == local_a8)) ||
                          (*puVar29 != *puVar17)) || (*puVar17 == local_a4)) goto LAB_009cf6e4;
                      puVar17 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar14 = puVar17;
                        do {
                          puVar17 = puVar14;
                          if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cf6b8;
                          puVar14 = puVar17 + 4;
                        } while (*puVar17 != local_a8);
LAB_009cf9a0:
                        lVar27 = *(long *)(puVar17 + 2);
                        if (lVar27 == 0) goto LAB_009cf6b8;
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
                        if ((puVar17 != puVar14) && (*puVar17 == local_a8)) goto LAB_009cf9a0;
LAB_009cf6b8:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar29 = puVar29 + 2;
                      puVar17 = (uint *)(*plVar10 + 8);
                      local_b8 = lVar27;
                    }
                    else {
                      if (lVar28 != 0x10) {
                        uVar22 = 0;
                        uVar12 = 0;
LAB_009cf9b4:
                        do {
                          uVar4 = *(uint *)((long)puVar17 +
                                           (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 |
                                           (ulong)uVar22 << 4));
                          uVar19 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
                          while (uVar5 = *(uint *)((long)puVar29 + uVar19), (int)uVar5 <= (int)uVar4
                                ) {
                            if ((int)uVar4 <= (int)uVar5) {
                              if ((uVar4 == local_a4) || (uVar5 == local_a8)) goto LAB_009cfb04;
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
                                goto LAB_009cfa90;
                                goto LAB_009cfac4;
                              }
                              puVar14 = puVar17;
                              goto joined_r0x009cfaa4;
                            }
                            uVar5 = (int)uVar12 + 1;
                            uVar12 = (ulong)uVar5;
                            uVar19 = uVar19 + 0x10;
                            if ((long)puVar20 - (long)puVar29 >> 4 == (long)(int)uVar5)
                            goto LAB_009cf6e4;
                          }
                          uVar22 = uVar22 + 1;
                        } while ((long)puVar14 - (long)puVar17 >> 4 != (long)(int)uVar22);
                        goto LAB_009cf6e4;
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
                          (*puVar17 == local_a4)) || (*puVar17 != *puVar29)) goto LAB_009cf6e4;
                      puVar14 = *(uint **)(**(long **)(param_2 + 0x20) + lVar27 * 0x20);
                      lVar27 = **(long **)(param_2 + 0x20) + lVar27 * 0x20;
                      if (pcVar11[2] == '\0') {
                        puVar29 = puVar14;
                        do {
                          puVar14 = puVar29;
                          if (puVar14 == *(uint **)(lVar27 + 8)) goto LAB_009cfb8c;
                          puVar29 = puVar14 + 4;
                        } while (*puVar14 != local_a8);
LAB_009cf8d8:
                        lVar27 = *(long *)(puVar14 + 2);
                        if (lVar27 == 0) goto LAB_009cfb8c;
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
                        if ((puVar14 != puVar29) && (*puVar14 == local_a8)) goto LAB_009cf8d8;
LAB_009cfb8c:
                        lVar27 = FUN_009b6afc();
                      }
                      puVar17 = puVar17 + 2;
                      puVar29 = (uint *)(*plVar2 + 8);
                      local_b8 = lVar27;
                    }
LAB_009cf6d0:
                    FUN_009d31e8(param_2 + 0x98,&local_b8,puVar17,puVar29,&local_a4,&local_a8);
                  }
                }
              }
LAB_009cf6e4:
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
    FUN_009d3f8c(&local_b8,0,1);
  }
  else {
    if (0 < *piVar26) {
      lVar27 = 0x60;
      lVar28 = 1;
      puVar1 = PTR_DAT_0199b650 + 0x10;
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
LAB_009ce1d8:
          (*pcVar13)();
        }
        else if (plVar10 != (long *)0x0) {
          pcVar13 = *(code **)(*plVar10 + 0x28);
          goto LAB_009ce1d8;
        }
        if (local_80 == (undefined **)0x0) {
          *puVar15 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar26 + lVar27) = puVar15 + -4;
                    /* try { // try from 009ce214 to 009ce217 has its CatchHandler @ 009cfbfc */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar26 + lVar27) + -4);
        }
        else {
          *puVar15 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar26[2] = piVar26[2] + 1;
        if (&local_a0 == local_80) {
          pcVar13 = *(code **)(*local_80 + 0x20);
LAB_009ce248:
          (*pcVar13)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar13 = *(code **)(*local_80 + 0x28);
          goto LAB_009ce248;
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
joined_r0x009cef64:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cef84;
  }
LAB_009cef50:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cef84:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x58,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009cefc4:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cebcc;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cebcc;
  goto LAB_009cee7c;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009cf4f8:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cf518;
  }
LAB_009cf4e4:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cf518:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x78,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009cf558:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cf158;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cf158;
  goto LAB_009cf410;
  while (puVar14 = puVar17 + 4, *puVar17 != local_a8) {
joined_r0x009cfaa4:
    puVar17 = puVar14;
    if (puVar17 == *(uint **)(lVar27 + 8)) goto LAB_009cfac4;
  }
LAB_009cfa90:
  lVar27 = *(long *)(puVar17 + 2);
  if (lVar27 == 0) {
LAB_009cfac4:
    lVar27 = FUN_009b6afc();
  }
  local_b8 = lVar27;
  FUN_009d31e8(param_2 + 0x98,&local_b8,*plVar10 + (long)(int)uVar22 * 0x10 + 8,*plVar2 + uVar19 + 8
               ,&local_a4,&local_a8);
  puVar14 = (uint *)plVar10[1];
  puVar17 = (uint *)*plVar10;
LAB_009cfb04:
  uVar22 = uVar22 + 1;
  if ((long)(int)uVar22 == (long)puVar14 - (long)puVar17 >> 4) goto LAB_009cf6e4;
  puVar20 = (uint *)plVar2[1];
  puVar29 = (uint *)*plVar2;
  uVar4 = (int)uVar12 + 1;
  uVar12 = (ulong)uVar4;
  if ((long)(int)uVar4 == (long)puVar20 - (long)puVar29 >> 4) goto LAB_009cf6e4;
  goto LAB_009cf9b4;
}


