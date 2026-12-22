// module-slam part 190 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fe3a88  FUN_00fe3a88  [none]
//   00fe44d4  FUN_00fe44d4  [none]
//   00fe4624  FUN_00fe4624  [none]
//   00fe4914  FUN_00fe4914  [none]
//   00fe4a00  FUN_00fe4a00  [none]
//   00fe4ae4  FUN_00fe4ae4  [none]
//   00fe55d4  FUN_00fe55d4  [none]
//   00fe5824  FUN_00fe5824  [none]
//   00fe5cb8  FUN_00fe5cb8  [none]
//   00fe5da4  FUN_00fe5da4  [none]
//   00fe6000  FUN_00fe6000  [none]
//   00fe655c  FUN_00fe655c  [none]
//   00fe6b68  FUN_00fe6b68  [none]
//   00fe7560  FUN_00fe7560  [none]
//   00fe7954  FUN_00fe7954  [none]
//   00fe7ee4  FUN_00fe7ee4  [none]
//   00fe809c  FUN_00fe809c  [none]
//   00fe81d8  FUN_00fe81d8  [none]
//   00fe83fc  FUN_00fe83fc  [none]
//   00fe8918  FUN_00fe8918  [none]
//   00fe8a74  FUN_00fe8a74  [none]
//   00fe8bd0  FUN_00fe8bd0  [none]
//   00fe8d58  FUN_00fe8d58  [none]
//   00fe8ee0  FUN_00fe8ee0  [none]
//   00fe9130  FUN_00fe9130  [none]
//   00fe928c  FUN_00fe928c  [none]
//   00fe95e4  FUN_00fe95e4  [none]
//   00fe9720  FUN_00fe9720  [none]
//   00fe9870  FUN_00fe9870  [none]
//   00fea278  FUN_00fea278  [none]
//   00fea8c4  FUN_00fea8c4  [none]
//   00feadf4  FUN_00feadf4  [none]
//   00feb02c  FUN_00feb02c  [none]

// ==== 00fe3a88  FUN_00fe3a88  size=2512

void FUN_00fe3a88(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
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
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  undefined1 *puVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  float *pfVar31;
  undefined8 *puVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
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
  
  lVar29 = tpidr_el0;
  local_80 = *(long *)(lVar29 + 0x28);
  local_1a8 = param_7[2];
  uVar14 = param_7[4];
  uVar30 = local_1a8;
  if ((long)param_2 <= (long)local_1a8) {
    uVar30 = param_2;
  }
  uVar24 = uVar30 * uVar14;
  local_1f0 = param_1;
  if (uVar24 >> 0x3e != 0) goto LAB_00fe43dc;
  puVar12 = (undefined1 *)*param_7;
  puVar25 = auStack_220;
  local_120 = puVar12;
  local_198 = uVar30;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar24 < 0x8001) {
      local_120 = auStack_220 + -(uVar24 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar12 = (undefined1 *)0x0;
      puVar25 = local_120;
    }
    else {
      pvVar5 = malloc(uVar24 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00fe43dc:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_120 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_120 + -8) = pvVar5;
      if (local_120 == (undefined1 *)0x0) goto LAB_00fe43dc;
      puVar12 = (undefined1 *)*param_7;
      puVar25 = auStack_220;
    }
  }
  puVar2 = local_120;
  if (puVar12 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar30 = uVar14 * local_1f0;
  if (uVar30 >> 0x3e != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00fe4414 to 00fe442b has its CatchHandler @ 00fe4468 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_7[1];
  puVar12 = puVar13;
  local_1f8 = uVar24;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x8000 < uVar30) {
      pvVar5 = malloc(uVar30 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar12 + -8) = pvVar5;
        if (puVar12 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_7[1];
          goto LAB_00fe3bf0;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00fe443c to 00fe4453 has its CatchHandler @ 00fe4458 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar25 = puVar25 + -(uVar30 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar13 = (undefined1 *)0x0;
    puVar12 = puVar25;
  }
LAB_00fe3bf0:
  local_210 = puVar12;
  if (puVar13 != (undefined1 *)0x0) {
    local_210 = (undefined1 *)0x0;
  }
  local_1d0 = local_1f0 - 1;
  local_218 = lVar29;
  local_208 = uVar30;
  local_200 = puVar2;
  if (0 < (long)local_1f0) {
    local_1d8 = 0;
    local_178 = param_5 + 0x10;
    local_1b0 = local_1a8;
    if ((long)param_2 <= (long)local_1a8) {
      local_1b0 = param_2;
    }
    local_c8 = param_6 * -4;
    uVar30 = local_1f0;
    local_1e8 = uVar14;
    local_1a0 = param_2;
    local_150 = puVar12;
    do {
      uVar14 = local_1e8;
      if ((long)uVar30 <= (long)local_1e8) {
        uVar14 = uVar30;
      }
      uVar24 = uVar30 - local_1e8;
      local_108 = local_1e8;
      if (uVar24 == 0 || (long)uVar30 < (long)local_1e8) {
        local_108 = uVar30;
      }
      local_138 = uVar30 - local_108;
      local_1b8 = local_150 + local_108 * local_108 * 4;
      if (0 < local_138) {
        local_b0 = param_3 + local_138 * param_4 * 4;
                    /* try { // try from 00fe3d18 to 00fe3d37 has its CatchHandler @ 00fe4470 */
        lStack_a8 = param_4;
        FUN_00c695c0(auStack_90,local_1b8,&local_b0,local_108,local_138,0,0);
      }
      uVar20 = local_108;
      local_1e0 = uVar24;
      local_d0 = uVar30;
      if (0 < (long)local_108) {
        lVar29 = 0;
        lVar26 = uVar30 - uVar14;
        local_b8 = uVar14 * 0x30;
        puVar12 = local_150;
        local_c0 = lVar26;
        do {
          uVar30 = uVar14;
          if (0xb < (long)uVar14) {
            uVar30 = 0xc;
          }
          if (0 < (long)(uVar14 - uVar30)) {
            local_b0 = param_3 + (lVar29 + local_c0 + param_4 * (uVar30 + lVar26)) * 4;
                    /* try { // try from 00fe3dc4 to 00fe3dd7 has its CatchHandler @ 00fe4478 */
            lStack_a8 = param_4;
            FUN_00f6f480(auStack_98,puVar12,&local_b0,uVar14 - uVar30,uVar30,uVar20,uVar30 + lVar29)
            ;
            uVar20 = local_108;
          }
          lVar29 = lVar29 + 0xc;
          lVar26 = lVar26 + 0xc;
          puVar12 = puVar12 + local_b8;
          uVar14 = uVar14 - 0xc;
        } while (lVar29 < (long)uVar20);
      }
      if (0 < (long)local_1a0) {
        lVar29 = 0;
        local_140 = 0xc;
        if ((long)uVar20 % 0xc != 0) {
          local_140 = (long)uVar20 % 0xc;
        }
        local_190 = uVar20 - local_140;
        local_168 = (~(local_1e8 * local_1d8) + local_1f0) - local_140;
        local_170 = (local_1f0 - local_1e8 * local_1d8) - local_140;
        lVar26 = 0;
        local_1c0 = local_d0 - local_140;
        local_1c8 = local_1d0 - local_140;
        uVar24 = local_1a0;
        uVar14 = local_198;
        puVar12 = local_120;
        uVar30 = local_1a0;
        do {
          uVar3 = local_1a8;
          if ((long)uVar30 <= (long)local_1a8) {
            uVar3 = uVar30;
          }
          if ((long)uVar24 <= (long)uVar3) {
            uVar3 = uVar24;
          }
          local_158 = uVar14 * lVar29;
          uVar4 = local_1b0;
          if ((long)(uVar30 - local_158) <= (long)local_1b0) {
            uVar4 = uVar30 - local_158;
          }
          local_100 = uVar30 - lVar26;
          if ((long)uVar14 <= (long)(uVar30 - lVar26)) {
            local_100 = uVar14;
          }
          local_188 = uVar24;
          local_180 = lVar29;
          local_130 = lVar26;
          if (-1 < local_190) {
            local_b8 = uVar3 & 0xfffffffffffffff8;
            lVar15 = 0;
            uVar30 = uVar4 & 0xfffffffffffffff8;
            local_148 = param_5 + lVar26 * 4;
            local_160 = uVar4 + local_158;
            local_e8 = local_1c8;
            local_f0 = local_1c0;
            lVar29 = local_140;
            lVar26 = local_190;
            do {
              uVar24 = local_100;
              puVar12 = local_120;
              uVar14 = local_140 + lVar15 * 0xc;
              local_c0 = lVar29;
              if (0xb < lVar29) {
                local_c0 = 0xc;
              }
              lVar21 = uVar20 - lVar26;
              lVar16 = local_c0;
              if (local_c0 < 2) {
                lVar16 = 1;
              }
              if (0xb < (long)uVar14) {
                uVar14 = 0xc;
              }
              lVar22 = lVar21;
              if (0xb < lVar21) {
                lVar22 = 0xc;
              }
              local_e0 = lVar26 + local_138;
              local_118 = lVar29;
              local_f8 = lVar15;
              local_d8 = lVar22;
              if (0 < lVar21 - lVar22) {
                local_b0 = param_5 + (local_130 + local_e0 * param_6) * 4;
                puVar2 = local_150 + lVar26 * uVar20 * 4;
                    /* try { // try from 00fe4008 to 00fe4033 has its CatchHandler @ 00fe447c */
                local_128 = lVar21;
                local_d0 = uVar14;
                lStack_a8 = param_6;
                *(long *)(puVar25 + -0x18) = lVar22 + lVar26;
                *(long *)(puVar25 + -0x10) = lVar22 + lVar26;
                *(ulong *)(puVar25 + -0x20) = uVar20;
                FUN_009a4918(0xbf800000,auStack_88,&local_b0,puVar12,puVar2,uVar24,lVar21 - lVar22,
                             lVar22,uVar20);
                lVar21 = local_128;
                uVar14 = local_d0;
              }
              puVar12 = local_120;
              if (0 < lVar21) {
                if ((long)local_100 < 1) {
                  do {
                    lVar16 = lVar16 + -1;
                  } while (lVar16 != 0);
                }
                else {
                  lVar29 = 0;
                  lVar22 = (local_130 + param_6 * (local_c0 + local_e8)) * 4;
                  lVar15 = param_5 + lVar22;
                  lVar21 = (local_130 + param_6 * (local_c0 + local_f0)) * 4;
                  lVar16 = param_5 + lVar21;
                  puVar19 = (undefined8 *)(local_178 + lVar21);
                  puVar18 = (undefined8 *)(local_178 + lVar22);
                  lVar22 = (uVar14 + local_168 + local_f8 * -0xc) * param_6;
                  lVar21 = (uVar14 + local_170 + local_f8 * -0xc) * param_6;
                  local_d0 = local_158 + lVar22;
                  do {
                    lVar9 = (local_d8 + local_e0) - lVar29;
                    lVar6 = lVar9 + -1;
                    if (lVar29 != 0) {
                      lVar17 = lVar29 * param_6;
                      lVar10 = 0;
                      lVar11 = lVar16;
                      puVar7 = puVar19;
                      do {
                        fVar33 = *(float *)(param_3 + (lVar6 + (lVar10 + lVar9) * param_4) * 4);
                        if ((uVar4 < 8) ||
                           ((uVar14 = local_b8, puVar28 = puVar18, puVar32 = puVar7,
                            param_5 + (local_d0 - lVar17) * 4 <
                            (ulong)(param_5 +
                                   (((local_160 + lVar21) - lVar17) + lVar10 * param_6) * 4) &&
                            ((ulong)(param_5 +
                                    (((local_158 + lVar21) - lVar17) + lVar10 * param_6) * 4) <
                             (ulong)(param_5 + ((local_160 + lVar22) - lVar17) * 4))))) {
                          uVar14 = 0;
LAB_00fe41a0:
                          lVar27 = uVar3 - uVar14;
                          pfVar23 = (float *)(lVar11 + uVar14 * 4);
                          pfVar31 = (float *)(lVar15 + uVar14 * 4);
                          do {
                            lVar27 = lVar27 + -1;
                            *pfVar31 = *pfVar31 - *pfVar23 * fVar33;
                            pfVar23 = pfVar23 + 1;
                            pfVar31 = pfVar31 + 1;
                          } while (lVar27 != 0);
                        }
                        else {
                          do {
                            uVar8 = puVar32[-2];
                            uVar35 = puVar32[1];
                            uVar34 = *puVar32;
                            uVar14 = uVar14 - 8;
                            puVar28[-1] = CONCAT44((float)((ulong)puVar28[-1] >> 0x20) -
                                                   fVar33 * (float)((ulong)puVar32[-1] >> 0x20),
                                                   (float)puVar28[-1] - fVar33 * (float)puVar32[-1])
                            ;
                            puVar28[-2] = CONCAT44((float)((ulong)puVar28[-2] >> 0x20) -
                                                   fVar33 * (float)((ulong)uVar8 >> 0x20),
                                                   (float)puVar28[-2] - fVar33 * (float)uVar8);
                            puVar28[1] = CONCAT44((float)((ulong)puVar28[1] >> 0x20) -
                                                  fVar33 * (float)((ulong)uVar35 >> 0x20),
                                                  (float)puVar28[1] - fVar33 * (float)uVar35);
                            *puVar28 = CONCAT44((float)((ulong)*puVar28 >> 0x20) -
                                                fVar33 * (float)((ulong)uVar34 >> 0x20),
                                                (float)*puVar28 - fVar33 * (float)uVar34);
                            puVar28 = puVar28 + 4;
                            puVar32 = puVar32 + 4;
                          } while (uVar14 != 0);
                          uVar14 = uVar30;
                          if (uVar4 != uVar30) goto LAB_00fe41a0;
                        }
                        lVar10 = lVar10 + 1;
                        puVar7 = (undefined8 *)((long)puVar7 + param_6 * 4);
                        lVar11 = lVar11 + param_6 * 4;
                      } while (lVar10 != lVar29);
                    }
                    fVar33 = 1.0 / *(float *)(param_3 + (lVar6 + lVar6 * param_4) * 4);
                    puVar7 = puVar18;
                    uVar14 = local_b8;
                    if (uVar4 < 8) {
                      uVar14 = 0;
LAB_00fe4260:
                      do {
                        uVar24 = uVar14 + 1;
                        *(float *)(lVar15 + uVar14 * 4) = fVar33 * *(float *)(lVar15 + uVar14 * 4);
                        uVar14 = uVar24;
                      } while (uVar3 != uVar24);
                    }
                    else {
                      do {
                        uVar14 = uVar14 - 8;
                        puVar7[-1] = CONCAT44(fVar33 * (float)((ulong)puVar7[-1] >> 0x20),
                                              fVar33 * (float)puVar7[-1]);
                        puVar7[-2] = CONCAT44(fVar33 * (float)((ulong)puVar7[-2] >> 0x20),
                                              fVar33 * (float)puVar7[-2]);
                        puVar7[1] = CONCAT44(fVar33 * (float)((ulong)puVar7[1] >> 0x20),
                                             fVar33 * (float)puVar7[1]);
                        *puVar7 = CONCAT44(fVar33 * (float)((ulong)*puVar7 >> 0x20),
                                           fVar33 * (float)*puVar7);
                        puVar7 = puVar7 + 4;
                      } while (uVar14 != 0);
                      uVar14 = uVar30;
                      if (uVar4 != uVar30) goto LAB_00fe4260;
                    }
                    lVar29 = lVar29 + 1;
                    puVar19 = (undefined8 *)((long)puVar19 + local_c8);
                    puVar18 = (undefined8 *)((long)puVar18 + local_c8);
                    lVar15 = lVar15 + local_c8;
                    lVar16 = lVar16 + local_c8;
                  } while (lVar29 < local_c0);
                }
              }
              local_b0 = local_148 + local_e0 * param_6 * 4;
                    /* try { // try from 00fe429c to 00fe42bb has its CatchHandler @ 00fe4480 */
              local_110 = lVar26;
              lStack_a8 = param_6;
              FUN_00c66db0(auStack_a0,local_120,&local_b0,local_d8,local_100,local_108,lVar26);
              local_f0 = local_f0 + -0xc;
              lVar29 = local_118 + 0xc;
              lVar15 = local_f8 + 1;
              local_e8 = local_e8 + -0xc;
              bVar1 = 0xb < lVar26;
              lVar26 = lVar26 + -0xc;
              uVar20 = local_108;
            } while (bVar1);
          }
          lVar26 = local_130;
          uVar14 = local_198;
          uVar30 = local_1a0;
          if (0 < local_138) {
            local_b0 = param_5 + local_130 * 4;
                    /* try { // try from 00fe4314 to 00fe434f has its CatchHandler @ 00fe4474 */
            lStack_a8 = param_6;
            *(undefined8 *)(puVar25 + -0x20) = 0xffffffffffffffff;
            uVar24 = local_100;
            lVar29 = local_138;
            puVar2 = local_1b8;
            *(undefined8 *)(puVar25 + -0x18) = 0;
            *(undefined8 *)(puVar25 + -0x10) = 0;
            FUN_009a4918(0xbf800000,auStack_88,&local_b0,puVar12,puVar2,uVar24,uVar20,lVar29,
                         0xffffffffffffffff);
            uVar20 = local_108;
          }
          lVar26 = lVar26 + uVar14;
          uVar24 = local_188 - uVar14;
          lVar29 = local_180 + 1;
        } while (lVar26 < (long)uVar30);
      }
      local_1d8 = local_1d8 + 1;
      local_1d0 = local_1d0 - local_1e8;
      uVar30 = local_1e0;
    } while (0 < (long)local_1e0);
  }
  if ((0x8000 < local_208) && (local_210 != (undefined1 *)0x0)) {
    free(*(void **)(local_210 + -8));
  }
  lVar29 = local_218;
  if ((0x8000 < local_1f8) && (local_200 != (undefined1 *)0x0)) {
    free(*(void **)(local_200 + -8));
  }
  if (*(long *)(lVar29 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe44d4  FUN_00fe44d4  size=304

void FUN_00fe44d4(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  long local_38;
  
  puVar4 = auStack_40;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_3c = *param_4;
  uVar10 = param_2[1];
  if (uVar10 >> 0x3e != 0) goto LAB_00fe45d8;
  puVar11 = (undefined1 *)*param_2;
  puVar12 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (0x8000 < uVar10) {
      pvVar5 = malloc(uVar10 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar11 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar11 + -8) = pvVar5;
        if (puVar11 != (undefined1 *)0x0) {
          uVar10 = param_2[1];
          puVar4 = auStack_40;
          puVar12 = (undefined1 *)*param_2;
          goto LAB_00fe456c;
        }
      }
LAB_00fe45d8:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar11 = auStack_40 + -(uVar10 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar4 = puVar11;
    puVar12 = (undefined1 *)0x0;
  }
LAB_00fe456c:
  uVar6 = param_1[1];
  uVar2 = param_1[2];
  uVar7 = *param_1;
  uVar8 = param_1[9];
  uVar9 = *param_3;
  puVar1 = puVar11;
  if (puVar12 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fe4588 to 00fe459f has its CatchHandler @ 00fe4604 */
  *(undefined4 **)(puVar4 + -0x10) = &local_3c;
  FUN_00fe4624(uVar6,uVar2,uVar7,uVar8,puVar11,1,uVar9,1);
  if ((0x20000 < uVar10 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe4624  FUN_00fe4624  size=752

void FUN_00fe4624(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8,float *param_9)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  float *pfVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  undefined8 *puVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  
  lVar3 = param_2;
  if (param_1 <= param_2) {
    lVar3 = param_1;
  }
  if (0 < lVar3) {
    lVar29 = 0;
    puVar26 = (undefined8 *)(param_5 + 0x30);
    puVar28 = (undefined8 *)(param_3 + 0x30);
    lVar2 = param_4 * 4 + 4;
    lVar11 = lVar3;
    lVar27 = param_5;
    lVar30 = param_3;
    do {
      lVar5 = lVar11 + -8;
      lVar15 = lVar3 - lVar29;
      if (7 < lVar11) {
        lVar11 = 8;
      }
      lVar4 = lVar15;
      if (7 < lVar15) {
        lVar4 = 8;
      }
      if (0 < lVar15) {
        lVar15 = 0;
        lVar16 = lVar30;
        lVar17 = lVar27;
        lVar18 = lVar11;
        puVar19 = puVar28;
        puVar20 = puVar26;
        do {
          uVar6 = lVar4 - lVar15;
          lVar21 = lVar15 + lVar29;
          if (uVar6 == 0) {
            fVar31 = 0.0;
          }
          else {
            uVar24 = uVar6 + 3;
            uVar12 = uVar6 + 7;
            if (-1 < (long)uVar6) {
              uVar24 = uVar6;
              uVar12 = uVar6;
            }
            pfVar10 = (float *)(param_3 + lVar21 * param_4 * 4 + lVar21 * 4);
            pfVar25 = (float *)(param_5 + lVar21 * 4);
            if (uVar6 + 3 < 7) {
              fVar31 = *pfVar10 * *pfVar25;
              if (1 < (long)uVar6) {
                lVar22 = 1;
                do {
                  lVar23 = lVar22 * 4;
                  lVar22 = lVar22 + 1;
                  fVar31 = *(float *)(lVar16 + lVar23) + *(float *)(lVar17 + lVar23) * fVar31;
                } while (lVar18 != lVar22);
              }
            }
            else {
              uVar24 = uVar24 & 0xfffffffffffffffc;
              fVar31 = (float)*(undefined8 *)pfVar10 * *pfVar25;
              fVar32 = (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * pfVar25[1];
              fVar33 = (float)*(undefined8 *)(pfVar10 + 2) * pfVar25[2];
              fVar34 = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * pfVar25[3];
              if (7 < (long)uVar6) {
                uVar12 = uVar12 & 0xfffffffffffffff8;
                fVar35 = pfVar10[4] * (float)*(undefined8 *)(pfVar25 + 4);
                fVar37 = pfVar10[5] * (float)((ulong)*(undefined8 *)(pfVar25 + 4) >> 0x20);
                fVar38 = pfVar10[6] * (float)*(undefined8 *)(pfVar25 + 6);
                fVar39 = pfVar10[7] * (float)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x20);
                if (0xf < (long)uVar6) {
                  lVar22 = 8;
                  puVar13 = puVar19;
                  puVar14 = puVar20;
                  do {
                    puVar1 = puVar14 + -2;
                    puVar7 = puVar14 + -1;
                    puVar8 = puVar14 + 1;
                    uVar40 = *puVar14;
                    lVar22 = lVar22 + 8;
                    puVar14 = puVar14 + 4;
                    fVar31 = fVar31 + (float)puVar13[-2] * (float)*puVar1;
                    fVar32 = fVar32 + (float)((ulong)puVar13[-2] >> 0x20) *
                                      (float)((ulong)*puVar1 >> 0x20);
                    fVar33 = fVar33 + (float)puVar13[-1] * (float)*puVar7;
                    fVar34 = fVar34 + (float)((ulong)puVar13[-1] >> 0x20) *
                                      (float)((ulong)*puVar7 >> 0x20);
                    fVar35 = fVar35 + (float)*puVar13 * (float)uVar40;
                    fVar37 = fVar37 + (float)((ulong)*puVar13 >> 0x20) *
                                      (float)((ulong)uVar40 >> 0x20);
                    fVar38 = fVar38 + (float)puVar13[1] * (float)*puVar8;
                    fVar39 = fVar39 + (float)((ulong)puVar13[1] >> 0x20) *
                                      (float)((ulong)*puVar8 >> 0x20);
                    puVar13 = puVar13 + 4;
                  } while (lVar22 < (long)uVar12);
                }
                fVar31 = fVar35 + fVar31;
                fVar32 = fVar37 + fVar32;
                fVar33 = fVar38 + fVar33;
                fVar34 = fVar39 + fVar34;
                if ((long)uVar12 < (long)uVar24) {
                  pfVar10 = pfVar10 + uVar12;
                  uVar41 = *(undefined8 *)(pfVar25 + uVar12 + 2);
                  uVar40 = *(undefined8 *)(pfVar25 + uVar12);
                  fVar31 = fVar31 + *pfVar10 * (float)uVar40;
                  fVar32 = fVar32 + pfVar10[1] * (float)((ulong)uVar40 >> 0x20);
                  fVar33 = fVar33 + pfVar10[2] * (float)uVar41;
                  fVar34 = fVar34 + pfVar10[3] * (float)((ulong)uVar41 >> 0x20);
                }
              }
              auVar36._4_4_ = fVar32;
              auVar36._0_4_ = fVar31;
              auVar36._8_4_ = fVar33;
              auVar36._12_4_ = fVar34;
              auVar9._4_4_ = fVar32;
              auVar9._0_4_ = fVar31;
              auVar9._8_4_ = fVar33;
              auVar9._12_4_ = fVar34;
              auVar36 = NEON_ext(auVar36,auVar9,8,1);
              fVar31 = fVar31 + fVar32 + auVar36._0_4_ + auVar36._4_4_;
              if ((long)uVar24 < (long)uVar6) {
                lVar22 = lVar18 - uVar24;
                pfVar10 = (float *)(lVar16 + uVar24 * 4);
                pfVar25 = (float *)(lVar17 + uVar24 * 4);
                do {
                  lVar22 = lVar22 + -1;
                  fVar31 = *pfVar10 + *pfVar25 * fVar31;
                  pfVar10 = pfVar10 + 1;
                  pfVar25 = pfVar25 + 1;
                } while (lVar22 != 0);
              }
            }
          }
          lVar21 = lVar21 * param_8 * 4;
          lVar15 = lVar15 + 1;
          puVar20 = (undefined8 *)((long)puVar20 + 4);
          puVar19 = (undefined8 *)((long)puVar19 + lVar2);
          lVar18 = lVar18 + -1;
          lVar17 = lVar17 + 4;
          lVar16 = lVar16 + lVar2;
          *(float *)(param_7 + lVar21) = *param_9 + fVar31 * *(float *)(param_7 + lVar21);
        } while (lVar15 < lVar11);
      }
      lVar11 = (param_2 - lVar29) - lVar4;
      if (0 < lVar11) {
        local_80 = param_5 + (lVar4 + lVar29) * 4;
        local_70 = param_3 + (lVar4 + lVar29 + lVar29 * param_4) * 4;
        uStack_78 = param_6;
        lStack_68 = param_4;
        FUN_009a32f0(*param_9,lVar4,lVar11,&local_70,&local_80,param_7 + lVar29 * param_8 * 4,
                     param_8);
      }
      lVar29 = lVar29 + 8;
      puVar26 = puVar26 + 4;
      lVar27 = lVar27 + 0x20;
      puVar28 = puVar28 + param_4 * 4 + 4;
      lVar30 = lVar30 + param_4 * 0x20 + 0x20;
      lVar11 = lVar5;
    } while (lVar29 < lVar3);
  }
  return;
}


// ==== 00fe4914  FUN_00fe4914  size=176

void FUN_00fe4914(undefined8 *param_1,undefined8 *param_2)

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
  local_60 = param_2[1];
  lVar1 = param_2[2];
  uVar2 = *param_1;
  uVar3 = param_1[9];
  local_70 = 0;
  local_68 = 0;
  local_58 = lVar1;
  local_50 = lVar4;
  local_38 = lVar1;
  FUN_009a6880(&local_50,&local_60,&local_38,1);
  local_48 = local_50 * local_60;
  lStack_40 = local_58 * local_50;
                    /* try { // try from 00fe4978 to 00fe498f has its CatchHandler @ 00fe49c4 */
  FUN_00bfab9c(lVar4,lVar1,uVar2,uVar3,*param_2,param_2[1],&local_70);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  return;
}


// ==== 00fe4a00  FUN_00fe4a00  size=168

void FUN_00fe4a00(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long lStack_28;
  
  lVar2 = param_1[1];
  local_58 = param_2[1];
  lVar1 = param_2[2];
  local_68 = 0;
  local_60 = 0;
  local_50 = lVar1;
  local_48 = lVar2;
  lStack_28 = lVar1;
  FUN_009a6880(&local_48,&local_58,&lStack_28,1);
  local_40 = local_48 * local_58;
  lStack_38 = local_50 * local_48;
                    /* try { // try from 00fe4a64 to 00fe4a73 has its CatchHandler @ 00fe4aa8 */
  FUN_00fe4ae4(lVar2,lVar1,*param_1,param_1[9],*param_2,param_2[1],&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


// ==== 00fe4ae4  FUN_00fe4ae4  size=2684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fe4ae4(ulong param_1,ulong param_2,long param_3,ulong param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  long lVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  float *pfVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  long local_250;
  undefined1 *local_248;
  ulong local_240;
  undefined1 *local_238;
  ulong local_230;
  long local_228;
  long local_220;
  long local_218;
  ulong local_210;
  undefined8 *local_208;
  long local_200;
  long local_1f8;
  ulong local_1f0;
  long local_1e8;
  long local_1e0;
  ulong local_1d8;
  long local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  long local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  ulong local_190;
  long local_188;
  ulong local_180;
  long local_178;
  undefined8 *local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  long local_148;
  long local_140;
  ulong local_138;
  uint local_12c;
  ulong local_128;
  ulong uStack_120;
  long local_118;
  long local_110;
  undefined1 *local_108;
  ulong local_100;
  ulong local_f8;
  ulong local_f0;
  long local_e8;
  ulong local_e0;
  long local_d8;
  long local_d0;
  undefined8 *local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar28 = tpidr_el0;
  local_80 = *(long *)(lVar28 + 0x28);
  local_210 = param_7[4];
  uVar27 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar27 = param_1;
  }
  uVar25 = uVar27 * local_210;
  local_110 = param_3;
  if (uVar25 >> 0x3e != 0) goto LAB_00fe5490;
  puVar10 = (undefined1 *)*param_7;
  plVar15 = &local_250;
  local_150 = puVar10;
  local_1c8 = uVar27;
  local_100 = param_4;
  if (puVar10 == (undefined1 *)0x0) {
    if (uVar25 < 0x8001) {
      local_150 = (undefined1 *)((long)&local_250 - (uVar25 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar10 = (undefined1 *)0x0;
      plVar15 = (long *)local_150;
    }
    else {
      pvVar5 = malloc(uVar25 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00fe5490:
        uVar7 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_150 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_150 + -8) = pvVar5;
      if (local_150 == (undefined1 *)0x0) goto LAB_00fe5490;
      puVar10 = (undefined1 *)*param_7;
      plVar15 = &local_250;
    }
  }
  uVar27 = local_210 * param_2;
  puVar2 = local_150;
  if (puVar10 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_180 = param_2;
  if (uVar27 >> 0x3e != 0) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00fe54c8 to 00fe54df has its CatchHandler @ 00fe5568 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar10 = (undefined1 *)param_7[1];
  local_1a0 = puVar10;
  if (puVar10 == (undefined1 *)0x0) {
    if (0x8000 < uVar27) {
      pvVar5 = malloc(uVar27 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        local_1a0 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_1a0 + -8) = pvVar5;
        if (local_1a0 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)param_7[1];
          goto LAB_00fe4c4c;
        }
      }
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00fe5544 to 00fe555b has its CatchHandler @ 00fe5560 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar15 = (long *)((long)plVar15 + -(uVar27 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar10 = (undefined1 *)0x0;
    local_1a0 = (undefined1 *)plVar15;
  }
LAB_00fe4c4c:
  local_248 = local_1a0;
  if (puVar10 != (undefined1 *)0x0) {
    local_248 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_01998398), puVar3 = PTR_DAT_019983a0, uVar7 = _DAT_00411d40,
     iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar3 = uVar7;
    *(undefined8 *)(puVar3 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if ((long)local_180 < 1) {
    uVar11 = 4;
  }
  else {
    uVar11 = param_1;
    if ((long)param_1 <= (long)param_6) {
      uVar11 = param_6;
    }
    uVar16 = 0;
    if (uVar11 << 4 != 0) {
      uVar16 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar11 << 4);
    }
    uVar11 = uVar16 + 3;
    if (-1 < (long)uVar16) {
      uVar11 = uVar16;
    }
    uVar11 = uVar11 & 0xfffffffffffffffc;
    if ((long)uVar11 < 5) {
      uVar11 = 4;
    }
  }
  local_1d8 = param_1 - 1;
  local_250 = lVar28;
  local_240 = uVar27;
  local_238 = puVar2;
  local_230 = uVar25;
  if (0 < (long)param_1) {
    local_1f0 = param_1 - local_210;
    local_218 = local_210 * 4;
    local_1a8 = local_1c8 << 2;
    local_220 = local_210 * -4;
    local_1d0 = uVar11 * param_6 * 4;
    local_1e0 = local_110 + (param_1 + local_100 * local_1d8) * 4;
    local_140 = local_100 * -0x30 + -0x30;
    local_1b0 = local_100 * local_1c8 * 4;
    local_228 = local_210 * ~local_100 * 4;
    local_200 = param_5 + param_1 * 4;
    local_208 = (undefined8 *)(local_200 + 0xc);
    local_1f8 = local_110 + param_1 * 4 + local_210 * -4;
    lVar28 = local_100 * -4 + -4;
    uVar27 = local_100;
    local_1c0 = uVar11;
    local_148 = lVar28;
    do {
      local_1b8 = param_1 - local_210;
      uVar25 = local_210;
      if (local_1b8 == 0 || (long)param_1 < (long)local_210) {
        uVar25 = param_1;
      }
      local_f8 = uVar25;
      if (0 < (long)local_180) {
        local_168 = 0;
        local_1e8 = param_1 - uVar25;
        local_160 = local_1e8 * uVar27;
        lVar14 = 0;
        uVar11 = 0;
        local_170 = local_208;
        lVar18 = 1;
        local_178 = local_200;
        lVar26 = local_110;
        uVar16 = local_180;
        do {
          lVar12 = local_1c0 * lVar14;
          uVar13 = local_1c0;
          if ((long)uVar16 <= (long)local_1c0) {
            uVar13 = uVar16;
          }
          lVar21 = lVar18;
          if (lVar18 <= (long)(uVar13 + uVar11)) {
            lVar21 = uVar13 + uVar11;
          }
          uVar13 = local_1c0;
          if ((long)(local_180 - lVar12) <= (long)local_1c0) {
            uVar13 = local_180 - lVar12;
          }
          lVar1 = uVar13 + lVar12;
          if (lVar1 < lVar12 + 1) {
            lVar1 = lVar12 + 1;
          }
          local_e0 = local_1c0;
          if ((long)(local_180 - uVar11) <= (long)local_1c0) {
            local_e0 = local_180 - uVar11;
          }
          local_198 = lVar18;
          local_190 = uVar16;
          local_188 = lVar14;
          if (0 < (long)uVar25) {
            local_138 = lVar1 - lVar12;
            lVar18 = local_e0 + uVar11;
            local_108 = local_1a0 + uVar11 * uVar25 * 4;
            local_118 = uVar11 * param_6;
            uStack_120 = lVar21 + local_168 & 0xfffffffffffffff8;
            local_158 = param_5 + (local_118 + local_1e8) * 4;
            local_128 = local_138 & 0xfffffffffffffff8;
            local_12c = (uint)(7 < local_138 && param_6 == 1);
            local_b0 = uVar11 + local_128;
            lVar14 = 0;
            local_c0 = local_1d8;
            local_c8 = local_170;
            local_d0 = local_1e0;
            local_d8 = local_178;
            local_f0 = uVar25;
            do {
              uVar16 = local_f0 - 0xc;
              uVar13 = uVar25 - lVar14;
              if (0xb < (long)local_f0) {
                local_f0 = 0xc;
              }
              local_b8 = uVar13;
              if (0xb < (long)uVar13) {
                local_b8 = 0xc;
              }
              if ((0 < (long)uVar13) && (0 < (long)local_e0)) {
                uVar17 = 0;
                uVar19 = local_c0;
                puVar20 = local_c8;
                lVar12 = local_d0;
                lVar21 = local_d8;
                do {
                  lVar1 = ~uVar17 + (param_1 - lVar14);
                  fVar29 = 1.0 / *(float *)(lVar26 + (lVar1 + lVar1 * uVar27) * 4);
                  uVar6 = uVar11;
                  lVar22 = lVar21;
                  if (uVar17 == 0) {
                    uVar8 = uStack_120;
                    puVar23 = puVar20;
                    if (local_12c != 0) {
                      do {
                        uVar8 = uVar8 - 8;
                        puVar23[-1] = CONCAT44(fVar29 * (float)((ulong)puVar23[-1] >> 0x20),
                                               fVar29 * (float)puVar23[-1]);
                        puVar23[-2] = CONCAT44(fVar29 * (float)((ulong)puVar23[-2] >> 0x20),
                                               fVar29 * (float)puVar23[-2]);
                        puVar23[1] = CONCAT44(fVar29 * (float)((ulong)puVar23[1] >> 0x20),
                                              fVar29 * (float)puVar23[1]);
                        *puVar23 = CONCAT44(fVar29 * (float)((ulong)*puVar23 >> 0x20),
                                            fVar29 * (float)*puVar23);
                        puVar23 = puVar23 + param_6 * 4;
                      } while (uVar8 != 0);
                      uVar6 = local_b0;
                      if (local_138 == local_128) goto LAB_00fe5150;
                    }
                    pfVar24 = (float *)(param_5 + (uVar19 + param_6 * uVar6) * 4);
                    do {
                      uVar6 = uVar6 + 1;
                      *pfVar24 = fVar29 * *pfVar24;
                      pfVar24 = pfVar24 + param_6;
                    } while ((long)uVar6 < lVar18);
                  }
                  else {
                    do {
                      uVar8 = 0;
                      fVar30 = 0.0;
                      do {
                        lVar9 = uVar8 * 4;
                        uVar8 = uVar8 + 1;
                        fVar30 = *(float *)(lVar12 + lVar9) + *(float *)(lVar22 + lVar9) * fVar30;
                      } while (uVar17 != uVar8);
                      lVar9 = (uVar6 * param_6 + lVar1) * 4;
                      uVar6 = uVar6 + 1;
                      lVar22 = lVar22 + param_6 * 4;
                      *(float *)(param_5 + lVar9) = fVar29 * (*(float *)(param_5 + lVar9) - fVar30);
                    } while ((long)uVar6 < lVar18);
                  }
LAB_00fe5150:
                  uVar17 = uVar17 + 1;
                  lVar21 = lVar21 + -4;
                  lVar12 = lVar12 + lVar28;
                  puVar20 = (undefined8 *)((long)puVar20 + -4);
                  uVar19 = uVar19 - 1;
                } while ((long)uVar17 < (long)local_f0);
              }
              lVar26 = uVar13 - local_b8;
              lVar28 = (param_1 - lVar14) - local_b8;
              local_a8 = param_5 + (lVar28 + local_118) * 4;
                    /* try { // try from 00fe5264 to 00fe527f has its CatchHandler @ 00fe5580 */
              local_f0 = uVar16;
              local_e8 = lVar14;
              uStack_a0 = param_6;
              FUN_00bfb9d4(auStack_98,local_108,&local_a8,local_b8,local_e0,uVar25,lVar26);
              uVar27 = local_b8;
              puVar10 = local_150;
              if (0 < lVar26) {
                local_a8 = local_110 + (lVar28 + local_160) * 4;
                uStack_a0 = local_100;
                    /* try { // try from 00fe52a0 to 00fe52c7 has its CatchHandler @ 00fe557c */
                FUN_009a46a4(auStack_90,local_150,&local_a8,local_b8,lVar26,0,0);
                uVar16 = local_e0;
                uVar25 = local_f8;
                puVar2 = local_108;
                local_a8 = local_158;
                    /* try { // try from 00fe52d0 to 00fe530b has its CatchHandler @ 00fe5578 */
                uStack_a0 = param_6;
                *(undefined8 *)((long)plVar15 + -0x18) = 0;
                *(long *)((long)plVar15 + -0x10) = lVar26;
                *(ulong *)((long)plVar15 + -0x20) = uVar25;
                FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar10,puVar2,lVar26,uVar27,uVar16,
                             uVar27);
              }
              local_d8 = local_d8 + -0x30;
              local_d0 = local_d0 + local_140;
              lVar14 = local_e8 + 0xc;
              local_c8 = local_c8 + -6;
              local_c0 = local_c0 - 0xc;
              uVar27 = local_100;
              lVar26 = local_110;
              uVar25 = local_f8;
              lVar28 = local_148;
            } while (lVar14 < (long)local_f8);
          }
          uVar11 = uVar11 + local_1c0;
          lVar14 = local_188 + 1;
          local_178 = local_178 + local_1d0;
          local_170 = (undefined8 *)((long)local_170 + local_1d0);
          lVar18 = local_198 + local_1c0;
          uVar16 = local_190 - local_1c0;
          local_168 = local_168 - local_1c0;
        } while ((long)uVar11 < (long)local_180);
      }
      if ((long)local_1b8 < 1) break;
      lVar14 = 0;
      local_c0 = local_1b8;
      uVar11 = local_1f0;
      uVar16 = local_1c8;
      uVar13 = local_1b8;
      lVar26 = local_1f8;
      lVar18 = param_5;
      do {
        puVar10 = local_150;
        uVar19 = uVar11 - uVar16;
        uVar17 = uVar11;
        if ((long)uVar16 <= (long)uVar11) {
          uVar17 = uVar16;
        }
        uVar11 = uVar19;
        if (0 < (long)uVar17) {
                    /* try { // try from 00fe5388 to 00fe53ab has its CatchHandler @ 00fe5570 */
          local_b8 = uVar19;
          local_b0 = uVar17;
          local_a8 = lVar26;
          uStack_a0 = uVar27;
          FUN_009a46a4(auStack_90,local_150,&local_a8,uVar25,uVar17,0,0);
                    /* try { // try from 00fe53b0 to 00fe53ef has its CatchHandler @ 00fe5574 */
          local_a8 = lVar18;
          uStack_a0 = param_6;
          *(undefined8 *)((long)plVar15 + -0x20) = 0xffffffffffffffff;
          uVar11 = local_b0;
          uVar27 = local_180;
          puVar2 = local_1a0;
          *(undefined8 *)((long)plVar15 + -0x18) = 0;
          *(undefined8 *)((long)plVar15 + -0x10) = 0;
          FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar10,puVar2,uVar11,uVar25,uVar27,
                       0xffffffffffffffff);
          uVar27 = local_100;
          uVar25 = local_f8;
          uVar16 = local_1c8;
          uVar11 = local_b8;
          uVar13 = local_1b8;
        }
        lVar14 = lVar14 + uVar16;
        lVar18 = lVar18 + local_1a8;
        lVar26 = lVar26 + local_1b0;
      } while (lVar14 < (long)uVar13);
      local_200 = local_200 + local_220;
      local_1e0 = local_1e0 + local_228;
      local_208 = (undefined8 *)((long)local_208 + local_220);
      local_1d8 = local_1d8 - local_210;
      local_1f0 = local_1f0 - local_210;
      local_1f8 = local_1f8 - local_218;
      param_1 = local_c0;
    } while (0 < (long)uVar13);
  }
  if ((0x8000 < local_240) && (local_248 != (undefined1 *)0x0)) {
    free(*(void **)(local_248 + -8));
  }
  lVar28 = local_250;
  if ((0x8000 < local_230) && (local_238 != (undefined1 *)0x0)) {
    free(*(void **)(local_238 + -8));
  }
  if (*(long *)(lVar28 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe55d4  FUN_00fe55d4  size=412

void FUN_00fe55d4(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *local_a8;
  long lStack_a0;
  undefined8 local_98;
  long *local_90;
  long lStack_88;
  undefined8 local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_60;
  long lStack_58;
  long local_50;
  
  uVar1 = FUN_016ec6a0();
  if ((uVar1 & 1) == 0) {
    FUN_00fe6b68(param_2,param_3,&local_60);
  }
  else {
    lVar4 = param_3 - param_2 >> 3;
    lVar6 = lVar4 * -0x5555555555555555;
    uVar2 = FUN_007f0050(param_1 + 8);
    plVar3 = (long *)FUN_016f173c(uVar2,(param_3 - param_2) + 0x28,8,&local_60,0);
    *plVar3 = param_1;
    plVar3[1] = lVar6;
    local_90 = plVar3 + 5;
    plVar3[4] = local_50;
    plVar3[3] = lStack_58;
    plVar3[2] = local_60;
    local_80 = 0;
    lStack_88 = lVar6;
                    /* try { // try from 00fe5658 to 00fe5677 has its CatchHandler @ 00fe57c4 */
    uVar2 = FUN_007f0050(param_1 + 8);
    plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * -0x5555555555555550 + 0x28,8,&local_78,0);
    *plVar3 = param_1;
    plVar3[1] = lVar6;
    local_a8 = plVar3 + 5;
    plVar3[4] = local_68;
    plVar3[3] = lStack_70;
    plVar3[2] = local_78;
    local_98 = 0;
                    /* try { // try from 00fe569c to 00fe56b3 has its CatchHandler @ 00fe5770 */
    lStack_a0 = lVar6;
    FUN_00fe5824(&local_90,&local_a8,param_2,param_3,0);
    plVar3 = local_a8;
    local_98 = 0;
    local_a8 = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      lStack_58 = plVar3[-2];
      local_60 = plVar3[-3];
      local_50 = plVar3[-1];
      lVar4 = plVar3[-5];
      plVar3 = &local_60;
      do {
        plVar5 = (long *)plVar3[2];
                    /* try { // try from 00fe56e4 to 00fe56f3 has its CatchHandler @ 00fe5820 */
        uVar2 = FUN_007f0050(lVar4 + 8);
        FUN_016f194c(uVar2,plVar3);
        plVar3 = plVar5;
      } while (plVar5 != (long *)0x0);
    }
    plVar3 = local_90;
    local_80 = 0;
    local_90 = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      lStack_58 = plVar3[-2];
      local_60 = plVar3[-3];
      local_50 = plVar3[-1];
      lVar4 = plVar3[-5];
      plVar3 = &local_60;
      do {
        plVar5 = (long *)plVar3[2];
                    /* try { // try from 00fe572c to 00fe573b has its CatchHandler @ 00fe581c */
        uVar2 = FUN_007f0050(lVar4 + 8);
        FUN_016f194c(uVar2,plVar3);
        plVar3 = plVar5;
      } while (plVar5 != (long *)0x0);
    }
  }
  return;
}


// ==== 00fe5824  FUN_00fe5824  size=1172

void FUN_00fe5824(undefined8 param_1,long *param_2,int *param_3,int *param_4,ulong param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong unaff_x21;
  ulong uVar17;
  undefined4 local_98 [2];
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar9 = (long)param_4 - (long)param_3;
  if (0x2f < lVar9) {
    if (lVar9 < 0x300) {
      piVar7 = param_3 + 6;
      if (piVar7 != param_4) {
        if (param_3[8] < param_3[2]) {
          lVar9 = 0;
          do {
            lVar6 = lVar9;
            piVar8 = (int *)((long)param_3 + lVar6 + 0x30);
            if (param_4 <= piVar8) break;
            lVar9 = lVar6 + 0x18;
          } while (*(int *)((long)param_3 + lVar6 + 0x38) < *(int *)((long)param_3 + lVar6 + 0x20));
          piVar11 = (int *)((long)param_3 + lVar6 + 0x18);
          if ((param_3 < piVar11) && (lVar6 != -0x30)) {
            do {
              local_70 = *(undefined8 *)(piVar7 + -2);
              uStack_78 = *(undefined8 *)(piVar7 + -4);
              local_80 = *(undefined8 *)(piVar7 + -6);
              uVar16 = *(undefined8 *)(piVar11 + 2);
              uVar13 = *(undefined8 *)piVar11;
              piVar7[-2] = piVar11[4];
              *(undefined8 *)(piVar7 + -4) = uVar16;
              *(undefined8 *)(piVar7 + -6) = uVar13;
              piVar11[4] = (int)local_70;
              *(undefined8 *)(piVar11 + 2) = uStack_78;
              *(undefined8 *)piVar11 = local_80;
              bVar5 = piVar7 < piVar11 + -6;
              piVar7 = piVar7 + 6;
              piVar11 = piVar11 + -6;
            } while (bVar5);
          }
        }
        else {
          piVar7 = param_3 + 8;
          do {
            piVar8 = piVar7 + 4;
            if (param_4 <= piVar8) break;
            piVar11 = piVar7 + 6;
            iVar3 = *piVar7;
            piVar7 = piVar11;
          } while (iVar3 <= *piVar11);
        }
        piVar7 = piVar8 + 6;
        if (piVar8 != param_3) {
          piVar7 = piVar8;
        }
      }
      for (; piVar7 < param_4; piVar7 = piVar7 + 6) {
        iVar3 = piVar7[2];
        piVar8 = param_3;
        if ((long)piVar7 - (long)param_3 != 0) {
          uVar12 = ((long)piVar7 - (long)param_3 >> 3) * -0x5555555555555555;
          do {
            uVar15 = uVar12 >> 1;
            uVar17 = uVar12 + ~uVar15;
            uVar12 = uVar15;
            if (piVar8[uVar15 * 6 + 2] <= iVar3) {
              piVar8 = piVar8 + uVar15 * 6 + 6;
              uVar12 = uVar17;
            }
          } while (uVar12 != 0);
        }
        uVar16 = *(undefined8 *)piVar7;
        uVar13 = *(undefined8 *)(piVar7 + 3);
        for (piVar11 = piVar7; piVar8 < piVar11; piVar11 = piVar11 + -6) {
          *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar11 + -4);
          *(undefined8 *)piVar11 = *(undefined8 *)(piVar11 + -6);
          piVar11[4] = piVar11[-2];
        }
        *(undefined8 *)piVar8 = uVar16;
        piVar8[2] = iVar3;
        *(undefined8 *)(piVar8 + 3) = uVar13;
      }
    }
    else {
      uVar17 = (lVar9 >> 3) * -0x5555555555555555;
      uVar12 = 0;
      local_98[0] = 7;
      uVar15 = uVar17;
      do {
        uVar10 = uVar15 >> 1;
        uVar12 = uVar15 & 1 | uVar12;
        bVar5 = 0x3f < uVar15;
        uVar15 = uVar10;
      } while (bVar5);
      uVar12 = uVar12 + uVar10;
      local_90 = param_1;
      local_88 = param_2;
      do {
        piVar7 = param_3 + 6;
        if (piVar7 == param_4) {
          uVar15 = 1;
          uVar10 = uVar15;
          if (1 < (long)uVar12) goto LAB_00fe5ab0;
        }
        else {
          if (param_3[8] < param_3[2]) {
            lVar9 = 0;
            do {
              lVar6 = lVar9;
              piVar8 = (int *)((long)param_3 + lVar6 + 0x30);
              if (param_4 <= piVar8) break;
              lVar9 = lVar6 + 0x18;
            } while (*(int *)((long)param_3 + lVar6 + 0x38) < *(int *)((long)param_3 + lVar6 + 0x20)
                    );
            piVar11 = (int *)((long)param_3 + lVar6 + 0x18);
            if ((param_3 < piVar11) && (lVar6 != -0x30)) {
              do {
                local_70 = *(undefined8 *)(piVar7 + -2);
                uStack_78 = *(undefined8 *)(piVar7 + -4);
                local_80 = *(undefined8 *)(piVar7 + -6);
                uVar16 = *(undefined8 *)(piVar11 + 2);
                uVar13 = *(undefined8 *)piVar11;
                piVar7[-2] = piVar11[4];
                *(undefined8 *)(piVar7 + -4) = uVar16;
                *(undefined8 *)(piVar7 + -6) = uVar13;
                piVar11[4] = (int)local_70;
                *(undefined8 *)(piVar11 + 2) = uStack_78;
                *(undefined8 *)piVar11 = local_80;
                bVar5 = piVar7 < piVar11 + -6;
                piVar7 = piVar7 + 6;
                piVar11 = piVar11 + -6;
              } while (bVar5);
            }
          }
          else {
            piVar7 = param_3 + 8;
            do {
              piVar8 = piVar7 + 4;
              if (param_4 <= piVar8) break;
              piVar11 = piVar7 + 6;
              iVar3 = *piVar7;
              piVar7 = piVar11;
            } while (iVar3 <= *piVar11);
          }
          uVar15 = ((long)piVar8 - (long)param_3 >> 3) * -0x5555555555555555;
          uVar10 = uVar15;
          if ((long)uVar15 < (long)uVar12) {
LAB_00fe5ab0:
            uVar15 = uVar12;
            if ((long)uVar17 <= (long)uVar12) {
              uVar15 = uVar17;
            }
            piVar7 = param_3 + uVar10 * 6 + 6;
            if (uVar10 != 0) {
              piVar7 = param_3 + uVar10 * 6;
            }
            for (; piVar7 < param_3 + uVar15 * 6; piVar7 = piVar7 + 6) {
              iVar3 = piVar7[2];
              piVar8 = param_3;
              if ((long)piVar7 - (long)param_3 != 0) {
                uVar10 = ((long)piVar7 - (long)param_3 >> 3) * -0x5555555555555555;
                do {
                  uVar14 = uVar10 >> 1;
                  uVar2 = uVar10 + ~uVar14;
                  uVar10 = uVar14;
                  if (piVar8[uVar14 * 6 + 2] <= iVar3) {
                    piVar8 = piVar8 + uVar14 * 6 + 6;
                    uVar10 = uVar2;
                  }
                } while (uVar10 != 0);
              }
              uVar16 = *(undefined8 *)piVar7;
              uVar13 = *(undefined8 *)(piVar7 + 3);
              for (piVar11 = piVar7; piVar8 < piVar11; piVar11 = piVar11 + -6) {
                *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar11 + -4);
                *(undefined8 *)piVar11 = *(undefined8 *)(piVar11 + -6);
                piVar11[4] = piVar11[-2];
              }
              *(undefined8 *)piVar8 = uVar16;
              piVar8[2] = iVar3;
              *(undefined8 *)(piVar8 + 3) = uVar13;
            }
          }
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        puVar1 = (undefined8 *)(*local_88 + local_88[2] * 0x10);
        local_88[2] = local_88[2] + 1;
        *puVar1 = param_3;
        puVar1[1] = uVar15;
        FUN_00fe5cb8(local_98,unaff_x21);
        uVar17 = uVar17 - uVar15;
        param_3 = param_3 + uVar15 * 6;
      } while (uVar17 != 0);
      uVar12 = local_88[2];
      while (1 < uVar12) {
        lVar6 = uVar12 - 2;
        lVar9 = lVar6;
        if ((0 < lVar6) &&
           (lVar9 = uVar12 - 3,
           *(long *)(*local_88 + uVar12 * 0x10 + -8) <=
           *(long *)(*local_88 + (uVar12 - 3) * 0x10 + 8))) {
          lVar9 = lVar6;
        }
        param_4 = (int *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00fe5da4(local_98,lVar9,param_4);
        uVar12 = local_88[2];
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fe5cb8  FUN_00fe5cb8  size=236

void FUN_00fe5cb8(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  plVar3 = *(long **)(param_1 + 0x10);
  uVar2 = plVar3[2];
  if (1 < uVar2) {
    do {
      lVar1 = uVar2 - 2;
      if (lVar1 < 1) {
        lVar5 = *(long *)(*plVar3 + lVar1 * 0x10 + 8);
        lVar4 = *(long *)(*plVar3 + uVar2 * 0x10 + -8);
LAB_00fe5d78:
        if (lVar4 < lVar5) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar5 = lVar1;
        unaff_x20 = uVar8;
      }
      else {
        lVar7 = *plVar3;
        lVar5 = *(long *)(lVar7 + lVar1 * 0x10 + 8);
        lVar4 = *(long *)(lVar7 + uVar2 * 0x10 + -8);
        lVar6 = *(long *)(lVar7 + (uVar2 - 3) * 0x10 + 8);
        if ((lVar4 + lVar5 < lVar6) &&
           ((lVar1 < 2 || (lVar5 + lVar6 < *(long *)(lVar7 + uVar2 * 0x10 + -0x38)))))
        goto LAB_00fe5d78;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar5 = uVar2 - 3;
        unaff_x21 = uVar8;
        if (lVar4 <= lVar6) {
          lVar5 = lVar1;
        }
      }
      FUN_00fe5da4(param_1,lVar5,uVar8);
      plVar3 = *(long **)(param_1 + 0x10);
      uVar2 = plVar3[2];
    } while (1 < uVar2);
  }
  return;
}


// ==== 00fe5da4  FUN_00fe5da4  size=604

void FUN_00fe5da4(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  
  lVar6 = **(long **)(param_1 + 0x10);
  lVar8 = (*(long **)(param_1 + 0x10))[2];
  plVar1 = (long *)(lVar6 + param_2 * 0x10);
  plVar2 = (long *)(lVar6 + (param_2 + 1) * 0x10);
  lVar6 = *plVar1;
  uVar10 = plVar1[1];
  lVar3 = *plVar2;
  uVar12 = plVar2[1];
  plVar1[1] = uVar12 + uVar10;
  if (lVar8 + -3 == param_2) {
    lVar8 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar8 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar8 + 0x28);
    *puVar5 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 0x10) = *(long *)(*(long *)(param_1 + 0x10) + 0x10) + -1;
  iVar4 = *(int *)(lVar3 + 8);
  if (iVar4 < *(int *)(lVar6 + 8)) {
    uVar9 = 0xffffffffffffffff;
    uVar13 = 0;
  }
  else {
    if (((long)uVar10 < 2) || (iVar4 < *(int *)(lVar6 + 0x20))) {
      uVar9 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar9 = uVar11;
        uVar13 = uVar9 << 1 | 1;
        uVar11 = uVar10;
        if (0 < (long)uVar13) {
          uVar11 = uVar13;
        }
      } while (((long)uVar11 < (long)uVar10) && (*(int *)(lVar6 + uVar11 * 0x18 + 8) <= iVar4));
    }
    uVar13 = uVar10;
    if ((long)uVar11 <= (long)uVar10) {
      uVar13 = uVar11;
    }
  }
  lVar8 = lVar6 + uVar9 * 0x18 + 0x18;
  lVar15 = (lVar6 + uVar13 * 0x18) - lVar8;
  if (lVar15 != 0) {
    uVar11 = (lVar15 >> 3) * -0x5555555555555555;
    do {
      uVar13 = uVar11 >> 1;
      lVar15 = lVar8 + uVar13 * 0x18;
      uVar9 = uVar11 + ~uVar13;
      uVar11 = uVar13;
      if (*(int *)(lVar15 + 8) <= iVar4) {
        lVar8 = lVar15 + 0x18;
        uVar11 = uVar9;
      }
    } while (uVar11 != 0);
  }
  lVar6 = uVar10 + (lVar8 - lVar6 >> 3) * 0x5555555555555555;
  if (lVar6 != 0) {
    lVar15 = uVar12 - 1;
    iVar4 = *(int *)(lVar8 + lVar6 * 0x18 + -0x10);
    if (iVar4 <= *(int *)(lVar3 + lVar15 * 0x18 + 8)) {
      if (((long)uVar12 < 2) || (*(int *)(lVar3 + uVar12 * 0x18 + -0x28) < iVar4)) {
        uVar11 = 0;
        uVar10 = 1;
      }
      else {
        uVar10 = 1;
        do {
          uVar11 = uVar10;
          uVar9 = uVar11 << 1 | 1;
          uVar10 = uVar12;
          if (0 < (long)uVar9) {
            uVar10 = uVar9;
          }
        } while (((long)uVar10 < (long)uVar12) &&
                (iVar4 <= *(int *)(lVar3 + (lVar15 - uVar10) * 0x18 + 8)));
      }
      uVar9 = uVar12;
      if ((long)uVar10 <= (long)uVar12) {
        uVar9 = uVar10;
      }
      uVar12 = lVar15 - uVar11;
      lVar15 = lVar15 - uVar9;
    }
    lVar15 = lVar3 + lVar15 * 0x18 + 0x18;
    lVar7 = (lVar3 + uVar12 * 0x18) - lVar15;
    if (lVar7 != 0) {
      uVar10 = (lVar7 >> 3) * -0x5555555555555555;
      lVar7 = lVar15;
      do {
        uVar12 = uVar10 >> 1;
        lVar14 = lVar7 + uVar12 * 0x18;
        lVar15 = lVar14 + 0x18;
        uVar10 = uVar10 + ~uVar12;
        if (iVar4 <= *(int *)(lVar14 + 8)) {
          lVar15 = lVar7;
          uVar10 = uVar12;
        }
        lVar7 = lVar15;
      } while (uVar10 != 0);
    }
    if (lVar15 - lVar3 != 0) {
      lVar15 = (lVar15 - lVar3 >> 3) * -0x5555555555555555;
      if (lVar15 < lVar6) {
        FUN_00fe655c();
        return;
      }
      FUN_00fe6000(param_1,lVar8,lVar6,lVar3,lVar15,param_3);
      return;
    }
  }
  return;
}


// ==== 00fe6000  FUN_00fe6000  size=1372

void FUN_00fe6000(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *__dest;
  undefined8 uVar20;
  undefined4 local_70;
  
  lVar10 = tpidr_el0;
  lVar6 = *(long *)(lVar10 + 0x28);
  if (param_3 != 1) {
    uVar14 = param_5 - 1;
    if (uVar14 != 0) {
      plVar8 = *(long **)(param_1 + 2);
      uVar12 = plVar8[2];
      uVar19 = param_3;
      if (uVar12 <= param_3) {
        uVar19 = uVar12;
      }
      if (uVar19 != 0) {
        lVar17 = 0;
        uVar18 = uVar19;
        do {
          puVar4 = (undefined8 *)((long)param_2 + lVar17);
          uVar20 = puVar4[1];
          uVar7 = *puVar4;
          uVar18 = uVar18 - 1;
          puVar16 = (undefined8 *)(*plVar8 + lVar17);
          lVar17 = lVar17 + 0x18;
          *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(puVar4 + 2);
          puVar16[1] = uVar20;
          *puVar16 = uVar7;
        } while (uVar18 != 0);
      }
      plVar8[2] = param_3;
      if (uVar12 < param_3) {
        lVar13 = param_3 - uVar19;
        lVar17 = uVar19 * 0x18;
        do {
          puVar4 = (undefined8 *)((long)param_2 + lVar17);
          uVar20 = puVar4[1];
          uVar7 = *puVar4;
          lVar13 = lVar13 + -1;
          puVar16 = (undefined8 *)(*plVar8 + lVar17);
          lVar17 = lVar17 + 0x18;
          puVar16[2] = puVar4[2];
          puVar16[1] = uVar20;
          *puVar16 = uVar7;
        } while (lVar13 != 0);
      }
      uVar20 = param_4[1];
      uVar7 = *param_4;
      puVar4 = (undefined8 *)**(long **)(param_1 + 2);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_4 + 2);
      puVar16 = param_2 + 3;
      param_2[1] = uVar20;
      *param_2 = uVar7;
      param_4 = param_4 + 3;
      iVar2 = *param_1;
      do {
        iVar5 = iVar2;
        lVar17 = 0;
        lVar13 = 0;
        do {
          while (puVar9 = puVar16, *(int *)(puVar4 + 1) <= *(int *)(param_4 + 1)) {
            uVar20 = puVar4[1];
            uVar7 = *puVar4;
            puVar16 = puVar4 + 2;
            param_3 = param_3 - 1;
            puVar4 = puVar4 + 3;
            *(undefined4 *)(puVar9 + 2) = *(undefined4 *)puVar16;
            puVar16 = puVar9 + 3;
            puVar9[1] = uVar20;
            *puVar9 = uVar7;
            if (param_3 == 1) goto LAB_00fe6488;
            lVar13 = 0;
            lVar17 = lVar17 + 1;
            if (iVar5 <= lVar17) goto LAB_00fe61fc;
          }
          puVar16 = param_4 + 3;
          uVar20 = param_4[1];
          uVar7 = *param_4;
          lVar17 = 0;
          uVar14 = uVar14 - 1;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_4 + 2);
          __dest = puVar9 + 3;
          puVar9[1] = uVar20;
          *puVar9 = uVar7;
          param_4 = puVar16;
          if (uVar14 == 0) goto LAB_00fe64b4;
          lVar13 = lVar13 + 1;
          puVar16 = __dest;
        } while (lVar13 < iVar5);
LAB_00fe61fc:
        puVar16 = puVar9 + 3;
        uVar19 = uVar14;
        iVar2 = iVar5;
        do {
          iVar5 = iVar2;
          iVar2 = *(int *)(param_4 + 1);
          if (iVar2 < *(int *)(puVar4 + 1)) {
            uVar12 = 0xffffffffffffffff;
            uVar18 = 0;
          }
          else {
            if (((long)param_3 < 2) || (iVar2 < *(int *)(puVar4 + 4))) {
              uVar12 = 0;
              uVar14 = 1;
            }
            else {
              uVar14 = 1;
              do {
                uVar12 = uVar14;
                uVar18 = uVar12 << 1 | 1;
                uVar14 = param_3;
                if (0 < (long)uVar18) {
                  uVar14 = uVar18;
                }
              } while (((long)uVar14 < (long)param_3) &&
                      (*(int *)(puVar4 + uVar14 * 3 + 1) <= iVar2));
            }
            uVar18 = param_3;
            if ((long)uVar14 <= (long)param_3) {
              uVar18 = uVar14;
            }
          }
          puVar9 = puVar4 + uVar12 * 3 + 3;
          lVar17 = (long)puVar4 + (uVar18 * 0x18 - (long)puVar9);
          if (lVar17 != 0) {
            uVar14 = (lVar17 >> 3) * -0x5555555555555555;
            do {
              uVar18 = uVar14 >> 1;
              uVar12 = uVar14 + ~uVar18;
              uVar14 = uVar18;
              if (*(int *)(puVar9 + uVar18 * 3 + 1) <= iVar2) {
                puVar9 = puVar9 + uVar18 * 3 + 3;
                uVar14 = uVar12;
              }
            } while (uVar14 != 0);
          }
          sVar3 = (long)puVar9 - (long)puVar4;
          if (sVar3 != 0) {
            lVar17 = (long)sVar3 >> 3;
            __dest = puVar16 + lVar17;
            puVar9 = puVar4 + lVar17;
            memmove((void *)((long)__dest - sVar3),puVar4,sVar3);
            param_3 = param_3 + lVar17 * 0x5555555555555555;
            puVar16 = __dest;
            puVar4 = puVar9;
            if ((long)param_3 < 2) goto LAB_00fe64b8;
          }
          uVar20 = param_4[1];
          uVar7 = *param_4;
          puVar9 = param_4 + 3;
          uVar14 = uVar19 - 1;
          *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(param_4 + 2);
          __dest = puVar16 + 3;
          puVar16[1] = uVar20;
          *puVar16 = uVar7;
          if (uVar14 == 0) {
            uVar19 = 0;
            param_4 = puVar9;
            puVar9 = puVar4;
            goto LAB_00fe64b8;
          }
          iVar2 = *(int *)(puVar4 + 1);
          if (*(int *)(param_4 + 4) < iVar2) {
            if (((long)uVar19 < 3) || (iVar2 <= *(int *)(param_4 + 7))) {
              uVar18 = 0;
              uVar12 = 1;
            }
            else {
              uVar12 = 1;
              do {
                uVar18 = uVar12;
                uVar1 = uVar18 << 1 | 1;
                uVar12 = uVar14;
                if (0 < (long)uVar1) {
                  uVar12 = uVar1;
                }
              } while (((long)uVar12 < (long)uVar14) && (*(int *)(puVar9 + uVar12 * 3 + 1) < iVar2))
              ;
            }
            if ((long)uVar19 <= (long)uVar12) {
              uVar12 = uVar14;
            }
          }
          else {
            uVar18 = 0xffffffffffffffff;
            uVar12 = 0;
          }
          puVar16 = puVar9 + uVar18 * 3 + 3;
          lVar17 = (long)puVar9 + (uVar12 * 0x18 - (long)puVar16);
          if (lVar17 != 0) {
            uVar19 = (lVar17 >> 3) * -0x5555555555555555;
            puVar15 = puVar16;
            do {
              uVar12 = uVar19 >> 1;
              puVar16 = puVar15 + uVar12 * 3 + 3;
              uVar19 = uVar19 + ~uVar12;
              if (iVar2 <= *(int *)(puVar15 + uVar12 * 3 + 1)) {
                puVar16 = puVar15;
                uVar19 = uVar12;
              }
              puVar15 = puVar16;
            } while (uVar19 != 0);
          }
          __n = (long)puVar16 - (long)puVar9;
          param_4 = puVar9;
          if (__n != 0) {
            lVar17 = (long)__n >> 3;
            param_4 = puVar9 + lVar17;
            memmove(__dest,puVar9,__n);
            uVar14 = uVar14 + lVar17 * 0x5555555555555555;
            __dest = __dest + lVar17;
            if (uVar14 == 0) goto LAB_00fe64b4;
          }
          uVar20 = puVar4[1];
          uVar7 = *puVar4;
          puVar16 = puVar4 + 2;
          param_3 = param_3 - 1;
          puVar4 = puVar4 + 3;
          *(undefined4 *)(__dest + 2) = *(undefined4 *)puVar16;
          puVar16 = __dest + 3;
          __dest[1] = uVar20;
          *__dest = uVar7;
          if (param_3 == 1) goto LAB_00fe6488;
          uVar19 = uVar14;
          iVar2 = iVar5 + -1;
        } while ((0x90 < (long)sVar3) || (0x90 < (long)__n));
        iVar2 = 2;
        if (0 < iVar5) {
          iVar2 = iVar5 + 1;
        }
      } while( true );
    }
    uVar7 = param_4[2];
    uVar11 = param_4[1];
    uVar20 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (0x18 - sVar3)),param_2,sVar3);
    }
    local_70 = (undefined4)uVar7;
    *(undefined4 *)(param_2 + 2) = local_70;
    param_2[1] = uVar11;
    *param_2 = uVar20;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x00fe60c0;
  }
  uVar20 = param_2[1];
  uVar7 = *param_2;
  uVar11 = param_2[2];
  sVar3 = (long)param_4 + (param_5 * 0x18 - (long)(param_2 + 3));
  if (sVar3 != 0) {
    memmove(param_2,param_2 + 3,sVar3);
  }
  local_70 = (undefined4)uVar11;
  param_2 = (undefined8 *)((long)param_2 + sVar3);
  goto LAB_00fe64fc;
LAB_00fe64b4:
  uVar19 = 0;
  puVar9 = puVar4;
LAB_00fe64b8:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  if (param_3 != 0) {
    puVar16 = __dest;
    puVar4 = puVar9;
    uVar14 = uVar19;
    if (param_3 != 1) {
      memmove(__dest,puVar9,param_3 * 0x18);
      lVar10 = *(long *)(lVar10 + 0x28);
      goto joined_r0x00fe60c0;
    }
    goto LAB_00fe64d4;
  }
  goto LAB_00fe6504;
LAB_00fe6488:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
LAB_00fe64d4:
  if (uVar14 != 0) {
    memmove(puVar16,param_4,uVar14 * 0x18);
  }
  local_70 = *(undefined4 *)(puVar4 + 2);
  uVar20 = puVar4[1];
  uVar7 = *puVar4;
  param_2 = puVar16 + uVar14 * 3;
LAB_00fe64fc:
  *(undefined4 *)(param_2 + 2) = local_70;
  param_2[1] = uVar20;
  *param_2 = uVar7;
LAB_00fe6504:
  lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x00fe60c0:
  if (lVar10 != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe655c  FUN_00fe655c  size=1548

void FUN_00fe655c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 local_70;
  
  lVar6 = tpidr_el0;
  lVar5 = *(long *)(lVar6 + 0x28);
  uVar20 = param_3 - 1;
  if (uVar20 == 0) {
    uVar23 = param_2[1];
    uVar22 = *param_2;
    uVar10 = param_2[2];
    sVar3 = (long)param_4 + (param_5 * 0x18 - (long)(param_2 + 3));
    if (sVar3 != 0) {
      memmove(param_2,param_2 + 3,sVar3);
    }
    local_70 = (undefined4)uVar10;
    param_2 = (undefined8 *)((long)param_2 + sVar3);
    *(undefined4 *)(param_2 + 2) = local_70;
    param_2[1] = uVar23;
    *param_2 = uVar22;
    lVar6 = *(long *)(lVar6 + 0x28);
    goto joined_r0x00fe6634;
  }
  if (param_5 == 1) {
    uVar10 = param_4[2];
    uVar23 = param_4[1];
    uVar22 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (0x18 - sVar3)),param_2,sVar3);
    }
    local_70 = (undefined4)uVar10;
    *(undefined4 *)(param_2 + 2) = local_70;
    param_2[1] = uVar23;
    *param_2 = uVar22;
    lVar6 = *(long *)(lVar6 + 0x28);
    goto joined_r0x00fe6634;
  }
  plVar7 = *(long **)(param_1 + 2);
  uVar12 = plVar7[2];
  uVar16 = param_5;
  if (uVar12 <= param_5) {
    uVar16 = uVar12;
  }
  if (uVar16 != 0) {
    lVar15 = 0;
    uVar17 = uVar16;
    do {
      puVar19 = (undefined8 *)((long)param_4 + lVar15);
      uVar22 = puVar19[1];
      uVar10 = *puVar19;
      uVar17 = uVar17 - 1;
      puVar21 = (undefined8 *)(*plVar7 + lVar15);
      lVar15 = lVar15 + 0x18;
      *(undefined4 *)(puVar21 + 2) = *(undefined4 *)(puVar19 + 2);
      puVar21[1] = uVar22;
      *puVar21 = uVar10;
    } while (uVar17 != 0);
  }
  plVar7[2] = param_5;
  if (uVar12 < param_5) {
    lVar13 = param_5 - uVar16;
    lVar15 = uVar16 * 0x18;
    do {
      puVar19 = (undefined8 *)((long)param_4 + lVar15);
      uVar22 = puVar19[1];
      uVar10 = *puVar19;
      lVar13 = lVar13 + -1;
      puVar21 = (undefined8 *)(*plVar7 + lVar15);
      lVar15 = lVar15 + 0x18;
      puVar21[2] = puVar19[2];
      puVar21[1] = uVar22;
      *puVar21 = uVar10;
    } while (lVar13 != 0);
  }
  puVar19 = param_2 + param_3 * 3;
  uVar22 = puVar19[-2];
  uVar10 = puVar19[-3];
  param_4 = param_4 + param_5 * 3 + -3;
  lVar15 = **(long **)(param_1 + 2);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)(puVar19 + -1);
  param_4[1] = uVar22;
  *param_4 = uVar10;
  puVar21 = (undefined8 *)(lVar15 + param_5 * 0x18 + -0x18);
  param_4 = param_4 + -3;
  iVar2 = *param_1;
LAB_00fe6704:
  iVar4 = iVar2;
  lVar15 = 0;
  lVar13 = 0;
  puVar11 = puVar19 + -6;
  do {
    while (puVar19 = param_4, *(int *)(puVar21 + 1) < *(int *)(puVar11 + 1)) {
      uVar22 = puVar11[1];
      uVar10 = *puVar11;
      uVar20 = uVar20 - 1;
      *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(puVar11 + 2);
      puVar19[1] = uVar22;
      *puVar19 = uVar10;
      param_4 = puVar19 + -3;
      if (uVar20 == 0) goto LAB_00fe6aa8;
      lVar13 = 0;
      lVar15 = lVar15 + 1;
      puVar11 = puVar11 + -3;
      if (iVar4 <= lVar15) goto LAB_00fe6790;
    }
    uVar22 = puVar21[1];
    uVar10 = *puVar21;
    puVar8 = puVar21 + 2;
    param_5 = param_5 - 1;
    puVar21 = puVar21 + -3;
    *(undefined4 *)(puVar19 + 2) = *(undefined4 *)puVar8;
    puVar8 = puVar19 + -3;
    puVar19[1] = uVar22;
    *puVar19 = uVar10;
    if (param_5 == 1) {
      puVar19 = puVar11 + 3;
      goto LAB_00fe6a7c;
    }
    lVar15 = 0;
    lVar13 = lVar13 + 1;
    param_4 = puVar8;
  } while (lVar13 < iVar4);
LAB_00fe6790:
  param_4 = puVar19 + -3;
  puVar11 = puVar11 + 3;
  iVar2 = iVar4;
LAB_00fe6798:
  iVar4 = iVar2;
  lVar13 = uVar20 - 1;
  iVar2 = *(int *)(puVar21 + 1);
  lVar15 = lVar13;
  uVar16 = uVar20;
  if (iVar2 < *(int *)(param_2 + lVar13 * 3 + 1)) {
    if (((long)uVar20 < 2) || (*(int *)(param_2 + uVar20 * 3 + -5) <= iVar2)) {
      uVar16 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar16 = uVar12;
        uVar17 = uVar16 << 1 | 1;
        uVar12 = uVar20;
        if (0 < (long)uVar17) {
          uVar12 = uVar17;
        }
      } while (((long)uVar12 < (long)uVar20) &&
              (iVar2 < *(int *)(param_2 + (lVar13 - uVar12) * 3 + 1)));
    }
    uVar17 = uVar20;
    if ((long)uVar12 <= (long)uVar20) {
      uVar17 = uVar12;
    }
    lVar15 = lVar13 - uVar17;
    uVar16 = lVar13 - uVar16;
  }
  puVar8 = param_2 + lVar15 * 3 + 3;
  lVar15 = (long)param_2 + (uVar16 * 0x18 - (long)puVar8);
  if (lVar15 != 0) {
    uVar16 = (lVar15 >> 3) * -0x5555555555555555;
    do {
      uVar17 = uVar16 >> 1;
      uVar12 = uVar16 + ~uVar17;
      uVar16 = uVar17;
      if (*(int *)(puVar8 + uVar17 * 3 + 1) <= iVar2) {
        puVar8 = puVar8 + uVar17 * 3 + 3;
        uVar16 = uVar12;
      }
    } while (uVar16 != 0);
  }
  lVar13 = (long)puVar8 - (long)param_2 >> 3;
  lVar15 = uVar20 + lVar13 * 0x5555555555555555;
  puVar19 = puVar11;
  if (lVar15 == 0) {
LAB_00fe68cc:
    uVar22 = puVar21[1];
    uVar10 = *puVar21;
    puVar11 = puVar21 + 2;
    uVar16 = param_5 - 1;
    puVar21 = puVar21 + -3;
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)puVar11;
    puVar8 = param_4 + -3;
    param_4[1] = uVar22;
    *param_4 = uVar10;
    if (uVar16 == 1) goto LAB_00fe6a7c;
    lVar14 = param_5 - 2;
    lVar9 = **(long **)(param_1 + 2);
    iVar2 = *(int *)(puVar19 + -2);
    uVar12 = uVar16;
    lVar13 = lVar14;
    if (iVar2 <= *(int *)(lVar9 + lVar14 * 0x18 + 8)) {
      if (((long)param_5 < 3) || (*(int *)(lVar9 + param_5 * 0x18 + -0x40) < iVar2)) {
        uVar12 = 0;
        uVar17 = 1;
      }
      else {
        uVar17 = 1;
        do {
          uVar12 = uVar17;
          uVar1 = uVar12 << 1 | 1;
          uVar17 = uVar16;
          if (0 < (long)uVar1) {
            uVar17 = uVar1;
          }
        } while (((long)uVar17 <= lVar14) &&
                (iVar2 <= *(int *)(lVar9 + (lVar14 - uVar17) * 0x18 + 8)));
      }
      if ((long)param_5 <= (long)uVar17) {
        uVar17 = uVar16;
      }
      lVar13 = lVar14 - uVar17;
      uVar12 = lVar14 - uVar12;
    }
    lVar13 = lVar9 + lVar13 * 0x18 + 0x18;
    lVar14 = (lVar9 + uVar12 * 0x18) - lVar13;
    if (lVar14 != 0) {
      uVar12 = (lVar14 >> 3) * -0x5555555555555555;
      lVar14 = lVar13;
      do {
        uVar17 = uVar12 >> 1;
        lVar18 = lVar14 + uVar17 * 0x18;
        lVar13 = lVar18 + 0x18;
        uVar12 = uVar12 + ~uVar17;
        if (iVar2 <= *(int *)(lVar18 + 8)) {
          lVar13 = lVar14;
          uVar12 = uVar17;
        }
        lVar14 = lVar13;
      } while (uVar12 != 0);
    }
    lVar14 = lVar13 - lVar9 >> 3;
    uVar12 = lVar14 * -0x5555555555555555;
    lVar14 = uVar16 + lVar14 * 0x5555555555555555;
    param_5 = uVar16;
    if (lVar14 != 0) {
      puVar8 = puVar8 + lVar14 * -3;
      puVar21 = puVar21 + lVar14 * -3;
      if (lVar14 * 0x18 != 0) {
        memmove(puVar8 + 3,puVar21 + 3,lVar14 * 0x18);
      }
      param_5 = uVar12;
      puVar11 = puVar19;
      param_4 = puVar8;
      if (lVar13 - lVar9 < 0x30) goto LAB_00fe6aa8;
    }
    puVar11 = puVar19 + -3;
    uVar22 = puVar19[-2];
    uVar10 = *puVar11;
    uVar20 = uVar20 - 1;
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar19 + -1);
    param_4 = puVar8 + -3;
    puVar8[1] = uVar22;
    *puVar8 = uVar10;
    if (uVar20 == 0) goto LAB_00fe6aa8;
    iVar2 = iVar4 + -1;
    if ((6 < lVar15) || (6 < lVar14)) goto LAB_00fe6798;
    iVar2 = 2;
    if (0 < iVar4) {
      iVar2 = iVar4 + 1;
    }
    goto LAB_00fe6704;
  }
  puVar11 = puVar11 + lVar15 * -3;
  if (lVar15 * 0x18 != 0) {
    memmove(param_4 + lVar15 * -3 + 3,puVar11,lVar15 * 0x18);
  }
  param_4 = param_4 + lVar15 * -3;
  puVar19 = puVar11;
  uVar20 = lVar13 * -0x5555555555555555;
  if ((long)puVar8 - (long)param_2 != 0) goto LAB_00fe68cc;
  uVar20 = 0;
LAB_00fe6aa8:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  if (param_5 != 0) {
    puVar19 = puVar11;
    puVar8 = param_4;
    if (param_5 != 1) {
      memmove(param_4 + (1 - param_5) * 3,(void *)**(undefined8 **)(param_1 + 2),param_5 * 0x18);
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x00fe6634;
    }
    goto LAB_00fe6ac0;
  }
  goto LAB_00fe6b00;
LAB_00fe6a7c:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
LAB_00fe6ac0:
  puVar11 = puVar8 + uVar20 * -3;
  if (uVar20 * 0x18 != 0) {
    memmove(puVar8 + uVar20 * -3 + 3,puVar19 + uVar20 * -3,uVar20 * 0x18);
  }
  uVar22 = puVar21[1];
  uVar10 = *puVar21;
  *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar21 + 2);
  puVar11[1] = uVar22;
  *puVar11 = uVar10;
LAB_00fe6b00:
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x00fe6634:
  if (lVar6 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fe6b68  FUN_00fe6b68  size=1740

void FUN_00fe6b68(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
LAB_00fe6bb0:
  puVar17 = param_2 + -3;
  puVar14 = param_1;
LAB_00fe6bbc:
  param_1 = puVar14;
  uVar8 = (long)param_2 - (long)param_1;
  if ((ulong)(((long)uVar8 >> 3) * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00fe7050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00fe7054 +
              (ulong)*(ushort *)(&DAT_004912f0 + ((long)uVar8 >> 3) * 0x5555555555555556) * 4))();
    return;
  }
  if ((long)uVar8 < 0x2e8) {
    iVar5 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 7);
    puVar14 = param_1 + 6;
    puVar17 = param_1 + 3;
    if (iVar5 < *(int *)(param_1 + 1)) {
      local_70 = (undefined4)param_1[2];
      uStack_78 = param_1[1];
      local_80 = *param_1;
      if (iVar2 < iVar5) {
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 8);
        param_1[1] = param_1[7];
        *param_1 = *puVar14;
      }
      else {
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 5);
        param_1[1] = param_1[4];
        *param_1 = *puVar17;
        *(undefined4 *)(param_1 + 5) = local_70;
        param_1[4] = uStack_78;
        *puVar17 = local_80;
        if (*(int *)(param_1 + 4) <= iVar2) goto LAB_00fe749c;
        local_70 = (undefined4)param_1[5];
        uStack_78 = param_1[4];
        local_80 = *puVar17;
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_1 + 8);
        param_1[4] = param_1[7];
        *puVar17 = *puVar14;
      }
      *(undefined4 *)(param_1 + 8) = local_70;
      param_1[7] = uStack_78;
      *puVar14 = local_80;
    }
    else if (iVar2 < iVar5) {
      uVar12 = param_1[5];
      uVar21 = param_1[4];
      uVar18 = *puVar17;
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_1 + 8);
      param_1[4] = param_1[7];
      *puVar17 = *puVar14;
      local_70 = (undefined4)uVar12;
      *(undefined4 *)(param_1 + 8) = local_70;
      param_1[7] = uVar21;
      *puVar14 = uVar18;
      if (*(int *)(param_1 + 4) < *(int *)(param_1 + 1)) {
        uVar12 = param_1[2];
        uVar21 = param_1[1];
        uVar18 = *param_1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 5);
        param_1[1] = param_1[4];
        *param_1 = *puVar17;
        local_70 = (undefined4)uVar12;
        *(undefined4 *)(param_1 + 5) = local_70;
        param_1[4] = uVar21;
        *puVar17 = uVar18;
      }
    }
LAB_00fe749c:
    if (param_1 + 9 == param_2) goto LAB_00fe7528;
    lVar16 = 0;
    puVar17 = param_1 + 9;
    goto LAB_00fe74d0;
  }
  if ((long)uVar8 < 0x5da9) {
    puVar14 = param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x30) * 3;
    piVar9 = (int *)(puVar14 + 1);
    iVar5 = *piVar9;
    if (iVar5 < *(int *)(param_1 + 1)) {
      uVar18 = param_1[1];
      uVar12 = *param_1;
      local_70 = (undefined4)param_1[2];
      if (*(int *)(param_2 + -2) < iVar5) {
        uVar22 = param_2[-2];
        uVar21 = *puVar17;
        iVar5 = 1;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -1);
        param_1[1] = uVar22;
        *param_1 = uVar21;
        *(undefined4 *)(param_2 + -1) = local_70;
        param_2[-2] = uVar18;
        *puVar17 = uVar12;
      }
      else {
        uVar22 = puVar14[1];
        uVar21 = *puVar14;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar14 + 2);
        param_1[1] = uVar22;
        *param_1 = uVar21;
        *(undefined4 *)(puVar14 + 2) = local_70;
        puVar14[1] = uVar18;
        *puVar14 = uVar12;
        if (*piVar9 <= *(int *)(param_2 + -2)) goto LAB_00fe6f6c;
        uVar12 = puVar14[2];
        uVar22 = puVar14[1];
        uVar18 = *puVar14;
        uVar23 = param_2[-2];
        uVar21 = *puVar17;
        *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(param_2 + -1);
        puVar14[1] = uVar23;
        *puVar14 = uVar21;
        local_70 = (undefined4)uVar12;
        *(undefined4 *)(param_2 + -1) = local_70;
        param_2[-2] = uVar22;
        *puVar17 = uVar18;
LAB_00fe6f5c:
        iVar5 = 2;
      }
    }
    else if (*(int *)(param_2 + -2) < iVar5) {
      uVar12 = puVar14[2];
      uVar22 = puVar14[1];
      uVar18 = *puVar14;
      uVar23 = param_2[-2];
      uVar21 = *puVar17;
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(param_2 + -1);
      puVar14[1] = uVar23;
      *puVar14 = uVar21;
      local_70 = (undefined4)uVar12;
      *(undefined4 *)(param_2 + -1) = local_70;
      param_2[-2] = uVar22;
      *puVar17 = uVar18;
      if (*piVar9 < *(int *)(param_1 + 1)) {
        uVar12 = param_1[2];
        uVar22 = param_1[1];
        uVar18 = *param_1;
        uVar23 = puVar14[1];
        uVar21 = *puVar14;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar14 + 2);
        param_1[1] = uVar23;
        *param_1 = uVar21;
        local_70 = (undefined4)uVar12;
        *(undefined4 *)(puVar14 + 2) = local_70;
        puVar14[1] = uVar22;
        *puVar14 = uVar18;
        goto LAB_00fe6f5c;
      }
LAB_00fe6f6c:
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
  }
  else {
    puVar14 = param_1 + (uVar8 / 0x30) * 3;
    iVar5 = FUN_00fe7560(param_1,param_1 + (uVar8 / 0x60) * 3,puVar14,puVar14 + (uVar8 / 0x60) * 3,
                         puVar17,param_3);
  }
  iVar2 = *(int *)(param_1 + 1);
  puVar13 = param_2 + -6;
  if (iVar2 < *(int *)(puVar14 + 1)) {
    puVar13 = param_1 + 3;
    puVar10 = puVar17;
    if (puVar13 < puVar17) goto LAB_00fe6d54;
LAB_00fe6d0c:
    puVar20 = param_1 + 3;
    if (puVar20 != puVar14) goto LAB_00fe6d94;
  }
  else {
    do {
      puVar10 = puVar13;
      if (param_1 == puVar10) {
        puVar13 = param_1 + 3;
        if (iVar2 < *(int *)(param_2 + -2)) goto LAB_00fe6fa4;
        if (puVar13 == puVar17) goto LAB_00fe7528;
        puVar13 = param_1 + 6;
        goto LAB_00fe6e60;
      }
      puVar13 = puVar10 + -3;
    } while (*(int *)(puVar14 + 1) <= *(int *)(puVar10 + 1));
    uVar12 = param_1[2];
    uVar22 = param_1[1];
    uVar18 = *param_1;
    iVar5 = iVar5 + 1;
    uVar23 = puVar10[1];
    uVar21 = *puVar10;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar10 + 2);
    param_1[1] = uVar23;
    *param_1 = uVar21;
    local_70 = (undefined4)uVar12;
    *(undefined4 *)(puVar10 + 2) = local_70;
    puVar10[1] = uVar22;
    *puVar10 = uVar18;
    puVar13 = param_1 + 3;
    if (puVar10 <= puVar13) goto LAB_00fe6d0c;
LAB_00fe6d54:
    while( true ) {
      puVar20 = puVar13 + -3;
      do {
        puVar15 = puVar20;
        puVar20 = puVar15 + 3;
      } while (*(int *)(puVar15 + 4) < *(int *)(puVar14 + 1));
      puVar13 = puVar15 + 6;
      do {
        puVar11 = puVar10;
        puVar10 = puVar11 + -3;
      } while (*(int *)(puVar14 + 1) <= *(int *)(puVar11 + -2));
      if (puVar10 < puVar20) break;
      uVar12 = puVar15[5];
      uVar22 = puVar15[4];
      uVar18 = *puVar20;
      iVar5 = iVar5 + 1;
      uVar23 = puVar11[-2];
      uVar21 = *puVar10;
      puVar1 = puVar10;
      if (puVar14 != puVar20) {
        puVar1 = puVar14;
      }
      *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar11 + -1);
      puVar15[4] = uVar23;
      *puVar20 = uVar21;
      local_70 = (undefined4)uVar12;
      *(undefined4 *)(puVar11 + -1) = local_70;
      puVar11[-2] = uVar22;
      *puVar10 = uVar18;
      puVar14 = puVar1;
    }
    if (puVar20 != puVar14) {
LAB_00fe6d94:
      if (*(int *)(puVar14 + 1) < *(int *)(puVar20 + 1)) {
        uVar12 = puVar20[2];
        uVar22 = puVar20[1];
        uVar18 = *puVar20;
        iVar5 = iVar5 + 1;
        uVar23 = puVar14[1];
        uVar21 = *puVar14;
        *(undefined4 *)(puVar20 + 2) = *(undefined4 *)(puVar14 + 2);
        puVar20[1] = uVar23;
        *puVar20 = uVar21;
        local_70 = (undefined4)uVar12;
        *(undefined4 *)(puVar14 + 2) = local_70;
        puVar14[1] = uVar22;
        *puVar14 = uVar18;
      }
    }
  }
  if (iVar5 == 0) {
    uVar8 = FUN_00fe7954(param_1,puVar20,param_3);
    uVar6 = FUN_00fe7954(puVar20 + 3,param_2,param_3);
    if ((uVar6 & 1) != 0) goto LAB_00fe7030;
    puVar14 = puVar20 + 3;
    if ((uVar8 & 1) != 0) goto LAB_00fe6bbc;
  }
  if (((long)param_2 - (long)puVar20 >> 3) * -0x5555555555555555 <=
      ((long)puVar20 - (long)param_1 >> 3) * -0x5555555555555555) {
    FUN_00fe6b68(puVar20 + 3,param_2,param_3);
    param_2 = puVar20;
    goto LAB_00fe6bb0;
  }
  FUN_00fe6b68(param_1,puVar20,param_3);
  puVar14 = puVar20 + 3;
  goto LAB_00fe6bbc;
LAB_00fe6e60:
  if (iVar2 < *(int *)(puVar13 + -2)) goto LAB_00fe6f74;
  puVar13 = puVar13 + 3;
  if (param_2 == puVar13) goto LAB_00fe7528;
  goto LAB_00fe6e60;
LAB_00fe6f74:
  uVar12 = puVar13[-1];
  uVar22 = puVar13[-2];
  uVar18 = puVar13[-3];
  uVar23 = param_2[-2];
  uVar21 = *puVar17;
  *(undefined4 *)(puVar13 + -1) = *(undefined4 *)(param_2 + -1);
  puVar13[-2] = uVar23;
  puVar13[-3] = uVar21;
  local_70 = (undefined4)uVar12;
  *(undefined4 *)(param_2 + -1) = local_70;
  param_2[-2] = uVar22;
  *puVar17 = uVar18;
LAB_00fe6fa4:
  puVar10 = puVar17;
  if (puVar13 == puVar17) goto LAB_00fe7528;
  while( true ) {
    puVar14 = puVar13 + -3;
    do {
      puVar20 = puVar14;
      puVar14 = puVar20 + 3;
    } while (*(int *)(puVar20 + 4) <= *(int *)(param_1 + 1));
    puVar13 = puVar20 + 6;
    do {
      puVar15 = puVar10;
      puVar10 = puVar15 + -3;
    } while (*(int *)(param_1 + 1) < *(int *)(puVar15 + -2));
    if (puVar10 <= puVar14) break;
    uVar12 = puVar20[5];
    uVar22 = puVar20[4];
    uVar18 = *puVar14;
    uVar23 = puVar15[-2];
    uVar21 = *puVar10;
    *(undefined4 *)(puVar20 + 5) = *(undefined4 *)(puVar15 + -1);
    puVar20[4] = uVar23;
    *puVar14 = uVar21;
    local_70 = (undefined4)uVar12;
    *(undefined4 *)(puVar15 + -1) = local_70;
    puVar15[-2] = uVar22;
    *puVar10 = uVar18;
  }
  goto LAB_00fe6bbc;
LAB_00fe7030:
  param_2 = puVar20;
  if ((uVar8 & 1) != 0) goto LAB_00fe7528;
  goto LAB_00fe6bb0;
LAB_00fe74d0:
  do {
    iVar5 = *(int *)(puVar17 + 1);
    if (iVar5 < *(int *)(puVar14 + 1)) {
      uVar12 = *puVar17;
      uVar18 = *(undefined8 *)((long)puVar17 + 0xc);
      lVar4 = lVar16;
      do {
        lVar19 = lVar4;
        *(undefined8 *)((long)param_1 + lVar19 + 0x50) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x38);
        *(undefined8 *)((long)param_1 + lVar19 + 0x48) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x30);
        *(undefined4 *)((long)param_1 + lVar19 + 0x58) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x40);
        puVar14 = param_1;
        if (lVar19 == -0x30) goto LAB_00fe74b4;
        lVar4 = lVar19 + -0x18;
      } while (iVar5 < *(int *)((long)param_1 + lVar19 + 0x20));
      puVar14 = (undefined8 *)((long)param_1 + lVar19 + 0x30);
LAB_00fe74b4:
      *puVar14 = uVar12;
      *(int *)(puVar14 + 1) = iVar5;
      *(undefined8 *)((long)puVar14 + 0xc) = uVar18;
    }
    puVar13 = puVar17 + 3;
    lVar16 = lVar16 + 0x18;
    puVar14 = puVar17;
    puVar17 = puVar13;
  } while (puVar13 != param_2);
LAB_00fe7528:
  if (*(long *)(lVar3 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe7560  FUN_00fe7560  size=1012

int FUN_00fe7560(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_20;
  
  lVar3 = tpidr_el0;
  lVar2 = *(long *)(lVar3 + 0x28);
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 < *(int *)(param_1 + 1)) {
    uVar6 = param_1[1];
    uVar4 = *param_1;
    local_20 = (undefined4)param_1[2];
    if (*(int *)(param_3 + 1) < iVar1) {
      uVar7 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      param_1[1] = uVar7;
      *param_1 = uVar5;
      *(undefined4 *)(param_3 + 2) = local_20;
      param_3[1] = uVar6;
      *param_3 = uVar4;
LAB_00fe77cc:
      iVar1 = 1;
      if (*(int *)(param_4 + 1) < *(int *)(param_3 + 1)) goto LAB_00fe77f8;
    }
    else {
      uVar7 = param_2[1];
      uVar5 = *param_2;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      param_1[1] = uVar7;
      *param_1 = uVar5;
      *(undefined4 *)(param_2 + 2) = local_20;
      param_2[1] = uVar6;
      *param_2 = uVar4;
      if (*(int *)(param_2 + 1) <= *(int *)(param_3 + 1)) goto LAB_00fe77cc;
      uVar4 = param_2[2];
      uVar7 = param_2[1];
      uVar6 = *param_2;
      uVar8 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar8;
      *param_2 = uVar5;
      local_20 = (undefined4)uVar4;
      *(undefined4 *)(param_3 + 2) = local_20;
      param_3[1] = uVar7;
      *param_3 = uVar6;
LAB_00fe76a0:
      iVar1 = 2;
      if (*(int *)(param_4 + 1) < *(int *)(param_3 + 1)) goto LAB_00fe77f8;
    }
LAB_00fe76b4:
    if (*(int *)(param_4 + 1) <= *(int *)(param_5 + 1)) goto LAB_00fe78ec;
  }
  else {
    if (*(int *)(param_3 + 1) < iVar1) {
      uVar4 = param_2[2];
      uVar7 = param_2[1];
      uVar6 = *param_2;
      uVar8 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar8;
      *param_2 = uVar5;
      local_20 = (undefined4)uVar4;
      *(undefined4 *)(param_3 + 2) = local_20;
      param_3[1] = uVar7;
      *param_3 = uVar6;
      if (*(int *)(param_2 + 1) < *(int *)(param_1 + 1)) {
        uVar4 = param_1[2];
        uVar7 = param_1[1];
        uVar6 = *param_1;
        uVar8 = param_2[1];
        uVar5 = *param_2;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        param_1[1] = uVar8;
        *param_1 = uVar5;
        local_20 = (undefined4)uVar4;
        *(undefined4 *)(param_2 + 2) = local_20;
        param_2[1] = uVar7;
        *param_2 = uVar6;
        goto LAB_00fe76a0;
      }
      goto LAB_00fe77cc;
    }
    iVar1 = 0;
    if (*(int *)(param_3 + 1) <= *(int *)(param_4 + 1)) goto LAB_00fe76b4;
LAB_00fe77f8:
    uVar4 = param_3[2];
    uVar7 = param_3[1];
    uVar6 = *param_3;
    uVar8 = param_4[1];
    uVar5 = *param_4;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    param_3[1] = uVar8;
    *param_3 = uVar5;
    local_20 = (undefined4)uVar4;
    *(undefined4 *)(param_4 + 2) = local_20;
    param_4[1] = uVar7;
    *param_4 = uVar6;
    if (*(int *)(param_3 + 1) < *(int *)(param_2 + 1)) {
      uVar4 = param_2[2];
      uVar7 = param_2[1];
      uVar6 = *param_2;
      uVar8 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar8;
      *param_2 = uVar5;
      local_20 = (undefined4)uVar4;
      *(undefined4 *)(param_3 + 2) = local_20;
      param_3[1] = uVar7;
      *param_3 = uVar6;
      if (*(int *)(param_2 + 1) < *(int *)(param_1 + 1)) {
        uVar4 = param_1[2];
        uVar7 = param_1[1];
        uVar6 = *param_1;
        iVar1 = iVar1 + 3;
        uVar8 = param_2[1];
        uVar5 = *param_2;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        param_1[1] = uVar8;
        *param_1 = uVar5;
        local_20 = (undefined4)uVar4;
        *(undefined4 *)(param_2 + 2) = local_20;
        param_2[1] = uVar7;
        *param_2 = uVar6;
        if (*(int *)(param_4 + 1) <= *(int *)(param_5 + 1)) {
LAB_00fe78ec:
          lVar3 = *(long *)(lVar3 + 0x28);
          goto joined_r0x00fe77c4;
        }
      }
      else {
        iVar1 = iVar1 + 2;
        if (*(int *)(param_4 + 1) <= *(int *)(param_5 + 1)) goto LAB_00fe78ec;
      }
    }
    else {
      iVar1 = iVar1 + 1;
      if (*(int *)(param_4 + 1) <= *(int *)(param_5 + 1)) goto LAB_00fe78ec;
    }
  }
  uVar4 = param_4[2];
  uVar7 = param_4[1];
  uVar6 = *param_4;
  uVar8 = param_5[1];
  uVar5 = *param_5;
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
  param_4[1] = uVar8;
  *param_4 = uVar5;
  local_20 = (undefined4)uVar4;
  *(undefined4 *)(param_5 + 2) = local_20;
  param_5[1] = uVar7;
  *param_5 = uVar6;
  if (*(int *)(param_4 + 1) < *(int *)(param_3 + 1)) {
    uVar4 = param_3[2];
    uVar7 = param_3[1];
    uVar6 = *param_3;
    uVar8 = param_4[1];
    uVar5 = *param_4;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    param_3[1] = uVar8;
    *param_3 = uVar5;
    local_20 = (undefined4)uVar4;
    *(undefined4 *)(param_4 + 2) = local_20;
    param_4[1] = uVar7;
    *param_4 = uVar6;
    if (*(int *)(param_3 + 1) < *(int *)(param_2 + 1)) {
      uVar4 = param_2[2];
      uVar7 = param_2[1];
      uVar6 = *param_2;
      uVar8 = param_3[1];
      uVar5 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar8;
      *param_2 = uVar5;
      local_20 = (undefined4)uVar4;
      *(undefined4 *)(param_3 + 2) = local_20;
      param_3[1] = uVar7;
      *param_3 = uVar6;
      if (*(int *)(param_2 + 1) < *(int *)(param_1 + 1)) {
        uVar4 = param_1[2];
        uVar7 = param_1[1];
        uVar6 = *param_1;
        iVar1 = iVar1 + 4;
        uVar8 = param_2[1];
        uVar5 = *param_2;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        param_1[1] = uVar8;
        *param_1 = uVar5;
        local_20 = (undefined4)uVar4;
        *(undefined4 *)(param_2 + 2) = local_20;
        param_2[1] = uVar7;
        *param_2 = uVar6;
        lVar3 = *(long *)(lVar3 + 0x28);
      }
      else {
        iVar1 = iVar1 + 3;
        lVar3 = *(long *)(lVar3 + 0x28);
      }
    }
    else {
      iVar1 = iVar1 + 2;
      lVar3 = *(long *)(lVar3 + 0x28);
    }
  }
  else {
    iVar1 = iVar1 + 1;
    lVar3 = *(long *)(lVar3 + 0x28);
  }
joined_r0x00fe77c4:
  if (lVar3 == lVar2) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fe7954  FUN_00fe7954  size=580

ulong FUN_00fe7954(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined8 *puVar9;
  
  lVar2 = tpidr_el0;
  lVar11 = *(long *)(lVar2 + 0x28);
  lVar7 = (long)param_2 - (long)param_1 >> 3;
  if ((ulong)(lVar7 * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00fe799c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&UNK_00fe79a0 +
                      (ulong)*(ushort *)(&DAT_004912fc + lVar7 * 0x5555555555555556) * 4))(1);
    return uVar5;
  }
  iVar12 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 7);
  puVar9 = param_1 + 6;
  puVar8 = param_1 + 3;
  if (iVar12 < *(int *)(param_1 + 1)) {
    local_20 = (undefined4)param_1[2];
    uStack_28 = param_1[1];
    local_30 = *param_1;
    if (iVar1 < iVar12) {
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 8);
      param_1[1] = param_1[7];
      *param_1 = *puVar9;
    }
    else {
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 5);
      param_1[1] = param_1[4];
      *param_1 = *puVar8;
      *(undefined4 *)(param_1 + 5) = local_20;
      param_1[4] = uStack_28;
      *puVar8 = local_30;
      if (*(int *)(param_1 + 4) <= iVar1) goto LAB_00fe7cd4;
      local_20 = (undefined4)param_1[5];
      uStack_28 = param_1[4];
      local_30 = *puVar8;
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_1 + 8);
      param_1[4] = param_1[7];
      *puVar8 = *puVar9;
    }
    *(undefined4 *)(param_1 + 8) = local_20;
    param_1[7] = uStack_28;
    *puVar9 = local_30;
  }
  else if (iVar1 < iVar12) {
    uVar13 = param_1[5];
    uVar16 = param_1[4];
    uVar14 = *puVar8;
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_1 + 8);
    param_1[4] = param_1[7];
    *puVar8 = *puVar9;
    local_20 = (undefined4)uVar13;
    *(undefined4 *)(param_1 + 8) = local_20;
    param_1[7] = uVar16;
    *puVar9 = uVar14;
    if (*(int *)(param_1 + 4) < *(int *)(param_1 + 1)) {
      uVar13 = param_1[2];
      uVar16 = param_1[1];
      uVar14 = *param_1;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 5);
      param_1[1] = param_1[4];
      *param_1 = *puVar8;
      local_20 = (undefined4)uVar13;
      *(undefined4 *)(param_1 + 5) = local_20;
      param_1[4] = uVar16;
      *puVar8 = uVar14;
    }
  }
LAB_00fe7cd4:
  if (param_1 + 9 != param_2) {
    lVar7 = 0;
    iVar12 = 0;
    puVar8 = puVar9;
    puVar3 = param_1 + 9;
    do {
      puVar9 = puVar3;
      iVar1 = *(int *)(puVar9 + 1);
      if (iVar1 < *(int *)(puVar8 + 1)) {
        uVar14 = *puVar9;
        uVar13 = *(undefined8 *)((long)puVar9 + 0xc);
        lVar4 = lVar7;
        do {
          lVar15 = lVar4;
          *(undefined8 *)((long)param_1 + lVar15 + 0x50) =
               *(undefined8 *)((long)param_1 + lVar15 + 0x38);
          *(undefined8 *)((long)param_1 + lVar15 + 0x48) =
               *(undefined8 *)((long)param_1 + lVar15 + 0x30);
          *(undefined4 *)((long)param_1 + lVar15 + 0x58) =
               *(undefined4 *)((long)param_1 + lVar15 + 0x40);
          puVar8 = param_1;
          if (lVar15 == -0x30) goto LAB_00fe7cf0;
          lVar4 = lVar15 + -0x18;
        } while (iVar1 < *(int *)((long)param_1 + lVar15 + 0x20));
        puVar8 = (undefined8 *)((long)param_1 + lVar15 + 0x30);
LAB_00fe7cf0:
        iVar12 = iVar12 + 1;
        *puVar8 = uVar14;
        *(int *)(puVar8 + 1) = iVar1;
        *(undefined8 *)((long)puVar8 + 0xc) = uVar13;
        if (iVar12 == 8) {
          uVar10 = 0;
          uVar6 = (uint)(puVar9 + 3 == param_2);
          goto LAB_00fe7ecc;
        }
      }
      lVar7 = lVar7 + 0x18;
      puVar8 = puVar9;
      puVar3 = puVar9 + 3;
    } while (puVar9 + 3 != param_2);
  }
  uVar6 = (uint)puVar9;
  uVar10 = 1;
LAB_00fe7ecc:
  if (*(long *)(lVar2 + 0x28) == lVar11) {
    return (ulong)(uVar10 | uVar6 & 1);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fe7ee4  FUN_00fe7ee4  size=368

void FUN_00fe7ee4(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  char *local_80;
  long lStack_78;
  char *local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_4 * param_3 * 4 + 0x40,0x20,&local_80,0);
  *plVar2 = param_2;
  plVar2[1] = param_4 * param_3;
  plVar2[3] = lStack_78;
  plVar2[2] = (long)local_80;
  plVar2[4] = (long)local_70;
                    /* try { // try from 00fe7f4c to 00fe7f67 has its CatchHandler @ 00fe800c */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar1,0x48,8,&local_60,0);
  *plVar3 = param_2;
  plVar3[1] = 1;
  plVar3[4] = local_50;
  plVar3[3] = lStack_58;
  plVar3[2] = local_60;
  plVar3[5] = (long)(plVar2 + 8);
  plVar3[7] = param_4;
  *param_1 = plVar3 + 5;
  lStack_68 = *plVar2;
  if (param_2 == lStack_68) {
                    /* try { // try from 00fe7fb0 to 00fe800b has its CatchHandler @ 00fe8050 */
    uVar1 = FUN_007f0050(param_2 + 8);
    FUN_016f1a44(uVar1,plVar3 + 2,plVar2 + 2);
    return;
  }
  local_80 = "ownerAssociation.heap";
  local_70 = "ownedAssociation.heap";
  lStack_78 = param_2;
  uVar1 = FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_80,
                       "Two handles can only be linked if they belong to the same heap instance",
                       0x47);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00fe7f4c with catch @ 00fe800c
                        */
  lStack_78 = plVar2[3];
  local_80 = (char *)plVar2[2];
  local_70 = (char *)plVar2[4];
  lVar5 = *plVar2;
  ppcVar6 = &local_80;
  do {
    puVar7 = *(undefined1 **)((long)ppcVar6 + 0x10);
                    /* try { // try from 00fe8030 to 00fe803f has its CatchHandler @ 00fe804c */
    uVar4 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar4,ppcVar6);
    ppcVar6 = (char **)puVar7;
  } while (puVar7 != (undefined1 *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00fe809c  FUN_00fe809c  size=284

void FUN_00fe809c(undefined8 *param_1,ulong *param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[2];
  if (uVar5 >> 0x3e != 0) goto LAB_00fe818c;
  uVar4 = *param_1;
  uVar1 = param_1[1];
  puVar6 = (undefined1 *)*param_2;
  uVar8 = param_1[0xf];
  puVar7 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar3;
        if (puVar6 != (undefined1 *)0x0) {
          uVar5 = param_2[2];
          puVar7 = (undefined1 *)*param_2;
          goto LAB_00fe8134;
        }
      }
LAB_00fe818c:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar6 = auStack_50 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = (undefined1 *)0x0;
  }
LAB_00fe8134:
  if (puVar7 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fe8140 to 00fe814f has its CatchHandler @ 00fe81b8 */
  FUN_00f4641c(uVar1,uVar4,uVar8);
  if ((0x20000 < uVar5 * 4) && (puVar6 != (undefined1 *)0x0)) {
    free(*(void **)(puVar6 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe81d8  FUN_00fe81d8  size=548

void FUN_00fe81d8(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar7 = puVar10[1];
    if (0 < (long)uVar7) {
      uVar3 = puVar10[9];
      uVar11 = puVar10[2];
      uVar12 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar6 = 0;
      uVar9 = 0;
      if ((long)uVar11 <= (long)uVar12) {
        uVar12 = uVar11;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            plVar1 = (long *)param_1[1];
            lVar4 = uVar13 + uVar9 * ((long *)*param_1)[2];
            lVar8 = uVar13 + uVar9 * plVar1[5];
            uVar13 = uVar13 + 1;
            *(float *)(*(long *)*param_1 + lVar4 * 4) =
                 (1.0 / SQRT(*(float *)(*plVar1 + uVar9 * 4))) * *(float *)(plVar1[3] + lVar8 * 4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar11 - uVar12 & 0xfffffffffffffffc;
        lVar8 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar4 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            plVar1 = (long *)param_1[1];
            puVar2 = (undefined8 *)(plVar1[3] + lVar6 * plVar1[5] + lVar4);
            uVar16 = puVar2[1];
            uVar15 = *puVar2;
            lVar5 = uVar13 + uVar9 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            fVar14 = 1.0 / SQRT(*(float *)(*plVar1 + uVar9 * 4));
            lVar4 = lVar4 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar5 * 4);
            puVar2[1] = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar14,(float)uVar16 * fVar14);
            *puVar2 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar14,(float)uVar15 * fVar14);
          } while ((long)uVar13 < lVar8);
        }
        for (; lVar8 < (long)uVar11; lVar8 = lVar8 + 1) {
          plVar1 = (long *)param_1[1];
          *(float *)(*(long *)*param_1 + (lVar8 + uVar9 * ((long *)*param_1)[2]) * 4) =
               (1.0 / SQRT(*(float *)(*plVar1 + uVar9 * 4))) *
               *(float *)(plVar1[3] + (lVar8 + uVar9 * plVar1[5]) * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar9 = uVar9 + 1;
        uVar12 = uVar11;
        if ((long)uVar13 <= (long)uVar11) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 4;
      } while (uVar9 != uVar7);
    }
  }
  else if (0 < (long)puVar10[1]) {
    lVar6 = 0;
    do {
      if (0 < (long)puVar10[2]) {
        lVar8 = 0;
        do {
          plVar1 = (long *)param_1[1];
          *(float *)(*(long *)*param_1 + (lVar8 + lVar6 * ((long *)*param_1)[2]) * 4) =
               (1.0 / SQRT(*(float *)(*plVar1 + lVar6 * 4))) *
               *(float *)(plVar1[3] + (lVar8 + lVar6 * plVar1[5]) * 4);
          puVar10 = (ulong *)param_1[3];
          lVar8 = lVar8 + 1;
        } while (lVar8 < (long)puVar10[2]);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (long)puVar10[1]);
  }
  return;
}


// ==== 00fe83fc  FUN_00fe83fc  size=1248

void FUN_00fe83fc(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 local_360;
  long lStack_358;
  long local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_280;
  undefined8 uStack_278;
  long local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long lStack_180;
  long local_178;
  long local_170;
  long lStack_168;
  long local_160;
  long local_158;
  long lStack_150;
  long local_148;
  long local_140;
  long lStack_138;
  long local_130;
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (lVar6 = param_3[1], lVar6 != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_1a0 = *param_1;
      local_198 = param_1[1];
      local_178 = param_1[2];
      lStack_180 = param_1[1];
      local_188 = *param_1;
      local_160 = param_1[5];
      lStack_168 = param_1[4];
      local_170 = param_1[3];
      local_148 = param_1[8];
      lStack_150 = param_1[7];
      local_158 = param_1[6];
      local_130 = param_1[0xb];
      lStack_138 = param_1[10];
      local_140 = param_1[9];
      local_110 = param_1[0xf];
      lStack_118 = param_1[0xe];
      local_120 = param_1[0xd];
      local_f8 = param_1[0x12];
      lStack_100 = param_1[0x11];
      local_108 = param_1[0x10];
      lStack_e8 = param_1[0x14];
      local_f0 = param_1[0x13];
      local_e0 = param_1[0x15];
      local_d0 = 0;
      local_c8 = 1;
      local_d8 = 0;
      uStack_388 = param_3[2];
      uStack_370 = param_3[1];
      local_378 = *param_3;
      local_390 = *param_3;
      local_350 = param_3[5];
      lStack_358 = param_3[4];
      local_360 = param_3[3];
      uStack_338 = param_3[8];
      local_340 = param_3[7];
      local_270 = param_2[2];
      uStack_278 = param_2[1];
      local_280 = *param_2;
      local_330 = param_3[9];
      local_258 = param_2[5];
      uStack_260 = param_2[4];
      local_268 = param_2[3];
      local_240 = param_2[8];
      uStack_248 = param_2[7];
      local_250 = param_2[6];
      local_228 = param_2[0xb];
      uStack_230 = param_2[10];
      local_238 = param_2[9];
      local_208 = param_2[0xf];
      uStack_210 = param_2[0xe];
      local_218 = param_2[0xd];
      local_1f0 = param_2[0x12];
      uStack_1f8 = param_2[0x11];
      local_200 = param_2[0x10];
      uStack_1e0 = param_2[0x14];
      local_1e8 = param_2[0x13];
      local_1d8 = param_2[0x15];
      uStack_328 = 0;
      local_320 = 0;
      local_368 = uStack_388;
      uStack_318 = local_330;
      local_c0 = local_360;
      lStack_b8 = lStack_358;
      local_b0 = local_350;
      local_98 = local_378;
      uStack_90 = uStack_370;
      local_88 = uStack_388;
      local_78 = local_340;
      uStack_70 = uStack_338;
      FUN_00fe8918(&local_280,&local_390,&local_1a0);
    }
    else {
      local_188 = param_1[1];
      local_190 = lVar3;
      if (local_188 == 1) {
        local_178 = param_1[2];
        lStack_180 = param_1[1];
        local_188 = *param_1;
        local_1a0 = *param_1;
        local_160 = param_1[5];
        lStack_168 = param_1[4];
        local_170 = param_1[3];
        local_148 = param_1[8];
        lStack_150 = param_1[7];
        local_158 = param_1[6];
        local_130 = param_1[0xb];
        lStack_138 = param_1[10];
        local_140 = param_1[9];
        local_110 = param_1[0xf];
        lStack_118 = param_1[0xe];
        local_120 = param_1[0xd];
        local_f8 = param_1[0x12];
        lStack_100 = param_1[0x11];
        local_108 = param_1[0x10];
        lStack_e8 = param_1[0x14];
        local_f0 = param_1[0x13];
        local_258 = param_2[2];
        uStack_260 = param_2[1];
        local_268 = *param_2;
        local_e0 = param_1[0x15];
        local_280 = *param_2;
        local_1c0 = param_2[0x15];
        local_290 = param_2[5];
        uStack_298 = param_2[4];
        local_2a0 = param_2[3];
        local_2b0 = param_2[8];
        uStack_2b8 = param_2[7];
        local_2c0 = param_2[6];
        local_2d0 = param_2[0xb];
        uStack_2d8 = param_2[10];
        local_2e0 = param_2[9];
        local_1f0 = param_2[0xf];
        uStack_1f8 = param_2[0xe];
        local_200 = param_2[0xd];
        local_2f0 = param_2[0x12];
        uStack_2f8 = param_2[0x11];
        local_300 = param_2[0x10];
        uStack_308 = param_2[0x14];
        local_310 = param_2[0x13];
        local_d8 = 0;
        local_d0 = 0;
        local_380 = param_3[2];
        uStack_388 = param_3[1];
        local_390 = *param_3;
        local_368 = param_3[5];
        uStack_370 = param_3[4];
        local_378 = param_3[3];
        local_350 = param_3[8];
        lStack_358 = param_3[7];
        local_348 = param_3[9];
        local_1b8 = 0;
        local_1b0 = 0;
        local_270 = lVar2;
        local_250 = local_2a0;
        uStack_248 = uStack_298;
        local_240 = local_290;
        local_238 = local_2c0;
        uStack_230 = uStack_2b8;
        local_228 = local_2b0;
        uStack_220 = local_2e0;
        local_218 = uStack_2d8;
        uStack_210 = local_2d0;
        local_1e8 = local_300;
        uStack_1e0 = uStack_2f8;
        local_1d8 = local_2f0;
        local_1d0 = local_310;
        uStack_1c8 = uStack_308;
        local_1a8 = local_1c0;
        local_c8 = local_e0;
        lStack_b8 = local_120;
        local_b0 = lStack_118;
        local_a8 = local_110;
        local_98 = local_200;
        uStack_90 = uStack_1f8;
        local_88 = local_1f0;
        uStack_80 = local_268;
        local_78 = uStack_260;
        uStack_70 = local_258;
        FUN_00fe8a74(&local_390,&local_280,&local_1a0);
      }
      else {
        uVar4 = *param_3;
        uVar5 = param_3[9];
        uVar7 = *param_4;
        local_198 = 0;
        local_1a0 = 0;
        lStack_180 = lVar2;
        FUN_00c67744(&lStack_180,&local_190,&local_188,1);
        local_178 = lStack_180 * local_190;
        local_170 = local_188 * lStack_180;
        if (param_3[1] != -1) {
          lVar6 = param_3[1];
        }
                    /* try { // try from 00fe8870 to 00fe8887 has its CatchHandler @ 00fe88dc */
        FUN_00a35900(uVar7,lVar6,param_2[1],param_2[2],uVar4,uVar5,*param_2,param_2[0x15],*param_1,
                     param_1[0x15],&local_1a0,0);
        if (local_1a0 != 0) {
          free(*(void **)(local_1a0 + -8));
        }
        if (local_198 != 0) {
          free(*(void **)(local_198 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fe8918  FUN_00fe8918  size=316

void FUN_00fe8918(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00fe8a28;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00fe89b0;
        }
      }
LAB_00fe8a28:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00fe89b0:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[0x15];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fe89dc to 00fe89eb has its CatchHandler @ 00fe8a54 */
  FUN_00a3510c(uVar7,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[0x18]);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe8a74  FUN_00fe8a74  size=316

void FUN_00fe8a74(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_00fe8b84;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[9];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00fe8b14;
      }
LAB_00fe8b84:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00fe8b14:
  uStack_80 = 1;
                    /* try { // try from 00fe8b24 to 00fe8b3f has its CatchHandler @ 00fe8bb0 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar4,uVar5,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe8bd0  FUN_00fe8bd0  size=392

void FUN_00fe8bd0(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[0x15];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00fe8d58  FUN_00fe8d58  size=392

void FUN_00fe8d58(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[0xf];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00fe8ee0  FUN_00fe8ee0  size=592

void FUN_00fe8ee0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_294;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210 [2];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1e8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __s = (void *)*param_1;
  uVar6 = param_1[2];
  uVar5 = uVar6;
  if ((((ulong)__s & 3) == 0) && (uVar5 = (ulong)-((uint)__s >> 2) & 3, (long)uVar6 <= (long)uVar5))
  {
    uVar5 = uVar6;
  }
  uVar7 = uVar6 - uVar5;
  uVar2 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar2 = uVar7;
  }
  if (0 < (long)uVar5) {
    memset(__s,0,uVar5 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar7) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar5 + 4)) {
      lVar3 = uVar5 + 4;
    }
    memset((void *)((long)__s + uVar5 * 4),0,(lVar3 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar6) {
    memset((void *)((long)__s + lVar1 * 4),0,((long)uVar7 % 4) * 4);
  }
  local_294 = 0x3f800000;
  uStack_1c8 = param_2[9];
  local_1d0 = param_2[8];
  local_210[0] = *param_2;
  local_200 = param_2[2];
  uStack_1f8 = param_2[3];
  local_1e8 = param_2[5];
  local_280 = param_2[0xc];
  uStack_288 = param_2[0xb];
  local_290 = param_2[10];
  local_268 = param_2[0xf];
  uStack_270 = param_2[0xe];
  local_278 = param_2[0xd];
  local_250 = param_2[0x12];
  uStack_258 = param_2[0x11];
  local_260 = param_2[0x10];
  local_230 = param_2[0x16];
  uStack_238 = param_2[0x15];
  local_240 = param_2[0x14];
  local_218 = param_2[0x19];
  uStack_220 = param_2[0x18];
  local_228 = param_2[0x17];
  local_138[0] = *param_1;
  local_128 = param_1[2];
  uStack_120 = param_1[3];
  local_110 = param_1[5];
  local_f8 = param_1[8];
  uStack_100 = param_1[7];
  local_108 = param_1[6];
  local_e0 = param_1[0xb];
  uStack_e8 = param_1[10];
  local_f0 = param_1[9];
  local_c0 = param_1[0xf];
  uStack_c8 = param_1[0xe];
  local_d0 = param_1[0xd];
  local_a8 = param_1[0x12];
  uStack_b0 = param_1[0x11];
  local_b8 = param_1[0x10];
  uStack_90 = param_1[0x15];
  local_98 = param_1[0x14];
  uStack_1c0 = local_290;
  uStack_1b8 = uStack_288;
  local_1b0 = local_280;
  local_1a8 = local_278;
  uStack_1a0 = uStack_270;
  local_198 = local_268;
  local_190 = local_260;
  uStack_188 = uStack_258;
  local_180 = local_250;
  local_170 = local_240;
  uStack_168 = uStack_238;
  local_160 = local_230;
  local_158 = local_228;
  uStack_150 = uStack_220;
  local_148 = local_218;
  local_78 = local_1d0;
  uStack_70 = uStack_1c8;
  FUN_00fe9130(&uStack_1c0,local_210,local_138,&local_294);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe9130  FUN_00fe9130  size=316

void FUN_00fe9130(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_00fe9240;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xf];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00fe91d0;
      }
LAB_00fe9240:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00fe91d0:
  uStack_80 = 1;
                    /* try { // try from 00fe91e0 to 00fe91fb has its CatchHandler @ 00fe926c */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar4,uVar5,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe928c  FUN_00fe928c  size=856

void FUN_00fe928c(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined4 *puVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  uVar12 = (ulong)iVar3;
  uVar2 = *(uint *)(param_1 + 0x10);
  if (0 < iVar3) {
    lVar22 = (long)(int)uVar2;
    uVar2 = uVar2 - iVar3;
    lVar15 = **(long **)(param_1 + 0x30);
    lVar17 = (*(long **)(param_1 + 0x30))[2];
    lVar18 = **(long **)(param_1 + 0x18);
    lVar19 = (*(long **)(param_1 + 0x18))[2];
    lVar9 = (long)(int)uVar2;
    uVar21 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar14 = lVar18 + ((lVar22 + lVar19 * lVar9) - uVar12) * 4;
    lVar16 = lVar15 + ((lVar22 + lVar17 * lVar9) - uVar12) * 4;
    uVar13 = 0;
    puVar7 = (undefined8 *)(lVar14 + 0x10);
    puVar8 = (undefined8 *)(lVar16 + 0x10);
    do {
      if (uVar13 != 0) {
        if (uVar13 < 8 || (lVar19 != 1 || lVar17 != 1)) {
LAB_00fe93ac:
          uVar25 = 0;
        }
        else {
          lVar24 = ((lVar22 - uVar12) * 2 + uVar13) * 4;
          lVar26 = ((lVar22 - uVar12) + uVar13) * 8;
          if (((ulong)(lVar18 + lVar24) < (ulong)(lVar15 + lVar26)) &&
             ((ulong)(lVar15 + lVar24) < (ulong)(lVar18 + lVar26))) goto LAB_00fe93ac;
          uVar6 = uVar13 & 0xfffffffffffffff8;
          uVar25 = uVar13 & 0x7ffffffffffffff8;
          puVar27 = puVar8;
          puVar28 = puVar7;
          do {
            puVar4 = puVar27 + -1;
            uVar30 = puVar27[-2];
            uVar32 = puVar27[1];
            uVar31 = *puVar27;
            uVar6 = uVar6 - 8;
            puVar27 = puVar27 + lVar17 * 4;
            puVar28[-1] = *puVar4;
            puVar28[-2] = uVar30;
            puVar28[1] = uVar32;
            *puVar28 = uVar31;
            puVar28 = puVar28 + lVar19 * 4;
          } while (uVar6 != 0);
          if (uVar13 == uVar25) goto LAB_00fe9340;
        }
        puVar10 = (undefined4 *)(lVar16 + (uVar13 + lVar17 * uVar25) * 4);
        puVar23 = (undefined4 *)(lVar14 + (uVar13 + lVar19 * uVar25) * 4);
        do {
          uVar29 = *puVar10;
          uVar25 = uVar25 + 1;
          puVar10 = puVar10 + lVar17;
          *puVar23 = uVar29;
          puVar23 = puVar23 + lVar19;
        } while (uVar13 != uVar25);
      }
LAB_00fe9340:
      lVar26 = uVar13 + uVar13 * lVar17;
      lVar24 = uVar13 + uVar13 * lVar19;
      uVar13 = uVar13 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + 4);
      puVar8 = (undefined8 *)((long)puVar8 + 4);
      *(undefined4 *)(lVar18 + uVar21 + lVar19 * lVar9 * 4 + lVar24 * 4) =
           *(undefined4 *)(lVar15 + uVar21 + lVar17 * lVar9 * 4 + lVar26 * 4);
    } while (uVar13 != uVar12);
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar12 = (ulong)*(int *)(param_1 + 0x4c);
  }
  lVar16 = *(long *)(param_1 + 0x28);
  lVar14 = *(long *)(param_1 + 0x38);
  uVar21 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  uVar13 = lVar16 + uVar21;
  uVar6 = uVar13 + uVar12 * -4;
  uVar25 = uVar12;
  if (((uVar6 & 3) == 0) && (uVar25 = (ulong)-((uint)uVar6 >> 2) & 3, (long)uVar12 <= (long)uVar25))
  {
    uVar25 = uVar12;
  }
  uVar20 = uVar12 - uVar25;
  uVar1 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar1 = uVar20;
  }
  uVar21 = lVar14 + uVar21;
  lVar9 = (long)(int)uVar2;
  if (0 < (long)uVar25) {
    if ((uVar25 < 8) ||
       ((lVar15 = ((uVar25 + lVar9) - uVar12) * 4, uVar6 < (ulong)(lVar14 + lVar15) &&
        (uVar21 + uVar12 * -4 < (ulong)(lVar16 + lVar15))))) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar25 & 0xfffffffffffffff8;
      lVar15 = (lVar9 - uVar12) * 4 + 0x10;
      puVar8 = (undefined8 *)(lVar16 + lVar15);
      puVar7 = (undefined8 *)(lVar14 + lVar15);
      uVar11 = uVar6;
      do {
        puVar27 = puVar7 + -1;
        uVar30 = puVar7[-2];
        uVar32 = puVar7[1];
        uVar31 = *puVar7;
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
        puVar8[-1] = *puVar27;
        puVar8[-2] = uVar30;
        puVar8[1] = uVar32;
        *puVar8 = uVar31;
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      if (uVar25 == uVar6) goto LAB_00fe94d0;
    }
    lVar15 = uVar25 - uVar6;
    lVar17 = ((uVar6 + lVar9) - uVar12) * 4;
    puVar10 = (undefined4 *)(lVar16 + lVar17);
    puVar23 = (undefined4 *)(lVar14 + lVar17);
    do {
      lVar15 = lVar15 + -1;
      *puVar10 = *puVar23;
      puVar10 = puVar10 + 1;
      puVar23 = puVar23 + 1;
    } while (lVar15 != 0);
  }
LAB_00fe94d0:
  lVar15 = (uVar1 & 0xfffffffffffffffc) + uVar25;
  if (3 < (long)uVar20) {
    lVar17 = ((uVar25 + lVar9) - uVar12) * 4;
    puVar7 = (undefined8 *)(lVar14 + lVar17);
    puVar8 = (undefined8 *)(lVar16 + lVar17);
    uVar6 = uVar25;
    do {
      uVar30 = *puVar7;
      uVar6 = uVar6 + 4;
      puVar8[1] = puVar7[1];
      *puVar8 = uVar30;
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
    } while ((long)uVar6 < lVar15);
  }
  if (lVar15 < (long)uVar12) {
    uVar20 = (long)uVar20 % 4;
    if ((7 < uVar20) &&
       ((lVar9 = ((uVar25 + (uVar1 & 0xfffffffffffffffc) + lVar9) - uVar12) * 4,
        uVar21 <= (ulong)(lVar16 + lVar9) || (uVar13 <= (ulong)(lVar14 + lVar9))))) {
      uVar6 = uVar20 & 0xfffffffffffffff8;
      lVar15 = lVar15 + uVar6;
      puVar8 = (undefined8 *)(lVar16 + lVar9 + 0x10);
      puVar7 = (undefined8 *)(lVar14 + lVar9 + 0x10);
      uVar25 = uVar6;
      do {
        puVar27 = puVar7 + -1;
        uVar30 = puVar7[-2];
        uVar32 = puVar7[1];
        uVar31 = *puVar7;
        uVar25 = uVar25 - 8;
        puVar7 = puVar7 + 4;
        puVar8[-1] = *puVar27;
        puVar8[-2] = uVar30;
        puVar8[1] = uVar32;
        *puVar8 = uVar31;
        puVar8 = puVar8 + 4;
      } while (uVar25 != 0);
      if (uVar20 == uVar6) {
        return;
      }
    }
    lVar15 = lVar15 - uVar12;
    do {
      lVar14 = lVar15 * 4;
      bVar5 = lVar15 != -1;
      lVar15 = lVar15 + 1;
      *(undefined4 *)(uVar13 + lVar14) = *(undefined4 *)(uVar21 + lVar14);
    } while (bVar5);
  }
  return;
}


// ==== 00fe95e4  FUN_00fe95e4  size=316

void FUN_00fe95e4(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  void *local_c8;
  ulong uStack_c0;
  long local_b0;
  long lStack_a8;
  long local_a0;
  ulong local_98;
  ulong uStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long local_68;
  long lStack_60;
  long local_58;
  undefined8 uStack_50;
  undefined4 local_44;
  
  plVar5 = *(long **)(param_1 + 0x18);
  uVar6 = (ulong)*(int *)(param_1 + 0x4c);
  local_78 = plVar5[2];
  lStack_a8 = plVar5[1];
  local_b0 = *plVar5;
  local_68 = (long)*(int *)(param_1 + 0x10) - uVar6;
  local_a0 = *plVar5 + local_68 * 4 + local_78 * local_68 * 4;
  __s = (void *)(*(long *)(param_1 + 0x20) + (long)*(int *)(param_1 + 0x10) * 4 + uVar6 * -4);
  uVar4 = uVar6;
  if ((((ulong)__s & 3) == 0) && (uVar4 = (ulong)-((uint)__s >> 2) & 3, (long)uVar6 <= (long)uVar4))
  {
    uVar4 = uVar6;
  }
  uVar7 = uVar6 - uVar4;
  uVar2 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar2 = uVar7;
  }
  local_c8 = __s;
  uStack_c0 = uVar6;
  local_98 = uVar6;
  uStack_90 = uVar6;
  local_88 = local_b0;
  lStack_80 = lStack_a8;
  lStack_60 = local_68;
  local_58 = local_78;
  uStack_50 = param_2;
  if (0 < (long)uVar4) {
    memset(__s,0,uVar4 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar7) {
    lVar3 = lVar1;
    if ((long)uVar7 < 8) {
      lVar3 = uVar4 + 4;
    }
    memset((void *)((long)__s + uVar4 * 4),0,(lVar3 + ~uVar4) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar6) {
    memset((void *)((long)__s + lVar1 * 4),0,((long)uVar7 % 4) * 4);
  }
  local_44 = 0x3f800000;
  FUN_00fe9720(&local_a0,param_2,&local_c8,&local_44);
  return;
}


// ==== 00fe9720  FUN_00fe9720  size=304

void FUN_00fe9720(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  long local_38;
  
  puVar4 = auStack_40;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_3c = *param_4;
  uVar10 = param_2[1];
  if (uVar10 >> 0x3e != 0) goto LAB_00fe9824;
  puVar11 = (undefined1 *)*param_2;
  puVar12 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (0x8000 < uVar10) {
      pvVar5 = malloc(uVar10 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar11 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar11 + -8) = pvVar5;
        if (puVar11 != (undefined1 *)0x0) {
          uVar10 = param_2[1];
          puVar4 = auStack_40;
          puVar12 = (undefined1 *)*param_2;
          goto LAB_00fe97b8;
        }
      }
LAB_00fe9824:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar11 = auStack_40 + -(uVar10 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar4 = puVar11;
    puVar12 = (undefined1 *)0x0;
  }
LAB_00fe97b8:
  uVar6 = param_1[1];
  uVar2 = param_1[2];
  uVar7 = *param_1;
  uVar8 = param_1[9];
  uVar9 = *param_3;
  puVar1 = puVar11;
  if (puVar12 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fe97d4 to 00fe97eb has its CatchHandler @ 00fe9850 */
  *(undefined4 **)(puVar4 + -0x10) = &local_3c;
  FUN_00fe4624(uVar6,uVar2,uVar7,uVar8,puVar11,1,uVar9,1);
  if ((0x20000 < uVar10 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe9870  FUN_00fe9870  size=2568

void FUN_00fe9870(long param_1,long *param_2,int param_3,ulong param_4)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  int *piVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long *plVar23;
  int *piVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 **local_188;
  ulong *local_180;
  long *local_178;
  ulong *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  long local_150;
  long lStack_148;
  undefined8 local_140;
  undefined8 *local_138;
  ulong uStack_130;
  long local_128;
  long lStack_120;
  ulong local_118;
  long lStack_110;
  long local_108;
  undefined8 local_f8;
  long lStack_f0;
  long local_e8;
  undefined8 *local_e0;
  ulong uStack_d8;
  long local_d0;
  long local_c8;
  undefined1 auStack_b8 [8];
  long *local_b0;
  ulong *puStack_a8;
  undefined1 *local_a0;
  undefined8 **local_98;
  undefined8 *apuStack_90 [2];
  undefined8 local_80;
  undefined8 *local_78 [2];
  long local_68;
  
  iVar29 = (int)param_2[3];
  iVar2 = (int)param_2[1];
  if ((param_4 & 1) == 0) {
    iVar2 = iVar29;
  }
  uVar4 = (int)param_2[1] - iVar2;
  if (0 < (int)uVar4) {
    iVar28 = *(int *)((long)param_2 + 0xc);
    uVar3 = *(undefined4 *)((long)param_2 + 0x14);
    lVar12 = *param_2;
    auVar33 = *(undefined1 (*) [16])(param_2 + 4);
    lVar25 = param_2[6];
    iVar5 = (int)param_2[2] - iVar28;
    plVar23 = (long *)(*(long *)(param_1 + 0x90) + *(long *)(param_1 + 0xa0) * 0x38);
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 1;
    *(undefined4 *)((long)plVar23 + 0x14) = uVar3;
    *(int *)(plVar23 + 3) = iVar29;
    if (iVar29 <= iVar5) {
      iVar29 = iVar5;
    }
    *plVar23 = lVar12;
    *(uint *)(plVar23 + 1) = uVar4;
    *(int *)((long)plVar23 + 0xc) = iVar28;
    plVar23[5] = auVar33._8_8_;
    plVar23[4] = auVar33._0_8_;
    plVar23[6] = lVar25;
    *(int *)(plVar23 + 2) = iVar29 + iVar28;
    *(long *)(param_1 + 0x68) = lVar12 + (long)(int)((iVar29 + iVar28) * uVar4) * 4;
    *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar4;
    lVar12 = (ulong)uVar4 * 4;
    param_2[5] = param_2[5] + lVar12;
    param_2[6] = param_2[6] + lVar12;
    param_2[4] = param_2[4] + lVar12;
    *param_2 = *param_2 + (long)(int)((int)param_2[2] * uVar4) * 4;
    *(uint *)(param_2 + 1) = (int)param_2[1] - uVar4;
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    lVar12 = 0;
    do {
      uVar4 = *(uint *)(*(long *)(param_1 + 0x90) + lVar12 * 0x38 + 8);
      uVar17 = (ulong)uVar4;
      if (0 < (int)uVar4) {
        piVar20 = *(int **)(*(long *)(param_1 + 0x90) + lVar12 * 0x38 + 0x30);
        do {
          if (*piVar20 < param_3) {
            FUN_00fddef4(param_1);
            goto LAB_00fe99c8;
          }
          uVar17 = uVar17 - 1;
          piVar20 = piVar20 + 1;
        } while (uVar17 != 0);
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != *(long *)(param_1 + 0xa0));
  }
LAB_00fe99c8:
  lVar12 = (long)param_3;
  uVar17 = (ulong)iVar2;
  FUN_00fe1230(param_1,lVar12,uVar17,1,0,1);
  if ((param_4 & 1) != 0) {
    FUN_00fde834(param_1,param_2,param_3);
    return;
  }
  piVar20 = (int *)param_2[6];
  uStack_130 = (ulong)(int)param_2[1];
  uVar9 = uStack_130;
  if ((((ulong)piVar20 & 3) == 0) &&
     (uVar9 = (ulong)-((uint)piVar20 >> 2) & 3, (long)uStack_130 <= (long)uVar9)) {
    uVar9 = uStack_130;
  }
  uVar18 = uStack_130 - uVar9;
  uVar15 = uVar18 + 3;
  uVar14 = uVar18 + 7;
  if (-1 < (long)uVar18) {
    uVar15 = uVar18;
    uVar14 = uVar18;
  }
  if (uVar18 + 3 < 7) {
    iVar29 = *piVar20;
    if (1 < (int)param_2[1]) {
      uVar9 = uStack_130 - 1;
      if (uVar9 < 8) {
        uVar14 = 1;
      }
      else {
        uVar18 = uVar9 & 0xfffffffffffffff8;
        auVar32._0_8_ = CONCAT44(iVar29,iVar29);
        auVar32._8_4_ = iVar29;
        auVar32._12_4_ = iVar29;
        uVar14 = uVar18 | 1;
        pauVar10 = (undefined1 (*) [16])(piVar20 + 5);
        auVar36._8_8_ = auVar32._8_8_;
        auVar36._0_8_ = auVar32._0_8_;
        uVar15 = uVar18;
        do {
          pauVar1 = pauVar10 + -1;
          auVar33 = *pauVar10;
          uVar15 = uVar15 - 8;
          pauVar10 = pauVar10 + 2;
          auVar32 = NEON_smin(*pauVar1,auVar32,4);
          auVar36 = NEON_smin(auVar33,auVar36,4);
        } while (uVar15 != 0);
        auVar33 = NEON_smin(auVar32,auVar36,4);
        iVar29 = NEON_sminv(auVar33,4);
        if (uVar9 == uVar18) goto LAB_00fe9c50;
      }
      lVar25 = uStack_130 - uVar14;
      piVar20 = piVar20 + uVar14;
      iVar28 = iVar29;
      do {
        iVar29 = *piVar20;
        if (iVar28 <= *piVar20) {
          iVar29 = iVar28;
        }
        lVar25 = lVar25 + -1;
        piVar20 = piVar20 + 1;
        iVar28 = iVar29;
      } while (lVar25 != 0);
    }
  }
  else {
    auVar33 = *(undefined1 (*) [16])(piVar20 + uVar9);
    uVar15 = uVar15 & 0xfffffffffffffffc;
    if (7 < (long)uVar18) {
      auVar34 = *(undefined1 (*) [16])(piVar20 + uVar9 + 4);
      lVar25 = (uVar14 & 0xfffffffffffffff8) + uVar9;
      if (0xf < (long)uVar18) {
        lVar11 = uVar9 + 8;
        pauVar10 = (undefined1 (*) [16])(piVar20 + uVar9 + 0xc);
        do {
          pauVar1 = pauVar10 + -1;
          auVar31 = *pauVar10;
          lVar11 = lVar11 + 8;
          pauVar10 = pauVar10 + 2;
          auVar33 = NEON_smin(auVar33,*pauVar1,4);
          auVar34 = NEON_smin(auVar34,auVar31,4);
        } while (lVar11 < lVar25);
      }
      auVar33 = NEON_smin(auVar33,auVar34,4);
      if ((long)(uVar14 & 0xfffffffffffffff8) < (long)uVar15) {
        auVar33 = NEON_smin(auVar33,*(undefined1 (*) [16])(piVar20 + lVar25),4);
      }
    }
    auVar34 = NEON_ext(auVar33,auVar33,8,1);
    uVar30 = NEON_sminp(auVar33._0_8_,auVar34._0_8_,4);
    uVar30 = NEON_sminp(uVar30,uVar30,4);
    lVar25 = uVar15 + uVar9;
    iVar29 = (int)uVar30;
    if (0 < (long)uVar9) {
      if (uVar9 < 8) {
        uVar21 = 0;
      }
      else {
        uVar21 = uVar9 & 0xfffffffffffffff8;
        auVar33._0_8_ = CONCAT44(iVar29,iVar29);
        auVar33._8_4_ = iVar29;
        auVar33._12_4_ = iVar29;
        pauVar10 = (undefined1 (*) [16])(piVar20 + 4);
        auVar34._8_8_ = auVar33._8_8_;
        auVar34._0_8_ = auVar33._0_8_;
        uVar14 = uVar21;
        do {
          pauVar1 = pauVar10 + -1;
          auVar31 = *pauVar10;
          uVar14 = uVar14 - 8;
          pauVar10 = pauVar10 + 2;
          auVar33 = NEON_smin(*pauVar1,auVar33,4);
          auVar34 = NEON_smin(auVar31,auVar34,4);
        } while (uVar14 != 0);
        auVar33 = NEON_smin(auVar33,auVar34,4);
        iVar29 = NEON_sminv(auVar33,4);
        if (uVar9 == uVar21) goto LAB_00fe9b74;
      }
      lVar11 = uVar9 - uVar21;
      piVar24 = piVar20 + uVar21;
      iVar28 = iVar29;
      do {
        iVar29 = *piVar24;
        if (iVar28 <= *piVar24) {
          iVar29 = iVar28;
        }
        lVar11 = lVar11 + -1;
        piVar24 = piVar24 + 1;
        iVar28 = iVar29;
      } while (lVar11 != 0);
    }
LAB_00fe9b74:
    if (lVar25 < (long)uStack_130) {
      uVar18 = (long)uVar18 % 4;
      iVar28 = iVar29;
      if (7 < uVar18) {
        uVar14 = uVar18 & 0xfffffffffffffff8;
        auVar31._0_8_ = CONCAT44(iVar29,iVar29);
        auVar31._8_4_ = iVar29;
        auVar31._12_4_ = iVar29;
        lVar25 = lVar25 + uVar14;
        pauVar10 = (undefined1 (*) [16])(piVar20 + uVar9 + uVar15 + 4);
        auVar35._8_8_ = auVar31._8_8_;
        auVar35._0_8_ = auVar31._0_8_;
        uVar9 = uVar14;
        do {
          pauVar1 = pauVar10 + -1;
          auVar33 = *pauVar10;
          uVar9 = uVar9 - 8;
          pauVar10 = pauVar10 + 2;
          auVar31 = NEON_smin(*pauVar1,auVar31,4);
          auVar35 = NEON_smin(auVar33,auVar35,4);
        } while (uVar9 != 0);
        auVar33 = NEON_smin(auVar31,auVar35,4);
        iVar29 = NEON_sminv(auVar33,4);
        iVar28 = iVar29;
        if (uVar18 == uVar14) goto LAB_00fe9c50;
      }
      do {
        piVar24 = piVar20 + lVar25;
        lVar25 = lVar25 + 1;
        iVar29 = *piVar24;
        if (iVar28 <= *piVar24) {
          iVar29 = iVar28;
        }
        iVar28 = iVar29;
      } while (lVar25 < (long)uStack_130);
    }
  }
LAB_00fe9c50:
  lStack_120 = *param_2;
  local_d0 = (long)(int)param_2[3];
  lStack_110 = (long)*(int *)((long)param_2 + 0xc);
  local_108 = (long)*(int *)((long)param_2 + 0x14);
  lStack_f0 = (long)iVar29 - (long)*(int *)((long)param_2 + 0x14);
  local_e0 = (undefined8 *)(lStack_120 + lStack_110 * 4);
  local_128 = lStack_110 - lStack_f0;
  local_138 = (undefined8 *)(lStack_120 + lStack_f0 * 4);
  local_f8 = 0;
  local_118 = uStack_130;
  local_e8 = local_108;
  uStack_d8 = uStack_130;
  local_c8 = local_108;
  if (iVar29 < param_3) {
    pauVar10 = *(undefined1 (**) [16])(param_1 + 0x18);
    local_178 = (long *)(long)(param_3 - iVar29);
    lStack_148 = (long)*(int *)(param_1 + 0x10) - (long)*(int *)(param_1 + 0x4c);
    local_150 = lStack_148 + lVar12;
    lStack_148 = lStack_148 + iVar29;
    local_188 = (undefined8 **)
                (*(long *)*pauVar10 + lStack_148 * 4 + *(long *)pauVar10[1] * local_150 * 4);
    local_160 = *(undefined8 *)pauVar10[1];
    local_b0 = (long *)apuStack_90;
    puStack_a8 = (ulong *)local_78;
    local_a0 = auStack_b8;
    local_98 = &local_188;
    uStack_168 = SUB168(*pauVar10,8);
    local_170 = SUB168(*pauVar10,0);
    local_180 = (ulong *)uVar17;
    local_140 = local_160;
    apuStack_90[0] = local_188;
    local_80 = local_160;
    local_78[0] = local_138;
    local_68 = local_108;
    FUN_00f44fcc(&local_b0);
  }
  pauVar10 = *(undefined1 (**) [16])(param_1 + 0x18);
  local_150 = ((long)*(int *)(param_1 + 0x10) - (long)*(int *)(param_1 + 0x4c)) + lVar12;
  local_188 = (undefined8 **)
              (*(long *)*pauVar10 + local_150 * 4 + *(long *)pauVar10[1] * local_150 * 4);
  local_160 = *(undefined8 *)pauVar10[1];
  uStack_168 = SUB168(*pauVar10,8);
  local_170 = SUB168(*pauVar10,0);
  local_180 = (ulong *)uVar17;
  local_178 = (long *)uVar17;
  lStack_148 = local_150;
  local_140 = local_160;
  local_b0 = (long *)apuStack_90;
  puStack_a8 = (ulong *)local_78;
  local_a0 = auStack_b8;
  local_98 = &local_188;
  apuStack_90[0] = local_188;
  local_80 = local_160;
  local_78[0] = local_e0;
  local_68 = local_c8;
  FUN_00f44fcc(&local_b0);
  iVar28 = *(int *)(param_1 + 0x4c);
  if (iVar2 + param_3 < iVar28) {
    pauVar10 = *(undefined1 (**) [16])(param_1 + 0x18);
    iVar5 = iVar29;
    if (iVar29 <= param_3) {
      iVar5 = param_3;
    }
    local_78[0] = (undefined8 *)((long)local_138 + (long)(iVar5 - iVar29) * 4);
    local_150 = (long)*(int *)(param_1 + 0x10) - (long)iVar28;
    local_178 = (long *)(long)(iVar28 - (iVar5 + iVar2));
    lStack_148 = local_150 + (iVar5 + iVar2);
    local_150 = local_150 + lVar12;
    local_188 = (undefined8 **)
                (*(long *)*pauVar10 + lStack_148 * 4 + *(long *)pauVar10[1] * local_150 * 4);
    local_160 = *(undefined8 *)pauVar10[1];
    local_68 = local_e8;
    uStack_168 = SUB168(*pauVar10,8);
    local_170 = SUB168(*pauVar10,0);
    local_180 = (ulong *)uVar17;
    local_140 = local_160;
    local_b0 = (long *)apuStack_90;
    puStack_a8 = (ulong *)local_78;
    local_a0 = auStack_b8;
    local_98 = &local_188;
    apuStack_90[0] = local_188;
    local_80 = local_160;
    FUN_00f44fcc(&local_b0);
    iVar28 = *(int *)(param_1 + 0x4c);
  }
  lVar25 = *(long *)(param_1 + 0x28);
  lVar11 = (long)*(int *)(param_1 + 0x10);
  uVar9 = lVar25 + lVar11 * 4 + (long)iVar28 * -4 + lVar12 * 4;
  uVar15 = uVar17;
  if (((uVar9 & 3) == 0) && (uVar15 = (ulong)-((uint)uVar9 >> 2) & 3, (long)uVar17 <= (long)uVar15))
  {
    uVar15 = uVar17;
  }
  uVar18 = param_2[5];
  uVar21 = uVar17 - uVar15;
  uVar14 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar14 = uVar21;
  }
  lVar13 = (long)iVar28;
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) ||
       ((uVar9 < uVar18 + uVar15 * 4 &&
        (uVar18 < lVar25 + ((uVar15 + lVar11 + lVar12) - lVar13) * 4)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar15 & 0xfffffffffffffff8;
      puVar22 = (undefined8 *)(lVar25 + ((lVar11 + lVar12) - lVar13) * 4 + 0x10);
      puVar27 = (undefined8 *)(uVar18 + 0x10);
      uVar7 = uVar9;
      do {
        auVar33 = *(undefined1 (*) [16])(puVar27 + -2);
        uVar30 = *puVar27;
        uVar6 = puVar27[1];
        uVar7 = uVar7 - 8;
        puVar27 = puVar27 + 4;
        puVar22[-1] = auVar33._8_8_;
        puVar22[-2] = auVar33._0_8_;
        puVar22[1] = uVar6;
        *puVar22 = uVar30;
        puVar22 = puVar22 + 4;
      } while (uVar7 != 0);
      if (uVar15 == uVar9) goto LAB_00fe9eec;
    }
    lVar26 = uVar15 - uVar9;
    puVar8 = (undefined4 *)(lVar25 + ((uVar9 + lVar11 + lVar12) - lVar13) * 4);
    puVar16 = (undefined4 *)(uVar18 + uVar9 * 4);
    do {
      lVar26 = lVar26 + -1;
      *puVar8 = *puVar16;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar26 != 0);
  }
LAB_00fe9eec:
  lVar26 = (uVar14 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar21) {
    uVar9 = uVar15;
    pauVar10 = (undefined1 (*) [16])(uVar18 + uVar15 * 4);
    puVar22 = (undefined8 *)(lVar25 + ((uVar15 + lVar11 + lVar12) - lVar13) * 4);
    do {
      auVar33 = *pauVar10;
      uVar9 = uVar9 + 4;
      puVar22[1] = auVar33._8_8_;
      *puVar22 = auVar33._0_8_;
      pauVar10 = pauVar10 + 1;
      puVar22 = puVar22 + 2;
    } while ((long)uVar9 < lVar26);
  }
  if (lVar26 < (long)uVar17) {
    uVar21 = (long)uVar21 % 4;
    if (7 < uVar21) {
      lVar19 = uVar15 + (uVar14 & 0xfffffffffffffffc);
      uVar9 = lVar25 + ((lVar19 + lVar11 + lVar12) - lVar13) * 4;
      uVar15 = uVar18 + lVar19 * 4;
      if ((uVar18 + uVar17 * 4 <= uVar9) ||
         (lVar25 + ((uVar17 + lVar11 + lVar12) - lVar13) * 4 <= uVar15)) {
        uVar14 = uVar21 & 0xfffffffffffffff8;
        puVar22 = (undefined8 *)(uVar9 + 0x10);
        lVar26 = lVar26 + uVar14;
        puVar27 = (undefined8 *)(uVar15 + 0x10);
        uVar9 = uVar14;
        do {
          auVar33 = *(undefined1 (*) [16])(puVar27 + -2);
          uVar30 = *puVar27;
          uVar6 = puVar27[1];
          uVar9 = uVar9 - 8;
          puVar27 = puVar27 + 4;
          puVar22[-1] = auVar33._8_8_;
          puVar22[-2] = auVar33._0_8_;
          puVar22[1] = uVar6;
          *puVar22 = uVar30;
          puVar22 = puVar22 + 4;
        } while (uVar9 != 0);
        if (uVar21 == uVar14) goto LAB_00fe9fd0;
      }
    }
    lVar19 = uVar17 - lVar26;
    puVar8 = (undefined4 *)(lVar25 + ((lVar26 + lVar11 + lVar12) - lVar13) * 4);
    puVar16 = (undefined4 *)(uVar18 + lVar26 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar8 = *puVar16;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar19 != 0);
  }
LAB_00fe9fd0:
  lVar25 = *(long *)(param_1 + 0x20);
  lVar11 = (long)*(int *)(param_1 + 0x10);
  lVar13 = (long)*(int *)(param_1 + 0x4c);
  uVar9 = lVar25 + lVar11 * 4 + lVar13 * -4 + lVar12 * 4;
  uVar15 = uVar17;
  if (((uVar9 & 3) == 0) && (uVar15 = (ulong)-((uint)uVar9 >> 2) & 3, (long)uVar17 <= (long)uVar15))
  {
    uVar15 = uVar17;
  }
  uVar18 = param_2[4];
  uVar21 = uVar17 - uVar15;
  uVar14 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar14 = uVar21;
  }
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) ||
       ((uVar9 < uVar18 + uVar15 * 4 &&
        (uVar18 < lVar25 + ((uVar15 + lVar11 + lVar12) - lVar13) * 4)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar15 & 0xfffffffffffffff8;
      puVar22 = (undefined8 *)(lVar25 + ((lVar11 + lVar12) - lVar13) * 4 + 0x10);
      puVar27 = (undefined8 *)(uVar18 + 0x10);
      uVar7 = uVar9;
      do {
        auVar33 = *(undefined1 (*) [16])(puVar27 + -2);
        uVar30 = *puVar27;
        uVar6 = puVar27[1];
        uVar7 = uVar7 - 8;
        puVar27 = puVar27 + 4;
        puVar22[-1] = auVar33._8_8_;
        puVar22[-2] = auVar33._0_8_;
        puVar22[1] = uVar6;
        *puVar22 = uVar30;
        puVar22 = puVar22 + 4;
      } while (uVar7 != 0);
      if (uVar15 == uVar9) goto LAB_00fea07c;
    }
    lVar26 = uVar15 - uVar9;
    puVar8 = (undefined4 *)(lVar25 + ((uVar9 + lVar11 + lVar12) - lVar13) * 4);
    puVar16 = (undefined4 *)(uVar18 + uVar9 * 4);
    do {
      lVar26 = lVar26 + -1;
      *puVar8 = *puVar16;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar26 != 0);
  }
LAB_00fea07c:
  lVar26 = (uVar14 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar21) {
    uVar9 = uVar15;
    pauVar10 = (undefined1 (*) [16])(uVar18 + uVar15 * 4);
    puVar22 = (undefined8 *)(lVar25 + ((uVar15 + lVar11 + lVar12) - lVar13) * 4);
    do {
      auVar33 = *pauVar10;
      uVar9 = uVar9 + 4;
      puVar22[1] = auVar33._8_8_;
      *puVar22 = auVar33._0_8_;
      pauVar10 = pauVar10 + 1;
      puVar22 = puVar22 + 2;
    } while ((long)uVar9 < lVar26);
  }
  if (lVar26 < (long)uVar17) {
    uVar21 = (long)uVar21 % 4;
    if (7 < uVar21) {
      lVar19 = uVar15 + (uVar14 & 0xfffffffffffffffc);
      uVar9 = lVar25 + ((lVar19 + lVar11 + lVar12) - lVar13) * 4;
      uVar15 = uVar18 + lVar19 * 4;
      if ((uVar18 + uVar17 * 4 <= uVar9) ||
         (lVar25 + ((uVar17 + lVar11 + lVar12) - lVar13) * 4 <= uVar15)) {
        uVar14 = uVar21 & 0xfffffffffffffff8;
        puVar22 = (undefined8 *)(uVar9 + 0x10);
        lVar26 = lVar26 + uVar14;
        puVar27 = (undefined8 *)(uVar15 + 0x10);
        uVar9 = uVar14;
        do {
          auVar33 = *(undefined1 (*) [16])(puVar27 + -2);
          uVar30 = *puVar27;
          uVar6 = puVar27[1];
          uVar9 = uVar9 - 8;
          puVar27 = puVar27 + 4;
          puVar22[-1] = auVar33._8_8_;
          puVar22[-2] = auVar33._0_8_;
          puVar22[1] = uVar6;
          *puVar22 = uVar30;
          puVar22 = puVar22 + 4;
        } while (uVar9 != 0);
        if (uVar21 == uVar14) goto LAB_00fea160;
      }
    }
    lVar19 = uVar17 - lVar26;
    puVar8 = (undefined4 *)(lVar25 + ((lVar26 + lVar11 + lVar12) - lVar13) * 4);
    puVar16 = (undefined4 *)(uVar18 + lVar26 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar8 = *puVar16;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar19 != 0);
  }
LAB_00fea160:
  iVar28 = param_3;
  if (iVar29 <= param_3) {
    iVar28 = iVar29;
  }
  FUN_00fe1ccc(param_1,(long)iVar28,(long)((iVar2 + param_3) - iVar28));
  local_170 = (ulong *)&local_e0;
  local_78[0] = (undefined8 *)((ulong)local_78[0] & 0xffffffff00000000);
  local_b0 = local_e0;
  local_a0 = (undefined1 *)local_c8;
  local_188 = &local_b0;
  local_180 = (ulong *)local_78;
  local_178 = (long *)apuStack_90;
  FUN_00f37ce0(&local_188);
  local_170 = (ulong *)&local_138;
  local_78[0] = (undefined8 *)((ulong)local_78[0] & 0xffffffff00000000);
  local_b0 = local_138;
  local_a0 = (undefined1 *)local_e8;
  local_188 = &local_b0;
  local_180 = (ulong *)local_78;
  local_178 = (long *)apuStack_90;
  FUN_00f37b58(&local_188);
  return;
}


// ==== 00fea278  FUN_00fea278  size=1408

bool FUN_00fea278(float param_1,long *param_2,long param_3)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  ulong uVar20;
  long lVar21;
  float *pfVar22;
  ulong uVar23;
  ulong uVar24;
  float *pfVar25;
  float *pfVar26;
  undefined8 *puVar27;
  ulong uVar28;
  undefined8 *puVar29;
  ulong uVar30;
  long lVar31;
  long *plVar32;
  long *plVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar41;
  float fVar42;
  undefined1 auVar39 [16];
  float fVar43;
  undefined1 auVar40 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long *local_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  undefined1 local_84;
  long local_70;
  long lStack_68;
  long lStack_60;
  long local_58;
  long *local_38;
  
  puVar13 = PTR_DAT_019a2eb0;
  iVar14 = *(int *)(param_3 + 8);
  lVar31 = (long)iVar14;
  if (iVar14 == 0) {
    fVar34 = 0.0;
  }
  else {
    pfVar22 = *(float **)(param_3 + 0x20);
    pfVar17 = *(float **)(param_3 + 0x28);
    iVar2 = iVar14 + 3;
    iVar12 = iVar14 + 7;
    if (-1 < iVar14) {
      iVar2 = iVar14;
      iVar12 = iVar14;
    }
    if (lVar31 + 3U < 7) {
      fVar34 = (*pfVar22 * *pfVar22) / *pfVar17;
      if (1 < iVar14) {
        lVar21 = lVar31 + -1;
        do {
          pfVar17 = pfVar17 + 1;
          pfVar22 = pfVar22 + 1;
          lVar21 = lVar21 + -1;
          fVar34 = fVar34 + (*pfVar22 * *pfVar22) / *pfVar17;
        } while (lVar21 != 0);
      }
    }
    else {
      fVar36 = (float)*(undefined8 *)(pfVar22 + 2);
      fVar37 = (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20);
      fVar34 = (float)*(undefined8 *)pfVar22;
      fVar35 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20);
      uVar20 = -(ulong)((uint)(iVar2 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)(iVar2 >> 2) << 2;
      fVar34 = (fVar34 * fVar34) / *pfVar17;
      fVar35 = (fVar35 * fVar35) / pfVar17[1];
      fVar36 = (fVar36 * fVar36) / pfVar17[2];
      fVar37 = (fVar37 * fVar37) / pfVar17[3];
      if (7 < iVar14) {
        uVar23 = -(ulong)((uint)(iVar12 >> 3) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)(iVar12 >> 3) << 3;
        fVar38 = (pfVar22[4] * pfVar22[4]) / (float)*(undefined8 *)(pfVar17 + 4);
        fVar41 = (pfVar22[5] * pfVar22[5]) / (float)((ulong)*(undefined8 *)(pfVar17 + 4) >> 0x20);
        fVar42 = (pfVar22[6] * pfVar22[6]) / (float)*(undefined8 *)(pfVar17 + 6);
        fVar43 = (pfVar22[7] * pfVar22[7]) / (float)((ulong)*(undefined8 *)(pfVar17 + 6) >> 0x20);
        if (0xf < iVar14) {
          pfVar25 = pfVar17 + 0xc;
          pfVar26 = pfVar22 + 0xc;
          lVar21 = 8;
          do {
            pfVar1 = pfVar25 + -4;
            pfVar6 = pfVar25 + -2;
            pfVar7 = pfVar25 + 2;
            uVar15 = *(undefined8 *)pfVar25;
            lVar21 = lVar21 + 8;
            pfVar25 = pfVar25 + 8;
            fVar44 = (float)*(undefined8 *)(pfVar26 + -4);
            fVar45 = (float)((ulong)*(undefined8 *)(pfVar26 + -4) >> 0x20);
            fVar46 = (float)*(undefined8 *)(pfVar26 + -2);
            fVar48 = (float)((ulong)*(undefined8 *)(pfVar26 + -2) >> 0x20);
            fVar49 = (float)*(undefined8 *)pfVar26;
            fVar50 = (float)((ulong)*(undefined8 *)pfVar26 >> 0x20);
            fVar51 = (float)*(undefined8 *)(pfVar26 + 2);
            fVar52 = (float)((ulong)*(undefined8 *)(pfVar26 + 2) >> 0x20);
            fVar34 = fVar34 + (fVar44 * fVar44) / (float)*(undefined8 *)pfVar1;
            fVar35 = fVar35 + (fVar45 * fVar45) / (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar36 = fVar36 + (fVar46 * fVar46) / (float)*(undefined8 *)pfVar6;
            fVar37 = fVar37 + (fVar48 * fVar48) / (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
            fVar38 = fVar38 + (fVar49 * fVar49) / (float)uVar15;
            fVar41 = fVar41 + (fVar50 * fVar50) / (float)((ulong)uVar15 >> 0x20);
            fVar42 = fVar42 + (fVar51 * fVar51) / (float)*(undefined8 *)pfVar7;
            fVar43 = fVar43 + (fVar52 * fVar52) / (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
            pfVar26 = pfVar26 + 8;
          } while (lVar21 < (long)uVar23);
        }
        fVar34 = fVar38 + fVar34;
        fVar35 = fVar41 + fVar35;
        fVar36 = fVar42 + fVar36;
        fVar37 = fVar43 + fVar37;
        if ((long)uVar23 < (long)uVar20) {
          pfVar25 = pfVar22 + uVar23;
          uVar47 = *(undefined8 *)(pfVar17 + uVar23 + 2);
          uVar15 = *(undefined8 *)(pfVar17 + uVar23);
          fVar34 = fVar34 + (*pfVar25 * *pfVar25) / (float)uVar15;
          fVar35 = fVar35 + (pfVar25[1] * pfVar25[1]) / (float)((ulong)uVar15 >> 0x20);
          fVar36 = fVar36 + (pfVar25[2] * pfVar25[2]) / (float)uVar47;
          fVar37 = fVar37 + (pfVar25[3] * pfVar25[3]) / (float)((ulong)uVar47 >> 0x20);
        }
      }
      auVar40._4_4_ = fVar35;
      auVar40._0_4_ = fVar34;
      auVar40._8_4_ = fVar36;
      auVar40._12_4_ = fVar37;
      auVar10._4_4_ = fVar35;
      auVar10._0_4_ = fVar34;
      auVar10._8_4_ = fVar36;
      auVar10._12_4_ = fVar37;
      auVar40 = NEON_ext(auVar40,auVar10,8,1);
      fVar34 = fVar34 + fVar35 + auVar40._0_4_ + auVar40._4_4_;
      if ((long)uVar20 < lVar31) {
        lVar21 = lVar31 - uVar20;
        pfVar22 = pfVar22 + uVar20;
        pfVar17 = pfVar17 + uVar20;
        do {
          lVar21 = lVar21 + -1;
          fVar34 = fVar34 + (*pfVar22 * *pfVar22) / *pfVar17;
          pfVar22 = pfVar22 + 1;
          pfVar17 = pfVar17 + 1;
        } while (lVar21 != 0);
      }
    }
  }
  if (fVar34 < param_1) {
    return true;
  }
  if (((*PTR_DAT_019a2ea8 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a2ea8), iVar14 != 0)) {
                    /* try { // try from 00fea7cc to 00fea7e3 has its CatchHandler @ 00fea7f8 */
    uVar15 = FUN_015967c8();
    uVar15 = FUN_01596830(uVar15,0x11,"Full Mahalanobis",0);
    *(undefined8 *)puVar13 = uVar15;
    FUN_01921464(PTR_DAT_019a2ea8);
  }
  (**(code **)(**(long **)puVar13 + 0x10))();
  FUN_00f2d5e8(&local_38,*(undefined8 *)(*param_2 + 0x10),lVar31,lVar31);
  plVar32 = local_38;
  local_70 = *local_38;
  lStack_60 = local_38[2];
  lStack_68 = local_38[1];
  local_58 = local_38[1];
                    /* try { // try from 00fea468 to 00fea477 has its CatchHandler @ 00fea868 */
  FUN_00fea8c4(param_2,param_3,&local_70);
  lVar3 = plVar32[1];
  lVar21 = plVar32[2];
  if (lVar3 <= plVar32[2]) {
    lVar21 = lVar3;
  }
  if (0 < lVar21) {
    pfVar22 = (float *)*plVar32;
    pfVar17 = *(float **)(param_3 + 0x28);
    do {
      lVar21 = lVar21 + -1;
      *pfVar22 = *pfVar17 + *pfVar22;
      pfVar22 = pfVar22 + lVar3 + 1;
      pfVar17 = pfVar17 + 1;
    } while (lVar21 != 0);
  }
  local_b0 = *plVar32;
  local_a0 = plVar32[2];
  lStack_a8 = plVar32[1];
  local_98 = plVar32[1];
  local_84 = 0;
                    /* try { // try from 00fea4dc to 00fea4e7 has its CatchHandler @ 00fea864 */
  FUN_00feadf4(&local_b0,plVar32);
                    /* try { // try from 00fea4f0 to 00fea4ff has its CatchHandler @ 00fea860 */
  FUN_00d00fa4(&local_b8,*(undefined8 *)(*param_2 + 0x10),lVar31,1);
  local_d0 = plVar32[2];
  lStack_d8 = plVar32[1];
  local_e0 = *plVar32;
  puVar18 = *(undefined8 **)(param_3 + 0x20);
  puVar4 = (undefined8 *)*local_b8;
  uVar20 = local_b8[1];
  if ((puVar4 != puVar18) || (uVar20 != (long)*(int *)(param_3 + 8))) {
    uVar23 = uVar20 + 3;
    if (-1 < (long)uVar20) {
      uVar23 = uVar20;
    }
    uVar23 = uVar23 & 0xfffffffffffffffc;
    if (3 < (long)uVar20) {
      lVar31 = 0;
      puVar27 = puVar4;
      puVar29 = puVar18;
      do {
        uVar15 = *puVar29;
        lVar31 = lVar31 + 4;
        puVar27[1] = puVar29[1];
        *puVar27 = uVar15;
        puVar27 = puVar27 + 2;
        puVar29 = puVar29 + 2;
      } while (lVar31 < (long)uVar23);
    }
    uVar24 = (long)uVar20 % 4;
    if (uVar24 != 0 && (long)uVar23 <= (long)uVar20) {
      if (7 < uVar24) {
        lVar31 = uVar23 * 4;
        if (((long)puVar18 + uVar20 * 4 <= (ulong)((long)puVar4 + lVar31)) ||
           ((long)puVar4 + uVar20 * 4 <= (ulong)((long)puVar18 + lVar31))) {
          uVar28 = uVar24 & 0xfffffffffffffff8;
          uVar23 = uVar23 + uVar28;
          puVar29 = (undefined8 *)((long)puVar4 + lVar31 + 0x10);
          puVar27 = (undefined8 *)((long)puVar18 + lVar31 + 0x10);
          uVar30 = uVar28;
          do {
            puVar5 = puVar27 + -1;
            uVar15 = puVar27[-2];
            uVar47 = *puVar27;
            uVar11 = puVar27[1];
            uVar30 = uVar30 - 8;
            puVar27 = puVar27 + 4;
            puVar29[-1] = *puVar5;
            puVar29[-2] = uVar15;
            puVar29[1] = uVar11;
            *puVar29 = uVar47;
            puVar29 = puVar29 + 4;
          } while (uVar30 != 0);
          if (uVar24 == uVar28) goto LAB_00fea5f8;
        }
      }
      lVar31 = uVar20 - uVar23;
      puVar16 = (undefined4 *)((long)puVar4 + uVar23 * 4);
      puVar19 = (undefined4 *)((long)puVar18 + uVar23 * 4);
      do {
        lVar31 = lVar31 + -1;
        *puVar16 = *puVar19;
        puVar16 = puVar16 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar31 != 0);
    }
  }
LAB_00fea5f8:
  if (local_d0 != 0) {
                    /* try { // try from 00fea600 to 00fea607 has its CatchHandler @ 00fea80c */
    FUN_00febbf8(&local_e0);
  }
  uVar20 = local_b8[1];
  if (uVar20 == 0) {
    auVar39 = ZEXT816(0);
  }
  else {
    pfVar22 = (float *)*local_b8;
    uVar23 = uVar20 + 3;
    uVar24 = uVar20 + 7;
    if (-1 < (long)uVar20) {
      uVar23 = uVar20;
      uVar24 = uVar20;
    }
    if (uVar20 + 3 < 7) {
      auVar39 = ZEXT416((uint)(*pfVar22 * *pfVar22));
      if (1 < (long)uVar20) {
        lVar31 = uVar20 - 1;
        do {
          pfVar22 = pfVar22 + 1;
          lVar31 = lVar31 + -1;
          auVar39._0_4_ = *pfVar22 + *pfVar22 * auVar39._0_4_;
        } while (lVar31 != 0);
      }
    }
    else {
      fVar36 = (float)*(undefined8 *)(pfVar22 + 2);
      fVar37 = (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20);
      fVar34 = (float)*(undefined8 *)pfVar22;
      fVar35 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20);
      uVar23 = uVar23 & 0xfffffffffffffffc;
      fVar34 = fVar34 * fVar34;
      fVar35 = fVar35 * fVar35;
      fVar36 = fVar36 * fVar36;
      fVar37 = fVar37 * fVar37;
      if (7 < (long)uVar20) {
        uVar24 = uVar24 & 0xfffffffffffffff8;
        fVar38 = pfVar22[4] * pfVar22[4];
        fVar41 = pfVar22[5] * pfVar22[5];
        fVar42 = pfVar22[6] * pfVar22[6];
        fVar43 = pfVar22[7] * pfVar22[7];
        if (0xf < (long)uVar20) {
          pfVar17 = pfVar22 + 0xc;
          lVar31 = 8;
          do {
            pfVar25 = pfVar17 + -4;
            pfVar26 = pfVar17 + -2;
            pfVar1 = pfVar17 + 2;
            uVar15 = *(undefined8 *)pfVar17;
            lVar31 = lVar31 + 8;
            pfVar17 = pfVar17 + 8;
            fVar44 = (float)*(undefined8 *)pfVar25;
            fVar45 = (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
            fVar46 = (float)*(undefined8 *)pfVar26;
            fVar48 = (float)((ulong)*(undefined8 *)pfVar26 >> 0x20);
            fVar34 = fVar34 + fVar44 * fVar44;
            fVar35 = fVar35 + fVar45 * fVar45;
            fVar36 = fVar36 + fVar46 * fVar46;
            fVar37 = fVar37 + fVar48 * fVar48;
            fVar44 = (float)uVar15;
            fVar45 = (float)((ulong)uVar15 >> 0x20);
            fVar46 = (float)*(undefined8 *)pfVar1;
            fVar48 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar38 = fVar38 + fVar44 * fVar44;
            fVar41 = fVar41 + fVar45 * fVar45;
            fVar42 = fVar42 + fVar46 * fVar46;
            fVar43 = fVar43 + fVar48 * fVar48;
          } while (lVar31 < (long)uVar24);
        }
        fVar34 = fVar38 + fVar34;
        fVar35 = fVar41 + fVar35;
        fVar36 = fVar42 + fVar36;
        fVar37 = fVar43 + fVar37;
        if ((long)uVar24 < (long)uVar23) {
          pfVar17 = pfVar22 + uVar24;
          fVar34 = fVar34 + *pfVar17 * *pfVar17;
          fVar35 = fVar35 + pfVar17[1] * pfVar17[1];
          fVar36 = fVar36 + pfVar17[2] * pfVar17[2];
          fVar37 = fVar37 + pfVar17[3] * pfVar17[3];
        }
      }
      auVar8._4_4_ = fVar35;
      auVar8._0_4_ = fVar34;
      auVar8._8_4_ = fVar36;
      auVar8._12_4_ = fVar37;
      auVar9._4_4_ = fVar35;
      auVar9._0_4_ = fVar34;
      auVar9._8_4_ = fVar36;
      auVar9._12_4_ = fVar37;
      auVar40 = NEON_ext(auVar8,auVar9,8,1);
      fVar36 = auVar40._0_4_ + auVar40._4_4_;
      auVar39._4_4_ = fVar34 + fVar35 + fVar36;
      auVar39._0_4_ = fVar34 + fVar35 + fVar36;
      auVar39._8_8_ = 0;
      if ((long)uVar23 < (long)uVar20) {
        lVar31 = (long)uVar20 % 4;
        pfVar22 = pfVar22 + uVar23;
        do {
          lVar31 = lVar31 + -1;
          auVar39._0_4_ = *pfVar22 + *pfVar22 * auVar39._0_4_;
          pfVar22 = pfVar22 + 1;
        } while (lVar31 != 0);
      }
    }
  }
                    /* try { // try from 00fea708 to 00fea70b has its CatchHandler @ 00fea810 */
  (**(code **)(**(long **)puVar13 + 0x18))();
  plVar32 = local_b8;
  local_b8 = (long *)0x0;
  if (plVar32 != (long *)0x0) {
    lStack_d8 = plVar32[-2];
    local_e0 = plVar32[-3];
    local_d0 = plVar32[-1];
    lVar31 = plVar32[-5];
    plVar32 = &local_e0;
    do {
      plVar33 = (long *)plVar32[2];
                    /* try { // try from 00fea744 to 00fea753 has its CatchHandler @ 00fea8c0 */
      uVar15 = FUN_007f0050(lVar31 + 8);
      FUN_016f194c(uVar15,plVar32);
      plVar32 = plVar33;
    } while (plVar33 != (long *)0x0);
  }
  plVar32 = local_38;
  local_38 = (long *)0x0;
  if (plVar32 != (long *)0x0) {
    local_a0 = plVar32[-1];
    lStack_a8 = plVar32[-2];
    local_b0 = plVar32[-3];
    lVar31 = plVar32[-5];
    plVar32 = &local_b0;
    do {
      plVar33 = (long *)plVar32[2];
                    /* try { // try from 00fea788 to 00fea797 has its CatchHandler @ 00fea8bc */
      uVar15 = FUN_007f0050(lVar31 + 8);
      FUN_016f194c(uVar15,plVar32);
      plVar32 = plVar33;
    } while (plVar33 != (long *)0x0);
  }
  return auVar39._0_4_ < param_1;
}


// ==== 00fea8c4  FUN_00fea8c4  size=1236

void FUN_00fea8c4(long *param_1,long *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [12];
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 (*pauVar22) [12];
  undefined1 (*pauVar23) [12];
  undefined4 *puVar24;
  undefined1 (*pauVar25) [16];
  undefined8 uVar26;
  long lVar27;
  undefined8 *puVar28;
  float *pfVar29;
  float *pfVar30;
  int *piVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 (*pauVar35) [12];
  long lVar36;
  long lVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  int *piVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  float *pfVar46;
  long *plVar47;
  ulong uVar48;
  long lVar49;
  long *plVar50;
  int iVar51;
  int iVar52;
  long lVar53;
  long lVar54;
  int iVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  long local_170;
  long lStack_168;
  ulong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_148;
  undefined8 local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  ulong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined8 local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 (*local_70) [16];
  undefined4 local_64;
  
  piVar31 = (int *)param_2[6];
  uVar48 = (ulong)(int)param_2[1];
  uVar33 = uVar48;
  if ((((ulong)piVar31 & 3) == 0) &&
     (uVar33 = (ulong)-((uint)piVar31 >> 2) & 3, (long)uVar48 <= (long)uVar33)) {
    uVar33 = uVar48;
  }
  uVar38 = uVar48 - uVar33;
  uVar43 = uVar38 + 3;
  uVar34 = uVar38 + 7;
  if (-1 < (long)uVar38) {
    uVar43 = uVar38;
    uVar34 = uVar38;
  }
  if (uVar38 + 3 < 7) {
    iVar55 = *piVar31;
    if (1 < (int)param_2[1]) {
      uVar33 = uVar48 - 1;
      if (uVar33 < 8) {
        uVar34 = 1;
      }
      else {
        uVar38 = uVar33 & 0xfffffffffffffff8;
        auVar58._0_8_ = CONCAT44(iVar55,iVar55);
        auVar58._8_4_ = iVar55;
        auVar58._12_4_ = iVar55;
        uVar34 = uVar38 | 1;
        pauVar35 = (undefined1 (*) [12])(piVar31 + 5);
        auVar61._8_8_ = auVar58._8_8_;
        auVar61._0_8_ = auVar58._0_8_;
        uVar43 = uVar38;
        do {
          pauVar22 = pauVar35 + -2;
          pauVar23 = pauVar35 + -1;
          puVar24 = (undefined4 *)*pauVar35;
          auVar18 = *pauVar35;
          uVar43 = uVar43 - 8;
          pauVar35 = (undefined1 (*) [12])((long)pauVar35[2] + 8);
          auVar8._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar23 + 4) >> 0x20);
          auVar8._0_12_ = *(undefined1 (*) [12])((long)*pauVar22 + 8);
          auVar58 = NEON_smin(auVar8,auVar58,4);
          auVar13._12_4_ = (int)((ulong)*(undefined8 *)(puVar24 + 2) >> 0x20);
          auVar13._0_12_ = auVar18;
          auVar61 = NEON_smin(auVar13,auVar61,4);
        } while (uVar43 != 0);
        auVar58 = NEON_smin(auVar58,auVar61,4);
        iVar55 = NEON_sminv(auVar58,4);
        if (uVar33 == uVar38) goto LAB_00feab18;
      }
      lVar39 = uVar48 - uVar34;
      piVar31 = piVar31 + uVar34;
      iVar51 = iVar55;
      do {
        iVar55 = *piVar31;
        if (iVar51 <= *piVar31) {
          iVar55 = iVar51;
        }
        lVar39 = lVar39 + -1;
        piVar31 = piVar31 + 1;
        iVar51 = iVar55;
      } while (lVar39 != 0);
    }
    goto LAB_00feab18;
  }
  auVar58 = *(undefined1 (*) [16])(piVar31 + uVar33);
  uVar43 = uVar43 & 0xfffffffffffffffc;
  if (7 < (long)uVar38) {
    auVar61 = *(undefined1 (*) [16])(piVar31 + uVar33 + 4);
    lVar39 = (uVar34 & 0xfffffffffffffff8) + uVar33;
    if (0xf < (long)uVar38) {
      lVar36 = uVar33 + 8;
      pauVar35 = (undefined1 (*) [12])(piVar31 + uVar33 + 0xc);
      do {
        pauVar22 = pauVar35 + -2;
        pauVar23 = pauVar35 + -1;
        puVar24 = (undefined4 *)*pauVar35;
        auVar18 = *pauVar35;
        lVar36 = lVar36 + 8;
        pauVar35 = (undefined1 (*) [12])((long)pauVar35[2] + 8);
        auVar9._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar23 + 4) >> 0x20);
        auVar9._0_12_ = *(undefined1 (*) [12])((long)*pauVar22 + 8);
        auVar58 = NEON_smin(auVar58,auVar9,4);
        auVar14._12_4_ = (int)((ulong)*(undefined8 *)(puVar24 + 2) >> 0x20);
        auVar14._0_12_ = auVar18;
        auVar61 = NEON_smin(auVar61,auVar14,4);
      } while (lVar36 < lVar39);
    }
    auVar58 = NEON_smin(auVar58,auVar61,4);
    if ((long)(uVar34 & 0xfffffffffffffff8) < (long)uVar43) {
      auVar58 = NEON_smin(auVar58,*(undefined1 (*) [16])(piVar31 + lVar39),4);
    }
  }
  auVar61 = NEON_ext(auVar58,auVar58,8,1);
  uVar26 = NEON_sminp(auVar58._0_8_,auVar61._0_8_,4);
  uVar26 = NEON_sminp(uVar26,uVar26,4);
  lVar39 = uVar43 + uVar33;
  iVar55 = (int)uVar26;
  if (0 < (long)uVar33) {
    if (uVar33 < 8) {
      uVar41 = 0;
    }
    else {
      uVar41 = uVar33 & 0xfffffffffffffff8;
      auVar56._0_8_ = CONCAT44(iVar55,iVar55);
      auVar56._8_4_ = iVar55;
      auVar56._12_4_ = iVar55;
      pauVar35 = (undefined1 (*) [12])(piVar31 + 4);
      auVar59._8_8_ = auVar56._8_8_;
      auVar59._0_8_ = auVar56._0_8_;
      uVar34 = uVar41;
      do {
        pauVar22 = pauVar35 + -2;
        pauVar23 = pauVar35 + -1;
        puVar24 = (undefined4 *)*pauVar35;
        auVar18 = *pauVar35;
        uVar34 = uVar34 - 8;
        pauVar35 = (undefined1 (*) [12])((long)pauVar35[2] + 8);
        auVar11._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar23 + 4) >> 0x20);
        auVar11._0_12_ = *(undefined1 (*) [12])((long)*pauVar22 + 8);
        auVar56 = NEON_smin(auVar11,auVar56,4);
        auVar16._12_4_ = (int)((ulong)*(undefined8 *)(puVar24 + 2) >> 0x20);
        auVar16._0_12_ = auVar18;
        auVar59 = NEON_smin(auVar16,auVar59,4);
      } while (uVar34 != 0);
      auVar58 = NEON_smin(auVar56,auVar59,4);
      iVar55 = NEON_sminv(auVar58,4);
      if (uVar33 == uVar41) goto LAB_00feaa3c;
    }
    lVar36 = uVar33 - uVar41;
    piVar42 = piVar31 + uVar41;
    iVar51 = iVar55;
    do {
      iVar55 = *piVar42;
      if (iVar51 <= *piVar42) {
        iVar55 = iVar51;
      }
      lVar36 = lVar36 + -1;
      piVar42 = piVar42 + 1;
      iVar51 = iVar55;
    } while (lVar36 != 0);
  }
LAB_00feaa3c:
  if (lVar39 < (long)uVar48) {
    uVar38 = (long)uVar38 % 4;
    iVar51 = iVar55;
    if (7 < uVar38) {
      uVar34 = uVar38 & 0xfffffffffffffff8;
      auVar57._0_8_ = CONCAT44(iVar55,iVar55);
      auVar57._8_4_ = iVar55;
      auVar57._12_4_ = iVar55;
      lVar39 = lVar39 + uVar34;
      pauVar35 = (undefined1 (*) [12])(piVar31 + uVar33 + uVar43 + 4);
      auVar60._8_8_ = auVar57._8_8_;
      auVar60._0_8_ = auVar57._0_8_;
      uVar33 = uVar34;
      do {
        pauVar22 = pauVar35 + -2;
        pauVar23 = pauVar35 + -1;
        puVar24 = (undefined4 *)*pauVar35;
        auVar18 = *pauVar35;
        uVar33 = uVar33 - 8;
        pauVar35 = (undefined1 (*) [12])((long)pauVar35[2] + 8);
        auVar10._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar23 + 4) >> 0x20);
        auVar10._0_12_ = *(undefined1 (*) [12])((long)*pauVar22 + 8);
        auVar57 = NEON_smin(auVar10,auVar57,4);
        auVar15._12_4_ = (int)((ulong)*(undefined8 *)(puVar24 + 2) >> 0x20);
        auVar15._0_12_ = auVar18;
        auVar60 = NEON_smin(auVar15,auVar60,4);
      } while (uVar33 != 0);
      auVar58 = NEON_smin(auVar57,auVar60,4);
      iVar55 = NEON_sminv(auVar58,4);
      iVar51 = iVar55;
      if (uVar38 == uVar34) goto LAB_00feab18;
    }
    do {
      piVar42 = piVar31 + lVar39;
      lVar39 = lVar39 + 1;
      iVar55 = *piVar42;
      if (iVar51 <= *piVar42) {
        iVar55 = iVar51;
      }
      iVar51 = iVar55;
    } while (lVar39 < (long)uVar48);
  }
LAB_00feab18:
  lVar54 = (long)*(int *)((long)param_1 + 0x4c);
  lVar39 = param_2[2];
  lVar36 = *param_2;
  uVar33 = lVar54 - iVar55;
  iVar51 = iVar55 - *(int *)((long)param_2 + 0x14);
  if (iVar55 < 0) {
    iVar51 = *(int *)((long)param_2 + 0xc);
  }
  iVar52 = (int)uVar33;
  uVar5 = iVar52 + 6;
  if (-1 < (int)(iVar52 + 3U)) {
    uVar5 = iVar52 + 3U;
  }
  FUN_00d0050c(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar48,(long)(int)(uVar5 & 0xfffffffc));
  lVar6 = *(long *)(*local_70 + 8);
  lVar7 = *(long *)local_70[1];
  lVar53 = *(long *)*local_70;
  lVar49 = lVar7 - uVar33;
  lVar2 = lVar53 + lVar49 * 4;
  uStack_78 = SUB168(*local_70,8);
  local_80 = SUB168(*local_70,0);
                    /* try { // try from 00feab98 to 00feaba7 has its CatchHandler @ 00fead9c */
  local_d0 = lVar2;
  lStack_c8 = lVar6;
  local_c0 = uVar33;
  lStack_b8 = lVar7;
  local_a8 = lVar36 + (long)iVar51 * 4;
  uStack_a0 = uVar48;
  local_98 = uVar33;
  lStack_90 = (long)(int)lVar39;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  if ((0 < iVar52) && (0 < lVar6)) {
    lVar44 = (long)(int)param_1[2];
    lVar39 = param_1[5];
    lVar45 = (long)*(int *)((long)param_1 + 0x4c);
    lVar36 = (long)iVar55;
    uVar48 = uVar33;
    if ((long)uVar33 < 2) {
      uVar48 = 1;
    }
    lVar40 = (lVar7 + lVar36) - lVar54;
    lVar3 = lVar53 + lVar40 * 4;
    lVar4 = lVar39 + ((lVar36 + lVar44) - lVar45) * 4;
    lVar32 = 0;
    lVar37 = 0;
    uVar43 = uVar48 & 0x7ffffffffffffff8;
    pfVar46 = (float *)(lVar3 + 0x10);
    puVar1 = (undefined8 *)(lVar4 + 0x10);
    do {
      if ((uVar48 < 8) ||
         ((puVar28 = puVar1, pfVar29 = pfVar46, uVar34 = uVar43,
          (ulong)(lVar53 + (lVar40 + lVar7 * lVar37) * 4) <
          lVar39 + ((uVar48 + lVar36 + lVar44) - lVar45) * 4 &&
          ((ulong)(lVar39 + lVar44 * 4 + lVar45 * -4 + (long)iVar55 * 4) <
           lVar53 + (((lVar7 + uVar48 + lVar36) - lVar54) + lVar7 * lVar37) * 4)))) {
        uVar34 = 0;
LAB_00feac70:
        lVar27 = uVar48 - uVar34;
        pfVar29 = (float *)(lVar4 + uVar34 * 4);
        pfVar30 = (float *)(lVar3 + (uVar34 + lVar32) * 4);
        do {
          lVar27 = lVar27 + -1;
          *pfVar30 = *pfVar30 * SQRT(*pfVar29);
          pfVar29 = pfVar29 + 1;
          pfVar30 = pfVar30 + 1;
        } while (lVar27 != 0);
      }
      else {
        do {
          fVar19 = *(float *)(puVar28 + -2);
          fVar20 = *(float *)((long)puVar28 + -0xc);
          fVar21 = *(float *)((long)puVar28 + -4);
          uVar12 = puVar28[1];
          uVar26 = *puVar28;
          uVar17 = *(undefined8 *)pfVar29;
          uVar34 = uVar34 - 8;
          *pfVar29 = pfVar29[-2] * SQRT(*(float *)(puVar28 + -1));
          pfVar29[1] = pfVar29[-1] * SQRT(fVar21);
          pfVar29[-4] = pfVar29[-4] * SQRT(fVar19);
          pfVar29[-3] = pfVar29[-3] * SQRT(fVar20);
          pfVar29[4] = (float)*(undefined8 *)(pfVar29 + 2) * SQRT((float)uVar12);
          pfVar29[5] = (float)((ulong)*(undefined8 *)(pfVar29 + 2) >> 0x20) *
                       SQRT((float)((ulong)uVar12 >> 0x20));
          *pfVar29 = (float)uVar17 * SQRT((float)uVar26);
          pfVar29[1] = (float)((ulong)uVar17 >> 0x20) * SQRT((float)((ulong)uVar26 >> 0x20));
          puVar28 = puVar28 + 4;
          pfVar29 = pfVar29 + 8;
        } while (uVar34 != 0);
        uVar34 = uVar43;
        if (uVar48 != uVar43) goto LAB_00feac70;
      }
      lVar37 = lVar37 + 1;
      pfVar46 = pfVar46 + lVar7;
      lVar32 = lVar32 + lVar7;
    } while (lVar37 != lVar6);
  }
  local_138 = 0;
  local_e8 = 0;
  uStack_100 = uStack_78;
  local_108 = local_80;
  uStack_150 = uStack_78;
  local_158 = local_80;
  local_64 = 0x3f800000;
                    /* try { // try from 00fead20 to 00fead33 has its CatchHandler @ 00fead98 */
  local_170 = lVar2;
  lStack_168 = lVar6;
  local_160 = uVar33;
  local_148 = lVar7;
  lStack_130 = lVar49;
  local_128 = lVar7;
  lStack_120 = lVar2;
  local_118 = lVar6;
  uStack_110 = uVar33;
  local_f8 = lVar7;
  lStack_e0 = lVar49;
  local_d8 = lVar7;
  FUN_00fec0d0(param_3,&local_170,&local_64,0);
  pauVar25 = local_70;
  local_70 = (undefined1 (*) [16])0x0;
  if (pauVar25 != (undefined1 (*) [16])0x0) {
    local_160 = *(undefined8 *)(pauVar25[-1] + 8);
    lStack_168 = SUB168(*(undefined1 (*) [16])(pauVar25[-2] + 8),8);
    local_170 = SUB168(*(undefined1 (*) [16])(pauVar25[-2] + 8),0);
    lVar39 = *(long *)(pauVar25[-3] + 8);
    plVar47 = &local_170;
    do {
      plVar50 = (long *)plVar47[2];
                    /* try { // try from 00fead60 to 00fead6f has its CatchHandler @ 00feadf0 */
      uVar26 = FUN_007f0050(lVar39 + 8);
      FUN_016f194c(uVar26,plVar47);
      plVar47 = plVar50;
    } while (plVar50 != (long *)0x0);
  }
  return;
}


// ==== 00feadf4  FUN_00feadf4  size=568

long * FUN_00feadf4(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined8 uVar29;
  long *local_70;
  long *plStack_68;
  undefined1 *local_60;
  long *local_58;
  long alStack_50 [2];
  ulong local_40;
  long alStack_38 [2];
  ulong local_28;
  undefined1 auStack_18 [8];
  
  uVar2 = param_2[1];
  if ((*param_1 != *param_2) || (param_1[3] != uVar2)) {
    local_70 = alStack_50;
    plStack_68 = alStack_38;
    local_60 = auStack_18;
    local_58 = param_1;
    alStack_50[0] = *param_1;
    local_40 = param_1[3];
    alStack_38[0] = *param_2;
    local_28 = uVar2;
    FUN_00fe2124(&local_70);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (0 < (long)uVar2) {
    lVar3 = param_1[3];
    lVar16 = *param_1;
    uVar15 = 0;
    fVar19 = 0.0;
    puVar17 = (undefined8 *)(lVar16 + 0x30);
    pfVar18 = (float *)(lVar16 + lVar3 * (param_1[2] * 4 + uVar2 * -4 + 4));
    lVar10 = lVar16;
    uVar14 = uVar2;
    do {
      uVar14 = uVar14 - 1;
      fVar20 = 0.0;
      if (uVar15 != 0) {
        pfVar9 = (float *)(lVar16 + lVar3 * uVar15 * 4);
        if (uVar15 < 4) {
          fVar20 = ABS(*pfVar9);
          if (1 < uVar15) {
            uVar7 = 1;
            do {
              lVar8 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              fVar20 = fVar20 + ABS(*(float *)(lVar10 + lVar8));
            } while (uVar15 != uVar7);
          }
        }
        else {
          uVar7 = uVar15 & 0x7ffffffffffffffc;
          fVar20 = ABS((float)*(undefined8 *)pfVar9);
          fVar24 = ABS((float)((ulong)*(undefined8 *)pfVar9 >> 0x20));
          fVar21 = ABS((float)*(undefined8 *)(pfVar9 + 2));
          fVar22 = ABS((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20));
          if (7 < uVar15) {
            uVar11 = uVar15 & 0x7ffffffffffffff8;
            fVar23 = ABS(pfVar9[4]);
            fVar26 = ABS(pfVar9[5]);
            fVar27 = ABS(pfVar9[6]);
            fVar28 = ABS(pfVar9[7]);
            if (0xf < uVar15) {
              uVar13 = 8;
              puVar12 = puVar17;
              do {
                puVar1 = puVar12 + -2;
                puVar4 = puVar12 + -1;
                puVar5 = puVar12 + 1;
                uVar29 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar20 = fVar20 + ABS((float)*puVar1);
                fVar24 = fVar24 + ABS((float)((ulong)*puVar1 >> 0x20));
                fVar21 = fVar21 + ABS((float)*puVar4);
                fVar22 = fVar22 + ABS((float)((ulong)*puVar4 >> 0x20));
                fVar23 = fVar23 + ABS((float)uVar29);
                fVar26 = fVar26 + ABS((float)((ulong)uVar29 >> 0x20));
                fVar27 = fVar27 + ABS((float)*puVar5);
                fVar28 = fVar28 + ABS((float)((ulong)*puVar5 >> 0x20));
              } while (uVar13 < uVar11);
            }
            fVar20 = fVar23 + fVar20;
            fVar24 = fVar26 + fVar24;
            fVar21 = fVar27 + fVar21;
            fVar22 = fVar28 + fVar22;
            if (uVar11 < uVar7) {
              pfVar9 = pfVar9 + uVar11;
              fVar20 = fVar20 + ABS(*pfVar9);
              fVar24 = fVar24 + ABS(pfVar9[1]);
              fVar21 = fVar21 + ABS(pfVar9[2]);
              fVar22 = fVar22 + ABS(pfVar9[3]);
            }
          }
          auVar25._4_4_ = fVar24;
          auVar25._0_4_ = fVar20;
          auVar25._8_4_ = fVar21;
          auVar25._12_4_ = fVar22;
          auVar6._4_4_ = fVar24;
          auVar6._0_4_ = fVar20;
          auVar6._8_4_ = fVar21;
          auVar6._12_4_ = fVar22;
          auVar25 = NEON_ext(auVar25,auVar6,8,1);
          fVar20 = fVar20 + fVar24 + auVar25._0_4_ + auVar25._4_4_;
          if (uVar7 < uVar15) {
            do {
              lVar8 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              fVar20 = fVar20 + ABS(*(float *)(lVar10 + lVar8));
            } while (uVar15 != uVar7);
          }
        }
      }
      lVar8 = uVar2 - uVar15;
      if (lVar8 == 0) {
        fVar20 = fVar20 + 0.0;
      }
      else {
        fVar24 = ABS(*(float *)(lVar16 + uVar15 * 4 + lVar3 * (param_1[2] - lVar8) * 4));
        pfVar9 = pfVar18;
        uVar7 = uVar14;
        if (1 < lVar8) {
          do {
            uVar7 = uVar7 - 1;
            fVar24 = fVar24 + ABS(*pfVar9);
            pfVar9 = pfVar9 + lVar3;
          } while (uVar7 != 0);
        }
        fVar20 = fVar20 + fVar24;
      }
      if (fVar19 < fVar20) {
        *(float *)(param_1 + 5) = fVar20;
        fVar19 = fVar20;
      }
      uVar15 = uVar15 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + lVar3 * 4);
      lVar10 = lVar10 + lVar3 * 4;
      pfVar18 = pfVar18 + lVar3 + 1;
    } while (uVar15 != uVar2);
  }
  *(undefined1 *)((long)param_1 + 0x2c) = 1;
  local_70 = param_1;
  lVar10 = FUN_00feb02c(&local_70);
  *(uint *)(param_1 + 6) = (uint)(lVar10 != -1);
  return param_1;
}


// ==== 00feb02c  FUN_00feb02c  size=456

long FUN_00feb02c(undefined8 *param_1)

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
  undefined4 local_114;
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
  long lStack_78;
  long local_70;
  long local_68;
  
  plVar11 = (long *)*param_1;
  uVar7 = plVar11[2];
  if ((long)uVar7 < 0x20) {
    lVar4 = FUN_00feb1f4();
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
    local_98 = *plVar11 + lVar10 + plVar11[3] * lVar4 * 4;
    local_68 = plVar11[3];
    lVar13 = uVar6 - uVar3;
    lVar1 = uVar3 + lVar4;
    local_d0 = *plVar11 + plVar11[3] * lVar1 * 4 + lVar10;
    local_a0 = plVar11[3];
    lVar8 = *plVar11;
    lVar9 = plVar11[3];
    lVar12 = plVar11[3];
    lStack_c8 = lVar13;
    plStack_b8 = plVar11;
    local_b0 = lVar1;
    lStack_a8 = lVar4;
    uStack_90 = local_c0;
    local_88 = local_c0;
    plStack_80 = plVar11;
    lStack_78 = lVar4;
    local_70 = lVar4;
    lVar5 = FUN_00feb47c(&local_98);
    if (-1 < lVar5) {
      return lVar5 + lVar4;
    }
    if (0 < lVar13) {
      uStack_108 = uStack_90;
      local_110 = local_98;
      plStack_f8 = plStack_80;
      local_100 = local_88;
      lStack_e8 = local_70;
      local_f0 = lStack_78;
      local_e0 = local_68;
      if (uStack_90 != 0) {
        FUN_00feba08(&local_110,&local_d0);
      }
      local_110 = lVar8 + lVar1 * 4 + lVar9 * lVar1 * 4;
      local_114 = 0xbf800000;
      uStack_108 = lVar13;
      local_100 = lVar13;
      plStack_f8 = plVar11;
      local_f0 = lVar1;
      lStack_e8 = lVar1;
      local_e0 = lVar12;
      FUN_00febaf8(&local_110,&local_d0,&local_114);
    }
    lVar4 = lVar4 + uVar2;
    if ((long)uVar7 <= lVar4) break;
    plVar11 = (long *)*param_1;
    lVar10 = lVar10 + uVar2 * 4;
    uVar6 = uVar6 - uVar2;
  }
  return -1;
}


