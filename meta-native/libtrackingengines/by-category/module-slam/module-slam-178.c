// module-slam part 178 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f9045c  FUN_00f9045c  [none]
//   00f90670  FUN_00f90670  [none]
//   00f91210  FUN_00f91210  [none]
//   00f92010  FUN_00f92010  [none]
//   00f92198  FUN_00f92198  [none]
//   00f92394  FUN_00f92394  [none]

// ==== 00f9045c  FUN_00f9045c  size=532

void FUN_00f9045c(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[2];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[6];
      uVar10 = puVar8[1];
      uVar12 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            plVar1 = (long *)param_1[1];
            lVar14 = *(long *)*param_1;
            lVar6 = (uVar13 + uVar7 * ((long *)*param_1)[2]) * 4;
            lVar4 = uVar13 * 4;
            uVar13 = uVar13 + 1;
            *(float *)(lVar14 + lVar6) =
                 *(float *)(lVar14 + lVar6) -
                 *(float *)(plVar1[0xc] + *(long *)(plVar1[0x11] + 0x10) * uVar7 * 4) *
                 *(float *)(*plVar1 + lVar4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar6 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            lVar14 = param_1[1];
            lVar11 = *(long *)*param_1;
            puVar2 = (undefined8 *)(*(long *)(lVar14 + 0xc0) + lVar6);
            uVar16 = puVar2[1];
            uVar15 = *puVar2;
            lVar9 = (uVar13 + uVar7 * ((long *)*param_1)[2]) * 4;
            fVar17 = *(float *)(*(long *)(lVar14 + 0xd8) + *(long *)(lVar14 + 0xe0) * uVar7 * 4);
            puVar2 = (undefined8 *)(lVar11 + lVar9);
            uVar19 = puVar2[1];
            uVar18 = *puVar2;
            uVar13 = uVar13 + 4;
            lVar6 = lVar6 + 0x10;
            puVar2 = (undefined8 *)(lVar11 + lVar9);
            puVar2[1] = CONCAT44((float)((ulong)uVar19 >> 0x20) -
                                 (float)((ulong)uVar16 >> 0x20) * fVar17,
                                 (float)uVar19 - (float)uVar16 * fVar17);
            *puVar2 = CONCAT44((float)((ulong)uVar18 >> 0x20) -
                               (float)((ulong)uVar15 >> 0x20) * fVar17,
                               (float)uVar18 - (float)uVar15 * fVar17);
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          plVar1 = (long *)param_1[1];
          lVar14 = *(long *)*param_1;
          lVar6 = (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4;
          *(float *)(lVar14 + lVar6) =
               *(float *)(lVar14 + lVar6) -
               *(float *)(plVar1[0xc] + *(long *)(plVar1[0x11] + 0x10) * uVar7 * 4) *
               *(float *)(*plVar1 + lVar4 * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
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
          plVar1 = (long *)param_1[1];
          lVar11 = *(long *)*param_1;
          lVar9 = (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4;
          lVar14 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(lVar11 + lVar9) =
               *(float *)(lVar11 + lVar9) -
               *(float *)(plVar1[0xc] + *(long *)(plVar1[0x11] + 0x10) * lVar4 * 4) *
               *(float *)(*plVar1 + lVar14);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[2]);
  }
  return;
}


// ==== 00f90670  FUN_00f90670  size=2860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f90670(ulong param_1,long param_2,long param_3,long param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined *puVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined1 *puVar28;
  long lVar29;
  undefined8 *puVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_280 [8];
  long local_278;
  undefined1 *local_270;
  ulong local_268;
  undefined1 *local_260;
  ulong local_258;
  long local_250;
  long local_248;
  long local_240;
  ulong local_238;
  ulong local_230;
  long local_228;
  undefined8 *local_220;
  ulong local_218;
  long local_210;
  long local_208;
  long local_200;
  ulong local_1f8;
  long local_1f0;
  long local_1e8;
  undefined8 *local_1e0;
  long local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  undefined8 *local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  undefined1 *local_160;
  long local_158;
  ulong local_150;
  ulong local_148;
  long local_140;
  long local_138;
  undefined1 *puStack_130;
  ulong local_128;
  long local_120;
  ulong local_118;
  long local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar29 = tpidr_el0;
  local_70 = *(long *)(lVar29 + 0x28);
  uVar16 = param_7[4];
  uVar27 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar27 = param_1;
  }
  uVar24 = uVar27 * uVar16;
  local_c0 = param_3;
  local_b8 = param_4;
  if (uVar24 >> 0x3e != 0) goto LAB_00f910c4;
  puVar14 = (undefined1 *)*param_7;
  puVar18 = auStack_280;
  puVar28 = puVar14;
  local_1d0 = uVar27;
  local_1c8 = param_1;
  if (puVar14 == (undefined1 *)0x0) {
    if (uVar24 < 0x8001) {
      puVar28 = auStack_280 + -(uVar24 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar14 = (undefined1 *)0x0;
      puVar18 = puVar28;
    }
    else {
      pvVar7 = malloc(uVar24 * 4 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_00f910c4:
        uVar10 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar28 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar28 + -8) = pvVar7;
      if (puVar28 == (undefined1 *)0x0) goto LAB_00f910c4;
      puVar14 = (undefined1 *)*param_7;
      puVar18 = auStack_280;
    }
  }
  uVar27 = uVar16 * param_2;
  puVar3 = puVar28;
  if (puVar14 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  local_198 = param_2;
  if (uVar27 >> 0x3e != 0) {
    uVar10 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00f910fc to 00f91113 has its CatchHandler @ 00f911a4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar14 = (undefined1 *)param_7[1];
  local_1a0 = puVar14;
  if (puVar14 == (undefined1 *)0x0) {
    if (0x8000 < uVar27) {
      pvVar7 = malloc(uVar27 * 4 + 0x10);
      if (pvVar7 != (void *)0x0) {
        local_1a0 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_1a0 + -8) = pvVar7;
        if (local_1a0 != (undefined1 *)0x0) {
          puVar14 = (undefined1 *)param_7[1];
          goto LAB_00f907c8;
        }
      }
      uVar10 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f91180 to 00f91197 has its CatchHandler @ 00f9119c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar18 = puVar18 + -(uVar27 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar14 = (undefined1 *)0x0;
    local_1a0 = puVar18;
  }
LAB_00f907c8:
  local_270 = local_1a0;
  if (puVar14 != (undefined1 *)0x0) {
    local_270 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998398), puVar5 = PTR_DAT_019983a0, uVar10 = _DAT_00411d40,
     iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar5 = uVar10;
    *(undefined8 *)(puVar5 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if (local_198 < 1) {
    uVar15 = 4;
  }
  else {
    uVar15 = local_1c8;
    if ((long)local_1c8 <= (long)param_6) {
      uVar15 = param_6;
    }
    uVar4 = 0;
    if (uVar15 << 4 != 0) {
      uVar4 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar15 << 4);
    }
    uVar15 = uVar4 + 3;
    if (-1 < (long)uVar4) {
      uVar15 = uVar4;
    }
    uVar15 = uVar15 & 0xfffffffffffffffc;
    if ((long)uVar15 < 5) {
      uVar15 = 4;
    }
  }
  local_278 = lVar29;
  local_268 = uVar27;
  local_260 = puVar3;
  local_258 = uVar24;
  if (0 < (long)local_1c8) {
    local_140 = local_b8 * 0x30 + 0x30;
    local_1e0 = (undefined8 *)(local_c0 + 0x14);
    local_a0 = local_b8 * 4 + 4;
    local_208 = uVar15 * param_6;
    local_220 = (undefined8 *)(param_5 + 0x14);
    local_240 = uVar16 * 4;
    local_1d8 = local_208 * 4;
    local_1b8 = param_5 + local_240;
    local_210 = 0;
    local_1b0 = local_c0 + local_240;
    local_228 = param_5 + 4;
    local_250 = uVar16 * (local_b8 + 1);
    local_1e8 = local_c0 + 4;
    local_248 = local_250 * 4;
    local_218 = local_1c8 - uVar16;
    lVar29 = 0;
    local_1a8 = local_1d0 << 2;
    uVar27 = local_1c8;
    uVar24 = local_1c8;
    local_230 = uVar16;
    local_1c0 = uVar15;
    local_160 = puVar28;
    do {
      local_1f0 = local_230 * local_210;
      local_150 = local_230;
      if ((long)(uVar24 - local_1f0) <= (long)local_230) {
        local_150 = uVar24 - local_1f0;
      }
      local_238 = uVar27 - local_230;
      local_1f8 = local_230;
      if (local_238 == 0 || (long)uVar27 < (long)local_230) {
        local_1f8 = uVar27;
      }
      uVar27 = local_230;
      if ((long)(uVar24 - lVar29) <= (long)local_230) {
        uVar27 = uVar24 - lVar29;
      }
      local_148 = uVar27;
      if (0 < local_198) {
        local_180 = 0;
        lVar19 = 0;
        local_200 = local_1f0 + 1;
        local_178 = local_250 * local_210;
        local_e0 = local_c0 + local_178 * 4 + 4;
        local_188 = local_228;
        local_190 = local_220;
        local_158 = lVar29;
        do {
          local_118 = local_1c0;
          if (local_198 - lVar19 <= (long)local_1c0) {
            local_118 = local_198 - lVar19;
          }
          local_d8 = lVar19;
          if (0 < (long)uVar27) {
            local_168 = local_200 + local_208 * local_180;
            lVar20 = 0;
            lVar25 = 0;
            local_170 = local_1f0 + local_208 * local_180;
            lVar1 = local_118 + lVar19;
            puStack_130 = local_1a0 + lVar19 * uVar27 * 4;
            local_138 = lVar19 * param_6;
            local_f0 = local_1e8;
            local_f8 = local_188;
            local_100 = local_190;
            local_108 = local_1e0;
            uVar16 = local_1f8;
            uVar24 = uVar27;
            do {
              uVar27 = local_148;
              local_128 = uVar16 - 0xc;
              local_b0 = local_150 + lVar20 * -0xc;
              if (0xb < (long)uVar16) {
                uVar16 = 0xc;
              }
              local_120 = uVar24 - lVar25;
              if (0xb < local_b0) {
                local_b0 = 0xc;
              }
              lVar19 = local_120;
              if (0xb < local_120) {
                lVar19 = 0xc;
              }
              local_a8 = lVar25 + lVar29;
              if ((0 < local_120) && (0 < (long)local_118)) {
                uVar24 = 0;
                local_c8 = local_168 + lVar20 * 0xc;
                local_d0 = local_178 + local_b0;
                lVar22 = local_f0;
                puVar26 = local_100;
                lVar29 = local_f8;
                puVar30 = local_108;
                uVar15 = uVar16;
                do {
                  uVar15 = uVar15 - 1;
                  lVar2 = lVar19 + ~uVar24;
                  if (0 < lVar2) {
                    lVar13 = 0;
                    uVar4 = local_b0 + ~uVar24;
                    puVar17 = puVar26;
                    lVar21 = local_d8;
                    lVar23 = lVar29;
                    do {
                      fVar31 = *(float *)(param_5 + (local_a8 + uVar24 + lVar21 * param_6) * 4);
                      if ((uVar4 < 8) ||
                         ((puVar9 = puVar17, puVar12 = puVar30, uVar8 = uVar15 & 0xfffffffffffffff8,
                          param_5 + (local_c8 + uVar24 + lVar13 * param_6) * 4 <
                          local_c0 + (local_d0 + uVar24 * local_b8) * 4 + local_140 * lVar20 &&
                          (local_e0 + local_140 * lVar20 + local_a0 * uVar24 <
                           param_5 + (local_b0 + local_170 + lVar20 * 0xc + lVar13 * param_6) * 4)))
                         ) {
                        uVar8 = 0;
LAB_00f90e08:
                        do {
                          lVar11 = uVar8 * 4;
                          uVar8 = uVar8 + 1;
                          *(float *)(lVar23 + lVar11) =
                               *(float *)(lVar23 + lVar11) - *(float *)(lVar22 + lVar11) * fVar31;
                        } while ((long)uVar8 < lVar2);
                      }
                      else {
                        do {
                          uVar10 = puVar12[-2];
                          uVar33 = puVar12[1];
                          uVar32 = *puVar12;
                          uVar8 = uVar8 - 8;
                          puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) -
                                                fVar31 * (float)((ulong)puVar12[-1] >> 0x20),
                                                (float)puVar9[-1] - fVar31 * (float)puVar12[-1]);
                          puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) -
                                                fVar31 * (float)((ulong)uVar10 >> 0x20),
                                                (float)puVar9[-2] - fVar31 * (float)uVar10);
                          puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) -
                                               fVar31 * (float)((ulong)uVar33 >> 0x20),
                                               (float)puVar9[1] - fVar31 * (float)uVar33);
                          *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) -
                                             fVar31 * (float)((ulong)uVar32 >> 0x20),
                                             (float)*puVar9 - fVar31 * (float)uVar32);
                          puVar9 = puVar9 + 4;
                          puVar12 = puVar12 + 4;
                        } while (uVar8 != 0);
                        uVar8 = uVar4 & 0xfffffffffffffff8;
                        if (uVar4 != (uVar4 & 0xfffffffffffffff8)) goto LAB_00f90e08;
                      }
                      lVar21 = lVar21 + 1;
                      lVar13 = lVar13 + 1;
                      puVar17 = (undefined8 *)((long)puVar17 + param_6 * 4);
                      lVar23 = lVar23 + param_6 * 4;
                    } while (lVar21 < lVar1);
                  }
                  uVar24 = uVar24 + 1;
                  puVar26 = (undefined8 *)((long)puVar26 + 4);
                  puVar30 = (undefined8 *)((long)puVar30 + local_a0);
                  lVar29 = lVar29 + 4;
                  lVar22 = lVar22 + local_a0;
                } while ((long)uVar24 < (long)uVar16);
              }
              local_98 = param_5 + (local_a8 + local_138) * 4;
                    /* try { // try from 00f90e84 to 00f90ea7 has its CatchHandler @ 00f911bc */
              local_110 = lVar20;
              local_e8 = lVar25;
              local_90 = param_6;
              FUN_00bfb9d4(auStack_88,puStack_130,&local_98,lVar19,local_118,local_148,lVar25);
              lVar29 = local_158;
              puVar28 = local_160;
              lVar20 = local_120 - lVar19;
              if (0 < lVar20) {
                lVar22 = lVar19 + local_a8;
                local_98 = local_c0 + (lVar22 + local_a8 * local_b8) * 4;
                local_90 = local_b8;
                    /* try { // try from 00f90ed4 to 00f90ef3 has its CatchHandler @ 00f911b8 */
                FUN_009a7748(auStack_80,local_160,&local_98,lVar19,lVar20,0,0);
                lVar25 = local_e8;
                uVar16 = local_118;
                puVar14 = puStack_130;
                local_98 = param_5 + (lVar22 + local_138) * 4;
                    /* try { // try from 00f90f04 to 00f90f3b has its CatchHandler @ 00f911b4 */
                local_90 = param_6;
                *(undefined8 *)(puVar18 + -0x18) = 0;
                *(long *)(puVar18 + -0x10) = lVar25;
                *(ulong *)(puVar18 + -0x20) = uVar27;
                FUN_009a4918(0xbf800000,auStack_78,&local_98,puVar28,puVar14,lVar20,lVar19,uVar16,
                             lVar19);
              }
              lVar25 = lVar25 + 0xc;
              lVar20 = local_110 + 1;
              local_108 = (undefined8 *)((long)local_108 + local_140);
              local_100 = local_100 + 6;
              local_f8 = local_f8 + 0x30;
              local_f0 = local_f0 + local_140;
              uVar16 = local_128;
              uVar24 = uVar27;
            } while (lVar25 < (long)uVar27);
          }
          local_180 = local_180 + 1;
          lVar19 = local_d8 + local_1c0;
          local_190 = (undefined8 *)((long)local_190 + local_1d8);
          local_188 = local_188 + local_1d8;
        } while (lVar19 < local_198);
      }
      lVar29 = lVar29 + local_230;
      if ((long)local_1c8 <= lVar29) break;
      lVar25 = 0;
      uVar27 = local_218;
      uVar16 = local_1d0;
      uVar24 = local_1c8;
      lVar19 = lVar29;
      do {
        uVar4 = local_148;
        uVar15 = uVar27 - uVar16;
        if ((long)uVar16 <= (long)uVar27) {
          uVar27 = uVar16;
        }
        if (0 < (long)uVar27) {
          local_98 = local_1b0 + lVar25;
          local_90 = local_b8;
                    /* try { // try from 00f90fcc to 00f90fef has its CatchHandler @ 00f911ac */
          FUN_009a7748(auStack_80,puVar28,&local_98,local_148,uVar27,0,0);
          local_98 = local_1b8 + lVar25;
                    /* try { // try from 00f91000 to 00f9103f has its CatchHandler @ 00f911b0 */
          local_90 = param_6;
          *(undefined8 *)(puVar18 + -0x20) = 0xffffffffffffffff;
          lVar20 = local_198;
          puVar14 = local_1a0;
          *(undefined8 *)(puVar18 + -0x18) = 0;
          *(undefined8 *)(puVar18 + -0x10) = 0;
          FUN_009a4918(0xbf800000,auStack_78,&local_98,puVar28,puVar14,uVar27,uVar4,lVar20,
                       0xffffffffffffffff);
          uVar16 = local_1d0;
          uVar24 = local_1c8;
        }
        lVar19 = lVar19 + uVar16;
        lVar25 = lVar25 + local_1a8;
        uVar27 = uVar15;
      } while (lVar19 < (long)uVar24);
      local_210 = local_210 + 1;
      local_1e0 = (undefined8 *)((long)local_1e0 + local_248);
      local_220 = (undefined8 *)((long)local_220 + local_240);
      local_228 = local_228 + local_240;
      local_1e8 = local_1e8 + local_248;
      local_218 = local_218 - local_230;
      local_1b8 = local_1b8 + local_240;
      local_1b0 = local_1b0 + local_248;
      uVar27 = local_238;
    } while (lVar29 < (long)uVar24);
  }
  if ((0x8000 < local_268) && (local_270 != (undefined1 *)0x0)) {
    free(*(void **)(local_270 + -8));
  }
  lVar29 = local_278;
  if ((0x8000 < local_258) && (local_260 != (undefined1 *)0x0)) {
    free(*(void **)(local_260 + -8));
  }
  if (*(long *)(lVar29 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f91210  FUN_00f91210  size=3468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f91210(ulong param_1,ulong param_2,long param_3,ulong param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  float *pfVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  undefined8 *puVar29;
  ulong uVar30;
  undefined8 *puVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_310;
  undefined1 *local_308;
  undefined1 *local_300;
  ulong local_2f8;
  ulong local_2f0;
  long local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  ulong local_2b0;
  ulong local_2a8;
  undefined8 *local_2a0;
  long local_298;
  ulong local_290;
  long local_288;
  long local_280;
  long local_278;
  ulong local_270;
  long local_268;
  long local_260;
  long local_258;
  long local_250;
  ulong local_248;
  ulong local_240;
  long local_238;
  ulong local_230;
  long local_228;
  undefined1 *local_220;
  long local_218;
  ulong local_210;
  ulong local_208;
  long local_200;
  undefined8 *local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  undefined1 *local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  long local_188;
  undefined1 *local_180;
  ulong local_178;
  long local_170;
  long local_168;
  ulong local_160;
  long local_158;
  undefined8 *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  ulong local_120;
  ulong local_118;
  ulong local_110;
  uint local_104;
  long local_100;
  long local_f8;
  undefined8 *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  long local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar19 = tpidr_el0;
  local_80 = *(long *)(lVar19 + 0x28);
  local_2a8 = param_7[4];
  uVar12 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar12 = param_1;
  }
  uVar30 = uVar12 * local_2a8;
  local_b8 = param_3;
  if (uVar30 >> 0x3e != 0) goto LAB_00f91ed4;
  puVar11 = (undefined1 *)*param_7;
  plVar18 = &local_310;
  local_1b0 = puVar11;
  local_248 = uVar12;
  if (puVar11 == (undefined1 *)0x0) {
    if (uVar30 < 0x8001) {
      local_1b0 = (undefined1 *)((long)&local_310 - (uVar30 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar11 = (undefined1 *)0x0;
      plVar18 = (long *)local_1b0;
    }
    else {
      pvVar5 = malloc(uVar30 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00f91ed4:
        uVar7 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_1b0 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_1b0 + -8) = pvVar5;
      if (local_1b0 == (undefined1 *)0x0) goto LAB_00f91ed4;
      puVar11 = (undefined1 *)*param_7;
      plVar18 = &local_310;
    }
  }
  local_2f0 = local_2a8 * param_2;
  puVar2 = local_1b0;
  if (puVar11 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_208 = param_2;
  if (local_2f0 >> 0x3e != 0) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00f91f0c to 00f91f23 has its CatchHandler @ 00f91fa4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar11 = (undefined1 *)param_7[1];
  local_220 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (0x8000 < local_2f0) {
      pvVar5 = malloc(local_2f0 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        local_220 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_220 + -8) = pvVar5;
        if (local_220 != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)param_7[1];
          goto LAB_00f91384;
        }
      }
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f91f80 to 00f91f97 has its CatchHandler @ 00f91f9c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar18 = (long *)((long)plVar18 + -(local_2f0 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar11 = (undefined1 *)0x0;
    local_220 = (undefined1 *)plVar18;
  }
LAB_00f91384:
  local_308 = local_220;
  if (puVar11 != (undefined1 *)0x0) {
    local_308 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_01998398), puVar3 = PTR_DAT_019983a0, uVar7 = _DAT_00411d40,
     iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar3 = uVar7;
    *(undefined8 *)(puVar3 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if ((long)local_208 < 1) {
    uVar12 = 4;
  }
  else {
    uVar12 = param_1;
    if ((long)param_1 <= (long)param_6) {
      uVar12 = param_6;
    }
    uVar17 = 0;
    if (uVar12 << 4 != 0) {
      uVar17 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar12 << 4);
    }
    uVar12 = uVar17 + 3;
    if (-1 < (long)uVar17) {
      uVar12 = uVar17;
    }
    uVar12 = uVar12 & 0xfffffffffffffffc;
    if ((long)uVar12 < 5) {
      uVar12 = 4;
    }
  }
  local_2d0 = param_1 - 1;
  local_310 = lVar19;
  local_300 = puVar2;
  local_2f8 = uVar30;
  local_2b0 = param_1;
  if (0 < (long)param_1) {
    local_288 = 0;
    local_228 = local_248 << 2;
    local_2b8 = local_2a8 * -4;
    local_2d8 = param_1 + local_2d0 * param_4;
    local_2e8 = local_2d8 + -1;
    local_d0 = param_4 * -4;
    local_100 = param_4 * -4 + -4;
    local_298 = param_5 + param_1 * 4;
    local_2a0 = (undefined8 *)(local_298 + 0xc);
    local_280 = uVar12 * param_6;
    local_250 = local_280 * 4;
    local_290 = param_1 - local_2a8;
    local_2e0 = local_2a8 * ~param_4;
    local_1a8 = param_4 * -0x30 + -0x30;
    local_2c0 = local_2a8 * param_4 * 4;
    local_1e0 = param_4 * -0x30 + -0x30;
    local_258 = local_b8 + local_2d8 * 4;
    local_260 = local_258 + 0x10;
    local_2c8 = local_2e0 * 4;
    local_238 = local_b8 + param_4 * local_290 * 4;
    local_268 = local_2d0;
    local_240 = uVar12;
    local_190 = param_1;
    uStack_c8 = param_4;
    do {
      local_270 = local_2b0 - local_2a8 * local_288;
      local_198 = local_2a8;
      if ((long)local_270 <= (long)local_2a8) {
        local_198 = local_270;
      }
      local_230 = local_190 - local_2a8;
      uVar12 = local_2a8;
      if (local_230 == 0 || (long)local_190 < (long)local_2a8) {
        uVar12 = local_190;
      }
      if (0 < (long)local_208) {
        local_1e8 = 0;
        lVar19 = 0;
        local_278 = local_2d0 - local_2a8 * local_288;
        lVar22 = 0;
        local_1b8 = local_190 - uVar12;
        local_1f0 = local_298;
        local_1d8 = local_2d8 + local_2e0 * local_288;
        lVar23 = 1;
        local_f8 = local_b8 + (local_2e8 + local_2e0 * local_288) * 4;
        local_1f8 = local_2a0;
        uVar30 = local_208;
        local_1a0 = uVar12;
        do {
          uVar17 = local_240;
          if ((long)uVar30 <= (long)local_240) {
            uVar17 = uVar30;
          }
          lVar13 = local_240 * lVar19;
          lVar14 = lVar23;
          if (lVar23 <= (long)(uVar17 + lVar22)) {
            lVar14 = uVar17 + lVar22;
          }
          uVar17 = local_240;
          if ((long)(local_208 - lVar13) <= (long)local_240) {
            uVar17 = local_208 - lVar13;
          }
          lVar26 = uVar17 + lVar13;
          if (lVar26 < lVar13 + 1) {
            lVar26 = lVar13 + 1;
          }
          local_160 = local_240;
          if ((long)(local_208 - lVar22) <= (long)local_240) {
            local_160 = local_208 - lVar22;
          }
          local_218 = lVar23;
          local_210 = uVar30;
          local_200 = lVar19;
          local_c0 = lVar22;
          if (0 < (long)uVar12) {
            local_110 = lVar26 - lVar13;
            local_118 = lVar14 + local_1e8 & 0xfffffffffffffff8;
            local_1c8 = local_270 + local_280 * lVar19;
            local_188 = lVar22 * param_6;
            local_1d0 = local_278 + local_280 * lVar19;
            lVar23 = local_160 + lVar22;
            local_180 = local_220 + lVar22 * uVar12 * 4;
            local_120 = local_110 & 0xfffffffffffffff8;
            local_1c0 = param_5 + (local_188 + local_1b8) * 4;
            local_104 = (uint)(7 < local_110 && param_6 == 1);
            local_128 = lVar22 + local_120;
            lVar22 = 0;
            lVar19 = 0;
            local_130 = local_258;
            local_138 = local_1f0;
            local_140 = local_260;
            local_148 = local_268;
            local_150 = local_1f8;
            local_178 = uVar12;
            uVar30 = uVar12;
            do {
              uVar12 = local_1a0;
              uVar17 = local_178 - 0xc;
              lVar14 = lVar22 * -0xc;
              if (0xb < (long)local_178) {
                local_178 = 0xc;
              }
              local_168 = uVar30 - lVar19;
              local_d8 = local_198 + lVar14;
              if (0xb < local_d8) {
                local_d8 = 0xc;
              }
              lVar13 = local_168;
              if (0xb < local_168) {
                lVar13 = 0xc;
              }
              if ((0 < local_168) && (0 < (long)local_160)) {
                uVar30 = 0;
                local_e0 = local_1d0 + lVar14;
                local_e8 = local_1d8 - local_d8;
                lVar26 = local_130 + local_178 * -4;
                puVar31 = (undefined8 *)(local_140 + local_178 * -4);
                local_f0 = (undefined8 *)(local_138 + local_178 * -4);
                lVar8 = local_148;
                puVar9 = local_150;
                uVar24 = local_178;
                do {
                  uVar24 = uVar24 - 1;
                  uVar15 = ~uVar30;
                  lVar16 = (local_190 - lVar19) + uVar15;
                  fVar32 = 1.0 / *(float *)(local_b8 + (lVar16 + lVar16 * param_4) * 4);
                  if ((long)(lVar13 + uVar15) < 1) {
                    lVar16 = local_c0;
                    uVar15 = local_118;
                    puVar20 = puVar9;
                    if (local_104 != 0) {
                      do {
                        uVar15 = uVar15 - 8;
                        puVar20[-1] = CONCAT44(fVar32 * (float)((ulong)puVar20[-1] >> 0x20),
                                               fVar32 * (float)puVar20[-1]);
                        puVar20[-2] = CONCAT44(fVar32 * (float)((ulong)puVar20[-2] >> 0x20),
                                               fVar32 * (float)puVar20[-2]);
                        puVar20[1] = CONCAT44(fVar32 * (float)((ulong)puVar20[1] >> 0x20),
                                              fVar32 * (float)puVar20[1]);
                        *puVar20 = CONCAT44(fVar32 * (float)((ulong)*puVar20 >> 0x20),
                                            fVar32 * (float)*puVar20);
                        puVar20 = puVar20 + param_6 * 4;
                      } while (uVar15 != 0);
                      lVar16 = local_128;
                      if (local_110 == local_120) goto LAB_00f91aa4;
                    }
                    pfVar21 = (float *)(param_5 + (lVar8 + param_6 * lVar16) * 4);
                    do {
                      lVar16 = lVar16 + 1;
                      *pfVar21 = fVar32 * *pfVar21;
                      pfVar21 = pfVar21 + param_6;
                    } while (lVar16 < lVar23);
                  }
                  else {
                    lVar10 = 0;
                    uVar1 = local_d8 + uVar15;
                    puVar20 = local_f0;
                    lVar25 = local_c0;
                    do {
                      lVar27 = (lVar16 + lVar25 * param_6) * 4;
                      fVar33 = fVar32 * *(float *)(param_5 + lVar27);
                      *(float *)(param_5 + lVar27) = fVar33;
                      if ((uVar1 < 8) ||
                         ((puVar6 = puVar20, puVar29 = puVar31, uVar28 = uVar24 & 0xfffffffffffffff8
                          , param_5 + (((local_1c8 + lVar14) - local_d8) + lVar10 * param_6) * 4 <
                            local_f8 + local_1e0 * lVar22 + local_100 * uVar30 &&
                          (local_b8 + (local_e8 - uVar30 * param_4) * 4 + local_1e0 * lVar22 <
                           param_5 + ((local_e0 - uVar30) + lVar10 * param_6) * 4)))) {
                        uVar28 = 0;
LAB_00f91b98:
                        do {
                          lVar27 = uVar28 * 4;
                          uVar28 = uVar28 + 1;
                          *(float *)((long)puVar20 + lVar27) =
                               *(float *)((long)puVar20 + lVar27) -
                               *(float *)(lVar26 + lVar27) * fVar33;
                        } while ((long)uVar28 < (long)(lVar13 + uVar15));
                      }
                      else {
                        do {
                          uVar7 = puVar29[-2];
                          uVar35 = puVar29[1];
                          uVar34 = *puVar29;
                          uVar28 = uVar28 - 8;
                          puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) -
                                               fVar33 * (float)((ulong)puVar29[-1] >> 0x20),
                                               (float)puVar6[1] - fVar33 * (float)puVar29[-1]);
                          *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) -
                                             fVar33 * (float)((ulong)uVar7 >> 0x20),
                                             (float)*puVar6 - fVar33 * (float)uVar7);
                          puVar6[3] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) -
                                               fVar33 * (float)((ulong)uVar35 >> 0x20),
                                               (float)puVar6[3] - fVar33 * (float)uVar35);
                          puVar6[2] = CONCAT44((float)((ulong)puVar6[2] >> 0x20) -
                                               fVar33 * (float)((ulong)uVar34 >> 0x20),
                                               (float)puVar6[2] - fVar33 * (float)uVar34);
                          puVar6 = puVar6 + 4;
                          puVar29 = puVar29 + 4;
                        } while (uVar28 != 0);
                        uVar28 = uVar1 & 0xfffffffffffffff8;
                        if (uVar1 != (uVar1 & 0xfffffffffffffff8)) goto LAB_00f91b98;
                      }
                      lVar25 = lVar25 + 1;
                      lVar10 = lVar10 + 1;
                      puVar20 = (undefined8 *)((long)puVar20 + param_6 * 4);
                    } while (lVar25 < lVar23);
                  }
LAB_00f91aa4:
                  uVar30 = uVar30 + 1;
                  puVar9 = (undefined8 *)((long)puVar9 + -4);
                  lVar8 = lVar8 + -1;
                  puVar31 = (undefined8 *)((long)puVar31 + local_d0);
                  lVar26 = lVar26 + local_d0;
                  param_4 = uStack_c8;
                } while ((long)uVar30 < (long)local_178);
              }
              lVar14 = (local_190 - lVar19) - lVar13;
              lVar26 = local_168 - lVar13;
              local_a8 = param_5 + (lVar14 + local_188) * 4;
                    /* try { // try from 00f91c90 to 00f91cbb has its CatchHandler @ 00f91fbc */
              local_b0 = local_178;
              local_178 = uVar17;
              local_170 = lVar19;
              local_158 = lVar22;
              uStack_a0 = param_6;
              FUN_00bfb9d4(auStack_98,local_180,&local_a8,lVar13,local_160,local_1a0,lVar26);
              puVar11 = local_1b0;
              if (0 < lVar26) {
                local_a8 = local_b8 + (local_1b8 + lVar14 * param_4) * 4;
                    /* try { // try from 00f91ce0 to 00f91d07 has its CatchHandler @ 00f91fb8 */
                uStack_a0 = param_4;
                FUN_009a7748(auStack_90,local_1b0,&local_a8,lVar13,lVar26,0,0);
                uVar30 = local_160;
                puVar2 = local_180;
                local_a8 = local_1c0;
                    /* try { // try from 00f91d14 to 00f91d4f has its CatchHandler @ 00f91fb4 */
                uStack_a0 = param_6;
                *(undefined8 *)((long)plVar18 + -0x18) = 0;
                *(long *)((long)plVar18 + -0x10) = lVar26;
                *(ulong *)((long)plVar18 + -0x20) = uVar12;
                FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar11,puVar2,lVar26,lVar13,uVar30,
                             lVar13);
              }
              lVar19 = local_170 + 0xc;
              local_150 = local_150 + -6;
              lVar22 = local_158 + 1;
              local_148 = local_148 + -0xc;
              local_140 = local_140 + local_1a8;
              local_138 = local_138 + -0x30;
              local_130 = local_130 + local_1a8;
              uVar30 = uVar12;
            } while (lVar19 < (long)uVar12);
          }
          local_1f8 = (undefined8 *)((long)local_1f8 + local_250);
          lVar22 = local_c0 + local_240;
          lVar19 = local_200 + 1;
          lVar23 = local_218 + local_240;
          local_1e8 = local_1e8 - local_240;
          uVar30 = local_210 - local_240;
          local_1f0 = local_1f0 + local_250;
        } while (lVar22 < (long)local_208);
      }
      if ((long)local_230 < 1) break;
      local_190 = local_230;
      lVar22 = 0;
      lVar19 = 0;
      uVar30 = local_290;
      uVar17 = local_248;
      uVar24 = local_230;
      do {
        puVar11 = local_1b0;
        uVar1 = uVar30 - uVar17;
        uVar15 = uVar30;
        if ((long)uVar17 <= (long)uVar30) {
          uVar15 = uVar17;
        }
        uVar30 = uVar1;
        if (0 < (long)uVar15) {
          local_a8 = local_238 + lVar22;
                    /* try { // try from 00f91ddc to 00f91e03 has its CatchHandler @ 00f91fac */
          local_b0 = uVar1;
          uStack_a0 = param_4;
          FUN_009a7748(auStack_90,local_1b0,&local_a8,uVar12,uVar15,0,0);
          local_a8 = param_5 + lVar22;
                    /* try { // try from 00f91e0c to 00f91e4b has its CatchHandler @ 00f91fb0 */
          uStack_a0 = param_6;
          *(undefined8 *)((long)plVar18 + -0x20) = 0xffffffffffffffff;
          uVar30 = local_208;
          puVar2 = local_220;
          *(undefined8 *)((long)plVar18 + -0x18) = 0;
          *(undefined8 *)((long)plVar18 + -0x10) = 0;
          FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar11,puVar2,uVar15,uVar12,uVar30,
                       0xffffffffffffffff);
          uVar17 = local_248;
          uVar30 = local_b0;
          uVar24 = local_230;
        }
        lVar19 = lVar19 + uVar17;
        lVar22 = lVar22 + local_228;
      } while (lVar19 < (long)uVar24);
      local_288 = local_288 + 1;
      local_2a0 = (undefined8 *)((long)local_2a0 + local_2b8);
      local_268 = local_268 - local_2a8;
      local_260 = local_260 + local_2c8;
      local_298 = local_298 + local_2b8;
      local_258 = local_258 + local_2c8;
      local_290 = local_290 - local_2a8;
      local_238 = local_238 - local_2c0;
    } while (0 < (long)uVar24);
  }
  if ((0x8000 < local_2f0) && (local_308 != (undefined1 *)0x0)) {
    free(*(void **)(local_308 + -8));
  }
  lVar19 = local_310;
  if ((0x8000 < local_2f8) && (local_300 != (undefined1 *)0x0)) {
    free(*(void **)(local_300 + -8));
  }
  if (*(long *)(lVar19 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f92010  FUN_00f92010  size=392

void FUN_00f92010(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 local_90 [4];
  undefined8 auStack_70 [6];
  long local_40;
  long local_30;
  
  if (*(int *)(param_1 + 0xa0) == 1) {
    local_30 = 0;
    iVar2 = *(int *)(param_1 + 0x70);
    iVar7 = *(int *)(param_1 + 0x78);
    iVar3 = iVar2 - iVar7;
    if (0 < iVar3) {
      lVar1 = param_1 + 0x10;
      local_30 = 1;
      puVar4 = (undefined8 *)(lVar1 + (long)iVar7 * 0x10);
      local_90[1] = puVar4[1];
      local_90[0] = *puVar4;
      if (iVar3 != 1) {
        local_30 = 2;
        puVar4 = (undefined8 *)(lVar1 + (long)(iVar7 + 1) * 0x10);
        local_90[3] = puVar4[1];
        local_90[2] = *puVar4;
        if (iVar3 != 2) {
          iVar7 = iVar7 + 2;
          do {
            puVar4 = (undefined8 *)(lVar1 + (long)iVar7 * 0x10);
            uVar8 = *puVar4;
            iVar7 = iVar7 + 1;
            lVar5 = local_30 * 2;
            lVar6 = local_30 * 2;
            local_30 = local_30 + 1;
            local_90[lVar6 + 1] = puVar4[1];
            local_90[lVar5] = uVar8;
          } while (iVar2 != iVar7);
        }
        if (local_30 == -1) {
LAB_00f92164:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
    }
    thunk_FUN_01055edc(param_1 + 0x80,local_30,local_90);
  }
  else if (*(int *)(param_1 + 0xa0) == 0) {
    lVar1 = param_1 + 0x10;
    FUN_0077eae8(param_1 + 0x80,lVar1 + (long)*(int *)(param_1 + 0x78) * 0x10);
    local_40 = 0;
    iVar2 = *(int *)(param_1 + 0x70);
    iVar7 = *(int *)(param_1 + 0x78);
    iVar3 = iVar2 - iVar7;
    if (1 < iVar3) {
      local_40 = 1;
      puVar4 = (undefined8 *)(lVar1 + (long)(iVar7 + 1) * 0x10);
      local_90[1] = puVar4[1];
      local_90[0] = *puVar4;
      if (iVar3 != 2) {
        local_40 = 2;
        puVar4 = (undefined8 *)(lVar1 + (long)(iVar7 + 2) * 0x10);
        local_90[3] = puVar4[1];
        local_90[2] = *puVar4;
        if (iVar3 != 3) {
          iVar7 = iVar7 + 3;
          do {
            puVar4 = (undefined8 *)(lVar1 + (long)iVar7 * 0x10);
            uVar8 = *puVar4;
            iVar7 = iVar7 + 1;
            lVar5 = local_40 * 2;
            lVar6 = local_40 * 2;
            local_40 = local_40 + 1;
            local_90[lVar6 + 1] = puVar4[1];
            local_90[lVar5] = uVar8;
          } while (iVar2 != iVar7);
        }
        if (local_40 == -1) goto LAB_00f92164;
      }
    }
    thunk_FUN_01055b78(param_1 + 0x80,local_40,local_90);
  }
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x90) = 2;
  return;
}


// ==== 00f92198  FUN_00f92198  size=444

void FUN_00f92198(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 local_d0 [4];
  undefined8 auStack_b0 [8];
  long local_70;
  
  if (*(int *)(param_6 + 0xa0) == 1) {
    local_70 = 0;
    iVar2 = *(int *)(param_6 + 0x70);
    iVar4 = *(int *)(param_6 + 0x78);
    iVar8 = iVar2 - iVar4;
    if (0 < iVar8) {
      lVar1 = param_6 + 0x10;
      local_70 = 1;
      puVar5 = (undefined8 *)(lVar1 + (long)iVar4 * 0x10);
      local_d0[1] = puVar5[1];
      local_d0[0] = *puVar5;
      if (iVar8 != 1) {
        local_70 = 2;
        puVar5 = (undefined8 *)(lVar1 + (long)(iVar4 + 1) * 0x10);
        local_d0[3] = puVar5[1];
        local_d0[2] = *puVar5;
        if (iVar8 != 2) {
          iVar8 = iVar4 + 2;
          do {
            puVar5 = (undefined8 *)(lVar1 + (long)iVar8 * 0x10);
            uVar9 = *puVar5;
            iVar8 = iVar8 + 1;
            lVar6 = local_70 * 2;
            lVar7 = local_70 * 2;
            local_70 = local_70 + 1;
            local_d0[lVar7 + 1] = puVar5[1];
            local_d0[lVar6] = uVar9;
          } while (iVar2 != iVar8);
        }
        if (local_70 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
    }
    FUN_00ff4c34(*(undefined8 *)(param_6 + 0x80),*(undefined8 *)(param_6 + 0x88),
                 *(undefined4 *)(param_6 + (long)iVar4 * 0x10 + 0x10),param_3,param_4,param_5,
                 param_2 & 1,param_8,local_70,local_d0,param_7,param_8,param_9,param_10,param_1);
    *(undefined1 *)(param_6 + 0x94) = 1;
    *(undefined4 *)(param_6 + 0x90) = 2;
  }
  else if (*(int *)(param_6 + 0xa0) == 0) {
    FUN_00f92010(param_6);
    sVar3 = *(short *)(param_6 + 0x10 + (long)*(int *)(param_6 + 0x78) * 0x10);
    if (sVar3 != 0) {
      lVar1 = param_6 + 0x10 + (long)*(int *)(param_6 + 0x78) * 0x10;
      if (*(short *)(lVar1 + 2) != 0) {
        FUN_01676cc0(param_1,(ulong)CONCAT24(*(undefined2 *)(lVar1 + 4),
                                             CONCAT22(*(short *)(lVar1 + 2),sVar3)) |
                             0x101000000000000,*(undefined8 *)(lVar1 + 8),param_3,param_4,param_5,
                     param_7,param_8);
        return;
      }
    }
  }
  return;
}


// ==== 00f92394  FUN_00f92394  size=6844

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f92394(byte *param_1,ulong *param_2,ulong *param_3,ulong *param_4,long *param_5,
                 uint param_6)

{
  short *psVar1;
  int *piVar2;
  ulong *__s;
  long *plVar3;
  uint *__s2;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  long lVar9;
  byte bVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  bool bVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  undefined1 *puVar27;
  byte *pbVar28;
  void *pvVar29;
  undefined8 *puVar30;
  undefined4 uVar31;
  byte *pbVar32;
  int *piVar33;
  long lVar34;
  uint uVar35;
  ulong *puVar36;
  long *plVar37;
  double *pdVar38;
  int *piVar39;
  int *piVar40;
  long *plVar41;
  long *plVar42;
  long lVar43;
  uint *puVar44;
  uint *puVar45;
  void *pvVar46;
  byte *pbVar47;
  undefined8 *puVar48;
  long *plVar49;
  uint *puVar50;
  ulong *puVar51;
  long lVar52;
  uint *puVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double local_ca0;
  double dStack_c98;
  byte local_c8c [4];
  undefined4 local_c88 [2];
  undefined1 auStack_c80 [368];
  undefined8 local_b10;
  undefined4 local_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 local_af0;
  undefined4 local_ae8;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined8 local_ad0;
  undefined8 local_ac8;
  undefined8 uStack_ac0;
  undefined8 uStack_ab8;
  undefined8 uStack_ab0;
  undefined8 local_aa8;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined8 local_a88;
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined8 local_a70;
  undefined4 local_a68;
  undefined8 local_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined8 local_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined2 uStack_9e8;
  undefined6 local_9e6;
  undefined2 uStack_9e0;
  undefined8 uStack_9de;
  undefined8 local_9d0;
  undefined8 uStack_9c8;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  byte local_9a0 [8];
  ulong local_998;
  void *local_990;
  double local_988 [2];
  byte local_978;
  void *local_968;
  undefined1 auStack_960 [8];
  undefined8 local_958;
  undefined1 auStack_948 [216];
  long local_870;
  long local_868;
  undefined1 auStack_7c8 [40];
  undefined1 auStack_7a0 [8];
  undefined1 auStack_798 [336];
  ulong local_648;
  byte *pbStack_640;
  byte *local_638;
  ulong local_630;
  void **ppvStack_628;
  void *local_620;
  ulong local_618;
  ulong uStack_610;
  void *local_608;
  undefined2 local_600;
  undefined6 uStack_5fe;
  ulong uStack_5f8;
  ulong local_5f0;
  undefined1 auStack_488 [384];
  char local_308;
  ulong local_300;
  long *plStack_2f8;
  undefined8 local_2f0;
  undefined8 *puStack_2e8;
  undefined8 *local_2e0;
  undefined8 uStack_2d8;
  void *local_2d0;
  void *pvStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [488];
  long local_98;
  
  lVar9 = tpidr_el0;
  local_98 = *(long *)(lVar9 + 0x28);
  uStack_2b8 = 0;
  local_2c0 = 0;
  pvStack_2c8 = (void *)0x0;
  local_2d0 = (void *)0x0;
  uStack_2d8 = 0;
  local_2e0 = (undefined8 *)0x0;
  puStack_2e8 = (undefined8 *)0x0;
  local_2f0 = 0;
  plStack_2f8 = (long *)0x0;
  local_300 = 0;
  local_2b0 = 0x400;
  local_2a8 = 0;
  local_2a0 = 0;
  puStack_2e8 = (undefined8 *)FUN_0068b3fc(0x28);
  puStack_2e8[3] = 0;
  puStack_2e8[4] = 0;
  puStack_2e8[1] = 0x10000;
  puStack_2e8[2] = 0;
  *puStack_2e8 = 0;
                    /* try { // try from 00f92428 to 00f92433 has its CatchHandler @ 00f93f70 */
  local_2e0 = puStack_2e8;
  uVar26 = FUN_01766ef8(param_1,&local_300);
  if ((uVar26 & 1) == 0) {
    bVar22 = false;
    puVar48 = local_2e0;
  }
  else {
    local_c8c[0] = 0;
                    /* try { // try from 00f92440 to 00f9247b has its CatchHandler @ 00f93f74 */
    uVar26 = FUN_00fa9a9c(&local_300);
    if ((uVar26 & 1) == 0) {
                    /* try { // try from 00f924a4 to 00f924b3 has its CatchHandler @ 00f93ea8 */
      FUN_00fa7ed8(&local_648,&local_300,local_c8c);
      if ((*param_2 & 1) != 0) {
        free((void *)param_2[2]);
      }
      param_2[2] = (ulong)local_638;
      param_2[1] = (ulong)pbStack_640;
      *param_2 = local_648;
      local_648 = local_648 & 0xffffffffffff0000;
      puVar51 = param_2 + 3;
      bVar23 = 0;
      if ((*puVar51 & 1) != 0) {
        free((void *)param_2[5]);
        bVar23 = (byte)local_648;
      }
      param_2[5] = (ulong)local_620;
      param_2[4] = (ulong)ppvStack_628;
      *puVar51 = local_630;
      local_630 = local_630 & 0xffffffffffff0000;
      param_2[6] = local_618;
      if ((bVar23 & 1) != 0) {
        free(local_638);
      }
      if (local_c8c[0] == 0) {
                    /* try { // try from 00f92764 to 00f92773 has its CatchHandler @ 00f93e60 */
        FUN_00fa84c8(&local_648,&local_300,local_c8c);
        if ((*param_3 & 1) != 0) {
          free((void *)param_3[2]);
        }
        param_3[2] = (ulong)local_638;
        param_3[1] = (ulong)pbStack_640;
        *param_3 = local_648;
        local_648 = local_648 & 0xffffffffffff0000;
        if ((param_3[3] & 1) != 0) {
          free((void *)param_3[5]);
        }
        param_3[5] = (ulong)local_620;
        param_3[4] = (ulong)ppvStack_628;
        param_3[3] = local_630;
        local_630 = local_630 & 0xffffffffffff0000;
        if ((param_3[6] & 1) != 0) {
          free((void *)param_3[8]);
        }
        param_3[8] = (ulong)local_608;
        param_3[7] = uStack_610;
        param_3[6] = local_618;
        local_618 = local_618 & 0xffffffffffff0000;
        bVar23 = 0;
        if ((param_3[9] & 1) != 0) {
          free((void *)param_3[0xb]);
          bVar23 = (byte)local_618;
        }
        param_3[0xb] = local_5f0;
        param_3[10] = uStack_5f8;
        param_3[9] = CONCAT62(uStack_5fe,local_600);
        local_600 = 0;
        if ((bVar23 & 1) != 0) {
          free(local_608);
        }
        if ((local_630 & 1) != 0) {
          free(local_620);
        }
        if ((local_648 & 1) != 0) {
          free(local_638);
        }
                    /* try { // try from 00f9284c to 00f9285f has its CatchHandler @ 00f93e5c */
        FUN_00fa8d40(&local_648,&local_300,local_c8c);
        *param_4 = local_648;
        puVar51 = param_4 + 1;
        pbVar28 = (byte *)*puVar51;
        if (pbVar28 != (byte *)0x0) {
          pbVar32 = (byte *)param_4[2];
          pbVar47 = pbVar28;
          if (pbVar32 != pbVar28) {
            do {
              pbVar47 = pbVar32 + -0x18;
              if ((*pbVar47 & 1) != 0) {
                free(*(void **)(pbVar32 + -8));
              }
              pbVar32 = pbVar47;
            } while (pbVar28 != pbVar47);
            pbVar47 = (byte *)*puVar51;
          }
          param_4[2] = (ulong)pbVar28;
          free(pbVar47);
          *puVar51 = 0;
          param_4[2] = 0;
          param_4[3] = 0;
        }
        param_4[2] = (ulong)local_638;
        param_4[1] = (ulong)pbStack_640;
        param_4[3] = local_630;
        pbStack_640 = (byte *)0x0;
        local_638 = (byte *)0x0;
        local_630 = 0;
        puVar51 = param_4 + 5;
        FUN_006db894(param_4 + 4,*puVar51);
        param_4[4] = (ulong)ppvStack_628;
        param_4[5] = (ulong)local_620;
        param_4[6] = local_618;
        if (local_618 == 0) {
          param_4[4] = (ulong)puVar51;
        }
        else {
          *(ulong **)((long)local_620 + 0x10) = puVar51;
          ppvStack_628 = &local_620;
          local_620 = (void *)0x0;
          local_618 = 0;
        }
        FUN_006db894(&ppvStack_628,local_620);
        pbVar28 = pbStack_640;
        pbVar47 = local_638;
        if (pbStack_640 != (byte *)0x0) {
          while (pbVar32 = pbVar47, pbVar32 != pbVar28) {
            pbVar47 = pbVar32 + -0x18;
            if ((*pbVar47 & 1) != 0) {
              free(*(void **)(pbVar32 + -8));
            }
          }
          local_638 = pbVar28;
          free(pbStack_640);
        }
                    /* try { // try from 00f92e0c to 00f92f8f has its CatchHandler @ 00f93f74 */
        FUN_00f93ff8(&local_300,param_5,local_c8c,param_6 & 1);
      }
      else {
        local_c8c[0] = 0;
                    /* try { // try from 00f92534 to 00f92587 has its CatchHandler @ 00f93f74 */
        FUN_01912490(param_2,"0");
        FUN_01912490(puVar51,"0000-00-00T00:00:00");
        param_2[6] = 0;
        FUN_01912490(param_3,"Monterey");
        FUN_01912490(param_3 + 3,&DAT_0040e0d9);
        FUN_01912490(param_3 + 9,&DAT_0040e0d9);
        pbVar28 = (byte *)param_4[1];
        *param_4 = 0xffffffff;
        pbVar47 = (byte *)param_4[2];
        while (pbVar32 = pbVar47, pbVar32 != pbVar28) {
          pbVar47 = pbVar32 + -0x18;
          if ((*pbVar47 & 1) != 0) {
            free(*(void **)(pbVar32 + -8));
          }
        }
        param_4[2] = (ulong)pbVar28;
        local_2f0._6_2_ = (short)((ulong)local_2f0 >> 0x30);
        puVar51 = &local_300;
        if (local_2f0._6_2_ == 3) {
          uVar26 = local_300 & 0xffffffff;
          if ((int)local_300 == 0) {
            uVar26 = 0;
            plVar41 = plStack_2f8;
          }
          else {
            lVar43 = uVar26 * 0x30;
            plVar37 = plStack_2f8;
            do {
              iVar25 = (int)*plVar37;
              if ((*(ushort *)((long)plVar37 + 0x16) & 0x1000) != 0) {
                iVar25 = 0x15 - *(char *)((long)plVar37 + 0x15);
              }
              if (iVar25 == 8) {
                plVar42 = (long *)plVar37[1];
                if ((*(ushort *)((long)plVar37 + 0x16) & 0x1000) != 0) {
                  plVar42 = plVar37;
                }
                plVar41 = plVar37;
                if ((plVar42 == (long *)"HeadSets") || (*plVar42 == 0x7374655364616548)) break;
              }
              lVar43 = lVar43 + -0x30;
              plVar37 = plVar37 + 6;
              plVar41 = plStack_2f8 + uVar26 * 6;
            } while (lVar43 != 0);
          }
          bVar22 = plVar41 == plStack_2f8 + uVar26 * 6;
          psVar1 = (short *)((long)&local_2f0 + 6);
          if (!bVar22) {
            psVar1 = (short *)((long)plVar41 + 0x2e);
          }
          puVar51 = &local_300;
          if (!bVar22) {
            puVar51 = (ulong *)(plVar41 + 3);
          }
          if (*psVar1 != 4) goto LAB_00f92b94;
LAB_00f92b7c:
          if ((uint)*puVar51 == 0) goto LAB_00f92b94;
          puVar51 = (ulong *)puVar51[1];
          if (local_2f0._6_2_ == 3) goto LAB_00f92ba0;
LAB_00f92c98:
          if (!bVar22) goto LAB_00f92c9c;
        }
        else {
          bVar22 = true;
          if (local_2f0._6_2_ == 4) goto LAB_00f92b7c;
LAB_00f92b94:
          bVar22 = true;
          if (local_2f0._6_2_ != 3) goto LAB_00f92c98;
LAB_00f92ba0:
          uVar26 = local_300 & 0xffffffff;
          plVar41 = plStack_2f8;
          if ((int)local_300 == 0) {
            uVar26 = 0;
LAB_00f92c68:
            plVar37 = plVar41;
            if (plVar37 != plStack_2f8 + uVar26 * 6) goto LAB_00f92c78;
            goto LAB_00f92c98;
          }
          lVar43 = uVar26 * 0x30;
          plVar37 = plStack_2f8 + uVar26 * 6;
          do {
            iVar25 = (int)*plVar41;
            if ((*(ushort *)((long)plVar41 + 0x16) & 0x1000) != 0) {
              iVar25 = 0x15 - *(char *)((long)plVar41 + 0x15);
            }
            if (iVar25 == 0x15) {
              plVar42 = (long *)plVar41[1];
              if ((*(ushort *)((long)plVar41 + 0x16) & 0x1000) != 0) {
                plVar42 = plVar41;
              }
              if ((plVar42 == (long *)"CalibrationParameters") ||
                 ((*plVar42 == 0x74617262696c6143 && plVar42[1] == 0x6d617261506e6f69) &&
                  *(long *)((long)plVar42 + 0xd) == 0x73726574656d6172)) goto LAB_00f92c68;
            }
            lVar43 = lVar43 + -0x30;
            plVar41 = plVar41 + 6;
          } while (lVar43 != 0);
          if (plVar37 == plStack_2f8 + uVar26 * 6) goto LAB_00f92c98;
LAB_00f92c78:
          if (bVar22) {
            puVar51 = (ulong *)(plVar37 + 3);
          }
LAB_00f92c9c:
          uVar6 = *(ushort *)((long)puVar51 + 0x16);
          if (uVar6 == 3) {
            uVar26 = (ulong)(uint)*puVar51;
            piVar33 = (int *)puVar51[1];
            if ((uint)*puVar51 == 0) {
              uVar26 = 0;
              piVar40 = piVar33;
            }
            else {
              lVar43 = uVar26 * 0x30;
              piVar39 = piVar33;
              do {
                iVar25 = *piVar39;
                if ((*(ushort *)((long)piVar39 + 0x16) & 0x1000) != 0) {
                  iVar25 = 0x15 - *(char *)((long)piVar39 + 0x15);
                }
                if (iVar25 == 2) {
                  piVar2 = *(int **)(piVar39 + 2);
                  if ((*(ushort *)((long)piVar39 + 0x16) & 0x1000) != 0) {
                    piVar2 = piVar39;
                  }
                  piVar40 = piVar39;
                  if ((piVar2 == (int *)0x3a75ce) || ((short)*piVar2 == 0x6469)) break;
                }
                lVar43 = lVar43 + -0x30;
                piVar39 = piVar39 + 0xc;
                piVar40 = piVar33 + uVar26 * 0xc;
              } while (lVar43 != 0);
            }
            if (piVar40 != piVar33 + uVar26 * 0xc) {
              uVar6 = *(ushort *)((long)piVar40 + 0x2e);
              puVar36 = (ulong *)(piVar40 + 6);
              if ((uVar6 >> 10 & 1) != 0) goto LAB_00f92f40;
            }
LAB_00f92e50:
            local_638 = (byte *)0x0;
            local_c8c[0] = 1;
            local_648 = 0;
            pbStack_640 = (byte *)0x0;
            bVar23 = (byte)param_3[6];
          }
          else {
            local_c8c[0] = 1;
            puVar36 = puVar51;
            if ((uVar6 >> 10 & 1) == 0) goto LAB_00f92e50;
LAB_00f92f40:
            __s = (ulong *)puVar36[1];
            if ((uVar6 & 0x1000) != 0) {
              __s = puVar36;
            }
            pbVar28 = (byte *)strlen((char *)__s);
            if ((byte *)0xffffffffffffffef < pbVar28) {
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_648);
            }
            if (&DAT_00000016 < pbVar28) {
              pbVar47 = (byte *)FUN_0068b3fc((ulong)(pbVar28 + 0x10) & 0xfffffffffffffff0);
              local_648 = (ulong)(pbVar28 + 0x10) & 0xfffffffffffffff0 | 1;
              pbStack_640 = pbVar28;
              local_638 = pbVar47;
LAB_00f92fa4:
              memcpy(pbVar47,__s,(size_t)pbVar28);
            }
            else {
              pbVar47 = (byte *)((ulong)&local_648 | 1);
              local_648 = CONCAT71(local_648._1_7_,(char)((int)pbVar28 << 1));
              if (pbVar28 != (byte *)0x0) goto LAB_00f92fa4;
            }
            pbVar47[(long)pbVar28] = 0;
            bVar23 = (byte)param_3[6];
          }
          if ((bVar23 & 1) != 0) {
            free((void *)param_3[8]);
          }
          param_3[8] = (ulong)local_638;
          param_3[7] = (ulong)pbStack_640;
          param_3[6] = local_648;
          sVar7 = *(short *)((long)puVar51 + 0x16);
          if (sVar7 == 3) {
            uVar26 = (ulong)(uint)*puVar51;
            piVar33 = (int *)puVar51[1];
            if ((uint)*puVar51 == 0) {
              uVar26 = 0;
              piVar40 = piVar33;
            }
            else {
              lVar43 = uVar26 * 0x30;
              piVar39 = piVar33;
              do {
                iVar25 = *piVar39;
                if ((*(ushort *)((long)piVar39 + 0x16) & 0x1000) != 0) {
                  iVar25 = 0x15 - *(char *)((long)piVar39 + 0x15);
                }
                if (iVar25 == 7) {
                  piVar2 = *(int **)(piVar39 + 2);
                  if ((*(ushort *)((long)piVar39 + 0x16) & 0x1000) != 0) {
                    piVar2 = piVar39;
                  }
                  piVar40 = piVar39;
                  if ((piVar2 == (int *)0x37e56a) ||
                     (*piVar2 == 0x656d6143 && *(int *)((long)piVar2 + 3) == 0x73617265)) break;
                }
                lVar43 = lVar43 + -0x30;
                piVar39 = piVar39 + 0xc;
                piVar40 = piVar33 + uVar26 * 0xc;
              } while (lVar43 != 0);
            }
            if (piVar40 == piVar33 + uVar26 * 0xc) goto LAB_00f93d7c;
            sVar7 = *(short *)((long)piVar40 + 0x2e);
            puVar51 = (ulong *)(piVar40 + 6);
          }
          else {
            local_c8c[0] = 1;
          }
          if (sVar7 == 4) {
            uVar5 = (uint)*puVar51;
            if (uVar5 == 5) {
                    /* try { // try from 00f93008 to 00f93017 has its CatchHandler @ 00f93f74 */
              FUN_01912490(param_3,"Laguna");
            }
            plVar41 = param_5 + 1;
            FUN_00c00564(param_5,*plVar41);
            *param_5 = (long)plVar41;
            param_5[2] = 0;
            *plVar41 = 0;
            dVar11 = DAT_004188a8;
            if (uVar5 != 0) {
              uVar35 = 0;
              do {
                uVar26 = puVar51[1];
                puVar44 = (uint *)(uVar26 + (ulong)uVar35 * 0x18);
                if (*(short *)((long)puVar44 + 0x16) == 3) {
                  puVar48 = (undefined8 *)(uVar26 + (ulong)uVar35 * 0x18 + 8);
                  plVar37 = (long *)*puVar48;
                  uVar26 = (ulong)*puVar44;
                  plVar42 = plVar37;
                  if (*puVar44 == 0) {
                    uVar26 = 0;
LAB_00f93220:
                    plVar49 = plVar42;
                    if (plVar49 == plVar37 + uVar26 * 6) goto LAB_00f93538;
                  }
                  else {
                    lVar43 = uVar26 * 0x30;
                    plVar49 = plVar37 + uVar26 * 6;
                    do {
                      iVar25 = (int)*plVar42;
                      if ((*(ushort *)((long)plVar42 + 0x16) & 0x1000) != 0) {
                        iVar25 = 0x15 - *(char *)((long)plVar42 + 0x15);
                      }
                      if (iVar25 == 2) {
                        plVar3 = (long *)plVar42[1];
                        if ((*(ushort *)((long)plVar42 + 0x16) & 0x1000) != 0) {
                          plVar3 = plVar42;
                        }
                        if ((plVar3 == (long *)0x3a75ce) || ((short)*plVar3 == 0x6469))
                        goto LAB_00f93220;
                      }
                      lVar43 = lVar43 + -0x30;
                      plVar42 = plVar42 + 6;
                    } while (lVar43 != 0);
                    if (plVar49 == plVar37 + uVar26 * 6) {
LAB_00f93538:
                      uVar24 = *puVar44;
                      goto joined_r0x00f93190;
                    }
                  }
                  uVar24 = *puVar44;
                  puVar50 = (uint *)(plVar49 + 3);
                  if (uVar24 != 0) goto LAB_00f93194;
LAB_00f93238:
                  uVar26 = 0;
                  plVar42 = plVar37;
                }
                else {
                  puVar48 = (undefined8 *)(uVar26 + (ulong)uVar35 * 0x18 + 8);
                  plVar37 = (long *)*puVar48;
                  uVar24 = *puVar44;
joined_r0x00f93190:
                  local_c8c[0] = 1;
                  puVar50 = puVar44;
                  if (uVar24 == 0) goto LAB_00f93238;
LAB_00f93194:
                  uVar26 = (ulong)uVar24;
                  lVar43 = uVar26 * 0x30;
                  plVar49 = plVar37;
                  do {
                    iVar25 = (int)*plVar49;
                    if ((*(ushort *)((long)plVar49 + 0x16) & 0x1000) != 0) {
                      iVar25 = 0x15 - *(char *)((long)plVar49 + 0x15);
                    }
                    if (iVar25 == 0x11) {
                      plVar3 = (long *)plVar49[1];
                      if ((*(ushort *)((long)plVar49 + 0x16) & 0x1000) != 0) {
                        plVar3 = plVar49;
                      }
                      plVar42 = plVar49;
                      if ((plVar3 == (long *)"calibrationData_2") ||
                         ((*plVar3 == 0x74617262696c6163 && plVar3[1] == 0x5f617461446e6f69) &&
                          (char)plVar3[2] == '2')) break;
                    }
                    lVar43 = lVar43 + -0x30;
                    plVar49 = plVar49 + 6;
                    plVar42 = plVar37 + uVar26 * 6;
                  } while (lVar43 != 0);
                }
                puVar4 = (uint *)"calibrationData";
                if (plVar42 != plVar37 + uVar26 * 6) {
                  puVar4 = (uint *)"calibrationData_2";
                }
                if (*(short *)((long)puVar44 + 0x16) != 3) goto LAB_00f93d7c;
                    /* try { // try from 00f93264 to 00f93383 has its CatchHandler @ 00f93e84 */
                uVar24 = __strlen_chk(puVar4,0x12);
                uVar26 = (ulong)*puVar44;
                puVar45 = (uint *)*puVar48;
                if (*puVar44 == 0) {
                  uVar26 = 0;
                  puVar44 = puVar45;
                }
                else {
                  lVar43 = uVar26 * 0x30;
                  puVar53 = puVar45;
                  do {
                    uVar8 = *puVar53;
                    if ((*(ushort *)((long)puVar53 + 0x16) & 0x1000) != 0) {
                      uVar8 = 0x15 - (int)*(char *)((long)puVar53 + 0x15);
                    }
                    if (uVar8 == uVar24) {
                      __s2 = *(uint **)(puVar53 + 2);
                      if ((*(ushort *)((long)puVar53 + 0x16) & 0x1000) != 0) {
                        __s2 = puVar53;
                      }
                      puVar44 = puVar53;
                      if ((__s2 == puVar4) ||
                         (iVar25 = memcmp(puVar4,__s2,(ulong)uVar24), iVar25 == 0)) break;
                    }
                    lVar43 = lVar43 + -0x30;
                    puVar53 = puVar53 + 0xc;
                    puVar44 = puVar45 + uVar26 * 0xc;
                  } while (lVar43 != 0);
                }
                if ((((puVar44 == puVar45 + uVar26 * 0xc) || (local_c8c[0] != 0)) ||
                    ((*(ushort *)((long)puVar50 + 0x16) >> 10 & 1) == 0)) ||
                   (*(short *)((long)puVar44 + 0x2e) != 4)) goto LAB_00f93d7c;
                puVar4 = *(uint **)(puVar50 + 2);
                if ((*(ushort *)((long)puVar50 + 0x16) & 0x1000) != 0) {
                  puVar4 = puVar50;
                }
                pbVar28 = (byte *)strlen((char *)puVar4);
                if ((byte *)0xffffffffffffffef < pbVar28) {
                    /* try { // try from 00f93e38 to 00f93e47 has its CatchHandler @ 00f93f74 */
                    /* WARNING: Subroutine does not return */
                  FUN_0191156c(&local_648);
                }
                if (&DAT_00000016 < pbVar28) {
                  pbVar47 = (byte *)FUN_0068b3fc((ulong)(pbVar28 + 0x10) & 0xfffffffffffffff0);
                  local_648 = (ulong)(pbVar28 + 0x10) & 0xfffffffffffffff0 | 1;
                  pbStack_640 = pbVar28;
                  local_638 = pbVar47;
LAB_00f9339c:
                  memcpy(pbVar47,puVar4,(size_t)pbVar28);
                }
                else {
                  local_648 = CONCAT71(local_648._1_7_,(char)((int)pbVar28 << 1));
                  pbVar47 = (byte *)((ulong)&local_648 | 1);
                  if (pbVar28 != (byte *)0x0) goto LAB_00f9339c;
                }
                pbVar47[(long)pbVar28] = 0;
                    /* try { // try from 00f933b0 to 00f933b7 has its CatchHandler @ 00f93e68 */
                iVar25 = FUN_00f9d098(&local_648);
                plVar49 = (long *)*plVar41;
                plVar37 = plVar41;
                plVar42 = plVar41;
                while (plVar49 != (long *)0x0) {
                  while (plVar42 = plVar49, iVar25 < (int)plVar42[4]) {
                    plVar37 = plVar42;
                    plVar49 = (long *)*plVar42;
                    if ((long *)*plVar42 == (long *)0x0) {
                      puVar48 = (undefined8 *)*plVar42;
                      goto joined_r0x00f93410;
                    }
                  }
                  if (iVar25 <= (int)plVar42[4]) break;
                  plVar37 = plVar42 + 1;
                  plVar49 = (long *)*plVar37;
                }
                puVar48 = (undefined8 *)*plVar37;
joined_r0x00f93410:
                if (puVar48 == (undefined8 *)0x0) {
                    /* try { // try from 00f93430 to 00f93437 has its CatchHandler @ 00f93e58 */
                  puVar48 = (undefined8 *)FUN_0068b3fc(0x198);
                  *(int *)(puVar48 + 4) = iVar25;
                  puVar48[6] = 0;
                  puVar48[5] = 0;
                  puVar48[0x22] = 0;
                  puVar48[0x21] = 0;
                  puVar48[0x24] = 0;
                  puVar48[0x23] = 0;
                  puVar48[0x26] = 0;
                  puVar48[0x25] = 0;
                  puVar48[0x28] = 0;
                  puVar48[0x27] = 0;
                  puVar48[0x2a] = 0;
                  puVar48[0x29] = 0;
                  puVar48[0x2c] = 0;
                  puVar48[0x2b] = 0;
                  uVar20 = _DAT_0041aa68;
                  uVar19 = _UNK_0041aa60;
                  uVar18 = _DAT_0041aa58;
                  uVar17 = _UNK_0041aa50;
                  uVar16 = _DAT_0041aa48;
                  uVar15 = _UNK_0041aa40;
                  uVar14 = _DAT_0041aa38;
                  uVar13 = _UNK_0041aa30;
                  uVar12 = _DAT_0041aa28;
                  puVar48[0x16] = 0;
                  puVar48[0x15] = 0;
                  puVar48[0x18] = 0;
                  puVar48[0x17] = 0;
                  puVar48[0x1c] = 0;
                  puVar48[0x1b] = 0;
                  puVar48[0x16] = uVar20;
                  puVar48[0x17] = 0;
                  *(undefined4 *)(puVar48 + 6) = 9;
                  puVar48[8] = 0;
                  puVar48[7] = 0;
                  puVar48[10] = 0;
                  puVar48[9] = 0;
                  puVar48[0xc] = 0;
                  puVar48[0xb] = 0;
                  puVar48[0xe] = 0;
                  puVar48[0xd] = 0;
                  puVar48[0x10] = 0;
                  puVar48[0xf] = 0;
                  puVar48[0x12] = 0;
                  puVar48[0x11] = 0;
                  puVar48[0x14] = 0;
                  puVar48[0x13] = 0;
                  puVar48[0x1a] = 0;
                  puVar48[0x19] = 0;
                  puVar48[0x1e] = 0;
                  puVar48[0x1d] = 0;
                  puVar48[0x20] = 0;
                  puVar48[0x1f] = 0;
                  puVar48[8] = 0;
                  puVar48[9] = 0;
                  puVar48[7] = 0;
                  *(undefined4 *)(puVar48 + 10) = 0xf;
                  puVar48[0xc] = 0;
                  puVar48[0xd] = 0;
                  puVar48[0xb] = 0;
                  puVar48[0x18] = 0;
                  puVar48[0x19] = 0;
                  *(undefined4 *)(puVar48 + 0x1a) = 0;
                  puVar48[0x1e] = 0;
                  puVar48[0x1d] = 0;
                  puVar48[0x20] = 0;
                  puVar48[0x1f] = 0;
                  puVar48[0x13] = uVar17;
                  puVar48[0x12] = uVar16;
                  puVar48[0x15] = uVar19;
                  puVar48[0x14] = uVar18;
                  puVar48[0xf] = uVar13;
                  puVar48[0xe] = uVar12;
                  puVar48[0x11] = uVar15;
                  puVar48[0x10] = uVar14;
                  puVar48[0x1c] = 0;
                  puVar48[0x1b] = 0;
                  puVar48[0x22] = 0;
                  puVar48[0x21] = 0;
                  puVar48[0x24] = 0;
                  puVar48[0x23] = 0;
                  puVar48[0x26] = 0;
                  puVar48[0x25] = 0;
                  puVar48[0x28] = 0;
                  puVar48[0x27] = 0;
                  puVar48[0x2a] = 0;
                  puVar48[0x29] = 0;
                  *(undefined8 *)((long)puVar48 + 0x15a) = 0;
                  *(undefined8 *)((long)puVar48 + 0x152) = 0;
                  puVar48[0x30] = 0;
                  puVar48[0x2f] = 0;
                  puVar48[0x32] = 0;
                  puVar48[0x31] = 0;
                  puVar48[0x2e] = 0;
                  puVar48[0x2d] = 0;
                  *puVar48 = 0;
                  puVar48[1] = 0;
                  puVar48[2] = plVar42;
                  *plVar37 = (long)puVar48;
                  puVar30 = puVar48;
                  if (*(long *)*param_5 != 0) {
                    *param_5 = *(long *)*param_5;
                    puVar30 = (undefined8 *)*plVar37;
                  }
                  FUN_0068b434(param_5[1],puVar30);
                  param_5[2] = param_5[2] + 1;
                  uVar24 = puVar44[6];
                  if (0xe < uVar24) goto LAB_00f93578;
LAB_00f93780:
                  bVar10 = 1;
                  bVar23 = 1;
                  local_c8c[0] = 1;
                }
                else {
                  uVar24 = puVar44[6];
                  if (uVar24 < 0xf) goto LAB_00f93780;
LAB_00f93578:
                  *(undefined4 *)(puVar48 + 6) = 2;
                  lVar43 = *(long *)(puVar44 + 8);
                  uVar6 = *(ushort *)(lVar43 + 0x76);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      local_988[0] = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f935c0:
                      local_988[0] = (double)(long)*(int *)(lVar43 + 0x60);
                    }
                  }
                  else if (uVar6 == 0) {
                    local_988[0] = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f935c0;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        local_988[0] = (double)*(ulong *)(lVar43 + 0x60);
                      }
                      else {
                        local_988[0] = (double)(long)*(ulong *)(lVar43 + 0x60);
                      }
                    }
                    else {
                      local_988[0] = (double)NEON_ucvtf((ulong)*(uint *)(lVar43 + 0x60));
                    }
                  }
                  else {
                    local_988[0] = *(double *)(lVar43 + 0x60);
                  }
                  pdVar38 = (double *)puVar48[8];
                  puVar30 = puVar48 + 7;
                  if (pdVar38 < (double *)puVar48[9]) {
                    *pdVar38 = local_988[0];
                    puVar48[8] = pdVar38 + 1;
                  }
                  else {
                    /* try { // try from 00f93600 to 00f9371b has its CatchHandler @ 00f93e64 */
                    FUN_0075197c(puVar30,local_988);
                  }
                  lVar43 = *(long *)(puVar44 + 8);
                  uVar6 = *(ushort *)(lVar43 + 0x8e);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      local_988[0] = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f9364c:
                      local_988[0] = (double)(long)*(int *)(lVar43 + 0x78);
                    }
                  }
                  else if (uVar6 == 0) {
                    local_988[0] = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f9364c;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        local_988[0] = (double)*(ulong *)(lVar43 + 0x78);
                      }
                      else {
                        local_988[0] = (double)(long)*(ulong *)(lVar43 + 0x78);
                      }
                    }
                    else {
                      local_988[0] = (double)NEON_ucvtf((ulong)*(uint *)(lVar43 + 0x78));
                    }
                  }
                  else {
                    local_988[0] = *(double *)(lVar43 + 0x78);
                  }
                  pdVar38 = (double *)puVar48[8];
                  if (pdVar38 < (double *)puVar48[9]) {
                    *pdVar38 = local_988[0];
                    puVar48[8] = pdVar38 + 1;
                  }
                  else {
                    FUN_0075197c(puVar30,local_988);
                  }
                  lVar43 = *(long *)(puVar44 + 8);
                  uVar6 = *(ushort *)(lVar43 + 0xa6);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      local_988[0] = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f936d4:
                      local_988[0] = (double)(long)*(int *)(lVar43 + 0x90);
                    }
                  }
                  else if (uVar6 == 0) {
                    local_988[0] = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f936d4;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        local_988[0] = (double)*(ulong *)(lVar43 + 0x90);
                      }
                      else {
                        local_988[0] = (double)(long)*(ulong *)(lVar43 + 0x90);
                      }
                    }
                    else {
                      local_988[0] = (double)NEON_ucvtf((ulong)*(uint *)(lVar43 + 0x90));
                    }
                  }
                  else {
                    local_988[0] = *(double *)(lVar43 + 0x90);
                  }
                  pdVar38 = (double *)puVar48[8];
                  if (pdVar38 < (double *)puVar48[9]) {
                    *pdVar38 = local_988[0];
                    puVar48[8] = pdVar38 + 1;
                  }
                  else {
                    FUN_0075197c(puVar30,local_988);
                  }
                  if ((*(byte *)(*(long *)(puVar44 + 8) + 0xd6) >> 5 & 1) == 0) {
                    iVar25 = 0;
                    local_c8c[0] = 1;
LAB_00f93754:
                    if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f9376c to 00f9377f has its CatchHandler @ 00f93e54 */
                      FUN_006e48d0(PTR_PTR_019a2ce8,1,"Unsupported legacy camera model: {}",0x23,
                                   (long)iVar25);
                    }
                    goto LAB_00f93780;
                  }
                  iVar25 = *(int *)(*(long *)(puVar44 + 8) + 0xc0);
                  if (iVar25 == 3) {
                    uVar31 = 1;
                  }
                  else {
                    if (iVar25 != 4) goto LAB_00f93754;
                    uVar31 = 2;
                  }
                  uVar8 = uVar24 - 6;
                  *(undefined4 *)(puVar48 + 10) = uVar31;
                  if (9 < uVar8) {
                    lVar43 = 0;
                    lVar52 = (ulong)uVar8 - 9;
                    do {
                      lVar34 = *(long *)(puVar44 + 8);
                      uVar6 = *(ushort *)(lVar34 + lVar43 + 0xee);
                      if ((uVar6 >> 9 & 1) == 0) {
                        if ((uVar6 >> 5 & 1) == 0) {
                          local_988[0] = 0.0;
                          local_c8c[0] = 1;
                        }
                        else {
LAB_00f93838:
                          local_988[0] = (double)(long)*(int *)(lVar34 + lVar43 + 0xd8);
                        }
                      }
                      else if (uVar6 == 0) {
                        local_988[0] = NAN;
                      }
                      else if ((uVar6 >> 9 & 1) == 0) {
                        if ((uVar6 >> 5 & 1) != 0) goto LAB_00f93838;
                        if ((uVar6 >> 6 & 1) == 0) {
                          uVar26 = *(ulong *)(lVar34 + lVar43 + 0xd8);
                          if ((uVar6 >> 7 & 1) == 0) {
                            local_988[0] = (double)uVar26;
                          }
                          else {
                            local_988[0] = (double)(long)uVar26;
                          }
                        }
                        else {
                          local_988[0] = (double)NEON_ucvtf((ulong)*(uint *)(lVar34 + lVar43 + 0xd8)
                                                           );
                        }
                      }
                      else {
                        local_988[0] = *(double *)(lVar34 + lVar43 + 0xd8);
                      }
                      pdVar38 = (double *)puVar48[0xc];
                      if (pdVar38 < (double *)puVar48[0xd]) {
                        *pdVar38 = local_988[0];
                        puVar48[0xc] = pdVar38 + 1;
                      }
                      else {
                    /* try { // try from 00f93870 to 00f9387b has its CatchHandler @ 00f93e74 */
                        FUN_0075197c(puVar48 + 0xb,local_988);
                      }
                      lVar52 = lVar52 + -1;
                      lVar43 = lVar43 + 0x18;
                    } while (lVar52 != 0);
                  }
                  if ((*(byte *)(*(long *)(puVar44 + 8) + 0x5e) >> 5 & 1) == 0) {
                    uVar31 = 0;
                    local_c8c[0] = 1;
                  }
                  else {
                    uVar31 = *(undefined4 *)(*(long *)(puVar44 + 8) + 0x48);
                  }
                  *(undefined4 *)(puVar48 + 5) = uVar31;
                  if ((*(byte *)(*(long *)(puVar44 + 8) + 0x46) >> 5 & 1) == 0) {
                    uVar31 = 0;
                    local_c8c[0] = 1;
                  }
                  else {
                    uVar31 = *(undefined4 *)(*(long *)(puVar44 + 8) + 0x30);
                  }
                  *(undefined4 *)((long)puVar48 + 0x2c) = uVar31;
                  lVar43 = *(long *)(puVar44 + 8);
                  pdVar38 = (double *)(lVar43 + (ulong)uVar8 * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar56 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f9392c:
                      dVar56 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar56 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f9392c;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar56 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar56 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar56 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar56 = *pdVar38;
                  }
                  pdVar38 = (double *)(lVar43 + (ulong)(uVar24 - 5) * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar58 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f93990:
                      dVar58 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar58 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f93990;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar58 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar58 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar58 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar58 = *pdVar38;
                  }
                  pdVar38 = (double *)(lVar43 + (ulong)(uVar24 - 4) * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar61 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f939f4:
                      dVar61 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar61 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f939f4;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar61 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar61 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar61 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar61 = *pdVar38;
                  }
                  dVar54 = dVar56 * dVar56 + dVar58 * dVar58 + dVar61 * dVar61;
                  if (dVar11 <= dVar54) {
                    sincos(SQRT(dVar54) * 0.5,&dStack_c98,&local_ca0);
                    dVar55 = dStack_c98 / SQRT(dVar54);
                    dVar54 = local_ca0;
                  }
                  else {
                    dVar55 = dVar54 * -0.020833333333333332 + 0.5 +
                             dVar54 * dVar54 * 0.00026041666666666666;
                    dVar54 = dVar54 * -0.125 + 1.0 + dVar54 * dVar54 * 0.0026041666666666665;
                  }
                  dVar56 = dVar56 * dVar55;
                  dVar58 = dVar58 * dVar55;
                  dVar61 = dVar61 * dVar55;
                  dVar57 = dVar58 + dVar58;
                  dVar59 = dVar61 + dVar61;
                  dVar60 = dVar54 * (dVar56 + dVar56);
                  dVar55 = dVar56 * (dVar56 + dVar56);
                  puVar48[0x10] = dVar56 * dVar59 + dVar54 * dVar57;
                  puVar48[0x11] = dVar54 * dVar59 + dVar56 * dVar57;
                  puVar48[0x14] = dVar56 * dVar59 - dVar54 * dVar57;
                  puVar48[0x15] = dVar58 * dVar59 + dVar60;
                  puVar48[0xe] = 1.0 - (dVar61 * dVar59 + dVar58 * dVar57);
                  puVar48[0xf] = dVar56 * dVar57 - dVar54 * dVar59;
                  puVar48[0x12] = 1.0 - (dVar55 + dVar61 * dVar59);
                  puVar48[0x13] = dVar58 * dVar59 - dVar60;
                  puVar48[0x16] = 1.0 - (dVar55 + dVar58 * dVar57);
                  pdVar38 = (double *)(*(long *)(puVar44 + 8) + (ulong)(uVar24 - 3) * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar56 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f93b58:
                      dVar56 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar56 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f93b58;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar56 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar56 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar56 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar56 = *pdVar38;
                  }
                  puVar48[0x17] = dVar56;
                  pdVar38 = (double *)(*(long *)(puVar44 + 8) + (ulong)(uVar24 - 2) * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar56 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f93bc4:
                      dVar56 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar56 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f93bc4;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar56 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar56 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar56 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar56 = *pdVar38;
                  }
                  puVar48[0x18] = dVar56;
                  pdVar38 = (double *)(*(long *)(puVar44 + 8) + (ulong)(uVar24 - 1) * 0x18);
                  uVar6 = *(ushort *)((long)pdVar38 + 0x16);
                  if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) == 0) {
                      dVar56 = 0.0;
                      local_c8c[0] = 1;
                    }
                    else {
LAB_00f93c60:
                      dVar56 = (double)(long)*(int *)pdVar38;
                    }
                  }
                  else if (uVar6 == 0) {
                    dVar56 = NAN;
                  }
                  else if ((uVar6 >> 9 & 1) == 0) {
                    if ((uVar6 >> 5 & 1) != 0) goto LAB_00f93c60;
                    if ((uVar6 >> 6 & 1) == 0) {
                      if ((uVar6 >> 7 & 1) == 0) {
                        dVar56 = (double)(ulong)*pdVar38;
                      }
                      else {
                        dVar56 = (double)(long)*pdVar38;
                      }
                    }
                    else {
                      dVar56 = (double)NEON_ucvtf((ulong)*(uint *)pdVar38);
                    }
                  }
                  else {
                    dVar56 = *pdVar38;
                  }
                  puVar48[0x19] = dVar56;
                    /* try { // try from 00f93c88 to 00f93c8f has its CatchHandler @ 00f93e50 */
                  FUN_01912554(puVar48 + 0x1e,&local_648);
                  if ((*(byte *)(puVar48 + 0x21) & 1) == 0) {
                    *(undefined2 *)(puVar48 + 0x21) = 0;
                  }
                  else {
                    *(undefined1 *)puVar48[0x23] = 0;
                    puVar48[0x22] = 0;
                  }
                  bVar10 = 0;
                  bVar23 = 0;
                }
                if ((local_648 & 1) != 0) {
                  free(local_638);
                  bVar23 = bVar10;
                }
                uVar35 = uVar35 + 1;
              } while (!(bool)(uVar35 == uVar5 | bVar23));
            }
            goto LAB_00f93d84;
          }
        }
LAB_00f93d7c:
        local_c8c[0] = 1;
      }
    }
    else {
      uVar26 = *(ulong *)(param_1 + 8);
      pbVar28 = *(byte **)(param_1 + 0x10);
      local_988[0] = (double)((ulong)local_988[0] & 0xffffffffffffff00);
      local_978 = 0;
      if ((*param_1 & 1) == 0) {
        pbVar28 = param_1 + 1;
        uVar26 = (ulong)(*param_1 >> 1);
      }
      FUN_00ffa164(&local_648,pbVar28,pbVar28 + uVar26,local_988);
      if (local_308 == '\x02') {
        local_c8c[0] = 1;
      }
      else {
        if (local_308 != '\x01') {
                    /* try { // try from 00f93e48 to 00f93e4b has its CatchHandler @ 00f93e6c */
          FUN_00c5c824();
          goto LAB_00f93e4c;
        }
                    /* try { // try from 00f92670 to 00f9267f has its CatchHandler @ 00f93e6c */
        FUN_00f99050(local_988,&local_648);
                    /* try { // try from 00f92684 to 00f926bb has its CatchHandler @ 00f93ea4 */
        bVar23 = FUN_00fc7998(local_988,auStack_948,param_2,param_4);
        local_c8c[0] = local_c8c[0] | ~bVar23 & 1;
        bVar23 = FUN_00fc73e4(auStack_948,param_3);
        local_c8c[0] = local_c8c[0] | ~bVar23 & 1;
        if ((local_c8c[0] == 0) && (local_870 != local_868)) {
          local_c8c[0] = 0;
          lVar43 = local_870;
          do {
                    /* try { // try from 00f9294c to 00f92957 has its CatchHandler @ 00f93ec8 */
            FUN_01911874(local_9a0,lVar43);
                    /* try { // try from 00f92958 to 00f92963 has its CatchHandler @ 00f93ed0 */
            puVar27 = (undefined1 *)FUN_006a0c74(auStack_7a0,local_9a0);
            puVar21 = PTR_PTR_019a2ce8;
            if (auStack_798 == puVar27) {
              if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                pvVar29 = (void *)((ulong)local_9a0 | 1);
                uVar26 = (ulong)(local_9a0[0] >> 1);
                if ((local_9a0[0] & 1) != 0) {
                  pvVar29 = local_990;
                  uVar26 = local_998;
                }
                    /* try { // try from 00f92a94 to 00f92aab has its CatchHandler @ 00f93e88 */
                FUN_0069cf20(PTR_PTR_019a2ce8,1,"Cannot find camera in config with label {}!",0x2b,
                             pvVar29,uVar26);
              }
              bVar22 = true;
              local_c8c[0] = 1;
            }
            else {
              uStack_288 = *(undefined8 *)(puVar27 + 0x48);
              local_290 = *(undefined8 *)(puVar27 + 0x40);
                    /* try { // try from 00f92984 to 00f9298b has its CatchHandler @ 00f93eac */
              FUN_00f50acc(auStack_280,puVar27 + 0x50);
              local_b08 = 9;
              local_b10 = 0;
              local_b00 = 0;
              uStack_af8 = 0;
              local_af0 = 0;
              local_ae8 = 0xf;
              local_ae0 = 0;
              uStack_ad8 = 0;
              local_ad0 = 0;
              uStack_aa0 = _UNK_0041aa50;
              local_aa8 = _DAT_0041aa48;
              uStack_a90 = _UNK_0041aa60;
              uStack_a98 = _DAT_0041aa58;
              local_a88 = _DAT_0041aa68;
              uStack_ac0 = _UNK_0041aa30;
              local_ac8 = _DAT_0041aa28;
              uStack_ab0 = _UNK_0041aa40;
              uStack_ab8 = _DAT_0041aa38;
              local_a80 = 0;
              uStack_a78 = 0;
              local_a68 = 0;
              local_a70 = 0;
              uStack_9de = 0;
              uStack_9e0 = 0;
              uStack_9f8 = 0;
              local_a00 = 0;
              uStack_9e8 = 0;
              local_9e6 = 0;
              uStack_9f0 = 0;
              uStack_a18 = 0;
              local_a20 = 0;
              uStack_a08 = 0;
              uStack_a10 = 0;
              uStack_a38 = 0;
              local_a40 = 0;
              uStack_a28 = 0;
              uStack_a30 = 0;
              uStack_a58 = 0;
              local_a60 = 0;
              uStack_a48 = 0;
              uStack_a50 = 0;
              uStack_9b8 = 0;
              local_9c0 = 0;
              uStack_9a8 = 0;
              uStack_9b0 = 0;
              uStack_9c8 = 0;
              local_9d0 = 0;
                    /* try { // try from 00f929f4 to 00f92a03 has its CatchHandler @ 00f93eb0 */
              bVar23 = FUN_00fc679c(lVar43,&local_290,&local_b10);
              local_c8c[0] = local_c8c[0] | ~bVar23 & 1;
              if (local_c8c[0] == 0) {
                local_c88[0] = (undefined4)local_290;
                    /* try { // try from 00f92ac8 to 00f92ad7 has its CatchHandler @ 00f93e9c */
                FUN_00c4776c(auStack_c80,&local_b10);
                    /* try { // try from 00f92ad8 to 00f92ae7 has its CatchHandler @ 00f93e8c */
                FUN_00f9cd90(param_5,local_c88,local_c88);
                FUN_006c4fb8(auStack_c80);
                bVar22 = false;
              }
              else if ((puVar21[0x10] & 0xf) == 0) {
                bVar22 = true;
              }
              else {
                bVar22 = true;
                pvVar29 = (void *)((ulong)local_9a0 | 1);
                uVar26 = (ulong)(local_9a0[0] >> 1);
                if ((local_9a0[0] & 1) != 0) {
                  pvVar29 = local_990;
                  uVar26 = local_998;
                }
                    /* try { // try from 00f92a50 to 00f92a63 has its CatchHandler @ 00f93ea0 */
                FUN_0069cf20(puVar21,1,"Error while converting camera calib with label {}!",0x32,
                             pvVar29,uVar26);
              }
              FUN_006c4fb8(&local_b10);
              FUN_00f51cac(auStack_280);
            }
            if ((local_9a0[0] & 1) != 0) {
              free(local_990);
            }
          } while ((local_868 + -0x1a0 != lVar43) && (lVar43 = lVar43 + 0x1a0, !bVar22));
        }
        FUN_00f9cfb8(auStack_7c8);
        FUN_00f99768(auStack_948);
        FUN_0068d540(auStack_960,local_958);
        if ((local_978 & 1) != 0) {
          free(local_968);
        }
        if (local_308 != '\x02') {
          if (local_308 == '\x01') {
            FUN_00f9cfb8(auStack_488);
            FUN_00f99768(&local_608);
            FUN_0068d540(&local_620,local_618);
            if (((ulong)local_638 & 1) != 0) {
              free(ppvStack_628);
            }
          }
          goto LAB_00f93d84;
        }
      }
      if ((local_648 & 1) != 0) {
        free(local_638);
      }
    }
LAB_00f93d84:
    bVar22 = local_c8c[0] == 0;
    puVar48 = local_2e0;
  }
  local_2e0 = puVar48;
  if (puVar48 != (undefined8 *)0x0) {
    pvVar29 = (void *)*puVar48;
    while (pvVar29 != (void *)0x0) {
      if ((void *)puVar48[2] == pvVar29) {
        *(undefined8 *)((long)pvVar29 + 8) = 0;
        pvVar29 = (void *)puVar48[4];
        goto joined_r0x00f93e30;
      }
      pvVar46 = *(void **)((long)pvVar29 + 0x10);
      free(pvVar29);
      *puVar48 = pvVar46;
      pvVar29 = pvVar46;
    }
    pvVar29 = (void *)puVar48[4];
joined_r0x00f93e30:
    if (pvVar29 != (void *)0x0) {
      free(pvVar29);
    }
    free(puVar48);
  }
  free(pvStack_2c8);
  if (local_2d0 != (void *)0x0) {
    free(local_2d0);
  }
  if (*(long *)(lVar9 + 0x28) == local_98) {
    return bVar22;
  }
LAB_00f93e4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


