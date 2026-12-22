// module-hand part 42 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0168ba64  FUN_0168ba64  [none]
//   0168ba70  FUN_0168ba70  [none]
//   0168ba84  FUN_0168ba84  [none]
//   0168baac  FUN_0168baac  [none]
//   0168bad4  FUN_0168bad4  [none]
//   0168bb08  FUN_0168bb08  [none]
//   0168bb5c  FUN_0168bb5c  [none]
//   016ae954  FUN_016ae954  [none]
//   016d6a7c  FUN_016d6a7c  [none]
//   016d6b30  FUN_016d6b30  [none]
//   016d6ebc  FUN_016d6ebc  [none]
//   016d6f88  FUN_016d6f88  [none]
//   016d73f8  FUN_016d73f8  [none]
//   016d755c  FUN_016d755c  [none]
//   016d7884  FUN_016d7884  [none]
//   016d7920  FUN_016d7920  [none]
//   016d7aa8  FUN_016d7aa8  [none]
//   016d8560  FUN_016d8560  [none]
//   016d9308  FUN_016d9308  [none]
//   016d9470  FUN_016d9470  [none]
//   016d9890  FUN_016d9890  [none]
//   016d98dc  FUN_016d98dc  [none]
//   016d98e4  FUN_016d98e4  [none]
//   016d9a60  FUN_016d9a60  [none]
//   016d9ba0  FUN_016d9ba0  [none]
//   016d9c64  FUN_016d9c64  [none]
//   016d9e60  FUN_016d9e60  [none]
//   016d9f68  FUN_016d9f68  [none]
//   016da084  FUN_016da084  [none]
//   016da270  FUN_016da270  [none]
//   016da3a4  FUN_016da3a4  [none]
//   016da3b8  FUN_016da3b8  [none]
//   016da3e0  FUN_016da3e0  [none]
//   016da4b0  FUN_016da4b0  [none]
//   016da5d0  FUN_016da5d0  [none]
//   016da964  FUN_016da964  [none]
//   016daac8  FUN_016daac8  [none]
//   016dac58  FUN_016dac58  [none]
//   016dfc98  FUN_016dfc98  [none]
//   016e0294  FUN_016e0294  [none]
//   016e060c  FUN_016e060c  [none]
//   016e0770  FUN_016e0770  [none]
//   016e0964  FUN_016e0964  [none]
//   016e0ae0  FUN_016e0ae0  [none]
//   016e0e70  FUN_016e0e70  [none]
//   016e1010  FUN_016e1010  [none]
//   016e11d4  FUN_016e11d4  [none]
//   016e13e8  FUN_016e13e8  [none]
//   016e1d40  FUN_016e1d40  [none]
//   016e1f5c  FUN_016e1f5c  [none]
//   016e1f6c  FUN_016e1f6c  [none]
//   016e1fac  FUN_016e1fac  [none]
//   016e1fb4  FUN_016e1fb4  [none]
//   016e1fc4  FUN_016e1fc4  [none]
//   016e1fd4  FUN_016e1fd4  [none]
//   016e1fe4  FUN_016e1fe4  [none]
//   016e2020  FUN_016e2020  [none]
//   016e2030  FUN_016e2030  [none]
//   016e209c  FUN_016e209c  [none]
//   016e2104  FUN_016e2104  [none]
//   016e2488  FUN_016e2488  [none]
//   016e280c  FUN_016e280c  [none]
//   016e33e4  FUN_016e33e4  [none]
//   016e3710  FUN_016e3710  [none]

// ==== 0168ba64  FUN_0168ba64  size=12

char * FUN_0168ba64(void)

{
  return "torch.IntStorage";
}


// ==== 0168ba70  FUN_0168ba70  size=20

void FUN_0168ba70(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7790 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168ba84  FUN_0168ba84  size=40

void FUN_0168ba84(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7790 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168baac  FUN_0168baac  size=40

void FUN_0168baac(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a7798 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 0168bad4  FUN_0168bad4  size=52

void FUN_0168bad4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a7798 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 0168bb08  FUN_0168bb08  size=84

void FUN_0168bb08(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01910e40(param_2,"torch.LongStorage",0x11);
  uVar1 = FUN_01910e40(uVar1,&DAT_003b0481,2);
  uVar1 = FUN_018f9328(uVar1,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3);
  FUN_01910e40(uVar1,"]",1);
  return;
}


// ==== 0168bb5c  FUN_0168bb5c  size=12

char * FUN_0168bb5c(void)

{
  return "torch.LongStorage";
}


// ==== 016ae954  FUN_016ae954  size=1668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016ae954(float *param_1)

{
  undefined1 (*pauVar1) [12];
  ulong uVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  float *pfVar24;
  float *pfVar25;
  long lVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float *local_170;
  long lStack_168;
  ulong local_160;
  float *local_158;
  ulong local_150;
  float *local_148;
  undefined8 uStack_140;
  ulong uStack_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 local_118;
  float *local_110;
  ulong local_108;
  float *local_f8;
  long lStack_f0;
  float *local_e8;
  float *local_e0;
  ulong local_d8;
  float *local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  float local_74;
  
  pauVar1 = (undefined1 (*) [12])(param_1 + 0x42);
  auVar36._0_4_ = *param_1 * *param_1;
  auVar36._4_4_ = param_1[1] * param_1[1];
  auVar36._8_4_ = param_1[2] * param_1[2];
  auVar36._12_4_ = param_1[3] * param_1[3];
  auVar37._0_4_ = param_1[6] * param_1[6];
  auVar37._4_4_ = param_1[7] * param_1[7];
  auVar37._8_4_ = param_1[8] * param_1[8];
  auVar37._12_4_ = param_1[9] * param_1[9];
  auVar39 = NEON_ext(auVar36,auVar36,8,1);
  auVar40 = NEON_ext(auVar37,auVar37,8,1);
  fVar28 = SQRT(auVar36._0_4_ + auVar36._4_4_ + auVar39._0_4_ + auVar39._4_4_ +
                param_1[4] + param_1[4] * param_1[5] * param_1[5]);
  fVar32 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar40._0_4_ + auVar40._4_4_ +
                param_1[10] + param_1[10] * param_1[0xb] * param_1[0xb]);
  param_1[0x48] = fVar28;
  param_1[0x42] = fVar28;
  param_1[0x49] = fVar32;
  param_1[0x43] = fVar32;
  auVar34._0_4_ = param_1[0xc] * param_1[0xc];
  auVar34._4_4_ = param_1[0xd] * param_1[0xd];
  auVar34._8_4_ = param_1[0xe] * param_1[0xe];
  auVar34._12_4_ = param_1[0xf] * param_1[0xf];
  auVar38._0_4_ = param_1[0x12] * param_1[0x12];
  auVar38._4_4_ = param_1[0x13] * param_1[0x13];
  auVar38._8_4_ = param_1[0x14] * param_1[0x14];
  auVar38._12_4_ = param_1[0x15] * param_1[0x15];
  auVar39 = NEON_ext(auVar34,auVar34,8,1);
  auVar40 = NEON_ext(auVar38,auVar38,8,1);
  fVar28 = SQRT(auVar34._0_4_ + auVar34._4_4_ + auVar39._0_4_ + auVar39._4_4_ +
                param_1[0x10] + param_1[0x10] * param_1[0x11] * param_1[0x11]);
  param_1[0x4a] = fVar28;
  param_1[0x44] = fVar28;
  fVar29 = (float)*(undefined8 *)(param_1 + 0x1a);
  fVar30 = (float)((ulong)*(undefined8 *)(param_1 + 0x1a) >> 0x20);
  fVar28 = (float)*(undefined8 *)(param_1 + 0x18);
  fVar32 = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
  fVar41 = SQRT(auVar38._0_4_ + auVar38._4_4_ + auVar40._0_4_ + auVar40._4_4_ +
                param_1[0x16] + param_1[0x16] * param_1[0x17] * param_1[0x17]);
  fVar28 = fVar28 * fVar28;
  fVar32 = fVar32 * fVar32;
  fVar29 = fVar29 * fVar29;
  fVar30 = fVar30 * fVar30;
  auVar39._4_4_ = fVar32;
  auVar39._0_4_ = fVar28;
  auVar39._8_4_ = fVar29;
  auVar39._12_4_ = fVar30;
  auVar40._4_4_ = fVar32;
  auVar40._0_4_ = fVar28;
  auVar40._8_4_ = fVar29;
  auVar40._12_4_ = fVar30;
  auVar39 = NEON_ext(auVar39,auVar40,8,1);
  fVar33 = SQRT(fVar28 + fVar32 + auVar39._0_4_ + auVar39._4_4_ +
                param_1[0x1c] + param_1[0x1c] * param_1[0x1d] * param_1[0x1d]);
  param_1[0x4b] = fVar41;
  param_1[0x4c] = fVar33;
  param_1[0x45] = fVar41;
  param_1[0x46] = fVar33;
  fVar29 = (float)*(undefined8 *)(param_1 + 0x20);
  fVar30 = (float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
  fVar28 = (float)*(undefined8 *)(param_1 + 0x1e);
  fVar32 = (float)((ulong)*(undefined8 *)(param_1 + 0x1e) >> 0x20);
  fVar28 = fVar28 * fVar28;
  fVar32 = fVar32 * fVar32;
  fVar29 = fVar29 * fVar29;
  fVar30 = fVar30 * fVar30;
  auVar4._4_4_ = fVar32;
  auVar4._0_4_ = fVar28;
  auVar4._8_4_ = fVar29;
  auVar4._12_4_ = fVar30;
  auVar5._4_4_ = fVar32;
  auVar5._0_4_ = fVar28;
  auVar5._8_4_ = fVar29;
  auVar5._12_4_ = fVar30;
  auVar39 = NEON_ext(auVar4,auVar5,8,1);
  fVar28 = SQRT(fVar28 + fVar32 + auVar39._0_4_ + auVar39._4_4_ +
                param_1[0x22] + param_1[0x22] * param_1[0x23] * param_1[0x23]);
  param_1[0x4d] = fVar28;
  uVar31 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
  uVar35 = *(undefined8 *)*pauVar1;
  fVar32 = (float)uVar35;
  param_1[0x47] = fVar28;
  uVar14 = _UNK_0040fc48;
  uVar13 = _DAT_0040fc40;
  if (fVar28 <= fVar33) {
    fVar28 = fVar33;
  }
  auVar6._12_4_ = uVar31;
  auVar6._0_12_ = *pauVar1;
  auVar7._12_4_ = uVar31;
  auVar7._0_12_ = *pauVar1;
  auVar39 = NEON_ext(auVar6,auVar7,8,1);
  uVar35 = NEON_fmaxp(uVar35,auVar39._0_8_,4);
  uVar35 = NEON_fmaxp(uVar35,uVar35,4);
  if (fVar28 <= (float)uVar35) {
    fVar28 = (float)uVar35;
  }
  uVar22 = 0;
  pfVar24 = param_1 + 7;
  bVar12 = false;
  param_1[0x52] = 8.40779e-45;
  param_1[0x53] = 0.0;
  param_1[0x50] = 0.0;
  pfVar21 = param_1;
  pfVar25 = param_1;
  do {
    lVar15 = 0;
    lVar26 = 0x43;
    fVar29 = fVar32;
    do {
      fVar30 = pfVar25[lVar26];
      lVar17 = lVar26 + -0x42;
      lVar26 = lVar26 + 1;
      fVar33 = fVar30;
      if (fVar30 <= fVar29) {
        fVar30 = fVar29;
        lVar17 = lVar15;
        fVar33 = fVar32;
      }
      fVar32 = fVar33;
      lVar15 = lVar17;
      uVar23 = uVar22;
      fVar29 = fVar30;
    } while (uVar22 + lVar26 != 0x48);
    while( true ) {
      lVar26 = 6 - uVar23;
      if ((*(long *)(param_1 + 0x52) == 6) &&
         (fVar32 * fVar32 <
          ((fVar28 * 1.1920929e-07 * fVar28 * 1.1920929e-07) / 6.0) * (float)lVar26)) {
        *(ulong *)(param_1 + 0x52) = uVar23;
      }
      lVar17 = lVar15 + uVar23;
      *(long *)(param_1 + uVar23 * 2 + 0x30) = lVar17;
      if (lVar15 != 0) {
        pfVar18 = param_1 + uVar23 * 6;
        pfVar16 = param_1 + lVar17 * 6;
        uVar35 = *(undefined8 *)pfVar18;
        uVar10 = *(undefined8 *)pfVar16;
        uVar11 = *(undefined8 *)(pfVar16 + 2);
        *(undefined8 *)(pfVar16 + 2) = *(undefined8 *)(pfVar18 + 2);
        *(undefined8 *)pfVar16 = uVar35;
        *(undefined8 *)(pfVar18 + 2) = uVar11;
        *(undefined8 *)pfVar18 = uVar10;
        uVar35 = *(undefined8 *)(pfVar18 + 4);
        *(undefined8 *)(pfVar18 + 4) = *(undefined8 *)(pfVar16 + 4);
        *(undefined8 *)(pfVar16 + 4) = uVar35;
        fVar32 = param_1[uVar23 + 0x42];
        param_1[uVar23 + 0x42] = param_1[lVar17 + 0x42];
        param_1[lVar17 + 0x42] = fVar32;
        fVar32 = param_1[uVar23 + 0x48];
        bVar12 = (bool)(bVar12 ^ 1);
        param_1[uVar23 + 0x48] = param_1[lVar17 + 0x48];
        param_1[lVar17 + 0x48] = fVar32;
      }
      pfVar18 = param_1 + uVar23 * 6;
      local_170 = pfVar18 + uVar23;
      local_108 = 5 - uVar23;
      local_110 = local_170 + 1;
      local_118 = 6;
      uStack_140 = 0;
      local_130 = 6;
      uStack_c8 = 0;
      local_b8 = 6;
      uStack_98 = uVar14;
      local_a0 = uVar13;
      local_88 = 6;
      lStack_168 = lVar26;
      local_158 = pfVar18;
      local_148 = param_1;
      uStack_138 = uVar23;
      uStack_128 = uVar23;
      local_f8 = local_170;
      local_e0 = pfVar18;
      local_d0 = param_1;
      local_b0 = uVar23;
      lStack_f0 = lVar26;
      uStack_c0 = uVar23;
      FUN_009a1864(&local_170,&local_110,param_1 + uVar23 + 0x24,&local_74);
      param_1[uVar23 * 7] = local_74;
      if (param_1[0x50] < ABS(local_74)) {
        param_1[0x50] = ABS(local_74);
      }
      uVar27 = 5 - uVar23;
      uVar22 = uVar23 + 1;
      local_170 = param_1 + uVar23 + uVar22 * 6;
      local_110 = pfVar18 + uVar22;
      uStack_140 = 6;
      local_e0 = (float *)0x0;
      local_d0 = (float *)0x6;
      local_b8 = 6;
      lStack_168 = lVar26;
      local_160 = uVar27;
      local_158 = param_1;
      local_150 = uVar23;
      local_148 = (float *)uVar22;
      local_108 = uVar27;
      local_f8 = pfVar18;
      local_e8 = param_1;
      local_d8 = uVar23;
      uStack_c8 = uVar22;
      FUN_00f31ef0(&local_170,&local_110,param_1 + uVar23 + 0x24,param_1 + uVar23 + 0x3d);
      if (uVar23 < 5) {
        pfVar16 = pfVar21;
        pfVar18 = pfVar24;
        uVar19 = uVar22;
        if (uVar27 == 0) {
          lVar26 = 0;
          lVar15 = 0x18;
          do {
            fVar32 = pfVar25[lVar26 + 0x43];
            if (fVar32 != 0.0) {
              fVar29 = ABS(*(float *)((long)pfVar21 + lVar15)) / fVar32;
              fVar29 = (fVar29 + 1.0) * (1.0 - fVar29);
              if (fVar29 <= 0.0) {
                fVar29 = 0.0;
              }
              if (0.00034526698 <
                  (fVar32 / pfVar25[lVar26 + 0x49]) * (fVar32 / pfVar25[lVar26 + 0x49]) * fVar29) {
                fVar32 = fVar32 * SQRT(fVar29);
              }
              else {
                pfVar25[lVar26 + 0x49] = 0.0;
                fVar32 = 0.0;
              }
              pfVar25[lVar26 + 0x43] = fVar32;
            }
            lVar26 = lVar26 + 1;
            lVar15 = lVar15 + 0x18;
          } while (uVar23 + lVar26 != 5);
        }
        else {
          do {
            fVar32 = param_1[uVar19 + 0x42];
            if (fVar32 != 0.0) {
              fVar29 = (ABS(param_1[uVar19 * 6 + uVar23]) / fVar32 + 1.0) *
                       (1.0 - ABS(param_1[uVar19 * 6 + uVar23]) / fVar32);
              if (fVar29 <= 0.0) {
                fVar29 = 0.0;
              }
              if (0.00034526698 <
                  (fVar32 / param_1[uVar19 + 0x48]) * (fVar32 / param_1[uVar19 + 0x48]) * fVar29) {
                fVar32 = fVar32 * SQRT(fVar29);
              }
              else {
                pfVar3 = param_1 + uVar19 * 6 + uVar22;
                if (uVar23 < 2) {
                  fVar30 = (float)*(undefined8 *)(pfVar3 + 2);
                  fVar33 = (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20);
                  fVar32 = (float)*(undefined8 *)pfVar3;
                  fVar29 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                  fVar32 = fVar32 * fVar32;
                  fVar29 = fVar29 * fVar29;
                  fVar30 = fVar30 * fVar30;
                  fVar33 = fVar33 * fVar33;
                  auVar8._4_4_ = fVar29;
                  auVar8._0_4_ = fVar32;
                  auVar8._8_4_ = fVar30;
                  auVar8._12_4_ = fVar33;
                  auVar9._4_4_ = fVar29;
                  auVar9._0_4_ = fVar32;
                  auVar9._8_4_ = fVar30;
                  auVar9._12_4_ = fVar33;
                  auVar39 = NEON_ext(auVar8,auVar9,8,1);
                  fVar32 = fVar32 + fVar29 + auVar39._0_4_ + auVar39._4_4_;
                  uVar20 = uVar27 & 0xfffffffffffffffc;
                  if ((uVar27 & 0xfffffffffffffffc) < uVar27) {
                    do {
                      uVar2 = uVar20 + 1;
                      fVar32 = pfVar18[uVar20] + pfVar18[uVar20] * fVar32;
                      uVar20 = uVar2;
                    } while (uVar23 + uVar2 != 5);
                  }
                }
                else {
                  fVar32 = *pfVar3 * *pfVar3;
                  if (uVar23 != 4) {
                    lVar26 = 8;
                    do {
                      pfVar3 = pfVar16 + lVar26;
                      lVar26 = lVar26 + 1;
                      fVar32 = *pfVar3 + *pfVar3 * fVar32;
                    } while (uVar23 + lVar26 != 0xc);
                  }
                }
                fVar32 = SQRT(fVar32);
                param_1[uVar19 + 0x48] = fVar32;
              }
              param_1[uVar19 + 0x42] = fVar32;
            }
            uVar19 = uVar19 + 1;
            pfVar18 = pfVar18 + 6;
            pfVar16 = pfVar16 + 6;
          } while (uVar19 != 6);
        }
      }
      uVar35 = _DAT_00414930;
      if (uVar22 == 6) {
        pfVar24 = param_1 + 0x2a;
        *(undefined8 *)(param_1 + 0x2c) = _UNK_00414938;
        *(undefined8 *)pfVar24 = uVar35;
        *(undefined8 *)(param_1 + 0x2e) = DAT_00418cc0;
        uVar22 = -(*(ulong *)(param_1 + 0x30) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x30) & 0xffffffff) << 2;
        *pfVar24 = *(float *)((long)pfVar24 + uVar22);
        *(undefined4 *)((long)pfVar24 + uVar22) = 0;
        fVar28 = param_1[0x2b];
        uVar22 = -(*(ulong *)(param_1 + 0x32) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x32) & 0xffffffff) << 2;
        param_1[0x2b] = *(float *)((long)pfVar24 + uVar22);
        *(float *)((long)pfVar24 + uVar22) = fVar28;
        fVar28 = param_1[0x2c];
        uVar22 = -(*(ulong *)(param_1 + 0x34) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x34) & 0xffffffff) << 2;
        param_1[0x2c] = *(float *)((long)pfVar24 + uVar22);
        *(float *)((long)pfVar24 + uVar22) = fVar28;
        fVar28 = param_1[0x2d];
        uVar22 = -(*(ulong *)(param_1 + 0x36) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x36) & 0xffffffff) << 2;
        param_1[0x2d] = *(float *)((long)pfVar24 + uVar22);
        *(float *)((long)pfVar24 + uVar22) = fVar28;
        fVar28 = param_1[0x2e];
        uVar22 = -(*(ulong *)(param_1 + 0x38) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x38) & 0xffffffff) << 2;
        param_1[0x2e] = *(float *)((long)pfVar24 + uVar22);
        *(float *)((long)pfVar24 + uVar22) = fVar28;
        uVar22 = -(*(ulong *)(param_1 + 0x3a) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x3a) & 0xffffffff) << 2;
        fVar28 = param_1[0x2f];
        param_1[0x2f] = *(float *)((long)pfVar24 + uVar22);
        uVar35 = 0xffffffffffffffff;
        if (!bVar12) {
          uVar35 = 1;
        }
        *(float *)((long)pfVar24 + uVar22) = fVar28;
        *(undefined8 *)(param_1 + 0x54) = uVar35;
        *(undefined1 *)(param_1 + 0x4e) = 1;
        return;
      }
      fVar32 = param_1[uVar23 + 0x43];
      pfVar25 = pfVar25 + 1;
      pfVar24 = pfVar24 + 7;
      pfVar21 = pfVar21 + 7;
      if (uVar22 != 5) break;
      lVar15 = 0;
      uVar23 = uVar22;
    }
  } while( true );
}


// ==== 016d6a7c  FUN_016d6a7c  size=136

undefined * FUN_016d6a7c(void)

{
  int iVar1;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  
  if (((DAT_01a4a1a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a4a1a8), iVar1 != 0)) {
                    /* try { // try from 016d6abc to 016d6ac3 has its CatchHandler @ 016d6b18 */
    FUN_016da5d0(auStack_28);
                    /* try { // try from 016d6ac4 to 016d6ad3 has its CatchHandler @ 016d6b04 */
    FUN_016d9890(&DAT_01a4a1b0,auStack_28);
    FUN_016d7884(auStack_28,local_20);
    __cxa_atexit(PTR_FUN_019a7e98,&DAT_01a4a1b0,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a4a1a8);
  }
  return &DAT_01a4a1b0;
}


// ==== 016d6b30  FUN_016d6b30  size=620

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d6b30(byte *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_e8;
  undefined8 local_e7;
  undefined6 uStack_df;
  char cStack_d9;
  char cStack_d8;
  undefined6 uStack_d7;
  undefined1 uStack_d1;
  byte local_d0;
  undefined4 local_cf;
  undefined2 local_cb;
  undefined1 local_c9;
  void *local_c0;
  byte local_b8;
  undefined4 local_b7;
  undefined3 uStack_b3;
  undefined1 local_b0;
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  FUN_016d6a7c();
  local_30 = (char *)FUN_0068b3fc(0x40);
  uStack_38 = _UNK_0040f978;
  local_40 = _DAT_0040f970;
  uVar6 = s___program_data_runtime_common_de_0039594c._16_8_;
  uVar5 = s___program_data_runtime_common_de_0039594c._8_8_;
  uVar4 = s___program_data_runtime_common_de_0039594c._0_8_;
  uVar7 = CONCAT26(s___program_data_runtime_common_de_0039594c._30_2_,
                   s___program_data_runtime_common_de_0039594c._24_6_);
  uVar3 = CONCAT26(s___program_data_runtime_common_de_0039594c._46_2_,
                   CONCAT24(s___program_data_runtime_common_de_0039594c._44_2_,
                            s___program_data_runtime_common_de_0039594c._40_4_));
  uVar2 = CONCAT26(s___program_data_runtime_common_de_0039594c._38_2_,
                   s___program_data_runtime_common_de_0039594c._32_6_);
  local_30[0x30] = 'p';
  local_30[0x31] = 'a';
  local_30[0x32] = 'c';
  local_30[0x33] = 'k';
  *(undefined8 *)(local_30 + 0x18) = uVar7;
  *(undefined8 *)(local_30 + 0x10) = uVar6;
  *(undefined8 *)(local_30 + 0x28) = uVar3;
  *(undefined8 *)(local_30 + 0x20) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar5;
  *(undefined8 *)local_30 = uVar4;
  local_30[0x34] = '\0';
                    /* try { // try from 016d6b84 to 016d6b97 has its CatchHandler @ 016d6ea8 */
  FUN_016d98dc(param_1,&DAT_01a4a1b0,&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
                    /* try { // try from 016d6bd0 to 016d6bd7 has its CatchHandler @ 016d6dbc */
    FUN_016d6ebc(local_a0);
    local_b8 = 0xe;
    local_b7 = 0x746e7572;
    uStack_b3 = 0x656d69;
    local_b0 = 0;
                    /* try { // try from 016d6bfc to 016d6c07 has its CatchHandler @ 016d6db4 */
    FUN_01911874(&local_40,local_a0);
                    /* try { // try from 016d6c08 to 016d6c1f has its CatchHandler @ 016d6e48 */
    uVar7 = FUN_0184716c(&local_40,&local_b8);
    FUN_01911874(local_88,uVar7);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    local_d0 = 0xc;
    local_cf = 0x6d6d6f63;
    local_cb = 0x6e6f;
    local_c9 = 0;
                    /* try { // try from 016d6c50 to 016d6c5b has its CatchHandler @ 016d6dac */
    FUN_01911874(&local_40,local_88);
                    /* try { // try from 016d6c5c to 016d6c73 has its CatchHandler @ 016d6e14 */
    uVar7 = FUN_0184716c(&local_40,&local_d0);
    FUN_01911874(local_70,uVar7);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    uStack_df = CONCAT42(s___program_data_runtime_common_de_0039594c._40_4_,
                         s___program_data_runtime_common_de_0039594c._38_2_);
    local_e7 = CONCAT62(s___program_data_runtime_common_de_0039594c._32_6_,
                        s___program_data_runtime_common_de_0039594c._30_2_);
    local_e8 = 0x2c;
    cStack_d9 = (char)s___program_data_runtime_common_de_0039594c._44_2_;
    cStack_d8 = SUB21(s___program_data_runtime_common_de_0039594c._44_2_,1);
    uStack_d7 = (undefined6)
                (CONCAT44(s___program_data_runtime_common_de_0039594c._48_4_,
                          CONCAT22(s___program_data_runtime_common_de_0039594c._46_2_,
                                   s___program_data_runtime_common_de_0039594c._44_2_)) >> 0x10);
    uStack_d1 = 0;
                    /* try { // try from 016d6ca8 to 016d6cb3 has its CatchHandler @ 016d6d9c */
    FUN_01911874(&local_40,local_70);
                    /* try { // try from 016d6cb4 to 016d6ccb has its CatchHandler @ 016d6dcc */
    uVar7 = FUN_0184716c(&local_40,&local_e8);
    FUN_01911874(&local_58,uVar7);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar7 = CONCAT62(uStack_56,local_58);
    local_58 = 0;
    *(undefined8 *)(param_1 + 0x10) = local_48;
    *(undefined8 *)(param_1 + 8) = uStack_50;
    *(undefined8 *)param_1 = uVar7;
    if ((local_e8 & 1) != 0) {
      free((void *)CONCAT17(uStack_d1,CONCAT61(uStack_d7,cStack_d8)));
    }
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
      return;
    }
  }
  return;
}


// ==== 016d6ebc  FUN_016d6ebc  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d6ebc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  uint local_28 [2];
  
  pcVar5 = (char *)FUN_0068b3fc(0x20);
  uVar4 = _UNK_0040fb98;
  uVar3 = _DAT_0040fb90;
  uVar2 = s__system_etc_handtracking_0039ad19._16_8_;
  uVar1 = s__system_etc_handtracking_0039ad19._8_8_;
  uVar6 = s__system_etc_handtracking_0039ad19._0_8_;
  param_1[2] = pcVar5;
  param_1[1] = uVar4;
  *param_1 = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = uVar2;
  *(undefined8 *)(pcVar5 + 8) = uVar1;
  *(undefined8 *)pcVar5 = uVar6;
  pcVar5[0x18] = '\0';
                    /* try { // try from 016d6f00 to 016d6f0f has its CatchHandler @ 016d6f6c */
  FUN_01846764(local_28,param_1,0);
  if (1 < local_28[0]) {
    return;
  }
  uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 016d6f38 to 016d6f43 has its CatchHandler @ 016d6f5c */
  FUN_019114c0(uVar6,"getRuntimePath(): Default runtime path doesn\'t exist for Android");
                    /* try { // try from 016d6f44 to 016d6f5b has its CatchHandler @ 016d6f6c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016d6f88  FUN_016d6f88  size=764

/* WARNING: Type propagation algorithm not settling */

void FUN_016d6f88(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  byte local_218 [16];
  void *local_208;
  byte local_200;
  char local_1ff [8];
  undefined2 local_1f7;
  void *local_1f0;
  byte local_1e8;
  undefined8 local_1e7;
  undefined1 local_1df;
  void *local_1d8;
  byte local_1d0 [8];
  undefined8 local_1c8;
  void *local_1c0;
  ulong local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  byte local_1a0 [16];
  void *local_190;
  ulong local_188 [2];
  void *local_178 [21];
  undefined1 auStack_d0 [152];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01848f80(local_1d0);
                    /* try { // try from 016d6fb0 to 016d6fbb has its CatchHandler @ 016d72d8 */
  FUN_01911874(&local_1b8,local_1d0);
  local_1e8 = 0x10;
  local_1e7 = 0x786f62706f72642e;
  local_1df = 0;
                    /* try { // try from 016d6fdc to 016d6fe7 has its CatchHandler @ 016d72d0 */
  FUN_01911874(local_188,&local_1b8);
                    /* try { // try from 016d6fe8 to 016d6fff has its CatchHandler @ 016d7398 */
  uVar3 = FUN_0184716c(local_188,&local_1e8);
  FUN_01911874(local_1a0,uVar3);
  if ((local_188[0] & 1) != 0) {
    free(local_178[0]);
  }
  local_200 = 0x12;
  local_1ff[0] = s_info_json_0038e7c1[0];
  local_1ff[1] = s_info_json_0038e7c1[1];
  local_1ff[2] = s_info_json_0038e7c1[2];
  local_1ff[3] = s_info_json_0038e7c1[3];
  local_1ff[4] = s_info_json_0038e7c1[4];
  local_1ff[5] = s_info_json_0038e7c1[5];
  local_1ff[6] = s_info_json_0038e7c1[6];
  local_1ff[7] = s_info_json_0038e7c1[7];
  local_1f7 = 0x6e;
                    /* try { // try from 016d7030 to 016d703b has its CatchHandler @ 016d72c0 */
  FUN_01911874(local_188,local_1a0);
                    /* try { // try from 016d703c to 016d7053 has its CatchHandler @ 016d7350 */
  uVar3 = FUN_0184716c(local_188,&local_200);
  FUN_01911874(local_218,uVar3);
  if ((local_188[0] & 1) != 0) {
    free(local_178[0]);
  }
  if ((local_200 & 1) != 0) {
    free(local_1f0);
  }
  if ((local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  if ((local_1e8 & 1) != 0) {
    free(local_1d8);
  }
  if ((local_1b8 & 1) != 0) {
    free(local_1a8);
  }
  if ((local_1d0[0] & 1) != 0) {
    free(local_1c0);
  }
                    /* try { // try from 016d708c to 016d709b has its CatchHandler @ 016d733c */
  FUN_01846764(local_188,local_218,0);
  if ((uint)local_188[0] < 2) {
                    /* try { // try from 016d71d8 to 016d71df has its CatchHandler @ 016d733c */
    FUN_016d73f8(param_1);
  }
  else {
                    /* try { // try from 016d70a8 to 016d70b7 has its CatchHandler @ 016d72bc */
    FUN_00830e34(local_188,local_218,8);
    local_1d0[0] = 0;
    local_1c8 = 0;
                    /* try { // try from 016d70c0 to 016d7117 has its CatchHandler @ 016d72e8 */
    FUN_00830f48(local_188,local_1d0);
    if ((local_1d0[0] == 1) && (lVar4 = FUN_016d7920(local_1c8,"business"), lVar4 != 0)) {
      pcVar5 = (char *)FUN_006dbfc4(local_1d0,"business");
      if ((*pcVar5 == '\x01') &&
         (lVar4 = FUN_016d7920(*(undefined8 *)(pcVar5 + 8),"path"), lVar4 != 0)) {
                    /* try { // try from 016d711c to 016d7137 has its CatchHandler @ 016d72b8 */
        uVar3 = FUN_006dbfc4(local_1d0,"business");
        uVar3 = FUN_006dbfc4(uVar3,"path");
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = (void *)0x0;
                    /* try { // try from 016d7140 to 016d7147 has its CatchHandler @ 016d72a0 */
        FUN_006decf8(uVar3,&local_1b8);
                    /* try { // try from 016d7148 to 016d7153 has its CatchHandler @ 016d729c */
        FUN_01911874(local_1a0,&local_1b8);
        if ((local_1b8 & 1) != 0) {
          free(local_1a8);
        }
                    /* try { // try from 016d7164 to 016d716f has its CatchHandler @ 016d7284 */
        FUN_01911874(param_1,local_1a0);
        if ((local_1a0[0] & 1) != 0) {
          free(local_190);
        }
      }
      else {
        FUN_016d73f8(param_1);
      }
    }
    else {
                    /* try { // try from 016d7214 to 016d7227 has its CatchHandler @ 016d72e8 */
      FUN_016d73f8(param_1);
    }
    FUN_006df418(&local_1c8,local_1d0[0]);
    puVar2 = PTR_PTR_01998fe8;
    local_188[0] = *(ulong *)PTR_PTR_01998fe8;
    *(undefined8 *)((long)local_188 + *(long *)(local_188[0] - 0x18)) =
         *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
    FUN_018fa9bc(local_178);
    FUN_0068f824(local_188,puVar2 + 8);
    thunk_FUN_018f67a0(auStack_d0);
  }
  if ((local_218[0] & 1) != 0) {
    free(local_208);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016d73f8  FUN_016d73f8  size=216

void FUN_016d73f8(undefined8 param_1)

{
  undefined8 uVar1;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined2 uStack_5f;
  undefined1 uStack_5d;
  undefined4 uStack_5c;
  byte local_58 [16];
  void *local_48;
  byte local_40 [16];
  void *local_30;
  byte local_28 [16];
  void *local_18;
  
  FUN_01848f80(local_58);
                    /* try { // try from 016d740c to 016d7417 has its CatchHandler @ 016d74e0 */
  FUN_01911874(local_40,local_58);
  local_70 = 0x24;
  uStack_5f = 0x296b;
  uStack_67 = (undefined7)s_Dropbox__Facebook__003cb2be._8_8_;
  cStack_60 = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,7);
  local_6f[0] = s_Dropbox__Facebook__003cb2be[0];
  local_6f[1] = s_Dropbox__Facebook__003cb2be[1];
  local_6f[2] = s_Dropbox__Facebook__003cb2be[2];
  local_6f[3] = s_Dropbox__Facebook__003cb2be[3];
  local_6f[4] = s_Dropbox__Facebook__003cb2be[4];
  local_6f[5] = s_Dropbox__Facebook__003cb2be[5];
  local_6f[6] = s_Dropbox__Facebook__003cb2be[6];
  local_6f[7] = s_Dropbox__Facebook__003cb2be[7];
  uStack_5d = 0;
                    /* try { // try from 016d743c to 016d7447 has its CatchHandler @ 016d74d0 */
  FUN_01911874(local_28,local_40);
                    /* try { // try from 016d7448 to 016d745f has its CatchHandler @ 016d74f0 */
  uVar1 = FUN_0184716c(local_28,&local_70);
  FUN_01911874(param_1,uVar1);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT44(uStack_5c,CONCAT13(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  if ((local_58[0] & 1) == 0) {
    s_Dropbox__Facebook__003cb2be[0] = (char)s_Dropbox__Facebook__003cb2be._0_8_;
    s_Dropbox__Facebook__003cb2be[1] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,1);
    s_Dropbox__Facebook__003cb2be[2] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,2);
    s_Dropbox__Facebook__003cb2be[3] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,3);
    s_Dropbox__Facebook__003cb2be[4] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,4);
    s_Dropbox__Facebook__003cb2be[5] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,5);
    s_Dropbox__Facebook__003cb2be[6] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,6);
    s_Dropbox__Facebook__003cb2be[7] = SUB81(s_Dropbox__Facebook__003cb2be._0_8_,7);
    s_Dropbox__Facebook__003cb2be[8] = (char)s_Dropbox__Facebook__003cb2be._8_8_;
    s_Dropbox__Facebook__003cb2be[9] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,1);
    s_Dropbox__Facebook__003cb2be[10] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,2);
    s_Dropbox__Facebook__003cb2be[0xb] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,3);
    s_Dropbox__Facebook__003cb2be[0xc] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,4);
    s_Dropbox__Facebook__003cb2be[0xd] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,5);
    s_Dropbox__Facebook__003cb2be[0xe] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,6);
    s_Dropbox__Facebook__003cb2be[0xf] = SUB81(s_Dropbox__Facebook__003cb2be._8_8_,7);
    return;
  }
  free(local_48);
  return;
}


// ==== 016d755c  FUN_016d755c  size=564

/* WARNING: Type propagation algorithm not settling */

void FUN_016d755c(undefined8 *param_1,byte *param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8;
  char local_a7 [8];
  undefined7 uStack_9f;
  char cStack_98;
  undefined2 uStack_97;
  undefined1 uStack_95;
  undefined4 uStack_94;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  ulong uStack_58;
  void *local_50;
  byte local_48 [8];
  long local_40;
  void *local_38;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  FUN_01847f5c(local_48);
  if ((local_48[0] & 1) == 0) {
    if (1 < local_48[0]) {
LAB_016d76c4:
      FUN_01911874(param_1,param_2);
      return;
    }
  }
  else {
    free(local_38);
    if (local_40 != 0) goto LAB_016d76c4;
  }
  FUN_016d6a7c();
  local_a8 = 0x24;
  uStack_97 = 0x736b;
  uStack_9f = (undefined7)s___trained_networks_0037b9e7._8_8_;
  cStack_98 = SUB81(s___trained_networks_0037b9e7._8_8_,7);
  local_a7[0] = s___trained_networks_0037b9e7[0];
  local_a7[1] = s___trained_networks_0037b9e7[1];
  local_a7[2] = s___trained_networks_0037b9e7[2];
  local_a7[3] = s___trained_networks_0037b9e7[3];
  local_a7[4] = s___trained_networks_0037b9e7[4];
  local_a7[5] = s___trained_networks_0037b9e7[5];
  local_a7[6] = s___trained_networks_0037b9e7[6];
  local_a7[7] = s___trained_networks_0037b9e7[7];
  uStack_95 = 0;
                    /* try { // try from 016d75d0 to 016d75db has its CatchHandler @ 016d781c */
  FUN_01911874(local_c0,param_3);
                    /* try { // try from 016d75dc to 016d75e7 has its CatchHandler @ 016d7814 */
  FUN_01911874(local_48,&local_a8);
                    /* try { // try from 016d75e8 to 016d75ff has its CatchHandler @ 016d7848 */
  uVar2 = FUN_0184716c(local_48,local_c0);
  FUN_01911874(local_90,uVar2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 016d7610 to 016d761b has its CatchHandler @ 016d780c */
  FUN_01911874(local_48,local_90);
                    /* try { // try from 016d761c to 016d7633 has its CatchHandler @ 016d7824 */
  uVar2 = FUN_0184716c(local_48,param_2);
  FUN_01911874(local_78,uVar2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 016d7644 to 016d7657 has its CatchHandler @ 016d77f8 */
  FUN_016d98dc(&local_60,&DAT_01a4a1b0,local_78);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
  if ((local_a8 & 1) != 0) {
    free((void *)CONCAT44(uStack_94,CONCAT13(uStack_95,CONCAT21(uStack_97,cStack_98))));
  }
  uVar1 = (ulong)(local_60 >> 1);
  if ((local_60 & 1) != 0) {
    uVar1 = uStack_58;
  }
  if (uVar1 == 0) {
                    /* try { // try from 016d7718 to 016d7723 has its CatchHandler @ 016d77a0 */
    FUN_018465d4(local_78,0);
                    /* try { // try from 016d7724 to 016d772f has its CatchHandler @ 016d7790 */
    FUN_01911874(local_48,local_78);
                    /* try { // try from 016d7730 to 016d7747 has its CatchHandler @ 016d77b0 */
    uVar2 = FUN_0184716c(local_48,param_2);
    FUN_01911874(param_1,uVar2);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  else {
    param_1[2] = local_50;
    param_1[1] = uStack_58;
    *param_1 = CONCAT71(uStack_5f,local_60);
  }
  return;
}


// ==== 016d7884  FUN_016d7884  size=156

void FUN_016d7884(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_016d7884(param_1,*param_2);
  FUN_016d7884(param_1,param_2[1]);
  pbVar2 = (byte *)param_2[7];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[8];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x20;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -0x10));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_2[7];
    }
    param_2[8] = pbVar2;
    free(pbVar3);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return;
}


// ==== 016d7920  FUN_016d7920  size=328

long FUN_016d7920(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  plVar6 = (long *)*(long *)(param_1 + 8);
  plVar1 = (long *)(param_1 + 8);
joined_r0x016d7934:
  do {
    plVar7 = plVar6;
    if (plVar7 == (long *)0x0) goto LAB_016d79ec;
    iVar2 = FUN_019123d4(plVar7 + 4,param_2);
    if (iVar2 < 1) {
      iVar2 = FUN_019123d4(plVar7 + 4,param_2);
      if (iVar2 < 0) {
        plVar6 = (long *)plVar7[1];
        goto joined_r0x016d7934;
      }
      plVar8 = (long *)*plVar7;
      plVar6 = plVar7;
      if (plVar8 == (long *)0x0) {
        plVar7 = (long *)plVar7[1];
      }
      else {
        do {
          uVar3 = FUN_019123d4(plVar8 + 4,param_2);
          if (-1 < (int)uVar3) {
            plVar6 = plVar8;
          }
          plVar8 = (long *)plVar8[uVar3 >> 0x1f];
        } while (plVar8 != (long *)0x0);
        plVar7 = (long *)plVar7[1];
      }
      for (; plVar7 != (long *)0x0; plVar7 = (long *)plVar7[iVar2 < 1]) {
        iVar2 = FUN_019123d4(plVar7 + 4,param_2);
        plVar8 = plVar7;
        if (iVar2 < 1) {
          plVar8 = plVar1;
        }
        plVar1 = plVar8;
      }
      if (plVar6 == plVar1) {
LAB_016d79ec:
        lVar4 = 0;
      }
      else {
        lVar4 = 0;
        do {
          plVar7 = (long *)plVar6[1];
          if ((long *)plVar6[1] == (long *)0x0) {
            plVar7 = plVar6 + 2;
            plVar8 = (long *)*plVar7;
            if ((long *)*plVar8 != plVar6) {
              do {
                lVar5 = *plVar7;
                plVar7 = (long *)(lVar5 + 0x10);
                plVar8 = (long *)*plVar7;
              } while (*plVar8 != lVar5);
            }
          }
          else {
            do {
              plVar8 = plVar7;
              plVar7 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          lVar4 = lVar4 + 1;
          plVar6 = plVar8;
        } while (plVar8 != plVar1);
      }
      return lVar4;
    }
    plVar6 = (long *)*plVar7;
    plVar1 = plVar7;
  } while( true );
}


// ==== 016d7aa8  FUN_016d7aa8  size=1908

/* WARNING: Type propagation algorithm not settling */

void FUN_016d7aa8(byte *param_1,long *param_2,undefined8 param_3)

{
  byte *__s1;
  long lVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__ptr;
  byte bVar5;
  long *plVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  byte local_200 [16];
  void *local_1f0;
  byte local_1e8 [16];
  void *local_1d8;
  byte local_1d0 [16];
  void *local_1c0;
  byte local_1b8;
  undefined1 uStack_1b7;
  undefined6 uStack_1b6;
  undefined8 uStack_1b0;
  void *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  byte local_180 [16];
  void *local_170;
  long local_168;
  long lStack_160;
  byte local_158 [16];
  void *local_148;
  long local_140;
  long lStack_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  byte local_110 [16];
  void *local_100;
  long local_f8;
  long lStack_f0;
  byte local_e8 [16];
  void *local_d8;
  long local_d0;
  long lStack_c8;
  void *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  long local_98;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  byte local_78;
  undefined1 uStack_77;
  undefined2 uStack_76;
  undefined4 uStack_74;
  ulong uStack_70;
  void *local_68;
  undefined8 *puVar14;
  
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = (undefined8 *)0x0;
  local_98 = 0;
  local_a0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  local_c0 = (void *)0x0;
                    /* try { // try from 016d7ae4 to 016d7aef has its CatchHandler @ 016d82e0 */
  FUN_01847800(local_e8,param_3);
                    /* try { // try from 016d7af0 to 016d7aff has its CatchHandler @ 016d82d0 */
  FUN_01847a30(local_110,param_3);
  lVar15 = *param_2;
  while( true ) {
    if ((lVar15 == 0) || (local_d0 == local_f8 && lStack_c8 == lStack_f0)) break;
                    /* try { // try from 016d7b78 to 016d7b83 has its CatchHandler @ 016d8364 */
    FUN_01911874(&local_78,local_e8);
    plVar16 = (long *)(lVar15 + 8);
    plVar19 = (long *)*plVar16;
    plVar18 = plVar16;
    plVar6 = plVar16;
    if (plVar19 != (long *)0x0) {
      do {
        uVar8 = FUN_01847530(plVar19 + 4,&local_78);
        if (-1 < (int)uVar8) {
          plVar18 = plVar19;
        }
        plVar19 = (long *)plVar19[uVar8 >> 0x1f];
      } while (plVar19 != (long *)0x0);
      if ((plVar18 != plVar16) && (iVar9 = FUN_01847530(&local_78,plVar18 + 4), -1 < iVar9)) {
        plVar6 = plVar18;
      }
    }
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
    if (plVar6 == plVar16) break;
    lVar15 = plVar6[7];
                    /* try { // try from 016d7bfc to 016d7c33 has its CatchHandler @ 016d84d0 */
    FUN_0184716c(&local_90,local_e8);
    uVar3 = 0;
    if ((long)local_b0 - (long)puStack_b8 != 0) {
      uVar3 = ((long)local_b0 - (long)puStack_b8) * 0x40 - 1;
    }
    uVar11 = local_98 + local_a0;
    if (uVar3 == uVar11) {
      FUN_016d9c64(&local_c0);
      uVar11 = local_a0 + local_98;
    }
    *(long *)(*(long *)((long)puStack_b8 + (uVar11 >> 6 & 0x3fffffffffffff8)) + (uVar11 & 0x1ff) * 8
             ) = lVar15;
    local_98 = local_98 + 1;
                    /* try { // try from 016d7b4c to 016d7b53 has its CatchHandler @ 016d84d0 */
    FUN_0184870c(local_e8);
  }
  local_130 = 0;
  uStack_128 = 0;
  local_120 = (void *)0x0;
                    /* try { // try from 016d7c40 to 016d7c4b has its CatchHandler @ 016d82c0 */
  FUN_01911874(local_158,local_e8);
  lStack_138 = lStack_c8;
  local_140 = local_d0;
                    /* try { // try from 016d7c54 to 016d7c5f has its CatchHandler @ 016d82b0 */
  FUN_01911874(local_180,local_110);
  lStack_160 = lStack_f0;
  local_168 = local_f8;
  while ((local_140 != local_168 || (lStack_138 != lStack_160))) {
                    /* try { // try from 016d7c88 to 016d7c9b has its CatchHandler @ 016d83ac */
    FUN_0184716c(&local_130,local_158);
    FUN_0184870c(local_158);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  puVar7 = PTR_PTR_019a7ea8;
  do {
    if (local_98 == 0) {
LAB_016d8178:
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      break;
    }
    lVar12 = local_98 + -1;
    lVar15 = local_98 + local_a0;
    lVar1 = 0;
    if ((long)local_b0 - (long)puStack_b8 != 0) {
      lVar1 = ((long)local_b0 - (long)puStack_b8) * 0x40 + -1;
    }
    lVar17 = *(long *)(*(long *)((long)puStack_b8 +
                                ((ulong)(local_a0 + lVar12) >> 6 & 0x3fffffffffffff8)) +
                      (local_a0 + lVar12 & 0x1ffU) * 8);
    local_98 = lVar12;
    if (0x3ff < (lVar1 - lVar15) + 1U) {
      free((void *)local_b0[-1]);
      local_b0 = local_b0 + -1;
    }
    if (*(char *)(lVar17 + 0x30) != '\0') {
      if ((puVar7[0x10] & 0xf) != 0) {
                    /* try { // try from 016d8158 to 016d8177 has its CatchHandler @ 016d82ac */
        FUN_00886f9c(PTR_PTR_019a7ea8,1,"Infinite recursion detected for symbolic path {}",0x30,
                     &local_90);
      }
      goto LAB_016d8178;
    }
    lVar15 = *(long *)(lVar17 + 0x18);
    lVar1 = *(long *)(lVar17 + 0x20);
    *(undefined1 *)(lVar17 + 0x30) = 1;
    for (; lVar15 != lVar1; lVar15 = lVar15 + 0x20) {
      local_1a0 = 0;
      uStack_198 = 0;
      local_190 = (void *)0x0;
                    /* try { // try from 016d7e14 to 016d7e27 has its CatchHandler @ 016d80b0 */
      FUN_016d8560(&local_78,param_2 + 0x22,param_2 + 2,lVar15);
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
      local_1a0 = CONCAT44(uStack_74,CONCAT22(uStack_76,CONCAT11(uStack_77,local_78)));
      uStack_198 = uStack_70;
      local_190 = local_68;
      uVar3 = (ulong)(local_78 >> 1);
      if ((local_78 & 1) != 0) {
        uVar3 = uStack_70;
      }
      if (uVar3 == 0) {
        iVar9 = 0xd;
        if ((local_78 & 1) != 0) goto LAB_016d8134;
      }
      else {
                    /* try { // try from 016d7e60 to 016d7e6b has its CatchHandler @ 016d84e0 */
        FUN_01911874(&local_78,&local_1a0);
                    /* try { // try from 016d7e6c to 016d7e83 has its CatchHandler @ 016d84fc */
        uVar10 = FUN_0184716c(&local_78,&local_130);
        FUN_01911874(param_1,uVar10);
        if ((local_78 & 1) != 0) {
          free(local_68);
        }
        __s1 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          __s1 = *(byte **)(param_1 + 0x10);
        }
        iVar9 = strncmp((char *)__s1,"//",2);
        if (iVar9 == 0) {
                    /* try { // try from 016d7ed4 to 016d7ee3 has its CatchHandler @ 016d84cc */
          FUN_016d7aa8(&local_78,param_2,param_1);
          if ((*param_1 & 1) != 0) {
            free(*(void **)(param_1 + 0x10));
          }
          *(void **)(param_1 + 0x10) = local_68;
          *(ulong *)(param_1 + 8) = uStack_70;
          *(ulong *)param_1 = CONCAT44(uStack_74,CONCAT22(uStack_76,CONCAT11(uStack_77,local_78)));
        }
        else {
                    /* try { // try from 016d7eb4 to 016d7ebf has its CatchHandler @ 016d84e8 */
          FUN_01847f5c(&local_78,param_1);
          uVar3 = uStack_70;
          if ((local_78 & 1) == 0) {
            if (local_78 < 2) {
LAB_016d7f14:
              if (*(int *)(lVar15 + 0x18) == 2) {
                if ((long *)param_2[0x20] == (long *)0x0) {
                    /* try { // try from 016d7fe8 to 016d7fef has its CatchHandler @ 016d830c */
                  FUN_018465d4(local_200);
                }
                else {
                    /* try { // try from 016d7f58 to 016d7f5f has its CatchHandler @ 016d830c */
                  (**(code **)(*(long *)param_2[0x20] + 0x30))(local_200);
                }
                    /* try { // try from 016d7ff0 to 016d7fff has its CatchHandler @ 016d8338 */
                FUN_016d9308(&local_78,local_200,param_1);
                if ((*param_1 & 1) != 0) {
                  free(*(void **)(param_1 + 0x10));
                }
                uVar2 = CONCAT11(uStack_77,local_78);
                local_78 = 0;
                uStack_77 = 0;
                *(void **)(param_1 + 0x10) = local_68;
                *(ulong *)(param_1 + 8) = uStack_70;
                *(ulong *)param_1 = CONCAT44(uStack_74,CONCAT22(uStack_76,uVar2));
                __ptr = local_1f0;
                bVar5 = local_200[0];
              }
              else {
                if (*(int *)(lVar15 + 0x18) != 1) goto LAB_016d8034;
                if ((char)param_2[0x12] == '\0') {
                    /* try { // try from 016d7f64 to 016d7f6b has its CatchHandler @ 016d8300 */
                  FUN_01848b04(&local_78);
                    /* try { // try from 016d7f6c to 016d7f77 has its CatchHandler @ 016d82e8 */
                  FUN_01911874(local_1e8,&local_78);
                  if ((local_78 & 1) != 0) {
                    free(local_68);
                  }
                }
                else {
                    /* try { // try from 016d7f34 to 016d7f3f has its CatchHandler @ 016d8300 */
                  FUN_01911874(local_1e8,param_2 + 0xf);
                }
                    /* try { // try from 016d7f88 to 016d7f93 has its CatchHandler @ 016d8304 */
                FUN_0184838c(local_1d0,local_1e8);
                    /* try { // try from 016d7f94 to 016d7fa3 has its CatchHandler @ 016d8310 */
                FUN_016d9308(&local_1b8,local_1d0,param_1);
                if ((*param_1 & 1) != 0) {
                  free(*(void **)(param_1 + 0x10));
                }
                uVar2 = CONCAT11(uStack_1b7,local_1b8);
                local_1b8 = 0;
                uStack_1b7 = 0;
                *(void **)(param_1 + 0x10) = local_1a8;
                *(undefined8 *)(param_1 + 8) = uStack_1b0;
                *(ulong *)param_1 = CONCAT62(uStack_1b6,uVar2);
                __ptr = local_1d8;
                bVar5 = local_1e8[0];
                if ((local_1d0[0] & 1) != 0) {
                  free(local_1c0);
                  __ptr = local_1d8;
                  bVar5 = local_1e8[0];
                }
              }
              if ((bVar5 & 1) != 0) {
                free(__ptr);
              }
            }
          }
          else {
            free(local_68);
            if (uVar3 == 0) goto LAB_016d7f14;
          }
        }
LAB_016d8034:
                    /* try { // try from 016d8034 to 016d8043 has its CatchHandler @ 016d84e8 */
        FUN_01846764(&local_78,param_1,0);
        if (CONCAT22(uStack_76,CONCAT11(uStack_77,local_78)) < 2) {
          if ((*param_1 & 1) != 0) {
            free(*(void **)(param_1 + 0x10));
          }
          iVar9 = 0;
        }
        else {
          if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                    /* try { // try from 016d8064 to 016d807f has its CatchHandler @ 016d83a8 */
            FUN_016d9e60(puVar7,3,"Resolved {} as {}",0x11,param_3,param_1);
          }
          iVar9 = 1;
        }
        if ((local_1a0 & 1) != 0) {
LAB_016d8134:
          free(local_190);
        }
      }
      if ((iVar9 != 0xd) && (iVar9 != 0)) goto LAB_016d7cfc;
    }
                    /* try { // try from 016d7d88 to 016d7d93 has its CatchHandler @ 016d8350 */
    FUN_018483e4(&local_1b8,&local_90);
                    /* try { // try from 016d7d94 to 016d7d9f has its CatchHandler @ 016d8354 */
    FUN_01911874(&local_78,&local_1b8);
                    /* try { // try from 016d7da0 to 016d7db7 has its CatchHandler @ 016d8374 */
    uVar10 = FUN_0184716c(&local_78,&local_130);
    FUN_01911874(&local_1a0,uVar10);
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    local_130 = local_1a0;
    uStack_128 = uStack_198;
    local_120 = local_190;
    local_1a0 = local_1a0 & 0xffffffffffff0000;
    if ((local_1b8 & 1) != 0) {
      free(local_1a8);
    }
                    /* try { // try from 016d7cf0 to 016d7cf7 has its CatchHandler @ 016d835c */
    FUN_01847a58(&local_90);
    iVar9 = 0;
LAB_016d7cfc:
    *(undefined1 *)(lVar17 + 0x30) = 0;
  } while (iVar9 == 0);
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_110[0] & 1) != 0) {
    free(local_100);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  local_98 = 0;
  lVar15 = (long)local_b0 - (long)puStack_b8;
  puVar4 = local_b0;
  while (uVar3 = lVar15 >> 3, local_b0 = puVar4, 2 < uVar3) {
    free((void *)*puStack_b8);
    puStack_b8 = puStack_b8 + 1;
    puVar4 = local_b0;
    lVar15 = (long)local_b0 - (long)puStack_b8;
  }
  if (uVar3 == 1) {
    local_a0 = 0x100;
  }
  else if (uVar3 == 2) {
    local_a0 = 0x200;
  }
  puVar13 = puStack_b8;
  if (puStack_b8 != puVar4) {
    do {
      puVar14 = puVar13 + 1;
      free((void *)*puVar13);
      puVar13 = puVar14;
    } while (puVar4 != puVar14);
    if ((long)local_b0 - (long)puStack_b8 != 0) {
      local_b0 = local_b0 + (((long)local_b0 - (long)puStack_b8) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_c0 != (void *)0x0) {
    free(local_c0);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  return;
}


// ==== 016d8560  FUN_016d8560  size=2844

/* WARNING: Type propagation algorithm not settling */

void FUN_016d8560(undefined8 param_1,undefined8 param_2,long param_3,byte *param_4)

{
  undefined *puVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined *puVar4;
  byte bVar5;
  undefined8 *puVar6;
  bool bVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined *local_350;
  undefined *puStack_348;
  void *local_340;
  void *local_330;
  void *pvStack_328;
  undefined8 uStack_320;
  undefined1 local_318;
  undefined7 uStack_317;
  undefined1 uStack_310;
  undefined8 uStack_30f;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined1 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined1 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2c8;
  undefined *local_2b8 [9];
  ulong local_270;
  undefined8 uStack_268;
  void *local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  undefined *local_248 [3];
  undefined8 uStack_230;
  undefined4 auStack_228 [30];
  void *local_1b0 [3];
  char local_198;
  undefined7 local_197;
  undefined1 uStack_190;
  undefined8 uStack_18f;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  ulong local_158;
  ulong uStack_150;
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_128;
  undefined4 auStack_120 [30];
  ulong local_a8;
  ulong local_a0;
  undefined1 *local_98;
  byte local_90 [16];
  void *local_80;
  ulong local_78;
  ulong local_70;
  undefined1 *local_68;
  
  puVar9 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  puVar4 = *(undefined **)(PTR_PTR_01997f68 + 8);
  uVar13 = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  ppuVar8 = local_2b8 + 1;
  local_2b8[0] = puVar4;
  local_248[0] = puVar1;
  *(undefined8 *)((long)local_2b8 + *(long *)(puVar4 + -0x18)) = uVar13;
  lVar14 = *(long *)(local_2b8[0] + -0x18);
                    /* try { // try from 016d85cc to 016d85d7 has its CatchHandler @ 016d91ec */
  FUN_018f68dc((long)local_2b8 + lVar14,ppuVar8);
  local_2b8[0] = puVar9 + 0x18;
  *(undefined8 *)((long)&uStack_230 + lVar14) = 0;
  *(undefined4 *)((long)auStack_228 + lVar14) = 0xffffffff;
  local_248[0] = puVar1;
                    /* try { // try from 016d85f4 to 016d85fb has its CatchHandler @ 016d91d8 */
  FUN_018f6ed4(ppuVar8);
  local_300 = 0;
  uStack_2f8 = 0;
  local_2b8[1] = PTR_DAT_01997938 + 0x10;
  local_2f0 = 0;
  local_2e8 = 0;
  uStack_2e0 = 0;
  local_2d8 = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  pvStack_328 = (void *)0x0;
  local_330 = (void *)0x0;
  local_318 = 0;
  uStack_320 = 0;
  uStack_30f = 0;
  uStack_317 = 0;
  uStack_310 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_260 = (void *)0x0;
  local_250 = 0x10;
  uVar11 = *(ulong *)(param_4 + 8);
  pbVar23 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar23 = param_4 + 1;
    uVar11 = (ulong)(*param_4 >> 1);
  }
  pbVar2 = pbVar23 + uVar11;
  if (uVar11 == 0) {
joined_r0x016d8e38:
    for (; pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
      uVar11 = (ulong)local_1b0[0] >> 8;
      local_1b0[0] = (void *)CONCAT71((int7)uVar11,*pbVar23);
                    /* try { // try from 016d8e44 to 016d8e53 has its CatchHandler @ 016d9260 */
      FUN_01910e40(local_2b8,local_1b0,1);
    }
  }
  else {
    do {
      local_180 = 0;
      uStack_178 = 0;
      local_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = local_158 & 0xffffffffffffff00;
      uStack_150 = uStack_150 & 0xffffffffffffff00;
      local_148 = 0;
      local_1b0[1] = (undefined *)0x0;
      local_1b0[0] = (undefined *)0x0;
      local_198 = '\0';
      local_1b0[2] = (void *)0x0;
      uStack_18f = 0;
      local_197 = 0;
      uStack_190 = 0;
                    /* try { // try from 016d871c to 016d874f has its CatchHandler @ 016d927c */
      uVar11 = FUN_00c1c664(param_2,pbVar23,pbVar2,local_1b0,0);
      FUN_00c1c8b4(&local_330,pbVar23,pbVar2,local_1b0,0);
      if ((undefined *)local_1b0[0] != (undefined *)0x0) {
        local_1b0[1] = local_1b0[0];
        free(local_1b0[0]);
      }
      if ((uVar11 & 1) == 0) goto joined_r0x016d8e38;
                    /* try { // try from 016d8764 to 016d876f has its CatchHandler @ 016d9248 */
      FUN_016d98e4(local_2b8,&local_300);
      local_350 = (undefined *)0x0;
      puStack_348 = (undefined *)0x0;
      local_340 = (void *)0x0;
      puVar18 = (undefined8 *)((long)local_330 + 0x30);
      if ((ulong)(((long)pvStack_328 - (long)local_330 >> 3) * -0x5555555555555555) < 3) {
        puVar18 = (undefined8 *)&local_318;
      }
                    /* try { // try from 016d8794 to 016d87cb has its CatchHandler @ 016d9268 */
      iVar10 = FUN_016d9a60(puVar18,"nimble");
      if (iVar10 == 0) {
        uVar11 = ((long)pvStack_328 - (long)local_330 >> 3) * -0x5555555555555555;
        pcVar3 = (char *)((long)local_330 + 0x58);
        if (uVar11 < 4) {
          pcVar3 = (char *)((long)&uStack_30f + 7);
        }
        if (*pcVar3 == '\0') {
          local_a0 = 0;
          local_a8 = 0;
          local_98 = (undefined1 *)0x0;
          local_a8._0_1_ = 0;
        }
        else {
          puVar18 = (undefined8 *)((long)local_330 + 0x50);
          puVar19 = (undefined8 *)((long)local_330 + 0x48);
          if (uVar11 < 4) {
            puVar18 = (undefined8 *)&uStack_310;
            puVar19 = (undefined8 *)&local_318;
          }
          puVar21 = (undefined1 *)*puVar19;
          puVar24 = (undefined1 *)*puVar18;
          uVar11 = (long)puVar24 - (long)puVar21;
          if (0xffffffffffffffef < uVar11) {
                    /* try { // try from 016d906c to 016d9073 has its CatchHandler @ 016d9218 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_a8);
          }
          if (uVar11 < 0x17) {
            local_a8 = CONCAT71(local_a8._1_7_,(char)((int)uVar11 << 1));
            puVar15 = (undefined1 *)((ulong)&local_a8 | 1);
          }
          else {
            uVar20 = uVar11 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016d88e4 to 016d88eb has its CatchHandler @ 016d91f4 */
            local_98 = (undefined1 *)FUN_0068b3fc(uVar20);
            local_a8 = uVar20 | 1;
            local_a0 = uVar11;
            puVar15 = local_98;
          }
          if (puVar21 != puVar24) {
            if ((0x1f < uVar11) && ((puVar24 <= puVar15 || (puVar15 + uVar11 <= puVar21)))) {
              uVar17 = uVar11 & 0xffffffffffffffe0;
              puVar18 = (undefined8 *)(puVar21 + 0x10);
              puVar16 = puVar15 + uVar17;
              puVar21 = puVar21 + uVar17;
              puVar19 = (undefined8 *)(puVar15 + 0x10);
              uVar20 = uVar17;
              do {
                puVar6 = puVar18 + -1;
                uVar25 = puVar18[-2];
                uVar27 = puVar18[1];
                uVar26 = *puVar18;
                puVar18 = puVar18 + 4;
                uVar20 = uVar20 - 0x20;
                puVar19[-1] = *puVar6;
                puVar19[-2] = uVar25;
                puVar19[1] = uVar27;
                *puVar19 = uVar26;
                puVar19 = puVar19 + 4;
              } while (uVar20 != 0);
              puVar15 = puVar16;
              if (uVar11 == uVar17) goto LAB_016d89cc;
            }
            do {
              puVar22 = puVar21 + 1;
              puVar16 = puVar15 + 1;
              *puVar15 = *puVar21;
              puVar15 = puVar16;
              puVar21 = puVar22;
            } while (puVar24 != puVar22);
          }
LAB_016d89cc:
          *puVar15 = 0;
        }
        uVar20 = (ulong)((byte)local_a8 >> 1);
        uVar11 = uVar20;
        if (((byte)local_a8 & 1) != 0) {
          uVar11 = local_a0;
        }
        bVar5 = (byte)local_a8;
        if (uVar11 == 0xd) {
                    /* try { // try from 016d89f4 to 016d8a0f has its CatchHandler @ 016d9204 */
          iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,"APP_DATA_PATH",0xd);
          if (iVar10 != 0) {
            uVar20 = (ulong)((byte)local_a8 >> 1);
            bVar5 = (byte)local_a8;
            goto LAB_016d8a24;
          }
          if (*(char *)(param_3 + 0x40) == '\0') {
            FUN_0184905c(&local_78);
                    /* try { // try from 016d8bfc to 016d8c07 has its CatchHandler @ 016d90bc */
            FUN_01911874(local_1b0,&local_78);
            if ((local_78 & 1) != 0) {
              free(local_68);
            }
          }
          else {
                    /* try { // try from 016d8b70 to 016d8bfb has its CatchHandler @ 016d921c */
            FUN_01911874(local_1b0,param_3 + 0x28);
          }
                    /* try { // try from 016d8c18 to 016d8c23 has its CatchHandler @ 016d9114 */
          FUN_01912554(&local_350,local_1b0);
LAB_016d8dd4:
          pvVar12 = local_1b0[2];
          if (((ulong)local_1b0[0] & 1) != 0) {
LAB_016d8de0:
            free(pvVar12);
          }
LAB_016d8de4:
          bVar7 = true;
        }
        else {
LAB_016d8a24:
          uVar11 = uVar20;
          if ((bVar5 & 1) != 0) {
            uVar11 = local_a0;
          }
          if (uVar11 == 3) {
                    /* try { // try from 016d8a34 to 016d8a4f has its CatchHandler @ 016d9200 */
            iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,&DAT_003b2173,3);
            if (iVar10 == 0) {
              if (*(long **)(param_3 + 0xf0) == (long *)0x0) {
                    /* try { // try from 016d8d00 to 016d8d07 has its CatchHandler @ 016d921c */
                FUN_018465d4(local_1b0);
              }
              else {
                (**(code **)(**(long **)(param_3 + 0xf0) + 0x30))(local_1b0);
              }
                    /* try { // try from 016d8d08 to 016d8d13 has its CatchHandler @ 016d910c */
              FUN_01912554(&local_350,local_1b0);
              goto LAB_016d8dd4;
            }
            uVar20 = (ulong)((byte)local_a8 >> 1);
            bVar5 = (byte)local_a8;
          }
          uVar11 = uVar20;
          if ((bVar5 & 1) != 0) {
            uVar11 = local_a0;
          }
          if (uVar11 == 0xc) {
                    /* try { // try from 016d8a74 to 016d8a8f has its CatchHandler @ 016d91f8 */
            iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,"DROPBOX_PATH",0xc);
            if (iVar10 == 0) {
              if (*(char *)(param_3 + 0x60) == '\0') {
                    /* try { // try from 016d8d18 to 016d8d1f has its CatchHandler @ 016d921c */
                FUN_016d6f88(local_1b0);
              }
              else {
                FUN_01911874(local_1b0,param_3 + 0x48);
              }
                    /* try { // try from 016d8d20 to 016d8d2b has its CatchHandler @ 016d9108 */
              FUN_01912554(&local_350,local_1b0);
              goto LAB_016d8dd4;
            }
            uVar20 = (ulong)((byte)local_a8 >> 1);
            bVar5 = (byte)local_a8;
          }
          uVar11 = uVar20;
          if ((bVar5 & 1) != 0) {
            uVar11 = local_a0;
          }
          if (uVar11 == 0xf) {
                    /* try { // try from 016d8ab4 to 016d8acf has its CatchHandler @ 016d91a0 */
            iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,"EXECUTABLE_PATH",0xf);
            if (iVar10 != 0) {
              uVar20 = (ulong)((byte)local_a8 >> 1);
              bVar5 = (byte)local_a8;
              goto LAB_016d8ae4;
            }
            if (*(char *)(param_3 + 0x80) == '\0') {
                    /* try { // try from 016d8d30 to 016d8d37 has its CatchHandler @ 016d921c */
              FUN_01848b04(local_1b0);
                    /* try { // try from 016d8d38 to 016d8d43 has its CatchHandler @ 016d90b4 */
              FUN_01911874(local_90,local_1b0);
              if (((ulong)local_1b0[0] & 1) != 0) {
                free(local_1b0[2]);
              }
            }
            else {
              FUN_01911874(local_90,param_3 + 0x68);
            }
                    /* try { // try from 016d8d54 to 016d8d5f has its CatchHandler @ 016d90f0 */
            FUN_0184838c(&local_78,local_90);
                    /* try { // try from 016d8d60 to 016d8d6b has its CatchHandler @ 016d90d8 */
            FUN_01912554(&local_350,&local_78);
            if ((local_78 & 1) != 0) {
              free(local_68);
            }
            pvVar12 = local_80;
            if ((local_90[0] & 1) != 0) goto LAB_016d8de0;
            goto LAB_016d8de4;
          }
LAB_016d8ae4:
          uVar11 = uVar20;
          if ((bVar5 & 1) != 0) {
            uVar11 = local_a0;
          }
          if (uVar11 == 0xe) {
                    /* try { // try from 016d8af4 to 016d8b0f has its CatchHandler @ 016d9130 */
            iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,"USER_HOME_PATH",0xe);
            if (iVar10 == 0) {
              if (*(char *)(param_3 + 0xa0) == '\0') {
                    /* try { // try from 016d8d8c to 016d8d93 has its CatchHandler @ 016d921c */
                FUN_01848f80(&local_78);
                    /* try { // try from 016d8d94 to 016d8d9f has its CatchHandler @ 016d90b0 */
                FUN_01911874(local_1b0,&local_78);
                if ((local_78 & 1) != 0) {
                  free(local_68);
                }
              }
              else {
                FUN_01911874(local_1b0,param_3 + 0x88);
              }
                    /* try { // try from 016d8db0 to 016d8dbb has its CatchHandler @ 016d90d4 */
              FUN_01912554(&local_350,local_1b0);
              goto LAB_016d8dd4;
            }
            uVar20 = (ulong)((byte)local_a8 >> 1);
            bVar5 = (byte)local_a8;
          }
          if ((bVar5 & 1) != 0) {
            uVar20 = local_a0;
          }
                    /* try { // try from 016d8b34 to 016d8b4f has its CatchHandler @ 016d9110 */
          if ((uVar20 == 8) &&
             (iVar10 = FUN_01912414(&local_a8,0,0xffffffffffffffff,"USERNAME",8), iVar10 == 0)) {
            if (*(char *)(param_3 + 0xc0) == '\0') {
                    /* try { // try from 016d8dc0 to 016d8dc7 has its CatchHandler @ 016d921c */
              FUN_01848e2c(local_1b0);
            }
            else {
                    /* try { // try from 016d8c34 to 016d8c3f has its CatchHandler @ 016d921c */
              FUN_01911874(local_1b0,param_3 + 0xa8);
            }
                    /* try { // try from 016d8dc8 to 016d8dd3 has its CatchHandler @ 016d90b8 */
            FUN_01912554(&local_350,local_1b0);
            goto LAB_016d8dd4;
          }
          bVar7 = false;
        }
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if (!bVar7) {
          ppuVar8 = (undefined **)(local_1b0 + 1);
          puVar1 = PTR_DAT_01997f60 + 0x40;
          local_1b0[0] = puVar4;
          local_140 = puVar1;
          *(undefined8 *)((long)local_1b0 + *(long *)(puVar4 + -0x18)) = uVar13;
          lVar14 = *(long *)((long)local_1b0[0] + -0x18);
                    /* try { // try from 016d8f7c to 016d8f87 has its CatchHandler @ 016d9208 */
          FUN_018f68dc((long)local_1b0 + lVar14,ppuVar8);
          *(undefined8 *)((long)&uStack_128 + lVar14) = 0;
          *(undefined4 *)((long)auStack_120 + lVar14) = 0xffffffff;
          local_1b0[0] = PTR_DAT_01997f60 + 0x18;
          local_140 = puVar1;
                    /* try { // try from 016d8fa8 to 016d8faf has its CatchHandler @ 016d9184 */
          FUN_018f6ed4(ppuVar8);
          local_1b0[1] = PTR_DAT_01997938 + 0x10;
          uStack_160 = 0;
          local_168 = 0;
          uStack_150 = 0;
          local_158 = 0;
          local_148 = CONCAT44(local_148._4_4_,0x10);
                    /* try { // try from 016d8fd8 to 016d9027 has its CatchHandler @ 016d9134 */
          uVar13 = FUN_01910e40(local_1b0,"Unknown built-in variable \"",0x1b);
          puVar18 = (undefined8 *)((long)local_330 + 0x48);
          if ((ulong)(((long)pvStack_328 - (long)local_330 >> 3) * -0x5555555555555555) < 4) {
            puVar18 = (undefined8 *)&local_318;
          }
          uVar13 = FUN_016d98e4(uVar13,puVar18);
          local_78 = CONCAT71(local_78._1_7_,0x22);
          FUN_01910e40(uVar13,&local_78,1);
          uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 016d9034 to 016d903f has its CatchHandler @ 016d90a0 */
          FUN_018fa158(&local_78,ppuVar8);
                    /* try { // try from 016d9044 to 016d906b has its CatchHandler @ 016d907c */
          FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
      else {
        puVar18 = (undefined8 *)((long)local_330 + 0x30);
        if ((ulong)(((long)pvStack_328 - (long)local_330 >> 3) * -0x5555555555555555) < 3) {
          puVar18 = (undefined8 *)&local_318;
        }
        iVar10 = FUN_016d9a60(puVar18,"env");
        if (iVar10 == 0) {
          uVar11 = ((long)pvStack_328 - (long)local_330 >> 3) * -0x5555555555555555;
          pcVar3 = (char *)((long)local_330 + 0x58);
          if (uVar11 < 4) {
            pcVar3 = (char *)((long)&uStack_30f + 7);
          }
          if (*pcVar3 == '\0') {
            local_70 = 0;
            local_78 = 0;
            local_68 = (undefined1 *)0x0;
          }
          else {
            puVar18 = (undefined8 *)((long)local_330 + 0x50);
            puVar19 = (undefined8 *)((long)local_330 + 0x48);
            if (uVar11 < 4) {
              puVar18 = (undefined8 *)&uStack_310;
              puVar19 = (undefined8 *)&local_318;
            }
            puVar21 = (undefined1 *)*puVar19;
            puVar24 = (undefined1 *)*puVar18;
            uVar11 = (long)puVar24 - (long)puVar21;
            if (0xffffffffffffffef < uVar11) {
                    /* try { // try from 016d9074 to 016d907b has its CatchHandler @ 016d91fc */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_78);
            }
            if (uVar11 < 0x17) {
              local_78 = CONCAT71(local_78._1_7_,(char)((int)uVar11 << 1));
              puVar15 = (undefined1 *)((ulong)&local_78 | 1);
            }
            else {
              uVar20 = uVar11 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016d8940 to 016d8947 has its CatchHandler @ 016d912c */
              local_68 = (undefined1 *)FUN_0068b3fc(uVar20);
              local_78 = uVar20 | 1;
              local_70 = uVar11;
              puVar15 = local_68;
            }
            if (puVar21 != puVar24) {
              if ((0x1f < uVar11) && ((puVar24 <= puVar15 || (puVar15 + uVar11 <= puVar21)))) {
                uVar17 = uVar11 & 0xffffffffffffffe0;
                puVar18 = (undefined8 *)(puVar21 + 0x10);
                puVar16 = puVar15 + uVar17;
                puVar21 = puVar21 + uVar17;
                puVar19 = (undefined8 *)(puVar15 + 0x10);
                uVar20 = uVar17;
                do {
                  puVar6 = puVar18 + -1;
                  uVar25 = puVar18[-2];
                  uVar27 = puVar18[1];
                  uVar26 = *puVar18;
                  puVar18 = puVar18 + 4;
                  uVar20 = uVar20 - 0x20;
                  puVar19[-1] = *puVar6;
                  puVar19[-2] = uVar25;
                  puVar19[1] = uVar27;
                  *puVar19 = uVar26;
                  puVar19 = puVar19 + 4;
                } while (uVar20 != 0);
                puVar15 = puVar16;
                if (uVar11 == uVar17) goto LAB_016d8c8c;
              }
              do {
                puVar22 = puVar21 + 1;
                puVar16 = puVar15 + 1;
                *puVar15 = *puVar21;
                puVar15 = puVar16;
                puVar21 = puVar22;
              } while (puVar24 != puVar22);
            }
LAB_016d8c8c:
            *puVar15 = 0;
          }
                    /* try { // try from 016d8c98 to 016d8cc3 has its CatchHandler @ 016d9230 */
          lVar14 = FUN_008ec690(param_3,&local_78);
          if (lVar14 == 0) {
            FUN_01848d58(local_1b0,&local_78);
            if (local_198 != '\0') {
              if (((ulong)local_350 & 1) != 0) {
                free(local_340);
              }
              puStack_348 = (undefined *)local_1b0[1];
              local_350 = (undefined *)local_1b0[0];
              local_340 = local_1b0[2];
            }
          }
          else {
            FUN_01912554(&local_350,lVar14 + 0x28);
          }
          if ((local_78 & 1) != 0) {
            free(local_68);
          }
        }
      }
      pvVar12 = (void *)((ulong)&local_350 | 1);
      puVar1 = (undefined *)((ulong)local_350 >> 1 & 0x7f);
      if (((ulong)local_350 & 1) != 0) {
        pvVar12 = local_340;
        puVar1 = puStack_348;
      }
                    /* try { // try from 016d8e18 to 016d8e1f has its CatchHandler @ 016d9250 */
      FUN_01910e40(local_2b8,pvVar12,puVar1);
      if (((ulong)local_350 & 1) != 0) {
        free(local_340);
      }
      puVar18 = (undefined8 *)&uStack_310;
      if (pvStack_328 != local_330) {
        puVar18 = (undefined8 *)((long)local_330 + 8);
      }
      pbVar23 = (byte *)*puVar18;
    } while (pbVar2 != pbVar23);
  }
                    /* try { // try from 016d8e60 to 016d8e6f has its CatchHandler @ 016d91d0 */
  FUN_018fa158(&local_78,ppuVar8);
  puVar1 = PTR_PTR_01997f68;
                    /* try { // try from 016d8e70 to 016d8e83 has its CatchHandler @ 016d91bc */
  FUN_01911874(local_1b0,&local_78);
                    /* try { // try from 016d8e88 to 016d8e8f has its CatchHandler @ 016d91a4 */
  FUN_01911874(param_1,local_1b0);
  if (((ulong)local_1b0[0] & 1) != 0) {
    free(local_1b0[2]);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (local_330 != (void *)0x0) {
    pvStack_328 = local_330;
    free(local_330);
  }
  local_2b8[0] = *(undefined **)puVar1;
  *(undefined8 *)((long)local_2b8 + *(long *)(local_2b8[0] + -0x18)) =
       *(undefined8 *)(puVar1 + 0x18);
  local_2b8[1] = PTR_DAT_01997938 + 0x10;
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  FUN_018f6ec0(ppuVar8);
  FUN_0068f824(local_2b8,puVar1 + 8);
  thunk_FUN_018f67a0(local_248);
  return;
}


// ==== 016d9308  FUN_016d9308  size=308

void FUN_016d9308(byte *param_1,byte *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint local_48;
  undefined4 uStack_44;
  long lStack_40;
  void *local_38;
  
  FUN_01847f5c(&local_48,param_3);
  lVar1 = lStack_40;
  if ((local_48 & 1) == 0) {
    if (1 < (byte)local_48) {
LAB_016d9420:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"relative.is_relative()",&DAT_0040e0d9,0);
    }
  }
  else {
    free(local_38);
    if (lVar1 != 0) goto LAB_016d9420;
  }
  do {
    if ((*param_2 & 1) == 0) {
      if (*param_2 >> 1 == 0) {
LAB_016d93ec:
        uVar3 = *(undefined8 *)(param_2 + 8);
        uVar2 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar3;
        *(undefined8 *)param_1 = uVar2;
        param_2[0] = 0;
        param_2[1] = 0;
        return;
      }
    }
    else if (*(long *)(param_2 + 8) == 0) goto LAB_016d93ec;
    FUN_01911874(&local_48,param_2);
                    /* try { // try from 016d9368 to 016d937f has its CatchHandler @ 016d9454 */
    uVar2 = FUN_0184716c(&local_48,param_3);
    FUN_01911874(param_1,uVar2);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
                    /* try { // try from 016d9390 to 016d939f has its CatchHandler @ 016d9440 */
    FUN_01846764(&local_48,param_1,0);
    if (1 < local_48) {
      return;
    }
                    /* try { // try from 016d93ac to 016d93b7 has its CatchHandler @ 016d943c */
    FUN_0184838c(&local_48,param_2);
    if ((*param_2 & 1) != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    *(void **)(param_2 + 0x10) = local_38;
    *(long *)(param_2 + 8) = lStack_40;
    *(ulong *)param_2 = CONCAT44(uStack_44,local_48);
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
  } while( true );
}


// ==== 016d9470  FUN_016d9470  size=660

void FUN_016d9470(undefined8 *param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  long local_88;
  long local_80;
  byte local_78 [16];
  void *local_68;
  long local_60;
  long local_58;
  undefined8 *local_48;
  
  puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
  puVar4[6] = 0;
  *(undefined1 *)(puVar4 + 6) = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  *puVar4 = puVar4 + 1;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *param_1 = puVar4;
  plVar10 = (long *)*param_2;
  do {
    if (plVar10 == param_2 + 1) {
      return;
    }
                    /* try { // try from 016d94e4 to 016d94ef has its CatchHandler @ 016d9718 */
    FUN_01847800(local_78,plVar10 + 4);
                    /* try { // try from 016d94f0 to 016d94fb has its CatchHandler @ 016d9708 */
    FUN_01847a30(local_a0,plVar10 + 4);
    puVar9 = puVar4;
    while ((local_60 != local_88 || (local_58 != local_80))) {
                    /* try { // try from 016d952c to 016d9537 has its CatchHandler @ 016d97f0 */
      FUN_01911874(local_b8,local_78);
      puVar11 = puVar9 + 1;
      puVar13 = (undefined8 *)*puVar11;
      puVar5 = puVar11;
      if (puVar13 == (undefined8 *)0x0) {
LAB_016d9580:
                    /* try { // try from 016d9580 to 016d9587 has its CatchHandler @ 016d97d0 */
        local_48 = (undefined8 *)FUN_0068b3fc(0x38);
        local_48[1] = 0;
        *local_48 = 0;
        local_48[3] = 0;
        local_48[2] = 0;
        local_48[5] = 0;
        local_48[4] = 0;
        local_48[5] = 0;
        local_48[6] = 0;
        local_48[3] = 0;
        local_48[4] = 0;
        *(undefined1 *)(local_48 + 6) = 0;
        *local_48 = local_48 + 1;
                    /* try { // try from 016d95ac to 016d95bf has its CatchHandler @ 016d972c */
        puVar5 = (undefined8 *)FUN_016d9f68(puVar9,local_b8,local_b8,&local_48);
        puVar9 = local_48;
        local_48 = (undefined8 *)0x0;
        if (puVar9 != (undefined8 *)0x0) {
          pbVar12 = (byte *)puVar9[3];
          if (pbVar12 != (byte *)0x0) {
            pbVar6 = (byte *)puVar9[4];
            pbVar14 = pbVar12;
            if (pbVar6 != pbVar12) {
              do {
                pbVar14 = pbVar6 + -0x20;
                if ((*pbVar14 & 1) != 0) {
                  free(*(void **)(pbVar6 + -0x10));
                }
                pbVar6 = pbVar14;
              } while (pbVar12 != pbVar14);
              pbVar14 = (byte *)puVar9[3];
            }
            puVar9[4] = pbVar12;
            free(pbVar14);
          }
          FUN_016d9ba0(puVar9,puVar9[1]);
          free(puVar9);
        }
      }
      else {
        do {
          uVar2 = FUN_01847530(puVar13 + 4,local_b8);
          if (-1 < (int)uVar2) {
            puVar5 = puVar13;
          }
          puVar13 = (undefined8 *)puVar13[uVar2 >> 0x1f];
        } while (puVar13 != (undefined8 *)0x0);
        if ((puVar5 == puVar11) || (iVar3 = FUN_01847530(local_b8,puVar5 + 4), iVar3 < 0))
        goto LAB_016d9580;
      }
      puVar9 = (undefined8 *)puVar5[7];
      if ((local_b8[0] & 1) != 0) {
        free(local_a8);
      }
                    /* try { // try from 016d9504 to 016d950b has its CatchHandler @ 016d9800 */
      FUN_0184870c(local_78);
    }
    if ((local_a0[0] & 1) == 0) {
      if ((local_78[0] & 1) != 0) goto LAB_016d9680;
LAB_016d965c:
      if (puVar9 + 3 != plVar10 + 7) goto LAB_016d9698;
    }
    else {
      free(local_90);
      if ((local_78[0] & 1) == 0) goto LAB_016d965c;
LAB_016d9680:
      free(local_68);
      if (puVar9 + 3 != plVar10 + 7) {
LAB_016d9698:
                    /* try { // try from 016d969c to 016d969f has its CatchHandler @ 016d9704 */
        FUN_016da084(puVar9 + 3,plVar10[7],plVar10[8]);
      }
    }
    plVar7 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar7 = plVar10 + 2;
      bVar1 = (long *)*(long *)*plVar7 != plVar10;
      plVar10 = (long *)*plVar7;
      if (bVar1) {
        do {
          lVar8 = *plVar7;
          plVar7 = (long *)(lVar8 + 0x10);
          plVar10 = (long *)*plVar7;
        } while (*plVar10 != lVar8);
      }
    }
    else {
      do {
        plVar10 = plVar7;
        plVar7 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  } while( true );
}


// ==== 016d9890  FUN_016d9890  size=56

void FUN_016d9890(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_0068b3fc(0x170);
  lVar1 = auVar2._0_8_;
                    /* try { // try from 016d98ac to 016d98b3 has its CatchHandler @ 016d98c8 */
  FUN_016da270(lVar1,auVar2._8_8_,param_2);
  *param_1 = lVar1 + 0x20;
  param_1[1] = lVar1;
  return;
}


// ==== 016d98dc  FUN_016d98dc  size=8

void FUN_016d98dc(undefined8 *param_1)

{
  FUN_016d7aa8(*param_1);
  return;
}


// ==== 016d98e4  FUN_016d98e4  size=352

undefined8 FUN_016d98e4(undefined8 param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong local_48;
  ulong local_40;
  undefined1 *local_38;
  undefined1 *puVar12;
  
  uVar5 = (ulong)*(byte *)(param_2 + 2);
  if (*(byte *)(param_2 + 2) == 0) {
    local_48 = 0;
    local_40 = 0;
    local_38 = (undefined1 *)0x0;
    goto LAB_016d99f0;
  }
  puVar12 = (undefined1 *)*param_2;
  puVar1 = (undefined1 *)param_2[1];
  uVar5 = (long)puVar1 - (long)puVar12;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (uVar5 < 0x17) {
    local_48 = CONCAT71(local_48._1_7_,(char)((int)uVar5 << 1));
    puVar3 = (undefined1 *)((ulong)&local_48 | 1);
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffffffffffff0;
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar10);
    local_48 = uVar10 | 1;
    local_40 = uVar5;
    local_38 = puVar3;
  }
  if (puVar12 != puVar1) {
    if ((0x1f < uVar5) && ((puVar1 <= puVar3 || (puVar3 + uVar5 <= puVar12)))) {
      uVar7 = uVar5 & 0xffffffffffffffe0;
      puVar8 = (undefined8 *)(puVar12 + 0x10);
      puVar6 = puVar3 + uVar7;
      puVar12 = puVar12 + uVar7;
      puVar9 = (undefined8 *)(puVar3 + 0x10);
      uVar10 = uVar7;
      do {
        puVar2 = puVar8 + -1;
        uVar4 = puVar8[-2];
        uVar14 = puVar8[1];
        uVar13 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 0x20;
        puVar9[-1] = *puVar2;
        puVar9[-2] = uVar4;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      puVar3 = puVar6;
      if (uVar5 == uVar7) goto LAB_016d99e4;
    }
    do {
      puVar11 = puVar12 + 1;
      puVar6 = puVar3 + 1;
      *puVar3 = *puVar12;
      puVar3 = puVar6;
      puVar12 = puVar11;
    } while (puVar1 != puVar11);
  }
LAB_016d99e4:
  *puVar3 = 0;
  uVar5 = local_48 & 0xff;
LAB_016d99f0:
  uVar10 = uVar5 >> 1;
  puVar12 = (undefined1 *)((ulong)&local_48 | 1);
  if ((uVar5 & 1) != 0) {
    uVar10 = local_40;
    puVar12 = local_38;
  }
                    /* try { // try from 016d9a08 to 016d9a0f has its CatchHandler @ 016d9a44 */
  uVar4 = FUN_01910e40(param_1,puVar12,uVar10);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return uVar4;
}


// ==== 016d9a60  FUN_016d9a60  size=320

undefined4 FUN_016d9a60(undefined8 *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_48;
  ulong local_40;
  undefined1 *local_38;
  undefined1 *puVar12;
  
  puVar4 = (undefined1 *)(ulong)*(byte *)(param_1 + 2);
  if (*(byte *)(param_1 + 2) == 0) {
    local_48 = 0;
    local_40 = 0;
    local_38 = (undefined1 *)0x0;
    goto LAB_016d9b60;
  }
  puVar12 = (undefined1 *)*param_1;
  puVar1 = (undefined1 *)param_1[1];
  uVar10 = (long)puVar1 - (long)puVar12;
  if (0xffffffffffffffef < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (uVar10 < 0x17) {
    local_48 = CONCAT71(local_48._1_7_,(char)((int)uVar10 << 1));
    puVar4 = (undefined1 *)((ulong)&local_48 | 1);
  }
  else {
    uVar9 = uVar10 + 0x10 & 0xfffffffffffffff0;
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar9);
    local_48 = uVar9 | 1;
    local_40 = uVar10;
    local_38 = puVar4;
  }
  if (puVar12 == puVar1) {
    *puVar4 = 0;
    goto LAB_016d9b60;
  }
  if ((uVar10 < 0x20) || ((puVar4 < puVar1 && (puVar12 < puVar4 + uVar10)))) {
LAB_016d9b4c:
    do {
      puVar11 = puVar12 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar12;
      puVar4 = puVar5;
      puVar12 = puVar11;
    } while (puVar1 != puVar11);
  }
  else {
    uVar6 = uVar10 & 0xffffffffffffffe0;
    puVar7 = (undefined8 *)(puVar12 + 0x10);
    puVar5 = puVar4 + uVar6;
    puVar12 = puVar12 + uVar6;
    puVar8 = (undefined8 *)(puVar4 + 0x10);
    uVar9 = uVar6;
    do {
      puVar2 = puVar7 + -1;
      uVar13 = puVar7[-2];
      uVar15 = puVar7[1];
      uVar14 = *puVar7;
      puVar7 = puVar7 + 4;
      uVar9 = uVar9 - 0x20;
      puVar8[-1] = *puVar2;
      puVar8[-2] = uVar13;
      puVar8[1] = uVar15;
      *puVar8 = uVar14;
      puVar8 = puVar8 + 4;
    } while (uVar9 != 0);
    puVar4 = puVar5;
    if (uVar10 != uVar6) goto LAB_016d9b4c;
  }
  *puVar5 = 0;
  puVar4 = puVar5;
LAB_016d9b60:
  uVar3 = FUN_019123d4(puVar4,&local_48,param_2);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return uVar3;
}


// ==== 016d9ba0  FUN_016d9ba0  size=196

void FUN_016d9ba0(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  void *__ptr;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_016d9ba0(param_1,*param_2);
  FUN_016d9ba0(param_1,param_2[1]);
  __ptr = (void *)param_2[7];
  param_2[7] = 0;
  if (__ptr != (void *)0x0) {
    pbVar2 = *(byte **)((long)__ptr + 0x18);
    if (pbVar2 != (byte *)0x0) {
      pbVar1 = *(byte **)((long)__ptr + 0x20);
      pbVar3 = pbVar2;
      if (pbVar1 != pbVar2) {
        do {
          pbVar3 = pbVar1 + -0x20;
          if ((*pbVar3 & 1) != 0) {
            free(*(void **)(pbVar1 + -0x10));
          }
          pbVar1 = pbVar3;
        } while (pbVar2 != pbVar3);
        pbVar3 = *(byte **)((long)__ptr + 0x18);
      }
      *(byte **)((long)__ptr + 0x20) = pbVar2;
      free(pbVar3);
    }
    FUN_016d9ba0(__ptr,*(undefined8 *)((long)__ptr + 8));
    free(__ptr);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return;
}


// ==== 016d9c64  FUN_016d9c64  size=416

void FUN_016d9c64(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 016d9d38 to 016d9d3f has its CatchHandler @ 016d9e14 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 016d9d48 to 016d9d53 has its CatchHandler @ 016d9e04 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 016d9d70 to 016d9d7b has its CatchHandler @ 016d9e18 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 016d9e60  FUN_016d9e60  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d9e60(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_0199a170;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199a170;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 016d9ed8 to 016d9f03 has its CatchHandler @ 016d9f48 */
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016d9f68  FUN_016d9f68  size=284

undefined1  [16]
FUN_016d9f68(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar8 = plVar6;
  if (plVar7 == (long *)0x0) {
LAB_016d9fe8:
    puVar5 = (undefined8 *)*plVar6;
  }
  else {
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
        iVar1 = FUN_01847530(param_2,plVar8 + 4);
        if (iVar1 < 0) break;
        iVar1 = FUN_01847530(plVar8 + 4,param_2);
        if (-1 < iVar1) goto LAB_016d9fe8;
        plVar6 = plVar8 + 1;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) goto LAB_016d9fe8;
      }
      plVar6 = plVar8;
      plVar7 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    puVar5 = (undefined8 *)*plVar8;
  }
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar2 = *param_3;
    uVar4 = param_3[2];
    puVar5[5] = param_3[1];
    puVar5[4] = uVar2;
    *(undefined2 *)param_3 = 0;
    uVar2 = *param_4;
    *param_4 = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    puVar5[6] = uVar4;
    puVar5[7] = uVar2;
    *plVar6 = (long)puVar5;
    puVar3 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar9._8_8_ = uVar2;
  auVar9._0_8_ = puVar5;
  return auVar9;
}


// ==== 016da084  FUN_016da084  size=476

void FUN_016da084(undefined8 *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  
  lVar3 = param_1[2];
  pbVar5 = (byte *)*param_1;
  uVar6 = param_3 - param_2 >> 5;
  if (uVar6 <= (ulong)(lVar3 - (long)pbVar5 >> 5)) {
    uVar8 = param_1[1] - (long)pbVar5 >> 5;
    lVar3 = param_2 + (param_1[1] - (long)pbVar5);
    lVar2 = lVar3;
    if (uVar6 <= uVar8) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_01912554(pbVar5,param_2);
        puVar1 = (undefined4 *)(param_2 + 0x18);
        param_2 = param_2 + 0x20;
        *(undefined4 *)(pbVar5 + 0x18) = *puVar1;
        pbVar5 = pbVar5 + 0x20;
      } while (param_2 != lVar2);
    }
    pbVar7 = (byte *)param_1[1];
    if (uVar8 < uVar6) {
      while (lVar2 != param_3) {
                    /* try { // try from 016da150 to 016da15b has its CatchHandler @ 016da260 */
        FUN_01911874(pbVar7,lVar3);
        *(undefined4 *)(pbVar7 + 0x18) = *(undefined4 *)(lVar3 + 0x18);
        pbVar7 = pbVar7 + 0x20;
        lVar3 = lVar3 + 0x20;
        lVar2 = lVar3;
      }
      param_1[1] = pbVar7;
      return;
    }
    while (pbVar4 = pbVar7, pbVar4 != pbVar5) {
      pbVar7 = pbVar4 + -0x20;
      if ((*pbVar7 & 1) != 0) {
        free(*(void **)(pbVar4 + -0x10));
      }
    }
LAB_016da23c:
    param_1[1] = pbVar5;
    return;
  }
  if (pbVar5 != (byte *)0x0) {
    pbVar4 = (byte *)param_1[1];
    pbVar7 = pbVar5;
    if (pbVar4 != pbVar5) {
      do {
        pbVar7 = pbVar4 + -0x20;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -0x10));
        }
        pbVar4 = pbVar7;
      } while (pbVar5 != pbVar7);
      pbVar7 = (byte *)*param_1;
    }
    param_1[1] = pbVar5;
    free(pbVar7);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < param_3 - param_2) {
    if (uVar6 <= (ulong)(lVar3 >> 4)) {
      uVar6 = lVar3 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar6 = 0x7ffffffffffffff;
    }
    if (uVar6 >> 0x3b == 0) {
      pbVar5 = (byte *)FUN_0068b3fc(uVar6 * 0x20);
      *param_1 = pbVar5;
      param_1[1] = pbVar5;
      param_1[2] = pbVar5 + uVar6 * 0x20;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 016da218 to 016da223 has its CatchHandler @ 016da268 */
          FUN_01911874(pbVar5,param_2);
          puVar1 = (undefined4 *)(param_2 + 0x18);
          param_2 = param_2 + 0x20;
          *(undefined4 *)(pbVar5 + 0x18) = *puVar1;
          pbVar5 = pbVar5 + 0x20;
        } while (param_2 != param_3);
      }
      goto LAB_016da23c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 016da270  FUN_016da270  size=156

void FUN_016da270(long *param_1,undefined8 param_2,undefined8 param_3)

{
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a7eb8 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 016da298 to 016da2a3 has its CatchHandler @ 016da390 */
  FUN_016d9470(param_1 + 4,param_3);
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x24] = 0;
                    /* try { // try from 016da2ec to 016da2fb has its CatchHandler @ 016da30c */
  FUN_00c14f74(param_1 + 0x26,"\\$\\{((nimble|env):([_[:alpha:]]+))\\}",0);
  return;
}


// ==== 016da3a4  FUN_016da3a4  size=20

void FUN_016da3a4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7eb8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016da3b8  FUN_016da3b8  size=40

void FUN_016da3b8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7eb8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016da3e0  FUN_016da3e0  size=208

void FUN_016da3e0(long param_1)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  void *__ptr;
  byte *pbVar4;
  byte *pbVar5;
  
  plVar3 = *(long **)(param_1 + 0x160);
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_0190cce0(param_1 + 0x130);
  FUN_016da4b0(param_1 + 0x30);
  __ptr = *(void **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  pbVar4 = *(byte **)((long)__ptr + 0x18);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = *(byte **)((long)__ptr + 0x20);
    pbVar5 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar5 = pbVar2 + -0x20;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -0x10));
        }
        pbVar2 = pbVar5;
      } while (pbVar4 != pbVar5);
      pbVar5 = *(byte **)((long)__ptr + 0x18);
    }
    *(byte **)((long)__ptr + 0x20) = pbVar4;
    free(pbVar5);
  }
  FUN_016d9ba0(__ptr,*(undefined8 *)((long)__ptr + 8));
  free(__ptr);
  return;
}


// ==== 016da4b0  FUN_016da4b0  size=288

void FUN_016da4b0(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  long *plVar2;
  void *pvVar3;
  code *pcVar4;
  
  plVar2 = (long *)param_1[0x1e];
  if (param_1 + 0x1a == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_016da4e8;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_016da4e8:
  if ((*(char *)(param_1 + 0x18) != '\0') && ((*(byte *)(param_1 + 0x15) & 1) != 0)) {
    free((void *)param_1[0x17]);
  }
  if ((*(char *)(param_1 + 0x14) != '\0') && ((*(byte *)(param_1 + 0x11) & 1) != 0)) {
    free((void *)param_1[0x13]);
  }
  if ((*(char *)(param_1 + 0x10) != '\0') && ((*(byte *)(param_1 + 0xd) & 1) != 0)) {
    free((void *)param_1[0xf]);
  }
  if ((*(char *)(param_1 + 0xc) != '\0') && ((*(byte *)(param_1 + 9) & 1) != 0)) {
    free((void *)param_1[0xb]);
  }
  if ((*(char *)(param_1 + 8) != '\0') && ((*(byte *)(param_1 + 5) & 1) != 0)) {
    free((void *)param_1[7]);
  }
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  free(pvVar3);
  return;
}


// ==== 016da5d0  FUN_016da5d0  size=784

void FUN_016da5d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  size_t __n;
  void *__dest;
  undefined8 *puVar5;
  char *__s;
  ulong *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong local_98;
  size_t sStack_90;
  void *local_88;
  undefined4 local_80;
  ulong *local_78;
  ulong *local_70;
  ulong *local_68;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  if (((DAT_01a4a1d0 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_01a4a1d0), iVar4 != 0)) {
    DAT_01a4a268 = "//program_data";
    DAT_01a4a218 = "${env:NIMBLE_RUNTIME_PATH}";
    DAT_01a4a228 = "/system/etc/handtracking";
    DAT_01a4a290 = 0;
    DAT_01a4a298 = "//data";
    DAT_01a4a270 = &DAT_01a4a218;
    DAT_01a4a278 = 2;
    DAT_01a4a220 = 0;
    DAT_01a4a230 = 0;
    DAT_01a4a280 = "//program_test_data";
    DAT_01a4a288 = 0;
    DAT_01a4a1e8 = "//program_data";
    DAT_01a4a2a8 = 1;
    DAT_01a4a2b0 = "//camera";
    DAT_01a4a1f0 = 0;
    DAT_01a4a2a0 = &DAT_01a4a1e8;
    DAT_01a4a1f8 = "//program_data";
    DAT_01a4a2c0 = 1;
    DAT_01a4a2c8 = "//trained_networks";
    DAT_01a4a200 = 0;
    DAT_01a4a2b8 = &DAT_01a4a1f8;
    DAT_01a4a238 = "${env:NIMBLE_TRAINED_NETWORKS}";
    DAT_01a4a248 = "//program_data/networks";
    DAT_01a4a2d8 = 3;
    DAT_01a4a2e0 = "//hand_scans";
    DAT_01a4a2d0 = &DAT_01a4a238;
    DAT_01a4a258 = "${nimble:CWD}";
    DAT_01a4a240 = 0;
    DAT_01a4a250 = 0;
    DAT_01a4a260 = 0;
    DAT_01a4a208 = "//program_data/handmodels";
    DAT_01a4a308 = 0;
    DAT_01a4a310 = "//settings";
    DAT_01a4a210 = 0;
    DAT_01a4a2f8 = "//sidecar_files";
    DAT_01a4a300 = 0;
    DAT_01a4a318 = 0;
    DAT_01a4a320 = 0;
    DAT_01a4a2e8 = &DAT_01a4a208;
    DAT_01a4a2f0 = 1;
    DAT_01a4a1d8 = &DAT_01a4a268;
    DAT_01a4a1e0 = 8;
    FUN_01921464(&DAT_01a4a1d0);
  }
  if (DAT_01a4a1e0 != 0) {
    puVar8 = DAT_01a4a1d8 + DAT_01a4a1e0 * 3;
    puVar5 = DAT_01a4a1d8;
    do {
      local_78 = (ulong *)0x0;
      local_70 = (ulong *)0x0;
      local_68 = (ulong *)0x0;
      if (puVar5[2] != 0) {
        puVar9 = (undefined8 *)puVar5[1];
        puVar1 = puVar9 + puVar5[2] * 2;
        do {
          __s = (char *)*puVar9;
          __n = strlen(__s);
          if (0xffffffffffffffef < __n) {
                    /* try { // try from 016da7a4 to 016da7ab has its CatchHandler @ 016da900 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_98);
          }
          if (__n < 0x17) {
            local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
            __dest = (void *)((ulong)&local_98 | 1);
            if (__n != 0) goto LAB_016da6e8;
          }
          else {
            uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016da6d0 to 016da6d7 has its CatchHandler @ 016da8e4 */
            __dest = (void *)FUN_0068b3fc(uVar7);
            local_98 = uVar7 | 1;
            sStack_90 = __n;
            local_88 = __dest;
LAB_016da6e8:
            memcpy(__dest,__s,__n);
          }
          *(undefined1 *)((long)__dest + __n) = 0;
          local_80 = *(undefined4 *)(puVar9 + 1);
          if (local_70 < local_68) {
            local_70[2] = (ulong)local_88;
            local_70[1] = sStack_90;
            *local_70 = local_98;
            *(undefined4 *)(local_70 + 3) = local_80;
            local_70 = local_70 + 4;
          }
          else {
                    /* try { // try from 016da710 to 016da71b has its CatchHandler @ 016da8e8 */
            FUN_016da964(&local_78,&local_98);
            if ((local_98 & 1) != 0) {
              free(local_88);
            }
          }
          puVar9 = puVar9 + 2;
        } while (puVar9 != puVar1);
      }
                    /* try { // try from 016da730 to 016da73f has its CatchHandler @ 016da8e0 */
      FUN_016daac8(param_1,puVar5,&local_78);
      puVar3 = local_78;
      puVar6 = local_70;
      if (local_78 != (ulong *)0x0) {
        while (puVar2 = puVar6, puVar2 != puVar3) {
          puVar6 = puVar2 + -4;
          if ((*puVar6 & 1) != 0) {
            free((void *)puVar2[-2]);
          }
        }
        local_70 = puVar3;
        free(local_78);
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != puVar8);
  }
  return;
}


// ==== 016da964  FUN_016da964  size=356

void FUN_016da964(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  byte *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = param_1[1] - *param_1 >> 5;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 4;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
    uVar2 = 0x7ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 << 5);
  }
  uVar11 = param_2[1];
  uVar10 = *param_2;
  puVar3 = (undefined8 *)(lVar5 + lVar9 * 0x20);
  puVar3[2] = param_2[2];
  puVar3[1] = uVar11;
  *puVar3 = uVar10;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 3);
  __ptr = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  lVar5 = lVar5 + uVar2 * 0x20;
  if (pbVar8 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 4);
    param_1[2] = lVar5;
  }
  else {
    lVar9 = 0;
    do {
      uVar11 = *(undefined8 *)(pbVar8 + lVar9 + -0x18);
      uVar10 = *(undefined8 *)(pbVar8 + lVar9 + -0x20);
      lVar7 = lVar9 + -0x20;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x10) = *(undefined8 *)(pbVar8 + lVar9 + -0x10);
      *(undefined8 *)((long)puVar3 + lVar9 + -0x18) = uVar11;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x20) = uVar10;
      uVar4 = *(undefined4 *)(pbVar8 + lVar9 + -8);
      pbVar1 = pbVar8 + lVar9 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -0x10;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -0x20;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      *(undefined4 *)((long)puVar3 + lVar9 + -8) = uVar4;
      lVar9 = lVar7;
    } while ((long)__ptr - (long)pbVar8 != lVar7);
    __ptr = (byte *)*param_1;
    pbVar8 = (byte *)param_1[1];
    *param_1 = (long)puVar3 + lVar7;
    param_1[1] = (long)(puVar3 + 4);
    param_1[2] = lVar5;
    while (pbVar1 = pbVar8, pbVar1 != __ptr) {
      pbVar8 = pbVar1 + -0x20;
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x10));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 016daac8  FUN_016daac8  size=380

undefined1  [16] FUN_016daac8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  long *plVar7;
  byte *pbVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x50);
  pbVar1 = (byte *)(__ptr + 4);
                    /* try { // try from 016daaf4 to 016dab03 has its CatchHandler @ 016dac44 */
  FUN_016dac58(pbVar1,param_2,param_3);
  plVar7 = param_1 + 1;
  plVar9 = (long *)*plVar7;
  plVar10 = plVar7;
  if (plVar9 == (long *)0x0) {
LAB_016dab64:
    puVar6 = (undefined8 *)*plVar7;
  }
  else {
    plVar7 = param_1 + 1;
    do {
      while( true ) {
        plVar10 = plVar9;
        iVar2 = FUN_01847530(pbVar1,plVar10 + 4);
        if (iVar2 < 0) break;
        iVar2 = FUN_01847530(plVar10 + 4,pbVar1);
        if (-1 < iVar2) goto LAB_016dab64;
        plVar7 = plVar10 + 1;
        plVar9 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_016dab64;
      }
      plVar7 = plVar10;
      plVar9 = (long *)*plVar10;
    } while ((long *)*plVar10 != (long *)0x0);
    puVar6 = (undefined8 *)*plVar10;
  }
  if (puVar6 == (undefined8 *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = plVar10;
    *plVar7 = (long)__ptr;
    puVar6 = __ptr;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar6 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar6);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    pbVar5 = (byte *)__ptr[7];
    if (pbVar5 != (byte *)0x0) {
      pbVar4 = (byte *)__ptr[8];
      pbVar8 = pbVar5;
      if (pbVar4 != pbVar5) {
        do {
          pbVar8 = pbVar4 + -0x20;
          if ((*pbVar8 & 1) != 0) {
            free(*(void **)(pbVar4 + -0x10));
          }
          pbVar4 = pbVar8;
        } while (pbVar5 != pbVar8);
        pbVar8 = (byte *)__ptr[7];
      }
      __ptr[8] = pbVar5;
      free(pbVar8);
    }
    if ((*pbVar1 & 1) != 0) {
      free((void *)__ptr[6]);
    }
    free(__ptr);
    uVar3 = 0;
    __ptr = puVar6;
  }
  auVar11._8_8_ = uVar3;
  auVar11._0_8_ = __ptr;
  return auVar11;
}


// ==== 016dac58  FUN_016dac58  size=196

void FUN_016dac58(ulong *param_1,undefined8 *param_2,ulong *param_3)

{
  size_t __n;
  char *__s;
  undefined1 *__dest;
  ulong uVar1;
  
  __s = (char *)*param_2;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_016dacd4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_016dacd4:
  __dest[__n] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = *param_3;
  param_1[4] = param_3[1];
  param_1[5] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}


// ==== 016dfc98  FUN_016dfc98  size=1100

undefined8 FUN_016dfc98(void *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  ulong local_f0;
  ulong local_e8;
  void *pvStack_e0;
  undefined1 local_d8;
  undefined7 local_d7;
  char cStack_d0;
  undefined3 uStack_cf;
  undefined1 local_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char *local_80;
  ulong uStack_78;
  void *local_70;
  char *local_60;
  char *pcStack_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_48 = FUN_016e2104();
  local_60 = "(";
  pcStack_58 = (char *)0x1;
  uVar1 = FUN_016e2030(local_48,&local_60);
  iVar4 = (int)param_2;
  if ((uVar1 & 1) != 0) {
    local_80 = ")";
    uStack_78 = 1;
    uVar1 = FUN_016e209c(local_48,&local_80);
    if ((uVar1 & 1) != 0) {
      FUN_016e2174(&local_60,local_48._0_8_,local_48._8_8_,0x2c);
      local_38 = 0;
      if ((long)pcStack_58 - (long)local_60 != 0x20) {
        uVar2 = FUN_01920e78(0x10);
        local_d8 = 0x16;
        local_d7 = (undefined7)s_expected_a_00409526._0_8_;
        cStack_d0 = SUB81(s_expected_a_00409526._0_8_,7);
        _cStack_d0 = CONCAT31(0x206120,cStack_d0);
        local_cc = 0;
                    /* try { // try from 016dfe78 to 016dfe87 has its CatchHandler @ 016e0228 */
        puVar3 = (undefined8 *)FUN_01912694(&local_d8,PTR_s_NSt6__ndk15tupleIJjjEEE_019a8050);
        local_b0 = puVar3[2];
        uStack_b8 = puVar3[1];
        local_c0 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 016dfea0 to 016dfeaf has its CatchHandler @ 016e018c */
        puVar3 = (undefined8 *)FUN_01912694(&local_c0,"; got ");
        local_90 = puVar3[2];
        uStack_98 = puVar3[1];
        local_a0 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        if (0xffffffffffffffef < param_2) {
                    /* try { // try from 016dfed0 to 016dfed7 has its CatchHandler @ 016e0178 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_f0);
        }
        if (param_2 < 0x17) {
          pvVar5 = (void *)((ulong)&local_f0 | 1);
          local_f0 = CONCAT71(local_f0._1_7_,(char)(iVar4 << 1));
          if (param_2 == 0) goto LAB_016e007c;
        }
        else {
          uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e0054 to 016e005b has its CatchHandler @ 016e0178 */
          pvVar5 = (void *)FUN_0068b3fc(uVar1);
          local_f0 = uVar1 | 1;
          local_e8 = param_2;
          pvStack_e0 = pvVar5;
        }
        memcpy(pvVar5,param_1,param_2);
LAB_016e007c:
        *(undefined1 *)((long)pvVar5 + param_2) = 0;
        uVar1 = local_f0 >> 1 & 0x7f;
        pvVar5 = (void *)((ulong)&local_f0 | 1);
        if ((local_f0 & 1) != 0) {
          uVar1 = local_e8;
          pvVar5 = pvStack_e0;
        }
                    /* try { // try from 016e00a0 to 016e00a7 has its CatchHandler @ 016e010c */
        puVar3 = (undefined8 *)FUN_01911f28(&local_a0,pvVar5,uVar1);
        local_70 = (void *)puVar3[2];
        uStack_78 = puVar3[1];
        local_80 = (char *)*puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 016e00c4 to 016e00eb has its CatchHandler @ 016e00ec */
        FUN_01911438(uVar2,&local_80);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 016dfd20 to 016dfd3b has its CatchHandler @ 016e0278 */
      auVar6 = FUN_016e2104(*(undefined8 *)local_60,*(undefined8 *)(local_60 + 8));
      uVar1 = FUN_016e2488(auVar6._0_8_,auVar6._8_8_,&local_38);
      if ((uVar1 & 1) != 0) {
        auVar6 = FUN_016e2104(*(undefined8 *)(local_60 + 0x10),*(undefined8 *)(local_60 + 0x18));
        uVar1 = FUN_016e2488(auVar6._0_8_,auVar6._8_8_,(ulong)&local_38 | 4);
        if ((uVar1 & 1) != 0) {
          if (local_60 != (char *)0x0) {
            pcStack_58 = local_60;
            free(local_60);
          }
          return local_38;
        }
      }
      uVar2 = FUN_01920e78(0x10);
      local_d8 = 0x16;
      local_d7 = (undefined7)s_expected_a_00409526._0_8_;
      cStack_d0 = SUB81(s_expected_a_00409526._0_8_,7);
      _cStack_d0 = CONCAT31(0x206120,cStack_d0);
      local_cc = 0;
                    /* try { // try from 016dfdc4 to 016dfdd3 has its CatchHandler @ 016e023c */
      puVar3 = (undefined8 *)FUN_01912694(&local_d8,PTR_s_NSt6__ndk15tupleIJjjEEE_019a8050);
      local_b0 = puVar3[2];
      uStack_b8 = puVar3[1];
      local_c0 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
                    /* try { // try from 016dfdec to 016dfdfb has its CatchHandler @ 016e0204 */
      puVar3 = (undefined8 *)FUN_01912694(&local_c0,"; got ");
      local_90 = puVar3[2];
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      if (0xffffffffffffffef < param_2) {
                    /* try { // try from 016dfe1c to 016dfe23 has its CatchHandler @ 016e01a0 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_f0);
      }
      if (param_2 < 0x17) {
        pvVar5 = (void *)((ulong)&local_f0 | 1);
        local_f0 = CONCAT71(local_f0._1_7_,(char)(iVar4 << 1));
        if (param_2 == 0) goto LAB_016dffd8;
      }
      else {
        uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016dffb0 to 016dffb7 has its CatchHandler @ 016e01a0 */
        pvVar5 = (void *)FUN_0068b3fc(uVar1);
        local_f0 = uVar1 | 1;
        local_e8 = param_2;
        pvStack_e0 = pvVar5;
      }
      memcpy(pvVar5,param_1,param_2);
LAB_016dffd8:
      *(undefined1 *)((long)pvVar5 + param_2) = 0;
      uVar1 = local_f0 >> 1 & 0x7f;
      pvVar5 = (void *)((ulong)&local_f0 | 1);
      if ((local_f0 & 1) != 0) {
        uVar1 = local_e8;
        pvVar5 = pvStack_e0;
      }
                    /* try { // try from 016dfffc to 016e0003 has its CatchHandler @ 016e0154 */
      puVar3 = (undefined8 *)FUN_01911f28(&local_a0,pvVar5,uVar1);
      local_70 = (void *)puVar3[2];
      uStack_78 = puVar3[1];
      local_80 = (char *)*puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
                    /* try { // try from 016e0020 to 016e0047 has its CatchHandler @ 016e0120 */
      FUN_01911438(uVar2,&local_80);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
    }
  }
  uVar2 = FUN_01920e78(0x10);
  if (0xffffffffffffffef < param_2) {
                    /* try { // try from 016dfd88 to 016dfd8f has its CatchHandler @ 016e0264 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_80);
  }
  if (param_2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = (char *)CONCAT71(local_80._1_7_,(char)(iVar4 << 1));
    if (param_2 == 0) goto LAB_016dff08;
  }
  else {
    uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016dfee0 to 016dfee7 has its CatchHandler @ 016e0264 */
    pvVar5 = (void *)FUN_0068b3fc(uVar1);
    local_80 = (char *)(uVar1 | 1);
    uStack_78 = param_2;
    local_70 = pvVar5;
  }
  memcpy(pvVar5,param_1,param_2);
LAB_016dff08:
  *(undefined1 *)((long)pvVar5 + param_2) = 0;
                    /* try { // try from 016dff0c to 016dff1f has its CatchHandler @ 016e01dc */
  puVar3 = (undefined8 *)FUN_019120fc(&local_80,0,"expected a tuple; got: ");
  local_50 = puVar3[2];
  pcStack_58 = (char *)puVar3[1];
  local_60 = (char *)*puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 016dff3c to 016dff63 has its CatchHandler @ 016e01c4 */
  FUN_01911438(uVar2,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016e0294  FUN_016e0294  size=724

void FUN_016e0294(undefined8 param_1,void *param_2,ulong param_3)

{
  undefined1 (*pauVar1) [16];
  undefined8 __n;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 auVar8 [16];
  char *local_78;
  ulong local_70;
  void *pvStack_68;
  undefined1 (*local_60) [16];
  undefined1 (*pauStack_58) [16];
  undefined8 local_50;
  undefined1 local_40 [16];
  
  local_40 = FUN_016e2104();
  local_60 = (undefined1 (*) [16])&DAT_003b0482;
  pauStack_58 = (undefined1 (*) [16])0x1;
  uVar2 = FUN_016e2030(local_40,&local_60);
  if ((uVar2 & 1) != 0) {
    local_78 = "]";
    local_70 = 1;
    uVar2 = FUN_016e209c(local_40,&local_78);
    __n = local_40._8_8_;
    uVar4 = local_40._0_8_;
    if ((uVar2 & 1) != 0) {
      if (local_40._8_8_ == 0) {
LAB_016e0340:
        FUN_016e2174(&local_60,uVar4,__n,0x2c);
        pauVar1 = pauStack_58;
        pauVar6 = local_60;
        if (local_60 != pauStack_58) {
          do {
                    /* try { // try from 016e0364 to 016e0367 has its CatchHandler @ 016e05f0 */
            auVar8 = FUN_016e2104(*(undefined8 *)*pauVar6,*(undefined8 *)((long)*pauVar6 + 8));
            pauVar7 = pauVar6 + 1;
            *pauVar6 = auVar8;
            pauVar6 = pauVar7;
          } while (pauVar7 != pauVar1);
          pauVar6 = pauStack_58;
          if (((long)pauStack_58 - (long)local_60 == 0x10) && (*(long *)((long)*local_60 + 8) == 0))
          {
            pauStack_58 = local_60;
            pauVar6 = local_60;
          }
        }
                    /* try { // try from 016e03a8 to 016e03b3 has its CatchHandler @ 016e05d8 */
        FUN_016e060c(param_1,local_60,pauVar6);
        if (local_60 != (undefined1 (*) [16])0x0) {
          pauStack_58 = local_60;
          free(local_60);
        }
        return;
      }
      pvVar3 = memchr((void *)local_40._0_8_,0x5b,local_40._8_8_);
      if ((pvVar3 == (void *)0x0) || ((long)pvVar3 - uVar4 == -1)) {
        pvVar3 = memchr((void *)uVar4,0x5d,__n);
        if ((pvVar3 == (void *)0x0) || ((long)pvVar3 - uVar4 == -1)) goto LAB_016e0340;
      }
      uVar4 = FUN_01920e78(0x10);
      if (0xffffffffffffffef < param_3) {
                    /* try { // try from 016e0408 to 016e040f has its CatchHandler @ 016e05d4 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_78);
      }
      if (param_3 < 0x17) {
        pvVar3 = (void *)((ulong)&local_78 | 1);
        local_78 = (char *)CONCAT71(local_78._1_7_,(char)((int)param_3 << 1));
        if (param_3 == 0) goto LAB_016e0510;
      }
      else {
        uVar2 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e04e8 to 016e04ef has its CatchHandler @ 016e05d4 */
        pvVar3 = (void *)FUN_0068b3fc(uVar2);
        local_78 = (char *)(uVar2 | 1);
        local_70 = param_3;
        pvStack_68 = pvVar3;
      }
      memcpy(pvVar3,param_2,param_3);
LAB_016e0510:
      *(undefined1 *)((long)pvVar3 + param_3) = 0;
                    /* try { // try from 016e0514 to 016e0527 has its CatchHandler @ 016e0584 */
      puVar5 = (undefined8 *)
               FUN_019120fc(&local_78,0,"annotation contains nested list, which is not supported: ")
      ;
      local_50 = puVar5[2];
      pauStack_58 = (undefined1 (*) [16])puVar5[1];
      local_60 = (undefined1 (*) [16])*puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 016e0544 to 016e056b has its CatchHandler @ 016e056c */
      FUN_01911438(uVar4,&local_60);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
    }
  }
  uVar4 = FUN_01920e78(0x10);
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 016e03ec to 016e03f3 has its CatchHandler @ 016e05dc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (param_3 < 0x17) {
    pvVar3 = (void *)((ulong)&local_78 | 1);
    local_78 = (char *)CONCAT71(local_78._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_016e0480;
  }
  else {
    uVar2 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e0458 to 016e045f has its CatchHandler @ 016e05dc */
    pvVar3 = (void *)FUN_0068b3fc(uVar2);
    local_78 = (char *)(uVar2 | 1);
    local_70 = param_3;
    pvStack_68 = pvVar3;
  }
  memcpy(pvVar3,param_2,param_3);
LAB_016e0480:
  *(undefined1 *)((long)pvVar3 + param_3) = 0;
                    /* try { // try from 016e0484 to 016e0497 has its CatchHandler @ 016e05bc */
  puVar5 = (undefined8 *)FUN_019120fc(&local_78,0,"expected a list; got: ");
  local_50 = puVar5[2];
  pauStack_58 = (undefined1 (*) [16])puVar5[1];
  local_60 = (undefined1 (*) [16])*puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 016e04b4 to 016e04db has its CatchHandler @ 016e05a4 */
  FUN_01911438(uVar4,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016e060c  FUN_016e060c  size=252

void FUN_016e060c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined1 *__dest;
  ulong __n;
  void *__src;
  ulong uVar3;
  
  lVar1 = (long)param_3 - (long)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 016e0700 to 016e0707 has its CatchHandler @ 016e0708 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 016e064c to 016e064f has its CatchHandler @ 016e0708 */
    puVar2 = (ulong *)FUN_0068b3fc((lVar1 >> 4) * 0x18);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + (lVar1 >> 4) * 3;
    if (param_2 != param_3) {
      do {
        __n = param_2[1];
        if (0xffffffffffffffef < __n) {
                    /* try { // try from 016e06f8 to 016e06ff has its CatchHandler @ 016e0714 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(puVar2);
        }
        __src = (void *)*param_2;
        if (__n < 0x17) {
          __dest = (undefined1 *)((long)puVar2 + 1);
          *(char *)puVar2 = (char)((int)__n << 1);
          if (__n != 0) goto LAB_016e0698;
        }
        else {
          uVar3 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e06dc to 016e06e3 has its CatchHandler @ 016e0710 */
          __dest = (undefined1 *)FUN_0068b3fc(uVar3);
          puVar2[1] = __n;
          puVar2[2] = (ulong)__dest;
          *puVar2 = uVar3 | 1;
LAB_016e0698:
          memcpy(__dest,__src,__n);
        }
        param_2 = param_2 + 2;
        puVar2 = puVar2 + 3;
        __dest[__n] = 0;
      } while (param_2 != param_3);
    }
    param_1[1] = puVar2;
  }
  return;
}


// ==== 016e0770  FUN_016e0770  size=352

void FUN_016e0770(char *param_1,char param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char local_b8 [8];
  undefined1 auStack_b0 [24];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  char local_80 [8];
  undefined1 auStack_78 [24];
  undefined1 local_60;
  undefined1 local_50;
  undefined1 auStack_48 [24];
  
  if (*param_1 == param_2) {
    lVar1 = *param_3;
    uVar7 = param_3[1] - lVar1;
    if ((long)uVar7 >> 2 == *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 2) {
      if (uVar7 != 0) {
        uVar6 = uVar7;
        if ((long)uVar7 < 0) {
          uVar6 = 0xffffffffffffffff;
        }
        uVar5 = lVar1 - param_3[1];
        if (0 < (long)uVar6) {
          uVar6 = 1;
        }
        if ((long)uVar5 <= (long)uVar7) {
          uVar5 = uVar7;
        }
        uVar6 = uVar6 * (uVar5 >> 2);
        uVar5 = 0;
        if (uVar6 < 2) {
          uVar6 = 1;
        }
        bVar3 = true;
        do {
          iVar2 = *(int *)(lVar1 + uVar5 * 4);
          if ((iVar2 != -1) && (iVar2 != *(int *)(*(long *)(param_1 + 8) + uVar5 * 4))) break;
          uVar5 = uVar5 + 1;
          bVar3 = uVar5 < (ulong)((long)uVar7 >> 2);
        } while (uVar6 != uVar5);
        if (bVar3) goto LAB_016e082c;
      }
      return;
    }
  }
LAB_016e082c:
  uVar4 = FUN_01920e78(0x10);
  local_80[0] = param_2;
                    /* try { // try from 016e084c to 016e0853 has its CatchHandler @ 016e0950 */
  FUN_00854be8(auStack_78,param_3);
  local_60 = 0;
  local_50 = 0;
  local_b8[0] = *param_1;
                    /* try { // try from 016e0870 to 016e0873 has its CatchHandler @ 016e092c */
  FUN_00854be8(auStack_b0,param_1 + 8);
  local_88 = *(undefined8 *)(param_1 + 0x30);
  uStack_90 = *(undefined8 *)(param_1 + 0x28);
  local_98 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 016e0884 to 016e08a3 has its CatchHandler @ 016e0904 */
  FUN_016e0964(auStack_48,"unexpected tensor shape: wanted ",local_80," but got ",local_b8);
                    /* try { // try from 016e08a8 to 016e08cf has its CatchHandler @ 016e08d0 */
  FUN_01911438(uVar4,auStack_48);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016e0964  FUN_016e0964  size=268

void FUN_016e0964(undefined8 param_1,char *param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  undefined *puVar3;
  size_t sVar4;
  long local_158 [3];
  undefined *apuStack_140 [8];
  byte local_100;
  void *local_f0;
  undefined1 auStack_d8 [152];
  
  FUN_006bfa58(local_158,0x18);
  plVar1 = local_158 + 2;
  sVar4 = strlen(param_2);
                    /* try { // try from 016e09ac to 016e09e7 has its CatchHandler @ 016e0a74 */
  FUN_01910e40(plVar1,param_2,sVar4);
  FUN_016e11d4(plVar1,param_3);
  sVar4 = strlen(param_4);
  FUN_01910e40(plVar1,param_4,sVar4);
  FUN_016e11d4(plVar1,param_5);
                    /* try { // try from 016e09f0 to 016e09fb has its CatchHandler @ 016e0a70 */
  FUN_018fa158(param_1,apuStack_140);
  puVar3 = PTR_PTR_01997930;
  local_158[0] = *(long *)PTR_PTR_01997930;
  uVar2 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_140[0] = PTR_DAT_01997938 + 0x10;
  local_158[2] = uVar2;
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  FUN_018f6ec0(apuStack_140);
  FUN_0068f824(local_158,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_d8);
  return;
}


// ==== 016e0ae0  FUN_016e0ae0  size=576

void FUN_016e0ae0(char *param_1,char param_2,long *param_3,void *param_4,size_t param_5)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *__s1;
  undefined8 uVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char local_110 [8];
  undefined1 auStack_108 [24];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 auStack_d8 [24];
  char local_c0 [8];
  undefined1 auStack_b8 [24];
  undefined1 local_a0;
  undefined1 local_90;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  if (param_5 != 0) {
    bVar2 = param_1[0x38];
    if ((bVar2 & 1) == 0) {
      __s1 = param_1 + 0x39;
      sVar6 = (size_t)(bVar2 >> 1);
    }
    else {
      sVar6 = *(size_t *)(param_1 + 0x40);
      __s1 = *(char **)(param_1 + 0x48);
    }
    if ((sVar6 != param_5) || (iVar4 = memcmp(__s1,param_4,param_5), iVar4 != 0)) {
      uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016e0cc8 to 016e0cd3 has its CatchHandler @ 016e0e34 */
      FUN_01911874(auStack_70,param_1 + 0x38);
                    /* try { // try from 016e0cd4 to 016e0cf7 has its CatchHandler @ 016e0df4 */
      FUN_016e0e70(auStack_58,"unexpected tensor name: expected ",param_4,param_5," but got ",
                   auStack_70);
                    /* try { // try from 016e0cfc to 016e0d23 has its CatchHandler @ 016e0dd4 */
      FUN_01911438(uVar5,auStack_58);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
    }
  }
  if (*param_1 == param_2) {
    lVar1 = *param_3;
    uVar9 = param_3[1] - lVar1;
    if ((long)uVar9 >> 2 == *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 2) {
      if (uVar9 != 0) {
        uVar8 = uVar9;
        if ((long)uVar9 < 0) {
          uVar8 = 0xffffffffffffffff;
        }
        uVar7 = lVar1 - param_3[1];
        if (0 < (long)uVar8) {
          uVar8 = 1;
        }
        if ((long)uVar7 <= (long)uVar9) {
          uVar7 = uVar9;
        }
        uVar8 = uVar8 * (uVar7 >> 2);
        uVar7 = 0;
        if (uVar8 < 2) {
          uVar8 = 1;
        }
        bVar3 = true;
        do {
          iVar4 = *(int *)(lVar1 + uVar7 * 4);
          if ((iVar4 != -1) && (iVar4 != *(int *)(*(long *)(param_1 + 8) + uVar7 * 4))) break;
          uVar7 = uVar7 + 1;
          bVar3 = uVar7 < (ulong)((long)uVar9 >> 2);
        } while (uVar8 != uVar7);
        if (bVar3) goto LAB_016e0bec;
      }
      return;
    }
  }
LAB_016e0bec:
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016e0c04 to 016e0c0f has its CatchHandler @ 016e0e5c */
  FUN_01911874(auStack_88,param_1 + 0x38);
  local_c0[0] = param_2;
                    /* try { // try from 016e0c1c to 016e0c23 has its CatchHandler @ 016e0e38 */
  FUN_00854be8(auStack_b8,param_3);
  local_a0 = 0;
  local_90 = 0;
  local_110[0] = *param_1;
                    /* try { // try from 016e0c40 to 016e0c43 has its CatchHandler @ 016e0e0c */
  FUN_00854be8(auStack_108,param_1 + 8);
  local_e0 = *(undefined8 *)(param_1 + 0x30);
  uStack_e8 = *(undefined8 *)(param_1 + 0x28);
  local_f0 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 016e0c58 to 016e0c5f has its CatchHandler @ 016e0d9c */
  FUN_01911874(auStack_d8,param_1 + 0x38);
                    /* try { // try from 016e0c60 to 016e0c8b has its CatchHandler @ 016e0d68 */
  FUN_016e1010(auStack_58,"unexpected shape for tensor ",auStack_88,": wanted ",local_c0," but got "
               ,local_110);
                    /* try { // try from 016e0c90 to 016e0cb7 has its CatchHandler @ 016e0d24 */
  FUN_01911438(uVar5,auStack_58);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016e0e70  FUN_016e0e70  size=304

void FUN_016e0e70(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                 char *param_5,byte *param_6)

{
  long *plVar1;
  ulong uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined *puVar5;
  size_t sVar6;
  long local_168 [3];
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  
  FUN_006bfa58(local_168,0x18);
  plVar1 = local_168 + 2;
  sVar6 = strlen(param_2);
                    /* try { // try from 016e0ec0 to 016e0f13 has its CatchHandler @ 016e0fa4 */
  FUN_01910e40(plVar1,param_2,sVar6);
  FUN_01910e40(plVar1,param_3,param_4);
  sVar6 = strlen(param_5);
  FUN_01910e40(plVar1,param_5,sVar6);
  uVar2 = *(ulong *)(param_6 + 8);
  pbVar3 = *(byte **)(param_6 + 0x10);
  if ((*param_6 & 1) == 0) {
    pbVar3 = param_6 + 1;
    uVar2 = (ulong)(*param_6 >> 1);
  }
  FUN_01910e40(plVar1,pbVar3,uVar2);
                    /* try { // try from 016e0f1c to 016e0f27 has its CatchHandler @ 016e0fa0 */
  FUN_018fa158(param_1,apuStack_150);
  puVar5 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_168[2] = uVar4;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 016e1010  FUN_016e1010  size=340

void FUN_016e1010(undefined8 param_1,char *param_2,byte *param_3,char *param_4,undefined8 param_5,
                 char *param_6,undefined8 param_7)

{
  long *plVar1;
  ulong uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined *puVar5;
  size_t sVar6;
  long local_168 [3];
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  
  FUN_006bfa58(local_168,0x18);
  plVar1 = local_168 + 2;
  sVar6 = strlen(param_2);
                    /* try { // try from 016e1064 to 016e10d7 has its CatchHandler @ 016e1168 */
  FUN_01910e40(plVar1,param_2,sVar6);
  uVar2 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar2 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(plVar1,pbVar3,uVar2);
  sVar6 = strlen(param_4);
  FUN_01910e40(plVar1,param_4,sVar6);
  FUN_016e11d4(plVar1,param_5);
  sVar6 = strlen(param_6);
  FUN_01910e40(plVar1,param_6,sVar6);
  FUN_016e13e8(plVar1,param_7);
                    /* try { // try from 016e10e0 to 016e10eb has its CatchHandler @ 016e1164 */
  FUN_018fa158(param_1,apuStack_150);
  puVar5 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_168[2] = uVar4;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 016e11d4  FUN_016e11d4  size=504

/* WARNING: Removing unreachable block (ram,0x016e1320) */

void FUN_016e11d4(undefined8 param_1,undefined1 *param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  long lVar9;
  undefined8 local_57;
  undefined4 local_4f;
  undefined1 local_4b;
  
  uVar4 = FUN_01910e40(param_1,"Tensor(type=",0xc);
  switch(*param_2) {
  case 0:
    uVar5 = 2;
    local_57._2_6_ = (uint6)((ulong)local_57 >> 0x10) & 0xffffffffff00;
    local_57._0_2_ = 0x3855;
    goto LAB_016e1300;
  case 1:
    local_57._0_4_ = 0x363155;
    goto LAB_016e1280;
  case 2:
    uVar7 = 0x31544e49;
    uVar8 = 0x36;
    break;
  case 3:
    local_57._0_4_ = 0x323346;
LAB_016e1280:
    uVar5 = 3;
    goto LAB_016e1300;
  case 4:
    uVar7 = 0x33544e49;
    uVar8 = 0x32;
    break;
  case 5:
    uVar7 = 0x36544e49;
    uVar8 = 0x34;
    break;
  case 6:
    local_4b = 0;
    local_4f = 0x53455459;
    local_57._0_1_ = s_OPAQUE_BYTES_003b1174[0];
    local_57._1_1_ = s_OPAQUE_BYTES_003b1174[1];
    local_57._2_1_ = s_OPAQUE_BYTES_003b1174[2];
    local_57._3_1_ = s_OPAQUE_BYTES_003b1174[3];
    local_57._4_1_ = s_OPAQUE_BYTES_003b1174[4];
    local_57._5_1_ = s_OPAQUE_BYTES_003b1174[5];
    local_57._6_1_ = s_OPAQUE_BYTES_003b1174[6];
    local_57._7_1_ = s_OPAQUE_BYTES_003b1174[7];
    uVar5 = 0xc;
    goto LAB_016e1300;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_57._4_2_ = uVar8;
  local_57._0_4_ = uVar7;
  uVar5 = 5;
LAB_016e1300:
                    /* try { // try from 016e1304 to 016e1317 has its CatchHandler @ 016e13cc */
  uVar4 = FUN_01910e40(uVar4,&local_57,uVar5);
  FUN_01910e40(uVar4,", shape=[",9);
  uVar3 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
  if (uVar3 != 0) {
    uVar6 = *(long *)(param_2 + 8) - *(long *)(param_2 + 0x10);
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar6 <= (long)uVar3) {
      uVar6 = uVar3;
    }
    lVar9 = 0;
    do {
      pcVar1 = "";
      if (lVar9 != 0) {
        pcVar1 = ", ";
      }
      uVar4 = FUN_01910e40(param_1,pcVar1,(ulong)(lVar9 != 0) << 1);
      FUN_018f9028(uVar4,*(undefined4 *)(*(long *)(param_2 + 8) + lVar9 * 4));
      lVar9 = lVar9 + 1;
    } while (uVar2 * (uVar6 >> 2) - lVar9 != 0);
  }
  FUN_01910e40(param_1,"])",2);
  return;
}


// ==== 016e13e8  FUN_016e13e8  size=552

/* WARNING: Removing unreachable block (ram,0x016e1534) */

void FUN_016e13e8(undefined8 param_1,undefined1 *param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  long lVar10;
  undefined8 local_57;
  undefined4 local_4f;
  undefined1 local_4b;
  
  uVar5 = FUN_01910e40(param_1,"Tensor(type=",0xc);
  switch(*param_2) {
  case 0:
    uVar6 = 2;
    local_57._2_6_ = (uint6)((ulong)local_57 >> 0x10) & 0xffffffffff00;
    local_57._0_2_ = 0x3855;
    goto LAB_016e1514;
  case 1:
    local_57._0_4_ = 0x363155;
    goto LAB_016e1494;
  case 2:
    uVar8 = 0x31544e49;
    uVar9 = 0x36;
    break;
  case 3:
    local_57._0_4_ = 0x323346;
LAB_016e1494:
    uVar6 = 3;
    goto LAB_016e1514;
  case 4:
    uVar8 = 0x33544e49;
    uVar9 = 0x32;
    break;
  case 5:
    uVar8 = 0x36544e49;
    uVar9 = 0x34;
    break;
  case 6:
    local_4b = 0;
    local_4f = 0x53455459;
    local_57._0_1_ = s_OPAQUE_BYTES_003b1174[0];
    local_57._1_1_ = s_OPAQUE_BYTES_003b1174[1];
    local_57._2_1_ = s_OPAQUE_BYTES_003b1174[2];
    local_57._3_1_ = s_OPAQUE_BYTES_003b1174[3];
    local_57._4_1_ = s_OPAQUE_BYTES_003b1174[4];
    local_57._5_1_ = s_OPAQUE_BYTES_003b1174[5];
    local_57._6_1_ = s_OPAQUE_BYTES_003b1174[6];
    local_57._7_1_ = s_OPAQUE_BYTES_003b1174[7];
    uVar6 = 0xc;
    goto LAB_016e1514;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_57._4_2_ = uVar9;
  local_57._0_4_ = uVar8;
  uVar6 = 5;
LAB_016e1514:
                    /* try { // try from 016e1518 to 016e152b has its CatchHandler @ 016e1610 */
  uVar5 = FUN_01910e40(uVar5,&local_57,uVar6);
  FUN_01910e40(uVar5,", shape=[",9);
  uVar3 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
  if (uVar3 != 0) {
    uVar7 = *(long *)(param_2 + 8) - *(long *)(param_2 + 0x10);
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar7 <= (long)uVar3) {
      uVar7 = uVar3;
    }
    lVar10 = 0;
    do {
      pcVar1 = "";
      if (lVar10 != 0) {
        pcVar1 = ", ";
      }
      uVar5 = FUN_01910e40(param_1,pcVar1,(ulong)(lVar10 != 0) << 1);
      FUN_018f9028(uVar5,*(undefined4 *)(*(long *)(param_2 + 8) + lVar10 * 4));
      lVar10 = lVar10 + 1;
    } while (uVar2 * (uVar7 >> 2) - lVar10 != 0);
  }
  uVar5 = FUN_01910e40(param_1,"], name=\"",9);
  uVar3 = (ulong)((byte)param_2[0x38] >> 1);
  puVar4 = param_2 + 0x39;
  if ((param_2[0x38] & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 0x40);
    puVar4 = *(undefined1 **)(param_2 + 0x48);
  }
  uVar5 = FUN_01910e40(uVar5,puVar4,uVar3);
  FUN_01910e40(uVar5,"\")",2);
  return;
}


// ==== 016e1d40  FUN_016e1d40  size=340

long FUN_016e1d40(long param_1,void *param_2,size_t param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  void *__s2;
  size_t sVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  lVar1 = *(long *)(*(long *)(param_1 + 8) + 0x38);
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x40) - lVar1;
  if (lVar6 != 0) {
    lVar7 = (lVar6 >> 3) * -0x5555555555555555;
    lVar6 = 0;
    if (param_3 == 0) {
      plVar5 = (long *)(lVar1 + 8);
      do {
        if ((*(byte *)(plVar5 + -1) & 1) == 0) {
          if (*(byte *)(plVar5 + -1) >> 1 == 0) {
            return lVar6;
          }
        }
        else if (*plVar5 == 0) {
          return lVar6;
        }
        lVar6 = lVar6 + 1;
        plVar5 = plVar5 + 3;
      } while (lVar7 - lVar6 != 0);
    }
    else {
      puVar8 = (undefined8 *)(lVar1 + 0x10);
      do {
        if ((*(byte *)(puVar8 + -2) & 1) == 0) {
          __s2 = (void *)((long)puVar8 + -0xf);
          sVar4 = (size_t)(*(byte *)(puVar8 + -2) >> 1);
        }
        else {
          sVar4 = puVar8[-1];
          __s2 = (void *)*puVar8;
        }
        if ((param_3 == sVar4) && (iVar2 = memcmp(param_2,__s2,param_3), iVar2 == 0)) {
          return lVar6;
        }
        lVar6 = lVar6 + 1;
        puVar8 = puVar8 + 3;
      } while (lVar7 - lVar6 != 0);
    }
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 016e1e3c to 016e1e43 has its CatchHandler @ 016e1ed8 */
  FUN_01911874(auStack_70,*(long *)(param_1 + 8) + 8);
                    /* try { // try from 016e1e44 to 016e1e67 has its CatchHandler @ 016e1eb8 */
  FUN_016e0e70(auStack_58,"output \'",param_2,param_3,"\' not found in network ",auStack_70);
                    /* try { // try from 016e1e6c to 016e1e93 has its CatchHandler @ 016e1e94 */
  FUN_01911438(uVar3,auStack_58);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016e1f5c  FUN_016e1f5c  size=16

void FUN_016e1f5c(long *param_1,long param_2)

{
  *param_1 = param_2;
  param_1[1] = param_2 + 0x18;
  FUN_01910b30(param_2 + 0x18);
  return;
}


// ==== 016e1f6c  FUN_016e1f6c  size=44

void FUN_016e1f6c(undefined8 *param_1)

{
                    /* try { // try from 016e1f84 to 016e1f87 has its CatchHandler @ 016e1f98 */
  (**(code **)(*(long *)*param_1 + 0x10))();
  FUN_01910b6c(param_1[1]);
  return;
}


// ==== 016e1fac  FUN_016e1fac  size=8

void FUN_016e1fac(undefined8 *param_1)

{
  FUN_01910b6c(*param_1);
  return;
}


// ==== 016e1fb4  FUN_016e1fb4  size=16

void FUN_016e1fb4(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x016e1fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x10))();
  return;
}


// ==== 016e1fc4  FUN_016e1fc4  size=16

void FUN_016e1fc4(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x016e1fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x18))();
  return;
}


// ==== 016e1fd4  FUN_016e1fd4  size=16

void FUN_016e1fd4(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x016e1fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x28))();
  return;
}


// ==== 016e1fe4  FUN_016e1fe4  size=60

void FUN_016e1fe4(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_016e1d40(*param_2);
                    /* WARNING: Could not recover jumptable at 0x016e201c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_2 + 0x38))(param_1,(long *)*param_2,uVar1);
  return;
}


// ==== 016e2020  FUN_016e2020  size=16

void FUN_016e2020(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x016e202c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x40))();
  return;
}


// ==== 016e2030  FUN_016e2030  size=108

undefined8 FUN_016e2030(long *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  void *__s1;
  ulong __n;
  
  __n = param_2[1];
  uVar2 = param_1[1];
  if ((__n <= uVar2) &&
     ((__s1 = (void *)*param_1, __n == 0 || (iVar1 = memcmp(__s1,(void *)*param_2,__n), iVar1 == 0))
     )) {
    *param_1 = (long)__s1 + __n;
    param_1[1] = uVar2 - __n;
    return 1;
  }
  return 0;
}


// ==== 016e209c  FUN_016e209c  size=104

undefined8 FUN_016e209c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  size_t __n;
  
  __n = param_2[1];
  lVar1 = param_1[1] - __n;
  if ((ulong)param_1[1] < __n) {
    return 0;
  }
  if ((__n != 0) && (iVar2 = memcmp((void *)(*param_1 + lVar1),(void *)*param_2,__n), iVar2 != 0)) {
    return 0;
  }
  param_1[1] = lVar1;
  return 1;
}


// ==== 016e2104  FUN_016e2104  size=112

undefined1  [16] FUN_016e2104(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  undefined1 auVar5 [16];
  
  if (param_2 != 0) {
    do {
      uVar3 = param_2 - 1;
      iVar2 = isspace((uint)param_1[uVar3]);
      if (iVar2 == 0) {
        pbVar1 = param_1 + param_2;
        pbVar4 = param_1;
        goto LAB_016e2140;
      }
      if (uVar3 <= param_2) {
        param_2 = uVar3;
      }
    } while (param_2 != 0);
  }
  goto LAB_016e2160;
  while( true ) {
    param_2 = param_2 - 1;
    pbVar4 = pbVar4 + 1;
    param_1 = pbVar1;
    if (param_2 == 0) break;
LAB_016e2140:
    iVar2 = isspace((uint)*pbVar4);
    param_1 = pbVar4;
    if (iVar2 == 0) break;
  }
LAB_016e2160:
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = param_1;
  return auVar5;
}


// ==== 016e2488  FUN_016e2488  size=312

void FUN_016e2488(byte *param_1,ulong param_2,undefined4 *param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte *__s2;
  byte *pbVar6;
  char *local_90;
  char acStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    __s2 = param_1 + param_2;
    uVar4 = param_2;
    pbVar6 = param_1;
    do {
      iVar2 = isspace((uint)*pbVar6);
      if (iVar2 == 0) {
        __s2 = pbVar6;
        if (param_2 != uVar4) goto LAB_016e2590;
        goto LAB_016e24f4;
      }
      uVar4 = uVar4 - 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar4 != 0);
    if (param_2 == 0) {
LAB_016e24f4:
      iVar2 = memcmp(param_1,__s2,param_2);
      if ((iVar2 == 0) && (*param_1 != 0x2d)) {
        uVar4 = param_2;
        if (0x3e < param_2) {
          uVar4 = 0x3f;
        }
        __memcpy_chk(acStack_88,param_1,uVar4,0x40);
        acStack_88[uVar4] = '\0';
        piVar3 = (int *)__errno();
        *piVar3 = 0;
        uVar4 = strtoul(acStack_88,&local_90,10);
        uVar5 = 0;
        if (uVar4 >> 0x20 != 0) goto LAB_016e2594;
        if ((*piVar3 == 0) && ((long)local_90 - (long)acStack_88 == param_2)) {
          uVar5 = 1;
          *param_3 = (int)uVar4;
          goto LAB_016e2594;
        }
      }
    }
  }
LAB_016e2590:
  uVar5 = 0;
LAB_016e2594:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 016e280c  FUN_016e280c  size=3032

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016e280c(float param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 undefined8 *param_6,float *param_7,undefined8 *param_8,undefined8 *param_9,
                 float *param_10)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  float *__dest;
  void *pvVar11;
  long *plVar12;
  undefined4 *puVar13;
  ulong uVar14;
  float *pfVar15;
  undefined4 uVar17;
  ulong uVar18;
  ulong uVar19;
  size_t sVar20;
  uint uVar21;
  void *pvVar22;
  uint *puVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  int iVar29;
  undefined8 uVar28;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *local_f0;
  float *local_e8;
  float *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  float *pfVar16;
  
  pvVar22 = (void *)*param_5;
  param_5[1] = (long)pvVar22;
  lVar10 = *param_4;
  lVar9 = param_4[1];
  if (lVar10 == lVar9) {
    return;
  }
  uVar18 = *param_2 - param_2[1];
  if (uVar18 == 0) {
    return;
  }
  if (ABS(*param_7 + -1.0) <= 1e-06) {
    bVar7 = false;
    if ((-1e-06 <= param_7[1]) && (param_7[1] <= 1e-06)) {
      bVar7 = false;
      if ((-1e-06 <= param_7[2]) && (param_7[2] <= 1e-06)) {
        bVar7 = false;
        if ((-1e-06 <= param_7[3]) && (param_7[3] <= 1e-06)) {
          if (1e-06 < ABS(param_7[4] + -1.0)) goto LAB_016e289c;
          bVar7 = false;
          if ((-1e-06 <= param_7[5]) && (param_7[5] <= 1e-06)) {
            bVar7 = false;
            if ((-1e-06 <= param_7[6]) && (param_7[6] <= 1e-06)) {
              bVar7 = false;
              if ((-1e-06 <= param_7[7]) && (param_7[7] <= 1e-06)) {
                bVar7 = ABS(param_7[8] + -1.0) <= 1e-06;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_016e289c:
    bVar7 = false;
  }
  uVar19 = param_2[1] - *param_2;
  fVar33 = param_1 * param_1;
  local_a8 = 0;
  local_d8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  uStack_b0 = _UNK_00415088;
  local_b8 = _DAT_00415080;
  local_c0 = param_1;
  fStack_bc = fVar33;
  if (uVar19 != 0) {
    if ((long)uVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_d8);
    }
    local_d8 = (void *)FUN_0068b3fc(uVar19 >> 1);
    if ((long)uVar18 <= (long)uVar19) {
      uVar18 = uVar19;
    }
    pvVar11 = (void *)((long)local_d8 + ((long)uVar19 >> 3) * 4);
    local_c8 = pvVar11;
    memset(local_d8,0,uVar18 >> 1 & 0x7ffffffffffffffc);
    local_d0 = pvVar11;
  }
  local_f0 = (float *)0x0;
  local_e8 = (float *)0x0;
  local_e0 = (float *)0x0;
  if (uVar19 != 0) {
    local_e8 = (float *)FUN_0068b3fc(uVar19 >> 1);
    local_e0 = local_e8 + ((long)uVar19 >> 3);
  }
  lVar9 = lVar9 - lVar10;
  uVar18 = lVar9 >> 3;
  local_f0 = local_e8;
  if ((ulong)(param_5[2] - (long)pvVar22 >> 3) < uVar18) {
    if (lVar9 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar10 = FUN_0068b3fc();
    *param_5 = lVar10;
    param_5[1] = lVar10;
    param_5[2] = lVar10 + uVar18 * 8;
    if (pvVar22 != (void *)0x0) {
      free(pvVar22);
    }
  }
  lVar10 = *param_4;
  if (param_4[1] != lVar10) {
    uVar18 = 0;
    do {
      lVar10 = *(long *)(lVar10 + uVar18 * 8);
      fVar31 = (float)*(undefined8 *)(lVar10 + 0xc) + (float)*param_6;
      fVar32 = (float)((ulong)*(undefined8 *)(lVar10 + 0xc) >> 0x20) +
               (float)((ulong)*param_6 >> 0x20);
      if (!bVar7) {
        fVar24 = (float)((ulong)*(undefined8 *)param_7 >> 0x20) * fVar31;
        fVar25 = 1.0 / (param_7[8] + param_7[5] * fVar32 + param_7[2] * fVar31);
        fVar31 = ((float)*(undefined8 *)(param_7 + 6) +
                 (float)*(undefined8 *)(param_7 + 3) * fVar32 +
                 (float)*(undefined8 *)param_7 * fVar31) * fVar25;
        fVar32 = ((float)((ulong)*(undefined8 *)(param_7 + 6) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(param_7 + 3) >> 0x20) * fVar32 + fVar24) * fVar25;
      }
      iVar26 = (int)(float)(int)((fVar31 - (float)*param_3) * (float)param_3[3]);
      iVar29 = (int)(float)(int)((fVar32 - (float)((ulong)*param_3 >> 0x20)) *
                                (float)((ulong)param_3[3] >> 0x20));
      uVar17 = (undefined4)uVar18;
      if (((iVar26 < -1 || iVar29 < -1) || (iVar5 = *(int *)(param_3 + 2), iVar5 < iVar26)) ||
         (iVar6 = *(int *)((long)param_3 + 0x14), iVar6 < iVar29)) {
        if (param_9 != (undefined8 *)0x0) {
          puVar13 = (undefined4 *)param_9[1];
          if ((undefined4 *)param_9[2] <= puVar13) {
            pvVar22 = (void *)*param_9;
            sVar20 = (long)puVar13 - (long)pvVar22;
            lVar10 = (long)sVar20 >> 2;
            uVar19 = lVar10 + 1;
            if (uVar19 >> 0x3e != 0) goto LAB_016e33a0;
            lVar9 = (long)param_9[2] - (long)pvVar22;
            uVar14 = lVar9 >> 1;
            if (uVar19 <= uVar14) {
              uVar19 = uVar14;
            }
            if (0x1ffffffffffffffe < (ulong)(lVar9 >> 2)) {
              uVar19 = 0x3fffffffffffffff;
            }
            if (uVar19 != 0) {
              if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              goto LAB_016e2d08;
            }
LAB_016e2d54:
            pvVar11 = (void *)0x0;
            puVar13 = (undefined4 *)(lVar10 * 4);
            *puVar13 = uVar17;
            goto joined_r0x016e2d64;
          }
LAB_016e29b0:
          *puVar13 = uVar17;
          param_9[1] = puVar13 + 1;
        }
      }
      else {
        iVar1 = iVar26;
        if (iVar5 <= iVar26) {
          iVar1 = iVar5 + -1;
        }
        iVar2 = 0;
        if (-1 < iVar26) {
          iVar2 = iVar1;
        }
        iVar26 = iVar29;
        if (iVar6 <= iVar29) {
          iVar26 = iVar6 + -1;
        }
        iVar6 = 0;
        if (-1 < iVar29) {
          iVar6 = iVar26;
        }
        plVar12 = (long *)(param_3[4] + (ulong)(uint)(iVar2 + iVar5 * iVar6) * 0x18);
        puVar23 = (uint *)*plVar12;
        puVar4 = (uint *)plVar12[1];
        if (puVar23 != puVar4) {
          if (bVar7) {
            fVar24 = 3.4028235e+38;
            uVar21 = 0xffffffff;
            fVar25 = fVar24;
            do {
              lVar9 = *(long *)(*param_2 + (ulong)*puVar23 * 8);
              uVar28 = *(undefined8 *)(lVar9 + 0xc);
              fVar27 = (float)uVar28 - fVar31;
              fVar30 = (float)((ulong)uVar28 >> 0x20) - fVar32;
              fVar27 = fVar27 * fVar27 + fVar30 * fVar30;
              if ((fVar27 <= fVar33) && (uVar8 = FUN_00ef1bd0(&local_c0,lVar9,lVar10,0), 2 < uVar8))
              {
                if (fVar25 <= fVar27) {
                  if (fVar27 < fVar24) {
                    fVar24 = fVar27;
                  }
                }
                else {
                  uVar21 = *puVar23;
                  fVar24 = fVar25;
                  fVar25 = fVar27;
                }
              }
              puVar23 = puVar23 + 1;
            } while (puVar4 != puVar23);
          }
          else {
            fVar24 = 3.4028235e+38;
            uVar21 = 0xffffffff;
            fVar25 = fVar24;
            do {
              lVar9 = *(long *)(*param_2 + (ulong)*puVar23 * 8);
              uVar28 = *(undefined8 *)(lVar9 + 0xc);
              fVar27 = (float)uVar28 - fVar31;
              fVar30 = (float)((ulong)uVar28 >> 0x20) - fVar32;
              fVar27 = fVar27 * fVar27 + fVar30 * fVar30;
              if ((fVar27 <= fVar33) &&
                 (uVar8 = FUN_016e33e4(&local_c0,lVar9,lVar10,param_7), 2 < uVar8)) {
                if (fVar25 <= fVar27) {
                  if (fVar27 < fVar24) {
                    fVar24 = fVar27;
                  }
                }
                else {
                  uVar21 = *puVar23;
                  fVar24 = fVar25;
                  fVar25 = fVar27;
                }
              }
              puVar23 = puVar23 + 1;
            } while (puVar4 != puVar23);
          }
          if (fVar24 == 3.4028235e+38) {
            if (uVar21 != 0xffffffff) goto LAB_016e2c8c;
          }
          else if ((uVar21 != 0xffffffff) && (param_1 * 0.4 <= SQRT(fVar24) - SQRT(fVar25))) {
LAB_016e2c8c:
            puVar3 = (ulong *)param_5[1];
            if (puVar3 < (ulong *)param_5[2]) {
              *puVar3 = (ulong)uVar21 | uVar18 << 0x20;
              param_5[1] = (long)(puVar3 + 1);
            }
            else {
              pvVar22 = (void *)*param_5;
              sVar20 = (long)puVar3 - (long)pvVar22;
              uVar19 = ((long)sVar20 >> 3) + 1;
              if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(param_5);
              }
              lVar10 = param_5[2] - (long)pvVar22;
              uVar14 = lVar10 >> 2;
              if (uVar19 <= uVar14) {
                uVar19 = uVar14;
              }
              if (0xffffffffffffffe < (ulong)(lVar10 >> 3)) {
                uVar19 = 0x1fffffffffffffff;
              }
              if (uVar19 == 0) {
                pvVar11 = (void *)0x0;
              }
              else {
                if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                pvVar11 = (void *)FUN_0068b3fc(uVar19 << 3);
              }
              puVar3 = (ulong *)((long)pvVar11 + ((long)sVar20 >> 3) * 8);
              *puVar3 = (ulong)uVar21 | uVar18 << 0x20;
              if (0 < (long)sVar20) {
                memcpy(pvVar11,pvVar22,sVar20);
              }
              *param_5 = (long)pvVar11;
              param_5[1] = (long)(puVar3 + 1);
              param_5[2] = (long)((long)pvVar11 + uVar19 * 8);
              if (pvVar22 != (void *)0x0) {
                free(pvVar22);
              }
            }
            pfVar15 = local_f0;
            if (local_e8 == local_e0) {
              sVar20 = (long)local_e8 - (long)local_f0;
              uVar14 = (long)sVar20 >> 2;
              uVar19 = uVar14 + 1;
              if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_f0);
              }
              if (uVar19 <= (ulong)((long)sVar20 >> 1)) {
                uVar19 = (long)sVar20 >> 1;
              }
              if (0x1ffffffffffffffe < uVar14) {
                uVar19 = 0x3fffffffffffffff;
              }
              if (uVar19 == 0) {
                __dest = (float *)0x0;
                pfVar16 = (float *)(uVar14 * 4);
                *pfVar16 = fVar25;
              }
              else {
                if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                __dest = (float *)FUN_0068b3fc(uVar19 << 2);
                pfVar16 = __dest + uVar14;
                *pfVar16 = fVar25;
              }
              if (0 < (long)sVar20) {
                memcpy(__dest,pfVar15,sVar20);
              }
              local_e0 = __dest + uVar19;
              local_f0 = __dest;
              local_e8 = pfVar16 + 1;
              if (pfVar15 != (float *)0x0) {
                free(pfVar15);
              }
            }
            else {
              *local_e8 = fVar25;
              local_e8 = local_e8 + 1;
            }
            *(int *)((long)local_d8 + (ulong)uVar21 * 4) =
                 *(int *)((long)local_d8 + (ulong)uVar21 * 4) + 1;
            goto LAB_016e29b8;
          }
        }
        if (param_9 != (undefined8 *)0x0) {
          puVar13 = (undefined4 *)param_9[1];
          if (puVar13 < (undefined4 *)param_9[2]) goto LAB_016e29b0;
          pvVar22 = (void *)*param_9;
          sVar20 = (long)puVar13 - (long)pvVar22;
          lVar10 = (long)sVar20 >> 2;
          uVar19 = lVar10 + 1;
          if (uVar19 >> 0x3e != 0) {
LAB_016e33a0:
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_9);
          }
          lVar9 = (long)param_9[2] - (long)pvVar22;
          uVar14 = lVar9 >> 1;
          if (uVar19 <= uVar14) {
            uVar19 = uVar14;
          }
          if (0x1ffffffffffffffe < (ulong)(lVar9 >> 2)) {
            uVar19 = 0x3fffffffffffffff;
          }
          if (uVar19 == 0) goto LAB_016e2d54;
          if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
LAB_016e2d08:
          pvVar11 = (void *)FUN_0068b3fc(uVar19 << 2);
          puVar13 = (undefined4 *)((long)pvVar11 + lVar10 * 4);
          *puVar13 = uVar17;
joined_r0x016e2d64:
          if (0 < (long)sVar20) {
            memcpy(pvVar11,pvVar22,sVar20);
          }
          *param_9 = pvVar11;
          param_9[1] = puVar13 + 1;
          param_9[2] = (void *)((long)pvVar11 + uVar19 * 4);
          if (pvVar22 != (void *)0x0) {
            free(pvVar22);
          }
        }
      }
LAB_016e29b8:
      uVar18 = uVar18 + 1;
      lVar10 = *param_4;
    } while (uVar18 < (ulong)(param_4[1] - lVar10 >> 3));
  }
  lVar10 = *param_5;
  lVar9 = param_5[1];
  if (lVar9 == lVar10) {
    uVar18 = 0;
  }
  else if (param_9 == (undefined8 *)0x0) {
    uVar19 = 0;
    do {
      while (puVar23 = (uint *)(lVar10 + uVar19 * 8),
            *(int *)((long)local_d8 + (ulong)*puVar23 * 4) == 1) {
        uVar19 = uVar19 + 1;
        uVar18 = lVar9 - lVar10 >> 3;
        if (uVar18 <= uVar19) goto LAB_016e3194;
      }
      *puVar23 = *(uint *)(lVar9 + -8);
      puVar23[1] = *(uint *)(lVar9 + -4);
      param_5[1] = param_5[1] + -8;
      local_f0[uVar19] = local_e8[-1];
      local_e8 = local_e8 + -1;
      lVar10 = *param_5;
      lVar9 = param_5[1];
      uVar18 = lVar9 - lVar10 >> 3;
    } while (uVar19 < uVar18);
  }
  else {
    uVar19 = 0;
    do {
      while (puVar23 = (uint *)(lVar10 + uVar19 * 8),
            *(int *)((long)local_d8 + (ulong)*puVar23 * 4) == 1) {
        uVar19 = uVar19 + 1;
        uVar18 = lVar9 - lVar10 >> 3;
        if (uVar18 <= uVar19) goto LAB_016e3194;
      }
      puVar4 = (uint *)param_9[1];
      if (puVar4 == (uint *)param_9[2]) {
        FUN_006c160c(param_9);
      }
      else {
        *puVar4 = puVar23[1];
        param_9[1] = puVar4 + 1;
      }
      lVar10 = param_5[1];
      puVar13 = (undefined4 *)(*param_5 + uVar19 * 8);
      *puVar13 = *(undefined4 *)(lVar10 + -8);
      puVar13[1] = *(undefined4 *)(lVar10 + -4);
      param_5[1] = param_5[1] + -8;
      local_f0[uVar19] = local_e8[-1];
      local_e8 = local_e8 + -1;
      lVar10 = *param_5;
      lVar9 = param_5[1];
      uVar18 = lVar9 - lVar10 >> 3;
    } while (uVar19 < uVar18);
  }
LAB_016e3194:
  if (param_8 != (undefined8 *)0x0) {
    pvVar22 = (void *)*param_8;
    uVar18 = (param_2[1] - *param_2 >> 3) - uVar18;
    if ((ulong)(param_8[2] - (long)pvVar22 >> 2) < uVar18) {
      if (uVar18 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      sVar20 = param_8[1] - (long)pvVar22;
      pvVar11 = (void *)FUN_0068b3fc(uVar18 * 4);
      if (0 < (long)sVar20) {
        memcpy(pvVar11,pvVar22,sVar20);
      }
      *param_8 = pvVar11;
      param_8[1] = (long)pvVar11 + sVar20;
      param_8[2] = (void *)((long)pvVar11 + uVar18 * 4);
      if (pvVar22 != (void *)0x0) {
        free(pvVar22);
      }
    }
    if (local_d0 != local_d8) {
      uVar18 = 0;
      do {
        if (*(int *)((long)local_d8 + uVar18 * 4) != 1) {
          puVar13 = (undefined4 *)param_8[1];
          uVar17 = (undefined4)uVar18;
          if (puVar13 < (undefined4 *)param_8[2]) {
            *puVar13 = uVar17;
            param_8[1] = puVar13 + 1;
          }
          else {
            pvVar22 = (void *)*param_8;
            sVar20 = (long)puVar13 - (long)pvVar22;
            lVar10 = (long)sVar20 >> 2;
            uVar19 = lVar10 + 1;
            if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_8);
            }
            lVar9 = (long)param_8[2] - (long)pvVar22;
            uVar14 = lVar9 >> 1;
            if (uVar19 <= uVar14) {
              uVar19 = uVar14;
            }
            if (0x1ffffffffffffffe < (ulong)(lVar9 >> 2)) {
              uVar19 = 0x3fffffffffffffff;
            }
            if (uVar19 == 0) {
              pvVar11 = (void *)0x0;
              puVar13 = (undefined4 *)(lVar10 * 4);
              *puVar13 = uVar17;
            }
            else {
              if (uVar19 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pvVar11 = (void *)FUN_0068b3fc(uVar19 << 2);
              puVar13 = (undefined4 *)((long)pvVar11 + lVar10 * 4);
              *puVar13 = uVar17;
            }
            if (0 < (long)sVar20) {
              memcpy(pvVar11,pvVar22,sVar20);
            }
            *param_8 = pvVar11;
            param_8[1] = puVar13 + 1;
            param_8[2] = (void *)((long)pvVar11 + uVar19 * 4);
            if (pvVar22 != (void *)0x0) {
              free(pvVar22);
            }
          }
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < (ulong)((long)local_d0 - (long)local_d8 >> 2));
    }
  }
  if (param_10 == (float *)0x0) goto LAB_016e3354;
  if (local_f0 == local_e8) {
LAB_016e3348:
    fVar33 = 3.4028235e+38;
  }
  else {
    fVar33 = 0.0;
    pfVar15 = local_f0;
    do {
      pfVar16 = pfVar15 + 1;
      fVar33 = fVar33 + *pfVar15;
      pfVar15 = pfVar16;
    } while (local_e8 != pfVar16);
    if (local_f0 == local_e8) goto LAB_016e3348;
    fVar33 = fVar33 / (float)(ulong)((long)local_e8 - (long)local_f0 >> 2);
  }
  *param_10 = fVar33;
LAB_016e3354:
  if (local_f0 != (float *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  return;
}


// ==== 016e33e4  FUN_016e33e4  size=812

ulong FUN_016e33e4(long param_1,uint *param_2,int *param_3,undefined8 *param_4)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar2 = *param_2 | *param_3 << 0x10;
  if ((int)uVar2 < 0x20002) {
    if (uVar2 != 0x10001) {
      if (uVar2 != 0x10002) {
        if (uVar2 != 0x10003) {
          return 2;
        }
        uVar1 = FUN_016e63f4();
        return uVar1;
      }
      fVar7 = *(float *)(param_1 + 0x1c) + (float)param_3[4];
      fVar4 = *(float *)(param_1 + 0x18) + (float)param_3[3];
      fVar15 = fVar7 + (float)param_3[0xb];
      fVar12 = (float)*(undefined8 *)((long)param_4 + 0xc);
      fVar13 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
      fVar14 = fVar4 + (float)param_3[10];
      fVar10 = (float)*param_4;
      fVar11 = (float)((ulong)*param_4 >> 0x20);
      fVar6 = (float)param_4[3];
      fVar8 = (float)((ulong)param_4[3] >> 0x20);
      fVar5 = 1.0 / (*(float *)(param_4 + 4) +
                    *(float *)(param_4 + 1) + fVar14 * *(float *)((long)param_4 + 0x14) * fVar15);
      fVar9 = 1.0 / (*(float *)(param_4 + 4) +
                    fVar4 + *(float *)(param_4 + 1) * fVar7 * *(float *)((long)param_4 + 0x14));
      fVar6 = (fVar6 + fVar12 * fVar15 + fVar10 * fVar14) * fVar5 -
              (fVar6 + fVar12 * fVar7 + fVar10 * fVar4) * fVar9;
      fVar4 = (fVar8 + fVar13 * fVar15 + fVar11 * fVar14) * fVar5 -
              (fVar8 + fVar13 * fVar7 + fVar11 * fVar4) * fVar9;
      fVar5 = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
      if (-1e-06 <= fVar5) {
        fVar7 = 1e-06;
        fVar8 = 0.0;
        if (fVar5 <= 1e-06) goto LAB_016e36d0;
      }
      fVar7 = fVar6 * (1.0 / fVar5);
      fVar8 = fVar4 * (1.0 / fVar5);
LAB_016e36d0:
      fVar4 = fVar7 * (float)*(undefined8 *)(param_2 + 6) +
              fVar8 * (float)((ulong)*(undefined8 *)(param_2 + 6) >> 0x20);
      if (fVar4 < *(float *)(param_1 + 0xc)) {
        return 2;
      }
      if (fVar4 <= *(float *)(param_1 + 0x10)) {
        return 3;
      }
      return 2;
    }
    fVar7 = *(float *)(param_1 + 0x1c) + (float)param_3[4];
    fVar4 = *(float *)(param_1 + 0x18) + (float)param_3[3];
    fVar15 = fVar7 + (float)param_3[0xb];
    fVar12 = (float)*(undefined8 *)((long)param_4 + 0xc);
    fVar13 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
    fVar14 = fVar4 + (float)param_3[10];
    fVar10 = (float)*param_4;
    fVar11 = (float)((ulong)*param_4 >> 0x20);
    fVar6 = (float)param_4[3];
    fVar8 = (float)((ulong)param_4[3] >> 0x20);
    fVar5 = 1.0 / (*(float *)(param_4 + 4) +
                  *(float *)(param_4 + 1) + fVar14 * *(float *)((long)param_4 + 0x14) * fVar15);
    fVar9 = 1.0 / (*(float *)(param_4 + 4) +
                  fVar4 + *(float *)(param_4 + 1) * fVar7 * *(float *)((long)param_4 + 0x14));
    fVar6 = (fVar6 + fVar12 * fVar15 + fVar10 * fVar14) * fVar5 -
            (fVar6 + fVar12 * fVar7 + fVar10 * fVar4) * fVar9;
    fVar4 = (fVar8 + fVar13 * fVar15 + fVar11 * fVar14) * fVar5 -
            (fVar8 + fVar13 * fVar7 + fVar11 * fVar4) * fVar9;
    fVar5 = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
    if (fVar5 < -1e-06) {
LAB_016e35ec:
      fVar7 = fVar6 * (1.0 / fVar5);
      fVar8 = fVar4 * (1.0 / fVar5);
    }
    else {
      fVar7 = 1e-06;
      fVar8 = 0.0;
      if (1e-06 < fVar5) goto LAB_016e35ec;
    }
    uVar3 = *(undefined8 *)(param_2 + 10);
    goto LAB_016e35f8;
  }
  if (0x30001 < (int)uVar2) {
    if (uVar2 == 0x30002) {
      uVar1 = FUN_016e6100();
      return uVar1;
    }
    if (uVar2 != 0x30003) {
      return 2;
    }
    uVar1 = FUN_016e625c();
    return uVar1;
  }
  if (uVar2 != 0x20002) {
    if (uVar2 != 0x20003) {
      return 2;
    }
    uVar1 = FUN_016e6518();
    return uVar1;
  }
  fVar7 = *(float *)(param_1 + 0x1c) + (float)param_3[4];
  fVar4 = *(float *)(param_1 + 0x18) + (float)param_3[3];
  fVar15 = fVar7 + (float)param_3[7];
  fVar12 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar13 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar14 = fVar4 + (float)param_3[6];
  fVar10 = (float)*param_4;
  fVar11 = (float)((ulong)*param_4 >> 0x20);
  fVar6 = (float)param_4[3];
  fVar8 = (float)((ulong)param_4[3] >> 0x20);
  fVar5 = 1.0 / (*(float *)(param_4 + 4) +
                *(float *)(param_4 + 1) + fVar14 * *(float *)((long)param_4 + 0x14) * fVar15);
  fVar9 = 1.0 / (*(float *)(param_4 + 4) +
                fVar4 + *(float *)(param_4 + 1) * fVar7 * *(float *)((long)param_4 + 0x14));
  fVar6 = (fVar6 + fVar12 * fVar15 + fVar10 * fVar14) * fVar5 -
          (fVar6 + fVar12 * fVar7 + fVar10 * fVar4) * fVar9;
  fVar4 = (fVar8 + fVar13 * fVar15 + fVar11 * fVar14) * fVar5 -
          (fVar8 + fVar13 * fVar7 + fVar11 * fVar4) * fVar9;
  fVar5 = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
  if (fVar5 < -1e-06) {
LAB_016e3530:
    fVar7 = fVar6 * (1.0 / fVar5);
    fVar8 = fVar4 * (1.0 / fVar5);
  }
  else {
    fVar7 = 1e-06;
    fVar8 = 0.0;
    if (1e-06 < fVar5) goto LAB_016e3530;
  }
  uVar3 = *(undefined8 *)(param_2 + 6);
LAB_016e35f8:
  uVar2 = 2;
  if (*(float *)(param_1 + 8) <= fVar7 * (float)uVar3 + fVar8 * (float)((ulong)uVar3 >> 0x20)) {
    uVar2 = 4;
  }
  return (ulong)uVar2;
}


// ==== 016e3710  FUN_016e3710  size=4828

void FUN_016e3710(long *param_1,uint param_2,uint param_3,long *param_4,long *param_5,uint param_6)

{
  float *pfVar1;
  int iVar2;
  uint *puVar3;
  code *pcVar4;
  code *__ptr;
  code *pcVar5;
  undefined8 *__ptr_00;
  void *pvVar6;
  void *__dest;
  size_t __n;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  code *pcVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  long *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  int iVar28;
  undefined8 *puVar29;
  int iVar30;
  undefined4 uVar31;
  ulong uVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  int *piVar36;
  uint *puVar37;
  ulong uVar38;
  size_t __n_00;
  long *plVar39;
  ulong *puVar40;
  uint uVar41;
  undefined8 *puVar42;
  void *pvVar43;
  float fVar44;
  float fVar45;
  ulong uVar46;
  float fVar47;
  float fVar49;
  double dVar48;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  undefined1 auStack_1a8 [16];
  int local_198;
  int local_194;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  code *local_180;
  code *local_178;
  code *local_170;
  void *local_168;
  void *local_160;
  void *local_158;
  float *local_150;
  float *local_148;
  float *pfStack_140;
  undefined8 local_138;
  undefined8 local_130;
  void *pvStack_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  ulong uStack_108;
  long local_100;
  uint local_f8;
  uint local_f4;
  long local_e0;
  float *local_b8;
  float *local_b0;
  float *pfStack_a8;
  
  __ptr_00 = (undefined8 *)FUN_0068b3fc(0x1f0);
  lVar24 = 0;
  iVar30 = -0xf;
  do {
    fVar44 = (float)iVar30 * 0.017453292;
    if (6.2831855 < fVar44) {
      fVar44 = fmodf(fVar44,6.2831855);
    }
    else if (fVar44 < 0.0) {
      fVar44 = fmodf(fVar44,6.2831855);
      fVar44 = fVar44 + 6.2831855;
    }
    sincosf(fVar44,&fStack_1ac,&local_1b0);
    iVar30 = iVar30 + 1;
    pfVar34 = (float *)((long)__ptr_00 + lVar24);
    lVar24 = lVar24 + 0x10;
    fVar44 = (1.0 - local_1b0) * 0.0;
    *pfVar34 = local_1b0 + fVar44;
    pfVar34[1] = fStack_1ac + fVar44;
    pfVar34[2] = fVar44 - fStack_1ac;
    pfVar34[3] = local_1b0 + fVar44;
  } while (lVar24 != 0x1f0);
  uVar23 = param_3;
  if (param_3 <= param_2) {
    uVar23 = param_2;
  }
  local_130 = 0x1010105010000;
  local_138 = CONCAT44(0x5b,uVar23);
  pvStack_128 = (void *)CONCAT44(pvStack_128._4_4_,1);
  FUN_0185f060(&local_b8,0);
  FUN_0185bf44(&local_f8,&local_138,0,0,&local_b8);
  uVar46 = FUN_0185cfe4(&local_f8,0,0,1);
  puVar42 = (undefined8 *)*param_4;
  puVar27 = (undefined8 *)param_4[1];
  if (puVar42 != puVar27) {
    iVar30 = *(int *)(local_e0 + 0x18);
    iVar9 = *(int *)(local_e0 + 0x20);
    iVar21 = *(int *)(local_e0 + 0x28);
    lVar24 = *(long *)(local_e0 + 0x10);
    do {
      piVar36 = (int *)*puVar42;
      puVar14 = __ptr_00;
      if (*piVar36 == 3) {
        pfVar34 = (float *)(piVar36 + 6);
        uVar46 = (ulong)(uint)*pfVar34;
        pfVar35 = (float *)(piVar36 + 8);
        if (ABS(*pfVar34 + (float)piVar36[7] * 0.0) <= ABS(*pfVar35 + (float)piVar36[9] * 0.0)) {
          if ((float *)&local_138 != pfVar35) {
            uVar46 = (ulong)(uint)*pfVar35;
            local_138 = *(ulong *)pfVar35;
          }
        }
        else if ((float *)&local_138 != pfVar34) {
          local_138 = *(ulong *)pfVar34;
        }
LAB_016e3970:
        while( true ) {
          fVar44 = (float)puVar14[1] * local_138._4_4_ + (float)*puVar14 * (float)uVar46;
          fVar49 = (float)((ulong)puVar14[1] >> 0x20) * local_138._4_4_ +
                   (float)((ulong)*puVar14 >> 0x20) * (float)uVar46;
          fVar45 = atan2f(fVar49,fVar44);
          fVar47 = fVar44 * (float)*(undefined8 *)(piVar36 + 3) +
                   fVar49 * (float)((ulong)*(undefined8 *)(piVar36 + 3) >> 0x20);
          fVar49 = fVar45 + 3.1415927;
          fVar44 = -fVar47;
          if (0.0 <= fVar47) {
            fVar49 = fVar45;
            fVar44 = fVar47;
          }
          fVar45 = fmodf(fVar49,6.2831855);
          fVar49 = fVar45 + 6.2831855;
          if (0.0 <= fVar45) {
            fVar49 = fVar45;
          }
          uVar46 = (ulong)(uint)fVar49;
          if ((uint)(int)(fVar44 + 0.5) < uVar23) {
            fVar49 = fVar49 + -2578.31 + 0.5;
            uVar46 = (ulong)(uint)fVar49;
            uVar15 = (uint)fVar49;
            if (uVar15 < 0x5b) {
              lVar11 = (ulong)((int)(fVar44 + 0.5) + (iVar21 + iVar9 * iVar30) * uVar15) * 4;
              *(int *)(lVar24 + lVar11) = *(int *)(lVar24 + lVar11) + 1;
            }
          }
          if (puVar14 + 2 == __ptr_00 + 0x3e) break;
          puVar14 = puVar14 + 2;
          uVar46 = local_138 & 0xffffffff;
        }
      }
      else if (*piVar36 == 2) {
        if ((int *)&local_138 != piVar36 + 6) {
          uVar46 = *(ulong *)(piVar36 + 6);
          local_138 = uVar46;
        }
        goto LAB_016e3970;
      }
      puVar42 = puVar42 + 1;
    } while (puVar42 != puVar27);
  }
  local_b8 = (float *)0x0;
  local_b0 = (float *)0x0;
  pfStack_a8 = (float *)0x0;
  local_138 = CONCAT44(local_138._4_4_,local_f8);
  pvStack_128 = (void *)0x0;
  local_130 = 0;
  puStack_118 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  local_100 = 0;
  if ((local_f4 != 0) && (FUN_016e6620(&pvStack_128,local_f4,&local_b8), local_b8 != (float *)0x0))
  {
    local_b0 = local_b8;
    free(local_b8);
  }
  uVar23 = local_f4;
  uVar15 = local_f8;
  if (local_f4 == 0) goto LAB_016e3b6c;
  uVar8 = param_6 >> 2;
  if (uVar8 < 5) {
    uVar8 = 4;
  }
  if (local_f8 != 0) {
    uVar16 = 0;
    uVar7 = 1;
    do {
      if (uVar7 != 0) {
        uVar41 = 0;
        puVar37 = (uint *)(*(long *)(local_e0 + 8) +
                          (ulong)(*(int *)(local_e0 + 0x24) * uVar16 *
                                 (*(int *)(local_e0 + 0x28) +
                                 *(int *)(local_e0 + 0x20) * *(int *)(local_e0 + 0x18))));
        do {
          if (uVar8 <= *puVar37) {
            FUN_016e49ec(&local_138,uVar41,uVar16,puVar37);
            uVar15 = local_f8;
          }
          uVar41 = uVar41 + 1;
          puVar37 = puVar37 + 1;
          uVar23 = local_f4;
          uVar7 = uVar15;
        } while (uVar41 < uVar15);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar23);
    goto LAB_016e3b6c;
  }
  if (local_f4 < 2) {
    uVar15 = 0;
LAB_016e3b5c:
    do {
      uVar15 = uVar15 + 1;
    } while (uVar15 < local_f4);
  }
  else {
    uVar15 = local_f4 & 0xfffffffe;
    uVar8 = uVar15;
    do {
      uVar8 = uVar8 - 2;
    } while (uVar8 != 0);
    if (local_f4 != uVar15) goto LAB_016e3b5c;
  }
  uVar15 = 0;
LAB_016e3b6c:
  local_b8 = (float *)FUN_0068b3fc(0x4b0);
  pfStack_a8 = local_b8 + 300;
  local_b0 = local_b8;
  FUN_016e7124(&local_138,&local_b8,0,uVar15,0,0,0,0,uVar23);
  FUN_016e4be0(&local_150,local_f8,local_f4,&local_b8,6,0,0);
  if (local_b8 != (float *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  pfVar34 = local_150;
  local_b8 = local_150;
  pfStack_a8 = pfStack_140;
  local_b0 = local_148;
  local_150 = (float *)FUN_016e53c0;
  FUN_016e7f04(pfVar34,local_148,&local_150);
  pfVar35 = local_b0;
  pfVar34 = local_b8;
  local_150 = (float *)0x0;
  local_148 = (float *)0x0;
  pfStack_140 = (float *)0x0;
  if ((long)local_b0 - (long)local_b8 != 0) {
    lVar24 = (long)local_b0 - (long)local_b8 >> 2;
    if ((ulong)(lVar24 * -0x5555555555555555) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_150 = (float *)FUN_0068b3fc(lVar24 * -0x5555555555555550);
    pfStack_140 = local_150 + lVar24 * -0x1555555555555554;
  }
  local_148 = local_150;
  if (pfVar34 != pfVar35) {
    while( true ) {
      pfVar1 = local_148;
      fVar49 = (float)NEON_ucvtf(*pfVar34);
      fVar44 = (float)((int)pfVar34[1] + 0x2d) * 0.017453292;
      local_168 = (void *)CONCAT44(local_168._4_4_,fVar44);
      local_180 = (code *)CONCAT44(local_180._4_4_,-fVar49);
      if (local_148 < pfStack_140) {
        sincosf(fVar44,&fStack_1b4,&local_1b8);
        local_148 = pfVar1 + 4;
        pfVar1[2] = -fStack_1b4;
        pfVar1[3] = local_1b8;
        *pfVar1 = local_1b8 * fVar49;
        pfVar1[1] = fStack_1b4 * fVar49;
      }
      else {
        FUN_016e8b40(&local_150,&local_168,&local_180);
      }
      if (pfVar34 + 3 == pfVar35) break;
      pfVar34 = pfVar34 + 3;
    }
  }
  uVar23 = param_2 / 6;
  if (0x13 < param_2 / 6) {
    uVar23 = 0x14;
  }
  if (param_2 < 6) {
    uVar23 = 1;
  }
  uVar15 = param_3 / 6;
  if (0x13 < uVar15) {
    uVar15 = 0x14;
  }
  fVar44 = 0.0;
  if (param_3 < 6) {
    uVar15 = 1;
  }
  fVar49 = 0.0;
  if (param_2 != 0) {
    fVar49 = (float)uVar23 / ((float)param_2 + 1e-06);
  }
  if (param_3 != 0) {
    fVar44 = (float)uVar15 / ((float)param_3 + 1e-06);
  }
  iVar30 = uVar23 * uVar15 * 0x18;
  pvVar6 = (void *)FUN_0068b3fc(iVar30);
  uVar46 = (ulong)(iVar30 - 0x18U & 0xfff8) / 0x18;
  __n = uVar46 * 0x18 + 0x18;
  memset(pvVar6,0,__n);
  lVar24 = *param_4;
  if (param_4[1] == lVar24) {
    local_168 = (void *)0x0;
    local_160 = (void *)0x0;
    local_158 = (void *)0x0;
  }
  else {
    uVar32 = 0;
    do {
      lVar24 = *(long *)(lVar24 + uVar32 * 8);
      uVar8 = (uint)(fVar49 * *(float *)(lVar24 + 0xc));
      if ((uVar8 < uVar23) && (uVar16 = (uint)(fVar44 * *(float *)(lVar24 + 0x10)), uVar16 < uVar15)
         ) {
        puVar42 = (undefined8 *)((long)pvVar6 + (ulong)(uVar8 + uVar23 * uVar16) * 0x18);
        puVar40 = puVar42 + 1;
        puVar17 = (undefined4 *)*puVar40;
        puVar12 = (undefined4 *)puVar42[2];
        uVar31 = (undefined4)uVar32;
        if (puVar17 < puVar12) {
          *puVar17 = uVar31;
          *puVar40 = (ulong)(puVar17 + 1);
        }
        else {
          pvVar43 = (void *)*puVar42;
          __n_00 = (long)puVar17 - (long)pvVar43;
          lVar24 = (long)__n_00 >> 2;
          uVar38 = lVar24 + 1;
          if (uVar38 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar42);
          }
          lVar11 = (long)puVar12 - (long)pvVar43;
          uVar22 = lVar11 >> 1;
          if (uVar38 <= uVar22) {
            uVar38 = uVar22;
          }
          if (0x1ffffffffffffffe < (ulong)(lVar11 >> 2)) {
            uVar38 = 0x3fffffffffffffff;
          }
          if (uVar38 == 0) {
            __dest = (void *)0x0;
            puVar12 = (undefined4 *)(lVar24 * 4);
            *puVar12 = uVar31;
          }
          else {
            if (uVar38 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            __dest = (void *)FUN_0068b3fc(uVar38 << 2);
            puVar12 = (undefined4 *)((long)__dest + lVar24 * 4);
            *puVar12 = uVar31;
          }
          if (0 < (long)__n_00) {
            memcpy(__dest,pvVar43,__n_00);
          }
          *puVar42 = __dest;
          *puVar40 = (ulong)(puVar12 + 1);
          puVar42[2] = (void *)((long)__dest + uVar38 * 4);
          if (pvVar43 != (void *)0x0) {
            free(pvVar43);
          }
        }
      }
      lVar24 = *param_4;
      uVar32 = uVar32 + 1;
      lVar11 = param_4[1] - lVar24;
      uVar38 = lVar11 >> 3;
    } while (uVar32 < uVar38);
    local_168 = (void *)0x0;
    local_160 = (void *)0x0;
    local_158 = (void *)0x0;
    if (lVar11 != 0) {
      if (lVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_168);
      }
      local_168 = (void *)FUN_0068b3fc(uVar38);
      pvVar43 = (void *)((long)local_168 + uVar38);
      local_158 = pvVar43;
      memset(local_168,0,uVar38);
      local_160 = pvVar43;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_016e53d4(param_1,(long)local_148 - (long)local_150 >> 4);
  if (local_148 != local_150) {
    uVar32 = 0;
    do {
      pfVar35 = local_150;
      pfVar34 = local_150 + uVar32 * 4;
      fVar53 = pfVar34[3];
      fVar47 = pfVar34[2];
      fVar45 = SQRT(fVar53 + fVar53 * fVar47 * fVar47);
      fVar47 = -fVar47;
      if ((fVar45 < -1e-06) || (1e-06 < fVar45)) {
        fVar53 = fVar53 * (1.0 / fVar45);
        fVar47 = (1.0 / fVar45) * fVar47;
      }
      local_180 = (code *)0x0;
      local_178 = (code *)0x0;
      local_170 = (code *)0x0;
      uVar38 = FUN_0178ded8(0,0,(float)(param_2 - 1),(float)(param_3 - 1),pfVar34,&fStack_184,
                            &local_188,&fStack_18c,&local_190);
      if ((uVar38 & 1) != 0) {
        iVar9 = (int)(fVar49 * fStack_184);
        iVar30 = iVar9;
        if ((int)uVar23 <= iVar9) {
          iVar30 = uVar23 - 1;
        }
        local_194 = 0;
        if (-1 < iVar9) {
          local_194 = iVar30;
        }
        iVar9 = (int)(fVar44 * local_188);
        iVar21 = (int)(fVar49 * fStack_18c);
        iVar30 = iVar9;
        if ((int)uVar15 <= iVar9) {
          iVar30 = uVar15 - 1;
        }
        local_198 = 0;
        if (-1 < iVar9) {
          local_198 = iVar30;
        }
        iVar9 = (int)(fVar44 * local_190);
        iVar30 = iVar21;
        if ((int)uVar23 <= iVar21) {
          iVar30 = uVar23 - 1;
        }
        iVar2 = 0;
        if (-1 < iVar21) {
          iVar2 = iVar30;
        }
        iVar30 = iVar9;
        if ((int)uVar15 <= iVar9) {
          iVar30 = uVar15 - 1;
        }
        iVar21 = 0;
        if (-1 < iVar9) {
          iVar21 = iVar30;
        }
        if (((local_194 != iVar2) || (local_198 != iVar21)) &&
           ((FUN_0178dccc(auStack_1a8,local_194,local_198,iVar2), local_194 != iVar2 ||
            (local_198 != iVar21)))) {
          do {
            iVar30 = local_198;
            if (local_198 < 2) {
              iVar30 = 1;
            }
            uVar8 = uVar15;
            if ((int)(local_198 + 2U) <= (int)uVar15) {
              uVar8 = local_198 + 2U;
            }
            if (iVar30 <= (int)uVar8) {
              iVar30 = iVar30 + -1;
              iVar9 = local_198;
              iVar10 = local_194;
              do {
                iVar28 = iVar10;
                if (iVar10 < 2) {
                  iVar28 = 1;
                }
                uVar8 = uVar23;
                if ((int)(iVar10 + 2U) <= (int)uVar23) {
                  uVar8 = iVar10 + 2U;
                }
                if (iVar28 <= (int)uVar8) {
                  iVar28 = iVar28 + -1;
                  do {
                    puVar42 = (undefined8 *)
                              ((long)pvVar6 + (ulong)(iVar30 * uVar23 + iVar28) * 0x18);
                    puVar3 = (uint *)puVar42[1];
                    iVar9 = local_198;
                    for (puVar37 = (uint *)*puVar42; local_198 = iVar9, puVar37 != puVar3;
                        puVar37 = puVar37 + 1) {
                      uVar38 = (ulong)*puVar37;
                      if ((*(char *)((long)local_168 + uVar38) == '\0') &&
                         (fVar45 = pfVar34[3], piVar36 = *(int **)(*param_4 + uVar38 * 8),
                         fVar51 = pfVar34[2],
                         fVar52 = ((float)piVar36[3] - *pfVar34) +
                                  fVar51 * ((float)piVar36[4] - pfVar35[uVar32 * 4 + 1]) * fVar45,
                         fVar50 = (fVar45 + fVar52 * pfVar35[uVar32 * 4 + 1]) - (float)piVar36[4],
                         fVar45 = (fVar51 + fVar52 * *pfVar34) - (float)piVar36[3],
                         fVar45 + fVar45 * fVar50 * fVar50 <= 9.0)) {
                        iVar9 = *piVar36;
                        if (iVar9 == 3) {
                          if (ABS(fVar53 + (float)piVar36[6] * fVar47 * (float)piVar36[7]) <
                              0.8660254) {
                            fVar50 = (float)piVar36[8];
                            fVar45 = (float)piVar36[9];
                            goto LAB_016e4348;
                          }
                        }
                        else {
                          if (iVar9 == 2) {
                            fVar50 = (float)piVar36[6];
                            fVar45 = (float)piVar36[7];
                          }
                          else {
                            if (iVar9 != 1) goto LAB_016e4294;
                            fVar50 = (float)piVar36[10];
                            fVar45 = (float)piVar36[0xb];
                          }
LAB_016e4348:
                          if (ABS(fVar53 + fVar50 * fVar47 * fVar45) < 0.8660254) goto LAB_016e4294;
                        }
                        *(undefined1 *)((long)local_168 + uVar38) = 1;
                        if (local_178 < local_170) {
                          *(uint *)local_178 = *puVar37;
                          local_178 = local_178 + 4;
                        }
                        else {
                          FUN_016e8c74(&local_180,puVar37);
                        }
                      }
LAB_016e4294:
                      iVar9 = local_198;
                      iVar10 = local_194;
                    }
                    iVar28 = iVar28 + 1;
                    uVar8 = uVar23;
                    if ((int)(iVar10 + 2U) <= (int)uVar23) {
                      uVar8 = iVar10 + 2U;
                    }
                  } while (iVar28 < (int)uVar8);
                }
                iVar30 = iVar30 + 1;
                uVar8 = uVar15;
                if ((int)(iVar9 + 2U) <= (int)uVar15) {
                  uVar8 = iVar9 + 2U;
                }
              } while (iVar30 < (int)uVar8);
            }
            FUN_0178ddbc(auStack_1a8,&local_194,&local_198);
          } while ((local_194 != iVar2) || (local_198 != iVar21));
        }
      }
      if ((ulong)param_6 <= (ulong)((long)local_178 - (long)local_180 >> 2)) {
        puVar42 = (undefined8 *)param_1[1];
        if (puVar42 < (undefined8 *)param_1[2]) {
          *puVar42 = 0;
          puVar42[1] = 0;
          puVar42[2] = 0;
          *puVar42 = local_180;
          puVar42[1] = local_178;
          puVar42[2] = local_170;
          local_180 = (code *)0x0;
          local_178 = (code *)0x0;
          local_170 = (code *)0x0;
          param_1[1] = (long)(puVar42 + 3);
        }
        else {
          FUN_016e5f90(param_1,&local_180);
        }
      }
      if (local_180 != (code *)0x0) {
        local_178 = local_180;
        free(local_180);
      }
      uVar32 = uVar32 + 1;
    } while (uVar32 < (ulong)((long)local_148 - (long)local_150 >> 4));
  }
  local_180 = FUN_016e54e4;
  FUN_016e8d54(param_1[1],param_1[1],*param_1,*param_1,&local_180);
  if (param_5 != (long *)0x0) {
    pvVar43 = (void *)*param_5;
    param_5[1] = (long)pvVar43;
    plVar39 = (long *)*param_1;
    plVar25 = (long *)param_1[1];
    lVar24 = (long)plVar25 - (long)plVar39 >> 3;
    uVar38 = lVar24 * -0x5555555555555555;
    uVar32 = param_5[2] - (long)pvVar43 >> 4;
    if (uVar32 <= uVar38 && uVar38 - uVar32 != 0) {
      if (uVar38 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar24 = lVar24 * -0x5555555555555550;
      lVar11 = FUN_0068b3fc(lVar24);
      *param_5 = lVar11;
      param_5[1] = lVar11;
      param_5[2] = lVar11 + lVar24;
      if (pvVar43 != (void *)0x0) {
        free(pvVar43);
        plVar39 = (long *)*param_1;
        plVar25 = (long *)param_1[1];
      }
    }
    local_180 = (code *)0x0;
    local_178 = (code *)0x0;
    local_170 = (code *)0x0;
    if (plVar39 != plVar25) {
      lVar24 = plVar39[1] - *plVar39;
      if (lVar24 != 0) {
        if ((ulong)(lVar24 >> 2) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_180 = (code *)FUN_0068b3fc(lVar24 * 2);
        local_170 = local_180 + (lVar24 >> 2) * 8;
      }
      do {
        lVar24 = *plVar39;
        local_178 = local_180;
        if (plVar39[1] == lVar24) {
          uVar32 = 0;
LAB_016e45fc:
          fVar47 = 0.0;
          fVar53 = 0.0;
          fVar45 = 0.0;
          fVar49 = 0.0;
          fVar44 = 0.0;
        }
        else {
          uVar32 = 0;
          do {
            pcVar18 = local_178;
            pcVar5 = local_180;
            lVar24 = *(long *)(*param_4 + (ulong)*(uint *)(lVar24 + uVar32 * 4) * 8);
            if (local_178 == local_170) {
              uVar22 = (long)local_178 - (long)local_180 >> 3;
              uVar38 = uVar22 + 1;
              if (uVar38 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_180);
              }
              uVar13 = (long)local_178 - (long)local_180 >> 2;
              if (uVar38 <= uVar13) {
                uVar38 = uVar13;
              }
              if (0xffffffffffffffe < uVar22) {
                uVar38 = 0x1fffffffffffffff;
              }
              if (uVar38 == 0) {
                lVar11 = 0;
              }
              else {
                if (uVar38 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                lVar11 = FUN_0068b3fc(uVar38 << 3);
              }
              local_178 = (code *)(lVar11 + uVar22 * 8);
              *(uint *)local_178 = *(uint *)(lVar24 + 0xc);
              *(uint *)(local_178 + 4) = *(uint *)(lVar24 + 0x10);
              pcVar4 = local_178;
              __ptr = pcVar18;
              while (pcVar18 != pcVar5) {
                *(uint *)(pcVar4 + -8) = *(uint *)(pcVar18 + -8);
                *(uint *)(pcVar4 + -4) = *(uint *)(pcVar18 + -4);
                pcVar4 = pcVar4 + -8;
                pcVar18 = pcVar18 + -8;
                __ptr = local_180;
              }
              local_170 = (code *)(lVar11 + uVar38 * 8);
              local_178 = local_178 + 8;
              local_180 = pcVar4;
              if (__ptr != (code *)0x0) {
                free(__ptr);
              }
            }
            else {
              *(uint *)local_178 = *(uint *)(lVar24 + 0xc);
              *(uint *)(local_178 + 4) = *(uint *)(lVar24 + 0x10);
              local_178 = local_178 + 8;
            }
            lVar24 = *plVar39;
            uVar32 = uVar32 + 1;
          } while (uVar32 < (ulong)(plVar39[1] - lVar24 >> 2));
          uVar32 = (long)local_178 - (long)local_180;
          if (uVar32 == 0) goto LAB_016e45fc;
          uVar38 = uVar32;
          if ((long)uVar32 < 0) {
            uVar38 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar38) {
            uVar38 = 1;
          }
          uVar22 = (long)local_180 - (long)local_178;
          if ((long)local_180 - (long)local_178 <= (long)uVar32) {
            uVar22 = uVar32;
          }
          fVar47 = 0.0;
          fVar53 = 0.0;
          fVar45 = 0.0;
          lVar24 = uVar38 * (uVar22 >> 3);
          fVar49 = 0.0;
          fVar44 = 0.0;
          pcVar18 = local_180;
          do {
            lVar24 = lVar24 + -1;
            fVar50 = (float)*(undefined8 *)pcVar18;
            fVar49 = fVar49 + fVar50;
            fVar51 = (float)((ulong)*(undefined8 *)pcVar18 >> 0x20);
            fVar44 = fVar44 + fVar51;
            fVar47 = fVar47 + fVar50 * fVar50;
            fVar53 = fVar53 + fVar51 * fVar51;
            fVar45 = fVar45 + fVar50 * fVar51;
            pcVar18 = pcVar18 + 8;
          } while (lVar24 != 0);
        }
        fVar50 = 1.0 / (float)(ulong)((long)uVar32 >> 3);
        fVar49 = fVar49 * fVar50;
        fVar44 = fVar44 * fVar50;
        dVar48 = (double)CONCAT44(fVar53 * fVar50,fVar47 * fVar50) -
                 (double)CONCAT44(fVar44 * fVar44,fVar49 * fVar49);
        fVar45 = fVar50 * fVar45 - fVar44 * fVar49;
        fVar47 = SUB84(dVar48,0) - (float)((ulong)dVar48 >> 0x20);
        fVar45 = fVar45 + fVar45;
        if (((fVar47 < -1e-06) || (1e-06 < fVar47)) || (fVar45 < -1e-06)) {
LAB_016e46ac:
          fVar45 = atan2f(fVar45,fVar47);
          sincosf(fVar45 * 0.5,&fStack_1bc,&local_1c0);
          pfVar34 = (float *)param_5[1];
          fVar53 = fStack_1bc;
          fVar50 = local_1c0;
          fVar51 = fVar44;
          fVar52 = fVar49;
          if (pfVar34 == (float *)param_5[2]) goto LAB_016e46e4;
LAB_016e4470:
          *pfVar34 = fVar49;
          pfVar34[1] = fVar44;
          pfVar34[2] = fVar50;
          pfVar34[3] = fVar53;
          param_5[1] = (long)(pfVar34 + 4);
        }
        else {
          fVar52 = 0.0;
          fVar51 = 0.0;
          fVar50 = 0.0;
          fVar53 = 0.0;
          if (1e-06 < fVar45) goto LAB_016e46ac;
          pfVar34 = (float *)param_5[1];
          fVar44 = fVar51;
          fVar49 = 0.0;
          if (pfVar34 != (float *)param_5[2]) goto LAB_016e4470;
LAB_016e46e4:
          pfVar35 = (float *)*param_5;
          uVar38 = (long)pfVar34 - (long)pfVar35 >> 4;
          uVar32 = uVar38 + 1;
          if (uVar32 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_5);
          }
          uVar22 = (long)pfVar34 - (long)pfVar35 >> 3;
          if (uVar32 <= uVar22) {
            uVar32 = uVar22;
          }
          if (0x7fffffffffffffe < uVar38) {
            uVar32 = 0xfffffffffffffff;
          }
          if (uVar32 == 0) {
            lVar24 = 0;
          }
          else {
            if (uVar32 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar24 = FUN_0068b3fc(uVar32 << 4);
          }
          pfVar1 = (float *)(lVar24 + uVar38 * 0x10);
          *pfVar1 = fVar52;
          pfVar1[1] = fVar51;
          pfVar1[2] = fVar50;
          pfVar1[3] = fVar53;
          pfVar19 = pfVar1;
          pfVar20 = pfVar1;
          if (pfVar34 != pfVar35) {
            do {
              pfVar33 = pfVar34 + -4;
              pfVar20 = pfVar19 + -4;
              *pfVar20 = *pfVar33;
              pfVar19[-3] = pfVar34[-3];
              pfVar19[-2] = pfVar34[-2];
              pfVar19[-1] = pfVar34[-1];
              pfVar19 = pfVar20;
              pfVar34 = pfVar33;
            } while (pfVar35 != pfVar33);
            pfVar34 = (float *)*param_5;
          }
          *param_5 = (long)pfVar20;
          param_5[1] = (long)(pfVar1 + 4);
          param_5[2] = lVar24 + uVar32 * 0x10;
          if (pfVar34 != (float *)0x0) {
            free(pfVar34);
          }
        }
        plVar39 = plVar39 + 3;
      } while (plVar39 != plVar25);
      if (local_180 != (code *)0x0) {
        local_178 = local_180;
        free(local_180);
      }
    }
  }
  if (local_168 != (void *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if ((void *)((long)pvVar6 + __n) != pvVar6) {
    lVar24 = uVar46 * 0x18;
    do {
      pvVar43 = *(void **)((long)pvVar6 + lVar24);
      if (pvVar43 != (void *)0x0) {
        *(void **)((long)pvVar6 + lVar24 + 8) = pvVar43;
        free(pvVar43);
      }
      lVar24 = lVar24 + -0x18;
    } while (lVar24 != -0x18);
  }
  free(pvVar6);
  if (local_150 != (float *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_b8 != (float *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  puVar42 = local_120;
  if (puStack_118 != local_120) {
    puVar14 = (undefined8 *)local_120[uStack_108 / 0xaa];
    puVar27 = puVar14 + (uStack_108 % 0xaa) * 3;
    puVar29 = (undefined8 *)
              (local_120[(local_100 + uStack_108) / 0xaa] + ((local_100 + uStack_108) % 0xaa) * 0x18
              );
    puVar42 = puStack_118;
    if (puVar27 != puVar29) {
      puVar26 = local_120 + uStack_108 / 0xaa;
      do {
        pvVar6 = (void *)*puVar27;
        if (pvVar6 != (void *)0x0) {
          puVar27[1] = pvVar6;
          free(pvVar6);
          puVar14 = (undefined8 *)*puVar26;
        }
        puVar27 = puVar27 + 3;
        if ((long)puVar27 - (long)puVar14 == 0xff0) {
          puVar26 = puVar26 + 1;
          puVar14 = (undefined8 *)*puVar26;
          puVar27 = puVar14;
        }
        puVar42 = puStack_118;
      } while (puVar27 != puVar29);
    }
  }
  local_100 = 0;
  lVar24 = (long)puVar42 - (long)local_120;
  while (uVar46 = lVar24 >> 3, 2 < uVar46) {
    free((void *)*local_120);
    local_120 = local_120 + 1;
    puVar42 = puStack_118;
    lVar24 = (long)puStack_118 - (long)local_120;
  }
  if (uVar46 == 1) {
    uStack_108 = 0x55;
  }
  else if (uVar46 == 2) {
    uStack_108 = 0xaa;
  }
  puVar27 = local_120;
  if (local_120 != puVar42) {
    do {
      puVar14 = puVar27 + 1;
      free((void *)*puVar27);
      puVar27 = puVar14;
    } while (puVar42 != puVar14);
    if ((long)puStack_118 - (long)local_120 != 0) {
      puStack_118 = puStack_118 +
                    (((long)puStack_118 - (long)local_120) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (pvStack_128 != (void *)0x0) {
    free(pvStack_128);
  }
  FUN_0185c458(&local_f8);
  free(__ptr_00);
  return;
}


