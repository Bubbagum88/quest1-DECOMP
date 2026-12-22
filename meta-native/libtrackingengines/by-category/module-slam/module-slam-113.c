// module-slam part 113 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bd0d34  FUN_00bd0d34  [none]
//   00bd3760  FUN_00bd3760  [none]
//   00bd38f4  FUN_00bd38f4  [none]
//   00bd3bec  FUN_00bd3bec  [none]
//   00bd3fd0  FUN_00bd3fd0  [none]
//   00bd40f4  FUN_00bd40f4  [none]
//   00bd42e4  FUN_00bd42e4  [none]
//   00bd4548  FUN_00bd4548  [none]
//   00bd47fc  FUN_00bd47fc  [none]
//   00bd4a98  FUN_00bd4a98  [none]
//   00bd4bf8  FUN_00bd4bf8  [none]
//   00bd4e00  FUN_00bd4e00  [none]
//   00bd50d0  FUN_00bd50d0  [none]
//   00bd5198  FUN_00bd5198  [none]
//   00bd62d4  FUN_00bd62d4  [none]
//   00bd650c  FUN_00bd650c  [none]
//   00bd6758  FUN_00bd6758  [none]
//   00bd68d0  FUN_00bd68d0  [none]
//   00bd6a2c  FUN_00bd6a2c  [none]
//   00bd6d14  FUN_00bd6d14  [none]
//   00bd7d98  FUN_00bd7d98  [none]
//   00bd84d0  FUN_00bd84d0  [none]

// ==== 00bd0d34  FUN_00bd0d34  size=8456

/* WARNING: Type propagation algorithm not settling */

void FUN_00bd0d34(long *param_1,long *param_2,long *param_3,ulong param_4,undefined8 param_5)

{
  ulong *puVar1;
  undefined8 **ppuVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  undefined8 *****pppppuVar7;
  undefined8 *****pppppuVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 ****ppppuVar14;
  void *pvVar15;
  undefined1 *puVar16;
  long *plVar17;
  ulong *puVar18;
  undefined8 **ppuVar19;
  int extraout_w1;
  long lVar20;
  undefined8 ******ppppppuVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 ***pppuVar25;
  undefined8 ******ppppppuVar26;
  undefined8 *puVar27;
  undefined8 *******pppppppuVar28;
  undefined8 *puVar29;
  undefined8 *******pppppppuVar30;
  undefined8 ******ppppppuVar31;
  void *pvVar32;
  ulong *puVar33;
  undefined8 *******pppppppuVar34;
  undefined8 ***pppuVar35;
  ulong *puVar36;
  undefined8 *puVar37;
  undefined8 *******pppppppuVar38;
  ulong unaff_x25;
  ulong *puVar39;
  long *plVar40;
  long *plVar41;
  int iVar42;
  ulong unaff_x26;
  undefined2 uVar43;
  undefined8 uVar44;
  ulong uVar45;
  undefined1 auVar46 [16];
  long *local_2b8;
  undefined1 local_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 *local_290;
  undefined8 *local_288;
  undefined1 auStack_278 [16];
  undefined8 *local_268;
  undefined8 *local_260;
  long *local_250 [2];
  ulong *local_240;
  ulong *local_238;
  undefined1 auStack_228 [16];
  void *local_218;
  void *local_210;
  undefined1 auStack_200 [16];
  void *local_1f0;
  void *local_1e8;
  undefined1 auStack_1d8 [16];
  void *local_1c8;
  void *local_1c0;
  ulong *local_1b0;
  undefined8 *puStack_1a8;
  void *local_1a0;
  void *local_198;
  undefined8 **local_188;
  undefined8 *local_180;
  ulong *local_178;
  ulong *local_170;
  undefined8 *****local_160;
  undefined8 ******ppppppuStack_158;
  undefined8 *******local_150;
  long local_148;
  undefined4 local_140;
  int local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 *****local_108;
  undefined8 ******local_100;
  undefined8 ***local_f8;
  undefined8 ***local_f0;
  undefined4 local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  void *local_c8;
  void *local_c0;
  undefined8 ******local_b0;
  undefined8 ******ppppppuStack_a8;
  undefined8 ***local_a0;
  undefined8 ***local_98;
  ulong local_90;
  void *local_88;
  void *local_80;
  ulong local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  FUN_00bd0768(&local_c8,param_1,param_2,0);
  pvVar32 = local_c0;
  pvVar15 = local_c8;
  local_d8 = (ulong *)0x0;
  local_e0 = (ulong *)0x0;
  local_d0 = (ulong *)0x0;
                    /* try { // try from 00bd0dac to 00bd0db3 has its CatchHandler @ 00bd3104 */
  FUN_00bd3760(&local_e0,((long)local_c0 - (long)local_c8 >> 3) * 0x6db6db6db6db6db7);
                    /* try { // try from 00bd0db4 to 00bd0dc7 has its CatchHandler @ 00bd30f4 */
  FUN_00bcfe7c(&local_108,param_1,param_2);
  puVar18 = local_e0;
  puVar39 = local_d8;
  for (; local_e0 = puVar18, local_d8 = puVar39, pvVar15 != pvVar32;
      pvVar15 = (void *)((long)pvVar15 + 0x38)) {
                    /* try { // try from 00bd0dec to 00bd0df7 has its CatchHandler @ 00bd363c */
    FUN_0068f824(pvVar15);
    auVar46 = FUN_00c3a5f0();
                    /* try { // try from 00bd0e00 to 00bd0e0b has its CatchHandler @ 00bd353c */
    FUN_00bd038c(&local_b0,&local_108,auVar46._0_8_,auVar46._8_8_);
    if (local_d8 < local_d0) {
      local_d8[3] = 0;
      local_d8[4] = 0;
      local_d8[2] = 0;
      local_d8[1] = (ulong)ppppppuStack_a8;
      *local_d8 = (ulong)local_b0;
      local_d8[2] = (ulong)local_a0;
      local_d8[3] = (ulong)local_98;
      local_d8[4] = local_90;
      local_d8[5] = 0;
      local_a0 = (undefined8 ***)0x0;
      local_98 = (undefined8 ***)0x0;
      local_90 = 0;
      local_d8[6] = 0;
      local_d8[7] = 0;
      local_d8[5] = (ulong)local_88;
      local_d8[6] = (ulong)local_80;
      local_d8[7] = local_78;
      local_d8 = local_d8 + 8;
      local_88 = (void *)0x0;
      local_80 = (void *)0x0;
      local_78 = 0;
    }
    else {
                    /* try { // try from 00bd0e80 to 00bd0e8b has its CatchHandler @ 00bd3310 */
      FUN_00bdbc3c(&local_e0,&local_b0);
      if (local_88 != (void *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
    }
    if (local_a0 != (undefined8 ***)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    puVar18 = local_e0;
    puVar39 = local_d8;
  }
  local_118 = 0;
  local_110 = 0;
  local_128 = 0;
  local_120 = 0;
                    /* try { // try from 00bd0ec0 to 00bd0ec3 has its CatchHandler @ 00bd3150 */
  uVar12 = FUN_016ec6a0();
  if ((uVar12 & 1) == 0) {
                    /* try { // try from 00bd0f14 to 00bd0f1f has its CatchHandler @ 00bd3150 */
    FUN_00bd6d14(puVar18,puVar39);
  }
  else {
    lVar22 = (long)puVar39 - (long)puVar18;
    local_160 = (undefined8 *****)0x0;
    ppppppuStack_158 = (undefined8 ******)0x0;
    local_150 = (undefined8 *******)0x0;
    local_188 = (undefined8 **)0x0;
    local_180 = (undefined8 *)0x0;
    local_178 = (ulong *)0x0;
    if (0x7f < lVar22) {
      if (lVar22 < 0x800) {
                    /* try { // try from 00bd0eec to 00bd0f0f has its CatchHandler @ 00bd2e3c */
        lVar22 = FUN_00bd4bf8(puVar18,puVar39,0);
        FUN_00bd4e00(puVar18,puVar39,puVar18 + lVar22 * 8,0);
      }
      else {
        puVar37 = (undefined8 *)(lVar22 >> 6);
        uVar12 = 0;
        ppppppuStack_a8 = &local_160;
        local_a0 = &local_188;
        local_b0 = (undefined8 ******)CONCAT44(local_b0._4_4_,7);
        puVar13 = puVar37;
        do {
          puVar23 = (undefined8 *)((ulong)puVar13 >> 1);
          uVar12 = (ulong)puVar13 & 1 | uVar12;
          bVar10 = (undefined8 *)0x3f < puVar13;
          puVar13 = puVar23;
        } while (bVar10);
        puVar23 = (undefined8 *)(uVar12 + (long)puVar23);
        pppuVar25 = &local_188;
        do {
          unaff_x25 = unaff_x25 & 0xffffffffffff0000;
                    /* try { // try from 00bd0f88 to 00bd0ff7 has its CatchHandler @ 00bd330c */
          puVar13 = (undefined8 *)FUN_00bd4bf8(puVar18,puVar39,unaff_x25);
          if ((long)puVar13 < (long)puVar23) {
            lVar22 = (long)puVar13 * 8;
            puVar13 = puVar23;
            if ((long)puVar37 <= (long)puVar23) {
              puVar13 = puVar37;
            }
            unaff_x26 = unaff_x26 & 0xffffffffffff0000;
            FUN_00bd4e00(puVar18,puVar18 + (long)puVar13 * 8,puVar18 + lVar22,unaff_x26);
          }
          ppuVar19 = pppuVar25[1];
          local_1b0 = puVar18;
          puStack_1a8 = puVar13;
          if (ppuVar19 < pppuVar25[2]) {
            ppuVar19[1] = puVar13;
            *ppuVar19 = puVar18;
            pppuVar25[1] = ppuVar19 + 2;
          }
          else {
            FUN_00732258(pppuVar25,&local_1b0);
          }
          ppuVar19 = *pppuVar25;
          lVar22 = (long)pppuVar25[1] - (long)ppuVar19;
          uVar12 = param_4;
          while (uVar45 = lVar22 >> 4, 1 < uVar45) {
            lVar20 = uVar45 - 2;
            if (lVar22 < 0x21) {
              puVar27 = ppuVar19[lVar20 * 2 + 1];
              puVar24 = ppuVar19[uVar45 * 2 + -1];
LAB_00bd10a8:
              if ((long)puVar24 < (long)puVar27) break;
              uVar12 = uVar12 & 0xffffffffffff0000;
              FUN_00bd5198(&local_b0,lVar20,uVar12);
            }
            else {
              puVar27 = ppuVar19[lVar20 * 2 + 1];
              puVar24 = ppuVar19[uVar45 * 2 + -1];
              puVar29 = ppuVar19[(uVar45 - 3) * 2 + 1];
              if (((long)puVar24 + (long)puVar27 < (long)puVar29) &&
                 ((lVar22 < 0x31 ||
                  ((long)puVar27 + (long)puVar29 < (long)ppuVar19[uVar45 * 2 + -7]))))
              goto LAB_00bd10a8;
              lVar22 = uVar45 - 3;
              if ((long)puVar24 <= (long)puVar29) {
                lVar22 = lVar20;
              }
              pvVar32 = (void *)((ulong)pvVar32 & 0xffffffffffff0000);
                    /* try { // try from 00bd1020 to 00bd10bf has its CatchHandler @ 00bd35cc */
              FUN_00bd5198(&local_b0,lVar22,pvVar32);
            }
            ppuVar19 = *local_a0;
            pppuVar25 = local_a0;
            lVar22 = (long)local_a0[1] - (long)ppuVar19;
          }
          puVar37 = (undefined8 *)((long)puVar37 - (long)puVar13);
          puVar18 = puVar18 + (long)puVar13 * 8;
        } while (puVar37 != (undefined8 *)0x0);
        ppuVar19 = *pppuVar25;
        lVar22 = (long)pppuVar25[1] - (long)ppuVar19;
        while (uVar12 = lVar22 >> 4, 1 < uVar12) {
          lVar20 = uVar12 - 2;
          if ((0x20 < lVar22) &&
             (lVar20 = uVar12 - 3,
             (long)ppuVar19[uVar12 * 2 + -1] <= (long)ppuVar19[(uVar12 - 3) * 2 + 1])) {
            lVar20 = uVar12 - 2;
          }
          pvVar32 = (void *)((ulong)pvVar32 & 0xffffffffffff0000);
                    /* try { // try from 00bd1104 to 00bd110f has its CatchHandler @ 00bd313c */
          FUN_00bd5198(&local_b0,lVar20,pvVar32);
          ppuVar19 = *local_a0;
          lVar22 = (long)local_a0[1] - (long)ppuVar19;
        }
      }
    }
    if (local_188 != (undefined8 **)0x0) {
      local_180 = local_188;
      free(local_188);
    }
    pppppuVar7 = local_160;
    ppppppuVar21 = ppppppuStack_158;
    if (local_160 != (undefined8 *****)0x0) {
      while (pppppuVar8 = ppppppuVar21, pppppuVar8 != pppppuVar7) {
        ppppuVar14 = pppppuVar8[-3];
        if (ppppuVar14 != (undefined8 ****)0x0) {
          pppppuVar8[-2] = ppppuVar14;
          free(ppppuVar14);
        }
        ppppuVar14 = pppppuVar8[-6];
        ppppppuVar21 = (undefined8 ******)(pppppuVar8 + -8);
        if (ppppuVar14 != (undefined8 ****)0x0) {
          pppppuVar8[-5] = ppppuVar14;
          free(ppppuVar14);
        }
      }
      ppppppuStack_158 = (undefined8 ******)pppppuVar7;
      free(local_160);
    }
  }
                    /* try { // try from 00bd11a0 to 00bd11a7 has its CatchHandler @ 00bd3150 */
  (**(code **)(*param_1 + 0x50))(&local_160);
  pppppuVar7 = local_160;
  local_160 = (undefined8 *****)0x0;
                    /* try { // try from 00bd11b0 to 00bd11bb has its CatchHandler @ 00bd30a0 */
  FUN_00922d50(&local_b0,pppppuVar7);
  if ((pppppuVar7 != (undefined8 *****)0x0) &&
     (lVar22 = FUN_0192a880(0xffffffffffffffff,pppppuVar7 + 1), lVar22 == 0)) {
    (*(code *)(*pppppuVar7)[2])(pppppuVar7);
  }
  pppppuVar7 = local_160;
  if ((local_160 != (undefined8 *****)0x0) &&
     (lVar22 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar22 == 0)) {
    (*(code *)(*pppppuVar7)[2])(pppppuVar7);
  }
  pppuVar35 = local_98;
  pppuVar25 = local_a0;
                    /* try { // try from 00bd1210 to 00bd1237 has its CatchHandler @ 00bd3140 */
  uVar12 = FUN_016ec6a0();
  if ((uVar12 & 1) == 0) {
    FUN_007e6544(pppuVar25,pppuVar35,&local_160);
  }
  else {
    FUN_00bd9548(pppuVar25,pppuVar35);
  }
  pppuVar25 = local_a0;
  if (local_e0 == local_d8) {
    iVar42 = 0;
  }
  else {
    puVar18 = local_e0;
    puVar39 = local_d8;
    if (local_a0 == local_98) {
      iVar42 = 0;
    }
    else {
      iVar42 = 0;
      do {
        ppuVar19 = *pppuVar25;
        ppuVar2 = (undefined8 **)*puVar18;
        if ((ppuVar2 == ppuVar19) && ((undefined8 **)puVar18[1] == pppuVar25[1])) {
          puVar18 = puVar18 + 8;
          pppuVar25 = pppuVar25 + 2;
          if (puVar18 == puVar39) goto LAB_00bd1448;
        }
        else {
          bVar10 = (undefined8 **)puVar18[1] < pppuVar25[1];
          if (ppuVar2 != ppuVar19) {
            bVar10 = ppuVar2 < ppuVar19;
          }
          if (bVar10) {
            puVar33 = puVar18;
            puVar36 = puVar18;
            if (puVar18 + 8 != puVar39) {
              do {
                pvVar15 = (void *)puVar36[2];
                puVar36[1] = puVar36[9];
                *puVar36 = puVar36[8];
                if (pvVar15 != (void *)0x0) {
                  puVar36[3] = (ulong)pvVar15;
                  free(pvVar15);
                  puVar36[2] = 0;
                  puVar36[3] = 0;
                  puVar36[4] = 0;
                }
                uVar45 = puVar36[0xb];
                uVar12 = puVar36[10];
                pvVar15 = (void *)puVar36[5];
                puVar36[10] = 0;
                puVar36[0xb] = 0;
                puVar36[3] = uVar45;
                puVar36[2] = uVar12;
                puVar36[4] = puVar36[0xc];
                puVar36[0xc] = 0;
                if (pvVar15 != (void *)0x0) {
                  puVar36[6] = (ulong)pvVar15;
                  free(pvVar15);
                  puVar36[5] = 0;
                  puVar36[6] = 0;
                  puVar36[7] = 0;
                }
                uVar45 = puVar36[0xe];
                uVar12 = puVar36[0xd];
                puVar33 = puVar36 + 8;
                puVar1 = puVar36 + 0x10;
                puVar36[0xd] = 0;
                puVar36[0xe] = 0;
                puVar36[6] = uVar45;
                puVar36[5] = uVar12;
                puVar36[7] = puVar36[0xf];
                puVar36[0xf] = 0;
                puVar36 = puVar33;
              } while (puVar1 != puVar39);
              puVar39 = local_d8;
              if (local_d8 == puVar33) goto joined_r0x00bd13c8;
            }
            do {
              pvVar15 = (void *)puVar39[-3];
              if (pvVar15 != (void *)0x0) {
                puVar39[-2] = (ulong)pvVar15;
                free(pvVar15);
              }
              pvVar15 = (void *)puVar39[-6];
              puVar36 = puVar39 + -8;
              if (pvVar15 != (void *)0x0) {
                puVar39[-5] = (ulong)pvVar15;
                free(pvVar15);
              }
              puVar39 = puVar36;
            } while (puVar33 != puVar36);
          }
          else {
                    /* try { // try from 00bd134c to 00bd135b has its CatchHandler @ 00bd3138 */
            (**(code **)(*param_3 + 0xa0))(&local_160,param_3,pppuVar25);
            pppppuVar7 = local_160;
            local_160 = (undefined8 *****)0x0;
                    /* try { // try from 00bd1364 to 00bd136b has its CatchHandler @ 00bd3114 */
            FUN_009019e0(pppppuVar7);
            if ((pppppuVar7 != (undefined8 *****)0x0) &&
               (lVar22 = FUN_0192a880(0xffffffffffffffff,pppppuVar7 + 1), lVar22 == 0)) {
              (*(code *)(*pppppuVar7)[2])(pppppuVar7);
            }
            pppppuVar7 = local_160;
            if ((local_160 != (undefined8 *****)0x0) &&
               (lVar22 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar22 == 0)) {
              (*(code *)(*pppppuVar7)[2])(pppppuVar7);
            }
            iVar42 = iVar42 + 1;
            pppuVar25 = pppuVar25 + 2;
            puVar33 = local_d8;
          }
joined_r0x00bd13c8:
          puVar39 = puVar33;
          local_d8 = puVar39;
          if (puVar18 == puVar39) goto LAB_00bd1448;
        }
      } while (pppuVar25 != local_98);
    }
                    /* try { // try from 00bd1438 to 00bd1447 has its CatchHandler @ 00bd2e40 */
    FUN_00bd4a98(&local_e0,puVar18,puVar39);
  }
LAB_00bd1448:
  if (pppuVar25 != local_98) {
    do {
                    /* try { // try from 00bd14b0 to 00bd14bf has its CatchHandler @ 00bd3528 */
      (**(code **)(*param_3 + 0xa0))(&local_160,param_3,pppuVar25);
      pppppuVar8 = local_160;
      local_160 = (undefined8 *****)0x0;
                    /* try { // try from 00bd14c8 to 00bd14cf has its CatchHandler @ 00bd34d4 */
      FUN_009019e0(pppppuVar8);
      pppppuVar7 = local_160;
      if ((pppppuVar8 != (undefined8 *****)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,pppppuVar8 + 1), pppppuVar7 = local_160,
         lVar22 == 0)) {
        (*(code *)(*pppppuVar8)[2])(pppppuVar8);
        pppppuVar7 = local_160;
      }
      local_160 = pppppuVar7;
      if ((pppppuVar7 != (undefined8 *****)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,pppppuVar7 + 1), lVar22 == 0)) {
        (*(code *)(*pppppuVar7)[2])(pppppuVar7);
      }
      pppuVar25 = pppuVar25 + 2;
      iVar42 = iVar42 + 1;
    } while (pppuVar25 != local_98);
  }
  if (local_a0 != (undefined8 ***)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  puVar39 = local_d8;
  ppppppuStack_158 = (undefined8 ******)0x0;
  local_160 = (undefined8 *****)0x0;
  local_148 = 0;
  local_150 = (undefined8 *******)0x0;
  local_140 = 0x3f800000;
  local_12c = iVar42;
  for (puVar18 = local_e0; puVar18 != puVar39; puVar18 = puVar18 + 8) {
    plVar3 = (long *)puVar18[6];
    for (plVar17 = (long *)puVar18[5]; plVar17 != plVar3; plVar17 = plVar17 + 2) {
                    /* try { // try from 00bd1544 to 00bd154f has its CatchHandler @ 00bd3644 */
      puVar16 = (undefined1 *)FUN_00bd38f4(&local_160,plVar17);
      *puVar16 = 1;
      plVar40 = (long *)puVar18[2];
      plVar4 = (long *)puVar18[3];
      plVar41 = plVar40;
      if (plVar40 != plVar4) {
        do {
          if ((*plVar40 == *plVar17) && (plVar41 = plVar40, plVar40[1] == plVar17[1])) break;
          plVar40 = plVar40 + 2;
          plVar41 = plVar4;
        } while (plVar40 != plVar4);
      }
                    /* try { // try from 00bd1594 to 00bd159f has its CatchHandler @ 00bd3648 */
      lVar22 = FUN_00bd38f4(&local_160,plVar17);
      *(bool *)(lVar22 + 4) = plVar41 == plVar4;
    }
  }
                    /* try { // try from 00bd15c8 to 00bd15cf has its CatchHandler @ 00bd309c */
  (**(code **)(*param_1 + 0x20))(&local_b0);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd15d8 to 00bd15e3 has its CatchHandler @ 00bd3048 */
  FUN_00922d50(&local_188,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd1600;
LAB_00bd1610:
    puVar18 = local_178;
    puVar39 = local_170;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_178 != local_170) {
LAB_00bd1644:
      do {
        ppuVar19 = (undefined8 **)*puVar18;
        ppuVar2 = (undefined8 **)puVar18[1];
        if (ppppppuStack_158 != (undefined8 ******)0x0) {
          uVar44 = CONCAT17(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)ppppppuStack_158 >>
                                                                      0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)ppppppuStack_158
                                                                          >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 8)),
                                                  POPCOUNT((char)ppppppuStack_158))))))));
          uVar43 = NEON_uaddlv(uVar44,1);
          uVar12 = CONCAT62((int6)((ulong)uVar44 >> 0x10),uVar43) & 0xffffffff;
          ppppppuVar21 = (undefined8 ******)((ulong)ppuVar2 ^ (ulong)ppuVar19);
          if (uVar12 < 2) {
            ppppppuVar26 = (undefined8 ******)((long)ppppppuStack_158 - 1U & (ulong)ppppppuVar21);
          }
          else {
            ppppppuVar26 = ppppppuVar21;
            if (ppppppuStack_158 <= ppppppuVar21) {
              uVar45 = 0;
              if (ppppppuStack_158 != (undefined8 ******)0x0) {
                uVar45 = (ulong)ppppppuVar21 / (ulong)ppppppuStack_158;
              }
              ppppppuVar26 = (undefined8 ******)
                             ((long)ppppppuVar21 - uVar45 * (long)ppppppuStack_158);
            }
          }
          if ((local_160[(long)ppppppuVar26] != (undefined8 ****)0x0) &&
             (pppuVar25 = *local_160[(long)ppppppuVar26], pppuVar25 != (undefined8 ***)0x0)) {
            if (uVar12 < 2) {
              do {
                if ((undefined8 ******)pppuVar25[1] == ppppppuVar21) {
                  if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd1638;
                }
                else if ((undefined8 ******)((ulong)pppuVar25[1] & (long)ppppppuStack_158 - 1U) !=
                         ppppppuVar26) break;
                pppuVar25 = (undefined8 ***)*pppuVar25;
              } while (pppuVar25 != (undefined8 ***)0x0);
            }
            else {
              do {
                ppppppuVar31 = (undefined8 ******)pppuVar25[1];
                if (ppppppuVar31 == ppppppuVar21) {
                  if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd1638;
                }
                else {
                  if (ppppppuStack_158 <= ppppppuVar31) {
                    uVar12 = 0;
                    if (ppppppuStack_158 != (undefined8 ******)0x0) {
                      uVar12 = (ulong)ppppppuVar31 / (ulong)ppppppuStack_158;
                    }
                    ppppppuVar31 = (undefined8 ******)
                                   ((long)ppppppuVar31 - uVar12 * (long)ppppppuStack_158);
                  }
                  if (ppppppuVar31 != ppppppuVar26) break;
                }
                pppuVar25 = (undefined8 ***)*pppuVar25;
              } while (pppuVar25 != (undefined8 ***)0x0);
            }
          }
        }
        if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1744 to 00bd175f has its CatchHandler @ 00bd3334 */
          FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"Parent",6);
        }
                    /* try { // try from 00bd1768 to 00bd1777 has its CatchHandler @ 00bd33f8 */
        (**(code **)(*param_3 + 0x78))(&local_b0,param_3,puVar18);
        ppppppuVar26 = local_b0;
        local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1780 to 00bd1787 has its CatchHandler @ 00bd33a4 */
        FUN_009019e0(ppppppuVar26);
        ppppppuVar21 = local_b0;
        if ((ppppppuVar26 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar26 + 1), ppppppuVar21 = local_b0,
           lVar22 == 0)) {
          (*(code *)(*ppppppuVar26)[2])(ppppppuVar26);
          ppppppuVar21 = local_b0;
        }
        local_b0 = ppppppuVar21;
        if ((ppppppuVar21 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 == 0)) {
          (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
        }
        local_110 = CONCAT44(local_110._4_4_ + 1,(int)local_110);
        puVar18 = puVar18 + 2;
      } while (puVar18 != puVar39);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd1610;
LAB_00bd1600:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd1610;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    puVar18 = local_178;
    puVar39 = local_170;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_178 != local_170) goto LAB_00bd1644;
  }
LAB_00bd17f8:
                    /* try { // try from 00bd1804 to 00bd180b has its CatchHandler @ 00bd3040 */
  (**(code **)(*param_1 + 0x10))(&local_b0);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1814 to 00bd181f has its CatchHandler @ 00bd301c */
  FUN_00922d50(&local_1b0,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd183c;
LAB_00bd184c:
    pvVar15 = local_1a0;
    pvVar32 = local_198;
    if (local_1a0 != local_198) {
LAB_00bd185c:
      do {
                    /* try { // try from 00bd185c to 00bd1867 has its CatchHandler @ 00bd34cc */
        lVar22 = FUN_00bd38f4(&local_160,pvVar15);
        pvVar15 = (void *)((long)pvVar15 + 0x10);
        *(undefined1 *)(lVar22 + 1) = 1;
      } while (pvVar32 != pvVar15);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd184c;
LAB_00bd183c:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd184c;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    pvVar15 = local_1a0;
    pvVar32 = local_198;
    if (local_1a0 != local_198) goto LAB_00bd185c;
  }
                    /* try { // try from 00bd1884 to 00bd188b has its CatchHandler @ 00bd3014 */
  (**(code **)(*param_1 + 0x18))(&local_b0);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1894 to 00bd189f has its CatchHandler @ 00bd2fc0 */
  FUN_00922d50(auStack_1d8,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd18bc;
LAB_00bd18cc:
    pvVar15 = local_1c8;
    pvVar32 = local_1c0;
    if (local_1c8 != local_1c0) {
LAB_00bd18dc:
      do {
                    /* try { // try from 00bd18dc to 00bd18e7 has its CatchHandler @ 00bd34c4 */
        lVar22 = FUN_00bd38f4(&local_160,pvVar15);
        pvVar15 = (void *)((long)pvVar15 + 0x10);
        *(undefined1 *)(lVar22 + 2) = 1;
      } while (pvVar32 != pvVar15);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd18cc;
LAB_00bd18bc:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd18cc;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    pvVar15 = local_1c8;
    pvVar32 = local_1c0;
    if (local_1c8 != local_1c0) goto LAB_00bd18dc;
  }
                    /* try { // try from 00bd1904 to 00bd190b has its CatchHandler @ 00bd2fb8 */
  (**(code **)(*param_1 + 0x28))(&local_b0);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1914 to 00bd191f has its CatchHandler @ 00bd2f64 */
  FUN_00922d50(auStack_200,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd193c;
LAB_00bd194c:
    pvVar15 = local_1f0;
    pvVar32 = local_1e8;
    if (local_1f0 != local_1e8) {
LAB_00bd195c:
      do {
                    /* try { // try from 00bd195c to 00bd1967 has its CatchHandler @ 00bd34bc */
        lVar22 = FUN_00bd38f4(&local_160,pvVar15);
        pvVar15 = (void *)((long)pvVar15 + 0x10);
        *(undefined1 *)(lVar22 + 3) = 1;
      } while (pvVar32 != pvVar15);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd194c;
LAB_00bd193c:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd194c;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    pvVar15 = local_1f0;
    pvVar32 = local_1e8;
    if (local_1f0 != local_1e8) goto LAB_00bd195c;
  }
                    /* try { // try from 00bd1984 to 00bd198b has its CatchHandler @ 00bd2f5c */
  (**(code **)(*param_1 + 0x40))(&local_b0);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1994 to 00bd199f has its CatchHandler @ 00bd2f08 */
  FUN_00922d50(auStack_228,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd19bc;
LAB_00bd19cc:
    pvVar15 = local_218;
    pvVar32 = local_210;
    if (local_218 != local_210) {
LAB_00bd19dc:
      do {
                    /* try { // try from 00bd19dc to 00bd19e7 has its CatchHandler @ 00bd34b4 */
        lVar22 = FUN_00bd38f4(&local_160,pvVar15);
        pvVar15 = (void *)((long)pvVar15 + 0x10);
        *(undefined1 *)(lVar22 + 5) = 1;
      } while (pvVar32 != pvVar15);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd19cc;
LAB_00bd19bc:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd19cc;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    pvVar15 = local_218;
    pvVar32 = local_210;
    if (local_218 != local_210) goto LAB_00bd19dc;
  }
  puVar9 = PTR_PTR_0199d8c0;
  if (local_150 != (undefined8 *******)0x0) {
    pppppppuVar38 = local_150;
    do {
      while( true ) {
        if (*(char *)((long)pppppppuVar38 + 0x24) != '\0') break;
        if (*(char *)(pppppppuVar38 + 4) == '\0') {
LAB_00bd1b44:
          ppppppuStack_a8 = pppppppuVar38[3];
          local_b0 = pppppppuVar38[2];
          if (*(char *)((long)pppppppuVar38 + 0x21) == '\0') goto LAB_00bd1d1c;
LAB_00bd1b58:
          if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1b6c to 00bd1b87 has its CatchHandler @ 00bd31c0 */
            FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,&DAT_003b1b0c,2,local_b0,
                         ppppppuStack_a8);
          }
                    /* try { // try from 00bd1b90 to 00bd1b9f has its CatchHandler @ 00bd3290 */
          (**(code **)(*param_3 + 0x68))(local_250,param_3,&local_b0);
          plVar3 = local_250[0];
          local_250[0] = (long *)0x0;
                    /* try { // try from 00bd1ba8 to 00bd1baf has its CatchHandler @ 00bd328c */
          FUN_009019e0(plVar3);
          plVar17 = local_250[0];
          if ((plVar3 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), plVar17 = local_250[0],
             lVar22 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_250[0];
          }
          local_250[0] = plVar17;
          if ((plVar17 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
          local_118 = CONCAT44(local_118._4_4_ + 1,(int)local_118);
          cVar5 = *(char *)((long)pppppppuVar38 + 0x22);
        }
        else {
          if (((*(char *)((long)pppppppuVar38 + 0x21) != '\0') &&
              (*(char *)((long)pppppppuVar38 + 0x22) != '\0')) &&
             (*(char *)((long)pppppppuVar38 + 0x23) != '\0')) goto LAB_00bd1a78;
          ppppppuStack_a8 = pppppppuVar38[3];
          local_b0 = pppppppuVar38[2];
          if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1ac0 to 00bd1adb has its CatchHandler @ 00bd3148 */
            FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"Parent",6,local_b0,
                         ppppppuStack_a8);
          }
                    /* try { // try from 00bd1ae4 to 00bd1af3 has its CatchHandler @ 00bd31b8 */
          (**(code **)(*param_3 + 0x78))(local_250,param_3,&local_b0);
          plVar3 = local_250[0];
          local_250[0] = (long *)0x0;
                    /* try { // try from 00bd1afc to 00bd1b03 has its CatchHandler @ 00bd31b4 */
          FUN_009019e0(plVar3);
          plVar17 = local_250[0];
          if ((plVar3 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), plVar17 = local_250[0],
             lVar22 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_250[0];
          }
          local_250[0] = plVar17;
          if ((plVar17 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
          local_110 = CONCAT44(local_110._4_4_ + 1,(int)local_110);
          if (*(char *)((long)pppppppuVar38 + 0x21) != '\0') goto LAB_00bd1b58;
LAB_00bd1d1c:
          cVar5 = *(char *)((long)pppppppuVar38 + 0x22);
        }
        if (cVar5 == '\0') {
          if (*(char *)((long)pppppppuVar38 + 0x23) != '\0') goto LAB_00bd1c24;
LAB_00bd1de8:
          cVar5 = *(char *)((long)pppppppuVar38 + 0x25);
        }
        else {
          if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1d38 to 00bd1d53 has its CatchHandler @ 00bd31d0 */
            FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"BA",2,local_b0,ppppppuStack_a8);
          }
                    /* try { // try from 00bd1d5c to 00bd1d6b has its CatchHandler @ 00bd3274 */
          (**(code **)(*param_3 + 0x70))(local_250,param_3,&local_b0);
          plVar3 = local_250[0];
          local_250[0] = (long *)0x0;
                    /* try { // try from 00bd1d74 to 00bd1d7b has its CatchHandler @ 00bd32a0 */
          FUN_009019e0(plVar3);
          plVar17 = local_250[0];
          if ((plVar3 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), plVar17 = local_250[0],
             lVar22 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_250[0];
          }
          local_250[0] = plVar17;
          if ((plVar17 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
          local_110 = CONCAT44(local_110._4_4_,(int)local_110 + 1);
          if (*(char *)((long)pppppppuVar38 + 0x23) == '\0') goto LAB_00bd1de8;
LAB_00bd1c24:
          if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1c38 to 00bd1c57 has its CatchHandler @ 00bd31c8 */
            FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"GraphEdges",10,local_b0,
                         ppppppuStack_a8);
          }
                    /* try { // try from 00bd1c60 to 00bd1c6f has its CatchHandler @ 00bd3284 */
          (**(code **)(*param_3 + 0x80))(local_250,param_3,&local_b0);
          plVar3 = local_250[0];
          local_250[0] = (long *)0x0;
                    /* try { // try from 00bd1c78 to 00bd1c7f has its CatchHandler @ 00bd327c */
          FUN_009019e0(plVar3);
          plVar17 = local_250[0];
          if ((plVar3 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), plVar17 = local_250[0],
             lVar22 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_250[0];
          }
          local_250[0] = plVar17;
          if ((plVar17 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
          local_118 = CONCAT44(local_118._4_4_,(int)local_118 + 1);
          cVar5 = *(char *)((long)pppppppuVar38 + 0x25);
        }
        if (cVar5 != '\0') {
          if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd1e04 to 00bd1e1f has its CatchHandler @ 00bd31d8 */
            FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"WifiFingerprintData",0x13,
                         local_b0,ppppppuStack_a8);
          }
                    /* try { // try from 00bd1e28 to 00bd1e37 has its CatchHandler @ 00bd3298 */
          (**(code **)(*param_3 + 0x98))(local_250,param_3,&local_b0);
          plVar3 = local_250[0];
          local_250[0] = (long *)0x0;
                    /* try { // try from 00bd1e40 to 00bd1e47 has its CatchHandler @ 00bd3280 */
          FUN_009019e0(plVar3);
          plVar17 = local_250[0];
          if ((plVar3 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), plVar17 = local_250[0],
             lVar22 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_250[0];
          }
          local_250[0] = plVar17;
          if ((plVar17 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
          local_128 = CONCAT44(local_128._4_4_,(int)local_128 + 1);
        }
        pppppppuVar34 = (undefined8 *******)*pppppppuVar38;
        ppppppuVar21 = pppppppuVar38[1];
        uVar44 = CONCAT17(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x38)),
                          CONCAT16(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x20
                                                                    )),
                                                     CONCAT13(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)ppppppuStack_158
                                                                          >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 8)),
                                                  POPCOUNT((char)ppppppuStack_158))))))));
        uVar43 = NEON_uaddlv(uVar44,1);
        uVar12 = CONCAT62((int6)((ulong)uVar44 >> 0x10),uVar43) & 0xffffffff;
        if (uVar12 < 2) {
          ppppppuVar21 = (undefined8 ******)((long)ppppppuStack_158 - 1U & (ulong)ppppppuVar21);
        }
        else if (ppppppuStack_158 <= ppppppuVar21) {
          uVar45 = 0;
          if (ppppppuStack_158 != (undefined8 ******)0x0) {
            uVar45 = (ulong)ppppppuVar21 / (ulong)ppppppuStack_158;
          }
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 - uVar45 * (long)ppppppuStack_158);
        }
        pppppppuVar30 = (undefined8 *******)local_160[(long)ppppppuVar21];
        do {
          pppppppuVar28 = pppppppuVar30;
          pppppppuVar30 = (undefined8 *******)*pppppppuVar28;
        } while ((undefined8 *******)*pppppppuVar28 != pppppppuVar38);
        pppppppuVar30 = pppppppuVar34;
        if ((undefined8 ********)pppppppuVar28 == &local_150) {
LAB_00bd1f3c:
          if (pppppppuVar34 == (undefined8 *******)0x0) {
LAB_00bd1f78:
            local_160[(long)ppppppuVar21] = (undefined8 ****)0x0;
            pppppppuVar30 = (undefined8 *******)*pppppppuVar38;
            goto LAB_00bd1f80;
          }
          ppppppuVar26 = pppppppuVar34[1];
          if (uVar12 < 2) {
            ppppppuVar31 = (undefined8 ******)((ulong)ppppppuVar26 & (long)ppppppuStack_158 - 1U);
          }
          else {
            ppppppuVar31 = ppppppuVar26;
            if (ppppppuStack_158 <= ppppppuVar26) {
              uVar45 = 0;
              if (ppppppuStack_158 != (undefined8 ******)0x0) {
                uVar45 = (ulong)ppppppuVar26 / (ulong)ppppppuStack_158;
              }
              ppppppuVar31 = (undefined8 ******)
                             ((long)ppppppuVar26 - uVar45 * (long)ppppppuStack_158);
            }
          }
          if (ppppppuVar31 != ppppppuVar21) goto LAB_00bd1f78;
LAB_00bd1f88:
          if (uVar12 < 2) {
            ppppppuVar26 = (undefined8 ******)((ulong)ppppppuVar26 & (long)ppppppuStack_158 - 1U);
          }
          else if (ppppppuStack_158 <= ppppppuVar26) {
            uVar12 = 0;
            if (ppppppuStack_158 != (undefined8 ******)0x0) {
              uVar12 = (ulong)ppppppuVar26 / (ulong)ppppppuStack_158;
            }
            ppppppuVar26 = (undefined8 ******)((long)ppppppuVar26 - uVar12 * (long)ppppppuStack_158)
            ;
          }
          if (ppppppuVar26 != ppppppuVar21) {
            local_160[(long)ppppppuVar26] = pppppppuVar28;
            pppppppuVar30 = (undefined8 *******)*pppppppuVar38;
          }
        }
        else {
          ppppppuVar26 = pppppppuVar28[1];
          if (uVar12 < 2) {
            ppppppuVar26 = (undefined8 ******)((ulong)ppppppuVar26 & (long)ppppppuStack_158 - 1U);
          }
          else if (ppppppuStack_158 <= ppppppuVar26) {
            uVar45 = 0;
            if (ppppppuStack_158 != (undefined8 ******)0x0) {
              uVar45 = (ulong)ppppppuVar26 / (ulong)ppppppuStack_158;
            }
            ppppppuVar26 = (undefined8 ******)((long)ppppppuVar26 - uVar45 * (long)ppppppuStack_158)
            ;
          }
          if (ppppppuVar26 != ppppppuVar21) goto LAB_00bd1f3c;
LAB_00bd1f80:
          if (pppppppuVar30 != (undefined8 *******)0x0) {
            ppppppuVar26 = pppppppuVar30[1];
            goto LAB_00bd1f88;
          }
        }
        *pppppppuVar28 = pppppppuVar30;
        *pppppppuVar38 = (undefined8 ******)0x0;
        local_148 = local_148 + -1;
        free(pppppppuVar38);
        pppppppuVar38 = pppppppuVar34;
        if (pppppppuVar34 == (undefined8 *******)0x0) goto LAB_00bd1fc4;
      }
      if (*(char *)(pppppppuVar38 + 4) == '\0') goto LAB_00bd1b44;
LAB_00bd1a78:
      pppppppuVar38 = (undefined8 *******)*pppppppuVar38;
    } while (pppppppuVar38 != (undefined8 *******)0x0);
  }
LAB_00bd1fc4:
                    /* try { // try from 00bd1fd0 to 00bd1fdb has its CatchHandler @ 00bd2f00 */
  (**(code **)(*param_1 + 0x38))(&local_b0,param_1);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd1fe4 to 00bd1fef has its CatchHandler @ 00bd2ecc */
  FUN_00922d50(local_250,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd200c;
LAB_00bd201c:
    puVar18 = local_240;
    puVar39 = local_238;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_240 != local_238) {
LAB_00bd2050:
      do {
        ppuVar19 = (undefined8 **)*puVar18;
        ppuVar2 = (undefined8 **)puVar18[1];
        if (ppppppuStack_158 != (undefined8 ******)0x0) {
          uVar44 = CONCAT17(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)ppppppuStack_158 >>
                                                                      0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)ppppppuStack_158
                                                                          >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 8)),
                                                  POPCOUNT((char)ppppppuStack_158))))))));
          uVar43 = NEON_uaddlv(uVar44,1);
          uVar12 = CONCAT62((int6)((ulong)uVar44 >> 0x10),uVar43) & 0xffffffff;
          ppppppuVar21 = (undefined8 ******)((ulong)ppuVar2 ^ (ulong)ppuVar19);
          if (uVar12 < 2) {
            ppppppuVar26 = (undefined8 ******)((long)ppppppuStack_158 - 1U & (ulong)ppppppuVar21);
          }
          else {
            ppppppuVar26 = ppppppuVar21;
            if (ppppppuStack_158 <= ppppppuVar21) {
              uVar45 = 0;
              if (ppppppuStack_158 != (undefined8 ******)0x0) {
                uVar45 = (ulong)ppppppuVar21 / (ulong)ppppppuStack_158;
              }
              ppppppuVar26 = (undefined8 ******)
                             ((long)ppppppuVar21 - uVar45 * (long)ppppppuStack_158);
            }
          }
          if ((local_160[(long)ppppppuVar26] != (undefined8 ****)0x0) &&
             (pppuVar25 = *local_160[(long)ppppppuVar26], pppuVar25 != (undefined8 ***)0x0)) {
            if (uVar12 < 2) {
              do {
                if ((undefined8 ******)pppuVar25[1] == ppppppuVar21) {
                  if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd2044;
                }
                else if ((undefined8 ******)((ulong)pppuVar25[1] & (long)ppppppuStack_158 - 1U) !=
                         ppppppuVar26) break;
                pppuVar25 = (undefined8 ***)*pppuVar25;
              } while (pppuVar25 != (undefined8 ***)0x0);
            }
            else {
              do {
                ppppppuVar31 = (undefined8 ******)pppuVar25[1];
                if (ppppppuVar31 == ppppppuVar21) {
                  if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd2044;
                }
                else {
                  if (ppppppuStack_158 <= ppppppuVar31) {
                    uVar12 = 0;
                    if (ppppppuStack_158 != (undefined8 ******)0x0) {
                      uVar12 = (ulong)ppppppuVar31 / (ulong)ppppppuStack_158;
                    }
                    ppppppuVar31 = (undefined8 ******)
                                   ((long)ppppppuVar31 - uVar12 * (long)ppppppuStack_158);
                  }
                  if (ppppppuVar31 != ppppppuVar26) break;
                }
                pppuVar25 = (undefined8 ***)*pppuVar25;
              } while (pppuVar25 != (undefined8 ***)0x0);
            }
          }
        }
        if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd2150 to 00bd216b has its CatchHandler @ 00bd332c */
          FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"Reloc",5);
        }
                    /* try { // try from 00bd2174 to 00bd2183 has its CatchHandler @ 00bd339c */
        (**(code **)(*param_3 + 0x90))(&local_b0,param_3,puVar18);
        ppppppuVar26 = local_b0;
        local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd218c to 00bd2193 has its CatchHandler @ 00bd3348 */
        FUN_009019e0(ppppppuVar26);
        ppppppuVar21 = local_b0;
        if ((ppppppuVar26 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar26 + 1), ppppppuVar21 = local_b0,
           lVar22 == 0)) {
          (*(code *)(*ppppppuVar26)[2])(ppppppuVar26);
          ppppppuVar21 = local_b0;
        }
        local_b0 = ppppppuVar21;
        if ((ppppppuVar21 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 == 0)) {
          (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
        }
        local_120 = CONCAT44(local_120._4_4_,(int)local_120 + 1);
        puVar18 = puVar18 + 2;
      } while (puVar18 != puVar39);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd201c;
LAB_00bd200c:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd201c;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    puVar18 = local_240;
    puVar39 = local_238;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_240 != local_238) goto LAB_00bd2050;
  }
LAB_00bd2204:
                    /* try { // try from 00bd220c to 00bd2217 has its CatchHandler @ 00bd2ec4 */
  (**(code **)(*param_1 + 0x30))(&local_b0,param_1);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd2220 to 00bd222b has its CatchHandler @ 00bd2ea0 */
  FUN_00922d50(auStack_278,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd2248;
LAB_00bd2258:
    puVar37 = local_268;
    puVar13 = local_260;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_268 != local_260) {
LAB_00bd228c:
      do {
        if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd229c to 00bd22b7 has its CatchHandler @ 00bd3340 */
          FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"Children",8,*puVar37,puVar37[1]);
        }
                    /* try { // try from 00bd22c0 to 00bd22cf has its CatchHandler @ 00bd34ac */
        (**(code **)(*param_3 + 0x88))(&local_b0,param_3,puVar37);
        ppppppuVar26 = local_b0;
        local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd22d8 to 00bd22df has its CatchHandler @ 00bd3458 */
        FUN_009019e0(ppppppuVar26);
        ppppppuVar21 = local_b0;
        if ((ppppppuVar26 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar26 + 1), ppppppuVar21 = local_b0,
           lVar22 == 0)) {
          (*(code *)(*ppppppuVar26)[2])(ppppppuVar26);
          ppppppuVar21 = local_b0;
        }
        local_b0 = ppppppuVar21;
        if ((ppppppuVar21 != (undefined8 ******)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 == 0)) {
          (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
        }
        puVar37 = puVar37 + 2;
      } while (puVar13 != puVar37);
    }
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd2258;
LAB_00bd2248:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd2258;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    puVar37 = local_268;
    puVar13 = local_260;
    puVar9 = PTR_PTR_0199d8c0;
    if (local_268 != local_260) goto LAB_00bd228c;
  }
                    /* try { // try from 00bd24e4 to 00bd24ef has its CatchHandler @ 00bd2e98 */
  (**(code **)(*param_1 + 0x58))(&local_b0,param_1);
  ppppppuVar21 = local_b0;
  local_b0 = (undefined8 ******)0x0;
                    /* try { // try from 00bd24f8 to 00bd2503 has its CatchHandler @ 00bd2e74 */
  FUN_00ace15c(auStack_2a0,ppppppuVar21);
  if ((ppppppuVar21 == (undefined8 ******)0x0) ||
     (lVar22 = FUN_0192a880(0xffffffffffffffff,ppppppuVar21 + 1), lVar22 != 0)) {
    if (local_b0 != (undefined8 ******)0x0) goto LAB_00bd2520;
LAB_00bd2530:
    if (local_290 == local_288) goto LAB_00bd2828;
  }
  else {
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_b0 == (undefined8 ******)0x0) goto LAB_00bd2530;
LAB_00bd2520:
    ppppppuVar21 = local_b0;
    lVar22 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1);
    if (lVar22 != 0) goto LAB_00bd2530;
    (*(code *)(*ppppppuVar21)[2])(ppppppuVar21);
    if (local_290 == local_288) goto LAB_00bd2828;
  }
  puVar13 = local_288;
  puVar9 = PTR_PTR_0199d8c0;
  puVar37 = local_290;
  do {
                    /* try { // try from 00bd2580 to 00bd258b has its CatchHandler @ 00bd3454 */
    (**(code **)(*param_2 + 0xb0))(local_2b0,param_2,puVar37);
    uVar44 = local_2b0._0_8_;
    local_2b0._0_8_ = (long *)0x0;
                    /* try { // try from 00bd2594 to 00bd259f has its CatchHandler @ 00bd3400 */
    FUN_00a6d33c(&local_b0,uVar44);
    plVar17 = (long *)local_2b0._0_8_;
    if (((long *)uVar44 != (long *)0x0) &&
       (lVar22 = FUN_0192a880(0xffffffffffffffff,(long *)(uVar44 + 8)),
       plVar17 = (long *)local_2b0._0_8_, lVar22 == 0)) {
      (**(code **)(*(long *)uVar44 + 0x10))(uVar44);
      plVar17 = (long *)local_2b0._0_8_;
    }
    local_2b0._0_8_ = plVar17;
    if ((plVar17 != (long *)0x0) &&
       (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
    }
    if (((int)ppppppuStack_a8 == 0) &&
       (1 < (ulong)(((long)local_98 - (long)local_a0 >> 4) * -0x3333333333333333))) {
                    /* try { // try from 00bd261c to 00bd262f has its CatchHandler @ 00bd32f4 */
      plVar17 = (long *)FUN_0068f824(&local_a0);
      puVar18 = (ulong *)FUN_0068f824(*plVar17 + 0x50);
      if (ppppppuStack_158 != (undefined8 ******)0x0) {
        ppuVar19 = (undefined8 **)*puVar18;
        ppuVar2 = (undefined8 **)puVar18[1];
        uVar44 = CONCAT17(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x38)),
                          CONCAT16(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)((ulong)ppppppuStack_158 >> 0x20
                                                                    )),
                                                     CONCAT13(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)ppppppuStack_158
                                                                          >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  ppppppuStack_158 >> 8)),
                                                  POPCOUNT((char)ppppppuStack_158))))))));
        uVar43 = NEON_uaddlv(uVar44,1);
        uVar12 = CONCAT62((int6)((ulong)uVar44 >> 0x10),uVar43) & 0xffffffff;
        ppppppuVar21 = (undefined8 ******)((ulong)ppuVar2 ^ (ulong)ppuVar19);
        if (uVar12 < 2) {
          ppppppuVar26 = (undefined8 ******)((long)ppppppuStack_158 - 1U & (ulong)ppppppuVar21);
        }
        else {
          ppppppuVar26 = ppppppuVar21;
          if (ppppppuStack_158 <= ppppppuVar21) {
            uVar45 = 0;
            if (ppppppuStack_158 != (undefined8 ******)0x0) {
              uVar45 = (ulong)ppppppuVar21 / (ulong)ppppppuStack_158;
            }
            ppppppuVar26 = (undefined8 ******)((long)ppppppuVar21 - uVar45 * (long)ppppppuStack_158)
            ;
          }
        }
        if ((local_160[(long)ppppppuVar26] != (undefined8 ****)0x0) &&
           (pppuVar25 = *local_160[(long)ppppppuVar26], pppuVar25 != (undefined8 ***)0x0)) {
          if (uVar12 < 2) {
            do {
              if ((undefined8 ******)pppuVar25[1] == ppppppuVar21) {
                if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd27dc;
              }
              else if ((undefined8 ******)((ulong)pppuVar25[1] & (long)ppppppuStack_158 - 1U) !=
                       ppppppuVar26) break;
              pppuVar25 = (undefined8 ***)*pppuVar25;
            } while (pppuVar25 != (undefined8 ***)0x0);
          }
          else {
            do {
              ppppppuVar31 = (undefined8 ******)pppuVar25[1];
              if (ppppppuVar31 == ppppppuVar21) {
                if ((pppuVar25[2] == ppuVar19) && (pppuVar25[3] == ppuVar2)) goto LAB_00bd27dc;
              }
              else {
                if (ppppppuStack_158 <= ppppppuVar31) {
                  uVar12 = 0;
                  if (ppppppuStack_158 != (undefined8 ******)0x0) {
                    uVar12 = (ulong)ppppppuVar31 / (ulong)ppppppuStack_158;
                  }
                  ppppppuVar31 = (undefined8 ******)
                                 ((long)ppppppuVar31 - uVar12 * (long)ppppppuStack_158);
                }
                if (ppppppuVar31 != ppppppuVar26) break;
              }
              pppuVar25 = (undefined8 ***)*pppuVar25;
            } while (pppuVar25 != (undefined8 ***)0x0);
          }
        }
      }
      if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd2734 to 00bd274f has its CatchHandler @ 00bd3144 */
        FUN_00ace04c(puVar9,2,"Deleting orphan {} DC {}",0x18,"Anchor",6,*puVar37,puVar37[1]);
      }
                    /* try { // try from 00bd2758 to 00bd2767 has its CatchHandler @ 00bd31b0 */
      (**(code **)(*param_3 + 0xb0))(local_2b0,param_3,puVar37);
      uVar44 = local_2b0._0_8_;
      local_2b0._0_8_ = (long *)0x0;
                    /* try { // try from 00bd2770 to 00bd2777 has its CatchHandler @ 00bd315c */
      FUN_009019e0(uVar44);
      plVar17 = (long *)local_2b0._0_8_;
      if (((long *)uVar44 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,(long *)(uVar44 + 8)),
         plVar17 = (long *)local_2b0._0_8_, lVar22 == 0)) {
        (**(code **)(*(long *)uVar44 + 0x10))(uVar44);
        plVar17 = (long *)local_2b0._0_8_;
      }
      local_2b0._0_8_ = plVar17;
      if ((plVar17 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar22 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
      }
      local_128 = CONCAT44(local_128._4_4_ + 1,(int)local_128);
    }
LAB_00bd27dc:
    if (local_a0 != (undefined8 ***)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    puVar37 = puVar37 + 2;
  } while (puVar37 != puVar13);
LAB_00bd2828:
  if (0 < local_110._4_4_) {
                    /* try { // try from 00bd283c to 00bd284b has its CatchHandler @ 00bd2e6c */
    FUN_00bcfe7c(&local_b0,param_1,param_2);
    if (local_f0 != (undefined8 ***)0x0) {
      while (local_f8 != (undefined8 ***)0x0) {
        ppuVar19 = local_f8[4];
        pppuVar25 = (undefined8 ***)*local_f8;
        if (ppuVar19 != (undefined8 **)0x0) {
          local_f8[5] = ppuVar19;
          free(ppuVar19);
        }
        free(local_f8);
        local_f8 = pppuVar25;
      }
      local_f8 = (undefined8 ***)0x0;
      if (local_100 != (undefined8 ******)0x0) {
        ppppppuVar21 = (undefined8 ******)0x0;
        do {
          local_108[(long)ppppppuVar21] = (undefined8 ****)0x0;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1);
        } while (local_100 != ppppppuVar21);
      }
      local_f0 = (undefined8 ***)0x0;
    }
    ppppppuVar21 = local_b0;
    pppppuVar7 = local_108;
    local_b0 = (undefined8 ******)0x0;
    local_108 = ppppppuVar21;
    if (pppppuVar7 != (undefined8 *****)0x0) {
      free(pppppuVar7);
    }
    local_100 = ppppppuStack_a8;
    ppppppuStack_a8 = (undefined8 ******)0x0;
    local_e8 = (undefined4)local_90;
    local_f8 = local_a0;
    local_f0 = local_98;
    if (local_98 == (undefined8 ***)0x0) {
      pppuVar25 = local_a0;
      local_98 = (undefined8 ***)0x0;
      while (pppuVar25 != (undefined8 ***)0x0) {
        ppuVar19 = pppuVar25[4];
        pppuVar35 = (undefined8 ***)*pppuVar25;
        if (ppuVar19 != (undefined8 **)0x0) {
          pppuVar25[5] = ppuVar19;
          free(ppuVar19);
        }
        free(pppuVar25);
        pppuVar25 = pppuVar35;
      }
    }
    else {
      ppppppuVar21 = (undefined8 ******)local_a0[1];
      if (((ulong)local_100 & (long)local_100 - 1U) == 0) {
        ppppppuVar21 = (undefined8 ******)((ulong)ppppppuVar21 & (long)local_100 - 1U);
      }
      else if (local_100 <= ppppppuVar21) {
        uVar12 = 0;
        if (local_100 != (undefined8 ******)0x0) {
          uVar12 = (ulong)ppppppuVar21 / (ulong)local_100;
        }
        ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 - uVar12 * (long)local_100);
      }
      local_108[(long)ppppppuVar21] = &local_f8;
      local_a0 = (undefined8 ***)0x0;
      local_98 = (undefined8 ***)0x0;
    }
    ppppppuVar21 = local_b0;
    local_b0 = (undefined8 ******)0x0;
    if (ppppppuVar21 != (undefined8 ******)0x0) {
      free(ppppppuVar21);
    }
    pvVar32 = local_c0;
    puVar9 = PTR_PTR_0199d8c0;
    for (pvVar15 = local_c8; pvVar15 != pvVar32; pvVar15 = (void *)((long)pvVar15 + 0x38)) {
                    /* try { // try from 00bd29a4 to 00bd29af has its CatchHandler @ 00bd3544 */
      FUN_0068f824(pvVar15);
      auVar46 = FUN_00c3a5f0();
                    /* try { // try from 00bd29bc to 00bd29c7 has its CatchHandler @ 00bd333c */
      local_2b0 = auVar46;
      FUN_00bd038c(&local_b0,&local_108,auVar46._0_8_,auVar46._8_8_);
      if (local_88 == local_80) {
        if ((puVar9[0x10] & 0xe) != 0) {
                    /* try { // try from 00bd2a08 to 00bd2a23 has its CatchHandler @ 00bd3158 */
          FUN_00acfc98(puVar9,2,"Deleting orphan {} DC {}",0x18,"MapCacheInfo",0xc,local_2b0._0_8_,
                       local_2b0._8_8_);
        }
                    /* try { // try from 00bd2a2c to 00bd2a3b has its CatchHandler @ 00bd3258 */
        (**(code **)(*param_3 + 0xa8))(&local_2b8,param_3,local_2b0);
        plVar3 = local_2b8;
        local_2b8 = (long *)0x0;
                    /* try { // try from 00bd2a44 to 00bd2a4b has its CatchHandler @ 00bd31e0 */
        FUN_009019e0(plVar3);
        plVar17 = local_2b8;
        if (plVar3 != (long *)0x0) {
          lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1);
          plVar17 = local_2b8;
          if (lVar22 == 0) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_2b8;
          }
        }
        local_2b8 = plVar17;
        if (plVar17 != (long *)0x0) {
          lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1);
          if (lVar22 == 0) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
        }
        local_120 = CONCAT44(local_120._4_4_ + 1,(int)local_120);
                    /* try { // try from 00bd2ab8 to 00bd2ac7 has its CatchHandler @ 00bd325c */
        (**(code **)(*param_3 + 0xa0))(&local_2b8,param_3,local_2b0);
        plVar3 = local_2b8;
        local_2b8 = (long *)0x0;
                    /* try { // try from 00bd2ad0 to 00bd2ad7 has its CatchHandler @ 00bd3204 */
        FUN_009019e0(plVar3);
        plVar17 = local_2b8;
        if (plVar3 != (long *)0x0) {
          lVar22 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1);
          plVar17 = local_2b8;
          if (lVar22 == 0) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            plVar17 = local_2b8;
          }
        }
        local_2b8 = plVar17;
        if (plVar17 != (long *)0x0) {
          lVar22 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1);
          if (lVar22 == 0) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
          }
        }
        if (extraout_w1 == 0) {
          local_12c = local_12c + 1;
        }
      }
      if (local_88 != (void *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
      if (local_a0 != (undefined8 ***)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
    }
  }
                    /* try { // try from 00bd2b5c to 00bd2b6f has its CatchHandler @ 00bd2e70 */
  uVar11 = FUN_00bd3bec(param_1,param_2,param_3,param_5);
  local_b0 = (undefined8 ******)CONCAT44(local_b0._4_4_,uVar11);
  if (param_4 != 0) {
    local_2b0._0_4_ = 3;
                    /* try { // try from 00bd2b80 to 00bd2b93 has its CatchHandler @ 00bd2e68 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,(long)&local_110 + 4);
    local_2b0._0_4_ = 2;
                    /* try { // try from 00bd2b9c to 00bd2baf has its CatchHandler @ 00bd2e64 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_110);
    local_2b0._0_4_ = 1;
                    /* try { // try from 00bd2bb8 to 00bd2bcb has its CatchHandler @ 00bd2e60 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,(long)&local_118 + 4);
    local_2b0._0_4_ = 9;
                    /* try { // try from 00bd2bd4 to 00bd2be7 has its CatchHandler @ 00bd2e5c */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_118);
    local_2b0._0_4_ = 6;
                    /* try { // try from 00bd2bf0 to 00bd2c03 has its CatchHandler @ 00bd2e58 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_12c);
    local_2b0._0_4_ = 0xb;
                    /* try { // try from 00bd2c0c to 00bd2c1f has its CatchHandler @ 00bd2e54 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,(long)&local_120 + 4);
    local_2b0._0_4_ = 4;
                    /* try { // try from 00bd2c28 to 00bd2c3b has its CatchHandler @ 00bd2e50 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_120);
    local_2b0._0_4_ = 5;
                    /* try { // try from 00bd2c44 to 00bd2c57 has its CatchHandler @ 00bd2e4c */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,(long)&local_128 + 4);
    local_2b0._0_4_ = 0xc;
                    /* try { // try from 00bd2c60 to 00bd2c73 has its CatchHandler @ 00bd2e48 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_128);
    local_2b0._0_4_ = 0xd;
                    /* try { // try from 00bd2c7c to 00bd2c8f has its CatchHandler @ 00bd2e44 */
    FUN_00bdbdfc(param_4,local_2b0,local_2b0,&local_b0);
  }
  if (local_290 != (undefined8 *)0x0) {
    local_288 = local_290;
    free(local_290);
  }
  if (local_268 != (undefined8 *)0x0) {
    local_260 = local_268;
    free(local_268);
  }
  if (local_240 != (ulong *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  if (local_218 != (void *)0x0) {
    local_210 = local_218;
    free(local_218);
  }
  if (local_1f0 != (void *)0x0) {
    local_1e8 = local_1f0;
    free(local_1f0);
  }
  if (local_1c8 != (void *)0x0) {
    local_1c0 = local_1c8;
    free(local_1c8);
  }
  if (local_1a0 != (void *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  pppppuVar7 = local_160;
  pppppppuVar38 = local_150;
  if (local_178 != (ulong *)0x0) {
    local_170 = local_178;
    free(local_178);
    pppppuVar7 = local_160;
    pppppppuVar38 = local_150;
  }
  while (pppppppuVar38 != (undefined8 *******)0x0) {
    pppppppuVar34 = (undefined8 *******)*pppppppuVar38;
    local_160 = pppppuVar7;
    free(pppppppuVar38);
    pppppuVar7 = local_160;
    pppppppuVar38 = pppppppuVar34;
  }
  local_160 = (undefined8 *****)0x0;
  pppppuVar8 = local_108;
  pppuVar25 = local_f8;
  if (pppppuVar7 != (undefined8 *****)0x0) {
    free(pppppuVar7);
    pppppuVar8 = local_108;
    pppuVar25 = local_f8;
  }
  while (pppuVar25 != (undefined8 ***)0x0) {
    ppuVar19 = pppuVar25[4];
    pppuVar35 = (undefined8 ***)*pppuVar25;
    local_108 = pppppuVar8;
    if (ppuVar19 != (undefined8 **)0x0) {
      pppuVar25[5] = ppuVar19;
      free(ppuVar19);
    }
    free(pppuVar25);
    pppppuVar8 = local_108;
    pppuVar25 = pppuVar35;
  }
  local_108 = (undefined8 *****)0x0;
  if (pppppuVar8 != (undefined8 *****)0x0) {
    free(pppppuVar8);
  }
  puVar18 = local_e0;
  puVar39 = local_d8;
  if (local_e0 != (ulong *)0x0) {
    while (puVar33 = puVar39, puVar33 != puVar18) {
      pvVar15 = (void *)puVar33[-3];
      if (pvVar15 != (void *)0x0) {
        puVar33[-2] = (ulong)pvVar15;
        free(pvVar15);
      }
      pvVar15 = (void *)puVar33[-6];
      puVar39 = puVar33 + -8;
      if (pvVar15 != (void *)0x0) {
        puVar33[-5] = (ulong)pvVar15;
        free(pvVar15);
      }
    }
    local_d8 = puVar18;
    free(local_e0);
  }
  if (local_c8 != (void *)0x0) {
    while (local_c0 != local_c8) {
      FUN_0068f824((void *)((long)local_c0 - 0x38U));
      local_c0 = (void *)((long)local_c0 - 0x38U);
    }
    free(local_c8);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00bd1638:
  puVar18 = puVar18 + 2;
  if (puVar18 == puVar39) goto LAB_00bd17f8;
  goto LAB_00bd1644;
LAB_00bd2044:
  puVar18 = puVar18 + 2;
  if (puVar18 == puVar39) goto LAB_00bd2204;
  goto LAB_00bd2050;
}


// ==== 00bd3760  FUN_00bd3760  size=404

void FUN_00bd3760(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  void *__ptr;
  ulong uVar11;
  ulong uVar12;
  void *__ptr_00;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr_00 >> 6) < param_2) {
    if (param_2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x40);
    uVar7 = lVar13 - (long)__ptr_00;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x40;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar12 = (long)__ptr_00 - lVar13;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar12;
      if ((long)uVar12 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar11 = 0;
      do {
        lVar3 = lVar13 + uVar11;
        uVar15 = *(undefined8 *)(lVar3 + -0x38);
        uVar14 = *(undefined8 *)(lVar3 + -0x40);
        lVar4 = lVar9 + uVar6 * (uVar5 >> 6) * 0x40 + uVar11;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x38) = uVar15;
        *(undefined8 *)(lVar4 + -0x40) = uVar14;
        uVar11 = uVar11 - 0x40;
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined8 *)(lVar3 + -8) = 0;
      } while (uVar12 != uVar11);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr_00 = (void *)*param_1;
      pvVar10 = (void *)param_1[1];
      if ((long)uVar12 <= (long)uVar7) {
        uVar12 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar12 >> 6) * 0x40 + uVar11;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar8 = pvVar10, pvVar8 != __ptr_00) {
        pvVar10 = *(void **)((long)pvVar8 + -0x18);
        if (pvVar10 != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x10) = pvVar10;
          free(pvVar10);
        }
        __ptr = *(void **)((long)pvVar8 + -0x30);
        pvVar10 = (void *)((long)pvVar8 + -0x40);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x28) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00bd38f4  FUN_00bd38f4  size=740

long * FUN_00bd38f4(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar4 ^ uVar3;
  if (uVar8 != 0) {
    uVar6 = uVar8 - 1;
    if ((uVar8 & uVar6) == 0) {
      unaff_x24 = uVar6 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        do {
          plVar7 = (long *)*plVar7;
          if ((plVar7 == (long *)0x0) ||
             ((plVar7[1] != uVar9 && ((plVar7[1] & uVar6) != unaff_x24)))) goto LAB_00bd39e0;
        } while ((plVar7[2] != uVar3) || (plVar7[3] != uVar4));
        goto LAB_00bd3bc0;
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        do {
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) goto LAB_00bd39e0;
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) goto LAB_00bd39e0;
          }
        } while ((plVar7[2] != uVar3) || (plVar7[3] != uVar4));
        goto LAB_00bd3bc0;
      }
    }
  }
LAB_00bd39e0:
  plVar7 = (long *)FUN_0068b3fc(0x28);
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined4 *)(plVar7 + 4) = 0;
  *(undefined2 *)((long)plVar7 + 0x24) = 1;
  plVar7[3] = uVar4;
  plVar7[2] = uVar3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
                    /* try { // try from 00bd3a6c to 00bd3b07 has its CatchHandler @ 00bd3bd8 */
      uVar4 = FUN_018f5d60(uVar4);
      uVar8 = param_1[1];
    }
    if (uVar8 < uVar4) {
      FUN_00845f08(param_1,uVar4);
    }
    else if (uVar4 < uVar8) {
      uVar3 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar8 < 3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
         uVar10 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff))) {
        uVar3 = FUN_018f5d60();
      }
      else if (1 < uVar3) {
        uVar3 = 1L << (-LZCOUNT(uVar3 - 1) & 0x3fU);
      }
      if (uVar3 <= uVar4) {
        uVar3 = uVar4;
      }
      if (uVar3 < uVar8) {
        FUN_00845f08(param_1);
      }
    }
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar2 = *(long **)(lVar5 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar9 < uVar8) goto LAB_00bd3b38;
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar9 / uVar8;
      }
      unaff_x24 = uVar9 - uVar3 * uVar8;
      lVar5 = *param_1;
      plVar2 = *(long **)(lVar5 + unaff_x24 * 8);
    }
    if (plVar2 == (long *)0x0) goto LAB_00bd3b64;
LAB_00bd3b44:
    *plVar7 = *plVar2;
LAB_00bd3bb0:
    *plVar2 = (long)plVar7;
  }
  else {
LAB_00bd3b38:
    lVar5 = *param_1;
    plVar2 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bd3b44;
LAB_00bd3b64:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar2;
    if (*plVar7 != 0) {
      uVar3 = *(ulong *)(*plVar7 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar4 * uVar8;
      }
      plVar2 = (long *)(*param_1 + uVar3 * 8);
      goto LAB_00bd3bb0;
    }
  }
  param_1[3] = param_1[3] + 1;
LAB_00bd3bc0:
  return plVar7 + 4;
}


// ==== 00bd3bec  FUN_00bd3bec  size=780

ulong FUN_00bd3bec(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  void *local_90;
  ulong local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  long *local_50;
  ulong uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_00bd3fd0(&local_68);
                    /* try { // try from 00bd3c20 to 00bd3c2f has its CatchHandler @ 00bd3f54 */
  FUN_00bd40f4(&local_90,param_1,param_2);
  if ((param_4 != 0) && (lVar10 = *(long *)(param_4 + 0x20), lVar10 != 0)) {
    lVar12 = 0;
    do {
      uVar9 = *(ulong *)(param_4 + 0x28);
      uVar6 = lVar12 + *(long *)(param_4 + 0x30);
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar6 / uVar9;
      }
      lVar1 = *(long *)(param_4 + 0x18) + (uVar6 - uVar7 * uVar9) * 0x10;
                    /* try { // try from 00bd3c58 to 00bd3c63 has its CatchHandler @ 00bd3f7c */
      FUN_009a8e5c(&local_90,lVar1,lVar1);
      lVar12 = lVar12 + 1;
    } while (lVar10 != lVar12);
  }
  puVar5 = local_60;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  puVar4 = local_68;
  do {
    if (puVar4 == puVar5) {
                    /* try { // try from 00bd3c8c to 00bd3c9b has its CatchHandler @ 00bd3f50 */
      (**(code **)(*param_3 + 0x60))(&local_50,param_3,&local_a8);
      plVar8 = local_50;
      local_50 = (long *)0x0;
                    /* try { // try from 00bd3ca4 to 00bd3cab has its CatchHandler @ 00bd3efc */
      FUN_009019e0(plVar8);
      if ((plVar8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
      }
      plVar8 = local_50;
      if ((local_50 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
      }
      if (2 < (*(uint *)(PTR_PTR_0199d8c0 + 0x10) & 0xf)) {
                    /* try { // try from 00bd3d2c to 00bd3d47 has its CatchHandler @ 00bd3ef8 */
        FUN_0073fa30(PTR_PTR_0199d8c0,3,
                     "pruneOrphanExtraKPs: MapNodes contain {} Keyrigs. Found {} Extra Keypoint DCs. Deleted {} of them."
                     ,0x62,local_78,(long)local_60 - (long)local_68 >> 4,
                     (long)local_a0 - (long)local_a8 >> 4);
      }
      puVar5 = local_a0;
      puVar4 = local_a8;
      __ptr = local_90;
      if (local_a8 != (undefined8 *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
        __ptr = local_90;
      }
      while (local_80 != (undefined8 *)0x0) {
        pvVar11 = (void *)*local_80;
        local_90 = __ptr;
        free(local_80);
        __ptr = local_90;
        local_80 = (undefined8 *)pvVar11;
      }
      local_90 = (void *)0x0;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (local_68 != (undefined8 *)0x0) {
        local_60 = local_68;
        free(local_68);
      }
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return (ulong)((long)puVar5 - (long)puVar4) >> 4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uStack_48 = puVar4[1];
    local_50 = (long *)*puVar4;
    if (local_88 != 0) {
      uVar14 = CONCAT17(POPCOUNT((char)(local_88 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(local_88 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(local_88 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(local_88 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(local_88 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(local_88 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  local_88 >> 8)),POPCOUNT((char)local_88))))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
      uVar6 = uStack_48 ^ (ulong)local_50;
      if (uVar9 < 2) {
        uVar7 = local_88 - 1 & uVar6;
      }
      else {
        uVar7 = uVar6;
        if (local_88 <= uVar6) {
          uVar7 = 0;
          if (local_88 != 0) {
            uVar7 = uVar6 / local_88;
          }
          uVar7 = uVar6 - uVar7 * local_88;
        }
      }
      plVar8 = *(long **)((long)local_90 + uVar7 * 8);
      if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
        if (uVar9 < 2) {
          do {
            if (plVar8[1] == uVar6) {
              if (((long *)plVar8[2] == local_50) && (plVar8[3] == uStack_48)) goto LAB_00bd3ddc;
            }
            else if ((plVar8[1] & local_88 - 1) != uVar7) break;
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        else {
          do {
            uVar9 = plVar8[1];
            if (uVar9 == uVar6) {
              if (((long *)plVar8[2] == local_50) && (plVar8[3] == uStack_48)) goto LAB_00bd3ddc;
            }
            else {
              if (local_88 <= uVar9) {
                uVar2 = 0;
                if (local_88 != 0) {
                  uVar2 = uVar9 / local_88;
                }
                uVar9 = uVar9 - uVar2 * local_88;
              }
              if (uVar9 != uVar7) break;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
      }
    }
    if (local_a0 == local_98) {
                    /* try { // try from 00bd3e24 to 00bd3e2f has its CatchHandler @ 00bd3f64 */
      FUN_00732258(&local_a8,&local_50);
    }
    else {
      local_a0[1] = uStack_48;
      *local_a0 = local_50;
      local_a0 = local_a0 + 2;
    }
LAB_00bd3ddc:
    puVar4 = puVar4 + 2;
  } while( true );
}


// ==== 00bd3fd0  FUN_00bd3fd0  size=176

void FUN_00bd3fd0(undefined8 param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  long *local_18;
  
  (**(code **)(*param_2 + 0x60))(&local_18);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00bd3ff8 to 00bd4003 has its CatchHandler @ 00bd409c */
  FUN_00922d50(auStack_48,plVar1);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_18;
  if ((local_18 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_18 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
                    /* try { // try from 00bd4058 to 00bd405f has its CatchHandler @ 00bd4080 */
  FUN_00728e14(param_1,&local_38);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00bd40f4  FUN_00bd40f4  size=300

void FUN_00bd40f4(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined **ppuVar2;
  long lVar3;
  code *pcVar4;
  undefined1 auStack_98 [16];
  void *local_88;
  void *local_80;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x10))(&local_70);
  ppuVar2 = local_70;
  local_70 = (undefined **)0x0;
                    /* try { // try from 00bd4130 to 00bd413b has its CatchHandler @ 00bd428c */
  FUN_00922d50(auStack_98,ppuVar2);
  if ((ppuVar2 != (undefined **)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,ppuVar2 + 1), lVar3 == 0)) {
    (**(code **)(*ppuVar2 + 0x10))(ppuVar2);
  }
  ppuVar2 = local_70;
  if ((local_70 != (undefined **)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar3 == 0)) {
    (**(code **)(*ppuVar2 + 0x10))(ppuVar2);
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  local_70 = &PTR_FUN_01942b08;
                    /* try { // try from 00bd41b4 to 00bd41bf has its CatchHandler @ 00bd4220 */
  puStack_68 = param_1;
  local_50 = &local_70;
  FUN_00bd42e4(&local_88,param_3,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00bd41e8;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_00bd41e8:
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd42e4  FUN_00bd42e4  size=436

void FUN_00bd42e4(undefined8 param_1,long *param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auStack_188 [16];
  void *local_178;
  void *local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  long *local_150 [14];
  long local_e0;
  long lStack_d8;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x10))(local_150,param_2,param_1);
  plVar4 = local_150[0];
  local_150[0] = (long *)0x0;
                    /* try { // try from 00bd4330 to 00bd433b has its CatchHandler @ 00bd4498 */
  FUN_00bd95e4(auStack_188,plVar4);
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = local_150[0];
  if ((local_150[0] == (long *)0x0) ||
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_150[0] + 1), lVar3 != 0)) {
    pvVar6 = local_178;
    pvVar2 = local_170;
    if (local_178 == local_170) goto LAB_00bd4410;
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    pvVar6 = local_178;
    pvVar2 = local_170;
    if (local_178 == local_170) goto LAB_00bd4410;
  }
  do {
                    /* try { // try from 00bd43a4 to 00bd43af has its CatchHandler @ 00bd44f0 */
    FUN_00ee0650(local_150,pvVar6);
    if (lStack_d8 != local_e0) {
      lVar3 = 0;
      uVar7 = 0;
      do {
        local_160 = *(undefined8 *)(local_e0 + lVar3);
        uStack_158 = ((undefined8 *)(local_e0 + lVar3))[1];
        plVar4 = *(long **)(param_3 + 0x20);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bd4490 to 00bd4493 has its CatchHandler @ 00bd44fc */
          FUN_0069f780();
        }
                    /* try { // try from 00bd43e0 to 00bd43e7 has its CatchHandler @ 00bd44f8 */
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_160);
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x50;
        uVar5 = (lStack_d8 - local_e0 >> 4) * -0x3333333333333333;
      } while (uVar7 <= uVar5 && uVar5 - uVar7 != 0);
    }
    FUN_00ee0dfc(local_150);
    pvVar6 = (void *)((long)pvVar6 + 0xf0);
  } while (pvVar6 != pvVar2);
LAB_00bd4410:
  pvVar6 = local_178;
  if (local_178 != (void *)0x0) {
    while (local_170 != pvVar6) {
      FUN_00ee0dfc((void *)((long)local_170 + -0xf0));
      local_170 = (void *)((long)local_170 + -0xf0);
    }
    free(local_178);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bd4548  FUN_00bd4548  size=480

bool FUN_00bd4548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  long lVar4;
  uint extraout_w1;
  code *pcVar5;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  char local_c8 [24];
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  undefined **local_80;
  undefined1 *puStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00bcfc10(local_c8,param_3,param_4,param_1,param_2);
  if (local_c8[0] == '\0') {
    if ((PTR_PTR_0199d8c0[0x10] & 0xf) != 0) {
                    /* try { // try from 00bd45fc to 00bd462b has its CatchHandler @ 00bd4728 */
      FUN_00acfc98(PTR_PTR_0199d8c0,1,
                   "{} failed.  MapDB doesn\'t store TreeStructure of root node {}",0x3d,
                   "deleteExtraKPForTreeContext",0x1b,param_1,param_2);
    }
    bVar3 = false;
    goto LAB_00bd46d0;
  }
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_80 = &PTR_FUN_01942a78;
                    /* try { // try from 00bd45c0 to 00bd45cb has its CatchHandler @ 00bd478c */
  puStack_78 = (undefined1 *)&local_e0;
  local_60 = &local_80;
  FUN_00bd42e4(&local_b0,param_4,&local_80);
  if (&local_80 == local_60) {
    pcVar5 = (code *)(*local_60)[4];
LAB_00bd463c:
    (*pcVar5)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_60)[5];
    goto LAB_00bd463c;
  }
                    /* try { // try from 00bd4648 to 00bd4657 has its CatchHandler @ 00bd4784 */
  (**(code **)(*param_5 + 0x60))(&local_80,param_5,&local_e0);
  ppuVar2 = local_80;
  local_80 = (undefined **)0x0;
                    /* try { // try from 00bd4660 to 00bd4667 has its CatchHandler @ 00bd4730 */
  FUN_009019e0(ppuVar2);
  if ((ppuVar2 != (undefined **)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,ppuVar2 + 1), lVar4 == 0)) {
    (**(code **)(*ppuVar2 + 0x10))(ppuVar2);
  }
  ppuVar2 = local_80;
  if ((local_80 != (undefined **)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar4 == 0)) {
    (**(code **)(*ppuVar2 + 0x10))(ppuVar2);
  }
  bVar3 = extraout_w1 < 2;
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
LAB_00bd46d0:
  if (local_c8[0] != '\0') {
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd47fc  FUN_00bd47fc  size=628

long * FUN_00bd47fc(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
LAB_00bd4880:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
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
        if (uVar6 < 2) goto LAB_00bd4880;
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
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x38);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  plVar7[5] = 0;
  plVar7[6] = 0;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  plVar7[4] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00bd499c to 00bd49a3 has its CatchHandler @ 00bd4a70 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00bd4a0c;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00bd4a0c;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bd4964;
LAB_00bd49c4:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00bd4a48;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00bd4a0c:
    if (plVar2 == (long *)0x0) goto LAB_00bd49c4;
LAB_00bd4964:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00bd4a48:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00bd4a98  FUN_00bd4a98  size=352

undefined8 * FUN_00bd4a98(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  uVar3 = (long)param_2 - param_3;
  if (uVar3 == 0) {
    return param_2;
  }
  puVar8 = *(undefined8 **)(param_1 + 8);
  uVar5 = param_3 - (long)param_2;
  puVar6 = (undefined8 *)((long)param_2 + uVar5);
  puVar7 = param_2;
  if (puVar6 == puVar8) {
    if (puVar6 == param_2) goto LAB_00bd4ba8;
  }
  else {
    uVar2 = uVar5;
    if ((long)uVar5 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar3 <= (long)uVar5) {
      uVar3 = uVar5;
    }
    do {
      uVar9 = puVar7[uVar2 * (uVar3 >> 6) * 8];
      pvVar4 = (void *)puVar7[2];
      puVar7[1] = (puVar7 + uVar2 * (uVar3 >> 6) * 8)[1];
      *puVar7 = uVar9;
      if (pvVar4 != (void *)0x0) {
        puVar7[3] = pvVar4;
        free(pvVar4);
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = 0;
      }
      puVar7[2] = puVar6[2];
      puVar7[3] = puVar6[3];
      puVar7[4] = puVar6[4];
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      pvVar4 = (void *)puVar7[5];
      if (pvVar4 != (void *)0x0) {
        puVar7[6] = pvVar4;
        free(pvVar4);
        puVar7[5] = 0;
        puVar7[6] = 0;
        puVar7[7] = 0;
      }
      puVar7[5] = puVar6[5];
      puVar7[6] = puVar6[6];
      puVar1 = puVar6 + 8;
      puVar7[7] = puVar6[7];
      puVar7 = puVar7 + 8;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6 = puVar1;
    } while (puVar1 != puVar8);
    puVar6 = *(undefined8 **)(param_1 + 8);
    if (*(undefined8 **)(param_1 + 8) == puVar7) goto LAB_00bd4ba8;
  }
  do {
    pvVar4 = (void *)puVar6[-3];
    if (pvVar4 != (void *)0x0) {
      puVar6[-2] = pvVar4;
      free(pvVar4);
    }
    pvVar4 = (void *)puVar6[-6];
    puVar8 = puVar6 + -8;
    if (pvVar4 != (void *)0x0) {
      puVar6[-5] = pvVar4;
      free(pvVar4);
    }
    puVar6 = puVar8;
  } while (puVar7 != puVar8);
LAB_00bd4ba8:
  *(undefined8 **)(param_1 + 8) = puVar7;
  return param_2;
}


// ==== 00bd4bf8  FUN_00bd4bf8  size=520

void FUN_00bd4bf8(ulong param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  lVar7 = tpidr_el0;
  lVar12 = *(long *)(lVar7 + 0x28);
  uVar9 = param_1 + 0x40;
  if (uVar9 == param_2) {
    lVar13 = 1;
  }
  else {
    uVar8 = FUN_00bd50d0(uVar9,param_1);
    if ((uVar8 & 1) == 0) {
      do {
        uVar8 = uVar9 + 0x40;
        if (param_2 <= uVar8) break;
        uVar10 = FUN_00bd50d0(uVar8,uVar9);
        uVar9 = uVar8;
      } while ((uVar10 & 1) == 0);
    }
    else {
      lVar13 = 0x80;
      do {
        lVar14 = lVar13;
        uVar8 = param_1 + lVar14;
        if (param_2 <= uVar8) break;
        uVar9 = FUN_00bd50d0(uVar8,uVar8 - 0x40);
        lVar13 = lVar14 + 0x40;
      } while ((uVar9 & 1) != 0);
      if ((param_1 < uVar8 - 0x40) && (lVar14 != 0)) {
        lVar13 = 0;
        lVar14 = lVar14 + -0x80;
        do {
          puVar3 = (undefined8 *)(param_1 + lVar13);
          uVar21 = puVar3[1];
          uVar18 = *puVar3;
          lVar4 = param_1 + lVar14;
          uVar5 = puVar3[2];
          uVar6 = puVar3[3];
          uVar17 = puVar3[4];
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[2] = 0;
          puVar15 = puVar3 + 5;
          uVar22 = puVar3[6];
          uVar19 = *puVar15;
          uVar16 = puVar3[7];
          puVar3[6] = 0;
          puVar3[7] = 0;
          *puVar15 = 0;
          uVar20 = *(undefined8 *)(lVar4 + 0x40);
          puVar3[1] = *(undefined8 *)(lVar4 + 0x48);
          *puVar3 = uVar20;
          puVar3[2] = *(undefined8 *)(lVar4 + 0x50);
          puVar3[3] = *(undefined8 *)(lVar4 + 0x58);
          puVar3[4] = *(undefined8 *)(lVar4 + 0x60);
          *(undefined8 *)(lVar4 + 0x50) = 0;
          *(undefined8 *)(lVar4 + 0x58) = 0;
          *(undefined8 *)(lVar4 + 0x60) = 0;
          pvVar11 = (void *)*puVar15;
          if (pvVar11 != (void *)0x0) {
            puVar3[6] = pvVar11;
            free(pvVar11);
            *puVar15 = 0;
            puVar3[6] = 0;
            puVar3[7] = 0;
          }
          puVar3[5] = *(undefined8 *)(lVar4 + 0x68);
          puVar3[6] = *(undefined8 *)(lVar4 + 0x70);
          puVar3[7] = *(undefined8 *)(lVar4 + 0x78);
          *(undefined8 *)(lVar4 + 0x68) = 0;
          *(undefined8 *)(lVar4 + 0x70) = 0;
          *(undefined8 *)(lVar4 + 0x78) = 0;
          *(undefined8 *)(lVar4 + 0x48) = uVar21;
          *(undefined8 *)(lVar4 + 0x40) = uVar18;
          pvVar11 = *(void **)(lVar4 + 0x50);
          if (pvVar11 == (void *)0x0) {
            *(undefined8 *)(lVar4 + 0x50) = uVar5;
            *(undefined8 *)(lVar4 + 0x58) = uVar6;
            *(undefined8 *)(lVar4 + 0x60) = uVar17;
          }
          else {
            *(void **)(lVar4 + 0x58) = pvVar11;
            free(pvVar11);
            pvVar11 = *(void **)(lVar4 + 0x68);
            *(undefined8 *)(lVar4 + 0x50) = uVar5;
            *(undefined8 *)(lVar4 + 0x58) = uVar6;
            *(undefined8 *)(lVar4 + 0x60) = uVar17;
            if (pvVar11 != (void *)0x0) {
              *(void **)(lVar4 + 0x70) = pvVar11;
              free(pvVar11);
            }
          }
          lVar1 = param_1 + lVar14;
          lVar2 = param_1 + lVar13;
          lVar14 = lVar14 + -0x40;
          *(undefined8 *)(lVar1 + 0x70) = uVar22;
          *(undefined8 *)(lVar1 + 0x68) = uVar19;
          lVar13 = lVar13 + 0x40;
          *(undefined8 *)(lVar4 + 0x78) = uVar16;
        } while (lVar2 + 0x40U < param_1 + lVar14 + 0x40);
      }
    }
    lVar13 = (long)(uVar8 - param_1) >> 6;
  }
  if (*(long *)(lVar7 + 0x28) != lVar12) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar13);
  }
  return;
}


// ==== 00bd4e00  FUN_00bd4e00  size=604

void FUN_00bd4e00(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  bool bVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar13 = param_3 + 8;
  if (param_3 != param_1) {
    puVar13 = param_3;
  }
  if (puVar13 < param_2) {
    puVar14 = puVar13 + 3;
    do {
      uVar8 = puVar13[4];
      uVar2 = *puVar13;
      uVar3 = puVar13[1];
      uVar21 = puVar13[3];
      uVar20 = puVar13[2];
      uVar18 = puVar13[6];
      uVar16 = puVar13[5];
      uVar9 = puVar13[7];
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0;
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar5 = puVar14;
      puVar10 = puVar13;
      puVar15 = param_1;
      if ((long)puVar13 - (long)param_1 != 0) {
        uVar11 = (long)puVar13 - (long)param_1 >> 6;
        do {
          uVar12 = uVar11 >> 1;
          puVar1 = puVar15 + uVar12 * 8;
          uVar19 = puVar1[1];
          uVar17 = *puVar1;
                    /* try { // try from 00bd4f04 to 00bd4f0b has its CatchHandler @ 00bd505c */
          FUN_00728e14(&local_a0,puVar1 + 2);
                    /* try { // try from 00bd4f10 to 00bd4f17 has its CatchHandler @ 00bd5070 */
          FUN_00728e14(&local_88,puVar1 + 5);
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            free(local_88);
          }
          if (local_a0 != (void *)0x0) {
            local_98 = local_a0;
            free(local_a0);
          }
          bVar6 = uVar3 < uVar19;
          if (uVar2 != uVar17) {
            bVar6 = uVar2 < uVar17;
          }
          uVar17 = uVar11 + ~uVar12;
          uVar11 = uVar12;
          if (!bVar6) {
            puVar15 = puVar1 + 8;
            uVar11 = uVar17;
          }
        } while (uVar11 != 0);
      }
      while (puVar15 < puVar10) {
        pvVar7 = (void *)puVar5[-1];
        puVar5[-2] = puVar5[-10];
        puVar5[-3] = puVar5[-0xb];
        if (pvVar7 != (void *)0x0) {
          *puVar5 = (ulong)pvVar7;
          free(pvVar7);
          puVar5[-1] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
        }
        uVar12 = puVar5[-8];
        uVar11 = puVar5[-7];
        pvVar7 = (void *)puVar5[2];
        puVar5[-8] = 0;
        puVar5[-7] = 0;
        *puVar5 = uVar12;
        puVar5[-1] = puVar5[-9];
        puVar5[1] = uVar11;
        puVar5[-9] = 0;
        if (pvVar7 != (void *)0x0) {
          puVar5[3] = (ulong)pvVar7;
          free(pvVar7);
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
        }
        puVar5[3] = puVar5[-5];
        puVar5[2] = puVar5[-6];
        puVar5[4] = puVar5[-4];
        puVar5[-6] = 0;
        puVar5[-5] = 0;
        puVar5[-4] = 0;
        puVar10 = puVar5 + -0xb;
        puVar5 = puVar5 + -8;
      }
      *puVar15 = uVar2;
      puVar15[1] = uVar3;
      pvVar7 = (void *)puVar15[2];
      if (pvVar7 != (void *)0x0) {
        puVar15[3] = (ulong)pvVar7;
        free(pvVar7);
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[4] = 0;
      }
      pvVar7 = (void *)puVar15[5];
      puVar15[3] = uVar21;
      puVar15[2] = uVar20;
      puVar15[4] = uVar8;
      if (pvVar7 != (void *)0x0) {
        puVar15[6] = (ulong)pvVar7;
        free(pvVar7);
        puVar15[5] = 0;
        puVar15[6] = 0;
        puVar15[7] = 0;
      }
      puVar13 = puVar13 + 8;
      puVar14 = puVar14 + 8;
      puVar15[7] = uVar9;
      puVar15[6] = uVar18;
      puVar15[5] = uVar16;
    } while (puVar13 < param_2);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bd50d0  FUN_00bd50d0  size=168

void FUN_00bd50d0(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  void *local_70;
  void *local_68;
  void *local_58;
  void *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar6 = param_2[1];
  uVar5 = *param_2;
  FUN_00728e14(&local_70,param_2 + 2);
                    /* try { // try from 00bd5110 to 00bd5113 has its CatchHandler @ 00bd5178 */
  FUN_00728e14(&local_58,param_2 + 5);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  bVar4 = uVar2 < uVar6;
  if (uVar1 != uVar5) {
    bVar4 = uVar1 < uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


// ==== 00bd5198  FUN_00bd5198  size=4412

void FUN_00bd5198(int *param_1,long param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar21;
  ulong local_88;
  ulong local_78;
  
  lVar12 = **(long **)(param_1 + 4);
  lVar4 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar12 + param_2 * 0x10);
  plVar2 = (long *)(lVar12 + (param_2 + 1) * 0x10);
  lVar19 = *plVar1;
  lVar8 = plVar1[1];
  puVar10 = (undefined8 *)*plVar2;
  lVar5 = plVar2[1];
  plVar1[1] = lVar5 + lVar8;
  if ((lVar4 - lVar12 >> 4) + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar9 = *(undefined8 *)(lVar12 + 0x20);
    puVar11 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar11[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar11 = uVar9;
  }
  param_3 = param_3 & 0xffff;
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  lVar4 = FUN_00bd62d4(puVar10,lVar19,lVar8,0,param_3);
  lVar12 = lVar8 - lVar4;
  if (lVar12 == 0) {
    return;
  }
  puVar11 = (undefined8 *)(lVar19 + lVar4 * 0x40);
  lVar17 = lVar12 + -1;
  lVar5 = FUN_00bd650c(puVar11 + lVar17 * 8,puVar10,lVar5,lVar5 + -1,param_3);
  if (lVar5 == 0) {
    return;
  }
  if (lVar12 <= lVar5) {
    if (lVar12 == 1) goto LAB_00bd5850;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) goto LAB_00bd5880;
    FUN_00bd6a2c(*(undefined8 *)(param_1 + 2),puVar11,lVar19 + lVar8 * 0x40);
    uVar9 = *puVar10;
    lVar8 = lVar19 + lVar4 * 0x40;
    puVar20 = (undefined8 *)**(long **)(param_1 + 2);
    puVar11[1] = puVar10[1];
    *puVar11 = uVar9;
    puVar15 = (undefined8 *)(lVar8 + 0x10);
    pvVar6 = (void *)*puVar15;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar8 + 0x18) = pvVar6;
      free(pvVar6);
      *puVar15 = 0;
      *(undefined8 *)(lVar8 + 0x18) = 0;
      *(undefined8 *)(lVar8 + 0x20) = 0;
    }
    *puVar15 = puVar10[2];
    *(undefined8 *)(lVar8 + 0x18) = puVar10[3];
    *(undefined8 *)(lVar8 + 0x20) = puVar10[4];
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar15 = (undefined8 *)(lVar8 + 0x28);
    pvVar6 = (void *)*puVar15;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar19 + lVar4 * 0x40 + 0x30) = pvVar6;
      free(pvVar6);
      *puVar15 = 0;
      *(undefined8 *)(lVar8 + 0x30) = 0;
      *(undefined8 *)(lVar8 + 0x38) = 0;
    }
    lVar19 = lVar19 + lVar4 * 0x40;
    *puVar15 = puVar10[5];
    *(undefined8 *)(lVar19 + 0x30) = puVar10[6];
    *(undefined8 *)(lVar19 + 0x38) = puVar10[7];
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10 = puVar10 + 8;
    puVar11 = puVar11 + 8;
    iVar3 = *param_1;
LAB_00bd5964:
    iVar21 = iVar3;
    lVar19 = 0;
    lVar4 = 0;
    puVar15 = puVar20;
    do {
      while (puVar18 = puVar11, uVar7 = FUN_00bd50d0(puVar10,puVar15), (uVar7 & 1) != 0) {
        uVar9 = *puVar10;
        puVar18[1] = puVar10[1];
        *puVar18 = uVar9;
        pvVar6 = (void *)puVar18[2];
        if (pvVar6 != (void *)0x0) {
          puVar18[3] = pvVar6;
          free(pvVar6);
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
        }
        puVar18[2] = puVar10[2];
        puVar18[3] = puVar10[3];
        puVar18[4] = puVar10[4];
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[4] = 0;
        pvVar6 = (void *)puVar18[5];
        if (pvVar6 != (void *)0x0) {
          puVar18[6] = pvVar6;
          free(pvVar6);
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
        }
        lVar4 = 0;
        lVar5 = lVar5 + -1;
        puVar18[5] = puVar10[5];
        puVar18[6] = puVar10[6];
        puVar16 = puVar10 + 8;
        puVar18[7] = puVar10[7];
        puVar13 = puVar18 + 8;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[7] = 0;
        if (lVar5 == 0) goto LAB_00bd60c8;
        lVar19 = lVar19 + 1;
        puVar10 = puVar16;
        puVar11 = puVar13;
        puVar20 = puVar15;
        if (iVar21 <= lVar19) goto LAB_00bd5ae0;
      }
      uVar9 = *puVar15;
      puVar18[1] = puVar15[1];
      *puVar18 = uVar9;
      pvVar6 = (void *)puVar18[2];
      if (pvVar6 != (void *)0x0) {
        puVar18[3] = pvVar6;
        free(pvVar6);
        puVar18[2] = 0;
        puVar18[3] = 0;
        puVar18[4] = 0;
      }
      puVar18[2] = puVar15[2];
      puVar18[3] = puVar15[3];
      puVar18[4] = puVar15[4];
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      pvVar6 = (void *)puVar18[5];
      if (pvVar6 != (void *)0x0) {
        puVar18[6] = pvVar6;
        free(pvVar6);
        puVar18[5] = 0;
        puVar18[6] = 0;
        puVar18[7] = 0;
      }
      lVar12 = lVar12 + -1;
      puVar18[5] = puVar15[5];
      puVar18[6] = puVar15[6];
      puVar20 = puVar15 + 8;
      puVar18[7] = puVar15[7];
      puVar11 = puVar18 + 8;
      puVar15[5] = 0;
      puVar15[6] = 0;
      puVar15[7] = 0;
      puVar15 = puVar20;
      if (lVar12 == 1) goto LAB_00bd5e70;
      lVar19 = 0;
      lVar4 = lVar4 + 1;
      puVar16 = puVar10;
    } while (lVar4 < iVar21);
LAB_00bd5ae0:
    puVar11 = puVar18 + 8;
    lVar4 = lVar5;
    iVar3 = iVar21;
LAB_00bd5ae4:
    iVar21 = iVar3;
    local_78 = local_78 & 0xffffffffffff0000 | param_3;
    lVar19 = FUN_00bd62d4(puVar16,puVar20,lVar12,0,local_78);
    puVar15 = puVar20;
    if (lVar19 != 0) {
      puVar15 = puVar20 + lVar19 * 8;
      puVar13 = puVar11 + lVar19 * 8;
      lVar8 = lVar19 * 0x40;
      do {
        uVar9 = *(undefined8 *)((long)puVar20 + lVar8 + -0x40);
        pvVar6 = *(void **)((long)puVar11 + lVar8 + -0x30);
        *(undefined8 *)((long)puVar11 + lVar8 + -0x38) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x38);
        *(undefined8 *)((long)puVar11 + lVar8 + -0x40) = uVar9;
        if (pvVar6 != (void *)0x0) {
          *(void **)((long)puVar11 + lVar8 + -0x28) = pvVar6;
          free(pvVar6);
          *(undefined8 *)((long)puVar11 + lVar8 + -0x30) = 0;
          *(undefined8 *)((long)puVar11 + lVar8 + -0x28) = 0;
          *(undefined8 *)((long)puVar11 + lVar8 + -0x20) = 0;
        }
        *(undefined8 *)((long)puVar11 + lVar8 + -0x30) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x30);
        *(undefined8 *)((long)puVar11 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar11 + lVar8 + -0x20) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar20 + lVar8 + -0x30) = 0;
        *(undefined8 *)((long)puVar20 + lVar8 + -0x28) = 0;
        *(undefined8 *)((long)puVar20 + lVar8 + -0x20) = 0;
        pvVar6 = *(void **)((long)puVar11 + lVar8 + -0x18);
        if (pvVar6 != (void *)0x0) {
          *(void **)((long)puVar11 + lVar8 + -0x10) = pvVar6;
          free(pvVar6);
          *(undefined8 *)((long)puVar11 + lVar8 + -0x18) = 0;
          *(undefined8 *)((long)puVar11 + lVar8 + -0x10) = 0;
          *(undefined8 *)((long)puVar11 + lVar8 + -8) = 0;
        }
        lVar5 = lVar8 + -0x40;
        *(undefined8 *)((long)puVar11 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar11 + lVar8 + -0x10) =
             *(undefined8 *)((long)puVar20 + lVar8 + -0x10);
        *(undefined8 *)((long)puVar11 + lVar8 + -8) = *(undefined8 *)((long)puVar20 + lVar8 + -8);
        *(undefined8 *)((long)puVar20 + lVar8 + -0x18) = 0;
        *(undefined8 *)((long)puVar20 + lVar8 + -0x10) = 0;
        *(undefined8 *)((long)puVar20 + lVar8 + -8) = 0;
        lVar8 = lVar5;
      } while (lVar5 != 0);
      lVar12 = lVar12 - lVar19;
      puVar11 = puVar13;
      if (lVar12 < 2) goto LAB_00bd60c8;
    }
    uVar9 = *puVar16;
    puVar11[1] = puVar16[1];
    *puVar11 = uVar9;
    pvVar6 = (void *)puVar11[2];
    if (pvVar6 != (void *)0x0) {
      puVar11[3] = pvVar6;
      free(pvVar6);
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
    }
    puVar11[2] = puVar16[2];
    puVar11[3] = puVar16[3];
    puVar11[4] = puVar16[4];
    puVar16[2] = 0;
    puVar16[3] = 0;
    puVar16[4] = 0;
    pvVar6 = (void *)puVar11[5];
    if (pvVar6 != (void *)0x0) {
      puVar11[6] = pvVar6;
      free(pvVar6);
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
    }
    puVar10 = puVar16 + 8;
    lVar5 = lVar4 + -1;
    puVar11[5] = puVar16[5];
    puVar13 = puVar11 + 8;
    puVar11[6] = puVar16[6];
    puVar11[7] = puVar16[7];
    puVar16[5] = 0;
    puVar16[6] = 0;
    puVar16[7] = 0;
    if (lVar5 != 0) {
      local_88 = local_88 & 0xffffffffffff0000 | param_3;
      lVar8 = FUN_00bd650c(puVar15,puVar10,lVar5,0,local_88);
      if (lVar8 != 0) {
        puVar16 = puVar16 + lVar8 * 8 + 8;
        puVar11 = puVar11 + 0xe;
        do {
          uVar9 = *puVar10;
          pvVar6 = (void *)puVar11[-4];
          puVar11[-5] = puVar10[1];
          puVar11[-6] = uVar9;
          if (pvVar6 != (void *)0x0) {
            puVar11[-3] = pvVar6;
            free(pvVar6);
            puVar11[-4] = 0;
            puVar11[-3] = 0;
            puVar11[-2] = 0;
          }
          puVar11[-4] = puVar10[2];
          puVar11[-3] = puVar10[3];
          puVar11[-2] = puVar10[4];
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          pvVar6 = (void *)puVar11[-1];
          if (pvVar6 != (void *)0x0) {
            *puVar11 = pvVar6;
            free(pvVar6);
            puVar11[-1] = 0;
            *puVar11 = 0;
            puVar11[1] = 0;
          }
          puVar11[-1] = puVar10[5];
          *puVar11 = puVar10[6];
          puVar11[1] = puVar10[7];
          puVar10[5] = 0;
          puVar10[6] = 0;
          puVar10[7] = 0;
          puVar10 = puVar10 + 8;
          puVar11 = puVar11 + 8;
        } while (puVar10 != puVar16);
        lVar5 = lVar5 - lVar8;
        puVar13 = puVar13 + lVar8 * 8;
        puVar10 = puVar16;
        if (lVar5 == 0) {
          lVar4 = 0;
          goto LAB_00bd60c8;
        }
      }
      uVar9 = *puVar15;
      puVar13[1] = puVar15[1];
      *puVar13 = uVar9;
      pvVar6 = (void *)puVar13[2];
      if (pvVar6 != (void *)0x0) {
        puVar13[3] = pvVar6;
        free(pvVar6);
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
      }
      puVar13[2] = puVar15[2];
      puVar13[3] = puVar15[3];
      puVar13[4] = puVar15[4];
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      pvVar6 = (void *)puVar13[5];
      if (pvVar6 != (void *)0x0) {
        puVar13[6] = pvVar6;
        free(pvVar6);
        puVar13[5] = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
      }
      lVar12 = lVar12 + -1;
      puVar20 = puVar15 + 8;
      puVar13[5] = puVar15[5];
      puVar13[6] = puVar15[6];
      puVar13[7] = puVar15[7];
      puVar11 = puVar13 + 8;
      puVar15[5] = 0;
      puVar15[6] = 0;
      puVar15[7] = 0;
      puVar15 = puVar20;
      if (lVar12 == 1) goto LAB_00bd5e70;
      lVar4 = lVar5;
      puVar16 = puVar10;
      iVar3 = iVar21 + -1;
      if ((6 < lVar19) || (6 < lVar8)) goto LAB_00bd5ae4;
      iVar3 = 2;
      if (0 < iVar21) {
        iVar3 = iVar21 + 1;
      }
      goto LAB_00bd5964;
    }
    lVar4 = 0;
    puVar16 = puVar10;
LAB_00bd60c8:
    if (0 < iVar21) {
      iVar21 = 1;
    }
    *param_1 = iVar21;
    puVar11 = puVar13;
    puVar10 = puVar16;
    if (lVar12 != 1) {
      if (lVar12 == 0) {
        return;
      }
      puVar10 = puVar15 + lVar12 * 8;
      puVar13 = puVar13 + 3;
      do {
        uVar9 = *puVar15;
        pvVar6 = (void *)puVar13[-1];
        puVar13[-2] = puVar15[1];
        puVar13[-3] = uVar9;
        if (pvVar6 != (void *)0x0) {
          *puVar13 = pvVar6;
          free(pvVar6);
          puVar13[-1] = 0;
          *puVar13 = 0;
          puVar13[1] = 0;
        }
        puVar13[-1] = puVar15[2];
        *puVar13 = puVar15[3];
        puVar13[1] = puVar15[4];
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[4] = 0;
        pvVar6 = (void *)puVar13[2];
        if (pvVar6 != (void *)0x0) {
          puVar13[3] = pvVar6;
          free(pvVar6);
          puVar13[2] = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
        }
        puVar13[2] = puVar15[5];
        puVar13[3] = puVar15[6];
        puVar13[4] = puVar15[7];
        puVar15[5] = 0;
        puVar15[6] = 0;
        puVar15[7] = 0;
        puVar15 = puVar15 + 8;
        puVar13 = puVar13 + 8;
      } while (puVar15 != puVar10);
      return;
    }
    goto LAB_00bd60e0;
  }
  if (lVar12 == 1) {
LAB_00bd5850:
    FUN_00bd6758(puVar11,puVar10 + lVar5 * 8);
    return;
  }
  lVar12 = lVar5 + -1;
  if (lVar12 == 0) {
LAB_00bd5880:
    FUN_00bd68d0(puVar11,puVar10 + 8);
    return;
  }
  FUN_00bd6a2c(*(undefined8 *)(param_1 + 2),puVar10,puVar10 + lVar5 * 8);
  puVar20 = (undefined8 *)(lVar19 + lVar8 * 0x40);
  uVar9 = puVar20[-8];
  puVar18 = puVar10 + lVar12 * 8;
  lVar19 = **(long **)(param_1 + 2);
  puVar18[1] = puVar20[-7];
  *puVar18 = uVar9;
  puVar16 = puVar18 + 2;
  pvVar6 = (void *)*puVar16;
  if (pvVar6 != (void *)0x0) {
    puVar10[lVar12 * 8 + 3] = pvVar6;
    free(pvVar6);
    *puVar16 = 0;
    puVar18[3] = 0;
    puVar18[4] = 0;
  }
  puVar15 = (undefined8 *)(lVar19 + lVar12 * 0x40);
  *puVar16 = puVar20[-6];
  puVar10[lVar12 * 8 + 3] = puVar20[-5];
  puVar10[lVar12 * 8 + 4] = puVar20[-4];
  puVar20[-6] = 0;
  puVar20[-5] = 0;
  puVar20[-4] = 0;
  puVar16 = puVar10 + lVar12 * 8 + 5;
  pvVar6 = (void *)*puVar16;
  if (pvVar6 != (void *)0x0) {
    puVar10[lVar12 * 8 + 6] = pvVar6;
    free(pvVar6);
    *puVar16 = 0;
    puVar10[lVar12 * 8 + 6] = 0;
    puVar10[lVar12 * 8 + 7] = 0;
  }
  *puVar16 = puVar20[-3];
  puVar10[lVar12 * 8 + 6] = puVar20[-2];
  puVar10[lVar12 * 8 + 7] = puVar20[-1];
  puVar20[-3] = 0;
  puVar20[-2] = 0;
  puVar20[-1] = 0;
  puVar18 = puVar18 + -8;
  iVar3 = *param_1;
LAB_00bd5350:
  iVar21 = iVar3;
  lVar12 = 0;
  lVar19 = 0;
  puVar13 = puVar20 + -0x10;
  puVar16 = puVar15;
  do {
    while (puVar20 = puVar18, uVar7 = FUN_00bd50d0(puVar16,puVar13), (uVar7 & 1) != 0) {
      uVar9 = *puVar13;
      puVar20[1] = puVar13[1];
      *puVar20 = uVar9;
      pvVar6 = (void *)puVar20[2];
      if (pvVar6 != (void *)0x0) {
        puVar20[3] = pvVar6;
        free(pvVar6);
        puVar20[2] = 0;
        puVar20[3] = 0;
        puVar20[4] = 0;
      }
      puVar20[2] = puVar13[2];
      puVar20[3] = puVar13[3];
      puVar20[4] = puVar13[4];
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      pvVar6 = (void *)puVar20[5];
      if (pvVar6 != (void *)0x0) {
        puVar20[6] = pvVar6;
        free(pvVar6);
        puVar20[5] = 0;
        puVar20[6] = 0;
        puVar20[7] = 0;
      }
      lVar17 = lVar17 + -1;
      puVar20[5] = puVar13[5];
      puVar20[6] = puVar13[6];
      puVar20[7] = puVar13[7];
      puVar13[5] = 0;
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar15 = puVar16;
      puVar10 = puVar20 + -8;
      lVar12 = lVar5;
      if (lVar17 == 0) goto LAB_00bd5eac;
      lVar12 = 0;
      lVar19 = lVar19 + 1;
      puVar13 = puVar13 + -8;
      puVar18 = puVar20 + -8;
      if (iVar21 <= lVar19) goto LAB_00bd54d4;
    }
    uVar9 = *puVar16;
    puVar20[1] = puVar16[1];
    *puVar20 = uVar9;
    pvVar6 = (void *)puVar20[2];
    if (pvVar6 != (void *)0x0) {
      puVar20[3] = pvVar6;
      free(pvVar6);
      puVar20[2] = 0;
      puVar20[3] = 0;
      puVar20[4] = 0;
    }
    puVar20[2] = puVar16[2];
    puVar20[3] = puVar16[3];
    puVar20[4] = puVar16[4];
    puVar16[2] = 0;
    puVar16[3] = 0;
    puVar16[4] = 0;
    pvVar6 = (void *)puVar20[5];
    if (pvVar6 != (void *)0x0) {
      puVar20[6] = pvVar6;
      free(pvVar6);
      puVar20[5] = 0;
      puVar20[6] = 0;
      puVar20[7] = 0;
    }
    lVar5 = lVar5 + -1;
    puVar20[5] = puVar16[5];
    puVar20[6] = puVar16[6];
    puVar15 = puVar16 + -8;
    puVar20[7] = puVar16[7];
    puVar10 = puVar20 + -8;
    puVar16[5] = 0;
    puVar16[6] = 0;
    puVar16[7] = 0;
    if (lVar5 == 1) {
      puVar20 = puVar13 + 8;
      goto LAB_00bd5e44;
    }
    lVar19 = 0;
    lVar12 = lVar12 + 1;
    puVar16 = puVar15;
    puVar18 = puVar10;
  } while (lVar12 < iVar21);
LAB_00bd54d4:
  puVar18 = puVar20 + -8;
  puVar14 = puVar13 + 8;
  iVar3 = iVar21;
LAB_00bd54d8:
  iVar21 = iVar3;
  local_88 = local_88 & 0xffffffffffff0000 | param_3;
  lVar12 = FUN_00bd62d4(puVar16,puVar11,lVar17,lVar17 + -1,local_88);
  lVar19 = lVar17 - lVar12;
  puVar20 = puVar14;
  if (lVar19 == 0) {
LAB_00bd55d8:
    uVar9 = *puVar16;
    puVar18[1] = puVar16[1];
    *puVar18 = uVar9;
    pvVar6 = (void *)puVar18[2];
    if (pvVar6 != (void *)0x0) {
      puVar18[3] = pvVar6;
      free(pvVar6);
      puVar18[2] = 0;
      puVar18[3] = 0;
      puVar18[4] = 0;
    }
    puVar18[2] = puVar16[2];
    puVar18[3] = puVar16[3];
    puVar18[4] = puVar16[4];
    puVar16[2] = 0;
    puVar16[3] = 0;
    puVar16[4] = 0;
    pvVar6 = (void *)puVar18[5];
    if (pvVar6 != (void *)0x0) {
      puVar18[6] = pvVar6;
      free(pvVar6);
      puVar18[5] = 0;
      puVar18[6] = 0;
      puVar18[7] = 0;
    }
    lVar4 = lVar5 + -1;
    puVar18[5] = puVar16[5];
    puVar10 = puVar18 + -8;
    puVar18[6] = puVar16[6];
    puVar15 = puVar16 + -8;
    puVar18[7] = puVar16[7];
    puVar16[5] = 0;
    puVar16[6] = 0;
    puVar16[7] = 0;
    if (lVar4 == 1) goto LAB_00bd5e44;
    puVar14 = puVar20 + -8;
    lVar12 = FUN_00bd650c(puVar14,**(undefined8 **)(param_1 + 2),lVar4,lVar5 + -2);
    lVar8 = lVar4 - lVar12;
    if (lVar8 != 0) {
      puVar10 = puVar10 + lVar8 * -8;
      puVar15 = puVar15 + lVar8 * -8;
      puVar13 = puVar15 + 8;
      puVar18 = puVar18 + lVar12 * 8 + lVar5 * -8 + 0xf;
      do {
        uVar9 = *puVar13;
        pvVar6 = (void *)puVar18[-5];
        puVar18[-6] = puVar13[1];
        puVar18[-7] = uVar9;
        if (pvVar6 != (void *)0x0) {
          puVar18[-4] = pvVar6;
          free(pvVar6);
          puVar18[-5] = 0;
          puVar18[-4] = 0;
          puVar18[-3] = 0;
        }
        puVar18[-5] = puVar13[2];
        puVar18[-4] = puVar13[3];
        puVar18[-3] = puVar13[4];
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
        pvVar6 = (void *)puVar18[-2];
        if (pvVar6 != (void *)0x0) {
          puVar18[-1] = pvVar6;
          free(pvVar6);
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          *puVar18 = 0;
        }
        puVar18[-2] = puVar13[5];
        puVar18[-1] = puVar13[6];
        *puVar18 = puVar13[7];
        puVar13[5] = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13 = puVar13 + 8;
        puVar18 = puVar18 + 8;
      } while (puVar13 != puVar16);
      puVar13 = puVar20;
      lVar4 = lVar12;
      if (lVar12 < 2) goto LAB_00bd5eac;
    }
    lVar5 = lVar4;
    uVar9 = *puVar14;
    puVar10[1] = puVar20[-7];
    *puVar10 = uVar9;
    pvVar6 = (void *)puVar10[2];
    if (pvVar6 != (void *)0x0) {
      puVar10[3] = pvVar6;
      free(pvVar6);
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
    }
    puVar10[2] = puVar20[-6];
    puVar10[3] = puVar20[-5];
    puVar10[4] = puVar20[-4];
    puVar20[-6] = 0;
    puVar20[-5] = 0;
    puVar20[-4] = 0;
    pvVar6 = (void *)puVar10[5];
    if (pvVar6 != (void *)0x0) {
      puVar10[6] = pvVar6;
      free(pvVar6);
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
    }
    lVar17 = lVar17 + -1;
    puVar18 = puVar10 + -8;
    puVar10[5] = puVar20[-3];
    puVar10[6] = puVar20[-2];
    puVar10[7] = puVar20[-1];
    puVar20[-3] = 0;
    puVar20[-2] = 0;
    puVar20[-1] = 0;
    puVar13 = puVar14;
    puVar10 = puVar18;
    lVar12 = lVar5;
    if (lVar17 == 0) goto LAB_00bd5eac;
    puVar16 = puVar15;
    iVar3 = iVar21 + -1;
    if ((6 < lVar19) || (6 < lVar8)) goto LAB_00bd54d8;
    iVar3 = 2;
    if (0 < iVar21) {
      iVar3 = iVar21 + 1;
    }
    goto LAB_00bd5350;
  }
  puVar20 = puVar14 + lVar19 * -8;
  puVar14 = puVar14 + -4;
  lVar4 = lVar12 * 0x40 + lVar17 * -0x40;
  puVar10 = puVar18 + 4;
  do {
    uVar9 = puVar14[-4];
    pvVar6 = (void *)puVar10[-2];
    puVar10[-3] = puVar14[-3];
    puVar10[-4] = uVar9;
    if (pvVar6 != (void *)0x0) {
      puVar10[-1] = pvVar6;
      free(pvVar6);
      puVar10[-2] = 0;
      puVar10[-1] = 0;
      *puVar10 = 0;
    }
    puVar10[-2] = puVar14[-2];
    puVar10[-1] = puVar14[-1];
    *puVar10 = *puVar14;
    puVar14[-2] = 0;
    puVar14[-1] = 0;
    *puVar14 = 0;
    pvVar6 = (void *)puVar10[1];
    if (pvVar6 != (void *)0x0) {
      puVar10[2] = pvVar6;
      free(pvVar6);
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    lVar4 = lVar4 + 0x40;
    puVar10[1] = puVar14[1];
    puVar10[2] = puVar14[2];
    puVar10[3] = puVar14[3];
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14 = puVar14 + -8;
    puVar10 = puVar10 + -8;
  } while (lVar4 != 0);
  puVar18 = puVar18 + lVar19 * -8;
  lVar17 = lVar12;
  if (lVar12 != 0) goto LAB_00bd55d8;
  lVar17 = 0;
  puVar15 = puVar16;
  puVar13 = puVar20;
  puVar10 = puVar18;
  lVar12 = lVar5;
LAB_00bd5eac:
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  puVar20 = puVar13;
  if (lVar12 != 1) {
    if (lVar12 == 0) {
      return;
    }
    puVar11 = (undefined8 *)**(long **)(param_1 + 2);
    puVar20 = puVar11 + lVar12 * 8;
    puVar10 = puVar10 + (1 - lVar12) * 8 + 6;
    do {
      uVar9 = *puVar11;
      pvVar6 = (void *)puVar10[-4];
      puVar10[-5] = puVar11[1];
      puVar10[-6] = uVar9;
      if (pvVar6 != (void *)0x0) {
        puVar10[-3] = pvVar6;
        free(pvVar6);
        puVar10[-4] = 0;
        puVar10[-3] = 0;
        puVar10[-2] = 0;
      }
      puVar10[-4] = puVar11[2];
      puVar10[-3] = puVar11[3];
      puVar10[-2] = puVar11[4];
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      pvVar6 = (void *)puVar10[-1];
      if (pvVar6 != (void *)0x0) {
        *puVar10 = pvVar6;
        free(pvVar6);
        puVar10[-1] = 0;
        *puVar10 = 0;
        puVar10[1] = 0;
      }
      puVar10[-1] = puVar11[5];
      *puVar10 = puVar11[6];
      puVar10[1] = puVar11[7];
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11 = puVar11 + 8;
      puVar10 = puVar10 + 8;
    } while (puVar11 != puVar20);
    return;
  }
LAB_00bd5ec4:
  if (lVar17 != 0) {
    puVar20 = puVar20 + -4;
    lVar19 = lVar17 * -0x40;
    puVar11 = puVar10 + 4;
    do {
      uVar9 = puVar20[-4];
      pvVar6 = (void *)puVar11[-2];
      puVar11[-3] = puVar20[-3];
      puVar11[-4] = uVar9;
      if (pvVar6 != (void *)0x0) {
        puVar11[-1] = pvVar6;
        free(pvVar6);
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        *puVar11 = 0;
      }
      puVar11[-2] = puVar20[-2];
      puVar11[-1] = puVar20[-1];
      *puVar11 = *puVar20;
      puVar20[-2] = 0;
      puVar20[-1] = 0;
      *puVar20 = 0;
      pvVar6 = (void *)puVar11[1];
      if (pvVar6 != (void *)0x0) {
        puVar11[2] = pvVar6;
        free(pvVar6);
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
      }
      lVar19 = lVar19 + 0x40;
      puVar11[1] = puVar20[1];
      puVar11[2] = puVar20[2];
      puVar11[3] = puVar20[3];
      puVar20[1] = 0;
      puVar20[2] = 0;
      puVar20[3] = 0;
      puVar20 = puVar20 + -8;
      puVar11 = puVar11 + -8;
    } while (lVar19 != 0);
  }
  uVar9 = *puVar15;
  (puVar10 + lVar17 * -8)[1] = puVar15[1];
  puVar10[lVar17 * -8] = uVar9;
  puVar11 = puVar10 + lVar17 * -8 + 2;
  pvVar6 = (void *)*puVar11;
  if (pvVar6 != (void *)0x0) {
    puVar10[lVar17 * -8 + 3] = pvVar6;
    free(pvVar6);
    *puVar11 = 0;
    puVar10[lVar17 * -8 + 3] = 0;
    puVar10[lVar17 * -8 + 4] = 0;
  }
  puVar10 = puVar10 + lVar17 * -8;
  *puVar11 = puVar15[2];
  puVar10[3] = puVar15[3];
  puVar10[4] = puVar15[4];
  puVar15[2] = 0;
  puVar15[3] = 0;
  puVar15[4] = 0;
  puVar11 = puVar10 + 5;
  pvVar6 = (void *)*puVar11;
  if (pvVar6 != (void *)0x0) {
    puVar10[6] = pvVar6;
    free(pvVar6);
    *puVar11 = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
  }
  *puVar11 = puVar15[5];
  puVar10[6] = puVar15[6];
  uVar9 = puVar15[7];
LAB_00bd6208:
  puVar10[7] = uVar9;
  puVar15[5] = 0;
  puVar15[6] = 0;
  puVar15[7] = 0;
  return;
LAB_00bd5e70:
  lVar4 = lVar5;
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
LAB_00bd60e0:
  if (lVar4 != 0) {
    puVar18 = puVar10 + lVar4 * 8;
    puVar20 = puVar11 + 3;
    do {
      uVar9 = *puVar10;
      pvVar6 = (void *)puVar20[-1];
      puVar20[-2] = puVar10[1];
      puVar20[-3] = uVar9;
      if (pvVar6 != (void *)0x0) {
        *puVar20 = pvVar6;
        free(pvVar6);
        puVar20[-1] = 0;
        *puVar20 = 0;
        puVar20[1] = 0;
      }
      puVar20[-1] = puVar10[2];
      *puVar20 = puVar10[3];
      puVar20[1] = puVar10[4];
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      pvVar6 = (void *)puVar20[2];
      if (pvVar6 != (void *)0x0) {
        puVar20[3] = pvVar6;
        free(pvVar6);
        puVar20[2] = 0;
        puVar20[3] = 0;
        puVar20[4] = 0;
      }
      puVar20[2] = puVar10[5];
      puVar20[3] = puVar10[6];
      puVar20[4] = puVar10[7];
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      puVar10 = puVar10 + 8;
      puVar20 = puVar20 + 8;
    } while (puVar10 != puVar18);
  }
  uVar9 = *puVar15;
  (puVar11 + lVar4 * 8)[1] = puVar15[1];
  puVar11[lVar4 * 8] = uVar9;
  puVar10 = puVar11 + lVar4 * 8 + 2;
  pvVar6 = (void *)*puVar10;
  if (pvVar6 != (void *)0x0) {
    puVar11[lVar4 * 8 + 3] = pvVar6;
    free(pvVar6);
    *puVar10 = 0;
    puVar11[lVar4 * 8 + 3] = 0;
    puVar11[lVar4 * 8 + 4] = 0;
  }
  *puVar10 = puVar15[2];
  puVar10 = puVar11 + lVar4 * 8;
  puVar10[3] = puVar15[3];
  puVar10[4] = puVar15[4];
  puVar15[2] = 0;
  puVar15[3] = 0;
  puVar15[4] = 0;
  puVar11 = puVar10 + 5;
  pvVar6 = (void *)*puVar11;
  if (pvVar6 != (void *)0x0) {
    puVar10[6] = pvVar6;
    free(pvVar6);
    *puVar11 = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
  }
  *puVar11 = puVar15[5];
  puVar10[6] = puVar15[6];
  uVar9 = puVar15[7];
  goto LAB_00bd6208;
LAB_00bd5e44:
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  goto LAB_00bd5ec4;
}


// ==== 00bd62d4  FUN_00bd62d4  size=536

long FUN_00bd62d4(ulong *param_1,long param_2,long param_3,long param_4)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar5 = FUN_00bd50d0(param_1,param_2 + param_4 * 0x40);
  if ((uVar5 & 1) == 0) {
    uVar5 = param_3 - param_4;
    if (((long)uVar5 < 2) ||
       (uVar7 = FUN_00bd50d0(param_1,param_2 + param_4 * 0x40 + 0x40), (uVar7 & 1) != 0)) {
      uVar7 = 0;
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
      do {
        uVar7 = uVar8;
        uVar6 = uVar7 << 1 | 1;
        uVar8 = uVar5;
        if (0 < (long)uVar6) {
          uVar8 = uVar6;
        }
      } while (((long)uVar8 < (long)uVar5) &&
              (uVar6 = FUN_00bd50d0(param_1,param_2 + (uVar8 + param_4) * 0x40), (uVar6 & 1) == 0));
    }
    if ((long)uVar8 <= (long)uVar5) {
      uVar5 = uVar8;
    }
  }
  else {
    uVar7 = param_4 + 1;
    if ((param_4 < 1) ||
       (uVar5 = FUN_00bd50d0(param_1,param_2 + param_4 * 0x40 + -0x40), (uVar5 & 1) == 0)) {
      uVar8 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar8 = uVar5;
        uVar6 = uVar8 << 1 | 1;
        uVar5 = uVar7;
        if (0 < (long)uVar6) {
          uVar5 = uVar6;
        }
      } while (((long)uVar5 <= param_4) &&
              (uVar6 = FUN_00bd50d0(param_1,param_2 + (param_4 - uVar5) * 0x40), (uVar6 & 1) != 0));
    }
    if ((long)uVar5 <= (long)uVar7) {
      uVar7 = uVar5;
    }
    uVar7 = -uVar7;
    uVar5 = -uVar8;
  }
  puVar9 = (ulong *)(param_2 + (param_4 + uVar7) * 0x40 + 0x40);
  lVar2 = (param_2 + (param_4 + uVar5) * 0x40) - (long)puVar9;
  if (lVar2 != 0) {
    uVar5 = lVar2 >> 6;
    do {
      uVar6 = uVar5 >> 1;
      puVar1 = puVar9 + uVar6 * 8;
      uVar11 = puVar1[1];
      uVar10 = *puVar1;
      FUN_00728e14(&local_a0,puVar1 + 2);
                    /* try { // try from 00bd6440 to 00bd6447 has its CatchHandler @ 00bd64ec */
      FUN_00728e14(&local_88,puVar1 + 5);
      uVar7 = *param_1;
      uVar8 = param_1[1];
      if (local_88 != (void *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      bVar4 = uVar8 < uVar11;
      if (uVar7 != uVar10) {
        bVar4 = uVar7 < uVar10;
      }
      uVar7 = uVar5 + ~uVar6;
      uVar5 = uVar6;
      if (!bVar4) {
        puVar9 = puVar1 + 8;
        uVar5 = uVar7;
      }
    } while (uVar5 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (long)puVar9 - param_2 >> 6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd650c  FUN_00bd650c  size=556

long FUN_00bd650c(ulong *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_00bd50d0(param_2 + param_4 * 0x40);
  if ((uVar4 & 1) == 0) {
    uVar4 = param_4 + 1;
    if ((param_4 < 1) ||
       (uVar6 = FUN_00bd50d0(param_2 + param_4 * 0x40 + -0x40,param_1), (uVar6 & 1) != 0)) {
      uVar7 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar7 = uVar6;
        uVar5 = uVar7 << 1 | 1;
        uVar6 = uVar4;
        if (0 < (long)uVar5) {
          uVar6 = uVar5;
        }
      } while (((long)uVar6 <= param_4) &&
              (uVar5 = FUN_00bd50d0(param_2 + (param_4 - uVar6) * 0x40,param_1), (uVar5 & 1) == 0));
    }
    if ((long)uVar6 <= (long)uVar4) {
      uVar4 = uVar6;
    }
    uVar4 = -uVar4;
    uVar6 = -uVar7;
  }
  else {
    uVar6 = param_3 - param_4;
    if (((long)uVar6 < 2) ||
       (uVar4 = FUN_00bd50d0(param_2 + param_4 * 0x40 + 0x40,param_1), (uVar4 & 1) == 0)) {
      uVar4 = 0;
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      do {
        uVar4 = uVar7;
        uVar5 = uVar4 << 1 | 1;
        uVar7 = uVar6;
        if (0 < (long)uVar5) {
          uVar7 = uVar5;
        }
      } while (((long)uVar7 < (long)uVar6) &&
              (uVar5 = FUN_00bd50d0(param_2 + (uVar7 + param_4) * 0x40,param_1), (uVar5 & 1) != 0));
    }
    if ((long)uVar7 <= (long)uVar6) {
      uVar6 = uVar7;
    }
  }
  puVar9 = (ulong *)(param_2 + (uVar4 + param_4) * 0x40 + 0x40);
  lVar1 = (param_2 + (uVar6 + param_4) * 0x40) - (long)puVar9;
  if (lVar1 != 0) {
    uVar4 = lVar1 >> 6;
    puVar8 = puVar9;
    do {
      uVar11 = param_1[1];
      uVar10 = *param_1;
      FUN_00728e14(&local_a0,param_1 + 2);
                    /* try { // try from 00bd6680 to 00bd668b has its CatchHandler @ 00bd6738 */
      FUN_00728e14(&local_88,param_1 + 5);
      uVar5 = uVar4 >> 1;
      puVar9 = puVar8 + uVar5 * 8;
      uVar6 = *puVar9;
      uVar7 = puVar9[1];
      if (local_88 != (void *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      bVar3 = uVar7 < uVar11;
      if (uVar6 != uVar10) {
        bVar3 = uVar6 < uVar10;
      }
      puVar9 = puVar9 + 8;
      uVar4 = uVar4 + ~uVar5;
      if (!bVar3) {
        puVar9 = puVar8;
        uVar4 = uVar5;
      }
      puVar8 = puVar9;
    } while (uVar4 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return (long)puVar9 - param_2 >> 6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd6758  FUN_00bd6758  size=376

void FUN_00bd6758(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar11 = param_1[4];
  uVar8 = param_1[3];
  uVar15 = param_1[1];
  uVar14 = *param_1;
  uVar7 = param_1[2];
  param_1[2] = 0;
  param_1[3] = 0;
  uVar12 = param_1[6];
  uVar9 = param_1[5];
  uVar6 = param_1[7];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (param_1 + 8 == param_2) {
    puVar5 = param_1 + 2;
    param_1[1] = uVar15;
    *param_1 = uVar14;
  }
  else {
    pvVar2 = (void *)0x0;
    do {
      puVar4 = param_1;
      puVar4[1] = puVar4[9];
      *puVar4 = puVar4[8];
      if (pvVar2 != (void *)0x0) {
        puVar4[3] = pvVar2;
        free(pvVar2);
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      uVar13 = puVar4[0xb];
      uVar10 = puVar4[10];
      pvVar2 = (void *)puVar4[5];
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[3] = uVar13;
      puVar4[2] = uVar10;
      puVar4[4] = puVar4[0xc];
      puVar4[0xc] = 0;
      if (pvVar2 != (void *)0x0) {
        puVar4[6] = pvVar2;
        free(pvVar2);
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
      }
      uVar13 = puVar4[0xe];
      uVar10 = puVar4[0xd];
      pvVar2 = (void *)puVar4[10];
      param_1 = puVar4 + 8;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[6] = uVar13;
      puVar4[5] = uVar10;
      puVar4[7] = puVar4[0xf];
      puVar4[0xf] = 0;
    } while (puVar4 + 0x10 != param_2);
    puVar5 = puVar4 + 10;
    puVar4[9] = uVar15;
    *param_1 = uVar14;
    if (pvVar2 != (void *)0x0) {
      puVar4[0xb] = pvVar2;
      free(pvVar2);
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
    }
  }
  *puVar5 = uVar7;
  pvVar2 = (void *)param_1[5];
  param_1[4] = uVar11;
  param_1[3] = uVar8;
  if (pvVar2 != (void *)0x0) {
    param_1[6] = pvVar2;
    free(pvVar2);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  param_1[7] = uVar6;
  param_1[6] = uVar12;
  param_1[5] = uVar9;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd68d0  FUN_00bd68d0  size=348

void FUN_00bd68d0(undefined8 *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar11 = *(undefined8 *)(param_2 + -0x38);
  uVar8 = *(undefined8 *)(param_2 + -0x40);
  uVar15 = *(undefined8 *)(param_2 + -0x28);
  uVar14 = *(undefined8 *)(param_2 + -0x30);
  uVar5 = *(undefined8 *)(param_2 + -0x20);
  uVar12 = *(undefined8 *)(param_2 + -0x10);
  uVar9 = *(undefined8 *)(param_2 + -0x18);
  uVar4 = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(param_2 + -0x30) = 0;
  *(undefined8 *)(param_2 + -0x28) = 0;
  *(undefined8 *)(param_2 + -0x20) = 0;
  *(undefined8 *)(param_2 + -0x18) = 0;
  *(undefined8 *)(param_2 + -0x10) = 0;
  *(undefined8 *)(param_2 + -8) = 0;
  if ((undefined8 *)(param_2 + -0x40) != param_1) {
    *(undefined8 *)(param_2 + -0x38) = *(undefined8 *)(param_2 + -0x78);
    *(undefined8 *)(param_2 + -0x40) = *(undefined8 *)(param_2 + -0x80);
    puVar7 = (undefined8 *)(param_2 + -0x80);
    while( true ) {
      puVar6 = puVar7;
      uVar13 = puVar6[3];
      uVar10 = puVar6[2];
      pvVar2 = (void *)puVar6[0xd];
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[0xb] = uVar13;
      puVar6[10] = uVar10;
      puVar6[0xc] = puVar6[4];
      puVar6[4] = 0;
      if (pvVar2 != (void *)0x0) {
        puVar6[0xe] = pvVar2;
        free(pvVar2);
        puVar6[0xd] = 0;
        puVar6[0xe] = 0;
        puVar6[0xf] = 0;
      }
      uVar13 = puVar6[6];
      uVar10 = puVar6[5];
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[0xe] = uVar13;
      puVar6[0xd] = uVar10;
      puVar6[0xf] = puVar6[7];
      puVar6[7] = 0;
      if (param_1 == puVar6) break;
      pvVar2 = (void *)puVar6[2];
      puVar7 = puVar6 + -8;
      puVar6[1] = puVar6[-7];
      *puVar6 = *puVar7;
      if (pvVar2 != (void *)0x0) {
        puVar6[3] = pvVar2;
        free(pvVar2);
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
      }
    }
  }
  param_1[1] = uVar11;
  *param_1 = uVar8;
  pvVar2 = (void *)param_1[2];
  if (pvVar2 != (void *)0x0) {
    param_1[3] = pvVar2;
    free(pvVar2);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  pvVar2 = (void *)param_1[5];
  param_1[4] = uVar5;
  param_1[3] = uVar15;
  param_1[2] = uVar14;
  if (pvVar2 != (void *)0x0) {
    param_1[6] = pvVar2;
    free(pvVar2);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  param_1[7] = uVar4;
  param_1[6] = uVar12;
  param_1[5] = uVar9;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd6a2c  FUN_00bd6a2c  size=744

void FUN_00bd6a2c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = param_1[2];
  puVar5 = (undefined8 *)*param_1;
  uVar6 = (long)param_3 - (long)param_2 >> 6;
  if (uVar6 <= (ulong)(lVar3 - (long)puVar5 >> 6)) {
    uVar8 = param_1[1] - (long)puVar5 >> 6;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar5));
    puVar7 = puVar2;
    if (uVar6 <= uVar8) {
      puVar7 = param_3;
    }
    if (puVar7 != param_2) {
      do {
        uVar9 = *param_2;
        pvVar1 = (void *)puVar5[2];
        puVar5[1] = param_2[1];
        *puVar5 = uVar9;
        if (pvVar1 != (void *)0x0) {
          puVar5[3] = pvVar1;
          free(pvVar1);
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
        }
        puVar5[2] = param_2[2];
        puVar5[3] = param_2[3];
        puVar5[4] = param_2[4];
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        pvVar1 = (void *)puVar5[5];
        if (pvVar1 != (void *)0x0) {
          puVar5[6] = pvVar1;
          free(pvVar1);
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
        }
        puVar5[5] = param_2[5];
        puVar5[6] = param_2[6];
        puVar5[7] = param_2[7];
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2 = param_2 + 8;
        puVar5 = puVar5 + 8;
      } while (param_2 != puVar7);
    }
    puVar4 = (undefined8 *)param_1[1];
    if (uVar8 < uVar6) {
      while (puVar7 != param_3) {
        uVar10 = puVar2[1];
        uVar9 = *puVar2;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[2] = 0;
        puVar4[1] = uVar10;
        *puVar4 = uVar9;
        puVar4[2] = puVar2[2];
        puVar4[3] = puVar2[3];
        puVar4[4] = puVar2[4];
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[5] = puVar2[5];
        puVar4[6] = puVar2[6];
        puVar4[7] = puVar2[7];
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar4 = puVar4 + 8;
        puVar2 = puVar2 + 8;
        puVar7 = puVar2;
      }
      param_1[1] = (long)puVar4;
    }
    else {
      while (puVar2 = puVar4, puVar2 != puVar5) {
        pvVar1 = (void *)puVar2[-3];
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        pvVar1 = (void *)puVar2[-6];
        puVar4 = puVar2 + -8;
        if (pvVar1 != (void *)0x0) {
          puVar2[-5] = pvVar1;
          free(pvVar1);
        }
      }
      param_1[1] = (long)puVar5;
    }
    return;
  }
  if (puVar5 != (undefined8 *)0x0) {
    puVar2 = puVar5;
    puVar7 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar5) {
      do {
        pvVar1 = (void *)puVar7[-3];
        if (pvVar1 != (void *)0x0) {
          puVar7[-2] = pvVar1;
          free(pvVar1);
        }
        pvVar1 = (void *)puVar7[-6];
        puVar2 = puVar7 + -8;
        if (pvVar1 != (void *)0x0) {
          puVar7[-5] = pvVar1;
          free(pvVar1);
        }
        puVar7 = puVar2;
      } while (puVar5 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = (long)puVar5;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar6 <= (ulong)(lVar3 >> 5)) {
      uVar6 = lVar3 >> 5;
    }
    if (0x1fffffffffffffe < (ulong)(lVar3 >> 6)) {
      uVar6 = 0x3ffffffffffffff;
    }
    if (uVar6 >> 0x3a == 0) {
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6 * 0x40);
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar5;
      param_1[2] = (long)(puVar5 + uVar6 * 8);
      if (param_2 != param_3) {
        do {
          uVar10 = param_2[1];
          uVar9 = *param_2;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[2] = 0;
          puVar5[1] = uVar10;
          *puVar5 = uVar9;
          puVar5[2] = param_2[2];
          puVar5[3] = param_2[3];
          puVar5[4] = param_2[4];
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = param_2[5];
          puVar5[6] = param_2[6];
          puVar5[7] = param_2[7];
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          param_2 = param_2 + 8;
          puVar5 = puVar5 + 8;
        } while (param_2 != param_3);
      }
      param_1[1] = (long)puVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00bd6d14  FUN_00bd6d14  size=3904

void FUN_00bd6d14(ulong *param_1,ulong *param_2)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *local_3e8;
  void *local_360;
  void *local_358;
  void *local_348;
  void *local_340;
  ulong local_330;
  ulong uStack_328;
  void *local_320;
  void *local_318;
  void *local_308;
  void *local_300;
  ulong local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  void *local_2d8;
  void *local_2c8;
  void *local_2c0;
  ulong local_2b0;
  ulong uStack_2a8;
  void *local_2a0;
  void *local_298;
  void *local_288;
  void *local_280;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  ulong local_230;
  ulong uStack_228;
  void *local_220;
  void *local_218;
  void *local_208;
  void *local_200;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  void *local_1d8;
  void *local_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  void *local_198;
  void *local_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  void *local_118;
  void *local_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_3e8 = param_2;
LAB_00bd6dd0:
  puVar11 = local_3e8 + -8;
  puVar8 = local_3e8 + -3;
  puVar17 = param_1;
LAB_00bd6df4:
  param_1 = puVar17;
  lVar9 = (long)local_3e8 - (long)param_1;
  uVar7 = lVar9 >> 6;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_00bd7818_caseD_0;
  case 2:
    uStack_128 = param_1[1];
    local_130 = *param_1;
    FUN_00728e14(&local_120,param_1 + 2);
    puVar17 = param_1 + 5;
                    /* try { // try from 00bd7840 to 00bd7847 has its CatchHandler @ 00bd7c54 */
    FUN_00728e14(&local_108,puVar17);
    bVar3 = local_3e8[-7] < uStack_128;
    if (local_3e8[-8] != local_130) {
      bVar3 = local_3e8[-8] < local_130;
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      free(local_120);
    }
    if (bVar3) {
      uStack_a8 = param_1[1];
      local_b0 = *param_1;
      uVar7 = param_1[2];
      uVar6 = param_1[3];
      uVar18 = param_1[4];
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      uVar22 = param_1[6];
      uVar20 = param_1[5];
      uVar16 = param_1[7];
      *puVar17 = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar21 = *puVar11;
      param_1[1] = local_3e8[-7];
      *param_1 = uVar21;
      param_1[2] = local_3e8[-6];
      param_1[3] = local_3e8[-5];
      param_1[4] = local_3e8[-4];
      local_3e8[-6] = 0;
      local_3e8[-5] = 0;
      local_3e8[-4] = 0;
      pvVar5 = (void *)param_1[5];
      if (pvVar5 != (void *)0x0) {
        param_1[6] = (ulong)pvVar5;
        free(pvVar5);
        *puVar17 = 0;
        param_1[6] = 0;
        param_1[7] = 0;
      }
      param_1[5] = local_3e8[-3];
      param_1[6] = local_3e8[-2];
      param_1[7] = local_3e8[-1];
      *puVar8 = 0;
      local_3e8[-2] = 0;
      local_3e8[-1] = 0;
      local_3e8[-7] = uStack_a8;
      *puVar11 = local_b0;
      pvVar5 = (void *)local_3e8[-6];
      if (pvVar5 == (void *)0x0) {
        local_3e8[-6] = uVar7;
        local_3e8[-5] = uVar6;
        local_3e8[-4] = uVar18;
      }
      else {
        local_3e8[-5] = (ulong)pvVar5;
        free(pvVar5);
        pvVar5 = (void *)local_3e8[-3];
        local_3e8[-6] = uVar7;
        local_3e8[-5] = uVar6;
        local_3e8[-4] = uVar18;
        if (pvVar5 != (void *)0x0) {
          local_3e8[-2] = (ulong)pvVar5;
          free(pvVar5);
        }
      }
      local_3e8[-1] = uVar16;
      local_3e8[-2] = uVar22;
      local_3e8[-3] = uVar20;
    }
    goto switchD_00bd7818_caseD_0;
  case 3:
    FUN_00bd7d98(param_1,param_1 + 8,puVar11);
    goto switchD_00bd7818_caseD_0;
  case 4:
    FUN_00bd84d0(param_1,param_1 + 8,param_1 + 0x10,puVar11);
    goto switchD_00bd7818_caseD_0;
  case 5:
    FUN_00bd8990(param_1,param_1 + 8,param_1 + 0x10,param_1 + 0x18,puVar11);
    goto switchD_00bd7818_caseD_0;
  }
  if (lVar9 < 0x1c0) {
    FUN_00bd7d98(param_1,param_1 + 8,param_1 + 0x10);
    if (param_1 + 0x18 == local_3e8) goto switchD_00bd7818_caseD_0;
    lVar9 = 0;
    puVar17 = param_1 + 0x18;
    puVar11 = param_1 + 0x10;
    goto LAB_00bd7a10;
  }
  uVar6 = uVar7;
  if ((long)uVar7 < 0) {
    uVar6 = uVar7 + 1;
  }
  lVar12 = (long)uVar6 >> 1;
  puVar17 = param_1 + lVar12 * 8;
  if (lVar9 < 0xf9c1) {
    iVar4 = FUN_00bd7d98(param_1,puVar17,puVar11);
  }
  else {
    uVar6 = uVar7 + 3;
    if (-1 < (long)uVar7) {
      uVar6 = uVar7;
    }
    iVar4 = FUN_00bd8990(param_1,param_1 + (uVar6 & 0xffffffffffffffc) * 2,puVar17,
                         puVar17 + (uVar6 & 0xffffffffffffffc) * 2,puVar11);
  }
  uStack_168 = puVar17[1];
  local_170 = *puVar17;
  FUN_00728e14(&local_160,param_1 + lVar12 * 8 + 2);
                    /* try { // try from 00bd6e94 to 00bd6e9f has its CatchHandler @ 00bd7ca4 */
  FUN_00728e14(&local_148,param_1 + lVar12 * 8 + 5);
  bVar3 = param_1[1] < uStack_168;
  if (*param_1 != local_170) {
    bVar3 = *param_1 < local_170;
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  puVar13 = local_3e8 + -0x10;
  if (bVar3) {
    puVar13 = param_1 + 8;
    puVar14 = puVar11;
    if (puVar13 < puVar11) {
LAB_00bd72d8:
      while( true ) {
        while( true ) {
          uStack_2e8 = puVar17[1];
          local_2f0 = *puVar17;
          FUN_00728e14(&local_2e0,puVar17 + 2);
                    /* try { // try from 00bd72f4 to 00bd72ff has its CatchHandler @ 00bd7d78 */
          FUN_00728e14(&local_2c8,puVar17 + 5);
          bVar3 = puVar13[1] < uStack_2e8;
          if (*puVar13 != local_2f0) {
            bVar3 = *puVar13 < local_2f0;
          }
          if (local_2c8 != (void *)0x0) {
            local_2c0 = local_2c8;
            free(local_2c8);
          }
          if (local_2e0 != (void *)0x0) {
            local_2d8 = local_2e0;
            free(local_2e0);
          }
          if (!bVar3) break;
          puVar13 = puVar13 + 8;
        }
        do {
          puVar15 = puVar14;
          uStack_328 = puVar17[1];
          local_330 = *puVar17;
          FUN_00728e14(&local_320,puVar17 + 2);
                    /* try { // try from 00bd7360 to 00bd736b has its CatchHandler @ 00bd7d64 */
          FUN_00728e14(&local_308,puVar17 + 5);
          bVar3 = puVar15[-7] < uStack_328;
          if (puVar15[-8] != local_330) {
            bVar3 = puVar15[-8] < local_330;
          }
          if (local_308 != (void *)0x0) {
            local_300 = local_308;
            free(local_308);
          }
          puVar14 = puVar15 + -8;
          if (local_320 != (void *)0x0) {
            local_318 = local_320;
            free(local_320);
          }
        } while (!bVar3);
        if (puVar14 < puVar13) break;
        uStack_a8 = puVar13[1];
        local_b0 = *puVar13;
        uVar7 = puVar13[2];
        uVar6 = puVar13[3];
        puVar13[2] = 0;
        uVar16 = puVar13[4];
        puVar13[3] = 0;
        puVar13[4] = 0;
        puVar19 = puVar13 + 5;
        uVar22 = puVar13[6];
        uVar20 = *puVar19;
        uVar18 = puVar13[7];
        puVar13[6] = 0;
        puVar13[7] = 0;
        *puVar19 = 0;
        uVar21 = *puVar14;
        puVar13[1] = puVar15[-7];
        *puVar13 = uVar21;
        puVar13[2] = puVar15[-6];
        puVar13[3] = puVar15[-5];
        puVar13[4] = puVar15[-4];
        puVar15[-6] = 0;
        puVar15[-5] = 0;
        puVar15[-4] = 0;
        pvVar5 = (void *)*puVar19;
        if (pvVar5 != (void *)0x0) {
          puVar13[6] = (ulong)pvVar5;
          free(pvVar5);
          *puVar19 = 0;
          puVar13[6] = 0;
          puVar13[7] = 0;
        }
        puVar13[5] = puVar15[-3];
        puVar13[6] = puVar15[-2];
        puVar13[7] = puVar15[-1];
        puVar15[-3] = 0;
        puVar15[-2] = 0;
        puVar15[-1] = 0;
        pvVar5 = (void *)puVar15[-6];
        puVar15[-7] = uStack_a8;
        *puVar14 = local_b0;
        if (pvVar5 == (void *)0x0) {
          puVar15[-6] = uVar7;
          puVar15[-5] = uVar6;
          puVar15[-4] = uVar16;
        }
        else {
          puVar15[-5] = (ulong)pvVar5;
          free(pvVar5);
          pvVar5 = (void *)puVar15[-3];
          puVar15[-6] = uVar7;
          puVar15[-5] = uVar6;
          puVar15[-4] = uVar16;
          if (pvVar5 != (void *)0x0) {
            puVar15[-2] = (ulong)pvVar5;
            free(pvVar5);
          }
        }
        puVar15[-1] = uVar18;
        iVar4 = iVar4 + 1;
        puVar15[-2] = uVar22;
        puVar15[-3] = uVar20;
        puVar15 = puVar14;
        if (puVar17 != puVar13) {
          puVar15 = puVar17;
        }
        puVar13 = puVar13 + 8;
        puVar17 = puVar15;
      }
    }
  }
  else {
    do {
      puVar14 = puVar13;
      if (param_1 == puVar14) {
        uStack_1a8 = local_3e8[-7];
        local_1b0 = *puVar11;
        FUN_00728e14(&local_1a0,local_3e8 + -6);
                    /* try { // try from 00bd6f88 to 00bd6f93 has its CatchHandler @ 00bd7c68 */
        FUN_00728e14(&local_188,puVar8);
        bVar3 = param_1[1] < uStack_1a8;
        if (*param_1 != local_1b0) {
          bVar3 = *param_1 < local_1b0;
        }
        if (local_188 != (void *)0x0) {
          local_180 = local_188;
          free(local_188);
        }
        if (local_1a0 != (void *)0x0) {
          local_198 = local_1a0;
          free(local_1a0);
        }
        puVar17 = param_1 + 8;
        if (bVar3) goto LAB_00bd7600;
        if (puVar17 == puVar11) goto switchD_00bd7818_caseD_0;
        puVar17 = param_1 + 0x10;
        goto LAB_00bd6ff0;
      }
      uStack_2a8 = puVar17[1];
      local_2b0 = *puVar17;
      FUN_00728e14(&local_2a0,param_1 + lVar12 * 8 + 2);
                    /* try { // try from 00bd6f24 to 00bd6f2f has its CatchHandler @ 00bd7d28 */
      FUN_00728e14(&local_288,param_1 + lVar12 * 8 + 5);
      bVar3 = puVar14[1] < uStack_2a8;
      if (*puVar14 != local_2b0) {
        bVar3 = *puVar14 < local_2b0;
      }
      if (local_288 != (void *)0x0) {
        local_280 = local_288;
        free(local_288);
      }
      if (local_2a0 != (void *)0x0) {
        local_298 = local_2a0;
        free(local_2a0);
      }
      puVar13 = puVar14 + -8;
    } while (!bVar3);
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    uVar16 = param_1[4];
    uVar7 = param_1[2];
    uVar6 = param_1[3];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    puVar13 = param_1 + 5;
    uVar22 = param_1[6];
    uVar20 = *puVar13;
    uVar18 = param_1[7];
    param_1[6] = 0;
    param_1[7] = 0;
    *puVar13 = 0;
    uVar21 = *puVar14;
    param_1[1] = puVar14[1];
    *param_1 = uVar21;
    param_1[2] = puVar14[2];
    param_1[3] = puVar14[3];
    param_1[4] = puVar14[4];
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14[4] = 0;
    pvVar5 = (void *)*puVar13;
    if (pvVar5 != (void *)0x0) {
      param_1[6] = (ulong)pvVar5;
      free(pvVar5);
      *puVar13 = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    param_1[5] = puVar14[5];
    param_1[6] = puVar14[6];
    param_1[7] = puVar14[7];
    puVar14[5] = 0;
    puVar14[6] = 0;
    puVar14[7] = 0;
    puVar14[1] = uStack_a8;
    *puVar14 = local_b0;
    pvVar5 = (void *)puVar14[2];
    if (pvVar5 == (void *)0x0) {
      puVar14[2] = uVar7;
      puVar14[3] = uVar6;
      puVar14[4] = uVar16;
    }
    else {
      puVar14[3] = (ulong)pvVar5;
      free(pvVar5);
      pvVar5 = (void *)puVar14[5];
      puVar14[2] = uVar7;
      puVar14[3] = uVar6;
      puVar14[4] = uVar16;
      if (pvVar5 != (void *)0x0) {
        puVar14[6] = (ulong)pvVar5;
        free(pvVar5);
      }
    }
    puVar14[7] = uVar18;
    iVar4 = iVar4 + 1;
    puVar14[6] = uVar22;
    puVar14[5] = uVar20;
    puVar13 = param_1 + 8;
    if (puVar13 < puVar14) goto LAB_00bd72d8;
  }
  if (puVar13 == puVar17) {
LAB_00bd7490:
    if (iVar4 == 0) {
LAB_00bd74c0:
      uVar7 = FUN_00bd8fbc(param_1,puVar13);
      uVar6 = FUN_00bd8fbc(puVar13 + 8,local_3e8);
      if ((uVar6 & 1) != 0) goto LAB_00bd77f8;
      puVar17 = puVar13 + 8;
      if ((uVar7 & 1) != 0) goto LAB_00bd6df4;
    }
  }
  else {
    uVar6 = puVar13[1];
    uVar7 = *puVar13;
    FUN_00728e14(&local_360,puVar13 + 2);
    puVar14 = puVar13 + 5;
                    /* try { // try from 00bd718c to 00bd7197 has its CatchHandler @ 00bd7c7c */
    FUN_00728e14(&local_348,puVar14);
    bVar3 = puVar17[1] < uVar6;
    if (*puVar17 != uVar7) {
      bVar3 = *puVar17 < uVar7;
    }
    if (local_348 != (void *)0x0) {
      local_340 = local_348;
      free(local_348);
    }
    if (local_360 != (void *)0x0) {
      local_358 = local_360;
      free(local_360);
    }
    if (!bVar3) goto LAB_00bd7490;
    uStack_a8 = puVar13[1];
    local_b0 = *puVar13;
    uVar7 = puVar13[2];
    uVar6 = puVar13[3];
    uVar16 = puVar13[4];
    puVar13[2] = 0;
    puVar13[3] = 0;
    puVar13[4] = 0;
    uVar22 = puVar13[6];
    uVar20 = puVar13[5];
    uVar18 = puVar13[7];
    *puVar14 = 0;
    puVar13[6] = 0;
    puVar13[7] = 0;
    uVar21 = *puVar17;
    puVar13[1] = puVar17[1];
    *puVar13 = uVar21;
    puVar13[2] = puVar17[2];
    puVar13[3] = puVar17[3];
    puVar13[4] = puVar17[4];
    puVar17[2] = 0;
    puVar17[3] = 0;
    puVar17[4] = 0;
    pvVar5 = (void *)puVar13[5];
    if (pvVar5 != (void *)0x0) {
      puVar13[6] = (ulong)pvVar5;
      free(pvVar5);
      *puVar14 = 0;
      puVar13[6] = 0;
      puVar13[7] = 0;
    }
    puVar13[5] = puVar17[5];
    puVar13[6] = puVar17[6];
    puVar13[7] = puVar17[7];
    puVar17[5] = 0;
    puVar17[6] = 0;
    puVar17[7] = 0;
    pvVar5 = (void *)puVar17[2];
    puVar17[1] = uStack_a8;
    *puVar17 = local_b0;
    if (pvVar5 == (void *)0x0) {
      puVar17[4] = uVar16;
      puVar17[2] = uVar7;
      puVar17[3] = uVar6;
    }
    else {
      puVar17[3] = (ulong)pvVar5;
      free(pvVar5);
      pvVar5 = (void *)puVar17[5];
      puVar17[4] = uVar16;
      puVar17[2] = uVar7;
      puVar17[3] = uVar6;
      if (pvVar5 != (void *)0x0) {
        puVar17[6] = (ulong)pvVar5;
        free(pvVar5);
      }
    }
    puVar17[7] = uVar18;
    puVar17[6] = uVar22;
    puVar17[5] = uVar20;
    if (iVar4 == -1) goto LAB_00bd74c0;
  }
  if ((long)local_3e8 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
    FUN_00bd6d14(puVar13 + 8);
    local_3e8 = puVar13;
    goto LAB_00bd6dd0;
  }
  FUN_00bd6d14(param_1,puVar13);
  puVar17 = puVar13 + 8;
  goto LAB_00bd6df4;
LAB_00bd6ff0:
  uStack_1e8 = puVar17[-7];
  local_1f0 = puVar17[-8];
  FUN_00728e14(&local_1e0,puVar17 + -6);
                    /* try { // try from 00bd7008 to 00bd700f has its CatchHandler @ 00bd7cb8 */
  FUN_00728e14(&local_1c8,puVar17 + -3);
  bVar3 = param_1[1] < uStack_1e8;
  if (*param_1 != local_1f0) {
    bVar3 = *param_1 < local_1f0;
  }
  if (local_1c8 != (void *)0x0) {
    local_1c0 = local_1c8;
    free(local_1c8);
  }
  if (local_1e0 != (void *)0x0) {
    local_1d8 = local_1e0;
    free(local_1e0);
  }
  if (bVar3) goto LAB_00bd7510;
  puVar17 = puVar17 + 8;
  if (local_3e8 == puVar17) goto switchD_00bd7818_caseD_0;
  goto LAB_00bd6ff0;
LAB_00bd7510:
  uStack_a8 = puVar17[-7];
  local_b0 = puVar17[-8];
  puVar13 = puVar17 + -3;
  uVar22 = puVar17[-2];
  uVar20 = *puVar13;
  uVar7 = puVar17[-6];
  uVar6 = puVar17[-5];
  uVar18 = puVar17[-4];
  puVar17[-5] = 0;
  puVar17[-4] = 0;
  puVar17[-6] = 0;
  uVar16 = puVar17[-1];
  *puVar13 = 0;
  puVar17[-2] = 0;
  puVar17[-1] = 0;
  uVar21 = *puVar11;
  puVar17[-7] = local_3e8[-7];
  puVar17[-8] = uVar21;
  puVar17[-6] = local_3e8[-6];
  puVar17[-5] = local_3e8[-5];
  puVar17[-4] = local_3e8[-4];
  local_3e8[-6] = 0;
  local_3e8[-5] = 0;
  local_3e8[-4] = 0;
  pvVar5 = (void *)*puVar13;
  if (pvVar5 != (void *)0x0) {
    puVar17[-2] = (ulong)pvVar5;
    free(pvVar5);
    *puVar13 = 0;
    puVar17[-2] = 0;
    puVar17[-1] = 0;
  }
  puVar17[-3] = local_3e8[-3];
  puVar17[-2] = local_3e8[-2];
  puVar17[-1] = local_3e8[-1];
  *puVar8 = 0;
  local_3e8[-2] = 0;
  local_3e8[-1] = 0;
  local_3e8[-7] = uStack_a8;
  *puVar11 = local_b0;
  pvVar5 = (void *)local_3e8[-6];
  if (pvVar5 == (void *)0x0) {
    local_3e8[-6] = uVar7;
    local_3e8[-5] = uVar6;
    local_3e8[-4] = uVar18;
  }
  else {
    local_3e8[-5] = (ulong)pvVar5;
    free(pvVar5);
    pvVar5 = (void *)local_3e8[-3];
    local_3e8[-6] = uVar7;
    local_3e8[-5] = uVar6;
    local_3e8[-4] = uVar18;
    if (pvVar5 != (void *)0x0) {
      local_3e8[-2] = (ulong)pvVar5;
      free(pvVar5);
    }
  }
  local_3e8[-1] = uVar16;
  local_3e8[-2] = uVar22;
  local_3e8[-3] = uVar20;
LAB_00bd7600:
  puVar13 = puVar11;
  if (puVar17 == puVar11) goto switchD_00bd7818_caseD_0;
  while( true ) {
    while( true ) {
      uStack_228 = puVar17[1];
      local_230 = *puVar17;
      FUN_00728e14(&local_220,puVar17 + 2);
                    /* try { // try from 00bd7634 to 00bd763b has its CatchHandler @ 00bd7d50 */
      FUN_00728e14(&local_208,puVar17 + 5);
      bVar3 = param_1[1] < uStack_228;
      if (*param_1 != local_230) {
        bVar3 = *param_1 < local_230;
      }
      if (local_208 != (void *)0x0) {
        local_200 = local_208;
        free(local_208);
      }
      if (local_220 != (void *)0x0) {
        local_218 = local_220;
        free(local_220);
      }
      if (bVar3) break;
      puVar17 = puVar17 + 8;
    }
    do {
      puVar14 = puVar13;
      uStack_268 = puVar14[-7];
      local_270 = puVar14[-8];
      FUN_00728e14(&local_260,puVar14 + -6);
                    /* try { // try from 00bd76a4 to 00bd76ab has its CatchHandler @ 00bd7d3c */
      FUN_00728e14(&local_248,puVar14 + -3);
      bVar3 = param_1[1] < uStack_268;
      if (*param_1 != local_270) {
        bVar3 = *param_1 < local_270;
      }
      if (local_248 != (void *)0x0) {
        local_240 = local_248;
        free(local_248);
      }
      puVar13 = puVar14 + -8;
      if (local_260 != (void *)0x0) {
        local_258 = local_260;
        free(local_260);
      }
    } while (bVar3);
    if (puVar13 <= puVar17) break;
    uStack_a8 = puVar17[1];
    local_b0 = *puVar17;
    uVar16 = puVar17[4];
    uVar7 = puVar17[2];
    uVar6 = puVar17[3];
    puVar17[3] = 0;
    puVar17[4] = 0;
    puVar17[2] = 0;
    puVar15 = puVar17 + 5;
    uVar22 = puVar17[6];
    uVar20 = *puVar15;
    uVar18 = puVar17[7];
    puVar17[6] = 0;
    puVar17[7] = 0;
    *puVar15 = 0;
    uVar21 = *puVar13;
    puVar17[1] = puVar14[-7];
    *puVar17 = uVar21;
    puVar17[2] = puVar14[-6];
    puVar17[3] = puVar14[-5];
    puVar17[4] = puVar14[-4];
    puVar14[-6] = 0;
    puVar14[-5] = 0;
    puVar14[-4] = 0;
    pvVar5 = (void *)*puVar15;
    if (pvVar5 != (void *)0x0) {
      puVar17[6] = (ulong)pvVar5;
      free(pvVar5);
      *puVar15 = 0;
      puVar17[6] = 0;
      puVar17[7] = 0;
    }
    puVar17[5] = puVar14[-3];
    puVar17[6] = puVar14[-2];
    puVar17[7] = puVar14[-1];
    puVar14[-3] = 0;
    puVar14[-2] = 0;
    puVar14[-1] = 0;
    pvVar5 = (void *)puVar14[-6];
    puVar14[-7] = uStack_a8;
    *puVar13 = local_b0;
    if (pvVar5 == (void *)0x0) {
      puVar14[-6] = uVar7;
      puVar14[-5] = uVar6;
      puVar14[-4] = uVar16;
    }
    else {
      puVar14[-5] = (ulong)pvVar5;
      free(pvVar5);
      pvVar5 = (void *)puVar14[-3];
      puVar14[-6] = uVar7;
      puVar14[-5] = uVar6;
      puVar14[-4] = uVar16;
      if (pvVar5 != (void *)0x0) {
        puVar14[-2] = (ulong)pvVar5;
        free(pvVar5);
      }
    }
    puVar14[-1] = uVar18;
    puVar17 = puVar17 + 8;
    puVar14[-2] = uVar22;
    puVar14[-3] = uVar20;
  }
  goto LAB_00bd6df4;
LAB_00bd77f8:
  local_3e8 = puVar13;
  if ((uVar7 & 1) != 0) goto switchD_00bd7818_caseD_0;
  goto LAB_00bd6dd0;
LAB_00bd7a10:
  do {
    puVar8 = puVar17;
    uStack_a8 = puVar11[1];
    local_b0 = *puVar11;
    FUN_00728e14(&local_a0,puVar11 + 2);
                    /* try { // try from 00bd7a30 to 00bd7a37 has its CatchHandler @ 00bd7c90 */
    FUN_00728e14(&local_88,puVar11 + 5);
    bVar3 = puVar8[1] < uStack_a8;
    if (*puVar8 != local_b0) {
      bVar3 = *puVar8 < local_b0;
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    if (bVar3) {
      uVar16 = puVar8[2];
      uVar7 = *puVar8;
      uVar6 = puVar8[1];
      uVar23 = puVar8[4];
      uVar22 = puVar8[3];
      uVar21 = puVar8[7];
      uVar20 = puVar8[6];
      uVar18 = puVar8[5];
      pvVar5 = (void *)0x0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[6] = 0;
      puVar8[7] = 0;
      lVar12 = lVar9;
      while( true ) {
        *(undefined8 *)((long)param_1 + lVar12 + 200) =
             *(undefined8 *)((long)param_1 + lVar12 + 0x88);
        *(undefined8 *)((long)param_1 + lVar12 + 0xc0) =
             *(undefined8 *)((long)param_1 + lVar12 + 0x80);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)param_1 + lVar12 + 0xd8) = pvVar5;
          free(pvVar5);
          *(undefined8 *)((long)param_1 + lVar12 + 0xd0) = 0;
          *(undefined8 *)((long)param_1 + lVar12 + 0xd8) = 0;
          *(undefined8 *)((long)param_1 + lVar12 + 0xe0) = 0;
        }
        uVar1 = *(undefined8 *)((long)param_1 + lVar12 + 0x98);
        uVar10 = *(undefined8 *)((long)param_1 + lVar12 + 0xa0);
        pvVar5 = *(void **)((long)param_1 + lVar12 + 0xe8);
        *(undefined8 *)((long)param_1 + lVar12 + 0x98) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xa0) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xd0) =
             *(undefined8 *)((long)param_1 + lVar12 + 0x90);
        *(undefined8 *)((long)param_1 + lVar12 + 0xd8) = uVar1;
        *(undefined8 *)((long)param_1 + lVar12 + 0xe0) = uVar10;
        *(undefined8 *)((long)param_1 + lVar12 + 0x90) = 0;
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)param_1 + lVar12 + 0xf0) = pvVar5;
          free(pvVar5);
          *(undefined8 *)((long)param_1 + lVar12 + 0xe8) = 0;
          *(undefined8 *)((long)param_1 + lVar12 + 0xf0) = 0;
          *(undefined8 *)((long)param_1 + lVar12 + 0xf8) = 0;
        }
        *(undefined8 *)((long)param_1 + lVar12 + 0xe8) =
             *(undefined8 *)((long)param_1 + lVar12 + 0xa8);
        uVar1 = *(undefined8 *)((long)param_1 + lVar12 + 0xb0);
        uVar10 = *(undefined8 *)((long)param_1 + lVar12 + 0xb8);
        *(undefined8 *)((long)param_1 + lVar12 + 0xb0) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xb8) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xa8) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xf0) = uVar1;
        *(undefined8 *)((long)param_1 + lVar12 + 0xf8) = uVar10;
        if (lVar12 == -0x80) {
          *param_1 = uVar7;
          param_1[1] = uVar6;
          pvVar5 = (void *)param_1[2];
          puVar17 = param_1;
          goto joined_r0x00bd7bc0;
        }
        uStack_e8 = *(ulong *)((long)param_1 + lVar12 + 0x48);
        local_f0 = *(ulong *)((long)param_1 + lVar12 + 0x40);
                    /* try { // try from 00bd7b44 to 00bd7b4b has its CatchHandler @ 00bd7d04 */
        FUN_00728e14(&local_e0,(long)param_1 + lVar12 + 0x50);
                    /* try { // try from 00bd7b54 to 00bd7b5b has its CatchHandler @ 00bd7ccc */
        FUN_00728e14(&local_c8,(long)param_1 + lVar12 + 0x68);
        bVar3 = uVar6 < uStack_e8;
        if (uVar7 != local_f0) {
          bVar3 = uVar7 < local_f0;
        }
        if (local_c8 != (void *)0x0) {
          local_c0 = local_c8;
          free(local_c8);
        }
        if (local_e0 != (void *)0x0) {
          local_d8 = local_e0;
          free(local_e0);
        }
        if (!bVar3) break;
        pvVar5 = *(void **)((long)param_1 + lVar12 + 0x90);
        lVar12 = lVar12 + -0x40;
      }
      puVar17 = (ulong *)((long)param_1 + lVar12 + 0x80);
      *puVar17 = uVar7;
      *(ulong *)((long)param_1 + lVar12 + 0x88) = uVar6;
      pvVar5 = *(void **)((long)param_1 + lVar12 + 0x90);
joined_r0x00bd7bc0:
      if (pvVar5 != (void *)0x0) {
        puVar17[3] = (ulong)pvVar5;
        free(pvVar5);
        *(undefined8 *)((long)param_1 + lVar12 + 0x90) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0x98) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xa0) = 0;
      }
      *(ulong *)((long)param_1 + lVar12 + 0x90) = uVar16;
      puVar17[4] = uVar23;
      puVar17[3] = uVar22;
      pvVar5 = *(void **)((long)param_1 + lVar12 + 0xa8);
      if (pvVar5 != (void *)0x0) {
        puVar17[6] = (ulong)pvVar5;
        free(pvVar5);
        *(undefined8 *)((long)param_1 + lVar12 + 0xa8) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xb0) = 0;
        *(undefined8 *)((long)param_1 + lVar12 + 0xb8) = 0;
      }
      *(ulong *)((long)param_1 + lVar12 + 0xa8) = uVar18;
      puVar17[7] = uVar21;
      puVar17[6] = uVar20;
    }
    lVar9 = lVar9 + 0x40;
    puVar17 = puVar8 + 8;
    puVar11 = puVar8;
  } while (puVar8 + 8 != local_3e8);
switchD_00bd7818_caseD_0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bd7d98  FUN_00bd7d98  size=1736

void FUN_00bd7d98(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  void *pvVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  void *local_1b0;
  void *local_1a8;
  void *local_198;
  void *local_190;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  puVar1 = param_1 + 2;
  uStack_b8 = param_1[1];
  local_c0 = *param_1;
  FUN_00728e14(&local_b0,puVar1);
  puVar2 = param_1 + 5;
                    /* try { // try from 00bd7df0 to 00bd7df7 has its CatchHandler @ 00bd84b0 */
  FUN_00728e14(&local_98,puVar2);
  bVar7 = param_2[1] < uStack_b8;
  if (*param_2 != local_c0) {
    bVar7 = *param_2 < local_c0;
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (bVar7) {
    uStack_178 = param_2[1];
    local_180 = *param_2;
    puVar3 = param_2 + 2;
    FUN_00728e14(&local_170,puVar3);
    puVar4 = param_2 + 5;
                    /* try { // try from 00bd7e5c to 00bd7e63 has its CatchHandler @ 00bd849c */
    FUN_00728e14(&local_158,puVar4);
    bVar7 = param_3[1] < uStack_178;
    if (*param_3 != local_180) {
      bVar7 = *param_3 < local_180;
    }
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      free(local_158);
    }
    if (local_170 != (void *)0x0) {
      local_168 = local_170;
      free(local_170);
    }
    uStack_78 = param_1[1];
    local_80 = *param_1;
    uVar15 = param_1[2];
    uVar11 = param_1[3];
    uVar10 = param_1[4];
    *puVar1 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    uVar5 = param_1[5];
    uVar12 = param_1[6];
    uVar13 = param_1[7];
    *puVar2 = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    if (!bVar7) {
      uVar14 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar14;
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      *puVar3 = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      pvVar8 = (void *)param_1[5];
      if (pvVar8 != (void *)0x0) {
        param_1[6] = (ulong)pvVar8;
        free(pvVar8);
        *puVar2 = 0;
        param_1[6] = 0;
        param_1[7] = 0;
      }
      param_1[5] = param_2[5];
      param_1[6] = param_2[6];
      param_1[7] = param_2[7];
      *puVar4 = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      pvVar8 = (void *)param_2[2];
      param_2[1] = uStack_78;
      *param_2 = local_80;
      if (pvVar8 == (void *)0x0) {
        param_2[2] = uVar15;
        param_2[3] = uVar11;
        param_2[4] = uVar10;
      }
      else {
        param_2[3] = (ulong)pvVar8;
        free(pvVar8);
        pvVar8 = (void *)param_2[5];
        param_2[2] = uVar15;
        param_2[3] = uVar11;
        param_2[4] = uVar10;
        if (pvVar8 != (void *)0x0) {
          param_2[6] = (ulong)pvVar8;
          free(pvVar8);
        }
      }
      uVar11 = param_2[1];
      uVar15 = *param_2;
      param_2[5] = uVar5;
      param_2[6] = uVar12;
      param_2[7] = uVar13;
      FUN_00728e14(&local_1b0,puVar3);
                    /* try { // try from 00bd82dc to 00bd82e3 has its CatchHandler @ 00bd8460 */
      FUN_00728e14(&local_198,puVar4);
      bVar7 = param_3[1] < uVar11;
      if (*param_3 != uVar15) {
        bVar7 = *param_3 < uVar15;
      }
      if (local_198 != (void *)0x0) {
        local_190 = local_198;
        free(local_198);
      }
      if (local_1b0 != (void *)0x0) {
        local_1a8 = local_1b0;
        free(local_1b0);
      }
      if (bVar7) {
        uStack_78 = param_2[1];
        local_80 = *param_2;
        uVar15 = param_2[2];
        uVar5 = param_2[3];
        uVar12 = param_2[4];
        *puVar3 = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        uVar14 = param_2[6];
        uVar10 = param_2[5];
        uVar11 = param_2[7];
        *puVar4 = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        uVar13 = *param_3;
        param_2[1] = param_3[1];
        *param_2 = uVar13;
        param_2[2] = param_3[2];
        param_2[3] = param_3[3];
        param_2[4] = param_3[4];
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        pvVar8 = (void *)param_2[5];
        if (pvVar8 != (void *)0x0) {
          param_2[6] = (ulong)pvVar8;
          free(pvVar8);
          *puVar4 = 0;
          param_2[6] = 0;
          param_2[7] = 0;
        }
        param_2[5] = param_3[5];
        param_2[6] = param_3[6];
        param_2[7] = param_3[7];
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        pvVar8 = (void *)param_3[2];
        param_3[1] = uStack_78;
        *param_3 = local_80;
        if (pvVar8 == (void *)0x0) {
          param_3[2] = uVar15;
          param_3[3] = uVar5;
          param_3[4] = uVar12;
        }
        else {
          param_3[3] = (ulong)pvVar8;
          free(pvVar8);
          pvVar8 = (void *)param_3[5];
          param_3[2] = uVar15;
          param_3[3] = uVar5;
          param_3[4] = uVar12;
          if (pvVar8 != (void *)0x0) {
            param_3[6] = (ulong)pvVar8;
            free(pvVar8);
          }
        }
        uVar9 = 2;
        param_3[7] = uVar11;
        param_3[6] = uVar14;
        param_3[5] = uVar10;
      }
      else {
        uVar9 = 1;
      }
      goto LAB_00bd842c;
    }
    uVar14 = *param_3;
    param_1[1] = param_3[1];
    *param_1 = uVar14;
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    pvVar8 = (void *)param_1[5];
    if (pvVar8 != (void *)0x0) {
      param_1[6] = (ulong)pvVar8;
      free(pvVar8);
      *puVar2 = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    param_1[7] = param_3[7];
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    pvVar8 = (void *)param_3[2];
    param_3[1] = uStack_78;
    *param_3 = local_80;
    if (pvVar8 == (void *)0x0) {
      param_3[2] = uVar15;
      param_3[3] = uVar11;
      param_3[4] = uVar10;
    }
    else {
      param_3[3] = (ulong)pvVar8;
      free(pvVar8);
      pvVar8 = (void *)param_3[5];
      param_3[2] = uVar15;
      param_3[3] = uVar11;
      param_3[4] = uVar10;
      if (pvVar8 != (void *)0x0) {
        param_3[6] = (ulong)pvVar8;
        free(pvVar8);
      }
    }
    param_3[5] = uVar5;
    param_3[6] = uVar12;
    param_3[7] = uVar13;
  }
  else {
    uStack_f8 = param_2[1];
    local_100 = *param_2;
    puVar3 = param_2 + 2;
    FUN_00728e14(&local_f0,puVar3);
    puVar4 = param_2 + 5;
                    /* try { // try from 00bd7f94 to 00bd7f9b has its CatchHandler @ 00bd8488 */
    FUN_00728e14(&local_d8,puVar4);
    bVar7 = param_3[1] < uStack_f8;
    if (*param_3 != local_100) {
      bVar7 = *param_3 < local_100;
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (!bVar7) {
      uVar9 = 0;
      goto LAB_00bd842c;
    }
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uVar15 = param_2[2];
    uVar5 = param_2[3];
    uVar11 = param_2[4];
    *puVar3 = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    uVar14 = param_2[6];
    uVar10 = param_2[5];
    uVar12 = param_2[7];
    *puVar4 = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    uVar13 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar13;
    param_2[2] = param_3[2];
    param_2[3] = param_3[3];
    param_2[4] = param_3[4];
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    pvVar8 = (void *)param_2[5];
    if (pvVar8 != (void *)0x0) {
      param_2[6] = (ulong)pvVar8;
      free(pvVar8);
      *puVar4 = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    param_2[5] = param_3[5];
    param_2[6] = param_3[6];
    param_2[7] = param_3[7];
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    pvVar8 = (void *)param_3[2];
    param_3[1] = uStack_78;
    *param_3 = local_80;
    if (pvVar8 == (void *)0x0) {
      param_3[2] = uVar15;
      param_3[3] = uVar5;
      param_3[4] = uVar11;
    }
    else {
      param_3[3] = (ulong)pvVar8;
      free(pvVar8);
      pvVar8 = (void *)param_3[5];
      param_3[2] = uVar15;
      param_3[3] = uVar5;
      param_3[4] = uVar11;
      if (pvVar8 != (void *)0x0) {
        param_3[6] = (ulong)pvVar8;
        free(pvVar8);
      }
    }
    param_3[7] = uVar12;
    param_3[6] = uVar14;
    param_3[5] = uVar10;
    uStack_138 = param_1[1];
    local_140 = *param_1;
    FUN_00728e14(&local_130,puVar1);
                    /* try { // try from 00bd8198 to 00bd819f has its CatchHandler @ 00bd8474 */
    FUN_00728e14(&local_118,puVar2);
    bVar7 = param_2[1] < uStack_138;
    if (*param_2 != local_140) {
      bVar7 = *param_2 < local_140;
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      free(local_118);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      free(local_130);
    }
    if (bVar7) {
      uStack_78 = param_1[1];
      local_80 = *param_1;
      uVar15 = param_1[2];
      uVar5 = param_1[3];
      uVar12 = param_1[4];
      *puVar1 = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      uVar14 = param_1[6];
      uVar10 = param_1[5];
      uVar11 = param_1[7];
      *puVar2 = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar13 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar13;
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      *puVar3 = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      pvVar8 = (void *)param_1[5];
      if (pvVar8 != (void *)0x0) {
        param_1[6] = (ulong)pvVar8;
        free(pvVar8);
        *puVar2 = 0;
        param_1[6] = 0;
        param_1[7] = 0;
      }
      param_1[5] = param_2[5];
      param_1[6] = param_2[6];
      param_1[7] = param_2[7];
      *puVar4 = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      pvVar8 = (void *)param_2[2];
      param_2[1] = uStack_78;
      *param_2 = local_80;
      if (pvVar8 == (void *)0x0) {
        param_2[2] = uVar15;
        param_2[3] = uVar5;
        param_2[4] = uVar12;
      }
      else {
        param_2[3] = (ulong)pvVar8;
        free(pvVar8);
        pvVar8 = (void *)param_2[5];
        param_2[2] = uVar15;
        param_2[3] = uVar5;
        param_2[4] = uVar12;
        if (pvVar8 != (void *)0x0) {
          param_2[6] = (ulong)pvVar8;
          free(pvVar8);
        }
      }
      param_2[7] = uVar11;
      uVar9 = 2;
      param_2[6] = uVar14;
      param_2[5] = uVar10;
      goto LAB_00bd842c;
    }
  }
  uVar9 = 1;
LAB_00bd842c:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00bd84d0  FUN_00bd84d0  size=1144

int FUN_00bd84d0(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar7 = FUN_00bd7d98();
  uStack_b8 = param_3[1];
  local_c0 = *param_3;
  puVar1 = param_3 + 2;
  FUN_00728e14(&local_b0,puVar1);
  puVar2 = param_3 + 5;
                    /* try { // try from 00bd8534 to 00bd853b has its CatchHandler @ 00bd8970 */
  FUN_00728e14(&local_98,puVar2);
  bVar6 = param_4[1] < uStack_b8;
  if (*param_4 != local_c0) {
    bVar6 = *param_4 < local_c0;
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  iVar10 = iVar7;
  if (bVar6) {
    uStack_78 = param_3[1];
    local_80 = *param_3;
    uVar14 = param_3[2];
    uVar16 = param_3[3];
    uVar11 = param_3[4];
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    uVar15 = param_3[6];
    uVar12 = param_3[5];
    uVar9 = param_3[7];
    *puVar2 = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    uVar13 = *param_4;
    param_3[1] = param_4[1];
    *param_3 = uVar13;
    param_3[2] = param_4[2];
    param_3[3] = param_4[3];
    param_3[4] = param_4[4];
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    pvVar8 = (void *)param_3[5];
    if (pvVar8 != (void *)0x0) {
      param_3[6] = (ulong)pvVar8;
      free(pvVar8);
      *puVar2 = 0;
      param_3[6] = 0;
      param_3[7] = 0;
    }
    param_3[5] = param_4[5];
    param_3[6] = param_4[6];
    param_3[7] = param_4[7];
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    pvVar8 = (void *)param_4[2];
    param_4[1] = uStack_78;
    *param_4 = local_80;
    if (pvVar8 == (void *)0x0) {
      param_4[2] = uVar14;
      param_4[3] = uVar16;
      param_4[4] = uVar11;
    }
    else {
      param_4[3] = (ulong)pvVar8;
      free(pvVar8);
      pvVar8 = (void *)param_4[5];
      param_4[2] = uVar14;
      param_4[3] = uVar16;
      param_4[4] = uVar11;
      if (pvVar8 != (void *)0x0) {
        param_4[6] = (ulong)pvVar8;
        free(pvVar8);
      }
    }
    puVar3 = param_2 + 2;
    param_4[6] = uVar15;
    param_4[5] = uVar12;
    param_4[7] = uVar9;
    uStack_f8 = param_2[1];
    local_100 = *param_2;
    FUN_00728e14(&local_f0,puVar3);
    puVar4 = param_2 + 5;
                    /* try { // try from 00bd8694 to 00bd869b has its CatchHandler @ 00bd895c */
    FUN_00728e14(&local_d8,puVar4);
    bVar6 = param_3[1] < uStack_f8;
    if (*param_3 != local_100) {
      bVar6 = *param_3 < local_100;
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    iVar10 = iVar7 + 1;
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (bVar6) {
      uStack_78 = param_2[1];
      local_80 = *param_2;
      uVar14 = param_2[2];
      uVar16 = param_2[3];
      uVar9 = param_2[4];
      *puVar3 = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      uVar15 = param_2[6];
      uVar12 = param_2[5];
      uVar11 = param_2[7];
      *puVar4 = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      uVar13 = *param_3;
      param_2[1] = param_3[1];
      *param_2 = uVar13;
      param_2[2] = param_3[2];
      param_2[3] = param_3[3];
      param_2[4] = param_3[4];
      *puVar1 = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      pvVar8 = (void *)param_2[5];
      if (pvVar8 != (void *)0x0) {
        param_2[6] = (ulong)pvVar8;
        free(pvVar8);
        *puVar4 = 0;
        param_2[6] = 0;
        param_2[7] = 0;
      }
      param_2[5] = param_3[5];
      param_2[6] = param_3[6];
      param_2[7] = param_3[7];
      *puVar2 = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      pvVar8 = (void *)param_3[2];
      param_3[1] = uStack_78;
      *param_3 = local_80;
      if (pvVar8 == (void *)0x0) {
        param_3[2] = uVar14;
        param_3[3] = uVar16;
        param_3[4] = uVar9;
      }
      else {
        param_3[3] = (ulong)pvVar8;
        free(pvVar8);
        pvVar8 = (void *)param_3[5];
        param_3[2] = uVar14;
        param_3[3] = uVar16;
        param_3[4] = uVar9;
        if (pvVar8 != (void *)0x0) {
          param_3[6] = (ulong)pvVar8;
          free(pvVar8);
        }
      }
      param_3[7] = uVar11;
      param_3[6] = uVar15;
      param_3[5] = uVar12;
      uVar16 = param_1[1];
      uVar14 = *param_1;
      FUN_00728e14(&local_130,param_1 + 2);
      puVar1 = param_1 + 5;
                    /* try { // try from 00bd87e8 to 00bd87ef has its CatchHandler @ 00bd8948 */
      FUN_00728e14(&local_118,puVar1);
      bVar6 = param_2[1] < uVar16;
      if (*param_2 != uVar14) {
        bVar6 = *param_2 < uVar14;
      }
      if (local_118 != (void *)0x0) {
        local_110 = local_118;
        free(local_118);
      }
      iVar10 = iVar7 + 2;
      if (local_130 != (void *)0x0) {
        local_128 = local_130;
        free(local_130);
      }
      if (bVar6) {
        uStack_78 = param_1[1];
        local_80 = *param_1;
        uVar14 = param_1[2];
        uVar16 = param_1[3];
        uVar11 = param_1[4];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        uVar15 = param_1[6];
        uVar12 = param_1[5];
        uVar9 = param_1[7];
        *puVar1 = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        uVar13 = *param_2;
        param_1[1] = param_2[1];
        *param_1 = uVar13;
        param_1[2] = param_2[2];
        param_1[3] = param_2[3];
        param_1[4] = param_2[4];
        *puVar3 = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        pvVar8 = (void *)param_1[5];
        if (pvVar8 != (void *)0x0) {
          param_1[6] = (ulong)pvVar8;
          free(pvVar8);
          *puVar1 = 0;
          param_1[6] = 0;
          param_1[7] = 0;
        }
        param_1[5] = param_2[5];
        param_1[6] = param_2[6];
        param_1[7] = param_2[7];
        *puVar4 = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        pvVar8 = (void *)param_2[2];
        param_2[1] = uStack_78;
        *param_2 = local_80;
        if (pvVar8 == (void *)0x0) {
          param_2[2] = uVar14;
          param_2[3] = uVar16;
          param_2[4] = uVar11;
        }
        else {
          param_2[3] = (ulong)pvVar8;
          free(pvVar8);
          pvVar8 = (void *)param_2[5];
          param_2[2] = uVar14;
          param_2[3] = uVar16;
          param_2[4] = uVar11;
          if (pvVar8 != (void *)0x0) {
            param_2[6] = (ulong)pvVar8;
            free(pvVar8);
          }
        }
        iVar10 = iVar7 + 3;
        param_2[7] = uVar9;
        param_2[6] = uVar15;
        param_2[5] = uVar12;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


