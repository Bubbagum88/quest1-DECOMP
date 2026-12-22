// module-hand part 8 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007fd6ac  FUN_007fd6ac  [none]
//   007fd8a8  FUN_007fd8a8  [none]
//   007fdb3c  FUN_007fdb3c  [none]
//   007fef88  FUN_007fef88  [none]
//   007ff190  FUN_007ff190  [none]
//   00801cc0  FUN_00801cc0  [none]
//   00803a98  FUN_00803a98  [none]
//   00804520  FUN_00804520  [none]
//   008047ec  FUN_008047ec  [none]
//   008049ec  FUN_008049ec  [none]

// ==== 007fd6ac  FUN_007fd6ac  size=508

uint FUN_007fd6ac(undefined8 *param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulong uStack_70;
  undefined4 local_68;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  
  local_88 = *param_1;
  uStack_80 = *(undefined4 *)(param_1 + 1);
  uStack_7c = (undefined4)param_1[2];
  uStack_78 = (undefined4)((ulong)param_1[2] >> 0x20);
  uStack_74 = *(undefined4 *)(param_1 + 3);
  uStack_70 = param_1[4];
  local_68 = *(undefined4 *)(param_1 + 5);
  uVar5 = FUN_00815f90(&local_88,&local_48);
  if ((uVar5 & 1) != 0) {
    fVar8 = param_2[10];
    fVar15 = param_2[4];
    fVar14 = param_2[5];
    fVar12 = param_2[6];
    fVar7 = param_2[8];
    fVar6 = param_2[9];
    fVar10 = *param_2;
    fVar11 = param_2[1];
    fVar9 = param_2[2];
    fVar17 = fVar12 * fVar7 - fVar15 * fVar8;
    fVar18 = fVar14 * fVar8 - fVar12 * fVar6;
    fVar16 = fVar15 * fVar6 - fVar14 * fVar7;
    fVar19 = fVar9 + fVar16 * (fVar10 + fVar18 * fVar11 * fVar17);
    if ((fVar19 < -1e-06) || (1e-06 < fVar19)) {
      fVar19 = 1.0 / fVar19;
      fVar20 = fVar9 * fVar7;
      fVar13 = fVar10 * fVar12;
      fVar1 = fVar9 * fVar6;
      fVar6 = fVar10 * fVar6;
      fVar21 = fVar11 * fVar15;
      fVar2 = fVar9 * fVar15;
      fVar3 = fVar11 * fVar7;
      fVar4 = fVar10 * fVar14;
      fVar9 = (fVar11 * fVar12 - fVar9 * fVar14) * fVar19;
      fVar15 = fVar17 * fVar19;
      fVar14 = (fVar10 * fVar8 - fVar20) * fVar19;
      fVar7 = fVar16 * fVar19;
      fVar10 = fVar18 * fVar19;
      fVar11 = (fVar1 - fVar11 * fVar8) * fVar19;
      fVar12 = (fVar2 - fVar13) * fVar19;
      fVar6 = (fVar3 - fVar6) * fVar19;
      fVar8 = (fVar4 - fVar21) * fVar19;
    }
    local_88 = CONCAT44(fVar6 + local_40 * (fVar11 + local_48 * fVar14 * fStack_44),
                        fVar7 + local_40 * (fVar10 + local_48 * fVar15 * fStack_44));
    uStack_70 = (ulong)(uint)(fVar8 + fStack_34 * (fVar9 + fStack_3c * fVar12 * local_38));
    param_3[5] = (ulong)(uint)(fVar8 + local_28 * (fVar9 + local_30 * fVar12 * fStack_2c));
    param_3[4] = CONCAT44(fVar6 + local_28 * (fVar11 + local_30 * fVar14 * fStack_2c),
                          fVar7 + local_28 * (fVar10 + local_30 * fVar15 * fStack_2c));
    param_3[7] = 0x3f80000000000000;
    param_3[6] = 0;
    param_3[1] = (ulong)(uint)(fVar8 + local_40 * (fVar9 + local_48 * fVar12 * fStack_44));
    *param_3 = local_88;
    param_3[3] = uStack_70;
    param_3[2] = CONCAT44(fVar6 + fStack_34 * (fVar11 + fStack_3c * fVar14 * local_38),
                          fVar7 + fStack_34 * (fVar10 + fStack_3c * fVar15 * local_38));
  }
  return uVar5 & 1;
}


// ==== 007fd8a8  FUN_007fd8a8  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fd8a8(float *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar1 = _DAT_004137b0;
  fVar2 = *param_2;
  fVar4 = *param_3;
  if (ABS(fVar2 - fVar4) <= 1e-06) {
    fVar6 = param_3[1];
    if ((ABS(param_2[1] - fVar6) <= 1e-06) && (ABS(param_2[2] - param_3[2]) <= 1e-06)) {
      *(undefined8 *)(param_1 + 2) = _UNK_004137b8;
      *(undefined8 *)param_1 = uVar1;
      return;
    }
  }
  else {
    fVar6 = param_3[1];
  }
  fVar9 = param_3[2];
  fVar3 = param_2[1];
  if ((1e-06 < ABS(fVar2 + fVar4)) || (1e-06 < ABS(fVar6 + fVar3))) {
LAB_007fd970:
    fVar10 = param_2[2];
    fVar8 = fVar2 * fVar6 - fVar4 * fVar3;
    fVar5 = fVar4 * fVar10 - fVar2 * fVar9;
    fVar7 = fVar9 * fVar3 - fVar6 * fVar10;
    fVar4 = fVar9 + fVar10 * (fVar2 + fVar4 * fVar6 * fVar3) + 1.0;
    fVar2 = SQRT(fVar8 + fVar8 * (fVar5 + fVar5 * (fVar7 + fVar7 * fVar4 * fVar4)));
    *param_1 = fVar4;
    param_1[1] = fVar7;
    param_1[2] = fVar5;
    param_1[3] = fVar8;
    if ((-1e-06 <= fVar2) && (fVar2 <= 1e-06)) {
      return;
    }
    fVar2 = 1.0 / fVar2;
    *param_1 = fVar4 * fVar2;
    param_1[1] = fVar7 * fVar2;
    param_1[2] = fVar5 * fVar2;
    param_1[3] = fVar8 * fVar2;
    return;
  }
  fVar7 = param_2[2];
  if (1e-06 < ABS(fVar9 + fVar7)) goto LAB_007fd970;
  if ((((1e-06 < fVar2) || (fVar2 < -1e-06)) || (1e-06 < fVar7)) || (fVar7 < -1e-06)) {
    fVar3 = fVar3 * 0.0;
    fVar4 = fVar3 - fVar7;
    fVar6 = fVar7 * 0.0 - fVar2 * 0.0;
  }
  else {
    if ((fVar3 <= 1e-06) && (-1e-06 <= fVar3)) {
      fVar4 = 1.0;
      fVar2 = 0.0;
      fVar6 = 0.0;
      goto LAB_007fdab8;
    }
    fVar2 = fVar2 * 0.0;
    fVar4 = fVar3 * 0.0 - fVar7 * 0.0;
    fVar6 = fVar7 - fVar2;
  }
  fVar2 = fVar2 - fVar3;
LAB_007fdab8:
  fVar3 = SQRT(fVar2 + fVar2 * (fVar6 + fVar6 * fVar4 * fVar4));
  if ((-1e-06 <= fVar3) && (fVar3 <= 1e-06)) {
    *param_1 = 0.0;
    param_1[1] = 1e-06;
    param_1[2] = fVar7;
    param_1[3] = ABS(fVar9 + fVar7);
    return;
  }
  fVar3 = 1.0 / fVar3;
  *param_1 = 0.0;
  param_1[1] = fVar4 * fVar3;
  param_1[2] = fVar6 * fVar3;
  param_1[3] = fVar2 * fVar3;
  return;
}


// ==== 007fdb3c  FUN_007fdb3c  size=4304

int FUN_007fdb3c(long param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined7 uVar5;
  bool bVar6;
  undefined4 uVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 *puVar25;
  long **pplVar26;
  undefined4 uVar29;
  void **ppvVar27;
  ulong uVar28;
  int local_344;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  float local_2f4;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  long *local_2a8;
  long *local_2a0;
  long *local_290;
  long *local_288;
  undefined8 *local_278;
  undefined8 *local_270;
  undefined8 *local_260;
  undefined8 *local_258;
  undefined8 *local_250;
  void *local_248;
  void *local_240;
  undefined8 local_238;
  void *local_230;
  void *local_228;
  undefined8 local_220;
  undefined4 local_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  void *local_1c8;
  void *local_1c0;
  undefined8 local_1b8;
  void *local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  undefined4 local_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  byte local_148 [8];
  ulong local_140;
  void *local_138;
  undefined8 local_130;
  byte local_128 [8];
  ulong local_120;
  void *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  char cStack_cc;
  undefined2 uStack_cb;
  char cStack_c9;
  char cStack_c8;
  undefined6 uStack_c7;
  undefined1 uStack_c1;
  void *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  local_d0 = CONCAT31((int3)s_TRACKING_EDGES_003b11ac._0_6_,0x1c);
  cStack_cc = SUB61(s_TRACKING_EDGES_003b11ac._0_6_,3);
  uStack_cb = SUB62(s_TRACKING_EDGES_003b11ac._0_6_,4);
  cStack_c9 = (char)s_TRACKING_EDGES_003b11ac._6_2_;
  cStack_c8 = SUB21(s_TRACKING_EDGES_003b11ac._6_2_,1);
  uStack_c7._0_1_ = s_TRACKING_EDGES_003b11ac[8];
  uStack_c7._1_1_ = s_TRACKING_EDGES_003b11ac[9];
  uStack_c7._2_1_ = s_TRACKING_EDGES_003b11ac[10];
  uStack_c7._3_1_ = s_TRACKING_EDGES_003b11ac[0xb];
  uStack_c7._4_1_ = s_TRACKING_EDGES_003b11ac[0xc];
  uStack_c7._5_1_ = s_TRACKING_EDGES_003b11ac[0xd];
  uStack_c1 = 0;
                    /* try { // try from 007fdba0 to 007fdbbb has its CatchHandler @ 007fee90 */
  local_130 = FUN_00820d18();
  FUN_01911874(local_128,&local_d0);
                    /* try { // try from 007fdbc0 to 007fdbc7 has its CatchHandler @ 007fed28 */
  FUN_0185a728(local_130,local_128);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  local_d0 = 0x4152460e;
  cStack_cc = 0x4d;
  uStack_cb = 0x5f45;
  cStack_c9 = 0x41;
  cStack_c8 = 0;
                    /* try { // try from 007fdbfc to 007fdc17 has its CatchHandler @ 007fee7c */
  local_150 = FUN_00820d18();
  FUN_01911874(local_148,&local_d0);
                    /* try { // try from 007fdc1c to 007fdc23 has its CatchHandler @ 007fed10 */
  FUN_0185a728(local_150,local_148);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  lVar1 = param_1 + 0x448;
  local_1a8 = (void *)0x0;
  local_1b8 = 0;
  local_1b0 = (void *)0x0;
  local_1a0 = 0;
  local_1c8 = (void *)0x0;
  local_1c0 = (void *)0x0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_194 = 0x7f7fffff;
                    /* try { // try from 007fdc60 to 007fdcc3 has its CatchHandler @ 007feea4 */
  uVar11 = FUN_007c4c04(lVar1);
  uVar12 = FUN_00827ccc(lVar1);
  uVar13 = FUN_00827cdc(lVar1);
  puVar2 = (undefined8 *)(param_1 + 0x34c);
  lVar18 = param_1 + 0x148;
  lVar3 = param_1 + 0x860;
  iVar10 = FUN_00803a98(uVar11,uVar12,uVar13,puVar2,lVar18,lVar3,&local_190,param_3,&local_194,
                        &local_1b0,&local_1c8);
  local_d0 = 0x4152460e;
  cStack_cc = 0x4d;
  uStack_cb = 0x5f45;
  cStack_c9 = 0x42;
  cStack_c8 = 0;
                    /* try { // try from 007fdcec to 007fdcf7 has its CatchHandler @ 007fecfc */
  FUN_0185a630(&local_150,&local_d0);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  lVar4 = param_1 + 0x5b8;
  local_230 = (void *)0x0;
  local_228 = (void *)0x0;
  local_220 = 0;
  local_248 = (void *)0x0;
  local_240 = (void *)0x0;
  local_238 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_214 = 0x7f7fffff;
                    /* try { // try from 007fdd34 to 007fde57 has its CatchHandler @ 007feeac */
  uVar11 = FUN_007c4c04(lVar4);
  uVar12 = FUN_00827ccc(lVar4);
  uVar13 = FUN_00827cdc(lVar4);
  puVar14 = puVar2;
  if ((((-1e-06 <= uStack_188._4_4_) && (uStack_188._4_4_ <= 1e-06)) && (-1e-06 <= uStack_178._4_4_)
      ) && (((uStack_178._4_4_ <= 1e-06 && (-1e-06 <= uStack_168._4_4_)) &&
            ((uStack_168._4_4_ <= 1e-06 && (ABS(uStack_158._4_4_ + -1.0) <= 1e-06)))))) {
    puVar14 = &local_190;
  }
  ppvVar27 = &local_248;
  puVar25 = &local_214;
  local_344 = FUN_00803a98(uVar11,uVar12,uVar13,puVar14,lVar18,lVar3,&local_210,param_4,puVar25,
                           &local_230,ppvVar27);
  uVar29 = (undefined4)((ulong)puVar25 >> 0x20);
  FUN_0185a76c(&local_150);
  lVar19 = *param_3;
  if ((lVar19 == param_3[1]) || (*param_4 == param_4[1])) {
    if (((uStack_188._4_4_ < -1e-06) ||
        (((1e-06 < uStack_188._4_4_ || (uStack_178._4_4_ < -1e-06)) || (1e-06 < uStack_178._4_4_))))
       || (((uStack_168._4_4_ < -1e-06 || (1e-06 < uStack_168._4_4_)) ||
           (1e-06 < ABS(uStack_158._4_4_ + -1.0))))) {
      uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
      uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      if (((-1e-06 <= uStack_208._4_4_) &&
          (uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
          uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0), uStack_208._4_4_ <= 1e-06))
         && ((uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
             uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0), -1e-06 <= uStack_1f8._4_4_
             && ((((uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
                   uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
                   uStack_1f8._4_4_ <= 1e-06 &&
                   (uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
                   uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
                   -1e-06 <= uStack_1e8._4_4_)) &&
                  (uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
                  uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
                  uStack_1e8._4_4_ <= 1e-06)) &&
                 (uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
                 uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
                 ABS(uStack_1d8._4_4_ + -1.0) <= 1e-06)))))) {
        if (((-1e-06 <= *(float *)(param_1 + 0x358)) && (*(float *)(param_1 + 0x358) <= 1e-06)) &&
           ((-1e-06 <= *(float *)(param_1 + 0x368) &&
            (((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378))) &&
             ((*(float *)(param_1 + 0x378) <= 1e-06 &&
              (ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06)))))))) {
                    /* try { // try from 007fe570 to 007fe593 has its CatchHandler @ 007feeac */
          uVar15 = FUN_00815e28(0x3d23d70a,0x3e32b8c2,puVar2,&local_210);
          if ((uVar15 & 1) == 0) goto LAB_007feb0c;
        }
        if (&local_210 != param_2) {
          param_2[5] = uStack_1e8;
          param_2[4] = local_1f0;
          param_2[7] = uStack_1d8;
          param_2[6] = uStack_1e0;
          param_2[1] = uStack_208;
          *param_2 = local_210;
          param_2[3] = uStack_1f8;
          param_2[2] = uStack_200;
          uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
          uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
        }
        goto LAB_007feb14;
      }
      goto LAB_007fe720;
    }
    if (((((*(float *)(param_1 + 0x358) < -1e-06) || (1e-06 < *(float *)(param_1 + 0x358))) ||
         (*(float *)(param_1 + 0x368) < -1e-06)) ||
        ((1e-06 < *(float *)(param_1 + 0x368) || (*(float *)(param_1 + 0x378) < -1e-06)))) ||
       ((1e-06 < *(float *)(param_1 + 0x378) || (1e-06 < ABS(*(float *)(param_1 + 0x388) + -1.0)))))
    {
LAB_007feaec:
      local_344 = iVar10;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
      uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      if (&local_190 != param_2) {
        param_2[5] = uStack_168;
        param_2[4] = local_170;
        param_2[7] = uStack_158;
        param_2[6] = uStack_160;
        param_2[1] = uStack_188;
        *param_2 = local_190;
        param_2[3] = uStack_178;
        param_2[2] = uStack_180;
        uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
        uStack_f0 = CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      }
      goto LAB_007feb14;
    }
                    /* try { // try from 007feac4 to 007feae7 has its CatchHandler @ 007feeac */
    uVar15 = FUN_00815e28(0x3d23d70a,0x3e32b8c2,puVar2,&local_190);
    if ((uVar15 & 1) != 0) goto LAB_007feaec;
  }
  else {
                    /* try { // try from 007fde70 to 007fde77 has its CatchHandler @ 007fecd4 */
    puVar14 = (undefined8 *)FUN_00827cdc(lVar1);
    uVar29 = (undefined4)((ulong)ppvVar27 >> 0x20);
                    /* try { // try from 007fde7c to 007fde83 has its CatchHandler @ 007fecd0 */
    local_90 = (undefined8 *)FUN_0068b3fc(0x40);
    puStack_88 = local_90 + 8;
    uVar13 = puVar14[4];
    uVar12 = puVar14[7];
    uVar11 = puVar14[6];
    uVar24 = puVar14[1];
    uVar23 = *puVar14;
    uVar22 = puVar14[3];
    uVar21 = puVar14[2];
    local_90[5] = puVar14[5];
    local_90[4] = uVar13;
    local_90[7] = uVar12;
    local_90[6] = uVar11;
    local_90[1] = uVar24;
    *local_90 = uVar23;
    local_90[3] = uVar22;
    local_90[2] = uVar21;
    local_80 = puStack_88;
                    /* try { // try from 007fdea4 to 007fdeab has its CatchHandler @ 007fecc0 */
    puVar14 = (undefined8 *)FUN_00827cdc(lVar4);
                    /* try { // try from 007fdeb0 to 007fdeb7 has its CatchHandler @ 007fecb0 */
    local_260 = (undefined8 *)FUN_0068b3fc(0x40);
    local_258 = local_260 + 8;
    uVar11 = puVar14[4];
    uVar13 = puVar14[7];
    uVar12 = puVar14[6];
    uVar22 = puVar14[1];
    uVar21 = *puVar14;
    uVar24 = puVar14[3];
    uVar23 = puVar14[2];
    lVar19 = param_1 + 0x168;
    local_260[5] = puVar14[5];
    local_260[4] = uVar11;
    local_260[7] = uVar13;
    local_260[6] = uVar12;
    local_260[1] = uVar22;
    *local_260 = uVar21;
    local_260[3] = uVar24;
    local_260[2] = uVar23;
                    /* try { // try from 007fded8 to 007fdee7 has its CatchHandler @ 007feca0 */
    local_250 = local_258;
    FUN_00804520(&local_278,1,lVar19);
    lVar20 = param_3[1];
    lVar16 = *param_3;
    cStack_c8 = (char)lVar20;
    uStack_c7 = (undefined6)((ulong)lVar20 >> 8);
    uStack_c1 = (undefined1)((ulong)lVar20 >> 0x38);
    local_d0 = (uint)lVar16;
    cStack_cc = (char)((ulong)lVar16 >> 0x20);
    uStack_cb = (undefined2)((ulong)lVar16 >> 0x28);
    cStack_c9 = (char)((ulong)lVar16 >> 0x38);
    local_c0 = (void *)param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
                    /* try { // try from 007fdf00 to 007fdf0f has its CatchHandler @ 007fec88 */
    FUN_008047ec(&local_290,&local_d0,1);
    uVar5 = CONCAT25(uStack_cb,CONCAT14(cStack_cc,local_d0));
    pvVar17 = (void *)CONCAT17(cStack_c9,uVar5);
    if (pvVar17 != (void *)0x0) {
      cStack_c8 = (char)local_d0;
      uStack_c7 = (undefined6)((uint7)uVar5 >> 8);
      uStack_c1 = cStack_c9;
      free(pvVar17);
    }
    lVar20 = param_4[1];
    lVar16 = *param_4;
    cStack_c8 = (char)lVar20;
    uStack_c7 = (undefined6)((ulong)lVar20 >> 8);
    uStack_c1 = (undefined1)((ulong)lVar20 >> 0x38);
    local_d0 = (uint)lVar16;
    cStack_cc = (char)((ulong)lVar16 >> 0x20);
    uStack_cb = (undefined2)((ulong)lVar16 >> 0x28);
    cStack_c9 = (char)((ulong)lVar16 >> 0x38);
    local_c0 = (void *)param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
                    /* try { // try from 007fdf38 to 007fdf47 has its CatchHandler @ 007fec70 */
    FUN_008047ec(&local_2a8,&local_d0,1);
    uVar5 = CONCAT25(uStack_cb,CONCAT14(cStack_cc,local_d0));
    pvVar17 = (void *)CONCAT17(cStack_c9,uVar5);
    if (pvVar17 != (void *)0x0) {
      cStack_c8 = (char)local_d0;
      uStack_c7 = (undefined6)((uint7)uVar5 >> 8);
      uStack_c1 = cStack_c9;
      free(pvVar17);
    }
    uStack_2c8 = 0;
    local_2d0 = 0;
    uStack_2b8 = 0;
    uStack_2c0 = 0;
    uStack_2e8 = 0;
    local_2f0 = 0;
    uStack_2d8 = 0;
    uStack_2e0 = 0;
    local_2f4 = 3.4028235e+38;
                    /* try { // try from 007fdf6c to 007fdfdb has its CatchHandler @ 007fed44 */
    uVar11 = FUN_007c4c04(lVar1);
    uVar12 = FUN_007c4c04(lVar4);
    pplVar26 = &local_2a8;
    ppvVar27 = (void **)CONCAT44(uVar29,10);
    uVar15 = FUN_007f4210(0x3a83126f,0x40a00000,uVar11,uVar12,&local_90,&local_260,&local_190,
                          &local_278,&local_278,&local_290,pplVar26,&local_2f0,ppvVar27,1,0,
                          &local_2f4,0);
    if ((uVar15 & 1) == 0) {
      local_344 = 1;
joined_r0x007fe5cc:
      bVar6 = false;
      iVar10 = local_344;
      plVar8 = local_2a8;
    }
    else if (local_2f4 < 12.25) {
      if ((((-1e-06 <= *(float *)(param_1 + 0x358)) && (*(float *)(param_1 + 0x358) <= 1e-06)) &&
          ((-1e-06 <= *(float *)(param_1 + 0x368) &&
           (((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378))) &&
            (*(float *)(param_1 + 0x378) <= 1e-06)))))) &&
         (ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06)) {
        uVar29 = 0x3e32b8c2;
        uVar7 = 0x3d23d70a;
        if (local_2f4 <= 1.0) {
          uVar29 = 0x3e860a92;
          uVar7 = 0x3d99999a;
        }
                    /* try { // try from 007fe0dc to 007fe113 has its CatchHandler @ 007fec6c */
        uVar15 = FUN_00815e28(uVar7,uVar29,puVar2,&local_2f0);
        if ((uVar15 & 1) == 0) goto LAB_007fe5e0;
      }
      if (&local_2f0 != param_2) {
        param_2[5] = uStack_2c8;
        param_2[4] = local_2d0;
        param_2[7] = uStack_2b8;
        param_2[6] = uStack_2c0;
        param_2[1] = uStack_2e8;
        *param_2 = local_2f0;
        param_2[3] = uStack_2d8;
        param_2[2] = uStack_2e0;
      }
      uVar11 = FUN_00820d18();
      uVar15 = FUN_0185a7ec(uVar11,0x12f);
      uVar29 = (undefined4)((ulong)pplVar26 >> 0x20);
      if ((uVar15 & 1) != 0) {
        cStack_c8 = 0;
        uStack_c7._0_1_ = '\0';
        uStack_c7._1_1_ = '\0';
        uStack_c7._2_1_ = '\0';
        uStack_c7._3_1_ = '\0';
        uStack_c7._4_1_ = '\0';
        uStack_c7._5_1_ = '\0';
        uStack_c1 = 0;
        local_d0 = 0;
        cStack_cc = 0;
        uStack_cb = 0;
        cStack_c9 = 0;
        local_c0 = (void *)((ulong)local_c0 & 0xffffffff00000000);
        local_a8 = 0;
        uStack_f0._4_4_ = 0;
        uStack_e8._0_4_ = 0;
        uStack_f0._0_4_ = 0;
        uStack_108 = 0;
        local_110 = 0;
        local_f8 = 0;
        uStack_f4 = 0;
        local_100 = 0;
        local_b8 = 0;
        local_b0 = 0;
                    /* try { // try from 007fe13c to 007fe143 has its CatchHandler @ 007fec28 */
        local_b8 = FUN_0068b3fc(0x30);
        lVar16 = local_b8 + 0x30;
        local_b0 = local_b8;
        local_a8 = lVar16;
        FUN_0185b8b4(local_b8,&local_110,5);
                    /* try { // try from 007fe164 to 007fe16b has its CatchHandler @ 007fec24 */
        local_b0 = lVar16;
        FUN_0185bb80(&local_110);
        uStack_108 = 0;
        local_110 = 0;
        local_100 = local_100 & 0xffffffff00000000;
        uStack_e8._0_4_ = 0;
        uStack_e8._4_4_ = 0;
        uStack_31c = 0;
        uStack_318 = 0;
        uStack_320 = 0;
        uStack_338 = 0;
        local_340 = 0;
        uStack_328 = 0;
        local_324 = 0;
        uStack_330 = 0;
        uStack_98 = 0xffefffffffffffff;
        local_a0 = 0xffefffffffffffff;
        local_f8 = 0;
        uStack_f4 = 0;
        uStack_f0._0_4_ = 0;
        uStack_f0._4_4_ = 0;
                    /* try { // try from 007fe19c to 007fe1a3 has its CatchHandler @ 007fec10 */
        lVar16 = FUN_0068b3fc(0x30);
        uStack_f0._0_4_ = (undefined4)lVar16;
        uStack_f0._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
        local_f8 = (undefined4)uStack_f0;
        uStack_f4 = uStack_f0._4_4_;
        uStack_e8 = lVar16 + 0x30;
        FUN_0185b8b4(lVar16,&local_340,5);
                    /* try { // try from 007fe1c4 to 007fe1cb has its CatchHandler @ 007fec0c */
        uStack_f0 = lVar16 + 0x30;
        FUN_0185bb80(&local_340);
        uStack_d8 = 0xffefffffffffffff;
        local_e0 = 0xffefffffffffffff;
                    /* try { // try from 007fe1d8 to 007fe2a7 has its CatchHandler @ 007fecd8 */
        uVar11 = FUN_007c4c04(lVar1);
        uVar12 = FUN_00827ccc(lVar1);
        uVar13 = FUN_00827cdc(lVar1);
        ppvVar27 = (void **)((ulong)ppvVar27 & 0xffffffffffffff00);
        pplVar26 = (long **)CONCAT44(uVar29,0x14);
        uVar15 = FUN_00eac6fc(uVar11,uVar12,uVar13,param_2,lVar19,*(undefined4 *)(param_1 + 0x198),
                              *(undefined4 *)(param_1 + 0x19c),&local_d0,pplVar26,0,ppvVar27);
        uVar29 = (undefined4)((ulong)pplVar26 >> 0x20);
        if ((uVar15 & 1) != 0) {
          uVar11 = FUN_007c4c04(lVar4);
          uVar12 = FUN_00827ccc(lVar4);
          uVar13 = FUN_00827cdc(lVar4);
          ppvVar27 = (void **)((ulong)ppvVar27 & 0xffffffffffffff00);
          pplVar26 = (long **)CONCAT44(uVar29,0x14);
          FUN_00eac6fc(uVar11,uVar12,uVar13,param_2,lVar19,*(undefined4 *)(param_1 + 0x198),
                       *(undefined4 *)(param_1 + 0x19c),&local_110,pplVar26,0,ppvVar27);
        }
        FUN_00819884(&local_110,&local_d0,0x80,0);
        uVar11 = FUN_00820d18();
        FUN_0185a90c(uVar11,0x12f,&local_d0);
        FUN_0185c458(&local_110);
        FUN_0185c458(&local_d0);
      }
      plVar8 = local_290;
      pvVar17 = (void *)*param_3;
      if (pvVar17 != (void *)0x0) {
        param_3[1] = (long)pvVar17;
        free(pvVar17);
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
      }
      plVar9 = local_2a8;
      *param_3 = *plVar8;
      param_3[1] = plVar8[1];
      param_3[2] = plVar8[2];
      *plVar8 = 0;
      plVar8[1] = 0;
      plVar8[2] = 0;
      pvVar17 = (void *)*param_4;
      if (pvVar17 != (void *)0x0) {
        param_4[1] = (long)pvVar17;
        free(pvVar17);
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
      }
      *param_4 = *plVar9;
      param_4[1] = plVar9[1];
      param_4[2] = plVar9[2];
      *plVar9 = 0;
      plVar9[1] = 0;
      plVar9[2] = 0;
      if ((iVar10 == 5 || local_344 == 5) && (local_2f4 <= 2.25)) {
        local_344 = 7;
        goto joined_r0x007fe5cc;
      }
      if (9.0 < local_2f4) goto LAB_007fe5e0;
      bVar6 = false;
      local_344 = 6;
      iVar10 = local_344;
      plVar8 = local_2a8;
    }
    else {
LAB_007fe5e0:
      bVar6 = true;
      plVar8 = local_2a8;
    }
    local_2a8 = plVar8;
    if (plVar8 != (long *)0x0) {
      while (plVar9 = local_2a0, plVar9 != plVar8) {
        local_2a0 = plVar9 + -3;
        pvVar17 = (void *)*local_2a0;
        if (pvVar17 != (void *)0x0) {
          plVar9[-2] = (long)pvVar17;
          free(pvVar17);
        }
      }
      free(local_2a8);
    }
    plVar8 = local_290;
    if (local_290 != (long *)0x0) {
      while (plVar9 = local_288, plVar9 != plVar8) {
        local_288 = plVar9 + -3;
        pvVar17 = (void *)*local_288;
        if (pvVar17 != (void *)0x0) {
          plVar9[-2] = (long)pvVar17;
          free(pvVar17);
        }
      }
      local_288 = plVar8;
      free(local_290);
    }
    puVar14 = local_278;
    uVar29 = (undefined4)((ulong)pplVar26 >> 0x20);
    if (local_278 != (undefined8 *)0x0) {
      while (local_270 != puVar14) {
        pvVar17 = (void *)local_270[-3];
        if (pvVar17 != (void *)0x0) {
          local_270[-2] = pvVar17;
          free(pvVar17);
        }
        uVar29 = (undefined4)((ulong)pplVar26 >> 0x20);
        local_270 = local_270 + -3;
      }
      local_270 = puVar14;
      free(local_278);
    }
    if (local_260 != (undefined8 *)0x0) {
      local_258 = local_260;
      free(local_260);
    }
    if (local_90 != (undefined8 *)0x0) {
      puStack_88 = local_90;
      free(local_90);
    }
    local_344 = iVar10;
    if (!bVar6) goto LAB_007feb14;
    lVar19 = *param_3;
LAB_007fe720:
    param_3[1] = lVar19;
    param_4[1] = *param_4;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    uStack_2c8 = 0;
    local_2d0 = 0;
    uStack_2b8 = 0;
    uStack_2c0 = 0;
    uStack_2e8 = 0;
    local_2f0 = 0;
    uStack_2d8 = 0;
    uStack_2e0 = 0;
                    /* try { // try from 007fe740 to 007fe75b has its CatchHandler @ 007fecf8 */
    uVar15 = FUN_008049ec(&local_1c8,&local_248,&local_1b0,&local_230,lVar18,lVar3,&local_2f0);
    if ((uVar15 & 1) != 0) {
                    /* try { // try from 007fe760 to 007fe867 has its CatchHandler @ 007fed40 */
      FUN_00782d74(&local_340,puVar2,&local_2f0);
      if (((-1e-06 <= *(float *)(param_1 + 0x358)) && (*(float *)(param_1 + 0x358) <= 1e-06)) &&
         ((-1e-06 <= *(float *)(param_1 + 0x368) &&
          ((((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378))) &&
            (*(float *)(param_1 + 0x378) <= 1e-06)) &&
           (ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06)))))) {
        uVar15 = FUN_00815e28(0x3d23d70a,0x3e32b8c2,puVar2,&local_340);
        if ((uVar15 & 1) == 0) goto LAB_007feb0c;
      }
      if (&local_340 != param_2) {
        param_2[5] = CONCAT44(uStack_314,uStack_318);
        param_2[4] = CONCAT44(uStack_31c,uStack_320);
        param_2[7] = uStack_308;
        param_2[6] = uStack_310;
        param_2[1] = uStack_338;
        *param_2 = local_340;
        param_2[3] = CONCAT44(local_324,uStack_328);
        param_2[2] = uStack_330;
      }
      uVar11 = FUN_00820d18();
      uVar15 = FUN_0185a7ec(uVar11,0x130);
      if ((uVar15 & 1) != 0) {
        cStack_c8 = 0;
        uStack_c7._0_1_ = '\0';
        uStack_c7._1_1_ = '\0';
        uStack_c7._2_1_ = '\0';
        uStack_c7._3_1_ = '\0';
        uStack_c7._4_1_ = '\0';
        uStack_c7._5_1_ = '\0';
        uStack_c1 = 0;
        local_d0 = 0;
        cStack_cc = 0;
        uStack_cb = 0;
        cStack_c9 = 0;
        local_c0 = (void *)((ulong)local_c0 & 0xffffffff00000000);
        local_a8 = 0;
        uStack_f0._4_4_ = 0;
        uStack_e8._0_4_ = 0;
        uStack_f0._0_4_ = 0;
        uStack_108 = 0;
        local_110 = 0;
        local_f8 = 0;
        uStack_f4 = 0;
        local_100 = 0;
        local_b8 = 0;
        local_b0 = 0;
                    /* try { // try from 007fe894 to 007fe89b has its CatchHandler @ 007fec58 */
        local_b8 = FUN_0068b3fc(0x30);
        lVar18 = local_b8 + 0x30;
        local_b0 = local_b8;
        local_a8 = lVar18;
        FUN_0185b8b4(local_b8,&local_110,5);
                    /* try { // try from 007fe8bc to 007fe8c3 has its CatchHandler @ 007fec54 */
        local_b0 = lVar18;
        FUN_0185bb80(&local_110);
        uStack_108 = 0;
        local_110 = 0;
        local_100 = local_100 & 0xffffffff00000000;
        uStack_e8._0_4_ = 0;
        uStack_e8._4_4_ = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        puStack_88 = (undefined8 *)0x0;
        local_90 = (undefined8 *)0x0;
        uStack_78 = 0;
        local_74 = 0;
        local_80 = (undefined8 *)0x0;
        uStack_98 = 0xffefffffffffffff;
        local_a0 = 0xffefffffffffffff;
        local_f8 = 0;
        uStack_f4 = 0;
        uStack_f0._0_4_ = 0;
        uStack_f0._4_4_ = 0;
                    /* try { // try from 007fe8f4 to 007fe8fb has its CatchHandler @ 007fec40 */
        lVar18 = FUN_0068b3fc(0x30);
        uStack_f0._0_4_ = (undefined4)lVar18;
        uStack_f0._4_4_ = (undefined4)((ulong)lVar18 >> 0x20);
        local_f8 = (undefined4)uStack_f0;
        uStack_f4 = uStack_f0._4_4_;
        uStack_e8 = lVar18 + 0x30;
        FUN_0185b8b4(lVar18,&local_90,5);
                    /* try { // try from 007fe91c to 007fe923 has its CatchHandler @ 007fec3c */
        uStack_f0 = lVar18 + 0x30;
        FUN_0185bb80(&local_90);
        uStack_d8 = 0xffefffffffffffff;
        local_e0 = 0xffefffffffffffff;
                    /* try { // try from 007fe930 to 007fea03 has its CatchHandler @ 007fee64 */
        uVar11 = FUN_007c4c04(lVar1);
        uVar12 = FUN_00827ccc(lVar1);
        uVar13 = FUN_00827cdc(lVar1);
        uVar28 = (ulong)ppvVar27 & 0xffffffffffffff00;
        uVar21 = CONCAT44(uVar29,0x14);
        uVar15 = FUN_00eac6fc(uVar11,uVar12,uVar13,param_2,param_1 + 0x168,
                              *(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                              &local_d0,uVar21,0,uVar28);
        uVar29 = (undefined4)((ulong)uVar21 >> 0x20);
        if ((uVar15 & 1) != 0) {
          uVar11 = FUN_007c4c04(lVar4);
          uVar12 = FUN_00827ccc(lVar4);
          uVar13 = FUN_00827cdc(lVar4);
          FUN_00eac6fc(uVar11,uVar12,uVar13,param_2,param_1 + 0x168,*(undefined4 *)(param_1 + 0x198)
                       ,*(undefined4 *)(param_1 + 0x19c),&local_110,CONCAT44(uVar29,0x14),0,
                       uVar28 & 0xffffffffffffff00);
        }
        FUN_00819884(&local_d0,&local_110,0x80,0);
        uVar11 = FUN_00820d18();
        FUN_0185a90c(uVar11,0x130,&local_110);
        FUN_0185c458(&local_110);
        FUN_0185c458(&local_d0);
      }
      local_344 = 3;
      goto LAB_007feb14;
    }
  }
LAB_007feb0c:
  local_344 = 1;
LAB_007feb14:
  if (local_248 != (void *)0x0) {
    local_240 = local_248;
    free(local_248);
  }
  if (local_230 != (void *)0x0) {
    local_228 = local_230;
    free(local_230);
  }
  if (local_1c8 != (void *)0x0) {
    local_1c0 = local_1c8;
    free(local_1c8);
  }
  if (local_1b0 != (void *)0x0) {
    local_1a8 = local_1b0;
    free(local_1b0);
  }
  uVar15 = (ulong)(local_148[0] >> 1);
  if ((local_148[0] & 1) != 0) {
    uVar15 = local_140;
  }
  if (uVar15 != 0) {
                    /* try { // try from 007feb74 to 007feb77 has its CatchHandler @ 007fecf4 */
    FUN_0185a6f4(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  uVar15 = (ulong)(local_128[0] >> 1);
  if ((local_128[0] & 1) != 0) {
    uVar15 = local_120;
  }
  if (uVar15 != 0) {
                    /* try { // try from 007febac to 007febaf has its CatchHandler @ 007fecf0 */
    FUN_0185a6f4(local_130);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
  return local_344;
}


// ==== 007fef88  FUN_007fef88  size=520

bool FUN_007fef88(float param_1,float param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [48];
  float local_a0;
  float fStack_9c;
  float local_98;
  undefined8 auStack_90 [6];
  float local_60;
  float fStack_5c;
  float local_58;
  
  uVar4 = FUN_00784bdc(param_4,auStack_90);
  puVar1 = auStack_90;
  if ((uVar4 & 1) == 0) {
    puVar1 = param_4;
  }
  uStack_e8 = puVar1[5];
  local_f0 = puVar1[4];
  uStack_d8 = puVar1[7];
  uStack_e0 = puVar1[6];
  uStack_108 = puVar1[1];
  local_110 = *puVar1;
  uStack_f8 = puVar1[3];
  uStack_100 = puVar1[2];
  FUN_00782d74(auStack_d0,&local_110,param_3 + 0x738);
  bVar3 = false;
  fVar6 = *(float *)(param_3 + 0x1c) + param_1;
  local_98 = local_98 + local_98 * (local_a0 + local_a0 * fStack_9c * fStack_9c);
  if ((fVar6 * fVar6 <= local_98) &&
     (param_1 = *(float *)(param_3 + 0x20) - param_1, local_98 <= param_1 * param_1)) {
    uVar4 = FUN_00784bdc(param_4,auStack_90);
    puVar1 = auStack_90;
    if ((uVar4 & 1) == 0) {
      puVar1 = param_4;
    }
    uStack_e8 = puVar1[5];
    local_f0 = puVar1[4];
    uStack_d8 = puVar1[7];
    uStack_e0 = puVar1[6];
    uStack_108 = puVar1[1];
    local_110 = *puVar1;
    uStack_f8 = puVar1[3];
    uStack_100 = puVar1[2];
    uVar5 = FUN_00827cdc(param_3 + 0x448);
    FUN_00782d74(auStack_90,&local_110,uVar5);
    fVar2 = local_58;
    fVar7 = fStack_5c;
    fVar6 = local_60;
    uVar5 = FUN_00827cdc(param_3 + 0x5b8);
    FUN_00782d74(auStack_90,&local_110,uVar5);
    fVar8 = SQRT(fVar2 + fVar2 * (fVar6 + fVar6 * fVar7 * fVar7));
    if (((-1e-06 <= fVar8) && (fVar8 <= 1e-06)) ||
       ((fVar9 = SQRT(local_58 + local_58 * (local_60 + local_60 * fStack_5c * fStack_5c)),
        -1e-06 <= fVar9 && (fVar9 <= 1e-06)))) {
      bVar3 = false;
    }
    else {
      fVar9 = 1.0 / fVar9;
      fVar8 = 1.0 / fVar8;
      fVar7 = fVar2 * fVar8 +
              *(float *)(param_4 + 3) *
              (fVar6 * fVar8 +
              *(float *)(param_4 + 2) * fVar7 * fVar8 * *(float *)((long)param_4 + 0x14));
      fVar6 = local_58 * fVar9 +
              *(float *)(param_4 + 3) *
              (local_60 * fVar9 +
              *(float *)(param_4 + 2) * fStack_5c * fVar9 * *(float *)((long)param_4 + 0x14));
      if (fVar7 <= fVar6) {
        fVar6 = fVar7;
      }
      fVar6 = (float)NEON_fminnm(fVar6,0x3f800000);
      if (fVar6 <= -1.0) {
        fVar6 = -1.0;
      }
      fVar6 = acosf(fVar6);
      bVar3 = fVar6 < *(float *)(param_3 + 0x24) - param_2;
    }
  }
  return bVar3;
}


// ==== 007ff190  FUN_007ff190  size=9464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_007ff190(long param_1,long param_2,ulong *param_3,long *param_4,long *param_5,
                 ulong *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 *param_9,
                 undefined8 *param_10,long *param_11,long *param_12)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  long *plVar28;
  undefined4 uVar29;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 local_638;
  float local_630;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_608;
  float local_600;
  void *local_5f0;
  void *local_5e8;
  undefined8 local_5e0;
  void *local_5d8;
  void *local_5d0;
  undefined8 local_5c8;
  void *local_5c0;
  void *local_5b8;
  undefined8 local_5b0;
  void *local_5a8;
  void *local_5a0;
  undefined8 local_598;
  float local_590;
  float local_58c;
  void *local_588;
  void *local_580;
  undefined8 local_578;
  void *local_570;
  void *local_568;
  undefined8 local_560;
  undefined1 local_554 [4];
  undefined8 local_550;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  undefined8 local_538;
  float local_530;
  undefined1 local_524 [4];
  undefined8 local_520;
  float fStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  undefined8 local_508;
  float local_500;
  char local_4f8 [4];
  char local_4f4 [4];
  void *local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  void *local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  void *local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  void *local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  uint *local_470;
  uint *local_468;
  undefined8 local_460;
  uint *local_458;
  uint *local_450;
  undefined8 local_448;
  void *local_440;
  void *local_438;
  undefined8 local_430;
  void *local_428;
  void *local_420;
  undefined8 local_418;
  undefined1 auStack_410 [8];
  void *local_408;
  void *local_400;
  undefined8 local_3f8;
  void *local_3f0;
  void *local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined1 auStack_3d0 [64];
  undefined1 auStack_390 [64];
  long *local_350;
  long *local_348;
  long *local_338;
  long *local_330;
  undefined8 local_320;
  ulong local_318;
  int local_310;
  long local_308;
  long local_300;
  long local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  void *local_270;
  void *pvStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  void *pvStack_228;
  void *local_220;
  undefined8 uStack_218;
  void *local_210;
  void *pvStack_208;
  undefined8 local_200;
  void *pvStack_1f8;
  void *local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  void *pvStack_1d8;
  undefined8 local_1d0;
  void *pvStack_1c8;
  void *local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  undefined8 local_1a0;
  void *pvStack_198;
  void *local_190;
  undefined8 uStack_188;
  undefined1 auStack_178 [8];
  void *local_170;
  void *local_168;
  undefined8 local_160;
  undefined8 local_158;
  ulong local_150;
  int local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  ulong local_110;
  ulong uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  float fStack_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  undefined8 *local_b0;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  param_6[5] = 0;
  param_6[4] = 0;
  param_6[7] = 0;
  param_6[6] = 0;
  param_6[1] = 0;
  *param_6 = 0;
  param_6[3] = 0;
  param_6[2] = 0;
  if (((((-1e-06 <= *(float *)(param_2 + 0xc)) && (*(float *)(param_2 + 0xc) <= 1e-06)) &&
       (-1e-06 <= *(float *)(param_2 + 0x1c))) &&
      ((*(float *)(param_2 + 0x1c) <= 1e-06 && (-1e-06 <= *(float *)(param_2 + 0x2c))))) &&
     ((*(float *)(param_2 + 0x2c) <= 1e-06 &&
      ((ABS(*(float *)(param_2 + 0x3c) + -1.0) <= 1e-06 &&
       (uVar7 = FUN_00815e28(0x3d99999a,0x3e860a92,param_2,param_3), (uVar7 & 1) == 0)))))) {
    return false;
  }
  uStack_188 = 0;
  local_190 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  local_1a0 = 0;
  pvStack_1a8 = (void *)0x0;
  local_1b0 = (void *)0x0;
  uStack_1b8 = 0;
  local_1c0 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  local_1d0 = 0;
  pvStack_1d8 = (void *)0x0;
  local_1e0 = (void *)0x0;
  uStack_1e8 = 0;
  local_1f0 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  local_200 = 0;
  pvStack_208 = (void *)0x0;
  local_210 = (void *)0x0;
  uStack_218 = 0;
  local_220 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  local_230 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_258 = 0;
  local_260 = 0;
  pvStack_268 = (void *)0x0;
  local_270 = (void *)0x0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  local_318 = 0;
  local_320 = 0;
  local_310 = 0;
  local_2f8 = 0;
  local_308 = 0;
  local_300 = 0;
  uStack_a0._4_4_ = 0.0;
  uStack_98._0_4_ = 0;
  uStack_a0._0_4_ = 0;
  uStack_a8 = 0;
  fStack_a4 = 0.0;
  local_b0 = (undefined8 *)0x0;
  uStack_b8 = 0;
  local_c0 = (undefined8 *)0x0;
                    /* try { // try from 007ff32c to 007ff333 has its CatchHandler @ 00801ae4 */
  local_308 = FUN_0068b3fc(0x30);
  lVar14 = local_308 + 0x30;
  local_300 = local_308;
  local_2f8 = lVar14;
  FUN_0185b8b4(local_308,&local_c0,5);
                    /* try { // try from 007ff354 to 007ff35b has its CatchHandler @ 00801ae0 */
  local_300 = lVar14;
  FUN_0185bb80(&local_c0);
  local_2d8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  local_2b8 = 0;
  uStack_a0._4_4_ = 0.0;
  uStack_98._0_4_ = 0;
  uStack_a0._0_4_ = 0;
  uStack_a8 = 0;
  fStack_a4 = 0.0;
  local_b0 = (undefined8 *)0x0;
  uStack_b8 = 0;
  local_c0 = (undefined8 *)0x0;
  uStack_2e8 = 0xffefffffffffffff;
  local_2f0 = 0xffefffffffffffff;
  local_2c8 = 0;
  local_2c0 = 0;
                    /* try { // try from 007ff398 to 007ff3a3 has its CatchHandler @ 00801ae4 */
  local_2c8 = FUN_0068b3fc(0x30);
  lVar14 = local_2c8 + 0x30;
  local_2c0 = local_2c8;
  local_2b8 = lVar14;
  FUN_0185b8b4(local_2c8,&local_c0,5);
                    /* try { // try from 007ff3c4 to 007ff3cb has its CatchHandler @ 00801ae0 */
  local_2c0 = lVar14;
  FUN_0185bb80(&local_c0);
  uStack_2a8 = 0xffefffffffffffff;
  local_2b0 = 0xffefffffffffffff;
                    /* try { // try from 007ff3dc to 007ff3ff has its CatchHandler @ 00801ad8 */
  uVar7 = FUN_00807c64(*(undefined4 *)(param_1 + 300),param_1,param_3,&local_1b0,&local_1e0,
                       &local_210,&local_2a0,0x14,&local_320);
  if ((uVar7 & 1) == 0) {
    bVar18 = false;
    goto LAB_007ffde0;
  }
                    /* try { // try from 007ff404 to 007ff42f has its CatchHandler @ 00801a04 */
  FUN_016e5b0c(&local_338,&local_210,&local_1e0,&local_1b0,0,0,0);
                    /* try { // try from 007ff43c to 007ff44f has its CatchHandler @ 008019fc */
  FUN_016e5b0c(&local_350,&pvStack_1f8,&pvStack_1c8,&pvStack_198,0,0,0);
  uVar7 = FUN_00784bdc(param_3,&local_c0);
  puVar2 = &local_c0;
  if ((uVar7 & 1) == 0) {
    puVar2 = param_3;
  }
  uStack_c8 = puVar2[7];
  local_d0 = puVar2[6];
  uStack_f8 = (undefined8 *)puVar2[1];
  local_100 = (undefined8 *)*puVar2;
  local_f0 = (undefined8 *)puVar2[2];
  lVar14 = param_1 + 0x448;
  uStack_d8._0_4_ = (undefined4)puVar2[5];
  uStack_d8._4_4_ = (undefined4)(puVar2[5] >> 0x20);
  local_e0._0_4_ = (float)puVar2[4];
  local_e0._4_4_ = (float)(puVar2[4] >> 0x20);
  fStack_e8 = (float)puVar2[3];
  fStack_e4 = (float)(puVar2[3] >> 0x20);
                    /* try { // try from 007ff484 to 007ff49b has its CatchHandler @ 00801ad4 */
  uVar8 = FUN_00827cdc(lVar14);
  FUN_00782d74(auStack_390,&local_100,uVar8);
  uVar7 = FUN_00784bdc(param_3,&local_c0);
  puVar2 = &local_c0;
  if ((uVar7 & 1) == 0) {
    puVar2 = param_3;
  }
  uStack_c8 = puVar2[7];
  local_d0 = puVar2[6];
  uStack_f8 = (undefined8 *)puVar2[1];
  local_100 = (undefined8 *)*puVar2;
  local_f0 = (undefined8 *)puVar2[2];
  lVar1 = param_1 + 0x5b8;
  uStack_d8._0_4_ = (undefined4)puVar2[5];
  uStack_d8._4_4_ = (undefined4)(puVar2[5] >> 0x20);
  local_e0._0_4_ = (float)puVar2[4];
  local_e0._4_4_ = (float)(puVar2[4] >> 0x20);
  fStack_e8 = (float)puVar2[3];
  fStack_e4 = (float)(puVar2[3] >> 0x20);
                    /* try { // try from 007ff4d0 to 007ff4e7 has its CatchHandler @ 00801ad0 */
  uVar8 = FUN_00827cdc(lVar1);
  FUN_00782d74(auStack_3d0,&local_100,uVar8);
  local_3d8 = NEON_fmov(0xc1a00000,4);
                    /* try { // try from 007ff4f0 to 007ff4fb has its CatchHandler @ 00801bc0 */
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x131);
  if ((uVar7 & 1) != 0) {
    uVar3 = (int)local_320 * 2;
    uStack_f8 = (undefined8 *)local_318;
    local_100 = (undefined8 *)CONCAT44(local_320._4_4_,uVar3);
    local_f0 = (undefined8 *)CONCAT44(local_f0._4_4_,local_310);
    if ((((uVar3 != 0) && (local_320._4_4_ != 0)) && (local_318 != 0)) && (local_310 != 0)) {
      uVar17 = (uint)(local_318 >> 0x28) & 0xff;
      uVar16 = 0;
      if (uVar17 != 0) {
        uVar16 = uVar3 / uVar17;
      }
      if (uVar3 - uVar16 * uVar17 == 0) {
        uVar16 = (ushort)(local_318 >> 0x30) & 0xff;
        uVar3 = 0;
        if ((local_318 & 0xff000000000000) != 0) {
          uVar3 = local_320._4_4_ / uVar16;
        }
        if (local_320._4_4_ == uVar3 * uVar16) goto LAB_007ff560;
      }
      uStack_f8 = (undefined8 *)0x0;
      local_100 = (undefined8 *)0x0;
      local_f0 = (undefined8 *)((ulong)local_f0._4_4_ << 0x20);
    }
LAB_007ff560:
    uStack_138 = (undefined8 *)0x0;
    local_140 = (undefined8 *)0x0;
    local_130 = (undefined8 *)0x0;
                    /* try { // try from 007ff56c to 007ff58b has its CatchHandler @ 008019e0 */
    FUN_0185f060(&local_520,0);
    FUN_007aaa4c(&local_c0,&local_100,&local_140,&local_520);
    if (local_140 != (undefined8 *)0x0) {
      uStack_138 = local_140;
      free(local_140);
    }
                    /* try { // try from 007ff59c to 007ff5db has its CatchHandler @ 00801ac8 */
    FUN_0185c774(&local_c0,0,0,&local_320,1);
    FUN_0185c774(&local_c0,local_320 & 0xffffffff,0,&local_2e0,1);
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x131,&local_c0);
    FUN_0185c458(&local_c0);
  }
                    /* try { // try from 007ff5e4 to 007ff5ef has its CatchHandler @ 00801bc0 */
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x132);
  if ((uVar7 & 1) != 0) {
    uStack_b8 = 0;
    local_c0 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffff00000000);
    uStack_98._0_4_ = 0;
    uStack_98._4_4_ = 0;
    local_e0._4_4_ = 0.0;
    uStack_d8._0_4_ = 0;
    local_e0._0_4_ = 0.0;
    fStack_e8 = 0.0;
    fStack_e4 = 0.0;
    local_f0 = (undefined8 *)0x0;
    uStack_f8 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    uStack_a8 = 0;
    fStack_a4 = 0.0;
    uStack_a0._0_4_ = 0;
    uStack_a0._4_4_ = 0.0;
                    /* try { // try from 007ff61c to 007ff623 has its CatchHandler @ 00801974 */
    lVar9 = FUN_0068b3fc(0x30);
    uStack_a0._0_4_ = (undefined4)lVar9;
    uStack_a0._4_4_ = (float)((ulong)lVar9 >> 0x20);
    uStack_a8 = (undefined4)uStack_a0;
    fStack_a4 = uStack_a0._4_4_;
    uStack_98 = lVar9 + 0x30;
    FUN_0185b8b4(lVar9,&local_100,5);
                    /* try { // try from 007ff644 to 007ff64b has its CatchHandler @ 00801970 */
    uStack_a0 = lVar9 + 0x30;
    FUN_0185bb80(&local_100);
    local_100 = (undefined8 *)CONCAT35(local_100._5_3_,0xff00000000);
    uStack_88 = 0xffefffffffffffff;
    local_90 = 0xffefffffffffffff;
    local_130 = (undefined8 *)CONCAT44(local_130._4_4_,local_310);
    puVar22 = (undefined8 *)NEON_fmov(0x3f800000,4);
    uStack_138 = (undefined8 *)0x101010103000b;
    uStack_f8._4_4_ = (float)((uint)((ulong)uStack_f8 >> 0x20) & 0xffff0000);
    local_140 = (undefined8 *)local_320;
    uStack_f8 = (undefined8 *)CONCAT44(uStack_f8._4_4_,0x3f800000);
    fStack_e8 = 1.0;
                    /* try { // try from 007ff6a0 to 007ff6bb has its CatchHandler @ 00801968 */
    local_f0 = puVar22;
    FUN_0179d4c0(&local_320,&local_140,&local_c0,1,0,&local_100);
    puVar23 = (undefined8 *)NEON_fmov(0x41a00000,4);
                    /* try { // try from 007ff6d4 to 007ff6eb has its CatchHandler @ 00801960 */
    local_100 = puVar23;
    FUN_01751b54(0x40a00000,&local_c0,*(long *)(param_1 + 0x270),
                 *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_100,0);
    uStack_f8 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    local_f0 = (undefined8 *)((ulong)local_f0 & 0xffffffff00000000);
    uStack_d8._0_4_ = 0;
    uStack_d8._4_4_ = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    fStack_120 = 0.0;
    fStack_128 = 0.0;
    fStack_124 = 0.0;
    local_130 = (undefined8 *)0x0;
    uStack_138 = (undefined8 *)0x0;
    local_140 = (undefined8 *)0x0;
    fStack_e8 = 0.0;
    fStack_e4 = 0.0;
    local_e0._0_4_ = 0.0;
    local_e0._4_4_ = 0.0;
                    /* try { // try from 007ff714 to 007ff71b has its CatchHandler @ 0080194c */
    lVar9 = FUN_0068b3fc(0x30);
    local_e0._0_4_ = (float)lVar9;
    local_e0._4_4_ = (float)((ulong)lVar9 >> 0x20);
    fStack_e8 = (float)local_e0;
    fStack_e4 = local_e0._4_4_;
    uStack_d8 = lVar9 + 0x30;
    FUN_0185b8b4(lVar9,&local_140,5);
                    /* try { // try from 007ff73c to 007ff743 has its CatchHandler @ 00801948 */
    local_e0 = lVar9 + 0x30;
    FUN_0185bb80(&local_140);
    local_140 = (undefined8 *)CONCAT35(local_140._5_3_,0xff00000000);
    fStack_510 = (float)local_2d0;
    fStack_518 = 2.406093e-38;
    fStack_514 = 9.21956e-41;
    uStack_138._4_4_ = (float)((uint)((ulong)uStack_138 >> 0x20) & 0xffff0000);
    uStack_138 = (undefined8 *)CONCAT44(uStack_138._4_4_,0x3f800000);
    uStack_c8 = 0xffefffffffffffff;
    local_d0 = 0xffefffffffffffff;
    local_520 = (void *)local_2e0;
    fStack_128 = 1.0;
                    /* try { // try from 007ff794 to 007ff7af has its CatchHandler @ 00801940 */
    local_130 = puVar22;
    FUN_0179d4c0(&local_2e0,&local_520,&local_100,1,0,&local_140);
                    /* try { // try from 007ff7c4 to 007ff7db has its CatchHandler @ 00801938 */
    local_140 = puVar23;
    FUN_01751b54(0x40a00000,&local_100,*(long *)(param_1 + 0x270),
                 *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_140,0);
    uVar3 = (int)local_c0 * 2;
    fStack_518 = (float)uStack_b8;
    fStack_514 = (float)(uStack_b8 >> 0x20);
    local_520 = (void *)CONCAT44(local_c0._4_4_,uVar3);
    fStack_510 = local_b0._0_4_;
    if (((uVar3 != 0) && (local_c0._4_4_ != 0)) && ((uStack_b8 != 0 && (local_b0._0_4_ != 0.0)))) {
      uVar17 = (uint)fStack_514 >> 8 & 0xff;
      uVar16 = 0;
      if (uVar17 != 0) {
        uVar16 = uVar3 / uVar17;
      }
      if (uVar3 - uVar16 * uVar17 == 0) {
        uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
        uVar3 = 0;
        if ((uStack_b8 & 0xff000000000000) != 0) {
          uVar3 = local_c0._4_4_ / uVar16;
        }
        if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_007ff83c;
      }
      fStack_518 = 0.0;
      fStack_514 = 0.0;
      local_520 = (void *)0x0;
      fStack_510 = 0.0;
    }
LAB_007ff83c:
    local_550 = (void *)0x0;
    fStack_548 = 0.0;
    fStack_544 = 0.0;
    fStack_540 = 0.0;
    fStack_53c = 0.0;
                    /* try { // try from 007ff844 to 007ff863 has its CatchHandler @ 008019c4 */
    FUN_0185f060(&local_620,0);
    FUN_007aaa4c(&local_140,&local_520,&local_550,&local_620);
    if (local_550 != (void *)0x0) {
      fStack_548 = SUB84(local_550,0);
      fStack_544 = (float)((ulong)local_550 >> 0x20);
      free(local_550);
    }
                    /* try { // try from 007ff874 to 007ff8b3 has its CatchHandler @ 00801aa8 */
    FUN_0185c774(&local_140,0,0,&local_c0,1);
    FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x132,&local_140);
    FUN_0185c458(&local_140);
    FUN_0185c458(&local_100);
    FUN_0185c458(&local_c0);
  }
                    /* try { // try from 007ff8cc to 007ff8d7 has its CatchHandler @ 00801bc0 */
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x135);
  lVar9 = local_e0;
  lVar13 = uStack_a0;
  if ((uVar7 & 1) != 0) {
    uStack_b8 = 0;
    local_c0 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffff00000000);
    uStack_98._0_4_ = 0;
    uStack_98._4_4_ = 0;
    local_e0._4_4_ = 0.0;
    uStack_d8._0_4_ = 0;
    local_e0._0_4_ = 0.0;
    fStack_e8 = 0.0;
    fStack_e4 = 0.0;
    local_f0 = (undefined8 *)0x0;
    uStack_f8 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    uStack_a8 = 0;
    fStack_a4 = 0.0;
    uStack_a0._0_4_ = 0;
    uStack_a0._4_4_ = 0.0;
                    /* try { // try from 007ff904 to 007ff90b has its CatchHandler @ 00801924 */
    lVar9 = FUN_0068b3fc(0x30);
    uStack_a0._0_4_ = (undefined4)lVar9;
    uStack_a0._4_4_ = (float)((ulong)lVar9 >> 0x20);
    uStack_a8 = (undefined4)uStack_a0;
    fStack_a4 = uStack_a0._4_4_;
    uStack_98 = lVar9 + 0x30;
    FUN_0185b8b4(lVar9,&local_100,5);
                    /* try { // try from 007ff92c to 007ff933 has its CatchHandler @ 00801920 */
    uStack_a0 = lVar9 + 0x30;
    FUN_0185bb80(&local_100);
    local_100 = (undefined8 *)CONCAT35(local_100._5_3_,0xff00000000);
    uStack_88 = 0xffefffffffffffff;
    local_90 = 0xffefffffffffffff;
    local_130 = (undefined8 *)CONCAT44(local_130._4_4_,local_310);
    puVar22 = (undefined8 *)NEON_fmov(0x3f800000,4);
    uStack_138 = (undefined8 *)0x101010103000b;
    uStack_f8._4_4_ = (float)((uint)((ulong)uStack_f8 >> 0x20) & 0xffff0000);
    local_140 = (undefined8 *)local_320;
    uStack_f8 = (undefined8 *)CONCAT44(uStack_f8._4_4_,0x3f800000);
    fStack_e8 = 1.0;
                    /* try { // try from 007ff988 to 007ff9a3 has its CatchHandler @ 00801918 */
    local_f0 = puVar22;
    FUN_0179d4c0(&local_320,&local_140,&local_c0,1,0,&local_100);
    local_100 = (undefined8 *)0x0;
                    /* try { // try from 007ff9b8 to 007ff9cf has its CatchHandler @ 00801910 */
    FUN_01751b54(0x40a00000,&local_c0,local_338,(long)local_330 - (long)local_338 >> 3,0,&local_100,
                 0);
    uVar7 = local_320;
    if (*param_4 != param_4[1]) {
                    /* try { // try from 007ff9e4 to 007ff9eb has its CatchHandler @ 008018bc */
      puVar23 = (undefined8 *)FUN_0068b3fc(0x20);
      uVar8 = NEON_rev64(CONCAT44((int)(uVar7 >> 0x20) + -0x14,(int)uVar7 + -0x14),4);
      uVar8 = NEON_ucvtf(uVar8,4);
      uStack_f8 = puVar23 + 4;
      uVar19 = NEON_fmov(0x41a00000,4);
      uStack_138 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      *puVar23 = uVar19;
      *(undefined4 *)(puVar23 + 1) = 0x41a00000;
      *(undefined4 *)((long)puVar23 + 0x1c) = 0x41a00000;
      *(undefined8 *)((long)puVar23 + 0x14) = uVar8;
      *(undefined8 *)((long)puVar23 + 0xc) = uVar8;
      local_130 = (undefined8 *)0x0;
      local_100 = puVar23;
      local_f0 = uStack_f8;
                    /* try { // try from 007ffa38 to 007ffaa3 has its CatchHandler @ 00801a80 */
      uVar8 = FUN_007c4c04(lVar14);
      FUN_007fc208(uVar8,auStack_390,param_1 + 0x168,&local_100,param_4,&local_140,0);
      uVar8 = FUN_0178e5c4(0x101010103000b);
      FUN_0081c0f4(&local_c0,&local_140,uVar8);
      uVar8 = FUN_0178e714(0x101010103000b);
      FUN_0081c4c0(&local_c0,&local_140,uVar8);
      if (local_140 != (undefined8 *)0x0) {
        uStack_138 = local_140;
        free(local_140);
      }
      free(puVar23);
    }
    uStack_f8 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    local_f0 = (undefined8 *)((ulong)local_f0 & 0xffffffff00000000);
    uStack_d8._0_4_ = 0;
    uStack_d8._4_4_ = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    fStack_120 = 0.0;
    fStack_128 = 0.0;
    fStack_124 = 0.0;
    local_130 = (undefined8 *)0x0;
    uStack_138 = (undefined8 *)0x0;
    local_140 = (undefined8 *)0x0;
    fStack_e8 = 0.0;
    fStack_e4 = 0.0;
    local_e0._0_4_ = 0.0;
    local_e0._4_4_ = 0.0;
                    /* try { // try from 007ffae8 to 007ffaef has its CatchHandler @ 008018fc */
    lVar9 = FUN_0068b3fc(0x30);
    local_e0._0_4_ = (float)lVar9;
    local_e0._4_4_ = (float)((ulong)lVar9 >> 0x20);
    fStack_e8 = (float)local_e0;
    fStack_e4 = local_e0._4_4_;
    uStack_d8 = lVar9 + 0x30;
    FUN_0185b8b4(lVar9,&local_140,5);
                    /* try { // try from 007ffb10 to 007ffb17 has its CatchHandler @ 008018f8 */
    local_e0 = lVar9 + 0x30;
    FUN_0185bb80(&local_140);
    local_140 = (undefined8 *)CONCAT35(local_140._5_3_,0xff00000000);
    fStack_510 = (float)local_2d0;
    fStack_518 = 2.406093e-38;
    fStack_514 = 9.21956e-41;
    uStack_138._4_4_ = (float)((uint)((ulong)uStack_138 >> 0x20) & 0xffff0000);
    uStack_138 = (undefined8 *)CONCAT44(uStack_138._4_4_,0x3f800000);
    uStack_c8 = 0xffefffffffffffff;
    local_d0 = 0xffefffffffffffff;
    local_520 = (void *)local_2e0;
    fStack_128 = 1.0;
                    /* try { // try from 007ffb68 to 007ffb83 has its CatchHandler @ 008018f0 */
    local_130 = puVar22;
    FUN_0179d4c0(&local_2e0,&local_520,&local_100,1,0,&local_140);
    local_140 = (undefined8 *)0x0;
                    /* try { // try from 007ffb9c to 007ffbb3 has its CatchHandler @ 008018e8 */
    FUN_01751b54(0x40a00000,&local_100,local_350,(long)local_348 - (long)local_350 >> 3,0,&local_140
                 ,0);
    uVar8 = local_2e0;
    if (*param_5 != param_5[1]) {
                    /* try { // try from 007ffbc4 to 007ffbcb has its CatchHandler @ 008018b4 */
      puVar22 = (undefined8 *)FUN_0068b3fc(0x20);
      uVar8 = NEON_rev64(CONCAT44((int)((ulong)uVar8 >> 0x20) + -0x14,(int)uVar8 + -0x14),4);
      uVar8 = NEON_ucvtf(uVar8,4);
      uStack_138 = puVar22 + 4;
      uVar19 = NEON_fmov(0x41a00000,4);
      fStack_518 = 0.0;
      fStack_514 = 0.0;
      local_520 = (void *)0x0;
      *puVar22 = uVar19;
      *(undefined4 *)(puVar22 + 1) = 0x41a00000;
      *(undefined4 *)((long)puVar22 + 0x1c) = 0x41a00000;
      *(undefined8 *)((long)puVar22 + 0x14) = uVar8;
      *(undefined8 *)((long)puVar22 + 0xc) = uVar8;
      fStack_510 = 0.0;
      fStack_50c = 0.0;
      local_140 = puVar22;
      local_130 = uStack_138;
                    /* try { // try from 007ffc18 to 007ffc83 has its CatchHandler @ 00801a5c */
      uVar8 = FUN_007c4c04(lVar1);
      FUN_007fc208(uVar8,auStack_3d0,param_1 + 0x168,&local_140,param_5,&local_520,0);
      uVar8 = FUN_0178e5c4(0x101010103000b);
      FUN_0081c0f4(&local_100,&local_520,uVar8);
      uVar8 = FUN_0178e714(0x101010103000b);
      FUN_0081c4c0(&local_100,&local_520,uVar8);
      if (local_520 != (void *)0x0) {
        fStack_518 = SUB84(local_520,0);
        fStack_514 = (float)((ulong)local_520 >> 0x20);
        free(local_520);
      }
      free(puVar22);
    }
    uVar3 = (int)local_c0 * 2;
    fStack_518 = (float)uStack_b8;
    fStack_514 = (float)(uStack_b8 >> 0x20);
    local_520 = (void *)CONCAT44(local_c0._4_4_,uVar3);
    fStack_510 = local_b0._0_4_;
    if (((uVar3 != 0) && (local_c0._4_4_ != 0)) && ((uStack_b8 != 0 && (local_b0._0_4_ != 0.0)))) {
      uVar17 = (uint)fStack_514 >> 8 & 0xff;
      uVar16 = 0;
      if (uVar17 != 0) {
        uVar16 = uVar3 / uVar17;
      }
      if (uVar3 - uVar16 * uVar17 == 0) {
        uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
        uVar3 = 0;
        if ((uStack_b8 & 0xff000000000000) != 0) {
          uVar3 = local_c0._4_4_ / uVar16;
        }
        if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_007ffcfc;
      }
      fStack_518 = 0.0;
      fStack_514 = 0.0;
      local_520 = (void *)0x0;
      fStack_510 = 0.0;
    }
LAB_007ffcfc:
    local_550 = (void *)0x0;
    fStack_548 = 0.0;
    fStack_544 = 0.0;
    fStack_540 = 0.0;
    fStack_53c = 0.0;
                    /* try { // try from 007ffd04 to 007ffd27 has its CatchHandler @ 008019c0 */
    FUN_0185f060(&local_620,0);
    FUN_007aaa4c(&local_140,&local_520,&local_550,&local_620);
    if (local_550 != (void *)0x0) {
      fStack_548 = SUB84(local_550,0);
      fStack_544 = (float)((ulong)local_550 >> 0x20);
      free(local_550);
    }
                    /* try { // try from 007ffd38 to 007ffd77 has its CatchHandler @ 00801aa4 */
    FUN_0185c774(&local_140,0,0,&local_c0,1);
    FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x135,&local_140);
    FUN_0185c458(&local_140);
    FUN_0185c458(&local_100);
    FUN_0185c458(&local_c0);
    lVar9 = local_e0;
    lVar13 = uStack_a0;
  }
  uVar7 = _UNK_004137b8;
  puVar22 = _DAT_004137b0;
  uStack_a0._4_4_ = (float)((ulong)lVar13 >> 0x20);
  local_e0._4_4_ = (float)((ulong)lVar9 >> 0x20);
  if ((ulong)(((long)local_348 - (long)local_350 >> 3) + ((long)local_330 - (long)local_338 >> 3)) <
      10) {
    bVar18 = false;
    local_e0 = lVar9;
    uStack_a0 = lVar13;
  }
  else {
    local_3e8 = (void *)0x0;
    local_3f0 = (void *)0x0;
    local_3e0 = 0;
    local_400 = (void *)0x0;
    local_408 = (void *)0x0;
    local_3f8 = 0;
    local_420 = (void *)0x0;
    local_428 = (void *)0x0;
    local_418 = 0;
    local_438 = (void *)0x0;
    local_440 = (void *)0x0;
    local_430 = 0;
    local_450 = (uint *)0x0;
    local_458 = (uint *)0x0;
    local_448 = 0;
    local_468 = (uint *)0x0;
    local_470 = (uint *)0x0;
    local_460 = 0;
    uStack_a0._0_4_ = 0x3f800000;
    uStack_b8 = _UNK_004137b8;
    local_c0 = _DAT_004137b0;
    uStack_a8 = (undefined4)_UNK_004137b8;
    uVar29 = uStack_a8;
    fStack_a4 = (float)(_UNK_004137b8 >> 0x20);
    fVar25 = fStack_a4;
    local_b0 = _DAT_004137b0;
    uStack_f8 = (undefined8 *)_UNK_004137b8;
    local_100 = _DAT_004137b0;
    local_f0 = _DAT_004137b0;
    local_e0._0_4_ = 1.0;
                    /* try { // try from 007fff14 to 007fff6b has its CatchHandler @ 008018e4 */
    fStack_e8 = (float)uStack_a8;
    fStack_e4 = fStack_a4;
    FUN_00eeaa94(0x3eb2b8c2,param_1 + 0x148,&local_338,&local_350,&local_3f0,&local_408,auStack_410,
                 &local_3d8,&local_3d8,&local_c0,&local_100,&local_428,&local_440,&local_458,
                 &local_470,0);
                    /* try { // try from 007fff6c to 007fff77 has its CatchHandler @ 008019b8 */
    uVar8 = FUN_00820d18();
    uVar10 = FUN_0185a7ec(uVar8,0x136);
    if ((uVar10 & 1) != 0) {
      uStack_b8 = 0;
      local_c0 = (undefined8 *)0x0;
      local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffff00000000);
      uStack_98._0_4_ = 0;
      uStack_98._4_4_ = 0;
      local_e0._4_4_ = 0.0;
      uStack_d8._0_4_ = 0;
      local_e0._0_4_ = 0.0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      local_f0 = (undefined8 *)0x0;
      uStack_f8 = (undefined8 *)0x0;
      local_100 = (undefined8 *)0x0;
      uStack_a8 = 0;
      fStack_a4 = 0.0;
      uStack_a0._0_4_ = 0;
      uStack_a0._4_4_ = 0.0;
                    /* try { // try from 007fffa4 to 007fffab has its CatchHandler @ 008018a0 */
      lVar9 = FUN_0068b3fc(0x30);
      uStack_a0._0_4_ = (undefined4)lVar9;
      uStack_a0._4_4_ = (float)((ulong)lVar9 >> 0x20);
      uStack_a8 = (undefined4)uStack_a0;
      fStack_a4 = uStack_a0._4_4_;
      uStack_98 = lVar9 + 0x30;
      FUN_0185b8b4(lVar9,&local_100,5);
                    /* try { // try from 007fffcc to 007fffd3 has its CatchHandler @ 0080189c */
      uStack_a0 = lVar9 + 0x30;
      FUN_0185bb80(&local_100);
      local_100 = (undefined8 *)CONCAT35(local_100._5_3_,0xff00000000);
      uStack_88 = 0xffefffffffffffff;
      local_90 = 0xffefffffffffffff;
      local_130 = (undefined8 *)CONCAT44(local_130._4_4_,local_310);
      puVar23 = (undefined8 *)NEON_fmov(0x3f800000,4);
      uStack_138 = (undefined8 *)0x101010103000b;
      uStack_f8._4_4_ = (float)((uint)((ulong)uStack_f8 >> 0x20) & 0xffff0000);
      local_140 = (undefined8 *)local_320;
      uStack_f8 = (undefined8 *)CONCAT44(uStack_f8._4_4_,0x3f800000);
      fStack_e8 = 1.0;
                    /* try { // try from 00800028 to 00800043 has its CatchHandler @ 00801898 */
      local_f0 = puVar23;
      FUN_0179d4c0(&local_320,&local_140,&local_c0,1,0,&local_100);
      puVar5 = local_450;
      for (puVar4 = local_458; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        local_100 = (undefined8 *)0x0;
                    /* try { // try from 00800064 to 0080007f has its CatchHandler @ 00801b24 */
        FUN_01751b54(0x40a00000,&local_c0,local_338 + *puVar4,1,0,&local_100,0);
      }
      uStack_f8 = (undefined8 *)0x0;
      local_100 = (undefined8 *)0x0;
      local_f0 = (undefined8 *)((ulong)local_f0 & 0xffffffff00000000);
      uStack_d8._0_4_ = 0;
      uStack_d8._4_4_ = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      fStack_120 = 0.0;
      fStack_128 = 0.0;
      fStack_124 = 0.0;
      local_130 = (undefined8 *)0x0;
      uStack_138 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      local_e0._0_4_ = 0.0;
      local_e0._4_4_ = 0.0;
                    /* try { // try from 008000b4 to 008000bb has its CatchHandler @ 00801884 */
      lVar9 = FUN_0068b3fc(0x30);
      local_e0._0_4_ = (float)lVar9;
      local_e0._4_4_ = (float)((ulong)lVar9 >> 0x20);
      fStack_e8 = (float)local_e0;
      fStack_e4 = local_e0._4_4_;
      uStack_d8 = lVar9 + 0x30;
      FUN_0185b8b4(lVar9,&local_140,5);
                    /* try { // try from 008000dc to 008000e3 has its CatchHandler @ 00801880 */
      local_e0 = lVar9 + 0x30;
      FUN_0185bb80(&local_140);
      local_140 = (undefined8 *)CONCAT35(local_140._5_3_,0xff00000000);
      fStack_510 = (float)local_2d0;
      fStack_518 = 2.406093e-38;
      fStack_514 = 9.21956e-41;
      uStack_138._4_4_ = (float)((uint)((ulong)uStack_138 >> 0x20) & 0xffff0000);
      uStack_138 = (undefined8 *)CONCAT44(uStack_138._4_4_,0x3f800000);
      uStack_c8 = 0xffefffffffffffff;
      local_d0 = 0xffefffffffffffff;
      local_520 = (void *)local_2e0;
      fStack_128 = 1.0;
                    /* try { // try from 00800134 to 0080014f has its CatchHandler @ 0080187c */
      local_130 = puVar23;
      FUN_0179d4c0(&local_2e0,&local_520,&local_100,1,0,&local_140);
      puVar5 = local_468;
      for (puVar4 = local_470; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        local_140 = (undefined8 *)0x0;
                    /* try { // try from 00800170 to 0080018b has its CatchHandler @ 00801b14 */
        FUN_01751b54(0x40a00000,&local_100,local_350 + *puVar4,1,0,&local_140,0);
      }
      local_c0._4_4_ = (uint)((ulong)local_c0 >> 0x20);
      uVar3 = (int)local_c0 * 2;
      fStack_518 = (float)uStack_b8;
      fStack_514 = (float)(uStack_b8 >> 0x20);
      local_520 = (void *)CONCAT44(local_c0._4_4_,uVar3);
      fStack_510 = local_b0._0_4_;
      if ((((uVar3 != 0) && (local_c0._4_4_ != 0)) && (uStack_b8 != 0)) && (local_b0._0_4_ != 0.0))
      {
        uVar17 = (uint)fStack_514 >> 8 & 0xff;
        uVar16 = 0;
        if (uVar17 != 0) {
          uVar16 = uVar3 / uVar17;
        }
        if (uVar3 - uVar16 * uVar17 == 0) {
          uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
          uVar3 = 0;
          if ((uStack_b8 & 0xff000000000000) != 0) {
            uVar3 = local_c0._4_4_ / uVar16;
          }
          if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_008001f8;
        }
        fStack_518 = 0.0;
        fStack_514 = 0.0;
        local_520 = (void *)0x0;
        fStack_510 = 0.0;
      }
LAB_008001f8:
      local_550 = (void *)0x0;
      fStack_548 = 0.0;
      fStack_544 = 0.0;
      fStack_540 = 0.0;
      fStack_53c = 0.0;
                    /* try { // try from 00800200 to 0080021f has its CatchHandler @ 008018c8 */
      FUN_0185f060(&local_620,0);
      FUN_007aaa4c(&local_140,&local_520,&local_550,&local_620);
      if (local_550 != (void *)0x0) {
        fStack_548 = SUB84(local_550,0);
        fStack_544 = (float)((ulong)local_550 >> 0x20);
        free(local_550);
      }
                    /* try { // try from 00800230 to 0080026f has its CatchHandler @ 008019a8 */
      FUN_0185c774(&local_140,0,0,&local_c0,1);
      FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
      uVar8 = FUN_00820d18();
      FUN_0185a90c(uVar8,0x136,&local_140);
      FUN_0185c458(&local_140);
      FUN_0185c458(&local_100);
      FUN_0185c458(&local_c0);
    }
    if ((ulong)(((long)local_400 - (long)local_408 >> 3) + ((long)local_3e8 - (long)local_3f0 >> 3))
        < 0xf) {
      bVar18 = false;
    }
    else {
      fVar21 = *(float *)(param_1 + 0x2c);
      uStack_488 = 0;
      local_490 = (void *)0x0;
      local_480 = 0;
      uStack_4a8 = 0;
      local_4b0 = (void *)0x0;
      local_4a0 = 0;
      uStack_4c8 = 0;
      local_4d0 = (void *)0x0;
      local_4c0 = 0;
      uStack_4e8 = 0;
      local_4f0 = (void *)0x0;
      local_4e0 = 0;
      local_4f4[0] = '\0';
      local_4f8[0] = '\0';
                    /* try { // try from 008002fc to 00800327 has its CatchHandler @ 00801a08 */
      uVar8 = FUN_007c4c04(lVar14);
      uVar19 = FUN_007c4c04(lVar1);
      uVar11 = FUN_00827cdc(lVar14);
      uVar12 = FUN_00827cdc(lVar1);
      fVar21 = fVar21 * 2.5;
      uStack_b8 = uVar7;
      local_c0 = puVar22;
      local_b0 = puVar22;
      uStack_f8 = (undefined8 *)uVar7;
      local_100 = puVar22;
      local_f0 = puVar22;
      puVar22 = &uStack_258;
      uStack_a0._0_4_ = 0x3f800000;
      local_e0._0_4_ = 1.0;
      lVar9 = param_1 + 0x168;
                    /* try { // try from 00800370 to 008003db has its CatchHandler @ 00801878 */
      plVar28 = local_350;
      puVar23 = puVar22;
      fStack_e8 = (float)uVar29;
      fStack_e4 = fVar25;
      uStack_a8 = uVar29;
      fStack_a4 = fVar25;
      uVar7 = FUN_00807e74(fVar21,uVar8,uVar19,uVar11,uVar12,&local_3f0,&local_408,
                           *(undefined8 *)(param_1 + 0x2a0),local_338,local_350,&local_2a0,puVar22,
                           &local_c0,&local_100,param_4,param_5,lVar9,param_1 + 0x860,param_6,
                           &local_490,&local_4b0,&local_4d0,&local_4f0,local_4f4,local_4f8,0);
      uVar29 = (undefined4)((ulong)plVar28 >> 0x20);
      if ((uVar7 & 1) == 0) {
LAB_00800860:
        bVar18 = false;
      }
      else {
                    /* try { // try from 008003e0 to 008003eb has its CatchHandler @ 00801a08 */
        uVar8 = FUN_00820d18();
        uVar7 = FUN_0185a7ec(uVar8,0x137);
        if ((uVar7 & 1) != 0) {
          uStack_b8 = 0;
          local_c0 = (undefined8 *)0x0;
          local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffff00000000);
          uStack_98._0_4_ = 0;
          uStack_98._4_4_ = 0;
          local_e0._4_4_ = 0.0;
          uStack_d8._0_4_ = 0;
          local_e0._0_4_ = 0.0;
          fStack_e8 = 0.0;
          fStack_e4 = 0.0;
          local_f0 = (undefined8 *)0x0;
          uStack_f8 = (undefined8 *)0x0;
          local_100 = (undefined8 *)0x0;
          uStack_a8 = 0;
          fStack_a4 = 0.0;
          uStack_a0._0_4_ = 0;
          uStack_a0._4_4_ = 0.0;
                    /* try { // try from 0080041c to 00800423 has its CatchHandler @ 00801790 */
          lVar13 = FUN_0068b3fc(0x30);
          uStack_a0._0_4_ = (undefined4)lVar13;
          uStack_a0._4_4_ = (float)((ulong)lVar13 >> 0x20);
          uStack_a8 = (undefined4)uStack_a0;
          fStack_a4 = uStack_a0._4_4_;
          uStack_98 = lVar13 + 0x30;
          FUN_0185b8b4(lVar13,&local_100,5);
                    /* try { // try from 00800444 to 0080044b has its CatchHandler @ 0080178c */
          uStack_a0 = lVar13 + 0x30;
          FUN_0185bb80(&local_100);
          uStack_88 = 0xffefffffffffffff;
          local_90 = 0xffefffffffffffff;
                    /* try { // try from 00800458 to 008004ab has its CatchHandler @ 00801874 */
          uVar8 = FUN_007c4c04(lVar14);
          uVar19 = FUN_00827ccc(lVar14);
          uVar11 = FUN_00827cdc(lVar14);
          uVar7 = (ulong)puVar23 & 0xffffffffffffff00;
          uVar12 = CONCAT44(uVar29,0x14);
          FUN_00eac6fc(uVar8,uVar19,uVar11,param_6,lVar9,*(undefined4 *)(param_1 + 0x198),
                       *(undefined4 *)(param_1 + 0x19c),&local_c0,uVar12,0,uVar7);
          uVar29 = (undefined4)((ulong)uVar12 >> 0x20);
          uStack_f8 = (undefined8 *)0x0;
          local_100 = (undefined8 *)0x0;
          local_f0 = (undefined8 *)((ulong)local_f0 & 0xffffffff00000000);
          uStack_d8._0_4_ = 0;
          uStack_d8._4_4_ = 0;
          uStack_11c = 0;
          uStack_118 = 0;
          fStack_120 = 0.0;
          fStack_128 = 0.0;
          fStack_124 = 0.0;
          local_130 = (undefined8 *)0x0;
          uStack_138 = (undefined8 *)0x0;
          local_140 = (undefined8 *)0x0;
          fStack_e8 = 0.0;
          fStack_e4 = 0.0;
          local_e0._0_4_ = 0.0;
          local_e0._4_4_ = 0.0;
                    /* try { // try from 008004d4 to 008004db has its CatchHandler @ 00801778 */
          lVar13 = FUN_0068b3fc(0x30);
          local_e0._0_4_ = (float)lVar13;
          local_e0._4_4_ = (float)((ulong)lVar13 >> 0x20);
          fStack_e8 = (float)local_e0;
          fStack_e4 = local_e0._4_4_;
          uStack_d8 = lVar13 + 0x30;
          FUN_0185b8b4(lVar13,&local_140,5);
                    /* try { // try from 008004fc to 00800503 has its CatchHandler @ 00801774 */
          local_e0 = lVar13 + 0x30;
          FUN_0185bb80(&local_140);
          uStack_c8 = 0xffefffffffffffff;
          local_d0 = 0xffefffffffffffff;
                    /* try { // try from 00800510 to 00800563 has its CatchHandler @ 00801870 */
          uVar8 = FUN_007c4c04(lVar1);
          uVar19 = FUN_00827ccc(lVar1);
          uVar11 = FUN_00827cdc(lVar1);
          FUN_00eac6fc(uVar8,uVar19,uVar11,param_6,lVar9,*(undefined4 *)(param_1 + 0x198),
                       *(undefined4 *)(param_1 + 0x19c),&local_100,CONCAT44(uVar29,0x14),0,
                       uVar7 & 0xffffffffffffff00);
          uVar3 = (int)local_c0 * 2;
          fStack_518 = (float)uStack_b8;
          fStack_514 = (float)(uStack_b8 >> 0x20);
          local_520 = (void *)CONCAT44(local_c0._4_4_,uVar3);
          fStack_510 = local_b0._0_4_;
          if (((uVar3 != 0) && (local_c0._4_4_ != 0)) &&
             ((uStack_b8 != 0 && (local_b0._0_4_ != 0.0)))) {
            uVar17 = (uint)fStack_514 >> 8 & 0xff;
            uVar16 = 0;
            if (uVar17 != 0) {
              uVar16 = uVar3 / uVar17;
            }
            if (uVar3 - uVar16 * uVar17 == 0) {
              uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
              uVar3 = 0;
              if ((uStack_b8 & 0xff000000000000) != 0) {
                uVar3 = local_c0._4_4_ / uVar16;
              }
              if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_008005c4;
            }
            fStack_518 = 0.0;
            fStack_514 = 0.0;
            local_520 = (void *)0x0;
            fStack_510 = 0.0;
          }
LAB_008005c4:
          local_550 = (void *)0x0;
          fStack_548 = 0.0;
          fStack_544 = 0.0;
          fStack_540 = 0.0;
          fStack_53c = 0.0;
                    /* try { // try from 008005cc to 008005eb has its CatchHandler @ 00801840 */
          FUN_0185f060(&local_620,0);
          FUN_007aaa4c(&local_140,&local_520,&local_550,&local_620);
          if (local_550 != (void *)0x0) {
            fStack_548 = SUB84(local_550,0);
            fStack_544 = (float)((ulong)local_550 >> 0x20);
            free(local_550);
          }
                    /* try { // try from 008005fc to 0080063b has its CatchHandler @ 00801860 */
          FUN_0185c774(&local_140,0,0,&local_c0,1);
          FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
          uVar8 = FUN_00820d18();
          FUN_0185a90c(uVar8,0x137,&local_140);
          FUN_0185c458(&local_140);
          FUN_0185c458(&local_100);
          FUN_0185c458(&local_c0);
        }
        local_500 = 0.0;
        fStack_518 = 0.0;
        fStack_514 = 0.0;
        local_520 = (void *)0x0;
        local_508 = 0;
        fStack_510 = 0.0;
        fStack_50c = 0.0;
        local_524[0] = 0;
                    /* try { // try from 00800664 to 0080066b has its CatchHandler @ 0080183c */
        uVar8 = FUN_007c4c04(lVar14);
        uVar7 = FUN_00784bdc(param_6,&local_c0);
        puVar2 = &local_c0;
        if ((uVar7 & 1) == 0) {
          puVar2 = param_6;
        }
        uStack_108 = puVar2[7];
        local_110 = puVar2[6];
        uStack_138 = (undefined8 *)puVar2[1];
        local_140 = (undefined8 *)*puVar2;
        local_130 = (undefined8 *)puVar2[2];
        uStack_118 = (undefined4)puVar2[5];
        uStack_114 = (undefined4)(puVar2[5] >> 0x20);
        fStack_120 = (float)puVar2[4];
        uStack_11c = (undefined4)(puVar2[4] >> 0x20);
        fStack_128 = (float)puVar2[3];
        fStack_124 = (float)(puVar2[3] >> 0x20);
                    /* try { // try from 008006a0 to 008006eb has its CatchHandler @ 008018c4 */
        uVar19 = FUN_00827cdc(lVar14);
        FUN_00782d74(&local_100,&local_140,uVar19);
        uVar7 = FUN_00809140((float)*(int *)(param_1 + 0x198),(float)*(int *)(param_1 + 0x19c),uVar8
                             ,auStack_390,&local_100,lVar9,&local_520,0x14,0,local_524);
        if ((uVar7 & 1) == 0) goto LAB_00800860;
        local_530 = 0.0;
        fStack_548 = 0.0;
        fStack_544 = 0.0;
        local_550 = (void *)0x0;
        local_538 = 0;
        fStack_540 = 0.0;
        fStack_53c = 0.0;
        local_554[0] = 0;
                    /* try { // try from 00800700 to 00800707 has its CatchHandler @ 00801838 */
        uVar8 = FUN_007c4c04(lVar1);
        uVar7 = FUN_00784bdc(param_6,&local_c0);
        puVar2 = &local_c0;
        if ((uVar7 & 1) == 0) {
          puVar2 = param_6;
        }
        uStack_108 = puVar2[7];
        local_110 = puVar2[6];
        uStack_138 = (undefined8 *)puVar2[1];
        local_140 = (undefined8 *)*puVar2;
        local_130 = (undefined8 *)puVar2[2];
        uStack_118 = (undefined4)puVar2[5];
        uStack_114 = (undefined4)(puVar2[5] >> 0x20);
        fStack_120 = (float)puVar2[4];
        uStack_11c = (undefined4)(puVar2[4] >> 0x20);
        fStack_128 = (float)puVar2[3];
        fStack_124 = (float)(puVar2[3] >> 0x20);
                    /* try { // try from 0080073c to 00800787 has its CatchHandler @ 0080185c */
        uVar19 = FUN_00827cdc(lVar1);
        FUN_00782d74(&local_100,&local_140,uVar19);
        uVar7 = FUN_00809140((float)*(int *)(param_1 + 0x198),(float)*(int *)(param_1 + 0x19c),uVar8
                             ,auStack_3d0,&local_100,lVar9,&local_550,0x14,0,local_554);
        if ((uVar7 & 1) == 0) goto LAB_00800860;
                    /* try { // try from 0080078c to 00800797 has its CatchHandler @ 00801838 */
        uVar8 = FUN_00820d18();
        uVar7 = FUN_0185a7ec(uVar8,0x138);
        if ((uVar7 & 1) != 0) {
          uStack_f8 = (undefined8 *)0x0;
          local_100 = (undefined8 *)0x0;
          local_f0 = (undefined8 *)0x0;
                    /* try { // try from 008007a8 to 008007c7 has its CatchHandler @ 00801754 */
          FUN_0185f060(&local_140,0);
          FUN_007aaa4c(&local_c0,&local_320,&local_100,&local_140);
          if (local_100 != (undefined8 *)0x0) {
            uStack_f8 = local_100;
            free(local_100);
          }
          uStack_f8._4_4_ = fStack_50c * (float)local_508 - local_500 * fStack_514;
          fVar25 = fStack_510 * local_500 - fStack_50c * local_508._4_4_;
          fStack_e8 = local_508._4_4_ * fStack_514 - fStack_510 * (float)local_508;
          fVar26 = fStack_e8 +
                   fStack_518 * (fVar25 + (float)local_520 * local_520._4_4_ * uStack_f8._4_4_);
          if ((fVar26 < -1e-06) || (1e-06 < fVar26)) {
            fVar26 = 1.0 / fVar26;
            uStack_f8._0_4_ = (fStack_50c * local_520._4_4_ - fStack_510 * fStack_518) * fVar26;
            uStack_f8._4_4_ = uStack_f8._4_4_ * fVar26;
            fStack_e8 = fStack_e8 * fVar26;
            fStack_e4 = ((float)local_508 * local_520._4_4_ - local_508._4_4_ * (float)local_520) *
                        fVar26;
            local_e0._0_4_ = (fStack_510 * (float)local_520 - fStack_514 * local_520._4_4_) * fVar26
            ;
            local_100 = (undefined8 *)
                        CONCAT44((local_508._4_4_ * fStack_518 - local_500 * local_520._4_4_) *
                                 fVar26,fVar25 * fVar26);
            local_f0 = (undefined8 *)
                       CONCAT44((fStack_514 * fStack_518 - fStack_50c * (float)local_520) * fVar26,
                                (local_500 * (float)local_520 - (float)local_508 * fStack_518) *
                                fVar26);
          }
          else {
            uStack_f8._0_4_ = fStack_518;
            uStack_f8._4_4_ = fStack_514;
            local_f0 = (undefined8 *)CONCAT44(fStack_50c,fStack_510);
            local_100 = (undefined8 *)local_520;
            local_e0._0_4_ = local_500;
            fStack_e8 = (float)local_508;
            fStack_e4 = local_508._4_4_;
          }
          local_140 = (undefined8 *)0x0;
                    /* try { // try from 0080098c to 008009a7 has its CatchHandler @ 0080171c */
          FUN_017be878(&local_320,&local_c0,&local_100,0,0,&local_140);
          uStack_138 = (undefined8 *)0x101010103000b;
          puVar23 = (undefined8 *)NEON_fmov(0x3f800000,4);
          uStack_f8._4_4_ = (float)((uint)uStack_f8._4_4_ & 0xffff0000);
          local_100 = (undefined8 *)CONCAT35(local_100._5_3_,0xff00000000);
          uStack_f8 = (undefined8 *)CONCAT44(uStack_f8._4_4_,0x3f800000);
          local_140 = local_c0;
          local_130 = (undefined8 *)CONCAT44(local_130._4_4_,local_b0._0_4_);
          fStack_e8 = 1.0;
                    /* try { // try from 008009f0 to 00800a07 has its CatchHandler @ 00801718 */
          local_f0 = puVar23;
          FUN_007fc838(&local_c0,&local_140,1,0,&local_100);
          puVar24 = (undefined8 *)NEON_fmov(0x41a00000,4);
                    /* try { // try from 00800a20 to 00800a37 has its CatchHandler @ 00801714 */
          local_100 = puVar24;
          FUN_01751b54(0x40a00000,&local_c0,*(long *)(param_1 + 0x270),
                       *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_100,0);
          plVar6 = local_330;
          for (plVar28 = local_338; plVar28 != plVar6; plVar28 = plVar28 + 1) {
            fVar20 = *(float *)(*plVar28 + 0xc);
            fVar26 = *(float *)(*plVar28 + 0x10);
            fVar25 = 1.0 / (local_500 + fStack_518 + fVar20 * fStack_50c * fVar26);
            local_100 = (undefined8 *)
                        CONCAT44(((float)((ulong)local_508 >> 0x20) +
                                 fStack_510 * fVar26 + (float)((ulong)local_520 >> 0x20) * fVar20) *
                                 fVar25,((float)local_508 +
                                        fStack_514 * fVar26 + SUB84(local_520,0) * fVar20) * fVar25)
            ;
                    /* try { // try from 00800a94 to 00800ab7 has its CatchHandler @ 00801998 */
            uVar8 = FUN_0178e2b8(0x101010103000b);
            FUN_00817400(&local_c0,&local_100,uVar8);
          }
          uStack_138 = (undefined8 *)0x0;
          local_140 = (undefined8 *)0x0;
          local_130 = (undefined8 *)0x0;
                    /* try { // try from 00800ad0 to 00800aef has its CatchHandler @ 00801738 */
          FUN_0185f060(&local_620,0);
          FUN_007aaa4c(&local_100,&local_2e0,&local_140,&local_620);
          if (local_140 != (undefined8 *)0x0) {
            uStack_138 = local_140;
            free(local_140);
          }
          uStack_138._4_4_ = fStack_53c * (float)local_538 - local_530 * fStack_544;
          fVar25 = fStack_540 * local_530 - fStack_53c * local_538._4_4_;
          fStack_128 = local_538._4_4_ * fStack_544 - fStack_540 * (float)local_538;
          fVar26 = fStack_128 +
                   fStack_548 * (fVar25 + (float)local_550 * local_550._4_4_ * uStack_138._4_4_);
          if ((fVar26 < -1e-06) || (1e-06 < fVar26)) {
            fVar26 = 1.0 / fVar26;
            uStack_138._0_4_ = (fStack_53c * local_550._4_4_ - fStack_540 * fStack_548) * fVar26;
            uStack_138._4_4_ = uStack_138._4_4_ * fVar26;
            fStack_128 = fStack_128 * fVar26;
            fStack_124 = ((float)local_538 * local_550._4_4_ - local_538._4_4_ * (float)local_550) *
                         fVar26;
            fStack_120 = (fStack_540 * (float)local_550 - fStack_544 * local_550._4_4_) * fVar26;
            local_140 = (undefined8 *)
                        CONCAT44((local_538._4_4_ * fStack_548 - local_530 * local_550._4_4_) *
                                 fVar26,fVar25 * fVar26);
            local_130 = (undefined8 *)
                        CONCAT44((fStack_544 * fStack_548 - fStack_53c * (float)local_550) * fVar26,
                                 (local_530 * (float)local_550 - (float)local_538 * fStack_548) *
                                 fVar26);
          }
          else {
            uStack_138._0_4_ = fStack_548;
            uStack_138._4_4_ = fStack_544;
            local_130 = (undefined8 *)CONCAT44(fStack_53c,fStack_540);
            local_140 = (undefined8 *)local_550;
            fStack_120 = local_530;
            fStack_128 = (float)local_538;
            fStack_124 = local_538._4_4_;
          }
          local_620 = (undefined8 *)0x0;
                    /* try { // try from 00800c10 to 00800c2b has its CatchHandler @ 00801710 */
          FUN_017be878(&local_2e0,&local_100,&local_140,0,0,&local_620);
          uStack_618 = 0x101010103000b;
          uStack_138._4_4_ = (float)((uint)uStack_138._4_4_ & 0xffff0000);
          local_140 = (undefined8 *)CONCAT35(local_140._5_3_,0xff00000000);
          uStack_138 = (undefined8 *)CONCAT44(uStack_138._4_4_,0x3f800000);
          local_620 = local_100;
          local_610 = CONCAT44(local_610._4_4_,(undefined4)local_f0);
          fStack_128 = 1.0;
                    /* try { // try from 00800c70 to 00800c87 has its CatchHandler @ 0080170c */
          local_130 = puVar23;
          FUN_007fc838(&local_100,&local_620,1,0,&local_140);
                    /* try { // try from 00800c9c to 00800cb3 has its CatchHandler @ 00801708 */
          local_140 = puVar24;
          FUN_01751b54(0x40a00000,&local_100,*(long *)(param_1 + 0x270),
                       *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_140,0);
          for (plVar28 = local_350; plVar28 != local_348; plVar28 = plVar28 + 1) {
            fVar20 = *(float *)(*plVar28 + 0xc);
            fVar26 = *(float *)(*plVar28 + 0x10);
            fVar25 = 1.0 / (local_530 + fStack_548 + fVar20 * fStack_53c * fVar26);
            local_140 = (undefined8 *)
                        CONCAT44(((float)((ulong)local_538 >> 0x20) +
                                 fStack_540 * fVar26 + (float)((ulong)local_550 >> 0x20) * fVar20) *
                                 fVar25,((float)local_538 +
                                        fStack_544 * fVar26 + SUB84(local_550,0) * fVar20) * fVar25)
            ;
                    /* try { // try from 00800d0c to 00800d2f has its CatchHandler @ 00801988 */
            uVar8 = FUN_0178e2b8(0x101010103000b);
            FUN_00817400(&local_100,&local_140,uVar8);
          }
          local_c0._4_4_ = (uint)((ulong)local_c0 >> 0x20);
          uVar3 = (int)local_c0 * 2;
          local_620 = (undefined8 *)CONCAT44(local_c0._4_4_,uVar3);
          local_610._4_4_ = (uint)((ulong)local_610 >> 0x20);
          local_610 = CONCAT44(local_610._4_4_,local_b0._0_4_);
          uStack_618 = uStack_b8;
          if ((((uVar3 != 0) && (local_c0._4_4_ != 0)) && (uStack_b8 != 0)) &&
             (local_b0._0_4_ != 0.0)) {
            uVar17 = (uint)(uStack_b8 >> 0x28) & 0xff;
            uVar16 = 0;
            if (uVar17 != 0) {
              uVar16 = uVar3 / uVar17;
            }
            if (uVar3 - uVar16 * uVar17 == 0) {
              uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
              uVar3 = 0;
              if ((uStack_b8 & 0xff000000000000) != 0) {
                uVar3 = local_c0._4_4_ / uVar16;
              }
              if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_00800d98;
            }
            local_620 = (undefined8 *)0x0;
            uStack_618 = 0;
            local_610 = (ulong)local_610._4_4_ << 0x20;
          }
LAB_00800d98:
          local_650 = (void *)0x0;
          uStack_648 = (void *)0x0;
          local_640 = 0;
                    /* try { // try from 00800da0 to 00800dbf has its CatchHandler @ 00801724 */
          FUN_0185f060(&local_158,0);
          FUN_007aaa4c(&local_140,&local_620,&local_650,&local_158);
          if (local_650 != (void *)0x0) {
            uStack_648 = local_650;
            free(local_650);
          }
                    /* try { // try from 00800dd0 to 00800e0f has its CatchHandler @ 00801770 */
          FUN_0185c774(&local_140,0,0,&local_c0,1);
          FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
          uVar8 = FUN_00820d18();
          FUN_0185a90c(uVar8,0x138,&local_140);
          FUN_0185c458(&local_140);
          FUN_0185c458(&local_100);
          FUN_0185c458(&local_c0);
        }
        local_570 = (void *)0x0;
        local_568 = (void *)0x0;
        local_560 = 0;
        local_588 = (void *)0x0;
        local_580 = (void *)0x0;
        local_578 = 0;
        local_5a8 = (void *)0x0;
        local_5a0 = (void *)0x0;
        local_598 = 0;
        local_5c0 = (void *)0x0;
        local_5b8 = (void *)0x0;
        local_5b0 = 0;
        local_5d8 = (void *)0x0;
        local_5d0 = (void *)0x0;
        local_5c8 = 0;
        local_5f0 = (void *)0x0;
        local_5e8 = (void *)0x0;
        local_5e0 = 0;
                    /* try { // try from 00800e58 to 00800eaf has its CatchHandler @ 00801720 */
        FUN_00eeaa94(0x3eb2b8c2,param_1 + 0x148,&local_338,&local_350,&local_570,&local_588,
                     &local_590,&local_3d8,&local_3d8,&local_520,&local_550,&local_5a8,&local_5c0,
                     &local_5d8,&local_5f0,0);
        if ((ulong)(((long)local_580 - (long)local_588 >> 3) +
                   ((long)local_568 - (long)local_570 >> 3)) < 0xf) {
LAB_00801614:
          bVar18 = false;
          param_6[5] = 0;
          param_6[4] = 0;
          param_6[7] = 0;
          param_6[6] = 0;
          param_6[1] = 0;
          *param_6 = 0;
          param_6[3] = 0;
          param_6[2] = 0;
        }
        else {
          if (((local_590 < -1e-06) || (1e-06 < local_590)) ||
             ((local_58c < -1e-06 || (1e-06 < local_58c)))) {
            fVar26 = fStack_50c * (float)local_508 - local_500 * fStack_514;
            fVar20 = fStack_510 * local_500 - fStack_50c * local_508._4_4_;
            fVar25 = local_508._4_4_ * fStack_514 - fStack_510 * (float)local_508;
            fVar27 = fVar25 + fStack_518 * (fVar20 + (float)local_520 * local_520._4_4_ * fVar26);
            if ((fVar27 < -1e-06) || (1e-06 < fVar27)) {
              fVar27 = 1.0 / fVar27;
              local_600 = (fStack_510 * (float)local_520 - fStack_514 * local_520._4_4_) * fVar27;
              local_620 = (undefined8 *)
                          CONCAT44((local_508._4_4_ * fStack_518 - local_500 * local_520._4_4_) *
                                   fVar27,fVar20 * fVar27);
              uStack_618 = CONCAT44(fVar26 * fVar27,
                                    (fStack_50c * local_520._4_4_ - fStack_510 * fStack_518) *
                                    fVar27);
              local_610 = CONCAT44((fStack_514 * fStack_518 - fStack_50c * (float)local_520) *
                                   fVar27,(local_500 * (float)local_520 -
                                          (float)local_508 * fStack_518) * fVar27);
              local_608 = CONCAT44(((float)local_508 * local_520._4_4_ -
                                   local_508._4_4_ * (float)local_520) * fVar27,fVar25 * fVar27);
            }
            else {
              uStack_618 = CONCAT44(fStack_514,fStack_518);
              local_610 = CONCAT44(fStack_50c,fStack_510);
              local_620 = (undefined8 *)local_520;
              local_608 = local_508;
              local_600 = local_500;
            }
            fVar26 = fStack_53c * (float)local_538 - local_530 * fStack_544;
            fVar20 = fStack_540 * local_530 - fStack_53c * local_538._4_4_;
            fVar25 = local_538._4_4_ * fStack_544 - fStack_540 * (float)local_538;
            fVar27 = fVar25 + fStack_548 * (fVar20 + (float)local_550 * local_550._4_4_ * fVar26);
            if ((fVar27 < -1e-06) || (1e-06 < fVar27)) {
              fVar27 = 1.0 / fVar27;
              local_630 = (fStack_540 * (float)local_550 - fStack_544 * local_550._4_4_) * fVar27;
              local_650 = (void *)CONCAT44((local_538._4_4_ * fStack_548 -
                                           local_530 * local_550._4_4_) * fVar27,fVar20 * fVar27);
              uStack_648 = (void *)CONCAT44(fVar26 * fVar27,
                                            (fStack_53c * local_550._4_4_ - fStack_540 * fStack_548)
                                            * fVar27);
              local_640 = CONCAT44((fStack_544 * fStack_548 - fStack_53c * (float)local_550) *
                                   fVar27,(local_530 * (float)local_550 -
                                          (float)local_538 * fStack_548) * fVar27);
              local_638 = CONCAT44(((float)local_538 * local_550._4_4_ -
                                   local_538._4_4_ * (float)local_550) * fVar27,fVar25 * fVar27);
            }
            else {
              uStack_648 = (void *)CONCAT44(fStack_544,fStack_548);
              local_640 = CONCAT44(fStack_53c,fStack_540);
              local_650 = local_550;
              local_638 = local_538;
              local_630 = local_530;
            }
                    /* try { // try from 00801124 to 008011db has its CatchHandler @ 008017a4 */
            uVar8 = FUN_007c4c04(lVar14);
            uVar19 = FUN_007c4c04(lVar1);
            uVar11 = FUN_00827cdc(lVar14);
            uVar12 = FUN_00827cdc(lVar1);
            plVar28 = local_350;
            uVar7 = FUN_00807e74(fVar21,uVar8,uVar19,uVar11,uVar12,&local_570,&local_588,
                                 *(undefined8 *)(param_1 + 0x2a0),local_338,local_350,&local_2a0,
                                 puVar22,&local_620,&local_650,param_4,param_5,lVar9,param_1 + 0x860
                                 ,param_6,&local_490,&local_4b0,&local_4d0,&local_4f0,local_4f4,
                                 local_4f8,0);
            uVar29 = (undefined4)((ulong)plVar28 >> 0x20);
            if ((uVar7 & 1) == 0) goto LAB_00801614;
            uVar8 = FUN_00820d18();
            uVar7 = FUN_0185a7ec(uVar8,0x137);
            if ((uVar7 & 1) != 0) {
              uStack_b8 = 0;
              local_c0 = (undefined8 *)0x0;
              local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffff00000000);
              uStack_98._0_4_ = 0;
              uStack_98._4_4_ = 0;
              local_e0._4_4_ = 0.0;
              uStack_d8._0_4_ = 0;
              local_e0._0_4_ = 0.0;
              fStack_e8 = 0.0;
              fStack_e4 = 0.0;
              local_f0 = (undefined8 *)0x0;
              uStack_f8 = (undefined8 *)0x0;
              local_100 = (undefined8 *)0x0;
              uStack_a8 = 0;
              fStack_a4 = 0.0;
              uStack_a0._0_4_ = 0;
              uStack_a0._4_4_ = 0.0;
                    /* try { // try from 00801208 to 0080120f has its CatchHandler @ 008016a4 */
              lVar13 = FUN_0068b3fc(0x30);
              uStack_a0._0_4_ = (undefined4)lVar13;
              uStack_a0._4_4_ = (float)((ulong)lVar13 >> 0x20);
              uStack_a8 = (undefined4)uStack_a0;
              fStack_a4 = uStack_a0._4_4_;
              uStack_98 = lVar13 + 0x30;
              FUN_0185b8b4(lVar13,&local_100,5);
                    /* try { // try from 00801230 to 00801237 has its CatchHandler @ 008016a0 */
              uStack_a0 = lVar13 + 0x30;
              FUN_0185bb80(&local_100);
              uStack_88 = 0xffefffffffffffff;
              local_90 = 0xffefffffffffffff;
                    /* try { // try from 00801244 to 00801297 has its CatchHandler @ 008016f8 */
              uVar8 = FUN_007c4c04(lVar14);
              uVar19 = FUN_00827ccc(lVar14);
              uVar11 = FUN_00827cdc(lVar14);
              uVar7 = (ulong)puVar22 & 0xffffffffffffff00;
              uVar12 = CONCAT44(uVar29,0x14);
              FUN_00eac6fc(uVar8,uVar19,uVar11,param_6,lVar9,*(undefined4 *)(param_1 + 0x198),
                           *(undefined4 *)(param_1 + 0x19c),&local_c0,uVar12,0,uVar7);
              uVar29 = (undefined4)((ulong)uVar12 >> 0x20);
              uStack_f8 = (undefined8 *)0x0;
              local_100 = (undefined8 *)0x0;
              local_f0 = (undefined8 *)((ulong)local_f0 & 0xffffffff00000000);
              uStack_d8._0_4_ = 0;
              uStack_d8._4_4_ = 0;
              uStack_11c = 0;
              uStack_118 = 0;
              fStack_120 = 0.0;
              fStack_128 = 0.0;
              fStack_124 = 0.0;
              local_130 = (undefined8 *)0x0;
              uStack_138 = (undefined8 *)0x0;
              local_140 = (undefined8 *)0x0;
              fStack_e8 = 0.0;
              fStack_e4 = 0.0;
              local_e0._0_4_ = 0.0;
              local_e0._4_4_ = 0.0;
                    /* try { // try from 008012c0 to 008012c7 has its CatchHandler @ 0080168c */
              lVar14 = FUN_0068b3fc(0x30);
              local_e0._0_4_ = (float)lVar14;
              local_e0._4_4_ = (float)((ulong)lVar14 >> 0x20);
              fStack_e8 = (float)local_e0;
              fStack_e4 = local_e0._4_4_;
              uStack_d8 = lVar14 + 0x30;
              FUN_0185b8b4(lVar14,&local_140,5);
                    /* try { // try from 008012e8 to 008012ef has its CatchHandler @ 00801688 */
              local_e0 = lVar14 + 0x30;
              FUN_0185bb80(&local_140);
              uStack_c8 = 0xffefffffffffffff;
              local_d0 = 0xffefffffffffffff;
                    /* try { // try from 008012fc to 0080134f has its CatchHandler @ 008016e8 */
              uVar8 = FUN_007c4c04(lVar1);
              uVar19 = FUN_00827ccc(lVar1);
              uVar11 = FUN_00827cdc(lVar1);
              FUN_00eac6fc(uVar8,uVar19,uVar11,param_6,lVar9,*(undefined4 *)(param_1 + 0x198),
                           *(undefined4 *)(param_1 + 0x19c),&local_100,CONCAT44(uVar29,0x14),0,
                           uVar7 & 0xffffffffffffff00);
              uVar3 = (int)local_c0 * 2;
              local_150 = uStack_b8;
              local_158 = CONCAT44(local_c0._4_4_,uVar3);
              local_148 = (int)local_b0._0_4_;
              if ((((uVar3 != 0) && (local_c0._4_4_ != 0)) && (uStack_b8 != 0)) &&
                 (local_b0._0_4_ != 0.0)) {
                uVar17 = (uint)(uStack_b8 >> 0x28) & 0xff;
                uVar16 = 0;
                if (uVar17 != 0) {
                  uVar16 = uVar3 / uVar17;
                }
                if (uVar3 - uVar16 * uVar17 == 0) {
                  uVar16 = (ushort)(uStack_b8 >> 0x30) & 0xff;
                  uVar3 = 0;
                  if ((uStack_b8 & 0xff000000000000) != 0) {
                    uVar3 = local_c0._4_4_ / uVar16;
                  }
                  if (local_c0._4_4_ == uVar3 * uVar16) goto LAB_008013b0;
                }
                local_150 = 0;
                local_158 = 0;
                local_148 = 0;
              }
LAB_008013b0:
              local_168 = (void *)0x0;
              local_170 = (void *)0x0;
              local_160 = 0;
                    /* try { // try from 008013bc to 008013db has its CatchHandler @ 008016b8 */
              FUN_0185f060(auStack_178,0);
              FUN_007aaa4c(&local_140,&local_158,&local_170,auStack_178);
              if (local_170 != (void *)0x0) {
                local_168 = local_170;
                free(local_170);
              }
                    /* try { // try from 008013ec to 0080142b has its CatchHandler @ 008016d8 */
              FUN_0185c774(&local_140,0,0,&local_c0,1);
              FUN_0185c774(&local_140,(ulong)local_c0 & 0xffffffff,0,&local_100,1);
              uVar8 = FUN_00820d18();
              FUN_0185a90c(uVar8,0x137,&local_140);
              FUN_0185c458(&local_140);
              FUN_0185c458(&local_100);
              FUN_0185c458(&local_c0);
            }
          }
          pvVar15 = (void *)*param_7;
          if (pvVar15 != (void *)0x0) {
            param_7[1] = pvVar15;
            free(pvVar15);
            *param_7 = 0;
            param_7[1] = 0;
            param_7[2] = 0;
          }
          param_7[1] = uStack_488;
          *param_7 = local_490;
          param_7[2] = local_480;
          uStack_488 = 0;
          local_490 = (void *)0x0;
          local_480 = 0;
          pvVar15 = (void *)*param_9;
          if (pvVar15 != (void *)0x0) {
            param_9[1] = pvVar15;
            free(pvVar15);
            *param_9 = 0;
            param_9[1] = 0;
            param_9[2] = 0;
          }
          param_9[1] = uStack_4c8;
          *param_9 = local_4d0;
          param_9[2] = local_4c0;
          uStack_4c8 = 0;
          local_4d0 = (void *)0x0;
          local_4c0 = 0;
          pvVar15 = (void *)*param_8;
          if (pvVar15 != (void *)0x0) {
            param_8[1] = pvVar15;
            free(pvVar15);
            *param_8 = 0;
            param_8[1] = 0;
            param_8[2] = 0;
          }
          param_8[1] = uStack_4a8;
          *param_8 = local_4b0;
          param_8[2] = local_4a0;
          uStack_4a8 = 0;
          local_4b0 = (void *)0x0;
          local_4a0 = 0;
          pvVar15 = (void *)*param_10;
          if (pvVar15 != (void *)0x0) {
            param_10[1] = pvVar15;
            free(pvVar15);
            *param_10 = 0;
            param_10[1] = 0;
            param_10[2] = 0;
          }
          param_10[1] = uStack_4e8;
          *param_10 = local_4f0;
          param_10[2] = local_4e0;
          uStack_4e8 = 0;
          local_4f0 = (void *)0x0;
          local_4e0 = 0;
          if ((param_11 != param_4) && (local_4f4[0] != '\0')) {
                    /* try { // try from 00801538 to 0080155b has its CatchHandler @ 008016d4 */
            FUN_00822074(param_11,*param_4,param_4[1]);
          }
          if ((param_12 != param_5) && (local_4f8[0] != '\0')) {
            FUN_00822074(param_12,*param_5,param_5[1]);
          }
          bVar18 = false;
          if ((-1e-06 <= *(float *)((long)param_6 + 0xc)) &&
             (*(float *)((long)param_6 + 0xc) <= 1e-06)) {
            bVar18 = false;
            if ((-1e-06 <= *(float *)((long)param_6 + 0x1c)) &&
               (*(float *)((long)param_6 + 0x1c) <= 1e-06)) {
              bVar18 = false;
              if ((-1e-06 <= *(float *)((long)param_6 + 0x2c)) &&
                 (*(float *)((long)param_6 + 0x2c) <= 1e-06)) {
                bVar18 = ABS(*(float *)((long)param_6 + 0x3c) + -1.0) <= 1e-06;
              }
            }
          }
        }
        if (local_5f0 != (void *)0x0) {
          local_5e8 = local_5f0;
          free(local_5f0);
        }
        if (local_5d8 != (void *)0x0) {
          local_5d0 = local_5d8;
          free(local_5d8);
        }
        if (local_5c0 != (void *)0x0) {
          local_5b8 = local_5c0;
          free(local_5c0);
        }
        if (local_5a8 != (void *)0x0) {
          local_5a0 = local_5a8;
          free(local_5a8);
        }
        if (local_588 != (void *)0x0) {
          local_580 = local_588;
          free(local_588);
        }
        if (local_570 != (void *)0x0) {
          local_568 = local_570;
          free(local_570);
        }
      }
      if (local_4f0 != (void *)0x0) {
        free(local_4f0);
      }
      if (local_4d0 != (void *)0x0) {
        free(local_4d0);
      }
      if (local_4b0 != (void *)0x0) {
        free(local_4b0);
      }
      if (local_490 != (void *)0x0) {
        free(local_490);
      }
    }
    if (local_470 != (uint *)0x0) {
      local_468 = local_470;
      free(local_470);
    }
    if (local_458 != (uint *)0x0) {
      local_450 = local_458;
      free(local_458);
    }
    if (local_440 != (void *)0x0) {
      local_438 = local_440;
      free(local_440);
    }
    if (local_428 != (void *)0x0) {
      local_420 = local_428;
      free(local_428);
    }
    if (local_408 != (void *)0x0) {
      local_400 = local_408;
      free(local_408);
    }
    if (local_3f0 != (void *)0x0) {
      local_3e8 = local_3f0;
      free(local_3f0);
    }
  }
  if (local_350 != (long *)0x0) {
    free(local_350);
  }
  if (local_338 != (long *)0x0) {
    local_330 = local_338;
    free(local_338);
  }
LAB_007ffde0:
  FUN_0185c458(&local_2e0);
  FUN_0185c458(&local_320);
  if (pvStack_228 != (void *)0x0) {
    local_220 = pvStack_228;
    free(pvStack_228);
  }
  if (local_270 != (void *)0x0) {
    pvStack_268 = local_270;
    free(local_270);
  }
  if (pvStack_1f8 != (void *)0x0) {
    local_1f0 = pvStack_1f8;
    free(pvStack_1f8);
  }
  if (local_210 != (void *)0x0) {
    pvStack_208 = local_210;
    free(local_210);
  }
  if (pvStack_1c8 != (void *)0x0) {
    local_1c0 = pvStack_1c8;
    free(pvStack_1c8);
  }
  if (local_1e0 != (void *)0x0) {
    pvStack_1d8 = local_1e0;
    free(local_1e0);
  }
  if (pvStack_198 != (void *)0x0) {
    local_190 = pvStack_198;
    free(pvStack_198);
  }
  if (local_1b0 != (void *)0x0) {
    pvStack_1a8 = local_1b0;
    free(local_1b0);
  }
  return bVar18;
}


// ==== 00801cc0  FUN_00801cc0  size=6340

bool FUN_00801cc0(long param_1,undefined4 **param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 **ppuVar6;
  undefined8 *puVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  undefined8 *puVar25;
  long lVar26;
  void *pvVar27;
  float *pfVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 *puVar31;
  uint *puVar32;
  uint *puVar33;
  ulong uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined4 uVar50;
  undefined8 **ppuVar49;
  uint local_574;
  ulong local_548;
  float *local_540;
  float *local_538;
  undefined8 local_530;
  float local_528;
  float fStack_524;
  float local_520;
  float fStack_51c;
  float local_518;
  float fStack_514;
  undefined8 *local_510;
  undefined8 *local_508;
  undefined8 *local_500;
  float local_4f8;
  undefined4 local_4f4;
  undefined8 *local_4f0;
  undefined8 *local_4e8;
  undefined8 *local_4d8;
  undefined8 *local_4d0;
  undefined8 *local_4c0;
  undefined8 *puStack_4b8;
  undefined4 *puStack_4b0;
  undefined4 *local_4a8;
  undefined4 *local_4a0;
  undefined4 *puStack_498;
  undefined4 *puStack_490;
  undefined4 *local_488;
  undefined8 *local_480;
  undefined8 *puStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined4 *puStack_450;
  undefined4 *puStack_448;
  ulong *local_440;
  ulong *puStack_438;
  ulong *puStack_430;
  undefined4 *local_428;
  undefined4 *local_420;
  undefined4 *puStack_418;
  undefined4 *puStack_410;
  undefined4 *local_408;
  undefined8 *local_400;
  undefined8 *puStack_3f8;
  undefined8 *local_3f0;
  undefined4 *puStack_3e8;
  undefined4 *local_3e0;
  undefined4 *puStack_3d8;
  undefined4 *puStack_3d0;
  undefined4 *puStack_3c8;
  undefined8 local_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  undefined4 *puStack_388;
  undefined8 local_380;
  undefined1 local_378;
  void *local_370;
  undefined4 *local_280;
  undefined4 local_278;
  undefined4 *local_274;
  undefined4 local_26c;
  undefined4 *local_268;
  undefined4 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 *local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  undefined4 *puStack_1f8;
  uint *local_1f0;
  uint *local_1e8;
  uint *local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  uint *local_1a8;
  uint *local_1a0;
  uint *local_198;
  void *local_190;
  void *local_188;
  undefined8 local_180;
  void *local_178;
  long local_170;
  undefined8 local_168;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  void *local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  byte local_128 [8];
  ulong local_120;
  void *local_118;
  undefined8 local_110;
  undefined8 *puStack_108;
  undefined4 *local_100;
  undefined8 uStack_f8;
  undefined4 *local_f0;
  undefined8 uStack_e8;
  undefined4 *local_e0;
  undefined4 *puStack_d8;
  undefined4 *local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined4 *local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  undefined4 *puStack_98;
  
  local_380._0_1_ = 0xe;
  local_380._1_4_ = 0x4d415246;
  local_380._5_3_ = 0x415f45;
  local_378 = 0;
                    /* try { // try from 00801d18 to 00801d33 has its CatchHandler @ 00803778 */
  local_130 = FUN_00820d18();
  FUN_01911874(local_128,&local_380);
                    /* try { // try from 00801d38 to 00801d3f has its CatchHandler @ 00803750 */
  FUN_0185a728(local_130,local_128);
  if (((byte)local_380 & 1) != 0) {
    free(local_370);
  }
  lVar1 = param_1 + 0x448;
  local_140 = 0;
  local_148 = (void *)0x0;
  local_138 = 0;
  local_158 = (void *)0x0;
  local_160 = (void *)0x0;
  local_150 = 0;
                    /* try { // try from 00801d6c to 00801dd7 has its CatchHandler @ 0080396c */
  uVar16 = FUN_007c4c04(lVar1);
  uVar17 = FUN_00827cd4(lVar1);
  uVar18 = FUN_00827ccc(lVar1);
  uVar19 = FUN_00827ce4(lVar1);
  uVar20 = FUN_00827cdc(lVar1);
  lVar26 = param_1 + 0x34c;
  uVar21 = FUN_0080a020(uVar16,uVar17,uVar18,uVar19,uVar20,lVar26,param_1 + 0x148,&local_148,
                        &local_160);
  if (((uVar21 & 1) == 0) ||
     (uVar21 = (local_140 - (long)local_148 >> 2) * -0x5555555555555555, uVar21 < 0x2d)) {
    bVar10 = false;
    goto LAB_00801e08;
  }
  local_380._0_1_ = 0xe;
  local_380._1_4_ = 0x4d415246;
  local_380._5_3_ = 0x425f45;
  local_378 = 0;
                    /* try { // try from 00801eb0 to 00801ebb has its CatchHandler @ 0080370c */
  FUN_0185a630(&local_130,&local_380);
  if (((byte)local_380 & 1) != 0) {
    free(local_370);
  }
  local_170 = 0;
  local_178 = (void *)0x0;
  local_168 = 0;
  lVar2 = param_1 + 0x5b8;
  local_188 = (void *)0x0;
  local_190 = (void *)0x0;
  local_180 = 0;
                    /* try { // try from 00801ef0 to 00801f87 has its CatchHandler @ 00803768 */
  uVar16 = FUN_007c4c04(lVar2);
  uVar17 = FUN_00827cd4(lVar2);
  uVar18 = FUN_00827ccc(lVar2);
  uVar19 = FUN_00827ce4(lVar2);
  uVar20 = FUN_00827cdc(lVar2);
  uVar22 = FUN_0080a020(uVar16,uVar17,uVar18,uVar19,uVar20,lVar26,param_1 + 0x148,&local_178,
                        &local_190);
  if (((uVar22 & 1) == 0) ||
     (uVar22 = (local_170 - (long)local_178 >> 2) * -0x5555555555555555, uVar22 < 0x2d)) {
LAB_00801f98:
    bVar10 = false;
  }
  else {
    FUN_0185a76c(&local_130);
    uVar15 = (uint)uVar22;
    uVar35 = (uint)uVar21;
    uVar37 = uVar35 + uVar15;
    if (uVar37 < 0x5a) goto LAB_00801f98;
    uVar21 = uVar21 & 0xffffffff;
    local_1a0 = (uint *)0x0;
    local_1a8 = (uint *)0x0;
    local_198 = (uint *)0x0;
    local_1b8 = (uint *)0x0;
    local_1c0 = (uint *)0x0;
    local_1b0 = (uint *)0x0;
    local_1d0 = (uint *)0x0;
    local_1d8 = (uint *)0x0;
    local_1c8 = (uint *)0x0;
    local_1e8 = (uint *)0x0;
    local_1f0 = (uint *)0x0;
    local_1e0 = (uint *)0x0;
    if (uVar21 != 0) {
                    /* try { // try from 00802000 to 0080205b has its CatchHandler @ 00803640 */
      local_1a8 = (uint *)FUN_0068b3fc(uVar21 * 4);
      local_198 = local_1a8 + uVar21;
      local_1a0 = local_1a8;
      local_1b8 = (uint *)FUN_0068b3fc(uVar21 * 4);
      local_1b0 = local_1b8 + uVar21;
    }
    uVar22 = uVar22 & 0xffffffff;
    local_1c0 = local_1b8;
    if (uVar22 != 0) {
      local_1d8 = (uint *)FUN_0068b3fc(uVar22 * 4);
      local_1c8 = local_1d8 + uVar22;
      local_1d0 = local_1d8;
      local_1f0 = (uint *)FUN_0068b3fc(uVar22 * 4);
      local_1e0 = local_1f0 + uVar22;
      local_1e8 = local_1f0;
    }
    uStack_208 = 0;
    local_210 = 0;
    puStack_1f8 = (undefined4 *)0x0;
    puStack_200 = (undefined4 *)0x0;
    uStack_228 = 0;
    local_230 = (undefined4 *)0x0;
    uStack_218 = 0;
    uStack_220 = 0;
                    /* try { // try from 00802078 to 0080207f has its CatchHandler @ 00803634 */
    plVar23 = (long *)FUN_007c4c04(lVar1);
                    /* try { // try from 00802084 to 0080208f has its CatchHandler @ 00803630 */
    plVar24 = (long *)FUN_007c4c04(lVar2);
    lVar3 = param_1 + 0x860;
    local_574 = 100;
    uVar36 = 0;
    fVar41 = 3.4028235e+38;
    do {
      if ((uVar36 & 1) == 0) {
                    /* try { // try from 00802114 to 0080212b has its CatchHandler @ 00803728 */
        FUN_0185e46c(lVar3,uVar35 - 1,&local_110,&local_3c0,&local_400);
        uVar21 = (ulong)local_110 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_148 + uVar21 * 0xc);
        if (&local_258 != puVar31) {
          local_258 = *puVar31;
          local_254 = *(undefined4 *)((long)local_148 + uVar21 * 0xc + 4);
          local_250 = *(undefined4 *)((long)local_148 + uVar21 * 0xc + 8);
        }
        uVar22 = (ulong)local_3c0 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_148 + uVar22 * 0xc);
        if (&local_24c != puVar31) {
          local_24c = *puVar31;
          local_248 = *(undefined4 *)((long)local_148 + uVar22 * 0xc + 4);
          local_244 = *(undefined4 *)((long)local_148 + uVar22 * 0xc + 8);
        }
        uVar22 = (ulong)local_400 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_148 + uVar22 * 0xc);
        if (&local_240 != puVar31) {
          local_240 = *puVar31;
          local_23c = *(undefined4 *)((long)local_148 + uVar22 * 0xc + 4);
          local_238 = *(undefined4 *)((long)local_148 + uVar22 * 0xc + 8);
        }
                    /* try { // try from 008021e4 to 008021f3 has its CatchHandler @ 00803738 */
        (**(code **)(*plVar23 + 0xd8))(&local_d0,plVar23,(void *)((long)local_160 + uVar21 * 8),1);
        local_280 = local_d0;
        local_278 = puStack_c8._0_4_;
                    /* try { // try from 00802218 to 00802227 has its CatchHandler @ 0080372c */
        (**(code **)(*plVar23 + 0xd8))
                  (&local_d0,plVar23,(void *)((long)local_160 + ((ulong)local_3c0 & 0xffffffff) * 8)
                   ,1);
        local_274 = local_d0;
        local_26c = puStack_c8._0_4_;
                    /* try { // try from 00802250 to 0080225f has its CatchHandler @ 0080373c */
        (**(code **)(*plVar23 + 0xd8))
                  (&local_d0,plVar23,(void *)((long)local_160 + ((ulong)local_400 & 0xffffffff) * 8)
                   ,1);
      }
      else {
                    /* try { // try from 00802264 to 0080227b has its CatchHandler @ 00803720 */
        FUN_0185e46c(lVar3,uVar15 - 1,&local_110,&local_3c0,&local_400);
        uVar21 = (ulong)local_110 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_178 + uVar21 * 0xc);
        if (&local_258 != puVar31) {
          local_258 = *puVar31;
          local_254 = *(undefined4 *)((long)local_178 + uVar21 * 0xc + 4);
          local_250 = *(undefined4 *)((long)local_178 + uVar21 * 0xc + 8);
        }
        uVar22 = (ulong)local_3c0 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_178 + uVar22 * 0xc);
        if (&local_24c != puVar31) {
          local_24c = *puVar31;
          local_248 = *(undefined4 *)((long)local_178 + uVar22 * 0xc + 4);
          local_244 = *(undefined4 *)((long)local_178 + uVar22 * 0xc + 8);
        }
        uVar22 = (ulong)local_400 & 0xffffffff;
        puVar31 = (undefined4 *)((long)local_178 + uVar22 * 0xc);
        if (&local_240 != puVar31) {
          local_240 = *puVar31;
          local_23c = *(undefined4 *)((long)local_178 + uVar22 * 0xc + 4);
          local_238 = *(undefined4 *)((long)local_178 + uVar22 * 0xc + 8);
        }
                    /* try { // try from 00802334 to 00802343 has its CatchHandler @ 00803730 */
        (**(code **)(*plVar24 + 0xd8))(&local_d0,plVar24,(void *)((long)local_190 + uVar21 * 8),1);
        local_280 = local_d0;
        local_278 = puStack_c8._0_4_;
                    /* try { // try from 00802368 to 00802377 has its CatchHandler @ 00803724 */
        (**(code **)(*plVar24 + 0xd8))
                  (&local_d0,plVar24,(void *)((long)local_190 + ((ulong)local_3c0 & 0xffffffff) * 8)
                   ,1);
        local_274 = local_d0;
        local_26c = puStack_c8._0_4_;
                    /* try { // try from 008023a0 to 008023af has its CatchHandler @ 00803734 */
        (**(code **)(*plVar24 + 0xd8))
                  (&local_d0,plVar24,(void *)((long)local_190 + ((ulong)local_400 & 0xffffffff) * 8)
                   ,1);
      }
      local_268 = local_d0;
      local_260 = puStack_c8._0_4_;
                    /* try { // try from 008023c0 to 008023cf has its CatchHandler @ 0080374c */
      uVar12 = FUN_01788200(&local_258,&local_280,&local_380);
      if (uVar12 != 0) {
        local_548 = 0;
        uVar21 = (ulong)(uint)((int)((ulong)((long)local_1e8 - (long)local_1f0) >> 2) +
                              (int)((ulong)((long)local_1b8 - (long)local_1c0) >> 2));
        do {
          local_1a0 = local_1a8;
          local_1d0 = local_1d8;
          if ((uVar36 & 1) == 0) {
                    /* try { // try from 00802444 to 0080244b has its CatchHandler @ 0080397c */
            uVar16 = FUN_00827cdc(lVar1);
            uVar22 = FUN_00784bdc(&local_380 + local_548 * 8,&local_d0);
            ppuVar6 = &local_d0;
            if ((uVar22 & 1) == 0) {
              ppuVar6 = (undefined4 **)(&local_380 + local_548 * 8);
            }
            uStack_e8 = ppuVar6[5];
            local_f0 = ppuVar6[4];
            puStack_d8 = ppuVar6[7];
            local_e0 = ppuVar6[6];
            puStack_108 = (undefined8 *)ppuVar6[1];
            local_110 = (undefined8 *)*ppuVar6;
            uStack_f8 = ppuVar6[3];
            local_100 = ppuVar6[2];
                    /* try { // try from 0080248c to 008024a7 has its CatchHandler @ 00803980 */
            FUN_00782d74(&local_3c0,uVar16,&local_110);
          }
          else {
            uVar16 = FUN_00827cdc(lVar2);
            uVar22 = FUN_00784bdc(&local_380 + local_548 * 8,&local_d0);
            ppuVar6 = &local_d0;
            if ((uVar22 & 1) == 0) {
              ppuVar6 = (undefined4 **)(&local_380 + local_548 * 8);
            }
            puStack_3d8 = ppuVar6[5];
            local_3e0 = ppuVar6[4];
            puStack_3c8 = ppuVar6[7];
            puStack_3d0 = ppuVar6[6];
            puStack_3f8 = (undefined8 *)ppuVar6[1];
            local_400 = (undefined8 *)*ppuVar6;
            puStack_3e8 = ppuVar6[3];
            local_3f0 = (undefined8 *)ppuVar6[2];
                    /* try { // try from 008024e0 to 008024ef has its CatchHandler @ 00803978 */
            FUN_00782d74(&local_3c0,uVar16,&local_400);
          }
          uVar22 = FUN_00784bdc(&local_3c0,&local_d0);
          ppuVar6 = &local_d0;
          if ((uVar22 & 1) == 0) {
            ppuVar6 = (undefined4 **)&local_3c0;
          }
          uStack_e8 = ppuVar6[5];
          local_f0 = ppuVar6[4];
          puStack_d8 = ppuVar6[7];
          local_e0 = ppuVar6[6];
          puStack_108 = (undefined8 *)ppuVar6[1];
          local_110 = (undefined8 *)*ppuVar6;
          uStack_f8 = ppuVar6[3];
          local_100 = ppuVar6[2];
                    /* try { // try from 00802520 to 0080253f has its CatchHandler @ 00803990 */
          uVar16 = FUN_00827cdc(lVar1);
          FUN_00782d74(&local_400,&local_110,uVar16);
          puStack_108 = puStack_3f8;
          local_110 = local_400;
          uStack_f8._0_4_ = SUB84(puStack_3e8,0);
          local_100 = (undefined4 *)CONCAT44(-(float)((ulong)local_3f0 >> 0x20),-SUB84(local_3f0,0))
          ;
          uStack_e8._0_4_ = SUB84(puStack_3d8,0);
          uStack_f8._4_4_ = (undefined4)((ulong)puStack_3e8 >> 0x20);
          uStack_f8 = (undefined4 *)CONCAT44(uStack_f8._4_4_,-(float)uStack_f8);
          local_f0 = (undefined4 *)CONCAT44(-(float)((ulong)local_3e0 >> 0x20),-SUB84(local_3e0,0));
          puStack_d8 = puStack_3c8;
          local_e0 = puStack_3d0;
          uStack_e8._4_4_ = (undefined4)((ulong)puStack_3d8 >> 0x20);
          uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
          uVar22 = FUN_00784bdc(&local_110,&local_d0);
          pvVar27 = local_148;
          ppuVar6 = &local_d0;
          if ((uVar22 & 1) == 0) {
            ppuVar6 = (undefined4 **)&local_110;
          }
          puStack_418 = ppuVar6[5];
          local_420 = ppuVar6[4];
          local_408 = ppuVar6[7];
          puStack_410 = ppuVar6[6];
          puStack_438 = (ulong *)ppuVar6[1];
          local_440 = (ulong *)*ppuVar6;
          local_428 = ppuVar6[3];
          puStack_430 = (ulong *)ppuVar6[2];
          local_110 = (undefined8 *)((ulong)local_110 & 0xffffffff00000000);
          fVar46 = 0.0;
          if ((uVar35 != 0) &&
             (fVar46 = 0.0, uVar21 <= (ulong)uVar37 + ((long)local_1a0 - (long)local_1a8 >> 2))) {
            uVar22 = 0;
            fVar46 = 0.0;
            puVar29 = local_1a0;
            puVar30 = local_1a8;
            do {
              pfVar28 = (float *)((long)pvVar27 + uVar22 * 0xc);
              uVar13 = (uint)uVar22;
              if (1e-06 < local_408._0_4_ +
                          puStack_418._0_4_ +
                          pfVar28[2] * (puStack_438._0_4_ + *pfVar28 * local_428._0_4_ * pfVar28[1])
                 ) {
                    /* try { // try from 00802624 to 00802633 has its CatchHandler @ 00803998 */
                (**(code **)(*plVar23 + 0xc0))(&local_d0,plVar23,&local_440);
                uVar16 = *(undefined8 *)((long)local_160 + ((ulong)local_110 & 0xffffffff) * 8);
                fVar39 = (float)uVar16 - SUB84(local_d0,0);
                fVar40 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)local_d0 >> 0x20);
                fVar39 = fVar39 * fVar39 + fVar40 * fVar40;
                puVar29 = local_1a0;
                puVar30 = local_1a8;
                uVar13 = (uint)local_110;
                if (fVar39 <= 2.25) {
                  if (local_1a0 == local_198) {
                    /* try { // try from 00802674 to 0080267f has its CatchHandler @ 00803984 */
                    FUN_006c160c(&local_1a8,&local_110);
                  }
                  else {
                    *local_1a0 = (uint)local_110;
                    local_1a0 = local_1a0 + 1;
                  }
                  fVar46 = fVar46 + fVar39;
                  puVar29 = local_1a0;
                  puVar30 = local_1a8;
                  uVar13 = (uint)local_110;
                }
              }
              uVar13 = uVar13 + 1;
              uVar22 = (ulong)uVar13;
              local_110 = (undefined8 *)CONCAT44(local_110._4_4_,uVar13);
            } while ((uVar13 < uVar35) &&
                    (uVar21 <= (ulong)(uVar37 - uVar13) + ((long)puVar29 - (long)puVar30 >> 2)));
          }
          uVar22 = FUN_00784bdc(&local_3c0,&local_d0);
          ppuVar6 = &local_d0;
          if ((uVar22 & 1) == 0) {
            ppuVar6 = (undefined4 **)&local_3c0;
          }
          uStack_e8 = ppuVar6[5];
          local_f0 = ppuVar6[4];
          puStack_d8 = ppuVar6[7];
          local_e0 = ppuVar6[6];
          puStack_108 = (undefined8 *)ppuVar6[1];
          local_110 = (undefined8 *)*ppuVar6;
          uStack_f8 = ppuVar6[3];
          local_100 = ppuVar6[2];
                    /* try { // try from 008026e8 to 008026ff has its CatchHandler @ 0080398c */
          uVar16 = FUN_00827cdc(lVar2);
          FUN_00782d74(&local_480,&local_110,uVar16);
          puStack_108 = puStack_478;
          local_110 = local_480;
          uStack_f8._0_4_ = (float)uStack_468;
          local_100 = (undefined4 *)CONCAT44(-(float)((ulong)uStack_470 >> 0x20),-(float)uStack_470)
          ;
          uStack_e8._0_4_ = (float)uStack_458;
          uStack_f8._4_4_ = (undefined4)((ulong)uStack_468 >> 0x20);
          uStack_f8 = (undefined4 *)CONCAT44(uStack_f8._4_4_,-(float)uStack_f8);
          local_f0 = (undefined4 *)CONCAT44(-(float)((ulong)local_460 >> 0x20),-(float)local_460);
          puStack_d8 = puStack_448;
          local_e0 = puStack_450;
          uStack_e8._4_4_ = (undefined4)((ulong)uStack_458 >> 0x20);
          uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
          uVar22 = FUN_00784bdc(&local_110,&local_d0);
          pvVar27 = local_178;
          ppuVar6 = &local_d0;
          if ((uVar22 & 1) == 0) {
            ppuVar6 = (undefined4 **)&local_110;
          }
          puStack_498 = ppuVar6[5];
          local_4a0 = ppuVar6[4];
          local_488 = ppuVar6[7];
          puStack_490 = ppuVar6[6];
          puStack_4b8 = (undefined8 *)ppuVar6[1];
          local_4c0 = (undefined8 *)*ppuVar6;
          local_4a8 = ppuVar6[3];
          puStack_4b0 = ppuVar6[2];
          uVar22 = ((long)local_1d0 - (long)local_1d8 >> 2) +
                   ((long)local_1a0 - (long)local_1a8 >> 2);
          local_110 = (undefined8 *)((ulong)local_110 & 0xffffffff00000000);
          puVar29 = local_1a0;
          puVar30 = local_1a8;
          puVar32 = local_1d0;
          puVar33 = local_1d8;
          if ((uVar15 != 0) && (uVar21 <= uVar22 + uVar37)) {
            uVar34 = 0;
            do {
              pfVar28 = (float *)((long)pvVar27 + uVar34 * 0xc);
              uVar13 = (uint)uVar34;
              if (1e-06 < local_488._0_4_ +
                          puStack_498._0_4_ +
                          pfVar28[2] * (puStack_4b8._0_4_ + *pfVar28 * local_4a8._0_4_ * pfVar28[1])
                 ) {
                    /* try { // try from 008027f0 to 008027ff has its CatchHandler @ 00803994 */
                (**(code **)(*plVar24 + 0xc0))(&local_d0,plVar24,&local_4c0);
                uVar16 = *(undefined8 *)((long)local_190 + ((ulong)local_110 & 0xffffffff) * 8);
                fVar39 = (float)uVar16 - SUB84(local_d0,0);
                fVar40 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)local_d0 >> 0x20);
                fVar39 = fVar39 * fVar39 + fVar40 * fVar40;
                puVar29 = local_1a0;
                puVar30 = local_1a8;
                puVar32 = local_1d0;
                puVar33 = local_1d8;
                uVar13 = (uint)local_110;
                if (fVar39 <= 2.25) {
                  if (local_1d0 == local_1c8) {
                    /* try { // try from 00802840 to 0080284b has its CatchHandler @ 00803988 */
                    FUN_006c160c(&local_1d8,&local_110);
                  }
                  else {
                    *local_1d0 = (uint)local_110;
                    local_1d0 = local_1d0 + 1;
                  }
                  fVar46 = fVar46 + fVar39;
                  puVar29 = local_1a0;
                  puVar30 = local_1a8;
                  puVar32 = local_1d0;
                  puVar33 = local_1d8;
                  uVar13 = (uint)local_110;
                }
              }
              uVar13 = uVar13 + 1;
              uVar34 = (ulong)uVar13;
              uVar22 = ((long)puVar32 - (long)puVar33 >> 2) + ((long)puVar29 - (long)puVar30 >> 2);
              local_110 = (undefined8 *)CONCAT44(local_110._4_4_,uVar13);
            } while ((uVar13 < uVar15) && (uVar21 <= uVar22 + (uVar37 - uVar13)));
          }
          puVar9 = local_1b0;
          puVar8 = local_1e0;
          if ((0x59 < uVar22) &&
             ((uVar34 = ((long)local_1e8 - (long)local_1f0 >> 2) +
                        ((long)local_1b8 - (long)local_1c0 >> 2), uVar34 < uVar22 ||
              ((fVar46 < fVar41 && (uVar22 == uVar34)))))) {
            uStack_228 = CONCAT44(uStack_3b4,uStack_3b8);
            uStack_218 = CONCAT44(local_3a4,uStack_3a8);
            uStack_220 = CONCAT44(uStack_3ac,uStack_3b0);
            local_230 = local_3c0;
            uStack_208 = CONCAT44(uStack_394,uStack_398);
            local_210 = CONCAT44(uStack_39c,local_3a0);
            local_1a0 = local_1b8;
            local_1d8 = local_1f0;
            local_1d0 = local_1e8;
            puStack_1f8 = puStack_388;
            puStack_200 = puStack_390;
            local_1a8 = local_1c0;
            local_1b0 = local_198;
            local_198 = puVar9;
            local_1e0 = local_1c8;
            local_1c8 = puVar8;
            local_1f0 = puVar33;
            local_1e8 = puVar32;
            local_1c0 = puVar30;
            local_1b8 = puVar29;
                    /* try { // try from 00802940 to 00802953 has its CatchHandler @ 00803974 */
            uVar13 = FUN_01789afc(0x3f7d70a4,
                                  1.0 - (float)(ulong)(((long)puVar32 - (long)puVar33 >> 2) +
                                                      ((long)puVar29 - (long)puVar30 >> 2)) /
                                        (float)uVar37,3);
            fVar41 = fVar46;
            if (uVar13 <= local_574) {
              local_574 = uVar13;
            }
          }
          local_548 = local_548 + 1;
        } while (local_548 != uVar12);
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 < local_574);
    bVar10 = false;
    uVar21 = (long)local_1e8 - (long)local_1f0 >> 2;
    if (((0x2c < uVar21) && (uVar22 = (long)local_1b8 - (long)local_1c0 >> 2, 0x2c < uVar22)) &&
       (0x59 < uVar21 + uVar22)) {
                    /* try { // try from 008029ac to 008029b7 has its CatchHandler @ 00803624 */
      puVar25 = (undefined8 *)FUN_00827cdc(lVar1);
      puStack_d8 = (undefined4 *)puVar25[7];
      local_e0 = (undefined4 *)puVar25[6];
      puStack_108 = (undefined8 *)puVar25[1];
      local_110 = (undefined8 *)*puVar25;
      uStack_f8._0_4_ = (float)puVar25[3];
      uStack_e8._0_4_ = (float)puVar25[5];
      local_100 = (undefined4 *)CONCAT44(-(float)((ulong)puVar25[2] >> 0x20),-(float)puVar25[2]);
      local_f0 = (undefined4 *)CONCAT44(-(float)((ulong)puVar25[4] >> 0x20),-(float)puVar25[4]);
      uStack_f8._4_4_ = (undefined4)((ulong)puVar25[3] >> 0x20);
      uStack_f8 = (undefined4 *)CONCAT44(uStack_f8._4_4_,-(float)uStack_f8);
      uStack_e8._4_4_ = (undefined4)((ulong)puVar25[5] >> 0x20);
      uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
      uVar21 = FUN_00784bdc(&local_110,&local_d0);
      ppuVar6 = &local_d0;
      if ((uVar21 & 1) == 0) {
        ppuVar6 = (undefined4 **)&local_110;
      }
      puStack_388 = ppuVar6[7];
      puStack_390 = ppuVar6[6];
      local_3c0 = *ppuVar6;
      uStack_398 = SUB84(ppuVar6[5],0);
      uStack_394 = (undefined4)((ulong)ppuVar6[5] >> 0x20);
      local_3a0 = SUB84(ppuVar6[4],0);
      uStack_39c = (undefined4)((ulong)ppuVar6[4] >> 0x20);
      uStack_3b8 = SUB84(ppuVar6[1],0);
      uStack_3b4 = (undefined4)((ulong)ppuVar6[1] >> 0x20);
      uStack_3a8 = SUB84(ppuVar6[3],0);
      local_3a4 = (undefined4)((ulong)ppuVar6[3] >> 0x20);
      uStack_3b0 = SUB84(ppuVar6[2],0);
      uStack_3ac = (undefined4)((ulong)ppuVar6[2] >> 0x20);
                    /* try { // try from 00802a2c to 00802a33 has its CatchHandler @ 00803620 */
      local_400 = (undefined8 *)FUN_0068b3fc(0x40);
      puStack_3f8 = local_400 + 8;
      local_400[5] = CONCAT44(uStack_394,uStack_398);
      local_400[4] = CONCAT44(uStack_39c,local_3a0);
      local_400[7] = puStack_388;
      local_400[6] = puStack_390;
      local_400[1] = CONCAT44(uStack_3b4,uStack_3b8);
      *local_400 = local_3c0;
      local_400[3] = CONCAT44(local_3a4,uStack_3a8);
      local_400[2] = CONCAT44(uStack_3ac,uStack_3b0);
      local_3f0 = puStack_3f8;
                    /* try { // try from 00802a58 to 00802a5f has its CatchHandler @ 00803618 */
      puVar25 = (undefined8 *)FUN_00827cdc(lVar2);
      puStack_d8 = (undefined4 *)puVar25[7];
      local_e0 = (undefined4 *)puVar25[6];
      puStack_108 = (undefined8 *)puVar25[1];
      local_110 = (undefined8 *)*puVar25;
      uStack_f8._0_4_ = (float)puVar25[3];
      uStack_e8._0_4_ = (float)puVar25[5];
      local_100 = (undefined4 *)CONCAT44(-(float)((ulong)puVar25[2] >> 0x20),-(float)puVar25[2]);
      local_f0 = (undefined4 *)CONCAT44(-(float)((ulong)puVar25[4] >> 0x20),-(float)puVar25[4]);
      uStack_f8._4_4_ = (undefined4)((ulong)puVar25[3] >> 0x20);
      uStack_f8 = (undefined4 *)CONCAT44(uStack_f8._4_4_,-(float)uStack_f8);
      uStack_e8._4_4_ = (undefined4)((ulong)puVar25[5] >> 0x20);
      uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
      uVar21 = FUN_00784bdc(&local_110,&local_d0);
      ppuVar6 = &local_d0;
      if ((uVar21 & 1) == 0) {
        ppuVar6 = (undefined4 **)&local_110;
      }
      puStack_388 = ppuVar6[7];
      puStack_390 = ppuVar6[6];
      local_3c0 = *ppuVar6;
      uStack_398 = SUB84(ppuVar6[5],0);
      uStack_394 = (undefined4)((ulong)ppuVar6[5] >> 0x20);
      local_3a0 = SUB84(ppuVar6[4],0);
      uStack_39c = (undefined4)((ulong)ppuVar6[4] >> 0x20);
      uStack_3b8 = SUB84(ppuVar6[1],0);
      uStack_3b4 = (undefined4)((ulong)ppuVar6[1] >> 0x20);
      uStack_3a8 = SUB84(ppuVar6[3],0);
      local_3a4 = (undefined4)((ulong)ppuVar6[3] >> 0x20);
      uStack_3b0 = SUB84(ppuVar6[2],0);
      uStack_3ac = (undefined4)((ulong)ppuVar6[2] >> 0x20);
                    /* try { // try from 00802ad4 to 00802adb has its CatchHandler @ 00803610 */
      local_440 = (ulong *)FUN_0068b3fc(0x40);
      puVar30 = local_1b8;
      puVar29 = local_1c0;
      puStack_438 = local_440 + 8;
      puStack_c8 = (undefined4 *)0x0;
      local_d0 = (undefined4 *)0x0;
      local_440[5] = CONCAT44(uStack_394,uStack_398);
      local_440[4] = CONCAT44(uStack_39c,local_3a0);
      local_440[7] = (ulong)puStack_388;
      local_440[6] = (ulong)puStack_390;
      local_440[1] = CONCAT44(uStack_3b4,uStack_3b8);
      *local_440 = (ulong)local_3c0;
      local_440[3] = CONCAT44(local_3a4,uStack_3a8);
      local_440[2] = CONCAT44(uStack_3ac,uStack_3b0);
      local_c0 = (undefined4 *)0x0;
      puStack_430 = puStack_438;
      if ((long)local_1b8 - (long)local_1c0 != 0) {
        uVar21 = (long)local_1b8 - (long)local_1c0 >> 2;
        if (0x1555555555555555 < uVar21) {
                    /* try { // try from 0080356c to 00803577 has its CatchHandler @ 0080362c */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00802b30 to 00802b33 has its CatchHandler @ 0080362c */
        puStack_c8 = (undefined4 *)FUN_0068b3fc(uVar21 * 0xc);
        local_c0 = puStack_c8 + uVar21 * 3;
      }
      local_d0 = puStack_c8;
      if (puVar29 != puVar30) {
        while( true ) {
          uVar21 = (ulong)*puVar29;
          if (puStack_c8 == local_c0) {
                    /* try { // try from 00802bac to 00802bb3 has its CatchHandler @ 00803664 */
            FUN_0082332c(&local_d0);
          }
          else {
            *puStack_c8 = *(undefined4 *)((long)local_148 + uVar21 * 0xc);
            puStack_c8[1] = *(undefined4 *)((long)local_148 + uVar21 * 0xc + 4);
            puStack_c8[2] = *(undefined4 *)((long)local_148 + uVar21 * 0xc + 8);
            puStack_c8 = puStack_c8 + 3;
          }
          if (puVar30 + -1 == puVar29) break;
          puVar29 = puVar29 + 1;
        }
      }
                    /* try { // try from 00802bcc to 00802bdb has its CatchHandler @ 008035f8 */
      FUN_0080b1e8(&local_480,&local_d0,1);
      if (local_d0 != (undefined4 *)0x0) {
        puStack_c8 = local_d0;
        free(local_d0);
      }
                    /* try { // try from 00802bec to 00802bfb has its CatchHandler @ 008035f0 */
      FUN_00822358(&local_d0,&local_160,&local_1c0);
                    /* try { // try from 00802bfc to 00802c0b has its CatchHandler @ 008035d8 */
      FUN_008047ec(&local_4c0,&local_d0,1);
      if (local_d0 != (undefined4 *)0x0) {
        puStack_c8 = local_d0;
        free(local_d0);
      }
      puVar30 = local_1e8;
      puVar29 = local_1f0;
      puStack_c8 = (undefined4 *)0x0;
      local_d0 = (undefined4 *)0x0;
      local_c0 = (undefined4 *)0x0;
      if ((long)local_1e8 - (long)local_1f0 != 0) {
        uVar21 = (long)local_1e8 - (long)local_1f0 >> 2;
        if (0x1555555555555555 < uVar21) {
                    /* try { // try from 00803578 to 00803583 has its CatchHandler @ 00803628 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00802c4c to 00802c4f has its CatchHandler @ 00803628 */
        puStack_c8 = (undefined4 *)FUN_0068b3fc(uVar21 * 0xc);
        local_c0 = puStack_c8 + uVar21 * 3;
      }
      local_d0 = puStack_c8;
      if (puVar29 != puVar30) {
        while( true ) {
          uVar21 = (ulong)*puVar29;
          if (puStack_c8 == local_c0) {
                    /* try { // try from 00802cc0 to 00802cc7 has its CatchHandler @ 00803650 */
            FUN_0082332c(&local_d0);
          }
          else {
            *puStack_c8 = *(undefined4 *)((long)local_178 + uVar21 * 0xc);
            puStack_c8[1] = *(undefined4 *)((long)local_178 + uVar21 * 0xc + 4);
            puStack_c8[2] = *(undefined4 *)((long)local_178 + uVar21 * 0xc + 8);
            puStack_c8 = puStack_c8 + 3;
          }
          if (puVar30 + -1 == puVar29) break;
          puVar29 = puVar29 + 1;
        }
      }
                    /* try { // try from 00802ce0 to 00802cef has its CatchHandler @ 008035c0 */
      FUN_0080b1e8(&local_4d8,&local_d0,1);
      if (local_d0 != (undefined4 *)0x0) {
        puStack_c8 = local_d0;
        free(local_d0);
      }
                    /* try { // try from 00802d04 to 00802d13 has its CatchHandler @ 008035b8 */
      FUN_00822358(&local_d0,&local_190,&local_1f0);
                    /* try { // try from 00802d14 to 00802d23 has its CatchHandler @ 008035a0 */
      FUN_008047ec(&local_4f0,&local_d0,1);
      if (local_d0 != (undefined4 *)0x0) {
        puStack_c8 = local_d0;
        free(local_d0);
      }
      puStack_98 = (undefined4 *)0x0;
      local_a0 = (undefined4 *)0x0;
      puStack_a8 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      puStack_b8 = (undefined4 *)0x0;
      local_c0 = (undefined4 *)0x0;
      puStack_c8 = (undefined4 *)0x0;
      local_d0 = (undefined4 *)0x0;
      local_4f4 = 0x7f7fffff;
      local_4f8 = 3.4028235e+38;
                    /* try { // try from 00802d54 to 00802ebb has its CatchHandler @ 00803638 */
      uVar16 = FUN_007c4c04(lVar1);
      uVar17 = FUN_007c4c04(lVar2);
      ppuVar49 = &local_4f0;
      bVar11 = FUN_01784db0(0x3a83126f,0x40a00000,uVar16,uVar17,&local_400,&local_440,&local_230,
                            &local_480,&local_4d8,&local_4c0,ppuVar49,&local_d0,0x14,1,&local_4f4,
                            &local_4f8,0);
      if (((bVar11 & local_4f8 <= 1.0) == 0) ||
         (((((-1e-06 <= *(float *)(param_1 + 0x358) && (*(float *)(param_1 + 0x358) <= 1e-06)) &&
            ((-1e-06 <= *(float *)(param_1 + 0x368) &&
             ((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378)))))))
           && (*(float *)(param_1 + 0x378) <= 1e-06)) &&
          ((ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06 &&
           (uVar21 = FUN_00815e28(0x3d99999a,0x3e860a92,lVar26,&local_d0), (uVar21 & 1) == 0)))))) {
        bVar10 = false;
        puVar25 = local_4f0;
      }
      else {
                    /* try { // try from 00802ec8 to 00802ecf has its CatchHandler @ 0080359c */
        uVar14 = FUN_00ee9174(*(undefined8 *)(param_1 + 0x168),0xa0);
        puStack_108 = (undefined8 *)0x0;
        local_110 = (undefined8 *)0x0;
        local_100 = (undefined4 *)((ulong)local_100 & 0xffffffff00000000);
        uStack_e8 = (undefined4 *)0x0;
        uStack_39c = 0;
        uStack_398 = 0;
        local_3a0 = 0;
        uStack_3b8 = 0;
        uStack_3b4 = 0;
        local_3c0 = (undefined4 *)0x0;
        uStack_3a8 = 0;
        local_3a4 = 0;
        uStack_3b0 = 0;
        uStack_3ac = 0;
        uStack_f8 = (undefined4 *)0x0;
        local_f0 = (undefined4 *)0x0;
                    /* try { // try from 00802ef8 to 00802eff has its CatchHandler @ 00803588 */
        uStack_f8 = (undefined4 *)FUN_0068b3fc(0x30);
        puVar31 = uStack_f8 + 0xc;
        local_f0 = uStack_f8;
        uStack_e8 = puVar31;
        FUN_0185b8b4(uStack_f8,&local_3c0,5);
                    /* try { // try from 00802f24 to 00802f2b has its CatchHandler @ 00803584 */
        local_f0 = puVar31;
        FUN_0185bb80(&local_3c0);
        uVar35 = 0;
        uVar37 = 0;
        puVar4 = PTR_DAT_019999a0 + 0x10;
        puVar5 = PTR_DAT_019999a8 + 0x10;
        puStack_d8 = (undefined4 *)0xffefffffffffffff;
        local_e0 = (undefined4 *)0xffefffffffffffff;
        do {
          uVar50 = (undefined4)((ulong)ppuVar49 >> 0x20);
          lVar26 = lVar1;
          if (uVar37 != 0) {
            lVar26 = lVar2;
          }
                    /* try { // try from 00802fbc to 00803013 has its CatchHandler @ 00803744 */
          uVar16 = FUN_007c4c04(lVar26);
          uVar17 = FUN_00827ccc(lVar26);
          uVar18 = FUN_00827cdc(lVar26);
          ppuVar49 = (undefined8 **)CONCAT44(uVar50,8);
          uVar21 = FUN_00eac6fc(uVar16,uVar17,uVar18,&local_d0,param_1 + 0x168,0xa0,uVar14,
                                &local_110,ppuVar49,0,1);
          if ((uVar21 & 1) != 0) {
            local_3c0 = (undefined4 *)0x4100000041000000;
            uVar16 = NEON_rev64(CONCAT44((int)((ulong)local_110 >> 0x20) + -7,(int)local_110 + -7),4
                               );
            uVar16 = NEON_ucvtf(uVar16,4);
            uStack_3b8 = 0x41000000;
            uStack_3ac = (undefined4)uVar16;
            uStack_3a8 = (undefined4)((ulong)uVar16 >> 0x20);
            local_3a4 = 0x41000000;
            uStack_3b4 = uStack_3ac;
            uStack_3b0 = uStack_3a8;
                    /* try { // try from 00803044 to 0080304b has its CatchHandler @ 00803678 */
            plVar23 = (long *)FUN_0068b3fc(0x28);
            plVar23[1] = 0;
            plVar23[2] = 0;
            *plVar23 = (long)puVar4;
                    /* try { // try from 00803060 to 0080306b has its CatchHandler @ 008036b8 */
            FUN_01747cc4(plVar23 + 3,4);
                    /* try { // try from 0080306c to 00803073 has its CatchHandler @ 00803680 */
            plVar24 = (long *)FUN_0068b3fc(0x30);
            plVar24[1] = 0;
            plVar24[2] = 0;
            *plVar24 = (long)puVar5;
                    /* try { // try from 00803088 to 00803097 has its CatchHandler @ 008036cc */
            FUN_01748c20(plVar24 + 3,2,1);
            local_510 = (undefined8 *)0x0;
            local_508 = (undefined8 *)0x0;
            local_500 = (undefined8 *)0x0;
                    /* try { // try from 008030a0 to 008030a7 has its CatchHandler @ 00803688 */
            puVar25 = (undefined8 *)FUN_0068b3fc(0x20);
            *puVar25 = plVar23 + 3;
            puVar25[1] = plVar23;
            local_510 = puVar25;
            local_500 = puVar25 + 4;
            FUN_0192a820(1,plVar23 + 1);
            puVar25[2] = plVar24 + 3;
            puVar25[3] = plVar24;
            FUN_0192a820(1,plVar24 + 1);
            local_508 = puVar25 + 4;
            lVar26 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1);
            if (lVar26 == 0) {
              (**(code **)(*plVar24 + 0x10))(plVar24);
              FUN_01910a4c(plVar24);
            }
            lVar26 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1);
            if (lVar26 == 0) {
              (**(code **)(*plVar23 + 0x10))(plVar23);
              FUN_01910a4c(plVar23);
            }
            uVar21 = 0;
            do {
              uVar22 = uVar21 + 1 & 3;
              local_528 = *(float *)(&local_3c0 + uVar21);
              fStack_524 = *(float *)((long)&local_3c0 + uVar21 * 8 + 4);
              local_520 = *(float *)(&local_3c0 + uVar22);
              fStack_51c = *(float *)((long)&local_3c0 + uVar22 * 8 + 4);
              local_518 = local_520 - local_528;
              fStack_514 = fStack_51c - fStack_524;
              fVar41 = SQRT(local_518 + local_518 * fStack_514 * fStack_514);
              if ((fVar41 < -1e-06) || (1e-06 < fVar41)) {
                local_518 = local_518 * (1.0 / fVar41);
                fStack_514 = fStack_514 * (1.0 / fVar41);
              }
              local_540 = (float *)0x0;
              local_538 = (float *)0x0;
              local_530 = 0;
              uVar15 = (uint)(int)(fVar41 + 0.5) >> 2;
              if (0x27 < uVar15) {
                uVar15 = 0x28;
              }
              if (uVar15 < 0x15) {
                uVar15 = 0x14;
              }
                    /* try { // try from 008031e8 to 0080321b has its CatchHandler @ 0080378c */
              ppuVar49 = (undefined8 **)CONCAT44((int)((ulong)ppuVar49 >> 0x20),uVar15 >> 1);
              uVar15 = FUN_008285d4(0x3fc00000,0x3e32b8c2,*(undefined8 *)(uStack_f8 + 2),
                                    (ulong)local_110 & 0xffffffff,local_110._4_4_,&local_528,lVar3,
                                    &local_540,&local_510,uVar15,ppuVar49,4,0x19,uStack_f8[10]);
              if (local_540 != local_538 && ((uVar15 ^ 0xffffffff) & 1) == 0) {
                fVar41 = local_528 + local_520 * 0.2 * 0.8;
                fVar46 = fStack_524 + fStack_51c * 0.2 * 0.8;
                fVar39 = local_528 + local_520 * 0.8 * 0.2;
                fVar40 = fStack_524 + fStack_51c * 0.8 * 0.2;
                pfVar28 = local_540;
                do {
                  fVar42 = *pfVar28;
                  fVar43 = pfVar28[1];
                  fVar45 = pfVar28[2];
                  fVar44 = pfVar28[3];
                  fVar47 = (fVar41 - fVar42) + fVar45 * (fVar46 - fVar43) * fVar44;
                  fVar48 = (fVar44 + fVar47 * fVar43) - fVar46;
                  fVar47 = (fVar45 + fVar47 * fVar42) - fVar41;
                  if ((fVar47 + fVar47 * fVar48 * fVar48 <= 6.25) &&
                     (fVar47 = (fVar39 - fVar42) + fVar45 * (fVar40 - fVar43) * fVar44,
                     fVar43 = (fVar44 + fVar47 * fVar43) - fVar40,
                     fVar42 = (fVar45 + fVar47 * fVar42) - fVar39,
                     fVar42 + fVar42 * fVar43 * fVar43 <= 6.25)) {
                    uVar35 = uVar35 + 1;
                    break;
                  }
                  pfVar28 = pfVar28 + 7;
                } while (pfVar28 != local_538);
              }
              if (local_540 != (float *)0x0) {
                local_538 = local_540;
                free(local_540);
              }
              puVar25 = local_510;
            } while ((uVar35 < 2) && (bVar10 = uVar21 < 3, uVar21 = uVar21 + 1, bVar10));
            puVar38 = local_508;
            if (local_510 != (undefined8 *)0x0) {
              while (puVar38 != puVar25) {
                plVar23 = (long *)puVar38[-1];
                puVar38 = puVar38 + -2;
                if ((plVar23 != (long *)0x0) &&
                   (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1), lVar26 == 0)) {
                  (**(code **)(*plVar23 + 0x10))(plVar23);
                  FUN_01910a4c(plVar23);
                }
              }
              local_508 = puVar25;
              free(local_510);
            }
          }
          uVar37 = uVar37 + 1;
        } while ((uVar35 | uVar37) < 2);
        if ((&local_d0 != param_2) && (1 < uVar35)) {
          param_2[5] = puStack_a8;
          param_2[4] = local_b0;
          param_2[7] = puStack_98;
          param_2[6] = local_a0;
          param_2[1] = puStack_c8;
          *param_2 = local_d0;
          param_2[3] = puStack_b8;
          param_2[2] = local_c0;
        }
        bVar10 = 1 < uVar35;
        FUN_0185c458(&local_110);
        puVar25 = local_4f0;
      }
      local_4f0 = puVar25;
      if (puVar25 != (undefined8 *)0x0) {
        while (puVar38 = local_4e8, puVar38 != puVar25) {
          local_4e8 = puVar38 + -3;
          pvVar27 = (void *)*local_4e8;
          if (pvVar27 != (void *)0x0) {
            puVar38[-2] = pvVar27;
            free(pvVar27);
          }
        }
        free(local_4f0);
      }
      puVar25 = local_4d8;
      if (local_4d8 != (undefined8 *)0x0) {
        while (puVar38 = local_4d0, puVar38 != puVar25) {
          local_4d0 = puVar38 + -3;
          pvVar27 = (void *)*local_4d0;
          if (pvVar27 != (void *)0x0) {
            puVar38[-2] = pvVar27;
            free(pvVar27);
          }
        }
        local_4d0 = puVar25;
        free(local_4d8);
      }
      puVar25 = local_4c0;
      puVar38 = puStack_4b8;
      if (local_4c0 != (undefined8 *)0x0) {
        while (puVar7 = puVar38, puVar7 != puVar25) {
          puVar38 = puVar7 + -3;
          pvVar27 = (void *)*puVar38;
          if (pvVar27 != (void *)0x0) {
            puVar7[-2] = pvVar27;
            free(pvVar27);
          }
        }
        puStack_4b8 = puVar25;
        free(local_4c0);
      }
      puVar25 = local_480;
      if (local_480 != (undefined8 *)0x0) {
        while (puVar38 = puStack_478, puVar38 != puVar25) {
          puStack_478 = puVar38 + -3;
          pvVar27 = (void *)*puStack_478;
          if (pvVar27 != (void *)0x0) {
            puVar38[-2] = pvVar27;
            free(pvVar27);
          }
        }
        puStack_478 = puVar25;
        free(local_480);
      }
      if (local_440 != (ulong *)0x0) {
        puStack_438 = local_440;
        free(local_440);
      }
      if (local_400 != (undefined8 *)0x0) {
        puStack_3f8 = local_400;
        free(local_400);
      }
    }
    if (local_1f0 != (uint *)0x0) {
      local_1e8 = local_1f0;
      free(local_1f0);
    }
    if (local_1d8 != (uint *)0x0) {
      local_1d0 = local_1d8;
      free(local_1d8);
    }
    if (local_1c0 != (uint *)0x0) {
      local_1b8 = local_1c0;
      free(local_1c0);
    }
    if (local_1a8 != (uint *)0x0) {
      local_1a0 = local_1a8;
      free(local_1a8);
    }
  }
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  if (local_178 != (void *)0x0) {
    free(local_178);
  }
LAB_00801e08:
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if (local_148 != (void *)0x0) {
    free(local_148);
  }
  uVar21 = (ulong)(local_128[0] >> 1);
  if ((local_128[0] & 1) != 0) {
    uVar21 = local_120;
  }
  if (uVar21 != 0) {
                    /* try { // try from 00801e40 to 00801e43 has its CatchHandler @ 00803740 */
    FUN_0185a6f4(local_130);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
  return bVar10;
}


// ==== 00803a98  FUN_00803a98  size=2400

undefined4
FUN_00803a98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            long param_5,undefined8 param_6,undefined8 *param_7,undefined8 *param_8,float *param_9,
            undefined8 param_10,long *param_11)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  void *pvVar9;
  float fVar10;
  undefined8 *puVar11;
  float *pfVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  int local_350;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
  long *local_278;
  long *local_270;
  undefined8 local_268;
  void *local_260;
  void *pvStack_258;
  undefined8 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  void *local_200;
  void *pvStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [64];
  ulong local_160;
  ulong uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  void *local_130;
  void *local_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_84;
  
  puVar11 = (undefined8 *)(param_5 + 0x20);
  uVar6 = FUN_00ee9174(*puVar11,0xa0);
  local_108 = 0;
  local_110 = 0;
  local_100 = 0;
  local_e8 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_144 = 0;
  uStack_150 = 0;
  local_f8 = 0;
  local_f0 = 0;
                    /* try { // try from 00803b1c to 00803b23 has its CatchHandler @ 00804458 */
  local_f8 = FUN_0068b3fc(0x30);
  lVar13 = local_f8 + 0x30;
  local_f0 = local_f8;
  local_e8 = lVar13;
  FUN_0185b8b4(local_f8,&local_160,5);
                    /* try { // try from 00803b48 to 00803b4f has its CatchHandler @ 00804454 */
  local_f0 = lVar13;
  FUN_0185bb80(&local_160);
  local_120 = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  local_128 = (void *)0x0;
  local_130 = (void *)0x0;
  uStack_d8 = 0xffefffffffffffff;
  local_e0 = 0xffefffffffffffff;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_144 = 0;
  uStack_150 = 0;
                    /* try { // try from 00803b6c to 00803ba3 has its CatchHandler @ 0080444c */
  uVar7 = FUN_00eac6fc(param_1,param_2,param_3,param_4,puVar11,0xa0,uVar6,&local_110,0x10,&local_160
                       ,1);
  uVar15 = local_110;
  if ((uVar7 & 1) == 0) {
    uVar6 = 2;
  }
  else {
                    /* try { // try from 00803bac to 00803bb3 has its CatchHandler @ 00804440 */
    __ptr = (undefined8 *)FUN_0068b3fc(0x20);
    uVar15 = NEON_rev64(CONCAT44((int)((ulong)uVar15 >> 0x20) + -0x10,(int)uVar15 + -0x10),4);
    uVar15 = NEON_ucvtf(uVar15,4);
    uVar16 = NEON_fmov(0x41800000,4);
    *__ptr = uVar16;
    *(undefined4 *)(__ptr + 1) = 0x41800000;
    *(undefined8 *)((long)__ptr + 0x14) = uVar15;
    *(undefined8 *)((long)__ptr + 0xc) = uVar15;
    *(undefined4 *)((long)__ptr + 0x1c) = 0x41800000;
    uVar7 = FUN_00784bdc(param_4,&local_d0);
    puVar8 = &local_d0;
    if ((uVar7 & 1) == 0) {
      puVar8 = param_4;
    }
    uStack_1b8 = puVar8[5];
    local_1c0 = puVar8[4];
    uStack_1a8 = puVar8[7];
    uStack_1b0 = puVar8[6];
    uStack_1d8 = puVar8[1];
    local_1e0 = *puVar8;
    uStack_1c8 = puVar8[3];
    uStack_1d0 = puVar8[2];
                    /* try { // try from 00803c0c to 00803c1b has its CatchHandler @ 00804438 */
    FUN_00782d74(auStack_1a0,&local_1e0,param_3);
    local_200 = (void *)0x0;
    pvStack_1f8 = (void *)0x0;
    local_1f0 = 0;
    local_260 = (void *)0x0;
    pvStack_258 = (void *)0x0;
    local_250 = 0;
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_1d8 = 0;
    local_1e0 = 0;
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    uStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    uStack_230 = 0;
    local_278 = (long *)0x0;
    local_270 = (long *)0x0;
    local_268 = 0;
                    /* try { // try from 00803c4c to 00803c73 has its CatchHandler @ 00804444 */
    uVar7 = FUN_0080562c(&local_110,__ptr,&local_278,7,param_6,param_10);
    if ((uVar7 & 1) == 0) {
      fVar10 = 3.4028235e+38;
      local_350 = 0;
      fVar17 = fVar10;
    }
    else {
      uVar15 = FUN_00820d18();
      uVar7 = FUN_0185a7ec(uVar15,0x12e);
      if ((uVar7 & 1) != 0) {
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        local_a8 = 0;
        uStack_29c = 0;
        uStack_2a0 = 0;
        uStack_2b8 = 0;
        local_2c0 = 0;
        local_2a8 = 0;
        local_2a4 = 0;
        local_2b0 = 0;
        local_b8 = 0;
        local_b0 = 0;
                    /* try { // try from 00803c9c to 00803ca3 has its CatchHandler @ 0080440c */
        local_b8 = FUN_0068b3fc(0x30);
        lVar13 = local_b8 + 0x30;
        local_b0 = local_b8;
        local_a8 = lVar13;
        FUN_0185b8b4(local_b8,&local_2c0,5);
                    /* try { // try from 00803cc4 to 00803ccb has its CatchHandler @ 00804408 */
        local_b0 = lVar13;
        FUN_0185bb80(&local_2c0);
        local_2b0 = NEON_fmov(0x3f800000,4);
        uStack_2f8 = 0x101010103000b;
        local_2c0 = CONCAT35(local_2c0._5_3_,0xff00000000);
        uStack_98 = 0xffefffffffffffff;
        local_a0 = 0xffefffffffffffff;
        local_2f0 = local_100;
        uVar7 = (ulong)uStack_2b8 >> 0x20;
        uStack_2b8 = CONCAT44((uint)uVar7 & 0xffff0000,0x3f800000);
        local_300 = local_110;
        local_2a8 = 0x3f800000;
                    /* try { // try from 00803d20 to 00803d3b has its CatchHandler @ 00804404 */
        FUN_0179d4c0(&local_110,&local_300,&local_d0,1,0,&local_2c0);
        plVar14 = local_270;
        for (plVar3 = local_278; plVar3 != plVar14; plVar3 = plVar3 + 3) {
          lVar13 = *plVar3;
          lVar2 = plVar3[1];
                    /* try { // try from 00803d4c to 00803d7b has its CatchHandler @ 0080446c */
          uVar15 = FUN_0178e714(0x101010103000b);
          FUN_0081b668(&local_d0,lVar13,lVar2 - lVar13 >> 3,uVar15,1);
        }
                    /* try { // try from 00803d88 to 00803d97 has its CatchHandler @ 00804420 */
        uVar15 = FUN_00820d18();
        FUN_0185a90c(uVar15,0x12e,&local_d0);
        FUN_0185c458(&local_d0);
      }
                    /* try { // try from 00803da0 to 00803da7 has its CatchHandler @ 00804424 */
      puVar8 = (undefined8 *)FUN_0068b3fc(0x20);
      plVar3 = local_270;
      if (local_278 == local_270) {
        fVar10 = 3.4028235e+38;
        local_350 = 0;
        fVar17 = fVar10;
      }
      else {
        fVar10 = 3.4028235e+38;
        local_350 = 0;
        plVar14 = local_278;
        fVar17 = fVar10;
        do {
          pfVar12 = (float *)*plVar14;
          if ((((0.0 <= *pfVar12) && (0.0 <= pfVar12[1])) && (*pfVar12 < (float)local_160)) &&
             (pfVar12[1] < (float)uStack_158)) {
                    /* try { // try from 00804060 to 00804173 has its CatchHandler @ 00804428 */
            FUN_00806524(&local_d0,&local_160);
            *puVar8 = CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                               (float)((ulong)local_d0 >> 0x20),
                               (float)*(undefined8 *)pfVar12 + (float)local_d0);
            lVar13 = *plVar14;
            if (((0.0 <= *(float *)(lVar13 + 8)) && (0.0 <= *(float *)(lVar13 + 0xc))) &&
               ((*(float *)(lVar13 + 8) < (float)local_160 &&
                (*(float *)(lVar13 + 0xc) < (float)uStack_158)))) {
              FUN_00806524(&local_d0,&local_160);
              puVar8[1] = CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 8) >> 0x20) +
                                   (float)((ulong)local_d0 >> 0x20),
                                   (float)*(undefined8 *)(lVar13 + 8) + (float)local_d0);
              lVar13 = *plVar14;
              if (((0.0 <= *(float *)(lVar13 + 0x10)) && (0.0 <= *(float *)(lVar13 + 0x14))) &&
                 ((*(float *)(lVar13 + 0x10) < (float)local_160 &&
                  (*(float *)(lVar13 + 0x14) < (float)uStack_158)))) {
                FUN_00806524(&local_d0,&local_160);
                puVar8[2] = CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x10) >> 0x20) +
                                     (float)((ulong)local_d0 >> 0x20),
                                     (float)*(undefined8 *)(lVar13 + 0x10) + (float)local_d0);
                lVar13 = *plVar14;
                if ((((0.0 <= *(float *)(lVar13 + 0x18)) && (0.0 <= *(float *)(lVar13 + 0x1c))) &&
                    (*(float *)(lVar13 + 0x18) < (float)local_160)) &&
                   (*(float *)(lVar13 + 0x1c) < (float)uStack_158)) {
                  FUN_00806524(&local_d0,&local_160);
                  puVar8[3] = CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x18) >> 0x20) +
                                       (float)((ulong)local_d0 >> 0x20),
                                       (float)*(undefined8 *)(lVar13 + 0x18) + (float)local_d0);
                    /* try { // try from 00804188 to 008041a3 has its CatchHandler @ 00804400 */
                  uVar7 = FUN_00eaf040(0x40400000,param_1,auStack_1a0,*puVar11,puVar8,&local_2c0,
                                       &local_84);
                  if ((uVar7 & 1) != 0) {
                    uVar7 = FUN_00784bdc(&local_2c0,&local_d0);
                    puVar1 = &local_d0;
                    if ((uVar7 & 1) == 0) {
                      puVar1 = &local_2c0;
                    }
                    uStack_318 = puVar1[5];
                    local_320 = puVar1[4];
                    uStack_308 = puVar1[7];
                    uStack_310 = puVar1[6];
                    uStack_338 = puVar1[1];
                    local_340 = *puVar1;
                    uStack_328 = puVar1[3];
                    uStack_330 = puVar1[2];
                    /* try { // try from 008041d4 to 008041e3 has its CatchHandler @ 008043fc */
                    FUN_00782d74(&local_300,param_3,&local_340);
                    /* try { // try from 00804288 to 008043eb has its CatchHandler @ 008043f8 */
                    if (((((*(float *)((long)param_4 + 0xc) < -1e-06) ||
                          (1e-06 < *(float *)((long)param_4 + 0xc))) ||
                         ((*(float *)((long)param_4 + 0x1c) < -1e-06 ||
                          ((1e-06 < *(float *)((long)param_4 + 0x1c) ||
                           (*(float *)((long)param_4 + 0x2c) < -1e-06)))))) ||
                        (1e-06 < *(float *)((long)param_4 + 0x2c))) ||
                       ((1e-06 < ABS(*(float *)((long)param_4 + 0x3c) + -1.0) ||
                        (uVar7 = FUN_00815e28(0x3d23d70a,0x3e32b8c2,param_4,&local_300),
                        (uVar7 & 1) != 0)))) {
                      fVar5 = local_84;
                      if (local_84 < fVar17) {
                        uStack_1d0 = CONCAT44(uStack_2ec,local_2f0);
                        uStack_1d8 = uStack_2f8;
                        local_1e0 = local_300;
                        uStack_1c8 = uStack_2e8;
                        uStack_1b8 = uStack_2d8;
                        local_1c0 = local_2e0;
                        uStack_1a8 = uStack_2c8;
                        uStack_1b0 = uStack_2d0;
                        FUN_00822074(&local_200,puVar8,puVar8 + 4);
                        fVar17 = fVar5;
                      }
                    }
                    else {
                      uVar7 = 1;
                      if ((-1e-06 <= *(float *)((long)param_4 + 0xc)) &&
                         (*(float *)((long)param_4 + 0xc) <= 1e-06)) {
                        uVar7 = 1;
                        if ((-1e-06 <= *(float *)((long)param_4 + 0x1c)) &&
                           (*(float *)((long)param_4 + 0x1c) <= 1e-06)) {
                          uVar7 = 1;
                          if ((-1e-06 <= *(float *)((long)param_4 + 0x2c)) &&
                             (*(float *)((long)param_4 + 0x2c) <= 1e-06)) {
                            if (ABS(*(float *)((long)param_4 + 0x3c) + -1.0) <= 1e-06) {
                              uVar7 = FUN_00815e28(0x3d99999a,0x3e860a92,param_4,&local_300);
                            }
                            else {
                              uVar7 = 1;
                            }
                          }
                        }
                      }
                      fVar5 = local_84;
                      if (((uVar7 & 1) != 0) && (local_84 < fVar10)) {
                        uStack_230 = CONCAT44(uStack_2ec,local_2f0);
                        uStack_238 = uStack_2f8;
                        local_240 = local_300;
                        uStack_228 = uStack_2e8;
                        uStack_218 = uStack_2d8;
                        local_220 = local_2e0;
                        uStack_208 = uStack_2c8;
                        uStack_210 = uStack_2d0;
                        FUN_00822074(&local_260,puVar8,puVar8 + 4);
                        fVar10 = fVar5;
                      }
                    }
                    local_350 = local_350 + 1;
                  }
                }
              }
            }
          }
          plVar14 = plVar14 + 3;
        } while (plVar3 != plVar14);
      }
      free(puVar8);
    }
    if (param_11 != (long *)0x0) {
      pvVar9 = (void *)*param_11;
      puVar11 = __ptr + 4;
      puVar8 = __ptr + 4;
      if (pvVar9 != (void *)0x0) {
        param_11[1] = (long)pvVar9;
        free(pvVar9);
        *param_11 = 0;
        param_11[1] = 0;
        param_11[2] = 0;
      }
      *param_11 = (long)__ptr;
      __ptr = (undefined8 *)0x0;
      param_11[2] = (long)puVar8;
      param_11[1] = (long)puVar11;
    }
    if ((fVar17 == 3.4028235e+38) && (fVar10 == 3.4028235e+38)) {
      uVar6 = 1;
      plVar3 = local_278;
    }
    else {
      if (fVar17 == 3.4028235e+38) {
        param_7[5] = uStack_218;
        param_7[4] = local_220;
        param_7[7] = uStack_208;
        param_7[6] = uStack_210;
        param_7[1] = uStack_238;
        *param_7 = local_240;
        param_7[3] = uStack_228;
        param_7[2] = uStack_230;
        pvVar9 = (void *)*param_8;
        if (pvVar9 != (void *)0x0) {
          param_8[1] = pvVar9;
          free(pvVar9);
          *param_8 = 0;
          param_8[1] = 0;
          param_8[2] = 0;
        }
        param_8[1] = pvStack_258;
        *param_8 = local_260;
        param_8[2] = local_250;
        local_260 = (void *)0x0;
        pvStack_258 = (void *)0x0;
        local_250 = 0;
        if (param_9 != (float *)0x0) {
          *param_9 = fVar10;
        }
      }
      else {
        param_7[5] = uStack_1b8;
        param_7[4] = local_1c0;
        param_7[7] = uStack_1a8;
        param_7[6] = uStack_1b0;
        param_7[1] = uStack_1d8;
        *param_7 = local_1e0;
        param_7[3] = uStack_1c8;
        param_7[2] = uStack_1d0;
        pvVar9 = (void *)*param_8;
        if (pvVar9 != (void *)0x0) {
          param_8[1] = pvVar9;
          free(pvVar9);
          *param_8 = 0;
          param_8[1] = 0;
          param_8[2] = 0;
        }
        param_8[1] = pvStack_1f8;
        *param_8 = local_200;
        param_8[2] = local_1f0;
        local_200 = (void *)0x0;
        pvStack_1f8 = (void *)0x0;
        local_1f0 = 0;
        if (param_9 != (float *)0x0) {
          *param_9 = fVar17;
        }
      }
      uVar6 = 4;
      plVar3 = local_278;
      if (local_350 == 1) {
        uVar6 = 5;
      }
    }
    local_278 = plVar3;
    plVar14 = local_270;
    if (plVar3 != (long *)0x0) {
      while (plVar4 = plVar14, plVar4 != plVar3) {
        plVar14 = plVar4 + -3;
        pvVar9 = (void *)*plVar14;
        if (pvVar9 != (void *)0x0) {
          plVar4[-2] = (long)pvVar9;
          free(pvVar9);
        }
      }
      local_270 = plVar3;
      free(local_278);
    }
    if (local_260 != (void *)0x0) {
      pvStack_258 = local_260;
      free(local_260);
    }
    if (local_200 != (void *)0x0) {
      pvStack_1f8 = local_200;
      free(local_200);
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  FUN_0185c458(&local_110);
  return uVar6;
}


// ==== 00804520  FUN_00804520  size=572

void FUN_00804520(undefined8 *param_1,ulong param_2,ulong *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong *__s;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00804744 to 0080474b has its CatchHandler @ 00804760 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00804574 to 0080457b has its CatchHandler @ 00804760 */
    __s = (ulong *)FUN_0068b3fc(param_2 * 0x18);
    puVar11 = __s + param_2 * 3;
    *param_1 = __s;
    param_1[1] = __s;
    param_1[2] = puVar11;
    puVar1 = (undefined8 *)*param_3;
    puVar2 = (undefined8 *)param_3[1];
    lVar3 = (long)puVar2 - (long)puVar1;
    if (lVar3 == 0) {
      memset(__s,0,((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18);
    }
    else {
      lVar8 = lVar3 >> 2;
      if (0x1555555555555555 < (ulong)(lVar8 * -0x5555555555555555)) {
        *__s = 0;
        __s[1] = 0;
        __s[2] = 0;
                    /* try { // try from 00804754 to 0080475b has its CatchHandler @ 0080475c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(__s);
      }
      if (puVar1 == puVar2) {
        do {
          *__s = 0;
          __s[1] = 0;
          __s[2] = 0;
                    /* try { // try from 008046fc to 00804703 has its CatchHandler @ 00804768 */
          uVar5 = FUN_0068b3fc(lVar3);
          *__s = uVar5;
          __s[1] = uVar5;
          __s[2] = uVar5 + lVar8 * 4;
          __s = __s + 3;
        } while (__s != puVar11);
      }
      else {
        uVar6 = (lVar3 - 0xcU) / 0xc;
        uVar5 = uVar6 + 1;
        lVar12 = uVar6 * 0xc + 0xc;
        uVar6 = uVar5 & 0x3ffffffffffffff8;
        do {
          *__s = 0;
          __s[1] = 0;
          __s[2] = 0;
                    /* try { // try from 00804618 to 0080461f has its CatchHandler @ 0080476c */
          puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
          __s[2] = (ulong)((long)puVar4 + lVar8 * 4);
          *__s = (ulong)puVar4;
          __s[1] = (ulong)puVar4;
          puVar7 = puVar4;
          puVar10 = puVar1;
          if ((lVar3 - 0xcU < 0x54) ||
             ((puVar4 < (undefined8 *)((long)puVar1 + lVar12) &&
              (puVar1 < (undefined8 *)((long)puVar4 + lVar12))))) {
LAB_0080469c:
            do {
              *(undefined4 *)puVar7 = *(undefined4 *)puVar10;
              *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar10 + 4);
              puVar4 = puVar10 + 1;
              puVar10 = (undefined8 *)((long)puVar10 + 0xc);
              *(undefined4 *)(puVar7 + 1) = *(undefined4 *)puVar4;
              puVar7 = (undefined8 *)((long)puVar7 + 0xc);
            } while (puVar10 != puVar2);
          }
          else {
            puVar7 = (undefined8 *)((long)puVar4 + uVar6 * 0xc);
            uVar9 = uVar6;
            do {
              uVar15 = *puVar10;
              uVar14 = puVar10[3];
              uVar13 = puVar10[2];
              uVar19 = puVar10[9];
              uVar18 = puVar10[8];
              uVar17 = puVar10[0xb];
              uVar16 = puVar10[10];
              uVar21 = puVar10[5];
              uVar20 = puVar10[4];
              uVar23 = puVar10[7];
              uVar22 = puVar10[6];
              uVar9 = uVar9 - 8;
              puVar4[1] = puVar10[1];
              *puVar4 = uVar15;
              puVar4[3] = uVar14;
              puVar4[2] = uVar13;
              puVar4[9] = uVar19;
              puVar4[8] = uVar18;
              puVar4[0xb] = uVar17;
              puVar4[10] = uVar16;
              puVar4[5] = uVar21;
              puVar4[4] = uVar20;
              puVar4[7] = uVar23;
              puVar4[6] = uVar22;
              puVar4 = puVar4 + 0xc;
              puVar10 = puVar10 + 0xc;
            } while (uVar9 != 0);
            puVar10 = (undefined8 *)((long)puVar1 + uVar6 * 0xc);
            if (uVar5 != uVar6) goto LAB_0080469c;
          }
          __s[1] = (ulong)puVar7;
          __s = __s + 3;
        } while (__s != puVar11);
      }
    }
    param_1[1] = puVar11;
  }
  return;
}


// ==== 008047ec  FUN_008047ec  size=384

void FUN_008047ec(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  undefined4 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_3) {
                    /* try { // try from 00804964 to 0080496b has its CatchHandler @ 0080496c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00804828 to 0080482f has its CatchHandler @ 0080496c */
    puVar5 = (ulong *)FUN_0068b3fc(param_3 * 0x18);
    puVar2 = param_2 + param_3 * 3;
    *param_1 = puVar5;
    param_1[1] = puVar5;
    param_1[2] = puVar5 + param_3 * 3;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      lVar4 = param_2[1] - *param_2;
      if (lVar4 != 0) {
        if (lVar4 < 0) {
                    /* try { // try from 0080495c to 00804963 has its CatchHandler @ 0080497c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar5);
        }
                    /* try { // try from 00804878 to 0080487f has its CatchHandler @ 00804974 */
        puVar6 = (undefined4 *)FUN_0068b3fc(lVar4);
        *puVar5 = (ulong)puVar6;
        puVar5[1] = (ulong)puVar6;
        puVar5[2] = (ulong)(puVar6 + (lVar4 >> 3) * 2);
        puVar8 = (undefined4 *)*param_2;
        puVar3 = (undefined4 *)param_2[1];
        if (puVar8 != puVar3) {
          uVar9 = (long)puVar3 + (-8 - (long)puVar8);
          if ((0x37 < uVar9) &&
             (((undefined4 *)((long)puVar8 + (uVar9 & 0xfffffffffffffff8) + 8) <= puVar6 ||
              ((undefined4 *)((long)puVar6 + (uVar9 & 0xfffffffffffffff8) + 8) <= puVar8)))) {
            uVar9 = (uVar9 >> 3) + 1;
            uVar10 = uVar9 & 0x3ffffffffffffff8;
            puVar11 = (undefined8 *)(puVar6 + 8);
            puVar6 = puVar6 + uVar10 * 2;
            puVar7 = (undefined8 *)(puVar8 + 8);
            uVar12 = uVar10;
            do {
              uVar15 = puVar7[-4];
              uVar14 = puVar7[-1];
              uVar13 = puVar7[-2];
              uVar19 = puVar7[1];
              uVar18 = *puVar7;
              uVar17 = puVar7[3];
              uVar16 = puVar7[2];
              uVar12 = uVar12 - 8;
              puVar11[-3] = puVar7[-3];
              puVar11[-4] = uVar15;
              puVar11[-1] = uVar14;
              puVar11[-2] = uVar13;
              puVar11[1] = uVar19;
              *puVar11 = uVar18;
              puVar11[3] = uVar17;
              puVar11[2] = uVar16;
              puVar7 = puVar7 + 8;
              puVar11 = puVar11 + 8;
            } while (uVar12 != 0);
            puVar8 = puVar8 + uVar10 * 2;
            if (uVar9 == uVar10) goto LAB_0080484c;
          }
          do {
            *puVar6 = *puVar8;
            puVar1 = puVar8 + 2;
            puVar6[1] = puVar8[1];
            puVar6 = puVar6 + 2;
            puVar8 = puVar1;
          } while (puVar1 != puVar3);
        }
LAB_0080484c:
        puVar5[1] = (ulong)puVar6;
      }
      param_2 = param_2 + 3;
      puVar5 = puVar5 + 3;
    } while (param_2 != puVar2);
    param_1[1] = puVar5;
  }
  return;
}


// ==== 008049ec  FUN_008049ec  size=2968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008049ec(long *param_1,long *param_2,long *param_3,long *param_4,long param_5,undefined8 param_6
            ,undefined8 *param_7)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined4 uVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 local_118;
  float fStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  uint uStack_100;
  undefined4 local_fc;
  float local_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  float local_a0;
  float local_9c;
  float *local_98;
  float *local_90;
  float *local_88;
  
  lVar13 = *param_3;
  lVar7 = param_3[1];
  if ((lVar13 == lVar7) && (*param_4 == param_4[1])) {
    uVar12 = 0;
  }
  else {
    local_98 = (float *)0x0;
    local_90 = (float *)0x0;
    if (*param_1 != param_1[1]) {
      param_2 = param_1;
    }
    local_88 = (float *)0x0;
                    /* try { // try from 00804a50 to 00804a57 has its CatchHandler @ 008055ac */
    pfVar6 = (float *)FUN_0068b3fc(0x40);
    uVar14 = 0;
    local_88 = pfVar6 + 0x10;
    local_98 = pfVar6;
    local_90 = pfVar6;
    if (lVar13 == lVar7) goto LAB_00804e68;
LAB_00804a88:
    pfVar5 = local_98;
    fVar20 = *(float *)(lVar13 + uVar14 * 0x10 + 8);
    if ((((-1e-06 <= fVar20) && (fVar20 <= 1e-06)) &&
        (fVar15 = *(float *)(lVar13 + uVar14 * 0x10 + 0xc), -1e-06 <= fVar15)) && (fVar15 <= 1e-06))
    goto LAB_00804e68;
    pfVar4 = pfVar6;
    if ((uVar14 & 1) == 0) {
      fVar15 = -*(float *)(lVar13 + uVar14 * 0x10 + 0xc);
      if (local_88 <= pfVar6) {
        lVar13 = (long)pfVar6 - (long)local_98 >> 3;
        uVar10 = lVar13 + 1;
        if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 0080550c to 00805513 has its CatchHandler @ 0080560c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_98);
        }
        uVar11 = (long)local_88 - (long)local_98 >> 2;
        if (uVar10 <= uVar11) {
          uVar10 = uVar11;
        }
        if (0xffffffffffffffe < (ulong)((long)local_88 - (long)local_98 >> 3)) {
          uVar10 = 0x1fffffffffffffff;
        }
        if (uVar10 == 0) {
          lVar7 = 0;
        }
        else {
          if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 0080552c to 00805537 has its CatchHandler @ 0080560c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00804b68 to 00804b6b has its CatchHandler @ 00805600 */
          lVar7 = FUN_0068b3fc(uVar10 << 3);
        }
        pfVar1 = (float *)(lVar7 + lVar13 * 8);
        *pfVar1 = fVar15;
        pfVar1[1] = fVar20;
        pfVar3 = pfVar1;
        while (pfVar6 != pfVar5) {
          pfVar3[-2] = pfVar6[-2];
          pfVar3[-1] = pfVar6[-1];
          pfVar3 = pfVar3 + -2;
          pfVar6 = pfVar6 + -2;
          pfVar4 = local_98;
        }
        local_88 = (float *)(lVar7 + uVar10 * 8);
        local_98 = pfVar3;
        goto joined_r0x00804c5c;
      }
      *pfVar6 = fVar15;
      pfVar6[1] = fVar20;
LAB_00804b10:
      pfVar6 = pfVar6 + 2;
      lVar13 = *param_4;
      local_90 = pfVar6;
      if (lVar13 != param_4[1]) goto LAB_00804c74;
    }
    else {
      if (pfVar6 != local_88) {
        *pfVar6 = fVar20;
        pfVar6[1] = *(float *)(lVar13 + uVar14 * 0x10 + 0xc);
        goto LAB_00804b10;
      }
      uVar11 = (long)pfVar6 - (long)local_98 >> 3;
      uVar10 = uVar11 + 1;
      if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 0080551c to 0080552b has its CatchHandler @ 00805610 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      uVar9 = (long)pfVar6 - (long)local_98 >> 2;
      if (uVar10 <= uVar9) {
        uVar10 = uVar9;
      }
      if (0xffffffffffffffe < uVar11) {
        uVar10 = 0x1fffffffffffffff;
      }
      if (uVar10 == 0) {
        lVar7 = 0;
      }
      else {
        if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00805544 to 0080555b has its CatchHandler @ 00805610 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00804bb0 to 00804bb3 has its CatchHandler @ 00805604 */
        lVar7 = FUN_0068b3fc(uVar10 << 3);
        fVar20 = *(float *)(lVar13 + uVar14 * 0x10 + 8);
      }
      pfVar1 = (float *)(lVar7 + uVar11 * 8);
      *pfVar1 = fVar20;
      pfVar1[1] = *(float *)(lVar13 + uVar14 * 0x10 + 0xc);
      pfVar3 = pfVar1;
      while (pfVar6 != pfVar5) {
        pfVar3[-2] = pfVar6[-2];
        pfVar3[-1] = pfVar6[-1];
        pfVar3 = pfVar3 + -2;
        pfVar6 = pfVar6 + -2;
        pfVar4 = local_98;
      }
      local_88 = (float *)(lVar7 + uVar10 * 8);
      local_98 = pfVar3;
joined_r0x00804c5c:
      pfVar6 = pfVar1 + 2;
      local_90 = pfVar6;
      if (pfVar4 != (float *)0x0) {
        free(pfVar4);
      }
      lVar13 = *param_4;
      if (lVar13 != param_4[1]) goto LAB_00804c74;
    }
LAB_00804e50:
    uVar14 = uVar14 + 1;
    if (uVar14 != 4) {
      lVar13 = *param_3;
      if (lVar13 == param_3[1]) {
LAB_00804e68:
        lVar13 = *param_4;
        if (lVar13 != param_4[1]) {
LAB_00804c74:
          pfVar5 = local_98;
          fVar20 = *(float *)(lVar13 + uVar14 * 0x10 + 8);
          if (((fVar20 < -1e-06) || (1e-06 < fVar20)) ||
             ((fVar15 = *(float *)(lVar13 + uVar14 * 0x10 + 0xc), fVar15 < -1e-06 ||
              (1e-06 < fVar15)))) {
            pfVar4 = pfVar6;
            if ((uVar14 & 1) == 0) {
              fVar15 = -*(float *)(lVar13 + uVar14 * 0x10 + 0xc);
              if (local_88 <= pfVar6) {
                lVar13 = (long)pfVar6 - (long)local_98 >> 3;
                uVar10 = lVar13 + 1;
                if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00805514 to 0080551b has its CatchHandler @ 00805608 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_98);
                }
                uVar11 = (long)local_88 - (long)local_98 >> 2;
                if (uVar10 <= uVar11) {
                  uVar10 = uVar11;
                }
                if (0xffffffffffffffe < (ulong)((long)local_88 - (long)local_98 >> 3)) {
                  uVar10 = 0x1fffffffffffffff;
                }
                if (uVar10 == 0) {
                  lVar7 = 0;
                }
                else {
                  if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00805538 to 00805543 has its CatchHandler @ 00805608 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00804d48 to 00804d4b has its CatchHandler @ 008055fc */
                  lVar7 = FUN_0068b3fc(uVar10 << 3);
                }
                pfVar1 = (float *)(lVar7 + lVar13 * 8);
                *pfVar1 = fVar15;
                pfVar1[1] = fVar20;
                pfVar3 = pfVar1;
                while (pfVar6 != pfVar5) {
                  pfVar3[-2] = pfVar6[-2];
                  pfVar3[-1] = pfVar6[-1];
                  pfVar3 = pfVar3 + -2;
                  pfVar6 = pfVar6 + -2;
                  pfVar4 = local_98;
                }
                local_88 = (float *)(lVar7 + uVar10 * 8);
                local_98 = pfVar3;
joined_r0x00804e3c:
                pfVar6 = pfVar1 + 2;
                local_90 = pfVar6;
                if (pfVar4 != (float *)0x0) {
                  free(pfVar4);
                }
                goto LAB_00804e50;
              }
              *pfVar6 = fVar15;
              pfVar6[1] = fVar20;
            }
            else {
              if (pfVar6 == local_88) {
                uVar11 = (long)pfVar6 - (long)local_98 >> 3;
                uVar10 = uVar11 + 1;
                if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_98);
                }
                uVar9 = (long)pfVar6 - (long)local_98 >> 2;
                if (uVar10 <= uVar9) {
                  uVar10 = uVar9;
                }
                if (0xffffffffffffffe < uVar11) {
                  uVar10 = 0x1fffffffffffffff;
                }
                if (uVar10 == 0) {
                  lVar7 = 0;
                }
                else {
                  if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00804d90 to 00804d93 has its CatchHandler @ 00805604 */
                  lVar7 = FUN_0068b3fc(uVar10 << 3);
                  fVar20 = *(float *)(lVar13 + uVar14 * 0x10 + 8);
                }
                pfVar1 = (float *)(lVar7 + uVar11 * 8);
                *pfVar1 = fVar20;
                pfVar1[1] = *(float *)(lVar13 + uVar14 * 0x10 + 0xc);
                pfVar3 = pfVar1;
                while (pfVar6 != pfVar5) {
                  pfVar3[-2] = pfVar6[-2];
                  pfVar3[-1] = pfVar6[-1];
                  pfVar3 = pfVar3 + -2;
                  pfVar6 = pfVar6 + -2;
                  pfVar4 = local_98;
                }
                local_88 = (float *)(lVar7 + uVar10 * 8);
                local_98 = pfVar3;
                goto joined_r0x00804e3c;
              }
              *pfVar6 = fVar20;
              pfVar6[1] = *(float *)(lVar13 + uVar14 * 0x10 + 0xc);
            }
            pfVar6 = pfVar6 + 2;
            local_90 = pfVar6;
          }
        }
        goto LAB_00804e50;
      }
      goto LAB_00804a88;
    }
    uVar14 = 2;
    if ((param_4[1] - *param_4 >> 4) + (param_3[1] - *param_3 >> 4) == 8) {
      uVar14 = 3;
    }
    uVar10 = (long)pfVar6 - (long)local_98 >> 3;
    if (uVar10 < uVar14) {
      uVar12 = 0;
      if (local_98 == (float *)0x0) {
        return 0;
      }
      goto LAB_00804f70;
    }
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    local_118 = PTR_DAT_019999b0 + 0x10;
    uVar14 = (uVar10 * 0x32) / 100;
    fStack_110 = SUB84(local_98,0);
    uStack_10c = (undefined4)((ulong)local_98 >> 0x20);
    if (uVar14 < 3) {
      uVar14 = 2;
    }
    uStack_108 = (undefined4)uVar10;
    iStack_104 = (int)((long)pfVar6 - (long)local_98 >> 0x23);
                    /* try { // try from 00804f0c to 00804f3b has its CatchHandler @ 00805594 */
    uVar10 = FUN_0178a6c0(0x3db2b8c2,&local_118,param_6,&local_a0,1,1,0x14,0,&local_b8);
    if (((uVar10 & 1) == 0) || ((ulong)((long)local_b0 - (long)local_b8 >> 2) < uVar14)) {
      uVar12 = 0;
    }
    else {
      if (local_a0 < 0.0) {
        local_a0 = -local_a0;
        local_9c = -local_9c;
      }
      fVar15 = local_9c;
      fVar20 = local_a0;
      local_d0 = (float *)0x0;
      local_c8 = (float *)0x0;
      local_c0 = (float *)0x0;
                    /* try { // try from 00804fd8 to 00804fdf has its CatchHandler @ 00805588 */
      local_d0 = (float *)FUN_0068b3fc(0x40);
      local_c0 = local_d0 + 0x10;
      uVar14 = 1;
      local_c8 = local_d0;
      do {
        lVar13 = *param_3;
        lVar7 = *param_2;
        uVar10 = uVar14 & 3;
        pfVar6 = (float *)(lVar7 + uVar10 * 8);
        if (lVar13 != param_3[1]) {
          lVar8 = lVar13 + (uVar14 - 1) * 0x10;
          fVar16 = *(float *)(lVar8 + 8);
          if ((((fVar16 < -1e-06) || (1e-06 < fVar16)) ||
              (fVar16 = *(float *)(lVar13 + (uVar14 - 1) * 0x10 + 0xc), fVar16 < -1e-06)) ||
             (1e-06 < fVar16)) {
            lVar2 = lVar13 + uVar10 * 0x10;
            fVar16 = *(float *)(lVar2 + 8);
                    /* try { // try from 008050b8 to 008050bf has its CatchHandler @ 008055b0 */
            if ((((fVar16 < -1e-06) || (1e-06 < fVar16)) ||
                ((fVar16 = *(float *)(lVar13 + uVar10 * 0x10 + 0xc), fVar16 < -1e-06 ||
                 (1e-06 < fVar16)))) &&
               (uVar11 = FUN_00815b94(lVar8,lVar2,&local_118), pfVar5 = local_c8, pfVar4 = local_d0,
               (uVar11 & 1) != 0)) {
              fVar17 = *(float *)(lVar7 + uVar10 * 8 + 4);
              fVar16 = *pfVar6;
              fVar21 = (float)local_118 - (fVar20 * fVar16 - fVar15 * fVar17);
              fVar16 = local_118._4_4_ - (fVar15 + fVar16 * fVar20 * fVar17);
              if (local_c8 < local_c0) {
                *local_c8 = fVar21;
                local_c8[1] = fVar16;
                local_c8 = local_c8 + 2;
              }
              else {
                lVar13 = (long)local_c8 - (long)local_d0 >> 3;
                uVar11 = lVar13 + 1;
                if (uVar11 >> 0x3d != 0) {
                    /* try { // try from 0080555c to 00805563 has its CatchHandler @ 008055a8 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_d0);
                }
                uVar9 = (long)local_c0 - (long)local_d0 >> 2;
                if (uVar11 <= uVar9) {
                  uVar11 = uVar9;
                }
                if (0xffffffffffffffe < (ulong)((long)local_c0 - (long)local_d0 >> 3)) {
                  uVar11 = 0x1fffffffffffffff;
                }
                if (uVar11 == 0) {
                  lVar8 = 0;
                }
                else {
                  if (uVar11 >> 0x3d != 0) {
                    /* try { // try from 0080556c to 00805577 has its CatchHandler @ 008055a8 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00805150 to 00805153 has its CatchHandler @ 00805590 */
                  lVar8 = FUN_0068b3fc(uVar11 << 3);
                }
                local_c8 = (float *)(lVar8 + lVar13 * 8);
                *local_c8 = fVar21;
                local_c8[1] = fVar16;
                pfVar1 = local_c8;
                pfVar3 = pfVar5;
                while (pfVar5 != pfVar4) {
                  pfVar1[-2] = pfVar5[-2];
                  pfVar1[-1] = pfVar5[-1];
                  pfVar1 = pfVar1 + -2;
                  pfVar5 = pfVar5 + -2;
                  pfVar3 = local_d0;
                }
                local_c0 = (float *)(lVar8 + uVar11 * 8);
                local_c8 = local_c8 + 2;
                local_d0 = pfVar1;
                if (pfVar3 != (float *)0x0) {
                  free(pfVar3);
                }
              }
            }
          }
        }
        lVar13 = *param_4;
        if (lVar13 != param_4[1]) {
          lVar8 = lVar13 + (uVar14 - 1) * 0x10;
          fVar16 = *(float *)(lVar8 + 8);
          if (((fVar16 < -1e-06) || (1e-06 < fVar16)) ||
             ((fVar16 = *(float *)(lVar13 + (uVar14 - 1) * 0x10 + 0xc), fVar16 < -1e-06 ||
              (1e-06 < fVar16)))) {
            lVar2 = lVar13 + uVar10 * 0x10;
            fVar16 = *(float *)(lVar2 + 8);
                    /* try { // try from 0080524c to 00805253 has its CatchHandler @ 008055b4 */
            if (((((fVar16 < -1e-06) || (1e-06 < fVar16)) ||
                 (fVar16 = *(float *)(lVar13 + uVar10 * 0x10 + 0xc), fVar16 < -1e-06)) ||
                (1e-06 < fVar16)) &&
               (uVar11 = FUN_00815b94(lVar8,lVar2,&local_118), pfVar5 = local_c8, pfVar4 = local_d0,
               (uVar11 & 1) != 0)) {
              fVar17 = *(float *)(lVar7 + uVar10 * 8 + 4);
              fVar16 = *pfVar6;
              fVar21 = (float)local_118 - (fVar20 * fVar16 - fVar15 * fVar17);
              fVar16 = local_118._4_4_ - (fVar15 + fVar16 * fVar20 * fVar17);
              if (local_c8 < local_c0) {
                *local_c8 = fVar21;
                local_c8[1] = fVar16;
                local_c8 = local_c8 + 2;
              }
              else {
                lVar13 = (long)local_c8 - (long)local_d0 >> 3;
                uVar10 = lVar13 + 1;
                if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00805564 to 0080556b has its CatchHandler @ 008055a4 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_d0);
                }
                uVar11 = (long)local_c0 - (long)local_d0 >> 2;
                if (uVar10 <= uVar11) {
                  uVar10 = uVar11;
                }
                if (0xffffffffffffffe < (ulong)((long)local_c0 - (long)local_d0 >> 3)) {
                  uVar10 = 0x1fffffffffffffff;
                }
                if (uVar10 == 0) {
                  lVar7 = 0;
                }
                else {
                  if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00805578 to 00805583 has its CatchHandler @ 008055a4 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 008052d4 to 008052d7 has its CatchHandler @ 0080558c */
                  lVar7 = FUN_0068b3fc(uVar10 << 3);
                }
                local_c8 = (float *)(lVar7 + lVar13 * 8);
                *local_c8 = fVar21;
                local_c8[1] = fVar16;
                pfVar6 = local_c8;
                pfVar1 = pfVar5;
                while (pfVar5 != pfVar4) {
                  pfVar6[-2] = pfVar5[-2];
                  pfVar6[-1] = pfVar5[-1];
                  pfVar6 = pfVar6 + -2;
                  pfVar5 = pfVar5 + -2;
                  pfVar1 = local_d0;
                }
                local_c0 = (float *)(lVar7 + uVar10 * 8);
                local_c8 = local_c8 + 2;
                local_d0 = pfVar6;
                if (pfVar1 != (float *)0x0) {
                  free(pfVar1);
                }
              }
            }
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != 5);
      local_e8 = 0.0;
      fStack_e4 = 0.0;
      fStack_e0 = 0.0;
      uVar14 = (long)local_c8 - (long)local_d0 >> 3;
      if (1 < uVar14) {
        local_118 = PTR_DAT_019999b0 + 0x10;
        fStack_110 = SUB84(local_d0,0);
        uStack_10c = (undefined4)((ulong)local_d0 >> 0x20);
        uVar10 = (uVar14 * 0x32) / 100;
        if (uVar10 < 3) {
          uVar10 = 2;
        }
        local_b0 = local_b8;
        uStack_108 = (undefined4)uVar14;
        iStack_104 = (int)((long)local_c8 - (long)local_d0 >> 0x23);
                    /* try { // try from 008053a4 to 008053cb has its CatchHandler @ 00805584 */
        uVar14 = FUN_0178ace4(0x42c80000,&local_118,param_6,&local_d8,1,0x14,0,&local_b8);
        if ((uVar14 & 1) == 0) {
          local_e8 = 0.0;
          fStack_e4 = 0.0;
          fStack_e0 = 0.0;
          if ((ulong)((long)local_b0 - (long)local_b8 >> 2) < uVar10) goto LAB_0080548c;
        }
        pfVar6 = *(float **)(param_5 + 0x20);
        uVar18 = ((undefined8 *)*param_2)[3];
        uVar19 = *(undefined8 *)*param_2;
        fVar17 = (float)uVar18 - (float)uVar19;
        fVar21 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar19 >> 0x20);
        fVar20 = ((pfVar6[9] - pfVar6[3]) + pfVar6[6]) - *pfVar6;
        fVar15 = (((float)*(undefined8 *)(pfVar6 + 10) - (float)*(undefined8 *)(pfVar6 + 4)) +
                 (float)*(undefined8 *)(pfVar6 + 7)) - (float)*(undefined8 *)(pfVar6 + 1);
        fVar16 = (((float)((ulong)*(undefined8 *)(pfVar6 + 10) >> 0x20) -
                  (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20)) +
                 (float)((ulong)*(undefined8 *)(pfVar6 + 7) >> 0x20)) -
                 (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20);
        fStack_e0 = 1.0 / SQRT(fVar17 * fVar17 + fVar21 * fVar21);
        fVar20 = SQRT(fVar20 + fVar20 * fVar15 * fVar15 + fVar16 * fVar16) * 0.25;
        local_e8 = fVar20 * local_d8 * fStack_e0;
        fStack_e4 = fVar20 * 0.0 * fStack_e0;
        fStack_e0 = fVar20 * fStack_d4 * fStack_e0;
      }
LAB_0080548c:
      local_f8 = -local_9c;
      local_fc = 0;
      uStack_f4 = 0;
      uStack_ec = 0;
      uStack_dc = 0x3f800000;
      local_118 = (undefined *)(ulong)(uint)local_a0;
      fStack_110 = local_9c;
      fStack_f0 = local_a0;
      iStack_104 = (int)_UNK_0040e638;
      uStack_100 = (uint)((ulong)_UNK_0040e638 >> 0x20);
      uStack_10c = (undefined4)_DAT_0040e630;
      uStack_108 = (undefined4)((ulong)_DAT_0040e630 >> 0x20);
      param_7[5] = (ulong)(uint)local_a0;
      param_7[4] = (ulong)(uint)local_f8;
      param_7[7] = CONCAT44(0x3f800000,fStack_e0);
      param_7[6] = CONCAT44(fStack_e4,local_e8);
      param_7[1] = CONCAT44(uStack_10c,local_9c);
      *param_7 = local_118;
      param_7[3] = (ulong)uStack_100;
      param_7[2] = CONCAT44(iStack_104,uStack_108);
      if (local_d0 != (float *)0x0) {
        local_c8 = local_d0;
        free(local_d0);
      }
      uVar12 = 1;
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_98 != (float *)0x0) {
LAB_00804f70:
      local_90 = local_98;
      free(local_98);
    }
  }
  return uVar12;
}


