// module-slam part 191 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00feb1f4  FUN_00feb1f4  [none]
//   00feb47c  FUN_00feb47c  [none]
//   00feb764  FUN_00feb764  [none]
//   00feb8b8  FUN_00feb8b8  [none]
//   00feba08  FUN_00feba08  [none]
//   00febaf8  FUN_00febaf8  [none]
//   00febbf8  FUN_00febbf8  [none]
//   00febd20  FUN_00febd20  [none]
//   00fec0d0  FUN_00fec0d0  [none]
//   00fec27c  FUN_00fec27c  [none]
//   00fec2b4  FUN_00fec2b4  [none]
//   00feca70  FUN_00feca70  [none]
//   00fed268  FUN_00fed268  [none]
//   00fed4b4  FUN_00fed4b4  [none]
//   00fedcd0  FUN_00fedcd0  [none]
//   00fee1b8  FUN_00fee1b8  [none]
//   00feea14  FUN_00feea14  [none]
//   00feeeb4  FUN_00feeeb4  [none]
//   00fef06c  FUN_00fef06c  [none]
//   00ff011c  FUN_00ff011c  [none]
//   00ff027c  FUN_00ff027c  [none]
//   00ff04d4  FUN_00ff04d4  [none]
//   00ff06dc  FUN_00ff06dc  [none]
//   00ff08c4  FUN_00ff08c4  [none]
//   00ff0be0  FUN_00ff0be0  [none]
//   00ff0fa8  FUN_00ff0fa8  [none]
//   00ff1104  FUN_00ff1104  [none]
//   00ff125c  FUN_00ff125c  [none]
//   00ff1318  FUN_00ff1318  [none]
//   00ff144c  FUN_00ff144c  [none]

// ==== 00feb1f4  FUN_00feb1f4  size=648

ulong FUN_00feb1f4(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  long local_f8;
  ulong local_f0;
  long *local_e0;
  ulong uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  float *local_c0 [2];
  ulong local_b0;
  long *plStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long local_90;
  long local_88;
  ulong uStack_80;
  ulong local_78;
  long *plStack_70;
  ulong local_68;
  undefined8 uStack_60;
  long local_58;
  undefined4 local_44;
  
  uVar14 = *(ulong *)(*param_1 + 0x10);
  if (0 < (long)uVar14) {
    lVar15 = 0;
    local_d0 = 0;
    do {
      local_e0 = (long *)*param_1;
      uVar9 = uVar14 + ~local_d0;
      uVar2 = local_d0 + 1;
      local_f8 = *local_e0 + local_d0 * 4 + local_e0[3] * uVar2 * 4;
      uStack_c8 = 1;
      local_90 = local_e0[3];
      local_88 = *local_e0;
      lVar7 = local_90 * local_d0 + local_d0;
      fVar16 = *(float *)(local_88 + lVar7 * 4);
      local_c0[0] = (float *)(local_88 + local_90 * local_d0 * 4);
      if (local_d0 != 0) {
        if (local_d0 < 4) {
          fVar17 = *local_c0[0] * *local_c0[0];
          if (1 < local_d0) {
            uVar10 = 1;
            do {
              fVar20 = *(float *)(local_88 + local_90 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (local_d0 != uVar10);
          }
        }
        else {
          fVar18 = (float)*(undefined8 *)(local_c0[0] + 2);
          fVar19 = (float)((ulong)*(undefined8 *)(local_c0[0] + 2) >> 0x20);
          fVar17 = (float)*(undefined8 *)local_c0[0];
          fVar20 = (float)((ulong)*(undefined8 *)local_c0[0] >> 0x20);
          uVar10 = local_d0 & 0x7ffffffffffffffc;
          fVar17 = fVar17 * fVar17;
          fVar20 = fVar20 * fVar20;
          fVar18 = fVar18 * fVar18;
          fVar19 = fVar19 * fVar19;
          if (7 < local_d0) {
            uVar11 = local_d0 & 0x7ffffffffffffff8;
            fVar21 = local_c0[0][4] * local_c0[0][4];
            fVar24 = local_c0[0][5] * local_c0[0][5];
            fVar25 = local_c0[0][6] * local_c0[0][6];
            fVar26 = local_c0[0][7] * local_c0[0][7];
            if (0xf < local_d0) {
              puVar12 = (undefined8 *)(local_88 + local_90 * lVar15 + 0x30);
              uVar13 = 8;
              do {
                puVar1 = puVar12 + -2;
                puVar3 = puVar12 + -1;
                puVar4 = puVar12 + 1;
                uVar31 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar27 = (float)*puVar1;
                fVar28 = (float)((ulong)*puVar1 >> 0x20);
                fVar29 = (float)*puVar3;
                fVar30 = (float)((ulong)*puVar3 >> 0x20);
                fVar17 = fVar17 + fVar27 * fVar27;
                fVar20 = fVar20 + fVar28 * fVar28;
                fVar18 = fVar18 + fVar29 * fVar29;
                fVar19 = fVar19 + fVar30 * fVar30;
                fVar27 = (float)uVar31;
                fVar28 = (float)((ulong)uVar31 >> 0x20);
                fVar29 = (float)*puVar4;
                fVar30 = (float)((ulong)*puVar4 >> 0x20);
                fVar21 = fVar21 + fVar27 * fVar27;
                fVar24 = fVar24 + fVar28 * fVar28;
                fVar25 = fVar25 + fVar29 * fVar29;
                fVar26 = fVar26 + fVar30 * fVar30;
              } while (uVar13 < uVar11);
            }
            fVar17 = fVar21 + fVar17;
            fVar20 = fVar24 + fVar20;
            fVar18 = fVar25 + fVar18;
            fVar19 = fVar26 + fVar19;
            if (uVar11 < uVar10) {
              pfVar8 = local_c0[0] + uVar11;
              fVar17 = fVar17 + *pfVar8 * *pfVar8;
              fVar20 = fVar20 + pfVar8[1] * pfVar8[1];
              fVar18 = fVar18 + pfVar8[2] * pfVar8[2];
              fVar19 = fVar19 + pfVar8[3] * pfVar8[3];
            }
          }
          auVar22._4_4_ = fVar20;
          auVar22._0_4_ = fVar17;
          auVar22._8_4_ = fVar18;
          auVar22._12_4_ = fVar19;
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar17;
          auVar5._8_4_ = fVar18;
          auVar5._12_4_ = fVar19;
          auVar22 = NEON_ext(auVar22,auVar5,8,1);
          fVar17 = fVar17 + fVar20 + auVar22._0_4_ + auVar22._4_4_;
          if (uVar10 < local_d0) {
            do {
              fVar20 = *(float *)(local_88 + local_90 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (local_d0 != uVar10);
          }
        }
        fVar16 = fVar16 - fVar17;
      }
      if (fVar16 <= 0.0) {
        return local_d0;
      }
      fVar16 = SQRT(fVar16);
      *(float *)(local_88 + lVar7 * 4) = fVar16;
      local_f0 = uVar9;
      if ((local_d0 != 0) && (0 < (long)uVar9)) {
        uStack_98 = 0;
        local_88 = local_88 + local_90 * uVar2 * 4;
        local_44 = 0xbf800000;
        uStack_60 = 0;
        uStack_d8 = uVar2;
        local_b0 = local_d0;
        plStack_a8 = local_e0;
        local_a0 = local_d0;
        uStack_80 = uVar9;
        local_78 = local_d0;
        plStack_70 = local_e0;
        local_68 = uVar2;
        local_58 = local_90;
        FUN_00feb764(&local_88,local_c0,&local_f8,&local_44);
      }
      if ((0 < (long)uVar9) && (0 < (long)local_f0)) {
        uVar9 = 0;
        lVar7 = local_e0[3];
        if ((7 < local_f0) && (lVar7 == 1)) {
          uVar9 = local_f0 & 0xfffffffffffffff8;
          pfVar8 = (float *)(local_f8 + 0x10);
          uVar10 = uVar9;
          do {
            uVar10 = uVar10 - 8;
            auVar23._0_8_ = CONCAT44(pfVar8[1] / fVar16,*pfVar8 / fVar16);
            auVar23._8_4_ = pfVar8[2] / fVar16;
            auVar23._12_4_ = pfVar8[3] / fVar16;
            *(ulong *)(pfVar8 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -2) / fVar16);
            *(ulong *)(pfVar8 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -4) / fVar16);
            *(long *)(pfVar8 + 2) = auVar23._8_8_;
            *(undefined8 *)pfVar8 = auVar23._0_8_;
            pfVar8 = pfVar8 + 8;
          } while (uVar10 != 0);
          if (local_f0 == uVar9) goto LAB_00feb234;
        }
        lVar6 = local_f0 - uVar9;
        pfVar8 = (float *)(local_f8 + uVar9 * lVar7 * 4);
        do {
          lVar6 = lVar6 + -1;
          *pfVar8 = *pfVar8 / fVar16;
          pfVar8 = pfVar8 + lVar7;
        } while (lVar6 != 0);
      }
LAB_00feb234:
      lVar15 = lVar15 + 4;
      local_d0 = uVar2;
    } while (uVar2 != uVar14);
  }
  return 0xffffffffffffffff;
}


// ==== 00feb47c  FUN_00feb47c  size=744

ulong FUN_00feb47c(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  long local_1a0;
  ulong local_198;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long lStack_168;
  long lStack_160;
  long local_158;
  ulong local_150;
  ulong uStack_148;
  undefined8 local_140;
  undefined4 local_134;
  float *local_130 [2];
  ulong local_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long lStack_f8;
  long lStack_f0;
  long local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  long local_d0;
  long lStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  ulong uStack_78;
  undefined8 local_70;
  long lStack_68;
  
  uVar14 = param_1[1];
  if (0 < (long)uVar14) {
    lVar15 = 0;
    uStack_148 = 0;
    do {
      local_e8 = param_1[6];
      lStack_c8 = *param_1;
      uVar2 = uStack_148 + 1;
      uVar9 = uVar14 + ~uStack_148;
      lVar7 = local_e8 * uVar2 * 4;
      local_1a0 = lStack_c8 + uStack_148 * 4 + lVar7;
      local_158 = param_1[6];
      lStack_170 = param_1[3];
      local_178 = param_1[2];
      lStack_160 = param_1[5];
      lStack_168 = param_1[4];
      local_188 = *param_1;
      lStack_180 = param_1[1];
      local_140 = 1;
      lStack_100 = param_1[3];
      local_108 = param_1[2];
      lStack_f0 = param_1[5];
      lStack_f8 = param_1[4];
      lStack_110 = param_1[1];
      local_118 = *param_1;
      lVar6 = local_e8 * uStack_148 + uStack_148;
      lStack_98 = param_1[3];
      local_a0 = param_1[2];
      lStack_88 = param_1[5];
      lStack_90 = param_1[4];
      local_b0 = *param_1;
      lStack_a8 = param_1[1];
      local_130[0] = (float *)(lStack_c8 + local_e8 * uStack_148 * 4);
      fVar16 = *(float *)(lStack_c8 + lVar6 * 4);
      if (uStack_148 != 0) {
        if (uStack_148 < 4) {
          fVar17 = *local_130[0] * *local_130[0];
          if (1 < uStack_148) {
            uVar10 = 1;
            do {
              fVar20 = *(float *)(lStack_c8 + local_e8 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (uStack_148 != uVar10);
          }
        }
        else {
          fVar18 = (float)*(undefined8 *)(local_130[0] + 2);
          fVar19 = (float)((ulong)*(undefined8 *)(local_130[0] + 2) >> 0x20);
          fVar17 = (float)*(undefined8 *)local_130[0];
          fVar20 = (float)((ulong)*(undefined8 *)local_130[0] >> 0x20);
          uVar10 = uStack_148 & 0x7ffffffffffffffc;
          fVar17 = fVar17 * fVar17;
          fVar20 = fVar20 * fVar20;
          fVar18 = fVar18 * fVar18;
          fVar19 = fVar19 * fVar19;
          if (7 < uStack_148) {
            uVar11 = uStack_148 & 0x7ffffffffffffff8;
            fVar21 = local_130[0][4] * local_130[0][4];
            fVar23 = local_130[0][5] * local_130[0][5];
            fVar24 = local_130[0][6] * local_130[0][6];
            fVar25 = local_130[0][7] * local_130[0][7];
            if (0xf < uStack_148) {
              puVar12 = (undefined8 *)(lStack_c8 + local_e8 * lVar15 + 0x30);
              uVar13 = 8;
              do {
                puVar1 = puVar12 + -2;
                puVar3 = puVar12 + -1;
                puVar4 = puVar12 + 1;
                uVar30 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar26 = (float)*puVar1;
                fVar27 = (float)((ulong)*puVar1 >> 0x20);
                fVar28 = (float)*puVar3;
                fVar29 = (float)((ulong)*puVar3 >> 0x20);
                fVar17 = fVar17 + fVar26 * fVar26;
                fVar20 = fVar20 + fVar27 * fVar27;
                fVar18 = fVar18 + fVar28 * fVar28;
                fVar19 = fVar19 + fVar29 * fVar29;
                fVar26 = (float)uVar30;
                fVar27 = (float)((ulong)uVar30 >> 0x20);
                fVar28 = (float)*puVar4;
                fVar29 = (float)((ulong)*puVar4 >> 0x20);
                fVar21 = fVar21 + fVar26 * fVar26;
                fVar23 = fVar23 + fVar27 * fVar27;
                fVar24 = fVar24 + fVar28 * fVar28;
                fVar25 = fVar25 + fVar29 * fVar29;
              } while (uVar13 < uVar11);
            }
            fVar17 = fVar21 + fVar17;
            fVar20 = fVar23 + fVar20;
            fVar18 = fVar24 + fVar18;
            fVar19 = fVar25 + fVar19;
            if (uVar11 < uVar10) {
              pfVar8 = local_130[0] + uVar11;
              fVar17 = fVar17 + *pfVar8 * *pfVar8;
              fVar20 = fVar20 + pfVar8[1] * pfVar8[1];
              fVar18 = fVar18 + pfVar8[2] * pfVar8[2];
              fVar19 = fVar19 + pfVar8[3] * pfVar8[3];
            }
          }
          auVar22._4_4_ = fVar20;
          auVar22._0_4_ = fVar17;
          auVar22._8_4_ = fVar18;
          auVar22._12_4_ = fVar19;
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar17;
          auVar5._8_4_ = fVar18;
          auVar5._12_4_ = fVar19;
          auVar22 = NEON_ext(auVar22,auVar5,8,1);
          fVar17 = fVar17 + fVar20 + auVar22._0_4_ + auVar22._4_4_;
          if (uVar10 < uStack_148) {
            do {
              fVar20 = *(float *)(lStack_c8 + local_e8 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (uStack_148 != uVar10);
          }
        }
        fVar16 = fVar16 - fVar17;
      }
      if (fVar16 <= 0.0) {
        return uStack_148;
      }
      fVar16 = SQRT(fVar16);
      *(float *)(lStack_c8 + lVar6 * 4) = fVar16;
      local_198 = uVar9;
      if ((uStack_148 != 0) && (0 < (long)uVar9)) {
        lStack_c8 = lStack_c8 + lVar7;
        local_134 = 0xbf800000;
        local_70 = 0;
        local_d8 = 0;
        local_150 = uVar2;
        local_120 = uStack_148;
        uStack_e0 = uStack_148;
        local_d0 = local_e8;
        local_c0 = uVar9;
        uStack_b8 = uStack_148;
        local_80 = local_e8;
        uStack_78 = uVar2;
        lStack_68 = local_e8;
        FUN_00feb8b8(&lStack_c8,local_130,&local_1a0,&local_134);
      }
      if ((0 < (long)uVar9) && (0 < (long)local_198)) {
        uVar9 = 0;
        if ((7 < local_198) && (local_158 == 1)) {
          uVar9 = local_198 & 0xfffffffffffffff8;
          pfVar8 = (float *)(local_1a0 + 0x10);
          uVar10 = uVar9;
          do {
            uVar10 = uVar10 - 8;
            *(ulong *)(pfVar8 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -2) / fVar16);
            *(ulong *)(pfVar8 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -4) / fVar16);
            pfVar8[4] = pfVar8[2] / fVar16;
            pfVar8[5] = pfVar8[3] / fVar16;
            *pfVar8 = *pfVar8 / fVar16;
            pfVar8[1] = pfVar8[1] / fVar16;
            pfVar8 = pfVar8 + 8;
          } while (uVar10 != 0);
          if (local_198 == uVar9) goto LAB_00feb4d4;
        }
        lVar6 = local_198 - uVar9;
        pfVar8 = (float *)(local_1a0 + uVar9 * local_158 * 4);
        do {
          lVar6 = lVar6 + -1;
          *pfVar8 = *pfVar8 / fVar16;
          pfVar8 = pfVar8 + local_158;
        } while (lVar6 != 0);
      }
LAB_00feb4d4:
      lVar15 = lVar15 + 4;
      uStack_148 = uVar2;
    } while (uVar2 != uVar14);
  }
  return 0xffffffffffffffff;
}


// ==== 00feb764  FUN_00feb764  size=308

void FUN_00feb764(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[2];
  if (uVar4 >> 0x3e != 0) goto LAB_00feb86c;
  local_68 = (undefined1 *)*param_2;
  uVar6 = *param_4;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar2;
        puVar5 = local_68;
        if (local_68 != (undefined1 *)0x0) goto LAB_00feb7f8;
      }
LAB_00feb86c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar5 = local_68;
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
LAB_00feb7f8:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[6];
  uStack_60 = 1;
                    /* try { // try from 00feb81c to 00feb82b has its CatchHandler @ 00feb898 */
  FUN_00a3510c(uVar6,param_1[1],param_1[2],&local_58,&local_68,*param_3,
               *(undefined8 *)(param_3[3] + 0x18));
  if ((0x8000 < uVar4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00feb8b8  FUN_00feb8b8  size=304

void FUN_00feb8b8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[2];
  if (uVar4 >> 0x3e != 0) goto LAB_00feb9bc;
  local_68 = (undefined1 *)*param_2;
  uVar6 = *param_4;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar2;
        puVar5 = local_68;
        if (local_68 != (undefined1 *)0x0) goto LAB_00feb94c;
      }
LAB_00feb9bc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar5 = local_68;
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
LAB_00feb94c:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[0xc];
  uStack_60 = 1;
                    /* try { // try from 00feb96c to 00feb97b has its CatchHandler @ 00feb9e8 */
  FUN_00a3510c(uVar6,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[9]);
  if ((0x8000 < uVar4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00feba08  FUN_00feba08  size=180

void FUN_00feba08(undefined8 *param_1,undefined8 *param_2)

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
  local_60 = param_2[2];
  uVar2 = *param_1;
  uVar3 = param_1[6];
  local_70 = 0;
  local_68 = 0;
  local_58 = lVar1;
  local_50 = lVar4;
  local_38 = lVar1;
  FUN_009a6880(&local_50,&local_60,&local_38,1);
  local_48 = local_50 * local_60;
  lStack_40 = local_58 * local_50;
                    /* try { // try from 00feba70 to 00feba87 has its CatchHandler @ 00febabc */
  FUN_00fe2dc8(lVar4,lVar1,uVar2,uVar3,*param_2,param_2[6],&local_70);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  return;
}


// ==== 00febaf8  FUN_00febaf8  size=196

void FUN_00febaf8(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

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
  undefined4 local_3c;
  long local_38;
  
  local_3c = *param_3;
  lVar1 = param_1[2];
  lVar2 = param_2[2];
  local_78 = 0;
  local_70 = 0;
  local_68 = lVar1;
  local_60 = lVar1;
  local_58 = lVar2;
  local_38 = lVar1;
  FUN_00c67744(&local_58,&local_68,&local_38,1);
  local_50 = local_58 * local_68;
  lStack_48 = local_60 * local_58;
                    /* try { // try from 00febb6c to 00febb87 has its CatchHandler @ 00febbbc */
  FUN_00f29ad8(lVar1,lVar2,*param_2,param_2[6],*param_2,param_2[6],*param_1,param_1[6],&local_3c,
               &local_78);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  return;
}


// ==== 00febbf8  FUN_00febbf8  size=264

void FUN_00febbf8(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3e != 0) goto LAB_00febcd4;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00febc84;
        }
      }
LAB_00febcd4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00febc84:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00febc98 to 00febc9b has its CatchHandler @ 00febd00 */
  FUN_00febd20(param_1[2],*param_1,param_1[1]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00febd20  FUN_00febd20  size=944

void FUN_00febd20(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  ulong uVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar21 = param_1 + (param_1 + -1) * param_3;
    lVar32 = param_4 + param_1 * 4;
    lVar23 = param_3 * -0x20 + -0x20;
    lVar9 = param_2 + lVar21 * 4;
    lVar16 = 0;
    lVar33 = param_3 * -4;
    lVar29 = lVar32 + 0x10;
    lVar12 = lVar9 + -4;
    lVar6 = lVar9 + 0x10;
    lVar31 = param_1;
    do {
      lVar3 = lVar31;
      if (7 < lVar31) {
        lVar3 = 8;
      }
      lVar17 = param_1 + lVar16 * -8;
      lVar24 = lVar9 + lVar3 * -4;
      lVar25 = lVar32 + lVar3 * -4;
      puVar34 = (undefined8 *)(lVar6 + lVar3 * -4);
      lVar10 = lVar17 * 4;
      if (7 < lVar17) {
        lVar17 = 8;
      }
      uVar13 = 0;
      uVar8 = param_4 + lVar10 + lVar17 * -4;
      lVar14 = lVar31 - lVar3;
      lVar10 = lVar9;
      lVar22 = lVar3;
      do {
        lVar22 = lVar22 + -1;
        uVar11 = ~uVar13;
        lVar19 = lVar31 + uVar11;
        fVar36 = *(float *)(param_4 + lVar19 * 4);
        if (fVar36 != 0.0) {
          uVar15 = lVar3 + uVar11;
          fVar36 = fVar36 / *(float *)(param_2 + (lVar19 + lVar19 * param_3) * 4);
          *(float *)(param_4 + lVar19 * 4) = fVar36;
          if (0 < (long)uVar15) {
            uVar28 = param_4 + (lVar19 - uVar15) * 4;
            uVar2 = param_2 + ((lVar21 - lVar17) - uVar13 * param_3) * 4 + lVar23 * lVar16;
            if ((uVar28 & 3) == 0) {
              uVar4 = -((uint)uVar28 >> 2);
              uVar28 = (ulong)uVar4 & 3;
              uVar26 = uVar15 - uVar28;
              if (uVar26 == 0 || (long)uVar15 < (long)uVar28) goto LAB_00febedc;
              uVar35 = uVar26 + 3;
              if (-1 < (long)uVar26) {
                uVar35 = uVar26;
              }
              uVar35 = uVar35 & 0xfffffffffffffffc | uVar28;
              if ((uVar4 & 3) != 0) {
                if (7 < uVar28) goto LAB_00febef0;
                goto LAB_00febed4;
              }
            }
            else {
LAB_00febedc:
              uVar26 = 0;
              uVar28 = uVar15;
              uVar35 = uVar15;
              if (uVar15 < 8) {
LAB_00febed4:
                uVar7 = 0;
              }
              else {
LAB_00febef0:
                if ((uVar8 < uVar2 + uVar28 * 4) && (uVar2 < uVar8 + uVar28 * 4)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = uVar28 & 0xfffffffffffffff8;
                  puVar18 = (undefined8 *)(lVar29 + lVar3 * -4);
                  puVar27 = puVar34;
                  uVar30 = uVar7;
                  do {
                    puVar5 = puVar27 + -1;
                    uVar37 = puVar27[-2];
                    uVar39 = puVar27[1];
                    uVar38 = *puVar27;
                    uVar30 = uVar30 - 8;
                    puVar27 = puVar27 + 4;
                    puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                           fVar36 * (float)((ulong)*puVar5 >> 0x20),
                                           (float)puVar18[-1] - fVar36 * (float)*puVar5);
                    puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                           fVar36 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar18[-2] - fVar36 * (float)uVar37);
                    puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                          fVar36 * (float)((ulong)uVar39 >> 0x20),
                                          (float)puVar18[1] - fVar36 * (float)uVar39);
                    *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                        fVar36 * (float)((ulong)uVar38 >> 0x20),
                                        (float)*puVar18 - fVar36 * (float)uVar38);
                    puVar18 = puVar18 + 4;
                  } while (uVar30 != 0);
                  if (uVar28 == uVar7) goto LAB_00febf74;
                }
              }
              do {
                lVar19 = uVar7 * 4;
                uVar7 = uVar7 + 1;
                *(float *)(lVar25 + lVar19) =
                     *(float *)(lVar25 + lVar19) - *(float *)(lVar24 + lVar19) * fVar36;
              } while (uVar28 != uVar7);
            }
LAB_00febf74:
            if (3 < (long)uVar26) {
              lVar19 = lVar3 * -4 + uVar28 * 4;
              do {
                uVar38 = ((undefined8 *)(lVar10 + lVar19))[1];
                uVar37 = *(undefined8 *)(lVar10 + lVar19);
                uVar40 = ((undefined8 *)(lVar32 + lVar19))[1];
                uVar39 = *(undefined8 *)(lVar32 + lVar19);
                uVar28 = uVar28 + 4;
                ((undefined8 *)(lVar32 + lVar19))[1] =
                     CONCAT44((float)((ulong)uVar40 >> 0x20) -
                              fVar36 * (float)((ulong)uVar38 >> 0x20),
                              (float)uVar40 - fVar36 * (float)uVar38);
                *(undefined8 *)(lVar32 + lVar19) =
                     CONCAT44((float)((ulong)uVar39 >> 0x20) -
                              fVar36 * (float)((ulong)uVar37 >> 0x20),
                              (float)uVar39 - fVar36 * (float)uVar37);
                lVar19 = lVar19 + 0x10;
              } while ((long)uVar28 < (long)uVar35);
            }
            if ((long)uVar35 < (long)uVar15) {
              uVar15 = (lVar17 + uVar11) - uVar35;
              uVar11 = uVar35;
              if ((7 < uVar15) &&
                 ((lVar12 + lVar23 * lVar16 + (param_3 * -4 + -4) * uVar13 <= uVar8 + uVar35 * 4 ||
                  (param_4 + ((param_1 + -1 + lVar16 * -8) - uVar13) * 4 <= uVar2 + uVar35 * 4)))) {
                uVar11 = uVar35 + (uVar15 & 0xfffffffffffffff8);
                uVar28 = lVar22 - uVar35 & 0xfffffffffffffff8;
                lVar19 = lVar3 * -4 + uVar35 * 4;
                do {
                  puVar27 = (undefined8 *)(lVar10 + lVar19);
                  puVar18 = (undefined8 *)(lVar29 + lVar19);
                  uVar37 = *puVar27;
                  uVar39 = puVar27[3];
                  uVar38 = puVar27[2];
                  uVar28 = uVar28 - 8;
                  lVar19 = lVar19 + 0x20;
                  puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                         fVar36 * (float)((ulong)puVar27[1] >> 0x20),
                                         (float)puVar18[-1] - fVar36 * (float)puVar27[1]);
                  puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                         fVar36 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar18[-2] - fVar36 * (float)uVar37);
                  puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                        fVar36 * (float)((ulong)uVar39 >> 0x20),
                                        (float)puVar18[1] - fVar36 * (float)uVar39);
                  *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                      fVar36 * (float)((ulong)uVar38 >> 0x20),
                                      (float)*puVar18 - fVar36 * (float)uVar38);
                } while (uVar28 != 0);
                if (uVar15 == (uVar15 & 0xfffffffffffffff8)) goto LAB_00febe38;
              }
              lVar19 = uVar11 - lVar3;
              do {
                lVar20 = lVar19 * 4;
                lVar19 = lVar19 + 1;
                *(float *)(lVar32 + lVar20) =
                     *(float *)(lVar32 + lVar20) - *(float *)(lVar10 + lVar20) * fVar36;
              } while (uVar13 + lVar19 != -1);
            }
          }
        }
LAB_00febe38:
        uVar13 = uVar13 + 1;
        puVar34 = (undefined8 *)((long)puVar34 + lVar33);
        lVar24 = lVar24 + lVar33;
        lVar10 = lVar10 + lVar33;
      } while ((long)uVar13 < lVar3);
      if (0 < lVar14) {
        local_80[2] = param_2 + lVar14 * param_3 * 4;
        local_80[0] = param_4 + lVar14 * 4;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00f467b8(0xbf800000,lVar14,lVar3,local_80 + 2,local_80,param_4,1);
      }
      lVar29 = lVar29 + -0x20;
      lVar32 = lVar32 + -0x20;
      lVar3 = lVar31 + -8;
      lVar16 = lVar16 + 1;
      lVar6 = lVar6 + lVar23;
      lVar9 = lVar9 + lVar23;
      bVar1 = 7 < lVar31;
      lVar31 = lVar3;
    } while (lVar3 != 0 && bVar1);
  }
  return;
}


// ==== 00fec0d0  FUN_00fec0d0  size=368

void FUN_00fec0d0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  void *__s;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  undefined4 local_64;
  long local_58;
  
  uVar2 = param_2[10];
  local_64 = *param_3;
  uVar3 = param_2[0x13];
  if ((param_4 & 1) == 0) {
    lVar4 = param_1[2];
    if (0 < lVar4) {
      pvVar6 = (void *)*param_1;
      lVar7 = param_1[3];
      lVar5 = 0;
      __s = pvVar6;
      do {
        lVar1 = param_1[1];
        lVar4 = lVar1;
        if (lVar5 <= lVar1) {
          lVar4 = lVar5;
        }
        if (lVar4 < 1) {
          lVar4 = 0;
          if (0 < lVar1) goto LAB_00fec188;
        }
        else {
          memset(__s,0,lVar4 << 2);
          if (lVar4 < (long)param_1[1]) {
LAB_00fec188:
            *(undefined4 *)((long)pvVar6 + (lVar4 + lVar4 * lVar7) * 4) = 0;
          }
        }
        lVar4 = param_1[2];
        lVar5 = lVar5 + 1;
        __s = (void *)((long)__s + lVar7 * 4);
      } while (lVar5 < lVar4);
    }
  }
  else {
    lVar4 = param_1[2];
  }
  lVar5 = param_2[2];
  local_a0 = 0;
  local_98 = 0;
  local_90 = lVar4;
  local_88 = lVar4;
  local_80 = lVar5;
  local_58 = lVar4;
  FUN_00c67744(&local_80,&local_90,&local_58,1);
  local_78 = local_80 * local_90;
  lStack_70 = local_88 * local_80;
                    /* try { // try from 00fec1e4 to 00fec1ff has its CatchHandler @ 00fec240 */
  FUN_00f29ad8(lVar4,lVar5,*param_2,param_2[9],uVar2,uVar3,*param_1,param_1[3],&local_64,&local_a0);
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  return;
}


// ==== 00fec27c  FUN_00fec27c  size=56

void FUN_00fec27c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  FUN_00fec2b4(param_1,param_2,param_5,param_6);
  FUN_00feca70(param_1,param_3,param_4);
  return;
}


// ==== 00fec2b4  FUN_00fec2b4  size=1880

void FUN_00fec2b4(long *param_1,undefined8 *param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ulong uVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 uVar21;
  long *plVar22;
  long lVar23;
  long *plVar24;
  int *piVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  long lVar29;
  float *pfVar30;
  long lVar31;
  undefined8 *puVar32;
  ulong uVar33;
  long lVar34;
  float *pfVar35;
  undefined8 *puVar36;
  float *pfVar37;
  undefined8 *puVar38;
  long lVar39;
  long lVar40;
  void *__s;
  float *pfVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar47 [16];
  undefined8 uVar51;
  long *local_198;
  long *local_190;
  long *plStack_188;
  undefined1 *local_180;
  long *local_178;
  long lStack_170;
  long local_158;
  long lStack_150;
  long local_148;
  long local_140;
  long lStack_138;
  long local_130;
  undefined8 *local_128;
  long lStack_120;
  long local_118;
  long local_108;
  long lStack_100;
  long local_f8;
  float *local_f0;
  ulong local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_b8;
  long lStack_b0;
  long local_a8;
  undefined1 auStack_a0 [8];
  long local_98 [2];
  long local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar31 = param_2[4];
  if (param_4 == 0) {
    FUN_00fee1b8(param_1,param_2,param_3);
    uVar21 = param_2[3];
    iVar20 = (int)uVar21;
  }
  else {
    uVar21 = param_2[3];
    iVar20 = (int)uVar21;
  }
  if (iVar20 < 1) {
    lVar39 = 0x7fffffff;
  }
  else {
    lVar39 = 0;
    iVar20 = 0x7fffffff;
    do {
      lVar23 = lVar31 + param_3;
      piVar25 = (int *)(param_2[1] + lVar39 * 0x18);
      iVar8 = *piVar25;
      iVar6 = iVar8;
      if (iVar20 <= iVar8) {
        iVar6 = iVar20;
      }
      if (iVar8 != (int)param_3) {
        plVar22 = (long *)*param_2;
        plVar27 = (long *)param_1[3];
        lVar17 = (long)(int)param_1[2];
        lVar15 = (long)*(int *)((long)param_1 + 0x4c);
        lVar26 = param_2[1] + lVar39 * 0x18;
        local_e8 = param_2[4];
        local_d8 = *plVar22;
        local_d0 = plVar22[1];
        local_c8 = plVar22[2];
        lVar29 = *plVar27;
        local_118 = plVar27[2];
        local_158 = lVar17 - lVar15;
        lStack_100 = local_158 + param_3;
        local_e0 = (long)*(short *)(lVar26 + 0x10);
        lStack_78 = plVar27[1];
        local_80 = *plVar27;
        local_140 = lVar29 + lStack_100 * 4 + local_118 * local_158 * 4;
        lStack_b0 = (long)(int)*(undefined8 *)(lVar26 + 8);
        local_f0 = (float *)(local_d8 + lStack_b0 * local_d0 * 4);
        local_b8 = 0;
        lVar34 = (long)*piVar25;
        local_180 = (undefined1 *)(long)*(short *)(lVar26 + 0x10);
        lStack_150 = lVar34 + local_158;
        local_190 = (long *)(*plVar27 + lStack_150 * 4 + plVar27[2] * local_158 * 4);
        local_148 = plVar27[2];
        lStack_170 = plVar27[1];
        plStack_188 = (long *)lVar23;
        lStack_138 = lVar23;
        local_108 = local_158;
        local_f8 = local_118;
        local_a8 = local_d0;
        if (((long)local_e8 < 1) || (0x13 < (long)(lVar23 + local_e8 + (long)local_180))) {
          local_98[0] = CONCAT44(local_98[0]._4_4_,0x3f800000);
          local_130 = lVar31;
          FUN_00ff3c58(&local_190,&local_140,&local_f0,local_98);
        }
        else {
          local_130 = lVar31;
          if (0 < lVar23) {
            uVar14 = local_e8 & 0xfffffffffffffffc;
            lVar40 = param_3 + local_118 * local_158;
            lVar2 = local_d8 + local_d0 * lStack_b0 * 4;
            pfVar3 = (float *)(local_d8 + (local_d0 * lStack_b0 + uVar14) * 4);
            lVar4 = lVar29 + ((lVar40 + lVar17) - lVar15) * 4;
            lVar26 = 0;
            uVar28 = local_e8 & 0xfffffffffffffff8;
            lVar34 = *plVar27 + ((lVar17 + plVar27[2] * local_158 + lVar34) - lVar15) * 4;
            puVar32 = (undefined8 *)(lVar4 + 0x30);
            pfVar41 = (float *)(lVar29 + ((lVar40 + uVar14 + lVar17) - lVar15) * 4);
            pfVar35 = (float *)(lVar4 + 4);
            do {
              if (0 < (long)local_180) {
                lVar15 = lVar26 * local_148;
                pfVar5 = (float *)(local_140 + lVar26 * local_118 * 4);
                if (local_e8 < 4) {
                  if ((long)local_e8 < 2) {
                    lVar15 = 0;
                    pfVar18 = local_f0;
                    do {
                      lVar17 = lVar15 * 4;
                      fVar42 = *pfVar18;
                      lVar15 = lVar15 + 1;
                      pfVar18 = pfVar18 + local_d0;
                      *(float *)(lVar34 + lVar17) = *pfVar5 + fVar42 * *(float *)(lVar34 + lVar17);
                    } while (lVar15 < (long)local_180);
                  }
                  else {
                    lVar17 = 0;
                    pfVar18 = (float *)(lVar2 + 4);
                    do {
                      fVar42 = *pfVar5 * local_f0[lVar17 * local_d0];
                      pfVar16 = pfVar35;
                      pfVar30 = pfVar18;
                      lVar29 = local_e8 - 1;
                      do {
                        lVar29 = lVar29 + -1;
                        fVar42 = *pfVar16 + *pfVar30 * fVar42;
                        pfVar16 = pfVar16 + 1;
                        pfVar30 = pfVar30 + 1;
                      } while (lVar29 != 0);
                      lVar29 = (lVar17 + lVar15) * 4;
                      lVar17 = lVar17 + 1;
                      pfVar18 = pfVar18 + local_d0;
                      *(float *)((long)local_190 + lVar29) =
                           fVar42 + *(float *)((long)local_190 + lVar29);
                    } while (lVar17 < (long)local_180);
                  }
                }
                else if ((long)local_e8 < 8) {
                  lVar17 = 0;
                  pfVar18 = pfVar3;
                  do {
                    pfVar16 = local_f0 + lVar17 * local_d0;
                    fVar42 = (float)*(undefined8 *)pfVar5 * *pfVar16;
                    fVar46 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * pfVar16[1];
                    fVar43 = (float)*(undefined8 *)(pfVar5 + 2) * pfVar16[2];
                    fVar48 = (float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * pfVar16[3];
                    auVar47._4_4_ = fVar46;
                    auVar47._0_4_ = fVar42;
                    auVar47._8_4_ = fVar43;
                    auVar47._12_4_ = fVar48;
                    auVar13._4_4_ = fVar46;
                    auVar13._0_4_ = fVar42;
                    auVar13._8_4_ = fVar43;
                    auVar13._12_4_ = fVar48;
                    auVar47 = NEON_ext(auVar47,auVar13,8,1);
                    fVar42 = fVar42 + fVar46 + auVar47._0_4_ + auVar47._4_4_;
                    pfVar16 = pfVar41;
                    pfVar30 = pfVar18;
                    uVar33 = local_e8 & 3;
                    if ((long)uVar14 < (long)local_e8) {
                      do {
                        uVar33 = uVar33 - 1;
                        fVar42 = *pfVar16 + *pfVar30 * fVar42;
                        pfVar16 = pfVar16 + 1;
                        pfVar30 = pfVar30 + 1;
                      } while (uVar33 != 0);
                    }
                    lVar29 = (lVar17 + lVar15) * 4;
                    lVar17 = lVar17 + 1;
                    pfVar18 = pfVar18 + local_d0;
                    *(float *)((long)local_190 + lVar29) =
                         fVar42 + *(float *)((long)local_190 + lVar29);
                  } while (lVar17 < (long)local_180);
                }
                else {
                  lVar17 = 0;
                  pfVar18 = pfVar5 + uVar28;
                  pfVar16 = pfVar3;
                  puVar19 = (undefined8 *)(lVar2 + 0x30);
                  do {
                    pfVar30 = local_f0 + lVar17 * local_d0;
                    fVar42 = (float)*(undefined8 *)pfVar5 * (float)*(undefined8 *)pfVar30;
                    fVar43 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) *
                             (float)((ulong)*(undefined8 *)pfVar30 >> 0x20);
                    fVar44 = (float)*(undefined8 *)(pfVar5 + 2) *
                             (float)*(undefined8 *)(pfVar30 + 2);
                    fVar45 = (float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) *
                             (float)((ulong)*(undefined8 *)(pfVar30 + 2) >> 0x20);
                    fVar46 = pfVar5[4] * (float)*(undefined8 *)(pfVar30 + 4);
                    fVar48 = pfVar5[5] * (float)((ulong)*(undefined8 *)(pfVar30 + 4) >> 0x20);
                    fVar49 = pfVar5[6] * (float)*(undefined8 *)(pfVar30 + 6);
                    fVar50 = pfVar5[7] * (float)((ulong)*(undefined8 *)(pfVar30 + 6) >> 0x20);
                    if (0xf < (long)local_e8) {
                      lVar29 = 8;
                      puVar36 = puVar19;
                      puVar38 = puVar32;
                      do {
                        puVar1 = puVar36 + -2;
                        puVar9 = puVar36 + -1;
                        puVar10 = puVar36 + 1;
                        uVar21 = *puVar36;
                        lVar29 = lVar29 + 8;
                        puVar36 = puVar36 + 4;
                        fVar42 = fVar42 + (float)puVar38[-2] * (float)*puVar1;
                        fVar43 = fVar43 + (float)((ulong)puVar38[-2] >> 0x20) *
                                          (float)((ulong)*puVar1 >> 0x20);
                        fVar44 = fVar44 + (float)puVar38[-1] * (float)*puVar9;
                        fVar45 = fVar45 + (float)((ulong)puVar38[-1] >> 0x20) *
                                          (float)((ulong)*puVar9 >> 0x20);
                        fVar46 = fVar46 + (float)*puVar38 * (float)uVar21;
                        fVar48 = fVar48 + (float)((ulong)*puVar38 >> 0x20) *
                                          (float)((ulong)uVar21 >> 0x20);
                        fVar49 = fVar49 + (float)puVar38[1] * (float)*puVar10;
                        fVar50 = fVar50 + (float)((ulong)puVar38[1] >> 0x20) *
                                          (float)((ulong)*puVar10 >> 0x20);
                        puVar38 = puVar38 + 4;
                      } while (lVar29 < (long)uVar28);
                    }
                    fVar46 = fVar46 + fVar42;
                    fVar48 = fVar48 + fVar43;
                    fVar49 = fVar49 + fVar44;
                    fVar50 = fVar50 + fVar45;
                    if ((long)uVar28 < (long)uVar14) {
                      uVar51 = *(undefined8 *)(pfVar30 + uVar28 + 2);
                      uVar21 = *(undefined8 *)(pfVar30 + uVar28);
                      fVar46 = fVar46 + *pfVar18 * (float)uVar21;
                      fVar48 = fVar48 + pfVar18[1] * (float)((ulong)uVar21 >> 0x20);
                      fVar49 = fVar49 + pfVar18[2] * (float)uVar51;
                      fVar50 = fVar50 + pfVar18[3] * (float)((ulong)uVar51 >> 0x20);
                    }
                    auVar11._4_4_ = fVar48;
                    auVar11._0_4_ = fVar46;
                    auVar11._8_4_ = fVar49;
                    auVar11._12_4_ = fVar50;
                    auVar12._4_4_ = fVar48;
                    auVar12._0_4_ = fVar46;
                    auVar12._8_4_ = fVar49;
                    auVar12._12_4_ = fVar50;
                    auVar47 = NEON_ext(auVar11,auVar12,8,1);
                    fVar42 = fVar46 + fVar48 + auVar47._0_4_ + auVar47._4_4_;
                    pfVar30 = pfVar41;
                    pfVar37 = pfVar16;
                    uVar33 = local_e8 & 3;
                    if ((long)uVar14 < (long)local_e8) {
                      do {
                        uVar33 = uVar33 - 1;
                        fVar42 = *pfVar30 + *pfVar37 * fVar42;
                        pfVar30 = pfVar30 + 1;
                        pfVar37 = pfVar37 + 1;
                      } while (uVar33 != 0);
                    }
                    lVar29 = (lVar17 + lVar15) * 4;
                    lVar17 = lVar17 + 1;
                    puVar19 = (undefined8 *)((long)puVar19 + local_d0 * 4);
                    pfVar16 = pfVar16 + local_d0;
                    *(float *)((long)local_190 + lVar29) =
                         fVar42 + *(float *)((long)local_190 + lVar29);
                  } while (lVar17 < (long)local_180);
                }
              }
              lVar26 = lVar26 + 1;
              pfVar41 = pfVar41 + local_118;
              puVar32 = (undefined8 *)((long)puVar32 + local_118 * 4);
              lVar34 = lVar34 + local_148 * 4;
              pfVar35 = pfVar35 + local_118;
            } while (lVar26 < lVar23);
          }
        }
        uVar21 = param_2[3];
      }
      lVar39 = lVar39 + 1;
      iVar20 = iVar6;
    } while (lVar39 < (int)uVar21);
    lVar39 = (long)iVar6;
  }
  lVar17 = lVar31 + param_3;
  FUN_00d0050c(&local_198,*(undefined8 *)(*param_1 + 0x10),lVar17,lVar31);
  plVar22 = local_198;
  plVar27 = (long *)param_1[3];
  plStack_188 = (long *)plVar27[1];
  local_190 = (long *)*plVar27;
  lVar15 = plVar27[2];
  lVar23 = param_2[3];
  if (lVar23 != 0) {
    lVar34 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
    lVar26 = lVar34 + param_3;
    lVar29 = *plVar27 + lVar26 * 4 + lVar15 * lVar34 * 4;
    plVar27 = (long *)(param_2[1] + 8);
    do {
      if ((int)plVar27[-1] == (int)param_3) {
        plVar24 = (long *)*param_2;
        lStack_b0 = *plVar27;
        local_d8 = *plVar24;
        local_d0 = plVar24[1];
        local_c8 = plVar24[2];
        local_f0 = (float *)(local_d8 + local_d0 * lStack_b0 * 4);
        local_b8 = 0;
        local_140 = lVar29;
        lStack_138 = lVar17;
        local_128 = local_190;
        lStack_120 = (long)plStack_188;
        local_118 = lVar15;
        local_108 = lVar34;
        lStack_100 = lVar26;
        local_f8 = lVar15;
        local_e8 = lVar31;
        local_e0 = lVar31;
        local_a8 = local_d0;
        if ((lVar31 < 1) || (0x13 < local_198[1] + lVar31 + local_198[2])) {
          __s = (void *)*local_198;
          uVar28 = local_198[2] * local_198[1];
          uVar14 = uVar28 + 3;
          if (-1 < (long)uVar28) {
            uVar14 = uVar28;
          }
          uVar33 = uVar14 & 0xfffffffffffffffc;
          local_130 = lVar31;
          if (3 < (long)uVar28) {
            uVar7 = uVar33;
            if ((long)uVar33 < 5) {
              uVar7 = 4;
            }
            memset(__s,0,uVar7 << 2);
          }
          if ((long)uVar33 < (long)uVar28) {
            memset((void *)((long)__s + uVar33 * 4),0,uVar28 * 4 + ((long)uVar14 >> 2) * -0x10);
          }
          local_80 = CONCAT44(local_80._4_4_,0x3f800000);
                    /* try { // try from 00fec904 to 00fec917 has its CatchHandler @ 00feca14 */
          FUN_00ff4590(plVar22,&local_140,&local_f0,&local_80);
        }
        else {
                    /* try { // try from 00fec880 to 00fec893 has its CatchHandler @ 00feca14 */
          local_130 = lVar31;
          FUN_00ff426c(local_198,&local_140,&local_f0,&local_80);
        }
        plVar27 = (long *)param_1[3];
        local_180 = auStack_a0;
        local_108 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
        lStack_100 = local_108 + param_3;
        local_140 = *plVar27 + lStack_100 * 4 + plVar27[2] * local_108 * 4;
        lStack_120 = plVar27[1];
        local_128 = (undefined8 *)*plVar27;
        local_118 = plVar27[2];
        local_190 = local_98;
        local_80 = *plVar22;
        local_70 = plVar22[2];
        plStack_188 = &local_80;
        local_178 = &local_140;
                    /* try { // try from 00fec990 to 00fec997 has its CatchHandler @ 00feca10 */
        lStack_138 = lVar17;
        local_130 = lVar31;
        local_f8 = local_118;
        local_98[0] = local_140;
        local_88 = local_118;
        FUN_00f44fcc(&local_190);
                    /* try { // try from 00fec99c to 00fec9a7 has its CatchHandler @ 00feca0c */
        FUN_00fe1ccc(param_1,lVar39,lVar17 - lVar39);
        plVar22 = local_198;
        local_198 = (long *)0x0;
        if (plVar22 != (long *)0x0) {
          lStack_138 = plVar22[-2];
          local_140 = plVar22[-3];
          local_130 = plVar22[-1];
          lVar31 = plVar22[-5];
          plVar22 = &local_140;
          do {
            plVar27 = (long *)plVar22[2];
                    /* try { // try from 00fec9d4 to 00fec9e3 has its CatchHandler @ 00feca6c */
            uVar21 = FUN_007f0050(lVar31 + 8);
            FUN_016f194c(uVar21,plVar22);
            plVar22 = plVar27;
          } while (plVar27 != (long *)0x0);
        }
        return;
      }
      lVar23 = lVar23 + -1;
      plVar27 = plVar27 + 3;
    } while (lVar23 != 0);
  }
                    /* try { // try from 00fec7f8 to 00fec813 has its CatchHandler @ 00feca18 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",0x30);
}


// ==== 00feca70  FUN_00feca70  size=1684

void FUN_00feca70(long *param_1,long param_2,long *param_3)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  short sVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  short *psVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  long lVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  void *__s;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  long local_168;
  long lStack_160;
  long local_150;
  long lStack_148;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  undefined8 local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  ulong local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long *local_68;
  
  uVar23 = param_3[1];
  iVar22 = (int)uVar23;
  uVar24 = (ulong)iVar22;
  FUN_00f2d5e8(&local_68,*(undefined8 *)(*param_1 + 0x10),uVar24,uVar24);
  lVar26 = param_3[2];
  if (lVar26 == param_3[1]) {
    if (0 < lVar26) {
      lVar13 = param_3[3];
      pfVar11 = (float *)*param_3;
      fVar32 = -1.0;
      pfVar14 = pfVar11;
      lVar17 = lVar26;
      do {
        fVar33 = *pfVar14;
        pfVar14 = pfVar14 + lVar13 + 1;
        fVar5 = ABS(fVar33);
        if (ABS(fVar33) <= fVar32) {
          fVar5 = fVar32;
        }
        fVar32 = fVar5;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      lVar17 = 0;
      pfVar14 = pfVar11;
      do {
        if (lVar17 != 0) {
          lVar18 = 0;
          pfVar20 = pfVar14;
          do {
            if ((ABS(fVar32) * 1e-05 < ABS(pfVar11[lVar18])) ||
               (ABS(fVar32) * 1e-05 < ABS(*pfVar20))) goto LAB_00fecb7c;
            lVar18 = lVar18 + 1;
            pfVar20 = pfVar20 + lVar13;
          } while (lVar17 != lVar18);
        }
        lVar17 = lVar17 + 1;
        pfVar14 = pfVar14 + 1;
        pfVar11 = pfVar11 + lVar13;
      } while (lVar17 != lVar26);
    }
    __s = (void *)*local_68;
    uVar29 = local_68[2] * local_68[1];
    uVar9 = uVar29 + 3;
    if (-1 < (long)uVar29) {
      uVar9 = uVar29;
    }
    uVar31 = uVar9 & 0xfffffffffffffffc;
    if (3 < (long)uVar29) {
      uVar2 = uVar31;
      if ((long)uVar31 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar31 < (long)uVar29) {
      memset((void *)((long)__s + uVar31 * 4),0,uVar29 * 4 + ((long)uVar9 >> 2) * -0x10);
    }
    lVar17 = local_68[1];
    lVar26 = local_68[2];
    if (lVar17 <= local_68[2]) {
      lVar26 = lVar17;
    }
    if (0 < lVar26) {
      lVar13 = param_3[3];
      pfVar11 = (float *)*local_68;
      pfVar14 = (float *)*param_3;
      do {
        fVar32 = *pfVar14;
        lVar26 = lVar26 + -1;
        pfVar14 = pfVar14 + lVar13 + 1;
        *pfVar11 = SQRT(fVar32);
        pfVar11 = pfVar11 + lVar17 + 1;
      } while (lVar26 != 0);
    }
  }
  else {
LAB_00fecb7c:
                    /* try { // try from 00fecb84 to 00fecb93 has its CatchHandler @ 00fed1c4 */
    FUN_00feeeb4(&local_110,*(undefined8 *)(*param_1 + 0x10),uVar24,1);
                    /* try { // try from 00fecb9c to 00fecbab has its CatchHandler @ 00fed170 */
    FUN_00d00fa4(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar24,1);
                    /* try { // try from 00fecbb4 to 00fecbbb has its CatchHandler @ 00fed11c */
    iVar7 = FUN_00fed268(param_3,local_110,local_70,local_68);
    if ((iVar7 != iVar22) && ((*(uint *)(PTR_PTR_019a2eb8 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 00fecbdc to 00fecbef has its CatchHandler @ 00fed10c */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2eb8,*(undefined8 *)(PTR_PTR_019a2eb8 + 8),
                         "Numerically rank-deficient Q matrix provided to addRWNoisePartial.",0x42);
    }
    lVar26 = local_70;
    local_70 = 0;
    if (lVar26 != 0) {
      lStack_b8 = *(undefined8 *)(lVar26 + -0x10);
      local_c0 = *(long *)(lVar26 + -0x18);
      local_b0 = *(undefined8 *)(lVar26 + -8);
      lVar26 = *(long *)(lVar26 + -0x28);
      plVar16 = &local_c0;
      do {
        plVar25 = (long *)plVar16[2];
                    /* try { // try from 00fecc1c to 00fecc2b has its CatchHandler @ 00fed220 */
        uVar8 = FUN_007f0050(lVar26 + 8);
        FUN_016f194c(uVar8,plVar16);
        plVar16 = plVar25;
      } while (plVar25 != (long *)0x0);
    }
    lVar26 = local_110;
    local_110 = 0;
    if (lVar26 != 0) {
      lStack_b8 = *(undefined8 *)(lVar26 + -0x10);
      local_c0 = *(long *)(lVar26 + -0x18);
      local_b0 = *(undefined8 *)(lVar26 + -8);
      lVar26 = *(long *)(lVar26 + -0x28);
      plVar16 = &local_c0;
      do {
        plVar25 = (long *)plVar16[2];
                    /* try { // try from 00fecc60 to 00fecc6f has its CatchHandler @ 00fed21c */
        uVar8 = FUN_007f0050(lVar26 + 8);
        FUN_016f194c(uVar8,plVar16);
        plVar16 = plVar25;
      } while (plVar25 != (long *)0x0);
    }
  }
  if ((int)*(ulong *)(param_2 + 0x18) < 1) {
    iVar7 = -1;
    uVar28 = 0xffffffff;
    cVar3 = (char)param_1[10];
    lVar26 = -1;
  }
  else {
    uVar9 = 0;
    psVar15 = (short *)(*(long *)(param_2 + 8) + 0x10);
    iVar30 = -1;
    uVar27 = 0xffffffff;
    do {
      piVar1 = (int *)(psVar15 + -8);
      sVar4 = *psVar15;
      psVar15 = psVar15 + 0xc;
      iVar7 = *piVar1 + (int)sVar4;
      uVar28 = (int)uVar9;
      if (iVar7 <= iVar30) {
        uVar28 = uVar27;
      }
      uVar9 = uVar9 + 1;
      if (iVar7 <= iVar30) {
        iVar7 = iVar30;
      }
      iVar30 = iVar7;
      uVar27 = uVar28;
    } while ((*(ulong *)(param_2 + 0x18) & 0xffffffff) != uVar9);
    cVar3 = (char)param_1[10];
    lVar26 = (long)iVar7;
  }
  if (cVar3 == '\0') {
    iVar7 = *(int *)((long)param_1 + 0x4c);
    lVar13 = (long)iVar7;
    lVar18 = (long)(int)param_1[2];
    lVar17 = -lVar13;
    if (*(long *)(param_1[8] + -0x78) == 0) {
      if (0 < iVar7) {
        do {
          if (1e-05 < ABS(*(float *)(param_1[4] + lVar18 * 4 + lVar17 * 4))) goto LAB_00fecea8;
          bVar6 = lVar17 != -1;
          lVar17 = lVar17 + 1;
        } while (bVar6);
      }
      lVar21 = 0;
      lVar17 = 0;
    }
    else {
LAB_00fecea8:
      lVar17 = param_1[4] + lVar18 * 4 + lVar13 * -4;
      lVar21 = lVar26;
    }
    plVar16 = (long *)param_1[3];
    iVar7 = (int)param_1[2] - iVar7;
    local_d8 = (long)iVar7;
    lStack_80 = local_d8 + lVar13;
    lVar19 = param_1[5];
    local_c0 = *plVar16 + lStack_80 * 4 + plVar16[2] * local_d8 * 4;
    lStack_a0 = plVar16[1];
    local_a8 = *plVar16;
    local_98 = plVar16[2];
    local_110 = *plVar16 + (long)iVar7 * 4 + plVar16[2] * local_d8 * 4;
    lStack_f0 = plVar16[1];
    local_f8 = *plVar16;
    local_e8 = plVar16[2];
                    /* try { // try from 00fed02c to 00fed03f has its CatchHandler @ 00fed108 */
    local_108 = lVar13;
    lStack_100 = lVar13;
    lStack_d0 = local_d8;
    local_c8 = local_e8;
    lStack_b8 = lVar26;
    local_b0 = uVar24;
    local_88 = local_d8;
    local_78 = local_98;
    FUN_00fed4b4(param_2,&local_c0,&local_110,uVar28,local_68,*(undefined8 *)(*param_1 + 0x10));
    local_128 = (long)*(int *)((long)param_1 + 0x4c) + (long)iVar22;
    lVar12 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
    lStack_120 = ((long *)param_1[3])[2];
    local_168 = lVar19 + lVar18 * 4 + lVar13 * -4;
    local_138 = *(long *)param_1[3] + lVar12 * 4 + lStack_120 * lVar12 * 4;
                    /* try { // try from 00fed088 to 00fed09b has its CatchHandler @ 00fed104 */
    lStack_160 = lVar26;
    local_150 = lVar17;
    lStack_148 = lVar21;
    lStack_130 = lVar26;
    FUN_0168f250(&local_138,&local_150,&local_168,uVar23 & 0xffffffff,
                 *(undefined8 *)(*param_1 + 0x10));
    plVar16 = local_68;
    local_68 = (long *)0x0;
    goto joined_r0x00fecf5c;
  }
                    /* try { // try from 00fecd8c to 00fecda7 has its CatchHandler @ 00fed118 */
  FUN_00fe1230(param_1,lVar26,uVar24,1,0,1);
  plVar16 = (long *)param_1[3];
  local_108 = (long)*(int *)((long)param_1 + 0x4c);
  local_d8 = (int)param_1[2] - local_108;
  lStack_80 = local_d8 + lVar26;
  local_c0 = *plVar16 + lStack_80 * 4 + plVar16[2] * local_d8 * 4;
  lStack_a0 = plVar16[1];
  local_a8 = *plVar16;
  local_98 = plVar16[2];
  local_110 = *plVar16 + local_d8 * 4 + plVar16[2] * local_d8 * 4;
  lStack_f0 = plVar16[1];
  local_f8 = *plVar16;
  local_e8 = plVar16[2];
                    /* try { // try from 00fece30 to 00fece43 has its CatchHandler @ 00fed114 */
  lStack_100 = local_108;
  lStack_d0 = local_d8;
  local_c8 = local_e8;
  lStack_b8 = lVar26;
  local_b0 = uVar24;
  local_88 = local_d8;
  local_78 = local_98;
  FUN_00fed4b4(param_2,&local_c0,&local_110,uVar28,local_68,*(undefined8 *)(*param_1 + 0x10));
  if (0 < (long)(uVar23 << 0x20)) {
    lVar17 = param_1[2];
    iVar30 = *(int *)((long)param_1 + 0x4c);
    lVar18 = ((long *)param_1[3])[2];
    lVar13 = *(long *)param_1[3];
    if (uVar24 < 2) {
      lVar19 = 0;
    }
    else {
      lVar12 = ((long)(int)lVar17 - (long)iVar30) + lVar26;
      lVar21 = 0;
      lVar19 = uVar24 - (uVar23 & 1);
      puVar10 = (undefined4 *)(lVar13 + lVar12 * 4 + lVar12 * lVar18 * 4);
      do {
        lVar21 = lVar21 + 2;
        *puVar10 = 0x3f800000;
        puVar10[lVar18 + 1] = 0x3f800000;
        puVar10 = puVar10 + lVar18 * 2 + 2;
      } while (lVar19 != lVar21);
      if ((uVar23 & 1) == 0) goto LAB_00fecf38;
    }
    lVar21 = uVar24 - lVar19;
    puVar10 = (undefined4 *)
              (lVar13 + lVar19 * (lVar18 + 1) * 4 +
              ((lVar26 + (int)lVar17) - (long)iVar30) * (lVar18 * 4 + 4));
    do {
      *puVar10 = 0x3f800000;
      lVar21 = lVar21 + -1;
      puVar10 = puVar10 + lVar18 + 1;
    } while (lVar21 != 0);
  }
LAB_00fecf38:
  local_110 = CONCAT44(iVar22,iVar7);
                    /* try { // try from 00fecf3c to 00fecf53 has its CatchHandler @ 00fed110 */
  FUN_00fdecd8(param_1,1,&local_110,1,0);
  plVar16 = local_68;
  local_68 = (long *)0x0;
joined_r0x00fecf5c:
  if (plVar16 != (long *)0x0) {
    local_68 = (long *)0x0;
    lStack_b8 = plVar16[-2];
    local_c0 = plVar16[-3];
    local_b0 = plVar16[-1];
    lVar26 = plVar16[-5];
    plVar16 = &local_c0;
    do {
      plVar25 = (long *)plVar16[2];
                    /* try { // try from 00fed0cc to 00fed0db has its CatchHandler @ 00fed224 */
      uVar8 = FUN_007f0050(lVar26 + 8);
      FUN_016f194c(uVar8,plVar16);
      plVar16 = plVar25;
    } while (plVar25 != (long *)0x0);
  }
  return;
}


// ==== 00fed268  FUN_00fed268  size=588

void FUN_00fed268(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  if (0 < param_4[2]) {
    lVar6 = *param_4;
    lVar14 = param_4[1];
    lVar19 = 0;
    lVar18 = *param_1;
    lVar20 = param_1[3];
    lVar8 = lVar14;
    lVar16 = lVar18;
    lVar21 = lVar6;
    do {
      lVar17 = lVar8;
      if (lVar19 <= lVar8) {
        lVar17 = lVar19;
      }
      if (lVar17 < 1) {
        lVar17 = 0;
        if (0 < lVar8) goto LAB_00fed320;
      }
      else {
        memset((void *)(lVar6 + lVar19 * lVar14 * 4),0,lVar17 << 2);
        lVar8 = param_4[1];
        if (lVar17 < lVar8) {
LAB_00fed320:
          *(undefined4 *)(lVar6 + (lVar17 + lVar17 * lVar14) * 4) =
               *(undefined4 *)(lVar18 + (lVar17 + lVar17 * lVar20) * 4);
          goto LAB_00fed344;
        }
      }
      for (; lVar17 < lVar8; lVar17 = lVar17 + 1) {
        *(undefined4 *)(lVar21 + lVar17 * 4) = *(undefined4 *)(lVar16 + lVar17 * 4);
LAB_00fed344:
        lVar8 = param_4[1];
      }
      lVar19 = lVar19 + 1;
      lVar16 = lVar16 + lVar20 * 4;
      lVar21 = lVar21 + lVar14 * 4;
    } while (lVar19 < param_4[2]);
  }
  FUN_00fef06c(param_4,param_2,param_3);
  uVar10 = param_1[1];
  iVar9 = (int)uVar10;
  if (0 < iVar9) {
    uVar11 = -(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2;
    uVar10 = 0;
    lVar19 = uVar11 + 0xc;
    uVar12 = (long)iVar9;
    do {
      uVar11 = uVar11 - 4;
      uVar13 = uVar12 - 1;
      uVar4 = *(uint *)(*param_2 + uVar13 * 4);
      if ((uVar13 != uVar4) && (uVar15 = param_4[2], 0 < (long)uVar15)) {
        lVar16 = *param_4;
        lVar21 = param_4[1];
        lVar6 = (long)(int)uVar4;
        uVar5 = 0;
        lVar14 = lVar6 * 4;
        if ((7 < uVar15) && (lVar21 == 1)) {
          if ((lVar16 + uVar13 * 4 < lVar16 + (uVar15 + lVar6) * 4) &&
             ((ulong)(lVar16 + lVar6 * 4) < lVar16 + (uVar15 + (long)iVar9 + ~uVar10) * 4)) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar15 & 0xfffffffffffffff8;
            uVar7 = uVar5;
            lVar6 = lVar16;
            do {
              puVar2 = (undefined8 *)(lVar6 + lVar19);
              puVar3 = (undefined8 *)(lVar6 + lVar14 + 0x10);
              uVar22 = puVar3[-2];
              uVar25 = puVar3[1];
              uVar24 = *puVar3;
              uVar27 = puVar2[-1];
              uVar26 = puVar2[-2];
              uVar29 = puVar2[1];
              uVar28 = *puVar2;
              uVar7 = uVar7 - 8;
              lVar6 = lVar6 + 0x20;
              puVar2[-1] = puVar3[-1];
              puVar2[-2] = uVar22;
              puVar2[1] = uVar25;
              *puVar2 = uVar24;
              puVar3[-1] = uVar27;
              puVar3[-2] = uVar26;
              puVar3[1] = uVar29;
              *puVar3 = uVar28;
            } while (uVar7 != 0);
            if (uVar15 == uVar5) goto LAB_00fed394;
          }
        }
        lVar6 = uVar15 - uVar5;
        lVar16 = lVar16 + uVar5 * lVar21 * 4;
        do {
          uVar23 = *(undefined4 *)(lVar16 + uVar11);
          lVar6 = lVar6 + -1;
          *(undefined4 *)(lVar16 + uVar11) = *(undefined4 *)(lVar16 + lVar14);
          *(undefined4 *)(lVar16 + lVar14) = uVar23;
          lVar16 = lVar16 + lVar21 * 4;
        } while (lVar6 != 0);
      }
LAB_00fed394:
      uVar10 = uVar10 + 1;
      lVar19 = lVar19 + -4;
      bVar1 = 1 < (long)uVar12;
      uVar12 = uVar13;
    } while (bVar1);
  }
  return;
}


// ==== 00fed4b4  FUN_00fed4b4  size=1896

void FUN_00fed4b4(long *param_1,long *param_2,long *param_3,uint param_4,long *param_5,
                 undefined8 param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  short sVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long *plVar26;
  undefined8 *puVar27;
  long lVar28;
  long *plVar29;
  long lVar30;
  float *pfVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  undefined8 uVar42;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long local_180;
  long lStack_178;
  long local_170;
  undefined8 local_168;
  undefined8 local_160;
  long local_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long lStack_d8;
  float *local_d0;
  ulong uStack_c8;
  long local_c0;
  long *local_b0;
  undefined1 auStack_a8 [8];
  long *local_a0;
  undefined4 *puStack_98;
  undefined1 *local_90;
  long *plStack_88;
  long local_80 [2];
  long local_70;
  undefined4 local_68 [2];
  
  lVar30 = (long)(int)param_5[1];
  piVar20 = (int *)(param_1[1] + (long)(int)param_4 * 0x18);
  sVar4 = (short)piVar20[4];
  lVar28 = (long)sVar4;
  iVar5 = *piVar20;
  lVar25 = (long)iVar5;
  FUN_00f2d5e8(&local_b0,param_6,lVar28,lVar30);
  plVar29 = (long *)*param_1;
  local_140 = param_1[5];
  lVar21 = param_1[1] + (long)(int)param_4 * 0x18;
  lStack_128 = plVar29[2];
  local_130 = plVar29[1];
  lStack_138 = *plVar29;
  lVar22 = *(long *)(lVar21 + 8);
  lStack_148 = (long)*(short *)(lVar21 + 0x10);
  lStack_118 = (long)(int)lVar22;
  local_150 = lStack_138 + ((lVar22 << 0x20) >> 0x1e);
  local_110 = 0;
  local_f0 = param_5[2];
  lStack_f8 = param_5[1];
  local_100 = *param_5;
                    /* try { // try from 00fed570 to 00fed577 has its CatchHandler @ 00fedc1c */
  local_108 = local_130;
  FUN_00ff011c(local_b0,&local_150,&local_100);
  lStack_128 = param_3[2];
  local_130 = param_3[1];
  lStack_138 = *param_3;
  local_110 = param_3[5];
  lStack_118 = param_3[4];
  local_120 = param_3[3];
  local_1c8 = (long)(iVar5 + sVar4);
  local_150 = *param_3 + lVar25 * 4;
  local_f0 = param_3[9];
  lStack_f8 = param_3[8];
  local_100 = param_3[7];
  uStack_e8 = 0;
  local_c0 = local_b0[2];
  uStack_c8 = local_b0[1];
  local_d0 = (float *)*local_b0;
  local_1d0 = *param_2;
  local_1a8 = param_2[2];
  lStack_1b0 = param_2[1];
  local_1b8 = *param_2;
  local_190 = param_2[5];
  lStack_198 = param_2[4];
  local_1a0 = param_2[3];
  lStack_178 = param_2[8];
  local_180 = param_2[7];
  local_170 = param_2[9];
  local_168 = 0;
  local_160 = 0;
  local_1c0 = lVar30;
  local_158 = local_170;
  lStack_148 = local_1c8;
  local_140 = lVar28;
  local_e0 = lVar25;
  lStack_d8 = local_f0;
  if (((long)uStack_c8 < 1) || (0x13 < (long)(uStack_c8 + local_1c8 + lVar30))) {
    local_a0 = local_80;
    puStack_98 = local_68;
    local_90 = auStack_a8;
    plStack_88 = &local_1d0;
    local_68[0] = 0;
    local_80[0] = local_1d0;
    local_70 = local_170;
    FUN_00fe8d58(&local_a0);
    local_a0 = (long *)CONCAT44(local_a0._4_4_,0x3f800000);
    FUN_00ff0be0(&local_1d0,&local_150,&local_d0,&local_a0);
  }
  else {
                    /* try { // try from 00fed640 to 00fed69f has its CatchHandler @ 00fedc20 */
    FUN_00ff08c4(&local_1d0,&local_150,&local_d0,&local_a0);
  }
  plVar29 = local_b0;
  local_b0 = (long *)0x0;
  if (plVar29 != (long *)0x0) {
    lStack_148 = plVar29[-2];
    local_150 = plVar29[-3];
    local_140 = plVar29[-1];
    lVar21 = plVar29[-5];
    plVar29 = &local_150;
    do {
      plVar26 = (long *)plVar29[2];
                    /* try { // try from 00fed6cc to 00fed6db has its CatchHandler @ 00fedcc8 */
      uVar11 = FUN_007f0050(lVar21 + 8);
      FUN_016f194c(uVar11,plVar29);
      plVar29 = plVar26;
    } while (plVar26 != (long *)0x0);
  }
  lVar21 = param_1[3];
  if (0 < (int)lVar21) {
    uVar32 = 0;
    do {
      if (uVar32 != param_4) {
        piVar20 = (int *)(param_1[1] + uVar32 * 0x18);
        sVar4 = (short)piVar20[4];
        lVar28 = (long)sVar4;
        iVar5 = *piVar20;
        lVar25 = (long)iVar5;
        FUN_00f2d5e8(&local_a0,param_6,lVar28,lVar30);
        plVar29 = (long *)*param_1;
        local_140 = param_1[5];
        lStack_138 = *plVar29;
        lStack_128 = plVar29[2];
        local_130 = plVar29[1];
        lVar21 = param_1[1] + uVar32 * 0x18;
        lVar22 = *(long *)(lVar21 + 8);
        lStack_148 = (long)*(short *)(lVar21 + 0x10);
        lStack_118 = (long)(int)lVar22;
        local_110 = 0;
        local_150 = lStack_138 + ((lVar22 << 0x20) >> 0x1e);
        local_f0 = param_5[2];
        lStack_f8 = param_5[1];
        local_100 = *param_5;
                    /* try { // try from 00fed7fc to 00fed807 has its CatchHandler @ 00fedc74 */
        local_108 = local_130;
        FUN_00ff011c(local_a0,&local_150,&local_100);
        lStack_128 = param_3[2];
        local_130 = param_3[1];
        lStack_138 = *param_3;
        lVar21 = *param_3;
        iVar5 = iVar5 + sVar4;
        local_1c8 = (long)iVar5;
        local_110 = param_3[5];
        lStack_118 = param_3[4];
        local_120 = param_3[3];
        local_150 = lVar21 + lVar25 * 4;
        local_f0 = param_3[9];
        lStack_f8 = param_3[8];
        local_100 = param_3[7];
        uStack_e8 = 0;
        local_e0 = lVar25;
        lStack_d8 = local_f0;
        local_c0 = local_a0[2];
        uStack_c8 = local_a0[1];
        local_d0 = (float *)*local_a0;
        local_1d0 = *param_2;
        local_1a8 = param_2[2];
        lStack_1b0 = param_2[1];
        local_1b8 = *param_2;
        local_190 = param_2[5];
        lStack_198 = param_2[4];
        local_1a0 = param_2[3];
        local_170 = param_2[9];
        lStack_178 = param_2[8];
        local_180 = param_2[7];
        local_168 = 0;
        local_160 = 0;
        local_158 = local_170;
        lStack_148 = local_1c8;
        local_140 = lVar28;
        if (((long)uStack_c8 < 1) || (0x13 < (long)(uStack_c8 + local_1c8 + lVar30))) {
          local_80[0] = CONCAT44(local_80[0]._4_4_,0x3f800000);
                    /* try { // try from 00fedba0 to 00fedbb3 has its CatchHandler @ 00fedc70 */
          local_1c0 = lVar30;
          FUN_00ff0be0(&local_1d0,&local_150,&local_d0,local_80);
        }
        else {
          local_1c0 = lVar30;
          if (0 < iVar5) {
            uVar24 = uStack_c8 & 0xfffffffffffffffc;
            lVar28 = lVar21 + lVar25 * 4;
            lVar22 = 0;
            uVar23 = uStack_c8 & 0xfffffffffffffff8;
            puVar27 = (undefined8 *)(lVar28 + 0x30);
            pfVar16 = (float *)(lVar21 + (uVar24 + lVar25) * 4);
            pfVar31 = (float *)(lVar28 + 4);
            lVar21 = local_1d0;
            do {
              if (0 < lVar30) {
                lVar25 = lVar22 * local_170;
                pfVar2 = (float *)(local_150 + lVar22 * local_f0 * 4);
                if (uStack_c8 < 4) {
                  if ((long)uStack_c8 < 2) {
                    lVar25 = 0;
                    pfVar18 = local_d0;
                    do {
                      lVar28 = lVar25 * 4;
                      fVar33 = *pfVar18;
                      lVar25 = lVar25 + 1;
                      pfVar18 = pfVar18 + uStack_c8;
                      *(float *)(lVar21 + lVar28) = *pfVar2 + fVar33 * *(float *)(lVar21 + lVar28);
                    } while (lVar25 < lVar30);
                  }
                  else {
                    lVar28 = 0;
                    pfVar18 = local_d0 + 1;
                    do {
                      fVar33 = *pfVar2 * local_d0[lVar28 * uStack_c8];
                      pfVar15 = pfVar31;
                      pfVar17 = pfVar18;
                      lVar12 = uStack_c8 - 1;
                      do {
                        lVar12 = lVar12 + -1;
                        fVar33 = *pfVar15 + *pfVar17 * fVar33;
                        pfVar15 = pfVar15 + 1;
                        pfVar17 = pfVar17 + 1;
                      } while (lVar12 != 0);
                      lVar12 = (lVar28 + lVar25) * 4;
                      lVar28 = lVar28 + 1;
                      pfVar18 = pfVar18 + uStack_c8;
                      *(float *)(local_1d0 + lVar12) = fVar33 + *(float *)(local_1d0 + lVar12);
                    } while (lVar28 < lVar30);
                  }
                }
                else if ((long)uStack_c8 < 8) {
                  lVar28 = 0;
                  pfVar18 = local_d0 + uVar24;
                  do {
                    pfVar15 = local_d0 + lVar28 * uStack_c8;
                    fVar33 = (float)*(undefined8 *)pfVar2 * *pfVar15;
                    fVar37 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar15[1];
                    fVar34 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar15[2];
                    fVar39 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar15[3];
                    auVar38._4_4_ = fVar37;
                    auVar38._0_4_ = fVar33;
                    auVar38._8_4_ = fVar34;
                    auVar38._12_4_ = fVar39;
                    auVar10._4_4_ = fVar37;
                    auVar10._0_4_ = fVar33;
                    auVar10._8_4_ = fVar34;
                    auVar10._12_4_ = fVar39;
                    auVar38 = NEON_ext(auVar38,auVar10,8,1);
                    fVar33 = fVar33 + fVar37 + auVar38._0_4_ + auVar38._4_4_;
                    pfVar15 = pfVar16;
                    pfVar17 = pfVar18;
                    uVar14 = uStack_c8 & 3;
                    if ((long)uVar24 < (long)uStack_c8) {
                      do {
                        uVar14 = uVar14 - 1;
                        fVar33 = *pfVar15 + *pfVar17 * fVar33;
                        pfVar15 = pfVar15 + 1;
                        pfVar17 = pfVar17 + 1;
                      } while (uVar14 != 0);
                    }
                    lVar12 = (lVar28 + lVar25) * 4;
                    lVar28 = lVar28 + 1;
                    pfVar18 = pfVar18 + uStack_c8;
                    *(float *)(local_1d0 + lVar12) = fVar33 + *(float *)(local_1d0 + lVar12);
                  } while (lVar28 < lVar30);
                }
                else {
                  lVar28 = 0;
                  pfVar18 = pfVar2 + uVar23;
                  pfVar17 = local_d0 + uVar24;
                  pfVar15 = local_d0 + 0xc;
                  do {
                    pfVar3 = local_d0 + lVar28 * uStack_c8;
                    fVar33 = (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar3;
                    fVar34 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                             (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                    fVar35 = (float)*(undefined8 *)(pfVar2 + 2) * (float)*(undefined8 *)(pfVar3 + 2)
                    ;
                    fVar36 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) *
                             (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20);
                    fVar37 = pfVar2[4] * (float)*(undefined8 *)(pfVar3 + 4);
                    fVar39 = pfVar2[5] * (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
                    fVar40 = pfVar2[6] * (float)*(undefined8 *)(pfVar3 + 6);
                    fVar41 = pfVar2[7] * (float)((ulong)*(undefined8 *)(pfVar3 + 6) >> 0x20);
                    if (0xf < (long)uStack_c8) {
                      lVar12 = 8;
                      puVar13 = puVar27;
                      pfVar19 = pfVar15;
                      do {
                        pfVar1 = pfVar19 + -4;
                        pfVar6 = pfVar19 + -2;
                        pfVar7 = pfVar19 + 2;
                        uVar11 = *(undefined8 *)pfVar19;
                        lVar12 = lVar12 + 8;
                        pfVar19 = pfVar19 + 8;
                        fVar33 = fVar33 + (float)puVar13[-2] * (float)*(undefined8 *)pfVar1;
                        fVar34 = fVar34 + (float)((ulong)puVar13[-2] >> 0x20) *
                                          (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                        fVar35 = fVar35 + (float)puVar13[-1] * (float)*(undefined8 *)pfVar6;
                        fVar36 = fVar36 + (float)((ulong)puVar13[-1] >> 0x20) *
                                          (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                        fVar37 = fVar37 + (float)*puVar13 * (float)uVar11;
                        fVar39 = fVar39 + (float)((ulong)*puVar13 >> 0x20) *
                                          (float)((ulong)uVar11 >> 0x20);
                        fVar40 = fVar40 + (float)puVar13[1] * (float)*(undefined8 *)pfVar7;
                        fVar41 = fVar41 + (float)((ulong)puVar13[1] >> 0x20) *
                                          (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                        puVar13 = puVar13 + 4;
                      } while (lVar12 < (long)uVar23);
                    }
                    fVar37 = fVar37 + fVar33;
                    fVar39 = fVar39 + fVar34;
                    fVar40 = fVar40 + fVar35;
                    fVar41 = fVar41 + fVar36;
                    if ((long)uVar23 < (long)uVar24) {
                      uVar42 = *(undefined8 *)(pfVar3 + uVar23 + 2);
                      uVar11 = *(undefined8 *)(pfVar3 + uVar23);
                      fVar37 = fVar37 + *pfVar18 * (float)uVar11;
                      fVar39 = fVar39 + pfVar18[1] * (float)((ulong)uVar11 >> 0x20);
                      fVar40 = fVar40 + pfVar18[2] * (float)uVar42;
                      fVar41 = fVar41 + pfVar18[3] * (float)((ulong)uVar42 >> 0x20);
                    }
                    auVar8._4_4_ = fVar39;
                    auVar8._0_4_ = fVar37;
                    auVar8._8_4_ = fVar40;
                    auVar8._12_4_ = fVar41;
                    auVar9._4_4_ = fVar39;
                    auVar9._0_4_ = fVar37;
                    auVar9._8_4_ = fVar40;
                    auVar9._12_4_ = fVar41;
                    auVar38 = NEON_ext(auVar8,auVar9,8,1);
                    fVar33 = fVar37 + fVar39 + auVar38._0_4_ + auVar38._4_4_;
                    if ((long)uVar24 < (long)uStack_c8) {
                      uVar14 = 0;
                      do {
                        pfVar3 = pfVar16 + uVar14;
                        pfVar19 = pfVar17 + uVar14;
                        uVar14 = uVar14 + 1;
                        fVar33 = *pfVar3 + *pfVar19 * fVar33;
                      } while ((uStack_c8 & 3) != uVar14);
                    }
                    lVar12 = (lVar28 + lVar25) * 4;
                    lVar28 = lVar28 + 1;
                    pfVar15 = pfVar15 + uStack_c8;
                    pfVar17 = pfVar17 + uStack_c8;
                    *(float *)(local_1d0 + lVar12) = fVar33 + *(float *)(local_1d0 + lVar12);
                  } while (lVar28 < lVar30);
                }
              }
              lVar22 = lVar22 + 1;
              pfVar16 = pfVar16 + local_f0;
              puVar27 = (undefined8 *)((long)puVar27 + local_f0 * 4);
              lVar21 = lVar21 + local_170 * 4;
              pfVar31 = pfVar31 + local_f0;
            } while (lVar22 < local_1c8);
          }
        }
        plVar29 = local_a0;
        local_a0 = (long *)0x0;
        if (plVar29 != (long *)0x0) {
          lStack_148 = plVar29[-2];
          local_150 = plVar29[-3];
          local_140 = plVar29[-1];
          lVar21 = plVar29[-5];
          plVar29 = &local_150;
          do {
            plVar26 = (long *)plVar29[2];
                    /* try { // try from 00fedbe0 to 00fedbef has its CatchHandler @ 00fedccc */
            uVar11 = FUN_007f0050(lVar21 + 8);
            FUN_016f194c(uVar11,plVar29);
            plVar29 = plVar26;
          } while (plVar26 != (long *)0x0);
        }
        lVar21 = param_1[3];
      }
      uVar32 = uVar32 + 1;
    } while ((long)uVar32 < (long)(int)lVar21);
  }
  return;
}


// ==== 00fedcd0  FUN_00fedcd0  size=1140

void FUN_00fedcd0(long *param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  float *pfVar17;
  undefined4 *puVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  int iVar26;
  ulong *puVar27;
  int iVar28;
  long lVar29;
  ulong *puVar30;
  uint uVar31;
  int iVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  long local_168;
  long lStack_160;
  long local_150;
  long lStack_148;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  ulong local_110;
  long lStack_108;
  ulong local_100;
  ulong local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  ulong *local_c0;
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  long *plStack_a8;
  undefined1 *local_a0;
  ulong *local_98;
  ulong auStack_90 [2];
  undefined8 local_80;
  long alStack_78 [2];
  long local_68;
  
  uVar12 = param_3[1];
  iVar11 = (int)uVar12;
  lVar29 = (long)iVar11;
  FUN_00fe7ee4(&local_c0,*(undefined8 *)(*param_1 + 0x10),1,lVar29);
  puVar27 = local_c0;
  uVar8 = local_c0[2];
  if (0 < (long)uVar8) {
    uVar16 = *param_3;
    uVar13 = *local_c0;
    if ((uVar8 < 8) || ((uVar13 < uVar16 + uVar8 * 4 && (uVar16 < uVar13 + uVar8 * 4)))) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar8 & 0xfffffffffffffff8;
      puVar23 = (undefined8 *)(uVar13 + 0x10);
      puVar24 = (undefined8 *)(uVar16 + 0x10);
      auVar34 = NEON_fmov(0x3f800000,4);
      uVar25 = uVar20;
      do {
        puVar5 = puVar24 + -1;
        uVar7 = puVar24[-2];
        uVar36 = puVar24[1];
        uVar35 = *puVar24;
        uVar25 = uVar25 - 8;
        puVar24 = puVar24 + 4;
        puVar23[-1] = CONCAT44(auVar34._12_4_ / SQRT((float)((ulong)*puVar5 >> 0x20)),
                               auVar34._8_4_ / SQRT((float)*puVar5));
        puVar23[-2] = CONCAT44(auVar34._4_4_ / SQRT((float)((ulong)uVar7 >> 0x20)),
                               auVar34._0_4_ / SQRT((float)uVar7));
        puVar23[1] = CONCAT44(auVar34._12_4_ / SQRT((float)((ulong)uVar36 >> 0x20)),
                              auVar34._8_4_ / SQRT((float)uVar36));
        *puVar23 = CONCAT44(auVar34._4_4_ / SQRT((float)((ulong)uVar35 >> 0x20)),
                            auVar34._0_4_ / SQRT((float)uVar35));
        puVar23 = puVar23 + 4;
      } while (uVar25 != 0);
      if (uVar8 == uVar20) goto LAB_00fedd88;
    }
    lVar9 = uVar8 - uVar20;
    pfVar14 = (float *)(uVar13 + uVar20 * 4);
    pfVar17 = (float *)(uVar16 + uVar20 * 4);
    do {
      lVar9 = lVar9 + -1;
      *pfVar14 = 1.0 / SQRT(*pfVar17);
      pfVar14 = pfVar14 + 1;
      pfVar17 = pfVar17 + 1;
    } while (lVar9 != 0);
  }
LAB_00fedd88:
  if ((char)param_1[10] == '\0') {
    lVar9 = (long)(int)param_1[2];
    if (*(long *)(param_1[8] + -0x78) == 0) {
      iVar26 = *(int *)((long)param_1 + 0x4c);
      lVar10 = (long)iVar26;
      if (0 < iVar26) {
        lVar19 = -lVar10;
        lVar21 = lVar19;
        do {
          if (1e-05 < ABS(*(float *)(param_1[4] + lVar9 * 4 + lVar21 * 4))) goto LAB_00fedf1c;
          bVar6 = lVar21 != -1;
          lVar21 = lVar21 + 1;
        } while (bVar6);
      }
      lVar21 = 0;
      lVar19 = 0;
    }
    else {
      iVar26 = *(int *)((long)param_1 + 0x4c);
      lVar10 = (long)iVar26;
      lVar19 = -lVar10;
LAB_00fedf1c:
      lVar21 = lVar29 + param_2;
      lVar19 = param_1[4] + lVar9 * 4 + lVar19 * 4;
    }
    pauVar15 = (undefined1 (*) [16])param_1[3];
    local_d8 = (long)((int)param_1[2] - iVar26);
    local_68 = *(long *)pauVar15[1];
    lStack_d0 = lVar10 + local_d8;
    lVar2 = lVar29 + param_2;
    alStack_78[0] = local_68 * local_d8 * 4;
    local_110 = *(long *)*pauVar15 + lStack_d0 * 4 + alStack_78[0];
    lVar33 = param_1[5];
    local_e8 = *(long *)pauVar15[1];
    alStack_78[0] = *(long *)*pauVar15 + (local_d8 + param_2) * 4 + alStack_78[0];
    local_b0 = auStack_90;
    plStack_a8 = alStack_78;
    local_a0 = auStack_b8;
    local_98 = &local_110;
    uStack_f0 = SUB168(*pauVar15,8);
    local_f8 = SUB168(*pauVar15,0);
                    /* try { // try from 00fee03c to 00fee043 has its CatchHandler @ 00fee15c */
    lStack_108 = lVar2;
    local_100 = lVar29;
    local_c8 = local_e8;
    auStack_90[0] = local_110;
    local_80 = local_e8;
    FUN_00f44fcc(&local_b0);
    local_168 = lVar33 + lVar9 * 4 + lVar10 * -4;
    local_128 = (long)*(int *)((long)param_1 + 0x4c) + (long)iVar11;
    lVar29 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
    lStack_120 = ((long *)param_1[3])[2];
    local_138 = *(long *)param_1[3] + lVar29 * 4 + lStack_120 * lVar29 * 4;
    local_e0 = 0;
    local_d8 = 0;
    local_e8 = 0;
    local_110 = *puVar27;
    local_100 = puVar27[2];
    lStack_108 = 1;
    local_f8 = puVar27[2];
                    /* try { // try from 00fee0bc to 00fee0cf has its CatchHandler @ 00fee144 */
    lStack_160 = lVar2;
    local_150 = lVar19;
    lStack_148 = lVar21;
    lStack_130 = lVar2;
    FUN_0168f5cc(&local_138,&local_150,&local_168,&local_110,*(undefined8 *)(*param_1 + 0x10));
    if (local_e8 != 0) {
      free(*(void **)(local_e8 + -8));
    }
  }
  else {
    uVar4 = (int)param_1[2] - *(int *)((long)param_1 + 0x4c);
    if ((int)uVar4 < 0x11) {
      uVar4 = 0x10;
    }
    iVar26 = (int)param_2;
    if ((ulong)(long)iVar26 < (ulong)(lVar29 + param_2)) {
      iVar32 = 0;
      uVar8 = (ulong)iVar26;
      uVar12 = uVar12 & 0xffffffff;
      do {
        iVar28 = (int)uVar8;
        uVar31 = (uint)uVar12;
        uVar3 = uVar4;
        if ((int)uVar31 <= (int)uVar4) {
          uVar3 = uVar31;
        }
        uVar1 = iVar11 + (iVar26 - iVar28);
        if ((int)uVar4 <= (int)uVar1) {
          uVar1 = uVar4;
        }
                    /* try { // try from 00fedde8 to 00fedee3 has its CatchHandler @ 00fee160 */
        FUN_00fe1230(param_1,uVar8,(long)(int)uVar1,1,0,1);
        if (0 < (int)uVar1) {
          lVar21 = ((long *)param_1[3])[2];
          lVar10 = (long)(int)uVar3;
          puVar22 = (undefined4 *)
                    (*(long *)param_1[3] +
                    ((uVar8 + (long)(int)param_1[2]) - (long)*(int *)((long)param_1 + 0x4c)) *
                    (lVar21 * 4 + 4));
          puVar18 = (undefined4 *)(*puVar27 + (long)iVar32 * 4);
          lVar9 = lVar10;
          do {
            lVar9 = lVar9 + -1;
            *puVar22 = *puVar18;
            puVar22 = puVar22 + lVar21 + 1;
            puVar18 = puVar18 + 1;
          } while (lVar9 != 0);
          if (0 < (int)uVar1) {
            lVar9 = ((long *)param_1[3])[2];
            pfVar14 = (float *)(*(long *)param_1[3] +
                               (((long)(int)param_1[2] +
                                 lVar9 * ((uVar8 + (long)(int)param_1[2]) -
                                         (long)*(int *)((long)param_1 + 0x4c)) +
                                (long)(int)(uVar3 + iVar28)) - (long)*(int *)((long)param_1 + 0x4c))
                               * 4);
            pfVar17 = (float *)(*puVar27 + (long)iVar32 * 4);
            do {
              lVar10 = lVar10 + -1;
              *pfVar14 = -*pfVar17;
              pfVar14 = pfVar14 + lVar9 + 1;
              pfVar17 = pfVar17 + 1;
            } while (lVar10 != 0);
          }
        }
        local_b0 = (ulong *)CONCAT44(uVar1,uVar1 + iVar28);
        FUN_00fdecd8(param_1,1,&local_b0,1,0);
        uVar8 = uVar8 + uVar4;
        uVar12 = (ulong)(uVar31 - uVar4);
        iVar32 = iVar32 + uVar4;
      } while (uVar8 < (ulong)(lVar29 + param_2));
    }
  }
  puVar27 = local_c0;
  local_c0 = (ulong *)0x0;
  if (puVar27 != (ulong *)0x0) {
    local_100 = puVar27[-1];
    lStack_108 = SUB168(*(undefined1 (*) [16])(puVar27 + -3),8);
    local_110 = SUB168(*(undefined1 (*) [16])(puVar27 + -3),0);
    uVar8 = puVar27[-5];
    puVar27 = &local_110;
    do {
      puVar30 = (ulong *)puVar27[2];
                    /* try { // try from 00fee10c to 00fee11b has its CatchHandler @ 00fee1b4 */
      uVar7 = FUN_007f0050(uVar8 + 8);
      FUN_016f194c(uVar7,puVar27);
      puVar27 = puVar30;
    } while (puVar30 != (ulong *)0x0);
  }
  return;
}


// ==== 00fee1b8  FUN_00fee1b8  size=1776

void FUN_00fee1b8(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  long ***ppplVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  long lVar28;
  long ***ppplVar29;
  undefined8 *puVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uVar36;
  long **local_210;
  undefined8 *puStack_208;
  undefined8 *local_200;
  long **local_1f8;
  long local_1f0;
  long lStack_1e8;
  undefined8 local_1d8;
  long lStack_1d0;
  long local_1c8;
  long *local_1b8;
  long lStack_1b0;
  long local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined8 local_180;
  long lStack_178;
  long local_170;
  undefined8 *local_168;
  long *local_160;
  long lStack_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  long lStack_138;
  undefined8 local_128;
  long lStack_120;
  long local_118;
  undefined1 auStack_110 [16];
  long local_100;
  long local_e8 [2];
  long local_d8;
  long *local_c0;
  long *local_b8 [4];
  undefined8 uStack_98;
  long *local_90 [2];
  long local_80;
  undefined8 auStack_78 [2];
  undefined8 local_68;
  
  puVar24 = (undefined8 *)param_2[4];
  FUN_00f2d5e8(local_b8,*(undefined8 *)(*param_1 + 0x10),puVar24,puVar24);
  plVar13 = local_b8[0];
                    /* try { // try from 00fee20c to 00fee21b has its CatchHandler @ 00fee8bc */
  FUN_00f2d5e8(&local_c0,*(undefined8 *)(*param_1 + 0x10),puVar24,puVar24);
  plVar12 = local_c0;
  lVar15 = local_c0[1];
  if ((0 < lVar15) && (lVar17 = local_c0[2], 0 < lVar17)) {
    lVar14 = *local_c0;
    lVar10 = 0;
    lVar16 = lVar15 * 4;
    do {
      if (0 < lVar15) {
        lVar17 = 0;
        do {
          uVar36 = 0x3f800000;
          if (lVar10 != lVar17) {
            uVar36 = 0;
          }
          *(undefined4 *)(lVar14 + lVar17 * 4) = uVar36;
          lVar15 = local_c0[1];
          lVar17 = lVar17 + 1;
        } while (lVar17 < lVar15);
        lVar17 = local_c0[2];
      }
      lVar10 = lVar10 + 1;
      lVar14 = lVar14 + lVar16;
    } while (lVar10 < lVar17);
  }
  lVar15 = param_2[3];
  if (lVar15 != 0) {
    plVar18 = (long *)(param_2[1] + 8);
    do {
      if ((int)plVar18[-1] == param_3) {
        lVar15 = plVar13[2];
        if (lVar15 < 1) goto LAB_00fee50c;
        lVar16 = 0;
        lVar1 = *(long *)*param_2;
        lVar3 = ((long *)*param_2)[1];
        lVar2 = *plVar13;
        uVar4 = plVar13[1];
        lVar14 = 0;
        uVar8 = 0;
        lVar6 = lVar3 * *plVar18;
        lVar10 = lVar1 + lVar6 * 4;
        lVar17 = 0;
        lVar9 = lVar2;
        lVar28 = lVar10;
        puVar30 = (undefined8 *)(lVar10 + 0x10);
        puVar11 = (undefined8 *)(lVar2 + 0x10);
        goto LAB_00fee384;
      }
      lVar15 = lVar15 + -1;
      plVar18 = plVar18 + 3;
    } while (lVar15 != 0);
  }
                    /* try { // try from 00fee2b8 to 00fee2d3 has its CatchHandler @ 00fee8d0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",0x30);
LAB_00fee384:
  lVar25 = uVar4 * lVar17;
  lVar21 = lVar3 * lVar17;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
LAB_00fee3c8:
      uVar32 = 0;
    }
    else {
      uVar32 = lVar1 + (lVar6 + lVar21) * 4;
      uVar31 = lVar2 + lVar25 * 4;
      if ((uVar31 < uVar32 + uVar8 * 4) && (uVar32 < uVar31 + uVar8 * 4)) goto LAB_00fee3c8;
      uVar32 = uVar8 & 0xfffffffffffffff8;
      uVar31 = uVar32;
      puVar20 = puVar30;
      puVar26 = puVar11;
      do {
        puVar5 = puVar20 + -1;
        uVar7 = puVar20[-2];
        uVar35 = puVar20[1];
        uVar34 = *puVar20;
        uVar31 = uVar31 - 8;
        puVar20 = puVar20 + 4;
        puVar26[-1] = *puVar5;
        puVar26[-2] = uVar7;
        puVar26[1] = uVar35;
        *puVar26 = uVar34;
        puVar26 = puVar26 + 4;
      } while (uVar31 != 0);
      if (uVar8 == uVar32) goto LAB_00fee3f0;
    }
    lVar33 = uVar8 - uVar32;
    puVar19 = (undefined4 *)(lVar10 + (uVar32 + lVar14) * 4);
    puVar27 = (undefined4 *)(lVar2 + (uVar32 + lVar16) * 4);
    do {
      lVar33 = lVar33 + -1;
      *puVar27 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar27 = puVar27 + 1;
    } while (lVar33 != 0);
  }
LAB_00fee3f0:
  uVar32 = uVar4 - uVar8 & 0xfffffffffffffffc;
  lVar33 = uVar32 + uVar8;
  if (0 < (long)uVar32) {
    uVar31 = uVar8;
    puVar20 = (undefined8 *)(lVar2 + (uVar8 + lVar16) * 4);
    puVar26 = (undefined8 *)(lVar28 + uVar8 * 4);
    do {
      uVar7 = *puVar26;
      uVar31 = uVar31 + 4;
      puVar20[1] = puVar26[1];
      *puVar20 = uVar7;
      puVar20 = puVar20 + 2;
      puVar26 = puVar26 + 2;
    } while ((long)uVar31 < lVar33);
  }
  if (lVar33 < (long)uVar4) {
    uVar31 = (uVar4 - uVar8) - uVar32;
    if ((7 < uVar31) &&
       ((lVar1 + (uVar4 + lVar6 + lVar21) * 4 <= lVar2 + (uVar8 + lVar25 + uVar32) * 4 ||
        (lVar2 + (uVar4 + lVar25) * 4 <= lVar10 + (uVar8 + lVar21 + uVar32) * 4)))) {
      puVar26 = (undefined8 *)(lVar2 + 0x10 + (uVar8 + lVar16 + uVar32) * 4);
      uVar22 = uVar31 & 0xfffffffffffffff8;
      lVar33 = lVar33 + uVar22;
      puVar20 = (undefined8 *)(lVar10 + 0x10 + (uVar8 + lVar14 + uVar32) * 4);
      uVar32 = uVar22;
      do {
        puVar5 = puVar20 + -1;
        uVar7 = puVar20[-2];
        uVar35 = puVar20[1];
        uVar34 = *puVar20;
        uVar32 = uVar32 - 8;
        puVar20 = puVar20 + 4;
        puVar26[-1] = *puVar5;
        puVar26[-2] = uVar7;
        puVar26[1] = uVar35;
        *puVar26 = uVar34;
        puVar26 = puVar26 + 4;
      } while (uVar32 != 0);
      if (uVar31 == uVar22) goto LAB_00fee340;
    }
    do {
      lVar21 = lVar33 * 4;
      lVar33 = lVar33 + 1;
      *(undefined4 *)(lVar9 + lVar21) = *(undefined4 *)(lVar28 + lVar21);
    } while (lVar33 < (long)uVar4);
  }
LAB_00fee340:
  uVar32 = (long)(uVar8 + ((ulong)(uint)-(int)uVar4 & 3)) % 4;
  lVar17 = lVar17 + 1;
  puVar11 = (undefined8 *)((long)puVar11 + uVar4 * 4);
  puVar30 = (undefined8 *)((long)puVar30 + lVar3 * 4);
  lVar14 = lVar14 + lVar3;
  lVar16 = lVar16 + uVar4;
  lVar28 = lVar28 + lVar3 * 4;
  uVar8 = uVar4;
  if ((long)uVar32 <= (long)uVar4) {
    uVar8 = uVar32;
  }
  lVar9 = lVar9 + uVar4 * 4;
  if (lVar17 == lVar15) {
LAB_00fee50c:
                    /* try { // try from 00fee50c to 00fee517 has its CatchHandler @ 00fee8a8 */
    FUN_00ff125c(auStack_110,plVar13);
    lVar15 = param_2[3];
    if (lVar15 != 0) {
      plVar13 = (long *)(param_2[1] + 8);
      do {
        if ((int)plVar13[-1] == param_3) {
          puVar11 = (undefined8 *)*param_2;
          lStack_1d0 = *plVar13;
          lStack_1e8 = puVar11[2];
          local_1f0 = puVar11[1];
          local_1f8 = (long **)*puVar11;
          local_1d8 = 0;
          local_160 = local_e8;
          local_210 = (long **)((long)local_1f8 + local_1f0 * lStack_1d0 * 4);
          local_148 = plVar12[2];
          lStack_150 = plVar12[1];
          lStack_158 = *plVar12;
          puStack_208 = puVar24;
          local_200 = puVar24;
          local_1c8 = local_1f0;
          FUN_00ff2c94(&local_210,local_160,&lStack_158);
          if ((local_100 != 0) && (FUN_00ff2f90(auStack_110,&local_210), local_100 != 0)) {
            FUN_00ff3078(auStack_110,&local_210);
          }
          lVar15 = param_2[3];
          if (0 < (int)lVar15) {
            lVar17 = 0;
            do {
              if (*(int *)(param_2[1] + lVar17 * 0x18) != param_3) {
                plVar12 = (long *)*param_2;
                lVar15 = param_2[1] + lVar17 * 0x18;
                lStack_120 = (long)*(int *)(lVar15 + 8);
                lStack_150 = (long)*(short *)(lVar15 + 0x10);
                lStack_138 = plVar12[2];
                lStack_140 = plVar12[1];
                local_148 = *plVar12;
                lStack_158 = param_2[4];
                local_128 = 0;
                local_160 = (long *)(local_148 + lStack_120 * lStack_140 * 4);
                    /* try { // try from 00fee694 to 00fee69f has its CatchHandler @ 00fee8cc */
                local_118 = lStack_140;
                FUN_00f2d5e8(&local_168,*(undefined8 *)(*param_1 + 0x10),puVar24,
                             (long)*(short *)(lVar15 + 0x10));
                puVar11 = local_168;
                lVar15 = param_2[3];
                if (lVar15 == 0) {
LAB_00fee88c:
                    /* try { // try from 00fee88c to 00fee8a7 has its CatchHandler @ 00fee8f4 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",
                               0x30);
                }
                plVar12 = (long *)(param_2[1] + 8);
                while ((int)plVar12[-1] != param_3) {
                  lVar15 = lVar15 + -1;
                  plVar12 = plVar12 + 3;
                  if (lVar15 == 0) goto LAB_00fee88c;
                }
                plVar13 = (long *)*param_2;
                lStack_1d0 = *plVar12;
                lStack_1e8 = plVar13[2];
                local_1f0 = plVar13[1];
                local_1f8 = (long **)*plVar13;
                local_1d8 = 0;
                local_210 = (long **)((long)local_1f8 + local_1f0 * lStack_1d0 * 4);
                lStack_1b0 = lStack_158;
                local_1b8 = local_160;
                local_1a8 = lStack_150;
                lStack_198 = lStack_140;
                local_1a0 = local_148;
                local_190 = lStack_138;
                local_170 = local_118;
                lStack_178 = lStack_120;
                local_180 = local_128;
                    /* try { // try from 00fee730 to 00fee73f has its CatchHandler @ 00fee8c4 */
                puStack_208 = puVar24;
                local_200 = puVar24;
                local_1c8 = local_1f0;
                FUN_00ff3160(local_168,&local_210,&local_1b8);
                auStack_78[0] = *puVar11;
                local_68 = puVar11[1];
                local_210 = local_90;
                puStack_208 = auStack_78;
                local_80 = local_118;
                local_200 = &uStack_98;
                local_1f8 = &local_160;
                local_90[0] = local_160;
                    /* try { // try from 00fee774 to 00fee77b has its CatchHandler @ 00fee8c8 */
                FUN_00ff3a80(&local_210);
                puVar11 = local_168;
                local_168 = (undefined8 *)0x0;
                if (puVar11 != (undefined8 *)0x0) {
                  puStack_208 = (undefined8 *)puVar11[-2];
                  local_210 = (long **)puVar11[-3];
                  local_200 = (undefined8 *)puVar11[-1];
                  lVar15 = puVar11[-5];
                  ppplVar23 = &local_210;
                  do {
                    ppplVar29 = (long ***)ppplVar23[2];
                    /* try { // try from 00fee7a8 to 00fee7b7 has its CatchHandler @ 00feea10 */
                    uVar7 = FUN_007f0050(lVar15 + 8);
                    FUN_016f194c(uVar7,ppplVar23);
                    ppplVar23 = ppplVar29;
                  } while (ppplVar29 != (long ***)0x0);
                }
                lVar15 = param_2[3];
              }
              lVar17 = lVar17 + 1;
            } while (lVar17 < (int)lVar15);
          }
          if (local_d8 != 0) {
            free(*(void **)(local_d8 + -8));
          }
          if (local_e8[0] != 0) {
            free(*(void **)(local_e8[0] + -8));
          }
          plVar12 = local_c0;
          local_c0 = (long *)0x0;
          if (plVar12 != (long *)0x0) {
            puStack_208 = (undefined8 *)plVar12[-2];
            local_210 = (long **)plVar12[-3];
            local_200 = (undefined8 *)plVar12[-1];
            lVar15 = plVar12[-5];
            ppplVar23 = &local_210;
            do {
              ppplVar29 = (long ***)ppplVar23[2];
                    /* try { // try from 00fee810 to 00fee81f has its CatchHandler @ 00fee8f0 */
              uVar7 = FUN_007f0050(lVar15 + 8);
              FUN_016f194c(uVar7,ppplVar23);
              ppplVar23 = ppplVar29;
            } while (ppplVar29 != (long ***)0x0);
          }
          plVar12 = local_b8[0];
          local_b8[0] = (long *)0x0;
          if (plVar12 != (long *)0x0) {
            puStack_208 = (undefined8 *)plVar12[-2];
            local_210 = (long **)plVar12[-3];
            local_200 = (undefined8 *)plVar12[-1];
            lVar15 = plVar12[-5];
            ppplVar23 = &local_210;
            do {
              ppplVar29 = (long ***)ppplVar23[2];
                    /* try { // try from 00fee854 to 00fee863 has its CatchHandler @ 00fee8ec */
              uVar7 = FUN_007f0050(lVar15 + 8);
              FUN_016f194c(uVar7,ppplVar23);
              ppplVar23 = ppplVar29;
            } while (ppplVar29 != (long ***)0x0);
          }
          return;
        }
        lVar15 = lVar15 + -1;
        plVar13 = plVar13 + 3;
      } while (lVar15 != 0);
    }
                    /* try { // try from 00fee544 to 00fee5e3 has its CatchHandler @ 00fee8e4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",0x30);
  }
  goto LAB_00fee384;
}


// ==== 00feea14  FUN_00feea14  size=1156

void FUN_00feea14(long *param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  long *plVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float *local_178;
  long lStack_170;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_120;
  long lStack_118;
  undefined8 local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  float *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  
  if (*(int *)((long)param_1 + 0x14) == 0) {
    bVar2 = true;
    lVar4 = param_2[1];
  }
  else {
    bVar2 = (char)param_1[10] != '\0';
    lVar4 = param_2[1];
  }
  if (0 < lVar4) {
    uVar5 = param_2[2];
    iVar1 = *(int *)((long)param_1 + 0x4c);
    iVar3 = (int)uVar5;
    lVar16 = (long)iVar1 - (long)iVar3;
    lVar15 = uVar5 << 0x20;
    lVar17 = (long)iVar3;
    lVar14 = 0;
    lVar4 = 0;
    do {
      if (bVar2) {
        FUN_00fe1230(param_1,(long)*(int *)((long)param_1 + 0x4c),1,1,0,1);
        plVar9 = (long *)param_1[3];
        local_d8 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
        lStack_80 = (long)(int)param_1[2] + -1;
      }
      else {
        lStack_80 = (long)(int)param_1[2];
        plVar9 = (long *)param_1[3];
        local_d8 = lStack_80 - *(int *)((long)param_1 + 0x4c);
      }
      local_d8 = local_d8 + lVar16;
      local_b0 = 1;
      local_c0 = (float *)(*plVar9 + lStack_80 * 4 + plVar9[2] * local_d8 * 4);
      local_98 = plVar9[2];
      lStack_a0 = plVar9[1];
      local_a8 = *plVar9;
      local_e8 = plVar9[2];
      lStack_118 = plVar9[1];
      local_120 = *plVar9;
      local_110 = (long *)(*plVar9 + local_d8 * 4 + local_d8 * local_e8 * 4);
      lVar11 = param_2[3];
      if ((local_c0 != (float *)(*param_2 + lVar11 * lVar4 * 4) || local_98 != lVar11) &&
         (0 < lVar15)) {
        lVar7 = 0;
        pfVar10 = (float *)(*param_2 + lVar11 * lVar14);
        pfVar6 = local_c0;
        do {
          lVar12 = 0;
          pfVar8 = pfVar10;
          do {
            fVar18 = *pfVar8;
            pfVar8 = pfVar8 + lVar11;
            pfVar6[lVar12] = fVar18;
            lVar12 = lVar12 + 1;
          } while (lVar12 < 1);
          lVar7 = lVar7 + 1;
          pfVar10 = pfVar10 + 1;
          pfVar6 = pfVar6 + local_98;
        } while (lVar7 < lVar17);
      }
      local_108 = lVar17;
      lStack_100 = lVar17;
      local_f8 = local_120;
      lStack_d0 = local_d8;
      local_c8 = local_e8;
      local_b8 = lVar17;
      local_88 = local_d8;
      local_78 = local_98;
      lStack_f0 = lStack_118;
      if (lVar17 != 0) {
        FUN_00ff4b44(&local_110,&local_c0);
      }
      pfVar10 = (float *)(param_1[5] + lVar16 * 4 + (long)(int)param_1[2] * 4 +
                         (long)*(int *)((long)param_1 + 0x4c) * -4);
      if (lVar15 == 0) {
        fVar18 = 0.0;
      }
      else {
        fVar18 = *local_c0 * SQRT(*pfVar10) * *local_c0 * SQRT(*pfVar10);
        if (0x100000000 < lVar15) {
          pfVar8 = (float *)(param_1[5] + (((long)iVar1 - (long)iVar3) + 1) * 4 +
                            ((long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c)) * 4);
          lVar11 = (long)iVar3 + -1;
          pfVar6 = local_c0;
          do {
            pfVar6 = pfVar6 + local_78;
            lVar11 = lVar11 + -1;
            fVar18 = *pfVar6 * SQRT(*pfVar8) + *pfVar6 * SQRT(*pfVar8) * fVar18;
            pfVar8 = pfVar8 + 1;
          } while (lVar11 != 0);
        }
      }
      if ((0 < local_b8) && (0 < local_b0)) {
        lVar11 = 0;
        pfVar8 = local_c0;
        pfVar6 = pfVar10;
        do {
          if (0 < local_b0) {
            lVar7 = 0;
            pfVar13 = pfVar6;
            do {
              fVar19 = *pfVar13;
              lVar12 = lVar7 + 1;
              pfVar13 = (float *)((long)pfVar13 +
                                 (-(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 |
                                 (uVar5 & 0xffffffff) << 2));
              pfVar8[lVar7] = fVar19 * pfVar8[lVar7];
              lVar7 = lVar12;
            } while (lVar12 < local_b0);
          }
          lVar11 = lVar11 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar8 = pfVar8 + local_78;
        } while (lVar11 < local_b8);
      }
      fVar19 = 1.0 - fVar18;
      if (1.0 - fVar18 <= 1e-08) {
        fVar19 = 1e-08;
      }
      if (bVar2) {
        lVar11 = ((long *)param_1[3])[2];
        lVar7 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
        lVar12 = (long)*(int *)((long)param_1 + 0x4c) + -1;
        *(float *)(*(long *)param_1[3] + lVar7 * 4 + lVar11 * lVar7 * 4 +
                  (lVar12 + lVar11 * lVar12) * 4) = SQRT(fVar19);
        local_110 = (long *)CONCAT44(1,*(int *)((long)param_1 + 0x4c) + -1);
        FUN_00fdecd8(param_1,1,&local_110,1,0);
      }
      else {
        local_120 = CONCAT44(local_120._4_4_,SQRT(fVar19));
        lStack_130 = ((long *)param_1[3])[2];
        local_160 = 0;
        uStack_158 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_d8 = 0;
        local_110 = &local_120;
        lVar11 = ((long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c)) + lVar16;
        local_148 = *(long *)param_1[3] + lVar11 * 4 + lVar11 * lStack_130 * 4;
        lStack_100 = 1;
        local_108 = 1;
        local_f8 = 1;
                    /* try { // try from 00feee4c to 00feee5f has its CatchHandler @ 00feee98 */
        local_178 = pfVar10;
        lStack_170 = lVar17;
        lStack_140 = lVar17;
        local_138 = lVar15 + 0x100000000 >> 0x20;
        FUN_0168f5cc(&local_148,&local_160,&local_178,&local_110,*(undefined8 *)(*param_1 + 0x10));
        if (local_e8 != 0) {
          free(*(void **)(local_e8 + -8));
        }
      }
      lVar4 = lVar4 + 1;
      lVar14 = lVar14 + 4;
    } while (lVar4 < param_2[1]);
  }
  return;
}


// ==== 00feeeb4  FUN_00feeeb4  size=368

void FUN_00feeeb4(undefined8 *param_1,long param_2,long param_3,long param_4)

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
                    /* try { // try from 00feef1c to 00feef37 has its CatchHandler @ 00feefdc */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar1,0x40,8,&local_60,0);
  *plVar3 = param_2;
  plVar3[1] = 1;
  plVar3[4] = local_50;
  plVar3[3] = lStack_58;
  plVar3[2] = local_60;
  plVar3[5] = (long)(plVar2 + 8);
  plVar3[6] = param_3;
  *param_1 = plVar3 + 5;
  lStack_68 = *plVar2;
  if (param_2 == lStack_68) {
                    /* try { // try from 00feef80 to 00feefdb has its CatchHandler @ 00fef020 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00feef1c with catch @ 00feefdc
                        */
  lStack_78 = plVar2[3];
  local_80 = (char *)plVar2[2];
  local_70 = (char *)plVar2[4];
  lVar5 = *plVar2;
  ppcVar6 = &local_80;
  do {
    puVar7 = *(undefined1 **)((long)ppcVar6 + 0x10);
                    /* try { // try from 00fef000 to 00fef00f has its CatchHandler @ 00fef01c */
    uVar4 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar4,ppcVar6);
    ppcVar6 = (char **)puVar7;
  } while (puVar7 != (undefined1 *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00fef06c  FUN_00fef06c  size=4272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00fef06c(long *param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  undefined4 *puVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  float *pfVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  int iVar45;
  ulong uVar46;
  float *pfVar47;
  float *pfVar48;
  ulong uVar49;
  undefined8 *puVar50;
  float fVar51;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 auVar52 [16];
  float fVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  float fVar59;
  undefined4 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  float fVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  float fVar67;
  
  uVar46 = param_1[1];
  iVar45 = (int)uVar46;
  if (0 < iVar45) {
    uVar22 = uVar46 & 0xffffffff;
    lVar20 = *param_2;
    if (uVar22 < 8) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar22 - (uVar46 & 7);
      piVar26 = (int *)(lVar20 + 0x10);
      uVar10 = uVar23;
      iVar19 = _DAT_00414930;
      iVar53 = _UNK_00414934;
      iVar54 = _UNK_00414938;
      iVar55 = _UNK_0041493c;
      do {
        *piVar26 = iVar54;
        piVar26[1] = iVar55;
        piVar26[-4] = iVar19;
        piVar26[-3] = iVar53;
        *(ulong *)(piVar26 + 2) = CONCAT44(iVar55 + 4,iVar54 + 4);
        *(ulong *)piVar26 = CONCAT44(iVar53 + 4,iVar19 + 4);
        iVar19 = iVar19 + 8;
        iVar53 = iVar53 + 8;
        iVar54 = iVar54 + 8;
        iVar55 = iVar55 + 8;
        uVar10 = uVar10 - 8;
        piVar26 = piVar26 + 8;
      } while (uVar10 != 0);
      if ((uVar46 & 7) == 0) goto LAB_00fef10c;
    }
    do {
      *(int *)(lVar20 + uVar23 * 4) = (int)uVar23;
      uVar23 = uVar23 + 1;
    } while (uVar22 != uVar23);
  }
LAB_00fef10c:
  pfVar7 = (float *)*param_3;
  uVar22 = param_3[1];
  pfVar48 = (float *)*param_1;
  pfVar15 = pfVar7;
  pfVar21 = pfVar48;
  uVar23 = uVar22;
  if (0 < (long)uVar22) {
    do {
      uVar23 = uVar23 - 1;
      *pfVar15 = 1.0 / SQRT(*pfVar21);
      pfVar15 = pfVar15 + 1;
      pfVar21 = pfVar21 + uVar46 + 1;
    } while (uVar23 != 0);
  }
  if (0 < iVar45) {
    pfVar21 = pfVar7 + uVar22;
    pfVar9 = pfVar48 + uVar46;
    uVar23 = 0;
    pfVar15 = pfVar9 + 4;
    uVar17 = iVar45 - 1U;
    do {
      lVar20 = uVar46 * uVar23;
      uVar16 = (ulong)(int)(iVar45 + ~(uint)uVar23);
      uVar2 = (iVar45 - 1U) - (uint)uVar23;
      pfVar48[lVar20 + uVar23] = 1.0;
      uVar10 = uVar16;
      if ((((ulong)(pfVar48 + lVar20 + (uVar46 - uVar16)) & 3) == 0) &&
         (uVar10 = (ulong)-((uint)(pfVar48 + lVar20 + (uVar46 - uVar16)) >> 2) & 3,
         (long)uVar16 <= (long)uVar10)) {
        uVar10 = uVar16;
      }
      fVar51 = pfVar7[uVar23];
      uVar14 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2;
      lVar11 = (long)(int)uVar17;
      uVar38 = uVar16 - uVar10;
      pfVar1 = pfVar48 + uVar46 + lVar20;
      uVar29 = uVar38 + 3;
      if (-1 < (long)uVar38) {
        uVar29 = uVar38;
      }
      lVar20 = (long)(int)uVar2;
      if (0 < (long)uVar10) {
        if (uVar10 < 8) {
LAB_00fef244:
          uVar41 = 0;
        }
        else {
          uVar41 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          if (((float *)((long)pfVar1 - uVar41) < pfVar21 + (uVar10 - lVar20)) &&
             ((float *)((long)pfVar21 - uVar41) < pfVar1 + (uVar10 - lVar20))) goto LAB_00fef244;
          uVar41 = uVar10 & 0xfffffffffffffff8;
          puVar50 = (undefined8 *)((long)pfVar15 - uVar14);
          puVar13 = (undefined8 *)((long)pfVar21 + (0x10 - uVar14));
          uVar27 = uVar41;
          do {
            puVar4 = puVar13 + -1;
            uVar57 = puVar13[-2];
            uVar61 = puVar13[1];
            uVar58 = *puVar13;
            uVar27 = uVar27 - 8;
            puVar13 = puVar13 + 4;
            puVar50[-1] = CONCAT44(fVar51 * (float)((ulong)puVar50[-1] >> 0x20) *
                                            (float)((ulong)*puVar4 >> 0x20),
                                   fVar51 * (float)puVar50[-1] * (float)*puVar4);
            puVar50[-2] = CONCAT44(fVar51 * (float)((ulong)puVar50[-2] >> 0x20) *
                                            (float)((ulong)uVar57 >> 0x20),
                                   fVar51 * (float)puVar50[-2] * (float)uVar57);
            puVar50[1] = CONCAT44(fVar51 * (float)((ulong)puVar50[1] >> 0x20) *
                                           (float)((ulong)uVar61 >> 0x20),
                                  fVar51 * (float)puVar50[1] * (float)uVar61);
            *puVar50 = CONCAT44(fVar51 * (float)((ulong)*puVar50 >> 0x20) *
                                         (float)((ulong)uVar58 >> 0x20),
                                fVar51 * (float)*puVar50 * (float)uVar58);
            puVar50 = puVar50 + 4;
          } while (uVar27 != 0);
          if (uVar10 == uVar41) goto LAB_00fef278;
        }
        lVar42 = uVar10 - uVar41;
        pfVar35 = pfVar21 + (uVar41 - lVar11);
        pfVar47 = pfVar9 + (uVar41 - lVar11);
        do {
          lVar42 = lVar42 + -1;
          *pfVar47 = fVar51 * *pfVar47 * *pfVar35;
          pfVar35 = pfVar35 + 1;
          pfVar47 = pfVar47 + 1;
        } while (lVar42 != 0);
      }
LAB_00fef278:
      uVar41 = uVar29 & 0xfffffffffffffffc;
      lVar42 = uVar41 + uVar10;
      if (3 < (long)uVar38) {
        lVar43 = uVar10 * 4 - uVar14;
        uVar38 = uVar10;
        do {
          uVar58 = ((undefined8 *)((long)pfVar9 + lVar43))[1];
          uVar57 = *(undefined8 *)((long)pfVar9 + lVar43);
          uVar62 = ((undefined8 *)((long)pfVar21 + lVar43))[1];
          uVar61 = *(undefined8 *)((long)pfVar21 + lVar43);
          uVar38 = uVar38 + 4;
          ((undefined8 *)((long)pfVar9 + lVar43))[1] =
               CONCAT44(fVar51 * (float)((ulong)uVar58 >> 0x20) * (float)((ulong)uVar62 >> 0x20),
                        fVar51 * (float)uVar58 * (float)uVar62);
          *(undefined8 *)((long)pfVar9 + lVar43) =
               CONCAT44(fVar51 * (float)((ulong)uVar57 >> 0x20) * (float)((ulong)uVar61 >> 0x20),
                        fVar51 * (float)uVar57 * (float)uVar61);
          lVar43 = lVar43 + 0x10;
        } while ((long)uVar38 < lVar42);
      }
      if (lVar42 < (long)uVar16) {
        uVar16 = (lVar20 - uVar10) - uVar41;
        if ((7 < uVar16) &&
           ((lVar20 = (uVar10 + uVar41) - lVar20, pfVar21 <= pfVar1 + lVar20 ||
            (pfVar1 <= pfVar21 + lVar20)))) {
          lVar42 = lVar42 + (uVar16 & 0xfffffffffffffff8);
          uVar38 = (lVar11 - uVar10) - uVar41 & 0xfffffffffffffff8;
          lVar20 = (((long)uVar29 >> 2) * 0x10 + uVar10 * 4) - uVar14;
          do {
            puVar13 = (undefined8 *)((long)pfVar15 + lVar20);
            puVar50 = (undefined8 *)((long)pfVar21 + lVar20 + 0x10);
            uVar57 = puVar50[-2];
            uVar61 = puVar50[1];
            uVar58 = *puVar50;
            uVar38 = uVar38 - 8;
            lVar20 = lVar20 + 0x20;
            puVar13[-1] = CONCAT44(fVar51 * (float)((ulong)puVar13[-1] >> 0x20) *
                                            (float)((ulong)puVar50[-1] >> 0x20),
                                   fVar51 * (float)puVar13[-1] * (float)puVar50[-1]);
            puVar13[-2] = CONCAT44(fVar51 * (float)((ulong)puVar13[-2] >> 0x20) *
                                            (float)((ulong)uVar57 >> 0x20),
                                   fVar51 * (float)puVar13[-2] * (float)uVar57);
            puVar13[1] = CONCAT44(fVar51 * (float)((ulong)puVar13[1] >> 0x20) *
                                           (float)((ulong)uVar61 >> 0x20),
                                  fVar51 * (float)puVar13[1] * (float)uVar61);
            *puVar13 = CONCAT44(fVar51 * (float)((ulong)*puVar13 >> 0x20) *
                                         (float)((ulong)uVar58 >> 0x20),
                                fVar51 * (float)*puVar13 * (float)uVar58);
          } while (uVar38 != 0);
          if (uVar16 == (uVar16 & 0xfffffffffffffff8)) goto LAB_00fef184;
        }
        lVar20 = lVar42 - lVar11;
        do {
          bVar6 = lVar20 != -1;
          pfVar9[lVar20] = fVar51 * pfVar9[lVar20] * pfVar21[lVar20];
          lVar20 = lVar20 + 1;
        } while (bVar6);
      }
LAB_00fef184:
      uVar23 = uVar23 + 1;
      pfVar15 = pfVar15 + uVar46;
      uVar17 = uVar17 - 1;
      pfVar9 = pfVar9 + uVar46;
    } while (uVar23 != (uVar46 & 0xffffffff));
  }
  uVar23 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar23 = uVar22;
  }
  uVar23 = uVar23 & 0xfffffffffffffffc;
  if (3 < (long)uVar22) {
    lVar20 = 0;
    auVar52 = NEON_fmov(0x3f800000,4);
    pfVar15 = pfVar7;
    do {
      lVar20 = lVar20 + 4;
      *(ulong *)(pfVar15 + 2) =
           CONCAT44(auVar52._12_4_ / (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20),
                    auVar52._8_4_ / (float)*(undefined8 *)(pfVar15 + 2));
      *(ulong *)pfVar15 =
           CONCAT44(auVar52._4_4_ / (float)((ulong)*(undefined8 *)pfVar15 >> 0x20),
                    auVar52._0_4_ / (float)*(undefined8 *)pfVar15);
      pfVar15 = pfVar15 + 4;
    } while (lVar20 < (long)uVar23);
  }
  uVar10 = (long)uVar22 % 4;
  if (uVar10 != 0 && (long)uVar23 <= (long)uVar22) {
    uVar16 = uVar23;
    if (7 < uVar10) {
      uVar29 = uVar10 & 0xfffffffffffffff8;
      uVar16 = uVar23 + uVar29;
      pfVar15 = pfVar7 + uVar23 + 4;
      auVar52 = NEON_fmov(0x3f800000,4);
      uVar23 = uVar29;
      do {
        uVar23 = uVar23 - 8;
        *(ulong *)(pfVar15 + -2) =
             CONCAT44(auVar52._12_4_ / (float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20),
                      auVar52._8_4_ / (float)*(undefined8 *)(pfVar15 + -2));
        *(ulong *)(pfVar15 + -4) =
             CONCAT44(auVar52._4_4_ / (float)((ulong)*(undefined8 *)(pfVar15 + -4) >> 0x20),
                      auVar52._0_4_ / (float)*(undefined8 *)(pfVar15 + -4));
        *(ulong *)(pfVar15 + 2) =
             CONCAT44(auVar52._12_4_ / (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20),
                      auVar52._8_4_ / (float)*(undefined8 *)(pfVar15 + 2));
        *(ulong *)pfVar15 =
             CONCAT44(auVar52._4_4_ / (float)((ulong)*(undefined8 *)pfVar15 >> 0x20),
                      auVar52._0_4_ / (float)*(undefined8 *)pfVar15);
        pfVar15 = pfVar15 + 8;
      } while (uVar23 != 0);
      if (uVar10 == uVar29) goto LAB_00fef478;
    }
    lVar20 = uVar22 - uVar16;
    pfVar7 = pfVar7 + uVar16;
    do {
      lVar20 = lVar20 + -1;
      *pfVar7 = 1.0 / *pfVar7;
      pfVar7 = pfVar7 + 1;
    } while (lVar20 != 0);
  }
LAB_00fef478:
  if (iVar45 < 1) {
    return 0;
  }
  uVar10 = (ulong)iVar45;
  uVar23 = param_1[2];
  lVar20 = (long)iVar45;
  uVar22 = uVar23;
  if ((long)uVar46 <= (long)uVar23) {
    uVar22 = uVar46;
  }
  lVar43 = 0;
  fVar51 = (float)iVar45 * 1.1920929e-07;
  uVar17 = 0;
  lVar42 = (long)iVar45 * -4;
  lVar11 = -lVar20;
  lVar44 = -lVar20;
  fVar67 = SQRT(fVar51);
  pfVar7 = pfVar48 + uVar46 + (uVar22 - lVar20) * (uVar46 + 1) + 1;
  lVar20 = 4;
  uVar16 = 0;
  pfVar15 = pfVar48;
  uVar29 = uVar46;
  uVar14 = uVar10;
  iVar19 = iVar45;
  do {
    iVar19 = iVar19 + -1;
    lVar44 = lVar44 + 1;
    lVar39 = (long)iVar19;
    iVar54 = (int)uVar16;
    iVar53 = iVar45 - iVar54;
    uVar38 = (ulong)iVar53;
    if (iVar53 == 0) {
      if (0.0 <= fVar51) break;
      iVar55 = -1;
LAB_00fef5e0:
      lVar40 = uVar16 * 4;
      uVar17 = iVar55 + iVar54;
      lVar33 = (long)(int)uVar17;
      *(uint *)(*param_2 + lVar40) = uVar17;
      pfVar15 = (float *)*param_1;
      uVar29 = param_1[1];
      if (uVar16 != 0) {
        uVar38 = 0;
        if ((7 < uVar16) && (uVar29 == 1)) {
          if ((pfVar15 + uVar16 < pfVar15 + uVar16 + lVar33) &&
             (pfVar15 + (int)uVar17 < pfVar15 + uVar16 * 2)) {
            uVar38 = 0;
          }
          else {
            uVar41 = uVar16 & 0xfffffffffffffff8;
            uVar38 = uVar16 & 0x7ffffffffffffff8;
            pfVar21 = pfVar15;
            do {
              puVar13 = (undefined8 *)((long)pfVar21 + lVar43);
              puVar50 = (undefined8 *)
                        ((long)pfVar21 +
                        (-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                        (ulong)(uint)(iVar55 + iVar54) << 2));
              uVar57 = *puVar50;
              uVar61 = puVar50[3];
              uVar58 = puVar50[2];
              uVar64 = puVar13[1];
              uVar62 = *puVar13;
              uVar66 = puVar13[3];
              uVar65 = puVar13[2];
              uVar41 = uVar41 - 8;
              pfVar21 = pfVar21 + 8;
              puVar13[1] = puVar50[1];
              *puVar13 = uVar57;
              puVar13[3] = uVar61;
              puVar13[2] = uVar58;
              puVar50[1] = uVar64;
              *puVar50 = uVar62;
              puVar50[3] = uVar66;
              puVar50[2] = uVar65;
            } while (uVar41 != 0);
            if (uVar16 == uVar38) goto LAB_00fef6e8;
          }
        }
        pfVar21 = pfVar15 + uVar38 * uVar29;
        do {
          fVar56 = *(float *)((long)pfVar21 + lVar43);
          uVar38 = uVar38 + 1;
          *(float *)((long)pfVar21 + lVar43) = pfVar21[iVar55 + iVar54];
          pfVar21[iVar55 + iVar54] = fVar56;
          pfVar21 = pfVar21 + uVar29;
        } while (uVar16 != uVar38);
      }
LAB_00fef6e8:
      uVar41 = (ulong)(int)(~uVar17 + iVar45);
      lVar18 = uVar29 * uVar16;
      pfVar21 = pfVar15 + lVar18 + (uVar29 - uVar41);
      uVar38 = uVar41;
      if ((((ulong)pfVar21 & 3) == 0) &&
         (uVar38 = (ulong)-((uint)pfVar21 >> 2) & 3, (long)uVar41 <= (long)uVar38)) {
        uVar38 = uVar41;
      }
      uVar24 = uVar41 - uVar38;
      uVar27 = uVar24 + 3;
      if (-1 < (long)uVar24) {
        uVar27 = uVar24;
      }
      lVar28 = lVar33 * 4;
      if (0 < (long)uVar38) {
        if ((uVar38 < 8) ||
           ((pfVar21 < (float *)((long)pfVar15 + uVar29 * (lVar28 + 4) + (uVar38 - uVar41) * 4) &&
            (pfVar15 + uVar29 * lVar33 + (uVar29 - uVar41) <
             (float *)((long)pfVar15 + uVar29 * (lVar40 + 4) + (uVar38 - uVar41) * 4))))) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar38 & 0xfffffffffffffff8;
          lVar12 = (long)(iVar19 - iVar55) * -4 + 0x10;
          puVar13 = (undefined8 *)((long)pfVar15 + uVar29 * lVar20 + lVar12);
          puVar50 = (undefined8 *)
                    ((long)pfVar15 +
                    uVar29 * ((-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                              (ulong)(uint)(iVar55 + iVar54) << 2) + 4) + lVar12);
          uVar30 = uVar25;
          do {
            uVar58 = puVar13[-1];
            uVar57 = puVar13[-2];
            uVar66 = puVar13[1];
            uVar65 = *puVar13;
            uVar61 = puVar50[-2];
            uVar64 = puVar50[1];
            uVar62 = *puVar50;
            uVar30 = uVar30 - 8;
            puVar13[-1] = puVar50[-1];
            puVar13[-2] = uVar61;
            puVar13[1] = uVar64;
            *puVar13 = uVar62;
            puVar50[-1] = uVar58;
            puVar50[-2] = uVar57;
            puVar50[1] = uVar66;
            *puVar50 = uVar65;
            puVar13 = puVar13 + 4;
            puVar50 = puVar50 + 4;
          } while (uVar30 != 0);
          if (uVar38 == uVar25) goto LAB_00fef7b8;
        }
        lVar12 = uVar38 - uVar25;
        lVar36 = uVar25 - (long)(iVar19 - iVar55);
        puVar8 = (undefined4 *)((long)pfVar15 + uVar29 * lVar20 + lVar36 * 4);
        puVar31 = (undefined4 *)
                  ((long)pfVar15 +
                  uVar29 * ((-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                            (ulong)(uint)(iVar55 + iVar54) << 2) + 4) + lVar36 * 4);
        do {
          uVar60 = *puVar8;
          lVar12 = lVar12 + -1;
          *puVar8 = *puVar31;
          *puVar31 = uVar60;
          puVar8 = puVar8 + 1;
          puVar31 = puVar31 + 1;
        } while (lVar12 != 0);
      }
LAB_00fef7b8:
      uVar27 = uVar27 & 0xfffffffffffffffc;
      lVar12 = uVar27 + uVar38;
      if (3 < (long)uVar24) {
        lVar36 = uVar38 - (long)(iVar19 - iVar55);
        puVar13 = (undefined8 *)
                  ((long)pfVar15 +
                  uVar29 * ((-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                            (ulong)(uint)(iVar55 + iVar54) << 2) + 4) + lVar36 * 4);
        uVar25 = uVar38;
        puVar50 = (undefined8 *)((long)pfVar15 + uVar29 * lVar20 + lVar36 * 4);
        do {
          uVar57 = *puVar50;
          uVar61 = puVar13[1];
          uVar58 = *puVar13;
          uVar25 = uVar25 + 4;
          puVar13[1] = puVar50[1];
          *puVar13 = uVar57;
          puVar50[1] = uVar61;
          *puVar50 = uVar58;
          puVar13 = puVar13 + 2;
          puVar50 = puVar50 + 2;
        } while ((long)uVar25 < lVar12);
      }
      if (lVar12 < (long)uVar41) {
        uVar24 = (long)uVar24 % 4;
        if (7 < uVar24) {
          lVar37 = (uVar38 + uVar27) - uVar41;
          lVar36 = uVar29 * (lVar40 + 4);
          lVar32 = uVar29 * (lVar28 + 4);
          if (((float *)((long)pfVar15 + lVar32) <= (float *)((long)pfVar15 + lVar36 + lVar37 * 4))
             || ((float *)((long)pfVar15 + lVar36) <= (float *)((long)pfVar15 + lVar32 + lVar37 * 4)
                )) {
            lVar36 = ((uVar38 + uVar27) - (long)(iVar19 - iVar55)) * 4 + 0x10;
            lVar12 = lVar12 + (uVar24 & 0xfffffffffffffff8);
            uVar38 = ((long)(iVar19 - iVar55) - uVar38) - uVar27 & 0xfffffffffffffff8;
            puVar13 = (undefined8 *)((long)pfVar15 + uVar29 * lVar20 + lVar36);
            puVar50 = (undefined8 *)
                      ((long)pfVar15 +
                      uVar29 * ((-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                                (ulong)(uint)(iVar55 + iVar54) << 2) + 4) + lVar36);
            do {
              uVar58 = puVar13[-1];
              uVar57 = puVar13[-2];
              uVar66 = puVar13[1];
              uVar65 = *puVar13;
              uVar61 = puVar50[-2];
              uVar64 = puVar50[1];
              uVar62 = *puVar50;
              uVar38 = uVar38 - 8;
              puVar13[-1] = puVar50[-1];
              puVar13[-2] = uVar61;
              puVar13[1] = uVar64;
              *puVar13 = uVar62;
              puVar50[-1] = uVar58;
              puVar50[-2] = uVar57;
              puVar50[1] = uVar66;
              *puVar50 = uVar65;
              puVar13 = puVar13 + 4;
              puVar50 = puVar50 + 4;
            } while (uVar38 != 0);
            if (uVar24 == (uVar24 & 0xfffffffffffffff8)) goto LAB_00fef8f8;
          }
        }
        lVar12 = lVar12 - (iVar19 - iVar55);
        lVar36 = uVar29 * ((-(ulong)((uint)(iVar55 + iVar54) >> 0x1f) & 0xfffffffc00000000 |
                           (ulong)(uint)(iVar55 + iVar54) << 2) + 4);
        do {
          lVar32 = lVar12 * 4;
          uVar60 = *(undefined4 *)((long)pfVar15 + lVar32 + uVar29 * lVar20);
          bVar6 = lVar12 != -1;
          lVar12 = lVar12 + 1;
          *(undefined4 *)((long)pfVar15 + lVar32 + uVar29 * lVar20) =
               *(undefined4 *)((long)pfVar15 + lVar32 + lVar36);
          *(undefined4 *)((long)pfVar15 + lVar32 + lVar36) = uVar60;
        } while (bVar6);
      }
LAB_00fef8f8:
      lVar12 = lVar18 + uVar16;
      lVar36 = uVar29 * lVar33 + lVar33;
      fVar56 = pfVar15[lVar12];
      pfVar15[lVar12] = pfVar15[lVar36];
      pfVar15[lVar36] = fVar56;
      lVar36 = *param_3;
      uVar60 = *(undefined4 *)(lVar36 + lVar40);
      *(undefined4 *)(lVar36 + lVar40) = *(undefined4 *)(lVar36 + lVar28);
      *(undefined4 *)(lVar36 + lVar28) = uVar60;
      if ((int)(iVar54 + 1U) < (int)uVar17) {
        uVar38 = (ulong)(iVar54 + 1U);
        lVar40 = lVar33;
        if (lVar33 <= (long)uVar38) {
          lVar40 = uVar38 + 1;
        }
        uVar41 = lVar40 - uVar38;
        if ((7 < uVar41) && (uVar29 == 1)) {
          lVar40 = lVar33;
          if (lVar33 <= (long)uVar38) {
            lVar40 = uVar38 + 1;
          }
          if ((pfVar15 + lVar40 + lVar33 <= pfVar15 + uVar16 + (uVar38 - 1) + 1) ||
             (pfVar15 + lVar40 + uVar16 <= pfVar15 + (uVar38 - 1) + lVar33 + 1)) {
            lVar40 = uVar38 + uVar16;
            lVar28 = uVar38 * 4;
            uVar24 = uVar41 & 0xfffffffffffffff8;
            uVar38 = uVar24 + uVar38;
            lVar40 = lVar40 * 4 + 0x10;
            lVar28 = lVar28 + (long)(iVar55 + iVar54) * 4 + 0x10;
            uVar27 = uVar24;
            do {
              puVar13 = (undefined8 *)((long)pfVar15 + lVar40);
              puVar50 = (undefined8 *)((long)pfVar15 + lVar28);
              uVar57 = puVar50[-2];
              uVar61 = puVar50[1];
              uVar58 = *puVar50;
              uVar64 = puVar13[-1];
              uVar62 = puVar13[-2];
              uVar66 = puVar13[1];
              uVar65 = *puVar13;
              lVar40 = lVar40 + 0x20;
              uVar27 = uVar27 - 8;
              lVar28 = lVar28 + 0x20;
              puVar13[-1] = puVar50[-1];
              puVar13[-2] = uVar57;
              puVar13[1] = uVar61;
              *puVar13 = uVar58;
              puVar50[-1] = uVar64;
              puVar50[-2] = uVar62;
              puVar50[1] = uVar66;
              *puVar50 = uVar65;
            } while (uVar27 != 0);
            if (uVar41 == uVar24) goto LAB_00fefa38;
          }
        }
        pfVar21 = pfVar15 + uVar38 * uVar29 + (long)(iVar55 + iVar54);
        do {
          lVar40 = uVar38 * 4;
          fVar56 = *(float *)((long)pfVar15 + lVar40 + uVar29 * lVar43);
          uVar38 = uVar38 + 1;
          *(float *)((long)pfVar15 + lVar40 + uVar29 * lVar43) = *pfVar21;
          *pfVar21 = fVar56;
          pfVar21 = pfVar21 + uVar29;
        } while ((long)uVar38 < lVar33);
      }
    }
    else {
      fVar56 = pfVar48[(uVar22 - uVar38) * (uVar46 + 1)];
      if (iVar53 < 2) {
        if (fVar56 <= fVar51) goto LAB_00fefee0;
      }
      else {
        uVar41 = 1;
        pfVar21 = pfVar7;
        uVar27 = 0;
        fVar59 = fVar56;
        do {
          fVar63 = *pfVar21;
          pfVar21 = pfVar21 + uVar46 + 1;
          uVar24 = uVar41;
          if (fVar63 <= fVar59) {
            uVar24 = uVar27;
          }
          iVar55 = (int)uVar24;
          uVar41 = uVar41 + 1;
          fVar5 = fVar63;
          if (fVar63 <= fVar59) {
            fVar63 = fVar59;
            fVar5 = fVar56;
          }
          fVar56 = fVar5;
          fVar59 = fVar63;
          uVar27 = uVar24;
        } while (uVar14 != uVar41);
        if (fVar56 <= fVar51) {
LAB_00fefee0:
          if (0 < iVar53) {
            uVar41 = uVar10 - uVar16;
            lVar20 = 0;
            uVar22 = 0;
            do {
              uVar27 = uVar14;
              if ((long)uVar22 <= (long)uVar14) {
                uVar27 = uVar22;
              }
              uVar24 = uVar41;
              if ((long)uVar22 <= (long)uVar41) {
                uVar24 = uVar22;
              }
              uVar25 = uVar38;
              if ((long)uVar22 <= (long)uVar38) {
                uVar25 = uVar22;
              }
              if ((long)uVar22 < (long)uVar38) {
                uVar25 = uVar25 + 1;
              }
              if ((long)uVar25 < (long)uVar38) {
                memset(pfVar15 + (uVar16 - uVar10) + uVar29 * (uVar23 + (1 - uVar10) + uVar16) +
                                 (ulong)((long)uVar22 < (long)uVar38) + uVar27 + lVar20,0,
                       ((uVar41 - uVar24) - (ulong)((long)uVar22 < (long)uVar38)) * 4);
              }
              uVar22 = uVar22 + 1;
              lVar20 = lVar20 + uVar46;
            } while ((long)uVar22 < (long)uVar14);
            if (0 < iVar53) {
              lVar20 = param_1[1];
              lVar43 = param_1[2];
              lVar39 = *param_1;
              if (iVar53 == 1) {
                uVar23 = 0;
              }
              else {
                lVar33 = lVar43 + lVar11;
                uVar22 = 0;
                uVar23 = uVar38 & 0xfffffffffffffffe;
                lVar40 = lVar39;
                do {
                  uVar22 = uVar22 + 2;
                  *(float *)(lVar40 + lVar42 + lVar20 * (lVar33 * 4 + 4)) = fVar67;
                  *(float *)(lVar40 + lVar20 * 8 + (lVar11 + lVar20 * lVar33) * 4 + 4) = fVar67;
                  lVar40 = lVar40 + lVar20 * 8 + 8;
                } while ((uVar14 & 0xfffffffffffffffe) != uVar22);
                if (uVar23 == uVar38) break;
              }
              pfVar7 = (float *)(lVar39 + uVar23 * (lVar20 + 1) * 4 +
                                (lVar11 + lVar20 * (lVar43 + lVar44)) * 4);
              do {
                uVar23 = uVar23 + 1;
                *pfVar7 = fVar67;
                pfVar7 = pfVar7 + lVar20 + 1;
              } while (uVar14 != uVar23);
            }
          }
          break;
        }
        if (iVar55 != 0) goto LAB_00fef5e0;
      }
      pfVar15 = (float *)*param_1;
      uVar29 = param_1[1];
      lVar18 = uVar29 * uVar16;
      lVar12 = lVar18 + uVar16;
    }
LAB_00fefa38:
    uVar17 = iVar54 + 1;
    fVar56 = pfVar15[lVar12];
    uVar41 = (ulong)(iVar53 + -1);
    pfVar15[lVar12] = SQRT(fVar56);
    uVar38 = uVar41;
    if ((((ulong)(pfVar15 + lVar18 + (uVar29 - uVar41)) & 3) == 0) &&
       (uVar38 = (ulong)-((uint)(pfVar15 + lVar18 + (uVar29 - uVar41)) >> 2) & 3,
       (long)uVar41 <= (long)uVar38)) {
      uVar38 = uVar41;
    }
    uVar24 = uVar41 - uVar38;
    uVar27 = uVar24 + 3;
    if (-1 < (long)uVar24) {
      uVar27 = uVar24;
    }
    fVar56 = 1.0 / SQRT(fVar56);
    if (0 < (long)uVar38) {
      if (uVar38 < 8) {
        uVar30 = 0;
      }
      else {
        uVar30 = uVar38 & 0xfffffffffffffff8;
        pfVar21 = pfVar15 + ((uVar29 + lVar18) - lVar39) + 4;
        uVar25 = uVar30;
        do {
          uVar25 = uVar25 - 8;
          *(ulong *)(pfVar21 + -2) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + -2) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + -2));
          *(ulong *)(pfVar21 + -4) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + -4) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + -4));
          *(ulong *)(pfVar21 + 2) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + 2));
          *(ulong *)pfVar21 =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)pfVar21 >> 0x20),
                        fVar56 * (float)*(undefined8 *)pfVar21);
          pfVar21 = pfVar21 + 8;
        } while (uVar25 != 0);
        if (uVar38 == uVar30) goto LAB_00fefb0c;
      }
      lVar33 = uVar38 - uVar30;
      pfVar21 = pfVar15 + ((uVar29 + lVar18 + uVar30) - lVar39);
      do {
        lVar33 = lVar33 + -1;
        *pfVar21 = fVar56 * *pfVar21;
        pfVar21 = pfVar21 + 1;
      } while (lVar33 != 0);
    }
LAB_00fefb0c:
    uVar27 = uVar27 & 0xfffffffffffffffc;
    lVar33 = uVar27 + uVar38;
    if (3 < (long)uVar24) {
      pfVar21 = pfVar15 + ((uVar29 + lVar18 + uVar38) - lVar39);
      uVar24 = uVar38;
      do {
        uVar24 = uVar24 + 4;
        *(ulong *)(pfVar21 + 2) =
             CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20),
                      fVar56 * (float)*(undefined8 *)(pfVar21 + 2));
        *(ulong *)pfVar21 =
             CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)pfVar21 >> 0x20),
                      fVar56 * (float)*(undefined8 *)pfVar21);
        pfVar21 = pfVar21 + 4;
      } while ((long)uVar24 < lVar33);
    }
    if (lVar33 < (long)uVar41) {
      uVar41 = ((long)((iVar45 + -1) - iVar54) - uVar38) - uVar27;
      if (7 < uVar41) {
        lVar33 = lVar33 + (uVar41 & 0xfffffffffffffff8);
        pfVar21 = pfVar15 + ((uVar29 + lVar18 + uVar38 + uVar27) - lVar39) + 4;
        uVar38 = (lVar39 - uVar38) - uVar27 & 0xfffffffffffffff8;
        do {
          uVar38 = uVar38 - 8;
          *(ulong *)(pfVar21 + -2) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + -2) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + -2));
          *(ulong *)(pfVar21 + -4) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + -4) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + -4));
          *(ulong *)(pfVar21 + 2) =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20),
                        fVar56 * (float)*(undefined8 *)(pfVar21 + 2));
          *(ulong *)pfVar21 =
               CONCAT44(fVar56 * (float)((ulong)*(undefined8 *)pfVar21 >> 0x20),
                        fVar56 * (float)*(undefined8 *)pfVar21);
          pfVar21 = pfVar21 + 8;
        } while (uVar38 != 0);
        if (uVar41 == (uVar41 & 0xfffffffffffffff8)) goto LAB_00fefbe8;
      }
      lVar39 = lVar33 - lVar39;
      do {
        bVar6 = lVar39 != -1;
        pfVar15[uVar29 + lVar18 + lVar39] = fVar56 * pfVar15[uVar29 + lVar18 + lVar39];
        lVar39 = lVar39 + 1;
      } while (bVar6);
    }
LAB_00fefbe8:
    if ((int)uVar17 < iVar45) {
      lVar39 = 0;
      uVar38 = (ulong)uVar17;
      lVar40 = uVar29 * (uVar38 * 4 + 4);
      pfVar21 = pfVar15 + uVar29 + lVar18;
      lVar33 = (long)pfVar15 + lVar40 + 0x10;
      pfVar9 = (float *)((long)pfVar15 + lVar40);
      uVar2 = iVar45 - uVar17;
      do {
        uVar27 = (ulong)(iVar45 - (int)uVar38);
        uVar41 = uVar27;
        if ((((ulong)(pfVar15 + uVar29 * uVar38 + (uVar29 - uVar27)) & 3) == 0) &&
           (uVar41 = (ulong)-((uint)(pfVar15 + uVar29 * uVar38 + (uVar29 - uVar27)) >> 2) & 3,
           (long)uVar27 <= (long)uVar41)) {
          uVar41 = uVar27;
        }
        uVar25 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        lVar28 = (long)(int)uVar2;
        fVar56 = pfVar15[lVar18 + uVar38];
        uVar30 = uVar27 - uVar41;
        uVar3 = (iVar45 - uVar17) - (int)lVar39;
        uVar24 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar24 = uVar30;
        }
        pfVar1 = (float *)((long)pfVar15 + lVar40 + uVar29 * lVar39 * 4);
        if (0 < (long)uVar41) {
          if (uVar41 < 8) {
LAB_00fefd04:
            uVar34 = 0;
          }
          else {
            uVar34 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
            if (((float *)((long)pfVar1 - uVar34) < pfVar21 + (uVar41 - (long)(int)uVar3)) &&
               ((float *)((long)pfVar21 - uVar34) < pfVar1 + (uVar41 - (long)(int)uVar3)))
            goto LAB_00fefd04;
            uVar34 = uVar41 & 0xfffffffffffffff8;
            puVar50 = (undefined8 *)(lVar33 - uVar25);
            puVar13 = (undefined8 *)((long)pfVar15 + (((uVar29 + lVar18) * 4 + 0x10) - uVar25));
            uVar49 = uVar34;
            do {
              puVar4 = puVar13 + -1;
              uVar57 = puVar13[-2];
              uVar61 = puVar13[1];
              uVar58 = *puVar13;
              uVar49 = uVar49 - 8;
              puVar13 = puVar13 + 4;
              puVar50[-1] = CONCAT44((float)((ulong)puVar50[-1] >> 0x20) -
                                     fVar56 * (float)((ulong)*puVar4 >> 0x20),
                                     (float)puVar50[-1] - fVar56 * (float)*puVar4);
              puVar50[-2] = CONCAT44((float)((ulong)puVar50[-2] >> 0x20) -
                                     fVar56 * (float)((ulong)uVar57 >> 0x20),
                                     (float)puVar50[-2] - fVar56 * (float)uVar57);
              puVar50[1] = CONCAT44((float)((ulong)puVar50[1] >> 0x20) -
                                    fVar56 * (float)((ulong)uVar61 >> 0x20),
                                    (float)puVar50[1] - fVar56 * (float)uVar61);
              *puVar50 = CONCAT44((float)((ulong)*puVar50 >> 0x20) -
                                  fVar56 * (float)((ulong)uVar58 >> 0x20),
                                  (float)*puVar50 - fVar56 * (float)uVar58);
              puVar50 = puVar50 + 4;
            } while (uVar49 != 0);
            if (uVar41 == uVar34) goto LAB_00fefd34;
          }
          lVar12 = uVar41 - uVar34;
          pfVar35 = pfVar21 + (uVar34 - lVar28);
          pfVar47 = pfVar9 + (uVar34 - lVar28);
          do {
            lVar12 = lVar12 + -1;
            *pfVar47 = *pfVar47 - *pfVar35 * fVar56;
            pfVar35 = pfVar35 + 1;
            pfVar47 = pfVar47 + 1;
          } while (lVar12 != 0);
        }
LAB_00fefd34:
        uVar34 = uVar24 & 0xfffffffffffffffc;
        lVar12 = uVar34 + uVar41;
        if (3 < (long)uVar30) {
          lVar36 = uVar41 * 4 - uVar25;
          uVar30 = uVar41;
          do {
            uVar58 = ((undefined8 *)((long)pfVar21 + lVar36))[1];
            uVar57 = *(undefined8 *)((long)pfVar21 + lVar36);
            uVar62 = ((undefined8 *)((long)pfVar9 + lVar36))[1];
            uVar61 = *(undefined8 *)((long)pfVar9 + lVar36);
            uVar30 = uVar30 + 4;
            ((undefined8 *)((long)pfVar9 + lVar36))[1] =
                 CONCAT44((float)((ulong)uVar62 >> 0x20) - fVar56 * (float)((ulong)uVar58 >> 0x20),
                          (float)uVar62 - fVar56 * (float)uVar58);
            *(undefined8 *)((long)pfVar9 + lVar36) =
                 CONCAT44((float)((ulong)uVar61 >> 0x20) - fVar56 * (float)((ulong)uVar57 >> 0x20),
                          (float)uVar61 - fVar56 * (float)uVar57);
            lVar36 = lVar36 + 0x10;
          } while ((long)uVar30 < lVar12);
        }
        if (lVar12 < (long)uVar27) {
          uVar27 = ((long)(int)uVar3 - uVar41) - uVar34;
          if ((7 < uVar27) &&
             ((pfVar21 <= pfVar1 + uVar41 + (((long)uVar24 >> 2) * 4 - (long)(int)uVar3) ||
              (pfVar1 <= pfVar21 + ((uVar41 + uVar34) - (long)(int)uVar3))))) {
            lVar12 = lVar12 + (uVar27 & 0xfffffffffffffff8);
            uVar30 = (lVar28 - uVar41) - uVar34 & 0xfffffffffffffff8;
            lVar36 = ((((long)uVar24 >> 2) * 0x10 + uVar41 * 4) - uVar25) + 0x10;
            do {
              puVar13 = (undefined8 *)((long)pfVar21 + lVar36);
              puVar50 = (undefined8 *)((long)pfVar9 + lVar36);
              uVar57 = puVar13[-2];
              uVar61 = puVar13[1];
              uVar58 = *puVar13;
              uVar30 = uVar30 - 8;
              lVar36 = lVar36 + 0x20;
              puVar50[-1] = CONCAT44((float)((ulong)puVar50[-1] >> 0x20) -
                                     fVar56 * (float)((ulong)puVar13[-1] >> 0x20),
                                     (float)puVar50[-1] - fVar56 * (float)puVar13[-1]);
              puVar50[-2] = CONCAT44((float)((ulong)puVar50[-2] >> 0x20) -
                                     fVar56 * (float)((ulong)uVar57 >> 0x20),
                                     (float)puVar50[-2] - fVar56 * (float)uVar57);
              puVar50[1] = CONCAT44((float)((ulong)puVar50[1] >> 0x20) -
                                    fVar56 * (float)((ulong)uVar61 >> 0x20),
                                    (float)puVar50[1] - fVar56 * (float)uVar61);
              *puVar50 = CONCAT44((float)((ulong)*puVar50 >> 0x20) -
                                  fVar56 * (float)((ulong)uVar58 >> 0x20),
                                  (float)*puVar50 - fVar56 * (float)uVar58);
            } while (uVar30 != 0);
            if (uVar27 == (uVar27 & 0xfffffffffffffff8)) goto LAB_00fefc44;
          }
          lVar28 = lVar12 - lVar28;
          do {
            bVar6 = lVar28 != -1;
            pfVar9[lVar28] = pfVar9[lVar28] - pfVar21[lVar28] * fVar56;
            lVar28 = lVar28 + 1;
          } while (bVar6);
        }
LAB_00fefc44:
        uVar38 = uVar38 + 1;
        lVar39 = lVar39 + 1;
        lVar33 = lVar33 + uVar29 * 4;
        uVar2 = uVar2 - 1;
        pfVar9 = pfVar9 + uVar29;
      } while (uVar38 != (uVar46 & 0xffffffff));
    }
    uVar16 = uVar16 + 1;
    uVar14 = uVar14 - 1;
    lVar11 = lVar11 + 1;
    lVar42 = lVar42 + 4;
    pfVar7 = pfVar7 + uVar46 + 1;
    lVar43 = lVar43 + 4;
    lVar20 = lVar20 + 4;
  } while ((long)uVar16 < (long)uVar10);
  if (iVar45 < 1) {
    return uVar17;
  }
  uVar23 = 0;
  lVar20 = *param_1;
  lVar11 = param_1[1];
  lVar42 = *param_3;
  uVar22 = 1;
  puVar13 = (undefined8 *)(lVar20 + 0x10);
  do {
    fVar51 = *(float *)(lVar42 + uVar23 * 4);
    uVar10 = 0;
    bVar6 = uVar23 < 7;
    uVar23 = uVar23 + 1;
    if ((bVar6) || (lVar11 != 1)) {
LAB_00ff00cc:
      pfVar7 = (float *)(lVar20 + lVar11 * uVar10 * 4);
      do {
        uVar10 = uVar10 + 1;
        *pfVar7 = fVar51 * *pfVar7;
        pfVar7 = pfVar7 + lVar11;
      } while (uVar22 != uVar10);
    }
    else {
      uVar16 = uVar22 & 0xfffffffffffffff8;
      uVar10 = uVar23 & 0xfffffffffffffff8;
      puVar50 = puVar13;
      do {
        uVar16 = uVar16 - 8;
        puVar50[-1] = CONCAT44(fVar51 * (float)((ulong)puVar50[-1] >> 0x20),
                               fVar51 * (float)puVar50[-1]);
        puVar50[-2] = CONCAT44(fVar51 * (float)((ulong)puVar50[-2] >> 0x20),
                               fVar51 * (float)puVar50[-2]);
        puVar50[1] = CONCAT44(fVar51 * (float)((ulong)puVar50[1] >> 0x20),fVar51 * (float)puVar50[1]
                             );
        *puVar50 = CONCAT44(fVar51 * (float)((ulong)*puVar50 >> 0x20),fVar51 * (float)*puVar50);
        puVar50 = puVar50 + 4;
      } while (uVar16 != 0);
      if (uVar23 != uVar10) goto LAB_00ff00cc;
    }
    puVar13 = (undefined8 *)((long)puVar13 + 4);
    uVar22 = uVar22 + 1;
    lVar20 = lVar20 + 4;
    if (uVar23 == (uVar46 & 0xffffffff)) {
      return uVar17;
    }
  } while( true );
}


// ==== 00ff011c  FUN_00ff011c  size=352

void FUN_00ff011c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  ulong uVar4;
  undefined8 *local_138;
  undefined8 *puStack_130;
  undefined1 *local_128;
  undefined8 *local_120;
  undefined8 auStack_118 [2];
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_48 [8];
  
  local_108 = param_1[1];
  if (((long)param_3[1] < 1) || (0x13 < local_108 + param_3[1] + param_1[2])) {
    __s = (void *)*param_1;
    uVar3 = param_1[2] * local_108;
    uVar1 = uVar3 + 3;
    if (-1 < (long)uVar3) {
      uVar1 = uVar3;
    }
    uVar4 = uVar1 & 0xfffffffffffffffc;
    if (3 < (long)uVar3) {
      uVar2 = uVar4;
      if ((long)uVar4 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar4 < (long)uVar3) {
      memset((void *)((long)__s + uVar4 * 4),0,uVar3 * 4 + ((long)uVar1 >> 2) * -0x10);
    }
    local_100 = CONCAT44(local_100._4_4_,0x3f800000);
    FUN_00ff027c(param_1,param_2,param_3,&local_100);
  }
  else {
    uStack_f8 = param_2[1];
    local_100 = *param_2;
    local_f0 = param_2[2];
    local_138 = auStack_118;
    local_d8 = param_2[5];
    uStack_e0 = param_2[4];
    local_e8 = param_2[3];
    local_b8 = param_2[9];
    uStack_c0 = param_2[8];
    local_c8 = param_2[7];
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    local_a0 = param_3[2];
    puStack_130 = &local_100;
    auStack_118[0] = *param_1;
    local_128 = auStack_48;
    local_120 = param_1;
    local_90 = local_100;
    local_80 = local_b8;
    uStack_78 = local_b0;
    local_68 = uStack_a8;
    uStack_60 = local_f0;
    FUN_00ff04d4(&local_138);
  }
  return;
}


// ==== 00ff027c  FUN_00ff027c  size=540

void FUN_00ff027c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long local_110;
  long lStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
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
      local_b8 = *param_3;
      local_160 = *param_2;
      local_158 = param_2[9];
      uStack_b0 = 1;
      FUN_00a35f08(*param_4,param_2[1],lVar2,&local_160,&local_b8,*param_1,1);
    }
    else {
      local_150 = param_1[1];
      if (local_150 == 1) {
        local_90 = param_1[2];
        uStack_98 = param_1[1];
        local_a0 = *param_1;
        local_b8 = *param_1;
        local_138 = param_2[2];
        lStack_140 = param_2[1];
        local_148 = *param_2;
        local_160 = *param_2;
        local_120 = param_2[5];
        lStack_128 = param_2[4];
        local_130 = param_2[3];
        lStack_108 = param_2[8];
        local_110 = param_2[7];
        local_100 = param_2[9];
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 1;
        uStack_d8 = param_3[1];
        local_e0 = *param_3;
        local_d0 = param_3[2];
        uStack_f8 = 0;
        local_f0 = 0;
        uStack_e8 = 1;
        local_150 = lVar2;
        local_a8 = lVar3;
        local_60 = local_110;
        lStack_58 = lStack_108;
        local_50 = local_100;
        FUN_00ff06dc(&local_e0,&local_160,&local_b8);
      }
      else {
        uVar4 = *param_4;
        local_160 = 0;
        local_158 = 0;
        local_148 = lVar3;
        lStack_140 = lVar2;
        FUN_00c67744(&lStack_140,&local_150,&local_148,1);
        local_138 = lStack_140 * local_150;
        local_130 = local_148 * lStack_140;
                    /* try { // try from 00ff0438 to 00ff0447 has its CatchHandler @ 00ff0498 */
        FUN_00a36424(uVar4,param_2[1],param_3[2],param_2[2],*param_2,param_2[9],*param_3,param_3[1],
                     *param_1,param_1[1],&local_160,0);
        if (local_160 != 0) {
          free(*(void **)(local_160 + -8));
        }
        if (local_158 != 0) {
          free(*(void **)(local_158 + -8));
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


// ==== 00ff04d4  FUN_00ff04d4  size=520

void FUN_00ff04d4(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  
  lVar9 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar9) {
    lVar12 = *(long *)(param_1[3] + 8);
    lVar10 = 0;
    lVar13 = 0;
    lVar11 = 0;
    do {
      if (0 < lVar13) {
        lVar15 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar5 = plVar1[0xb];
          if (lVar5 == 0) {
            fVar16 = 0.0;
          }
          else {
            fVar16 = *(float *)(*plVar1 + lVar15 * 4) * *(float *)(plVar1[10] + lVar5 * lVar11 * 4);
            if (1 < lVar5) {
              lVar3 = lVar5 + -1;
              pfVar6 = (float *)(plVar1[10] + lVar10 * lVar5);
              pfVar7 = (float *)(*plVar1 + (plVar1[9] + lVar15) * 4);
              do {
                pfVar6 = pfVar6 + 1;
                fVar19 = *pfVar7;
                lVar3 = lVar3 + -1;
                pfVar7 = pfVar7 + plVar1[9];
                fVar16 = fVar19 + *pfVar6 * fVar16;
              } while (lVar3 != 0);
            }
          }
          lVar5 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 1;
          *(float *)(*(long *)*param_1 + lVar5 * 4) = fVar16;
        } while (lVar15 != lVar13);
      }
      uVar14 = lVar12 - lVar13 & 0xfffffffffffffffc;
      lVar5 = uVar14 + lVar13;
      lVar15 = lVar13;
      if (0 < (long)uVar14) {
        do {
          lVar3 = param_1[1];
          lVar4 = *(long *)(lVar3 + 0xa0);
          if (lVar4 < 1) {
            uVar17 = 0;
            uVar18 = 0;
          }
          else {
            uVar17 = 0;
            uVar18 = 0;
            pfVar7 = (float *)(*(long *)(lVar3 + 0x88) + lVar10 * *(long *)(lVar3 + 0x98));
            puVar8 = (undefined8 *)(*(long *)(lVar3 + 0x70) + lVar15 * 4);
            do {
              puVar2 = puVar8 + 1;
              uVar20 = *puVar8;
              fVar16 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              lVar4 = lVar4 + -1;
              puVar8 = (undefined8 *)((long)puVar8 + *(long *)(lVar3 + 0x80) * 4);
              uVar17 = CONCAT44((float)((ulong)uVar17 >> 0x20) +
                                fVar16 * (float)((ulong)uVar20 >> 0x20),
                                (float)uVar17 + fVar16 * (float)uVar20);
              uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                                fVar16 * (float)((ulong)*puVar2 >> 0x20),
                                (float)uVar18 + fVar16 * (float)*puVar2);
            } while (lVar4 != 0);
          }
          lVar3 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 4;
          puVar8 = (undefined8 *)(*(long *)*param_1 + lVar3 * 4);
          puVar8[1] = uVar18;
          *puVar8 = uVar17;
        } while (lVar15 < lVar5);
      }
      for (; lVar5 < lVar12; lVar5 = lVar5 + 1) {
        plVar1 = (long *)param_1[1];
        lVar15 = plVar1[0xb];
        if (lVar15 == 0) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = *(float *)(*plVar1 + lVar5 * 4) * *(float *)(plVar1[10] + lVar15 * lVar11 * 4);
          if (1 < lVar15) {
            lVar3 = lVar15 + -1;
            pfVar6 = (float *)(plVar1[10] + lVar10 * lVar15);
            pfVar7 = (float *)(*plVar1 + (plVar1[9] + lVar5) * 4);
            do {
              pfVar6 = pfVar6 + 1;
              fVar19 = *pfVar7;
              lVar3 = lVar3 + -1;
              pfVar7 = pfVar7 + plVar1[9];
              fVar16 = fVar19 + *pfVar6 * fVar16;
            } while (lVar3 != 0);
          }
        }
        *(float *)(*(long *)*param_1 + (lVar5 + ((long *)*param_1)[2] * lVar11) * 4) = fVar16;
      }
      lVar15 = (long)(lVar13 + ((ulong)(uint)-(int)lVar12 & 3)) % 4;
      lVar11 = lVar11 + 1;
      lVar13 = lVar12;
      if (lVar15 <= lVar12) {
        lVar13 = lVar15;
      }
      lVar10 = lVar10 + 4;
    } while (lVar11 != lVar9);
  }
  return;
}


// ==== 00ff06dc  FUN_00ff06dc  size=464

void FUN_00ff06dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar16 = param_2[2];
  if (uVar16 >> 0x3e != 0) goto LAB_00ff0880;
  puVar2 = (undefined1 *)*param_1;
  uVar7 = param_1[1];
  uVar5 = param_1[2];
  puVar17 = (undefined1 *)*param_2;
  lVar18 = param_2[0xc];
  uVar23 = *param_4;
  lVar14 = uVar16 * 4;
  if (uVar16 < 0x8001) {
    puVar15 = auStack_a0 + -(lVar14 + 0x1eU & 0xfffffffffffffff0);
    if (uVar16 == 0) {
      bVar1 = false;
      goto LAB_00ff0818;
    }
  }
  else {
    pvVar6 = malloc(lVar14 + 0x10);
    if (pvVar6 == (void *)0x0) {
LAB_00ff0880:
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar15 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar15 + -8) = pvVar6;
    if (puVar15 == (undefined1 *)0x0) goto LAB_00ff0880;
  }
  bVar1 = 0x8000 < uVar16;
  uVar8 = 0;
  if ((7 < uVar16) && (lVar18 == 1)) {
    if ((puVar15 < puVar17 + lVar14) && (puVar17 < puVar15 + lVar14)) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar16 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(puVar15 + 0x10);
      puVar11 = (undefined8 *)(puVar17 + 0x10);
      uVar13 = uVar8;
      do {
        puVar4 = puVar11 + -1;
        uVar20 = puVar11[-2];
        uVar22 = puVar11[1];
        uVar21 = *puVar11;
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 4;
        puVar10[-1] = *puVar4;
        puVar10[-2] = uVar20;
        puVar10[1] = uVar22;
        *puVar10 = uVar21;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      if (uVar16 == uVar8) goto LAB_00ff0818;
    }
  }
  lVar14 = uVar16 - uVar8;
  puVar12 = (undefined4 *)(puVar17 + uVar8 * lVar18 * 4);
  puVar9 = (undefined4 *)(puVar15 + uVar8 * 4);
  do {
    uVar19 = *puVar12;
    lVar14 = lVar14 + -1;
    puVar12 = puVar12 + lVar18;
    *puVar9 = uVar19;
    puVar9 = puVar9 + 1;
  } while (lVar14 != 0);
LAB_00ff0818:
  uStack_90 = 1;
                    /* try { // try from 00ff082c to 00ff083f has its CatchHandler @ 00ff08ac */
  local_98 = puVar15;
  local_88 = puVar2;
  uStack_80 = uVar7;
  FUN_00a3510c(uVar23,uVar5,uVar7,&local_88,&local_98,*param_3,param_3[4]);
  if (bVar1) {
    free(*(void **)(puVar15 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff08c4  FUN_00ff08c4  size=796

void FUN_00ff08c4(long *param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 *puVar12;
  undefined8 *puVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  float *pfVar24;
  float *pfVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  float *pfVar29;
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
  
  if (0 < param_1[1]) {
    pfVar5 = (float *)*param_3;
    uVar6 = param_3[1];
    lVar20 = *param_2;
    lVar21 = param_2[0xf];
    lVar22 = *param_1;
    lVar23 = param_1[0xf];
    lVar30 = param_1[2];
    uVar4 = uVar6 + 3;
    uVar17 = uVar6 + 7;
    if (-1 < (long)uVar6) {
      uVar4 = uVar6;
      uVar17 = uVar6;
    }
    uVar17 = uVar17 & 0xfffffffffffffff8;
    uVar18 = uVar4 & 0xfffffffffffffffc;
    lVar19 = 0;
    puVar12 = (undefined8 *)(lVar20 + 0x30);
    pfVar24 = (float *)(lVar20 + (uVar4 & 0x3ffffffffffffffc) * 4);
    pfVar25 = (float *)(lVar20 + 4);
    lVar26 = lVar22;
    do {
      if (0 < lVar30) {
        if (uVar6 == 0) {
          lVar27 = 0;
          do {
            *(undefined4 *)(lVar26 + lVar27 * 4) = 0;
            lVar30 = param_1[2];
            lVar27 = lVar27 + 1;
          } while (lVar27 < lVar30);
        }
        else {
          pfVar2 = (float *)(lVar20 + lVar19 * lVar21 * 4);
          lVar27 = lVar19 * lVar23;
          if (uVar6 + 3 < 7) {
            if ((long)uVar6 < 2) {
              lVar27 = 0;
              pfVar15 = pfVar5;
              do {
                fVar31 = *pfVar15;
                pfVar15 = pfVar15 + uVar6;
                *(float *)(lVar26 + lVar27 * 4) = *pfVar2 * fVar31;
                lVar30 = param_1[2];
                lVar27 = lVar27 + 1;
              } while (lVar27 < lVar30);
            }
            else {
              lVar28 = 0;
              pfVar15 = pfVar5 + 1;
              do {
                fVar31 = *pfVar2 * pfVar5[lVar28 * uVar6];
                pfVar14 = pfVar25;
                pfVar16 = pfVar15;
                lVar30 = uVar6 - 1;
                do {
                  lVar30 = lVar30 + -1;
                  fVar31 = *pfVar14 + *pfVar16 * fVar31;
                  pfVar14 = pfVar14 + 1;
                  pfVar16 = pfVar16 + 1;
                } while (lVar30 != 0);
                *(float *)(lVar22 + (lVar28 + lVar27) * 4) = fVar31;
                lVar30 = param_1[2];
                lVar28 = lVar28 + 1;
                pfVar15 = pfVar15 + uVar6;
              } while (lVar28 < lVar30);
            }
          }
          else if ((long)uVar6 < 8) {
            lVar28 = 0;
            pfVar15 = pfVar5 + (uVar4 & 0x3ffffffffffffffc);
            do {
              pfVar14 = pfVar5 + lVar28 * uVar6;
              fVar31 = (float)*(undefined8 *)pfVar2 * *pfVar14;
              fVar35 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar14[1];
              fVar32 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar14[2];
              fVar37 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar14[3];
              auVar36._4_4_ = fVar35;
              auVar36._0_4_ = fVar31;
              auVar36._8_4_ = fVar32;
              auVar36._12_4_ = fVar37;
              auVar11._4_4_ = fVar35;
              auVar11._0_4_ = fVar31;
              auVar11._8_4_ = fVar32;
              auVar11._12_4_ = fVar37;
              auVar36 = NEON_ext(auVar36,auVar11,8,1);
              fVar31 = fVar31 + fVar35 + auVar36._0_4_ + auVar36._4_4_;
              pfVar14 = pfVar24;
              pfVar16 = pfVar15;
              lVar30 = (long)uVar6 % 4;
              if ((long)uVar18 < (long)uVar6) {
                do {
                  lVar30 = lVar30 + -1;
                  fVar31 = *pfVar14 + *pfVar16 * fVar31;
                  pfVar14 = pfVar14 + 1;
                  pfVar16 = pfVar16 + 1;
                } while (lVar30 != 0);
              }
              *(float *)(lVar22 + (lVar28 + lVar27) * 4) = fVar31;
              lVar30 = param_1[2];
              lVar28 = lVar28 + 1;
              pfVar15 = pfVar15 + uVar6;
            } while (lVar28 < lVar30);
          }
          else {
            lVar28 = 0;
            pfVar15 = pfVar2 + uVar17;
            pfVar14 = pfVar5 + 0xc;
            pfVar16 = pfVar5 + (uVar4 & 0x3ffffffffffffffc);
            do {
              pfVar3 = pfVar5 + lVar28 * uVar6;
              fVar31 = (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar3;
              fVar32 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                       (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
              fVar33 = (float)*(undefined8 *)(pfVar2 + 2) * (float)*(undefined8 *)(pfVar3 + 2);
              fVar34 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) *
                       (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20);
              fVar35 = pfVar2[4] * (float)*(undefined8 *)(pfVar3 + 4);
              fVar37 = pfVar2[5] * (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
              fVar38 = pfVar2[6] * (float)*(undefined8 *)(pfVar3 + 6);
              fVar39 = pfVar2[7] * (float)((ulong)*(undefined8 *)(pfVar3 + 6) >> 0x20);
              if (0xf < (long)uVar6) {
                lVar30 = 8;
                puVar13 = puVar12;
                pfVar29 = pfVar14;
                do {
                  pfVar1 = pfVar29 + -4;
                  pfVar7 = pfVar29 + -2;
                  pfVar8 = pfVar29 + 2;
                  uVar40 = *(undefined8 *)pfVar29;
                  lVar30 = lVar30 + 8;
                  pfVar29 = pfVar29 + 8;
                  fVar31 = fVar31 + (float)puVar13[-2] * (float)*(undefined8 *)pfVar1;
                  fVar32 = fVar32 + (float)((ulong)puVar13[-2] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                  fVar33 = fVar33 + (float)puVar13[-1] * (float)*(undefined8 *)pfVar7;
                  fVar34 = fVar34 + (float)((ulong)puVar13[-1] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                  fVar35 = fVar35 + (float)*puVar13 * (float)uVar40;
                  fVar37 = fVar37 + (float)((ulong)*puVar13 >> 0x20) *
                                    (float)((ulong)uVar40 >> 0x20);
                  fVar38 = fVar38 + (float)puVar13[1] * (float)*(undefined8 *)pfVar8;
                  fVar39 = fVar39 + (float)((ulong)puVar13[1] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
                  puVar13 = puVar13 + 4;
                } while (lVar30 < (long)uVar17);
              }
              fVar35 = fVar35 + fVar31;
              fVar37 = fVar37 + fVar32;
              fVar38 = fVar38 + fVar33;
              fVar39 = fVar39 + fVar34;
              if ((long)uVar17 < (long)uVar18) {
                uVar41 = *(undefined8 *)(pfVar3 + uVar17 + 2);
                uVar40 = *(undefined8 *)(pfVar3 + uVar17);
                fVar35 = fVar35 + *pfVar15 * (float)uVar40;
                fVar37 = fVar37 + pfVar15[1] * (float)((ulong)uVar40 >> 0x20);
                fVar38 = fVar38 + pfVar15[2] * (float)uVar41;
                fVar39 = fVar39 + pfVar15[3] * (float)((ulong)uVar41 >> 0x20);
              }
              auVar9._4_4_ = fVar37;
              auVar9._0_4_ = fVar35;
              auVar9._8_4_ = fVar38;
              auVar9._12_4_ = fVar39;
              auVar10._4_4_ = fVar37;
              auVar10._0_4_ = fVar35;
              auVar10._8_4_ = fVar38;
              auVar10._12_4_ = fVar39;
              auVar36 = NEON_ext(auVar9,auVar10,8,1);
              fVar31 = fVar35 + fVar37 + auVar36._0_4_ + auVar36._4_4_;
              if ((long)uVar18 < (long)uVar6) {
                lVar30 = 0;
                do {
                  pfVar3 = pfVar24 + lVar30;
                  pfVar29 = pfVar16 + lVar30;
                  lVar30 = lVar30 + 1;
                  fVar31 = *pfVar3 + *pfVar29 * fVar31;
                } while ((long)uVar6 % 4 != lVar30);
              }
              *(float *)(lVar22 + (lVar28 + lVar27) * 4) = fVar31;
              lVar30 = param_1[2];
              lVar28 = lVar28 + 1;
              pfVar14 = pfVar14 + uVar6;
              pfVar16 = pfVar16 + uVar6;
            } while (lVar28 < lVar30);
          }
        }
      }
      lVar19 = lVar19 + 1;
      pfVar24 = pfVar24 + lVar21;
      puVar12 = (undefined8 *)((long)puVar12 + lVar21 * 4);
      lVar26 = lVar26 + lVar23 * 4;
      pfVar25 = pfVar25 + lVar21;
    } while (lVar19 < param_1[1]);
  }
  return;
}


// ==== 00ff0be0  FUN_00ff0be0  size=908

void FUN_00ff0be0(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  long local_288;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  long local_80;
  long lStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_138 = *param_1;
      local_130 = param_1[1];
      local_110 = param_1[2];
      lStack_118 = param_1[1];
      local_120 = *param_1;
      local_f8 = param_1[5];
      lStack_100 = param_1[4];
      local_108 = param_1[3];
      local_e0 = param_1[8];
      lStack_e8 = param_1[7];
      local_f0 = param_1[6];
      local_c0 = param_1[0xc];
      lStack_c8 = param_1[0xb];
      local_d0 = param_1[10];
      lStack_b0 = param_1[0xe];
      local_b8 = param_1[0xd];
      local_a8 = param_1[0xf];
      local_a0 = 0;
      local_98 = 0;
      local_90 = 1;
      local_1e0 = param_2[2];
      uStack_1e8 = param_2[1];
      local_1f0 = *param_2;
      local_2b0 = *param_3;
      uStack_2a8 = param_3[1];
      local_1c8 = param_2[5];
      uStack_1d0 = param_2[4];
      local_1d8 = param_2[3];
      local_1b0 = param_2[8];
      uStack_1b8 = param_2[7];
      local_1c0 = param_2[6];
      local_190 = param_2[0xc];
      uStack_198 = param_2[0xb];
      local_1a0 = param_2[10];
      uStack_180 = param_2[0xe];
      local_188 = param_2[0xd];
      local_178 = param_2[0xf];
      local_278 = 0;
      uStack_270 = 0;
      local_298 = local_2b0;
      uStack_290 = uStack_2a8;
      local_288 = param_3[2];
      local_268 = uStack_2a8;
      FUN_00ff0fa8(&local_1f0,&local_2b0,&local_138);
    }
    else {
      local_120 = param_1[1];
      local_128 = lVar3;
      if (local_120 == 1) {
        local_110 = param_1[2];
        lStack_118 = param_1[1];
        local_120 = *param_1;
        local_138 = *param_1;
        local_f8 = param_1[5];
        lStack_100 = param_1[4];
        local_108 = param_1[3];
        local_e0 = param_1[8];
        lStack_e8 = param_1[7];
        local_f0 = param_1[6];
        local_c0 = param_1[0xc];
        lStack_c8 = param_1[0xb];
        local_d0 = param_1[10];
        lStack_b0 = param_1[0xe];
        local_b8 = param_1[0xd];
        local_200 = param_2[2];
        uStack_208 = param_2[1];
        local_210 = *param_2;
        local_a8 = param_1[0xf];
        local_1f0 = *param_2;
        local_160 = param_2[0xf];
        local_220 = param_2[5];
        uStack_228 = param_2[4];
        local_230 = param_2[3];
        local_240 = param_2[8];
        uStack_248 = param_2[7];
        local_250 = param_2[6];
        local_178 = param_2[0xc];
        uStack_180 = param_2[0xb];
        local_188 = param_2[10];
        uStack_258 = param_2[0xe];
        local_260 = param_2[0xd];
        local_a0 = 0;
        local_98 = 0;
        uStack_2a8 = param_3[1];
        local_2b0 = *param_3;
        local_2a0 = param_3[2];
        uStack_158 = 0;
        local_150 = 0;
        local_1e0 = lVar2;
        local_1d8 = local_210;
        uStack_1d0 = uStack_208;
        local_1c8 = local_200;
        local_1c0 = local_230;
        uStack_1b8 = uStack_228;
        local_1b0 = local_220;
        uStack_1a8 = local_250;
        local_1a0 = uStack_248;
        uStack_198 = local_240;
        local_170 = local_260;
        uStack_168 = uStack_258;
        uStack_148 = local_160;
        local_90 = local_a8;
        local_80 = local_d0;
        lStack_78 = lStack_c8;
        local_70 = local_c0;
        local_60 = local_188;
        uStack_58 = uStack_180;
        local_50 = local_178;
        FUN_00ff1104(&local_2b0,&local_1f0,&local_138);
      }
      else {
        uVar4 = *param_4;
        local_130 = 0;
        local_138 = 0;
        lStack_118 = lVar2;
        FUN_00c67744(&lStack_118,&local_128,&local_120,1);
        local_110 = lStack_118 * local_128;
        local_108 = local_120 * lStack_118;
                    /* try { // try from 00ff0f0c to 00ff0f1b has its CatchHandler @ 00ff0f6c */
        FUN_00a35900(uVar4,param_3[2],param_2[1],param_2[2],*param_3,param_3[1],*param_2,
                     param_2[0xf],*param_1,param_1[0xf],&local_138,0);
        if (local_138 != 0) {
          free(*(void **)(local_138 + -8));
        }
        if (local_130 != 0) {
          free(*(void **)(local_130 + -8));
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


// ==== 00ff0fa8  FUN_00ff0fa8  size=316

void FUN_00ff0fa8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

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
  if (uVar5 >> 0x3e != 0) goto LAB_00ff10b8;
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
          goto LAB_00ff1040;
        }
      }
LAB_00ff10b8:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00ff1040:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[0xf];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00ff106c to 00ff107b has its CatchHandler @ 00ff10e4 */
  FUN_00a3510c(uVar7,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[0x12]);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff1104  FUN_00ff1104  size=312

void FUN_00ff1104(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_00ff1210;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  local_78 = (undefined1 *)*param_2;
  uVar8 = *param_4;
  if (local_78 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_78 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_78 + -8) = pvVar3;
        puVar7 = local_78;
        if (local_78 != (undefined1 *)0x0) goto LAB_00ff11a0;
      }
LAB_00ff1210:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_78 = auStack_80 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_78;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00ff11a0:
  uStack_70 = 1;
                    /* try { // try from 00ff11b0 to 00ff11cb has its CatchHandler @ 00ff123c */
  local_68 = puVar1;
  uStack_60 = uVar4;
  FUN_00a3510c(uVar8,uVar5,uVar4,&local_68,&local_78,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff125c  FUN_00ff125c  size=124

void FUN_00ff125c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  param_1[3] = param_2[1];
  uVar1 = param_2[1];
  param_1[5] = 0;
  param_1[6] = 0;
                    /* try { // try from 00ff129c to 00ff12a3 has its CatchHandler @ 00ff1308 */
  FUN_00a52168(param_1 + 5,uVar1);
  uVar1 = param_2[1];
  param_1[7] = 0;
  param_1[8] = 0;
                    /* try { // try from 00ff12b4 to 00ff12bb has its CatchHandler @ 00ff12dc */
  FUN_00a52168(param_1 + 7,uVar1);
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0x4c) = 0;
                    /* try { // try from 00ff12c4 to 00ff12cb has its CatchHandler @ 00ff12d8 */
  FUN_00ff1318(param_1);
  return;
}


// ==== 00ff1318  FUN_00ff1318  size=308

void FUN_00ff1318(undefined8 *param_1)

{
  bool bVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined1 auStack_78 [8];
  undefined8 *local_70 [3];
  uint local_58 [2];
  undefined8 *local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((long)param_1[2] < 1) {
    uVar10 = 0;
  }
  else {
    local_70[0] = param_1;
    local_50 = param_1;
    uVar10 = FUN_00ff144c(local_70,auStack_78,local_58);
  }
  *(undefined4 *)(param_1 + 9) = uVar10;
  FUN_00a52168(param_1 + 7,param_1[1]);
  FUN_00ff16ec(param_1[1],param_1[2],*param_1,param_1[3],param_1[7],local_58,0x100);
  plVar2 = param_1 + 5;
  uVar3 = 0xff;
  if ((local_58[0] & 1) == 0) {
    uVar3 = 1;
  }
  *(undefined1 *)((long)param_1 + 0x4c) = uVar3;
  FUN_00a52168(plVar2,param_1[8]);
  uVar6 = param_1[6];
  if (0 < (int)uVar6) {
    uVar5 = 0;
    do {
      *(int *)(*plVar2 + uVar5 * 4) = (int)uVar5;
      uVar5 = uVar5 + 1;
    } while ((uVar6 & 0xffffffff) != uVar5);
    uVar6 = param_1[6];
  }
  if (0 < (long)uVar6) {
    do {
      lVar8 = (uVar6 - 1) * 4;
      lVar9 = *plVar2;
      uVar10 = *(undefined4 *)(lVar9 + lVar8);
      lVar7 = (long)*(int *)(param_1[7] + lVar8) * 4;
      *(undefined4 *)(lVar9 + lVar8) = *(undefined4 *)(lVar9 + lVar7);
      *(undefined4 *)(lVar9 + lVar7) = uVar10;
      bVar1 = 1 < (long)uVar6;
      uVar6 = uVar6 - 1;
    } while (bVar1);
  }
  *(undefined1 *)((long)param_1 + 0x4d) = 1;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff144c  FUN_00ff144c  size=672

void FUN_00ff144c(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  float *pfVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  undefined8 uVar35;
  
  plVar21 = (long *)*param_1;
  uVar15 = plVar21[1];
  if (uVar15 == 0) {
    fVar24 = 0.0;
  }
  else {
    pfVar16 = (float *)*plVar21;
    uVar19 = uVar15 + 3;
    uVar18 = uVar15 + 7;
    if (-1 < (long)uVar15) {
      uVar19 = uVar15;
      uVar18 = uVar15;
    }
    if (uVar15 + 3 < 7) {
      fVar24 = ABS(*pfVar16);
      if (1 < (long)uVar15) {
        lVar17 = uVar15 - 1;
        do {
          pfVar16 = pfVar16 + 1;
          lVar17 = lVar17 + -1;
          fVar24 = fVar24 + ABS(*pfVar16);
        } while (lVar17 != 0);
      }
    }
    else {
      uVar19 = uVar19 & 0xfffffffffffffffc;
      fVar24 = ABS((float)*(undefined8 *)pfVar16);
      fVar25 = ABS((float)((ulong)*(undefined8 *)pfVar16 >> 0x20));
      fVar32 = ABS((float)*(undefined8 *)(pfVar16 + 2));
      fVar33 = ABS((float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20));
      if (7 < (long)uVar15) {
        uVar18 = uVar18 & 0xfffffffffffffff8;
        fVar34 = ABS(pfVar16[4]);
        fVar28 = ABS(pfVar16[5]);
        fVar29 = ABS(pfVar16[6]);
        fVar30 = ABS(pfVar16[7]);
        if (0xf < (long)uVar15) {
          pfVar9 = pfVar16 + 0xc;
          lVar17 = 8;
          do {
            pfVar13 = pfVar9 + -4;
            pfVar6 = pfVar9 + -3;
            pfVar7 = pfVar9 + -2;
            pfVar8 = pfVar9 + -1;
            pfVar2 = pfVar9 + 2;
            uVar35 = *(undefined8 *)pfVar9;
            lVar17 = lVar17 + 8;
            pfVar9 = pfVar9 + 8;
            fVar24 = fVar24 + ABS(*pfVar13);
            fVar25 = fVar25 + ABS(*pfVar6);
            fVar32 = fVar32 + ABS(*pfVar7);
            fVar33 = fVar33 + ABS(*pfVar8);
            fVar34 = fVar34 + ABS((float)uVar35);
            fVar28 = fVar28 + ABS((float)((ulong)uVar35 >> 0x20));
            fVar29 = fVar29 + ABS((float)*(undefined8 *)pfVar2);
            fVar30 = fVar30 + ABS((float)((ulong)*(undefined8 *)pfVar2 >> 0x20));
          } while (lVar17 < (long)uVar18);
        }
        fVar24 = fVar34 + fVar24;
        fVar25 = fVar28 + fVar25;
        fVar32 = fVar29 + fVar32;
        fVar33 = fVar30 + fVar33;
        if ((long)uVar18 < (long)uVar19) {
          pfVar9 = pfVar16 + uVar18;
          fVar24 = fVar24 + ABS(*pfVar9);
          fVar25 = fVar25 + ABS(pfVar9[1]);
          fVar32 = fVar32 + ABS(pfVar9[2]);
          fVar33 = fVar33 + ABS(pfVar9[3]);
        }
      }
      auVar31._4_4_ = fVar25;
      auVar31._0_4_ = fVar24;
      auVar31._8_4_ = fVar32;
      auVar31._12_4_ = fVar33;
      auVar5._4_4_ = fVar25;
      auVar5._0_4_ = fVar24;
      auVar5._8_4_ = fVar32;
      auVar5._12_4_ = fVar33;
      auVar31 = NEON_ext(auVar31,auVar5,8,1);
      fVar24 = fVar24 + fVar25 + auVar31._0_4_ + auVar31._4_4_;
      if ((long)uVar19 < (long)uVar15) {
        lVar17 = (long)uVar15 % 4;
        pfVar16 = pfVar16 + uVar19;
        do {
          lVar17 = lVar17 + -1;
          fVar24 = fVar24 + ABS(*pfVar16);
          pfVar16 = pfVar16 + 1;
        } while (lVar17 != 0);
      }
    }
  }
  lVar17 = *(long *)(*(long *)(param_3 + 8) + 0x10);
  if (1 < lVar17) {
    uVar19 = uVar15 + 3;
    uVar18 = uVar15 + 7;
    if (-1 < (long)uVar15) {
      uVar19 = uVar15;
      uVar18 = uVar15;
    }
    if (uVar15 == 0) {
      if (lVar17 < 3) {
        lVar17 = 2;
      }
      lVar17 = lVar17 + -1;
      do {
        lVar17 = lVar17 + -1;
        if (fVar24 <= 0.0) {
          fVar24 = 0.0;
        }
      } while (lVar17 != 0);
    }
    else {
      lVar20 = *plVar21;
      lVar22 = plVar21[3];
      uVar19 = uVar19 & 0xfffffffffffffffc;
      uVar18 = uVar18 & 0xfffffffffffffff8;
      lVar11 = lVar22 * 4 + lVar20;
      if (lVar17 < 3) {
        lVar17 = 2;
      }
      pfVar9 = (float *)(lVar20 + (lVar22 + uVar19) * 4);
      puVar10 = (undefined8 *)(lVar11 + 0x30);
      pfVar16 = (float *)(lVar11 + 4);
      lVar11 = 1;
      do {
        pfVar13 = (float *)(lVar20 + lVar22 * lVar11 * 4);
        if (uVar15 + 3 < 7) {
          fVar25 = ABS(*pfVar13);
          pfVar13 = pfVar16;
          lVar12 = uVar15 - 1;
          if (1 < (long)uVar15) {
            do {
              lVar12 = lVar12 + -1;
              fVar25 = fVar25 + ABS(*pfVar13);
              pfVar13 = pfVar13 + 1;
            } while (lVar12 != 0);
          }
        }
        else {
          auVar26._0_4_ = ABS(*pfVar13);
          auVar26._4_4_ = ABS(pfVar13[1]);
          auVar26._8_4_ = ABS(pfVar13[2]);
          auVar26._12_4_ = ABS(pfVar13[3]);
          if (7 < (long)uVar15) {
            lVar12 = lVar22 * lVar11 * 4;
            pfVar13 = (float *)(lVar20 + 0x10 + lVar12);
            fVar25 = ABS(*pfVar13);
            fVar32 = ABS(pfVar13[1]);
            fVar33 = ABS(pfVar13[2]);
            fVar34 = ABS(pfVar13[3]);
            auVar27 = auVar26;
            if (0xf < (long)uVar15) {
              lVar23 = 8;
              puVar14 = puVar10;
              do {
                puVar1 = puVar14 + -2;
                puVar3 = puVar14 + -1;
                puVar4 = puVar14 + 1;
                uVar35 = *puVar14;
                lVar23 = lVar23 + 8;
                puVar14 = puVar14 + 4;
                auVar27._0_4_ = auVar26._0_4_ + ABS((float)*puVar1);
                auVar27._4_4_ = auVar26._4_4_ + ABS((float)((ulong)*puVar1 >> 0x20));
                auVar27._8_4_ = auVar26._8_4_ + ABS((float)*puVar3);
                auVar27._12_4_ = auVar26._12_4_ + ABS((float)((ulong)*puVar3 >> 0x20));
                fVar25 = fVar25 + ABS((float)uVar35);
                fVar32 = fVar32 + ABS((float)((ulong)uVar35 >> 0x20));
                fVar33 = fVar33 + ABS((float)*puVar4);
                fVar34 = fVar34 + ABS((float)((ulong)*puVar4 >> 0x20));
                auVar26 = auVar27;
              } while (lVar23 < (long)uVar18);
            }
            auVar26._0_4_ = fVar25 + auVar27._0_4_;
            auVar26._4_4_ = fVar32 + auVar27._4_4_;
            auVar26._8_4_ = fVar33 + auVar27._8_4_;
            auVar26._12_4_ = fVar34 + auVar27._12_4_;
            if ((long)uVar18 < (long)uVar19) {
              pfVar13 = (float *)(lVar20 + uVar18 * 4 + lVar12);
              auVar26._0_4_ = auVar26._0_4_ + ABS(*pfVar13);
              auVar26._4_4_ = auVar26._4_4_ + ABS(pfVar13[1]);
              auVar26._8_4_ = auVar26._8_4_ + ABS(pfVar13[2]);
              auVar26._12_4_ = auVar26._12_4_ + ABS(pfVar13[3]);
            }
          }
          auVar31 = NEON_ext(auVar26,auVar26,8,1);
          fVar25 = auVar26._0_4_ + auVar26._4_4_ + auVar31._0_4_ + auVar31._4_4_;
          pfVar13 = pfVar9;
          lVar12 = (long)uVar15 % 4;
          if ((long)uVar19 < (long)uVar15) {
            do {
              lVar12 = lVar12 + -1;
              fVar25 = fVar25 + ABS(*pfVar13);
              pfVar13 = pfVar13 + 1;
            } while (lVar12 != 0);
          }
        }
        lVar11 = lVar11 + 1;
        puVar10 = (undefined8 *)((long)puVar10 + lVar22 * 4);
        pfVar9 = pfVar9 + lVar22;
        if (fVar25 <= fVar24) {
          fVar25 = fVar24;
        }
        pfVar16 = pfVar16 + lVar22;
        fVar24 = fVar25;
      } while (lVar11 != lVar17);
    }
  }
  return;
}


