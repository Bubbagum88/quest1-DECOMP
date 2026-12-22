// module-constellation part 5 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0070b784  FUN_0070b784  [none]
//   0070bdf8  FUN_0070bdf8  [none]
//   0070c39c  FUN_0070c39c  [none]
//   0070c4f8  FUN_0070c4f8  [none]
//   0070c7e0  FUN_0070c7e0  [none]
//   0070cf7c  FUN_0070cf7c  [none]
//   0070d760  FUN_0070d760  [none]
//   0070da84  FUN_0070da84  [none]
//   0070dcc4  FUN_0070dcc4  [none]
//   0070ec20  FUN_0070ec20  [none]
//   0070ef34  FUN_0070ef34  [none]
//   0070f3e4  FUN_0070f3e4  [none]
//   0070f4ac  FUN_0070f4ac  [none]
//   0070f5c4  FUN_0070f5c4  [none]
//   0070fdc0  FUN_0070fdc0  [none]
//   00710160  FUN_00710160  [none]
//   00710278  FUN_00710278  [none]
//   007109fc  FUN_007109fc  [none]
//   00710c18  FUN_00710c18  [none]
//   007113a4  FUN_007113a4  [none]
//   007115cc  FUN_007115cc  [none]
//   0071175c  FUN_0071175c  [none]
//   00711800  FUN_00711800  [none]

// ==== 0070b784  FUN_0070b784  size=1572

void FUN_0070b784(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  ulong *local_140;
  long *local_138;
  long alStack_130 [5];
  long local_108;
  ulong local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined1 *local_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long alStack_b0 [4];
  undefined1 auStack_90 [40];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar14 = param_2[2];
  local_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  if (lVar14 != 0) {
    lVar16 = 0;
    if (lVar14 != 0) {
      lVar16 = 0x7fffffffffffffff / lVar14;
    }
    if (lVar16 < lVar14) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0070bd64 to 0070bd7b has its CatchHandler @ 0070bde8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar6 = lVar14 * lVar14;
  uVar8 = local_100;
  if (uVar6 != 0) {
    if (uVar6 >> 0x3d != 0) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0070bd8c to 0070bda3 has its CatchHandler @ 0070bde8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar4 = malloc(uVar6 * 8 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_0070bd2c:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0070bd3c to 0070bd53 has its CatchHandler @ 0070bde8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar8 - 8) = pvVar4;
    if (uVar8 == 0) goto LAB_0070bd2c;
  }
  local_100 = uVar8;
  local_f8 = lVar14;
  local_f0 = lVar14;
  if ((param_4 & 1) == 0) {
    FUN_0070bdf8(&local_100,param_2,param_3);
  }
  else {
                    /* try { // try from 0070b81c to 0070b83f has its CatchHandler @ 0070bdcc */
    FUN_0070bdf8(&local_100,param_2,param_3);
  }
  lVar16 = param_2[2];
  lVar19 = param_1[2];
  uVar5 = *param_2;
  lVar14 = param_2[1];
  uVar15 = param_2[6];
  uVar17 = *param_1;
  uVar18 = param_1[6];
  uVar6 = lVar19 * lVar16;
  uVar8 = uVar6;
  if ((long)uVar6 < 0) {
    uVar8 = uVar6 + 1;
  }
  uVar13 = uVar8 & 0xfffffffffffffffe;
  alStack_130[4] = lVar16;
  local_108 = lVar19;
  if (1 < (long)uVar6) {
    uVar10 = uVar13;
    if ((long)uVar13 < 3) {
      uVar10 = 2;
    }
    memset(alStack_130,0,uVar10 << 3);
  }
  if ((long)uVar13 < (long)uVar6) {
    memset(alStack_130 + ((long)uVar8 >> 1) * 2,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
  }
  local_140 = (ulong *)0x3ff0000000000000;
  lVar1 = lVar14;
  if (lVar16 <= lVar14) {
    lVar1 = lVar16;
  }
  local_c0 = 2;
  local_e0 = alStack_b0;
  local_d8 = auStack_90;
  uStack_c8 = 2;
  local_d0 = 2;
                    /* try { // try from 0070b8f4 to 0070b923 has its CatchHandler @ 0070bdc8 */
  FUN_0070cf7c(lVar1,lVar19,lVar14,uVar5,uVar15,uVar17,uVar18,alStack_130,alStack_130[4],&local_140,
               &local_e0);
  if ((param_4 & 1) == 0) {
    local_140 = &local_100;
    local_138 = alStack_130;
    local_e0 = (long *)0x0;
    local_d8 = (undefined1 *)0x0;
    local_d0 = 0;
    if (local_108 != 0 || local_f0 != 0) {
                    /* try { // try from 0070b978 to 0070b97f has its CatchHandler @ 0070bda8 */
      FUN_0070f3e4(&local_e0);
    }
    plVar9 = local_e0;
    plVar7 = local_138;
    uVar6 = (long)local_d8 * local_d0;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar13 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      uVar10 = uVar13;
      if ((long)uVar13 < 3) {
        uVar10 = 2;
      }
      memset(local_e0,0,uVar10 << 3);
    }
    if ((long)uVar13 < (long)uVar6) {
      memset(plVar9 + uVar13,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
    }
    local_e8 = 0x3ff0000000000000;
                    /* try { // try from 0070bb70 to 0070bb83 has its CatchHandler @ 0070bda8 */
    FUN_00710160(&local_e0,&local_140,plVar7,&local_e8);
    plVar7 = local_e0;
    if (((undefined1 *)alStack_130[4] != local_d8) || (local_108 != local_d0)) {
      alStack_130[4] = (long)local_d8;
      local_108 = local_d0;
    }
    uVar6 = local_d0 * (long)local_d8;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar8 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      lVar16 = 0;
      plVar9 = alStack_130;
      plVar11 = local_e0;
      do {
        lVar19 = *plVar11;
        lVar16 = lVar16 + 2;
        plVar9[1] = plVar11[1];
        *plVar9 = lVar19;
        plVar9 = plVar9 + 2;
        plVar11 = plVar11 + 2;
      } while (lVar16 < (long)uVar8);
    }
    if ((long)uVar6 <= (long)uVar8) goto LAB_0070bc80;
    uVar10 = (long)uVar6 % 2;
    uVar13 = uVar8;
    if (3 < uVar10) {
      if ((plVar7 + uVar6 <= alStack_130 + uVar8) || (alStack_130 + uVar6 <= plVar7 + uVar8)) {
        uVar12 = uVar10 & 0xfffffffffffffffc;
        uVar13 = uVar8 + uVar12;
        plVar11 = alStack_130 + uVar8 + 2;
        plVar9 = plVar7 + uVar8 + 2;
        uVar8 = uVar12;
        do {
          plVar3 = plVar9 + -1;
          lVar16 = plVar9[-2];
          lVar20 = plVar9[1];
          lVar19 = *plVar9;
          uVar8 = uVar8 - 4;
          plVar9 = plVar9 + 4;
          plVar11[-1] = *plVar3;
          plVar11[-2] = lVar16;
          plVar11[1] = lVar20;
          *plVar11 = lVar19;
          plVar11 = plVar11 + 4;
        } while (uVar8 != 0);
        if (uVar10 == uVar12) goto LAB_0070bc84;
      }
    }
    lVar16 = uVar6 - uVar13;
    plVar9 = plVar7 + uVar13;
    plVar11 = alStack_130 + uVar13;
    do {
      lVar16 = lVar16 + -1;
      *plVar11 = *plVar9;
      plVar9 = plVar9 + 1;
      plVar11 = plVar11 + 1;
    } while (lVar16 != 0);
  }
  else {
    local_e0 = (long *)0x0;
    local_d8 = (undefined1 *)0x0;
    local_d0 = 0;
    if (local_108 != 0 || local_f8 != 0) {
                    /* try { // try from 0070b940 to 0070b947 has its CatchHandler @ 0070bdac */
      FUN_0070f3e4(&local_e0);
    }
    plVar7 = local_e0;
    uVar6 = (long)local_d8 * local_d0;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar13 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      uVar10 = uVar13;
      if ((long)uVar13 < 3) {
        uVar10 = 2;
      }
      memset(local_e0,0,uVar10 << 3);
    }
    if ((long)uVar13 < (long)uVar6) {
      memset(plVar7 + uVar13,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
    }
    local_140 = (ulong *)&DAT_3ff0000000000000;
                    /* try { // try from 0070b9f8 to 0070ba0b has its CatchHandler @ 0070bdac */
    FUN_0070f4ac(&local_e0,&local_100,alStack_130,&local_140);
    plVar7 = local_e0;
    if (((undefined1 *)alStack_130[4] != local_d8) || (local_108 != local_d0)) {
      alStack_130[4] = (long)local_d8;
      local_108 = local_d0;
    }
    uVar6 = local_d0 * (long)local_d8;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar8 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      lVar16 = 0;
      plVar9 = alStack_130;
      plVar11 = local_e0;
      do {
        lVar19 = *plVar11;
        lVar16 = lVar16 + 2;
        plVar9[1] = plVar11[1];
        *plVar9 = lVar19;
        plVar9 = plVar9 + 2;
        plVar11 = plVar11 + 2;
      } while (lVar16 < (long)uVar8);
    }
    if ((long)uVar8 < (long)uVar6) {
      uVar10 = (long)uVar6 % 2;
      uVar13 = uVar8;
      if (3 < uVar10) {
        if ((plVar7 + uVar6 <= alStack_130 + uVar8) || (alStack_130 + uVar6 <= plVar7 + uVar8)) {
          uVar12 = uVar10 & 0xfffffffffffffffc;
          uVar13 = uVar8 + uVar12;
          plVar11 = alStack_130 + uVar8 + 2;
          plVar9 = plVar7 + uVar8 + 2;
          uVar8 = uVar12;
          do {
            plVar3 = plVar9 + -1;
            lVar16 = plVar9[-2];
            lVar20 = plVar9[1];
            lVar19 = *plVar9;
            uVar8 = uVar8 - 4;
            plVar9 = plVar9 + 4;
            plVar11[-1] = *plVar3;
            plVar11[-2] = lVar16;
            plVar11[1] = lVar20;
            *plVar11 = lVar19;
            plVar11 = plVar11 + 4;
          } while (uVar8 != 0);
          if (uVar10 == uVar12) goto LAB_0070bc84;
        }
      }
      lVar16 = uVar6 - uVar13;
      plVar9 = plVar7 + uVar13;
      plVar11 = alStack_130 + uVar13;
      do {
        lVar16 = lVar16 + -1;
        *plVar11 = *plVar9;
        plVar9 = plVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (lVar16 != 0);
    }
    else {
LAB_0070bc80:
      if (plVar7 == (long *)0x0) goto LAB_0070bc8c;
    }
  }
LAB_0070bc84:
  free((void *)plVar7[-1]);
LAB_0070bc8c:
  local_140 = (ulong *)0xbff0000000000000;
  local_c0 = 2;
  local_e0 = alStack_b0;
  local_d8 = auStack_90;
  uStack_c8 = 2;
  local_d0 = 2;
                    /* try { // try from 0070bcc4 to 0070bce7 has its CatchHandler @ 0070bdc4 */
  FUN_00710c18(lVar14,local_108,lVar1,uVar5,uVar15,alStack_130,alStack_130[4],*param_1,param_1[6],
               &local_140,&local_e0);
  if (local_100 != 0) {
    free(*(void **)(local_100 - 8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0070bdf8  FUN_0070bdf8  size=1444

void FUN_0070bdf8(long *param_1,long *param_2,long *param_3)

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
        FUN_0070c39c(&local_278,auStack_138,local_210,&local_280);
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
                  if (uVar24 == uVar11) goto LAB_0070c1f4;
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
LAB_0070c1f4:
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
                    if (uVar15 == uVar21) goto LAB_0070c0ec;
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
LAB_0070c0ec:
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


// ==== 0070c39c  FUN_0070c39c  size=316

void FUN_0070c39c(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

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
  if (uVar1 >> 0x3d != 0) goto LAB_0070c4ac;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_0070c440;
      }
LAB_0070c4ac:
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
LAB_0070c440:
  uVar8 = *param_3;
                    /* try { // try from 0070c444 to 0070c46b has its CatchHandler @ 0070c4d8 */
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


// ==== 0070c4f8  FUN_0070c4f8  size=744

void FUN_0070c4f8(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8,double *param_9)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  double *pdVar8;
  bool bVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  ulong uVar14;
  double *pdVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  double *pdVar26;
  long lVar27;
  long lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  long local_88;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  
  uVar4 = param_2;
  if ((long)param_1 <= (long)param_2) {
    uVar4 = param_1;
  }
  if (0 < (long)uVar4) {
    local_88 = param_3 + 8;
    lVar27 = 0;
    pdVar25 = (double *)(param_5 + 0x38);
    pdVar26 = (double *)(param_3 + 0x38);
    lVar28 = param_5 + 8;
    uVar17 = uVar4;
    do {
      uVar6 = uVar17 - 8;
      lVar18 = uVar4 - lVar27;
      if (7 < (long)uVar17) {
        uVar17 = 8;
      }
      lVar5 = lVar18;
      if (7 < lVar18) {
        lVar5 = 8;
      }
      if (0 < lVar18) {
        uVar19 = 0;
        lVar20 = -uVar17;
        lVar22 = local_88;
        lVar18 = lVar28;
        pdVar23 = pdVar26;
        pdVar24 = pdVar25;
        uVar21 = uVar17;
        do {
          uVar21 = uVar21 - 1;
          lVar20 = lVar20 + 1;
          uVar2 = lVar5 + ~uVar19;
          lVar3 = uVar19 + lVar27;
          if (0 < (long)uVar2) {
            lVar10 = (lVar3 + 1) * 8;
            pdVar11 = (double *)(param_3 + lVar3 * param_4 * 8 + lVar10);
            pdVar13 = (double *)(param_5 + lVar10);
            if (lVar5 - uVar19 < 3) {
              dVar29 = *pdVar11 * *pdVar13;
            }
            else {
              dVar29 = *pdVar11 * *pdVar13;
              dVar30 = pdVar11[1] * pdVar13[1];
              if (3 < (long)uVar2) {
                uVar14 = uVar2 & 0xfffffffffffffffc;
                dVar31 = pdVar11[2] * pdVar13[2];
                dVar32 = pdVar11[3] * pdVar13[3];
                if (7 < (long)uVar2) {
                  lVar10 = 4;
                  pdVar15 = pdVar23;
                  pdVar16 = pdVar24;
                  do {
                    pdVar1 = pdVar16 + -2;
                    pdVar7 = pdVar16 + -1;
                    pdVar8 = pdVar16 + 1;
                    dVar33 = *pdVar16;
                    lVar10 = lVar10 + 4;
                    pdVar16 = pdVar16 + 4;
                    dVar29 = dVar29 + pdVar15[-2] * *pdVar1;
                    dVar30 = dVar30 + pdVar15[-1] * *pdVar7;
                    dVar31 = dVar31 + *pdVar15 * dVar33;
                    dVar32 = dVar32 + pdVar15[1] * *pdVar8;
                    pdVar15 = pdVar15 + 4;
                  } while (lVar10 < (long)uVar14);
                }
                dVar29 = dVar31 + dVar29;
                dVar30 = dVar32 + dVar30;
                if ((long)uVar14 < (long)(uVar2 & 0xfffffffffffffffe)) {
                  dVar29 = dVar29 + pdVar11[uVar14] * pdVar13[uVar14];
                  dVar30 = dVar30 + (pdVar11 + uVar14)[1] * (pdVar13 + uVar14)[1];
                }
              }
              dVar29 = dVar29 + dVar30;
              if ((long)(uVar2 & 0xfffffffffffffffe) < (long)uVar2) {
                lVar12 = (uVar21 >> 1) * 0x10;
                lVar10 = lVar20 + (uVar21 >> 1) * 2;
                pdVar11 = (double *)(lVar18 + lVar12);
                pdVar13 = (double *)(lVar22 + lVar12);
                do {
                  bVar9 = lVar10 != -1;
                  lVar10 = lVar10 + 1;
                  dVar29 = dVar29 + *pdVar11 * *pdVar13;
                  pdVar11 = pdVar11 + 1;
                  pdVar13 = pdVar13 + 1;
                } while (bVar9);
              }
            }
            lVar10 = lVar3 * param_8 * 8;
            *(double *)(param_7 + lVar10) = *(double *)(param_7 + lVar10) + dVar29 * *param_9;
          }
          lVar10 = lVar3 * param_8 * 8;
          uVar19 = uVar19 + 1;
          pdVar24 = pdVar24 + 1;
          pdVar23 = pdVar23 + param_4 + 1;
          lVar18 = lVar18 + 8;
          lVar22 = lVar22 + param_4 * 8 + 8;
          *(double *)(param_7 + lVar10) =
               *(double *)(param_7 + lVar10) + *(double *)(param_5 + lVar3 * 8) * *param_9;
        } while ((long)uVar19 < (long)uVar17);
      }
      lVar18 = (param_2 - lVar27) - lVar5;
      if (0 < lVar18) {
        local_80 = param_5 + (lVar5 + lVar27) * 8;
        local_70 = param_3 + (lVar5 + lVar27 + lVar27 * param_4) * 8;
        uStack_78 = param_6;
        lStack_68 = param_4;
        FUN_0070c7e0(*param_9,lVar5,lVar18,&local_70,&local_80,param_7 + lVar27 * param_8 * 8,
                     param_8);
      }
      lVar27 = lVar27 + 8;
      pdVar25 = pdVar25 + 8;
      pdVar26 = pdVar26 + param_4 * 8 + 8;
      local_88 = local_88 + param_4 * 0x40 + 0x40;
      lVar28 = lVar28 + 0x40;
      uVar17 = uVar6;
    } while (lVar27 < (long)uVar4);
  }
  return;
}


// ==== 0070c7e0  FUN_0070c7e0  size=1948

void FUN_0070c7e0(double param_1,ulong param_2,ulong param_3,long *param_4,long *param_5,
                 long param_6,long param_7)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  ulong uVar18;
  double *pdVar19;
  ulong uVar20;
  double *pdVar21;
  ulong uVar22;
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
  
  pdVar10 = (double *)*param_4;
  lVar1 = param_4[1];
  lVar15 = 0;
  if ((ulong)(lVar1 * 8) < 0x7d01) {
    lVar15 = param_2 - 7;
  }
  uVar9 = 0;
  if (0 < lVar15) {
    pdVar11 = pdVar10;
    do {
      if ((long)param_3 < 2) {
        dVar23 = 0.0;
        dVar24 = 0.0;
        dVar25 = 0.0;
        dVar26 = 0.0;
        dVar27 = 0.0;
        dVar28 = 0.0;
        dVar39 = 0.0;
        dVar40 = 0.0;
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar33 = 0.0;
        dVar34 = 0.0;
        dVar35 = 0.0;
        dVar36 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        uVar14 = 0;
      }
      else {
        pdVar5 = (double *)*param_5;
        dVar29 = 0.0;
        dVar30 = 0.0;
        lVar12 = 2;
        dVar35 = 0.0;
        dVar36 = 0.0;
        dVar33 = 0.0;
        dVar34 = 0.0;
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar39 = 0.0;
        dVar40 = 0.0;
        dVar27 = 0.0;
        dVar28 = 0.0;
        dVar25 = 0.0;
        dVar26 = 0.0;
        dVar23 = 0.0;
        dVar24 = 0.0;
        pdVar6 = pdVar11;
        do {
          dVar38 = pdVar5[1];
          dVar37 = *pdVar5;
          pdVar4 = pdVar6 + lVar1;
          pdVar3 = pdVar4 + lVar1;
          pdVar2 = pdVar3 + lVar1;
          pdVar17 = pdVar2 + lVar1;
          dVar29 = dVar29 + dVar37 * *pdVar6;
          dVar30 = dVar30 + dVar38 * pdVar6[1];
          pdVar19 = pdVar17 + lVar1;
          dVar35 = dVar35 + dVar37 * *pdVar4;
          dVar36 = dVar36 + dVar38 * pdVar4[1];
          pdVar4 = pdVar19 + lVar1;
          dVar33 = dVar33 + dVar37 * *pdVar3;
          dVar34 = dVar34 + dVar38 * pdVar3[1];
          dVar39 = dVar39 + dVar37 * *pdVar17;
          dVar40 = dVar40 + dVar38 * pdVar17[1];
          lVar12 = lVar12 + 2;
          dVar31 = dVar31 + dVar37 * *pdVar2;
          dVar32 = dVar32 + dVar38 * pdVar2[1];
          dVar27 = dVar27 + dVar37 * *pdVar19;
          dVar28 = dVar28 + dVar38 * pdVar19[1];
          dVar25 = dVar25 + dVar37 * *pdVar4;
          dVar26 = dVar26 + dVar38 * pdVar4[1];
          pdVar6 = pdVar6 + 2;
          dVar23 = dVar23 + dVar37 * pdVar4[lVar1];
          dVar24 = dVar24 + dVar38 * (pdVar4 + lVar1)[1];
          pdVar5 = pdVar5 + param_5[1] * 2;
          uVar14 = param_3 & 0xfffffffffffffffe;
        } while (lVar12 <= (long)param_3);
      }
      dVar29 = dVar29 + dVar30;
      dVar35 = dVar35 + dVar36;
      dVar33 = dVar33 + dVar34;
      dVar31 = dVar31 + dVar32;
      dVar39 = dVar39 + dVar40;
      dVar27 = dVar27 + dVar28;
      dVar25 = dVar25 + dVar26;
      dVar23 = dVar23 + dVar24;
      if ((long)uVar14 < (long)param_3) {
        pdVar6 = (double *)(*param_5 + uVar14 * param_5[1] * 8);
        do {
          dVar24 = *pdVar6;
          dVar29 = dVar29 + pdVar11[uVar14] * dVar24;
          dVar35 = dVar35 + pdVar10[uVar14 + (uVar9 | 1) * lVar1] * dVar24;
          dVar33 = dVar33 + pdVar10[uVar14 + (uVar9 | 2) * lVar1] * dVar24;
          dVar31 = dVar31 + pdVar10[uVar14 + (uVar9 | 3) * lVar1] * dVar24;
          lVar12 = uVar14 + (uVar9 | 6) * lVar1;
          dVar39 = dVar39 + pdVar10[uVar14 + (uVar9 | 4) * lVar1] * dVar24;
          lVar16 = uVar14 + (uVar9 | 7) * lVar1;
          dVar27 = dVar27 + pdVar10[uVar14 + (uVar9 | 5) * lVar1] * dVar24;
          uVar14 = uVar14 + 1;
          dVar25 = dVar25 + pdVar10[lVar12] * dVar24;
          dVar23 = dVar23 + pdVar10[lVar16] * dVar24;
          pdVar6 = pdVar6 + param_5[1];
        } while (param_3 != uVar14);
      }
      uVar22 = uVar9 | 5;
      uVar20 = uVar9 | 6;
      uVar18 = uVar9 | 7;
      uVar8 = uVar9 | 2;
      uVar7 = uVar9 | 3;
      uVar14 = uVar9 | 4;
      lVar12 = uVar9 * param_7 * 8;
      lVar16 = (uVar9 | 1) * param_7 * 8;
      uVar9 = uVar9 + 8;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar29;
      lVar12 = uVar8 * param_7 * 8;
      *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar35;
      lVar16 = uVar7 * param_7 * 8;
      pdVar11 = pdVar11 + lVar1 * 8;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar33;
      lVar12 = uVar14 * param_7 * 8;
      *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar31;
      lVar16 = uVar22 * param_7 * 8;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar39;
      lVar12 = uVar20 * param_7 * 8;
      *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar27;
      lVar16 = uVar18 * param_7 * 8;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar25;
      *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar23;
    } while ((long)uVar9 < lVar15);
  }
  lVar15 = param_2 - 1;
  if ((long)uVar9 < (long)(param_2 - 3)) {
    pdVar11 = pdVar10 + lVar1 * (uVar9 + 3);
    pdVar6 = pdVar10 + lVar1 * (uVar9 + 2);
    pdVar5 = pdVar10 + lVar1 * (uVar9 + 1);
    pdVar4 = pdVar10 + uVar9 * lVar1;
    do {
      if ((long)param_3 < 2) {
        dVar23 = 0.0;
        dVar29 = 0.0;
        dVar26 = 0.0;
        dVar27 = 0.0;
        dVar28 = 0.0;
        dVar39 = 0.0;
        dVar24 = 0.0;
        dVar25 = 0.0;
        uVar14 = 0;
      }
      else {
        pdVar3 = (double *)*param_5;
        dVar24 = 0.0;
        dVar25 = 0.0;
        lVar12 = 2;
        dVar28 = 0.0;
        dVar39 = 0.0;
        dVar26 = 0.0;
        dVar27 = 0.0;
        dVar23 = 0.0;
        dVar29 = 0.0;
        pdVar2 = pdVar4;
        pdVar17 = pdVar5;
        pdVar19 = pdVar6;
        pdVar21 = pdVar11;
        do {
          dVar31 = pdVar3[1];
          dVar30 = *pdVar3;
          lVar12 = lVar12 + 2;
          dVar24 = dVar24 + dVar30 * *pdVar2;
          dVar25 = dVar25 + dVar31 * pdVar2[1];
          dVar28 = dVar28 + dVar30 * *pdVar17;
          dVar39 = dVar39 + dVar31 * pdVar17[1];
          dVar26 = dVar26 + dVar30 * *pdVar19;
          dVar27 = dVar27 + dVar31 * pdVar19[1];
          dVar23 = dVar23 + dVar30 * *pdVar21;
          dVar29 = dVar29 + dVar31 * pdVar21[1];
          pdVar3 = pdVar3 + param_5[1] * 2;
          pdVar2 = pdVar2 + 2;
          pdVar17 = pdVar17 + 2;
          pdVar19 = pdVar19 + 2;
          uVar14 = param_3 & 0xfffffffffffffffe;
          pdVar21 = pdVar21 + 2;
        } while (lVar12 <= (long)param_3);
      }
      dVar24 = dVar24 + dVar25;
      dVar28 = dVar28 + dVar39;
      dVar26 = dVar26 + dVar27;
      dVar23 = dVar23 + dVar29;
      if ((long)uVar14 < (long)param_3) {
        pdVar3 = (double *)(*param_5 + uVar14 * param_5[1] * 8);
        do {
          dVar25 = *pdVar3;
          pdVar2 = pdVar4 + uVar14;
          pdVar17 = pdVar5 + uVar14;
          pdVar19 = pdVar6 + uVar14;
          pdVar21 = pdVar11 + uVar14;
          uVar14 = uVar14 + 1;
          dVar24 = dVar24 + *pdVar2 * dVar25;
          dVar28 = dVar28 + *pdVar17 * dVar25;
          dVar26 = dVar26 + *pdVar19 * dVar25;
          dVar23 = dVar23 + *pdVar21 * dVar25;
          pdVar3 = pdVar3 + param_5[1];
        } while (param_3 != uVar14);
      }
      lVar16 = uVar9 + 3;
      lVar13 = uVar9 * param_7 * 8;
      lVar12 = (uVar9 + 1) * param_7 * 8;
      *(double *)(param_6 + lVar13) = *(double *)(param_6 + lVar13) + param_1 * dVar24;
      lVar13 = (uVar9 + 2) * param_7 * 8;
      uVar9 = uVar9 + 4;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar28;
      lVar12 = lVar16 * param_7 * 8;
      pdVar11 = pdVar11 + lVar1 * 4;
      pdVar6 = pdVar6 + lVar1 * 4;
      *(double *)(param_6 + lVar13) = *(double *)(param_6 + lVar13) + param_1 * dVar26;
      pdVar5 = pdVar5 + lVar1 * 4;
      pdVar4 = pdVar4 + lVar1 * 4;
      *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar23;
    } while ((long)uVar9 < (long)(param_2 - 3));
  }
  if ((long)uVar9 < lVar15) {
    if ((long)param_3 < 2) {
      pdVar11 = pdVar10 + lVar1 * (uVar9 + 1);
      pdVar6 = pdVar10 + uVar9 * lVar1;
      do {
        if (param_3 == 1) {
          pdVar5 = (double *)*param_5;
          dVar23 = 0.0;
          dVar24 = 0.0;
          lVar12 = 1;
          pdVar4 = pdVar6;
          pdVar3 = pdVar11;
          do {
            dVar25 = *pdVar5;
            lVar12 = lVar12 + -1;
            pdVar5 = pdVar5 + param_5[1];
            dVar24 = dVar24 + *pdVar4 * dVar25;
            dVar23 = dVar23 + *pdVar3 * dVar25;
            pdVar4 = pdVar4 + 1;
            pdVar3 = pdVar3 + 1;
          } while (lVar12 != 0);
        }
        else {
          dVar24 = 0.0;
          dVar23 = 0.0;
        }
        lVar16 = uVar9 * param_7 * 8;
        lVar12 = (uVar9 + 1) * param_7 * 8;
        uVar9 = uVar9 + 2;
        *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar24;
        pdVar11 = pdVar11 + lVar1 * 2;
        pdVar6 = pdVar6 + lVar1 * 2;
        *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar23;
      } while ((long)uVar9 < lVar15);
    }
    else {
      uVar14 = param_3 & 0xfffffffffffffffe;
      pdVar11 = pdVar10 + lVar1 * (uVar9 + 1);
      pdVar6 = pdVar10 + uVar9 * lVar1;
      do {
        lVar16 = param_5[1];
        dVar23 = 0.0;
        dVar24 = 0.0;
        lVar12 = 2;
        dVar25 = 0.0;
        dVar26 = 0.0;
        pdVar4 = pdVar6;
        pdVar3 = pdVar11;
        pdVar5 = (double *)*param_5;
        do {
          lVar12 = lVar12 + 2;
          dVar25 = dVar25 + *pdVar5 * *pdVar4;
          dVar26 = dVar26 + pdVar5[1] * pdVar4[1];
          dVar23 = dVar23 + *pdVar5 * *pdVar3;
          dVar24 = dVar24 + pdVar5[1] * pdVar3[1];
          pdVar5 = pdVar5 + lVar16 * 2;
          pdVar4 = pdVar4 + 2;
          pdVar3 = pdVar3 + 2;
        } while (lVar12 <= (long)param_3);
        dVar25 = dVar25 + dVar26;
        dVar23 = dVar23 + dVar24;
        if ((long)uVar14 < (long)param_3) {
          pdVar5 = (double *)*param_5 + uVar14 * lVar16;
          uVar7 = uVar14;
          do {
            pdVar4 = pdVar6 + uVar7;
            pdVar3 = pdVar11 + uVar7;
            uVar7 = uVar7 + 1;
            dVar25 = dVar25 + *pdVar4 * *pdVar5;
            dVar23 = dVar23 + *pdVar3 * *pdVar5;
            pdVar5 = pdVar5 + lVar16;
          } while (param_3 != uVar7);
        }
        lVar12 = uVar9 * param_7 * 8;
        lVar16 = (uVar9 + 1) * param_7 * 8;
        uVar9 = uVar9 + 2;
        *(double *)(param_6 + lVar12) = *(double *)(param_6 + lVar12) + param_1 * dVar25;
        pdVar11 = pdVar11 + lVar1 * 2;
        pdVar6 = pdVar6 + lVar1 * 2;
        *(double *)(param_6 + lVar16) = *(double *)(param_6 + lVar16) + param_1 * dVar23;
      } while ((long)uVar9 < lVar15);
    }
  }
  if ((long)uVar9 < (long)param_2) {
    if ((long)param_3 < 2) {
      pdVar10 = pdVar10 + uVar9 * lVar1;
      do {
        dVar23 = 0.0;
        if (param_3 == 1) {
          pdVar11 = (double *)*param_5;
          dVar23 = 0.0;
          lVar15 = 1;
          pdVar6 = pdVar10;
          do {
            dVar24 = *pdVar11;
            lVar15 = lVar15 + -1;
            pdVar11 = pdVar11 + param_5[1];
            dVar23 = dVar23 + dVar24 * *pdVar6;
            pdVar6 = pdVar6 + 1;
          } while (lVar15 != 0);
        }
        lVar15 = uVar9 * param_7 * 8;
        uVar9 = uVar9 + 1;
        pdVar10 = pdVar10 + lVar1;
        *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar23;
      } while (uVar9 != param_2);
    }
    else {
      uVar14 = param_3 & 0xfffffffffffffffe;
      pdVar10 = pdVar10 + uVar9 * lVar1;
      do {
        lVar12 = param_5[1];
        dVar23 = 0.0;
        dVar24 = 0.0;
        lVar15 = 2;
        pdVar6 = pdVar10;
        pdVar11 = (double *)*param_5;
        do {
          pdVar5 = pdVar11 + 1;
          dVar25 = *pdVar11;
          lVar15 = lVar15 + 2;
          pdVar11 = pdVar11 + lVar12 * 2;
          dVar23 = dVar23 + dVar25 * *pdVar6;
          dVar24 = dVar24 + *pdVar5 * pdVar6[1];
          pdVar6 = pdVar6 + 2;
        } while (lVar15 <= (long)param_3);
        dVar23 = dVar23 + dVar24;
        if ((long)uVar14 < (long)param_3) {
          pdVar11 = (double *)*param_5 + uVar14 * lVar12;
          uVar7 = uVar14;
          do {
            pdVar6 = pdVar10 + uVar7;
            dVar24 = *pdVar11;
            uVar7 = uVar7 + 1;
            pdVar11 = pdVar11 + lVar12;
            dVar23 = dVar23 + dVar24 * *pdVar6;
          } while (param_3 != uVar7);
        }
        lVar15 = uVar9 * param_7 * 8;
        uVar9 = uVar9 + 1;
        pdVar10 = pdVar10 + lVar1;
        *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar23;
      } while (uVar9 != param_2);
    }
  }
  return;
}


// ==== 0070cf7c  FUN_0070cf7c  size=1912

void FUN_0070cf7c(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,undefined8 **param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 **ppuVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 **ppuVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  long local_650;
  undefined1 *local_648;
  ulong local_640;
  undefined1 *local_638;
  ulong local_630;
  long local_628;
  ulong local_620;
  ulong local_618;
  long local_610;
  undefined8 *local_608;
  ulong local_600;
  ulong local_5f8;
  undefined8 **local_5f0;
  long local_5e8;
  ulong local_5e0;
  ulong local_5d8;
  undefined8 **local_5d0;
  long local_5c8;
  long local_5c0;
  ulong local_5b8;
  ulong local_5b0;
  ulong local_5a8;
  ulong local_5a0;
  long local_598;
  long local_590;
  ulong local_588;
  ulong local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined1 *local_568;
  undefined1 *local_560;
  long local_558;
  ulong local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar18 = tpidr_el0;
  local_78 = *(long *)(lVar18 + 0x28);
  local_5f8 = param_3;
  if ((long)param_1 <= (long)param_3) {
    local_5f8 = param_1;
  }
  uVar15 = param_11[2];
  uVar21 = param_11[4];
  local_5b0 = uVar15;
  if ((long)local_5f8 <= (long)uVar15) {
    local_5b0 = local_5f8;
  }
  uVar17 = local_5b0 * uVar21;
  local_5d8 = local_5b0;
  if ((long)uVar21 <= (long)local_5b0) {
    local_5d8 = uVar21;
  }
  if (0xb < (long)local_5d8) {
    local_5d8 = 0xc;
  }
  local_610 = param_6;
  local_608 = param_7;
  local_5d0 = param_8;
  local_5b8 = param_1;
  local_558 = param_2;
  if (uVar17 >> 0x3d != 0) goto LAB_0070d678;
  puVar3 = (undefined1 *)*param_11;
  plVar8 = &local_650;
  local_568 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    if (uVar17 < 0x4001) {
      local_568 = (undefined1 *)((long)&local_650 - (uVar17 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar3 = (undefined1 *)0x0;
      plVar8 = (long *)local_568;
    }
    else {
      pvVar2 = malloc(uVar17 * 8 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_0070d678:
        uVar23 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar23,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_568 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_568 + -8) = pvVar2;
      if (local_568 == (undefined1 *)0x0) goto LAB_0070d678;
      puVar3 = (undefined1 *)*param_11;
      plVar8 = &local_650;
    }
  }
  puVar1 = local_568;
  if (puVar3 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  uVar20 = uVar21 * local_558;
  local_598 = param_4;
  if (uVar20 >> 0x3d != 0) {
    uVar23 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0070d6b0 to 0070d6c7 has its CatchHandler @ 0070d6fc */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar23,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar3 = (undefined1 *)param_11[1];
  local_560 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    if (0x4000 < uVar20) {
      pvVar2 = malloc(uVar20 * 8 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_560 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_560 + -8) = pvVar2;
        if (local_560 != (undefined1 *)0x0) {
          puVar3 = (undefined1 *)param_11[1];
          goto LAB_0070d0dc;
        }
      }
      uVar23 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0070d6d8 to 0070d6ef has its CatchHandler @ 0070d6f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar23,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar8 = (long *)((long)plVar8 + -(uVar20 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar3 = (undefined1 *)0x0;
    local_560 = (undefined1 *)plVar8;
  }
LAB_0070d0dc:
  local_b0 = &local_90;
  local_a8 = auStack_88;
  puStack_98 = &local_540;
  local_a0 = auStack_b8;
  local_648 = local_560;
  if (puVar3 != (undefined1 *)0x0) {
    local_648 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  uStack_538 = 0;
  local_540 = (undefined8 *)0x0;
  uStack_528 = 0;
  local_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4a8 = 0;
  uStack_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  uStack_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
                    /* try { // try from 0070d148 to 0070d14f has its CatchHandler @ 0070d6f8 */
  local_650 = lVar18;
  local_640 = uVar20;
  local_638 = puVar1;
  local_630 = uVar17;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  local_540 = (undefined8 *)0x3ff0000000000000;
  uStack_4d8 = 0x3ff0000000000000;
  local_470 = 0x3ff0000000000000;
  local_408 = 0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)param_3) {
    local_570 = param_10;
    local_5c0 = local_5b0 << 3;
    if ((long)uVar21 <= (long)uVar15) {
      uVar15 = uVar21;
    }
    local_578 = param_9;
    local_618 = local_5f8 - uVar21;
    uVar17 = 0;
    local_628 = (param_5 + 1) * 8;
    local_5c8 = param_5 * local_5b0 * 8;
    local_5e0 = uVar15;
    if ((long)param_3 <= (long)uVar15) {
      local_5e0 = param_3;
    }
    local_5e8 = local_5d8 * (param_5 + 1) * 8;
    lVar18 = param_5;
    local_620 = uVar21;
    local_5a0 = param_3;
    local_590 = param_5;
    if ((long)local_5b8 <= (long)local_5e0) {
      local_5e0 = local_5b8;
    }
    do {
      uVar21 = local_5d8;
      uVar20 = local_5f8;
      uVar15 = local_620;
      if ((long)(local_5a0 - uVar17) <= (long)local_620) {
        uVar15 = local_5a0 - uVar17;
      }
      uVar6 = local_618;
      uVar4 = local_5f8 - uVar17;
      if ((local_5f8 - uVar17 == 0 || (long)local_5f8 < (long)uVar17) ||
          (long)(uVar15 + uVar17) <= (long)local_5f8) {
        uVar6 = uVar17;
        uVar4 = uVar15;
      }
      local_b0 = (undefined8 **)(local_610 + uVar17 * 8);
      local_a8 = local_608;
                    /* try { // try from 0070d268 to 0070d283 has its CatchHandler @ 0070d708 */
      FUN_0070d760(auStack_b8,local_560,&local_b0,uVar4,local_558,0,0);
      local_600 = uVar6;
      local_588 = uVar17;
      local_550 = uVar4;
      if (((long)uVar17 < (long)uVar20) && (0 < (long)uVar4)) {
        lVar16 = 0;
        local_5a8 = uVar17 * lVar18;
        local_5f0 = local_5d0 + uVar17;
        lVar19 = uVar17 * 8 + param_5 * 8 * (uVar17 + 1);
        lVar22 = local_628 * uVar17;
        do {
          puVar3 = local_568;
          uVar15 = local_5e0;
          if ((long)uVar4 <= (long)local_5e0) {
            uVar15 = uVar4;
          }
          if (0xb < (long)uVar15) {
            uVar15 = 0xc;
          }
          if ((long)(local_550 - lVar16) <= (long)uVar21) {
            uVar21 = local_550 - lVar16;
          }
          if (0 < (long)uVar21) {
            uVar20 = 0;
            ppuVar5 = &local_540;
            uVar6 = uVar17;
            lVar7 = lVar22;
            lVar9 = lVar19;
            do {
              if (uVar20 != 0) {
                uVar10 = 0;
                if ((uVar20 != 1) && (lVar18 == 1)) {
                  uVar11 = uVar20 & 0xfffffffffffffffe;
                  uVar10 = uVar20 & 0x7ffffffffffffffe;
                  ppuVar13 = ppuVar5;
                  lVar14 = local_598;
                  do {
                    puVar12 = (undefined8 *)(lVar14 + lVar7);
                    puVar24 = *(undefined8 **)(lVar14 + lVar9);
                    lVar14 = lVar14 + param_5 * 0x10;
                    uVar11 = uVar11 - 2;
                    *ppuVar13 = (undefined8 *)*puVar12;
                    ppuVar13[0xc] = puVar24;
                    ppuVar13 = ppuVar13 + 0x18;
                  } while (uVar11 != 0);
                  if (uVar20 == uVar10) goto LAB_0070d358;
                }
                puVar12 = (undefined8 *)(local_598 + (uVar6 + lVar18 * (uVar17 + uVar10)) * 8);
                lVar14 = uVar10 * 0x60;
                do {
                  uVar23 = *puVar12;
                  uVar10 = uVar10 + 1;
                  puVar12 = puVar12 + param_5;
                  *(undefined8 *)((long)ppuVar5 + lVar14) = uVar23;
                  lVar14 = lVar14 + 0x60;
                } while (uVar20 != uVar10);
              }
LAB_0070d358:
              uVar20 = uVar20 + 1;
              lVar9 = lVar9 + 8;
              ppuVar5 = ppuVar5 + 1;
              lVar7 = lVar7 + 8;
              uVar6 = uVar6 + 1;
            } while (uVar20 != uVar15);
          }
          local_b0 = &local_540;
          local_a8 = (undefined8 *)0xc;
                    /* try { // try from 0070d408 to 0070d427 has its CatchHandler @ 0070d714 */
          local_580 = uVar4;
          FUN_0070da84(&local_90,local_568,&local_b0,uVar21,uVar21,0,0);
          uVar15 = local_550;
          lVar7 = local_558;
          puVar1 = local_560;
          lVar9 = lVar16 + local_588;
          local_b0 = local_5d0 + lVar9;
          local_a8 = local_578;
          uVar23 = *local_570;
                    /* try { // try from 0070d44c to 0070d47b has its CatchHandler @ 0070d718 */
          *(undefined8 *)((long)plVar8 + -0x18) = 0;
          *(long *)((long)plVar8 + -0x10) = lVar16;
          *(ulong *)((long)plVar8 + -0x20) = uVar15;
          FUN_0070dcc4(uVar23,auStack_88,&local_b0,puVar3,puVar1,uVar21,uVar21,lVar7,uVar21);
          puVar3 = local_568;
          if (0 < lVar16) {
            local_b0 = (undefined8 **)(local_598 + (lVar9 + local_5a8) * 8);
                    /* try { // try from 0070d498 to 0070d4bb has its CatchHandler @ 0070d710 */
            local_a8 = (undefined8 *)lVar18;
            FUN_0070da84(&local_90,local_568,&local_b0,uVar21,lVar16,0,0);
            uVar15 = local_550;
            lVar18 = local_558;
            puVar1 = local_560;
            local_b0 = local_5f0;
            local_a8 = local_578;
            uVar23 = *local_570;
                    /* try { // try from 0070d4d0 to 0070d503 has its CatchHandler @ 0070d70c */
            *(undefined8 *)((long)plVar8 + -0x18) = 0;
            *(long *)((long)plVar8 + -0x10) = lVar16;
            *(ulong *)((long)plVar8 + -0x20) = uVar15;
            FUN_0070dcc4(uVar23,auStack_88,&local_b0,puVar3,puVar1,lVar16,uVar21,lVar18,uVar21);
            lVar18 = local_590;
          }
          lVar16 = lVar16 + local_5d8;
          uVar4 = local_580 - local_5d8;
          lVar19 = lVar19 + local_5e8;
          lVar22 = lVar22 + local_5e8;
          uVar17 = uVar17 + local_5d8;
          uVar21 = local_5d8;
        } while (lVar16 < (long)local_550);
      }
      local_5a8 = local_5f8;
      if ((long)local_588 <= (long)local_5f8) {
        local_5a8 = local_588;
      }
      if (0 < (long)local_5a8) {
        uVar21 = 0;
        lVar16 = 0;
        ppuVar5 = (undefined8 **)(local_598 + local_588 * 8);
        ppuVar13 = local_5d0;
        uVar15 = local_5b0;
        do {
          uVar20 = local_550;
          puVar3 = local_568;
          uVar17 = local_588;
          if ((long)local_5a0 <= (long)local_588) {
            uVar17 = local_5a0;
          }
          if ((long)local_5b8 <= (long)uVar17) {
            uVar17 = local_5b8;
          }
          if ((long)uVar15 <= (long)uVar17) {
            uVar17 = uVar15;
          }
                    /* try { // try from 0070d568 to 0070d58f has its CatchHandler @ 0070d71c */
          local_580 = uVar21;
          local_b0 = ppuVar5;
          local_a8 = (undefined8 *)lVar18;
          FUN_0070da84(auStack_548,local_568,&local_b0,local_550,uVar17 + uVar21,0,0);
          lVar18 = local_558;
          puVar1 = local_560;
          local_a8 = local_578;
          uVar23 = *local_570;
                    /* try { // try from 0070d5a0 to 0070d5d3 has its CatchHandler @ 0070d720 */
          local_b0 = ppuVar13;
          *(undefined8 *)((long)plVar8 + -0x18) = 0;
          *(undefined8 *)((long)plVar8 + -0x10) = 0;
          *(undefined8 *)((long)plVar8 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar23,auStack_88,&local_b0,puVar3,puVar1,uVar17 + uVar21,uVar20,lVar18,
                       0xffffffffffffffff);
          lVar16 = lVar16 + local_5b0;
          uVar15 = uVar15 + local_5b0;
          uVar21 = local_580 - local_5b0;
          ppuVar13 = (undefined8 **)((long)ppuVar13 + local_5c0);
          ppuVar5 = (undefined8 **)((long)ppuVar5 + local_5c8);
          lVar18 = local_590;
        } while (lVar16 < (long)local_5a8);
      }
      uVar17 = local_600 + local_620;
    } while ((long)uVar17 < (long)local_5a0);
  }
  if ((0x4000 < local_640) && (local_648 != (undefined1 *)0x0)) {
    free(*(void **)(local_648 + -8));
  }
  lVar18 = local_650;
  if ((0x4000 < local_630) && (local_638 != (undefined1 *)0x0)) {
    free(*(void **)(local_638 + -8));
  }
  if (*(long *)(lVar18 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0070d760  FUN_0070d760  size=804

void FUN_0070d760(undefined8 param_1,long param_2,long *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  uVar6 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar6 = param_5;
  }
  uVar10 = uVar6 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar9 = 0;
  }
  else if ((long)param_4 < 1) {
    lVar9 = 0;
  }
  else {
    uVar14 = param_4 & 0xfffffffffffffffe;
    lVar11 = 0;
    lVar12 = 0;
    uVar13 = 0;
    lVar15 = 8;
    lVar16 = 0x10;
    lVar5 = 0x18;
    lVar18 = 0;
    do {
      lVar3 = *param_3;
      lVar2 = param_3[1];
      if (param_4 < 2) {
LAB_0070d910:
        lVar9 = lVar18;
        uVar19 = 0;
LAB_0070d914:
        lVar3 = lVar3 + uVar19 * 8;
        lVar18 = param_4 - uVar19;
        puVar4 = (undefined8 *)(param_2 + 0x10 + lVar9 * 8);
        puVar7 = (undefined8 *)(lVar3 + lVar2 * lVar11);
        puVar17 = (undefined8 *)(lVar3 + lVar2 * lVar5);
        puVar20 = (undefined8 *)(lVar3 + lVar2 * lVar16);
        puVar21 = (undefined8 *)(lVar3 + lVar2 * lVar15);
        do {
          lVar9 = lVar9 + 4;
          lVar18 = lVar18 + -1;
          puVar4[-2] = *puVar7;
          puVar4[-1] = *puVar21;
          *puVar4 = *puVar20;
          puVar4[1] = *puVar17;
          puVar4 = puVar4 + 4;
          puVar7 = puVar7 + 1;
          puVar17 = puVar17 + 1;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar8 = lVar12 * 0x20;
        lVar9 = lVar3 + param_4 * 8;
        uVar19 = param_2 + lVar18 * 8;
        uVar1 = param_2 + param_4 * 0x20 + lVar18 * 8;
        if ((((uVar19 < lVar9 + lVar2 * (uVar8 | 0x18) && lVar3 + lVar2 * (uVar13 | 3) * 8 < uVar1)
             || (uVar19 < lVar9 + lVar2 * (uVar8 | 0x10) && lVar3 + lVar2 * (uVar13 | 2) * 8 < uVar1
                )) || (uVar19 < lVar9 + lVar2 * (uVar8 | 8) &&
                       lVar3 + lVar2 * (uVar13 | 1) * 8 < uVar1)) ||
           (uVar19 < lVar9 + lVar2 * uVar8 && lVar3 + lVar2 * uVar13 * 8 < uVar1))
        goto LAB_0070d910;
        lVar9 = lVar18 + uVar14 * 4;
        puVar4 = (undefined8 *)(param_2 + lVar18 * 8);
        puVar7 = (undefined8 *)(lVar3 + lVar2 * lVar11);
        puVar17 = (undefined8 *)(lVar3 + lVar2 * lVar15);
        puVar20 = (undefined8 *)(lVar3 + lVar2 * lVar16);
        puVar21 = (undefined8 *)(lVar3 + lVar2 * lVar5);
        uVar19 = uVar14;
        do {
          uVar22 = puVar7[1];
          uVar24 = puVar17[1];
          uVar23 = *puVar17;
          uVar26 = puVar20[1];
          uVar25 = *puVar20;
          uVar28 = puVar21[1];
          uVar27 = *puVar21;
          uVar19 = uVar19 - 2;
          *puVar4 = *puVar7;
          puVar4[1] = uVar23;
          puVar4[2] = uVar25;
          puVar4[3] = uVar27;
          puVar4[4] = uVar22;
          puVar4[5] = uVar24;
          puVar4[6] = uVar26;
          puVar4[7] = uVar28;
          puVar4 = puVar4 + 8;
          puVar7 = puVar7 + 2;
          puVar17 = puVar17 + 2;
          puVar20 = puVar20 + 2;
          puVar21 = puVar21 + 2;
        } while (uVar19 != 0);
        uVar19 = uVar14;
        if (uVar14 != param_4) goto LAB_0070d914;
      }
      uVar13 = uVar13 + 4;
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 0x20;
      lVar15 = lVar15 + 0x20;
      lVar16 = lVar16 + 0x20;
      lVar5 = lVar5 + 0x20;
      lVar18 = lVar9;
    } while ((long)uVar13 < (long)uVar10);
  }
  if (((long)uVar10 < (long)param_5) && (0 < (long)param_4)) {
    lVar12 = 0;
    uVar13 = param_4 & 0xfffffffffffffffc;
    lVar15 = ((long)uVar6 >> 2) * 0x20;
    lVar11 = lVar15;
    do {
      lVar16 = *param_3;
      lVar5 = param_3[1];
      if ((param_4 < 4) ||
         (((ulong)(param_2 + lVar9 * 8) < lVar16 + param_4 * 8 + lVar5 * (lVar15 + lVar12 * 8) &&
          (lVar16 + lVar5 * uVar10 * 8 < param_2 + param_4 * 8 + lVar9 * 8)))) {
        uVar6 = 0;
        lVar18 = lVar9;
LAB_0070d9f8:
        lVar3 = param_4 - uVar6;
        lVar9 = lVar18;
        puVar4 = (undefined8 *)(lVar16 + uVar6 * 8 + lVar5 * lVar11);
        do {
          lVar3 = lVar3 + -1;
          *(undefined8 *)(param_2 + lVar9 * 8) = *puVar4;
          lVar9 = lVar9 + 1;
          puVar4 = puVar4 + 1;
        } while (lVar3 != 0);
      }
      else {
        lVar18 = lVar9 + uVar13;
        puVar4 = (undefined8 *)(lVar16 + lVar5 * lVar11 + 0x10);
        puVar7 = (undefined8 *)(param_2 + 0x10 + lVar9 * 8);
        uVar6 = uVar13;
        do {
          puVar17 = puVar4 + -1;
          uVar22 = puVar4[-2];
          uVar24 = puVar4[1];
          uVar23 = *puVar4;
          puVar4 = puVar4 + 4;
          uVar6 = uVar6 - 4;
          puVar7[-1] = *puVar17;
          puVar7[-2] = uVar22;
          puVar7[1] = uVar24;
          *puVar7 = uVar23;
          puVar7 = puVar7 + 4;
        } while (uVar6 != 0);
        uVar6 = uVar13;
        lVar9 = lVar18;
        if (uVar13 != param_4) goto LAB_0070d9f8;
      }
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (uVar10 != param_5);
  }
  return;
}


// ==== 0070da84  FUN_0070da84  size=576

void FUN_0070da84(undefined8 param_1,long param_2,long *param_3,ulong param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar12 = param_4;
  if ((long)param_4 < 0) {
    uVar12 = param_4 + 1;
  }
  lVar9 = 0;
  lVar10 = 0;
  lVar11 = param_2 + 0x30;
  uVar13 = 6;
  lVar14 = 0x60;
  do {
    lVar3 = 0;
    if (uVar13 != 0) {
      lVar3 = (param_5 - lVar10) / (long)uVar13;
    }
    lVar3 = param_5 + (lVar3 * uVar13 - (param_5 - lVar10));
    if (lVar10 < lVar3) {
      do {
        if ((long)param_4 < 2) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
          puVar6 = (undefined8 *)(param_2 + lVar9 * 8);
          puVar7 = (undefined8 *)(lVar11 + lVar9 * 8);
          do {
            uVar17 = 0;
            puVar8 = puVar7;
            puVar16 = puVar6;
            do {
              lVar1 = lVar10 + uVar17;
              uVar17 = uVar17 + 2;
              puVar4 = (undefined8 *)(*param_3 + (uVar15 + param_3[1] * lVar1) * 8);
              uVar19 = puVar4[1];
              uVar18 = *puVar4;
              puVar4 = (undefined8 *)(*param_3 + (uVar15 + param_3[1] * (lVar1 + 1)) * 8);
              uVar20 = puVar4[1];
              puVar16[1] = *puVar4;
              *puVar16 = uVar18;
              puVar8[1] = uVar20;
              *puVar8 = uVar19;
              puVar8 = puVar8 + 2;
              puVar16 = puVar16 + 2;
            } while (uVar17 < uVar13);
            uVar15 = uVar15 + 2;
            lVar9 = lVar9 + uVar13 * 2;
            puVar6 = (undefined8 *)((long)puVar6 + lVar14);
            puVar7 = (undefined8 *)((long)puVar7 + lVar14);
          } while ((long)uVar15 < (long)(uVar12 & 0xfffffffffffffffe));
        }
        if ((long)uVar15 < (long)param_4) {
          if (uVar13 < 4) {
            do {
              if (((uint)uVar13 >> 1 & 1) != 0) {
                uVar17 = 0;
                do {
                  *(undefined8 *)(param_2 + lVar9 * 8 + uVar17 * 8) =
                       *(undefined8 *)(*param_3 + (uVar15 + param_3[1] * (lVar10 + uVar17)) * 8);
                  uVar17 = uVar17 + 1;
                } while (uVar13 != uVar17);
                lVar9 = lVar9 + uVar17;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 != param_4);
          }
          else {
            do {
              while( true ) {
                lVar1 = *param_3;
                lVar2 = param_3[1];
                puVar6 = (undefined8 *)(param_2 + lVar9 * 8);
                uVar18 = *(undefined8 *)(lVar1 + (uVar15 + lVar2 * (lVar10 + 1)) * 8);
                uVar19 = *(undefined8 *)(lVar1 + (uVar15 + lVar2 * (lVar10 + 2)) * 8);
                uVar20 = *(undefined8 *)(lVar1 + (uVar15 + lVar2 * (lVar10 + 3)) * 8);
                *puVar6 = *(undefined8 *)(lVar1 + (uVar15 + lVar2 * lVar10) * 8);
                puVar6[1] = uVar18;
                puVar6[2] = uVar19;
                puVar6[3] = uVar20;
                if ((uVar13 & 2) != 0 && 4 < uVar13) break;
                lVar9 = lVar9 + 4;
                uVar15 = uVar15 + 1;
                if (uVar15 == param_4) goto LAB_0070dafc;
              }
              uVar17 = 4;
              do {
                puVar6[uVar17] =
                     *(undefined8 *)(*param_3 + (uVar15 + param_3[1] * (lVar10 + uVar17)) * 8);
                uVar17 = uVar17 + 1;
              } while (uVar17 < uVar13);
              lVar9 = lVar9 + uVar17;
              uVar15 = uVar15 + 1;
            } while (uVar15 != param_4);
          }
        }
LAB_0070dafc:
        lVar10 = lVar10 + uVar13;
      } while (lVar10 < lVar3);
    }
    lVar14 = lVar14 + -0x20;
    bVar5 = uVar13 < 2;
    uVar13 = uVar13 - 2;
    lVar11 = lVar11 + -0x10;
    if (bVar5 || uVar13 == 0) {
      if ((lVar10 < param_5) && (0 < (long)param_4)) {
        do {
          uVar12 = 0;
          do {
            *(undefined8 *)(param_2 + lVar9 * 8 + uVar12 * 8) =
                 *(undefined8 *)(*param_3 + (uVar12 + lVar10 * param_3[1]) * 8);
            uVar12 = uVar12 + 1;
          } while (param_4 != uVar12);
          lVar10 = lVar10 + 1;
          lVar9 = lVar9 + uVar12;
        } while (lVar10 != param_5);
      }
      return;
    }
  } while( true );
}


// ==== 0070dcc4  FUN_0070dcc4  size=3932

void FUN_0070dcc4(double param_1,undefined8 param_2,long *param_3,long param_4,long param_5,
                 long param_6,ulong param_7,ulong param_8,ulong param_9,ulong param_10,long param_11
                 ,long param_12)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  double *pdVar29;
  double *pdVar30;
  double *pdVar31;
  double *pdVar32;
  double *pdVar33;
  double *pdVar34;
  double *pdVar35;
  double *pdVar36;
  double *pdVar37;
  double *pdVar38;
  double *pdVar39;
  double *pdVar40;
  double *pdVar41;
  double *pdVar42;
  double *pdVar43;
  double *pdVar44;
  double *pdVar45;
  double *pdVar46;
  double *pdVar47;
  double *pdVar48;
  double *pdVar49;
  double *pdVar50;
  double *pdVar51;
  long lVar52;
  double *pdVar53;
  double *pdVar54;
  ulong uVar55;
  long lVar56;
  double *pdVar57;
  long lVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  long lVar64;
  long lVar65;
  double *pdVar66;
  long lVar67;
  long lVar68;
  long lVar69;
  ulong uVar70;
  ulong uVar71;
  long lVar72;
  double *pdVar73;
  ulong uVar74;
  long lVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  double dVar95;
  double dVar96;
  double dVar97;
  double dVar98;
  double dVar99;
  double dVar100;
  double dVar101;
  double dVar102;
  double dVar103;
  double dVar104;
  double dVar105;
  double dVar106;
  double dVar107;
  double dVar108;
  double dVar109;
  double dVar110;
  double dVar111;
  double dVar112;
  double dVar113;
  double dVar114;
  double dVar115;
  double dVar116;
  double dVar117;
  double dVar118;
  double dVar119;
  double dVar120;
  double dVar121;
  double dVar122;
  double dVar123;
  double dVar124;
  double dVar125;
  double dVar126;
  double dVar127;
  double dVar128;
  double dVar129;
  double dVar130;
  double dVar131;
  double dVar132;
  double dVar133;
  double dVar134;
  double dVar135;
  double dVar136;
  double dVar137;
  double dVar138;
  double dVar139;
  double dVar140;
  double dVar141;
  double dVar142;
  double dVar143;
  double dVar144;
  double dVar145;
  double dVar146;
  double dVar147;
  double dVar148;
  double dVar149;
  double dVar150;
  double dVar151;
  double dVar152;
  double dVar153;
  double dVar154;
  double dVar155;
  double dVar156;
  double dVar157;
  double dVar158;
  double dVar159;
  double dVar160;
  double dVar161;
  double dVar162;
  double dVar163;
  double dVar164;
  double dVar165;
  double dVar166;
  double dVar167;
  double dVar168;
  double dVar169;
  double dVar170;
  double dVar171;
  double dVar172;
  double dVar173;
  double dVar174;
  double dVar175;
  double dVar176;
  double dVar177;
  double dVar178;
  double dVar179;
  undefined1 auStack_68 [8];
  
  lVar64 = SUB168(SEXT816(param_6) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  lVar64 = lVar64 - (lVar64 >> 0x3f);
  uVar11 = param_7;
  if (param_9 != 0xffffffffffffffff) {
    uVar11 = param_9;
  }
  lVar65 = lVar64 * 6;
  uVar70 = param_7 * -0x20 + 0x3f40;
  uVar12 = param_7;
  if (param_10 != 0xffffffffffffffff) {
    uVar12 = param_10;
  }
  lVar68 = param_6 + lVar64 * -6;
  uVar13 = param_8 + 3;
  if (-1 < (long)param_8) {
    uVar13 = param_8;
  }
  uVar74 = uVar13 & 0xfffffffffffffffc;
  uVar15 = (int)(((int)lVar68 + ((uint)(int)(char)lVar68 >> 0xd & 3)) * 0x1000000) >> 0x1a;
  uVar71 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
  lVar69 = uVar71 + lVar65;
  uVar60 = param_6 - lVar69;
  if ((long)uVar60 < 0) {
    uVar60 = uVar60 + 1;
  }
  uVar60 = uVar60 & 0xfffffffffffffffe;
  lVar72 = uVar60 + lVar69;
  uVar61 = param_6 - lVar72;
  if ((long)uVar61 < 0) {
    uVar61 = uVar61 + 1;
  }
  uVar61 = uVar61 & 0xfffffffffffffffe;
  uVar62 = param_6 - (uVar61 + lVar72);
  uVar59 = 0;
  if (param_7 * 0x30 != 0) {
    uVar59 = uVar70 / (param_7 * 0x30);
  }
  if ((long)uVar62 < 0) {
    uVar62 = uVar62 + 1;
  }
  uVar62 = uVar62 & 0xfffffffffffffffe;
  if ((long)uVar59 < 2) {
    uVar59 = 1;
  }
  uVar63 = param_7 & 0xfffffffffffffff8;
  if (0 < lVar65) {
    lVar52 = 0;
    do {
      lVar58 = lVar52 + uVar59 * 6;
      lVar56 = lVar65;
      if (lVar58 <= lVar65) {
        lVar56 = lVar58;
      }
      if (3 < (long)param_8) {
        uVar55 = 0;
        do {
          if (lVar52 < lVar56) {
            pdVar66 = (double *)(param_5 + (param_12 * 4 + uVar55 * uVar12) * 8);
            lVar67 = lVar52;
            do {
              pdVar53 = (double *)(param_4 + (param_11 * 6 + lVar67 * uVar11) * 8);
              Hint_Prefetch(pdVar53,0,0,0);
              lVar75 = *param_3;
              lVar14 = param_3[1];
              pdVar57 = (double *)(lVar75 + (lVar67 + lVar14 * uVar55) * 8);
              pdVar73 = (double *)(lVar75 + (lVar67 + lVar14 * (uVar55 | 1)) * 8);
              pdVar9 = (double *)(lVar75 + (lVar67 + lVar14 * (uVar55 | 2)) * 8);
              pdVar10 = (double *)(lVar75 + (lVar67 + lVar14 * (uVar55 | 3)) * 8);
              Hint_Prefetch(pdVar57,0,0,0);
              Hint_Prefetch(pdVar73,0,0,0);
              Hint_Prefetch(pdVar9,0,0,0);
              Hint_Prefetch(pdVar10,0,0,0);
              Hint_Prefetch(pdVar66,0,0,0);
              pdVar54 = pdVar66;
              if ((long)uVar63 < 1) {
                dVar80 = 0.0;
                dVar86 = 0.0;
                dVar90 = 0.0;
                dVar138 = 0.0;
                dVar78 = 0.0;
                dVar84 = 0.0;
                dVar88 = 0.0;
                dVar120 = 0.0;
                dVar76 = 0.0;
                dVar82 = 0.0;
                dVar92 = 0.0;
                dVar102 = 0.0;
                dVar81 = dVar80;
                dVar87 = dVar86;
                dVar91 = dVar90;
                dVar147 = dVar138;
                dVar79 = dVar78;
                dVar85 = dVar84;
                dVar89 = dVar88;
                dVar129 = dVar120;
                dVar77 = dVar76;
                dVar83 = dVar82;
                dVar93 = dVar92;
                dVar111 = dVar102;
              }
              else {
                lVar75 = 0;
                dVar102 = 0.0;
                dVar111 = 0.0;
                dVar92 = 0.0;
                dVar93 = 0.0;
                dVar82 = 0.0;
                dVar83 = 0.0;
                dVar76 = 0.0;
                dVar77 = 0.0;
                dVar120 = 0.0;
                dVar129 = 0.0;
                dVar88 = 0.0;
                dVar89 = 0.0;
                dVar84 = 0.0;
                dVar85 = 0.0;
                dVar78 = 0.0;
                dVar79 = 0.0;
                dVar138 = 0.0;
                dVar147 = 0.0;
                dVar90 = 0.0;
                dVar91 = 0.0;
                dVar86 = 0.0;
                dVar87 = 0.0;
                dVar80 = 0.0;
                dVar81 = 0.0;
                do {
                  Hint_Prefetch(pdVar54,0,0,0);
                  Hint_Prefetch(pdVar53 + 0x20,0,0,0);
                  dVar103 = pdVar53[1];
                  dVar94 = *pdVar53;
                  dVar121 = pdVar53[3];
                  dVar112 = pdVar53[2];
                  dVar137 = pdVar53[5];
                  dVar130 = pdVar53[4];
                  dVar154 = pdVar54[1];
                  dVar145 = *pdVar54;
                  dVar170 = pdVar54[3];
                  dVar162 = pdVar54[2];
                  Hint_Prefetch(pdVar53 + 0x26,0,0,0);
                  dVar104 = pdVar53[7];
                  dVar95 = pdVar53[6];
                  dVar155 = pdVar53[9];
                  dVar146 = pdVar53[8];
                  dVar122 = pdVar53[0xb];
                  dVar113 = pdVar53[10];
                  dVar139 = pdVar54[5];
                  dVar131 = pdVar54[4];
                  dVar171 = pdVar54[7];
                  dVar163 = pdVar54[6];
                  Hint_Prefetch(pdVar53 + 0x2c,0,0,0);
                  dVar105 = pdVar53[0xd];
                  dVar96 = pdVar53[0xc];
                  dVar140 = pdVar53[0xf];
                  dVar132 = pdVar53[0xe];
                  dVar156 = pdVar53[0x11];
                  dVar148 = pdVar53[0x10];
                  dVar123 = pdVar54[9];
                  dVar114 = pdVar54[8];
                  dVar172 = pdVar54[0xb];
                  dVar164 = pdVar54[10];
                  Hint_Prefetch(pdVar53 + 0x32,0,0,0);
                  dVar106 = pdVar53[0x13];
                  dVar97 = pdVar53[0x12];
                  dVar124 = pdVar53[0x15];
                  dVar115 = pdVar53[0x14];
                  dVar141 = pdVar53[0x17];
                  dVar133 = pdVar53[0x16];
                  dVar157 = pdVar54[0xd];
                  dVar149 = pdVar54[0xc];
                  dVar173 = pdVar54[0xf];
                  dVar165 = pdVar54[0xe];
                  Hint_Prefetch(pdVar53 + 0x38,0,0,0);
                  dVar107 = pdVar53[0x19];
                  dVar98 = pdVar53[0x18];
                  dVar158 = pdVar53[0x1b];
                  dVar150 = pdVar53[0x1a];
                  dVar179 = pdVar53[0x1d];
                  dVar178 = pdVar53[0x1c];
                  dVar125 = pdVar54[0x11];
                  dVar116 = pdVar54[0x10];
                  dVar174 = pdVar54[0x13];
                  dVar166 = pdVar54[0x12];
                  Hint_Prefetch(pdVar53 + 0x3e,0,0,0);
                  dVar142 = pdVar53[0x1f];
                  dVar134 = pdVar53[0x1e];
                  dVar108 = pdVar53[0x21];
                  dVar99 = pdVar53[0x20];
                  dVar126 = pdVar53[0x23];
                  dVar117 = pdVar53[0x22];
                  dVar175 = pdVar54[0x15];
                  dVar167 = pdVar54[0x14];
                  dVar159 = pdVar54[0x17];
                  dVar151 = pdVar54[0x16];
                  Hint_Prefetch(pdVar53 + 0x44,0,0,0);
                  dVar143 = pdVar53[0x25];
                  dVar135 = pdVar53[0x24];
                  dVar176 = pdVar53[0x27];
                  dVar168 = pdVar53[0x26];
                  dVar109 = pdVar53[0x29];
                  dVar100 = pdVar53[0x28];
                  dVar127 = pdVar54[0x19];
                  dVar118 = pdVar54[0x18];
                  dVar160 = pdVar54[0x1b];
                  dVar152 = pdVar54[0x1a];
                  Hint_Prefetch(pdVar53 + 0x4a,0,0,0);
                  dVar128 = pdVar53[0x2b];
                  dVar119 = pdVar53[0x2a];
                  dVar144 = pdVar53[0x2d];
                  dVar136 = pdVar53[0x2c];
                  dVar177 = pdVar53[0x2f];
                  dVar169 = pdVar53[0x2e];
                  dVar110 = pdVar54[0x1d];
                  dVar101 = pdVar54[0x1c];
                  dVar161 = pdVar54[0x1f];
                  dVar153 = pdVar54[0x1e];
                  lVar75 = lVar75 + 8;
                  pdVar54 = pdVar54 + 0x20;
                  pdVar53 = pdVar53 + 0x30;
                  dVar102 = dVar102 + dVar94 * dVar145 + dVar95 * dVar131 + dVar96 * dVar114 +
                            dVar97 * dVar149 + dVar98 * dVar116 + dVar134 * dVar167 +
                            dVar135 * dVar118 + dVar119 * dVar101;
                  dVar111 = dVar111 + dVar103 * dVar145 + dVar104 * dVar131 + dVar105 * dVar114 +
                            dVar106 * dVar149 + dVar107 * dVar116 + dVar142 * dVar167 +
                            dVar143 * dVar118 + dVar128 * dVar101;
                  dVar120 = dVar120 + dVar112 * dVar145 + dVar146 * dVar131 + dVar132 * dVar114 +
                            dVar115 * dVar149 + dVar150 * dVar116 + dVar99 * dVar167 +
                            dVar168 * dVar118 + dVar136 * dVar101;
                  dVar129 = dVar129 + dVar121 * dVar145 + dVar155 * dVar131 + dVar140 * dVar114 +
                            dVar124 * dVar149 + dVar158 * dVar116 + dVar108 * dVar167 +
                            dVar176 * dVar118 + dVar144 * dVar101;
                  dVar138 = dVar138 + dVar130 * dVar145 + dVar113 * dVar131 + dVar148 * dVar114 +
                            dVar133 * dVar149 + dVar178 * dVar116 + dVar117 * dVar167 +
                            dVar100 * dVar118 + dVar169 * dVar101;
                  dVar147 = dVar147 + dVar137 * dVar145 + dVar122 * dVar131 + dVar156 * dVar114 +
                            dVar141 * dVar149 + dVar179 * dVar116 + dVar126 * dVar167 +
                            dVar109 * dVar118 + dVar177 * dVar101;
                  dVar92 = dVar92 + dVar94 * dVar154 + dVar95 * dVar139 + dVar96 * dVar123 +
                           dVar97 * dVar157 + dVar98 * dVar125 + dVar134 * dVar175 +
                           dVar135 * dVar127 + dVar119 * dVar110;
                  dVar93 = dVar93 + dVar103 * dVar154 + dVar104 * dVar139 + dVar105 * dVar123 +
                           dVar106 * dVar157 + dVar107 * dVar125 + dVar142 * dVar175 +
                           dVar143 * dVar127 + dVar128 * dVar110;
                  dVar88 = dVar88 + dVar112 * dVar154 + dVar146 * dVar139 + dVar132 * dVar123 +
                           dVar115 * dVar157 + dVar150 * dVar125 + dVar99 * dVar175 +
                           dVar168 * dVar127 + dVar136 * dVar110;
                  dVar89 = dVar89 + dVar121 * dVar154 + dVar155 * dVar139 + dVar140 * dVar123 +
                           dVar124 * dVar157 + dVar158 * dVar125 + dVar108 * dVar175 +
                           dVar176 * dVar127 + dVar144 * dVar110;
                  dVar90 = dVar90 + dVar130 * dVar154 + dVar113 * dVar139 + dVar148 * dVar123 +
                           dVar133 * dVar157 + dVar178 * dVar125 + dVar117 * dVar175 +
                           dVar100 * dVar127 + dVar169 * dVar110;
                  dVar91 = dVar91 + dVar137 * dVar154 + dVar122 * dVar139 + dVar156 * dVar123 +
                           dVar141 * dVar157 + dVar179 * dVar125 + dVar126 * dVar175 +
                           dVar109 * dVar127 + dVar177 * dVar110;
                  dVar82 = dVar82 + dVar94 * dVar162 + dVar95 * dVar163 + dVar96 * dVar164 +
                           dVar97 * dVar165 + dVar98 * dVar166 + dVar134 * dVar151 +
                           dVar135 * dVar152 + dVar119 * dVar153;
                  dVar83 = dVar83 + dVar103 * dVar162 + dVar104 * dVar163 + dVar105 * dVar164 +
                           dVar106 * dVar165 + dVar107 * dVar166 + dVar142 * dVar151 +
                           dVar143 * dVar152 + dVar128 * dVar153;
                  dVar84 = dVar84 + dVar112 * dVar162 + dVar146 * dVar163 + dVar132 * dVar164 +
                           dVar115 * dVar165 + dVar150 * dVar166 + dVar99 * dVar151 +
                           dVar168 * dVar152 + dVar136 * dVar153;
                  dVar85 = dVar85 + dVar121 * dVar162 + dVar155 * dVar163 + dVar140 * dVar164 +
                           dVar124 * dVar165 + dVar158 * dVar166 + dVar108 * dVar151 +
                           dVar176 * dVar152 + dVar144 * dVar153;
                  dVar86 = dVar86 + dVar130 * dVar162 + dVar113 * dVar163 + dVar148 * dVar164 +
                           dVar133 * dVar165 + dVar178 * dVar166 + dVar117 * dVar151 +
                           dVar100 * dVar152 + dVar169 * dVar153;
                  dVar87 = dVar87 + dVar137 * dVar162 + dVar122 * dVar163 + dVar156 * dVar164 +
                           dVar141 * dVar165 + dVar179 * dVar166 + dVar126 * dVar151 +
                           dVar109 * dVar152 + dVar177 * dVar153;
                  dVar76 = dVar76 + dVar94 * dVar170 + dVar95 * dVar171 + dVar96 * dVar172 +
                           dVar97 * dVar173 + dVar98 * dVar174 + dVar134 * dVar159 +
                           dVar135 * dVar160 + dVar119 * dVar161;
                  dVar77 = dVar77 + dVar103 * dVar170 + dVar104 * dVar171 + dVar105 * dVar172 +
                           dVar106 * dVar173 + dVar107 * dVar174 + dVar142 * dVar159 +
                           dVar143 * dVar160 + dVar128 * dVar161;
                  dVar78 = dVar78 + dVar112 * dVar170 + dVar146 * dVar171 + dVar132 * dVar172 +
                           dVar115 * dVar173 + dVar150 * dVar174 + dVar99 * dVar159 +
                           dVar168 * dVar160 + dVar136 * dVar161;
                  dVar79 = dVar79 + dVar121 * dVar170 + dVar155 * dVar171 + dVar140 * dVar172 +
                           dVar124 * dVar173 + dVar158 * dVar174 + dVar108 * dVar159 +
                           dVar176 * dVar160 + dVar144 * dVar161;
                  dVar80 = dVar80 + dVar130 * dVar170 + dVar113 * dVar171 + dVar148 * dVar172 +
                           dVar133 * dVar173 + dVar178 * dVar174 + dVar117 * dVar159 +
                           dVar100 * dVar160 + dVar169 * dVar161;
                  dVar81 = dVar81 + dVar137 * dVar170 + dVar122 * dVar171 + dVar156 * dVar172 +
                           dVar141 * dVar173 + dVar179 * dVar174 + dVar126 * dVar159 +
                           dVar109 * dVar160 + dVar177 * dVar161;
                } while (lVar75 < (long)uVar63);
              }
              if ((long)uVar63 < (long)param_7) {
                pdVar53 = pdVar53 + 0x20;
                lVar75 = param_7 - uVar63;
                do {
                  Hint_Prefetch(pdVar53,0,0,0);
                  dVar95 = pdVar53[-0x1f];
                  dVar94 = pdVar53[-0x20];
                  dVar97 = pdVar53[-0x1d];
                  dVar96 = pdVar53[-0x1e];
                  dVar99 = pdVar53[-0x1b];
                  dVar98 = pdVar53[-0x1c];
                  dVar101 = pdVar54[1];
                  dVar100 = *pdVar54;
                  dVar104 = pdVar54[3];
                  dVar103 = pdVar54[2];
                  pdVar53 = pdVar53 + 6;
                  lVar75 = lVar75 + -1;
                  dVar102 = dVar102 + dVar94 * dVar100;
                  dVar111 = dVar111 + dVar95 * dVar100;
                  dVar120 = dVar120 + dVar96 * dVar100;
                  dVar129 = dVar129 + dVar97 * dVar100;
                  dVar138 = dVar138 + dVar98 * dVar100;
                  dVar147 = dVar147 + dVar99 * dVar100;
                  dVar92 = dVar92 + dVar94 * dVar101;
                  dVar93 = dVar93 + dVar95 * dVar101;
                  dVar88 = dVar88 + dVar96 * dVar101;
                  dVar89 = dVar89 + dVar97 * dVar101;
                  dVar90 = dVar90 + dVar98 * dVar101;
                  dVar91 = dVar91 + dVar99 * dVar101;
                  dVar82 = dVar82 + dVar94 * dVar103;
                  dVar83 = dVar83 + dVar95 * dVar103;
                  dVar84 = dVar84 + dVar96 * dVar103;
                  dVar85 = dVar85 + dVar97 * dVar103;
                  dVar86 = dVar86 + dVar98 * dVar103;
                  dVar87 = dVar87 + dVar99 * dVar103;
                  dVar76 = dVar76 + dVar94 * dVar104;
                  dVar77 = dVar77 + dVar95 * dVar104;
                  dVar78 = dVar78 + dVar96 * dVar104;
                  dVar79 = dVar79 + dVar97 * dVar104;
                  dVar80 = dVar80 + dVar98 * dVar104;
                  dVar81 = dVar81 + dVar99 * dVar104;
                  pdVar54 = pdVar54 + 4;
                } while (lVar75 != 0);
              }
              lVar67 = lVar67 + 6;
              pdVar57[1] = pdVar57[1] + param_1 * dVar111;
              *pdVar57 = *pdVar57 + param_1 * dVar102;
              pdVar57[3] = pdVar57[3] + param_1 * dVar129;
              pdVar57[2] = pdVar57[2] + param_1 * dVar120;
              pdVar57[5] = pdVar57[5] + param_1 * dVar147;
              pdVar57[4] = pdVar57[4] + param_1 * dVar138;
              pdVar73[1] = pdVar73[1] + param_1 * dVar93;
              *pdVar73 = *pdVar73 + param_1 * dVar92;
              pdVar73[3] = pdVar73[3] + param_1 * dVar89;
              pdVar73[2] = pdVar73[2] + param_1 * dVar88;
              pdVar73[5] = pdVar73[5] + param_1 * dVar91;
              pdVar73[4] = pdVar73[4] + param_1 * dVar90;
              pdVar9[1] = pdVar9[1] + param_1 * dVar83;
              *pdVar9 = *pdVar9 + param_1 * dVar82;
              pdVar9[3] = pdVar9[3] + param_1 * dVar85;
              pdVar9[2] = pdVar9[2] + param_1 * dVar84;
              pdVar9[5] = pdVar9[5] + param_1 * dVar87;
              pdVar9[4] = pdVar9[4] + param_1 * dVar86;
              pdVar10[1] = pdVar10[1] + param_1 * dVar77;
              *pdVar10 = *pdVar10 + param_1 * dVar76;
              pdVar10[3] = pdVar10[3] + param_1 * dVar79;
              pdVar10[2] = pdVar10[2] + param_1 * dVar78;
              pdVar10[5] = pdVar10[5] + param_1 * dVar81;
              pdVar10[4] = pdVar10[4] + param_1 * dVar80;
            } while (lVar67 < lVar56);
          }
          uVar55 = uVar55 + 4;
        } while ((long)uVar55 < (long)uVar74);
      }
      uVar55 = uVar74;
      if ((long)uVar74 < (long)param_8) {
        do {
          if (lVar52 < lVar56) {
            pdVar66 = (double *)(param_5 + (param_12 + uVar55 * uVar12) * 8);
            lVar67 = lVar52;
            do {
              pdVar53 = (double *)(param_4 + (param_11 * 6 + lVar67 * uVar11) * 8);
              Hint_Prefetch(pdVar53,0,0,0);
              pdVar57 = (double *)(*param_3 + (lVar67 + param_3[1] * uVar55) * 8);
              Hint_Prefetch(pdVar57,0,0,0);
              pdVar54 = pdVar66;
              if ((long)uVar63 < 1) {
                dVar80 = 0.0;
                dVar86 = 0.0;
                dVar90 = 0.0;
                dVar138 = dVar80;
                dVar78 = dVar86;
                dVar84 = dVar90;
              }
              else {
                lVar75 = 0;
                dVar90 = 0.0;
                dVar84 = 0.0;
                dVar86 = 0.0;
                dVar78 = 0.0;
                dVar80 = 0.0;
                dVar138 = 0.0;
                do {
                  pdVar28 = pdVar53 + 1;
                  dVar120 = *pdVar53;
                  pdVar16 = pdVar53 + 2;
                  pdVar44 = pdVar53 + 3;
                  dVar88 = *pdVar54;
                  pdVar73 = pdVar53 + 4;
                  pdVar36 = pdVar53 + 5;
                  pdVar17 = pdVar53 + 6;
                  pdVar29 = pdVar53 + 7;
                  lVar75 = lVar75 + 8;
                  pdVar9 = pdVar53 + 8;
                  pdVar45 = pdVar53 + 9;
                  pdVar18 = pdVar53 + 10;
                  pdVar37 = pdVar53 + 0xb;
                  dVar76 = pdVar54[1];
                  pdVar10 = pdVar53 + 0xc;
                  pdVar30 = pdVar53 + 0xd;
                  pdVar19 = pdVar53 + 0xe;
                  pdVar46 = pdVar53 + 0xf;
                  dVar82 = pdVar54[2];
                  pdVar1 = pdVar53 + 0x10;
                  pdVar38 = pdVar53 + 0x11;
                  pdVar20 = pdVar53 + 0x12;
                  pdVar31 = pdVar53 + 0x13;
                  pdVar2 = pdVar53 + 0x14;
                  pdVar47 = pdVar53 + 0x15;
                  pdVar21 = pdVar53 + 0x16;
                  pdVar39 = pdVar53 + 0x17;
                  dVar92 = pdVar54[3];
                  pdVar3 = pdVar53 + 0x18;
                  pdVar32 = pdVar53 + 0x19;
                  pdVar22 = pdVar53 + 0x1a;
                  pdVar48 = pdVar53 + 0x1b;
                  dVar102 = pdVar54[4];
                  pdVar4 = pdVar53 + 0x1c;
                  pdVar40 = pdVar53 + 0x1d;
                  pdVar23 = pdVar53 + 0x1e;
                  pdVar33 = pdVar53 + 0x1f;
                  pdVar5 = pdVar53 + 0x20;
                  pdVar49 = pdVar53 + 0x21;
                  pdVar24 = pdVar53 + 0x22;
                  pdVar41 = pdVar53 + 0x23;
                  dVar81 = pdVar54[5];
                  pdVar6 = pdVar53 + 0x24;
                  pdVar34 = pdVar53 + 0x25;
                  pdVar25 = pdVar53 + 0x26;
                  pdVar50 = pdVar53 + 0x27;
                  dVar87 = pdVar54[6];
                  pdVar7 = pdVar53 + 0x28;
                  pdVar42 = pdVar53 + 0x29;
                  pdVar26 = pdVar53 + 0x2a;
                  pdVar35 = pdVar53 + 0x2b;
                  pdVar8 = pdVar53 + 0x2c;
                  pdVar51 = pdVar53 + 0x2d;
                  pdVar27 = pdVar53 + 0x2e;
                  pdVar43 = pdVar53 + 0x2f;
                  dVar91 = pdVar54[7];
                  pdVar54 = pdVar54 + 8;
                  pdVar53 = pdVar53 + 0x30;
                  dVar90 = dVar90 + dVar88 * dVar120 + *pdVar17 * dVar76 + *pdVar10 * dVar82 +
                           *pdVar20 * dVar92 + *pdVar3 * dVar102 + *pdVar23 * dVar81 +
                           *pdVar6 * dVar87 + *pdVar26 * dVar91;
                  dVar84 = dVar84 + dVar88 * *pdVar28 + *pdVar29 * dVar76 + *pdVar30 * dVar82 +
                           *pdVar31 * dVar92 + *pdVar32 * dVar102 + *pdVar33 * dVar81 +
                           *pdVar34 * dVar87 + *pdVar35 * dVar91;
                  dVar86 = dVar86 + dVar88 * *pdVar16 + *pdVar9 * dVar76 + *pdVar19 * dVar82 +
                           *pdVar2 * dVar92 + *pdVar22 * dVar102 + *pdVar5 * dVar81 +
                           *pdVar25 * dVar87 + *pdVar8 * dVar91;
                  dVar78 = dVar78 + dVar88 * *pdVar44 + *pdVar45 * dVar76 + *pdVar46 * dVar82 +
                           *pdVar47 * dVar92 + *pdVar48 * dVar102 + *pdVar49 * dVar81 +
                           *pdVar50 * dVar87 + *pdVar51 * dVar91;
                  dVar80 = dVar80 + dVar88 * *pdVar73 + *pdVar18 * dVar76 + *pdVar1 * dVar82 +
                           *pdVar21 * dVar92 + *pdVar4 * dVar102 + *pdVar24 * dVar81 +
                           *pdVar7 * dVar87 + *pdVar27 * dVar91;
                  dVar138 = dVar138 + dVar88 * *pdVar36 + *pdVar37 * dVar76 + *pdVar38 * dVar82 +
                            *pdVar39 * dVar92 + *pdVar40 * dVar102 + *pdVar41 * dVar81 +
                            *pdVar42 * dVar87 + *pdVar43 * dVar91;
                } while (lVar75 < (long)uVar63);
              }
              lVar75 = param_7 - uVar63;
              if ((long)uVar63 < (long)param_7) {
                do {
                  pdVar10 = pdVar53 + 1;
                  dVar120 = *pdVar53;
                  pdVar9 = pdVar53 + 2;
                  pdVar1 = pdVar53 + 3;
                  pdVar73 = pdVar53 + 4;
                  pdVar2 = pdVar53 + 5;
                  dVar88 = *pdVar54;
                  pdVar54 = pdVar54 + 1;
                  lVar75 = lVar75 + -1;
                  pdVar53 = pdVar53 + 6;
                  dVar90 = dVar90 + dVar88 * dVar120;
                  dVar84 = dVar84 + dVar88 * *pdVar10;
                  dVar86 = dVar86 + dVar88 * *pdVar9;
                  dVar78 = dVar78 + dVar88 * *pdVar1;
                  dVar80 = dVar80 + dVar88 * *pdVar73;
                  dVar138 = dVar138 + dVar88 * *pdVar2;
                } while (lVar75 != 0);
              }
              lVar67 = lVar67 + 6;
              pdVar57[1] = pdVar57[1] + param_1 * dVar84;
              *pdVar57 = *pdVar57 + param_1 * dVar90;
              pdVar57[3] = pdVar57[3] + param_1 * dVar78;
              pdVar57[2] = pdVar57[2] + param_1 * dVar86;
              pdVar57[5] = pdVar57[5] + param_1 * dVar138;
              pdVar57[4] = pdVar57[4] + param_1 * dVar80;
            } while (lVar67 < lVar56);
          }
          uVar55 = uVar55 + 1;
        } while (uVar55 != param_8);
      }
      lVar52 = lVar58;
    } while (lVar58 + lVar64 * -6 < 0 != SBORROW8(lVar58,lVar65));
  }
  uVar59 = 0;
  if (param_7 << 5 != 0) {
    uVar59 = uVar70 / (param_7 << 5);
  }
  if ((long)uVar59 < 2) {
    uVar59 = 1;
  }
  lVar64 = uVar62 + uVar61 + lVar72;
  if (3 < (char)lVar68) {
    do {
      lVar52 = lVar65 + uVar59 * 4;
      lVar58 = lVar69;
      if (lVar52 <= lVar69) {
        lVar58 = lVar52;
      }
      if (3 < (long)param_8) {
        uVar70 = 0;
        do {
          if (lVar65 < lVar58) {
            pdVar66 = (double *)(param_5 + (param_12 * 4 + uVar70 * uVar12) * 8);
            lVar56 = lVar65;
            do {
              pdVar53 = (double *)(param_4 + (param_11 * 4 + lVar56 * uVar11) * 8);
              Hint_Prefetch(pdVar53,0,0,0);
              lVar67 = *param_3;
              lVar75 = param_3[1];
              pdVar57 = (double *)(lVar67 + (lVar56 + lVar75 * uVar70) * 8);
              pdVar73 = (double *)(lVar67 + (lVar56 + lVar75 * (uVar70 | 1)) * 8);
              pdVar9 = (double *)(lVar67 + (lVar56 + lVar75 * (uVar70 | 3)) * 8);
              pdVar10 = (double *)(lVar67 + (lVar56 + lVar75 * (uVar70 | 2)) * 8);
              Hint_Prefetch(pdVar57 + 4,0,0,0);
              Hint_Prefetch(pdVar73 + 4,0,0,0);
              Hint_Prefetch(pdVar10 + 4,0,0,0);
              Hint_Prefetch(pdVar9 + 4,0,0,0);
              Hint_Prefetch(pdVar66,0,0,0);
              pdVar54 = pdVar66;
              if ((long)uVar63 < 1) {
                dVar80 = 0.0;
                dVar86 = 0.0;
                dVar90 = 0.0;
                dVar138 = 0.0;
                dVar78 = 0.0;
                dVar84 = 0.0;
                dVar88 = 0.0;
                dVar120 = 0.0;
                dVar76 = dVar80;
                dVar82 = dVar86;
                dVar92 = dVar90;
                dVar102 = dVar138;
                dVar81 = dVar78;
                dVar87 = dVar84;
                dVar91 = dVar88;
                dVar147 = dVar120;
              }
              else {
                lVar67 = 0;
                dVar120 = 0.0;
                dVar147 = 0.0;
                dVar88 = 0.0;
                dVar91 = 0.0;
                dVar84 = 0.0;
                dVar87 = 0.0;
                dVar78 = 0.0;
                dVar81 = 0.0;
                dVar138 = 0.0;
                dVar102 = 0.0;
                dVar90 = 0.0;
                dVar92 = 0.0;
                dVar86 = 0.0;
                dVar82 = 0.0;
                dVar80 = 0.0;
                dVar76 = 0.0;
                do {
                  Hint_Prefetch(pdVar54 + 0x30,0,0,0);
                  dVar94 = pdVar53[1];
                  dVar79 = *pdVar53;
                  dVar112 = pdVar53[3];
                  dVar103 = pdVar53[2];
                  dVar130 = pdVar54[1];
                  dVar121 = *pdVar54;
                  dVar148 = pdVar54[3];
                  dVar139 = pdVar54[2];
                  dVar95 = pdVar53[5];
                  dVar85 = pdVar53[4];
                  dVar131 = pdVar53[7];
                  dVar122 = pdVar53[6];
                  dVar113 = pdVar54[5];
                  dVar104 = pdVar54[4];
                  dVar149 = pdVar54[7];
                  dVar140 = pdVar54[6];
                  lVar67 = lVar67 + 8;
                  dVar96 = pdVar53[9];
                  dVar89 = pdVar53[8];
                  dVar114 = pdVar53[0xb];
                  dVar105 = pdVar53[10];
                  dVar132 = pdVar54[9];
                  dVar123 = pdVar54[8];
                  dVar150 = pdVar54[0xb];
                  dVar141 = pdVar54[10];
                  dVar97 = pdVar53[0xd];
                  dVar129 = pdVar53[0xc];
                  dVar133 = pdVar53[0xf];
                  dVar124 = pdVar53[0xe];
                  dVar115 = pdVar54[0xd];
                  dVar106 = pdVar54[0xc];
                  dVar151 = pdVar54[0xf];
                  dVar142 = pdVar54[0xe];
                  Hint_Prefetch(pdVar54 + 0x40,0,0,0);
                  dVar98 = pdVar53[0x11];
                  dVar77 = pdVar53[0x10];
                  dVar116 = pdVar53[0x13];
                  dVar107 = pdVar53[0x12];
                  dVar134 = pdVar54[0x11];
                  dVar125 = pdVar54[0x10];
                  dVar152 = pdVar54[0x13];
                  dVar143 = pdVar54[0x12];
                  dVar99 = pdVar53[0x15];
                  dVar83 = pdVar53[0x14];
                  dVar135 = pdVar53[0x17];
                  dVar126 = pdVar53[0x16];
                  dVar117 = pdVar54[0x15];
                  dVar108 = pdVar54[0x14];
                  dVar153 = pdVar54[0x17];
                  dVar144 = pdVar54[0x16];
                  dVar100 = pdVar53[0x19];
                  dVar93 = pdVar53[0x18];
                  dVar118 = pdVar53[0x1b];
                  dVar109 = pdVar53[0x1a];
                  dVar136 = pdVar54[0x19];
                  dVar127 = pdVar54[0x18];
                  dVar154 = pdVar54[0x1b];
                  dVar145 = pdVar54[0x1a];
                  dVar101 = pdVar53[0x1d];
                  dVar111 = pdVar53[0x1c];
                  dVar137 = pdVar53[0x1f];
                  dVar128 = pdVar53[0x1e];
                  dVar119 = pdVar54[0x1d];
                  dVar110 = pdVar54[0x1c];
                  dVar155 = pdVar54[0x1f];
                  dVar146 = pdVar54[0x1e];
                  pdVar54 = pdVar54 + 0x20;
                  pdVar53 = pdVar53 + 0x20;
                  dVar120 = dVar120 + dVar79 * dVar121 + dVar85 * dVar104 + dVar89 * dVar123 +
                            dVar129 * dVar106 + dVar77 * dVar125 + dVar83 * dVar108 +
                            dVar93 * dVar127 + dVar111 * dVar110;
                  dVar147 = dVar147 + dVar94 * dVar121 + dVar95 * dVar104 + dVar96 * dVar123 +
                            dVar97 * dVar106 + dVar98 * dVar125 + dVar99 * dVar108 +
                            dVar100 * dVar127 + dVar101 * dVar110;
                  dVar138 = dVar138 + dVar103 * dVar121 + dVar122 * dVar104 + dVar105 * dVar123 +
                            dVar124 * dVar106 + dVar107 * dVar125 + dVar126 * dVar108 +
                            dVar109 * dVar127 + dVar128 * dVar110;
                  dVar102 = dVar102 + dVar112 * dVar121 + dVar131 * dVar104 + dVar114 * dVar123 +
                            dVar133 * dVar106 + dVar116 * dVar125 + dVar135 * dVar108 +
                            dVar118 * dVar127 + dVar137 * dVar110;
                  dVar88 = dVar88 + dVar79 * dVar130 + dVar85 * dVar113 + dVar89 * dVar132 +
                           dVar129 * dVar115 + dVar77 * dVar134 + dVar83 * dVar117 +
                           dVar93 * dVar136 + dVar111 * dVar119;
                  dVar91 = dVar91 + dVar94 * dVar130 + dVar95 * dVar113 + dVar96 * dVar132 +
                           dVar97 * dVar115 + dVar98 * dVar134 + dVar99 * dVar117 +
                           dVar100 * dVar136 + dVar101 * dVar119;
                  dVar90 = dVar90 + dVar103 * dVar130 + dVar122 * dVar113 + dVar105 * dVar132 +
                           dVar124 * dVar115 + dVar107 * dVar134 + dVar126 * dVar117 +
                           dVar109 * dVar136 + dVar128 * dVar119;
                  dVar92 = dVar92 + dVar112 * dVar130 + dVar131 * dVar113 + dVar114 * dVar132 +
                           dVar133 * dVar115 + dVar116 * dVar134 + dVar135 * dVar117 +
                           dVar118 * dVar136 + dVar137 * dVar119;
                  dVar84 = dVar84 + dVar79 * dVar139 + dVar85 * dVar140 + dVar89 * dVar141 +
                           dVar129 * dVar142 + dVar77 * dVar143 + dVar83 * dVar144 +
                           dVar93 * dVar145 + dVar111 * dVar146;
                  dVar87 = dVar87 + dVar94 * dVar139 + dVar95 * dVar140 + dVar96 * dVar141 +
                           dVar97 * dVar142 + dVar98 * dVar143 + dVar99 * dVar144 +
                           dVar100 * dVar145 + dVar101 * dVar146;
                  dVar86 = dVar86 + dVar103 * dVar139 + dVar122 * dVar140 + dVar105 * dVar141 +
                           dVar124 * dVar142 + dVar107 * dVar143 + dVar126 * dVar144 +
                           dVar109 * dVar145 + dVar128 * dVar146;
                  dVar82 = dVar82 + dVar112 * dVar139 + dVar131 * dVar140 + dVar114 * dVar141 +
                           dVar133 * dVar142 + dVar116 * dVar143 + dVar135 * dVar144 +
                           dVar118 * dVar145 + dVar137 * dVar146;
                  dVar78 = dVar78 + dVar79 * dVar148 + dVar85 * dVar149 + dVar89 * dVar150 +
                           dVar129 * dVar151 + dVar77 * dVar152 + dVar83 * dVar153 +
                           dVar93 * dVar154 + dVar111 * dVar155;
                  dVar81 = dVar81 + dVar94 * dVar148 + dVar95 * dVar149 + dVar96 * dVar150 +
                           dVar97 * dVar151 + dVar98 * dVar152 + dVar99 * dVar153 +
                           dVar100 * dVar154 + dVar101 * dVar155;
                  dVar80 = dVar80 + dVar103 * dVar148 + dVar122 * dVar149 + dVar105 * dVar150 +
                           dVar124 * dVar151 + dVar107 * dVar152 + dVar126 * dVar153 +
                           dVar109 * dVar154 + dVar128 * dVar155;
                  dVar76 = dVar76 + dVar112 * dVar148 + dVar131 * dVar149 + dVar114 * dVar150 +
                           dVar133 * dVar151 + dVar116 * dVar152 + dVar135 * dVar153 +
                           dVar118 * dVar154 + dVar137 * dVar155;
                } while (lVar67 < (long)uVar63);
              }
              lVar67 = param_7 - uVar63;
              if ((long)uVar63 < (long)param_7) {
                do {
                  dVar85 = pdVar53[1];
                  dVar79 = *pdVar53;
                  dVar129 = pdVar53[3];
                  dVar89 = pdVar53[2];
                  dVar83 = pdVar54[1];
                  dVar77 = *pdVar54;
                  dVar111 = pdVar54[3];
                  dVar93 = pdVar54[2];
                  lVar67 = lVar67 + -1;
                  dVar120 = dVar120 + dVar79 * dVar77;
                  dVar147 = dVar147 + dVar85 * dVar77;
                  dVar138 = dVar138 + dVar89 * dVar77;
                  dVar102 = dVar102 + dVar129 * dVar77;
                  dVar88 = dVar88 + dVar79 * dVar83;
                  dVar91 = dVar91 + dVar85 * dVar83;
                  dVar90 = dVar90 + dVar89 * dVar83;
                  dVar92 = dVar92 + dVar129 * dVar83;
                  dVar84 = dVar84 + dVar79 * dVar93;
                  dVar87 = dVar87 + dVar85 * dVar93;
                  dVar86 = dVar86 + dVar89 * dVar93;
                  dVar82 = dVar82 + dVar129 * dVar93;
                  dVar78 = dVar78 + dVar79 * dVar111;
                  dVar81 = dVar81 + dVar85 * dVar111;
                  dVar80 = dVar80 + dVar89 * dVar111;
                  dVar76 = dVar76 + dVar129 * dVar111;
                  pdVar53 = pdVar53 + 4;
                  pdVar54 = pdVar54 + 4;
                } while (lVar67 != 0);
              }
              dVar85 = pdVar73[1];
              dVar79 = *pdVar73;
              dVar129 = pdVar73[3];
              dVar89 = pdVar73[2];
              lVar56 = lVar56 + 4;
              pdVar57[1] = pdVar57[1] + param_1 * dVar147;
              *pdVar57 = *pdVar57 + param_1 * dVar120;
              pdVar57[3] = pdVar57[3] + param_1 * dVar102;
              pdVar57[2] = pdVar57[2] + param_1 * dVar138;
              pdVar73[1] = dVar85 + param_1 * dVar91;
              *pdVar73 = dVar79 + param_1 * dVar88;
              pdVar73[3] = dVar129 + param_1 * dVar92;
              pdVar73[2] = dVar89 + param_1 * dVar90;
              dVar138 = pdVar9[1];
              dVar90 = *pdVar9;
              dVar120 = pdVar9[3];
              dVar88 = pdVar9[2];
              pdVar10[1] = pdVar10[1] + param_1 * dVar87;
              *pdVar10 = *pdVar10 + param_1 * dVar84;
              pdVar10[3] = pdVar10[3] + param_1 * dVar82;
              pdVar10[2] = pdVar10[2] + param_1 * dVar86;
              pdVar9[1] = dVar138 + param_1 * dVar81;
              *pdVar9 = dVar90 + param_1 * dVar78;
              pdVar9[3] = dVar120 + param_1 * dVar76;
              pdVar9[2] = dVar88 + param_1 * dVar80;
            } while (lVar56 < lVar58);
          }
          uVar70 = uVar70 + 4;
        } while ((long)uVar70 < (long)uVar74);
      }
      uVar70 = uVar74;
      if ((long)uVar74 < (long)param_8) {
        do {
          if (lVar65 < lVar58) {
            pdVar66 = (double *)(param_5 + (param_12 + uVar70 * uVar12) * 8);
            lVar56 = lVar65;
            do {
              pdVar53 = (double *)(param_4 + (param_11 * 4 + lVar56 * uVar11) * 8);
              Hint_Prefetch(pdVar53,0,0,0);
              pdVar57 = (double *)(*param_3 + (lVar56 + param_3[1] * uVar70) * 8);
              Hint_Prefetch(pdVar57 + 4,0,0,0);
              pdVar54 = pdVar66;
              if ((long)uVar63 < 1) {
                dVar80 = 0.0;
                dVar86 = 0.0;
                dVar90 = dVar80;
                dVar138 = dVar86;
              }
              else {
                lVar67 = 0;
                dVar86 = 0.0;
                dVar138 = 0.0;
                dVar80 = 0.0;
                dVar90 = 0.0;
                do {
                  pdVar20 = pdVar53 + 1;
                  dVar84 = *pdVar53;
                  pdVar5 = pdVar53 + 2;
                  pdVar28 = pdVar53 + 3;
                  dVar78 = *pdVar54;
                  pdVar73 = pdVar53 + 4;
                  pdVar21 = pdVar53 + 5;
                  pdVar6 = pdVar53 + 6;
                  pdVar29 = pdVar53 + 7;
                  dVar88 = pdVar54[1];
                  pdVar9 = pdVar53 + 8;
                  pdVar22 = pdVar53 + 9;
                  pdVar7 = pdVar53 + 10;
                  pdVar30 = pdVar53 + 0xb;
                  dVar120 = pdVar54[2];
                  pdVar10 = pdVar53 + 0xc;
                  pdVar23 = pdVar53 + 0xd;
                  pdVar8 = pdVar53 + 0xe;
                  pdVar31 = pdVar53 + 0xf;
                  dVar76 = pdVar54[3];
                  pdVar1 = pdVar53 + 0x10;
                  pdVar24 = pdVar53 + 0x11;
                  pdVar16 = pdVar53 + 0x12;
                  pdVar32 = pdVar53 + 0x13;
                  dVar82 = pdVar54[4];
                  pdVar2 = pdVar53 + 0x14;
                  pdVar25 = pdVar53 + 0x15;
                  pdVar17 = pdVar53 + 0x16;
                  pdVar33 = pdVar53 + 0x17;
                  dVar92 = pdVar54[5];
                  pdVar3 = pdVar53 + 0x18;
                  pdVar26 = pdVar53 + 0x19;
                  pdVar18 = pdVar53 + 0x1a;
                  pdVar34 = pdVar53 + 0x1b;
                  dVar102 = pdVar54[6];
                  pdVar4 = pdVar53 + 0x1c;
                  pdVar27 = pdVar53 + 0x1d;
                  pdVar19 = pdVar53 + 0x1e;
                  pdVar35 = pdVar53 + 0x1f;
                  dVar81 = pdVar54[7];
                  lVar67 = lVar67 + 8;
                  pdVar54 = pdVar54 + 8;
                  pdVar53 = pdVar53 + 0x20;
                  dVar80 = dVar80 + dVar78 * dVar84 + *pdVar73 * dVar88 + *pdVar9 * dVar120 +
                           *pdVar10 * dVar76 + *pdVar1 * dVar82 + *pdVar2 * dVar92 +
                           *pdVar3 * dVar102 + *pdVar4 * dVar81;
                  dVar90 = dVar90 + dVar78 * *pdVar20 + *pdVar21 * dVar88 + *pdVar22 * dVar120 +
                           *pdVar23 * dVar76 + *pdVar24 * dVar82 + *pdVar25 * dVar92 +
                           *pdVar26 * dVar102 + *pdVar27 * dVar81;
                  dVar86 = dVar86 + dVar78 * *pdVar5 + *pdVar6 * dVar88 + *pdVar7 * dVar120 +
                           *pdVar8 * dVar76 + *pdVar16 * dVar82 + *pdVar17 * dVar92 +
                           *pdVar18 * dVar102 + *pdVar19 * dVar81;
                  dVar138 = dVar138 + dVar78 * *pdVar28 + *pdVar29 * dVar88 + *pdVar30 * dVar120 +
                            *pdVar31 * dVar76 + *pdVar32 * dVar82 + *pdVar33 * dVar92 +
                            *pdVar34 * dVar102 + *pdVar35 * dVar81;
                } while (lVar67 < (long)uVar63);
              }
              lVar67 = param_7 - uVar63;
              if ((long)uVar63 < (long)param_7) {
                do {
                  dVar78 = *pdVar54;
                  pdVar54 = pdVar54 + 1;
                  lVar67 = lVar67 + -1;
                  dVar80 = dVar80 + dVar78 * *pdVar53;
                  dVar90 = dVar90 + dVar78 * pdVar53[1];
                  dVar86 = dVar86 + dVar78 * pdVar53[2];
                  dVar138 = dVar138 + dVar78 * pdVar53[3];
                  pdVar53 = pdVar53 + 4;
                } while (lVar67 != 0);
              }
              lVar56 = lVar56 + 4;
              pdVar57[1] = pdVar57[1] + param_1 * dVar90;
              *pdVar57 = *pdVar57 + param_1 * dVar80;
              pdVar57[3] = pdVar57[3] + param_1 * dVar138;
              pdVar57[2] = pdVar57[2] + param_1 * dVar86;
            } while (lVar56 < lVar58);
          }
          uVar70 = uVar70 + 1;
        } while (uVar70 != param_8);
      }
      lVar65 = lVar52;
    } while (lVar52 < lVar69);
  }
  FUN_0070ef34(auStack_68,param_3,param_4,param_5,lVar69,lVar72,uVar11,uVar12,param_11,param_12,4,
               uVar63,8,param_8,param_7,uVar74);
  if (lVar64 < param_6) {
    if (3 < (long)param_8) {
      uVar70 = 0;
      lVar65 = 3;
      lVar69 = 2;
      dVar80 = param_1 * 0.0;
      pdVar66 = (double *)
                (param_4 +
                (param_11 + uVar11 * ((param_6 + uVar71 + uVar60 + uVar61 + uVar62) - lVar68)) * 8);
      lVar72 = 1;
      do {
        pdVar54 = pdVar66;
        lVar52 = lVar64;
        if ((long)param_7 < 1) {
          do {
            Hint_Prefetch(pdVar54,0,0,0);
            pdVar54 = pdVar54 + uVar11;
            lVar58 = (lVar52 + uVar70 * param_3[1]) * 8;
            *(double *)(*param_3 + lVar58) = dVar80 + *(double *)(*param_3 + lVar58);
            lVar58 = (lVar52 + lVar72 * param_3[1]) * 8;
            *(double *)(*param_3 + lVar58) = dVar80 + *(double *)(*param_3 + lVar58);
            lVar58 = (lVar52 + lVar69 * param_3[1]) * 8;
            *(double *)(*param_3 + lVar58) = dVar80 + *(double *)(*param_3 + lVar58);
            lVar58 = (lVar52 + lVar65 * param_3[1]) * 8;
            lVar52 = lVar52 + 1;
            *(double *)(*param_3 + lVar58) = dVar80 + *(double *)(*param_3 + lVar58);
          } while (lVar52 < param_6);
        }
        else {
          do {
            dVar86 = 0.0;
            dVar90 = 0.0;
            dVar138 = 0.0;
            dVar78 = 0.0;
            Hint_Prefetch(param_4 + (param_11 + lVar52 * uVar11) * 8,0,0,0);
            pdVar57 = pdVar54;
            uVar59 = param_7;
            pdVar53 = (double *)(param_5 + (param_12 * 4 + uVar70 * uVar12) * 8);
            do {
              dVar84 = *pdVar57;
              dVar88 = *pdVar53;
              pdVar9 = pdVar53 + 1;
              pdVar73 = pdVar53 + 2;
              pdVar10 = pdVar53 + 3;
              uVar59 = uVar59 - 1;
              pdVar53 = pdVar53 + 4;
              dVar78 = dVar78 + dVar88 * dVar84;
              dVar138 = dVar138 + *pdVar9 * dVar84;
              dVar90 = dVar90 + *pdVar73 * dVar84;
              dVar86 = dVar86 + *pdVar10 * dVar84;
              pdVar57 = pdVar57 + 1;
            } while (uVar59 != 0);
            pdVar54 = pdVar54 + uVar11;
            lVar58 = (lVar52 + param_3[1] * uVar70) * 8;
            *(double *)(*param_3 + lVar58) = *(double *)(*param_3 + lVar58) + param_1 * dVar78;
            lVar58 = (lVar52 + param_3[1] * (uVar70 | 1)) * 8;
            *(double *)(*param_3 + lVar58) = *(double *)(*param_3 + lVar58) + param_1 * dVar138;
            lVar58 = (lVar52 + param_3[1] * (uVar70 | 2)) * 8;
            *(double *)(*param_3 + lVar58) = *(double *)(*param_3 + lVar58) + param_1 * dVar90;
            lVar58 = (lVar52 + param_3[1] * (uVar70 | 3)) * 8;
            lVar52 = lVar52 + 1;
            *(double *)(*param_3 + lVar58) = *(double *)(*param_3 + lVar58) + param_1 * dVar86;
          } while (lVar52 < param_6);
        }
        uVar70 = uVar70 + 4;
        lVar65 = lVar65 + 4;
        lVar69 = lVar69 + 4;
        lVar72 = lVar72 + 4;
      } while ((long)uVar70 < (long)uVar74);
    }
    if ((long)uVar74 < (long)param_8) {
      pdVar66 = (double *)(param_5 + (param_12 + uVar12 * ((long)uVar13 >> 2) * 4) * 8);
      pdVar54 = (double *)
                (param_4 +
                (param_11 + uVar11 * ((param_6 + uVar71 + uVar60 + uVar61 + uVar62) - lVar68)) * 8);
      do {
        pdVar53 = pdVar54;
        lVar65 = lVar64;
        if ((long)param_7 < 1) {
          do {
            Hint_Prefetch(pdVar53,0,0,0);
            pdVar53 = pdVar53 + uVar11;
            lVar68 = (lVar65 + uVar74 * param_3[1]) * 8;
            lVar65 = lVar65 + 1;
            *(double *)(*param_3 + lVar68) = param_1 * 0.0 + *(double *)(*param_3 + lVar68);
          } while (lVar65 < param_6);
        }
        else {
          do {
            Hint_Prefetch(param_4 + (param_11 + lVar65 * uVar11) * 8,0,0,0);
            dVar80 = 0.0;
            pdVar57 = pdVar53;
            pdVar73 = pdVar66;
            uVar70 = param_7;
            do {
              uVar70 = uVar70 - 1;
              dVar80 = dVar80 + *pdVar73 * *pdVar57;
              pdVar57 = pdVar57 + 1;
              pdVar73 = pdVar73 + 1;
            } while (uVar70 != 0);
            pdVar53 = pdVar53 + uVar11;
            lVar68 = (lVar65 + param_3[1] * uVar74) * 8;
            lVar65 = lVar65 + 1;
            *(double *)(*param_3 + lVar68) = *(double *)(*param_3 + lVar68) + param_1 * dVar80;
          } while (lVar65 < param_6);
        }
        uVar74 = uVar74 + 1;
        pdVar66 = pdVar66 + uVar12;
      } while (uVar74 != param_8);
    }
  }
  return;
}


// ==== 0070ec20  FUN_0070ec20  size=788

void FUN_0070ec20(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x178) = uVar1;
  *(undefined8 *)(lVar2 + 0x170) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x188) = uVar1;
  *(undefined8 *)(lVar2 + 0x180) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x198) = uVar1;
  *(undefined8 *)(lVar2 + 400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x208) = uVar1;
  *(undefined8 *)(lVar2 + 0x200) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x218) = uVar1;
  *(undefined8 *)(lVar2 + 0x210) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x228) = uVar1;
  *(undefined8 *)(lVar2 + 0x220) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x238) = uVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x248) = uVar1;
  *(undefined8 *)(lVar2 + 0x240) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 600) = uVar1;
  *(undefined8 *)(lVar2 + 0x250) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x268) = uVar1;
  *(undefined8 *)(lVar2 + 0x260) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x278) = uVar1;
  *(undefined8 *)(lVar2 + 0x270) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x288) = uVar1;
  *(undefined8 *)(lVar2 + 0x280) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x298) = uVar1;
  *(undefined8 *)(lVar2 + 0x290) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x308) = uVar1;
  *(undefined8 *)(lVar2 + 0x300) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x318) = uVar1;
  *(undefined8 *)(lVar2 + 0x310) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x328) = uVar1;
  *(undefined8 *)(lVar2 + 800) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x338) = uVar1;
  *(undefined8 *)(lVar2 + 0x330) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x348) = uVar1;
  *(undefined8 *)(lVar2 + 0x340) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x358) = uVar1;
  *(undefined8 *)(lVar2 + 0x350) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x368) = uVar1;
  *(undefined8 *)(lVar2 + 0x360) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x378) = uVar1;
  *(undefined8 *)(lVar2 + 0x370) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x388) = uVar1;
  *(undefined8 *)(lVar2 + 0x380) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x398) = uVar1;
  *(undefined8 *)(lVar2 + 0x390) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 1000) = uVar1;
  *(undefined8 *)(lVar2 + 0x3e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x408) = uVar1;
  *(undefined8 *)(lVar2 + 0x400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x418) = uVar1;
  *(undefined8 *)(lVar2 + 0x410) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x428) = uVar1;
  *(undefined8 *)(lVar2 + 0x420) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x438) = uVar1;
  *(undefined8 *)(lVar2 + 0x430) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x448) = uVar1;
  *(undefined8 *)(lVar2 + 0x440) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x458) = uVar1;
  *(undefined8 *)(lVar2 + 0x450) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x468) = uVar1;
  *(undefined8 *)(lVar2 + 0x460) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x478) = uVar1;
  *(undefined8 *)(lVar2 + 0x470) = uVar1;
  return;
}


// ==== 0070ef34  FUN_0070ef34  size=1200

void FUN_0070ef34(double param_1,undefined8 param_2,long *param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,long param_11,
                 int param_12,long param_13,long param_14,long param_15,long param_16,long param_17)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  double *pdVar19;
  long lVar20;
  double *pdVar21;
  double *pdVar22;
  long lVar23;
  double *pdVar24;
  double *pdVar25;
  double *pdVar26;
  ulong uVar27;
  long lVar28;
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
  
  if (param_6 < param_7) {
    pdVar4 = (double *)(param_5 + (param_11 + param_17 * param_9) * 8);
    lVar18 = (long)param_12;
    lVar20 = param_16 - param_13;
    pdVar19 = (double *)(param_4 + (param_10 * 2 + param_8 * param_6) * 8);
    do {
      lVar15 = param_10 * 2 + param_6 * param_8;
      if (0 < param_17) {
        uVar27 = 0;
        pdVar16 = (double *)(param_4 + lVar15 * 8);
        lVar17 = param_5 + param_11 * 0x20 + 0x180;
        do {
          Hint_Prefetch(pdVar16,0,0,0);
          lVar23 = *param_3;
          lVar28 = param_3[1];
          pdVar22 = (double *)(lVar23 + (param_6 + lVar28 * uVar27) * 8);
          pdVar25 = (double *)(lVar23 + (param_6 + lVar28 * (uVar27 | 1)) * 8);
          pdVar5 = (double *)(lVar23 + (param_6 + lVar28 * (uVar27 | 2)) * 8);
          Hint_Prefetch(pdVar22 + lVar18,0,0,0);
          pdVar24 = (double *)(param_5 + (param_11 * 4 + uVar27 * param_9) * 8);
          pdVar6 = (double *)(lVar23 + (param_6 + lVar28 * (uVar27 | 3)) * 8);
          Hint_Prefetch(pdVar25 + lVar18,0,0,0);
          Hint_Prefetch(pdVar5 + lVar18,0,0,0);
          Hint_Prefetch(pdVar6 + lVar18,0,0,0);
          Hint_Prefetch(pdVar24,0,0,0);
          if (param_13 < 1) {
            dVar33 = 0.0;
            dVar34 = 0.0;
            dVar39 = 0.0;
            dVar40 = 0.0;
            dVar41 = 0.0;
            dVar42 = 0.0;
            dVar43 = 0.0;
            dVar44 = 0.0;
            dVar31 = 0.0;
            dVar32 = 0.0;
            dVar35 = 0.0;
            dVar36 = 0.0;
            dVar37 = 0.0;
            dVar38 = 0.0;
            dVar29 = 0.0;
            dVar30 = 0.0;
            pdVar21 = pdVar16;
          }
          else {
            lVar23 = 0;
            dVar29 = 0.0;
            dVar30 = 0.0;
            dVar37 = 0.0;
            dVar38 = 0.0;
            dVar35 = 0.0;
            dVar36 = 0.0;
            dVar31 = 0.0;
            dVar32 = 0.0;
            dVar43 = 0.0;
            dVar44 = 0.0;
            dVar41 = 0.0;
            dVar42 = 0.0;
            dVar39 = 0.0;
            dVar40 = 0.0;
            dVar33 = 0.0;
            dVar34 = 0.0;
            pdVar21 = pdVar19;
            lVar28 = lVar17;
            do {
              Hint_Prefetch(lVar28,0,0,0);
              dVar48 = pdVar21[1];
              dVar45 = *pdVar21;
              dVar57 = pdVar21[3];
              dVar55 = pdVar21[2];
              dVar60 = pdVar21[5];
              dVar59 = pdVar21[4];
              dVar58 = pdVar21[7];
              dVar56 = pdVar21[6];
              Hint_Prefetch(lVar28 + 0x80,0,0,0);
              dVar49 = pdVar21[9];
              dVar46 = pdVar21[8];
              dVar53 = pdVar21[0xb];
              dVar51 = pdVar21[10];
              dVar50 = pdVar21[0xd];
              dVar47 = pdVar21[0xc];
              dVar29 = dVar29 + dVar45 * *(double *)(lVar28 + -0x180) +
                       dVar59 * *(double *)(lVar28 + -0x140) + dVar46 * *(double *)(lVar28 + -0x100)
                       + dVar47 * *(double *)(lVar28 + -0xc0);
              dVar30 = dVar30 + dVar48 * *(double *)(lVar28 + -0x180) +
                       dVar60 * *(double *)(lVar28 + -0x140) + dVar49 * *(double *)(lVar28 + -0x100)
                       + dVar50 * *(double *)(lVar28 + -0xc0);
              dVar37 = dVar37 + dVar45 * *(double *)(lVar28 + -0x178) +
                       dVar59 * *(double *)(lVar28 + -0x138) + dVar46 * *(double *)(lVar28 + -0xf8)
                       + dVar47 * *(double *)(lVar28 + -0xb8);
              dVar38 = dVar38 + dVar48 * *(double *)(lVar28 + -0x178) +
                       dVar60 * *(double *)(lVar28 + -0x138) + dVar49 * *(double *)(lVar28 + -0xf8)
                       + dVar50 * *(double *)(lVar28 + -0xb8);
              dVar54 = pdVar21[0xf];
              dVar52 = pdVar21[0xe];
              dVar35 = dVar35 + dVar45 * *(double *)(lVar28 + -0x170) +
                       dVar59 * *(double *)(lVar28 + -0x130) + dVar46 * *(double *)(lVar28 + -0xf0)
                       + dVar47 * *(double *)(lVar28 + -0xb0);
              dVar36 = dVar36 + dVar48 * *(double *)(lVar28 + -0x170) +
                       dVar60 * *(double *)(lVar28 + -0x130) + dVar49 * *(double *)(lVar28 + -0xf0)
                       + dVar50 * *(double *)(lVar28 + -0xb0);
              dVar31 = dVar31 + dVar45 * *(double *)(lVar28 + -0x168) +
                       dVar59 * *(double *)(lVar28 + -0x128) + dVar46 * *(double *)(lVar28 + -0xe8)
                       + dVar47 * *(double *)(lVar28 + -0xa8);
              dVar32 = dVar32 + dVar48 * *(double *)(lVar28 + -0x168) +
                       dVar60 * *(double *)(lVar28 + -0x128) + dVar49 * *(double *)(lVar28 + -0xe8)
                       + dVar50 * *(double *)(lVar28 + -0xa8);
              lVar23 = lVar23 + param_14;
              pdVar21 = pdVar21 + param_14 * 2;
              dVar43 = dVar43 + dVar55 * *(double *)(lVar28 + -0x160) +
                       dVar56 * *(double *)(lVar28 + -0x120) + dVar51 * *(double *)(lVar28 + -0xe0)
                       + dVar52 * *(double *)(lVar28 + -0xa0);
              dVar44 = dVar44 + dVar57 * *(double *)(lVar28 + -0x160) +
                       dVar58 * *(double *)(lVar28 + -0x120) + dVar53 * *(double *)(lVar28 + -0xe0)
                       + dVar54 * *(double *)(lVar28 + -0xa0);
              dVar41 = dVar41 + dVar55 * *(double *)(lVar28 + -0x158) +
                       dVar56 * *(double *)(lVar28 + -0x118) + dVar51 * *(double *)(lVar28 + -0xd8)
                       + dVar52 * *(double *)(lVar28 + -0x98);
              dVar42 = dVar42 + dVar57 * *(double *)(lVar28 + -0x158) +
                       dVar58 * *(double *)(lVar28 + -0x118) + dVar53 * *(double *)(lVar28 + -0xd8)
                       + dVar54 * *(double *)(lVar28 + -0x98);
              dVar39 = dVar39 + dVar55 * *(double *)(lVar28 + -0x150) +
                       dVar56 * *(double *)(lVar28 + -0x110) + dVar51 * *(double *)(lVar28 + -0xd0)
                       + dVar52 * *(double *)(lVar28 + -0x90);
              dVar40 = dVar40 + dVar57 * *(double *)(lVar28 + -0x150) +
                       dVar58 * *(double *)(lVar28 + -0x110) + dVar53 * *(double *)(lVar28 + -0xd0)
                       + dVar54 * *(double *)(lVar28 + -0x90);
              dVar33 = dVar33 + dVar55 * *(double *)(lVar28 + -0x148) +
                       dVar56 * *(double *)(lVar28 + -0x108) + dVar51 * *(double *)(lVar28 + -200) +
                       dVar52 * *(double *)(lVar28 + -0x88);
              dVar34 = dVar34 + dVar57 * *(double *)(lVar28 + -0x148) +
                       dVar58 * *(double *)(lVar28 + -0x108) + dVar53 * *(double *)(lVar28 + -200) +
                       dVar54 * *(double *)(lVar28 + -0x88);
              lVar28 = lVar28 + param_14 * 0x20;
            } while (lVar23 < param_13);
            pdVar24 = (double *)(lVar28 + -0x180);
          }
          dVar43 = dVar43 + dVar29;
          dVar44 = dVar44 + dVar30;
          dVar41 = dVar41 + dVar37;
          dVar42 = dVar42 + dVar38;
          dVar39 = dVar39 + dVar35;
          dVar40 = dVar40 + dVar36;
          dVar33 = dVar33 + dVar31;
          dVar34 = dVar34 + dVar32;
          lVar23 = lVar20;
          if (param_13 < param_16) {
            do {
              dVar30 = pdVar21[1];
              dVar29 = *pdVar21;
              lVar23 = lVar23 + -1;
              dVar43 = dVar43 + dVar29 * *pdVar24;
              dVar44 = dVar44 + dVar30 * *pdVar24;
              dVar41 = dVar41 + dVar29 * pdVar24[1];
              dVar42 = dVar42 + dVar30 * pdVar24[1];
              dVar39 = dVar39 + dVar29 * pdVar24[2];
              dVar40 = dVar40 + dVar30 * pdVar24[2];
              dVar33 = dVar33 + dVar29 * pdVar24[3];
              dVar34 = dVar34 + dVar30 * pdVar24[3];
              pdVar21 = pdVar21 + 2;
              pdVar24 = pdVar24 + 4;
            } while (lVar23 != 0);
          }
          dVar30 = pdVar25[1];
          dVar29 = *pdVar25;
          uVar27 = uVar27 + 4;
          pdVar22[1] = pdVar22[1] + param_1 * dVar44;
          *pdVar22 = *pdVar22 + param_1 * dVar43;
          pdVar25[1] = dVar30 + param_1 * dVar42;
          *pdVar25 = dVar29 + param_1 * dVar41;
          dVar30 = pdVar6[1];
          dVar29 = *pdVar6;
          lVar17 = lVar17 + param_9 * 0x20;
          pdVar5[1] = pdVar5[1] + param_1 * dVar40;
          *pdVar5 = *pdVar5 + param_1 * dVar39;
          pdVar6[1] = dVar30 + param_1 * dVar34;
          *pdVar6 = dVar29 + param_1 * dVar33;
        } while ((long)uVar27 < param_17);
      }
      if (param_17 < param_15) {
        lVar17 = param_4 + lVar15 * 8;
        pdVar16 = pdVar4;
        lVar15 = param_17;
        if (param_13 < 1) {
          do {
            Hint_Prefetch(lVar17,0,0,0);
            dVar39 = 0.0;
            dVar29 = dVar39;
            if (param_13 < param_16) {
              lVar23 = 0;
              dVar39 = 0.0;
              dVar29 = 0.0;
              do {
                lVar28 = lVar23 * 2;
                pdVar22 = pdVar16 + lVar23;
                lVar23 = lVar23 + 1;
                dVar39 = dVar39 + pdVar19[lVar28] * *pdVar22;
                dVar29 = dVar29 + (pdVar19 + lVar28)[1] * *pdVar22;
              } while (lVar20 != lVar23);
            }
            pdVar22 = (double *)(*param_3 + (param_6 + param_3[1] * lVar15) * 8);
            lVar15 = lVar15 + 1;
            pdVar16 = pdVar16 + param_9;
            pdVar22[1] = pdVar22[1] + param_1 * dVar29;
            *pdVar22 = *pdVar22 + param_1 * dVar39;
          } while (lVar15 != param_15);
        }
        else {
          do {
            Hint_Prefetch(lVar17,0,0,0);
            lVar23 = 0;
            dVar39 = 0.0;
            dVar29 = 0.0;
            pdVar22 = pdVar19;
            pdVar25 = pdVar16;
            do {
              pdVar7 = pdVar22 + 1;
              dVar40 = *pdVar22;
              pdVar26 = pdVar25 + param_14;
              pdVar5 = pdVar22 + 2;
              pdVar8 = pdVar22 + 3;
              pdVar24 = pdVar22 + 4;
              pdVar9 = pdVar22 + 5;
              pdVar6 = pdVar22 + 6;
              pdVar10 = pdVar22 + 7;
              pdVar21 = pdVar22 + 8;
              pdVar11 = pdVar22 + 9;
              pdVar1 = pdVar22 + 10;
              pdVar12 = pdVar22 + 0xb;
              pdVar2 = pdVar22 + 0xc;
              pdVar13 = pdVar22 + 0xd;
              pdVar3 = pdVar22 + 0xe;
              pdVar14 = pdVar22 + 0xf;
              lVar23 = lVar23 + param_14;
              pdVar22 = pdVar22 + param_14 * 2;
              dVar39 = dVar39 + *pdVar25 * dVar40 + *pdVar5 * pdVar25[1] + *pdVar24 * pdVar25[2] +
                       *pdVar6 * pdVar25[3] + *pdVar21 * pdVar25[4] + *pdVar1 * pdVar25[5] +
                       *pdVar2 * pdVar25[6] + *pdVar3 * pdVar25[7];
              dVar29 = dVar29 + *pdVar25 * *pdVar7 + *pdVar8 * pdVar25[1] + *pdVar9 * pdVar25[2] +
                       *pdVar10 * pdVar25[3] + *pdVar11 * pdVar25[4] + *pdVar12 * pdVar25[5] +
                       *pdVar13 * pdVar25[6] + *pdVar14 * pdVar25[7];
              pdVar25 = pdVar26;
            } while (lVar23 < param_13);
            if (param_13 < param_16) {
              lVar23 = 0;
              do {
                lVar28 = lVar23 * 2;
                dVar40 = pdVar26[lVar23];
                lVar23 = lVar23 + 1;
                dVar39 = dVar39 + pdVar22[lVar28] * dVar40;
                dVar29 = dVar29 + (pdVar22 + lVar28)[1] * dVar40;
              } while (lVar20 != lVar23);
            }
            pdVar22 = (double *)(*param_3 + (param_6 + param_3[1] * lVar15) * 8);
            lVar15 = lVar15 + 1;
            pdVar22[1] = pdVar22[1] + param_1 * dVar29;
            *pdVar22 = *pdVar22 + param_1 * dVar39;
            pdVar16 = pdVar16 + param_9;
          } while (lVar15 != param_15);
        }
      }
      param_6 = param_6 + 2;
      pdVar19 = pdVar19 + param_8 * 2;
    } while (param_6 < param_7);
  }
  return;
}


// ==== 0070f3e4  FUN_0070f3e4  size=200

void FUN_0070f3e4(ulong *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_0070f468;
  }
  uVar4 = param_3 * param_2;
  if (param_1[2] * param_1[1] - uVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) || (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 == (void *)0x0)) {
LAB_0070f468:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_0070f468;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}


// ==== 0070f4ac  FUN_0070f4ac  size=220

void FUN_0070f4ac(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x28);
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
                    /* try { // try from 0070f530 to 0070f54f has its CatchHandler @ 0070f588 */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x20),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 0070f5c4  FUN_0070f5c4  size=1936

void FUN_0070f5c4(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,undefined8 **param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  long lVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 **ppuVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 **ppuVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  long local_650;
  undefined1 *local_648;
  ulong local_640;
  undefined1 *local_638;
  ulong local_630;
  long local_628;
  ulong local_620;
  ulong local_618;
  long local_610;
  undefined8 *local_608;
  ulong local_600;
  ulong local_5f8;
  undefined8 **local_5f0;
  long local_5e8;
  ulong local_5e0;
  ulong local_5d8;
  undefined8 **local_5d0;
  long local_5c8;
  long local_5c0;
  ulong local_5b8;
  ulong local_5b0;
  ulong local_5a8;
  ulong local_5a0;
  long local_598;
  ulong local_590;
  ulong local_588;
  long local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined1 *local_568;
  undefined1 *local_560;
  long local_558;
  ulong local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540 [52];
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *puStack_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar19 = tpidr_el0;
  local_78 = *(long *)(lVar19 + 0x28);
  local_5f8 = param_3;
  if ((long)param_1 <= (long)param_3) {
    local_5f8 = param_1;
  }
  uVar16 = param_11[2];
  uVar22 = param_11[4];
  local_5b0 = uVar16;
  if ((long)local_5f8 <= (long)uVar16) {
    local_5b0 = local_5f8;
  }
  uVar18 = local_5b0 * uVar22;
  local_5d8 = local_5b0;
  if ((long)uVar22 <= (long)local_5b0) {
    local_5d8 = uVar22;
  }
  if (0xb < (long)local_5d8) {
    local_5d8 = 0xc;
  }
  local_610 = param_6;
  local_608 = param_7;
  local_5b8 = param_1;
  local_598 = param_4;
  local_558 = param_2;
  if (uVar18 >> 0x3d != 0) goto LAB_0070fcd8;
  puVar4 = (undefined1 *)*param_11;
  plVar9 = &local_650;
  local_568 = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    if (uVar18 < 0x4001) {
      local_568 = (undefined1 *)((long)&local_650 - (uVar18 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar4 = (undefined1 *)0x0;
      plVar9 = (long *)local_568;
    }
    else {
      pvVar3 = malloc(uVar18 * 8 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_0070fcd8:
        uVar24 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar24,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_568 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_568 + -8) = pvVar3;
      if (local_568 == (undefined1 *)0x0) goto LAB_0070fcd8;
      puVar4 = (undefined1 *)*param_11;
      plVar9 = &local_650;
    }
  }
  puVar2 = local_568;
  if (puVar4 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar21 = uVar22 * local_558;
  local_5d0 = param_8;
  if (uVar21 >> 0x3d != 0) {
    uVar24 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0070fd10 to 0070fd27 has its CatchHandler @ 0070fd5c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar24,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar4 = (undefined1 *)param_11[1];
  local_560 = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    if (0x4000 < uVar21) {
      pvVar3 = malloc(uVar21 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_560 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_560 + -8) = pvVar3;
        if (local_560 != (undefined1 *)0x0) {
          puVar4 = (undefined1 *)param_11[1];
          goto LAB_0070f724;
        }
      }
      uVar24 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0070fd38 to 0070fd4f has its CatchHandler @ 0070fd54 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar24,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar9 = (long *)((long)plVar9 + -(uVar21 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar4 = (undefined1 *)0x0;
    local_560 = (undefined1 *)plVar9;
  }
LAB_0070f724:
  local_b0 = &local_90;
  puStack_a8 = auStack_88;
  puStack_98 = local_540;
  local_a0 = auStack_b8;
  local_648 = local_560;
  if (puVar4 != (undefined1 *)0x0) {
    local_648 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  local_540[1] = (undefined8 *)0x0;
  local_540[0] = (undefined8 *)0x0;
  local_540[3] = (undefined8 *)0x0;
  local_540[2] = (undefined8 *)0x0;
  local_540[5] = (undefined8 *)0x0;
  local_540[4] = (undefined8 *)0x0;
  local_540[7] = (undefined8 *)0x0;
  local_540[6] = (undefined8 *)0x0;
  local_540[9] = (undefined8 *)0x0;
  local_540[8] = (undefined8 *)0x0;
  local_540[0xb] = (undefined8 *)0x0;
  local_540[10] = (undefined8 *)0x0;
  local_540[0xd] = (undefined8 *)0x0;
  local_540[0xc] = (undefined8 *)0x0;
  local_540[0xf] = (undefined8 *)0x0;
  local_540[0xe] = (undefined8 *)0x0;
  local_540[0x11] = (undefined8 *)0x0;
  local_540[0x10] = (undefined8 *)0x0;
  local_540[0x13] = (undefined8 *)0x0;
  local_540[0x12] = (undefined8 *)0x0;
  local_540[0x15] = (undefined8 *)0x0;
  local_540[0x14] = (undefined8 *)0x0;
  local_540[0x17] = (undefined8 *)0x0;
  local_540[0x16] = (undefined8 *)0x0;
  local_540[0x19] = (undefined8 *)0x0;
  local_540[0x18] = (undefined8 *)0x0;
  local_540[0x1b] = (undefined8 *)0x0;
  local_540[0x1a] = (undefined8 *)0x0;
  local_540[0x1d] = (undefined8 *)0x0;
  local_540[0x1c] = (undefined8 *)0x0;
  local_540[0x1f] = (undefined8 *)0x0;
  local_540[0x1e] = (undefined8 *)0x0;
  local_540[0x21] = (undefined8 *)0x0;
  local_540[0x20] = (undefined8 *)0x0;
  local_540[0x23] = (undefined8 *)0x0;
  local_540[0x22] = (undefined8 *)0x0;
  local_540[0x25] = (undefined8 *)0x0;
  local_540[0x24] = (undefined8 *)0x0;
  local_540[0x27] = (undefined8 *)0x0;
  local_540[0x26] = (undefined8 *)0x0;
  local_540[0x29] = (undefined8 *)0x0;
  local_540[0x28] = (undefined8 *)0x0;
  local_540[0x2b] = (undefined8 *)0x0;
  local_540[0x2a] = (undefined8 *)0x0;
  local_540[0x2d] = (undefined8 *)0x0;
  local_540[0x2c] = (undefined8 *)0x0;
                    /* try { // try from 0070f790 to 0070f797 has its CatchHandler @ 0070fd58 */
  local_650 = lVar19;
  local_640 = uVar21;
  local_638 = puVar2;
  local_630 = uVar18;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  local_540[0] = (undefined8 *)0x3ff0000000000000;
  local_540[0xd] = (undefined8 *)0x3ff0000000000000;
  local_540[0x1a] = (undefined8 *)0x3ff0000000000000;
  local_540[0x27] = (undefined8 *)0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)param_3) {
    if ((long)uVar22 <= (long)uVar16) {
      uVar16 = uVar22;
    }
    local_570 = param_10;
    local_5c0 = local_5b0 << 3;
    local_578 = param_9;
    local_618 = local_5f8 - uVar22;
    local_628 = (param_5 + 1) * 8;
    local_5c8 = param_5 * local_5b0 * 8;
    local_5e0 = uVar16;
    if ((long)param_3 <= (long)uVar16) {
      local_5e0 = param_3;
    }
    uVar16 = 0;
    local_5e8 = local_5d8 * (param_5 + 1) * 8;
    lVar19 = param_5;
    local_620 = uVar22;
    local_5a0 = param_3;
    local_580 = param_5;
    if ((long)local_5b8 <= (long)local_5e0) {
      local_5e0 = local_5b8;
    }
    do {
      uVar18 = local_5d8;
      uVar21 = local_5f8;
      uVar22 = local_620;
      if ((long)(local_5a0 - uVar16) <= (long)local_620) {
        uVar22 = local_5a0 - uVar16;
      }
      uVar5 = local_618;
      local_550 = local_5f8 - uVar16;
      if ((local_5f8 - uVar16 == 0 || (long)local_5f8 < (long)uVar16) ||
          (long)(uVar22 + uVar16) <= (long)local_5f8) {
        uVar5 = uVar16;
        local_550 = uVar22;
      }
      local_b0 = (undefined8 **)(local_610 + uVar16 * 8);
      puStack_a8 = local_608;
                    /* try { // try from 0070f8a8 to 0070f8c7 has its CatchHandler @ 0070fd68 */
      FUN_0070d760(auStack_b8,local_560,&local_b0,local_550,local_558,0,0);
      local_600 = uVar5;
      local_590 = uVar16;
      if (((long)uVar16 < (long)uVar21) && (0 < (long)local_550)) {
        local_5a8 = uVar16 * lVar19;
        local_5f0 = local_5d0 + uVar16;
        lVar20 = uVar16 * 8 + param_5 * 8 * (uVar16 + 1);
        lVar17 = 0;
        lVar23 = local_628 * uVar16;
        uVar22 = local_550;
        do {
          puVar4 = local_568;
          uVar21 = local_5e0;
          if ((long)uVar22 <= (long)local_5e0) {
            uVar21 = uVar22;
          }
          if (0xb < (long)uVar21) {
            uVar21 = 0xc;
          }
          if ((long)(local_550 - lVar17) <= (long)uVar18) {
            uVar18 = local_550 - lVar17;
          }
          lVar1 = lVar17 + local_590;
          if (0 < (long)uVar18) {
            uVar5 = 0;
            ppuVar6 = local_540;
            uVar7 = uVar16;
            lVar8 = lVar23;
            lVar10 = lVar20;
            do {
              local_540[uVar5 * 0xd] =
                   *(undefined8 **)(local_598 + (uVar5 + lVar1 + (uVar5 + lVar1) * lVar19) * 8);
              if (uVar5 != 0) {
                if ((uVar5 == 1) || (lVar19 != 1)) {
                  uVar11 = 0;
                }
                else {
                  uVar12 = uVar5 & 0xfffffffffffffffe;
                  uVar11 = uVar5 & 0x7ffffffffffffffe;
                  ppuVar14 = ppuVar6;
                  lVar15 = local_598;
                  do {
                    puVar13 = (undefined8 *)(lVar15 + lVar8);
                    puVar25 = *(undefined8 **)(lVar15 + lVar10);
                    lVar15 = lVar15 + param_5 * 0x10;
                    uVar12 = uVar12 - 2;
                    *ppuVar14 = (undefined8 *)*puVar13;
                    ppuVar14[0xc] = puVar25;
                    ppuVar14 = ppuVar14 + 0x18;
                  } while (uVar12 != 0);
                  if (uVar5 == uVar11) goto LAB_0070f9a8;
                }
                puVar13 = (undefined8 *)(local_598 + (uVar7 + lVar19 * (uVar16 + uVar11)) * 8);
                lVar15 = uVar11 * 0x60;
                do {
                  uVar24 = *puVar13;
                  uVar11 = uVar11 + 1;
                  puVar13 = puVar13 + param_5;
                  *(undefined8 *)((long)ppuVar6 + lVar15) = uVar24;
                  lVar15 = lVar15 + 0x60;
                } while (uVar5 != uVar11);
              }
LAB_0070f9a8:
              uVar5 = uVar5 + 1;
              lVar10 = lVar10 + 8;
              ppuVar6 = ppuVar6 + 1;
              lVar8 = lVar8 + 8;
              uVar7 = uVar7 + 1;
            } while (uVar5 != uVar21);
          }
          puStack_a8 = (undefined8 *)0xc;
                    /* try { // try from 0070fa68 to 0070fa8b has its CatchHandler @ 0070fd74 */
          local_588 = uVar22;
          local_b0 = local_540;
          FUN_0070da84(&local_90,local_568,&local_b0,uVar18,uVar18,0,0);
          uVar22 = local_550;
          lVar19 = local_558;
          puVar2 = local_560;
          local_b0 = local_5d0 + lVar1;
          puStack_a8 = local_578;
          uVar24 = *local_570;
                    /* try { // try from 0070faa4 to 0070fad7 has its CatchHandler @ 0070fd78 */
          *(undefined8 *)((long)plVar9 + -0x18) = 0;
          *(long *)((long)plVar9 + -0x10) = lVar17;
          *(ulong *)((long)plVar9 + -0x20) = uVar22;
          FUN_0070dcc4(uVar24,auStack_88,&local_b0,puVar4,puVar2,uVar18,uVar18,lVar19,uVar18);
          puVar4 = local_568;
          if (0 < lVar17) {
            local_b0 = (undefined8 **)(local_598 + (lVar1 + local_5a8) * 8);
            puStack_a8 = (undefined8 *)local_580;
                    /* try { // try from 0070faf8 to 0070fb1b has its CatchHandler @ 0070fd70 */
            FUN_0070da84(&local_90,local_568,&local_b0,uVar18,lVar17,0,0);
            uVar22 = local_550;
            lVar19 = local_558;
            puVar2 = local_560;
            local_b0 = local_5f0;
            puStack_a8 = local_578;
            uVar24 = *local_570;
                    /* try { // try from 0070fb30 to 0070fb63 has its CatchHandler @ 0070fd6c */
            *(undefined8 *)((long)plVar9 + -0x18) = 0;
            *(long *)((long)plVar9 + -0x10) = lVar17;
            *(ulong *)((long)plVar9 + -0x20) = uVar22;
            FUN_0070dcc4(uVar24,auStack_88,&local_b0,puVar4,puVar2,lVar17,uVar18,lVar19,uVar18);
          }
          lVar17 = lVar17 + local_5d8;
          uVar22 = local_588 - local_5d8;
          lVar20 = lVar20 + local_5e8;
          lVar23 = lVar23 + local_5e8;
          uVar16 = uVar16 + local_5d8;
          lVar19 = local_580;
          uVar18 = local_5d8;
        } while (lVar17 < (long)local_550);
      }
      local_5a8 = local_5f8;
      if ((long)local_590 <= (long)local_5f8) {
        local_5a8 = local_590;
      }
      if (0 < (long)local_5a8) {
        uVar22 = 0;
        lVar17 = 0;
        ppuVar6 = (undefined8 **)(local_598 + local_590 * 8);
        ppuVar14 = local_5d0;
        uVar16 = local_5b0;
        do {
          uVar21 = local_550;
          puVar4 = local_568;
          uVar18 = local_590;
          if ((long)local_5a0 <= (long)local_590) {
            uVar18 = local_5a0;
          }
          if ((long)local_5b8 <= (long)uVar18) {
            uVar18 = local_5b8;
          }
          if ((long)uVar16 <= (long)uVar18) {
            uVar18 = uVar16;
          }
                    /* try { // try from 0070fbc4 to 0070fbeb has its CatchHandler @ 0070fd7c */
          local_588 = uVar22;
          local_b0 = ppuVar6;
          puStack_a8 = (undefined8 *)lVar19;
          FUN_0070da84(auStack_548,local_568,&local_b0,local_550,uVar18 + uVar22,0,0);
          lVar19 = local_558;
          puVar2 = local_560;
          puStack_a8 = local_578;
          uVar24 = *local_570;
                    /* try { // try from 0070fbfc to 0070fc2f has its CatchHandler @ 0070fd80 */
          local_b0 = ppuVar14;
          *(undefined8 *)((long)plVar9 + -0x18) = 0;
          *(undefined8 *)((long)plVar9 + -0x10) = 0;
          *(undefined8 *)((long)plVar9 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar24,auStack_88,&local_b0,puVar4,puVar2,uVar18 + uVar22,uVar21,lVar19,
                       0xffffffffffffffff);
          lVar17 = lVar17 + local_5b0;
          uVar16 = uVar16 + local_5b0;
          uVar22 = local_588 - local_5b0;
          ppuVar14 = (undefined8 **)((long)ppuVar14 + local_5c0);
          ppuVar6 = (undefined8 **)((long)ppuVar6 + local_5c8);
          lVar19 = local_580;
        } while (lVar17 < (long)local_5a8);
      }
      uVar16 = local_600 + local_620;
    } while ((long)uVar16 < (long)local_5a0);
  }
  if ((0x4000 < local_640) && (local_648 != (undefined1 *)0x0)) {
    free(*(void **)(local_648 + -8));
  }
  lVar19 = local_650;
  if ((0x4000 < local_630) && (local_638 != (undefined1 *)0x0)) {
    free(*(void **)(local_638 + -8));
  }
  if (*(long *)(lVar19 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0070fdc0  FUN_0070fdc0  size=928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070fdc0(ulong *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined *puVar15;
  ulong uVar16;
  ulong uVar17;
  
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998398), puVar15 = PTR_DAT_019983a0, uVar4 = _UNK_00411d48,
     uVar3 = _DAT_00411d40, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 0x10) = 0x80000;
    *(undefined8 *)(puVar15 + 8) = uVar4;
    *(undefined8 *)puVar15 = uVar3;
    FUN_01921464(PTR_DAT_01998398);
  }
  uVar11 = *(ulong *)PTR_DAT_019983a0;
  uVar7 = *(ulong *)(PTR_DAT_019983a0 + 8);
  lVar9 = *(long *)(PTR_DAT_019983a0 + 0x10);
  if (1 < param_4) {
    uVar13 = *param_1;
    uVar8 = (long)(uVar11 - 0xc0) / 0x140;
    if (0x13f < (long)uVar8) {
      uVar8 = 0x140;
    }
    if ((long)uVar8 < (long)uVar13) {
      uVar13 = uVar8 + 7;
      if (-1 < (long)uVar8) {
        uVar13 = uVar8;
      }
      uVar13 = uVar13 & 0xfffffffffffffff8;
      *param_1 = uVar13;
    }
    uVar14 = *param_3;
    uVar8 = 0;
    if (uVar13 << 5 != 0) {
      uVar8 = (uVar7 - uVar11) / (uVar13 << 5);
    }
    lVar10 = 0;
    if (param_4 != 0) {
      lVar10 = (long)(param_4 + -1 + uVar14) / param_4;
    }
    if (lVar10 < (long)uVar8) {
      uVar11 = lVar10 + 6;
      if (-1 < (long)(lVar10 + 3U)) {
        uVar11 = lVar10 + 3U;
      }
      uVar13 = uVar11 & 0xfffffffffffffffc;
      if ((long)uVar14 <= (long)(uVar11 & 0xfffffffffffffffc)) {
        uVar13 = uVar14;
      }
      uVar8 = lVar9 - uVar7;
      *param_3 = uVar13;
      if (uVar8 == 0 || lVar9 < (long)uVar7) {
        return;
      }
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar8 = lVar9 - uVar7;
      *param_3 = uVar11 & 0xfffffffffffffffc;
      if (uVar8 == 0 || lVar9 < (long)uVar7) {
        return;
      }
    }
    uVar7 = *param_2;
    uVar13 = param_4 * *param_1 * 8;
    uVar11 = 0;
    if (uVar13 != 0) {
      uVar11 = uVar8 / uVar13;
    }
    lVar9 = 0;
    if (param_4 != 0) {
      lVar9 = (long)(param_4 + -1 + uVar7) / param_4;
    }
    if (((long)uVar11 < 6) || (lVar9 <= (long)uVar11)) {
      lVar9 = SUB168(SEXT816(lVar9 + 5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
      uVar11 = (lVar9 - (lVar9 >> 0x3f)) * 6;
      if ((long)uVar7 <= (long)uVar11) {
        uVar11 = uVar7;
      }
      *param_2 = uVar11;
      return;
    }
    uVar8 = (uVar11 / 6) * 6;
LAB_0070ff70:
    *param_2 = uVar8;
    return;
  }
  uVar13 = *param_2;
  uVar14 = *param_1;
  uVar8 = *param_3;
  if ((long)*param_3 <= (long)uVar13) {
    uVar8 = uVar13;
  }
  if ((long)uVar8 <= (long)uVar14) {
    uVar8 = uVar14;
  }
  if (0x2f < (long)uVar8) {
    uVar8 = (long)(uVar11 - 0xc0) / 0x140 & 0xfffffffffffffff8;
    if ((long)uVar8 < 2) {
      uVar8 = 1;
    }
    uVar17 = uVar14;
    if ((long)uVar8 < (long)uVar14) {
      lVar10 = 0;
      if (uVar8 != 0) {
        lVar10 = (long)uVar14 / (long)uVar8;
      }
      uVar13 = uVar14 - lVar10 * uVar8;
      uVar17 = uVar8;
      if (uVar13 != 0) {
        lVar10 = lVar10 * 8 + 8;
        lVar12 = 0;
        if (lVar10 != 0) {
          lVar12 = (long)(uVar8 + ~uVar13) / lVar10;
        }
        uVar17 = uVar8 + lVar12 * -8;
      }
      *param_1 = uVar17;
      uVar13 = *param_2;
    }
    puVar15 = (undefined *)((uVar11 - 0xc0) + uVar13 * uVar17 * -8);
    uVar2 = 0;
    if (uVar17 << 4 != 0) {
      uVar2 = 0x180000 / (uVar17 << 4);
    }
    bVar5 = SBORROW8((long)puVar15,uVar17 * 0x20);
    uVar8 = uVar8 << 5;
    if ((long)(puVar15 + uVar17 * -0x20) < 0 == bVar5) {
      uVar8 = uVar17 << 3;
    }
    puVar1 = &UNK_00480000;
    if ((long)(puVar15 + uVar17 * -0x20) < 0 == bVar5) {
      puVar1 = puVar15;
    }
    uVar16 = 0;
    if (uVar8 != 0) {
      uVar16 = (ulong)puVar1 / uVar8;
    }
    uVar8 = *param_3;
    if ((long)uVar2 <= (long)uVar16) {
      uVar16 = uVar2;
    }
    uVar16 = uVar16 & 0xfffffffffffffffc;
    if ((long)uVar16 < (long)uVar8) {
      lVar9 = 0;
      if (uVar16 != 0) {
        lVar9 = (long)uVar8 / (long)uVar16;
      }
      lVar10 = uVar8 - lVar9 * uVar16;
      if (lVar10 != 0) {
        lVar9 = lVar9 * 4 + 4;
        lVar12 = 0;
        if (lVar9 != 0) {
          lVar12 = (long)(uVar16 - lVar10) / lVar9;
        }
        uVar16 = uVar16 + lVar12 * -4;
      }
      *param_3 = uVar16;
      return;
    }
    if (uVar14 == uVar17) {
      lVar10 = uVar14 * uVar8 * 8;
      uVar8 = uVar13;
      if ((((0x400 < lVar10) && (uVar11 = 0x180000, lVar9 != 0)) && (lVar10 < 0x8001)) &&
         (uVar11 = uVar7, 0x23f < (long)uVar13)) {
        uVar8 = 0x240;
      }
      uVar7 = 0;
      if (uVar14 * 0x18 != 0) {
        uVar7 = uVar11 / (uVar14 * 0x18);
      }
      if ((long)uVar7 <= (long)uVar8) {
        uVar8 = uVar7;
      }
      if ((long)uVar8 < 7) {
        if (uVar8 == 0) {
          return;
        }
      }
      else {
        uVar8 = (uVar8 / 6) * 6;
      }
      lVar9 = 0;
      if (uVar8 != 0) {
        lVar9 = (long)uVar13 / (long)uVar8;
      }
      lVar10 = uVar13 - lVar9 * uVar8;
      if (lVar10 != 0) {
        lVar12 = lVar9 * 6 + 6;
        lVar9 = 0;
        if (lVar12 != 0) {
          lVar9 = (long)(uVar8 - lVar10) / lVar12;
        }
        *param_2 = uVar8 + lVar9 * -6;
        return;
      }
      goto LAB_0070ff70;
    }
  }
  return;
}


// ==== 00710160  FUN_00710160  size=220

void FUN_00710160(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x28);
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
                    /* try { // try from 007101e4 to 00710203 has its CatchHandler @ 0071023c */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x20),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00710278  FUN_00710278  size=1816

void FUN_00710278(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,long param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  long lVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  size_t __n;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined1 auStack_670 [8];
  long local_668;
  undefined1 *local_660;
  undefined1 *local_658;
  ulong local_650;
  ulong local_648;
  long local_640;
  long local_638;
  undefined8 *local_630;
  long local_628;
  ulong local_620;
  long local_618;
  long local_610;
  ulong local_608;
  long local_600;
  void *local_5f8;
  long local_5f0;
  long local_5e8;
  ulong local_5e0;
  long local_5d8;
  long local_5d0;
  long local_5c8;
  ulong local_5c0;
  long local_5b8;
  ulong local_5b0;
  ulong local_5a8;
  long local_5a0;
  ulong local_598;
  ulong local_590;
  ulong local_588;
  ulong local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined1 *local_568;
  undefined1 *local_560;
  long local_558;
  ulong local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((long)param_1 <= (long)param_3) {
    param_3 = param_1;
  }
  local_5c0 = param_11[2];
  uVar12 = param_11[4];
  local_5e0 = local_5c0;
  if ((long)param_1 <= (long)local_5c0) {
    local_5e0 = param_1;
  }
  uVar9 = local_5e0 * uVar12;
  local_5a8 = local_5e0;
  if ((long)uVar12 <= (long)local_5e0) {
    local_5a8 = uVar12;
  }
  if (0xb < (long)local_5a8) {
    local_5a8 = 0xc;
  }
  local_638 = param_6;
  local_630 = param_7;
  local_5f0 = param_4;
  local_5a0 = param_5;
  if (uVar9 >> 0x3d != 0) goto LAB_00710914;
  puVar4 = (undefined1 *)*param_11;
  puVar7 = auStack_670;
  local_568 = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    if (uVar9 < 0x4001) {
      local_568 = auStack_670 + -(uVar9 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar4 = (undefined1 *)0x0;
      puVar7 = local_568;
    }
    else {
      pvVar3 = malloc(uVar9 * 8 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_00710914:
        uVar16 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_568 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_568 + -8) = pvVar3;
      if (local_568 == (undefined1 *)0x0) goto LAB_00710914;
      puVar4 = (undefined1 *)*param_11;
      puVar7 = auStack_670;
    }
  }
  local_648 = uVar12 * param_2;
  puVar2 = local_568;
  if (puVar4 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_590 = param_1;
  if (local_648 >> 0x3d != 0) {
    uVar16 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0071094c to 00710963 has its CatchHandler @ 0071099c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar5 = (undefined1 *)param_11[1];
  puVar4 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x4000 < local_648) {
      pvVar3 = malloc(local_648 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        puVar4 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar4 + -8) = pvVar3;
        if (puVar4 != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)param_11[1];
          goto LAB_007103d8;
        }
      }
      uVar16 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00710974 to 0071098b has its CatchHandler @ 00710990 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar7 = puVar7 + -(local_648 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar5 = (undefined1 *)0x0;
    puVar4 = puVar7;
  }
LAB_007103d8:
  local_b0 = &local_90;
  local_a8 = auStack_88;
  puStack_98 = &local_540;
  local_a0 = auStack_b8;
  local_660 = puVar4;
  if (puVar5 != (undefined1 *)0x0) {
    local_660 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  uStack_538 = 0;
  local_540 = (undefined8 *)0x0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  uStack_4d0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4a8 = 0;
  uStack_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  uStack_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
                    /* try { // try from 00710440 to 00710447 has its CatchHandler @ 00710998 */
  local_668 = lVar1;
  local_658 = puVar2;
  local_650 = uVar9;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  local_540 = (undefined8 *)0x3ff0000000000000;
  uStack_4d8 = 0x3ff0000000000000;
  local_470 = 0x3ff0000000000000;
  local_408 = 0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)param_3) {
    local_600 = param_3 << 3;
    local_570 = param_10;
    local_628 = local_5a0 * 8;
    local_578 = param_9;
    local_640 = uVar12 << 3;
    local_5d8 = local_5a8 * (local_5a0 + 1) * 8;
    local_608 = local_5e0 + param_3;
    local_5e8 = local_5e0 << 3;
    local_610 = -param_3;
    lVar1 = local_628 + 8;
    local_5f8 = (void *)((ulong)&local_540 | 8);
    uVar9 = local_590;
    local_5d0 = param_2;
    local_5c8 = param_8;
    local_5b0 = uVar12;
    local_560 = puVar4;
    do {
      uVar11 = local_5a8;
      uVar13 = local_5b0;
      uVar12 = local_5b0;
      if ((long)param_3 <= (long)local_5b0) {
        uVar12 = param_3;
      }
      local_620 = param_3 - local_5b0;
      uVar6 = local_5b0;
      if (local_620 == 0 || (long)param_3 < (long)local_5b0) {
        uVar6 = param_3;
      }
      local_5b8 = param_3 - uVar6;
      local_b0 = (undefined8 **)(local_638 + local_5b8 * 8);
      local_a8 = local_630;
                    /* try { // try from 00710570 to 0071058b has its CatchHandler @ 007109a4 */
      FUN_0070d760(auStack_b8,local_560,&local_b0,uVar6,param_2,0,0);
      local_618 = param_3 - uVar12;
      local_598 = param_3;
      local_550 = uVar6;
      if (0 < (long)uVar6) {
        lVar8 = 0;
        lVar15 = local_600 + local_628 * local_618 + uVar12 * -8;
        local_558 = local_5f0;
        do {
          local_580 = local_550 - lVar8;
          uVar12 = local_5c0;
          if ((long)uVar13 <= (long)local_5c0) {
            uVar12 = uVar13;
          }
          if ((long)uVar9 <= (long)uVar12) {
            uVar12 = uVar9;
          }
          if ((long)uVar6 <= (long)uVar12) {
            uVar12 = uVar6;
          }
          if (0xb < (long)uVar12) {
            uVar12 = 0xc;
          }
          if ((long)local_580 <= (long)uVar11) {
            uVar11 = local_580;
          }
          local_588 = uVar6;
          if (0 < (long)uVar11) {
            __n = uVar12 * 8;
            uVar9 = 0;
            lVar10 = local_558;
            pvVar3 = local_5f8;
            do {
              __n = __n - 8;
              uVar9 = uVar9 + 1;
              *(undefined8 *)((long)pvVar3 + -8) = *(undefined8 *)(lVar10 + lVar15);
              if ((long)uVar9 < (long)uVar11) {
                memcpy(pvVar3,(void *)(lVar10 + lVar15 + 8),__n);
              }
              lVar10 = lVar10 + lVar1;
              pvVar3 = (void *)((long)pvVar3 + 0x68);
            } while (uVar12 != uVar9);
          }
          puVar4 = local_568;
          local_b0 = &local_540;
          local_a8 = (undefined8 *)0xc;
                    /* try { // try from 007106a0 to 007106c3 has its CatchHandler @ 007109b8 */
          FUN_007109fc(&local_90,local_568,&local_b0,uVar11,uVar11,0,0);
          uVar12 = local_550;
          puVar2 = local_560;
          param_8 = local_5c8;
          param_2 = local_5d0;
          lVar10 = lVar8 + local_5b8;
          local_b0 = (undefined8 **)(local_5c8 + lVar10 * 8);
          local_a8 = local_578;
          uVar16 = *local_570;
                    /* try { // try from 007106e4 to 0071071b has its CatchHandler @ 007109bc */
          *(undefined8 *)(puVar7 + -0x18) = 0;
          *(long *)(puVar7 + -0x10) = lVar8;
          *(ulong *)(puVar7 + -0x20) = uVar12;
          FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,uVar11,uVar11,param_2,uVar11);
          puVar4 = local_568;
          lVar14 = local_580 - uVar11;
          if (0 < lVar14) {
            local_b0 = (undefined8 **)(local_5f0 + (uVar11 + lVar10 + lVar10 * local_5a0) * 8);
            local_a8 = (undefined8 *)local_5a0;
                    /* try { // try from 00710744 to 00710767 has its CatchHandler @ 007109ac */
            FUN_007109fc(&local_90,local_568,&local_b0,uVar11,lVar14,0,0);
            uVar12 = local_550;
            puVar2 = local_560;
            local_b0 = (undefined8 **)(param_8 + (uVar11 + lVar10) * 8);
            local_a8 = local_578;
            uVar16 = *local_570;
                    /* try { // try from 0071077c to 007107b3 has its CatchHandler @ 007109a8 */
            *(undefined8 *)(puVar7 + -0x18) = 0;
            *(long *)(puVar7 + -0x10) = lVar8;
            *(ulong *)(puVar7 + -0x20) = uVar12;
            FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,lVar14,uVar11,param_2,uVar11);
          }
          lVar8 = lVar8 + local_5a8;
          uVar6 = local_588 - local_5a8;
          local_558 = local_558 + local_5d8;
          uVar9 = local_590;
          uVar11 = local_5a8;
          uVar13 = local_5b0;
        } while (lVar8 < (long)local_550);
      }
      if ((long)local_598 < (long)uVar9) {
        local_558 = local_5f0 + local_628 * local_618;
        lVar8 = local_600;
        lVar15 = local_610;
        uVar12 = local_608;
        do {
          uVar11 = local_550;
          puVar4 = local_568;
          if ((long)uVar12 <= (long)uVar9) {
            uVar9 = uVar12;
          }
          local_b0 = (undefined8 **)(local_558 + lVar8);
          local_a8 = (undefined8 *)local_5a0;
                    /* try { // try from 00710800 to 00710827 has its CatchHandler @ 007109b4 */
          FUN_007109fc(auStack_548,local_568,&local_b0,local_550,uVar9 + lVar15,0,0);
          puVar2 = local_560;
          local_b0 = (undefined8 **)(param_8 + lVar8);
          local_a8 = local_578;
          uVar16 = *local_570;
                    /* try { // try from 00710840 to 00710877 has its CatchHandler @ 007109b0 */
          *(undefined8 *)(puVar7 + -0x18) = 0;
          *(undefined8 *)(puVar7 + -0x10) = 0;
          *(undefined8 *)(puVar7 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,uVar9 + lVar15,uVar11,param_2,
                       0xffffffffffffffff);
          uVar12 = uVar12 + local_5e0;
          local_598 = local_598 + local_5e0;
          lVar15 = lVar15 - local_5e0;
          lVar8 = lVar8 + local_5e8;
          uVar9 = local_590;
        } while ((long)local_598 < (long)local_590);
      }
      local_600 = local_600 - local_640;
      local_608 = local_608 - local_5b0;
      local_610 = local_610 + local_5b0;
      param_3 = local_620;
    } while (0 < (long)local_620);
  }
  if ((0x4000 < local_648) && (local_660 != (undefined1 *)0x0)) {
    free(*(void **)(local_660 + -8));
  }
  lVar1 = local_668;
  if ((0x4000 < local_650) && (local_658 != (undefined1 *)0x0)) {
    free(*(void **)(local_658 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007109fc  FUN_007109fc  size=540

void FUN_007109fc(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar4 = SUB168(SEXT816((long)param_5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  lVar4 = lVar4 - (lVar4 >> 0x3f);
  lVar10 = lVar4 * 6;
  uVar8 = param_5 + lVar4 * -6;
  uVar3 = (int)(((int)uVar8 + ((uint)(int)(char)uVar8 >> 0xd & 3)) * 0x1000000) >> 0x1a;
  uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
  lVar1 = uVar9 + lVar10;
  uVar5 = param_5 - lVar1;
  if ((long)uVar5 < 0) {
    uVar5 = uVar5 + 1;
  }
  uVar5 = uVar5 & 0xfffffffffffffffe;
  if (lVar10 < 1) {
    lVar6 = 0;
    uVar7 = 0;
LAB_00710aac:
    if (lVar1 <= (long)uVar7) goto LAB_00710b38;
LAB_00710ab8:
    if (0 < param_4) {
      do {
        lVar4 = 0;
        puVar12 = (undefined8 *)(param_2 + 0x10 + lVar6 * 8);
        do {
          lVar6 = lVar6 + 4;
          puVar2 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar4) * 8);
          uVar13 = *puVar2;
          uVar15 = puVar2[3];
          uVar14 = puVar2[2];
          lVar4 = lVar4 + 1;
          puVar12[-1] = puVar2[1];
          puVar12[-2] = uVar13;
          puVar12[1] = uVar15;
          *puVar12 = uVar14;
          puVar12 = puVar12 + 4;
        } while (param_4 != lVar4);
        uVar7 = uVar7 + 4;
      } while ((long)uVar7 < lVar1);
      goto LAB_00710b38;
    }
    uVar7 = uVar7 + ((uVar9 + param_5 + ~uVar7) - uVar8 & 0xfffffffffffffffc) + 4;
    if ((long)(uVar5 + lVar1) <= (long)uVar7) goto LAB_00710bcc;
  }
  else {
    if (0 < param_4) {
      uVar7 = 0;
      lVar6 = 0;
      do {
        lVar11 = 0;
        puVar12 = (undefined8 *)(param_2 + 0x20 + lVar6 * 8);
        do {
          lVar6 = lVar6 + 6;
          puVar2 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar11) * 8);
          uVar13 = *puVar2;
          uVar15 = puVar2[3];
          uVar14 = puVar2[2];
          uVar17 = puVar2[5];
          uVar16 = puVar2[4];
          lVar11 = lVar11 + 1;
          puVar12[-3] = puVar2[1];
          puVar12[-4] = uVar13;
          puVar12[-1] = uVar15;
          puVar12[-2] = uVar14;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12 = puVar12 + 6;
        } while (param_4 != lVar11);
        uVar7 = uVar7 + 6;
      } while ((long)(uVar7 + lVar4 * -6) < 0 != SBORROW8(uVar7,lVar10));
      goto LAB_00710aac;
    }
    lVar6 = 0;
    uVar7 = ((~uVar8 + param_5) / 6) * 6 + 6;
    if ((long)uVar7 < lVar1) goto LAB_00710ab8;
LAB_00710b38:
    if ((long)(uVar5 + lVar1) <= (long)uVar7) goto LAB_00710bcc;
  }
  if (param_4 < 1) {
    uVar7 = uVar7 + ((uVar9 + param_5 + uVar5 + ~uVar7) - uVar8 & 0xfffffffffffffffe) + 2;
  }
  else {
    do {
      lVar10 = 0;
      lVar4 = lVar6 * 8;
      do {
        lVar6 = lVar6 + 2;
        puVar12 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar10) * 8);
        uVar13 = *puVar12;
        puVar2 = (undefined8 *)(param_2 + lVar4 + lVar10 * 0x10);
        puVar2[1] = puVar12[1];
        *puVar2 = uVar13;
        lVar10 = lVar10 + 1;
      } while (param_4 != lVar10);
      uVar7 = uVar7 + 2;
    } while ((long)uVar7 < (long)(uVar5 + lVar1));
  }
LAB_00710bcc:
  if (((long)uVar7 < (long)param_5) && (0 < param_4)) {
    do {
      lVar4 = 0;
      do {
        *(undefined8 *)(param_2 + lVar6 * 8 + lVar4 * 8) =
             *(undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar4) * 8);
        lVar4 = lVar4 + 1;
      } while (param_4 != lVar4);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + lVar4;
    } while (uVar7 != param_5);
  }
  return;
}


// ==== 00710c18  FUN_00710c18  size=1824

void FUN_00710c18(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,long param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  long lVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  size_t __n;
  undefined1 *puVar6;
  void *__src;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined1 auStack_670 [8];
  long local_668;
  undefined1 *local_660;
  ulong local_658;
  undefined1 *local_650;
  ulong local_648;
  long local_640;
  long local_638;
  long local_630;
  undefined8 *local_628;
  ulong local_620;
  long local_618;
  long local_610;
  long local_608;
  ulong local_600;
  long local_5f8;
  void *local_5f0;
  long local_5e8;
  long local_5e0;
  ulong local_5d8;
  long local_5d0;
  long local_5c8;
  long local_5c0;
  ulong local_5b8;
  long local_5b0;
  ulong local_5a8;
  ulong local_5a0;
  long local_598;
  ulong local_590;
  ulong local_588;
  ulong local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined1 *local_568;
  undefined1 *local_560;
  void *local_558;
  ulong local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_590 = param_3;
  if ((long)param_1 <= (long)param_3) {
    local_590 = param_1;
  }
  local_5b8 = param_11[2];
  uVar11 = param_11[4];
  local_5d8 = local_5b8;
  if ((long)param_1 <= (long)local_5b8) {
    local_5d8 = param_1;
  }
  uVar7 = local_5d8 * uVar11;
  local_5a0 = local_5d8;
  if ((long)uVar11 <= (long)local_5d8) {
    local_5a0 = uVar11;
  }
  if (0xb < (long)local_5a0) {
    local_5a0 = 0xc;
  }
  local_630 = param_6;
  local_628 = param_7;
  local_5e8 = param_4;
  local_598 = param_5;
  if (uVar7 >> 0x3d != 0) goto LAB_007112bc;
  puVar4 = (undefined1 *)*param_11;
  puVar6 = auStack_670;
  local_568 = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    if (uVar7 < 0x4001) {
      local_568 = auStack_670 + -(uVar7 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar4 = (undefined1 *)0x0;
      puVar6 = local_568;
    }
    else {
      pvVar3 = malloc(uVar7 * 8 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_007112bc:
        uVar16 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_568 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_568 + -8) = pvVar3;
      if (local_568 == (undefined1 *)0x0) goto LAB_007112bc;
      puVar4 = (undefined1 *)*param_11;
      puVar6 = auStack_670;
    }
  }
  uVar14 = uVar11 * param_2;
  puVar2 = local_568;
  if (puVar4 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_588 = param_1;
  if (uVar14 >> 0x3d != 0) {
    uVar16 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 007112f4 to 0071130b has its CatchHandler @ 00711344 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar5 = (undefined1 *)param_11[1];
  puVar4 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x4000 < uVar14) {
      pvVar3 = malloc(uVar14 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        puVar4 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar4 + -8) = pvVar3;
        if (puVar4 != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)param_11[1];
          goto LAB_00710d78;
        }
      }
      uVar16 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0071131c to 00711333 has its CatchHandler @ 00711338 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar6 = puVar6 + -(uVar14 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar5 = (undefined1 *)0x0;
    puVar4 = puVar6;
  }
LAB_00710d78:
  local_b0 = &local_90;
  local_a8 = auStack_88;
  puStack_98 = &local_540;
  local_a0 = auStack_b8;
  local_660 = puVar4;
  if (puVar5 != (undefined1 *)0x0) {
    local_660 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  uStack_538 = 0;
  local_540 = (undefined8 *)0x0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  uStack_4d0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4a8 = 0;
  uStack_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  uStack_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
                    /* try { // try from 00710de4 to 00710deb has its CatchHandler @ 00711340 */
  local_668 = lVar1;
  local_658 = uVar14;
  local_650 = puVar2;
  local_648 = uVar7;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  local_540 = (undefined8 *)0x3ff0000000000000;
  uStack_4d8 = 0x3ff0000000000000;
  local_470 = 0x3ff0000000000000;
  local_408 = 0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)local_590) {
    local_5f8 = local_590 + 1;
    local_570 = param_10;
    local_640 = local_598 * 8;
    lVar1 = local_640 + 8;
    local_578 = param_9;
    local_5d0 = local_5a0 * (local_598 + 1) * 8;
    local_600 = local_5d8 + local_590;
    local_608 = -local_590;
    local_610 = local_590 << 3;
    local_5e0 = local_5d8 << 3;
    local_638 = uVar11 << 3;
    local_5f0 = (void *)((ulong)&local_540 | 8);
    uVar14 = local_590;
    uVar7 = local_588;
    local_5c8 = param_2;
    local_5c0 = param_8;
    local_5a8 = uVar11;
    local_560 = puVar4;
    do {
      uVar9 = local_5a0;
      uVar12 = local_5a8;
      uVar11 = local_5a8;
      if ((long)uVar14 <= (long)local_5a8) {
        uVar11 = uVar14;
      }
      local_620 = uVar14 - local_5a8;
      uVar8 = local_5a8;
      if (local_620 == 0 || (long)uVar14 < (long)local_5a8) {
        uVar8 = uVar14;
      }
      local_5b0 = uVar14 - uVar8;
      local_b0 = (undefined8 **)(local_630 + local_5b0 * 8);
      local_a8 = local_628;
                    /* try { // try from 00710f20 to 00710f3b has its CatchHandler @ 0071134c */
      FUN_0070d760(auStack_b8,local_560,&local_b0,uVar8,param_2,0,0);
      local_618 = uVar14 - uVar11;
      local_590 = uVar14;
      local_550 = uVar8;
      if (0 < (long)uVar8) {
        lVar15 = 0;
        local_558 = (void *)(local_5e8 + ((local_5f8 + local_598 * local_618) - uVar11) * 8);
        do {
          local_580 = local_550 - lVar15;
          uVar11 = local_5b8;
          if ((long)uVar12 <= (long)local_5b8) {
            uVar11 = uVar12;
          }
          if ((long)uVar7 <= (long)uVar11) {
            uVar11 = uVar7;
          }
          if ((long)uVar8 <= (long)uVar11) {
            uVar11 = uVar8;
          }
          if (0xb < (long)uVar11) {
            uVar11 = 0xc;
          }
          if ((long)local_580 <= (long)uVar9) {
            uVar9 = local_580;
          }
          if (0 < (long)uVar9) {
            __n = uVar11 * 8;
            uVar7 = 0;
            __src = local_558;
            pvVar3 = local_5f0;
            do {
              __n = __n - 8;
              uVar7 = uVar7 + 1;
              if ((long)uVar7 < (long)uVar9) {
                memcpy(pvVar3,__src,__n);
              }
              __src = (void *)((long)__src + lVar1);
              pvVar3 = (void *)((long)pvVar3 + 0x68);
            } while (uVar11 != uVar7);
          }
          puVar4 = local_568;
          local_b0 = &local_540;
          local_a8 = (undefined8 *)0xc;
                    /* try { // try from 00711048 to 0071106b has its CatchHandler @ 00711360 */
          FUN_007109fc(&local_90,local_568,&local_b0,uVar9,uVar9,0,0);
          uVar11 = local_550;
          puVar2 = local_560;
          param_8 = local_5c0;
          param_2 = local_5c8;
          lVar10 = lVar15 + local_5b0;
          local_b0 = (undefined8 **)(local_5c0 + lVar10 * 8);
          local_a8 = local_578;
          uVar16 = *local_570;
                    /* try { // try from 0071108c to 007110c3 has its CatchHandler @ 00711364 */
          *(undefined8 *)(puVar6 + -0x18) = 0;
          *(long *)(puVar6 + -0x10) = lVar15;
          *(ulong *)(puVar6 + -0x20) = uVar11;
          FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,uVar9,uVar9,param_2,uVar9);
          puVar4 = local_568;
          lVar13 = local_580 - uVar9;
          if (0 < lVar13) {
            local_b0 = (undefined8 **)(local_5e8 + (uVar9 + lVar10 + lVar10 * local_598) * 8);
            local_a8 = (undefined8 *)local_598;
                    /* try { // try from 007110ec to 0071110f has its CatchHandler @ 00711354 */
            FUN_007109fc(&local_90,local_568,&local_b0,uVar9,lVar13,0,0);
            uVar11 = local_550;
            puVar2 = local_560;
            local_b0 = (undefined8 **)(param_8 + (uVar9 + lVar10) * 8);
            local_a8 = local_578;
            uVar16 = *local_570;
                    /* try { // try from 00711124 to 0071115b has its CatchHandler @ 00711350 */
            *(undefined8 *)(puVar6 + -0x18) = 0;
            *(long *)(puVar6 + -0x10) = lVar15;
            *(ulong *)(puVar6 + -0x20) = uVar11;
            FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,lVar13,uVar9,param_2,uVar9);
          }
          lVar15 = lVar15 + local_5a0;
          uVar8 = uVar8 - local_5a0;
          local_558 = (void *)((long)local_558 + local_5d0);
          uVar7 = local_588;
          uVar9 = local_5a0;
          uVar12 = local_5a8;
        } while (lVar15 < (long)local_550);
      }
      if ((long)local_590 < (long)uVar7) {
        local_558 = (void *)(local_5e8 + local_640 * local_618);
        lVar15 = local_610;
        lVar10 = local_608;
        uVar11 = local_600;
        do {
          uVar14 = local_550;
          puVar4 = local_568;
          if ((long)uVar11 <= (long)uVar7) {
            uVar7 = uVar11;
          }
          local_b0 = (undefined8 **)((long)local_558 + lVar15);
          local_a8 = (undefined8 *)local_598;
                    /* try { // try from 007111a8 to 007111cf has its CatchHandler @ 0071135c */
          FUN_007109fc(auStack_548,local_568,&local_b0,local_550,uVar7 + lVar10,0,0);
          puVar2 = local_560;
          local_b0 = (undefined8 **)(param_8 + lVar15);
          local_a8 = local_578;
          uVar16 = *local_570;
                    /* try { // try from 007111e8 to 0071121f has its CatchHandler @ 00711358 */
          *(undefined8 *)(puVar6 + -0x18) = 0;
          *(undefined8 *)(puVar6 + -0x10) = 0;
          *(undefined8 *)(puVar6 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar16,auStack_88,&local_b0,puVar4,puVar2,uVar7 + lVar10,uVar14,param_2,
                       0xffffffffffffffff);
          uVar11 = uVar11 + local_5d8;
          local_590 = local_590 + local_5d8;
          lVar10 = lVar10 - local_5d8;
          lVar15 = lVar15 + local_5e0;
          uVar7 = local_588;
        } while ((long)local_590 < (long)local_588);
      }
      local_5f8 = local_5f8 - local_5a8;
      local_600 = local_600 - local_5a8;
      local_608 = local_608 + local_5a8;
      local_610 = local_610 - local_638;
      uVar14 = local_620;
    } while (0 < (long)local_620);
  }
  if ((0x4000 < local_658) && (local_660 != (undefined1 *)0x0)) {
    free(*(void **)(local_660 + -8));
  }
  lVar1 = local_668;
  if ((0x4000 < local_648) && (local_650 != (undefined1 *)0x0)) {
    free(*(void **)(local_650 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007113a4  FUN_007113a4  size=504

void FUN_007113a4(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *__ptr_00;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  plVar10 = (long *)*param_1;
  __ptr_00 = (long *)param_1[1];
  lVar6 = (long)__ptr_00 - (long)plVar10 >> 3;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)plVar10 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x18);
  }
  plVar11 = (long *)(lVar7 + lVar6 * 8);
  *plVar11 = 0;
  plVar11[1] = 0;
  plVar11[2] = 0;
  puVar13 = (undefined8 *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  lVar4 = (long)puVar2 - (long)puVar13;
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00711594 to 0071159b has its CatchHandler @ 0071159c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar11);
    }
                    /* try { // try from 00711474 to 00711477 has its CatchHandler @ 0071159c */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    lVar6 = lVar7 + lVar6 * 8;
    plVar5 = (long *)(lVar6 + 8);
    *plVar5 = (long)puVar3;
    *plVar11 = (long)puVar3;
    *(undefined8 **)(lVar6 + 0x10) = puVar3 + lVar4;
    for (; puVar13 != puVar2; puVar13 = puVar13 + 3) {
      uVar15 = puVar13[1];
      uVar14 = *puVar13;
      puVar3[2] = puVar13[2];
      puVar3[1] = uVar15;
      *puVar3 = uVar14;
      puVar3 = puVar3 + 3;
    }
    *plVar5 = (long)puVar3;
  }
  lVar7 = lVar7 + uVar1 * 0x18;
  plVar5 = plVar11;
  if (__ptr_00 == plVar10) {
    *param_1 = plVar11;
    param_1[1] = plVar11 + 3;
    param_1[2] = lVar7;
  }
  else {
    do {
      plVar12 = plVar5 + -3;
      *plVar12 = 0;
      plVar5[-2] = 0;
      plVar5[-1] = 0;
      plVar9 = __ptr_00 + -3;
      *plVar12 = *plVar9;
      plVar5[-2] = __ptr_00[-2];
      plVar5[-1] = __ptr_00[-1];
      *plVar9 = 0;
      __ptr_00[-2] = 0;
      __ptr_00[-1] = 0;
      __ptr_00 = plVar9;
      plVar5 = plVar12;
    } while (plVar10 != plVar9);
    __ptr_00 = (long *)*param_1;
    plVar10 = (long *)param_1[1];
    *param_1 = plVar12;
    param_1[1] = plVar11 + 3;
    param_1[2] = lVar7;
    while (plVar11 = plVar10, plVar11 != __ptr_00) {
      plVar10 = plVar11 + -3;
      __ptr = (void *)*plVar10;
      if (__ptr != (void *)0x0) {
        plVar11[-2] = (long)__ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 != (long *)0x0) {
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 007115cc  FUN_007115cc  size=376

void FUN_007115cc(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *__ptr_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar7 = (undefined8 *)(lVar2 + lVar6 * 8);
                    /* try { // try from 00711668 to 00711673 has its CatchHandler @ 00711744 */
  FUN_0071175c(puVar7,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  lVar2 = lVar2 + uVar1 * 0x18;
  puVar4 = (undefined8 *)param_1[1];
  puVar8 = puVar7;
  if ((undefined8 *)param_1[1] == __ptr_00) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 3);
    param_1[2] = lVar2;
  }
  else {
    do {
      puVar9 = puVar8 + -3;
      *puVar9 = 0;
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      puVar5 = puVar4 + -3;
      *puVar9 = *puVar5;
      puVar8[-2] = puVar4[-2];
      puVar8[-1] = puVar4[-1];
      *puVar5 = 0;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      puVar4 = puVar5;
      puVar8 = puVar9;
    } while (__ptr_00 != puVar5);
    __ptr_00 = (undefined8 *)*param_1;
    puVar4 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar9;
    param_1[1] = (long)(puVar7 + 3);
    param_1[2] = lVar2;
    while (puVar8 = puVar4, puVar8 != __ptr_00) {
      puVar4 = puVar8 + -3;
      __ptr = (void *)*puVar4;
      if (__ptr != (void *)0x0) {
        puVar8[-2] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 0071175c  FUN_0071175c  size=132

void FUN_0071175c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 007117d8 to 007117df has its CatchHandler @ 007117e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00711788 to 0071178f has its CatchHandler @ 007117e0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00711800  FUN_00711800  size=340

void FUN_00711800(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * -0x6276276276276276;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar3 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x68);
  }
  puVar2 = (undefined1 *)(lVar3 + ((long)__n >> 3) * 8);
  *puVar2 = (char)*param_2;
  uVar7 = param_3[1];
  uVar6 = *param_3;
  uVar5 = param_3[2];
  *(undefined8 *)(puVar2 + 0x20) = param_3[3];
  *(undefined8 *)(puVar2 + 0x18) = uVar5;
  *(undefined8 *)(puVar2 + 0x10) = uVar7;
  *(undefined8 *)(puVar2 + 8) = uVar6;
  uVar6 = param_3[9];
  uVar5 = param_3[8];
  uVar7 = param_3[10];
  uVar9 = param_3[5];
  uVar8 = param_3[4];
  uVar11 = param_3[7];
  uVar10 = param_3[6];
  *(undefined8 *)(puVar2 + 0x60) = param_3[0xb];
  *(undefined8 *)(puVar2 + 0x58) = uVar7;
  *(undefined8 *)(puVar2 + 0x50) = uVar6;
  *(undefined8 *)(puVar2 + 0x48) = uVar5;
  *(undefined8 *)(puVar2 + 0x40) = uVar11;
  *(undefined8 *)(puVar2 + 0x38) = uVar10;
  *(undefined8 *)(puVar2 + 0x30) = uVar9;
  *(undefined8 *)(puVar2 + 0x28) = uVar8;
  if (0 < (long)__n) {
    memcpy(puVar2 + -__n,__src,__n);
  }
  *param_1 = puVar2 + -__n;
  param_1[1] = puVar2 + 0x68;
  param_1[2] = lVar3 + uVar1 * 0x68;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


