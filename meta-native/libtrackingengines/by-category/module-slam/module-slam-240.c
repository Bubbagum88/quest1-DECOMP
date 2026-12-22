// module-slam part 240 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016c5ce4  FUN_016c5ce4  [none]
//   016c65b0  FUN_016c65b0  [none]
//   016c6c58  FUN_016c6c58  [none]
//   016c6e0c  FUN_016c6e0c  [none]
//   016c6ff4  FUN_016c6ff4  [none]
//   016c7174  FUN_016c7174  [none]
//   016c7810  FUN_016c7810  [none]
//   016c79c4  FUN_016c79c4  [none]
//   016c7af0  FUN_016c7af0  [none]
//   016c7f70  FUN_016c7f70  [none]
//   016c8084  FUN_016c8084  [none]
//   016c80c4  FUN_016c80c4  [none]
//   016c8474  FUN_016c8474  [none]
//   016c85a0  FUN_016c85a0  [none]
//   016c8660  FUN_016c8660  [none]
//   016c8718  FUN_016c8718  [none]
//   016c9304  FUN_016c9304  [none]
//   016c9640  FUN_016c9640  [none]
//   016c9a04  FUN_016c9a04  [none]
//   016c9bb4  FUN_016c9bb4  [none]
//   016c9d7c  FUN_016c9d7c  [none]
//   016c9efc  FUN_016c9efc  [none]
//   016ca590  FUN_016ca590  [none]
//   016ca740  FUN_016ca740  [none]
//   016ca86c  FUN_016ca86c  [none]
//   016cac9c  FUN_016cac9c  [none]
//   016cadb8  FUN_016cadb8  [none]
//   016cae88  FUN_016cae88  [none]
//   016caf20  FUN_016caf20  [none]
//   016caf28  FUN_016caf28  [none]
//   016cb0d0  FUN_016cb0d0  [none]
//   016cb0d8  FUN_016cb0d8  [none]
//   016cb0ec  FUN_016cb0ec  [none]
//   016cb17c  FUN_016cb17c  [none]
//   016cb26c  FUN_016cb26c  [none]
//   016cb324  FUN_016cb324  [none]
//   016cb3dc  FUN_016cb3dc  [none]
//   016cb404  FUN_016cb404  [none]
//   016cb550  FUN_016cb550  [none]
//   016cb5cc  FUN_016cb5cc  [none]
//   016cb738  FUN_016cb738  [none]
//   016cb9c4  FUN_016cb9c4  [none]
//   016cba44  FUN_016cba44  [none]
//   016cbbec  FUN_016cbbec  [none]
//   016cbc00  FUN_016cbc00  [none]
//   016cbc90  FUN_016cbc90  [none]
//   016cbd4c  FUN_016cbd4c  [none]
//   016cbdfc  FUN_016cbdfc  [none]
//   016cbeb4  FUN_016cbeb4  [none]
//   016cbedc  FUN_016cbedc  [none]
//   016cbeec  FUN_016cbeec  [none]
//   016cbf68  FUN_016cbf68  [none]

// ==== 016c5ce4  FUN_016c5ce4  size=2252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016c5ce4(long *param_1)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined8 uVar16;
  bool bVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  undefined8 *puVar20;
  float *pfVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  float *pfVar24;
  ulong uVar25;
  long lVar26;
  float *pfVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  undefined4 *puVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  float *pfVar38;
  ulong uVar39;
  float *pfVar40;
  ulong uVar41;
  undefined1 (*pauVar42) [16];
  long lVar43;
  long lVar44;
  long lVar45;
  long *plVar46;
  float fVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  float fVar51;
  undefined4 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined8 uVar61;
  float fVar62;
  float fVar63;
  undefined8 uVar64;
  float fVar65;
  undefined1 auVar66 [16];
  long local_180;
  long lStack_178;
  long local_170;
  long *local_168;
  long lStack_160;
  ulong local_158;
  long *local_150;
  undefined8 uStack_148;
  ulong local_140;
  long lStack_138;
  long local_130;
  long local_120;
  long local_118;
  ulong local_110;
  long local_100;
  long lStack_f8;
  long *local_e8;
  long lStack_e0;
  ulong local_d8;
  long *local_d0;
  long lStack_c8;
  ulong uStack_c0;
  long local_b8;
  long local_b0;
  long local_a0;
  undefined8 uStack_98;
  long local_88;
  float local_74;
  
  uVar25 = param_1[1];
  uVar3 = uVar25;
  if (5 < (long)uVar25) {
    uVar3 = 6;
  }
  uVar32 = uVar25 + 3;
  uVar30 = uVar25 + 7;
  if (-1 < (long)uVar25) {
    uVar32 = uVar25;
    uVar30 = uVar25;
  }
  param_1[5] = uVar3;
  if (uVar25 == 0) {
    uVar52 = 0;
    uVar48 = 0;
    uVar49 = 0;
    uVar50 = 0;
    fVar47 = 0.0;
    param_1[0x18] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x13] = 0;
    fVar58 = 0.0;
  }
  else {
    lVar28 = *param_1;
    uVar32 = uVar32 & 0xfffffffffffffffc;
    uVar30 = uVar30 & 0xfffffffffffffff8;
    pfVar27 = (float *)(lVar28 + 0x30);
    pfVar40 = (float *)(lVar28 + uVar32 * 4);
    pfVar38 = (float *)(lVar28 + 4);
    lVar44 = 0;
    do {
      pfVar21 = (float *)(lVar28 + uVar25 * lVar44 * 4);
      if (uVar25 + 3 < 7) {
        fVar47 = *pfVar21 * *pfVar21;
        pfVar21 = pfVar38;
        lVar43 = uVar25 - 1;
        if (1 < (long)uVar25) {
          do {
            lVar43 = lVar43 + -1;
            fVar47 = *pfVar21 + *pfVar21 * fVar47;
            pfVar21 = pfVar21 + 1;
          } while (lVar43 != 0);
        }
      }
      else {
        fVar53 = (float)*(undefined8 *)(pfVar21 + 2);
        fVar59 = (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20);
        fVar47 = (float)*(undefined8 *)pfVar21;
        fVar58 = (float)((ulong)*(undefined8 *)pfVar21 >> 0x20);
        fVar47 = fVar47 * fVar47;
        fVar58 = fVar58 * fVar58;
        fVar53 = fVar53 * fVar53;
        fVar59 = fVar59 * fVar59;
        if (7 < (long)uVar25) {
          fVar51 = pfVar21[4] * pfVar21[4];
          fVar54 = pfVar21[5] * pfVar21[5];
          fVar55 = pfVar21[6] * pfVar21[6];
          fVar56 = pfVar21[7] * pfVar21[7];
          if (0xf < (long)uVar25) {
            lVar43 = 8;
            pfVar24 = pfVar27;
            do {
              pfVar1 = pfVar24 + -4;
              pfVar5 = pfVar24 + -2;
              fVar57 = *pfVar24;
              pfVar13 = pfVar24 + 1;
              pfVar14 = pfVar24 + 2;
              pfVar15 = pfVar24 + 3;
              lVar43 = lVar43 + 8;
              pfVar24 = pfVar24 + 8;
              fVar60 = (float)*(undefined8 *)pfVar1;
              fVar62 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
              fVar63 = (float)*(undefined8 *)pfVar5;
              fVar65 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
              fVar47 = fVar47 + fVar60 * fVar60;
              fVar58 = fVar58 + fVar62 * fVar62;
              fVar53 = fVar53 + fVar63 * fVar63;
              fVar59 = fVar59 + fVar65 * fVar65;
              fVar51 = fVar51 + fVar57 * fVar57;
              fVar54 = fVar54 + *pfVar13 * *pfVar13;
              fVar55 = fVar55 + *pfVar14 * *pfVar14;
              fVar56 = fVar56 + *pfVar15 * *pfVar15;
            } while (lVar43 < (long)uVar30);
          }
          fVar47 = fVar51 + fVar47;
          fVar58 = fVar54 + fVar58;
          fVar53 = fVar55 + fVar53;
          fVar59 = fVar56 + fVar59;
          if ((long)uVar30 < (long)uVar32) {
            pfVar21 = pfVar21 + uVar30;
            fVar47 = fVar47 + *pfVar21 * *pfVar21;
            fVar58 = fVar58 + pfVar21[1] * pfVar21[1];
            fVar53 = fVar53 + pfVar21[2] * pfVar21[2];
            fVar59 = fVar59 + pfVar21[3] * pfVar21[3];
          }
        }
        auVar66._4_4_ = fVar58;
        auVar66._0_4_ = fVar47;
        auVar66._8_4_ = fVar53;
        auVar66._12_4_ = fVar59;
        auVar10._4_4_ = fVar58;
        auVar10._0_4_ = fVar47;
        auVar10._8_4_ = fVar53;
        auVar10._12_4_ = fVar59;
        auVar66 = NEON_ext(auVar66,auVar10,8,1);
        fVar47 = fVar47 + fVar58 + auVar66._0_4_ + auVar66._4_4_;
        pfVar21 = pfVar40;
        lVar43 = (long)uVar25 % 4;
        if ((long)uVar32 < (long)uVar25) {
          do {
            lVar43 = lVar43 + -1;
            fVar47 = *pfVar21 + *pfVar21 * fVar47;
            pfVar21 = pfVar21 + 1;
          } while (lVar43 != 0);
        }
      }
      lVar43 = lVar44 + 1;
      pfVar27 = pfVar27 + uVar25;
      pfVar40 = pfVar40 + uVar25;
      pfVar38 = pfVar38 + uVar25;
      *(float *)((long)param_1 + lVar44 * 4 + 0xb0) = SQRT(fVar47);
      *(float *)((long)param_1 + lVar44 * 4 + 0x98) = SQRT(fVar47);
      lVar44 = lVar43;
    } while (lVar43 != 6);
    uVar49 = (undefined4)param_1[0x14];
    uVar50 = (undefined4)((ulong)param_1[0x14] >> 0x20);
    uVar52 = (undefined4)param_1[0x13];
    uVar48 = (undefined4)((ulong)param_1[0x13] >> 0x20);
    fVar58 = *(float *)(param_1 + 0x15);
    fVar47 = *(float *)((long)param_1 + 0xac);
  }
  auVar6._4_4_ = uVar48;
  auVar6._0_4_ = uVar52;
  auVar6._8_4_ = uVar49;
  auVar6._12_4_ = uVar50;
  auVar7._4_4_ = uVar48;
  auVar7._0_4_ = uVar52;
  auVar7._8_4_ = uVar49;
  auVar7._12_4_ = uVar50;
  auVar66 = NEON_ext(auVar6,auVar7,8,1);
  uVar11 = NEON_fmaxp(CONCAT44(uVar48,uVar52),auVar66._0_8_,4);
  if (fVar47 <= fVar58) {
    fVar47 = fVar58;
  }
  uVar11 = NEON_fmaxp(uVar11,uVar11,4);
  if (fVar47 <= (float)uVar11) {
    fVar47 = (float)uVar11;
  }
  param_1[0x1b] = uVar3;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  if ((long)uVar25 < 1) {
    bVar17 = false;
  }
  else {
    lVar44 = 0;
    lVar45 = uVar25 - 2;
    lVar28 = 4;
    lVar43 = -uVar25;
    bVar17 = false;
    uVar32 = 0;
    plVar46 = param_1;
    do {
      lVar43 = lVar43 + 1;
      lVar26 = uVar32 * 4;
      pfVar27 = (float *)((long)param_1 + lVar26 + 0x98);
      fVar58 = *pfVar27;
      if (uVar32 < 5) {
        lVar29 = 0;
        lVar31 = 0x27;
        fVar53 = fVar58;
        do {
          fVar59 = *(float *)((long)plVar46 + lVar31 * 4);
          lVar33 = lVar31 + -0x26;
          lVar31 = lVar31 + 1;
          fVar51 = fVar59;
          if (fVar59 <= fVar53) {
            fVar59 = fVar53;
            lVar33 = lVar29;
            fVar51 = fVar58;
          }
          fVar58 = fVar51;
          lVar29 = lVar33;
          fVar53 = fVar59;
        } while (uVar32 + lVar31 != 0x2c);
        uVar30 = param_1[0x1b];
      }
      else {
        lVar29 = 0;
        uVar30 = param_1[0x1b];
      }
      if ((uVar30 == uVar3) &&
         (fVar58 * fVar58 <
          ((fVar47 * 1.1920929e-07 * fVar47 * 1.1920929e-07) / (float)(long)uVar25) *
          (float)(long)(uVar25 - uVar32))) {
        param_1[0x1b] = uVar32;
      }
      lVar31 = lVar29 + uVar32;
      param_1[uVar32 + 10] = lVar31;
      if (lVar29 != 0) {
        lVar33 = *param_1;
        uVar4 = param_1[1];
        uVar30 = lVar33 + uVar4 * uVar32 * 4;
        uVar35 = uVar4;
        if (((uVar30 & 3) == 0) &&
           (uVar35 = (ulong)-((uint)uVar30 >> 2) & 3, (long)uVar4 <= (long)uVar35)) {
          uVar35 = uVar4;
        }
        uVar39 = uVar4 - uVar35;
        uVar41 = uVar39 + 3;
        if (-1 < (long)uVar39) {
          uVar41 = uVar39;
        }
        if (0 < (long)uVar35) {
          if ((uVar35 < 8) ||
             ((uVar30 < lVar33 + (uVar35 + uVar4 * (lVar29 + uVar32)) * 4 &&
              (lVar33 + uVar4 * lVar31 * 4 < lVar33 + uVar35 * 4 + uVar4 * lVar26)))) {
            uVar30 = 0;
          }
          else {
            uVar30 = uVar35 & 0xfffffffffffffff8;
            pauVar42 = (undefined1 (*) [16])(lVar33 + 0x10 + uVar4 * lVar44);
            puVar20 = (undefined8 *)(lVar33 + 0x10 + uVar4 * (lVar29 + uVar32) * 4);
            uVar36 = uVar30;
            do {
              uVar12 = *(undefined8 *)(pauVar42[-1] + 8);
              uVar11 = *(undefined8 *)pauVar42[-1];
              auVar66 = *pauVar42;
              uVar16 = puVar20[-2];
              uVar64 = puVar20[1];
              uVar61 = *puVar20;
              uVar36 = uVar36 - 8;
              *(undefined8 *)(pauVar42[-1] + 8) = puVar20[-1];
              *(undefined8 *)pauVar42[-1] = uVar16;
              *(undefined8 *)(*pauVar42 + 8) = uVar64;
              *(undefined8 *)*pauVar42 = uVar61;
              puVar20[-1] = uVar12;
              puVar20[-2] = uVar11;
              puVar20[1] = auVar66._8_8_;
              *puVar20 = auVar66._0_8_;
              pauVar42 = pauVar42 + 2;
              puVar20 = puVar20 + 4;
            } while (uVar36 != 0);
            if (uVar35 == uVar30) goto LAB_016c6070;
          }
          lVar19 = uVar35 - uVar30;
          puVar22 = (undefined4 *)(lVar33 + uVar30 * 4 + uVar4 * lVar44);
          puVar34 = (undefined4 *)(lVar33 + (uVar30 + uVar4 * (lVar29 + uVar32)) * 4);
          do {
            uVar52 = *puVar22;
            lVar19 = lVar19 + -1;
            *puVar22 = *puVar34;
            *puVar34 = uVar52;
            puVar22 = puVar22 + 1;
            puVar34 = puVar34 + 1;
          } while (lVar19 != 0);
        }
LAB_016c6070:
        uVar41 = uVar41 & 0xfffffffffffffffc;
        lVar19 = uVar41 + uVar35;
        if (3 < (long)uVar39) {
          puVar20 = (undefined8 *)(lVar33 + uVar35 * 4 + uVar4 * lVar44);
          puVar23 = (undefined8 *)(lVar33 + (uVar35 + uVar4 * (lVar29 + uVar32)) * 4);
          uVar30 = uVar35;
          do {
            uVar11 = *puVar20;
            uVar12 = *puVar23;
            uVar16 = puVar23[1];
            uVar30 = uVar30 + 4;
            puVar23[1] = puVar20[1];
            *puVar23 = uVar11;
            puVar20[1] = uVar16;
            *puVar20 = uVar12;
            puVar20 = puVar20 + 2;
            puVar23 = puVar23 + 2;
          } while ((long)uVar30 < lVar19);
        }
        if (lVar19 < (long)uVar4) {
          uVar39 = (long)uVar39 % 4;
          if (7 < uVar39) {
            lVar37 = uVar35 + uVar4 * (lVar29 + uVar32) + uVar41;
            if ((lVar33 + uVar4 * (lVar29 + uVar32 + 1) * 4 <=
                 lVar33 + (uVar35 + uVar41) * 4 + uVar4 * lVar26) ||
               (lVar33 + uVar4 * (lVar26 + 4) <= (ulong)(lVar33 + lVar37 * 4))) {
              uVar36 = uVar39 & 0xfffffffffffffff8;
              lVar19 = lVar19 + uVar36;
              pauVar42 = (undefined1 (*) [16])
                         (lVar33 + 0x10 + (uVar35 + uVar41) * 4 + uVar4 * lVar44);
              puVar20 = (undefined8 *)(lVar33 + 0x10 + lVar37 * 4);
              uVar30 = uVar36;
              do {
                uVar12 = *(undefined8 *)(pauVar42[-1] + 8);
                uVar11 = *(undefined8 *)pauVar42[-1];
                auVar66 = *pauVar42;
                uVar16 = puVar20[-2];
                uVar64 = puVar20[1];
                uVar61 = *puVar20;
                uVar30 = uVar30 - 8;
                *(undefined8 *)(pauVar42[-1] + 8) = puVar20[-1];
                *(undefined8 *)pauVar42[-1] = uVar16;
                *(undefined8 *)(*pauVar42 + 8) = uVar64;
                *(undefined8 *)*pauVar42 = uVar61;
                puVar20[-1] = uVar12;
                puVar20[-2] = uVar11;
                puVar20[1] = auVar66._8_8_;
                *puVar20 = auVar66._0_8_;
                pauVar42 = pauVar42 + 2;
                puVar20 = puVar20 + 4;
              } while (uVar30 != 0);
              if (uVar39 == uVar36) goto LAB_016c6180;
            }
          }
          lVar37 = uVar4 - lVar19;
          puVar22 = (undefined4 *)(lVar33 + (lVar19 + uVar4 * (lVar29 + uVar32)) * 4);
          puVar34 = (undefined4 *)(lVar33 + lVar19 * 4 + uVar4 * lVar44);
          do {
            uVar52 = *puVar34;
            lVar37 = lVar37 + -1;
            *puVar34 = *puVar22;
            *puVar22 = uVar52;
            puVar22 = puVar22 + 1;
            puVar34 = puVar34 + 1;
          } while (lVar37 != 0);
        }
LAB_016c6180:
        lVar31 = lVar31 * 4;
        fVar58 = *pfVar27;
        *pfVar27 = *(float *)((long)param_1 + lVar31 + 0x98);
        *(float *)((long)param_1 + lVar31 + 0x98) = fVar58;
        uVar52 = *(undefined4 *)((long)param_1 + lVar26 + 0xb0);
        *(undefined4 *)((long)param_1 + lVar26 + 0xb0) =
             *(undefined4 *)((long)param_1 + lVar31 + 0xb0);
        *(undefined4 *)((long)param_1 + lVar31 + 0xb0) = uVar52;
        bVar17 = (bool)(bVar17 ^ 1);
      }
      lStack_160 = param_1[1];
      lVar29 = uVar25 - uVar32;
      uStack_148 = 0;
      uVar30 = lVar29 - 1;
      local_130 = lStack_160 - lVar29;
      local_168 = (long *)(*param_1 + lStack_160 * uVar32 * 4);
      local_180 = (long)local_168 + local_130 * 4;
      local_118 = local_180 + 4;
      lVar26 = (long)param_1 + uVar32 * 4 + 0x10;
      lStack_c8 = 0;
      uStack_98 = 1;
      lStack_178 = lVar29;
      local_150 = param_1;
      local_140 = uVar32;
      lStack_138 = lStack_160;
      local_120 = lStack_160;
      local_110 = uVar30;
      local_100 = local_180;
      lStack_f8 = lVar29;
      local_e8 = local_168;
      lStack_e0 = lStack_160;
      local_d0 = param_1;
      local_b8 = lStack_160;
      local_b0 = local_130;
      local_a0 = lStack_160;
      local_88 = lStack_160;
      uStack_c0 = uVar32;
      FUN_009a1864(&local_180,&local_118,lVar26,&local_74);
      *(float *)(*param_1 + (uVar32 + param_1[1] * uVar32) * 4) = local_74;
      if (*(float *)(param_1 + 0x1a) < ABS(local_74)) {
        *(float *)(param_1 + 0x1a) = ABS(local_74);
      }
      local_150 = (long *)param_1[1];
      local_170 = 5 - uVar32;
      uVar4 = uVar32 + 1;
      lStack_160 = (long)local_150 - lVar29;
      lStack_c8 = (long)local_150 - uVar30;
      local_100 = *param_1 + (long)local_150 * uVar32 * 4;
      local_180 = *param_1 + lStack_160 * 4 + (long)local_150 * uVar4 * 4;
      local_118 = local_100 + lStack_c8 * 4;
      lStack_e0 = 0;
      lStack_178 = lVar29;
      local_168 = param_1;
      local_158 = uVar4;
      local_110 = uVar30;
      lStack_f8 = (long)local_150;
      local_e8 = param_1;
      local_d8 = uVar32;
      local_d0 = local_150;
      local_b8 = (long)local_150;
      FUN_016c65b0(&local_180,&local_118,lVar26,(long)param_1 + uVar4 * 4 + 0x80);
      if (uVar32 < 5) {
        uVar35 = lVar29 + 2;
        uVar41 = lVar29 + 6;
        if (-1 < (long)uVar30) {
          uVar35 = uVar30;
          uVar41 = uVar30;
        }
        uVar41 = uVar41 & 0xfffffffffffffff8;
        uVar35 = uVar35 & 0xfffffffffffffffc;
        lVar26 = lVar28;
        uVar39 = uVar4;
        do {
          pfVar27 = (float *)((long)param_1 + uVar39 * 4 + 0x98);
          fVar58 = *pfVar27;
          if (fVar58 != 0.0) {
            lVar31 = *param_1;
            lVar33 = param_1[1];
            pfVar38 = (float *)((long)param_1 + uVar39 * 4 + 0xb0);
            fVar53 = ABS(*(float *)(lVar31 + (lVar33 * uVar39 + uVar32) * 4)) / fVar58;
            fVar59 = fVar58 / *pfVar38;
            fVar53 = (fVar53 + 1.0) * (1.0 - fVar53);
            if (fVar53 <= 0.0) {
              fVar53 = 0.0;
            }
            if (0.00034526698 < fVar59 * fVar59 * fVar53) {
              fVar58 = fVar58 * SQRT(fVar53);
            }
            else {
              if (uVar30 == 0) {
                fVar58 = 0.0;
              }
              else {
                pfVar40 = (float *)(lVar31 + lVar33 * uVar39 * 4 + (lVar33 - uVar30) * 4);
                if (lVar29 + 2U < 7) {
                  fVar58 = *pfVar40 * *pfVar40;
                  if (2 < lVar29) {
                    pfVar40 = (float *)(lVar31 + (lVar43 + lVar33) * 4 + lVar33 * lVar26);
                    lVar31 = lVar45;
                    do {
                      pfVar40 = pfVar40 + 1;
                      lVar31 = lVar31 + -1;
                      fVar58 = *pfVar40 + *pfVar40 * fVar58;
                    } while (lVar31 != 0);
                  }
                }
                else {
                  fVar59 = (float)*(undefined8 *)(pfVar40 + 2);
                  fVar51 = (float)((ulong)*(undefined8 *)(pfVar40 + 2) >> 0x20);
                  fVar58 = (float)*(undefined8 *)pfVar40;
                  fVar53 = (float)((ulong)*(undefined8 *)pfVar40 >> 0x20);
                  fVar58 = fVar58 * fVar58;
                  fVar53 = fVar53 * fVar53;
                  fVar59 = fVar59 * fVar59;
                  fVar51 = fVar51 * fVar51;
                  if (8 < lVar29) {
                    fVar54 = pfVar40[4] * pfVar40[4];
                    fVar55 = pfVar40[5] * pfVar40[5];
                    fVar56 = pfVar40[6] * pfVar40[6];
                    fVar57 = pfVar40[7] * pfVar40[7];
                    if (0x10 < lVar29) {
                      pauVar42 = (undefined1 (*) [16])
                                 (lVar31 + (lVar43 + lVar33) * 4 + lVar33 * lVar26 + 0x30);
                      lVar19 = 8;
                      do {
                        pauVar2 = pauVar42 + -1;
                        pauVar18 = pauVar42 + -1;
                        auVar66 = *pauVar42;
                        lVar19 = lVar19 + 8;
                        pauVar42 = pauVar42 + 2;
                        fVar60 = (float)*(undefined8 *)*pauVar2;
                        fVar62 = (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
                        fVar63 = (float)*(undefined8 *)(*pauVar18 + 8);
                        fVar65 = (float)((ulong)*(undefined8 *)(*pauVar18 + 8) >> 0x20);
                        fVar58 = fVar58 + fVar60 * fVar60;
                        fVar53 = fVar53 + fVar62 * fVar62;
                        fVar59 = fVar59 + fVar63 * fVar63;
                        fVar51 = fVar51 + fVar65 * fVar65;
                        fVar54 = fVar54 + auVar66._0_4_ * auVar66._0_4_;
                        fVar55 = fVar55 + auVar66._4_4_ * auVar66._4_4_;
                        fVar56 = fVar56 + auVar66._8_4_ * auVar66._8_4_;
                        fVar57 = fVar57 + auVar66._12_4_ * auVar66._12_4_;
                      } while (lVar19 < (long)uVar41);
                    }
                    fVar58 = fVar54 + fVar58;
                    fVar53 = fVar55 + fVar53;
                    fVar59 = fVar56 + fVar59;
                    fVar51 = fVar57 + fVar51;
                    if ((long)uVar41 < (long)uVar35) {
                      pfVar40 = pfVar40 + uVar41;
                      fVar58 = fVar58 + *pfVar40 * *pfVar40;
                      fVar53 = fVar53 + pfVar40[1] * pfVar40[1];
                      fVar59 = fVar59 + pfVar40[2] * pfVar40[2];
                      fVar51 = fVar51 + pfVar40[3] * pfVar40[3];
                    }
                  }
                  auVar8._4_4_ = fVar53;
                  auVar8._0_4_ = fVar58;
                  auVar8._8_4_ = fVar59;
                  auVar8._12_4_ = fVar51;
                  auVar9._4_4_ = fVar53;
                  auVar9._0_4_ = fVar58;
                  auVar9._8_4_ = fVar59;
                  auVar9._12_4_ = fVar51;
                  auVar66 = NEON_ext(auVar8,auVar9,8,1);
                  fVar58 = fVar58 + fVar53 + auVar66._0_4_ + auVar66._4_4_;
                  if ((long)uVar35 < (long)uVar30) {
                    uVar36 = uVar35;
                    do {
                      fVar53 = *(float *)(lVar31 + (lVar43 + lVar33) * 4 + lVar33 * lVar26 +
                                         uVar36 * 4);
                      uVar36 = uVar36 + 1;
                      fVar58 = fVar53 + fVar53 * fVar58;
                    } while (lVar43 + uVar36 != 0);
                  }
                }
              }
              fVar58 = SQRT(fVar58);
              *pfVar38 = fVar58;
            }
            *pfVar27 = fVar58;
          }
          uVar39 = uVar39 + 1;
          lVar26 = lVar26 + 4;
        } while (uVar39 != 6);
      }
      plVar46 = (long *)((long)plVar46 + 4);
      lVar44 = lVar44 + 4;
      lVar28 = lVar28 + 4;
      lVar45 = lVar45 + -1;
      uVar32 = uVar4;
    } while ((long)uVar4 < (long)uVar3);
  }
  lVar28 = DAT_00418cc0;
  lVar44 = _DAT_00414930;
  param_1[7] = _UNK_00414938;
  param_1[6] = lVar44;
  param_1[8] = lVar28;
  if (0 < (long)uVar25) {
    uVar25 = -((ulong)param_1[10] >> 0x1f & 1) & 0xfffffffc00000000 |
             (param_1[10] & 0xffffffffU) << 2;
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)((long)param_1 + uVar25 + 0x30);
    *(undefined4 *)((long)param_1 + uVar25 + 0x30) = 0;
    if (1 < (long)uVar3) {
      lVar44 = 0;
      do {
        lVar28 = lVar44 + 0xb;
        lVar43 = lVar44 * 4;
        uVar52 = *(undefined4 *)((long)param_1 + lVar43 + 0x34);
        lVar44 = lVar44 + 1;
        lVar28 = (param_1[lVar28] << 0x20) >> 0x1e;
        *(undefined4 *)((long)param_1 + lVar43 + 0x34) =
             *(undefined4 *)((long)param_1 + lVar28 + 0x30);
        *(undefined4 *)((long)param_1 + lVar28 + 0x30) = uVar52;
      } while (uVar3 - 1 != lVar44);
    }
  }
  lVar44 = -1;
  if (!bVar17) {
    lVar44 = 1;
  }
  param_1[0x1c] = lVar44;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}


// ==== 016c65b0  FUN_016c65b0  size=1704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c65b0(ulong *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float *pfVar12;
  ulong uVar13;
  float *pfVar14;
  float *pfVar15;
  undefined8 *puVar16;
  float *pfVar17;
  undefined8 *puVar18;
  float *pfVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar32 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  float *local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  ulong uStack_158;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  ulong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulong local_118;
  undefined1 auStack_110 [8];
  float local_108 [2];
  float **local_100;
  float *local_f8;
  undefined8 local_f0;
  ulong *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  float *local_78;
  ulong local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar13 = param_1[1];
  uVar20 = uVar13 - 1;
  if (uVar20 == 0) {
    local_108[0] = 1.0 - *param_3;
    local_178 = (float *)*param_1;
    local_100 = &local_178;
    local_f8 = local_108;
    local_f0 = auStack_110;
    local_168 = param_1[6];
    local_e8 = param_1;
    FUN_00c63884(&local_100);
    goto LAB_016c6c28;
  }
  if (*param_3 == 0.0) goto LAB_016c6c28;
  uVar24 = *param_1;
  uVar26 = param_1[2];
  local_178 = (float *)(uVar24 + 4);
  uStack_148 = param_1[3];
  local_150 = param_1[2];
  uStack_140 = param_1[4];
  uStack_138 = param_1[5];
  local_130 = param_1[6];
  uStack_158 = param_1[1];
  local_160 = *param_1;
  uStack_120 = _UNK_004114e8;
  local_128 = _DAT_004114e0;
  pfVar17 = (float *)*param_2;
  local_170 = uVar20;
  local_168 = uVar26;
  local_118 = local_130;
  if ((long)uVar26 < 1) {
LAB_016c6b08:
    pfVar17 = (float *)*param_1;
    uVar20 = param_1[6];
  }
  else {
    uVar22 = uVar13 + 2;
    uVar25 = uVar13 + 6;
    if (-1 < (long)uVar20) {
      uVar22 = uVar20;
      uVar25 = uVar20;
    }
    if (uVar20 == 0) {
      memset(param_4,0,uVar26 << 2);
      pfVar17 = (float *)*param_1;
      uVar20 = param_1[6];
LAB_016c6a60:
      uVar13 = 0;
      if ((7 < uVar26) && (uVar20 == 1)) {
        if ((param_4 < pfVar17 + uVar26) && (pfVar17 < param_4 + uVar26)) {
          uVar13 = 0;
        }
        else {
          uVar13 = uVar26 & 0xfffffffffffffff8;
          pfVar19 = param_4 + 4;
          pfVar12 = pfVar17 + 4;
          uVar24 = uVar13;
          do {
            pfVar14 = pfVar12 + -2;
            uVar36 = *(undefined8 *)(pfVar12 + -4);
            fVar27 = *pfVar12;
            fVar31 = pfVar12[1];
            fVar28 = pfVar12[2];
            fVar33 = pfVar12[3];
            uVar37 = *(undefined8 *)pfVar19;
            uVar24 = uVar24 - 8;
            pfVar12 = pfVar12 + 8;
            *(ulong *)(pfVar19 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20),
                          (float)*(undefined8 *)pfVar14 + (float)*(undefined8 *)(pfVar19 + -2));
            *(ulong *)(pfVar19 + -4) =
                 CONCAT44((float)((ulong)uVar36 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20),
                          (float)uVar36 + (float)*(undefined8 *)(pfVar19 + -4));
            pfVar19[4] = fVar28 + (float)*(undefined8 *)(pfVar19 + 2);
            pfVar19[5] = fVar33 + (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20);
            *pfVar19 = fVar27 + (float)uVar37;
            pfVar19[1] = fVar31 + (float)((ulong)uVar37 >> 0x20);
            pfVar19 = pfVar19 + 8;
          } while (uVar24 != 0);
          if (uVar26 == uVar13) goto LAB_016c6b08;
        }
      }
      lVar21 = uVar26 - uVar13;
      pfVar17 = pfVar17 + uVar13 * uVar20;
      pfVar19 = param_4 + uVar13;
      do {
        fVar27 = *pfVar17;
        lVar21 = lVar21 + -1;
        pfVar17 = pfVar17 + uVar20;
        *pfVar19 = fVar27 + *pfVar19;
        pfVar19 = pfVar19 + 1;
      } while (lVar21 != 0);
      goto LAB_016c6b08;
    }
    if (uVar13 + 2 < 7) {
      if ((long)uVar13 < 3) {
        uVar20 = 0;
        if ((7 < uVar26) && (local_130 == 1)) {
          uVar20 = 0;
          if (((float *)((long)pfVar17 + 1U) <= param_4 || param_4 + uVar26 <= pfVar17) &&
             ((float *)(uVar26 * 4 + uVar24 + 4) <= param_4 || param_4 + uVar26 <= local_178)) {
            fVar27 = *pfVar17;
            uVar20 = uVar26 & 0xfffffffffffffff8;
            puVar18 = (undefined8 *)(uVar24 + 0x14);
            pfVar19 = param_4 + 4;
            uVar13 = uVar20;
            do {
              fVar31 = *(float *)(puVar18 + -2);
              fVar28 = *(float *)((long)puVar18 + -0xc);
              pfVar12 = (float *)(puVar18 + -1);
              fVar33 = *(float *)((long)puVar18 + -4);
              uVar37 = puVar18[1];
              uVar36 = *puVar18;
              puVar18 = puVar18 + 4;
              uVar13 = uVar13 - 8;
              *pfVar19 = fVar27 * *pfVar12;
              pfVar19[1] = fVar27 * fVar33;
              pfVar19[-4] = fVar27 * fVar31;
              pfVar19[-3] = fVar27 * fVar28;
              *(ulong *)(pfVar19 + 2) =
                   CONCAT44(fVar27 * (float)((ulong)uVar37 >> 0x20),fVar27 * (float)uVar37);
              *(ulong *)pfVar19 =
                   CONCAT44(fVar27 * (float)((ulong)uVar36 >> 0x20),fVar27 * (float)uVar36);
              pfVar19 = pfVar19 + 8;
            } while (uVar13 != 0);
            if (uVar26 == uVar20) goto LAB_016c6a50;
          }
        }
        lVar21 = uVar26 - uVar20;
        pfVar19 = (float *)(uVar24 + uVar20 * local_130 * 4 + 4);
        pfVar12 = param_4 + uVar20;
        do {
          fVar27 = *pfVar19;
          lVar21 = lVar21 + -1;
          pfVar19 = pfVar19 + local_130;
          *pfVar12 = *pfVar17 * fVar27;
          pfVar12 = pfVar12 + 1;
        } while (lVar21 != 0);
      }
      else {
        uVar20 = 0;
        pfVar19 = (float *)(uVar24 + 8);
        do {
          fVar27 = *pfVar17 * local_178[uVar20 * local_130];
          lVar21 = uVar13 - 2;
          pfVar14 = pfVar19;
          pfVar12 = pfVar17;
          do {
            pfVar12 = pfVar12 + 1;
            lVar21 = lVar21 + -1;
            fVar27 = *pfVar12 + *pfVar14 * fVar27;
            pfVar14 = pfVar14 + 1;
          } while (lVar21 != 0);
          param_4[uVar20] = fVar27;
          uVar20 = uVar20 + 1;
          pfVar19 = pfVar19 + local_130;
        } while (uVar20 != uVar26);
      }
    }
    else {
      uVar22 = uVar22 & 0xfffffffffffffffc;
      if ((long)uVar13 < 9) {
        pfVar19 = local_178;
        pfVar12 = param_4;
        uVar25 = uVar26;
        if ((long)uVar22 < (long)uVar20) {
          uVar20 = 0;
          pfVar19 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar12 = local_178 + uVar20 * local_130;
            fVar27 = (float)*(undefined8 *)pfVar17 * *pfVar12;
            fVar31 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) * pfVar12[1];
            fVar28 = (float)*(undefined8 *)(pfVar17 + 2) * pfVar12[2];
            fVar33 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) * pfVar12[3];
            auVar9._4_4_ = fVar31;
            auVar9._0_4_ = fVar27;
            auVar9._8_4_ = fVar28;
            auVar9._12_4_ = fVar33;
            auVar10._4_4_ = fVar31;
            auVar10._0_4_ = fVar27;
            auVar10._8_4_ = fVar28;
            auVar10._12_4_ = fVar33;
            auVar32 = NEON_ext(auVar9,auVar10,8,1);
            fVar27 = fVar27 + fVar31 + auVar32._0_4_ + auVar32._4_4_;
            lVar21 = ~uVar22 + uVar13;
            pfVar12 = pfVar17 + uVar22;
            pfVar14 = pfVar19;
            do {
              lVar21 = lVar21 + -1;
              fVar27 = *pfVar12 + *pfVar14 * fVar27;
              pfVar12 = pfVar12 + 1;
              pfVar14 = pfVar14 + 1;
            } while (lVar21 != 0);
            param_4[uVar20] = fVar27;
            uVar20 = uVar20 + 1;
            pfVar19 = pfVar19 + local_130;
          } while (uVar20 != uVar26);
        }
        else {
          do {
            uVar25 = uVar25 - 1;
            fVar27 = (float)*(undefined8 *)pfVar17 * *pfVar19;
            fVar31 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) * pfVar19[1];
            fVar28 = (float)*(undefined8 *)(pfVar17 + 2) * pfVar19[2];
            fVar33 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) * pfVar19[3];
            auVar32._4_4_ = fVar31;
            auVar32._0_4_ = fVar27;
            auVar32._8_4_ = fVar28;
            auVar32._12_4_ = fVar33;
            auVar11._4_4_ = fVar31;
            auVar11._0_4_ = fVar27;
            auVar11._8_4_ = fVar28;
            auVar11._12_4_ = fVar33;
            auVar32 = NEON_ext(auVar32,auVar11,8,1);
            *pfVar12 = fVar27 + fVar31 + auVar32._0_4_ + auVar32._4_4_;
            pfVar19 = pfVar19 + local_130;
            pfVar12 = pfVar12 + 1;
          } while (uVar25 != 0);
        }
      }
      else {
        uVar23 = uVar25 & 0xfffffffffffffff8;
        pfVar19 = pfVar17 + (uVar25 & 0x3ffffffffffffff8);
        uVar25 = 0;
        if ((long)uVar13 < 0x11) {
          pfVar12 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar14 = local_178 + uVar25 * local_130;
            fVar27 = *pfVar17 * (float)*(undefined8 *)pfVar14 +
                     (float)*(undefined8 *)(pfVar17 + 4) * (float)*(undefined8 *)(pfVar14 + 4);
            fVar31 = pfVar17[1] * (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar17 + 4) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar14 + 4) >> 0x20);
            fVar28 = pfVar17[2] * (float)*(undefined8 *)(pfVar14 + 2) +
                     (float)*(undefined8 *)(pfVar17 + 6) * (float)*(undefined8 *)(pfVar14 + 6);
            fVar33 = pfVar17[3] * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar17 + 6) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar14 + 6) >> 0x20);
            if ((long)uVar23 < (long)uVar22) {
              uVar37 = *(undefined8 *)(pfVar14 + uVar23 + 2);
              uVar36 = *(undefined8 *)(pfVar14 + uVar23);
              fVar27 = fVar27 + *pfVar19 * (float)uVar36;
              fVar31 = fVar31 + pfVar19[1] * (float)((ulong)uVar36 >> 0x20);
              fVar28 = fVar28 + pfVar19[2] * (float)uVar37;
              fVar33 = fVar33 + pfVar19[3] * (float)((ulong)uVar37 >> 0x20);
            }
            auVar7._4_4_ = fVar31;
            auVar7._0_4_ = fVar27;
            auVar7._8_4_ = fVar28;
            auVar7._12_4_ = fVar33;
            auVar8._4_4_ = fVar31;
            auVar8._0_4_ = fVar27;
            auVar8._8_4_ = fVar28;
            auVar8._12_4_ = fVar33;
            auVar32 = NEON_ext(auVar7,auVar8,8,1);
            fVar27 = fVar27 + fVar31 + auVar32._0_4_ + auVar32._4_4_;
            pfVar14 = pfVar17 + uVar22;
            pfVar15 = pfVar12;
            lVar21 = ~uVar22 + uVar13;
            if ((long)uVar22 < (long)uVar20) {
              do {
                lVar21 = lVar21 + -1;
                fVar27 = *pfVar14 + *pfVar15 * fVar27;
                pfVar14 = pfVar14 + 1;
                pfVar15 = pfVar15 + 1;
              } while (lVar21 != 0);
            }
            param_4[uVar25] = fVar27;
            uVar25 = uVar25 + 1;
            pfVar12 = pfVar12 + local_130;
          } while (uVar25 != uVar26);
        }
        else {
          puVar18 = (undefined8 *)(uVar24 + 0x34);
          pfVar12 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar15 = local_178 + uVar25 * local_130;
            lVar21 = 8;
            fVar27 = (float)*(undefined8 *)pfVar17 * (float)*(undefined8 *)pfVar15;
            fVar28 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) *
                     (float)((ulong)*(undefined8 *)pfVar15 >> 0x20);
            fVar29 = (float)*(undefined8 *)(pfVar17 + 2) * (float)*(undefined8 *)(pfVar15 + 2);
            fVar30 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20);
            fVar31 = pfVar17[4] * (float)*(undefined8 *)(pfVar15 + 4);
            fVar33 = pfVar17[5] * (float)((ulong)*(undefined8 *)(pfVar15 + 4) >> 0x20);
            fVar34 = pfVar17[6] * (float)*(undefined8 *)(pfVar15 + 6);
            fVar35 = pfVar17[7] * (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20);
            pfVar14 = pfVar17 + 0xc;
            puVar16 = puVar18;
            do {
              puVar1 = puVar16 + -2;
              puVar3 = puVar16 + -1;
              puVar4 = puVar16 + 1;
              uVar36 = *puVar16;
              lVar21 = lVar21 + 8;
              puVar16 = puVar16 + 4;
              fVar27 = fVar27 + (float)*(undefined8 *)(pfVar14 + -4) * (float)*puVar1;
              fVar28 = fVar28 + (float)((ulong)*(undefined8 *)(pfVar14 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar29 = fVar29 + (float)*(undefined8 *)(pfVar14 + -2) * (float)*puVar3;
              fVar30 = fVar30 + (float)((ulong)*(undefined8 *)(pfVar14 + -2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              fVar31 = fVar31 + (float)*(undefined8 *)pfVar14 * (float)uVar36;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                                (float)((ulong)uVar36 >> 0x20);
              fVar34 = fVar34 + (float)*(undefined8 *)(pfVar14 + 2) * (float)*puVar4;
              fVar35 = fVar35 + (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) *
                                (float)((ulong)*puVar4 >> 0x20);
              pfVar14 = pfVar14 + 8;
            } while (lVar21 < (long)uVar23);
            fVar31 = fVar31 + fVar27;
            fVar33 = fVar33 + fVar28;
            fVar34 = fVar34 + fVar29;
            fVar35 = fVar35 + fVar30;
            if ((long)uVar23 < (long)uVar22) {
              uVar37 = *(undefined8 *)(pfVar15 + uVar23 + 2);
              uVar36 = *(undefined8 *)(pfVar15 + uVar23);
              fVar31 = fVar31 + *pfVar19 * (float)uVar36;
              fVar33 = fVar33 + pfVar19[1] * (float)((ulong)uVar36 >> 0x20);
              fVar34 = fVar34 + pfVar19[2] * (float)uVar37;
              fVar35 = fVar35 + pfVar19[3] * (float)((ulong)uVar37 >> 0x20);
            }
            auVar5._4_4_ = fVar33;
            auVar5._0_4_ = fVar31;
            auVar5._8_4_ = fVar34;
            auVar5._12_4_ = fVar35;
            auVar6._4_4_ = fVar33;
            auVar6._0_4_ = fVar31;
            auVar6._8_4_ = fVar34;
            auVar6._12_4_ = fVar35;
            auVar32 = NEON_ext(auVar5,auVar6,8,1);
            fVar27 = fVar31 + fVar33 + auVar32._0_4_ + auVar32._4_4_;
            pfVar14 = pfVar17 + uVar22;
            pfVar15 = pfVar12;
            lVar21 = ~uVar22 + uVar13;
            if ((long)uVar22 < (long)uVar20) {
              do {
                lVar21 = lVar21 + -1;
                fVar27 = *pfVar14 + *pfVar15 * fVar27;
                pfVar14 = pfVar14 + 1;
                pfVar15 = pfVar15 + 1;
              } while (lVar21 != 0);
            }
            param_4[uVar25] = fVar27;
            uVar25 = uVar25 + 1;
            puVar18 = (undefined8 *)((long)puVar18 + local_130 * 4);
            pfVar12 = pfVar12 + local_130;
          } while (uVar25 != uVar26);
        }
      }
    }
LAB_016c6a50:
    pfVar17 = (float *)*param_1;
    uVar20 = param_1[6];
    if (0 < (long)uVar26) goto LAB_016c6a60;
  }
  uVar13 = param_1[2];
  fVar27 = *param_3;
  if (0 < (long)uVar13) {
    uVar24 = 0;
    if ((uVar13 < 8) || (uVar20 != 1)) {
LAB_016c6ba4:
      lVar21 = uVar13 - uVar24;
      pfVar17 = pfVar17 + uVar24 * uVar20;
      pfVar19 = param_4 + uVar24;
      do {
        lVar21 = lVar21 + -1;
        *pfVar17 = *pfVar17 - *pfVar19 * fVar27;
        pfVar17 = pfVar17 + uVar20;
        pfVar19 = pfVar19 + 1;
      } while (lVar21 != 0);
    }
    else {
      if ((pfVar17 < param_4 + uVar13) && (param_4 < pfVar17 + uVar13)) {
        uVar24 = 0;
        goto LAB_016c6ba4;
      }
      uVar24 = uVar13 & 0xfffffffffffffff8;
      pfVar19 = pfVar17 + 4;
      pfVar12 = param_4 + 4;
      uVar22 = uVar24;
      do {
        pfVar14 = pfVar12 + -2;
        uVar36 = *(undefined8 *)(pfVar12 + -4);
        uVar38 = *(undefined8 *)(pfVar12 + 2);
        uVar37 = *(undefined8 *)pfVar12;
        uVar22 = uVar22 - 8;
        pfVar12 = pfVar12 + 8;
        *(ulong *)(pfVar19 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) -
                      fVar27 * (float)((ulong)*(undefined8 *)pfVar14 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + -2) - fVar27 * (float)*(undefined8 *)pfVar14)
        ;
        *(ulong *)(pfVar19 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) -
                      fVar27 * (float)((ulong)uVar36 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + -4) - fVar27 * (float)uVar36);
        *(ulong *)(pfVar19 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) -
                      fVar27 * (float)((ulong)uVar38 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + 2) - fVar27 * (float)uVar38);
        *(ulong *)pfVar19 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) -
                      fVar27 * (float)((ulong)uVar37 >> 0x20),
                      (float)*(undefined8 *)pfVar19 - fVar27 * (float)uVar37);
        pfVar19 = pfVar19 + 8;
      } while (uVar22 != 0);
      if (uVar13 != uVar24) goto LAB_016c6ba4;
    }
    fVar27 = *param_3;
  }
  local_f8 = (float *)param_2[1];
  local_98 = param_2[10];
  local_88 = param_2[0xc];
  local_f0 = (undefined1 *)CONCAT44(fVar27,(undefined4)local_f0);
  uStack_e0 = param_2[1];
  local_e8 = (ulong *)*param_2;
  uStack_c8 = param_2[4];
  local_d0 = param_2[3];
  uStack_a0 = param_2[9];
  local_a8 = param_2[8];
  uStack_b0 = SUB168(*(undefined1 (*) [16])(param_2 + 6),8);
  local_b8 = SUB168(*(undefined1 (*) [16])(param_2 + 6),0);
  local_78 = param_4;
  local_68 = uVar26;
  FUN_016c6c58(&local_178,&local_100,local_108);
LAB_016c6c28:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c6c58  FUN_016c6c58  size=404

void FUN_016c6c58(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_c0;
  undefined8 **ppuStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 auStack_a0 [2];
  undefined8 local_90;
  undefined8 *local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x20) != 0) {
    fVar12 = *(float *)(param_2 + 0x14);
    puVar11 = *(undefined8 **)(param_2 + 0x18);
                    /* try { // try from 016c6c8c to 016c6c97 has its CatchHandler @ 016c6dec */
    FUN_00a45950(&local_88,*(long *)(param_2 + 0x20),1);
    uVar4 = uStack_80 + 3;
    if (-1 < (long)uStack_80) {
      uVar4 = uStack_80;
    }
    uVar4 = uVar4 & 0xfffffffffffffffc;
    if (3 < (long)uStack_80) {
      lVar6 = 0;
      puVar7 = local_88;
      puVar9 = puVar11;
      do {
        uVar13 = *puVar9;
        lVar6 = lVar6 + 4;
        puVar7[1] = CONCAT44(fVar12 * (float)((ulong)puVar9[1] >> 0x20),fVar12 * (float)puVar9[1]);
        *puVar7 = CONCAT44(fVar12 * (float)((ulong)uVar13 >> 0x20),fVar12 * (float)uVar13);
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (lVar6 < (long)uVar4);
    }
    uVar1 = (long)uStack_80 % 4;
    if (uVar1 != 0 && (long)uVar4 <= (long)uStack_80) {
      if (7 < uVar1) {
        lVar6 = uVar4 * 4;
        if (((long)puVar11 + uStack_80 * 4 <= (ulong)((long)local_88 + lVar6)) ||
           ((long)local_88 + uStack_80 * 4 <= (ulong)((long)puVar11 + lVar6))) {
          uVar8 = uVar1 & 0xfffffffffffffff8;
          uVar4 = uVar4 + uVar8;
          puVar9 = (undefined8 *)((long)local_88 + lVar6 + 0x10);
          puVar7 = (undefined8 *)((long)puVar11 + lVar6 + 0x10);
          uVar10 = uVar8;
          do {
            puVar2 = puVar7 + -1;
            uVar13 = puVar7[-2];
            uVar15 = puVar7[1];
            uVar14 = *puVar7;
            uVar10 = uVar10 - 8;
            puVar7 = puVar7 + 4;
            puVar9[-1] = CONCAT44(fVar12 * (float)((ulong)*puVar2 >> 0x20),fVar12 * (float)*puVar2);
            puVar9[-2] = CONCAT44(fVar12 * (float)((ulong)uVar13 >> 0x20),fVar12 * (float)uVar13);
            puVar9[1] = CONCAT44(fVar12 * (float)((ulong)uVar15 >> 0x20),fVar12 * (float)uVar15);
            *puVar9 = CONCAT44(fVar12 * (float)((ulong)uVar14 >> 0x20),fVar12 * (float)uVar14);
            puVar9 = puVar9 + 4;
          } while (uVar10 != 0);
          if (uVar1 == uVar8) goto LAB_016c6d80;
        }
      }
      lVar6 = uStack_80 - uVar4;
      pfVar3 = (float *)((long)local_88 + uVar4 * 4);
      pfVar5 = (float *)((long)puVar11 + uVar4 * 4);
      do {
        lVar6 = lVar6 + -1;
        *pfVar3 = fVar12 * *pfVar5;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      } while (lVar6 != 0);
    }
  }
LAB_016c6d80:
  local_78 = *(undefined8 *)(param_2 + 0x88);
  local_68 = *(undefined8 *)(param_2 + 0x98);
  local_58 = local_88;
  ppuStack_b8 = &local_88;
  uStack_38 = 1;
  auStack_a0[0] = *param_1;
  local_c0 = auStack_a0;
  local_90 = param_1[0xc];
                    /* try { // try from 016c6dc0 to 016c6dc7 has its CatchHandler @ 016c6df0 */
  local_b0 = param_3;
  local_a8 = param_1;
  uStack_50 = local_78;
  local_40 = local_68;
  FUN_016c6e0c(&local_c0);
  if (local_88 != (undefined8 *)0x0) {
    free((void *)local_88[-1]);
  }
  return;
}


// ==== 016c6e0c  FUN_016c6e0c  size=488

void FUN_016c6e0c(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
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
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 3) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar7[0xc];
      uVar9 = puVar7[1];
      uVar11 = (ulong)-((uint)*puVar7 >> 2) & 3;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar5 = *(long *)*param_1;
            lVar3 = uVar12 * 4;
            lVar13 = (uVar12 + uVar6 * ((long *)*param_1)[2]) * 4;
            uVar12 = uVar12 + 1;
            *(float *)(lVar5 + lVar13) =
                 *(float *)(lVar5 + lVar13) -
                 *(float *)(((long *)param_1[1])[2] + uVar6 * 4) *
                 *(float *)(*(long *)param_1[1] + lVar3);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar5 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            lVar13 = *(long *)*param_1;
            fVar16 = *(float *)(*(long *)(param_1[1] + 0x38) + uVar6 * 4);
            lVar8 = (uVar12 + uVar6 * ((long *)*param_1)[2]) * 4;
            puVar1 = (undefined8 *)(*(long *)(param_1[1] + 0x30) + lVar5);
            uVar15 = puVar1[1];
            uVar14 = *puVar1;
            puVar1 = (undefined8 *)(lVar13 + lVar8);
            uVar18 = puVar1[1];
            uVar17 = *puVar1;
            uVar12 = uVar12 + 4;
            lVar5 = lVar5 + 0x10;
            puVar1 = (undefined8 *)(lVar13 + lVar8);
            puVar1[1] = CONCAT44((float)((ulong)uVar18 >> 0x20) -
                                 (float)((ulong)uVar15 >> 0x20) * fVar16,
                                 (float)uVar18 - (float)uVar15 * fVar16);
            *puVar1 = CONCAT44((float)((ulong)uVar17 >> 0x20) -
                               (float)((ulong)uVar14 >> 0x20) * fVar16,
                               (float)uVar17 - (float)uVar14 * fVar16);
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar13 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 4;
          *(float *)(lVar5 + lVar13) =
               *(float *)(lVar5 + lVar13) -
               *(float *)(((long *)param_1[1])[2] + uVar6 * 4) *
               *(float *)(*(long *)param_1[1] + lVar3 * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar6 = uVar6 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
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
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 4;
          lVar13 = lVar5 * 4;
          lVar5 = lVar5 + 1;
          *(float *)(lVar8 + lVar10) =
               *(float *)(lVar8 + lVar10) -
               *(float *)(((long *)param_1[1])[2] + lVar3 * 4) *
               *(float *)(*(long *)param_1[1] + lVar13);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 016c6ff4  FUN_016c6ff4  size=352

void FUN_016c6ff4(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long *local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long *plStack_60;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined1 auStack_38 [8];
  
  lVar3 = param_1[0x1b];
  if (lVar3 == 0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    return;
  }
  FUN_00b636d8(&local_c0);
  if (0 < lVar3) {
    lVar1 = 0;
    do {
      local_80 = param_1[1];
      local_68 = 1;
      lVar2 = lVar1 + 1;
      lStack_70 = local_80 - lVar1;
      local_50 = 0;
      local_48 = lStack_b8;
      local_58 = lStack_b8 - lStack_70;
      local_78 = local_c0 + local_58 * 4;
      lStack_a8 = local_80 - lVar2;
      local_b0 = *param_1 + lVar2 * 4 + local_80 * lVar1 * 4;
                    /* try { // try from 016c7084 to 016c7093 has its CatchHandler @ 016c7158 */
      local_98 = param_1;
      lStack_90 = lVar2;
      local_88 = lVar1;
      plStack_60 = &local_c0;
      FUN_016c7174(&local_78,&local_b0,(long)param_1 + lVar1 * 4 + 0x10,auStack_38);
      lVar1 = lVar2;
    } while (lVar2 != lVar3);
  }
  local_78 = *param_1;
  local_48 = param_1[1];
  local_58 = 0;
  local_50 = 0;
  lStack_90 = 0;
  local_b0 = local_c0;
  local_80 = lStack_b8;
                    /* try { // try from 016c70c4 to 016c70cf has its CatchHandler @ 016c7154 */
  lStack_a8 = lVar3;
  local_98 = &local_c0;
  lStack_70 = lVar3;
  local_68 = lVar3;
  plStack_60 = param_1;
  FUN_016c79c4(&local_78,&local_b0);
  if (0 < lVar3) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 4;
      lVar1 = lVar1 + 1;
      *(undefined4 *)((long)param_3 + (long)*(int *)((long)param_1 + lVar2 + 0x30) * 4) =
           *(undefined4 *)(local_c0 + lVar2);
    } while (lVar3 != lVar1);
    if (5 < lVar3) goto LAB_016c7120;
  }
  do {
    lVar1 = lVar3 * 4;
    lVar3 = lVar3 + 1;
    *(undefined4 *)((long)param_3 + (long)*(int *)((long)param_1 + lVar1 + 0x30) * 4) = 0;
  } while (lVar3 != 6);
LAB_016c7120:
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  return;
}


// ==== 016c7174  FUN_016c7174  size=1692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c7174(ulong *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float *pfVar12;
  undefined8 *puVar13;
  float *pfVar14;
  ulong uVar15;
  float *pfVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar33 [16];
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float *local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  ulong local_f8;
  undefined1 auStack_f0 [8];
  float local_e8 [2];
  float **local_e0;
  float *local_d8;
  undefined8 local_d0;
  ulong *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  float *local_88;
  ulong local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar15 = param_1[1];
  uVar21 = uVar15 - 1;
  if (uVar21 == 0) {
    local_e8[0] = 1.0 - *param_3;
    local_158 = (float *)*param_1;
    local_e0 = &local_158;
    local_d8 = local_e8;
    local_d0 = auStack_f0;
    local_148 = param_1[6];
    local_c8 = param_1;
    FUN_00c63884(&local_e0);
    goto LAB_016c77dc;
  }
  if (*param_3 == 0.0) goto LAB_016c77dc;
  uVar24 = *param_1;
  uVar26 = param_1[2];
  local_158 = (float *)(uVar24 + 4);
  uStack_128 = param_1[3];
  local_130 = param_1[2];
  uStack_120 = param_1[4];
  uStack_118 = param_1[5];
  local_110 = param_1[6];
  uStack_138 = param_1[1];
  local_140 = *param_1;
  uStack_100 = _UNK_004114e8;
  local_108 = _DAT_004114e0;
  pfVar17 = (float *)*param_2;
  local_150 = uVar21;
  local_148 = uVar26;
  local_f8 = local_110;
  if ((long)uVar26 < 1) {
LAB_016c76dc:
    pfVar17 = (float *)*param_1;
    uVar21 = param_1[6];
  }
  else {
    uVar22 = uVar15 + 2;
    uVar25 = uVar15 + 6;
    if (-1 < (long)uVar21) {
      uVar22 = uVar21;
      uVar25 = uVar21;
    }
    if (uVar21 == 0) {
      uVar21 = uVar26;
      if ((long)uVar26 < 2) {
        uVar21 = 1;
      }
      memset(param_4,0,uVar21 << 2);
      pfVar17 = (float *)*param_1;
      uVar21 = param_1[6];
LAB_016c7634:
      uVar15 = 0;
      if ((7 < uVar26) && (uVar21 == 1)) {
        if ((param_4 < pfVar17 + uVar26) && (pfVar17 < param_4 + uVar26)) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar26 & 0xfffffffffffffff8;
          pfVar19 = param_4 + 4;
          pfVar14 = pfVar17 + 4;
          uVar24 = uVar15;
          do {
            pfVar12 = pfVar14 + -2;
            uVar37 = *(undefined8 *)(pfVar14 + -4);
            fVar28 = *pfVar14;
            fVar32 = pfVar14[1];
            fVar29 = pfVar14[2];
            fVar34 = pfVar14[3];
            uVar38 = *(undefined8 *)pfVar19;
            uVar24 = uVar24 - 8;
            pfVar14 = pfVar14 + 8;
            *(ulong *)(pfVar19 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20),
                          (float)*(undefined8 *)pfVar12 + (float)*(undefined8 *)(pfVar19 + -2));
            *(ulong *)(pfVar19 + -4) =
                 CONCAT44((float)((ulong)uVar37 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20),
                          (float)uVar37 + (float)*(undefined8 *)(pfVar19 + -4));
            pfVar19[4] = fVar29 + (float)*(undefined8 *)(pfVar19 + 2);
            pfVar19[5] = fVar34 + (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20);
            *pfVar19 = fVar28 + (float)uVar38;
            pfVar19[1] = fVar32 + (float)((ulong)uVar38 >> 0x20);
            pfVar19 = pfVar19 + 8;
          } while (uVar24 != 0);
          if (uVar26 == uVar15) goto LAB_016c76dc;
        }
      }
      lVar20 = uVar26 - uVar15;
      pfVar17 = pfVar17 + uVar15 * uVar21;
      pfVar19 = param_4 + uVar15;
      do {
        fVar28 = *pfVar17;
        lVar20 = lVar20 + -1;
        pfVar17 = pfVar17 + uVar21;
        *pfVar19 = fVar28 + *pfVar19;
        pfVar19 = pfVar19 + 1;
      } while (lVar20 != 0);
      goto LAB_016c76dc;
    }
    uVar18 = uVar26;
    if ((long)uVar26 < 2) {
      uVar18 = 1;
    }
    if (uVar15 + 2 < 7) {
      if ((long)uVar15 < 3) {
        uVar21 = 0;
        if ((7 < uVar18) && (local_110 == 1)) {
          uVar21 = 0;
          if (((float *)((long)pfVar17 + 1U) <= param_4 || param_4 + uVar18 <= pfVar17) &&
             ((float *)(uVar18 * 4 + uVar24 + 4) <= param_4 || param_4 + uVar18 <= local_158)) {
            fVar28 = *pfVar17;
            uVar21 = uVar18 & 0x7ffffffffffffff8;
            puVar13 = (undefined8 *)(uVar24 + 0x14);
            pfVar19 = param_4 + 4;
            uVar15 = uVar21;
            do {
              fVar32 = *(float *)(puVar13 + -2);
              fVar29 = *(float *)((long)puVar13 + -0xc);
              pfVar14 = (float *)(puVar13 + -1);
              fVar34 = *(float *)((long)puVar13 + -4);
              uVar38 = puVar13[1];
              uVar37 = *puVar13;
              puVar13 = puVar13 + 4;
              uVar15 = uVar15 - 8;
              *pfVar19 = fVar28 * *pfVar14;
              pfVar19[1] = fVar28 * fVar34;
              pfVar19[-4] = fVar28 * fVar32;
              pfVar19[-3] = fVar28 * fVar29;
              *(ulong *)(pfVar19 + 2) =
                   CONCAT44(fVar28 * (float)((ulong)uVar38 >> 0x20),fVar28 * (float)uVar38);
              *(ulong *)pfVar19 =
                   CONCAT44(fVar28 * (float)((ulong)uVar37 >> 0x20),fVar28 * (float)uVar37);
              pfVar19 = pfVar19 + 8;
            } while (uVar15 != 0);
            if (uVar18 == uVar21) goto LAB_016c7624;
          }
        }
        lVar20 = uVar18 - uVar21;
        pfVar19 = (float *)(uVar24 + uVar21 * local_110 * 4 + 4);
        pfVar14 = param_4 + uVar21;
        do {
          fVar28 = *pfVar19;
          lVar20 = lVar20 + -1;
          pfVar19 = pfVar19 + local_110;
          *pfVar14 = *pfVar17 * fVar28;
          pfVar14 = pfVar14 + 1;
        } while (lVar20 != 0);
      }
      else {
        uVar21 = 0;
        pfVar19 = (float *)(uVar24 + 8);
        do {
          fVar28 = *pfVar17 * local_158[uVar21 * local_110];
          pfVar12 = pfVar19;
          lVar20 = uVar15 - 2;
          pfVar14 = pfVar17;
          do {
            pfVar14 = pfVar14 + 1;
            lVar20 = lVar20 + -1;
            fVar28 = *pfVar14 + *pfVar12 * fVar28;
            pfVar12 = pfVar12 + 1;
          } while (lVar20 != 0);
          param_4[uVar21] = fVar28;
          uVar21 = uVar21 + 1;
          pfVar19 = pfVar19 + local_110;
        } while (uVar21 != uVar18);
      }
    }
    else {
      uVar22 = uVar22 & 0xfffffffffffffffc;
      if ((long)uVar15 < 9) {
        pfVar19 = local_158;
        pfVar14 = param_4;
        if ((long)uVar22 < (long)uVar21) {
          uVar21 = 0;
          pfVar19 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar14 = local_158 + uVar21 * local_110;
            fVar28 = (float)*(undefined8 *)pfVar17 * *pfVar14;
            fVar32 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) * pfVar14[1];
            fVar29 = (float)*(undefined8 *)(pfVar17 + 2) * pfVar14[2];
            fVar34 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) * pfVar14[3];
            auVar9._4_4_ = fVar32;
            auVar9._0_4_ = fVar28;
            auVar9._8_4_ = fVar29;
            auVar9._12_4_ = fVar34;
            auVar10._4_4_ = fVar32;
            auVar10._0_4_ = fVar28;
            auVar10._8_4_ = fVar29;
            auVar10._12_4_ = fVar34;
            auVar33 = NEON_ext(auVar9,auVar10,8,1);
            fVar28 = fVar28 + fVar32 + auVar33._0_4_ + auVar33._4_4_;
            pfVar14 = pfVar19;
            lVar20 = ~uVar22 + uVar15;
            pfVar12 = pfVar17 + uVar22;
            do {
              lVar20 = lVar20 + -1;
              fVar28 = *pfVar12 + *pfVar14 * fVar28;
              pfVar14 = pfVar14 + 1;
              pfVar12 = pfVar12 + 1;
            } while (lVar20 != 0);
            param_4[uVar21] = fVar28;
            uVar21 = uVar21 + 1;
            pfVar19 = pfVar19 + local_110;
          } while (uVar21 != uVar18);
        }
        else {
          do {
            uVar18 = uVar18 - 1;
            fVar28 = (float)*(undefined8 *)pfVar17 * *pfVar19;
            fVar32 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) * pfVar19[1];
            fVar29 = (float)*(undefined8 *)(pfVar17 + 2) * pfVar19[2];
            fVar34 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) * pfVar19[3];
            auVar33._4_4_ = fVar32;
            auVar33._0_4_ = fVar28;
            auVar33._8_4_ = fVar29;
            auVar33._12_4_ = fVar34;
            auVar11._4_4_ = fVar32;
            auVar11._0_4_ = fVar28;
            auVar11._8_4_ = fVar29;
            auVar11._12_4_ = fVar34;
            auVar33 = NEON_ext(auVar33,auVar11,8,1);
            *pfVar14 = fVar28 + fVar32 + auVar33._0_4_ + auVar33._4_4_;
            pfVar19 = pfVar19 + local_110;
            pfVar14 = pfVar14 + 1;
          } while (uVar18 != 0);
        }
      }
      else {
        uVar23 = uVar25 & 0xfffffffffffffff8;
        pfVar19 = pfVar17 + (uVar25 & 0x3ffffffffffffff8);
        uVar25 = 0;
        if ((long)uVar15 < 0x11) {
          pfVar14 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar12 = local_158 + uVar25 * local_110;
            fVar28 = *pfVar17 * (float)*(undefined8 *)pfVar12 +
                     (float)*(undefined8 *)(pfVar17 + 4) * (float)*(undefined8 *)(pfVar12 + 4);
            fVar32 = pfVar17[1] * (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar17 + 4) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar12 + 4) >> 0x20);
            fVar29 = pfVar17[2] * (float)*(undefined8 *)(pfVar12 + 2) +
                     (float)*(undefined8 *)(pfVar17 + 6) * (float)*(undefined8 *)(pfVar12 + 6);
            fVar34 = pfVar17[3] * (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar17 + 6) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar12 + 6) >> 0x20);
            if ((long)uVar23 < (long)uVar22) {
              uVar38 = *(undefined8 *)(pfVar12 + uVar23 + 2);
              uVar37 = *(undefined8 *)(pfVar12 + uVar23);
              fVar28 = fVar28 + *pfVar19 * (float)uVar37;
              fVar32 = fVar32 + pfVar19[1] * (float)((ulong)uVar37 >> 0x20);
              fVar29 = fVar29 + pfVar19[2] * (float)uVar38;
              fVar34 = fVar34 + pfVar19[3] * (float)((ulong)uVar38 >> 0x20);
            }
            auVar7._4_4_ = fVar32;
            auVar7._0_4_ = fVar28;
            auVar7._8_4_ = fVar29;
            auVar7._12_4_ = fVar34;
            auVar8._4_4_ = fVar32;
            auVar8._0_4_ = fVar28;
            auVar8._8_4_ = fVar29;
            auVar8._12_4_ = fVar34;
            auVar33 = NEON_ext(auVar7,auVar8,8,1);
            fVar28 = fVar28 + fVar32 + auVar33._0_4_ + auVar33._4_4_;
            pfVar12 = pfVar17 + uVar22;
            pfVar16 = pfVar14;
            lVar20 = ~uVar22 + uVar15;
            if ((long)uVar22 < (long)uVar21) {
              do {
                lVar20 = lVar20 + -1;
                fVar28 = *pfVar12 + *pfVar16 * fVar28;
                pfVar12 = pfVar12 + 1;
                pfVar16 = pfVar16 + 1;
              } while (lVar20 != 0);
            }
            param_4[uVar25] = fVar28;
            uVar25 = uVar25 + 1;
            pfVar14 = pfVar14 + local_110;
          } while (uVar25 != uVar18);
        }
        else {
          puVar13 = (undefined8 *)(uVar24 + 0x34);
          pfVar14 = (float *)(uVar22 * 4 + uVar24 + 4);
          do {
            pfVar16 = local_158 + uVar25 * local_110;
            lVar20 = 8;
            fVar28 = (float)*(undefined8 *)pfVar17 * (float)*(undefined8 *)pfVar16;
            fVar29 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) *
                     (float)((ulong)*(undefined8 *)pfVar16 >> 0x20);
            fVar30 = (float)*(undefined8 *)(pfVar17 + 2) * (float)*(undefined8 *)(pfVar16 + 2);
            fVar31 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20);
            fVar32 = pfVar17[4] * (float)*(undefined8 *)(pfVar16 + 4);
            fVar34 = pfVar17[5] * (float)((ulong)*(undefined8 *)(pfVar16 + 4) >> 0x20);
            fVar35 = pfVar17[6] * (float)*(undefined8 *)(pfVar16 + 6);
            fVar36 = pfVar17[7] * (float)((ulong)*(undefined8 *)(pfVar16 + 6) >> 0x20);
            pfVar12 = pfVar17 + 0xc;
            puVar27 = puVar13;
            do {
              puVar1 = puVar27 + -2;
              puVar3 = puVar27 + -1;
              puVar4 = puVar27 + 1;
              uVar37 = *puVar27;
              lVar20 = lVar20 + 8;
              puVar27 = puVar27 + 4;
              fVar28 = fVar28 + (float)*(undefined8 *)(pfVar12 + -4) * (float)*puVar1;
              fVar29 = fVar29 + (float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar30 = fVar30 + (float)*(undefined8 *)(pfVar12 + -2) * (float)*puVar3;
              fVar31 = fVar31 + (float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              fVar32 = fVar32 + (float)*(undefined8 *)pfVar12 * (float)uVar37;
              fVar34 = fVar34 + (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) *
                                (float)((ulong)uVar37 >> 0x20);
              fVar35 = fVar35 + (float)*(undefined8 *)(pfVar12 + 2) * (float)*puVar4;
              fVar36 = fVar36 + (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) *
                                (float)((ulong)*puVar4 >> 0x20);
              pfVar12 = pfVar12 + 8;
            } while (lVar20 < (long)uVar23);
            fVar32 = fVar32 + fVar28;
            fVar34 = fVar34 + fVar29;
            fVar35 = fVar35 + fVar30;
            fVar36 = fVar36 + fVar31;
            if ((long)uVar23 < (long)uVar22) {
              uVar38 = *(undefined8 *)(pfVar16 + uVar23 + 2);
              uVar37 = *(undefined8 *)(pfVar16 + uVar23);
              fVar32 = fVar32 + *pfVar19 * (float)uVar37;
              fVar34 = fVar34 + pfVar19[1] * (float)((ulong)uVar37 >> 0x20);
              fVar35 = fVar35 + pfVar19[2] * (float)uVar38;
              fVar36 = fVar36 + pfVar19[3] * (float)((ulong)uVar38 >> 0x20);
            }
            auVar5._4_4_ = fVar34;
            auVar5._0_4_ = fVar32;
            auVar5._8_4_ = fVar35;
            auVar5._12_4_ = fVar36;
            auVar6._4_4_ = fVar34;
            auVar6._0_4_ = fVar32;
            auVar6._8_4_ = fVar35;
            auVar6._12_4_ = fVar36;
            auVar33 = NEON_ext(auVar5,auVar6,8,1);
            fVar28 = fVar32 + fVar34 + auVar33._0_4_ + auVar33._4_4_;
            pfVar12 = pfVar17 + uVar22;
            pfVar16 = pfVar14;
            lVar20 = ~uVar22 + uVar15;
            if ((long)uVar22 < (long)uVar21) {
              do {
                lVar20 = lVar20 + -1;
                fVar28 = *pfVar12 + *pfVar16 * fVar28;
                pfVar12 = pfVar12 + 1;
                pfVar16 = pfVar16 + 1;
              } while (lVar20 != 0);
            }
            param_4[uVar25] = fVar28;
            uVar25 = uVar25 + 1;
            puVar13 = (undefined8 *)((long)puVar13 + local_110 * 4);
            pfVar14 = pfVar14 + local_110;
          } while (uVar25 != uVar18);
        }
      }
    }
LAB_016c7624:
    pfVar17 = (float *)*param_1;
    uVar21 = param_1[6];
    if (0 < (long)uVar26) goto LAB_016c7634;
  }
  uVar15 = param_1[2];
  fVar28 = *param_3;
  if (0 < (long)uVar15) {
    uVar24 = 0;
    if ((uVar15 < 8) || (uVar21 != 1)) {
LAB_016c7774:
      lVar20 = uVar15 - uVar24;
      pfVar17 = pfVar17 + uVar24 * uVar21;
      pfVar19 = param_4 + uVar24;
      do {
        lVar20 = lVar20 + -1;
        *pfVar17 = *pfVar17 - *pfVar19 * fVar28;
        pfVar17 = pfVar17 + uVar21;
        pfVar19 = pfVar19 + 1;
      } while (lVar20 != 0);
    }
    else {
      if ((pfVar17 < param_4 + uVar15) && (param_4 < pfVar17 + uVar15)) {
        uVar24 = 0;
        goto LAB_016c7774;
      }
      uVar24 = uVar15 & 0xfffffffffffffff8;
      pfVar19 = pfVar17 + 4;
      pfVar14 = param_4 + 4;
      uVar22 = uVar24;
      do {
        pfVar12 = pfVar14 + -2;
        uVar37 = *(undefined8 *)(pfVar14 + -4);
        uVar39 = *(undefined8 *)(pfVar14 + 2);
        uVar38 = *(undefined8 *)pfVar14;
        uVar22 = uVar22 - 8;
        pfVar14 = pfVar14 + 8;
        *(ulong *)(pfVar19 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) -
                      fVar28 * (float)((ulong)*(undefined8 *)pfVar12 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + -2) - fVar28 * (float)*(undefined8 *)pfVar12)
        ;
        *(ulong *)(pfVar19 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) -
                      fVar28 * (float)((ulong)uVar37 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + -4) - fVar28 * (float)uVar37);
        *(ulong *)(pfVar19 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) -
                      fVar28 * (float)((ulong)uVar39 >> 0x20),
                      (float)*(undefined8 *)(pfVar19 + 2) - fVar28 * (float)uVar39);
        *(ulong *)pfVar19 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) -
                      fVar28 * (float)((ulong)uVar38 >> 0x20),
                      (float)*(undefined8 *)pfVar19 - fVar28 * (float)uVar38);
        pfVar19 = pfVar19 + 8;
      } while (uVar22 != 0);
      if (uVar15 != uVar24) goto LAB_016c7774;
    }
    fVar28 = *param_3;
  }
  local_d8 = (float *)param_2[1];
  local_d0 = (undefined1 *)CONCAT44(fVar28,(undefined4)local_d0);
  uStack_c0 = param_2[1];
  local_c8 = (ulong *)*param_2;
  uStack_98 = param_2[6];
  uStack_a0 = param_2[5];
  uStack_a8 = SUB168(*(undefined1 (*) [16])(param_2 + 3),8);
  local_b0 = SUB168(*(undefined1 (*) [16])(param_2 + 3),0);
  local_88 = param_4;
  local_78 = uVar26;
  FUN_016c7810(&local_158,&local_e0,local_e8);
LAB_016c77dc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c7810  FUN_016c7810  size=404

void FUN_016c7810(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_c0;
  undefined8 **ppuStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 auStack_a0 [2];
  undefined8 local_90;
  undefined8 *local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x20) != 0) {
    fVar12 = *(float *)(param_2 + 0x14);
    puVar11 = *(undefined8 **)(param_2 + 0x18);
                    /* try { // try from 016c7844 to 016c784f has its CatchHandler @ 016c79a4 */
    FUN_00a45950(&local_88,*(long *)(param_2 + 0x20),1);
    uVar4 = uStack_80 + 3;
    if (-1 < (long)uStack_80) {
      uVar4 = uStack_80;
    }
    uVar4 = uVar4 & 0xfffffffffffffffc;
    if (3 < (long)uStack_80) {
      lVar6 = 0;
      puVar7 = local_88;
      puVar9 = puVar11;
      do {
        uVar13 = *puVar9;
        lVar6 = lVar6 + 4;
        puVar7[1] = CONCAT44(fVar12 * (float)((ulong)puVar9[1] >> 0x20),fVar12 * (float)puVar9[1]);
        *puVar7 = CONCAT44(fVar12 * (float)((ulong)uVar13 >> 0x20),fVar12 * (float)uVar13);
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (lVar6 < (long)uVar4);
    }
    uVar1 = (long)uStack_80 % 4;
    if (uVar1 != 0 && (long)uVar4 <= (long)uStack_80) {
      if (7 < uVar1) {
        lVar6 = uVar4 * 4;
        if (((long)puVar11 + uStack_80 * 4 <= (ulong)((long)local_88 + lVar6)) ||
           ((long)local_88 + uStack_80 * 4 <= (ulong)((long)puVar11 + lVar6))) {
          uVar8 = uVar1 & 0xfffffffffffffff8;
          uVar4 = uVar4 + uVar8;
          puVar9 = (undefined8 *)((long)local_88 + lVar6 + 0x10);
          puVar7 = (undefined8 *)((long)puVar11 + lVar6 + 0x10);
          uVar10 = uVar8;
          do {
            puVar2 = puVar7 + -1;
            uVar13 = puVar7[-2];
            uVar15 = puVar7[1];
            uVar14 = *puVar7;
            uVar10 = uVar10 - 8;
            puVar7 = puVar7 + 4;
            puVar9[-1] = CONCAT44(fVar12 * (float)((ulong)*puVar2 >> 0x20),fVar12 * (float)*puVar2);
            puVar9[-2] = CONCAT44(fVar12 * (float)((ulong)uVar13 >> 0x20),fVar12 * (float)uVar13);
            puVar9[1] = CONCAT44(fVar12 * (float)((ulong)uVar15 >> 0x20),fVar12 * (float)uVar15);
            *puVar9 = CONCAT44(fVar12 * (float)((ulong)uVar14 >> 0x20),fVar12 * (float)uVar14);
            puVar9 = puVar9 + 4;
          } while (uVar10 != 0);
          if (uVar1 == uVar8) goto LAB_016c7938;
        }
      }
      lVar6 = uStack_80 - uVar4;
      pfVar3 = (float *)((long)local_88 + uVar4 * 4);
      pfVar5 = (float *)((long)puVar11 + uVar4 * 4);
      do {
        lVar6 = lVar6 + -1;
        *pfVar3 = fVar12 * *pfVar5;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      } while (lVar6 != 0);
    }
  }
LAB_016c7938:
  local_78 = *(undefined8 *)(param_2 + 0x58);
  local_68 = *(undefined8 *)(param_2 + 0x68);
  local_58 = local_88;
  ppuStack_b8 = &local_88;
  uStack_38 = 1;
  auStack_a0[0] = *param_1;
  local_c0 = auStack_a0;
  local_90 = param_1[0xc];
                    /* try { // try from 016c7978 to 016c797f has its CatchHandler @ 016c79a8 */
  local_b0 = param_3;
  local_a8 = param_1;
  uStack_50 = local_78;
  local_40 = local_68;
  FUN_016c6e0c(&local_c0);
  if (local_88 != (undefined8 *)0x0) {
    free((void *)local_88[-1]);
  }
  return;
}


// ==== 016c79c4  FUN_016c79c4  size=268

void FUN_016c79c4(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3e != 0) goto LAB_016c7aa4;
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
          goto LAB_016c7a50;
        }
      }
LAB_016c7aa4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_016c7a50:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 016c7a68 to 016c7a6b has its CatchHandler @ 016c7ad0 */
  FUN_00febd20(param_1[2],*param_1,param_1[6]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016c7af0  FUN_016c7af0  size=1152

/* WARNING: Type propagation algorithm not settling */

void FUN_016c7af0(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_40c8;
  float local_40bc [3];
  undefined8 *local_40b0;
  ulong uStack_40a8;
  undefined8 *local_4098;
  undefined8 uStack_4090;
  undefined8 local_4080;
  undefined8 local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar4 = (float *)*param_2;
  local_40b0 = &local_40c8;
  uVar1 = -((uint)local_40b0 >> 2);
  fVar7 = pfVar4[2];
  fVar14 = (float)((uint)fVar7 & 0x80000000 ^ 0x3f800000);
  local_40c8 = CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) * fVar14,
                        (float)*(undefined8 *)pfVar4 * fVar14);
  uVar12 = *(undefined8 *)(param_3 + 9);
  uVar11 = *(undefined8 *)(param_3 + 7);
  fVar16 = *param_3;
  fVar15 = param_3[1];
  fVar18 = param_3[0xb];
  fVar17 = param_3[0xc];
  fVar19 = *pfVar4;
  fVar9 = pfVar4[1];
  uStack_40a8 = (ulong)uVar1 & 2;
  local_40bc[1] = 1.0;
  local_40bc[2] = 0.0;
  local_40bc[0] = 0.0;
  if ((uVar1 >> 1 & 1) == 0) {
    local_40b0 = (undefined8 *)((long)local_40b0 + uStack_40a8 * 4);
    uStack_40a8 = 2 - uStack_40a8;
    local_90 = 0;
    FUN_00e96cf8(&local_40b0,local_40bc,local_40bc + 2,local_40bc + 1);
  }
  else {
    uStack_4090 = 0;
    local_4080 = 2;
    local_4098 = local_40b0;
    FUN_00e96cf8(&local_40b0,local_40bc,local_40bc + 2,local_40bc + 1);
  }
  fVar19 = fVar19 + fVar19 * (fVar9 + fVar9 * fVar7 * fVar7);
  fVar7 = local_40bc[2] * SQRT(local_40bc[0]);
  if (1.1754944e-38 <= fVar7) {
    fVar20 = *(float *)(*param_2 + 8);
    fVar8 = atan2f(fVar7,ABS(fVar20));
    fVar23 = (float)((ulong)uVar11 >> 0x20);
    fVar22 = (float)uVar11;
    fVar24 = (float)uVar12;
    fVar9 = ABS(local_40c8._4_4_);
    if (ABS(local_40c8._4_4_) <= ABS((float)local_40c8)) {
      fVar9 = ABS((float)local_40c8);
    }
    fVar25 = (float)((ulong)uVar12 >> 0x20);
    fVar21 = (float)local_40c8 / fVar9 +
             ((float)local_40c8 / fVar9) * (local_40c8._4_4_ / fVar9) * (local_40c8._4_4_ / fVar9);
    fVar13 = local_40c8._4_4_;
    fVar10 = (float)local_40c8;
    if (0.0 < fVar21) {
      fVar9 = fVar9 * SQRT(fVar21);
      fVar10 = (float)local_40c8 / fVar9;
      fVar13 = local_40c8._4_4_ / fVar9;
    }
    fVar9 = fVar8 + (fVar8 + (fVar8 + (fVar8 + (fVar8 + (fVar8 + (fVar22 + fVar8 * 0.0) * fVar23) *
                                                        fVar24) * fVar25) * fVar18) * fVar17) * 0.0;
    if (param_4 != (long *)0x0) {
      fVar7 = (fVar14 * fVar9) / fVar7;
      fVar19 = (fVar8 + (fVar8 + (fVar25 + fVar8 * (fVar24 + fVar8 * (fVar23 + fVar8 * (fVar22 + 
                                                  fVar8 * 0.0 * 6.0) * 5.0) * 4.0) * 3.0) *
                                 (fVar18 + fVar18)) * fVar17) / fVar19;
      *(float *)*param_4 = fVar19 + fVar20 * fVar10 * fVar10 * fVar13 * fVar7 * fVar13;
      *(float *)(*param_4 + param_4[2] * 4 + 4) =
           fVar10 + fVar7 * fVar10 * fVar19 * fVar13 * fVar13 * *(float *)(*param_2 + 8);
      fVar7 = fVar10 * fVar13 * (fVar19 * *(float *)(*param_2 + 8) - fVar7);
      *(float *)(*param_4 + 4) = fVar7;
      *(float *)(*param_4 + param_4[2] * 4) = fVar7;
      pfVar4 = (float *)(*param_4 + param_4[2] * 8);
      *pfVar4 = fVar19 * (float)local_40c8 * -fVar14;
      pfVar4[1] = fVar19 * local_40c8._4_4_ * -fVar14;
    }
    if (param_5 != (long *)0x0) {
      *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0x3f800000;
      fVar7 = fVar8 * fVar8;
      *(undefined4 *)*param_5 = 0x3f800000;
      *(undefined4 *)(*param_5 + 4) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
      lVar5 = param_5[3];
      puVar3 = (undefined8 *)(*param_5 + lVar5 * 8);
      *puVar3 = 0;
      *(undefined8 *)((long)puVar3 + lVar5 * 4) = 0;
      puVar3[lVar5] = 0;
      *(undefined8 *)((long)puVar3 + lVar5 * 0xc) = 0;
      puVar3[lVar5 * 2] = 0;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x30);
      *pfVar4 = fVar10 * fVar8;
      pfVar4[1] = fVar13 * fVar8;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x2c);
      *pfVar4 = fVar10 * fVar7;
      pfVar4[1] = fVar13 * fVar7;
      fVar7 = fVar8 * fVar7;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x28);
      *pfVar4 = fVar10 * fVar7;
      pfVar4[1] = fVar13 * fVar7;
      fVar7 = fVar8 * fVar7;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x24);
      *pfVar4 = fVar10 * fVar7;
      pfVar4[1] = fVar13 * fVar7;
      fVar7 = fVar8 * fVar7;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x20);
      *pfVar4 = fVar10 * fVar7;
      pfVar4[1] = fVar13 * fVar7;
      pfVar4 = (float *)(*param_5 + param_5[3] * 0x1c);
      *pfVar4 = fVar10 * fVar8 * fVar7;
      pfVar4[1] = fVar13 * fVar8 * fVar7;
    }
    *param_1 = fVar9 + fVar10 * fVar16;
    param_1[1] = fVar9 + fVar13 * fVar15;
  }
  else {
    if (param_4 != (long *)0x0) {
      lVar5 = param_4[2];
      puVar3 = (undefined8 *)*param_4;
      *puVar3 = 0;
      *(undefined8 *)((long)puVar3 + lVar5 * 4) = 0;
      puVar3[lVar5] = 0;
      fVar19 = (fVar14 * fVar17) / fVar19;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar19;
      *(float *)*param_4 = fVar19;
    }
    if (param_5 != (long *)0x0) {
      lVar5 = param_5[2];
      lVar6 = param_5[3];
      puVar3 = (undefined8 *)*param_5;
      if (0 < lVar5) {
        do {
          *puVar3 = 0;
          lVar5 = lVar5 + -1;
          puVar3 = (undefined8 *)((long)puVar3 + lVar6 * 4);
        } while (lVar5 != 0);
        puVar3 = (undefined8 *)*param_5;
        lVar6 = param_5[3];
      }
      *(undefined4 *)((long)puVar3 + lVar6 * 4 + 4) = 0x3f800000;
      *(undefined4 *)*param_5 = 0x3f800000;
    }
    *param_1 = fVar16;
    param_1[1] = fVar15;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c7f70  FUN_016c7f70  size=276

void FUN_016c7f70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = (float)((ulong)param_3[1] >> 0x20);
  fVar5 = (float)param_3[2];
  fVar1 = (float)*(undefined8 *)*param_2 - (float)*param_3;
  fVar2 = (float)((ulong)*(undefined8 *)*param_2 >> 0x20) - (float)((ulong)*param_3 >> 0x20);
  fVar8 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  fVar4 = (float)param_3[1];
  fVar6 = (float)((ulong)param_3[2] >> 0x20);
  fVar3 = 1.0 / (fVar8 + (fVar8 + (fVar8 + (fVar8 + (fVar4 + fVar8 * 0.0) * fVar7) * fVar5) * fVar6)
                         * *(float *)(param_3 + 3));
  if (param_4 != (long *)0x0) {
    if (1.1754944e-38 <= fVar8) {
      fVar4 = ((fVar8 + (fVar8 + (fVar7 + fVar8 * (fVar4 + fVar8 * 0.0 * 4.0) * 3.0) *
                                 (fVar5 + fVar5)) * fVar6) / fVar8) * fVar3;
      fVar7 = fVar3 * fVar4;
      *(float *)*param_4 = fVar3 - fVar1 * fVar7 * fVar1;
      fVar4 = fVar2 * fVar1 * -(fVar3 * fVar4);
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar3 - fVar2 * fVar7 * fVar2;
    }
    else {
      fVar4 = 0.0;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar3;
      *(float *)*param_4 = fVar3;
    }
    *(float *)(*param_4 + 4) = fVar4;
    *(float *)(*param_4 + param_4[2] * 4) = fVar4;
  }
  *param_1 = CONCAT44(fVar2 * fVar3,fVar1 * fVar3);
  return;
}


// ==== 016c8084  FUN_016c8084  size=64

void FUN_016c8084(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  param_1[0xc] = puVar1[0xc];
  return;
}


// ==== 016c80c4  FUN_016c80c4  size=724

void FUN_016c80c4(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  double *local_208;
  undefined8 uStack_200;
  long local_1f8 [2];
  double local_1e8;
  double *local_1e0;
  double *local_1d8;
  double *local_1d0;
  double *local_1c8;
  double *local_1c0;
  double *local_1b8;
  double local_1b0 [45];
  long local_48;
  double *pdVar5;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_1c8 = (double *)0x0;
  local_1c0 = (double *)0x0;
  local_1b8 = (double *)0x0;
  local_1e0 = (double *)0x0;
  local_1d8 = (double *)0x0;
  local_1d0 = (double *)0x0;
  local_1e8 = 0.0;
  dVar10 = *(double *)(param_1 + 0x30) +
           (*(double *)(param_1 + 0x28) +
           (*(double *)(param_1 + 0x20) +
           (*(double *)(param_1 + 0x18) + (*(double *)(param_1 + 0x10) + 0.0) * 0.0) * 0.0) * 0.0) *
           0.0;
  while ((0.0 < dVar10 && (local_1e8 < 10000.0))) {
    if (local_1d8 < local_1d0) {
      *local_1d8 = local_1e8;
      local_1d8 = local_1d8 + 1;
    }
    else {
                    /* try { // try from 016c81a4 to 016c81af has its CatchHandler @ 016c8428 */
      FUN_0075197c(&local_1e0,&local_1e8);
    }
    local_1b0[0] = atan2(local_1e8,dVar10);
    if (local_1c0 < local_1b8) {
      *local_1c0 = local_1b0[0];
      local_1c0 = local_1c0 + 1;
    }
    else {
                    /* try { // try from 016c81cc to 016c81d7 has its CatchHandler @ 016c8438 */
      FUN_0075197c(&local_1c8,local_1b0);
    }
    local_1e8 = local_1e8 + 1.0;
    dVar11 = *(double *)(param_1 + 0x30) +
             (*(double *)(param_1 + 0x28) +
             (*(double *)(param_1 + 0x20) +
             (*(double *)(param_1 + 0x18) +
             (*(double *)(param_1 + 0x10) + local_1e8 * 0.0) * local_1e8) * local_1e8) * local_1e8)
             * local_1e8;
    bVar1 = dVar10 < dVar11;
    dVar10 = dVar11;
    if (bVar1) {
                    /* try { // try from 016c835c to 016c8377 has its CatchHandler @ 016c8448 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Polynomial must be monotonic decreasing from x=[0, inf) until zero-crossing. Check lens calibration!"
                   ,100);
    }
  }
  if (local_1e8 == 10000.0) {
                    /* try { // try from 016c8378 to 016c8393 has its CatchHandler @ 016c8418 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Polynomial is decreasing too slowly. Check lens calibration!",0x3c
                );
  }
                    /* try { // try from 016c81f0 to 016c81fb has its CatchHandler @ 016c8408 */
  FUN_016c8474(local_1f8,&local_1c8);
  local_208 = (double *)0x0;
  uStack_200 = 0;
                    /* try { // try from 016c820c to 016c8217 has its CatchHandler @ 016c83f8 */
  FUN_0070568c(&local_208,(long)local_1d8 - (long)local_1e0 >> 3,1);
  if (local_1e0 != local_1d8) {
    uVar7 = (long)local_1d8 + (-8 - (long)local_1e0);
    pdVar4 = local_1e0;
    pdVar6 = local_208;
    if ((0x17 < uVar7) &&
       ((lVar2 = (uVar7 & 0xfffffffffffffff8) + 8, (double *)((long)local_1e0 + lVar2) <= local_208
        || ((double *)((long)local_208 + lVar2) <= local_1e0)))) {
      uVar7 = (uVar7 >> 3) + 1;
      uVar8 = uVar7 & 0x3ffffffffffffffc;
      pdVar4 = local_1e0 + 2;
      pdVar6 = local_208 + 2;
      uVar9 = uVar8;
      do {
        pdVar5 = pdVar4 + -1;
        dVar10 = pdVar4[-2];
        dVar12 = pdVar4[1];
        dVar11 = *pdVar4;
        pdVar4 = pdVar4 + 4;
        uVar9 = uVar9 - 4;
        pdVar6[-1] = *pdVar5;
        pdVar6[-2] = dVar10;
        pdVar6[1] = dVar12;
        *pdVar6 = dVar11;
        pdVar6 = pdVar6 + 4;
      } while (uVar9 != 0);
      pdVar4 = local_1e0 + uVar8;
      pdVar6 = local_208 + uVar8;
      if (uVar7 == uVar8) goto LAB_016c82b0;
    }
    do {
      pdVar5 = pdVar4 + 1;
      *pdVar6 = *pdVar4;
      pdVar4 = pdVar5;
      pdVar6 = pdVar6 + 1;
    } while (local_1d8 != pdVar5);
  }
LAB_016c82b0:
                    /* try { // try from 016c82b0 to 016c82bb has its CatchHandler @ 016c83b0 */
  FUN_016c8660(local_1b0,local_1f8);
                    /* try { // try from 016c82bc to 016c82cb has its CatchHandler @ 016c8398 */
  FUN_016c9d7c(local_1b0,&local_208,&local_240);
  if (local_1b0[0] != 0.0) {
    free(*(void **)((long)local_1b0[0] + -8));
  }
  *(undefined8 *)(param_1 + 0x60) = uStack_218;
  *(undefined8 *)(param_1 + 0x58) = uStack_220;
  *(undefined8 *)(param_1 + 0x50) = uStack_228;
  *(undefined8 *)(param_1 + 0x48) = local_230;
  *(undefined8 *)(param_1 + 0x40) = uStack_238;
  *(undefined8 *)(param_1 + 0x38) = local_240;
  if (local_208 != (double *)0x0) {
    free((void *)local_208[-1]);
  }
  if (local_1f8[0] != 0) {
    free(*(void **)(local_1f8[0] + -8));
  }
  if (local_1e0 != (double *)0x0) {
    local_1d8 = local_1e0;
    free(local_1e0);
  }
  if (local_1c8 != (double *)0x0) {
    local_1c0 = local_1c8;
    free(local_1c8);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c8474  FUN_016c8474  size=272

void FUN_016c8474(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  double dVar4;
  
  lVar1 = *param_2;
  lVar3 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 016c849c to 016c84a7 has its CatchHandler @ 016c8584 */
  FUN_016c85a0(param_1,lVar3 - lVar1 >> 3,6);
  lVar1 = *param_2;
  if (param_2[1] != lVar1) {
    uVar2 = 0;
    do {
      lVar3 = uVar2 * 8;
      dVar4 = pow(*(double *)(lVar1 + lVar3),6.0);
      *(double *)(*param_1 + lVar3) = dVar4;
      dVar4 = pow(*(double *)(*param_2 + lVar3),5.0);
      *(double *)(*param_1 + (uVar2 + param_1[1]) * 8) = dVar4;
      dVar4 = pow(*(double *)(*param_2 + lVar3),4.0);
      *(double *)(*param_1 + param_1[1] * 0x10 + lVar3) = dVar4;
      dVar4 = pow(*(double *)(*param_2 + lVar3),3.0);
      uVar2 = uVar2 + 1;
      *(double *)(*param_1 + param_1[1] * 0x18 + lVar3) = dVar4;
      *(double *)(*param_1 + param_1[1] * 0x20 + lVar3) =
           *(double *)(*param_2 + lVar3) * *(double *)(*param_2 + lVar3);
      *(undefined8 *)(*param_1 + param_1[1] * 0x28 + lVar3) = *(undefined8 *)(*param_2 + lVar3);
      lVar1 = *param_2;
    } while (uVar2 < (ulong)(param_2[1] - lVar1 >> 3));
  }
  return;
}


// ==== 016c85a0  FUN_016c85a0  size=192

void FUN_016c85a0(ulong *param_1,ulong param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_016c8620;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] * 6 - uVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) || (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 == (void *)0x0)) {
LAB_016c8620:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_016c8620;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  return;
}


// ==== 016c8660  FUN_016c8660  size=152

void FUN_016c8660(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  lVar1 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 016c8678 to 016c867f has its CatchHandler @ 016c86f8 */
  FUN_016c85a0(param_1,lVar1,6);
  lVar1 = param_2[1];
  *(undefined2 *)(param_1 + 0x26) = 0;
  if (5 < lVar1) {
    lVar1 = 6;
  }
  param_1[8] = lVar1;
  puVar4 = (undefined8 *)*param_2;
  lVar1 = param_2[1];
  if (param_1[1] != lVar1) {
                    /* try { // try from 016c86a8 to 016c86eb has its CatchHandler @ 016c86fc */
    FUN_016c85a0(param_1,lVar1,6);
    lVar1 = param_1[1];
  }
  if (0 < lVar1 * 6) {
    lVar3 = 0;
    puVar2 = (undefined8 *)*param_1;
    do {
      uVar5 = *puVar4;
      lVar3 = lVar3 + 2;
      puVar2[1] = puVar4[1];
      *puVar2 = uVar5;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (lVar3 + lVar1 * -6 < 0 != SBORROW8(lVar3,lVar1 * 6));
  }
  FUN_016c8718(param_1);
  return;
}


// ==== 016c8718  FUN_016c8718  size=3052

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016c8718(long *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  bool bVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  double *pdVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  double *pdVar20;
  double *pdVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  double dVar31;
  double dVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  double dVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  double dVar43;
  undefined8 uVar44;
  long local_180;
  ulong uStack_178;
  long local_170;
  long *local_168;
  long lStack_160;
  ulong local_158;
  long *local_150;
  undefined8 uStack_148;
  ulong local_140;
  long lStack_138;
  long local_130;
  long local_120;
  long local_118;
  ulong local_110;
  long local_100;
  ulong uStack_f8;
  long *local_e8;
  long lStack_e0;
  ulong local_d8;
  long *local_d0;
  long lStack_c8;
  ulong uStack_c0;
  long local_b8;
  long local_b0;
  long local_a0;
  undefined8 uStack_98;
  long local_88;
  double local_78;
  
  uVar13 = param_1[1];
  uVar2 = uVar13;
  if (5 < (long)uVar13) {
    uVar2 = 6;
  }
  uVar16 = uVar13;
  uVar17 = uVar13;
  if ((long)uVar13 < 0) {
    uVar16 = uVar13 + 1;
    uVar17 = uVar13 + 3;
  }
  param_1[8] = uVar2;
  if (uVar13 == 0) {
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = uVar2;
  }
  else {
    pdVar14 = (double *)*param_1;
    uVar25 = uVar13 + 1;
    uVar17 = uVar17 & 0xfffffffffffffffc;
    uVar16 = uVar16 & 0xfffffffffffffffe;
    if (uVar25 < 3) {
      dVar31 = *pdVar14 * *pdVar14;
    }
    else {
      dVar31 = *pdVar14 * *pdVar14;
      dVar32 = pdVar14[1] * pdVar14[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar14[2] * pdVar14[2];
        dVar39 = pdVar14[3] * pdVar14[3];
        if (7 < (long)uVar13) {
          pdVar20 = pdVar14 + 6;
          lVar28 = 4;
          do {
            pdVar21 = pdVar20 + -2;
            pdVar5 = pdVar20 + -1;
            pdVar6 = pdVar20 + 1;
            dVar38 = *pdVar20;
            lVar28 = lVar28 + 4;
            pdVar20 = pdVar20 + 4;
            dVar31 = dVar31 + *pdVar21 * *pdVar21;
            dVar32 = dVar32 + *pdVar5 * *pdVar5;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar6 * *pdVar6;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar14[uVar17];
          dVar39 = (pdVar14 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar20 = pdVar14 + uVar16;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar20 * *pdVar20;
          pdVar20 = pdVar20 + 1;
        } while (lVar28 != 0);
      }
    }
    pdVar20 = pdVar14 + uVar13;
    param_1[0x20] = (long)SQRT(dVar31);
    param_1[0x1a] = (long)SQRT(dVar31);
    if (uVar25 < 3) {
      dVar31 = *pdVar20 * *pdVar20;
    }
    else {
      dVar31 = *pdVar20 * *pdVar20;
      dVar32 = pdVar20[1] * pdVar20[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar20[2] * pdVar20[2];
        dVar39 = pdVar20[3] * pdVar20[3];
        if (7 < (long)uVar13) {
          pdVar21 = pdVar14 + uVar13 + 6;
          lVar28 = 4;
          do {
            pdVar5 = pdVar21 + -2;
            pdVar6 = pdVar21 + -1;
            pdVar7 = pdVar21 + 1;
            dVar38 = *pdVar21;
            lVar28 = lVar28 + 4;
            pdVar21 = pdVar21 + 4;
            dVar31 = dVar31 + *pdVar5 * *pdVar5;
            dVar32 = dVar32 + *pdVar6 * *pdVar6;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar7 * *pdVar7;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar20[uVar17];
          dVar39 = (pdVar20 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar20 = pdVar14 + uVar13 + uVar16;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar20 * *pdVar20;
          pdVar20 = pdVar20 + 1;
        } while (lVar28 != 0);
      }
    }
    pdVar20 = pdVar14 + uVar13 * 2;
    param_1[0x21] = (long)SQRT(dVar31);
    param_1[0x1b] = (long)SQRT(dVar31);
    if (uVar25 < 3) {
      dVar31 = *pdVar20 * *pdVar20;
    }
    else {
      dVar31 = *pdVar20 * *pdVar20;
      dVar32 = pdVar20[1] * pdVar20[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar20[2] * pdVar20[2];
        dVar39 = pdVar20[3] * pdVar20[3];
        if (7 < (long)uVar13) {
          pdVar21 = pdVar14 + uVar13 * 2 + 6;
          lVar28 = 4;
          do {
            pdVar5 = pdVar21 + -2;
            pdVar6 = pdVar21 + -1;
            pdVar7 = pdVar21 + 1;
            dVar38 = *pdVar21;
            lVar28 = lVar28 + 4;
            pdVar21 = pdVar21 + 4;
            dVar31 = dVar31 + *pdVar5 * *pdVar5;
            dVar32 = dVar32 + *pdVar6 * *pdVar6;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar7 * *pdVar7;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar20[uVar17];
          dVar39 = (pdVar20 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar20 = pdVar14 + uVar16 + uVar13 * 2;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar20 * *pdVar20;
          pdVar20 = pdVar20 + 1;
        } while (lVar28 != 0);
      }
    }
    pdVar20 = pdVar14 + uVar13 * 3;
    param_1[0x22] = (long)SQRT(dVar31);
    param_1[0x1c] = (long)SQRT(dVar31);
    if (uVar25 < 3) {
      dVar31 = *pdVar20 * *pdVar20;
    }
    else {
      dVar31 = *pdVar20 * *pdVar20;
      dVar32 = pdVar20[1] * pdVar20[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar20[2] * pdVar20[2];
        dVar39 = pdVar20[3] * pdVar20[3];
        if (7 < (long)uVar13) {
          pdVar21 = pdVar14 + uVar13 * 3 + 6;
          lVar28 = 4;
          do {
            pdVar5 = pdVar21 + -2;
            pdVar6 = pdVar21 + -1;
            pdVar7 = pdVar21 + 1;
            dVar38 = *pdVar21;
            lVar28 = lVar28 + 4;
            pdVar21 = pdVar21 + 4;
            dVar31 = dVar31 + *pdVar5 * *pdVar5;
            dVar32 = dVar32 + *pdVar6 * *pdVar6;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar7 * *pdVar7;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar20[uVar17];
          dVar39 = (pdVar20 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar20 = pdVar14 + uVar13 * 3 + uVar16;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar20 * *pdVar20;
          pdVar20 = pdVar20 + 1;
        } while (lVar28 != 0);
      }
    }
    pdVar20 = pdVar14 + uVar13 * 4;
    param_1[0x23] = (long)SQRT(dVar31);
    param_1[0x1d] = (long)SQRT(dVar31);
    if (uVar25 < 3) {
      dVar31 = *pdVar20 * *pdVar20;
    }
    else {
      dVar31 = *pdVar20 * *pdVar20;
      dVar32 = pdVar20[1] * pdVar20[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar20[2] * pdVar20[2];
        dVar39 = pdVar20[3] * pdVar20[3];
        if (7 < (long)uVar13) {
          pdVar21 = pdVar14 + uVar13 * 4 + 6;
          lVar28 = 4;
          do {
            pdVar5 = pdVar21 + -2;
            pdVar6 = pdVar21 + -1;
            pdVar7 = pdVar21 + 1;
            dVar38 = *pdVar21;
            lVar28 = lVar28 + 4;
            pdVar21 = pdVar21 + 4;
            dVar31 = dVar31 + *pdVar5 * *pdVar5;
            dVar32 = dVar32 + *pdVar6 * *pdVar6;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar7 * *pdVar7;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar20[uVar17];
          dVar39 = (pdVar20 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar20 = pdVar14 + uVar16 + uVar13 * 4;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar20 * *pdVar20;
          pdVar20 = pdVar20 + 1;
        } while (lVar28 != 0);
      }
    }
    pdVar20 = pdVar14 + uVar13 * 5;
    param_1[0x24] = (long)SQRT(dVar31);
    param_1[0x1e] = (long)SQRT(dVar31);
    if (uVar25 < 3) {
      dVar31 = *pdVar20 * *pdVar20;
    }
    else {
      dVar31 = *pdVar20 * *pdVar20;
      dVar32 = pdVar20[1] * pdVar20[1];
      if (3 < (long)uVar13) {
        dVar36 = pdVar20[2] * pdVar20[2];
        dVar39 = pdVar20[3] * pdVar20[3];
        if (7 < (long)uVar13) {
          pdVar21 = pdVar14 + uVar13 * 5 + 6;
          lVar28 = 4;
          do {
            pdVar5 = pdVar21 + -2;
            pdVar6 = pdVar21 + -1;
            pdVar7 = pdVar21 + 1;
            dVar38 = *pdVar21;
            lVar28 = lVar28 + 4;
            pdVar21 = pdVar21 + 4;
            dVar31 = dVar31 + *pdVar5 * *pdVar5;
            dVar32 = dVar32 + *pdVar6 * *pdVar6;
            dVar36 = dVar36 + dVar38 * dVar38;
            dVar39 = dVar39 + *pdVar7 * *pdVar7;
          } while (lVar28 < (long)uVar17);
        }
        dVar31 = dVar36 + dVar31;
        dVar32 = dVar39 + dVar32;
        if ((long)uVar17 < (long)uVar16) {
          dVar36 = pdVar20[uVar17];
          dVar39 = (pdVar20 + uVar17)[1];
          dVar31 = dVar31 + dVar36 * dVar36;
          dVar32 = dVar32 + dVar39 * dVar39;
        }
      }
      dVar31 = dVar31 + dVar32;
      if ((long)uVar16 < (long)uVar13) {
        lVar28 = (long)uVar13 % 2;
        pdVar14 = pdVar14 + uVar13 * 5 + uVar16;
        do {
          lVar28 = lVar28 + -1;
          dVar31 = dVar31 + *pdVar14 * *pdVar14;
          pdVar14 = pdVar14 + 1;
        } while (lVar28 != 0);
      }
    }
    param_1[0x1f] = (long)SQRT(dVar31);
    param_1[0x25] = (long)SQRT(dVar31);
    param_1[0x28] = 0;
    param_1[0x29] = uVar2;
    if (0 < (long)uVar13) {
      auVar37 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x1c),
                          *(undefined1 (*) [16])(param_1 + 0x1e),8);
      auVar37 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x1a),auVar37,8);
      auVar37 = NEON_fmaxp(auVar37,auVar37,8);
      dVar31 = auVar37._0_8_ * 2.220446049250313e-16;
      lVar28 = 0;
      lVar29 = 8;
      lVar30 = -uVar13;
      bVar8 = false;
      plVar27 = param_1;
      uVar16 = 0;
      do {
        lVar30 = lVar30 + 1;
        lVar15 = uVar16 * 8;
        pdVar14 = (double *)(param_1 + uVar16 + 0x1a);
        dVar32 = *pdVar14;
        if (uVar16 < 5) {
          lVar19 = 0;
          lVar18 = 0x1b;
          dVar36 = dVar32;
          do {
            dVar39 = (double)plVar27[lVar18];
            lVar22 = lVar18 + -0x1a;
            lVar18 = lVar18 + 1;
            dVar38 = dVar39;
            if (dVar39 <= dVar36) {
              dVar39 = dVar36;
              lVar22 = lVar19;
              dVar38 = dVar32;
            }
            dVar32 = dVar38;
            lVar19 = lVar22;
            dVar36 = dVar39;
          } while (uVar16 + lVar18 != 0x20);
          uVar17 = param_1[0x29];
        }
        else {
          lVar19 = 0;
          uVar17 = param_1[0x29];
        }
        if ((uVar17 == uVar2) &&
           (dVar32 * dVar32 <
            ((dVar31 * dVar31) / (double)(long)uVar13) * (double)(long)(uVar13 - uVar16))) {
          param_1[0x29] = uVar16;
        }
        lVar18 = lVar19 + uVar16;
        param_1[uVar16 + 0xe] = lVar18;
        if (lVar19 != 0) {
          lVar22 = *param_1;
          uVar3 = param_1[1];
          uVar17 = lVar22 + uVar3 * uVar16 * 8;
          uVar25 = uVar17 >> 3 & 1;
          if ((long)uVar3 <= (long)uVar25 || (uVar17 & 7) != 0) {
            uVar25 = uVar3;
          }
          uVar26 = uVar3 - uVar25;
          uVar9 = uVar26;
          if ((long)uVar26 < 0) {
            uVar9 = uVar26 + 1;
          }
          if (0 < (long)uVar25) {
            if ((uVar25 < 4) ||
               ((uVar17 < lVar22 + (uVar25 + uVar3 * (lVar19 + uVar16)) * 8 &&
                (lVar22 + uVar3 * lVar18 * 8 < lVar22 + uVar25 * 8 + uVar3 * lVar15)))) {
              uVar17 = 0;
            }
            else {
              uVar17 = uVar25 & 0xfffffffffffffffc;
              puVar10 = (undefined8 *)(lVar22 + 0x10 + uVar3 * lVar28);
              puVar12 = (undefined8 *)(lVar22 + 0x10 + uVar3 * (lVar19 + uVar16) * 8);
              uVar23 = uVar17;
              do {
                uVar33 = puVar10[-1];
                uVar34 = puVar10[-2];
                uVar44 = puVar10[1];
                uVar42 = *puVar10;
                uVar35 = puVar12[-2];
                uVar41 = puVar12[1];
                uVar40 = *puVar12;
                uVar23 = uVar23 - 4;
                puVar10[-1] = puVar12[-1];
                puVar10[-2] = uVar35;
                puVar10[1] = uVar41;
                *puVar10 = uVar40;
                puVar12[-1] = uVar33;
                puVar12[-2] = uVar34;
                puVar12[1] = uVar44;
                *puVar12 = uVar42;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              } while (uVar23 != 0);
              if (uVar25 == uVar17) goto LAB_016c8e44;
            }
            lVar11 = uVar25 - uVar17;
            puVar10 = (undefined8 *)(lVar22 + (uVar17 + uVar3 * (lVar19 + uVar16)) * 8);
            puVar12 = (undefined8 *)(lVar22 + uVar17 * 8 + uVar3 * lVar28);
            do {
              uVar35 = *puVar12;
              lVar11 = lVar11 + -1;
              *puVar12 = *puVar10;
              *puVar10 = uVar35;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            } while (lVar11 != 0);
          }
LAB_016c8e44:
          uVar9 = uVar9 & 0xfffffffffffffffe;
          lVar11 = uVar9 + uVar25;
          if (1 < (long)uVar26) {
            puVar10 = (undefined8 *)(lVar22 + uVar25 * 8 + uVar3 * lVar28);
            puVar12 = (undefined8 *)(lVar22 + (uVar25 + uVar3 * (lVar19 + uVar16)) * 8);
            uVar17 = uVar25;
            do {
              uVar33 = *puVar10;
              uVar35 = *puVar12;
              uVar34 = puVar12[1];
              uVar17 = uVar17 + 2;
              puVar12[1] = puVar10[1];
              *puVar12 = uVar33;
              puVar10[1] = uVar34;
              *puVar10 = uVar35;
              puVar10 = puVar10 + 2;
              puVar12 = puVar12 + 2;
            } while ((long)uVar17 < lVar11);
          }
          if (lVar11 < (long)uVar3) {
            uVar26 = (long)uVar26 % 2;
            if (3 < uVar26) {
              lVar1 = uVar25 + uVar3 * (lVar19 + uVar16) + uVar9;
              if ((lVar22 + uVar3 * (lVar19 + uVar16 + 1) * 8 <=
                   lVar22 + (uVar25 + uVar9) * 8 + uVar3 * lVar15) ||
                 (lVar22 + uVar3 * (lVar15 + 8) <= (ulong)(lVar22 + lVar1 * 8))) {
                uVar23 = uVar26 & 0xfffffffffffffffc;
                lVar11 = lVar11 + uVar23;
                puVar10 = (undefined8 *)(lVar22 + 0x10 + (uVar25 + uVar9) * 8 + uVar3 * lVar28);
                puVar12 = (undefined8 *)(lVar22 + 0x10 + lVar1 * 8);
                uVar17 = uVar23;
                do {
                  uVar33 = puVar10[-1];
                  uVar34 = puVar10[-2];
                  uVar44 = puVar10[1];
                  uVar42 = *puVar10;
                  uVar35 = puVar12[-2];
                  uVar41 = puVar12[1];
                  uVar40 = *puVar12;
                  uVar17 = uVar17 - 4;
                  puVar10[-1] = puVar12[-1];
                  puVar10[-2] = uVar35;
                  puVar10[1] = uVar41;
                  *puVar10 = uVar40;
                  puVar12[-1] = uVar33;
                  puVar12[-2] = uVar34;
                  puVar12[1] = uVar44;
                  *puVar12 = uVar42;
                  puVar10 = puVar10 + 4;
                  puVar12 = puVar12 + 4;
                } while (uVar17 != 0);
                if (uVar26 == uVar23) goto LAB_016c8f54;
              }
            }
            lVar15 = uVar3 - lVar11;
            puVar10 = (undefined8 *)(lVar22 + (lVar11 + uVar3 * (lVar19 + uVar16)) * 8);
            puVar12 = (undefined8 *)(lVar22 + lVar11 * 8 + uVar3 * lVar28);
            do {
              uVar35 = *puVar12;
              lVar15 = lVar15 + -1;
              *puVar12 = *puVar10;
              *puVar10 = uVar35;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            } while (lVar15 != 0);
          }
LAB_016c8f54:
          dVar32 = *pdVar14;
          *pdVar14 = (double)param_1[lVar18 + 0x1a];
          param_1[lVar18 + 0x1a] = (long)dVar32;
          lVar15 = param_1[uVar16 + 0x20];
          param_1[uVar16 + 0x20] = param_1[lVar18 + 0x20];
          param_1[lVar18 + 0x20] = lVar15;
          bVar8 = (bool)(bVar8 ^ 1);
        }
        lStack_160 = param_1[1];
        uVar17 = uVar13 - uVar16;
        uStack_148 = 0;
        uVar25 = uVar17 - 1;
        local_130 = lStack_160 - uVar17;
        local_168 = (long *)(*param_1 + lStack_160 * uVar16 * 8);
        local_180 = (long)local_168 + local_130 * 8;
        local_118 = local_180 + 8;
        lStack_c8 = 0;
        uStack_98 = 1;
        uStack_178 = uVar17;
        local_150 = param_1;
        local_140 = uVar16;
        lStack_138 = lStack_160;
        local_120 = lStack_160;
        local_110 = uVar25;
        local_100 = local_180;
        uStack_f8 = uVar17;
        local_e8 = local_168;
        lStack_e0 = lStack_160;
        local_d0 = param_1;
        local_b8 = lStack_160;
        local_b0 = local_130;
        local_a0 = lStack_160;
        local_88 = lStack_160;
        uStack_c0 = uVar16;
        FUN_0070922c(&local_180,&local_118,param_1 + uVar16 + 2,&local_78);
        *(double *)(*param_1 + (uVar16 + param_1[1] * uVar16) * 8) = local_78;
        if ((double)param_1[0x28] < ABS(local_78)) {
          param_1[0x28] = (long)ABS(local_78);
        }
        local_150 = (long *)param_1[1];
        local_170 = 5 - uVar16;
        uVar3 = uVar16 + 1;
        lStack_160 = (long)local_150 - uVar17;
        lStack_c8 = (long)local_150 - uVar25;
        local_100 = *param_1 + (long)local_150 * uVar16 * 8;
        local_180 = *param_1 + lStack_160 * 8 + (long)local_150 * uVar3 * 8;
        local_118 = local_100 + lStack_c8 * 8;
        lStack_e0 = 0;
        uStack_178 = uVar17;
        local_168 = param_1;
        local_158 = uVar3;
        local_110 = uVar25;
        uStack_f8 = (ulong)local_150;
        local_e8 = param_1;
        local_d8 = uVar16;
        local_d0 = local_150;
        local_b8 = (long)local_150;
        FUN_016c9304(&local_180,&local_118,param_1 + uVar16 + 2,param_1 + uVar16 + 0x15);
        if (uVar16 < 5) {
          uVar9 = uVar25;
          uVar26 = uVar25;
          if ((long)uVar25 < 0) {
            uVar9 = uVar17;
            uVar26 = uVar17 + 2;
          }
          if (uVar25 == 0) {
            lVar15 = 0;
            do {
              dVar32 = (double)plVar27[lVar15 + 0x1b];
              if (dVar32 != 0.0) {
                dVar36 = ABS(*(double *)
                              (*param_1 + (uVar16 + param_1[1] * (uVar16 + lVar15 + 1)) * 8)) /
                         dVar32;
                dVar36 = (dVar36 + 1.0) * (1.0 - dVar36);
                if (dVar36 <= 0.0) {
                  dVar36 = 0.0;
                }
                if (1.4901161193847656e-08 <
                    (dVar32 / (double)plVar27[lVar15 + 0x21]) *
                    (dVar32 / (double)plVar27[lVar15 + 0x21]) * dVar36) {
                  dVar32 = dVar32 * SQRT(dVar36);
                }
                else {
                  plVar27[lVar15 + 0x21] = 0;
                  dVar32 = 0.0;
                }
                plVar27[lVar15 + 0x1b] = (long)dVar32;
              }
              lVar15 = lVar15 + 1;
            } while (uVar16 + lVar15 != 5);
          }
          else {
            uVar26 = uVar26 & 0xfffffffffffffffc;
            uVar9 = uVar9 & 0xfffffffffffffffe;
            lVar15 = lVar29;
            uVar23 = uVar3;
            do {
              dVar32 = (double)param_1[uVar23 + 0x1a];
              if (dVar32 != 0.0) {
                lVar19 = *param_1;
                lVar18 = param_1[1];
                dVar36 = ABS(*(double *)(lVar19 + (lVar18 * uVar23 + uVar16) * 8)) / dVar32;
                dVar36 = (dVar36 + 1.0) * (1.0 - dVar36);
                if (dVar36 <= 0.0) {
                  dVar36 = 0.0;
                }
                if (1.4901161193847656e-08 <
                    (dVar32 / (double)param_1[uVar23 + 0x20]) *
                    (dVar32 / (double)param_1[uVar23 + 0x20]) * dVar36) {
                  dVar32 = dVar32 * SQRT(dVar36);
                }
                else {
                  pdVar14 = (double *)(lVar19 + lVar18 * uVar23 * 8 + (lVar18 - uVar25) * 8);
                  if (uVar17 < 3) {
                    dVar32 = *pdVar14 * *pdVar14;
                  }
                  else {
                    dVar32 = *pdVar14 * *pdVar14;
                    dVar36 = pdVar14[1] * pdVar14[1];
                    if (4 < (long)uVar17) {
                      dVar39 = pdVar14[2] * pdVar14[2];
                      dVar38 = pdVar14[3] * pdVar14[3];
                      if (8 < (long)uVar17) {
                        pdVar20 = (double *)
                                  (lVar19 + (lVar30 + lVar18) * 8 + lVar18 * lVar15 + 0x30);
                        lVar22 = 4;
                        do {
                          pdVar21 = pdVar20 + -2;
                          pdVar5 = pdVar20 + -1;
                          pdVar6 = pdVar20 + 1;
                          dVar43 = *pdVar20;
                          lVar22 = lVar22 + 4;
                          pdVar20 = pdVar20 + 4;
                          dVar32 = dVar32 + *pdVar21 * *pdVar21;
                          dVar36 = dVar36 + *pdVar5 * *pdVar5;
                          dVar39 = dVar39 + dVar43 * dVar43;
                          dVar38 = dVar38 + *pdVar6 * *pdVar6;
                        } while (lVar22 < (long)uVar26);
                      }
                      dVar32 = dVar39 + dVar32;
                      dVar36 = dVar38 + dVar36;
                      if ((long)uVar26 < (long)uVar9) {
                        dVar39 = SUB168(*(undefined1 (*) [16])(pdVar14 + uVar26),0);
                        dVar38 = SUB168(*(undefined1 (*) [16])(pdVar14 + uVar26),8);
                        dVar32 = dVar32 + dVar39 * dVar39;
                        dVar36 = dVar36 + dVar38 * dVar38;
                      }
                    }
                    dVar32 = dVar32 + dVar36;
                    if ((long)uVar9 < (long)uVar25) {
                      uVar24 = uVar9;
                      do {
                        dVar36 = *(double *)
                                  (lVar19 + (lVar30 + lVar18) * 8 + lVar18 * lVar15 + uVar24 * 8);
                        uVar24 = uVar24 + 1;
                        dVar32 = dVar32 + dVar36 * dVar36;
                      } while (lVar30 + uVar24 != 0);
                    }
                  }
                  dVar32 = SQRT(dVar32);
                  param_1[uVar23 + 0x20] = (long)dVar32;
                }
                param_1[uVar23 + 0x1a] = (long)dVar32;
              }
              uVar23 = uVar23 + 1;
              lVar15 = lVar15 + 8;
            } while (uVar23 != 6);
          }
        }
        plVar27 = plVar27 + 1;
        lVar28 = lVar28 + 8;
        lVar29 = lVar29 + 8;
        uVar16 = uVar3;
      } while ((long)uVar3 < (long)uVar2);
      goto LAB_016c87b4;
    }
  }
  bVar8 = false;
LAB_016c87b4:
  lVar29 = DAT_00418cc0;
  lVar28 = _DAT_00414930;
  param_1[0xb] = _UNK_00414938;
  param_1[10] = lVar28;
  param_1[0xc] = lVar29;
  if (0 < (long)uVar13) {
    uVar13 = -((ulong)param_1[0xe] >> 0x1f & 1) & 0xfffffffc00000000 |
             (param_1[0xe] & 0xffffffffU) << 2;
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)param_1 + uVar13 + 0x50);
    *(undefined4 *)((long)param_1 + uVar13 + 0x50) = 0;
    if (1 < (long)uVar2) {
      lVar28 = 0;
      do {
        lVar29 = lVar28 + 0xf;
        lVar30 = lVar28 * 4;
        uVar4 = *(undefined4 *)((long)param_1 + lVar30 + 0x54);
        lVar28 = lVar28 + 1;
        lVar29 = (param_1[lVar29] << 0x20) >> 0x1e;
        *(undefined4 *)((long)param_1 + lVar30 + 0x54) =
             *(undefined4 *)((long)param_1 + lVar29 + 0x50);
        *(undefined4 *)((long)param_1 + lVar29 + 0x50) = uVar4;
      } while (uVar2 - 1 != lVar28);
    }
  }
  lVar28 = -1;
  if (!bVar8) {
    lVar28 = 1;
  }
  param_1[0x2a] = lVar28;
  *(undefined1 *)(param_1 + 0x26) = 1;
  return;
}


// ==== 016c9304  FUN_016c9304  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c9304(ulong *param_1,undefined8 *param_2,double *param_3,double param_4)

{
  long lVar1;
  double *pdVar2;
  ulong uVar3;
  double *pdVar4;
  ulong uVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  ulong local_1b0;
  long lStack_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  ulong local_150;
  double local_148 [2];
  ulong local_138;
  undefined1 auStack_128 [8];
  undefined1 *local_120;
  double *pdStack_118;
  undefined1 *local_110;
  ulong *local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  long lStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  double dStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar8 = param_1[1] - 1;
  if (lVar8 == 0) {
    local_148[0] = 1.0 - *param_3;
    local_1b0 = *param_1;
    pdStack_118 = local_148;
    local_110 = auStack_128;
    local_1a0 = param_1[6];
    local_120 = (undefined1 *)&local_1b0;
    local_108 = param_1;
    FUN_00a53b54(&local_120);
    goto LAB_016c9614;
  }
  if (*param_3 == 0.0) goto LAB_016c9614;
  local_1a0 = param_1[2];
  local_1b0 = *param_1 + 8;
  uStack_180 = param_1[3];
  local_188 = param_1[2];
  uStack_170 = param_1[5];
  local_178 = param_1[4];
  local_168 = param_1[6];
  uStack_190 = param_1[1];
  local_198 = *param_1;
  uStack_158 = _UNK_004114e8;
  local_160 = _DAT_004114e0;
  pdStack_118 = (double *)param_2[1];
  local_120 = (undefined1 *)*param_2;
  local_d0 = param_2[10];
  local_c0 = param_2[0xc];
  uStack_100 = param_2[4];
  local_108 = (ulong *)param_2[3];
  uStack_e8 = param_2[7];
  local_f0 = param_2[6];
  uStack_d8 = param_2[9];
  uStack_e0 = param_2[8];
  uStack_60 = _UNK_004114e8;
  local_68 = _DAT_004114e0;
  lStack_1a8 = lVar8;
  local_150 = local_168;
  local_148[0] = param_4;
  local_138 = local_1a0;
  local_b8 = local_1b0;
  lStack_b0 = lVar8;
  local_a8 = local_1a0;
  uStack_a0 = local_198;
  local_98 = uStack_190;
  dStack_90 = (double)local_188;
  local_88 = uStack_180;
  uStack_80 = local_178;
  local_78 = uStack_170;
  uStack_70 = local_168;
  local_58 = local_168;
  FUN_016c9640(local_148,&local_120,auStack_128);
  uVar5 = *param_1;
  uVar7 = param_1[6];
  if (0 < (long)local_138) {
    uVar9 = 0;
    if ((local_138 < 4) || (uVar7 != 1)) {
LAB_016c94bc:
      lVar8 = local_138 - uVar9;
      pdVar6 = (double *)(uVar5 + uVar9 * uVar7 * 8);
      pdVar4 = (double *)((long)local_148[0] + uVar9 * 8);
      do {
        dVar11 = *pdVar6;
        lVar8 = lVar8 + -1;
        pdVar6 = pdVar6 + uVar7;
        *pdVar4 = dVar11 + *pdVar4;
        pdVar4 = pdVar4 + 1;
      } while (lVar8 != 0);
    }
    else {
      if (((ulong)local_148[0] < uVar5 + local_138 * 8) &&
         (uVar5 < (long)local_148[0] + local_138 * 8)) {
        uVar9 = 0;
        goto LAB_016c94bc;
      }
      uVar9 = local_138 & 0xfffffffffffffffc;
      pdVar6 = (double *)((long)local_148[0] + 0x10);
      pdVar4 = (double *)(uVar5 + 0x10);
      uVar10 = uVar9;
      do {
        pdVar2 = pdVar4 + -1;
        dVar11 = pdVar4[-2];
        dVar13 = pdVar4[1];
        dVar12 = *pdVar4;
        uVar10 = uVar10 - 4;
        pdVar4 = pdVar4 + 4;
        pdVar6[-1] = *pdVar2 + pdVar6[-1];
        pdVar6[-2] = dVar11 + pdVar6[-2];
        pdVar6[1] = dVar13 + pdVar6[1];
        *pdVar6 = dVar12 + *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (uVar10 != 0);
      if (local_138 != uVar9) goto LAB_016c94bc;
    }
    uVar5 = *param_1;
    uVar7 = param_1[6];
  }
  uVar9 = param_1[2];
  local_108 = (ulong *)*param_3;
  if (0 < (long)uVar9) {
    uVar10 = 0;
    if ((uVar9 < 4) || (uVar7 != 1)) {
LAB_016c958c:
      lVar8 = uVar9 - uVar10;
      pdVar6 = (double *)(uVar5 + uVar10 * uVar7 * 8);
      pdVar4 = (double *)((long)local_148[0] + uVar10 * 8);
      do {
        lVar8 = lVar8 + -1;
        *pdVar6 = *pdVar6 - *pdVar4 * (double)local_108;
        pdVar6 = pdVar6 + uVar7;
        pdVar4 = pdVar4 + 1;
      } while (lVar8 != 0);
    }
    else {
      if ((uVar5 < (long)local_148[0] + uVar9 * 8) && ((ulong)local_148[0] < uVar5 + uVar9 * 8)) {
        uVar10 = 0;
        goto LAB_016c958c;
      }
      uVar10 = uVar9 & 0xfffffffffffffffc;
      pdVar6 = (double *)(uVar5 + 0x10);
      uVar3 = uVar10;
      do {
        uVar3 = uVar3 - 4;
        pdVar6[-1] = pdVar6[-1] - (double)local_108 * pdVar6[-1];
        pdVar6[-2] = pdVar6[-2] - (double)local_108 * pdVar6[-2];
        pdVar6[1] = pdVar6[1] - (double)local_108 * pdVar6[1];
        *pdVar6 = *pdVar6 - (double)local_108 * *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (uVar3 != 0);
      if (uVar9 != uVar10) goto LAB_016c958c;
    }
    local_108 = (ulong *)*param_3;
  }
  pdStack_118 = (double *)param_2[1];
  lStack_b0 = param_2[10];
  uStack_a0 = param_2[0xc];
  uStack_f8 = param_2[1];
  uStack_100 = *param_2;
  uStack_e0 = param_2[4];
  uStack_e8 = param_2[3];
  uStack_c8 = param_2[7];
  local_d0 = param_2[6];
  local_b8 = param_2[9];
  local_c0 = param_2[8];
  dStack_90 = local_148[0];
  uStack_80 = local_138;
  FUN_016c9a04(&local_1b0,&local_120,auStack_128);
LAB_016c9614:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c9640  FUN_016c9640  size=964

void FUN_016c9640(undefined8 *param_1,undefined8 *param_2)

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
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  uVar10 = param_1[2];
  if (0 < (long)uVar10) {
    uVar14 = param_2[0xe];
    pdVar5 = (double *)*param_1;
    uVar15 = uVar14;
    uVar18 = uVar14;
    if ((long)uVar14 < 0) {
      uVar15 = uVar14 + 1;
      uVar18 = uVar14 + 3;
    }
    if (uVar14 == 0) {
      memset(pdVar5,0,uVar10 << 3);
      return;
    }
    pdVar9 = (double *)*param_2;
    pdVar12 = (double *)param_2[0xd];
    lVar13 = param_2[0x19];
    if (uVar14 + 1 < 3) {
      uVar15 = 0;
      if ((3 < uVar10) && (lVar13 == 1)) {
        uVar15 = 0;
        if (((double *)((long)pdVar9 + 1U) <= pdVar5 || pdVar5 + uVar10 <= pdVar9) &&
           (pdVar12 + uVar10 <= pdVar5 || pdVar5 + uVar10 <= pdVar12)) {
          dVar22 = *pdVar9;
          uVar15 = uVar10 & 0xfffffffffffffffc;
          pdVar16 = pdVar12 + 2;
          pdVar6 = pdVar5 + 2;
          uVar18 = uVar15;
          do {
            pdVar7 = pdVar16 + -1;
            dVar20 = pdVar16[-2];
            dVar23 = pdVar16[1];
            dVar21 = *pdVar16;
            pdVar16 = pdVar16 + 4;
            uVar18 = uVar18 - 4;
            pdVar6[-1] = dVar22 * *pdVar7;
            pdVar6[-2] = dVar22 * dVar20;
            pdVar6[1] = dVar22 * dVar23;
            *pdVar6 = dVar22 * dVar21;
            pdVar6 = pdVar6 + 4;
          } while (uVar18 != 0);
          if (uVar10 == uVar15) {
            return;
          }
        }
      }
      lVar11 = uVar10 - uVar15;
      pdVar12 = pdVar12 + uVar15 * lVar13;
      pdVar5 = pdVar5 + uVar15;
      do {
        dVar22 = *pdVar12;
        lVar11 = lVar11 + -1;
        pdVar12 = pdVar12 + lVar13;
        *pdVar5 = *pdVar9 * dVar22;
        pdVar5 = pdVar5 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar15 = uVar15 & 0xfffffffffffffffe;
      if ((long)uVar14 < 4) {
        if ((long)uVar15 < (long)uVar14) {
          uVar18 = 0;
          pdVar16 = pdVar12 + uVar15;
          do {
            dVar22 = *pdVar9 * pdVar12[uVar18 * lVar13] + pdVar9[1] * (pdVar12 + uVar18 * lVar13)[1]
            ;
            pdVar6 = pdVar16;
            lVar11 = (long)uVar14 % 2;
            pdVar7 = pdVar9 + uVar15;
            do {
              lVar11 = lVar11 + -1;
              dVar22 = dVar22 + *pdVar6 * *pdVar7;
              pdVar6 = pdVar6 + 1;
              pdVar7 = pdVar7 + 1;
            } while (lVar11 != 0);
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar16 = pdVar16 + lVar13;
          } while (uVar18 != uVar10);
        }
        else {
          do {
            pdVar16 = pdVar12 + 1;
            dVar22 = *pdVar12;
            uVar10 = uVar10 - 1;
            pdVar12 = pdVar12 + lVar13;
            *pdVar5 = *pdVar9 * dVar22 + pdVar9[1] * *pdVar16;
            pdVar5 = pdVar5 + 1;
          } while (uVar10 != 0);
        }
      }
      else {
        uVar17 = uVar18 & 0xfffffffffffffffc;
        pdVar16 = pdVar9 + (uVar18 & 0x1ffffffffffffffc);
        if ((long)uVar14 < 8) {
          if ((long)uVar17 < (long)uVar15) {
            uVar18 = 0;
            pdVar6 = pdVar12 + uVar15;
            do {
              pdVar7 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar7 + pdVar9[2] * pdVar7[2] + *pdVar16 * pdVar7[uVar17] +
                       pdVar9[1] * pdVar7[1] + pdVar9[3] * pdVar7[3] +
                       pdVar16[1] * (pdVar7 + uVar17)[1];
              pdVar7 = pdVar9 + uVar15;
              pdVar8 = pdVar6;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar8 * *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar6 = pdVar6 + lVar13;
            } while (uVar18 != uVar10);
          }
          else {
            uVar18 = 0;
            pdVar16 = pdVar12 + uVar15;
            do {
              pdVar6 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar6 + pdVar9[2] * pdVar6[2] +
                       pdVar9[1] * pdVar6[1] + pdVar9[3] * pdVar6[3];
              pdVar6 = pdVar9 + uVar15;
              pdVar7 = pdVar16;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar7 * *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  pdVar7 = pdVar7 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar16 = pdVar16 + lVar13;
            } while (uVar18 != uVar10);
          }
        }
        else {
          uVar18 = 0;
          pdVar6 = pdVar12 + 6;
          pdVar7 = pdVar12 + uVar15;
          do {
            pdVar2 = pdVar12 + uVar18 * lVar13;
            lVar11 = 4;
            dVar20 = *pdVar9 * *pdVar2;
            dVar21 = pdVar9[1] * pdVar2[1];
            dVar22 = pdVar9[2] * pdVar2[2];
            dVar23 = pdVar9[3] * pdVar2[3];
            pdVar19 = pdVar9 + 6;
            pdVar8 = pdVar6;
            do {
              pdVar1 = pdVar8 + -2;
              pdVar3 = pdVar8 + -1;
              pdVar4 = pdVar8 + 1;
              dVar24 = *pdVar8;
              lVar11 = lVar11 + 4;
              pdVar8 = pdVar8 + 4;
              dVar20 = dVar20 + pdVar19[-2] * *pdVar1;
              dVar21 = dVar21 + pdVar19[-1] * *pdVar3;
              dVar22 = dVar22 + *pdVar19 * dVar24;
              dVar23 = dVar23 + pdVar19[1] * *pdVar4;
              pdVar19 = pdVar19 + 4;
            } while (lVar11 < (long)uVar17);
            dVar22 = dVar22 + dVar20;
            dVar23 = dVar23 + dVar21;
            if ((long)uVar17 < (long)uVar15) {
              dVar22 = dVar22 + *pdVar16 * pdVar2[uVar17];
              dVar23 = dVar23 + pdVar16[1] * (pdVar2 + uVar17)[1];
            }
            dVar22 = dVar22 + dVar23;
            pdVar8 = pdVar9 + uVar15;
            pdVar19 = pdVar7;
            lVar11 = (long)uVar14 % 2;
            if ((long)uVar15 < (long)uVar14) {
              do {
                lVar11 = lVar11 + -1;
                dVar22 = dVar22 + *pdVar19 * *pdVar8;
                pdVar8 = pdVar8 + 1;
                pdVar19 = pdVar19 + 1;
              } while (lVar11 != 0);
            }
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar6 = pdVar6 + lVar13;
            pdVar7 = pdVar7 + lVar13;
          } while (uVar18 != uVar10);
        }
      }
    }
  }
  return;
}


// ==== 016c9a04  FUN_016c9a04  size=400

void FUN_016c9a04(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 *local_c0;
  double **ppdStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 auStack_a0 [2];
  undefined8 local_90;
  double *local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  double *local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_88 = (double *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x28) != 0) {
    dVar10 = *(double *)(param_2 + 0x18);
    pdVar9 = *(double **)(param_2 + 0x20);
                    /* try { // try from 016c9a38 to 016c9a43 has its CatchHandler @ 016c9b94 */
    FUN_0070568c(&local_88,*(long *)(param_2 + 0x28),1);
    uVar4 = uStack_80;
    if ((long)uStack_80 < 0) {
      uVar4 = uStack_80 + 1;
    }
    uVar4 = uVar4 & 0xfffffffffffffffe;
    if (1 < (long)uStack_80) {
      lVar6 = 0;
      pdVar3 = local_88;
      pdVar8 = pdVar9;
      do {
        dVar11 = *pdVar8;
        lVar6 = lVar6 + 2;
        pdVar3[1] = dVar10 * pdVar8[1];
        *pdVar3 = dVar10 * dVar11;
        pdVar3 = pdVar3 + 2;
        pdVar8 = pdVar8 + 2;
      } while (lVar6 < (long)uVar4);
    }
    uVar1 = (long)uStack_80 % 2;
    if (uVar1 != 0 && (long)uVar4 <= (long)uStack_80) {
      uVar5 = uVar4;
      if (3 < uVar1) {
        if ((pdVar9 + uStack_80 <= local_88 + uVar4) || (local_88 + uStack_80 <= pdVar9 + uVar4)) {
          uVar7 = uVar1 & 0xfffffffffffffffc;
          uVar5 = uVar4 + uVar7;
          pdVar8 = local_88 + uVar4 + 2;
          pdVar3 = pdVar9 + uVar4 + 2;
          uVar4 = uVar7;
          do {
            pdVar2 = pdVar3 + -1;
            dVar11 = pdVar3[-2];
            dVar13 = pdVar3[1];
            dVar12 = *pdVar3;
            uVar4 = uVar4 - 4;
            pdVar3 = pdVar3 + 4;
            pdVar8[-1] = dVar10 * *pdVar2;
            pdVar8[-2] = dVar10 * dVar11;
            pdVar8[1] = dVar10 * dVar13;
            *pdVar8 = dVar10 * dVar12;
            pdVar8 = pdVar8 + 4;
          } while (uVar4 != 0);
          if (uVar1 == uVar7) goto LAB_016c9b28;
        }
      }
      lVar6 = uStack_80 - uVar5;
      pdVar3 = local_88 + uVar5;
      pdVar9 = pdVar9 + uVar5;
      do {
        lVar6 = lVar6 + -1;
        *pdVar3 = dVar10 * *pdVar9;
        pdVar3 = pdVar3 + 1;
        pdVar9 = pdVar9 + 1;
      } while (lVar6 != 0);
    }
  }
LAB_016c9b28:
  local_78 = *(undefined8 *)(param_2 + 0x90);
  local_68 = *(undefined8 *)(param_2 + 0xa0);
  local_58 = local_88;
  ppdStack_b8 = &local_88;
  uStack_38 = 1;
  auStack_a0[0] = *param_1;
  local_c0 = auStack_a0;
  local_90 = param_1[0xc];
                    /* try { // try from 016c9b68 to 016c9b6f has its CatchHandler @ 016c9b98 */
  local_b0 = param_3;
  local_a8 = param_1;
  uStack_50 = local_78;
  local_40 = local_68;
  FUN_016c9bb4(&local_c0);
  if (local_88 != (double *)0x0) {
    free((void *)local_88[-1]);
  }
  return;
}


// ==== 016c9bb4  FUN_016c9bb4  size=456

void FUN_016c9bb4(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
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
  ulong uVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar5 = puVar8[2];
    if (0 < (long)uVar5) {
      uVar12 = puVar8[0xc];
      uVar10 = puVar8[1];
      uVar13 = *puVar8 >> 3 & 1;
      uVar7 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          lVar4 = *(long *)*param_1;
          lVar6 = ((long *)*param_1)[2] * uVar7 * 8;
          *(double *)(lVar4 + lVar6) =
               *(double *)(lVar4 + lVar6) -
               *(double *)(((undefined8 *)param_1[1])[2] + uVar7 * 8) * **(double **)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar6 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            lVar15 = *(long *)*param_1;
            dVar17 = *(double *)(*(long *)(param_1[1] + 0x38) + uVar7 * 8);
            lVar9 = (uVar14 + uVar7 * ((long *)*param_1)[2]) * 8;
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x30) + lVar6);
            dVar16 = *pdVar1;
            pdVar2 = (double *)(lVar15 + lVar9);
            dVar18 = *pdVar2;
            uVar14 = uVar14 + 2;
            lVar6 = lVar6 + 0x10;
            pdVar3 = (double *)(lVar15 + lVar9);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar17;
            *pdVar3 = dVar18 - dVar16 * dVar17;
          } while ((long)uVar14 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar6 = *(long *)*param_1;
          lVar15 = (lVar4 + uVar7 * ((long *)*param_1)[2]) * 8;
          *(double *)(lVar6 + lVar15) =
               *(double *)(lVar6 + lVar15) -
               *(double *)(((long *)param_1[1])[2] + uVar7 * 8) *
               *(double *)(*(long *)param_1[1] + lVar4 * 8);
        }
        uVar14 = (long)(uVar13 + (uVar12 & 1)) % 2;
        uVar7 = uVar7 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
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
          lVar9 = *(long *)*param_1;
          lVar11 = (lVar6 + lVar4 * ((long *)*param_1)[2]) * 8;
          lVar15 = lVar6 * 8;
          lVar6 = lVar6 + 1;
          *(double *)(lVar9 + lVar11) =
               *(double *)(lVar9 + lVar11) -
               *(double *)(((long *)param_1[1])[2] + lVar4 * 8) *
               *(double *)(*(long *)param_1[1] + lVar15);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[2]);
  }
  return;
}


// ==== 016c9d7c  FUN_016c9d7c  size=352

void FUN_016c9d7c(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long *local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long *plStack_60;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined1 auStack_38 [8];
  
  lVar4 = param_1[0x29];
  if (lVar4 == 0) {
    param_3[3] = 0;
    param_3[2] = 0;
    param_3[5] = 0;
    param_3[4] = 0;
    param_3[1] = 0;
    *param_3 = 0;
    return;
  }
  FUN_00ab305c(&local_c0);
  if (0 < lVar4) {
    lVar3 = 0;
    do {
      local_80 = param_1[1];
      local_68 = 1;
      lVar1 = lVar3 + 1;
      lStack_70 = local_80 - lVar3;
      local_50 = 0;
      local_48 = lStack_b8;
      local_58 = lStack_b8 - lStack_70;
      local_78 = local_c0 + local_58 * 8;
      lStack_a8 = local_80 - lVar1;
      local_b0 = *param_1 + lVar1 * 8 + local_80 * lVar3 * 8;
                    /* try { // try from 016c9e0c to 016c9e1b has its CatchHandler @ 016c9ee0 */
      local_98 = param_1;
      lStack_90 = lVar1;
      local_88 = lVar3;
      plStack_60 = &local_c0;
      FUN_016c9efc(&local_78,&local_b0,param_1 + lVar3 + 2,auStack_38);
      lVar3 = lVar1;
    } while (lVar1 != lVar4);
  }
  local_78 = *param_1;
  local_48 = param_1[1];
  local_58 = 0;
  local_50 = 0;
  lStack_90 = 0;
  local_b0 = local_c0;
  local_80 = lStack_b8;
                    /* try { // try from 016c9e4c to 016c9e57 has its CatchHandler @ 016c9edc */
  lStack_a8 = lVar4;
  local_98 = &local_c0;
  lStack_70 = lVar4;
  local_68 = lVar4;
  plStack_60 = param_1;
  FUN_016ca740(&local_78,&local_b0);
  if (0 < lVar4) {
    lVar3 = 0;
    do {
      lVar1 = lVar3 * 4;
      lVar2 = lVar3 * 8;
      lVar3 = lVar3 + 1;
      param_3[*(int *)((long)param_1 + lVar1 + 0x50)] = *(undefined8 *)(local_c0 + lVar2);
    } while (lVar4 != lVar3);
    if (5 < lVar4) goto LAB_016c9ea4;
  }
  do {
    lVar3 = lVar4 * 4;
    lVar4 = lVar4 + 1;
    param_3[*(int *)((long)param_1 + lVar3 + 0x50)] = 0;
  } while (lVar4 != 6);
LAB_016c9ea4:
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  return;
}


// ==== 016c9efc  FUN_016c9efc  size=1684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c9efc(ulong *param_1,undefined8 *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double *local_168;
  ulong local_160;
  ulong local_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  ulong local_108;
  undefined1 auStack_100 [8];
  double local_f8 [2];
  double **local_e8;
  double *local_e0;
  undefined1 *local_d8;
  ulong *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  double *local_88;
  ulong local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar8 = param_1[1];
  uVar15 = uVar8 - 1;
  if (uVar15 == 0) {
    local_f8[0] = 1.0 - *param_3;
    local_168 = (double *)*param_1;
    local_e8 = &local_168;
    local_e0 = local_f8;
    local_d8 = auStack_100;
    local_158 = param_1[6];
    local_d0 = param_1;
    FUN_00a53b54(&local_e8);
    goto LAB_016ca4dc;
  }
  if (*param_3 == 0.0) goto LAB_016ca4dc;
  uVar17 = *param_1;
  uVar20 = param_1[2];
  local_168 = (double *)(uVar17 + 8);
  uStack_138 = param_1[3];
  local_140 = param_1[2];
  uStack_128 = param_1[5];
  uStack_130 = param_1[4];
  local_120 = param_1[6];
  uStack_148 = param_1[1];
  local_150 = *param_1;
  uStack_110 = _UNK_004114e8;
  local_118 = _DAT_004114e0;
  pdVar11 = (double *)*param_2;
  local_160 = uVar15;
  local_158 = uVar20;
  local_108 = local_120;
  if ((long)uVar20 < 1) {
LAB_016ca3d8:
    pdVar11 = (double *)*param_1;
    uVar15 = param_1[6];
  }
  else {
    uVar16 = uVar15;
    uVar19 = uVar15;
    if ((long)uVar15 < 0) {
      uVar16 = uVar8;
      uVar19 = uVar8 + 2;
    }
    if (uVar15 == 0) {
      uVar15 = uVar20;
      if ((long)uVar20 < 2) {
        uVar15 = 1;
      }
      memset(param_4,0,uVar15 << 3);
      pdVar11 = (double *)*param_1;
      uVar15 = param_1[6];
LAB_016ca330:
      uVar8 = 0;
      if ((3 < uVar20) && (uVar15 == 1)) {
        if ((param_4 < pdVar11 + uVar20) && (pdVar11 < param_4 + uVar20)) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar20 & 0xfffffffffffffffc;
          pdVar14 = param_4 + 2;
          pdVar6 = pdVar11 + 2;
          uVar17 = uVar8;
          do {
            pdVar7 = pdVar6 + -1;
            dVar23 = pdVar6[-2];
            dVar22 = pdVar6[1];
            dVar21 = *pdVar6;
            uVar17 = uVar17 - 4;
            pdVar6 = pdVar6 + 4;
            pdVar14[-1] = *pdVar7 + pdVar14[-1];
            pdVar14[-2] = dVar23 + pdVar14[-2];
            pdVar14[1] = dVar22 + pdVar14[1];
            *pdVar14 = dVar21 + *pdVar14;
            pdVar14 = pdVar14 + 4;
          } while (uVar17 != 0);
          if (uVar20 == uVar8) goto LAB_016ca3d8;
        }
      }
      lVar12 = uVar20 - uVar8;
      pdVar11 = pdVar11 + uVar8 * uVar15;
      pdVar14 = param_4 + uVar8;
      do {
        dVar23 = *pdVar11;
        lVar12 = lVar12 + -1;
        pdVar11 = pdVar11 + uVar15;
        *pdVar14 = dVar23 + *pdVar14;
        pdVar14 = pdVar14 + 1;
      } while (lVar12 != 0);
      goto LAB_016ca3d8;
    }
    uVar13 = uVar20;
    if ((long)uVar20 < 2) {
      uVar13 = 1;
    }
    if (uVar8 < 3) {
      uVar15 = 0;
      if ((3 < uVar13) && (local_120 == 1)) {
        uVar15 = 0;
        if (((double *)((long)pdVar11 + 1U) <= param_4 || param_4 + uVar13 <= pdVar11) &&
           ((double *)(uVar13 * 8 + uVar17 + 8) <= param_4 || param_4 + uVar13 <= local_168)) {
          dVar23 = *pdVar11;
          uVar15 = uVar13 & 0x7ffffffffffffffc;
          pdVar14 = (double *)(uVar17 + 0x18);
          pdVar6 = param_4 + 2;
          uVar8 = uVar15;
          do {
            pdVar7 = pdVar14 + -1;
            dVar21 = pdVar14[-2];
            dVar24 = pdVar14[1];
            dVar22 = *pdVar14;
            pdVar14 = pdVar14 + 4;
            uVar8 = uVar8 - 4;
            pdVar6[-1] = dVar23 * *pdVar7;
            pdVar6[-2] = dVar23 * dVar21;
            pdVar6[1] = dVar23 * dVar24;
            *pdVar6 = dVar23 * dVar22;
            pdVar6 = pdVar6 + 4;
          } while (uVar8 != 0);
          if (uVar13 == uVar15) goto LAB_016ca320;
        }
      }
      lVar12 = uVar13 - uVar15;
      pdVar14 = (double *)(uVar17 + uVar15 * local_120 * 8 + 8);
      pdVar6 = param_4 + uVar15;
      do {
        dVar23 = *pdVar14;
        lVar12 = lVar12 + -1;
        pdVar14 = pdVar14 + local_120;
        *pdVar6 = *pdVar11 * dVar23;
        pdVar6 = pdVar6 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar16 = uVar16 & 0xfffffffffffffffe;
      if ((long)uVar8 < 5) {
        pdVar14 = local_168;
        pdVar6 = param_4;
        if ((long)uVar16 < (long)uVar15) {
          uVar15 = 0;
          pdVar14 = (double *)(uVar16 * 8 + uVar17 + 8);
          do {
            dVar23 = *pdVar11 * local_168[uVar15 * local_120] +
                     pdVar11[1] * (local_168 + uVar15 * local_120)[1];
            pdVar6 = pdVar14;
            lVar12 = ~uVar16 + uVar8;
            pdVar7 = pdVar11 + uVar16;
            do {
              lVar12 = lVar12 + -1;
              dVar23 = dVar23 + *pdVar6 * *pdVar7;
              pdVar6 = pdVar6 + 1;
              pdVar7 = pdVar7 + 1;
            } while (lVar12 != 0);
            param_4[uVar15] = dVar23;
            uVar15 = uVar15 + 1;
            pdVar14 = pdVar14 + local_120;
          } while (uVar15 != uVar13);
        }
        else {
          do {
            uVar13 = uVar13 - 1;
            *pdVar6 = *pdVar11 * *pdVar14 + pdVar11[1] * pdVar14[1];
            pdVar14 = pdVar14 + local_120;
            pdVar6 = pdVar6 + 1;
          } while (uVar13 != 0);
        }
      }
      else {
        uVar18 = uVar19 & 0xfffffffffffffffc;
        pdVar14 = pdVar11 + (uVar19 & 0x1ffffffffffffffc);
        if ((long)uVar8 < 9) {
          if ((long)uVar18 < (long)uVar16) {
            uVar19 = 0;
            pdVar6 = (double *)(uVar16 * 8 + uVar17 + 8);
            do {
              pdVar7 = local_168 + uVar19 * local_120;
              dVar23 = *pdVar11 * *pdVar7 + pdVar11[2] * pdVar7[2] + *pdVar14 * pdVar7[uVar18] +
                       pdVar11[1] * pdVar7[1] + pdVar11[3] * pdVar7[3] +
                       pdVar14[1] * (pdVar7 + uVar18)[1];
              pdVar7 = pdVar11 + uVar16;
              pdVar9 = pdVar6;
              lVar12 = ~uVar16 + uVar8;
              if ((long)uVar16 < (long)uVar15) {
                do {
                  lVar12 = lVar12 + -1;
                  dVar23 = dVar23 + *pdVar9 * *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar9 = pdVar9 + 1;
                } while (lVar12 != 0);
              }
              param_4[uVar19] = dVar23;
              uVar19 = uVar19 + 1;
              pdVar6 = pdVar6 + local_120;
            } while (uVar19 != uVar13);
          }
          else {
            uVar19 = 0;
            pdVar14 = (double *)(uVar16 * 8 + uVar17 + 8);
            do {
              pdVar6 = local_168 + uVar19 * local_120;
              dVar23 = *pdVar11 * *pdVar6 + pdVar11[2] * pdVar6[2] +
                       pdVar11[1] * pdVar6[1] + pdVar11[3] * pdVar6[3];
              pdVar6 = pdVar11 + uVar16;
              pdVar7 = pdVar14;
              lVar12 = ~uVar16 + uVar8;
              if ((long)uVar16 < (long)uVar15) {
                do {
                  lVar12 = lVar12 + -1;
                  dVar23 = dVar23 + *pdVar7 * *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  pdVar7 = pdVar7 + 1;
                } while (lVar12 != 0);
              }
              param_4[uVar19] = dVar23;
              uVar19 = uVar19 + 1;
              pdVar14 = pdVar14 + local_120;
            } while (uVar19 != uVar13);
          }
        }
        else {
          uVar19 = 0;
          pdVar6 = (double *)(uVar17 + 0x38);
          pdVar7 = (double *)(uVar16 * 8 + uVar17 + 8);
          do {
            pdVar2 = local_168 + uVar19 * local_120;
            lVar12 = 4;
            dVar21 = *pdVar11 * *pdVar2;
            dVar22 = pdVar11[1] * pdVar2[1];
            dVar23 = pdVar11[2] * pdVar2[2];
            dVar24 = pdVar11[3] * pdVar2[3];
            pdVar10 = pdVar11 + 6;
            pdVar9 = pdVar6;
            do {
              pdVar1 = pdVar9 + -2;
              pdVar4 = pdVar9 + -1;
              pdVar5 = pdVar9 + 1;
              dVar25 = *pdVar9;
              lVar12 = lVar12 + 4;
              pdVar9 = pdVar9 + 4;
              dVar21 = dVar21 + pdVar10[-2] * *pdVar1;
              dVar22 = dVar22 + pdVar10[-1] * *pdVar4;
              dVar23 = dVar23 + *pdVar10 * dVar25;
              dVar24 = dVar24 + pdVar10[1] * *pdVar5;
              pdVar10 = pdVar10 + 4;
            } while (lVar12 < (long)uVar18);
            dVar23 = dVar23 + dVar21;
            dVar24 = dVar24 + dVar22;
            if ((long)uVar18 < (long)uVar16) {
              dVar23 = dVar23 + *pdVar14 * pdVar2[uVar18];
              dVar24 = dVar24 + pdVar14[1] * (pdVar2 + uVar18)[1];
            }
            dVar23 = dVar23 + dVar24;
            pdVar9 = pdVar11 + uVar16;
            pdVar10 = pdVar7;
            lVar12 = ~uVar16 + uVar8;
            if ((long)uVar16 < (long)uVar15) {
              do {
                lVar12 = lVar12 + -1;
                dVar23 = dVar23 + *pdVar10 * *pdVar9;
                pdVar9 = pdVar9 + 1;
                pdVar10 = pdVar10 + 1;
              } while (lVar12 != 0);
            }
            param_4[uVar19] = dVar23;
            uVar19 = uVar19 + 1;
            pdVar6 = pdVar6 + local_120;
            pdVar7 = pdVar7 + local_120;
          } while (uVar19 != uVar13);
        }
      }
    }
LAB_016ca320:
    pdVar11 = (double *)*param_1;
    uVar15 = param_1[6];
    if (0 < (long)uVar20) goto LAB_016ca330;
  }
  uVar8 = param_1[2];
  local_d0 = (ulong *)*param_3;
  if (0 < (long)uVar8) {
    uVar17 = 0;
    if ((uVar8 < 4) || (uVar15 != 1)) {
LAB_016ca470:
      lVar12 = uVar8 - uVar17;
      pdVar11 = pdVar11 + uVar17 * uVar15;
      pdVar14 = param_4 + uVar17;
      do {
        lVar12 = lVar12 + -1;
        *pdVar11 = *pdVar11 - *pdVar14 * (double)local_d0;
        pdVar11 = pdVar11 + uVar15;
        pdVar14 = pdVar14 + 1;
      } while (lVar12 != 0);
    }
    else {
      if ((pdVar11 < param_4 + uVar8) && (param_4 < pdVar11 + uVar8)) {
        uVar17 = 0;
        goto LAB_016ca470;
      }
      uVar17 = uVar8 & 0xfffffffffffffffc;
      pdVar14 = pdVar11 + 2;
      uVar16 = uVar17;
      do {
        uVar16 = uVar16 - 4;
        pdVar14[-1] = pdVar14[-1] - (double)local_d0 * pdVar14[-1];
        pdVar14[-2] = pdVar14[-2] - (double)local_d0 * pdVar14[-2];
        pdVar14[1] = pdVar14[1] - (double)local_d0 * pdVar14[1];
        *pdVar14 = *pdVar14 - (double)local_d0 * *pdVar14;
        pdVar14 = pdVar14 + 4;
      } while (uVar16 != 0);
      if (uVar8 != uVar17) goto LAB_016ca470;
    }
    local_d0 = (ulong *)*param_3;
  }
  local_e0 = (double *)param_2[1];
  uStack_c0 = param_2[1];
  local_c8 = *param_2;
  uStack_a8 = param_2[4];
  local_b0 = param_2[3];
  uStack_98 = param_2[6];
  local_a0 = param_2[5];
  local_88 = param_4;
  local_78 = uVar20;
  FUN_016ca590(&local_168,&local_e8,local_f8);
LAB_016ca4dc:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ca590  FUN_016ca590  size=400

void FUN_016ca590(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 *local_c0;
  double **ppdStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 auStack_a0 [2];
  undefined8 local_90;
  double *local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  double *local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_88 = (double *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x28) != 0) {
    dVar10 = *(double *)(param_2 + 0x18);
    pdVar9 = *(double **)(param_2 + 0x20);
                    /* try { // try from 016ca5c4 to 016ca5cf has its CatchHandler @ 016ca720 */
    FUN_0070568c(&local_88,*(long *)(param_2 + 0x28),1);
    uVar4 = uStack_80;
    if ((long)uStack_80 < 0) {
      uVar4 = uStack_80 + 1;
    }
    uVar4 = uVar4 & 0xfffffffffffffffe;
    if (1 < (long)uStack_80) {
      lVar6 = 0;
      pdVar3 = local_88;
      pdVar8 = pdVar9;
      do {
        dVar11 = *pdVar8;
        lVar6 = lVar6 + 2;
        pdVar3[1] = dVar10 * pdVar8[1];
        *pdVar3 = dVar10 * dVar11;
        pdVar3 = pdVar3 + 2;
        pdVar8 = pdVar8 + 2;
      } while (lVar6 < (long)uVar4);
    }
    uVar1 = (long)uStack_80 % 2;
    if (uVar1 != 0 && (long)uVar4 <= (long)uStack_80) {
      uVar5 = uVar4;
      if (3 < uVar1) {
        if ((pdVar9 + uStack_80 <= local_88 + uVar4) || (local_88 + uStack_80 <= pdVar9 + uVar4)) {
          uVar7 = uVar1 & 0xfffffffffffffffc;
          uVar5 = uVar4 + uVar7;
          pdVar8 = local_88 + uVar4 + 2;
          pdVar3 = pdVar9 + uVar4 + 2;
          uVar4 = uVar7;
          do {
            pdVar2 = pdVar3 + -1;
            dVar11 = pdVar3[-2];
            dVar13 = pdVar3[1];
            dVar12 = *pdVar3;
            uVar4 = uVar4 - 4;
            pdVar3 = pdVar3 + 4;
            pdVar8[-1] = dVar10 * *pdVar2;
            pdVar8[-2] = dVar10 * dVar11;
            pdVar8[1] = dVar10 * dVar13;
            *pdVar8 = dVar10 * dVar12;
            pdVar8 = pdVar8 + 4;
          } while (uVar4 != 0);
          if (uVar1 == uVar7) goto LAB_016ca6b4;
        }
      }
      lVar6 = uStack_80 - uVar5;
      pdVar3 = local_88 + uVar5;
      pdVar9 = pdVar9 + uVar5;
      do {
        lVar6 = lVar6 + -1;
        *pdVar3 = dVar10 * *pdVar9;
        pdVar3 = pdVar3 + 1;
        pdVar9 = pdVar9 + 1;
      } while (lVar6 != 0);
    }
  }
LAB_016ca6b4:
  local_78 = *(undefined8 *)(param_2 + 0x60);
  local_68 = *(undefined8 *)(param_2 + 0x70);
  local_58 = local_88;
  ppdStack_b8 = &local_88;
  uStack_38 = 1;
  auStack_a0[0] = *param_1;
  local_c0 = auStack_a0;
  local_90 = param_1[0xc];
                    /* try { // try from 016ca6f4 to 016ca6fb has its CatchHandler @ 016ca724 */
  local_b0 = param_3;
  local_a8 = param_1;
  uStack_50 = local_78;
  local_40 = local_68;
  FUN_016c9bb4(&local_c0);
  if (local_88 != (double *)0x0) {
    free((void *)local_88[-1]);
  }
  return;
}


// ==== 016ca740  FUN_016ca740  size=268

void FUN_016ca740(undefined8 *param_1,ulong *param_2)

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
  if (uVar4 >> 0x3d != 0) goto LAB_016ca820;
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
          goto LAB_016ca7cc;
        }
      }
LAB_016ca820:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_016ca7cc:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 016ca7e4 to 016ca7e7 has its CatchHandler @ 016ca84c */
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


// ==== 016ca86c  FUN_016ca86c  size=1072

void FUN_016ca86c(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  undefined1 auVar1 [16];
  double *pdVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 *puVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  
  pdVar2 = (double *)*param_2;
  dVar22 = pdVar2[2];
  dVar12 = pdVar2[1];
  dVar24 = *pdVar2;
  dVar19 = (double)((ulong)dVar22 & 0x8000000000000000 ^ 0x3ff0000000000000);
  dVar20 = dVar24 * dVar19;
  dVar21 = dVar12 * dVar19;
  auVar26._8_8_ = ABS(dVar21);
  auVar26._0_8_ = ABS(dVar20);
  auVar1._8_8_ = ABS(dVar21);
  auVar1._0_8_ = ABS(dVar20);
  auVar26 = NEON_fmaxp(auVar26,auVar1,8);
  dVar11 = auVar26._0_8_;
  dVar23 = dVar11;
  if (dVar11 <= 0.0) {
    dVar13 = 0.0;
    if (!NAN(dVar11)) {
      dVar23 = 0.0;
    }
  }
  else {
    if (1.0 / dVar11 <= 1.79769313486232e+308) {
      puVar14 = (undefined1 *)0x3ff0000000000000;
      if (dVar11 <= 1.79769313486232e+308) {
        puVar14 = (undefined1 *)(1.0 / dVar11);
      }
    }
    else {
      dVar23 = 5.562684646268003e-309;
      puVar14 = &DAT_7fefffffffffffff;
    }
    dVar13 = (0.0 / dVar11) * (0.0 / dVar11) * 0.0 +
             dVar20 * (double)puVar14 * dVar20 * (double)puVar14 +
             dVar21 * (double)puVar14 * dVar21 * (double)puVar14;
  }
  dVar16 = param_3[1];
  dVar15 = *param_3;
  dVar18 = param_3[0xc];
  dVar17 = param_3[0xb];
  dVar23 = dVar23 * SQRT(dVar13);
  dVar24 = dVar24 * dVar24 + dVar12 * dVar12 + dVar22 * dVar22;
  if (2.2250738585072014e-308 <= dVar23) {
    dVar9 = param_3[8];
    dVar6 = param_3[7];
    dVar10 = param_3[10];
    dVar7 = param_3[9];
    dVar8 = atan2(dVar23,ABS(dVar22));
    dVar25 = (dVar20 / dVar11) * (dVar20 / dVar11) + (dVar21 / dVar11) * (dVar21 / dVar11);
    dVar12 = dVar20;
    dVar13 = dVar21;
    if (0.0 < dVar25) {
      dVar11 = dVar11 * SQRT(dVar25);
      dVar12 = dVar20 / dVar11;
      dVar13 = dVar21 / dVar11;
    }
    dVar11 = (dVar18 + (dVar17 + (dVar10 + (dVar7 + (dVar9 + (dVar6 + dVar8 * 0.0) * dVar8) * dVar8)
                                           * dVar8) * dVar8) * dVar8) * dVar8 + 0.0;
    if (param_4 != (long *)0x0) {
      dVar23 = (dVar19 * dVar11) / dVar23;
      dVar24 = (dVar18 + (dVar17 + dVar17 +
                         (dVar8 * (dVar8 * (dVar8 * (dVar8 * 0.0 + dVar6 * 6.0) + dVar9 * 5.0) +
                                  dVar7 * 4.0) + dVar10 * 3.0) * dVar8) * dVar8) / dVar24;
      *(double *)*param_4 = dVar24 * dVar22 * dVar12 * dVar12 + dVar23 * dVar13 * dVar13;
      *(double *)(*param_4 + param_4[2] * 8 + 8) =
           dVar24 * dVar13 * dVar13 * *(double *)(*param_2 + 0x10) + dVar23 * dVar12 * dVar12;
      dVar23 = (dVar24 * *(double *)(*param_2 + 0x10) - dVar23) * dVar13 * dVar12;
      *(double *)(*param_4 + 8) = dVar23;
      *(double *)(*param_4 + param_4[2] * 8) = dVar23;
      pdVar2 = (double *)(*param_4 + param_4[2] * 0x10);
      pdVar2[1] = dVar21 * -dVar19 * dVar24;
      *pdVar2 = dVar20 * -dVar19 * dVar24;
    }
    if (param_5 != (long *)0x0) {
      dVar23 = dVar8 * dVar8;
      *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0x3ff0000000000000;
      *(undefined8 *)*param_5 = 0x3ff0000000000000;
      *(undefined8 *)(*param_5 + 8) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
      lVar4 = param_5[3];
      puVar3 = (undefined8 *)(*param_5 + lVar4 * 0x10);
      puVar3[1] = 0;
      *puVar3 = 0;
      (puVar3 + lVar4)[1] = 0;
      puVar3[lVar4] = 0;
      (puVar3 + lVar4 * 2)[1] = 0;
      puVar3[lVar4 * 2] = 0;
      (puVar3 + lVar4 * 3)[1] = 0;
      puVar3[lVar4 * 3] = 0;
      (puVar3 + lVar4 * 4)[1] = 0;
      puVar3[lVar4 * 4] = 0;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x60);
      pdVar2[1] = dVar13 * dVar8;
      *pdVar2 = dVar12 * dVar8;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x58);
      pdVar2[1] = dVar13 * dVar23;
      *pdVar2 = dVar12 * dVar23;
      dVar23 = dVar8 * dVar23;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x50);
      pdVar2[1] = dVar13 * dVar23;
      *pdVar2 = dVar12 * dVar23;
      dVar23 = dVar8 * dVar23;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x48);
      pdVar2[1] = dVar13 * dVar23;
      *pdVar2 = dVar12 * dVar23;
      dVar23 = dVar8 * dVar23;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x40);
      pdVar2[1] = dVar13 * dVar23;
      *pdVar2 = dVar12 * dVar23;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x38);
      pdVar2[1] = dVar13 * dVar8 * dVar23;
      *pdVar2 = dVar12 * dVar8 * dVar23;
    }
    param_1[1] = dVar16 + dVar13 * dVar11;
    *param_1 = dVar15 + dVar12 * dVar11;
  }
  else {
    if (param_4 != (long *)0x0) {
      lVar4 = param_4[2];
      puVar3 = (undefined8 *)*param_4;
      puVar3[1] = 0;
      *puVar3 = 0;
      (puVar3 + lVar4)[1] = 0;
      puVar3[lVar4] = 0;
      (puVar3 + lVar4 * 2)[1] = 0;
      puVar3[lVar4 * 2] = 0;
      dVar24 = (dVar19 * dVar18) / dVar24;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar24;
      *(double *)*param_4 = dVar24;
    }
    if (param_5 != (long *)0x0) {
      lVar4 = param_5[3];
      puVar3 = (undefined8 *)*param_5;
      if (0 < param_5[2]) {
        lVar5 = 0;
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          lVar5 = lVar5 + 1;
          puVar3 = puVar3 + lVar4;
        } while (lVar5 < param_5[2]);
        puVar3 = (undefined8 *)*param_5;
        lVar4 = param_5[3];
      }
      puVar3[lVar4 + 1] = 0x3ff0000000000000;
      *(undefined8 *)*param_5 = 0x3ff0000000000000;
    }
    param_1[1] = dVar16;
    *param_1 = dVar15;
  }
  return;
}


// ==== 016cac9c  FUN_016cac9c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016cac9c(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7d60;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0xf8) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0x1f;
                    /* try { // try from 016cacec to 016cad13 has its CatchHandler @ 016cad9c */
    FUN_016cd018(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0x1f;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016cadb8  FUN_016cadb8  size=208

void FUN_016cadb8(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x120);
  puVar1 = PTR_DAT_019a7d60;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x60);
  lVar4 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar6 = *(long *)(param_2 + 0x48);
  lVar9 = *(long *)(param_2 + 0x40);
  lVar8 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[0xc] = lVar5;
  plVar2[0xb] = lVar4;
  plVar2[10] = lVar7;
  plVar2[9] = lVar6;
  plVar2[8] = lVar9;
  plVar2[7] = lVar8;
  lVar3 = *(long *)(param_2 + 0x68);
  lVar5 = *(long *)(param_2 + 0xa0);
  lVar4 = *(long *)(param_2 + 0x98);
  lVar7 = *(long *)(param_2 + 0x90);
  lVar6 = *(long *)(param_2 + 0x88);
  lVar9 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x78);
  plVar2[0xe] = *(long *)(param_2 + 0x70);
  plVar2[0xd] = lVar3;
  plVar2[0x14] = lVar5;
  plVar2[0x13] = lVar4;
  plVar2[0x12] = lVar7;
  plVar2[0x11] = lVar6;
  plVar2[0x10] = lVar9;
  plVar2[0xf] = lVar8;
  lVar3 = *(long *)(param_2 + 0xa8);
  lVar5 = *(long *)(param_2 + 0xe0);
  lVar4 = *(long *)(param_2 + 0xd8);
  lVar7 = *(long *)(param_2 + 0xd0);
  lVar6 = *(long *)(param_2 + 200);
  lVar9 = *(long *)(param_2 + 0xc0);
  lVar8 = *(long *)(param_2 + 0xb8);
  plVar2[0x16] = *(long *)(param_2 + 0xb0);
  plVar2[0x15] = lVar3;
  plVar2[0x1c] = lVar5;
  plVar2[0x1b] = lVar4;
  plVar2[0x1a] = lVar7;
  plVar2[0x19] = lVar6;
  plVar2[0x18] = lVar9;
  plVar2[0x17] = lVar8;
  lVar5 = *(long *)(param_2 + 0x110);
  lVar4 = *(long *)(param_2 + 0x108);
  lVar7 = *(long *)(param_2 + 0xf0);
  lVar6 = *(long *)(param_2 + 0xe8);
  lVar3 = *(long *)(param_2 + 0x118);
  lVar9 = *(long *)(param_2 + 0x100);
  lVar8 = *(long *)(param_2 + 0xf8);
  *param_1 = plVar2;
  plVar2[0x1e] = lVar7;
  plVar2[0x1d] = lVar6;
  plVar2[0x23] = lVar3;
  plVar2[0x22] = lVar5;
  plVar2[0x21] = lVar4;
  plVar2[0x20] = lVar9;
  plVar2[0x1f] = lVar8;
  return;
}


// ==== 016cae88  FUN_016cae88  size=124

void FUN_016cae88(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016caec8 to 016caed7 has its CatchHandler @ 016caf04 */
  local_40[0] = auStack_68;
  FUN_016cb5cc(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016caf20  FUN_016caf20  size=8

undefined8 FUN_016caf20(void)

{
  return 0x16;
}


// ==== 016caf28  FUN_016caf28  size=316

void FUN_016caf28(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_OmnidirectionalAsymZFlipped718_019a3400);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016cafac;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_OmnidirectionalAsymZFlipped718_019a3400,__n);
LAB_016cafac:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016cafb8 to 016cafbf has its CatchHandler @ 016cb0b4 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016cafcc to 016cafdb has its CatchHandler @ 016cb0a4 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016cafe8 to 016caff7 has its CatchHandler @ 016cb094 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 0xb;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0x19;
                    /* try { // try from 016cb010 to 016cb027 has its CatchHandler @ 016cb064 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016cb0d0  FUN_016cb0d0  size=8

undefined8 FUN_016cb0d0(void)

{
  return 0x19;
}


// ==== 016cb0d8  FUN_016cb0d8  size=20

void FUN_016cb0d8(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 0x1f;
  return;
}


// ==== 016cb0ec  FUN_016cb0ec  size=116

void FUN_016cb0ec(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016cb10c to 016cb113 has its CatchHandler @ 016cb160 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016cb17c  FUN_016cb17c  size=240

void FUN_016cb17c(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0x1f) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[8] = (long)pdVar1[3];
    param_1[7] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[10] = (long)pdVar1[5];
    param_1[9] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xc] = (long)pdVar1[7];
    param_1[0xb] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xe] = (long)pdVar1[9];
    param_1[0xd] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x10] = (long)pdVar1[0xb];
    param_1[0xf] = (long)dVar3;
    dVar3 = pdVar1[0xc];
    param_1[0x12] = (long)pdVar1[0xd];
    param_1[0x11] = (long)dVar3;
    dVar3 = pdVar1[0xe];
    param_1[0x14] = (long)pdVar1[0xf];
    param_1[0x13] = (long)dVar3;
    dVar3 = pdVar1[0x10];
    param_1[0x16] = (long)pdVar1[0x11];
    param_1[0x15] = (long)dVar3;
    dVar3 = pdVar1[0x12];
    param_1[0x18] = (long)pdVar1[0x13];
    param_1[0x17] = (long)dVar3;
    dVar3 = pdVar1[0x14];
    param_1[0x1a] = (long)pdVar1[0x15];
    param_1[0x19] = (long)dVar3;
    dVar3 = pdVar1[0x16];
    param_1[0x1c] = (long)pdVar1[0x17];
    param_1[0x1b] = (long)dVar3;
    dVar3 = pdVar1[0x18];
    param_1[0x1e] = (long)pdVar1[0x19];
    param_1[0x1d] = (long)dVar3;
    dVar3 = pdVar1[0x1a];
    param_1[0x20] = (long)pdVar1[0x1b];
    param_1[0x1f] = (long)dVar3;
    dVar3 = pdVar1[0x1c];
    param_1[0x22] = (long)pdVar1[0x1d];
    param_1[0x21] = (long)dVar3;
    param_1[0x23] = (long)pdVar1[0x1e];
                    /* WARNING: Could not recover jumptable at 0x016cb230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0x1f;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016cb26c  FUN_016cb26c  size=184

void FUN_016cb26c(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[5] = (long)((double)param_2[5] * param_1);
  param_2[8] = (long)((double)param_2[8] * param_1);
  param_2[7] = (long)((double)param_2[7] * param_1);
  param_2[10] = (long)((double)param_2[10] * param_1);
  param_2[9] = (long)((double)param_2[9] * param_1);
  return;
}


// ==== 016cb324  FUN_016cb324  size=184

undefined8 FUN_016cb324(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016cd0a0(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016cb3dc  FUN_016cb3dc  size=40

void FUN_016cb3dc(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016cd0a0(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 016cb404  FUN_016cb404  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016cb404(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 *puVar8;
  
  dVar3 = 1.0 / (*(double *)(param_2 + 0x40) * *(double *)(param_2 + 0x48) -
                *(double *)(param_2 + 0x38) * *(double *)(param_2 + 0x50));
  dVar1 = *(double *)*param_3 - *(double *)(param_2 + 0x28);
  dVar7 = ((double *)*param_3)[1] - *(double *)(param_2 + 0x30);
  dVar2 = -*(double *)(param_2 + 0x50) * dVar3 * dVar1 + *(double *)(param_2 + 0x40) * dVar3 * dVar7
  ;
  dVar1 = *(double *)(param_2 + 0x48) * dVar3 * dVar1 + -*(double *)(param_2 + 0x38) * dVar3 * dVar7
  ;
  auVar4._0_8_ = ABS(dVar2);
  auVar4._8_8_ = ABS(dVar1);
  auVar4 = NEON_fmaxp(auVar4,auVar4,8);
  dVar3 = auVar4._0_8_;
  if (dVar3 <= 0.0) {
    dVar7 = 0.0;
    if (!NAN(dVar3)) {
      dVar3 = 0.0;
    }
  }
  else {
    puVar8 = (undefined1 *)(1.0 / dVar3);
    dVar7 = 0.0 / dVar3;
    if ((double)puVar8 <= 1.79769313486232e+308) {
      if (1.79769313486232e+308 < dVar3) {
        puVar8 = (undefined1 *)0x3ff0000000000000;
      }
    }
    else {
      dVar3 = 5.562684646268003e-309;
      puVar8 = &DAT_7fefffffffffffff;
    }
    dVar7 = dVar7 * dVar7 * 0.0 +
            dVar2 * (double)puVar8 * dVar2 * (double)puVar8 +
            dVar1 * (double)puVar8 * dVar1 * (double)puVar8;
  }
  dVar3 = dVar3 * SQRT(dVar7);
  dVar7 = dVar3 * dVar3 * dVar3;
  dVar5 = dVar3 * dVar7;
  dVar6 = dVar3 * dVar5;
  dVar7 = *(double *)(param_2 + 0x58) + dVar3 * *(double *)(param_2 + 0x60) +
          dVar3 * dVar3 * *(double *)(param_2 + 0x68) + dVar7 * *(double *)(param_2 + 0x70) +
          dVar5 * *(double *)(param_2 + 0x78) + dVar6 * *(double *)(param_2 + 0x80) +
          dVar3 * dVar6 * *(double *)(param_2 + 0x88);
  dVar5 = _DAT_004144f0 * dVar2;
  dVar3 = _DAT_0040ffd0 * dVar1;
  param_1[1] = _UNK_004144f8 * dVar2 + _UNK_0040ffd8 * dVar1 + dVar7 * 0.0;
  *param_1 = dVar5 + dVar3 + dVar7 * 0.0;
  param_1[2] = (dVar1 * 0.0 - dVar7) + dVar2 * 0.0;
  return;
}


// ==== 016cb550  FUN_016cb550  size=124

undefined8 FUN_016cb550(long *param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  
  pdVar2 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar4 = *pdVar2;
  if ((((0.0 <= dVar4) && (dVar3 = pdVar2[1], 0.0 <= dVar3)) &&
      (dVar4 <= (double)((short)iVar1 + -1))) && (dVar3 <= (double)((iVar1 >> 0x10) + -1))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","unprojectUnitPlane not implemented for this camera model",0x38);
  }
  return 0;
}


// ==== 016cb5cc  FUN_016cb5cc  size=316

void FUN_016cb5cc(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  float local_fc;
  float local_f8;
  undefined8 local_f4;
  undefined4 **local_80;
  double **ppdStack_78;
  undefined1 *local_70;
  float *local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  float *local_50;
  double *apdStack_48 [2];
  long local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0x98);
  uVar1 = *param_2;
  local_80 = &local_50;
  ppdStack_78 = apdStack_48;
  apdStack_48[0] = *(double **)*param_3;
  local_38 = ((long *)*param_3)[1];
  local_70 = auStack_58;
  local_fc = (float)*apdStack_48[0];
  local_f8 = (float)apdStack_48[0][1];
  local_f4 = CONCAT44((float)apdStack_48[0][3],(float)apdStack_48[0][2]);
                    /* try { // try from 016cb64c to 016cb653 has its CatchHandler @ 016cb708 */
  local_68 = &local_fc;
  local_50 = &local_fc;
  FUN_016cb738(&local_80);
  *(undefined4 *)(plVar3 + 2) = uVar1;
  *(undefined4 *)((long)plVar3 + 0x14) = 0;
  lVar2 = DAT_00418ba0;
  local_68 = (float *)0x0;
  uStack_60 = 0;
  ppdStack_78 = (double **)0x1f;
  *plVar3 = (long)(PTR_DAT_019a7d68 + 0x10);
  plVar3[1] = lVar2;
                    /* try { // try from 016cb688 to 016cb6af has its CatchHandler @ 016cb70c */
  local_80 = (undefined4 **)&local_fc;
  FUN_016cbf68(plVar3 + 3,&local_80,apdStack_48);
  (**(code **)(*plVar3 + 0x98))(1.0 / *(float *)(plVar3 + 3),plVar3);
  if (local_68 != (float *)0x0) {
    free(*(void **)((long)local_68 + -8));
  }
                    /* try { // try from 016cb6c8 to 016cb6ef has its CatchHandler @ 016cb724 */
  (**(code **)(*plVar3 + 0xa8))(0x7f7fffff,plVar3);
  FUN_00d3e0a0(plVar3);
  (**(code **)(*plVar3 + 0xa8))(plVar3);
  *param_1 = plVar3;
  return;
}


// ==== 016cb738  FUN_016cb738  size=652

void FUN_016cb738(undefined8 *param_1)

{
  *(float *)(*(long *)*param_1 + 0x10) = (float)*(double *)(*(long *)param_1[1] + 0x20);
  *(float *)(*(long *)*param_1 + 0x14) = (float)*(double *)(*(long *)param_1[1] + 0x28);
  *(float *)(*(long *)*param_1 + 0x18) = (float)*(double *)(*(long *)param_1[1] + 0x30);
  *(float *)(*(long *)*param_1 + 0x1c) = (float)*(double *)(*(long *)param_1[1] + 0x38);
  *(float *)(*(long *)*param_1 + 0x20) = (float)*(double *)(*(long *)param_1[1] + 0x40);
  *(float *)(*(long *)*param_1 + 0x24) = (float)*(double *)(*(long *)param_1[1] + 0x48);
  *(float *)(*(long *)*param_1 + 0x28) = (float)*(double *)(*(long *)param_1[1] + 0x50);
  *(float *)(*(long *)*param_1 + 0x2c) = (float)*(double *)(*(long *)param_1[1] + 0x58);
  *(float *)(*(long *)*param_1 + 0x30) = (float)*(double *)(*(long *)param_1[1] + 0x60);
  *(float *)(*(long *)*param_1 + 0x34) = (float)*(double *)(*(long *)param_1[1] + 0x68);
  *(float *)(*(long *)*param_1 + 0x38) = (float)*(double *)(*(long *)param_1[1] + 0x70);
  *(float *)(*(long *)*param_1 + 0x3c) = (float)*(double *)(*(long *)param_1[1] + 0x78);
  *(float *)(*(long *)*param_1 + 0x40) = (float)*(double *)(*(long *)param_1[1] + 0x80);
  *(float *)(*(long *)*param_1 + 0x44) = (float)*(double *)(*(long *)param_1[1] + 0x88);
  *(float *)(*(long *)*param_1 + 0x48) = (float)*(double *)(*(long *)param_1[1] + 0x90);
  *(float *)(*(long *)*param_1 + 0x4c) = (float)*(double *)(*(long *)param_1[1] + 0x98);
  *(float *)(*(long *)*param_1 + 0x50) = (float)*(double *)(*(long *)param_1[1] + 0xa0);
  *(float *)(*(long *)*param_1 + 0x54) = (float)*(double *)(*(long *)param_1[1] + 0xa8);
  *(float *)(*(long *)*param_1 + 0x58) = (float)*(double *)(*(long *)param_1[1] + 0xb0);
  *(float *)(*(long *)*param_1 + 0x5c) = (float)*(double *)(*(long *)param_1[1] + 0xb8);
  *(float *)(*(long *)*param_1 + 0x60) = (float)*(double *)(*(long *)param_1[1] + 0xc0);
  *(float *)(*(long *)*param_1 + 100) = (float)*(double *)(*(long *)param_1[1] + 200);
  *(float *)(*(long *)*param_1 + 0x68) = (float)*(double *)(*(long *)param_1[1] + 0xd0);
  *(float *)(*(long *)*param_1 + 0x6c) = (float)*(double *)(*(long *)param_1[1] + 0xd8);
  *(float *)(*(long *)*param_1 + 0x70) = (float)*(double *)(*(long *)param_1[1] + 0xe0);
  *(float *)(*(long *)*param_1 + 0x74) = (float)*(double *)(*(long *)param_1[1] + 0xe8);
  *(float *)(*(long *)*param_1 + 0x78) = (float)*(double *)(*(long *)param_1[1] + 0xf0);
  return;
}


// ==== 016cb9c4  FUN_016cb9c4  size=128

void FUN_016cb9c4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  plVar2 = (long *)FUN_0068b3fc(0x98);
  puVar1 = PTR_DAT_019a7d68;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x84);
  lVar5 = *(long *)(param_2 + 0x80);
  lVar3 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x58);
  *(undefined8 *)((long)plVar2 + 0x8c) = *(undefined8 *)(param_2 + 0x8c);
  *(undefined8 *)((long)plVar2 + 0x84) = uVar4;
  plVar2[0x10] = lVar5;
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar7;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar9;
  plVar2[0xb] = lVar8;
  lVar5 = *(long *)(param_2 + 0x50);
  lVar3 = *(long *)(param_2 + 0x48);
  lVar7 = *(long *)(param_2 + 0x40);
  lVar6 = *(long *)(param_2 + 0x38);
  lVar9 = *(long *)(param_2 + 0x30);
  lVar8 = *(long *)(param_2 + 0x28);
  lVar11 = *(long *)(param_2 + 0x20);
  lVar10 = *(long *)(param_2 + 0x18);
  *param_1 = plVar2;
  plVar2[10] = lVar5;
  plVar2[9] = lVar3;
  plVar2[8] = lVar7;
  plVar2[7] = lVar6;
  plVar2[6] = lVar9;
  plVar2[5] = lVar8;
  plVar2[4] = lVar11;
  plVar2[3] = lVar10;
  return;
}


// ==== 016cba44  FUN_016cba44  size=316

void FUN_016cba44(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_OmnidirectionalAsymZFlipped718_019a3400);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016cbac8;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_OmnidirectionalAsymZFlipped718_019a3400,__n);
LAB_016cbac8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016cbad4 to 016cbadb has its CatchHandler @ 016cbbd0 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016cbae8 to 016cbaf7 has its CatchHandler @ 016cbbc0 */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016cbb04 to 016cbb13 has its CatchHandler @ 016cbbb0 */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0 = param_2 + 6;
  local_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0x19;
                    /* try { // try from 016cbb2c to 016cbb43 has its CatchHandler @ 016cbb80 */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,&local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016cbbec  FUN_016cbbec  size=20

void FUN_016cbbec(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0x1f;
  return;
}


// ==== 016cbc00  FUN_016cbc00  size=116

void FUN_016cbc00(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016cbc20 to 016cbc27 has its CatchHandler @ 016cbc74 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016cbc90  FUN_016cbc90  size=188

void FUN_016cbc90(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0x1f) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    lVar2 = param_2[4];
    param_1[8] = param_2[5];
    param_1[7] = lVar2;
    lVar2 = param_2[6];
    param_1[10] = param_2[7];
    param_1[9] = lVar2;
    lVar2 = param_2[8];
    param_1[0xc] = param_2[9];
    param_1[0xb] = lVar2;
    lVar2 = param_2[10];
    param_1[0xe] = param_2[0xb];
    param_1[0xd] = lVar2;
    lVar2 = param_2[0xc];
    param_1[0x10] = param_2[0xd];
    param_1[0xf] = lVar2;
    *(int *)(param_1 + 0x11) = (int)param_2[0xe];
    *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)((long)param_2 + 0x74);
    *(int *)(param_1 + 0x12) = (int)param_2[0xf];
                    /* WARNING: Could not recover jumptable at 0x016cbd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0x1f;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016cbd4c  FUN_016cbd4c  size=176

void FUN_016cbd4c(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  param_2[4] = CONCAT44((float)((ulong)param_2[4] >> 0x20) * param_1,(float)param_2[4] * param_1);
  param_2[3] = CONCAT44((float)((ulong)param_2[3] >> 0x20) * param_1,(float)param_2[3] * param_1);
  param_2[5] = CONCAT44((float)((ulong)param_2[5] >> 0x20) * param_1,(float)param_2[5] * param_1);
  return;
}


// ==== 016cbdfc  FUN_016cbdfc  size=184

undefined8 FUN_016cbdfc(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016cbfc0(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016cbeb4  FUN_016cbeb4  size=40

void FUN_016cbeb4(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016cbfc0(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016cbedc  FUN_016cbedc  size=16

void FUN_016cbedc(long param_1,undefined8 param_2)

{
  FUN_016cce48(param_2,param_1 + 0x18);
  return;
}


// ==== 016cbeec  FUN_016cbeec  size=124

undefined8 FUN_016cbeec(long *param_1,long *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  pfVar2 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar4 = *pfVar2;
  if ((((0.0 <= fVar4) && (fVar3 = pfVar2[1], 0.0 <= fVar3)) &&
      (fVar4 <= (float)((short)iVar1 + -1))) && (fVar3 <= (float)((iVar1 >> 0x10) + -1))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","unprojectUnitPlane not implemented for this camera model",0x38);
  }
  return 0;
}


// ==== 016cbf68  FUN_016cbf68  size=88

void FUN_016cbf68(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  uVar2 = puVar1[0xc];
  param_1[0xd] = puVar1[0xd];
  param_1[0xc] = uVar2;
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(puVar1 + 0xe);
  *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)((long)puVar1 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(puVar1 + 0xf);
  return;
}


