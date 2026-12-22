// module-constellation part 31 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0079b844  map::at  [tag]
//   0079c120  map::at  [tag]
//   00b6a838  map::at  [tag]
//   00c98aa0  map::at  [tag]
//   00c98af0  map::at  [tag]
//   00c98cf8  map::at  [tag]
//   00c98db4  map::at  [tag]
//   00c2936c  parser__FUN_00c2936c  [source]
//   00c13cb8  ptree_implementation__FUN_00c13cb8  [source]
//   00c2e1b8  ptree_implementation__FUN_00c2e1b8  [source]

// ==== 0079b844  FUN_0079b844  size=2100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079b844(undefined8 *param_1,long param_2,long param_3,long param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  short *psVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvVar18;
  long lVar19;
  long *plVar20;
  short *psVar21;
  double dVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  double local_250;
  double local_248;
  double local_240;
  undefined8 local_220;
  undefined8 uStack_218;
  double local_210;
  double dStack_208;
  double local_200;
  double local_1f0 [12];
  int local_190 [2];
  undefined8 auStack_188 [2];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  void *local_130;
  long alStack_128 [2];
  void *local_118;
  void *local_110;
  undefined8 uStack_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  void *local_e0;
  undefined8 uStack_d8;
  double *local_d0 [2];
  undefined8 *local_c0 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pvStack_e8 = (void *)0x0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  uVar15 = *(ulong *)(param_2 + 0x10) & 0xffffffff;
  iVar8 = (int)*(ulong *)(param_2 + 0x10);
  uStack_108 = 0;
  local_110 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_100 = (void *)0x0;
  alStack_128[0] = 0;
  local_130 = (void *)0x0;
  local_118 = (void *)0x0;
  alStack_128[1] = 0;
  if (0 < iVar8) {
    if ((param_5 & 1) == 0) {
      uVar17 = 0;
      do {
        plVar10 = (long *)(param_3 + uVar17 * 0x18);
        psVar21 = (short *)*plVar10;
        psVar5 = (short *)plVar10[1];
        if (psVar21 != psVar5) {
LAB_0079b9a4:
          plVar10 = *(long **)(param_2 + 8);
          if (plVar10 != (long *)0x0) {
            uVar11 = (ulong)*psVar21;
            do {
              if (uVar17 < (ulong)plVar10[4]) {
                plVar10 = (long *)*plVar10;
              }
              else {
                if (uVar17 <= (ulong)plVar10[4]) goto LAB_0079b9dc;
                plVar10 = (long *)plVar10[1];
              }
              if (plVar10 == (long *)0x0) break;
            } while( true );
          }
          goto LAB_0079c050;
        }
LAB_0079b93c:
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar15);
    }
    else {
      uVar17 = 0;
      plVar10 = (long *)param_2;
      do {
        do {
          plVar10 = *(long **)((long)plVar10 + 8);
          while( true ) {
            if (plVar10 == (long *)0x0) goto LAB_0079c068;
            if ((ulong)plVar10[4] <= uVar17) break;
            plVar10 = (long *)*plVar10;
          }
        } while ((ulong)plVar10[4] < uVar17);
        if (plVar10 == (long *)0x0) {
LAB_0079c068:
                    /* try { // try from 0079c068 to 0079c073 has its CatchHandler @ 0079c08c */
                    /* WARNING: Subroutine does not return */
          FUN_006e0d34("map::at:  key not found");
        }
        if (&local_130 + uVar17 * 3 != (void **)(plVar10 + 7)) {
                    /* try { // try from 0079b910 to 0079b913 has its CatchHandler @ 0079c078 */
          FUN_0079df9c(&local_130 + uVar17 * 3,plVar10[7],plVar10[8]);
        }
        uVar17 = uVar17 + 1;
        plVar10 = (long *)param_2;
      } while (uVar17 != uVar15);
    }
    if (0 < iVar8) {
      uVar17 = 0;
      uVar11 = 0;
      plVar10 = (long *)((ulong)&local_130 | 8);
      do {
        uVar9 = (uint)uVar11;
        plVar20 = plVar10 + -1;
        lVar19 = *plVar10;
        plVar10 = plVar10 + 3;
        lVar13 = alStack_128[(long)(int)uVar9 * 3] - (long)(&local_130)[(long)(int)uVar9 * 3] >> 3;
        uVar11 = (lVar19 - *plVar20 >> 3) * -0x71c71c71c71c71c7;
        uVar2 = (uint)uVar17;
        if (uVar11 < (ulong)(lVar13 * -0x71c71c71c71c71c7) ||
            uVar11 + lVar13 * 0x71c71c71c71c71c7 == 0) {
          uVar2 = uVar9;
        }
        uVar11 = (ulong)uVar2;
        uVar17 = uVar17 + 1;
      } while (uVar15 != uVar17);
      goto LAB_0079ba94;
    }
  }
  uVar11 = 0;
LAB_0079ba94:
  plVar10 = *(long **)(param_2 + 8);
  if (plVar10 != (long *)0x0) {
    uVar15 = (ulong)(int)uVar11;
    do {
      while ((ulong)plVar10[4] <= uVar15) {
        if (uVar15 <= (ulong)plVar10[4]) {
          if (plVar10 != (long *)0x0) {
            puVar7 = (undefined8 *)(&local_130)[uVar15 * 3];
            puVar12 = (undefined8 *)alStack_128[uVar15 * 3];
            if (puVar7 != puVar12) {
              iVar1 = 0;
              do {
                local_190[0] = 0;
                local_178 = 0;
                local_160 = 0;
                local_148 = 0;
                uStack_218 = puVar7[1];
                local_220 = *puVar7;
                local_c0[0] = &local_220;
                local_d0[0] = &local_210;
                    /* try { // try from 0079bbc8 to 0079bbd3 has its CatchHandler @ 0079c080 */
                uVar15 = (**(code **)(*(long *)plVar10[0x29] + 0x100))
                                   ((long *)plVar10[0x29],local_c0,local_d0);
                if ((uVar15 & 1) == 0) {
                  local_240 = _DAT_019b8e60;
                  local_250 = dRam00000000019b8e68;
                  local_248 = DAT_019b8e70;
                }
                else {
                  local_240 = local_210;
                  local_250 = dStack_208;
                  local_248 = local_200;
                }
                uVar15 = 0;
                do {
                  if ((long)uVar15 < (long)iVar8) {
                    if (uVar15 == uVar11) {
                      uVar36 = puVar7[1];
                      uVar35 = *puVar7;
                      local_190[uVar11 * 6] = iVar1;
                      auStack_188[uVar11 * 3 + 1] = uVar36;
                      auStack_188[uVar11 * 3] = uVar35;
                      local_1f0[uVar11 * 3 + 1] = dRam00000000019b8e88;
                      local_1f0[uVar11 * 3] = _DAT_019b8e80;
                      local_1f0[uVar11 * 3 + 2] = DAT_019b8e90;
                    }
                    else {
                      plVar20 = *(long **)(param_2 + 8);
                      while( true ) {
                        while( true ) {
                          if (plVar20 == (long *)0x0) goto LAB_0079c05c;
                          if ((ulong)plVar20[4] <= uVar15) break;
                          plVar20 = (long *)*plVar20;
                        }
                        if (uVar15 <= (ulong)plVar20[4]) break;
                        plVar20 = (long *)plVar20[1];
                      }
                      if (plVar20 == (long *)0x0) {
LAB_0079c05c:
                    /* try { // try from 0079c05c to 0079c067 has its CatchHandler @ 0079c094 */
                    /* WARNING: Subroutine does not return */
                        FUN_006e0d34("map::at:  key not found");
                      }
                      dVar29 = (double)plVar20[0x12];
                      dVar38 = (double)plVar20[0x13];
                      dVar39 = (double)plVar20[0x14];
                      dVar40 = (double)plVar20[0x15];
                      dVar42 = (double)plVar20[0x1a];
                      dVar31 = (double)plVar20[0x1b];
                      dVar45 = (double)plVar10[0x12];
                      dVar43 = (double)plVar10[0x13];
                      dVar47 = (double)plVar10[0x14];
                      dVar49 = (double)plVar10[0x15];
                      dVar51 = (double)plVar10[0x1a];
                      dVar33 = (double)plVar10[0x1b];
                      dVar30 = (double)plVar20[0x10];
                      dVar32 = (double)plVar20[0x11];
                      dVar28 = (double)plVar20[0x18];
                      dVar41 = (double)plVar20[0x19];
                      dVar52 = (double)plVar10[0x10];
                      dVar34 = (double)plVar10[0x11];
                      dVar53 = (double)plVar10[0x18];
                      dVar57 = (double)plVar10[0x19];
                      dVar22 = (double)plVar20[0x16];
                      dVar25 = (double)plVar20[0x17];
                      dVar50 = (double)plVar10[0x16];
                      dVar37 = (double)plVar10[0x17];
                      dVar54 = dVar39 * dVar43 + dVar52 * dVar32 + dVar50 * dVar25;
                      dVar55 = dVar39 * dVar47 + dVar34 * dVar32 + dVar37 * dVar25;
                      dVar56 = dVar39 * dVar49 + dVar45 * dVar32 + dVar53 * dVar25;
                      dVar44 = dVar40 * dVar43 + dVar52 * dVar29 + dVar50 * dVar28;
                      dVar48 = dVar40 * dVar47 + dVar34 * dVar29 + dVar37 * dVar28;
                      dVar46 = dVar40 * dVar49 + dVar45 * dVar29 + dVar53 * dVar28;
                      dVar43 = dVar38 * dVar43 + dVar52 * dVar30 + dVar50 * dVar22;
                      dVar34 = dVar38 * dVar47 + dVar34 * dVar30 + dVar37 * dVar22;
                      dVar37 = dVar38 * dVar49 + dVar45 * dVar30 + dVar53 * dVar22;
                      dVar25 = (dVar39 * dVar51 + dVar57 * dVar32 + dVar33 * dVar25) -
                               (dVar39 * dVar42 + dVar41 * dVar32 + dVar31 * dVar25);
                      dVar28 = (dVar40 * dVar51 + dVar57 * dVar29 + dVar33 * dVar28) -
                               (dVar40 * dVar42 + dVar41 * dVar29 + dVar31 * dVar28);
                      dVar22 = (dVar38 * dVar51 + dVar57 * dVar30 + dVar33 * dVar22) -
                               (dVar38 * dVar42 + dVar41 * dVar30 + dVar31 * dVar22);
                      dVar29 = local_250 * ((dVar34 * 0.0 - dVar55 * dVar28) + dVar25 * dVar48) +
                               ((dVar43 * 0.0 - dVar54 * dVar28) + dVar25 * dVar44) * local_240 +
                               ((dVar37 * 0.0 - dVar56 * dVar28) + dVar25 * dVar46) * local_248;
                      dVar28 = local_250 * ((dVar34 * dVar28 + dVar55 * 0.0) - dVar22 * dVar48) +
                               ((dVar43 * dVar28 + dVar54 * 0.0) - dVar22 * dVar44) * local_240 +
                               ((dVar37 * dVar28 + dVar56 * 0.0) - dVar22 * dVar46) * local_248;
                      dVar25 = local_250 * ((dVar55 * dVar22 - dVar34 * dVar25) + dVar48 * 0.0) +
                               ((dVar54 * dVar22 - dVar43 * dVar25) + dVar44 * 0.0) * local_240 +
                               ((dVar56 * dVar22 - dVar37 * dVar25) + dVar46 * 0.0) * local_248;
                      local_1f0[uVar15 * 3] = dVar29;
                      local_1f0[uVar15 * 3 + 1] = dVar28;
                      local_1f0[uVar15 * 3 + 2] = dVar25;
                      dVar22 = *(double *)(DAT_019b8e10 + 0x10);
                      pvVar18 = (&local_130)[uVar15 * 3];
                      uVar35 = DAT_019b8e50;
                      uVar36 = DAT_019b8e58;
                      if ((void *)alStack_128[uVar15 * 3] == pvVar18) {
                        iVar14 = -1;
                      }
                      else {
                        lVar19 = 0;
                        uVar17 = 0;
                        uVar16 = 0xffffffff;
                        do {
                          uStack_218 = ((undefined8 *)((long)pvVar18 + lVar19))[1];
                          local_220 = *(undefined8 *)((long)pvVar18 + lVar19);
                          local_c0[0] = &local_220;
                          local_d0[0] = &local_210;
                    /* try { // try from 0079bef8 to 0079bf03 has its CatchHandler @ 0079c090 */
                          uVar6 = (**(code **)(*(long *)plVar20[0x29] + 0x100))
                                            ((long *)plVar20[0x29],local_c0,local_d0);
                          dVar30 = _DAT_019b8e60;
                          dVar31 = DAT_019b8e70;
                          dVar32 = dRam00000000019b8e68;
                          if ((uVar6 & 1) != 0) {
                            dVar30 = local_210;
                            dVar31 = local_200;
                            dVar32 = dStack_208;
                          }
                          dVar30 = dVar28 * dVar32 + dVar30 * dVar29 + dVar31 * dVar25;
                          dVar30 = (dVar30 * dVar30) / (dVar25 * dVar25);
                          if (dVar30 < dVar22) {
                            uVar35 = *(undefined8 *)((long)pvVar18 + lVar19);
                            uVar36 = ((undefined8 *)((long)pvVar18 + lVar19))[1];
                            uVar16 = uVar17 & 0xffffffff;
                            dVar22 = dVar30;
                          }
                          iVar14 = (int)uVar16;
                          pvVar18 = (&local_130)[uVar15 * 3];
                          uVar17 = uVar17 + 1;
                          lVar19 = lVar19 + 0x48;
                          uVar6 = (alStack_128[uVar15 * 3] - (long)pvVar18 >> 3) *
                                  -0x71c71c71c71c71c7;
                        } while (uVar17 <= uVar6 && uVar6 - uVar17 != 0);
                      }
                      local_190[uVar15 * 6] = iVar14;
                      auStack_188[uVar15 * 3] = uVar35;
                      auStack_188[uVar15 * 3 + 1] = uVar36;
                    }
                  }
                  else {
                    local_190[uVar15 * 6] = -1;
                    auStack_188[uVar15 * 3 + 1] = DAT_019b8e58;
                    auStack_188[uVar15 * 3] = DAT_019b8e50;
                    local_1f0[uVar15 * 3 + 1] = dRam00000000019b8e88;
                    local_1f0[uVar15 * 3] = _DAT_019b8e80;
                    local_1f0[uVar15 * 3 + 2] = DAT_019b8e90;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 != 4);
                puVar3 = (undefined8 *)param_1[1];
                if (puVar3 == (undefined8 *)param_1[2]) {
                    /* try { // try from 0079bfb8 to 0079bfdb has its CatchHandler @ 0079c07c */
                  FUN_0079e2dc(param_1,local_190);
                }
                else {
                  puVar3[1] = auStack_188[0];
                  *puVar3 = CONCAT44(local_190[1],local_190[0]);
                  puVar3[3] = CONCAT44(uStack_174,local_178);
                  puVar3[2] = auStack_188[1];
                  puVar3[9] = CONCAT44(uStack_144,local_148);
                  puVar3[8] = uStack_150;
                  puVar3[0xb] = uStack_138;
                  puVar3[10] = uStack_140;
                  puVar3[5] = uStack_168;
                  puVar3[4] = local_170;
                  puVar3[7] = local_158;
                  puVar3[6] = CONCAT44(uStack_15c,local_160);
                  param_1[1] = puVar3 + 0xc;
                }
                pdVar4 = *(double **)(param_4 + 8);
                if (pdVar4 == *(double **)(param_4 + 0x10)) {
                  FUN_0079e2dc(param_4,local_1f0);
                }
                else {
                  pdVar4[1] = local_1f0[1];
                  *pdVar4 = local_1f0[0];
                  pdVar4[3] = local_1f0[3];
                  pdVar4[2] = local_1f0[2];
                  pdVar4[9] = local_1f0[9];
                  pdVar4[8] = local_1f0[8];
                  pdVar4[0xb] = local_1f0[0xb];
                  pdVar4[10] = local_1f0[10];
                  pdVar4[5] = local_1f0[5];
                  pdVar4[4] = local_1f0[4];
                  pdVar4[7] = local_1f0[7];
                  pdVar4[6] = local_1f0[6];
                  *(double **)(param_4 + 8) = pdVar4 + 0xc;
                }
                puVar7 = puVar7 + 9;
                iVar1 = iVar1 + 1;
              } while (puVar7 != puVar12);
            }
            if (pvStack_e8 != (void *)0x0) {
              local_e0 = pvStack_e8;
              free(pvStack_e8);
            }
            if (local_100 != (void *)0x0) {
              local_f8 = local_100;
              free(local_100);
            }
            if (local_118 != (void *)0x0) {
              local_110 = local_118;
              free(local_118);
            }
            if (local_130 != (void *)0x0) {
              alStack_128[0] = (long)local_130;
              free(local_130);
            }
            return;
          }
          goto LAB_0079bac8;
        }
        plVar10 = (long *)plVar10[1];
        if (plVar10 == (long *)0x0) goto LAB_0079bac8;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
LAB_0079bac8:
                    /* try { // try from 0079bac8 to 0079bad3 has its CatchHandler @ 0079c084 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
LAB_0079b9dc:
  if (plVar10 == (long *)0x0) {
LAB_0079c050:
                    /* try { // try from 0079c050 to 0079c05b has its CatchHandler @ 0079c098 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  uVar16 = (plVar10[8] - plVar10[7] >> 3) * -0x71c71c71c71c71c7;
  if (uVar16 < uVar11 || uVar16 - uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0079c074 to 0079c077 has its CatchHandler @ 0079c098 */
    FUN_01914bb8();
  }
  puVar12 = (undefined8 *)alStack_128[uVar17 * 3];
  puVar7 = (undefined8 *)(plVar10[7] + uVar11 * 0x48);
  if (puVar12 == (undefined8 *)alStack_128[uVar17 * 3 + 1]) {
                    /* try { // try from 0079ba14 to 0079ba1b has its CatchHandler @ 0079c088 */
    FUN_0079e1a4(&local_130 + uVar17 * 3);
  }
  else {
    uVar35 = *puVar7;
    puVar12[1] = puVar7[1];
    *puVar12 = uVar35;
    uVar27 = puVar7[4];
    uVar23 = puVar7[7];
    uVar36 = puVar7[6];
    uVar35 = puVar7[8];
    uVar26 = puVar7[3];
    uVar24 = puVar7[2];
    puVar12[5] = puVar7[5];
    puVar12[4] = uVar27;
    puVar12[7] = uVar23;
    puVar12[6] = uVar36;
    puVar12[8] = uVar35;
    puVar12[3] = uVar26;
    puVar12[2] = uVar24;
    alStack_128[uVar17 * 3] = (long)(puVar12 + 9);
  }
  psVar21 = psVar21 + 1;
  if (psVar21 == psVar5) goto LAB_0079b93c;
  goto LAB_0079b9a4;
}


// ==== 0079c120  FUN_0079c120  size=3140

/* WARNING: Type propagation algorithm not settling */

void FUN_0079c120(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  double *pdVar1;
  double *******pppppppdVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  double *pdVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  double dVar18;
  double ******ppppppdVar19;
  double dVar20;
  double dVar21;
  double ******ppppppdVar22;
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
  double dVar43;
  double dVar44;
  double *******local_750;
  double dStack_748;
  double local_740;
  double dStack_738;
  double dStack_730;
  double dStack_728;
  double local_720;
  double dStack_718;
  double local_710;
  double *******local_700 [2];
  double *******local_6f0;
  double dStack_6e8;
  double local_6e0;
  double local_6d8;
  double dStack_6d0;
  long local_6c0;
  long lStack_6b8;
  long local_6b0;
  long local_690;
  long lStack_688;
  long local_680;
  double ******local_5d0;
  double ******ppppppdStack_5c8;
  double local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 local_590;
  double local_588;
  double dStack_580;
  double local_578;
  double ******local_570;
  double dStack_568;
  double local_560;
  double dStack_558;
  double dStack_550;
  double dStack_548;
  double local_540;
  double local_538;
  double dStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 local_458;
  double ******local_450;
  double ******ppppppdStack_448;
  double local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  double local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  double local_3e0;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 local_390;
  double *****local_388;
  double local_380;
  undefined8 local_378;
  double local_370;
  double local_368;
  undefined8 local_360;
  double local_358;
  double local_350;
  undefined8 local_348;
  double *local_340;
  double *local_338;
  double *local_330;
  long *local_328;
  long *local_320;
  long *local_318;
  double *local_310;
  double *local_308;
  double *local_300;
  undefined1 auStack_2f8 [288];
  undefined1 auStack_1d8 [8];
  double *******local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_170;
  double dStack_168;
  double local_160;
  long local_a8;
  
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  uVar5 = *(uint *)(param_2 + 0x10);
  FUN_007cbe90(auStack_2f8);
  lVar16 = *param_1;
  lVar4 = param_1[1];
  if (lVar16 != lVar4) {
    do {
      local_308 = (double *)0x0;
      local_310 = (double *)0x0;
      local_300 = (double *)0x0;
      local_320 = (long *)0x0;
      local_328 = (long *)0x0;
      local_318 = (long *)0x0;
      local_338 = (double *)0x0;
      local_340 = (double *)0x0;
      local_330 = (double *)0x0;
      if (0 < (int)uVar5) {
        uVar17 = 0;
        do {
          if ((*(int *)(lVar16 + uVar17 * 0x18) != -1) &&
             (uVar10 = *(ulong *)(param_2 + 0x10), uVar17 < uVar10)) {
            lVar14 = lVar16 + uVar17 * 0x18;
            uVar15 = uVar17;
LAB_0079c848:
            while (uVar15 = uVar15 + 1, uVar15 < uVar10) {
              if ((uVar17 != uVar15) && (*(int *)(lVar16 + uVar15 * 0x18) != -1)) {
                local_388 = (double *****)0x3ff0000000000000;
                local_3d0 = 0x3ff0000000000000;
                local_3c8 = 0;
                uStack_3c0 = 0;
                local_380 = 0.0;
                local_378 = 0;
                local_370 = 0.0;
                local_368 = 1.0;
                local_3b8 = 0;
                local_3b0 = 0x3ff0000000000000;
                local_360 = 0;
                local_358 = 0.0;
                local_350 = 0.0;
                local_348 = 0x3ff0000000000000;
                local_3a8 = 0;
                uStack_3a0 = 0;
                local_398 = 0;
                local_390 = 0x3ff0000000000000;
                plVar11 = *(long **)(param_2 + 8);
                plVar12 = plVar11;
                if (plVar11 != (long *)0x0) {
                  do {
                    if (uVar15 < (ulong)plVar12[4]) {
                      plVar12 = (long *)*plVar12;
                    }
                    else {
                      if (uVar15 <= (ulong)plVar12[4]) goto LAB_0079c2ec;
                      plVar12 = (long *)plVar12[1];
                    }
                    if (plVar12 == (long *)0x0) break;
                  } while( true );
                }
                goto LAB_0079cd04;
              }
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar5);
        if ((long)local_308 - (long)local_310 != 0) {
          local_5c0 = local_310[2];
          ppppppdStack_5c8 = (double ******)local_310[1];
          local_5d0 = (double ******)*local_310;
          if ((long)local_338 - (long)local_340 == 0) {
                    /* try { // try from 0079cd58 to 0079cd5f has its CatchHandler @ 0079cd74 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_340);
          }
          dStack_568 = local_340[1];
          local_570 = (double ******)*local_340;
          dStack_548 = local_340[5];
          dStack_550 = local_340[4];
          local_538 = local_340[7];
          local_540 = local_340[6];
          dStack_530 = local_340[8];
          dStack_558 = local_340[3];
          local_560 = local_340[2];
          if (local_320 == local_328) {
                    /* try { // try from 0079cd50 to 0079cd57 has its CatchHandler @ 0079cd84 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_328);
          }
          dStack_1c8 = (double)local_328[1];
          local_1d0 = (double *******)*local_328;
          dStack_1a8 = (double)local_328[5];
          local_1b0 = (double)local_328[4];
          dStack_198 = (double)local_328[7];
          local_1a0 = (double)local_328[6];
          local_190 = (double)local_328[8];
          dStack_1b8 = (double)local_328[3];
          local_1c0 = (double)local_328[2];
          if (1 < (ulong)(((long)local_308 - (long)local_310 >> 3) * -0x5555555555555555)) {
            if ((ulong)(((long)local_338 - (long)local_340 >> 3) * -0x71c71c71c71c71c7) < 2) {
LAB_0079cd40:
                    /* try { // try from 0079cd40 to 0079cd4f has its CatchHandler @ 0079cda4 */
                    /* WARNING: Subroutine does not return */
              FUN_01914bb8(&local_340);
            }
            lVar13 = 0;
            bVar7 = 0;
            pdVar9 = local_310 + 3;
            lVar14 = 0x48;
            uVar17 = 1;
            while( true ) {
              pdVar1 = (double *)((long)local_340 + lVar14);
              local_440 = local_5c0 - *(double *)((long)local_310 + lVar13 + 0x28);
              local_450 = (double ******)((double)local_5d0 - *pdVar9);
              ppppppdStack_448 =
                   (double ******)
                   ((double)ppppppdStack_5c8 - *(double *)((long)local_310 + lVar13 + 0x20));
              dVar20 = (double)local_570 + *pdVar1;
              dVar24 = dStack_568 + pdVar1[1];
              dVar23 = local_560 + pdVar1[2];
              dVar28 = dStack_558 + pdVar1[3];
              dVar32 = dStack_548 + pdVar1[5];
              dVar25 = local_540 + pdVar1[6];
              dVar27 = local_538 + pdVar1[7];
              dVar26 = dStack_550 + pdVar1[4];
              dVar29 = dStack_530 + pdVar1[8];
              dVar30 = dVar26 * dVar29 - dVar32 * dVar27;
              dVar31 = dVar24 * dVar32 - dVar23 * dVar26;
              dVar33 = dVar23 * dVar27 - dVar24 * dVar29;
              dVar21 = 1.0 / (dVar28 * dVar33 + dVar25 * dVar31 + dVar30 * dVar20);
              local_6d8 = (double)local_450 * dVar30 * dVar21 +
                          (double)ppppppdStack_448 * dVar33 * dVar21 + dVar31 * dVar21 * local_440;
              dStack_6d0 = (double)local_450 * (dVar32 * dVar25 - dVar28 * dVar29) * dVar21 +
                           (double)ppppppdStack_448 * (dVar20 * dVar29 - dVar23 * dVar25) * dVar21 +
                           (dVar23 * dVar28 - dVar20 * dVar32) * dVar21 * local_440;
              if (SQRT((double)local_450 * local_6d8 + (double)ppppppdStack_448 * dStack_6d0 +
                       ((double)local_450 * (dVar28 * dVar27 - dVar26 * dVar25) * dVar21 +
                        (double)ppppppdStack_448 * (dVar24 * dVar25 - dVar20 * dVar27) * dVar21 +
                       (dVar20 * dVar26 - dVar24 * dVar28) * dVar21 * local_440) * local_440) <
                  *(double *)(DAT_019b8e00 + 0x10)) {
                uVar10 = ((long)local_320 - (long)local_328 >> 3) * -0x71c71c71c71c71c7;
                if (uVar10 < uVar17 || uVar10 - uVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914bb8(&local_328);
                }
                    /* try { // try from 0079caf0 to 0079caff has its CatchHandler @ 0079cd94 */
                FUN_015cbe64(pdVar9,pdVar1,(long)local_328 + lVar14,&local_5d0,&local_570,&local_1d0
                            );
                bVar7 = 1;
              }
              uVar17 = uVar17 + 1;
              uVar10 = ((long)local_308 - (long)local_310 >> 3) * -0x5555555555555555;
              if (uVar10 < uVar17 || uVar10 - uVar17 == 0) break;
              pdVar9 = local_310 + uVar17 * 3;
              uVar10 = ((long)local_338 - (long)local_340 >> 3) * -0x71c71c71c71c71c7;
              lVar14 = lVar14 + 0x48;
              lVar13 = lVar13 + 0x18;
              if (uVar10 < uVar17 || uVar10 - uVar17 == 0) goto LAB_0079cd40;
            }
            if ((bool)(1 < uVar10 & (bVar7 ^ 1))) goto LAB_0079cc8c;
          }
          if (SQRT(((double)local_570 + 0.0 + dStack_550 + dStack_530) / 3.0) <
              *(double *)(DAT_019b8e28 + 0x10)) {
            puVar3 = *(undefined8 **)(param_3 + 8);
            if (puVar3 == *(undefined8 **)(param_3 + 0x10)) {
                    /* try { // try from 0079cbf8 to 0079cc8b has its CatchHandler @ 0079cd64 */
              FUN_00707f48(param_3,&local_5d0);
            }
            else {
              puVar3[2] = local_5c0;
              puVar3[1] = ppppppdStack_5c8;
              *puVar3 = local_5d0;
              *(undefined8 **)(param_3 + 8) = puVar3 + 3;
            }
            puVar3 = *(undefined8 **)(param_5 + 8);
            if (puVar3 == *(undefined8 **)(param_5 + 0x10)) {
              FUN_0079e1a4(param_5,&local_1d0);
            }
            else {
              puVar3[1] = dStack_1c8;
              *puVar3 = local_1d0;
              puVar3[8] = local_190;
              puVar3[3] = dStack_1b8;
              puVar3[2] = local_1c0;
              puVar3[5] = dStack_1a8;
              puVar3[4] = local_1b0;
              puVar3[7] = dStack_198;
              puVar3[6] = local_1a0;
              *(undefined8 **)(param_5 + 8) = puVar3 + 9;
            }
            pdVar9 = *(double **)(param_4 + 8);
            if (pdVar9 == *(double **)(param_4 + 0x10)) {
              FUN_0079e1a4(param_4,&local_570);
            }
            else {
              pdVar9[1] = dStack_568;
              *pdVar9 = (double)local_570;
              pdVar9[5] = dStack_548;
              pdVar9[4] = dStack_550;
              pdVar9[7] = local_538;
              pdVar9[6] = local_540;
              pdVar9[8] = dStack_530;
              pdVar9[3] = dStack_558;
              pdVar9[2] = local_560;
              *(double **)(param_4 + 8) = pdVar9 + 9;
            }
          }
        }
      }
LAB_0079cc8c:
      if (local_340 != (double *)0x0) {
        local_338 = local_340;
        free(local_340);
      }
      if (local_328 != (long *)0x0) {
        local_320 = local_328;
        free(local_328);
      }
      if (local_310 != (double *)0x0) {
        local_308 = local_310;
        free(local_310);
      }
      lVar16 = lVar16 + 0x60;
    } while (lVar16 != lVar4);
  }
  if (*(long *)(lVar6 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0079c354:
  if (plVar12 == (long *)0x0) {
LAB_0079cd1c:
                    /* try { // try from 0079cd1c to 0079cd27 has its CatchHandler @ 0079ce54 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  dVar37 = (double)plVar12[0x12];
  dVar35 = (double)plVar12[0x13];
  dVar38 = (double)plVar12[0x14];
  dVar40 = (double)plVar12[0x15];
  dVar31 = (double)plVar12[0x10];
  dVar34 = (double)plVar12[0x11];
  dVar41 = (double)plVar12[0x1a];
  dVar43 = (double)plVar12[0x1b];
  dVar36 = (double)plVar12[0x18];
  dVar39 = (double)plVar12[0x19];
  dVar42 = (double)plVar12[0x16];
  dVar44 = (double)plVar12[0x17];
  do {
    if (uVar17 < (ulong)plVar11[4]) {
      plVar11 = (long *)*plVar11;
    }
    else {
      if (uVar17 <= (ulong)plVar11[4]) break;
      plVar11 = (long *)plVar11[1];
    }
    if (plVar11 == (long *)0x0) goto LAB_0079cd28;
  } while( true );
  if (plVar11 == (long *)0x0) {
LAB_0079cd28:
                    /* try { // try from 0079cd28 to 0079cd33 has its CatchHandler @ 0079ce44 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  local_570 = (double ******)&local_450;
  ppppppdStack_448 = *(double *******)(lVar14 + 0x10);
  local_450 = *(double *******)(lVar14 + 8);
                    /* try { // try from 0079c454 to 0079c45f has its CatchHandler @ 0079ce14 */
  local_6f0 = (double *******)&local_1d0;
  uVar10 = (**(code **)(*(long *)plVar11[0x29] + 0x100))
                     ((long *)plVar11[0x29],&local_570,&local_6f0);
  plVar12 = *(long **)(param_2 + 8);
  pppppppdVar2 = (double *******)&local_1d0;
  pdVar9 = &local_1c0;
  if ((uVar10 & 1) == 0) {
    pppppppdVar2 = (double *******)&DAT_019b8e60;
    pdVar9 = (double *)&DAT_019b8e70;
  }
  if (plVar12 != (long *)0x0) {
    dVar18 = *pdVar9;
    ppppppdVar22 = pppppppdVar2[1];
    ppppppdVar19 = *pppppppdVar2;
    do {
      if (uVar15 < (ulong)plVar12[4]) {
        plVar12 = (long *)*plVar12;
      }
      else {
        if (uVar15 <= (ulong)plVar12[4]) goto LAB_0079c4b8;
        plVar12 = (long *)plVar12[1];
      }
      if (plVar12 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_0079cd10;
LAB_0079c2ec:
  if (plVar12 != (long *)0x0) {
    dVar32 = (double)plVar12[0x14];
    dVar28 = (double)plVar12[0x13];
    dVar27 = (double)plVar12[0x15];
    dVar30 = (double)plVar12[0x19];
    dVar29 = (double)plVar12[0x1a];
    dVar26 = (double)plVar12[0x11];
    dVar24 = (double)plVar12[0x10];
    dVar25 = (double)plVar12[0x12];
    dVar21 = (double)plVar12[0x17];
    dVar20 = (double)plVar12[0x16];
    dVar23 = (double)plVar12[0x18];
    dVar33 = (double)plVar12[0x1b];
    plVar12 = plVar11;
    do {
      if (uVar17 < (ulong)plVar12[4]) {
        plVar12 = (long *)*plVar12;
      }
      else {
        if (uVar17 <= (ulong)plVar12[4]) goto LAB_0079c354;
        plVar12 = (long *)plVar12[1];
      }
      if (plVar12 == (long *)0x0) goto LAB_0079cd1c;
    } while( true );
  }
LAB_0079cd04:
                    /* try { // try from 0079cd04 to 0079cd0f has its CatchHandler @ 0079ce74 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
LAB_0079c4b8:
  if (plVar12 != (long *)0x0) {
    lVar13 = lVar16 + uVar15 * 0x18;
    ppppppdStack_448 = *(double *******)(lVar13 + 0x10);
    local_450 = *(double *******)(lVar13 + 8);
    local_570 = (double ******)&local_450;
                    /* try { // try from 0079c4f4 to 0079c4ff has its CatchHandler @ 0079ce04 */
    local_6f0 = (double *******)&local_1d0;
    uVar10 = (**(code **)(*(long *)plVar12[0x29] + 0x100))
                       ((long *)plVar12[0x29],&local_570,&local_6f0);
    bVar8 = (uVar10 & 1) == 0;
    pdVar9 = &local_1c0;
    if (bVar8) {
      pdVar9 = (double *)&DAT_019b8e70;
    }
    local_5c0 = *pdVar9;
    ppppppdStack_448 = ppppppdVar22;
    local_450 = ppppppdVar19;
    pppppppdVar2 = (double *******)&local_1d0;
    if (bVar8) {
      pppppppdVar2 = (double *******)&DAT_019b8e60;
    }
    ppppppdStack_5c8 = pppppppdVar2[1];
    local_5d0 = *pppppppdVar2;
                    /* try { // try from 0079c564 to 0079c5b3 has its CatchHandler @ 0079ce24 */
    local_570 = (double ******)(dVar35 * dVar28 + dVar31 * dVar24 + dVar42 * dVar20);
    dStack_568 = dVar35 * dVar32 + dVar31 * dVar26 + dVar42 * dVar21;
    local_560 = dVar27 * dVar35 + dVar31 * dVar25 + dVar42 * dVar23;
    dStack_558 = dVar38 * dVar28 + dVar34 * dVar24 + dVar44 * dVar20;
    dStack_550 = dVar38 * dVar32 + dVar34 * dVar26 + dVar44 * dVar21;
    dStack_548 = dVar27 * dVar38 + dVar34 * dVar25 + dVar44 * dVar23;
    local_540 = dVar40 * dVar28 + dVar37 * dVar24 + dVar36 * dVar20;
    local_538 = dVar40 * dVar32 + dVar37 * dVar26 + dVar36 * dVar21;
    dStack_530 = dVar27 * dVar40 + dVar37 * dVar25 + dVar36 * dVar23;
    local_440 = dVar18;
    FUN_00706090(&local_6f0,&local_570);
    dStack_1c8 = dStack_6e8;
    local_1d0 = local_6f0;
    dStack_1b8 = local_6d8;
    local_1c0 = local_6e0;
    local_1b0 = (dVar28 * dVar41 + dVar24 * dVar39 + dVar20 * dVar43) -
                (dVar28 * dVar29 + dVar24 * dVar30 + dVar20 * dVar33);
    dStack_1a8 = (dVar32 * dVar41 + dVar26 * dVar39 + dVar21 * dVar43) -
                 (dVar32 * dVar29 + dVar26 * dVar30 + dVar21 * dVar33);
    local_1a0 = (dVar27 * dVar41 + dVar39 * dVar25 + dVar43 * dVar23) -
                (dVar27 * dVar29 + dVar30 * dVar25 + dVar33 * dVar23);
    FUN_0161c6b0(&local_3f0,DAT_00418a40,DAT_00418a40,&local_450,&local_5d0,&local_1d0,&local_388,
                 &local_3d0);
    ppppppdStack_448 = (double ******)0x0;
    local_440 = 0.0;
    local_438 = 0;
    local_428 = 0;
    uStack_420 = 0;
    local_418 = 0;
    local_450 = (double ******)0x3ff0000000000000;
    local_430 = 0x3ff0000000000000;
    local_410 = 0x3ff0000000000000;
    uStack_400 = uStack_3e8;
    local_408 = local_3f0;
    local_3f8 = local_3e0;
    if (*(double *)(DAT_019b8e30 + 0x10) <= local_3e0) {
      uStack_470 = 0;
      local_478 = 0;
      uStack_460 = 0;
      uStack_468 = 0;
      local_498 = 0;
      uStack_480 = 0;
      uStack_488 = 0;
      uStack_4b0 = 0;
      local_4b8 = 0;
      uStack_4a0 = 0;
      uStack_4a8 = 0;
      uStack_4d0 = 0;
      local_4d8 = 0;
      uStack_4c0 = 0;
      uStack_4f0 = 0;
      local_4f8 = 0;
      uStack_4e0 = 0;
      uStack_4e8 = 0;
      local_518 = 0;
      uStack_520 = 0;
      uStack_528 = 0;
      dStack_550 = 0.0;
      dStack_558 = 0.0;
      dStack_548 = 0.0;
      local_4c8 = 0x3f847ae147ae147b;
      uStack_490 = 0x3f847ae147ae147b;
      local_458 = 0x3f847ae147ae147b;
      local_598 = 0;
      local_5b8 = 0;
      uStack_5a0 = 0;
      uStack_5a8 = 0;
      local_5c0 = 0.0;
      ppppppdStack_5c8 = (double ******)0x0;
      local_5d0 = (double ******)0x3ff0000000000000;
      uStack_5b0 = 0x3ff0000000000000;
      local_590 = 0x3ff0000000000000;
      local_588 = 0.0;
      dStack_580 = 0.0;
      local_570 = (double ******)local_388;
      dStack_568 = local_370;
      local_560 = local_358;
      local_540 = local_380;
      local_538 = local_368;
      dStack_530 = local_350;
      uStack_510 = local_378;
      local_508 = local_360;
      local_500 = local_348;
      local_578 = 0.0;
      plVar12 = *(long **)(param_2 + 8);
      while( true ) {
        while( true ) {
          if (plVar12 == (long *)0x0) goto LAB_0079cd34;
          if ((ulong)plVar12[4] <= uVar17) break;
          plVar12 = (long *)*plVar12;
        }
        if (uVar17 <= (ulong)plVar12[4]) break;
        plVar12 = (long *)plVar12[1];
      }
      if (plVar12 == (long *)0x0) {
LAB_0079cd34:
                    /* try { // try from 0079cd34 to 0079cd3f has its CatchHandler @ 0079ce34 */
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("map::at:  key not found");
      }
                    /* try { // try from 0079c6e4 to 0079c6fb has its CatchHandler @ 0079cdf4 */
      FUN_015cafe8(plVar12 + 0x1c,&local_450,auStack_2f8,&local_570,&local_5d0,&local_1d0);
      local_700[0] = (double *******)&local_6f0;
                    /* try { // try from 0079c708 to 0079c717 has its CatchHandler @ 0079cde4 */
      local_750 = (double *******)&local_1d0;
      FUN_0079e400(local_700,&local_750,auStack_1d8);
      if (local_308 == local_300) {
                    /* try { // try from 0079c748 to 0079c753 has its CatchHandler @ 0079cdb4 */
        FUN_00707f48(&local_310,&local_588);
      }
      else {
        local_308[2] = local_578;
        local_308[1] = dStack_580;
        *local_308 = local_588;
        local_308 = local_308 + 3;
      }
      dStack_748 = dStack_6e8;
      local_750 = local_6f0;
      local_740 = local_6e0;
      dStack_730 = (double)lStack_6b8;
      dStack_738 = (double)local_6c0;
      dStack_728 = (double)local_6b0;
      dStack_718 = (double)lStack_688;
      local_720 = (double)local_690;
      local_710 = (double)local_680;
      if (local_320 < local_318) {
        local_320[1] = (long)dStack_6e8;
        *local_320 = (long)local_6f0;
        local_320[5] = local_6b0;
        local_320[4] = lStack_6b8;
        local_320[7] = lStack_688;
        local_320[6] = local_690;
        local_320[8] = local_680;
        local_320[3] = local_6c0;
        local_320[2] = (long)local_6e0;
        local_320 = local_320 + 9;
      }
      else {
                    /* try { // try from 0079c7c0 to 0079c7cb has its CatchHandler @ 0079cdc4 */
        FUN_0079e1a4(&local_328,&local_750);
      }
      dStack_748 = dStack_1c8;
      local_750 = local_1d0;
      local_740 = local_1c0;
      dStack_730 = dStack_198;
      dStack_738 = local_1a0;
      dStack_728 = local_190;
      dStack_718 = dStack_168;
      local_720 = local_170;
      local_710 = local_160;
      if (local_338 < local_330) {
        local_338[1] = dStack_1c8;
        *local_338 = (double)local_1d0;
        local_338[5] = local_190;
        local_338[4] = dStack_198;
        local_338[7] = dStack_168;
        local_338[6] = local_170;
        local_338[8] = local_160;
        local_338[3] = local_1a0;
        local_338[2] = local_1c0;
        local_338 = local_338 + 9;
      }
      else {
                    /* try { // try from 0079c838 to 0079c843 has its CatchHandler @ 0079cdd4 */
        FUN_0079e1a4(&local_340,&local_750);
      }
    }
    uVar10 = *(ulong *)(param_2 + 0x10);
    goto LAB_0079c848;
  }
LAB_0079cd10:
                    /* try { // try from 0079cd10 to 0079cd1b has its CatchHandler @ 0079ce64 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 00b6a838  FUN_00b6a838  size=5144

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b6a838(undefined8 param_1,long param_2,long *param_3,ulong param_4,long param_5,
                 double *param_6,long *param_7,byte param_8,double *param_9,uint param_10,
                 byte param_11,byte param_12,undefined8 *param_13,undefined8 *param_14,
                 long *param_15,undefined8 *param_16,undefined8 *param_17,undefined8 *param_18,
                 undefined8 *param_19,undefined8 *param_20,undefined8 *param_21,undefined4 param_22,
                 undefined8 param_23,undefined8 *param_24)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  long *plVar4;
  long lVar5;
  char cVar6;
  undefined1 uVar7;
  long lVar8;
  bool bVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  long *plVar21;
  double *pdVar22;
  char *pcVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  int iVar27;
  long *plVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double **local_730 [2];
  ulong local_720;
  undefined1 auStack_718 [8];
  double **local_710 [2];
  double *local_700;
  double dStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  double local_6e0;
  double dStack_6d8;
  double local_6d0;
  double ***local_6c0;
  double **local_6b8;
  undefined1 *local_6b0;
  double ***pppdStack_6a8;
  double local_6a0;
  double local_698;
  double local_690;
  double local_688;
  double dStack_680;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 *local_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 *local_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 *local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined4 local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 local_4a4;
  undefined8 *local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 *local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined2 local_448;
  undefined1 local_446;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 local_320;
  double local_300;
  double dStack_2f8;
  undefined8 local_2f0;
  double local_2d0;
  double dStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined1 local_af;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  local_720 = param_4;
  uVar11 = FUN_00b6bc70(*param_3);
  auVar33 = NEON_fmov(0x3ff0000000000000,8);
  dVar32 = auVar33._8_8_;
  dVar30 = auVar33._0_8_;
  if ((uVar11 & 1) != 0) {
    plVar28 = *(long **)(*param_3 + 0x280);
    if (plVar28 == (long *)0x0) {
LAB_00b6a8f0:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
LAB_00b6a8d8:
    do {
      if (param_4 < (ulong)plVar28[4]) goto LAB_00b6a8d0;
      if (param_4 <= (ulong)plVar28[4]) {
        if (plVar28 != (long *)0x0) {
          uVar18 = 2;
          if ((param_11 & 1) == 0) {
            uVar18 = param_10 & 1;
          }
          *(uint *)(plVar28 + 0x12) = uVar18;
          plVar28[7] = *param_7;
          *(undefined4 *)(plVar28 + 5) = *(undefined4 *)(param_5 + 0x100);
          plVar28[6] = param_4;
          *(byte *)(plVar28 + 8) = param_8 & 1;
          *(byte *)((long)plVar28 + 0x41) = param_11 & 1;
          *(undefined1 *)((long)plVar28 + 0x42) = *(undefined1 *)((long)param_6 + 0x5b1);
          *(undefined1 *)((long)plVar28 + 0x43) = *(undefined1 *)((long)param_6 + 0x5b2);
          *(undefined1 *)((long)plVar28 + 0x5c) = *(undefined1 *)((long)param_6 + 0x5be);
          plVar28[0xc] = (long)(param_6[0xaa] - *param_6);
          plVar28[0xe] = *(long *)(param_5 + 0x5570);
          plVar28[0xd] = *(long *)(param_5 + 0x5578);
          plVar28[0xf] = *(long *)(param_5 + 0x5580);
          *(bool *)(plVar28 + 0x10) = *(char *)((long)param_24 + 0x23c) == '\x01';
          lVar14 = param_24[0x22];
          if ((lVar14 * 5 & 0x1fffffffffffffffU) == 0) {
            iVar27 = 0;
          }
          else {
            uVar11 = lVar14 * 0x28 - 0x28;
            puVar24 = param_24 + 0xe;
            iVar27 = 0;
            if (uVar11 < 0x50) goto LAB_00b6aa6c;
            uVar11 = uVar11 / 0x28 + 1;
            uVar20 = uVar11 & 0xffffffffffffffe;
            iVar16 = 0;
            puVar24 = puVar24 + uVar20 * 5;
            plVar21 = param_24 + 0x15;
            uVar15 = uVar20;
            do {
              plVar1 = plVar21 + -1;
              lVar26 = *plVar21;
              plVar2 = plVar21 + -6;
              plVar4 = plVar21 + -5;
              uVar15 = uVar15 - 2;
              plVar21 = plVar21 + 10;
              iVar27 = iVar27 + (int)((ulong)(*plVar4 - *plVar2) >> 2);
              iVar16 = iVar16 + (int)((ulong)(lVar26 - *plVar1) >> 2);
            } while (uVar15 != 0);
            iVar27 = iVar16 + iVar27;
            if (uVar11 != uVar20) {
LAB_00b6aa6c:
              do {
                plVar21 = puVar24 + 1;
                plVar1 = puVar24 + 2;
                puVar24 = puVar24 + 5;
                iVar27 = iVar27 + (int)((ulong)(*plVar1 - *plVar21) >> 2);
              } while (param_24 + lVar14 * 5 + 0xe != puVar24);
            }
          }
          *(int *)((long)plVar28 + 0x4c) = iVar27;
          FUN_00751850(&local_6c0,param_6 + 2);
          fVar34 = (float)(double)local_6b8;
          fVar29 = (float)(double)local_6c0;
          dVar44 = param_6[8];
          fVar35 = (float)(double)local_6b0;
          *(ulong *)((long)plVar28 + 0xc4) = CONCAT44((float)param_6[7],(float)param_6[6]);
          fVar42 = 1.0 / SQRT(fVar35 + fVar35 * (fVar29 + fVar29 * fVar34 * fVar34));
          fVar34 = fVar42 * fVar34;
          fVar29 = fVar42 * fVar29;
          fVar42 = fVar42 * fVar35;
          *(float *)((long)plVar28 + 0xcc) = (float)dVar44;
          fVar35 = fVar42 + (float)local_698 *
                            (fVar29 + (float)(double)pppdStack_6a8 * fVar34 * (float)local_6a0);
          fVar43 = fVar42 + (float)dStack_680 *
                            (fVar29 + (float)local_690 * fVar34 * (float)local_688);
          fVar39 = (float)local_6a0 - fVar35 * fVar34;
          *(float *)(plVar28 + 0x14) = fVar29;
          *(float *)((long)plVar28 + 0xa4) = fVar34;
          fVar37 = (float)(double)pppdStack_6a8 - fVar35 * fVar29;
          fVar34 = (float)local_688 - fVar43 * fVar34;
          fVar40 = (float)local_698 - fVar35 * fVar42;
          fVar35 = 1.0 / SQRT(fVar40 + fVar40 * (fVar37 + fVar37 * fVar39 * fVar39));
          fVar39 = fVar39 * fVar35;
          fVar29 = (float)local_690 - fVar43 * fVar29;
          fVar37 = fVar37 * fVar35;
          fVar40 = fVar40 * fVar35;
          fVar43 = (float)dStack_680 - fVar43 * fVar42;
          *(float *)(plVar28 + 0x15) = fVar42;
          *(float *)((long)plVar28 + 0xac) = fVar37;
          fVar35 = fVar43 + fVar40 * (fVar29 + fVar37 * fVar34 * fVar39);
          fVar34 = fVar34 - fVar35 * fVar39;
          fVar29 = fVar29 - fVar35 * fVar37;
          fVar43 = fVar43 - fVar35 * fVar40;
          fVar35 = 1.0 / SQRT(fVar43 + fVar43 * (fVar29 + fVar29 * fVar34 * fVar34));
          *(float *)(plVar28 + 0x16) = fVar39;
          *(float *)((long)plVar28 + 0xb4) = fVar40;
          *(float *)(plVar28 + 0x17) = fVar29 * fVar35;
          *(float *)((long)plVar28 + 0xbc) = fVar34 * fVar35;
          *(float *)(plVar28 + 0x18) = fVar43 * fVar35;
          *(float *)(plVar28 + 0x1a) = (float)param_6[10];
          *(float *)((long)plVar28 + 0xd4) = (float)param_6[0xb];
          *(float *)(plVar28 + 0x1b) = (float)param_6[0xc];
          dVar31 = param_6[0x14];
          dVar44 = param_6[0x15];
          dVar38 = param_6[0x17];
          dVar36 = param_6[0x16] + param_6[0x16];
          *(float *)((long)plVar28 + 0x10c) = (float)((dVar44 + dVar44) * dVar38 + dVar36 * dVar31);
          *(float *)(plVar28 + 0x22) = (float)(dVar44 * dVar36 - (dVar31 + dVar31) * dVar38);
          *(float *)((long)plVar28 + 0x114) =
               (float)(1.0 - (dVar44 * (dVar44 + dVar44) + (dVar31 + dVar31) * dVar31));
          FUN_00751850(&local_6c0,param_6 + 0x18);
          fVar34 = (float)(double)local_6b8;
          fVar29 = (float)(double)local_6c0;
          fVar35 = (float)(double)local_6b0;
          fVar42 = 1.0 / SQRT(fVar35 + fVar35 * (fVar29 + fVar29 * fVar34 * fVar34));
          fVar34 = fVar42 * fVar34;
          fVar29 = fVar42 * fVar29;
          fVar42 = fVar42 * fVar35;
          fVar35 = fVar42 + (float)local_698 *
                            (fVar29 + (float)(double)pppdStack_6a8 * fVar34 * (float)local_6a0);
          fVar37 = (float)(double)pppdStack_6a8 - fVar35 * fVar29;
          fVar39 = (float)local_6a0 - fVar35 * fVar34;
          fVar40 = (float)local_698 - fVar35 * fVar42;
          fVar43 = fVar42 + (float)dStack_680 *
                            (fVar29 + (float)local_690 * fVar34 * (float)local_688);
          *(float *)(plVar28 + 0x23) = fVar29;
          *(float *)((long)plVar28 + 0x11c) = fVar34;
          fVar34 = (float)local_688 - fVar43 * fVar34;
          fVar35 = 1.0 / SQRT(fVar40 + fVar40 * (fVar37 + fVar37 * fVar39 * fVar39));
          fVar39 = fVar39 * fVar35;
          fVar29 = (float)local_690 - fVar43 * fVar29;
          fVar37 = fVar37 * fVar35;
          fVar40 = fVar40 * fVar35;
          fVar43 = (float)dStack_680 - fVar43 * fVar42;
          *(float *)(plVar28 + 0x24) = fVar42;
          *(float *)((long)plVar28 + 0x124) = fVar37;
          fVar35 = fVar43 + fVar40 * (fVar29 + fVar37 * fVar34 * fVar39);
          fVar34 = fVar34 - fVar35 * fVar39;
          fVar29 = fVar29 - fVar35 * fVar37;
          fVar43 = fVar43 - fVar35 * fVar40;
          fVar35 = 1.0 / SQRT(fVar43 + fVar43 * (fVar29 + fVar29 * fVar34 * fVar34));
          *(float *)(plVar28 + 0x25) = fVar39;
          *(float *)((long)plVar28 + 300) = fVar40;
          *(float *)(plVar28 + 0x26) = fVar29 * fVar35;
          *(float *)((long)plVar28 + 0x134) = fVar34 * fVar35;
          *(float *)(plVar28 + 0x27) = fVar43 * fVar35;
          *(float *)((long)plVar28 + 0xdc) = (float)param_6[0xd];
          *(float *)(plVar28 + 0x1c) = (float)param_6[0xe];
          *(float *)((long)plVar28 + 0xe4) = (float)param_6[0xf];
          *(float *)(plVar28 + 0x1d) = (float)param_6[0x87];
          *(float *)((long)plVar28 + 0xec) = (float)param_6[0x88];
          *(float *)(plVar28 + 0x1e) = (float)param_6[0x89];
          *(float *)((long)plVar28 + 0xf4) = (float)param_6[0x10];
          *(float *)(plVar28 + 0x1f) = (float)param_6[0x11];
          *(float *)((long)plVar28 + 0xfc) = (float)param_6[0x12];
          *(float *)(plVar28 + 0x20) = (float)param_6[0x8a];
          *(float *)((long)plVar28 + 0x104) = (float)param_6[0x8b];
          *(float *)(plVar28 + 0x21) = (float)param_6[0x8c];
          dVar44 = param_6[0x1e];
          *(ulong *)((long)plVar28 + 0x13c) =
               CONCAT44((float)(dVar32 / param_6[0x1d]),(float)(dVar30 / param_6[0x1c]));
          *(float *)((long)plVar28 + 0x144) = (float)(1.0 / dVar44);
          dVar44 = param_6[0x21];
          plVar28[0x29] = CONCAT44((float)(dVar32 / param_6[0x20]),(float)(dVar30 / param_6[0x1f]));
          *(float *)(plVar28 + 0x2a) = (float)(1.0 / dVar44);
          dVar38 = param_6[0x24];
          dVar44 = param_6[0x28];
          dVar31 = param_6[0x29];
          dVar36 = param_6[0x23];
          dVar41 = param_6[0x27];
          *(float *)((long)plVar28 + 0x154) = (float)param_6[0x25];
          *(float *)(plVar28 + 0x2b) = (float)dVar44;
          *(float *)((long)plVar28 + 0x15c) = (float)dVar36;
          *(float *)(plVar28 + 0x2c) = (float)dVar31;
          *(float *)((long)plVar28 + 0x164) = (float)dVar38;
          *(float *)(plVar28 + 0x2d) = (float)dVar41;
          dVar31 = param_6[0x2e];
          dVar36 = param_6[0x32];
          dVar44 = param_6[0x31];
          plVar28[0x11] = param_2;
          *(float *)((long)plVar28 + 0x16c) = (float)dVar31;
          plVar28[0x2e] = CONCAT44((float)dVar36,(float)dVar44);
          lVar14 = *(long *)(*param_3 + 0x2b8);
          if (*(ulong *)(lVar14 + 0x1a0) == local_720) {
            lVar14 = lVar14 + 0x1a0;
LAB_00b6ae90:
            dVar31 = *(double *)(lVar14 + 0xb8);
            *(undefined8 *)(lVar14 + 0xb8) = 0;
            bVar9 = true;
            dVar44 = *(double *)(lVar14 + 0x98) - *(double *)(lVar14 + 0xb0);
            iVar27 = (int)dVar44;
            iVar16 = (int)((*(double *)(lVar14 + 0x90) - *(double *)(lVar14 + 0xa8)) - dVar44);
            *(int *)((long)plVar28 + 0x94) = iVar16;
            *(int *)(plVar28 + 0x13) = iVar27;
            *(int *)((long)plVar28 + 0x9c) = (int)dVar31;
            pcVar23 = (char *)*param_3;
            cVar6 = *pcVar23;
          }
          else {
            if (*(ulong *)(lVar14 + 800) == local_720) {
              lVar14 = lVar14 + 800;
              goto LAB_00b6ae90;
            }
            iVar27 = 0;
            iVar16 = 0;
            bVar9 = false;
            pcVar23 = (char *)*param_3;
            cVar6 = *pcVar23;
          }
          goto joined_r0x00b6aef0;
        }
        break;
      }
      plVar28 = (long *)plVar28[1];
    } while (plVar28 != (long *)0x0);
    goto LAB_00b6a8f0;
  }
  if ((PTR_PTR_0199d360[0x10] & 0xf) != 0) {
    FUN_0069c7cc(PTR_PTR_0199d360,1,"Logging duplicate objects of id: {}",0x23,param_4);
  }
  iVar27 = 0;
  iVar16 = 0;
  bVar9 = false;
  pcVar23 = (char *)*param_3;
  cVar6 = *pcVar23;
joined_r0x00b6aef0:
  if (cVar6 == '\0') goto LAB_00b6bbfc;
  memset(&local_6c0,0,0x630);
  local_620 = &local_618;
  local_608 = &local_600;
  local_698 = 1.0;
  local_690 = 0.0;
  dStack_680 = 0.0;
  local_688 = 0.0;
  uStack_660 = 0;
  local_668 = 0;
  local_670 = 0;
  local_658 = 0x3ff0000000000000;
  uStack_650 = 0;
  uStack_640 = 0;
  local_648 = 0;
  uStack_628 = 0;
  local_630 = 0;
  uStack_610 = 0;
  local_618 = 0;
  local_5e0 = &local_5d8;
  uStack_5f8 = 0;
  local_600 = 0;
  uStack_5d0 = 0;
  local_5d8 = 0;
  local_5c8 = 0xffffffff;
  local_5b0 = 0;
  uStack_5b8 = 0;
  local_5c0 = 0;
  local_5a8 = 0x3ff0000000000000;
  uStack_598 = 0;
  local_5a0 = 0;
  local_590 = 0;
  local_568 = 0;
  uStack_570 = 0;
  local_578 = 0;
  uStack_550 = 0;
  local_558 = 0;
  local_548 = 0;
  local_580 = 0x3ff0000000000000;
  uStack_560 = 0x3ff0000000000000;
  local_540 = 0x3ff0000000000000;
  uStack_530 = 0;
  local_538 = 0;
  uStack_510 = 0;
  local_518 = 0;
  uStack_520 = 0;
  local_528 = 0;
  local_490 = &local_488;
  local_508 = 0x3ff0000000000000;
  local_4f0 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  local_4a4 = 0x7fc000007fc00000;
  local_478 = &local_470;
  uStack_480 = 0;
  local_488 = 0;
  uStack_468 = 0;
  local_470 = 0;
  local_448 = 0;
  local_446 = 0;
  uStack_358 = 0;
  local_360 = 0;
  uStack_368 = 0;
  local_370 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_340 = 0;
  local_348 = 0;
  uStack_330 = 0;
  uStack_338 = 0;
  local_328 = 0x7fc000007fc00000;
  local_320 = 0;
  local_2f0 = 0x3ff0000000000000;
  local_2c0 = 0x3ff0000000000000;
  local_290 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  local_288 = 0x3ff0000000000000;
  local_af = 0;
  puVar3 = *(ulong **)(pcVar23 + 0x1f0);
  local_300 = dVar30;
  dStack_2f8 = dVar32;
  local_2d0 = dVar30;
  dStack_2c8 = dVar32;
  if (puVar3 < *(ulong **)(pcVar23 + 0x1f8)) {
    *puVar3 = local_720;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_5 + 0x100);
                    /* try { // try from 00b6b080 to 00b6b087 has its CatchHandler @ 00b6bc58 */
    FUN_00b6e058(puVar3 + 2,&local_6c0);
    *(ulong **)(pcVar23 + 0x1f0) = puVar3 + 200;
  }
  else {
                    /* try { // try from 00b6b098 to 00b6b0a7 has its CatchHandler @ 00b6bc50 */
    FUN_00b70534(pcVar23 + 0x1e8,&local_720,(undefined4 *)(param_5 + 0x100),&local_6c0);
  }
  FUN_00b6bf10(&local_6c0);
  lVar26 = *(long *)(*param_3 + 0x1f0);
  *(undefined8 *)(lVar26 + -0x3c0) = param_1;
  *(byte *)(lVar26 + -0x3b8) = param_8 & 1;
  *(byte *)(lVar26 + -0x3b7) = param_11 & 1;
  *(byte *)(lVar26 + -0x3b6) = param_12 & 1;
  dStack_6f8 = param_6[0x19];
  local_700 = (double *)param_6[0x18];
  dStack_6d8 = 0.0;
  local_6d0 = 0.0;
  local_6e0 = 0.0;
  uStack_6e8 = SUB168(*(undefined1 (*) [16])(param_6 + 0x1a),8);
  uStack_6f0 = SUB168(*(undefined1 (*) [16])(param_6 + 0x1a),0);
  FUN_00751850(&local_6c0,&local_700);
  dVar44 = *param_9;
  dVar31 = param_9[1];
  dVar36 = param_9[2];
  dVar38 = param_9[3];
  dVar41 = param_9[4];
  dVar45 = param_9[5];
  dVar46 = param_9[6];
  dVar47 = param_9[7];
  dVar48 = param_9[8];
  dVar49 = param_9[9];
  dVar50 = param_9[10];
  dVar51 = param_9[0xb];
  *(double *)(lVar26 + -0x4f0) =
       (double)pppdStack_6a8 * dVar31 + dVar44 * (double)local_6c0 + dVar36 * local_690;
  *(double *)(lVar26 + -0x4e8) =
       local_6a0 * dVar31 + dVar44 * (double)local_6b8 + dVar36 * local_688;
  *(double *)(lVar26 + -0x4e0) =
       local_698 * dVar31 + dVar44 * (double)local_6b0 + dVar36 * dStack_680;
  *(double *)(lVar26 + -0x4d8) =
       (double)pppdStack_6a8 * dVar41 + dVar38 * (double)local_6c0 + dVar45 * local_690;
  *(double *)(lVar26 + -0x4d0) =
       local_6a0 * dVar41 + dVar38 * (double)local_6b8 + dVar45 * local_688;
  *(double *)(lVar26 + -0x4c8) =
       local_698 * dVar41 + dVar38 * (double)local_6b0 + dVar45 * dStack_680;
  *(double *)(lVar26 + -0x4c0) =
       (double)pppdStack_6a8 * dVar47 + dVar46 * (double)local_6c0 + dVar48 * local_690;
  *(double *)(lVar26 + -0x4b8) =
       local_6a0 * dVar47 + dVar46 * (double)local_6b8 + dVar48 * local_688;
  *(double *)(lVar26 + -0x4b0) =
       local_698 * dVar47 + dVar46 * (double)local_6b0 + dVar48 * dStack_680;
  *(double *)(lVar26 + -0x4a8) =
       dVar31 * dStack_6d8 + dVar44 * local_6e0 + dVar36 * local_6d0 + dVar49;
  *(double *)(lVar26 + -0x4a0) =
       dVar41 * dStack_6d8 + dVar38 * local_6e0 + dVar45 * local_6d0 + dVar50;
  *(double *)(lVar26 + -0x498) =
       dVar47 * dStack_6d8 + dVar46 * local_6e0 + dVar48 * local_6d0 + dVar51;
  dVar44 = param_6[2];
  *(double *)(lVar26 + -0x488) = param_6[3];
  *(double *)(lVar26 + -0x490) = dVar44;
  dVar44 = param_6[4];
  *(double *)(lVar26 + -0x478) = param_6[5];
  *(double *)(lVar26 + -0x480) = dVar44;
  dVar44 = param_6[6];
  *(double *)(lVar26 + -0x468) = param_6[7];
  *(double *)(lVar26 + -0x470) = dVar44;
  *(double *)(lVar26 + -0x460) = param_6[8];
  dVar31 = *(double *)(param_5 + 0x2970);
  dVar46 = *(double *)(param_5 + 0x2988);
  dVar49 = *(double *)(param_5 + 0x2930);
  dVar50 = *(double *)(param_5 + 0x2938);
  dVar44 = *(double *)(param_5 + 0x2940);
  dVar38 = *(double *)(param_5 + 0x2978);
  dVar45 = *(double *)(param_5 + 0x2980);
  dVar48 = *(double *)(param_5 + 0x2948);
  dVar47 = ((dVar46 * dVar48 - dVar31 * dVar49) - dVar50 * dVar38) - dVar44 * dVar45;
  dVar36 = (dVar46 * dVar44 + dVar48 * dVar45 + dVar49 * dVar38) - dVar50 * dVar31;
  dVar41 = (dVar46 * dVar49 + dVar48 * dVar31 + dVar50 * dVar45) - dVar44 * dVar38;
  dVar31 = (dVar46 * dVar50 + dVar48 * dVar38 + dVar44 * dVar31) - dVar49 * dVar45;
  dVar38 = SQRT(dVar36 * dVar36 + dVar41 * dVar41 + dVar47 * dVar47 + dVar31 * dVar31);
  dVar46 = *(double *)(param_5 + 0x2958);
  dVar45 = *(double *)(param_5 + 0x2950);
  dVar51 = *(double *)(param_5 + 0x2960);
  *(double *)(lVar26 + -0x528) = dVar31 / dVar38;
  *(double *)(lVar26 + -0x530) = dVar41 / dVar38;
  *(double *)(lVar26 + -0x518) = dVar47 / dVar38;
  *(double *)(lVar26 + -0x520) = dVar36 / dVar38;
  dVar38 = dVar50 * 0.0 - dVar44 * 0.0;
  dVar36 = dVar44 * 0.0 - dVar49 * 0.0;
  dVar31 = dVar49 * 0.0 - dVar50 * 0.0;
  dVar38 = dVar38 + dVar38;
  dVar36 = dVar36 + dVar36;
  dVar31 = dVar31 + dVar31;
  *(double *)(lVar26 + -0x508) =
       dVar46 + dVar36 * dVar48 + 0.0 + (dVar44 * dVar38 - dVar31 * dVar49);
  *(double *)(lVar26 + -0x510) =
       dVar45 + dVar38 * dVar48 + 0.0 + (dVar50 * dVar31 - dVar44 * dVar36);
  *(double *)(lVar26 + -0x500) =
       dVar51 + dVar31 * dVar48 + 0.0 + (dVar49 * dVar36 - dVar50 * dVar38);
  dVar44 = param_6[10];
  *(double *)(lVar26 + -0x448) = param_6[0xb];
  *(double *)(lVar26 + -0x450) = dVar44;
  *(double *)(lVar26 + -0x440) = param_6[0xc];
  dVar31 = param_6[0xbb];
  dVar45 = param_6[3];
  dVar44 = param_6[4];
  dVar46 = param_6[2];
  dVar47 = param_6[5];
  dVar48 = param_6[0xb9];
  dVar41 = dVar45 * dVar31 - dVar44 * param_6[0xba];
  dVar38 = dVar44 * param_6[0xb9] - dVar31 * dVar46;
  dVar36 = param_6[0xba] * dVar46 - dVar45 * param_6[0xb9];
  dVar41 = dVar41 + dVar41;
  dVar38 = dVar38 + dVar38;
  dVar36 = dVar36 + dVar36;
  *(double *)(lVar26 + -0x430) =
       param_6[0xba] + dVar38 * dVar47 + (dVar44 * dVar41 - dVar36 * dVar46);
  *(double *)(lVar26 + -0x438) = dVar48 + dVar41 * dVar47 + (dVar45 * dVar36 - dVar44 * dVar38);
  *(double *)(lVar26 + -0x428) = dVar31 + dVar36 * dVar47 + (dVar46 * dVar38 - dVar45 * dVar41);
  *(undefined8 *)(lVar26 + -0x420) = *param_24;
  lVar14 = param_24[0x22];
  puVar24 = param_24 + 0xe;
  if ((lVar14 * 5 & 0x1fffffffffffffffU) == 0) {
    iVar13 = 0;
  }
  else {
    uVar11 = lVar14 * 0x28 - 0x28;
    if (uVar11 < 0x50) {
      iVar13 = 0;
      puVar17 = puVar24;
    }
    else {
      uVar11 = uVar11 / 0x28 + 1;
      uVar20 = uVar11 & 0xffffffffffffffe;
      iVar19 = 0;
      iVar13 = 0;
      puVar17 = puVar24 + uVar20 * 5;
      plVar28 = param_24 + 0x15;
      uVar15 = uVar20;
      do {
        plVar21 = plVar28 + -1;
        lVar5 = *plVar28;
        plVar1 = plVar28 + -6;
        plVar2 = plVar28 + -5;
        uVar15 = uVar15 - 2;
        plVar28 = plVar28 + 10;
        iVar19 = iVar19 + (int)((ulong)(*plVar2 - *plVar1) >> 2);
        iVar13 = iVar13 + (int)((ulong)(lVar5 - *plVar21) >> 2);
      } while (uVar15 != 0);
      iVar13 = iVar13 + iVar19;
      if (uVar11 == uVar20) goto LAB_00b6b4d8;
    }
    do {
      plVar28 = puVar17 + 1;
      plVar21 = puVar17 + 2;
      puVar17 = puVar17 + 5;
      iVar13 = iVar13 + (int)((ulong)(*plVar21 - *plVar28) >> 2);
    } while (param_24 + lVar14 * 5 + 0xe != puVar17);
  }
LAB_00b6b4d8:
  *(int *)(lVar26 + -0x418) = iVar13;
  lVar14 = param_24[0x22];
  uVar11 = lVar14 * 0x28;
  if (uVar11 != 0) {
    uVar11 = lVar14 * 0x28 - 0x28;
    if (uVar11 < 0x50) {
      uVar11 = 0;
    }
    else {
      uVar15 = uVar11 / 0x28 + 1;
      uVar20 = uVar15 & 0xffffffffffffffe;
      iVar13 = 0;
      iVar19 = 0;
      puVar24 = puVar24 + uVar20 * 5;
      plVar28 = param_24 + 0x15;
      uVar11 = uVar20;
      do {
        plVar21 = plVar28 + -6;
        plVar2 = plVar28 + -5;
        plVar1 = plVar28 + -1;
        lVar5 = *plVar28;
        plVar28 = plVar28 + 10;
        if (*plVar2 != *plVar21) {
          iVar13 = iVar13 + 1;
        }
        if (lVar5 != *plVar1) {
          iVar19 = iVar19 + 1;
        }
        uVar11 = uVar11 - 2;
      } while (uVar11 != 0);
      uVar11 = (ulong)(uint)(iVar19 + iVar13);
      if (uVar15 == uVar20) goto LAB_00b6b594;
    }
    do {
      plVar28 = puVar24 + 1;
      plVar21 = puVar24 + 2;
      puVar24 = puVar24 + 5;
      uVar18 = (uint)uVar11;
      if (*plVar21 != *plVar28) {
        uVar18 = uVar18 + 1;
      }
      uVar11 = (ulong)uVar18;
    } while (param_24 + lVar14 * 5 + 0xe != puVar24);
  }
LAB_00b6b594:
  *(int *)(lVar26 + -0x40c) = (int)uVar11;
  uVar10 = FUN_0085f0c4(param_24);
  *(undefined4 *)(lVar26 + -0x408) = uVar10;
  FUN_00b6c138(&local_6c0,param_24);
  pdVar22 = (double *)(lVar26 + -0x3f8);
  plVar28 = (long *)(lVar26 + -0x400);
  FUN_0068cfac(plVar28,*pdVar22);
  *plVar28 = (long)local_6c0;
  *pdVar22 = (double)local_6b8;
  *(undefined1 **)(lVar26 + -0x3f0) = local_6b0;
  if (local_6b0 == (undefined1 *)0x0) {
    *plVar28 = (long)pdVar22;
  }
  else {
    local_6c0 = &local_6b8;
    local_6b8[2] = pdVar22;
    local_6b8 = (double **)0x0;
    local_6b0 = (undefined1 *)0x0;
  }
  FUN_0068cfac(&local_6c0,local_6b8);
  lVar14 = *param_15;
  if (param_15[1] != lVar14) {
    uVar11 = 0;
    puVar24 = (undefined8 *)(lVar26 + -0x3e0);
    do {
      lVar14 = lVar14 + uVar11 * 0x140;
      uVar15 = *(long *)(lVar14 + 0x98) - *(long *)(lVar14 + 0x90);
      puVar25 = (undefined8 *)*puVar24;
      puVar17 = puVar24;
      puVar12 = puVar24;
      while (puVar25 != (undefined8 *)0x0) {
        while( true ) {
          puVar12 = puVar25;
          uVar20 = (ulong)*(uint *)((long)puVar12 + 0x1c);
          if (uVar20 <= uVar11) break;
          puVar25 = (undefined8 *)*puVar12;
          puVar17 = puVar12;
          if ((undefined8 *)*puVar12 == (undefined8 *)0x0) {
            puVar25 = (undefined8 *)*puVar12;
            iVar13 = (int)(uVar15 >> 3);
            goto joined_r0x00b6b744;
          }
        }
        if (uVar20 > uVar11 || uVar11 == uVar20) break;
        puVar17 = puVar12 + 1;
        puVar25 = (undefined8 *)*puVar17;
      }
      puVar25 = (undefined8 *)*puVar17;
      iVar13 = (int)(uVar15 >> 3);
joined_r0x00b6b744:
      if (puVar25 == (undefined8 *)0x0) {
        puVar25 = (undefined8 *)FUN_0068b3fc(0x28);
        *(int *)((long)puVar25 + 0x1c) = (int)uVar11;
        *(undefined4 *)(puVar25 + 4) = 0;
        *puVar25 = 0;
        puVar25[1] = 0;
        puVar25[2] = puVar12;
        *puVar17 = puVar25;
        lVar14 = **(long **)(lVar26 + -1000);
        puVar12 = puVar25;
        if (lVar14 != 0) {
          *(long *)(lVar26 + -1000) = lVar14;
          puVar12 = (undefined8 *)*puVar17;
        }
        FUN_0068b434(*puVar24,puVar12);
        *(long *)(lVar26 + -0x3d8) = *(long *)(lVar26 + -0x3d8) + 1;
      }
      *(int *)(puVar25 + 4) = iVar13 * -0x55555555;
      lVar14 = *param_15;
      uVar11 = uVar11 + 1;
      uVar15 = (param_15[1] - lVar14 >> 6) * -0x3333333333333333;
    } while (uVar11 <= uVar15 && uVar15 - uVar11 != 0);
  }
  dVar44 = (double)FUN_01010bd4(param_5 + 0x5318);
  fVar34 = 0.0;
  fVar29 = 0.0;
  if (0.0 < dVar44 / 60.0) {
    fVar29 = (float)((double)(*(int *)(param_5 + 0x5354) + *(int *)(param_5 + 0x5350) +
                             *(int *)(param_5 + 0x5358)) / (dVar44 / 60.0));
  }
  *(float *)(lVar26 + -0x298) = fVar29;
  dVar44 = (double)FUN_01010bd4(param_5 + 0x51c8);
  if (0.0 < dVar44 / 60.0) {
    fVar34 = (float)((double)(*(int *)(param_5 + 0x5204) + *(int *)(param_5 + 0x5200) +
                             *(int *)(param_5 + 21000)) / (dVar44 / 60.0));
  }
  *(float *)(lVar26 + -0x294) = fVar34;
  if (bVar9) {
    *(int *)(lVar26 + -0x290) = iVar16;
    *(int *)(lVar26 + -0x28c) = iVar27;
  }
  dVar44 = param_6[0xd];
  *(double *)(lVar26 + -0x280) = param_6[0xe];
  *(double *)(lVar26 + -0x288) = dVar44;
  *(double *)(lVar26 + -0x278) = param_6[0xf];
  dVar44 = param_6[0x87];
  *(double *)(lVar26 + -0x268) = param_6[0x88];
  *(double *)(lVar26 + -0x270) = dVar44;
  *(double *)(lVar26 + -0x260) = param_6[0x89];
  dVar44 = param_6[0x10];
  *(double *)(lVar26 + -0x250) = param_6[0x11];
  *(double *)(lVar26 + -600) = dVar44;
  *(double *)(lVar26 + -0x248) = param_6[0x12];
  dVar44 = param_6[0x8a];
  *(double *)(lVar26 + -0x238) = param_6[0x8b];
  *(double *)(lVar26 + -0x240) = dVar44;
  *(double *)(lVar26 + -0x230) = param_6[0x8c];
  dVar31 = param_6[0x14];
  dVar44 = param_6[0x15];
  dVar38 = param_6[0x17];
  dVar36 = param_6[0x16] + param_6[0x16];
  *(double *)(lVar26 + -0x220) = dVar44 * dVar36 - (dVar31 + dVar31) * dVar38;
  *(double *)(lVar26 + -0x228) = (dVar44 + dVar44) * dVar38 + dVar36 * dVar31;
  *(double *)(lVar26 + -0x218) = 1.0 - (dVar44 * (dVar44 + dVar44) + (dVar31 + dVar31) * dVar31);
  dVar44 = param_6[0x18];
  *(double *)(lVar26 + -0x208) = param_6[0x19];
  *(double *)(lVar26 + -0x210) = dVar44;
  dVar44 = param_6[0x1a];
  *(double *)(lVar26 + -0x1f8) = param_6[0x1b];
  *(double *)(lVar26 + -0x200) = dVar44;
  dVar31 = param_6[0x1c];
  dVar44 = param_6[0x1e];
  *(double *)(lVar26 + -0x1e8) = dVar32 / param_6[0x1d];
  *(double *)(lVar26 + -0x1f0) = dVar30 / dVar31;
  *(double *)(lVar26 + -0x1e0) = 1.0 / dVar44;
  dVar31 = param_6[0x1f];
  dVar44 = param_6[0x21];
  *(double *)(lVar26 + -0x1d0) = dVar32 / param_6[0x20];
  *(double *)(lVar26 + -0x1d8) = dVar30 / dVar31;
  *(double *)(lVar26 + -0x1c8) = 1.0 / dVar44;
  dVar31 = param_6[0x24];
  dVar32 = param_6[0x25];
  dVar30 = param_6[0x23];
  dVar44 = param_6[0x29];
  dVar36 = param_6[0x27];
  *(double *)(lVar26 + -0x1b8) = param_6[0x28];
  *(double *)(lVar26 + -0x1c0) = dVar32;
  *(double *)(lVar26 + -0x1a8) = dVar44;
  *(double *)(lVar26 + -0x1b0) = dVar30;
  *(double *)(lVar26 + -0x198) = dVar36;
  *(double *)(lVar26 + -0x1a0) = dVar31;
  dVar32 = param_6[0x2e];
  dVar30 = param_6[0x32];
  local_730[0] = (double **)(lVar26 + -0x178);
  local_6c0 = local_710;
  local_6b8 = &local_700;
  *(double *)(lVar26 + -0x188) = param_6[0x31];
  *(double *)(lVar26 + -400) = dVar32;
  *(double *)(lVar26 + -0x180) = dVar30;
  local_700 = param_6 + 0x36;
  local_6b0 = auStack_718;
  pppdStack_6a8 = local_730;
  *local_730[0] = (double *)param_6[0x36];
  *(double *)(lVar26 + -0x170) = param_6[0x3f];
  *(double *)(lVar26 + -0x168) = param_6[0x48];
  local_710[0] = local_730[0];
  FUN_00b70740(&local_6c0);
  *(undefined1 *)(lVar26 + -0x58) = *(undefined1 *)((long)param_6 + 0x5b1);
  *(undefined1 *)(lVar26 + -0x57) = *(undefined1 *)((long)param_6 + 0x5b2);
  *(undefined1 *)(lVar26 + -0x56) = *(undefined1 *)((long)param_6 + 0x5b4);
  *(int *)(lVar26 + -0x54) = (int)*(char *)((long)param_6 + 0x5c1);
  if (((*(char *)(param_6 + 0xb7) == '\0') && (*(char *)((long)param_6 + 0x5bd) == '\0')) &&
     (*(char *)((long)param_6 + 0x5bf) != '\0')) {
    bVar9 = *(char *)(param_6 + 0xb8) == '\0';
  }
  else {
    bVar9 = true;
  }
  *(bool *)(lVar26 + -0x50) = bVar9;
  *(undefined4 *)(lVar26 + -0x4c) = *(undefined4 *)(param_6 + 0xb4);
  *(undefined1 *)(lVar26 + -0x48) = *(undefined1 *)((long)param_6 + 0x5ba);
  *(undefined1 *)(lVar26 + -0x47) = *(undefined1 *)(param_6 + 0xb7);
  *(undefined1 *)(lVar26 + -0x46) = *(undefined1 *)((long)param_6 + 0x5bd);
  *(undefined1 *)(lVar26 + -0x45) = *(undefined1 *)((long)param_6 + 0x5be);
  *(double *)(lVar26 + -0x40) = param_6[0xaa];
  pdVar22 = (double *)((long)param_6 + 0x5bf);
  if (*(char *)((long)param_6 + 0x5b6) != '\0') {
    pdVar22 = param_6 + 0xb8;
  }
  *(int *)(lVar26 + -0x38) = (int)*(char *)pdVar22;
  *(undefined1 *)(lVar26 + -0x34) = *(undefined1 *)(param_6 + 0xb6);
  *(undefined1 *)(lVar26 + -0x33) = *(undefined1 *)((long)param_6 + 0x5b3);
  *(undefined1 *)(lVar26 + -0x32) = *(undefined1 *)((long)param_6 + 0x5b6);
  *(undefined1 *)(lVar26 + -0x31) = *(undefined1 *)((long)param_6 + 0x5b7);
  *(undefined4 *)(lVar26 + -0x30) = *(undefined4 *)(param_6 + 0xa9);
  *(undefined1 *)(lVar26 + -0x2c) = *(undefined1 *)((long)param_6 + 0x5b9);
  *(undefined1 *)(lVar26 + -0x2b) = *(undefined1 *)((long)param_6 + 0x5b5);
  *(undefined4 *)(lVar26 + -0x28) = *(undefined4 *)((long)param_6 + 0x54c);
  *(undefined1 *)(lVar26 + -0x24) = *(undefined1 *)((long)param_6 + 0x5bb);
  *(undefined1 *)(lVar26 + -0x23) = *(undefined1 *)((long)param_6 + 0x5bc);
  *(undefined1 *)(lVar26 + -0x22) = *(undefined1 *)((long)param_24 + 0x23c);
  *(undefined1 *)(lVar26 + -0x21) = *(undefined1 *)((long)param_24 + 0x23d);
  uVar7 = *(undefined1 *)((long)param_24 + 0x23e);
  *(undefined8 *)(lVar26 + -0x1c) = 0;
  *(undefined1 *)(lVar26 + -0x20) = uVar7;
  if ((undefined8 *)(lVar26 + -0x3b0) != param_13) {
    FUN_00b70078((undefined8 *)(lVar26 + -0x3b0),*param_13,param_13[1]);
  }
  if ((undefined8 *)(lVar26 + -0x398) != param_14) {
    FUN_00b70078((undefined8 *)(lVar26 + -0x398),*param_14,param_14[1]);
  }
  if ((long *)(lVar26 + -0x368) != param_15) {
    FUN_00b709d8((long *)(lVar26 + -0x368),*param_15,param_15[1]);
  }
  if ((undefined8 *)(lVar26 + -0x350) != param_16) {
    FUN_00b70ebc((undefined8 *)(lVar26 + -0x350),*param_16,param_16[1]);
  }
  if ((undefined8 *)(lVar26 + -0x338) != param_17) {
    FUN_00b70ebc((undefined8 *)(lVar26 + -0x338),*param_17,param_17[1]);
  }
  if ((undefined8 *)(lVar26 + -0x308) != param_18) {
    FUN_00b71040((undefined8 *)(lVar26 + -0x308),*param_18,param_18[1]);
  }
  if ((undefined8 *)(lVar26 + -0x2f0) != param_19) {
    FUN_00b71338((undefined8 *)(lVar26 + -0x2f0),*param_19,param_19[1]);
  }
  if ((undefined8 *)(lVar26 + -800) != param_20) {
    FUN_00b71670((undefined8 *)(lVar26 + -800),*param_20,param_20[1]);
  }
  if ((undefined8 *)(lVar26 + -0x2d8) != param_21) {
    FUN_00b71040((undefined8 *)(lVar26 + -0x2d8),*param_21,param_21[1]);
  }
  *(undefined4 *)(lVar26 + -0x2c0) = param_22;
  FUN_00767ef8(lVar26 + -0x2b8,param_23);
  *(long *)(lVar26 + -0x2a0) = (long)*(int *)(param_24 + 0x47);
  *(undefined4 *)(lVar26 + -0x14) = *(undefined4 *)(param_5 + 0x4b40);
  *(undefined4 *)(lVar26 + -0x10) = *(undefined4 *)(param_5 + 0x4b44);
  *(undefined4 *)(lVar26 + -0xc) = *(undefined4 *)(param_5 + 0x4b48);
  *(undefined4 *)(lVar26 + -8) = *(undefined4 *)(param_5 + 0x4b4c);
  *(float *)(lVar26 + -0x414) = (float)*(double *)(param_5 + 0x5570);
  *(float *)(lVar26 + -0x410) = (float)*(double *)(param_5 + 0x5580);
LAB_00b6bbfc:
  if (*(long *)(lVar8 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00b6a8d0:
  plVar28 = (long *)*plVar28;
  if (plVar28 == (long *)0x0) goto LAB_00b6a8f0;
  goto LAB_00b6a8d8;
}


// ==== 00c98aa0  FUN_00c98aa0  size=80

long FUN_00c98aa0(long param_1,int param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
joined_r0x00c98aa8:
  do {
    if (plVar1 == (long *)0x0) {
LAB_00c98ae4:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
    if (param_2 < *(int *)(plVar1 + 4)) {
      plVar1 = (long *)*plVar1;
      goto joined_r0x00c98aa8;
    }
    if (param_2 <= *(int *)(plVar1 + 4)) {
      if (plVar1 != (long *)0x0) {
        return (long)(plVar1 + 5);
      }
      goto LAB_00c98ae4;
    }
    plVar1 = (long *)plVar1[1];
  } while( true );
}


// ==== 00c98af0  FUN_00c98af0  size=144

void FUN_00c98af0(long param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  
  for (plVar2 = *(long **)(param_1 + 8); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    while ((int)plVar2[4] <= param_2) {
      if (param_2 <= (int)plVar2[4]) {
        if (plVar2 != (long *)0x0) {
          lVar1 = plVar2[5];
          while( true ) {
            if (lVar1 == plVar2[6]) {
              return;
            }
            if (*(int *)(lVar1 + 4) == param_3) break;
            lVar1 = lVar1 + 0xc;
          }
          *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + param_4;
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_4;
          return;
        }
        goto LAB_00c98b74;
      }
      plVar2 = (long *)plVar2[1];
      if (plVar2 == (long *)0x0) goto LAB_00c98b74;
    }
  }
LAB_00c98b74:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 00c98cf8  FUN_00c98cf8  size=132

bool FUN_00c98cf8(long param_1,int param_2,int param_3)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(param_1 + 8);
joined_r0x00c98d00:
  do {
    if (plVar3 == (long *)0x0) {
LAB_00c98d70:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
    if (*(int *)(plVar3 + 4) <= param_2) {
      if (param_2 <= *(int *)(plVar3 + 4)) {
        if (plVar3 != (long *)0x0) {
          lVar1 = plVar3[5];
          if (lVar1 == plVar3[6]) {
            return false;
          }
          do {
            lVar4 = lVar1 + 0xc;
            bVar2 = *(int *)(lVar1 + 4) == param_3;
            if (bVar2) {
              return bVar2;
            }
            lVar1 = lVar4;
          } while (plVar3[6] != lVar4);
          return bVar2;
        }
        goto LAB_00c98d70;
      }
      plVar3 = (long *)plVar3[1];
      goto joined_r0x00c98d00;
    }
    plVar3 = (long *)*plVar3;
  } while( true );
}


// ==== 00c98db4  FUN_00c98db4  size=896

bool FUN_00c98db4(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *__ptr;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 *puVar12;
  undefined2 uVar14;
  undefined8 uVar15;
  int local_a8;
  undefined4 local_a4;
  void *local_a0;
  ulong uStack_98;
  void *local_90;
  long lStack_88;
  undefined4 local_80;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  ulong local_50;
  long local_48;
  long local_38;
  long *local_30;
  undefined8 *puVar13;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    bVar5 = true;
  }
  else {
    FUN_00c9921c(&local_38);
    uStack_58 = 0;
    local_60 = (undefined8 *)0x0;
    local_48 = 0;
    local_50 = 0;
    puStack_68 = (undefined8 *)0x0;
    local_70 = (void *)0x0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    lStack_88 = 0;
    local_90 = (void *)0x0;
    local_80 = 0x3f800000;
    local_a4 = *(undefined4 *)(local_38 + 0x20);
                    /* try { // try from 00c98df8 to 00c98e3f has its CatchHandler @ 00c99134 */
    FUN_00c99728(&local_70);
    *(undefined4 *)
     (*(long *)((long)puStack_68 + (local_50 + local_48 >> 7 & 0x1fffffffffffff8)) +
     (local_50 + local_48 & 0x3ff) * 4) = local_a4;
    local_48 = local_48 + 1;
    FUN_007a4914(&local_a0,&local_a4,&local_a4);
    while (local_48 != 0) {
      local_48 = local_48 + -1;
      uVar8 = local_50 >> 7;
      uVar9 = local_50 & 0x3ff;
      local_50 = local_50 + 1;
      iVar2 = *(int *)(*(long *)((long)puStack_68 + (uVar8 & 0x1fffffffffffff8)) + uVar9 * 4);
      plVar10 = local_30;
      if (0x7ff < local_50) {
        free((void *)*puStack_68);
        puStack_68 = puStack_68 + 1;
        local_50 = local_50 - 0x400;
        plVar10 = local_30;
      }
      while( true ) {
        while( true ) {
          if (plVar10 == (long *)0x0) goto LAB_00c99128;
          if (*(int *)(plVar10 + 4) <= iVar2) break;
          plVar10 = (long *)*plVar10;
        }
        if (iVar2 <= *(int *)(plVar10 + 4)) break;
        plVar10 = (long *)plVar10[1];
      }
      if (plVar10 == (long *)0x0) {
LAB_00c99128:
                    /* try { // try from 00c99128 to 00c99133 has its CatchHandler @ 00c9913c */
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("map::at:  key not found");
      }
      lVar1 = plVar10[6];
      for (lVar6 = plVar10[5]; lVar6 != lVar1; lVar6 = lVar6 + 0xc) {
        local_a8 = *(int *)(lVar6 + 4);
        if (uStack_98 != 0) {
          uVar15 = CONCAT17(POPCOUNT((char)(uStack_98 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uStack_98 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uStack_98 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uStack_98 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uStack_98 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uStack_98
                                                                                        >> 0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uStack_98 >> 8)),POPCOUNT((char)uStack_98))))))));
          uVar14 = NEON_uaddlv(uVar15,1);
          uVar9 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
          uVar8 = (ulong)local_a8;
          if (uVar9 < 2) {
            uVar7 = uStack_98 - 1 & uVar8;
          }
          else {
            uVar7 = uVar8;
            if (uStack_98 <= uVar8) {
              uVar7 = 0;
              if (uStack_98 != 0) {
                uVar7 = uVar8 / uStack_98;
              }
              uVar7 = uVar8 - uVar7 * uStack_98;
            }
          }
          plVar10 = *(long **)((long)local_a0 + uVar7 * 8);
          if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
            if (uVar9 < 2) {
              do {
                if (plVar10[1] == uVar8) {
                  if ((int)plVar10[2] == local_a8) goto LAB_00c98f18;
                }
                else if ((plVar10[1] & uStack_98 - 1) != uVar7) break;
                plVar10 = (long *)*plVar10;
              } while (plVar10 != (long *)0x0);
            }
            else {
              do {
                uVar9 = plVar10[1];
                if (uVar9 == uVar8) {
                  if ((int)plVar10[2] == local_a8) goto LAB_00c98f18;
                }
                else {
                  if (uStack_98 <= uVar9) {
                    uVar3 = 0;
                    if (uStack_98 != 0) {
                      uVar3 = uVar9 / uStack_98;
                    }
                    uVar9 = uVar9 - uVar3 * uStack_98;
                  }
                  if (uVar9 != uVar7) break;
                }
                plVar10 = (long *)*plVar10;
              } while (plVar10 != (long *)0x0);
            }
          }
        }
        uVar8 = 0;
        if ((long)local_60 - (long)puStack_68 != 0) {
          uVar8 = ((long)local_60 - (long)puStack_68) * 0x80 - 1;
        }
        uVar9 = local_48 + local_50;
        if (uVar8 == uVar9) {
          FUN_00c99728(&local_70);
          uVar9 = local_50 + local_48;
        }
        *(int *)(*(long *)((long)puStack_68 + (uVar9 >> 7 & 0x1fffffffffffff8)) +
                (uVar9 & 0x3ff) * 4) = local_a8;
        local_48 = local_48 + 1;
                    /* try { // try from 00c98f08 to 00c99027 has its CatchHandler @ 00c99138 */
        FUN_007a4914(&local_a0,&local_a8,&local_a8);
LAB_00c98f18:
      }
    }
    bVar5 = lStack_88 == *(long *)(param_1 + 0x10);
    local_48 = 0;
    __ptr = local_a0;
    puVar4 = (undefined8 *)local_90;
    while (puVar4 != (undefined8 *)0x0) {
      pvVar11 = (void *)*puVar4;
      local_a0 = __ptr;
      free(puVar4);
      __ptr = local_a0;
      puVar4 = (undefined8 *)pvVar11;
    }
    local_a0 = (void *)0x0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    local_48 = 0;
    lVar6 = (long)local_60 - (long)puStack_68;
    puVar4 = local_60;
    while (uVar8 = lVar6 >> 3, local_60 = puVar4, 2 < uVar8) {
      free((void *)*puStack_68);
      puStack_68 = puStack_68 + 1;
      puVar4 = local_60;
      lVar6 = (long)local_60 - (long)puStack_68;
    }
    if (uVar8 == 1) {
      local_50 = 0x200;
    }
    else if (uVar8 == 2) {
      local_50 = 0x400;
    }
    puVar12 = puStack_68;
    if (puStack_68 != puVar4) {
      do {
        puVar13 = puVar12 + 1;
        free((void *)*puVar12);
        puVar12 = puVar13;
      } while (puVar4 != puVar13);
      if ((long)local_60 - (long)puStack_68 != 0) {
        local_60 = local_60 + (((long)local_60 - (long)puStack_68) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (local_70 != (void *)0x0) {
      free(local_70);
    }
    FUN_006c3928(&local_38,local_30);
  }
  return bVar5;
}


// ==== 00c2936c  FUN_00c2936c  size=288

void FUN_00c2936c(long param_1,char *param_2)

{
  size_t __n;
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  ulong local_90;
  size_t local_88;
  void *local_80;
  undefined *local_78 [2];
  byte local_68;
  void *local_58;
  byte local_50;
  void *local_40;
  
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00c293f0;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_90 = uVar2 | 1;
    local_88 = __n;
    local_80 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00c293f0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00c293fc to 00c29407 has its CatchHandler @ 00c2947c */
  FUN_00c29fc4(local_78,&local_90,param_1 + 0x18,(long)*(int *)(param_1 + 0x30));
  local_78[0] = PTR_DAT_0199de10 + 0x10;
                    /* try { // try from 00c29418 to 00c29433 has its CatchHandler @ 00c29434 */
  uVar1 = FUN_00c29498(local_78,
                       "void boost::property_tree::json_parser::detail::source<boost::property_tree::json_parser::detail::encoding<char>, std::istreambuf_iterator<char>, std::istreambuf_iterator<char>>::parse_error(const char *) [Encoding = boost::property_tree::json_parser::detail::encoding<char>, Iterator = std::istreambuf_iterator<char>, Sentinel = std::istreambuf_iterator<char>]"
                       ,"third-party/boost/boost/boost/property_tree/json_parser/detail/parser.hpp",
                       0x2f);
                    /* catch() { ... } // from try @ 00c29418 with catch @ 00c29434 */
  local_78[0] = PTR_DAT_0199de18 + 0x10;
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  FUN_019237ac(local_78);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00c13cb8  FUN_00c13cb8  size=344

long FUN_00c13cb8(undefined8 param_1,byte *param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte local_78;
  char local_77 [8];
  undefined4 local_6f;
  undefined1 local_6b;
  void *local_68;
  undefined *local_60 [2];
  long *local_50;
  byte local_48 [16];
  void *local_38;
  byte local_30;
  long local_28;
  
  FUN_01911874(local_48);
  local_30 = param_2[0x18];
  pbVar4 = *(byte **)(param_2 + 0x10);
  pvVar1 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    pvVar1 = local_38;
  }
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  local_28 = (long)pvVar1 + (*(long *)(param_2 + 0x20) - (long)pbVar4);
                    /* try { // try from 00c13d14 to 00c13d1f has its CatchHandler @ 00c13e04 */
  lVar2 = FUN_00c2b0a0(param_1,local_48);
  if (lVar2 != 0) {
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    return lVar2;
  }
  local_78 = 0x18;
  local_6f = 0x65646f6e;
  local_77[0] = s_No_such_node_003a3f28[0];
  local_77[1] = s_No_such_node_003a3f28[1];
  local_77[2] = s_No_such_node_003a3f28[2];
  local_77[3] = s_No_such_node_003a3f28[3];
  local_77[4] = s_No_such_node_003a3f28[4];
  local_77[5] = s_No_such_node_003a3f28[5];
  local_77[6] = s_No_such_node_003a3f28[6];
  local_77[7] = s_No_such_node_003a3f28[7];
  local_6b = 0;
                    /* try { // try from 00c13d74 to 00c13d83 has its CatchHandler @ 00c13dd4 */
  FUN_00c2b278(local_60,&local_78,param_2);
                    /* try { // try from 00c13d84 to 00c13d9f has its CatchHandler @ 00c13da0 */
  uVar3 = FUN_00c2b184(local_60,
                       "basic_ptree<K, D, C> &boost::property_tree::basic_ptree<std::string, std::string>::get_child(const boost::property_tree::basic_ptree::path_type &) [Key = std::string, Data = std::string, KeyCompare = std::less<std::string>]"
                       ,
                       "third-party/boost/boost/boost/property_tree/detail/ptree_implementation.hpp"
                       ,0x240);
                    /* catch() { ... } // from try @ 00c13d84 with catch @ 00c13da0 */
  local_60[0] = PTR_DAT_0199dc20 + 0x10;
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 8))();
  }
  FUN_019237ac(local_60);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 00c2e1b8  FUN_00c2e1b8  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00c2e1b8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined *local_40 [2];
  long *local_30;
  undefined1 auStack_28 [8];
  
  FUN_0190cccc(auStack_28);
                    /* try { // try from 00c2e1d0 to 00c2e1db has its CatchHandler @ 00c2e3a4 */
  uVar4 = FUN_00c2e3b8(auStack_28,param_1);
  FUN_0190cce0(auStack_28);
  if ((uVar4 & 0xff) != 0) {
    return (int)(uVar4 >> 0x20);
  }
  local_90 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_conversion_of_data_to_type___00403959._0_8_;
  uVar1 = CONCAT44(s_conversion_of_data_to_type___00403959._16_4_,
                   s_conversion_of_data_to_type___00403959._12_4_);
  uVar7 = CONCAT44(s_conversion_of_data_to_type___00403959._12_4_,
                   s_conversion_of_data_to_type___00403959._8_4_);
  uVar8 = *(undefined8 *)(PTR_PTR_01999a98 + 8);
  uStack_98 = _UNK_00416ed8;
  local_a0 = _DAT_00416ed0;
  *(undefined8 *)(local_90 + 0x14) = s_conversion_of_data_to_type___00403959._20_8_;
  *(undefined8 *)(local_90 + 0xc) = uVar1;
  *(undefined8 *)(local_90 + 8) = uVar7;
  *(undefined8 *)local_90 = uVar2;
  local_90[0x1c] = '\0';
                    /* try { // try from 00c2e248 to 00c2e24f has its CatchHandler @ 00c2e388 */
  puVar5 = (ulong *)FUN_01912694(&local_a0,uVar8);
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00c2e268 to 00c2e277 has its CatchHandler @ 00c2e368 */
  puVar5 = (ulong *)FUN_01912694(&local_80,"\" failed");
  local_50 = (void *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00c2e290 to 00c2e29b has its CatchHandler @ 00c2e334 */
  FUN_01911438(local_40,&local_60);
  puVar3 = PTR_DAT_0199dc18;
  local_40[0] = PTR_DAT_0199dc18 + 0x10;
                    /* try { // try from 00c2e2ac to 00c2e2b3 has its CatchHandler @ 00c2e324 */
  plVar6 = (long *)FUN_0068b3fc(0x20);
  *plVar6 = (long)(PTR_DAT_0199ded0 + 0x10);
                    /* try { // try from 00c2e2c8 to 00c2e2cf has its CatchHandler @ 00c2e314 */
  FUN_01911874(plVar6 + 1,param_1);
                    /* try { // try from 00c2e2d4 to 00c2e2ef has its CatchHandler @ 00c2e2f0 */
  local_30 = plVar6;
  uVar7 = FUN_00c2d5c4(local_40,
                       "typename boost::enable_if<detail::is_translator<Translator>, Type>::type boost::property_tree::basic_ptree<std::string, std::string>::get_value(Translator) const [Key = std::string, Data = std::string, KeyCompare = std::less<std::string>, Type = float, Translator = boost::property_tree::stream_translator<char, std::char_traits<char>, std::allocator<char>, float>]"
                       ,
                       "third-party/boost/boost/boost/property_tree/detail/ptree_implementation.hpp"
                       ,0x2a0);
                    /* catch() { ... } // from try @ 00c2e2d4 with catch @ 00c2e2f0 */
  local_40[0] = puVar3 + 0x10;
  if (local_30 != (long *)0x0) {
    (**(code **)(*local_30 + 8))();
  }
  FUN_019237ac(local_40);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar7);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


