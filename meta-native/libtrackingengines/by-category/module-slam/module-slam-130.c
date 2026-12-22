// module-slam part 130 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cfe34c  FUN_00cfe34c  [none]
//   00d00150  FUN_00d00150  [none]
//   00d002b8  FUN_00d002b8  [none]
//   00d0050c  FUN_00d0050c  [none]
//   00d006d0  FUN_00d006d0  [none]
//   00d00fa4  FUN_00d00fa4  [none]
//   00d0115c  FUN_00d0115c  [none]
//   00d013d4  FUN_00d013d4  [none]
//   00d01514  FUN_00d01514  [none]
//   00d017dc  FUN_00d017dc  [none]
//   00d019d0  FUN_00d019d0  [none]
//   00d01df8  FUN_00d01df8  [none]
//   00d01f1c  FUN_00d01f1c  [none]
//   00d02054  FUN_00d02054  [none]
//   00d02250  FUN_00d02250  [none]
//   00d023d8  FUN_00d023d8  [none]
//   00d02650  FUN_00d02650  [none]
//   00d0277c  FUN_00d0277c  [none]
//   00d02f6c  FUN_00d02f6c  [none]
//   00d03b28  FUN_00d03b28  [none]
//   00d03d14  FUN_00d03d14  [none]
//   00d03ea8  FUN_00d03ea8  [none]
//   00d04600  FUN_00d04600  [none]
//   00d047e0  FUN_00d047e0  [none]
//   00d04ac0  FUN_00d04ac0  [none]
//   00d05440  FUN_00d05440  [none]
//   00d05600  FUN_00d05600  [none]
//   00d05670  FUN_00d05670  [none]
//   00d058c0  FUN_00d058c0  [none]
//   00d05ab4  FUN_00d05ab4  [none]
//   00d05b88  FUN_00d05b88  [none]
//   00d05c90  FUN_00d05c90  [none]
//   00d05d20  FUN_00d05d20  [none]
//   00d05fb8  FUN_00d05fb8  [none]
//   00d0618c  FUN_00d0618c  [none]

// ==== 00cfe34c  FUN_00cfe34c  size=7272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00cfe34c(float *param_1,long param_2,ulong param_3,uint *param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,long param_9,undefined8 param_10,
                 long param_11,undefined1 (*param_12) [16],float *param_13,int *param_14,
                 long param_15,long param_16)

{
  bool bVar1;
  float *pfVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 **ppuVar15;
  float *pfVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  bool bVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  ulong uVar26;
  uint *puVar27;
  long lVar28;
  float *pfVar29;
  undefined8 **ppuVar30;
  undefined8 **ppuVar31;
  uint *puVar32;
  undefined8 **ppuVar33;
  float *pfVar34;
  int iVar35;
  uint *puVar36;
  ulong uVar37;
  undefined1 *puVar38;
  float *pfVar39;
  float *pfVar40;
  ulong uVar41;
  uint uVar42;
  int iVar43;
  float *pfVar45;
  float *pfVar46;
  undefined8 *puVar47;
  float *pfVar48;
  uint uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  undefined4 uVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar55 [16];
  undefined8 uVar54;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  undefined8 uVar67;
  int iVar71;
  int iVar72;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  int iVar73;
  float fVar74;
  undefined8 uVar75;
  undefined1 auVar76 [16];
  float fVar77;
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  float fVar83;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  double dVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined8 uVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  undefined8 uVar98;
  undefined8 *puVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  int local_6fc;
  undefined8 local_640;
  undefined8 uStack_638;
  float local_630;
  float fStack_62c;
  int local_5c0;
  undefined8 local_5b0;
  float local_54c;
  float local_548;
  float local_544;
  undefined8 **local_540;
  undefined8 **ppuStack_538;
  undefined8 *local_530;
  undefined8 *local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  float local_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  float local_4b0;
  float fStack_4ac;
  float fStack_4a8;
  undefined4 uStack_4a4;
  float local_4a0;
  float fStack_49c;
  undefined8 **ppuStack_498;
  undefined8 local_490 [2];
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 *local_468 [2];
  undefined8 local_458;
  undefined8 *local_448 [3];
  float afStack_430 [36];
  long local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  long local_2f8;
  undefined8 **local_2f0;
  undefined8 **ppuStack_2e8;
  undefined8 **local_2e0;
  undefined1 (*local_2d0) [16];
  undefined1 auStack_2c8 [8];
  undefined8 local_2c0;
  float local_2b8;
  undefined8 *local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 **local_260;
  undefined8 local_258;
  undefined8 **local_250;
  undefined8 **local_248;
  undefined8 **local_240;
  undefined8 **local_238;
  undefined8 **ppuStack_230;
  undefined8 **local_228;
  float local_220;
  undefined1 auStack_21c [12];
  undefined8 **local_210;
  undefined8 **local_208;
  undefined8 uStack_1f8;
  undefined8 **local_1f0;
  undefined8 **local_1e8;
  undefined8 uStack_1e0;
  undefined8 **local_1d8;
  undefined8 **local_1c8;
  undefined8 **local_1c0;
  undefined8 **ppuStack_1b8;
  undefined8 **local_1b0;
  undefined8 **local_1a8;
  undefined8 **local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  undefined8 uStack_180;
  undefined8 **local_178;
  undefined8 uStack_170;
  undefined8 **local_168;
  float local_160 [4];
  undefined8 **local_150;
  float local_140;
  undefined8 uStack_13c;
  float fStack_134;
  undefined8 local_130;
  float local_128 [26];
  long local_c0;
  long local_a8;
  long lVar44;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  local_270._0_4_ = 0.0;
  uVar22 = FUN_00d002b8(param_12,&local_270);
  if (param_3 == 0) {
    uVar42 = 0;
  }
  else {
    uVar26 = param_3 * 0x10 - 0x10;
    if (uVar26 < 0x40) {
      uVar49 = 0;
      puVar27 = param_4;
    }
    else {
      uVar26 = (uVar26 >> 4) + 1;
      uVar37 = 4;
      if ((uVar26 & 3) != 0) {
        uVar37 = uVar26 & 3;
      }
      lVar28 = uVar26 - uVar37;
      puVar32 = param_4 + 8;
      uVar23 = 0;
      puVar27 = param_4 + lVar28 * 4;
      uVar67 = 0;
      do {
        puVar36 = puVar32 + -8;
        uVar75 = *(undefined8 *)puVar32;
        puVar20 = puVar32 + 4;
        puVar21 = puVar32 + -4;
        lVar28 = lVar28 + -4;
        puVar32 = puVar32 + 0x10;
        uVar67 = NEON_smax(uVar67,CONCAT44((int)*(undefined8 *)puVar20,(int)uVar75),4);
        uVar23 = NEON_smax(uVar23,CONCAT44((int)*(undefined8 *)puVar21,(int)*(undefined8 *)puVar36),
                           4);
      } while (lVar28 != 0);
      uVar23 = NEON_smax(uVar23,uVar67,4);
      uVar61 = (undefined4)((ulong)uVar23 >> 0x20);
      uVar23 = NEON_smax(uVar23,CONCAT44(uVar61,uVar61),4);
      uVar49 = (uint)uVar23;
    }
    do {
      puVar32 = puVar27 + 4;
      uVar42 = *puVar27;
      if ((int)*puVar27 <= (int)uVar49) {
        uVar42 = uVar49;
      }
      puVar27 = puVar32;
      uVar49 = uVar42;
    } while (param_4 + param_3 * 4 != puVar32);
  }
  param_1[0x37] = 0.0;
  param_1[0x38] = -1.0;
  param_1[0x35] = 0.0;
  param_1[0x36] = 0.0;
  param_1[0x3c] = 0.0;
  param_1[0x3d] = 0.0;
  param_1[0x3e] = 0.0;
  param_1[0x3f] = 0.0;
  pfVar46 = param_1 + 0x3a;
  pfVar46[0] = 0.0;
  pfVar46[1] = 0.0;
  uVar23 = *(undefined8 *)param_13;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_13 + 2);
  *(undefined8 *)param_1 = uVar23;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_13 + 4);
  fVar50 = param_13[6];
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[6] = fVar50;
                    /* try { // try from 00cfe4b0 to 00cfe4d7 has its CatchHandler @ 00cfffc8 */
  uVar23 = FUN_007f0050(param_2 + 8);
  plVar24 = (long *)FUN_016f173c(uVar23,((long)(param_3 << 0x20) >> 0x1f) + 0x28,8,&local_270,0);
  iVar43 = (int)param_3;
  lVar44 = (long)iVar43;
  *plVar24 = param_2;
  plVar24[1] = lVar44;
  auVar88._8_4_ = (float)uStack_268;
  auVar88._0_8_ = CONCAT44(local_270._4_4_,(float)local_270);
  auVar88._12_4_ = uStack_268._4_4_;
  plVar24[4] = (long)local_260;
  plVar24[3] = auVar88._8_8_;
  plVar24[2] = CONCAT44(local_270._4_4_,(float)local_270);
  lVar28 = *(long *)(param_1 + 0x3a);
  param_1[0x3e] = 0.0;
  param_1[0x3f] = 0.0;
  *(long **)(param_1 + 0x3a) = plVar24 + 5;
  if (lVar28 != 0) {
    auVar88 = *(undefined1 (*) [16])(lVar28 + -0x18);
    local_260 = *(undefined8 ***)(lVar28 + -8);
    uStack_268._0_4_ = auVar88._8_4_;
    uStack_268._4_4_ = auVar88._12_4_;
    local_270._0_4_ = auVar88._0_4_;
    local_270._4_4_ = auVar88._4_4_;
    lVar28 = *(long *)(lVar28 + -0x28);
    puVar99 = &local_270;
    do {
      puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cfe540 to 00cfe54f has its CatchHandler @ 00cffff8 */
      uVar23 = FUN_007f0050(lVar28 + 8);
      FUN_016f194c(uVar23,puVar99);
      puVar99 = puVar47;
    } while (puVar47 != (undefined8 *)0x0);
  }
  *(long *)(param_1 + 0x3c) = lVar44;
  *(long *)(param_1 + 0x3e) = lVar44;
  if (param_3 << 0x20 != 0) {
    lVar28 = 0;
    do {
      *(undefined2 *)(*(long *)pfVar46 + lVar28 * 2) = 0;
      lVar28 = lVar28 + 1;
    } while (iVar43 != lVar28);
  }
                    /* try { // try from 00cfe58c to 00cfe5af has its CatchHandler @ 00cfffc4 */
  uVar23 = FUN_007f0050(param_2 + 8);
  plVar24 = (long *)FUN_016f173c(uVar23,(long)(int)uVar42 * 4 + 0x28,8,&local_270,0);
  *plVar24 = param_2;
  plVar24[1] = (long)(int)uVar42;
  auVar81._8_4_ = (float)uStack_268;
  auVar81._0_8_ = CONCAT44(local_270._4_4_,(float)local_270);
  auVar81._12_4_ = uStack_268._4_4_;
  plVar24[4] = (long)local_260;
  pfVar2 = (float *)(plVar24 + 5);
  plVar24[3] = auVar81._8_8_;
  plVar24[2] = CONCAT44(local_270._4_4_,(float)local_270);
  if (0 < (int)uVar42) {
    pfVar29 = (float *)(param_14 + 2);
    uVar26 = (ulong)uVar42;
    if ((uVar42 < 8) ||
       ((pfVar2 < (float *)((long)param_14 + 9U) &&
        (pfVar29 < (float *)((long)plVar24 + uVar26 * 4 + 0x28))))) {
      uVar37 = 0;
    }
    else {
      fVar50 = *pfVar29;
      uVar37 = uVar26 & 0xfffffff8;
      pfVar45 = (float *)(plVar24 + 7);
      uVar41 = uVar37;
      iVar35 = _DAT_00414930;
      iVar71 = _UNK_00414934;
      iVar72 = _UNK_00414938;
      iVar73 = _UNK_0041493c;
      do {
        auVar91._0_4_ = iVar35 * 2 + 2;
        auVar91._4_4_ = iVar71 * 2 + 2;
        auVar91._8_4_ = iVar72 * 2 + 2;
        auVar91._12_4_ = iVar73 * 2 + 2;
        auVar86._0_4_ = iVar35 * 2 + 10;
        auVar86._4_4_ = iVar71 * 2 + 10;
        auVar86._8_4_ = iVar72 * 2 + 10;
        auVar86._12_4_ = iVar73 * 2 + 10;
        auVar81 = NEON_scvtf(auVar91,4);
        auVar88 = NEON_scvtf(auVar86,4);
        fVar62 = auVar81._0_4_;
        fVar63 = auVar81._4_4_;
        fVar64 = auVar81._8_4_;
        fVar65 = auVar81._12_4_;
        fVar51 = auVar88._0_4_;
        auVar76._8_4_ = auVar88._4_4_;
        fVar52 = auVar88._8_4_;
        auVar82._8_4_ = auVar88._12_4_;
        iVar35 = iVar35 + 8;
        iVar71 = iVar71 + 8;
        iVar72 = iVar72 + 8;
        iVar73 = iVar73 + 8;
        uVar41 = uVar41 - 8;
        *pfVar45 = fVar64 + SQRT(fVar64 + fVar64) * fVar50;
        pfVar45[1] = fVar65 + SQRT(fVar65 + fVar65) * fVar50;
        pfVar45[-4] = fVar62 + SQRT(fVar62 + fVar62) * fVar50;
        pfVar45[-3] = fVar63 + SQRT(fVar63 + fVar63) * fVar50;
        pfVar45[4] = fVar52 + SQRT(fVar52 + fVar52) * fVar50;
        pfVar45[5] = auVar82._8_4_ + SQRT(auVar82._8_4_ + auVar82._8_4_) * fVar50;
        *pfVar45 = fVar51 + SQRT(fVar51 + fVar51) * fVar50;
        pfVar45[1] = auVar76._8_4_ + SQRT(auVar76._8_4_ + auVar76._8_4_) * fVar50;
        pfVar45 = pfVar45 + 8;
      } while (uVar41 != 0);
      if (uVar37 == uVar26) goto LAB_00cfe658;
    }
    iVar35 = (int)uVar37 * 2;
    lVar28 = uVar26 - uVar37;
    pfVar45 = (float *)((long)plVar24 + uVar37 * 4 + 0x28);
    do {
      iVar35 = iVar35 + 2;
      fVar50 = (float)iVar35;
      lVar28 = lVar28 + -1;
      *pfVar45 = SQRT(fVar50 + fVar50) + *pfVar29 * fVar50;
      pfVar45 = pfVar45 + 1;
    } while (lVar28 != 0);
  }
LAB_00cfe658:
  lVar28 = (long)(int)(uVar42 * 2 + 3);
                    /* try { // try from 00cfe674 to 00cfe687 has its CatchHandler @ 00cfffbc */
  FUN_00d0050c(&local_2d0,param_2,lVar28,8);
  local_2e0 = *(undefined8 ***)local_2d0[1];
  ppuStack_2e8 = SUB168(*local_2d0,8);
  local_2f0 = SUB168(*local_2d0,0);
                    /* try { // try from 00cfe6a0 to 00cfe6b3 has its CatchHandler @ 00cfffb4 */
  FUN_00d00fa4(&local_2f8,param_2,lVar28,1);
  if (0 < *param_14) {
    uVar42 = 0;
    local_6fc = 0;
    bVar1 = true;
    do {
      param_1[0x36] = 0.0;
      param_1[0x37] = 0.0;
      param_1[0x35] = 0.0;
      fVar96 = param_1[4];
      fVar95 = param_1[5];
      fVar51 = -(float)*(undefined8 *)param_1;
      fVar62 = -(float)((ulong)*(undefined8 *)param_1 >> 0x20);
      fVar64 = -param_1[2];
      fVar93 = param_1[6];
      uStack_388 = *(undefined8 *)(*param_12 + 8);
      local_390 = *(undefined8 *)*param_12;
      local_378 = *(undefined8 *)(param_12[1] + 8);
      uStack_380 = *(undefined8 *)param_12[1];
      fVar63 = param_1[3];
      uStack_358 = *(undefined8 *)(param_12[3] + 8);
      local_360 = *(undefined8 *)param_12[3];
      local_348 = *(undefined8 *)(param_12[4] + 8);
      uStack_350 = *(undefined8 *)param_12[4];
      uStack_368 = *(undefined8 *)(param_12[2] + 8);
      local_370 = *(undefined8 *)param_12[2];
      auVar68._0_4_ = fVar51 * fVar51;
      auVar68._4_4_ = fVar62 * fVar62;
      auVar68._8_4_ = fVar64 * fVar64;
      auVar68._12_4_ = fVar63 * fVar63;
      auVar88 = NEON_ext(auVar68,auVar68,8,1);
      fVar50 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar88._0_4_ + auVar88._4_4_);
      uStack_318 = *(undefined8 *)(param_12[7] + 8);
      local_320 = *(undefined8 *)param_12[7];
      local_308 = *(undefined8 *)(param_12[8] + 8);
      uStack_310 = *(undefined8 *)param_12[8];
      uStack_338 = *(undefined8 *)(param_12[5] + 8);
      uStack_340 = *(undefined8 *)param_12[5];
      uStack_328 = *(undefined8 *)(param_12[6] + 8);
      local_330 = *(undefined8 *)param_12[6];
      fVar51 = fVar51 / fVar50;
      fVar62 = fVar62 / fVar50;
      fVar64 = fVar64 / fVar50;
      fVar63 = fVar63 / fVar50;
      auVar76._8_4_ = param_13[3];
      auVar82._8_4_ = param_13[4];
      fVar65 = *param_13;
      auVar5._4_4_ = fVar62;
      auVar5._0_4_ = fVar51;
      auVar5._8_4_ = fVar64;
      auVar5._12_4_ = fVar63;
      auVar6._4_4_ = fVar62;
      auVar6._0_4_ = fVar51;
      auVar6._8_4_ = fVar64;
      auVar6._12_4_ = fVar63;
      auVar88 = NEON_ext(auVar5,auVar6,8,1);
      fVar50 = (float)*(undefined8 *)(param_13 + 1);
      fVar79 = (float)((ulong)*(undefined8 *)(param_13 + 1) >> 0x20);
      auVar7._4_4_ = fVar62;
      auVar7._0_4_ = fVar51;
      auVar7._8_4_ = fVar64;
      auVar7._12_4_ = fVar63;
      auVar8._4_4_ = fVar62;
      auVar8._0_4_ = fVar51;
      auVar8._8_4_ = fVar64;
      auVar8._12_4_ = fVar63;
      auVar81 = NEON_ext(auVar7,auVar8,4,1);
      dVar87 = (double)CONCAT44(fVar62 * auVar76._8_4_ + fVar50 * fVar63 + fVar79 * fVar51,
                                fVar51 * auVar76._8_4_ + fVar65 * fVar63 + fVar50 * auVar88._0_4_) -
               (double)CONCAT44(fVar65 * auVar81._4_4_,fVar79 * auVar81._0_4_);
      fVar52 = (auVar76._8_4_ * fVar64 + fVar79 * fVar63 + fVar65 * fVar62) - fVar50 * fVar51;
      fVar84 = ((auVar76._8_4_ * fVar63 - fVar65 * fVar51) - fVar50 * fVar62) - fVar79 * fVar64;
      fVar79 = SUB84(dVar87,0);
      auVar55._0_4_ = fVar79 * fVar79;
      fVar83 = (float)((ulong)dVar87 >> 0x20);
      auVar55._4_4_ = fVar83 * fVar83;
      auVar55._8_4_ = fVar52 * fVar52;
      auVar55._12_4_ = fVar84 * fVar84;
      auVar88 = NEON_ext(auVar55,auVar55,8,1);
      fVar50 = SQRT(auVar55._0_4_ + auVar55._4_4_ + auVar88._0_4_ + auVar88._4_4_);
      fVar79 = fVar79 / fVar50;
      fVar83 = fVar83 / fVar50;
      fVar52 = fVar52 / fVar50;
      fVar84 = fVar84 / fVar50;
      auVar76._8_4_ = param_13[5];
      fVar65 = param_13[6];
      fVar50 = fVar79 * fVar79 + fVar52 * fVar52 + fVar83 * fVar83;
      local_5b0 = (undefined8 *)CONCAT44(fVar84,fVar52);
      if (9.9999994e-11 <= fVar50) {
        if (1e-05 <= ABS(fVar84)) {
          fVar84 = atanf(SQRT(fVar50) / fVar84);
          fVar84 = fVar84 + fVar84;
        }
        else if (fVar84 <= 0.0) {
          fVar84 = -3.1415927;
        }
        else {
          fVar84 = 3.1415927;
        }
        fVar84 = fVar84 / SQRT(fVar50);
      }
      else {
        fVar84 = 2.0 / fVar84 + (fVar50 * -0.6666667) / (fVar84 * fVar84 * fVar84);
      }
      uVar67 = *(undefined8 *)(param_12[1] + 8);
      uVar75 = *(undefined8 *)param_12[2];
      auVar88 = *param_12;
      uVar100 = *(undefined8 *)param_12[5];
      uVar98 = *(undefined8 *)(param_12[4] + 8);
      uVar92 = *(undefined8 *)param_12[1];
      uVar9 = *(undefined8 *)param_12[3];
      uVar10 = *(undefined8 *)(param_12[3] + 8);
      uVar102 = *(undefined8 *)(param_12[2] + 8);
      uVar23 = *(undefined8 *)param_12[4];
      uVar101 = *(undefined8 *)(param_12[5] + 8);
      uVar11 = *(undefined8 *)param_12[6];
      uVar12 = *(undefined8 *)(param_12[6] + 8);
      uVar13 = *(undefined8 *)(param_12[7] + 8);
      uVar14 = *(undefined8 *)param_12[8];
      uVar53 = *(undefined8 *)param_12[7];
      uVar54 = *(undefined8 *)(param_12[8] + 8);
      local_c0 = 0;
      local_3a0 = 0;
      if (param_8 != 0) {
        fVar106 = fVar93 * fVar51 - fVar96 * fVar64;
        fVar50 = fVar96 * fVar62 - fVar95 * fVar51;
        fVar104 = fVar95 * fVar64 - fVar93 * fVar62;
        fVar106 = fVar106 + fVar106;
        fVar50 = fVar50 + fVar50;
        fVar104 = fVar104 + fVar104;
        lVar44 = 0;
        fVar103 = (fVar64 * fVar104 - fVar51 * fVar50) + (fVar63 * fVar106 - fVar95);
        fVar105 = (fVar63 * fVar104 - fVar96) + (fVar62 * fVar50 - fVar64 * fVar106);
        fVar50 = (fVar51 * fVar106 - fVar62 * fVar104) + (fVar63 * fVar50 - fVar93);
        pfVar29 = (float *)(param_9 + 0xc);
        lVar28 = param_8 << 5;
        do {
          lVar17 = local_3a0;
          fVar111 = pfVar29[-1];
          fVar108 = *pfVar29;
          fVar107 = pfVar29[-3];
          fVar109 = pfVar29[-2];
          fVar80 = fVar107 * fVar103 - fVar109 * fVar105;
          fVar74 = fVar109 * fVar50 - fVar111 * fVar103;
          fVar77 = fVar111 * fVar105 - fVar107 * fVar50;
          fVar80 = fVar80 + fVar80;
          fVar94 = (fVar109 + fVar64 * (fVar107 + fVar63 * fVar108 * fVar51)) - fVar111 * fVar62;
          fVar104 = (fVar51 + fVar111 * (fVar63 + fVar109 * fVar108 * fVar62)) - fVar64 * fVar107;
          fVar74 = fVar74 + fVar74;
          fVar77 = fVar77 + fVar77;
          fVar97 = ((fVar108 * fVar63 - fVar107 * fVar51) - fVar62 * fVar109) - fVar111 * fVar64;
          fVar66 = (fVar107 + fVar62 * (fVar108 + fVar64 * fVar63 * fVar111)) - fVar109 * fVar51;
          fVar106 = pfVar29[2];
          fVar110 = pfVar29[3];
          auVar78._0_4_ = fVar94 * fVar94;
          auVar78._4_4_ = fVar104 * fVar104;
          auVar78._8_4_ = fVar66 * fVar66;
          auVar78._12_4_ = fVar97 * fVar97;
          local_c0 = lVar44 + 1;
          *(float *)(&local_130 + lVar44 * 4) =
               pfVar29[1] + fVar108 + fVar74 * fVar105 + (fVar109 * fVar80 - fVar111 * fVar77);
          local_128[lVar44 * 8 + -1] =
               fVar106 + fVar108 + fVar77 * fVar103 + (fVar111 * fVar74 - fVar107 * fVar80);
          auVar81 = NEON_ext(auVar78,auVar78,8,1);
          fVar106 = SQRT(auVar78._0_4_ + auVar78._4_4_ + auVar81._0_4_ + auVar81._4_4_);
          local_128[lVar44 * 8] =
               fVar110 + (fVar107 * fVar77 - fVar109 * fVar74) + fVar108 + fVar80 * fVar50;
          *(float *)(&local_130 + lVar44 * 4) = fVar66 / fVar106;
          local_128[lVar44 * 8 + -1] = fVar97 / fVar106;
          (&local_140)[lVar44 * 8] = fVar94 / fVar106;
          *(float *)(&uStack_13c + lVar44 * 4) = fVar104 / fVar106;
          lVar44 = local_c0;
          local_3a0 = local_3a0 + 1;
          lVar28 = lVar28 + -0x20;
          fVar104 = local_160[local_c0 * 8];
          fVar106 = local_160[local_c0 * 8 + 1];
          fVar66 = local_160[local_c0 * 8 + 2];
          fVar74 = local_160[local_c0 * 8 + 3];
          pfVar29 = pfVar29 + 8;
          fVar80 = fVar106 + fVar106;
          fVar94 = fVar66 + fVar66;
          fVar97 = (fVar104 + fVar104) * fVar74;
          fVar77 = fVar104 * (fVar104 + fVar104);
          afStack_430[lVar17 * 9 + 2] = fVar104 * fVar94 - fVar80 * fVar74;
          afStack_430[lVar17 * 9 + 3] = fVar104 * fVar80 - fVar94 * fVar74;
          afStack_430[lVar17 * 9 + 6] = fVar104 * fVar94 + fVar80 * fVar74;
          afStack_430[lVar17 * 9 + 7] = fVar106 * fVar94 - fVar97;
          afStack_430[lVar17 * 9] = 1.0 - (fVar106 * fVar80 + fVar66 * fVar94);
          afStack_430[lVar17 * 9 + 1] = fVar104 * fVar80 + fVar94 * fVar74;
          afStack_430[lVar17 * 9 + 4] = 1.0 - (fVar77 + fVar66 * fVar94);
          afStack_430[lVar17 * 9 + 5] = fVar106 * fVar94 + fVar97;
          afStack_430[lVar17 * 9 + 8] = 1.0 - (fVar77 + fVar106 * fVar80);
        } while (lVar28 != 0);
      }
      if (bVar1) {
        fVar50 = (float)param_14[3];
      }
      else {
        fVar50 = (float)param_14[4] + *pfVar2;
      }
      auVar82._8_4_ = auVar82._8_4_ - fVar96;
      auVar76._8_4_ = auVar76._8_4_ - fVar95;
      fVar65 = fVar65 - fVar93;
      fVar79 = fVar79 * fVar84;
      fVar83 = fVar83 * fVar84;
      fVar52 = fVar52 * fVar84;
      uVar42 = uVar42 + (bVar1 ^ 1);
      uStack_638 = CONCAT44(auVar88._12_4_ * auVar82._8_4_ +
                            (float)((ulong)uVar75 >> 0x20) * auVar76._8_4_ +
                            (float)((ulong)uVar10 >> 0x20) * fVar65 +
                            (float)((ulong)uVar100 >> 0x20) * fVar79 +
                            (float)((ulong)uVar12 >> 0x20) * fVar83 +
                            (float)((ulong)uVar14 >> 0x20) * fVar52,
                            auVar88._8_4_ * auVar82._8_4_ + (float)uVar75 * auVar76._8_4_ +
                            (float)uVar10 * fVar65 + (float)uVar100 * fVar79 +
                            (float)uVar12 * fVar83 + (float)uVar14 * fVar52);
      local_630 = (float)uVar23 * fVar65 + (float)uVar102 * auVar76._8_4_ +
                  (float)uVar92 * auVar82._8_4_ +
                  (float)uVar54 * fVar52 + (float)uVar53 * fVar83 + (float)uVar101 * fVar79;
      fStack_62c = (float)((ulong)uVar23 >> 0x20) * fVar65 +
                   (float)((ulong)uVar102 >> 0x20) * auVar76._8_4_ +
                   (float)((ulong)uVar92 >> 0x20) * auVar82._8_4_ +
                   (float)((ulong)uVar54 >> 0x20) * fVar52 + (float)((ulong)uVar53 >> 0x20) * fVar83
                   + (float)((ulong)uVar101 >> 0x20) * fVar79;
      local_640 = CONCAT44(auVar88._4_4_ * auVar82._8_4_ +
                           (float)((ulong)uVar67 >> 0x20) * auVar76._8_4_ +
                           (float)((ulong)uVar9 >> 0x20) * fVar65 +
                           (float)((ulong)uVar98 >> 0x20) * fVar79 +
                           (float)((ulong)uVar11 >> 0x20) * fVar83 +
                           (float)((ulong)uVar13 >> 0x20) * fVar52,
                           auVar88._0_4_ * auVar82._8_4_ + (float)uVar67 * auVar76._8_4_ +
                           (float)uVar9 * fVar65 + (float)uVar98 * fVar79 + (float)uVar11 * fVar83 +
                           (float)uVar13 * fVar52);
      if (iVar43 < 1) {
        local_5c0 = 0;
        local_54c = 0.0;
      }
      else {
        uVar26 = 0;
        local_54c = 0.0;
        local_5c0 = 0;
        iVar35 = 0;
        do {
          if ((uVar42 < 2) || (*(short *)(*(long *)pfVar46 + uVar26 * 2) != 0)) {
            *(undefined2 *)(*(long *)pfVar46 + uVar26 * 2) = 0;
            iVar71 = param_14[8];
            uVar37 = *(ulong *)(param_4 + uVar26 * 4);
            if (uVar37 != 0) {
              iVar72 = 0;
              pfVar45 = (float *)(param_6 + uVar26 * 0xc);
              lVar44 = param_16 + uVar26 * 0x24;
              pfVar29 = (float *)(*(ulong *)((long)(param_4 + uVar26 * 4) + 8) + 0x10);
              lVar28 = uVar37 * 0x30;
              do {
                bVar3 = *(byte *)(pfVar29 + 4);
                uVar41 = (ulong)bVar3;
                auVar82._8_4_ = *(float *)(param_6 + uVar26 * 0xc + 8);
                uVar23 = *(undefined8 *)pfVar45;
                fVar79 = (&local_140)[uVar41 * 8];
                auVar76._8_4_ = (float)uVar23;
                fVar52 = (float)((ulong)uVar23 >> 0x20);
                fVar65 = (float)((ulong)(&uStack_13c)[uVar41 * 4] >> 0x20);
                fVar83 = (&fStack_134)[uVar41 * 8];
                fVar64 = (float)(&uStack_13c)[uVar41 * 4];
                dVar87 = (double)CONCAT44(fVar65 * auVar76._8_4_,fVar64 * auVar82._8_4_) -
                         (double)CONCAT44(auVar82._8_4_ * fVar79,fVar65 * fVar52);
                fVar63 = fVar79 * fVar52 - fVar64 * auVar76._8_4_;
                fVar63 = fVar63 + fVar63;
                fVar62 = SUB84(dVar87,0);
                fVar51 = (float)((ulong)dVar87 >> 0x20);
                fVar62 = fVar62 + fVar62;
                fVar51 = fVar51 + fVar51;
                dVar87 = (double)CONCAT44(fVar65 * fVar62,fVar64 * fVar63) -
                         (double)CONCAT44(fVar79 * fVar63,fVar65 * fVar51);
                local_2b8 = (fVar79 * fVar51 - fVar64 * fVar62) + fVar83 + fVar63 * auVar82._8_4_ +
                            local_128[uVar41 * 8];
                local_2c0 = (undefined8 *)
                            CONCAT44((float)((ulong)(&local_130)[uVar41 * 4] >> 0x20) +
                                     fVar52 + fVar51 * fVar83 + (float)((ulong)dVar87 >> 0x20),
                                     (float)(&local_130)[uVar41 * 4] +
                                     auVar76._8_4_ + fVar62 * fVar83 + SUB84(dVar87,0));
                    /* try { // try from 00cfee74 to 00cfee77 has its CatchHandler @ 00d00014 */
                fVar51 = (float)(**(code **)(**(long **)(param_11 + uVar41 * 8) + 0xa0))();
                if (0.0 < local_2b8) {
                  if ((float)local_2c0 + (float)local_2c0 * local_2c0._4_4_ * local_2c0._4_4_ <
                      fVar51 * local_2b8 * local_2b8) {
                    local_448[0] = &local_2c0;
                    plVar25 = *(long **)(param_11 + uVar41 * 8);
                    local_468[0] = &local_2a8;
                    local_458 = 2;
                    local_490[0] = 0;
                    uStack_478 = DAT_00412ae0._8_8_;
                    local_480 = (undefined8)DAT_00412ae0;
                    /* try { // try from 00cfeed8 to 00cfeeeb has its CatchHandler @ 00d00010 */
                    (**(code **)(*plVar25 + 0xe8))(&local_4a0,plVar25,local_448,local_468,local_490)
                    ;
                    ppuVar31 = local_2e0;
                    fVar62 = pfVar29[2];
                    fVar63 = pfVar29[3];
                    fVar52 = *pfVar29;
                    auVar82._8_4_ = pfVar29[1];
                    ppuStack_538 = ppuStack_2e8;
                    local_540 = local_2f0;
                    fVar95 = afStack_430[uVar41 * 9];
                    fVar103 = afStack_430[uVar41 * 9 + 1];
                    fVar83 = afStack_430[uVar41 * 9 + 2];
                    fVar93 = fVar52 + (float)local_2a8 * fVar62 * local_2a8._4_4_;
                    fVar51 = (float)local_2a8 + auVar82._8_4_ * local_2a8._4_4_ * fVar63;
                    auVar76._8_4_ = fVar52 + (float)local_2a0 * fVar62 * local_2a0._4_4_;
                    ppuVar30 = (undefined8 **)(long)iVar72;
                    fVar52 = -(fVar52 + (float)local_298 * fVar62 * local_298._4_4_);
                    ppuVar33 = (undefined8 **)
                               ((long)local_2f0 + (long)local_2e0 * (long)ppuVar30 * 4);
                    fStack_500 = 0.0;
                    fStack_4fc = 0.0;
                    local_508 = 0.0;
                    fStack_504 = 0.0;
                    *(float *)ppuVar33 =
                         (fVar83 * fVar52 - auVar76._8_4_ * fVar103) - fVar95 * fVar93;
                    fVar64 = auVar82._8_4_ + (float)local_2a0 * fVar63 * local_2a0._4_4_;
                    fVar62 = afStack_430[uVar41 * 9 + 3];
                    fVar65 = afStack_430[uVar41 * 9 + 4];
                    fVar79 = afStack_430[uVar41 * 9 + 5];
                    auVar82._8_4_ = -(auVar82._8_4_ + (float)local_298 * fVar63 * local_298._4_4_);
                    *(float *)((long)ppuVar33 + 4) =
                         (fVar79 * fVar52 - auVar76._8_4_ * fVar65) - fVar62 * fVar93;
                    fVar84 = afStack_430[uVar41 * 9 + 6];
                    fVar96 = afStack_430[uVar41 * 9 + 7];
                    fVar63 = afStack_430[uVar41 * 9 + 8];
                    pfVar48 = (float *)((long)ppuVar33 + (long)local_2e0 * 4);
                    *(float *)(ppuVar33 + 1) =
                         (fVar63 * fVar52 - auVar76._8_4_ * fVar96) - fVar84 * fVar93;
                    *pfVar48 = (fVar83 * auVar82._8_4_ - fVar64 * fVar103) - fVar95 * fVar51;
                    pfVar48[1] = (fVar79 * auVar82._8_4_ - fVar64 * fVar65) - fVar62 * fVar51;
                    pfVar48[2] = (fVar63 * auVar82._8_4_ - fVar64 * fVar96) - fVar84 * fVar51;
                    pfVar48 = (float *)((long)local_2f0 + ((long)local_2e0 * (long)ppuVar30 + 3) * 4
                                       );
                    *pfVar48 = *pfVar29 +
                               (pfVar29[-4] - local_4a0) * pfVar29[2] * (pfVar29[-3] - fStack_49c);
                    fVar51 = pfVar29[1] +
                             (pfVar29[-4] - local_4a0) * pfVar29[3] * (pfVar29[-3] - fStack_49c);
                    pfVar48[(long)local_2e0] = fVar51;
                    if (((char)iVar71 == '\0' || uVar37 < 2) ||
                       (fVar51 = *pfVar48 + *pfVar48 * fVar51 * fVar51, fVar51 <= fVar50)) {
LAB_00cfed7c:
                      iVar72 = iVar72 + 2;
                      *(ushort *)(*(long *)pfVar46 + uVar26 * 2) =
                           *(ushort *)(*(long *)pfVar46 + uVar26 * 2) |
                           (ushort)(1 << (ulong)(bVar3 & 0x1f));
                    }
                    else if (param_15 != 0) {
                      ppuStack_230 = ppuStack_2e8;
                      local_238 = local_2f0;
                      local_5b0[1] = 0;
                      *local_5b0 = 0;
                      ppuStack_1b8 = ppuStack_2e8;
                      local_1c0 = local_2f0;
                      uStack_180 = 0;
                      local_188 = (undefined8 **)0x0;
                      local_240 = local_2e0;
                      local_228 = local_2e0;
                      local_210 = (undefined8 **)0x0;
                      local_208 = local_2e0;
                      local_1f0 = local_2e0;
                      local_1c8 = local_2e0;
                      local_1b0 = local_2e0;
                      local_198 = (undefined8 **)0x0;
                      ppuStack_190 = local_2e0;
                      local_178 = local_2e0;
                    /* try { // try from 00cff100 to 00cff10f has its CatchHandler @ 00d00000 */
                      local_260 = ppuVar33;
                      local_250 = ppuVar33;
                      auStack_21c._4_8_ = ppuVar30;
                      local_1e8 = ppuVar33;
                      local_1d8 = ppuVar33;
                      local_1a0 = ppuVar30;
                      local_270 = (float *)lVar44;
                      uStack_268 = lVar44;
                      FUN_00d0115c(&local_4e0,&local_270,&local_2b0);
                      local_270 = (float *)&local_4e0;
                      local_260 = (undefined8 **)0x3;
                      local_250._0_5_ = (uint5)(uint)local_250;
                    /* try { // try from 00cff124 to 00cff12f has its CatchHandler @ 00d00004 */
                      FUN_00d013d4(&local_270,&local_4e0);
                      fVar52 = pfVar48[(long)ppuVar31];
                      auVar76._8_4_ = *pfVar48;
                      fVar62 = (*(float *)ppuVar33 +
                               auVar76._8_4_ *
                               *(float *)((long)ppuVar33 + (long)ppuVar31 * 4) * fVar52) /
                               (float)local_4e0;
                      auVar82._8_4_ =
                           ((auVar76._8_4_ +
                            *(float *)((long)ppuVar33 + 4) *
                            fVar52 * ((float *)((long)ppuVar33 + 4))[(long)ppuVar31]) -
                           local_4e0._4_4_ * fVar62) / (float)local_4d0;
                      auVar76._8_4_ =
                           ((auVar76._8_4_ +
                            *(float *)(ppuVar33 + 1) *
                            fVar52 * *(float *)((long)(ppuVar33 + 1) + (long)ppuVar31 * 4)) -
                           (fVar62 + (float)uStack_4d8 * auVar82._8_4_ * local_4d0._4_4_)) /
                           (float)local_4c0;
                      if (fVar51 - (fVar62 + fVar62 * (auVar82._8_4_ +
                                                      auVar82._8_4_ * auVar76._8_4_ * auVar76._8_4_)
                                   ) <= fVar50) goto LAB_00cfed7c;
                    }
                  }
                }
                lVar28 = lVar28 + -0x30;
                pfVar29 = pfVar29 + 0xc;
              } while (lVar28 != 0);
              if (iVar72 != 0) {
                if (param_15 != 0) {
                    /* try { // try from 00cff1ec to 00cff1f7 has its CatchHandler @ 00cfffe8 */
                  FUN_00d006d0(iVar72,param_16 + uVar26 * 0x24,local_2f8,&local_2f0);
                }
                ppuVar33 = (undefined8 **)(long)iVar72;
                fVar51 = *(float *)((long)local_2f0 + 0xc) * *(float *)((long)local_2f0 + 0xc);
                if (1 < iVar72) {
                  puVar38 = (undefined1 *)((long)ppuVar33 + -1);
                  pfVar29 = (float *)((long)local_2f0 + (long)((long)local_2e0 + 3) * 4);
                  do {
                    auVar76._8_4_ = *pfVar29;
                    puVar38 = puVar38 + -1;
                    pfVar29 = pfVar29 + (long)local_2e0;
                    fVar51 = auVar76._8_4_ + auVar76._8_4_ * fVar51;
                  } while (puVar38 != (undefined1 *)0x0);
                }
                iVar71 = iVar72;
                if (iVar72 < 0) {
                  iVar71 = iVar72 + 1;
                }
                iVar71 = iVar71 >> 1;
                auVar76._8_4_ = pfVar2[iVar71 + -1];
                if (bVar1) {
                  fVar52 = (float)param_14[3];
                }
                else {
                  fVar52 = auVar76._8_4_ + (float)param_14[4];
                }
                local_5c0 = local_5c0 + 1;
                local_54c = local_54c + SQRT(fVar51 / (float)iVar71);
                if (fVar51 <= fVar52) {
                  fVar52 = 1.0;
                  if (auVar76._8_4_ < fVar51) {
                    fVar52 = auVar76._8_4_ / fVar51;
                    param_1[0x37] = (float)((int)param_1[0x37] + 1);
                  }
                  iVar73 = iVar72;
                  if (2 < iVar72) {
                    iVar73 = 3;
                  }
                  ppuStack_498 = ppuStack_2e8;
                  local_4a0 = SUB84(local_2f0,0);
                  fStack_49c = (float)((ulong)local_2f0 >> 0x20);
                  param_1[0x35] = (float)((int)param_1[0x35] + 1);
                  param_1[0x36] = (float)((int)param_1[0x36] + iVar71);
                  auStack_21c._4_8_ = ppuStack_2e8;
                  local_1e8 = (undefined8 **)0x0;
                  uStack_1e0 = 0;
                  local_258 = CONCAT44(local_258._4_4_,fVar52);
                  local_250 = local_2f0;
                  local_238 = local_2f0;
                  local_228 = local_2e0;
                  local_210 = local_2e0;
                  *local_5b0 = 0;
                  local_5b0[1] = 0;
                  local_1f0 = local_2e0;
                  local_1d8 = local_2e0;
                  local_1c8 = local_2f0;
                  local_1b0 = local_2f0;
                  local_1a0 = local_2e0;
                  ppuStack_190 = ppuStack_2e8;
                  local_198 = local_2f0;
                  local_188 = local_2e0;
                  param_1[0x39] = (float)uVar26;
                  local_178 = (undefined8 **)0x0;
                  uStack_170 = 0;
                  local_168 = local_2e0;
                  local_160[0] = 0.0;
                  local_160[1] = 0.0;
                  local_160[2] = 0.0;
                  local_160[3] = 0.0;
                  local_150 = local_2e0;
                  local_260 = ppuVar33;
                  local_248 = ppuVar33;
                  ppuStack_230 = ppuVar33;
                  local_1c0 = ppuVar33;
                  local_1a8 = ppuVar33;
                  if ((undefined1 *)((long)ppuVar33 + -1) < (undefined1 *)0xb) {
                    lVar28 = uStack_268;
                    if (iVar72 < 1) {
                      local_4b0 = fVar52 * 0.0;
                      local_4e0 = CONCAT44(local_4b0,local_4b0);
                      local_4d0 = CONCAT44(local_4b0,local_4b0);
                      local_4c0 = (undefined8 **)CONCAT44(local_4b0,local_4b0);
                      fStack_4ac = local_4b0;
                      local_4a0 = local_4b0;
                      fStack_49c = local_4b0;
                      fVar51 = local_4b0;
                      auVar76._8_4_ = local_4b0;
                      auVar82._8_4_ = local_4b0;
                    }
                    else {
                      fVar51 = 0.0;
                      auVar76._8_4_ = 0.0;
                      auVar82._8_4_ = 0.0;
                      fVar62 = 0.0;
                      ppuVar31 = local_2f0;
                      ppuVar30 = ppuVar33;
                      do {
                        fVar63 = *(float *)ppuVar31;
                        pfVar29 = (float *)((long)ppuVar31 + 4);
                        ppuVar15 = ppuVar31 + 1;
                        pfVar48 = (float *)((long)ppuVar31 + 0xc);
                        ppuVar30 = (undefined8 **)((long)ppuVar30 + -1);
                        ppuVar31 = (undefined8 **)((long)ppuVar31 + (long)local_2e0 * 4);
                        fVar51 = fVar51 + fVar63 * fVar63;
                        auVar76._8_4_ = auVar76._8_4_ + *pfVar29 * fVar63;
                        auVar82._8_4_ = auVar82._8_4_ + *(float *)ppuVar15 * fVar63;
                        fVar62 = fVar62 + *pfVar48 * fVar63;
                      } while (ppuVar30 != (undefined8 **)0x0);
                      auVar56._0_8_ = CONCAT44(auVar76._8_4_ * fVar52,fVar51 * fVar52);
                      auVar56._8_4_ = auVar82._8_4_ * fVar52;
                      auVar56._12_4_ = fVar62 * fVar52;
                      pfVar29 = (float *)((long)local_2f0 + 4);
                      fVar51 = 0.0;
                      auVar76._8_4_ = 0.0;
                      auVar82._8_4_ = 0.0;
                      fVar62 = 0.0;
                      uStack_4d8 = auVar56._8_8_;
                      ppuVar31 = ppuVar33;
                      do {
                        pfVar48 = pfVar29 + -1;
                        fVar64 = *pfVar29;
                        pfVar16 = pfVar29 + 1;
                        pfVar34 = pfVar29 + 2;
                        fVar63 = *pfVar29;
                        pfVar29 = pfVar29 + (long)local_2e0;
                        ppuVar31 = (undefined8 **)((long)ppuVar31 + -1);
                        fVar51 = fVar51 + fVar63 * *pfVar48;
                        auVar76._8_4_ = auVar76._8_4_ + fVar63 * fVar64;
                        auVar82._8_4_ = auVar82._8_4_ + fVar63 * *pfVar16;
                        fVar62 = fVar62 + fVar63 * *pfVar34;
                      } while (ppuVar31 != (undefined8 **)0x0);
                      auVar76._0_8_ = CONCAT44(fVar52 * auVar76._8_4_,fVar52 * fVar51);
                      auVar76._8_4_ = fVar52 * auVar82._8_4_;
                      auVar76._12_4_ = fVar52 * fVar62;
                      ppuVar31 = local_2f0 + 1;
                      fVar51 = 0.0;
                      auVar82._8_4_ = 0.0;
                      fVar62 = 0.0;
                      fVar63 = 0.0;
                      uStack_4c8 = auVar76._8_8_;
                      ppuVar30 = ppuVar33;
                      do {
                        ppuVar15 = ppuVar31 + -1;
                        pfVar29 = (float *)((long)ppuVar31 + -4);
                        fVar65 = *(float *)ppuVar31;
                        pfVar48 = (float *)((long)ppuVar31 + 4);
                        fVar64 = *(float *)ppuVar31;
                        ppuVar31 = (undefined8 **)((long)ppuVar31 + (long)local_2e0 * 4);
                        ppuVar30 = (undefined8 **)((long)ppuVar30 + -1);
                        fVar51 = fVar51 + fVar64 * *(float *)ppuVar15;
                        auVar82._8_4_ = auVar82._8_4_ + fVar64 * *pfVar29;
                        fVar62 = fVar62 + fVar64 * fVar65;
                        fVar63 = fVar63 + fVar64 * *pfVar48;
                      } while (ppuVar30 != (undefined8 **)0x0);
                      auVar82._0_8_ =
                           (undefined8 **)CONCAT44(fVar52 * auVar82._8_4_,fVar52 * fVar51);
                      auVar82._8_4_ = fVar52 * fVar62;
                      auVar82._12_4_ = fVar52 * fVar63;
                      local_4b0 = 0.0;
                      fStack_4ac = 0.0;
                      local_4a0 = 0.0;
                      fStack_49c = 0.0;
                      uStack_4b8 = auVar82._8_8_;
                      ppuVar31 = local_2f0;
                      do {
                        ppuVar30 = ppuVar31 + 1;
                        puVar99 = *ppuVar31;
                        fVar51 = *(float *)((long)ppuVar31 + 0xc);
                        ppuVar33 = (undefined8 **)((long)ppuVar33 + -1);
                        ppuVar31 = (undefined8 **)((long)ppuVar31 + (long)local_2e0 * 4);
                        local_4b0 = local_4b0 + SUB84(puVar99,0) * fVar51;
                        fStack_4ac = fStack_4ac + (float)((ulong)puVar99 >> 0x20) * fVar51;
                        local_4a0 = local_4a0 + SUB84(*ppuVar30,0) * fVar51;
                        fStack_49c = fStack_49c + (float)((ulong)*ppuVar30 >> 0x20) * fVar51;
                      } while (ppuVar33 != (undefined8 **)0x0);
                      local_4b0 = fVar52 * local_4b0;
                      fStack_4ac = fVar52 * fStack_4ac;
                      local_4a0 = fVar52 * local_4a0;
                      fStack_49c = fVar52 * fStack_49c;
                      local_4e0 = auVar56._0_8_;
                      local_4d0 = auVar76._0_8_;
                      local_4c0 = auVar82._0_8_;
                      fVar51 = auVar56._8_4_;
                    }
                  }
                  else {
                    uStack_4b8 = 0;
                    local_4c0 = (undefined8 **)0x0;
                    fStack_4a8 = 0.0;
                    uStack_4a4 = 0;
                    local_4b0 = 0.0;
                    fStack_4ac = 0.0;
                    uStack_4d8 = 0;
                    local_4e0 = 0;
                    uStack_4c8 = 0;
                    local_4d0 = 0;
                    local_2a8 = (float *)CONCAT44(local_2a8._4_4_,0x3f800000);
                    /* try { // try from 00cff458 to 00cff46b has its CatchHandler @ 00cfffd4 */
                    local_220 = local_4a0;
                    FUN_00d01df8(&local_4e0,&local_270,&local_1c8,&local_2a8);
                    fVar51 = (float)uStack_4d8;
                    auVar76._8_4_ = (float)uStack_4c8;
                    auVar82._8_4_ = (float)uStack_4b8;
                    lVar28 = uStack_268;
                  }
                  uStack_268._0_4_ = fVar51;
                  uStack_268._4_4_ = (undefined4)((ulong)lVar28 >> 0x20);
                  uVar23 = *(undefined8 *)(param_6 + uVar26 * 0xc + 4);
                  uStack_520 = 3;
                  local_528 = (undefined8 *)0x3;
                  local_4f4 = param_1[4] - *pfVar45;
                  local_2a8 = &local_508;
                  local_4f0 = (float)*(undefined8 *)(param_1 + 5) - (float)uVar23;
                  fVar64 = (float)((ulong)*(undefined8 *)(param_1 + 5) >> 0x20) -
                           (float)((ulong)uVar23 >> 0x20);
                  local_508 = 0.0;
                  uStack_280 = _UNK_0040fbe8;
                  local_288 = _DAT_0040fbe0;
                  *(float *)((ulong)local_2a8 | 4) = fVar64;
                  fStack_500 = -local_4f0;
                  fStack_4fc = -fVar64;
                  local_250 = (undefined8 **)CONCAT44(local_250._4_4_,auVar76._8_4_);
                  fVar62 = SUB84(local_4c0,0);
                  fVar63 = (float)((ulong)local_4c0 >> 0x20);
                  local_238 = (undefined8 **)CONCAT44(local_238._4_4_,auVar82._8_4_);
                  local_4ec = -local_4f4;
                  fVar51 = (float)local_4d0;
                  fVar52 = (float)((ulong)local_4d0 >> 0x20);
                  local_530 = &local_270;
                  local_270._0_4_ = (float)local_4e0;
                  local_270._4_4_ = (float)((ulong)local_4e0 >> 0x20);
                  uStack_1f8 = CONCAT44((fVar63 * 0.0 - fVar52 * local_4f4) +
                                        local_270._4_4_ * local_4f0,
                                        (fVar62 * 0.0 - fVar51 * local_4f4) +
                                        (float)local_270 * local_4f0);
                  local_210 = (undefined8 **)
                              CONCAT44((fVar63 * local_4f4 + fVar52 * 0.0) -
                                       local_270._4_4_ * fVar64,
                                       (fVar62 * local_4f4 + fVar51 * 0.0) -
                                       (float)local_270 * fVar64);
                  local_220 = (float)uStack_268 +
                              (auVar76._8_4_ * fVar64 - auVar82._8_4_ * local_4f0) * 0.0;
                  local_228 = (undefined8 **)
                              CONCAT44((fVar52 * fVar64 - fVar63 * local_4f0) +
                                       local_270._4_4_ * 0.0,
                                       (fVar64 * fVar51 - fVar62 * local_4f0) +
                                       (float)local_270 * 0.0);
                  local_518 = 6;
                  local_4f8 = 0.0;
                  local_4e8 = 0.0;
                  local_208 = (undefined8 **)
                              CONCAT44(local_208._4_4_,
                                       (auVar76._8_4_ + local_4f4 * auVar82._8_4_ * 0.0) -
                                       (float)uStack_268 * fVar64);
                  local_1f0 = (undefined8 **)
                              CONCAT44(local_1f0._4_4_,
                                       (auVar82._8_4_ * 0.0 - local_4f4 * auVar76._8_4_) +
                                       (float)uStack_268 * local_4f0);
                  local_278 = 6;
                    /* try { // try from 00cff5e0 to 00cff5f7 has its CatchHandler @ 00cfffe4 */
                  local_540 = (undefined8 **)auStack_21c;
                  local_2a0 = &local_228;
                  local_290 = local_530;
                  local_258 = local_4d0;
                  local_240 = local_4c0;
                  FUN_00d01f1c(&local_540,&local_2a8,&local_2c0);
                  local_2c0 = &local_390;
                  local_540 = (undefined8 **)&local_2c0;
                  ppuStack_538 = &local_2b0;
                  local_530 = (undefined8 *)auStack_2c8;
                  local_528 = &local_2a8;
                  local_290 = (undefined8 *)0x0;
                  local_288 = 0;
                  uStack_280 = 6;
                    /* try { // try from 00cff638 to 00cff63f has its CatchHandler @ 00cfffe0 */
                  local_2b0 = &local_270;
                  local_2a8 = (float *)local_2c0;
                  local_298 = local_2c0;
                  FUN_00d02054(&local_540);
                  uVar23 = NEON_rev64(CONCAT44(fStack_4a8,fStack_4ac),4);
                  iVar35 = iVar73 + iVar35;
                  auVar69._0_8_ =
                       CONCAT44(fStack_4ac + local_640._4_4_,local_4b0 + (float)local_640);
                  auVar69._8_4_ = fStack_4a8 + (float)uStack_638;
                  auVar69._12_4_ =
                       local_4b0 + local_508 * (fStack_4ac * fStack_504 + fStack_4a8 * fStack_500) +
                       uStack_638._4_4_;
                  local_630 = local_630 +
                              local_4f4 * (float)uVar23 + local_4f8 * fStack_4ac +
                              fStack_4fc * local_4b0;
                  fStack_62c = fStack_62c +
                               local_4ec * (float)((ulong)uVar23 >> 0x20) + local_4e8 * fStack_4a8 +
                               local_4f0 * local_4b0;
                  uStack_638 = auVar69._8_8_;
                  local_640 = auVar69._0_8_;
                  if (param_14[7] <= iVar35) break;
                }
                else {
                  *(undefined2 *)(*(long *)pfVar46 + uVar26 * 2) = 0;
                }
              }
            }
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 != (param_3 & 0xffffffff));
      }
      if ((int)param_1[0x35] < 3 && ((uVar22 ^ 0xffffffff) & 1) == 0) {
LAB_00cffad0:
        lVar28 = local_2f8;
        local_2f8 = 0;
        if (lVar28 != 0) {
          auVar88 = *(undefined1 (*) [16])(lVar28 + -0x18);
          local_260 = (undefined8 **)*(undefined8 *)(lVar28 + -8);
          uStack_268._0_4_ = auVar88._8_4_;
          uStack_268._4_4_ = auVar88._12_4_;
          local_270._0_4_ = auVar88._0_4_;
          local_270._4_4_ = auVar88._4_4_;
          lVar28 = *(long *)(lVar28 + -0x28);
          puVar99 = &local_270;
          do {
            puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cffb00 to 00cffb0f has its CatchHandler @ 00cfffdc */
            uVar23 = FUN_007f0050(lVar28 + 8);
            FUN_016f194c(uVar23,puVar99);
            puVar99 = puVar47;
          } while (puVar47 != (undefined8 *)0x0);
        }
        pauVar18 = local_2d0;
        local_2d0 = (undefined1 (*) [16])0x0;
        if (pauVar18 != (undefined1 (*) [16])0x0) {
          auVar88 = *(undefined1 (*) [16])(pauVar18[-2] + 8);
          local_260 = (undefined8 **)*(undefined8 *)(pauVar18[-1] + 8);
          uStack_268._0_4_ = auVar88._8_4_;
          uStack_268._4_4_ = auVar88._12_4_;
          local_270._0_4_ = auVar88._0_4_;
          local_270._4_4_ = auVar88._4_4_;
          lVar28 = *(long *)(pauVar18[-3] + 8);
          puVar99 = &local_270;
          do {
            puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cffb48 to 00cffb57 has its CatchHandler @ 00cfffd8 */
            uVar23 = FUN_007f0050(lVar28 + 8);
            FUN_016f194c(uVar23,puVar99);
            puVar99 = puVar47;
          } while (puVar47 != (undefined8 *)0x0);
        }
        auVar88 = *(undefined1 (*) [16])(plVar24 + 2);
        local_260 = (undefined8 **)plVar24[4];
        uStack_268._0_4_ = auVar88._8_4_;
        uStack_268._4_4_ = auVar88._12_4_;
        local_270._0_4_ = auVar88._0_4_;
        local_270._4_4_ = auVar88._4_4_;
        lVar28 = *plVar24;
        puVar99 = &local_270;
        do {
          puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cffb8c to 00cffb9b has its CatchHandler @ 00cfffec */
          uVar23 = FUN_007f0050(lVar28 + 8);
          FUN_016f194c(uVar23,puVar99);
          puVar99 = puVar47;
        } while (puVar47 != (undefined8 *)0x0);
        goto LAB_00cfff6c;
      }
      local_270 = (float *)&local_390;
      local_260 = (undefined8 **)&DAT_00000006;
      local_250._0_5_ = (uint5)(uint)local_250;
                    /* try { // try from 00cff728 to 00cff733 has its CatchHandler @ 00cfffd0 */
      FUN_00d02250(&local_270,&local_390);
      if ((int)local_248 != 0) goto LAB_00cffad0;
      fVar83 = (float)((ulong)uStack_638 >> 0x20);
      fVar79 = (float)((ulong)local_640 >> 0x20);
      pfVar29 = local_270 + (long)local_260 * 4;
      pfVar34 = local_270 + (long)local_260 * 5;
      pfVar45 = local_270 + (long)local_260;
      pfVar48 = local_270 + (long)local_260 * 2;
      pfVar40 = pfVar48 + 1;
      auVar82._8_4_ = (float)local_640 / *local_270;
      pfVar16 = local_270 + (long)local_260 * 3;
      fVar63 = (fVar79 - auVar82._8_4_ * *pfVar45) / pfVar45[1];
      pfVar39 = pfVar16 + 2;
      fVar50 = ((float)uStack_638 - (auVar82._8_4_ + *pfVar48 * fVar63 * *pfVar40)) / pfVar48[2];
      fVar51 = (fVar83 - (auVar82._8_4_ + *pfVar16 * (fVar63 + pfVar16[1] * fVar50 * *pfVar39))) /
               pfVar16[3];
      fVar65 = (float)*(undefined8 *)pfVar29;
      auVar85._0_4_ = fVar65 * auVar82._8_4_;
      auVar85._4_4_ = (float)((ulong)*(undefined8 *)pfVar29 >> 0x20) * fVar63;
      auVar85._8_4_ = (float)*(undefined8 *)(pfVar29 + 2) * fVar50;
      auVar85._12_4_ = (float)((ulong)*(undefined8 *)(pfVar29 + 2) >> 0x20) * fVar51;
      auVar88 = NEON_ext(auVar85,auVar85,8,1);
      fVar93 = (float)*(undefined8 *)pfVar34;
      auVar89._0_4_ = auVar82._8_4_ * fVar93;
      auVar89._4_4_ = fVar63 * (float)((ulong)*(undefined8 *)pfVar34 >> 0x20);
      auVar89._8_4_ = fVar50 * (float)*(undefined8 *)(pfVar34 + 2);
      auVar89._12_4_ = fVar51 * (float)((ulong)*(undefined8 *)(pfVar34 + 2) >> 0x20);
      auVar81 = NEON_ext(auVar89,auVar89,8,1);
      auVar76._8_4_ =
           (local_630 - (auVar85._0_4_ + auVar85._4_4_ + auVar88._0_4_ + auVar88._4_4_)) /
           pfVar29[4];
      fVar52 = ((fStack_62c -
                (auVar76._8_4_ +
                pfVar34[4] * (auVar89._0_4_ + auVar89._4_4_ + auVar81._0_4_ + auVar81._4_4_))) /
               pfVar34[5]) / pfVar34[5];
      fVar62 = (auVar76._8_4_ - pfVar34[4] * fVar52) / pfVar29[4];
      fVar95 = (fVar51 - (fVar62 + pfVar29[3] * (pfVar29 + 3)[(long)local_260] * fVar52)) /
               pfVar16[3];
      fVar64 = (fVar50 - (*pfVar39 +
                         fVar95 * (fVar62 + pfVar39[(long)local_260] *
                                            fVar52 * pfVar39[(long)local_260 * 2]))) / pfVar48[2];
      fVar51 = (fVar63 - (*pfVar40 + fVar64 * fVar95 * pfVar16[1] +
                         fVar62 + pfVar40[(long)local_260 * 2] *
                                  fVar52 * pfVar40[(long)local_260 * 3])) / pfVar45[1];
      fVar63 = fVar62 + fVar62 * fVar52 * fVar52;
      fVar84 = param_1[6];
      fVar65 = (auVar82._8_4_ -
               (*pfVar45 + fVar51 * fVar64 * pfVar45[(long)local_260] +
               fVar95 + pfVar45[(long)local_260 * 2] * (fVar52 * fVar93 + fVar62 * fVar65))) /
               *local_270;
      fVar50 = fVar95 + fVar95 * fVar63;
      auVar76._8_4_ = (float)*(undefined8 *)(param_1 + 4) + fVar65;
      auVar82._8_4_ = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) + fVar51;
      *(ulong *)(param_1 + 4) = CONCAT44(auVar82._8_4_,auVar76._8_4_);
      param_1[6] = fVar64 + fVar84;
      if (9.9999994e-11 <= fVar50) {
        sincosf(SQRT(fVar50) * 0.5,&local_544,&local_548);
        fVar93 = local_544 / SQRT(fVar50);
        fVar50 = local_548;
      }
      else {
        fVar93 = fVar50 * fVar50 + (fVar50 + -0.010416667) * 0.00026041668;
        fVar50 = fVar50 * fVar50 + (fVar50 + -0.125) * 0.0026041667;
      }
      fVar104 = fVar95 * fVar93;
      fVar106 = fVar62 * fVar93;
      fVar66 = *param_1;
      fVar74 = param_1[1];
      fVar80 = param_1[2];
      fVar77 = param_1[3];
      fVar93 = fVar52 * fVar93;
      fVar96 = ((fVar50 * fVar77 - fVar104 * fVar66) - fVar74 * fVar106) - fVar80 * fVar93;
      fVar103 = (fVar106 + fVar80 * (fVar77 + fVar104 * fVar50 * fVar66)) - fVar74 * fVar93;
      fVar105 = (fVar93 + fVar66 * (fVar77 + fVar106 * fVar50 * fVar74)) - fVar80 * fVar104;
      fVar50 = (fVar104 + fVar74 * (fVar77 + fVar93 * fVar50 * fVar80)) - fVar66 * fVar106;
      auVar57._0_4_ = fVar103 * fVar103;
      auVar57._4_4_ = fVar105 * fVar105;
      auVar57._8_4_ = fVar50 * fVar50;
      auVar57._12_4_ = fVar96 * fVar96;
      auVar88 = NEON_ext(auVar57,auVar57,8,1);
      fVar93 = SQRT(auVar57._0_4_ + auVar57._4_4_ + auVar88._0_4_ + auVar88._4_4_);
      fVar96 = fVar96 / fVar93;
      param_1[4] = fVar50 / fVar93;
      param_1[5] = fVar96;
      *param_1 = fVar103 / fVar93;
      param_1[1] = fVar105 / fVar93;
      auVar90._0_4_ = fVar65 * fVar65;
      auVar90._4_4_ = fVar51 * fVar51;
      auVar90._8_4_ = fVar64 * fVar64;
      auVar90._12_4_ = fVar95 * fVar95;
      auVar88 = NEON_ext(auVar90,auVar90,8,1);
      if ((float)param_14[5] * (float)param_14[5] <=
          auVar90._0_4_ + auVar90._4_4_ + auVar88._0_4_ + auVar88._4_4_ + fVar63) {
        auVar70._0_4_ = (float)local_640 * fVar65;
        auVar70._4_4_ = fVar79 * fVar51;
        auVar70._8_4_ = (float)uStack_638 * fVar64;
        auVar70._12_4_ = fVar83 * fVar95;
        auVar88 = NEON_ext(auVar70,auVar70,8,1);
        bVar19 = fStack_62c + fVar52 * local_630 * fVar62 +
                 auVar70._0_4_ + auVar70._4_4_ + auVar88._0_4_ + auVar88._4_4_ < (float)param_14[6];
        if (!bVar1 && bVar19) goto LAB_00cffc20;
      }
      else {
        bVar19 = true;
        if (!bVar1) {
LAB_00cffc20:
          fVar62 = -(fVar103 / fVar93);
          *(undefined1 *)(param_1 + 0x34) = 1;
          fVar51 = -(fVar105 / fVar93);
          fVar52 = -(fVar50 / fVar93);
          *(ulong *)(param_1 + 8) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_13 + 4) >> 0x20) - auVar82._8_4_,
                        (float)*(undefined8 *)(param_13 + 4) - auVar76._8_4_);
          auVar58._0_4_ = fVar62 * fVar62;
          auVar58._4_4_ = fVar51 * fVar51;
          auVar58._8_4_ = fVar52 * fVar52;
          auVar58._12_4_ = fVar96 * fVar96;
          auVar88 = NEON_ext(auVar58,auVar58,8,1);
          param_1[10] = param_13[6] - (fVar64 + fVar84);
          auVar76._8_4_ = param_13[3];
          auVar82._8_4_ = *param_13;
          fVar50 = SQRT(auVar58._0_4_ + auVar58._4_4_ + auVar88._0_4_ + auVar88._4_4_);
          auVar59._0_4_ = fVar62 / fVar50;
          auVar59._4_4_ = fVar51 / fVar50;
          auVar59._8_4_ = fVar52 / fVar50;
          auVar59._12_4_ = fVar96 / fVar50;
          auVar88 = NEON_ext(auVar59,auVar59,8,1);
          fVar50 = (float)*(undefined8 *)(param_13 + 1);
          fVar52 = (float)((ulong)*(undefined8 *)(param_13 + 1) >> 0x20);
          auVar81 = NEON_ext(auVar59,auVar59,4,1);
          dVar87 = (double)CONCAT44(auVar59._4_4_ * auVar76._8_4_ + fVar50 * auVar59._12_4_ +
                                    fVar52 * auVar59._0_4_,
                                    auVar59._0_4_ * auVar76._8_4_ + auVar82._8_4_ * auVar59._12_4_ +
                                    fVar50 * auVar88._0_4_) -
                   (double)CONCAT44(auVar82._8_4_ * auVar81._4_4_,fVar52 * auVar81._0_4_);
          fVar51 = (auVar76._8_4_ * auVar59._8_4_ + fVar52 * auVar59._12_4_ +
                   auVar82._8_4_ * auVar59._4_4_) - fVar50 * auVar59._0_4_;
          auVar82._8_4_ =
               ((auVar76._8_4_ * auVar59._12_4_ - auVar82._8_4_ * auVar59._0_4_) -
               fVar50 * auVar59._4_4_) - fVar52 * auVar59._8_4_;
          auVar76._8_4_ = SUB84(dVar87,0);
          auVar60._0_4_ = auVar76._8_4_ * auVar76._8_4_;
          fVar52 = (float)((ulong)dVar87 >> 0x20);
          auVar60._4_4_ = fVar52 * fVar52;
          auVar60._8_4_ = fVar51 * fVar51;
          auVar60._12_4_ = auVar82._8_4_ * auVar82._8_4_;
          auVar88 = NEON_ext(auVar60,auVar60,8,1);
          fVar50 = SQRT(auVar60._0_4_ + auVar60._4_4_ + auVar88._0_4_ + auVar88._4_4_);
          auVar76._8_4_ = auVar76._8_4_ / fVar50;
          fVar52 = fVar52 / fVar50;
          fVar51 = fVar51 / fVar50;
          auVar82._8_4_ = auVar82._8_4_ / fVar50;
          fVar50 = auVar76._8_4_ * auVar76._8_4_ + fVar51 * fVar51 + fVar52 * fVar52;
          if (9.9999994e-11 <= fVar50) {
            if (1e-05 <= ABS(auVar82._8_4_)) {
              fVar62 = atanf(SQRT(fVar50) / auVar82._8_4_);
              fVar62 = fVar62 + fVar62;
              local_54c = auVar82._8_4_;
            }
            else if (auVar82._8_4_ <= 0.0) {
              fVar62 = -3.1415927;
            }
            else {
              fVar62 = 3.1415927;
            }
            fVar62 = fVar62 / SQRT(fVar50);
          }
          else {
            fVar62 = 2.0 / auVar82._8_4_ +
                     (fVar50 * -0.6666667) / (auVar82._8_4_ * auVar82._8_4_ * auVar82._8_4_);
          }
          param_1[0xd] = fVar51 * fVar62;
          *(ulong *)(param_1 + 0xb) = CONCAT44(fVar52 * fVar62,auVar76._8_4_ * fVar62);
          param_1[0x10] = (float)local_390;
          param_1[0x11] = 0.0;
          param_1[0x12] = 0.0;
          param_1[0x13] = 0.0;
          param_1[0x14] = 0.0;
          param_1[0x15] = 0.0;
          *(undefined8 *)(param_1 + 0x16) = local_378;
          param_1[0x18] = 0.0;
          param_1[0x19] = 0.0;
          param_1[0x1a] = 0.0;
          param_1[0x1b] = 0.0;
          *(undefined8 *)(param_1 + 0x24) = uStack_340;
          *(undefined8 *)(param_1 + 0x22) = local_348;
          param_1[0x1e] = (float)uStack_358;
          param_1[0x1f] = 0.0;
          param_1[0x20] = 0.0;
          param_1[0x26] = 0.0;
          param_1[0x27] = 0.0;
          fVar50 = param_1[0x35];
          *(undefined8 *)(param_1 + 0x2a) = uStack_328;
          *(undefined8 *)(param_1 + 0x28) = local_330;
          *(undefined8 *)(param_1 + 0x1c) = local_360;
          if ((int)fVar50 < 2) {
            fVar50 = 1.4013e-45;
          }
          *(undefined8 *)(param_1 + 0x32) = local_308;
          param_1[0x21] = 0.0;
          param_1[0x2c] = (float)local_320;
          param_1[0x2d] = 0.0;
          *(undefined8 *)(param_1 + 0x30) = uStack_310;
          *(undefined8 *)(param_1 + 0x2e) = uStack_318;
          param_1[0x38] = local_54c / (float)(int)fVar50;
          break;
        }
      }
      if ((bVar19 || bVar1 != true) ||
         ((float)local_5c0 <=
          (float)((int)param_1[0x35] - (int)param_1[0x37]) +
          (float)((int)param_1[0x35] - (int)param_1[0x37]))) {
        bVar1 = false;
      }
      else {
        bVar1 = local_6fc < param_14[1] + -1;
      }
      local_6fc = local_6fc + 1;
    } while (local_6fc < *param_14);
  }
  lVar28 = local_2f8;
  uVar22 = (int)param_1[0x39] + 1;
  if ((int)uVar22 < iVar43) {
    uVar26 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar22 << 1;
    iVar43 = ~(uint)param_1[0x39] + iVar43;
    do {
      iVar43 = iVar43 + -1;
      *(undefined2 *)(*(long *)pfVar46 + uVar26) = 0;
      uVar26 = uVar26 + 2;
    } while (iVar43 != 0);
  }
  local_2f8 = 0;
  if (lVar28 != 0) {
    auVar88 = *(undefined1 (*) [16])(lVar28 + -0x18);
    local_260 = (undefined8 **)*(undefined8 *)(lVar28 + -8);
    uStack_268._0_4_ = auVar88._8_4_;
    uStack_268._4_4_ = auVar88._12_4_;
    local_270._0_4_ = auVar88._0_4_;
    local_270._4_4_ = auVar88._4_4_;
    lVar28 = *(long *)(lVar28 + -0x28);
    puVar99 = &local_270;
    do {
      puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cffec8 to 00cffed7 has its CatchHandler @ 00cffff4 */
      uVar23 = FUN_007f0050(lVar28 + 8);
      FUN_016f194c(uVar23,puVar99);
      puVar99 = puVar47;
    } while (puVar47 != (undefined8 *)0x0);
  }
  pauVar18 = local_2d0;
  local_2d0 = (undefined1 (*) [16])0x0;
  if (pauVar18 != (undefined1 (*) [16])0x0) {
    auVar88 = *(undefined1 (*) [16])(pauVar18[-2] + 8);
    local_260 = (undefined8 **)*(undefined8 *)(pauVar18[-1] + 8);
    uStack_268._0_4_ = auVar88._8_4_;
    uStack_268._4_4_ = auVar88._12_4_;
    local_270._0_4_ = auVar88._0_4_;
    local_270._4_4_ = auVar88._4_4_;
    lVar28 = *(long *)(pauVar18[-3] + 8);
    puVar99 = &local_270;
    do {
      puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cfff10 to 00cfff1f has its CatchHandler @ 00cffff0 */
      uVar23 = FUN_007f0050(lVar28 + 8);
      FUN_016f194c(uVar23,puVar99);
      puVar99 = puVar47;
    } while (puVar47 != (undefined8 *)0x0);
  }
  auVar88 = *(undefined1 (*) [16])(plVar24 + 2);
  local_260 = (undefined8 **)plVar24[4];
  uStack_268._0_4_ = auVar88._8_4_;
  uStack_268._4_4_ = auVar88._12_4_;
  local_270._0_4_ = auVar88._0_4_;
  local_270._4_4_ = auVar88._4_4_;
  lVar28 = *plVar24;
  puVar99 = &local_270;
  do {
    puVar47 = (undefined8 *)puVar99[2];
                    /* try { // try from 00cfff54 to 00cfff63 has its CatchHandler @ 00cffffc */
    uVar23 = FUN_007f0050(lVar28 + 8);
    FUN_016f194c(uVar23,puVar99);
    puVar99 = puVar47;
  } while (puVar47 != (undefined8 *)0x0);
LAB_00cfff6c:
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d00150  FUN_00d00150  size=360

void FUN_00d00150(long *param_1,undefined8 *param_2,long param_3,undefined1 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  float fVar10;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * 0x5555555555555556;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x30);
  }
  fVar10 = *(float *)(param_3 + 8);
  uVar8 = *param_2;
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  *(undefined1 *)(puVar4 + 4) = *param_4;
  puVar2 = puVar4 + 6;
  *puVar4 = uVar8;
  *(float *)(puVar4 + 2) = fVar10;
  *(float *)((long)puVar4 + 0x14) = fVar10 * 0.0;
  *(float *)(puVar4 + 3) = fVar10 * 0.0;
  *(float *)((long)puVar4 + 0x1c) = fVar10;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar9 = lVar5 + -0x30;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar8;
      *(undefined1 *)((long)puVar4 + lVar5 + -0x10) = *(undefined1 *)((long)__ptr + lVar5 + -0x10);
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d002b8  FUN_00d002b8  size=596

undefined8 FUN_00d002b8(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (((((((ABS(*param_1) <= fVar1) && (ABS(param_1[1]) <= fVar1)) && (ABS(param_1[2]) <= fVar1)) &&
        ((ABS(param_1[3]) <= fVar1 && (ABS(param_1[4]) <= fVar1)))) &&
       ((ABS(param_1[5]) <= fVar1 && ((ABS(param_1[6]) <= fVar1 && (ABS(param_1[7]) <= fVar1))))))
      && (ABS(param_1[8]) <= fVar1)) &&
     ((((((ABS(param_1[9]) <= fVar1 && (ABS(param_1[10]) <= fVar1)) && (ABS(param_1[0xb]) <= fVar1))
        && (((ABS(param_1[0xc]) <= fVar1 && (ABS(param_1[0xd]) <= fVar1)) &&
            ((ABS(param_1[0xe]) <= fVar1 &&
             ((ABS(param_1[0xf]) <= fVar1 && (ABS(param_1[0x10]) <= fVar1)))))))) &&
       ((((ABS(param_1[0x11]) <= fVar1 &&
          (((ABS(param_1[0x12]) <= fVar1 && (ABS(param_1[0x13]) <= fVar1)) &&
           (ABS(param_1[0x14]) <= fVar1)))) &&
         (((ABS(param_1[0x15]) <= fVar1 && (ABS(param_1[0x16]) <= fVar1)) &&
          (((ABS(param_1[0x17]) <= fVar1 &&
            ((ABS(param_1[0x18]) <= fVar1 && (ABS(param_1[0x19]) <= fVar1)))) &&
           (ABS(param_1[0x1a]) <= fVar1)))))) &&
        ((((ABS(param_1[0x1b]) <= fVar1 && (ABS(param_1[0x1c]) <= fVar1)) &&
          (ABS(param_1[0x1d]) <= fVar1)) &&
         ((ABS(param_1[0x1e]) <= fVar1 && (ABS(param_1[0x1f]) <= fVar1)))))))) &&
      (((ABS(param_1[0x20]) <= fVar1 &&
        ((ABS(param_1[0x21]) <= fVar1 && (ABS(param_1[0x22]) <= fVar1)))) &&
       (ABS(param_1[0x23]) <= fVar1)))))) {
    return 1;
  }
  return 0;
}


// ==== 00d0050c  FUN_00d0050c  size=380

void FUN_00d0050c(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_4 * param_3 * 4 + 0x40,0x20,&local_90,0);
  *plVar2 = param_2;
  plVar2[1] = param_4 * param_3;
  plVar2[3] = lStack_88;
  plVar2[2] = (long)local_90;
  plVar2[4] = (long)local_80;
                    /* try { // try from 00d0057c to 00d00597 has its CatchHandler @ 00d00640 */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar1,0x48,8,&local_70,0);
  *plVar3 = param_2;
  plVar3[1] = 1;
  plVar3[4] = local_60;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[5] = (long)(plVar2 + 8);
  plVar3[6] = param_3;
  plVar3[7] = param_4;
  *param_1 = plVar3 + 5;
  lStack_78 = *plVar2;
  if (param_2 == lStack_78) {
                    /* try { // try from 00d005e0 to 00d0063f has its CatchHandler @ 00d00684 */
    uVar1 = FUN_007f0050(param_2 + 8);
    FUN_016f1a44(uVar1,plVar3 + 2,plVar2 + 2);
    return;
  }
  local_90 = "ownerAssociation.heap";
  local_80 = "ownedAssociation.heap";
  lStack_88 = param_2;
  uVar1 = FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_90,
                       "Two handles can only be linked if they belong to the same heap instance",
                       0x47);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00d0057c with catch @ 00d00640
                        */
  lStack_88 = plVar2[3];
  local_90 = (char *)plVar2[2];
  local_80 = (char *)plVar2[4];
  lVar5 = *plVar2;
  ppcVar6 = &local_90;
  do {
    puVar7 = *(undefined1 **)((long)ppcVar6 + 0x10);
                    /* try { // try from 00d00664 to 00d00673 has its CatchHandler @ 00d00680 */
    uVar4 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar4,ppcVar6);
    ppcVar6 = (char **)puVar7;
  } while (puVar7 != (undefined1 *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00d006d0  FUN_00d006d0  size=2260

void FUN_00d006d0(uint param_1,float *param_2,ulong *param_3,long *param_4)

{
  void *__s;
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  undefined1 auVar21 [16];
  float fVar22;
  ulong local_d0 [2];
  ulong local_c0;
  uint local_b0;
  ulong local_a8 [2];
  ulong local_98;
  uint local_88;
  long local_80 [2];
  long local_70;
  
  lVar5 = *param_4;
  lVar1 = param_4[2];
  lVar16 = (long)(int)param_1;
  if (0 < (int)param_1) {
    puVar4 = (undefined8 *)(lVar5 + 0x10);
    lVar5 = lVar16;
    do {
      lVar5 = lVar5 + -1;
      puVar4[1] = puVar4[-1];
      *puVar4 = puVar4[-2];
      puVar4 = (undefined8 *)((long)puVar4 + lVar1 * 4);
    } while (lVar5 != 0);
    lVar1 = param_4[2];
    lVar5 = *param_4;
  }
  __s = (void *)(lVar5 + lVar1 * lVar16 * 4);
  uVar7 = lVar1 * 3;
  uVar2 = uVar7;
  if ((((ulong)__s & 3) == 0) &&
     (uVar2 = (ulong)-((uint)__s >> 2) & 3, (long)(uVar2 + lVar1 * -3) < 0 == SBORROW8(uVar2,uVar7))
     ) {
    uVar2 = uVar7;
  }
  uVar18 = uVar7 - uVar2;
  uVar14 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar14 = uVar18;
  }
  if (0 < (long)uVar2) {
    memset(__s,0,uVar2 << 2);
  }
  lVar5 = (uVar14 & 0xfffffffffffffffc) + uVar2;
  if (3 < (long)uVar18) {
    lVar8 = lVar5;
    if (lVar5 <= (long)(uVar2 + 4)) {
      lVar8 = uVar2 + 4;
    }
    memset((void *)((long)__s + uVar2 * 4),0,(lVar8 + ~uVar2) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar5 + lVar1 * -3 < 0 != SBORROW8(lVar5,uVar7)) {
    memset((void *)((long)__s + lVar5 * 4),0,((long)uVar18 % 4) * 4);
  }
  lVar5 = param_4[2];
  lVar1 = *param_4 + lVar5 * lVar16 * 4;
  pfVar6 = (float *)(lVar1 + 0x10);
  *pfVar6 = -*param_2;
  pfVar10 = pfVar6 + lVar5;
  *(float *)(lVar1 + 0x14) = -param_2[3];
  *(float *)(lVar1 + 0x18) = -param_2[6];
  *pfVar10 = -param_2[1];
  pfVar10[1] = -param_2[4];
  pfVar10[2] = -param_2[7];
  pfVar6[lVar5 * 2] = -param_2[2];
  *(float *)((long)pfVar6 + (lVar5 << 3 | 4U)) = -param_2[5];
  uVar14 = (ulong)(int)(param_1 + 3);
  (pfVar6 + lVar5 * 2)[2] = -param_2[8];
  uVar2 = *param_3;
  uVar7 = uVar14;
  if (((uVar2 & 3) == 0) && (uVar7 = (ulong)-((uint)uVar2 >> 2) & 3, (long)uVar14 <= (long)uVar7)) {
    uVar7 = uVar14;
  }
  uVar11 = uVar14 - uVar7;
  uVar18 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar18 = uVar11;
  }
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar7 & 0xfffffffffffffff8;
      puVar4 = (undefined8 *)(uVar2 + 0x10);
      auVar21 = NEON_fmov(0x3f800000,4);
      uVar13 = uVar12;
      do {
        puVar4[-1] = auVar21._8_8_;
        puVar4[-2] = auVar21._0_8_;
        puVar4[1] = auVar21._8_8_;
        *puVar4 = auVar21._0_8_;
        uVar13 = uVar13 - 8;
        puVar4 = puVar4 + 4;
      } while (uVar13 != 0);
      if (uVar7 == uVar12) goto LAB_00d00904;
    }
    lVar1 = uVar7 - uVar12;
    puVar3 = (undefined4 *)(uVar2 + uVar12 * 4);
    do {
      lVar1 = lVar1 + -1;
      *puVar3 = 0x3f800000;
      puVar3 = puVar3 + 1;
    } while (lVar1 != 0);
  }
LAB_00d00904:
  lVar1 = (uVar18 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar11) {
    auVar21 = NEON_fmov(0x3f800000,4);
    puVar4 = (undefined8 *)(uVar2 + uVar7 * 4);
    uVar13 = uVar7;
    do {
      uVar13 = uVar13 + 4;
      puVar4[1] = auVar21._8_8_;
      *puVar4 = auVar21._0_8_;
      puVar4 = puVar4 + 2;
    } while ((long)uVar13 < lVar1);
  }
  if (lVar1 < (long)uVar14) {
    uVar11 = (long)uVar11 % 4;
    if (7 < uVar11) {
      uVar13 = uVar11 & 0xfffffffffffffff8;
      lVar1 = lVar1 + uVar13;
      puVar4 = (undefined8 *)(uVar2 + (uVar7 + (uVar18 & 0xfffffffffffffffc)) * 4 + 0x10);
      auVar21 = NEON_fmov(0x3f800000,4);
      uVar7 = uVar13;
      do {
        puVar4[-1] = auVar21._8_8_;
        puVar4[-2] = auVar21._0_8_;
        puVar4[1] = auVar21._8_8_;
        *puVar4 = auVar21._0_8_;
        uVar7 = uVar7 - 8;
        puVar4 = puVar4 + 4;
      } while (uVar7 != 0);
      if (uVar11 == uVar13) goto LAB_00d0098c;
    }
    lVar5 = uVar14 - lVar1;
    puVar3 = (undefined4 *)(uVar2 + lVar1 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar3 = 0x3f800000;
      puVar3 = puVar3 + 1;
    } while (lVar5 != 0);
  }
LAB_00d0098c:
  if ((int)param_1 < 1) {
    lVar5 = param_4[2];
    puVar4 = (undefined8 *)*param_4;
    lVar1 = lVar16 + 1;
    local_a8[0] = (long)puVar4 + lVar5 * lVar16 * 4 + 0x10;
    local_88 = (uint)local_a8[0] >> 2 & 3;
    local_a8[0] = local_a8[0] & 0xfffffffffffffff0;
    local_c0 = (ulong)(local_88 + 7 & 0xc);
    if (lVar1 < (long)uVar14) {
      local_d0[0] = (long)puVar4 + (ulong)local_88 * -4 + lVar5 * lVar1 * 4 + 0x10;
      local_98 = local_c0;
      FUN_00d019d0((ulong)local_88,local_a8,local_d0,*param_3 + lVar16 * 4,*param_3 + lVar1 * 4,0,0)
      ;
      local_c0 = (ulong)(int)local_98;
      local_d0[0] = *param_4 + param_4[2] * (lVar16 + 2) * 4 + (long)(int)local_88 * -4 + 0x10;
      FUN_00d019d0((long)(int)local_88,local_a8,local_d0,*param_3 + lVar16 * 4,
                   *param_3 + (lVar16 + 2) * 4,0,0);
      lVar5 = param_4[2];
      puVar4 = (undefined8 *)*param_4;
      uVar7 = (long)puVar4 + lVar5 * lVar1 * 4 + 0x10;
      local_a8[0] = uVar7 & 0xfffffffffffffff0;
      local_88 = (uint)uVar7 >> 2 & 3;
      lVar8 = lVar16 + 2;
      local_c0 = (ulong)(local_88 + 7 & 0xc);
      if (lVar8 < (long)uVar14) {
        local_d0[0] = (long)puVar4 + (ulong)local_88 * -4 + lVar5 * lVar8 * 4 + 0x10;
        local_98 = local_c0;
        FUN_00d019d0(local_88 + 1,local_a8,local_d0,*param_3 + lVar1 * 4,*param_3 + lVar8 * 4,0,0);
        lVar5 = param_4[2];
        puVar4 = (undefined8 *)*param_4;
      }
      uVar7 = (long)puVar4 + lVar5 * lVar8 * 4 + 0x10;
      local_a8[0] = uVar7 & 0xfffffffffffffff0;
      local_88 = (uint)uVar7 >> 2 & 3;
      local_98 = (ulong)(local_88 + 7 & 0xc);
      if (lVar16 + 3 < (long)uVar14) {
        lVar1 = lVar16 * 4 + 0xc;
        lVar9 = 3;
        while( true ) {
          local_c0 = (ulong)(int)local_98;
          local_d0[0] = (long)puVar4 +
                        (long)(int)local_88 * -4 + lVar5 * (lVar16 + lVar9) * 4 + 0x10;
          FUN_00d019d0(local_88 + 2,local_a8,local_d0,*param_3 + lVar8 * 4,*param_3 + lVar1,0,0);
          puVar4 = (undefined8 *)*param_4;
          lVar5 = param_4[2];
          if ((int)lVar9 == 2) break;
          lVar9 = lVar9 + 1;
          lVar1 = lVar1 + 4;
        }
      }
    }
  }
  else {
    lVar8 = param_4[2];
    lVar5 = *param_4;
    lVar15 = (long)(int)(param_1 + 1);
    lVar9 = lVar8 * lVar16;
    local_a8[0] = lVar5 + lVar9 * 4 + 0x10;
    local_88 = (uint)local_a8[0] >> 2 & 3;
    lVar1 = lVar16 + 1;
    local_a8[0] = local_a8[0] & 0xfffffffffffffff0;
    local_c0 = (ulong)(local_88 + 7 & 0xc);
    local_98 = local_c0;
    if (lVar1 < (long)uVar14) {
      local_d0[0] = lVar5 + lVar8 * lVar15 * 4 + (ulong)local_88 * -4 + 0x10;
      FUN_00d019d0((ulong)local_88,local_a8,local_d0,*param_3 + lVar16 * 4,*param_3 + lVar15 * 4,0,0
                  );
      local_c0 = (ulong)(int)local_98;
      local_d0[0] = *param_4 + param_4[2] * (lVar15 + 1) * 4 + (long)(int)local_88 * -4 + 0x10;
      FUN_00d019d0((long)(int)local_88,local_a8,local_d0,*param_3 + lVar16 * 4,
                   *param_3 + (lVar15 + 1) * 4,0,0);
      lVar8 = param_4[2];
      lVar5 = *param_4;
      lVar9 = lVar8 * lVar16;
    }
    uVar7 = lVar5 + lVar9 * 4;
    local_d0[0] = uVar7 & 0xfffffffffffffff0;
    local_b0 = (uint)uVar7 >> 2 & 3;
    lVar19 = 0;
    lVar9 = 0;
    local_c0 = (ulong)(local_b0 + 0xb & 0xc);
    lVar17 = (ulong)param_1 - 1;
    while( true ) {
      local_70 = (long)(int)local_c0;
      local_80[0] = lVar5 + lVar8 * lVar9 * 4 + (long)(int)local_b0 * -4;
      FUN_00d019d0(local_b0 + 4,local_d0,local_80,*param_3 + lVar16 * 4,*param_3 + lVar19,0,0);
      if (lVar17 == lVar9) break;
      lVar5 = *param_4;
      lVar8 = param_4[2];
      lVar9 = lVar9 + 1;
      lVar19 = lVar19 + 4;
    }
    if (lVar1 < (long)uVar14) {
      lVar9 = param_4[2];
      lVar8 = *param_4;
      lVar5 = lVar16 + 2;
      lVar19 = lVar9 * lVar1;
      uVar7 = lVar8 + lVar19 * 4 + 0x10;
      local_a8[0] = uVar7 & 0xfffffffffffffff0;
      local_88 = (uint)uVar7 >> 2 & 3;
      local_c0 = (ulong)(local_88 + 7 & 0xc);
      local_98 = local_c0;
      if (lVar5 < (long)uVar14) {
        local_d0[0] = lVar8 + lVar9 * (lVar15 + 1) * 4 + (ulong)local_88 * -4 + 0x10;
        FUN_00d019d0(local_88 + 1,local_a8,local_d0,*param_3 + lVar1 * 4,*param_3 + (lVar15 + 1) * 4
                     ,0,0);
        lVar9 = param_4[2];
        lVar8 = *param_4;
        lVar19 = lVar9 * lVar1;
      }
      uVar7 = lVar8 + lVar19 * 4;
      local_d0[0] = uVar7 & 0xfffffffffffffff0;
      local_b0 = (uint)uVar7 >> 2 & 3;
      lVar20 = 0;
      lVar19 = 0;
      local_c0 = (ulong)(local_b0 + 0xb & 0xc);
      while( true ) {
        local_70 = (long)(int)local_c0;
        local_80[0] = lVar8 + lVar9 * lVar19 * 4 + (long)(int)local_b0 * -4;
        FUN_00d019d0(local_b0 + 5,local_d0,local_80,*param_3 + lVar1 * 4,*param_3 + lVar20,0,0);
        if (lVar17 == lVar19) break;
        lVar8 = *param_4;
        lVar9 = param_4[2];
        lVar19 = lVar19 + 1;
        lVar20 = lVar20 + 4;
      }
      lVar8 = param_4[2];
      lVar1 = *param_4;
      lVar9 = lVar8 * lVar5;
      uVar7 = lVar1 + lVar9 * 4 + 0x10;
      local_a8[0] = uVar7 & 0xfffffffffffffff0;
      local_88 = (uint)uVar7 >> 2 & 3;
      local_98 = (ulong)(local_88 + 7 & 0xc);
      if (lVar16 + 3 < (long)uVar14) {
        lVar9 = lVar15 * 4 + 8;
        lVar19 = 2;
        while( true ) {
          local_c0 = (ulong)(int)local_98;
          local_d0[0] = lVar1 + lVar8 * (lVar15 + lVar19) * 4 + (long)(int)local_88 * -4 + 0x10;
          FUN_00d019d0(local_88 + 2,local_a8,local_d0,*param_3 + lVar5 * 4,*param_3 + lVar9,0,0);
          lVar1 = *param_4;
          lVar8 = param_4[2];
          if ((int)lVar19 == 1) break;
          lVar19 = lVar19 + 1;
          lVar9 = lVar9 + 4;
        }
        lVar9 = lVar8 * lVar5;
      }
      uVar7 = lVar1 + lVar9 * 4;
      local_d0[0] = uVar7 & 0xfffffffffffffff0;
      local_b0 = (uint)uVar7 >> 2 & 3;
      lVar15 = 0;
      lVar9 = 0;
      local_c0 = (ulong)(local_b0 + 0xb & 0xc);
      while( true ) {
        local_70 = (long)(int)local_c0;
        local_80[0] = lVar1 + lVar8 * lVar9 * 4 + (long)(int)local_b0 * -4;
        FUN_00d019d0(local_b0 + 6,local_d0,local_80,*param_3 + lVar5 * 4,*param_3 + lVar15,0,0);
        if (lVar17 == lVar9) break;
        lVar1 = *param_4;
        lVar8 = param_4[2];
        lVar9 = lVar9 + 1;
        lVar15 = lVar15 + 4;
      }
    }
    puVar4 = (undefined8 *)*param_4;
    lVar5 = param_4[2];
  }
  if (0 < (int)param_1) {
    pfVar10 = (float *)*param_3;
    do {
      lVar16 = lVar16 + -1;
      fVar22 = 1.0 / SQRT(*pfVar10);
      puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) * fVar22,(float)puVar4[1] * fVar22);
      *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) * fVar22,(float)*puVar4 * fVar22);
      puVar4 = (undefined8 *)((long)puVar4 + lVar5 * 4);
      pfVar10 = pfVar10 + 1;
    } while (lVar16 != 0);
  }
  return;
}


// ==== 00d00fa4  FUN_00d00fa4  size=368

void FUN_00d00fa4(undefined8 *param_1,long param_2,long param_3,long param_4)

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
                    /* try { // try from 00d0100c to 00d01027 has its CatchHandler @ 00d010cc */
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
                    /* try { // try from 00d01070 to 00d010cb has its CatchHandler @ 00d01110 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00d0100c with catch @ 00d010cc
                        */
  lStack_78 = plVar2[3];
  local_80 = (char *)plVar2[2];
  local_70 = (char *)plVar2[4];
  lVar5 = *plVar2;
  ppcVar6 = &local_80;
  do {
    puVar7 = *(undefined1 **)((long)ppcVar6 + 0x10);
                    /* try { // try from 00d010f0 to 00d010ff has its CatchHandler @ 00d0110c */
    uVar4 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar4,ppcVar6);
    ppcVar6 = (char **)puVar7;
  } while (puVar7 != (undefined1 *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00d0115c  FUN_00d0115c  size=632

void FUN_00d0115c(float *param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar2 = (float *)*param_2;
  pfVar4 = (float *)param_2[1];
  fVar8 = *pfVar2 + *pfVar4 * (pfVar2[1] + pfVar4[1] * pfVar2[2] * pfVar4[2]);
  *param_1 = fVar8;
  fVar10 = pfVar2[3] + *pfVar4 * (pfVar2[4] + pfVar4[1] * pfVar2[5] * pfVar4[2]);
  param_1[1] = fVar10;
  fVar9 = pfVar2[6] + *pfVar4 * (pfVar2[7] + pfVar4[1] * pfVar2[8] * pfVar4[2]);
  param_1[2] = fVar9;
  param_1[3] = *pfVar2 + pfVar4[3] * (pfVar2[1] + pfVar4[4] * pfVar2[2] * pfVar4[5]);
  param_1[4] = pfVar2[3] + pfVar4[3] * (pfVar2[4] + pfVar4[4] * pfVar2[5] * pfVar4[5]);
  param_1[5] = pfVar2[6] + pfVar4[3] * (pfVar2[7] + pfVar4[4] * pfVar2[8] * pfVar4[5]);
  param_1[6] = *pfVar2 + pfVar4[6] * (pfVar2[1] + pfVar4[7] * pfVar2[2] * pfVar4[8]);
  param_1[7] = pfVar2[3] + pfVar4[6] * (pfVar2[4] + pfVar4[7] * pfVar2[5] * pfVar4[8]);
  param_1[8] = pfVar2[6] + pfVar4[6] * (pfVar2[7] + pfVar4[7] * pfVar2[8] * pfVar4[8]);
  lVar1 = param_2[0x10];
  pfVar2 = (float *)param_2[0x11];
  lVar3 = param_2[0x1f];
  pfVar5 = (float *)param_2[2];
  *param_1 = fVar8 + *pfVar5 + *pfVar2 * pfVar5[lVar1] * pfVar2[lVar3];
  pfVar4 = pfVar5 + 1;
  param_1[1] = fVar10 + *pfVar4 + *pfVar2 * pfVar4[lVar1] * pfVar2[lVar3];
  pfVar6 = pfVar5 + 2;
  param_1[2] = fVar9 + *pfVar6 + *pfVar2 * pfVar6[lVar1] * pfVar2[lVar3];
  pfVar7 = pfVar2 + 1;
  param_1[3] = param_1[3] + *pfVar5 + *pfVar7 * pfVar5[lVar1] * pfVar7[lVar3];
  param_1[4] = param_1[4] + *pfVar4 + *pfVar7 * pfVar4[lVar1] * pfVar7[lVar3];
  param_1[5] = param_1[5] + *pfVar6 + *pfVar7 * pfVar6[lVar1] * pfVar7[lVar3];
  pfVar2 = pfVar2 + 2;
  param_1[6] = param_1[6] + *pfVar5 + *pfVar2 * pfVar5[lVar1] * pfVar2[lVar3];
  param_1[7] = param_1[7] + *pfVar4 + *pfVar2 * pfVar4[lVar1] * pfVar2[lVar3];
  param_1[8] = param_1[8] + *pfVar6 + *pfVar2 * pfVar6[lVar1] * pfVar2[lVar3];
  return;
}


// ==== 00d013d4  FUN_00d013d4  size=320

long * FUN_00d013d4(long *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  pfVar2 = (float *)*param_1;
  lVar3 = param_1[2];
  if ((pfVar2 != param_2) || (lVar3 != 3)) {
    pfVar1 = pfVar2 + lVar3;
    *pfVar2 = *param_2;
    pfVar2[1] = param_2[1];
    pfVar2[2] = param_2[2];
    *pfVar1 = param_2[3];
    pfVar1[1] = param_2[4];
    pfVar1[2] = param_2[5];
    pfVar2[lVar3 * 2] = param_2[6];
    *(float *)((long)pfVar2 + (lVar3 << 3 | 4U)) = param_2[7];
    (pfVar2 + lVar3 * 2)[2] = param_2[8];
    pfVar2 = (float *)*param_1;
    lVar3 = param_1[2];
  }
  *(undefined4 *)(param_1 + 4) = 0;
  fVar5 = ABS(*pfVar2) + ABS(pfVar2[1]) + ABS(pfVar2[2]) + 0.0;
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    *(float *)(param_1 + 4) = fVar5;
    fVar4 = fVar5;
  }
  fVar5 = ABS(pfVar2[lVar3 + 1]) + ABS(pfVar2[lVar3 + 2]) + ABS(pfVar2[1]);
  if (fVar4 < fVar5) {
    *(float *)(param_1 + 4) = fVar5;
    fVar4 = fVar5;
  }
  fVar5 = ABS(pfVar2[lVar3 * 2 + 2]) + ABS(pfVar2[2]) + ABS((pfVar2 + 2)[lVar3]);
  if (fVar4 < fVar5) {
    *(float *)(param_1 + 4) = fVar5;
  }
  *(undefined1 *)((long)param_1 + 0x24) = 1;
  lVar3 = FUN_00d01514(param_1);
  *(uint *)(param_1 + 5) = (uint)(lVar3 != -1);
  return param_1;
}


// ==== 00d01514  FUN_00d01514  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d01514(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulong local_178;
  ulong uStack_170;
  long *local_160;
  long lStack_158;
  long local_150;
  long local_148;
  ulong *local_140;
  long *plStack_138;
  undefined1 *local_130;
  ulong *local_128;
  ulong auStack_120 [2];
  long local_110;
  long local_108;
  ulong uStack_100;
  undefined8 local_f8;
  long *plStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  long local_d8;
  float *pfStack_d0;
  undefined8 local_c0;
  long *plStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long lStack_98;
  long local_88;
  float *pfStack_80;
  long local_78;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  uVar4 = _UNK_004114e8;
  uVar3 = _DAT_004114e0;
  lVar14 = -1;
  local_150 = 0;
  do {
    lVar8 = *param_1;
    local_148 = param_1[2];
    uStack_170 = 2 - local_150;
    lVar1 = local_150 + 1;
    local_108 = lVar8 + lVar1 * 4;
    local_178 = local_108 + local_148 * local_150 * 4;
    lVar11 = local_148 * local_150 + local_150;
    fVar15 = *(float *)(lVar8 + lVar11 * 4);
    if (local_150 == 0) {
      if (fVar15 <= 0.0) {
        return 0;
      }
      fVar15 = SQRT(fVar15);
      *(float *)(lVar8 + lVar11 * 4) = fVar15;
joined_r0x00d01684:
      uVar6 = uStack_170;
      if (((local_178 & 3) == 0) &&
         (uVar6 = (ulong)-((uint)local_178 >> 2) & 3, (long)uStack_170 <= (long)uVar6)) {
        uVar6 = uStack_170;
      }
      uVar9 = uStack_170 - uVar6;
      uVar2 = uVar9 + 3;
      if (-1 < (long)uVar9) {
        uVar2 = uVar9;
      }
      if (0 < (long)uVar6) {
        if (uVar6 < 8) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar6 & 0xfffffffffffffff8;
          puVar7 = (undefined8 *)(local_178 + 0x10);
          uVar12 = uVar10;
          do {
            uVar12 = uVar12 - 8;
            puVar7[-1] = CONCAT44((float)((ulong)puVar7[-1] >> 0x20) / fVar15,
                                  (float)puVar7[-1] / fVar15);
            puVar7[-2] = CONCAT44((float)((ulong)puVar7[-2] >> 0x20) / fVar15,
                                  (float)puVar7[-2] / fVar15);
            puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) / fVar15,
                                 (float)puVar7[1] / fVar15);
            *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) / fVar15,(float)*puVar7 / fVar15);
            puVar7 = puVar7 + 4;
          } while (uVar12 != 0);
          if (uVar6 == uVar10) goto LAB_00d01710;
        }
        lVar11 = uVar6 - uVar10;
        pfVar5 = (float *)(local_178 + uVar10 * 4);
        do {
          lVar11 = lVar11 + -1;
          *pfVar5 = *pfVar5 / fVar15;
          pfVar5 = pfVar5 + 1;
        } while (lVar11 != 0);
      }
LAB_00d01710:
      lVar11 = (uVar2 & 0xfffffffffffffffc) + uVar6;
      if (3 < (long)uVar9) {
        puVar7 = (undefined8 *)(local_178 + uVar6 * 4);
        uVar12 = uVar6;
        do {
          uVar12 = uVar12 + 4;
          puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) / fVar15,(float)puVar7[1] / fVar15)
          ;
          *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) / fVar15,(float)*puVar7 / fVar15);
          puVar7 = puVar7 + 2;
        } while ((long)uVar12 < lVar11);
      }
      if (lVar11 < (long)uStack_170) {
        uVar9 = (long)uVar9 % 4;
        if (7 < uVar9) {
          uVar12 = uVar9 & 0xfffffffffffffff8;
          lVar11 = lVar11 + uVar12;
          puVar7 = (undefined8 *)(local_178 + (uVar6 + (uVar2 & 0xfffffffffffffffc)) * 4 + 0x10);
          uVar6 = uVar12;
          do {
            uVar6 = uVar6 - 8;
            puVar7[-1] = CONCAT44((float)((ulong)puVar7[-1] >> 0x20) / fVar15,
                                  (float)puVar7[-1] / fVar15);
            puVar7[-2] = CONCAT44((float)((ulong)puVar7[-2] >> 0x20) / fVar15,
                                  (float)puVar7[-2] / fVar15);
            puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) / fVar15,
                                 (float)puVar7[1] / fVar15);
            *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) / fVar15,(float)*puVar7 / fVar15);
            puVar7 = puVar7 + 4;
          } while (uVar6 != 0);
          if (uVar9 == uVar12) goto LAB_00d01564;
        }
        lVar8 = uStack_170 - lVar11;
        pfVar5 = (float *)(local_178 + lVar11 * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar5 = *pfVar5 / fVar15;
          pfVar5 = pfVar5 + 1;
        } while (lVar8 != 0);
      }
    }
    else {
      pfStack_d0 = (float *)(lVar8 + local_150 * 4);
      fVar16 = *pfStack_d0 * *pfStack_d0;
      if (local_150 != 1) {
        pfVar5 = (float *)(lVar8 + (local_148 + local_150) * 4);
        lVar13 = lVar14;
        do {
          fVar17 = *pfVar5;
          lVar13 = lVar13 + -1;
          pfVar5 = pfVar5 + local_148;
          fVar16 = fVar17 + fVar17 * fVar16;
        } while (lVar13 != 0);
      }
      if (fVar15 - fVar16 <= 0.0) {
        return local_150;
      }
      fVar15 = SQRT(fVar15 - fVar16);
      *(float *)(lVar8 + lVar11 * 4) = fVar15;
      if (local_150 == 1) {
        local_f8 = 1;
        uStack_e0 = 0;
        local_c0 = 1;
        uStack_a8 = uVar4;
        local_b0 = uVar3;
        local_a0 = 1;
        local_78 = param_1[2];
        local_68 = 1;
        local_160 = param_1;
        lStack_158 = lVar1;
        local_140 = auStack_120;
        plStack_138 = &local_108;
        local_130 = auStack_58;
        local_128 = &local_178;
        auStack_120[0] = local_178;
        local_110 = local_148;
        uStack_100 = uStack_170;
        plStack_f0 = param_1;
        local_e8 = lVar1;
        local_d8 = local_148;
        plStack_b8 = param_1;
        lStack_98 = local_108;
        local_88 = local_148;
        pfStack_80 = pfStack_d0;
        FUN_00d017dc(&local_140);
        goto joined_r0x00d01684;
      }
    }
LAB_00d01564:
    lVar14 = lVar14 + 1;
    local_150 = lVar1;
    if (lVar1 == 3) {
      return -1;
    }
  } while( true );
}


// ==== 00d017dc  FUN_00d017dc  size=500

void FUN_00d017dc(undefined8 *param_1)

{
  ulong uVar1;
  float fVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar6 = *(ulong *)param_1[3];
  uVar1 = ((ulong *)param_1[3])[1];
  uVar4 = uVar1;
  if (((uVar6 & 3) == 0) && (uVar4 = (ulong)-((uint)uVar6 >> 2) & 3, (long)uVar1 <= (long)uVar4)) {
    uVar4 = uVar1;
  }
  uVar5 = uVar1 - uVar4;
  uVar6 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar6 = uVar5;
  }
  if (0 < (long)uVar4) {
    uVar8 = 0;
    do {
      plVar11 = (long *)param_1[1];
      lVar10 = plVar11[9];
      if (lVar10 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar13 = (float *)plVar11[7];
        fVar14 = *(float *)(*plVar11 + uVar8 * 4) * *pfVar13;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar7 = (float *)(*plVar11 + (plVar11[6] + uVar8) * 4);
          do {
            pfVar13 = pfVar13 + *(long *)(plVar11[10] + 0x10);
            fVar17 = *pfVar7;
            lVar10 = lVar10 + -1;
            pfVar7 = pfVar7 + plVar11[6];
            fVar14 = fVar17 + *pfVar13 * fVar14;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      *(float *)(*(long *)*param_1 + lVar10) = *(float *)(*(long *)*param_1 + lVar10) - fVar14;
    } while (uVar8 != uVar4);
  }
  uVar6 = (uVar6 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar5) {
    do {
      lVar10 = param_1[1];
      lVar9 = *(long *)(lVar10 + 0xa0);
      if (lVar9 < 1) {
        fVar14 = 0.0;
        fVar17 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
      }
      else {
        pfVar13 = *(float **)(lVar10 + 0x88);
        fVar14 = 0.0;
        fVar17 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        puVar12 = (undefined8 *)(*(long *)(lVar10 + 0x70) + uVar4 * 4);
        do {
          puVar3 = puVar12 + 1;
          uVar18 = *puVar12;
          fVar2 = *pfVar13;
          pfVar13 = pfVar13 + *(long *)(lVar10 + 0x90);
          lVar9 = lVar9 + -1;
          puVar12 = (undefined8 *)((long)puVar12 + *(long *)(lVar10 + 0x80) * 4);
          fVar14 = fVar14 + fVar2 * (float)uVar18;
          fVar17 = fVar17 + fVar2 * (float)((ulong)uVar18 >> 0x20);
          fVar15 = fVar15 + fVar2 * (float)*puVar3;
          fVar16 = fVar16 + fVar2 * (float)((ulong)*puVar3 >> 0x20);
        } while (lVar9 != 0);
      }
      lVar10 = uVar4 * 4;
      puVar12 = (undefined8 *)(*(long *)*param_1 + lVar10);
      uVar19 = puVar12[1];
      uVar18 = *puVar12;
      uVar4 = uVar4 + 4;
      puVar12 = (undefined8 *)(*(long *)*param_1 + lVar10);
      puVar12[1] = CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar16,(float)uVar19 - fVar15);
      *puVar12 = CONCAT44((float)((ulong)uVar18 >> 0x20) - fVar17,(float)uVar18 - fVar14);
    } while ((long)uVar4 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar1) {
    do {
      plVar11 = (long *)param_1[1];
      lVar10 = plVar11[9];
      if (lVar10 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar13 = (float *)plVar11[7];
        fVar14 = *(float *)(*plVar11 + uVar6 * 4) * *pfVar13;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar7 = (float *)(*plVar11 + (plVar11[6] + uVar6) * 4);
          do {
            pfVar13 = pfVar13 + *(long *)(plVar11[10] + 0x10);
            fVar17 = *pfVar7;
            lVar10 = lVar10 + -1;
            pfVar7 = pfVar7 + plVar11[6];
            fVar14 = fVar17 + *pfVar13 * fVar14;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(float *)(*(long *)*param_1 + lVar10) = *(float *)(*(long *)*param_1 + lVar10) - fVar14;
    } while (uVar6 != uVar1);
  }
  return;
}


// ==== 00d019d0  FUN_00d019d0  size=1064

void FUN_00d019d0(uint param_1,long *param_2,long *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  uVar4 = -(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2;
  fVar16 = *(float *)(*param_3 + uVar4);
  if (fVar16 == 0.0) {
    return;
  }
  fVar11 = *(float *)(*param_2 + uVar4);
  lVar5 = (long)(int)param_1;
  if (fVar11 * fVar11 + fVar16 * fVar16 < 1.4210855e-14) {
LAB_00d01ca0:
    *(undefined4 *)(*param_3 + lVar5 * 4) = 0;
    return;
  }
  fVar17 = *param_4;
  fVar20 = *param_5;
  fVar12 = fVar20;
  if (fVar20 <= fVar17) {
    fVar12 = fVar17;
  }
  if (fVar12 <= 1000.0) {
    if (fVar11 * fVar11 * fVar20 <= fVar16 * fVar16 * fVar17) {
      fVar16 = -fVar11 / fVar16;
      fVar11 = (fVar20 * -fVar16) / fVar17;
      fVar12 = 1.0 - fVar11 * fVar16;
      *param_4 = fVar20 * fVar12;
      *param_5 = fVar17 * fVar12;
      uVar2 = *(uint *)(param_2 + 2);
      puVar7 = (undefined8 *)*param_2;
      puVar8 = (undefined8 *)*param_3;
      for (uVar3 = uVar2 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        fVar15 = (float)*puVar7;
        fVar14 = (float)((ulong)*puVar7 >> 0x20);
        fVar18 = (float)puVar7[1];
        fVar19 = (float)((ulong)puVar7[1] >> 0x20);
        fVar25 = (float)*puVar8;
        fVar26 = (float)((ulong)*puVar8 >> 0x20);
        fVar27 = (float)puVar8[1];
        fVar28 = (float)((ulong)puVar8[1] >> 0x20);
        fVar21 = (float)puVar7[2];
        fVar22 = (float)((ulong)puVar7[2] >> 0x20);
        fVar23 = (float)puVar7[3];
        fVar24 = (float)((ulong)puVar7[3] >> 0x20);
        fVar12 = (float)puVar8[2];
        fVar17 = (float)((ulong)puVar8[2] >> 0x20);
        fVar20 = (float)puVar8[3];
        fVar13 = (float)((ulong)puVar8[3] >> 0x20);
        puVar7[1] = CONCAT44(fVar28 + fVar11 * fVar19,fVar27 + fVar11 * fVar18);
        *puVar7 = CONCAT44(fVar26 + fVar11 * fVar14,fVar25 + fVar11 * fVar15);
        puVar7[3] = CONCAT44(fVar13 + fVar11 * fVar24,fVar20 + fVar11 * fVar23);
        puVar7[2] = CONCAT44(fVar17 + fVar11 * fVar22,fVar12 + fVar11 * fVar21);
        puVar8[1] = CONCAT44(fVar19 + fVar16 * fVar28,fVar18 + fVar16 * fVar27);
        *puVar8 = CONCAT44(fVar14 + fVar16 * fVar26,fVar15 + fVar16 * fVar25);
        puVar8[3] = CONCAT44(fVar24 + fVar16 * fVar13,fVar23 + fVar16 * fVar20);
        puVar8[2] = CONCAT44(fVar22 + fVar16 * fVar17,fVar21 + fVar16 * fVar12);
        puVar7 = puVar7 + 4;
        puVar8 = puVar8 + 4;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        fVar12 = (float)*puVar7;
        fVar17 = (float)((ulong)*puVar7 >> 0x20);
        fVar20 = (float)puVar7[1];
        fVar13 = (float)((ulong)puVar7[1] >> 0x20);
        fVar15 = (float)*puVar8;
        fVar14 = (float)((ulong)*puVar8 >> 0x20);
        fVar18 = (float)puVar8[1];
        fVar19 = (float)((ulong)puVar8[1] >> 0x20);
        puVar7[1] = CONCAT44(fVar19 + fVar11 * fVar13,fVar18 + fVar11 * fVar20);
        *puVar7 = CONCAT44(fVar14 + fVar11 * fVar17,fVar15 + fVar11 * fVar12);
        puVar8[1] = CONCAT44(fVar13 + fVar16 * fVar19,fVar20 + fVar16 * fVar18);
        *puVar8 = CONCAT44(fVar17 + fVar16 * fVar14,fVar12 + fVar16 * fVar15);
      }
      *(undefined4 *)(*param_3 + lVar5 * 4) = 0;
      if (param_6 == (float *)0x0) {
        return;
      }
      fVar12 = *param_6;
      fVar17 = *param_7;
      *param_7 = fVar16 + fVar17 * fVar12;
      *param_6 = fVar11 + fVar12 * fVar17;
      return;
    }
    fVar11 = -fVar16 / fVar11;
    fVar16 = (fVar17 * -fVar11) / fVar20;
    fVar12 = 1.0 - fVar16 * fVar11;
    *param_4 = fVar17 * fVar12;
    *param_5 = fVar20 * fVar12;
    uVar2 = *(uint *)(param_2 + 2);
    puVar7 = (undefined8 *)*param_2;
    puVar8 = (undefined8 *)*param_3;
    for (uVar3 = uVar2 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      fVar15 = (float)*puVar8;
      fVar14 = (float)((ulong)*puVar8 >> 0x20);
      fVar18 = (float)puVar8[1];
      fVar19 = (float)((ulong)puVar8[1] >> 0x20);
      fVar25 = (float)*puVar7;
      fVar26 = (float)((ulong)*puVar7 >> 0x20);
      fVar27 = (float)puVar7[1];
      fVar28 = (float)((ulong)puVar7[1] >> 0x20);
      fVar21 = (float)puVar8[2];
      fVar22 = (float)((ulong)puVar8[2] >> 0x20);
      fVar23 = (float)puVar8[3];
      fVar24 = (float)((ulong)puVar8[3] >> 0x20);
      fVar12 = (float)puVar7[2];
      fVar17 = (float)((ulong)puVar7[2] >> 0x20);
      fVar20 = (float)puVar7[3];
      fVar13 = (float)((ulong)puVar7[3] >> 0x20);
      puVar7[1] = CONCAT44(fVar28 + fVar16 * fVar19,fVar27 + fVar16 * fVar18);
      *puVar7 = CONCAT44(fVar26 + fVar16 * fVar14,fVar25 + fVar16 * fVar15);
      puVar7[3] = CONCAT44(fVar13 + fVar16 * fVar24,fVar20 + fVar16 * fVar23);
      puVar7[2] = CONCAT44(fVar17 + fVar16 * fVar22,fVar12 + fVar16 * fVar21);
      puVar8[1] = CONCAT44(fVar19 + fVar11 * fVar28,fVar18 + fVar11 * fVar27);
      *puVar8 = CONCAT44(fVar14 + fVar11 * fVar26,fVar15 + fVar11 * fVar25);
      puVar8[3] = CONCAT44(fVar24 + fVar11 * fVar13,fVar23 + fVar11 * fVar20);
      puVar8[2] = CONCAT44(fVar22 + fVar11 * fVar17,fVar21 + fVar11 * fVar12);
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
    }
    if ((uVar2 >> 2 & 1) != 0) {
      fVar12 = (float)*puVar8;
      fVar17 = (float)((ulong)*puVar8 >> 0x20);
      fVar20 = (float)puVar8[1];
      fVar13 = (float)((ulong)puVar8[1] >> 0x20);
      fVar15 = (float)*puVar7;
      fVar14 = (float)((ulong)*puVar7 >> 0x20);
      fVar18 = (float)puVar7[1];
      fVar19 = (float)((ulong)puVar7[1] >> 0x20);
      puVar7[1] = CONCAT44(fVar19 + fVar16 * fVar13,fVar18 + fVar16 * fVar20);
      *puVar7 = CONCAT44(fVar14 + fVar16 * fVar17,fVar15 + fVar16 * fVar12);
      puVar8[1] = CONCAT44(fVar13 + fVar11 * fVar19,fVar20 + fVar11 * fVar18);
      *puVar8 = CONCAT44(fVar17 + fVar11 * fVar14,fVar12 + fVar11 * fVar15);
    }
    *(undefined4 *)(*param_3 + lVar5 * 4) = 0;
    if (param_6 == (float *)0x0) {
      return;
    }
    fVar12 = *param_6;
    fVar17 = *param_7;
    *param_7 = fVar11 + fVar12 * fVar17;
    *param_6 = fVar16 + fVar17 * fVar12;
    return;
  }
  fVar12 = fVar20 * fVar11;
  fVar13 = fVar17 * fVar16;
  fVar15 = fVar16 + fVar13 * fVar11 * fVar12;
  fVar17 = fVar17 * fVar20 * fVar15;
  if (fVar17 == 0.0) goto LAB_00d01ca0;
  uVar2 = (uint)fVar17 >> 0x18 & 0x7f;
  uVar3 = (uint)fVar15 >> 0x18 & 0x7f;
  iVar10 = 0x3f - uVar2;
  iVar9 = 0x3f - uVar3;
  fVar20 = fVar12;
  fVar14 = fVar13;
  if (iVar10 != 0) {
    if ((fVar12 != 0.0) &&
       ((uVar2 < 0x40 || (fVar20 = 0.0, uVar2 - 0x3f <= ((uint)fVar12 >> 0x17 & 0xff))))) {
      fVar20 = (float)((uint)fVar12 & 0x80000000 |
                      (uint)fVar12 & 0x7fffff |
                      ((uint)((int)fVar12 + iVar10 * 0x800000) >> 0x17 & 0xff) << 0x17);
    }
    if ((fVar13 != 0.0) &&
       ((uVar2 < 0x40 || (fVar14 = 0.0, uVar2 - 0x3f <= ((uint)fVar13 >> 0x17 & 0xff))))) {
      fVar14 = (float)((uint)fVar13 & 0x80000000 |
                      (uint)fVar13 & 0x7fffff |
                      ((uint)((int)fVar13 + iVar10 * 0x800000) >> 0x17 & 0xff) << 0x17);
    }
    iVar10 = iVar10 * 2;
  }
  fVar16 = -fVar16;
  fVar12 = fVar11;
  if (iVar9 == 0) goto LAB_00d01d00;
  if ((uVar3 < 0x40) || (uVar3 - 0x3f <= ((uint)fVar16 >> 0x17 & 0xff))) {
    fVar16 = (float)((uint)fVar16 & 0x80000000 |
                    (uint)fVar16 & 0x7fffff |
                    ((uint)(iVar9 * 0x800000 + (int)fVar16) >> 0x17 & 0xff) << 0x17);
    if (fVar11 != 0.0) {
      if (0x3f < uVar3) goto LAB_00d01ccc;
LAB_00d01cec:
      fVar12 = (float)((uint)fVar11 & 0x80000000 |
                      (uint)fVar11 & 0x7fffff |
                      ((uint)((int)fVar11 + iVar9 * 0x800000) >> 0x17 & 0xff) << 0x17);
    }
  }
  else {
    fVar16 = 0.0;
    if (fVar11 != 0.0) {
LAB_00d01ccc:
      fVar12 = 0.0;
      if (uVar3 - 0x3f <= ((uint)fVar11 >> 0x17 & 0xff)) goto LAB_00d01cec;
    }
  }
  iVar9 = iVar9 * 2;
LAB_00d01d00:
  fVar11 = fVar17;
  if ((iVar10 != 0) &&
     ((-1 < iVar10 || (fVar11 = 0.0, (uint)-iVar10 <= ((uint)fVar17 >> 0x17 & 0xff))))) {
    fVar11 = (float)((uint)fVar17 & 0x80000000 |
                    (uint)fVar17 & 0x7fffff |
                    ((uint)((int)fVar17 + iVar10 * 0x800000) >> 0x17 & 0xff) << 0x17);
  }
  *param_4 = fVar11;
  fVar11 = fVar15;
  if (((fVar15 != 0.0) && (iVar9 != 0)) &&
     ((-1 < iVar9 || (fVar11 = 0.0, (uint)-iVar9 <= ((uint)fVar15 >> 0x17 & 0xff))))) {
    fVar11 = (float)((uint)fVar15 & 0x80000000 |
                    (uint)fVar15 & 0x7fffff |
                    ((uint)((int)fVar15 + iVar9 * 0x800000) >> 0x17 & 0xff) << 0x17);
  }
  *param_5 = fVar11;
  lVar6 = param_3[2];
  lVar1 = lVar6 + 3;
  if (-1 < lVar6) {
    lVar1 = lVar6;
  }
  if (0 < (int)(lVar1 >> 2)) {
    uVar4 = lVar1 >> 2 & 0xffffffff;
    puVar7 = (undefined8 *)*param_3;
    puVar8 = (undefined8 *)*param_2;
    do {
      uVar4 = uVar4 - 1;
      fVar11 = (float)*puVar7;
      fVar17 = (float)((ulong)*puVar7 >> 0x20);
      fVar13 = (float)puVar7[1];
      fVar15 = (float)((ulong)puVar7[1] >> 0x20);
      fVar18 = (float)*puVar8;
      fVar19 = (float)((ulong)*puVar8 >> 0x20);
      fVar21 = (float)puVar8[1];
      fVar22 = (float)((ulong)puVar8[1] >> 0x20);
      puVar7[1] = CONCAT44(fVar12 * fVar15 + fVar16 * fVar22,fVar12 * fVar13 + fVar16 * fVar21);
      *puVar7 = CONCAT44(fVar12 * fVar17 + fVar16 * fVar19,fVar12 * fVar11 + fVar16 * fVar18);
      puVar8[1] = CONCAT44(fVar14 * fVar15 + fVar20 * fVar22,fVar14 * fVar13 + fVar20 * fVar21);
      *puVar8 = CONCAT44(fVar14 * fVar17 + fVar20 * fVar19,fVar14 * fVar11 + fVar20 * fVar18);
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar4 != 0);
  }
  *(undefined4 *)(*param_3 + lVar5 * 4) = 0;
  if (param_6 == (float *)0x0) {
    return;
  }
  fVar11 = *param_7;
  fVar17 = *param_6;
  *param_7 = fVar16 + fVar17 * fVar12 * fVar11;
  *param_6 = fVar20 + fVar17 * fVar14 * fVar11;
  return;
}


// ==== 00d01df8  FUN_00d01df8  size=232

void FUN_00d01df8(undefined8 param_1,long param_2,undefined8 *param_3,float *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_60;
  long lStack_58;
  
  lVar1 = *(long *)(param_2 + 0x28);
  if (lVar1 != 0) {
    fVar4 = *param_4;
    fVar5 = *(float *)(param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x98);
    local_88 = 0;
    local_80 = 0;
    lStack_70 = 4;
    local_78 = 4;
    local_68 = lVar1;
    FUN_00c67744(&local_68,&local_78,&lStack_70,1);
    local_60 = local_68 * local_78;
    lStack_58 = lStack_70 * local_68;
                    /* try { // try from 00d01e7c to 00d01ea3 has its CatchHandler @ 00d01ee0 */
    FUN_00c68fc8(fVar4 * fVar5,4,4,lVar1,uVar2,uVar3,*param_3,param_3[0xf],param_1,4,&local_88,0);
    if (local_88 != 0) {
      free(*(void **)(local_88 + -8));
    }
    if (local_80 != 0) {
      free(*(void **)(local_80 + -8));
    }
  }
  return;
}


// ==== 00d01f1c  FUN_00d01f1c  size=312

void FUN_00d01f1c(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  
  pfVar3 = (float *)*param_2;
  pfVar4 = (float *)param_2[1];
  pfVar5 = (float *)*param_1;
  lVar6 = param_2[6];
  pfVar1 = pfVar4 + lVar6;
  *pfVar5 = *pfVar3 + *pfVar4 * (pfVar3[1] + pfVar4[1] * pfVar3[2] * pfVar4[2]);
  pfVar5[1] = pfVar3[3] + *pfVar4 * (pfVar3[4] + pfVar4[1] * pfVar3[5] * pfVar4[2]);
  pfVar2 = pfVar4 + lVar6 * 2;
  pfVar5[2] = pfVar3[6] + *pfVar4 * (pfVar3[7] + pfVar4[1] * pfVar3[8] * pfVar4[2]);
  pfVar5[6] = *pfVar3 + *pfVar1 * (pfVar3[1] + pfVar1[1] * pfVar3[2] * pfVar1[2]);
  pfVar5[7] = pfVar3[3] + *pfVar1 * (pfVar3[4] + pfVar1[1] * pfVar3[5] * pfVar1[2]);
  pfVar5[8] = pfVar3[6] + *pfVar1 * (pfVar3[7] + pfVar1[1] * pfVar3[8] * pfVar1[2]);
  pfVar5[0xc] = *pfVar3 + *pfVar2 * (pfVar3[1] + pfVar2[1] * pfVar3[2] * pfVar2[2]);
  pfVar5[0xd] = pfVar3[3] + *pfVar2 * (pfVar3[4] + pfVar2[1] * pfVar3[5] * pfVar2[2]);
  pfVar5[0xe] = pfVar3[6] + *pfVar2 * (pfVar3[7] + pfVar2[1] * pfVar3[8] * pfVar2[2]);
  return;
}


// ==== 00d02054  FUN_00d02054  size=508

void FUN_00d02054(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)*param_1;
  uVar4 = (*(undefined8 **)param_1[1])[1];
  uVar3 = **(undefined8 **)param_1[1];
  puVar1[1] = CONCAT44((float)((ulong)uVar4 >> 0x20) + (float)((ulong)puVar1[1] >> 0x20),
                       (float)uVar4 + (float)puVar1[1]);
  *puVar1 = CONCAT44((float)((ulong)uVar3 >> 0x20) + (float)((ulong)*puVar1 >> 0x20),
                     (float)uVar3 + (float)*puVar1);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)param_1[1] + 0x10) + *(float *)(*(long *)*param_1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)param_1[1] + 0x14) + *(float *)(*(long *)*param_1 + 0x14);
  lVar2 = *(long *)*param_1;
  uVar4 = *(undefined8 *)(*(long *)param_1[1] + 0x20);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x18);
  *(ulong *)(lVar2 + 0x20) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20),
                (float)uVar4 + (float)*(undefined8 *)(lVar2 + 0x20));
  *(ulong *)(lVar2 + 0x18) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20),
                (float)uVar3 + (float)*(undefined8 *)(lVar2 + 0x18));
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*(long *)param_1[1] + 0x28) + *(float *)(*(long *)*param_1 + 0x28);
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*(long *)param_1[1] + 0x2c) + *(float *)(*(long *)*param_1 + 0x2c);
  lVar2 = *(long *)*param_1;
  uVar4 = *(undefined8 *)(*(long *)param_1[1] + 0x38);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x30);
  *(ulong *)(lVar2 + 0x38) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x38) >> 0x20),
                (float)uVar4 + (float)*(undefined8 *)(lVar2 + 0x38));
  *(ulong *)(lVar2 + 0x30) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x30) >> 0x20),
                (float)uVar3 + (float)*(undefined8 *)(lVar2 + 0x30));
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*(long *)param_1[1] + 0x40) + *(float *)(*(long *)*param_1 + 0x40);
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)param_1[1] + 0x44) + *(float *)(*(long *)*param_1 + 0x44);
  lVar2 = *(long *)*param_1;
  uVar4 = *(undefined8 *)(*(long *)param_1[1] + 0x50);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x48);
  *(ulong *)(lVar2 + 0x50) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x50) >> 0x20),
                (float)uVar4 + (float)*(undefined8 *)(lVar2 + 0x50));
  *(ulong *)(lVar2 + 0x48) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x48) >> 0x20),
                (float)uVar3 + (float)*(undefined8 *)(lVar2 + 0x48));
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(*(long *)param_1[1] + 0x58) + *(float *)(*(long *)*param_1 + 0x58);
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(*(long *)param_1[1] + 0x5c) + *(float *)(*(long *)*param_1 + 0x5c);
  lVar2 = *(long *)*param_1;
  uVar4 = *(undefined8 *)(*(long *)param_1[1] + 0x68);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x60);
  *(ulong *)(lVar2 + 0x68) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x68) >> 0x20),
                (float)uVar4 + (float)*(undefined8 *)(lVar2 + 0x68));
  *(ulong *)(lVar2 + 0x60) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x60) >> 0x20),
                (float)uVar3 + (float)*(undefined8 *)(lVar2 + 0x60));
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(*(long *)param_1[1] + 0x70) + *(float *)(*(long *)*param_1 + 0x70);
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(*(long *)param_1[1] + 0x74) + *(float *)(*(long *)*param_1 + 0x74);
  lVar2 = *(long *)*param_1;
  uVar4 = *(undefined8 *)(*(long *)param_1[1] + 0x80);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x78);
  *(ulong *)(lVar2 + 0x80) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x80) >> 0x20),
                (float)uVar4 + (float)*(undefined8 *)(lVar2 + 0x80));
  *(ulong *)(lVar2 + 0x78) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x78) >> 0x20),
                (float)uVar3 + (float)*(undefined8 *)(lVar2 + 0x78));
  *(float *)(*(long *)*param_1 + 0x88) =
       *(float *)(*(long *)param_1[1] + 0x88) + *(float *)(*(long *)*param_1 + 0x88);
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(*(long *)param_1[1] + 0x8c) + *(float *)(*(long *)*param_1 + 0x8c);
  return;
}


// ==== 00d02250  FUN_00d02250  size=392

long * FUN_00d02250(long *param_1,long param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  long *local_50;
  long *plStack_48;
  undefined1 *local_40;
  long *local_38;
  long alStack_30 [2];
  long local_20;
  long lStack_18;
  
  lVar2 = *param_1;
  lVar3 = param_1[2];
  if ((lVar2 != param_2) || (lVar3 != 6)) {
    local_50 = alStack_30;
    plStack_48 = &lStack_18;
    local_40 = auStack_58;
    local_38 = param_1;
    alStack_30[0] = lVar2;
    local_20 = lVar3;
    lStack_18 = param_2;
    FUN_00a29334(&local_50);
    lVar2 = *param_1;
    lVar3 = param_1[2];
  }
  uVar4 = 0;
  fVar11 = 0.0;
  pfVar5 = (float *)(lVar2 + lVar3 * 4);
  lVar6 = 5;
  *(undefined4 *)(param_1 + 4) = 0;
  lVar7 = lVar2;
  do {
    fVar12 = 0.0;
    if (uVar4 != 0) {
      pfVar8 = (float *)(lVar2 + lVar3 * uVar4 * 4);
      if (uVar4 < 4) {
        fVar12 = ABS(*pfVar8);
        if (1 < uVar4) {
          uVar9 = 1;
          do {
            lVar10 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            fVar12 = fVar12 + ABS(*(float *)(lVar7 + lVar10));
          } while (uVar4 != uVar9);
        }
      }
      else {
        uVar9 = uVar4 & 0x7ffffffffffffffc;
        fVar12 = ABS((float)*(undefined8 *)pfVar8);
        fVar15 = ABS((float)((ulong)*(undefined8 *)pfVar8 >> 0x20));
        fVar13 = ABS((float)*(undefined8 *)(pfVar8 + 2));
        fVar14 = ABS((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20));
        auVar16._4_4_ = fVar15;
        auVar16._0_4_ = fVar12;
        auVar16._8_4_ = fVar13;
        auVar16._12_4_ = fVar14;
        auVar1._4_4_ = fVar15;
        auVar1._0_4_ = fVar12;
        auVar1._8_4_ = fVar13;
        auVar1._12_4_ = fVar14;
        auVar16 = NEON_ext(auVar16,auVar1,8,1);
        fVar12 = fVar12 + fVar15 + auVar16._0_4_ + auVar16._4_4_;
        if (uVar9 < uVar4) {
          do {
            lVar10 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            fVar12 = fVar12 + ABS(*(float *)(lVar7 + lVar10));
          } while (uVar4 != uVar9);
        }
      }
    }
    fVar15 = ABS(*(float *)(lVar2 + uVar4 * 4 + lVar3 * uVar4 * 4));
    pfVar8 = pfVar5;
    lVar10 = lVar6;
    if (uVar4 < 5) {
      do {
        lVar10 = lVar10 + -1;
        fVar15 = fVar15 + ABS(*pfVar8);
        pfVar8 = pfVar8 + lVar3;
      } while (lVar10 != 0);
    }
    fVar12 = fVar12 + fVar15;
    if (fVar11 < fVar12) {
      *(float *)(param_1 + 4) = fVar12;
      fVar11 = fVar12;
    }
    uVar4 = uVar4 + 1;
    lVar7 = lVar7 + lVar3 * 4;
    lVar6 = lVar6 + -1;
    pfVar5 = pfVar5 + lVar3 + 1;
  } while (uVar4 != 6);
  *(undefined1 *)((long)param_1 + 0x24) = 1;
  local_50 = param_1;
  lVar2 = FUN_00d023d8(&local_50);
  *(uint *)(param_1 + 5) = (uint)(lVar2 != -1);
  return param_1;
}


// ==== 00d023d8  FUN_00d023d8  size=632

ulong FUN_00d023d8(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  lVar12 = 0;
  lVar13 = 4;
  uVar14 = 5;
  uVar11 = 0;
  do {
    plVar17 = (long *)*param_1;
    lVar15 = plVar17[2];
    lVar16 = *plVar17;
    lVar18 = lVar15 * uVar11 + uVar11;
    fVar24 = *(float *)(lVar16 + lVar18 * 4);
    pfVar1 = (float *)(lVar16 + lVar15 * uVar11 * 4);
    if (uVar11 != 0) {
      if (uVar11 < 4) {
        fVar25 = *pfVar1 * *pfVar1;
        if (1 < uVar11) {
          uVar6 = 1;
          do {
            fVar28 = *(float *)(lVar16 + lVar15 * lVar12 + uVar6 * 4);
            uVar6 = uVar6 + 1;
            fVar25 = fVar28 + fVar28 * fVar25;
          } while (uVar11 != uVar6);
        }
      }
      else {
        fVar26 = (float)*(undefined8 *)(pfVar1 + 2);
        fVar27 = (float)((ulong)*(undefined8 *)(pfVar1 + 2) >> 0x20);
        fVar25 = (float)*(undefined8 *)pfVar1;
        fVar28 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
        uVar6 = uVar11 & 0x7ffffffffffffffc;
        fVar25 = fVar25 * fVar25;
        fVar28 = fVar28 * fVar28;
        fVar26 = fVar26 * fVar26;
        fVar27 = fVar27 * fVar27;
        auVar29._4_4_ = fVar28;
        auVar29._0_4_ = fVar25;
        auVar29._8_4_ = fVar26;
        auVar29._12_4_ = fVar27;
        auVar5._4_4_ = fVar28;
        auVar5._0_4_ = fVar25;
        auVar5._8_4_ = fVar26;
        auVar5._12_4_ = fVar27;
        auVar29 = NEON_ext(auVar29,auVar5,8,1);
        fVar25 = fVar25 + fVar28 + auVar29._0_4_ + auVar29._4_4_;
        if (uVar6 < uVar11) {
          do {
            fVar28 = *(float *)(lVar16 + lVar15 * lVar12 + uVar6 * 4);
            uVar6 = uVar6 + 1;
            fVar25 = fVar28 + fVar28 * fVar25;
          } while (uVar11 != uVar6);
        }
      }
      fVar24 = fVar24 - fVar25;
    }
    if (fVar24 <= 0.0) {
      return uVar11;
    }
    uVar6 = uVar11 + 1;
    uVar7 = 5 - uVar11;
    fVar24 = SQRT(fVar24);
    *(float *)(lVar16 + lVar18 * 4) = fVar24;
    if (uVar11 - 1 < 4) {
      lVar9 = plVar17[2];
      lVar19 = lVar15 * uVar6 * 4;
      uVar8 = 0;
      lVar10 = lVar16 + lVar15 * lVar12;
      lVar18 = lVar16 + uVar11 * 4 + lVar19;
      lVar20 = lVar16 + lVar15 * lVar13;
      do {
        pfVar2 = (float *)(lVar16 + lVar19 + uVar8 * lVar15 * 4);
        if (uVar11 == 4) {
          fVar25 = (float)*(undefined8 *)pfVar2 * *pfVar1;
          fVar28 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar1[1];
          fVar26 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar1[2];
          fVar27 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar1[3];
          auVar3._4_4_ = fVar28;
          auVar3._0_4_ = fVar25;
          auVar3._8_4_ = fVar26;
          auVar3._12_4_ = fVar27;
          auVar4._4_4_ = fVar28;
          auVar4._0_4_ = fVar25;
          auVar4._8_4_ = fVar26;
          auVar4._12_4_ = fVar27;
          auVar29 = NEON_ext(auVar3,auVar4,8,1);
          fVar25 = fVar25 + fVar28 + auVar29._0_4_ + auVar29._4_4_;
          if ((uVar11 & 0x7ffffffffffffffc) < 4) {
            lVar21 = 4;
            do {
              lVar23 = lVar21 * 4;
              lVar21 = lVar21 + 1;
              fVar25 = *(float *)(lVar20 + lVar23) + *(float *)(lVar10 + lVar23) * fVar25;
            } while (lVar21 != 4);
          }
        }
        else {
          fVar25 = *pfVar2 * *pfVar1;
          if (1 < uVar11) {
            uVar22 = 1;
            do {
              lVar21 = uVar22 * 4;
              uVar22 = uVar22 + 1;
              fVar25 = *(float *)(lVar20 + lVar21) + *(float *)(lVar10 + lVar21) * fVar25;
            } while (uVar11 != uVar22);
          }
        }
        lVar21 = uVar8 * lVar9 * 4;
        uVar8 = uVar8 + 1;
        lVar20 = lVar20 + lVar15 * 4;
        *(float *)(lVar18 + lVar21) = *(float *)(lVar18 + lVar21) - fVar25;
      } while (uVar8 != uVar7);
    }
    if (uVar11 < 5) {
      lVar18 = plVar17[2];
      uVar11 = 0;
      if ((7 < uVar7) && (lVar18 == 1)) {
        uVar8 = uVar14 & 0xfffffffffffffff8;
        uVar11 = uVar7 & 0xfffffffffffffff8;
        lVar20 = lVar16 + lVar15 * lVar13;
        do {
          pfVar1 = (float *)(lVar20 + lVar12);
          uVar8 = uVar8 - 8;
          lVar20 = lVar20 + 0x20;
          auVar30._0_8_ = CONCAT44(pfVar1[1] / fVar24,*pfVar1 / fVar24);
          auVar30._8_4_ = pfVar1[2] / fVar24;
          auVar30._12_4_ = pfVar1[3] / fVar24;
          *(long *)(pfVar1 + 2) = auVar30._8_8_;
          *(undefined8 *)pfVar1 = auVar30._0_8_;
          *(ulong *)(pfVar1 + 6) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar1 + 6) >> 0x20) / fVar24,
                        (float)*(undefined8 *)(pfVar1 + 6) / fVar24);
          *(ulong *)(pfVar1 + 4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20) / fVar24,
                        (float)*(undefined8 *)(pfVar1 + 4) / fVar24);
        } while (uVar8 != 0);
        if (uVar7 == uVar11) goto LAB_00d023fc;
      }
      lVar15 = lVar16 + uVar11 * lVar18 * 4 + lVar15 * lVar13;
      do {
        uVar11 = uVar11 + 1;
        *(float *)(lVar15 + lVar12) = *(float *)(lVar15 + lVar12) / fVar24;
        lVar15 = lVar15 + lVar18 * 4;
      } while (uVar14 != uVar11);
    }
LAB_00d023fc:
    lVar12 = lVar12 + 4;
    lVar13 = lVar13 + 4;
    uVar14 = uVar14 - 1;
    uVar11 = uVar6;
    if (uVar6 == 6) {
      return 0xffffffffffffffff;
    }
  } while( true );
}


// ==== 00d02650  FUN_00d02650  size=300

void FUN_00d02650(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *__src;
  size_t __n;
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 == (undefined8 *)param_1[2]) {
    __src = (void *)*param_1;
    __n = (long)puVar5 - (long)__src;
    lVar3 = (long)__n >> 2;
    uVar1 = lVar3 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar1 <= (ulong)(lVar3 * 0x5555555555555556)) {
      uVar1 = lVar3 * 0x5555555555555556;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xc);
    }
    uVar4 = *param_2;
    puVar5 = (undefined8 *)(lVar2 + lVar3 * 4);
    *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar5 = uVar4;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar5 - __n),__src,__n);
    }
    *param_1 = (void *)((long)puVar5 - __n);
    param_1[1] = (long)puVar5 + 0xc;
    param_1[2] = lVar2 + uVar1 * 0xc;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    uVar4 = *param_2;
    *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar5 = uVar4;
    param_1[1] = (long)puVar5 + 0xc;
  }
  return;
}


// ==== 00d0277c  FUN_00d0277c  size=1960

void FUN_00d0277c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void **ppvVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  void *unaff_x22;
  ulong unaff_x23;
  ulong uVar23;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined8 local_88;
  void **local_80;
  void **local_78;
  undefined8 local_70;
  uint local_68;
  
  uVar6 = FUN_016ec6a0();
  if ((uVar6 & 1) == 0) {
    FUN_00d03ea8(param_1,param_2);
    return;
  }
  lVar10 = (long)param_2 - (long)param_1;
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  if (0x17 < lVar10) {
    if (lVar10 < 0x180) {
      puVar9 = param_1 + 3;
      if (puVar9 != param_2) {
        uVar14 = param_1[3];
        if ((uVar14 < *param_1) || ((uVar14 == *param_1 && ((char)param_1[4] < (char)param_1[1]))))
        {
          puVar12 = param_1 + 6;
          puVar17 = puVar9;
          if (puVar12 < param_2) {
            puVar12 = param_1 + 7;
            do {
              puVar17 = puVar12;
              uVar2 = puVar17[-1];
              if ((uVar14 <= uVar2) &&
                 ((uVar2 != uVar14 || ((int)(uint)(byte)puVar17[-3] <= (int)(char)*puVar17)))) {
                puVar12 = puVar17 + -1;
                puVar17 = puVar17 + -4;
                goto LAB_00d02dd4;
              }
              puVar12 = puVar17 + 3;
              uVar14 = uVar2;
            } while (puVar17 + 2 < param_2);
            puVar12 = puVar17 + 2;
            puVar17 = puVar17 + -1;
          }
LAB_00d02dd4:
          if ((param_1 < puVar17) && (puVar12 != param_1)) {
            do {
              uVar14 = puVar9[-1];
              local_88 = *(undefined8 *)(puVar9 + -3);
              local_80 = (void **)CONCAT44(local_80._4_4_,uVar14);
              uVar20 = *(undefined8 *)puVar17;
              puVar9[-1] = puVar17[2];
              *(undefined8 *)(puVar9 + -3) = uVar20;
              puVar17[2] = uVar14;
              *(undefined8 *)puVar17 = local_88;
              bVar5 = puVar9 < puVar17 + -3;
              puVar9 = puVar9 + 3;
              puVar17 = puVar17 + -3;
            } while (bVar5);
          }
        }
        else {
          puVar9 = param_1 + 7;
          do {
            puVar17 = puVar9;
            puVar12 = puVar17 + -1;
            if ((param_2 <= puVar12) || (uVar2 = puVar17[-1], uVar2 < uVar14)) break;
            bVar5 = uVar2 != uVar14;
            puVar9 = puVar17 + 3;
            uVar14 = uVar2;
          } while ((bVar5) || ((int)(uint)(byte)puVar17[-3] <= (int)(char)*puVar17));
        }
        puVar9 = puVar12 + 3;
        if (puVar12 != param_1) {
          puVar9 = puVar12;
        }
        for (; puVar9 < param_2; puVar9 = puVar9 + 3) {
          uVar14 = *puVar9;
          uVar3 = *(undefined4 *)((long)puVar9 + 5);
          uVar2 = puVar9[1];
          local_70._7_1_ = (undefined1)((ulong)local_70 >> 0x38);
          local_70._4_4_ = (undefined4)(CONCAT14(local_70._7_1_,puVar9[2]) >> 8);
          local_70 = CONCAT44(local_70._4_4_,uVar3);
          puVar17 = puVar9;
          puVar12 = param_1;
          if ((long)puVar9 - (long)param_1 != 0) {
            uVar6 = ((long)puVar9 - (long)param_1 >> 2) * -0x5555555555555555;
            do {
              uVar22 = uVar6 >> 1;
              uVar1 = puVar12[uVar22 * 3];
              if ((uVar1 <= uVar14) &&
                 ((uVar1 != uVar14 || ((char)puVar12[uVar22 * 3 + 1] <= (char)uVar2)))) {
                puVar12 = puVar12 + uVar22 * 3 + 3;
                uVar22 = uVar6 + ~uVar22;
              }
              uVar6 = uVar22;
            } while (uVar22 != 0);
          }
          while (puVar12 < puVar17) {
            *(undefined8 *)puVar17 = *(undefined8 *)(puVar17 + -3);
            puVar17[2] = puVar17[-1];
            puVar17 = puVar17 + -3;
          }
          *puVar12 = uVar14;
          *(char *)(puVar12 + 1) = (char)uVar2;
          puVar12[2] = local_70._3_4_;
          *(undefined4 *)((long)puVar12 + 5) = uVar3;
        }
      }
    }
    else {
      uVar22 = (lVar10 >> 2) * -0x5555555555555555;
      uVar6 = 0;
      local_80 = &local_a0;
      local_78 = &local_b8;
      local_88 = CONCAT44(local_88._4_4_,7);
      uVar23 = uVar22;
      do {
        uVar15 = uVar23 >> 1;
        uVar6 = uVar23 & 1 | uVar6;
        bVar5 = 0x3f < uVar23;
        uVar23 = uVar15;
      } while (bVar5);
      uVar6 = uVar6 + uVar15;
      do {
        ppvVar4 = local_78;
        puVar9 = param_1 + 3;
        if (puVar9 == param_2) {
          uVar23 = 1;
          uVar15 = uVar23;
          if ((long)uVar6 < 2) goto LAB_00d029d0;
LAB_00d02a9c:
          uVar23 = uVar6;
          if ((long)uVar22 <= (long)uVar6) {
            uVar23 = uVar22;
          }
          puVar9 = param_1 + uVar15 * 3 + 3;
          if (uVar15 != 0) {
            puVar9 = param_1 + uVar15 * 3;
          }
          for (; puVar9 < param_1 + uVar23 * 3; puVar9 = puVar9 + 3) {
            uVar14 = *puVar9;
            uVar3 = *(undefined4 *)((long)puVar9 + 5);
            uVar2 = puVar9[1];
            local_70._7_1_ = (undefined1)((ulong)local_70 >> 0x38);
            local_70._4_4_ = (undefined4)(CONCAT14(local_70._7_1_,puVar9[2]) >> 8);
            local_70 = CONCAT44(local_70._4_4_,uVar3);
            puVar17 = puVar9;
            puVar12 = param_1;
            if ((long)puVar9 - (long)param_1 != 0) {
              uVar15 = ((long)puVar9 - (long)param_1 >> 2) * -0x5555555555555555;
              do {
                uVar16 = uVar15 >> 1;
                uVar1 = puVar12[uVar16 * 3];
                if ((uVar1 <= uVar14) &&
                   ((uVar1 != uVar14 || ((char)puVar12[uVar16 * 3 + 1] <= (char)uVar2)))) {
                  puVar12 = puVar12 + uVar16 * 3 + 3;
                  uVar16 = uVar15 + ~uVar16;
                }
                uVar15 = uVar16;
              } while (uVar16 != 0);
            }
            while (puVar12 < puVar17) {
              *(undefined8 *)puVar17 = *(undefined8 *)(puVar17 + -3);
              puVar17[2] = puVar17[-1];
              puVar17 = puVar17 + -3;
            }
            *puVar12 = uVar14;
            *(char *)(puVar12 + 1) = (char)uVar2;
            puVar12[2] = local_70._3_4_;
            *(undefined4 *)((long)puVar12 + 5) = uVar3;
          }
          puVar11 = (undefined8 *)local_78[1];
          puVar13 = (undefined8 *)local_78[2];
          if (puVar13 <= puVar11) goto LAB_00d02ad4;
LAB_00d029e0:
          puVar13 = puVar11 + 2;
          *puVar11 = param_1;
          puVar11[1] = uVar23;
          local_78[1] = puVar13;
        }
        else {
          uVar14 = param_1[3];
          if ((uVar14 < *param_1) || ((uVar14 == *param_1 && ((char)param_1[4] < (char)param_1[1])))
             ) {
            puVar12 = param_1 + 6;
            puVar17 = puVar9;
            if (puVar12 < param_2) {
              puVar12 = param_1 + 7;
              do {
                puVar17 = puVar12;
                uVar2 = puVar17[-1];
                if ((uVar14 <= uVar2) &&
                   ((uVar2 != uVar14 || ((int)(uint)(byte)puVar17[-3] <= (int)(char)*puVar17)))) {
                  puVar12 = puVar17 + -1;
                  puVar17 = puVar17 + -4;
                  goto LAB_00d02a3c;
                }
                puVar12 = puVar17 + 3;
                uVar14 = uVar2;
              } while (puVar17 + 2 < param_2);
              puVar12 = puVar17 + 2;
              puVar17 = puVar17 + -1;
            }
LAB_00d02a3c:
            if ((param_1 < puVar17) && (puVar12 != param_1)) {
              do {
                local_68 = puVar9[-1];
                local_70 = *(undefined8 *)(puVar9 + -3);
                uVar20 = *(undefined8 *)puVar17;
                puVar9[-1] = puVar17[2];
                *(undefined8 *)(puVar9 + -3) = uVar20;
                puVar17[2] = local_68;
                *(undefined8 *)puVar17 = local_70;
                bVar5 = puVar9 < puVar17 + -3;
                puVar9 = puVar9 + 3;
                puVar17 = puVar17 + -3;
              } while (bVar5);
            }
          }
          else {
            puVar9 = param_1 + 7;
            do {
              puVar17 = puVar9;
              puVar12 = puVar17 + -1;
              if ((param_2 <= puVar12) || (uVar2 = puVar17[-1], uVar2 < uVar14)) break;
              bVar5 = uVar2 != uVar14;
              puVar9 = puVar17 + 3;
              uVar14 = uVar2;
            } while ((bVar5) || ((int)(uint)(byte)puVar17[-3] <= (int)(char)*puVar17));
          }
          uVar23 = ((long)puVar12 - (long)param_1 >> 2) * -0x5555555555555555;
          uVar15 = uVar23;
          if ((long)uVar23 < (long)uVar6) goto LAB_00d02a9c;
LAB_00d029d0:
          puVar11 = (undefined8 *)local_78[1];
          puVar13 = (undefined8 *)local_78[2];
          if (puVar11 < puVar13) goto LAB_00d029e0;
LAB_00d02ad4:
          unaff_x22 = *local_78;
          unaff_x23 = (long)puVar11 - (long)unaff_x22;
          lVar10 = (long)unaff_x23 >> 4;
          uVar15 = lVar10 + 1;
          if (uVar15 >> 0x3c != 0) {
                    /* try { // try from 00d02f10 to 00d02f23 has its CatchHandler @ 00d02f2c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(local_78);
          }
          uVar16 = (long)puVar13 - (long)unaff_x22 >> 3;
          if (uVar15 <= uVar16) {
            uVar15 = uVar16;
          }
          if (0x7fffffffffffffe < (ulong)((long)puVar13 - (long)unaff_x22 >> 4)) {
            uVar15 = 0xfffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar7 = (void *)0x0;
            puVar13 = (undefined8 *)(lVar10 * 0x10);
            *puVar13 = param_1;
            puVar13[1] = uVar23;
          }
          else {
            if (uVar15 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00d02b1c to 00d02b1f has its CatchHandler @ 00d02f24 */
            pvVar7 = (void *)FUN_0068b3fc(uVar15 << 4);
            puVar13 = (undefined8 *)((long)pvVar7 + lVar10 * 0x10);
            *puVar13 = param_1;
            puVar13[1] = uVar23;
          }
          if (0 < (long)unaff_x23) {
            memcpy(pvVar7,unaff_x22,unaff_x23);
          }
          puVar13 = puVar13 + 2;
          *ppvVar4 = pvVar7;
          ppvVar4[1] = puVar13;
          ppvVar4[2] = (void *)((long)pvVar7 + uVar15 * 0x10);
          if (unaff_x22 != (void *)0x0) {
            free(unaff_x22);
            puVar13 = (undefined8 *)ppvVar4[1];
          }
        }
        pvVar7 = *ppvVar4;
        lVar10 = (long)puVar13 - (long)pvVar7;
        while (uVar15 = lVar10 >> 4, 1 < uVar15) {
          lVar8 = uVar15 - 2;
          if (lVar10 < 0x21) {
            lVar19 = *(long *)((long)pvVar7 + lVar8 * 0x10 + 8);
            lVar18 = *(long *)((long)pvVar7 + uVar15 * 0x10 + -8);
LAB_00d02ce8:
            if (lVar18 < lVar19) break;
            unaff_x22 = (void *)((ulong)unaff_x22 & 0xffffffffffff0000);
            FUN_00d02f6c(&local_88,lVar8,unaff_x22);
          }
          else {
            lVar19 = *(long *)((long)pvVar7 + lVar8 * 0x10 + 8);
            lVar18 = *(long *)((long)pvVar7 + uVar15 * 0x10 + -8);
            lVar21 = *(long *)((long)pvVar7 + (uVar15 - 3) * 0x10 + 8);
            if ((lVar18 + lVar19 < lVar21) &&
               ((lVar10 < 0x31 ||
                (lVar19 + lVar21 < *(long *)((long)pvVar7 + uVar15 * 0x10 + -0x38)))))
            goto LAB_00d02ce8;
            lVar10 = uVar15 - 3;
            if (lVar18 <= lVar21) {
              lVar10 = lVar8;
            }
            unaff_x23 = unaff_x23 & 0xffffffffffff0000;
                    /* try { // try from 00d02c60 to 00d02cff has its CatchHandler @ 00d02f30 */
            FUN_00d02f6c(&local_88,lVar10,unaff_x23);
          }
          pvVar7 = *local_78;
          ppvVar4 = local_78;
          lVar10 = (long)local_78[1] - (long)pvVar7;
        }
        uVar22 = uVar22 - uVar23;
        param_1 = param_1 + uVar23 * 3;
      } while (uVar22 != 0);
      pvVar7 = *ppvVar4;
      lVar10 = (long)ppvVar4[1] - (long)pvVar7;
      while (uVar6 = lVar10 >> 4, 1 < uVar6) {
        lVar8 = uVar6 - 2;
        if ((0x20 < lVar10) &&
           (lVar8 = uVar6 - 3,
           *(long *)((long)pvVar7 + uVar6 * 0x10 + -8) <=
           *(long *)((long)pvVar7 + (uVar6 - 3) * 0x10 + 8))) {
          lVar8 = uVar6 - 2;
        }
        param_2 = (uint *)((ulong)param_2 & 0xffffffffffff0000);
                    /* try { // try from 00d02d5c to 00d02d67 has its CatchHandler @ 00d02f28 */
        FUN_00d02f6c(&local_88,lVar8,param_2);
        pvVar7 = *local_78;
        lVar10 = (long)local_78[1] - (long)pvVar7;
      }
    }
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  return;
}


// ==== 00d02f6c  FUN_00d02f6c  size=3004

void FUN_00d02f6c(int *param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  char cVar6;
  size_t sVar7;
  size_t __n;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  uint *puVar24;
  ulong uVar25;
  uint *puVar26;
  
  lVar23 = **(long **)(param_1 + 4);
  lVar18 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar23 + param_2 * 0x10);
  plVar2 = (long *)(lVar23 + (param_2 + 1) * 0x10);
  puVar12 = (uint *)*plVar1;
  uVar21 = plVar1[1];
  puVar17 = (uint *)*plVar2;
  lVar4 = plVar2[1];
  plVar1[1] = lVar4 + uVar21;
  if ((lVar18 - lVar23 >> 4) + -3 == param_2) {
    lVar23 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar20 = *(undefined8 *)(lVar23 + 0x20);
    puVar8 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar8[1] = *(undefined8 *)(lVar23 + 0x28);
    *puVar8 = uVar20;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  uVar14 = *puVar17;
  cVar6 = (char)puVar17[1];
  if ((uVar14 < *puVar12) || ((*puVar12 == uVar14 && (cVar6 < (char)puVar12[1])))) {
    uVar19 = 0xffffffffffffffff;
    uVar25 = 0;
  }
  else {
    if ((((long)uVar21 < 2) || (uVar14 < puVar12[3])) ||
       ((puVar12[3] == uVar14 && (cVar6 < (char)puVar12[4])))) {
      uVar19 = 0;
      uVar10 = 1;
    }
    else {
      uVar10 = 1;
      do {
        uVar19 = uVar10;
        uVar25 = uVar19 << 1 | 1;
        uVar10 = uVar21;
        if (0 < (long)uVar25) {
          uVar10 = uVar25;
        }
      } while ((((long)uVar10 < (long)uVar21) && (puVar12[uVar10 * 3] <= uVar14)) &&
              ((puVar12[uVar10 * 3] != uVar14 || ((char)puVar12[uVar10 * 3 + 1] <= cVar6))));
    }
    uVar25 = uVar21;
    if ((long)uVar10 <= (long)uVar21) {
      uVar25 = uVar10;
    }
  }
  puVar13 = puVar12 + uVar19 * 3 + 3;
  lVar23 = (long)puVar12 + (uVar25 * 0xc - (long)puVar13);
  if (lVar23 != 0) {
    uVar25 = (lVar23 >> 2) * -0x5555555555555555;
    do {
      uVar19 = uVar25 >> 1;
      uVar5 = puVar13[uVar19 * 3];
      if ((uVar5 <= uVar14) && ((uVar5 != uVar14 || ((char)puVar13[uVar19 * 3 + 1] <= cVar6)))) {
        puVar13 = puVar13 + uVar19 * 3 + 3;
        uVar19 = uVar25 + ~uVar19;
      }
      uVar25 = uVar19;
    } while (uVar19 != 0);
  }
  uVar25 = uVar21 + ((long)puVar13 - (long)puVar12 >> 2) * 0x5555555555555555;
  if (uVar25 == 0) {
    return;
  }
  uVar19 = uVar25 - 1;
  uVar10 = FUN_00d03b28(puVar13[uVar19 * 3],(char)(puVar13 + uVar19 * 3)[1],puVar17,lVar4,lVar4 + -1
                        ,param_3);
  if (uVar10 == 0) {
    return;
  }
  if ((long)uVar10 < (long)uVar25) {
    if (uVar25 != 1) {
      if (uVar10 != 1) {
        FUN_00d03d14(*(undefined8 *)(param_1 + 2),puVar17,uVar10);
        puVar12 = puVar12 + uVar21 * 3;
        uVar20 = *(undefined8 *)(puVar12 + -3);
        puVar17 = puVar17 + uVar10 * 3 + -3;
        lVar23 = **(long **)(param_1 + 2);
        puVar17[2] = puVar12[-1];
        *(undefined8 *)puVar17 = uVar20;
        puVar16 = (uint *)(lVar23 + uVar10 * 0xc + -0xc);
        puVar17 = puVar17 + -3;
        iVar9 = *param_1;
LAB_00d03174:
        iVar15 = iVar9;
        lVar18 = 0;
        lVar23 = 0;
        puVar26 = puVar12 + -6;
        do {
          while( true ) {
            puVar12 = puVar17;
            if ((*puVar26 <= *puVar16) &&
               ((*puVar16 != *puVar26 || ((char)puVar26[1] <= (char)puVar16[1])))) break;
            uVar20 = *(undefined8 *)puVar26;
            uVar19 = uVar19 - 1;
            puVar12[2] = puVar26[2];
            *(undefined8 *)puVar12 = uVar20;
            puVar17 = puVar12 + -3;
            if (uVar19 == 0) goto LAB_00d039f8;
            lVar18 = 0;
            lVar23 = lVar23 + 1;
            puVar26 = puVar26 + -3;
            if (iVar15 <= lVar23) goto LAB_00d03214;
          }
          uVar20 = *(undefined8 *)puVar16;
          puVar17 = puVar16 + 2;
          uVar10 = uVar10 - 1;
          puVar16 = puVar16 + -3;
          puVar12[2] = *puVar17;
          puVar11 = puVar12 + -3;
          *(undefined8 *)puVar12 = uVar20;
          if (uVar10 == 1) {
            puVar12 = puVar26 + 3;
            goto LAB_00d039a4;
          }
          lVar23 = 0;
          lVar18 = lVar18 + 1;
          puVar17 = puVar11;
        } while (lVar18 < iVar15);
LAB_00d03214:
        puVar17 = puVar12 + -3;
        puVar24 = puVar26 + 3;
        puVar11 = puVar16;
        iVar9 = iVar15;
LAB_00d0321c:
        iVar15 = iVar9;
        lVar23 = uVar19 - 1;
        uVar14 = *puVar11;
        cVar6 = (char)puVar11[1];
        if ((uVar14 < puVar13[lVar23 * 3]) ||
           ((uVar21 = uVar19, puVar13[lVar23 * 3] == uVar14 &&
            (cVar6 < (char)puVar13[lVar23 * 3 + 1])))) {
          if ((long)uVar19 < 2) {
            uVar21 = 0;
            uVar25 = 1;
          }
          else {
            uVar21 = 0;
            uVar25 = 1;
            do {
              if ((puVar13[(lVar23 - uVar25) * 3] <= uVar14) &&
                 ((puVar13[(lVar23 - uVar25) * 3] != uVar14 ||
                  ((char)puVar13[(lVar23 - uVar25) * 3 + 1] <= cVar6)))) break;
              uVar21 = uVar25 << 1 | 1;
              uVar22 = uVar19;
              if (0 < (long)uVar21) {
                uVar22 = uVar21;
              }
              uVar21 = uVar25;
              uVar25 = uVar22;
            } while ((long)uVar22 < (long)uVar19);
          }
          uVar22 = uVar19;
          if ((long)uVar25 <= (long)uVar19) {
            uVar22 = uVar25;
          }
          uVar21 = lVar23 - uVar21;
          lVar23 = lVar23 - uVar22;
        }
        puVar16 = puVar13 + lVar23 * 3 + 3;
        lVar23 = (long)puVar13 + (uVar21 * 0xc - (long)puVar16);
        if (lVar23 != 0) {
          uVar21 = (lVar23 >> 2) * -0x5555555555555555;
          do {
            uVar25 = uVar21 >> 1;
            uVar5 = puVar16[uVar25 * 3];
            if ((uVar5 <= uVar14) && ((uVar5 != uVar14 || ((char)puVar16[uVar25 * 3 + 1] <= cVar6)))
               ) {
              puVar16 = puVar16 + uVar25 * 3 + 3;
              uVar25 = uVar21 + ~uVar25;
            }
            uVar21 = uVar25;
          } while (uVar25 != 0);
        }
        lVar18 = (long)puVar16 - (long)puVar13 >> 2;
        lVar23 = uVar19 + lVar18 * 0x5555555555555555;
        puVar12 = puVar24;
        if (lVar23 != 0) {
          puVar12 = puVar24 + lVar23 * -3;
          if (lVar23 * 0xc != 0) {
            memmove(puVar17 + lVar23 * -3 + 3,puVar12,lVar23 * 0xc);
          }
          puVar17 = puVar17 + lVar23 * -3;
          uVar19 = lVar18 * -0x5555555555555555;
          if ((long)puVar16 - (long)puVar13 == 0) {
            uVar19 = 0;
            puVar26 = puVar12;
            puVar16 = puVar11;
LAB_00d039f8:
            if (0 < iVar15) {
              iVar15 = 1;
            }
            *param_1 = iVar15;
            if (uVar10 == 0) {
              return;
            }
            puVar12 = puVar26;
            puVar11 = puVar17;
            if (uVar10 != 1) {
              puVar13 = (uint *)**(undefined8 **)(param_1 + 2);
              puVar11 = puVar17 + (1 - uVar10) * 3;
              uVar25 = uVar10;
LAB_00d03b08:
              memmove(puVar11,puVar13,uVar25 * 0xc);
              return;
            }
LAB_00d03a10:
            if (uVar19 * 0xc != 0) {
              memmove(puVar11 + uVar19 * -3 + 3,puVar12 + uVar19 * -3,uVar19 * 0xc);
            }
            uVar20 = *(undefined8 *)puVar16;
            (puVar11 + uVar19 * -3)[2] = puVar16[2];
            *(undefined8 *)(puVar11 + uVar19 * -3) = uVar20;
            return;
          }
        }
        puVar16 = puVar11 + -3;
        uVar20 = *(undefined8 *)puVar11;
        uVar21 = uVar10 - 1;
        puVar17[2] = puVar11[2];
        puVar11 = puVar17 + -3;
        *(undefined8 *)puVar17 = uVar20;
        if (uVar21 == 1) goto LAB_00d039a4;
        puVar24 = puVar12 + -3;
        uVar25 = FUN_00d03b28(*puVar24,(char)puVar12[-2],**(undefined8 **)(param_1 + 2),uVar21,
                              uVar10 - 2);
        lVar18 = uVar21 - uVar25;
        uVar10 = uVar21;
        if (lVar18 != 0) {
          puVar11 = puVar11 + lVar18 * -3;
          puVar16 = puVar16 + lVar18 * -3;
          if (lVar18 * 0xc != 0) {
            memmove(puVar11 + 3,puVar16 + 3,lVar18 * 0xc);
          }
          uVar10 = uVar25;
          puVar26 = puVar12;
          puVar17 = puVar11;
          if ((long)uVar25 < 2) goto LAB_00d039f8;
        }
        uVar19 = uVar19 - 1;
        uVar20 = *(undefined8 *)puVar24;
        puVar11[2] = puVar12[-1];
        puVar17 = puVar11 + -3;
        *(undefined8 *)puVar11 = uVar20;
        puVar26 = puVar24;
        if (uVar19 == 0) goto LAB_00d039f8;
        puVar11 = puVar16;
        iVar9 = iVar15 + -1;
        if ((6 < lVar23) || (6 < lVar18)) goto LAB_00d0321c;
        iVar9 = 2;
        if (0 < iVar15) {
          iVar9 = iVar15 + 1;
        }
        goto LAB_00d03174;
      }
LAB_00d034f4:
      uVar14 = puVar17[2];
      uVar20 = *(undefined8 *)puVar17;
      sVar7 = (long)puVar17 - (long)puVar13;
      if (sVar7 != 0) {
        memmove((void *)((long)puVar17 + (0xc - sVar7)),puVar13,sVar7);
      }
      puVar13[2] = uVar14;
      *(undefined8 *)puVar13 = uVar20;
      return;
    }
  }
  else if (uVar25 != 1) {
    uVar10 = uVar10 - 1;
    if (uVar10 != 0) {
      FUN_00d03d14(*(undefined8 *)(param_1 + 2),puVar13,uVar25);
      uVar20 = *(undefined8 *)puVar17;
      puVar12 = (uint *)**(long **)(param_1 + 2);
      puVar13[2] = puVar17[2];
      puVar16 = puVar13 + 3;
      *(undefined8 *)puVar13 = uVar20;
      puVar17 = puVar17 + 3;
      iVar9 = *param_1;
LAB_00d0356c:
      iVar15 = iVar9;
      lVar23 = 0;
      uVar21 = 0;
      puVar13 = puVar16;
      do {
        while( true ) {
          iVar9 = iVar15;
          if ((*puVar12 <= *puVar17) &&
             ((*puVar17 != *puVar12 || ((char)puVar12[1] <= (char)puVar17[1])))) break;
          puVar26 = puVar17 + 3;
          uVar20 = *(undefined8 *)puVar17;
          uVar21 = 0;
          uVar19 = uVar10 - 1;
          puVar13[2] = puVar17[2];
          puVar16 = puVar13 + 3;
          *(undefined8 *)puVar13 = uVar20;
          puVar17 = puVar26;
          uVar10 = uVar21;
          puVar11 = puVar16;
          puVar13 = puVar12;
          if (uVar19 == 0) goto LAB_00d03a94;
          lVar23 = lVar23 + 1;
          puVar13 = puVar16;
          uVar10 = uVar19;
          if (iVar15 <= lVar23) goto LAB_00d03654;
        }
        uVar20 = *(undefined8 *)puVar12;
        puVar16 = puVar12 + 2;
        uVar25 = uVar25 - 1;
        puVar12 = puVar12 + 3;
        puVar13[2] = *puVar16;
        puVar16 = puVar13 + 3;
        *(undefined8 *)puVar13 = uVar20;
        if (uVar25 == 1) goto LAB_00d039c4;
        lVar23 = 0;
        uVar21 = uVar21 + 1;
        puVar13 = puVar16;
        puVar26 = puVar17;
        uVar19 = uVar10;
      } while ((long)uVar21 < (long)iVar15);
LAB_00d03654:
      iVar15 = iVar9;
      uVar14 = *puVar26;
      cVar6 = (char)puVar26[1];
      if ((uVar14 < *puVar12) || ((*puVar12 == uVar14 && (cVar6 < (char)puVar12[1])))) {
        uVar10 = 0xffffffffffffffff;
        uVar21 = 0;
      }
      else {
        if ((((long)uVar25 < 2) || (uVar14 < puVar12[3])) ||
           ((puVar12[3] == uVar14 && (cVar6 < (char)puVar12[4])))) {
          uVar10 = 0;
          uVar22 = 1;
        }
        else {
          uVar22 = 1;
          do {
            uVar10 = uVar22;
            uVar21 = uVar10 << 1 | 1;
            uVar22 = uVar25;
            if (0 < (long)uVar21) {
              uVar22 = uVar21;
            }
          } while ((((long)uVar22 < (long)uVar25) && (puVar12[uVar22 * 3] <= uVar14)) &&
                  ((puVar12[uVar22 * 3] != uVar14 || ((char)puVar12[uVar22 * 3 + 1] <= cVar6))));
        }
        uVar21 = uVar25;
        if ((long)uVar22 <= (long)uVar25) {
          uVar21 = uVar22;
        }
      }
      puVar17 = puVar12 + uVar10 * 3 + 3;
      lVar23 = (long)puVar12 + (uVar21 * 0xc - (long)puVar17);
      if (lVar23 != 0) {
        uVar21 = (lVar23 >> 2) * -0x5555555555555555;
        do {
          uVar10 = uVar21 >> 1;
          uVar5 = puVar17[uVar10 * 3];
          if ((uVar5 <= uVar14) && ((uVar5 != uVar14 || ((char)puVar17[uVar10 * 3 + 1] <= cVar6))))
          {
            puVar17 = puVar17 + uVar10 * 3 + 3;
            uVar10 = uVar21 + ~uVar10;
          }
          uVar21 = uVar10;
        } while (uVar10 != 0);
      }
      sVar7 = (long)puVar17 - (long)puVar12;
      if (sVar7 != 0) {
        lVar23 = (long)sVar7 >> 2;
        puVar11 = puVar16 + lVar23;
        puVar13 = puVar12 + lVar23;
        memmove((void *)((long)puVar11 - sVar7),puVar12,sVar7);
        uVar25 = uVar25 + lVar23 * 0x5555555555555555;
        puVar17 = puVar26;
        uVar10 = uVar19;
        puVar16 = puVar11;
        puVar12 = puVar13;
        if ((long)uVar25 < 2) goto LAB_00d03a94;
      }
      uVar20 = *(undefined8 *)puVar26;
      puVar24 = puVar26 + 3;
      uVar10 = uVar19 - 1;
      puVar16[2] = puVar26[2];
      puVar11 = puVar16 + 3;
      *(undefined8 *)puVar16 = uVar20;
      puVar17 = puVar24;
      puVar13 = puVar12;
      if (uVar10 == 0) goto LAB_00d03a94;
      uVar14 = *puVar12;
      cVar6 = (char)puVar12[1];
      if (*puVar24 < uVar14) {
LAB_00d037b4:
        if ((long)uVar19 < 3) {
          uVar21 = 0;
          uVar22 = 1;
        }
        else {
          uVar21 = 0;
          uVar22 = 1;
          do {
            if ((uVar14 <= puVar24[uVar22 * 3]) &&
               ((puVar24[uVar22 * 3] != uVar14 || (cVar6 <= (char)puVar24[uVar22 * 3 + 1])))) break;
            uVar21 = uVar22 << 1 | 1;
            uVar3 = uVar10;
            if (0 < (long)uVar21) {
              uVar3 = uVar21;
            }
            uVar21 = uVar22;
            uVar22 = uVar3;
          } while ((long)uVar3 < (long)uVar10);
        }
        if ((long)uVar19 <= (long)uVar22) {
          uVar22 = uVar10;
        }
      }
      else {
        uVar21 = 0xffffffffffffffff;
        uVar22 = 0;
        if ((*puVar24 == uVar14) && ((char)puVar26[4] < cVar6)) goto LAB_00d037b4;
      }
      puVar16 = puVar24 + uVar21 * 3 + 3;
      lVar23 = (long)puVar24 + (uVar22 * 0xc - (long)puVar16);
      if (lVar23 != 0) {
        uVar21 = (lVar23 >> 2) * -0x5555555555555555;
        do {
          uVar19 = uVar21 >> 1;
          uVar5 = puVar16[uVar19 * 3];
          if ((uVar5 < uVar14) || ((uVar5 == uVar14 && ((char)puVar16[uVar19 * 3 + 1] < cVar6)))) {
            puVar16 = puVar16 + uVar19 * 3 + 3;
            uVar19 = uVar21 + ~uVar19;
          }
          uVar21 = uVar19;
        } while (uVar19 != 0);
      }
      __n = (long)puVar16 - (long)puVar24;
      if (__n != 0) {
        lVar23 = (long)__n >> 2;
        puVar17 = puVar24 + lVar23;
        memmove(puVar11,puVar24,__n);
        uVar10 = uVar10 + lVar23 * 0x5555555555555555;
        puVar11 = puVar11 + lVar23;
        if (uVar10 == 0) {
          uVar10 = 0;
LAB_00d03a94:
          if (0 < iVar15) {
            iVar15 = 1;
          }
          *param_1 = iVar15;
          if (uVar25 == 0) {
            return;
          }
          puVar16 = puVar11;
          puVar12 = puVar13;
          if (uVar25 != 1) goto LAB_00d03b08;
          goto LAB_00d03aac;
        }
      }
      uVar20 = *(undefined8 *)puVar12;
      puVar13 = puVar12 + 2;
      uVar25 = uVar25 - 1;
      puVar12 = puVar12 + 3;
      puVar11[2] = *puVar13;
      puVar16 = puVar11 + 3;
      *(undefined8 *)puVar11 = uVar20;
      if (uVar25 == 1) goto LAB_00d039c4;
      puVar26 = puVar17;
      uVar19 = uVar10;
      iVar9 = iVar15 + -1;
      if ((0x48 < (long)sVar7) || (0x48 < (long)__n)) goto LAB_00d03654;
      iVar9 = 2;
      if (0 < iVar15) {
        iVar9 = iVar15 + 1;
      }
      goto LAB_00d0356c;
    }
    goto LAB_00d034f4;
  }
  uVar20 = *(undefined8 *)puVar13;
  uVar14 = puVar13[2];
  sVar7 = (long)puVar17 + (uVar10 * 0xc - (long)(puVar13 + 3));
  if (sVar7 != 0) {
    memmove(puVar13,puVar13 + 3,sVar7);
  }
  puVar13 = (uint *)((long)puVar13 + sVar7);
  goto LAB_00d034e0;
LAB_00d039a4:
  if (0 < iVar15) {
    iVar15 = 1;
  }
  *param_1 = iVar15;
  goto LAB_00d03a10;
LAB_00d039c4:
  if (0 < iVar15) {
    iVar15 = 1;
  }
  *param_1 = iVar15;
LAB_00d03aac:
  if (uVar10 != 0) {
    memmove(puVar16,puVar17,uVar10 * 0xc);
  }
  uVar14 = puVar12[2];
  uVar20 = *(undefined8 *)puVar12;
  puVar13 = puVar16 + uVar10 * 3;
LAB_00d034e0:
  puVar13[2] = uVar14;
  *(undefined8 *)puVar13 = uVar20;
  return;
}


// ==== 00d03b28  FUN_00d03b28  size=492

long FUN_00d03b28(uint param_1,char param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_3 + param_5 * 0xc);
  if ((uVar7 < param_1) ||
     ((uVar7 == param_1 && (*(char *)(param_3 + param_5 * 0xc + 4) < param_2)))) {
    uVar1 = param_4 - param_5;
    if ((long)uVar1 < 2) {
      uVar3 = 0;
      uVar5 = 1;
    }
    else {
      uVar3 = 0;
      uVar5 = 1;
      do {
        uVar7 = *(uint *)(param_3 + (uVar5 + param_5) * 0xc);
        if ((param_1 <= uVar7) &&
           ((uVar7 != param_1 || (param_2 <= *(char *)(param_3 + (uVar5 + param_5) * 0xc + 4)))))
        break;
        uVar3 = uVar5 << 1 | 1;
        uVar4 = uVar1;
        if (0 < (long)uVar3) {
          uVar4 = uVar3;
        }
        uVar3 = uVar5;
        uVar5 = uVar4;
      } while ((long)uVar4 < (long)uVar1);
    }
    if ((long)uVar5 <= (long)uVar1) {
      uVar1 = uVar5;
    }
  }
  else {
    lVar6 = param_5 + -1;
    uVar3 = param_5 + 1;
    if ((param_5 < 1) || (uVar7 = *(uint *)(param_3 + lVar6 * 0xc), uVar7 < param_1)) {
      uVar5 = 0;
      uVar1 = 1;
    }
    else {
      uVar5 = 0;
      uVar4 = 1;
      do {
        if ((uVar7 == param_1) && (uVar1 = uVar4, *(char *)(param_3 + lVar6 * 0xc + 4) < param_2))
        break;
        uVar5 = uVar4 << 1 | 1;
        uVar1 = uVar3;
        if (0 < (long)uVar5) {
          uVar1 = uVar5;
        }
        uVar5 = uVar4;
        if (param_5 < (long)uVar1) break;
        lVar6 = param_5 - uVar1;
        uVar7 = *(uint *)(param_3 + lVar6 * 0xc);
        uVar4 = uVar1;
      } while (param_1 <= uVar7);
    }
    if ((long)uVar1 <= (long)uVar3) {
      uVar3 = uVar1;
    }
    uVar3 = -uVar3;
    uVar1 = -uVar5;
  }
  puVar2 = (uint *)(param_3 + (uVar3 + param_5) * 0xc + 0xc);
  lVar6 = (param_3 + (uVar1 + param_5) * 0xc) - (long)puVar2;
  if (lVar6 != 0) {
    uVar1 = (lVar6 >> 2) * -0x5555555555555555;
    do {
      uVar3 = uVar1 >> 1;
      uVar7 = puVar2[uVar3 * 3];
      if ((uVar7 < param_1) || ((uVar7 == param_1 && ((char)puVar2[uVar3 * 3 + 1] < param_2)))) {
        puVar2 = puVar2 + uVar3 * 3 + 3;
        uVar3 = uVar1 + ~uVar3;
      }
      uVar1 = uVar3;
    } while (uVar3 != 0);
  }
  return ((long)puVar2 - param_3 >> 2) * -0x5555555555555555;
}


// ==== 00d03d14  FUN_00d03d14  size=404

void FUN_00d03d14(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  puVar2 = (undefined8 *)*param_1;
  lVar5 = param_1[2];
  uVar11 = (param_3 * 0xc >> 2) * -0x5555555555555555;
  lVar7 = lVar5 - (long)puVar2 >> 2;
  if (uVar11 < (ulong)(lVar7 * -0x5555555555555555) || uVar11 + lVar7 * 0x5555555555555555 == 0) {
    puVar3 = (undefined8 *)((long)param_2 + param_3 * 0xc);
    lVar5 = param_1[1] - (long)puVar2 >> 2;
    puVar6 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
    puVar1 = puVar6;
    if (uVar11 < (ulong)(lVar5 * -0x5555555555555555) || uVar11 + lVar5 * 0x5555555555555555 == 0) {
      puVar1 = puVar3;
    }
    puVar4 = puVar2;
    if (puVar1 != param_2) {
      do {
        puVar10 = (undefined8 *)((long)param_2 + 0xc);
        uVar9 = *param_2;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
        puVar2 = (undefined8 *)((long)puVar4 + 0xc);
        *puVar4 = uVar9;
        puVar4 = puVar2;
        param_2 = puVar10;
      } while (puVar1 != puVar10);
    }
    if ((ulong)(lVar5 * -0x5555555555555555) <= uVar11 && uVar11 + lVar5 * 0x5555555555555555 != 0)
    {
      puVar2 = (undefined8 *)param_1[1];
      if (puVar1 != puVar3) {
        lVar5 = lVar5 * -4 + param_3 * 0xc;
        puVar3 = puVar2;
        do {
          uVar9 = *puVar6;
          lVar5 = lVar5 + -0xc;
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar6 + 1);
          puVar2 = (undefined8 *)((long)puVar3 + 0xc);
          *puVar3 = uVar9;
          puVar6 = (undefined8 *)((long)puVar6 + 0xc);
          puVar3 = puVar2;
        } while (lVar5 != 0);
      }
      param_1[1] = puVar2;
      return;
    }
LAB_00d03e8c:
    param_1[1] = puVar2;
    return;
  }
  if (puVar2 != (undefined8 *)0x0) {
    param_1[1] = puVar2;
    free(puVar2);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar11 < 0x1555555555555556) {
    uVar8 = (lVar5 >> 2) * 0x5555555555555556;
    if (uVar11 <= uVar8) {
      uVar11 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar5 >> 2) * -0x5555555555555555)) {
      uVar11 = 0x1555555555555555;
    }
    if (uVar11 < 0x1555555555555556) {
      puVar2 = (undefined8 *)FUN_0068b3fc(uVar11 * 0xc);
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = (void *)((long)puVar2 + uVar11 * 0xc);
      if (param_3 != 0) {
        param_3 = param_3 * 0xc;
        puVar3 = puVar2;
        do {
          uVar9 = *param_2;
          param_3 = param_3 + -0xc;
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
          puVar2 = (undefined8 *)((long)puVar3 + 0xc);
          *puVar3 = uVar9;
          puVar3 = puVar2;
          param_2 = (undefined8 *)((long)param_2 + 0xc);
        } while (param_3 != 0);
      }
      goto LAB_00d03e8c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00d03ea8  FUN_00d03ea8  size=1880

void FUN_00d03ea8(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  
LAB_00d03ee4:
  puVar17 = param_2 + -3;
  puVar18 = param_1;
LAB_00d03ef0:
  do {
    param_1 = puVar18;
    uVar8 = (long)param_2 - (long)param_1;
    switch(((long)uVar8 >> 2) * -0x5555555555555555) {
    case 0:
    case 1:
      goto switchD_00d042e4_caseD_0;
    case 2:
      puVar18 = param_2 + -3;
      if (*param_1 <= *puVar18) {
        if (*puVar18 != *param_1) {
          return;
        }
        if ((int)(char)param_1[1] <= (int)(uint)(byte)param_2[-2]) {
          return;
        }
      }
      uVar11 = param_1[2];
      uVar12 = *(undefined8 *)param_1;
      uVar13 = *(undefined8 *)puVar18;
      param_1[2] = param_2[-1];
      *(undefined8 *)param_1 = uVar13;
      param_2[-1] = uVar11;
      *(undefined8 *)puVar18 = uVar12;
      return;
    case 3:
      FUN_00d04600(param_1,param_1 + 3,puVar17);
      return;
    case 4:
      puVar18 = param_1 + 3;
      puVar17 = param_1 + 6;
      FUN_00d04600(param_1,puVar18,puVar17);
      puVar19 = param_2 + -3;
      if (param_1[6] <= *puVar19) {
        if (*puVar19 != param_1[6]) {
          return;
        }
        if ((int)(char)param_1[7] <= (int)(uint)(byte)param_2[-2]) {
          return;
        }
      }
      uVar11 = param_1[8];
      uVar12 = *(undefined8 *)puVar17;
      uVar13 = *(undefined8 *)puVar19;
      param_1[8] = param_2[-1];
      *(undefined8 *)puVar17 = uVar13;
      param_2[-1] = uVar11;
      *(undefined8 *)puVar19 = uVar12;
      if (param_1[3] <= param_1[6]) {
        if (param_1[6] != param_1[3]) {
          return;
        }
        if ((char)param_1[4] <= (char)param_1[7]) {
          return;
        }
      }
      uVar11 = param_1[5];
      uVar12 = *(undefined8 *)puVar18;
      param_1[5] = param_1[8];
      *(undefined8 *)puVar18 = *(undefined8 *)puVar17;
      param_1[8] = uVar11;
      *(undefined8 *)puVar17 = uVar12;
      if (*param_1 <= param_1[3]) {
        if (param_1[3] != *param_1) {
          return;
        }
        if ((char)param_1[1] <= (char)param_1[4]) {
          return;
        }
      }
      uVar11 = param_1[2];
      uVar12 = *(undefined8 *)param_1;
      param_1[2] = param_1[5];
      *(undefined8 *)param_1 = *(undefined8 *)puVar18;
      param_1[5] = uVar11;
      *(undefined8 *)puVar18 = uVar12;
      return;
    case 5:
      FUN_00d047e0(param_1,param_1 + 3,param_1 + 6,param_1 + 9,puVar17);
      return;
    default:
      if ((long)uVar8 < 0x174) {
        FUN_00d04600(param_1,param_1 + 3,param_1 + 6);
        if (param_1 + 9 == param_2) {
          return;
        }
        lVar10 = 0;
        puVar17 = param_1 + 9;
        puVar18 = param_1 + 6;
        goto LAB_00d04528;
      }
      if ((long)uVar8 < 0x2ed5) {
        puVar18 = param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x18) * 3;
        iVar6 = FUN_00d04600(param_1,puVar18,puVar17);
        uVar11 = *param_1;
        uVar14 = *puVar18;
        bVar5 = uVar11 == uVar14;
        if (uVar14 <= uVar11) goto LAB_00d03f8c;
LAB_00d03fa0:
        puVar19 = param_1 + 3;
        puVar9 = puVar17;
        if (puVar19 < puVar17) goto LAB_00d04068;
        goto LAB_00d040c8;
      }
      puVar18 = param_1 + (uVar8 / 0x18) * 3;
      iVar6 = FUN_00d047e0(param_1,param_1 + (uVar8 / 0x30) * 3,puVar18,puVar18 + (uVar8 / 0x30) * 3
                           ,puVar17);
      uVar11 = *param_1;
      uVar14 = *puVar18;
      bVar5 = uVar11 == uVar14;
      if (uVar11 < uVar14) goto LAB_00d03fa0;
LAB_00d03f8c:
      cVar4 = (char)param_1[1];
      puVar19 = param_2 + -6;
      if ((bVar5) && (cVar4 < (char)puVar18[1])) goto LAB_00d03fa0;
      while (puVar9 = puVar19, param_1 != puVar9) {
        if ((*puVar9 < uVar14) ||
           ((puVar19 = puVar9 + -3, *puVar9 == uVar14 && ((char)puVar9[1] < (char)puVar18[1]))))
        goto LAB_00d03fe8;
      }
      puVar19 = param_1 + 3;
      if ((*puVar17 <= uVar11) &&
         ((uVar11 != *puVar17 || ((int)(uint)(byte)param_2[-2] <= (int)cVar4)))) {
        if (puVar19 == puVar17) {
          return;
        }
        puVar19 = param_1 + 6;
        while ((puVar19[-3] <= uVar11 &&
               ((uVar11 != puVar19[-3] || ((int)(char)puVar19[-2] <= (int)cVar4))))) {
          bVar5 = puVar19 == puVar17;
          puVar19 = puVar19 + 3;
          if (bVar5) {
            return;
          }
        }
        uVar11 = puVar19[-1];
        uVar12 = *(undefined8 *)(puVar19 + -3);
        uVar13 = *(undefined8 *)puVar17;
        puVar19[-1] = param_2[-1];
        *(undefined8 *)(puVar19 + -3) = uVar13;
        param_2[-1] = uVar11;
        *(undefined8 *)puVar17 = uVar12;
      }
      puVar9 = puVar17;
      if (puVar19 == puVar17) {
        return;
      }
      while( true ) {
        uVar11 = *param_1;
        uVar14 = *puVar19;
        puVar18 = puVar19;
        while ((uVar14 <= uVar11 && ((uVar11 != uVar14 || ((char)puVar18[1] <= (char)param_1[1])))))
        {
          puVar18 = puVar18 + 3;
          uVar14 = *puVar18;
        }
        do {
          do {
            puVar20 = puVar9;
            puVar9 = puVar20 + -3;
          } while (uVar11 < *puVar9);
        } while ((uVar11 == *puVar9) && ((char)param_1[1] < (char)puVar20[-2]));
        if (puVar9 <= puVar18) break;
        uVar11 = puVar18[2];
        uVar12 = *(undefined8 *)puVar18;
        uVar13 = *(undefined8 *)puVar9;
        puVar18[2] = puVar20[-1];
        puVar19 = puVar18 + 3;
        *(undefined8 *)puVar18 = uVar13;
        puVar20[-1] = uVar11;
        *(undefined8 *)puVar9 = uVar12;
      }
    }
  } while( true );
LAB_00d04528:
  puVar19 = puVar17;
  uVar11 = *puVar19;
  cVar4 = (char)puVar19[1];
  if ((uVar11 < *puVar18) || ((uVar11 == *puVar18 && (cVar4 < (char)puVar18[1])))) {
    uVar14 = puVar19[2];
    uVar2 = *(undefined4 *)((long)puVar19 + 5);
    uVar12 = *(undefined8 *)puVar18;
    puVar19[2] = puVar18[2];
    *(undefined8 *)puVar19 = uVar12;
    lVar16 = lVar10;
    puVar17 = param_1;
    if (puVar18 != param_1) {
      do {
        puVar18 = (uint *)((long)param_1 + lVar16 + 0xc);
        uVar3 = *puVar18;
        if ((uVar3 <= uVar11) &&
           ((uVar11 != uVar3 || (*(char *)((long)param_1 + lVar16 + 0x10) <= cVar4)))) {
          puVar18 = (uint *)((long)param_1 + lVar16 + 0x18);
          puVar17 = puVar18;
          break;
        }
        lVar15 = lVar16 + -0xc;
        *(undefined4 *)((long)param_1 + lVar16 + 0x20) =
             *(undefined4 *)((long)param_1 + lVar16 + 0x14);
        *(undefined8 *)((long)param_1 + lVar16 + 0x18) = *(undefined8 *)puVar18;
        puVar18 = param_1;
        lVar16 = lVar15;
      } while (lVar15 != -0x18);
    }
    *puVar17 = uVar11;
    *(char *)(puVar17 + 1) = cVar4;
    puVar18[2] = (uint)(CONCAT44(uVar14 >> 8,uVar2) >> 0x18);
    *(undefined4 *)((long)puVar18 + 5) = uVar2;
  }
  lVar10 = lVar10 + 0xc;
  puVar17 = puVar19 + 3;
  puVar18 = puVar19;
  if (puVar19 + 3 == param_2) {
switchD_00d042e4_caseD_0:
    return;
  }
  goto LAB_00d04528;
LAB_00d03fe8:
  uVar11 = param_1[2];
  uVar12 = *(undefined8 *)param_1;
  iVar6 = iVar6 + 1;
  uVar13 = *(undefined8 *)puVar9;
  param_1[2] = puVar9[2];
  *(undefined8 *)param_1 = uVar13;
  puVar9[2] = uVar11;
  *(undefined8 *)puVar9 = uVar12;
  puVar19 = param_1 + 3;
  if (puVar19 < puVar9) {
LAB_00d04068:
    do {
      uVar11 = *puVar18;
      for (puVar20 = puVar19;
          (*puVar20 < uVar11 || ((*puVar20 == uVar11 && ((char)puVar20[1] < (char)puVar18[1]))));
          puVar20 = puVar20 + 3) {
      }
      puVar19 = puVar9 + -3;
      do {
        puVar9 = puVar19;
        if (*puVar9 < uVar11) break;
        puVar19 = puVar9 + -3;
      } while ((*puVar9 != uVar11) || ((char)puVar18[1] <= (char)puVar9[1]));
      puVar19 = puVar20;
      if (puVar9 < puVar20) break;
      uVar11 = puVar20[2];
      uVar12 = *(undefined8 *)puVar20;
      iVar6 = iVar6 + 1;
      uVar13 = *(undefined8 *)puVar9;
      puVar1 = puVar9;
      if (puVar18 != puVar20) {
        puVar1 = puVar18;
      }
      puVar20[2] = puVar9[2];
      puVar19 = puVar20 + 3;
      *(undefined8 *)puVar20 = uVar13;
      puVar9[2] = uVar11;
      *(undefined8 *)puVar9 = uVar12;
      puVar18 = puVar1;
    } while( true );
  }
LAB_00d040c8:
  if (puVar19 != puVar18) {
    if ((*puVar18 < *puVar19) || ((*puVar18 == *puVar19 && ((char)puVar18[1] < (char)puVar19[1]))))
    {
      uVar11 = puVar19[2];
      uVar12 = *(undefined8 *)puVar19;
      iVar6 = iVar6 + 1;
      uVar13 = *(undefined8 *)puVar18;
      puVar19[2] = puVar18[2];
      *(undefined8 *)puVar19 = uVar13;
      puVar18[2] = uVar11;
      *(undefined8 *)puVar18 = uVar12;
    }
  }
  if (iVar6 == 0) {
    uVar8 = FUN_00d04ac0(param_1,puVar19);
    uVar7 = FUN_00d04ac0(puVar19 + 3,param_2);
    if ((uVar7 & 1) != 0) goto LAB_00d042c4;
    puVar18 = puVar19 + 3;
    if ((uVar8 & 1) != 0) goto LAB_00d03ef0;
  }
  if (((long)param_2 - (long)puVar19 >> 2) * -0x5555555555555555 <=
      ((long)puVar19 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_00d03ea8(puVar19 + 3,param_2);
    param_2 = puVar19;
    goto LAB_00d03ee4;
  }
  FUN_00d03ea8(param_1,puVar19);
  puVar18 = puVar19 + 3;
  goto LAB_00d03ef0;
LAB_00d042c4:
  param_2 = puVar19;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_00d03ee4;
}


// ==== 00d04600  FUN_00d04600  size=480

undefined8 FUN_00d04600(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *param_2;
  cVar2 = (char)param_2[1];
  if ((uVar1 < *param_1) || ((uVar1 == *param_1 && (cVar2 < (char)param_1[1])))) {
    if ((*param_3 < uVar1) || ((*param_3 == uVar1 && ((char)param_3[1] < cVar2)))) {
      uVar1 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_3;
      param_1[2] = param_3[2];
      *(undefined8 *)param_1 = uVar4;
      param_3[2] = uVar1;
      *(undefined8 *)param_3 = uVar3;
      uVar3 = 1;
    }
    else {
      uVar1 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_2;
      param_1[2] = param_2[2];
      *(undefined8 *)param_1 = uVar4;
      param_2[2] = uVar1;
      *(undefined8 *)param_2 = uVar3;
      uVar1 = (uint)uVar3;
      if ((*param_3 < uVar1) ||
         ((uVar3 = 1, *param_3 == uVar1 && ((char)param_3[1] < (char)param_2[1])))) {
        uVar1 = param_2[2];
        uVar3 = *(undefined8 *)param_2;
        uVar4 = *(undefined8 *)param_3;
        param_2[2] = param_3[2];
        *(undefined8 *)param_2 = uVar4;
        param_3[2] = uVar1;
        *(undefined8 *)param_3 = uVar3;
        return 2;
      }
    }
  }
  else if ((*param_3 < uVar1) || ((uVar3 = 0, *param_3 == uVar1 && ((char)param_3[1] < cVar2)))) {
    uVar1 = param_2[2];
    uVar3 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)param_3;
    param_2[2] = param_3[2];
    *(undefined8 *)param_2 = uVar4;
    param_3[2] = uVar1;
    *(undefined8 *)param_3 = uVar3;
    if ((*param_2 < *param_1) ||
       ((uVar3 = 1, *param_2 == *param_1 && ((char)param_2[1] < (char)param_1[1])))) {
      uVar1 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_2;
      param_1[2] = param_2[2];
      *(undefined8 *)param_1 = uVar4;
      param_2[2] = uVar1;
      *(undefined8 *)param_2 = uVar3;
      return 2;
    }
  }
  return uVar3;
}


// ==== 00d047e0  FUN_00d047e0  size=736

int FUN_00d047e0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  
  iVar1 = FUN_00d04600();
  if (*param_4 < *param_3) {
LAB_00d04834:
    uVar3 = param_3[2];
    uVar4 = *(undefined8 *)param_3;
    uVar5 = *(undefined8 *)param_4;
    param_3[2] = param_4[2];
    *(undefined8 *)param_3 = uVar5;
    param_4[2] = uVar3;
    *(undefined8 *)param_4 = uVar4;
    if ((*param_3 < *param_2) ||
       ((iVar2 = iVar1 + 1, *param_3 == *param_2 && ((char)param_3[1] < (char)param_2[1])))) {
      uVar3 = param_2[2];
      uVar4 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)param_3;
      param_2[2] = param_3[2];
      *(undefined8 *)param_2 = uVar5;
      param_3[2] = uVar3;
      *(undefined8 *)param_3 = uVar4;
      if ((*param_2 < *param_1) ||
         ((iVar2 = iVar1 + 2, *param_2 == *param_1 && ((char)param_2[1] < (char)param_1[1])))) {
        uVar3 = param_1[2];
        uVar4 = *(undefined8 *)param_1;
        uVar5 = *(undefined8 *)param_2;
        param_1[2] = param_2[2];
        *(undefined8 *)param_1 = uVar5;
        param_2[2] = uVar3;
        *(undefined8 *)param_2 = uVar4;
        iVar2 = iVar1 + 3;
      }
    }
LAB_00d04920:
    iVar1 = iVar2;
    uVar3 = *param_5;
    uVar6 = *param_4;
    if (uVar3 < uVar6) goto LAB_00d04964;
  }
  else {
    if (*param_4 == *param_3) {
      iVar2 = iVar1;
      if ((char)param_4[1] < (char)param_3[1]) goto LAB_00d04834;
      goto LAB_00d04920;
    }
    uVar3 = *param_5;
    uVar6 = *param_4;
    if (uVar3 < uVar6) goto LAB_00d04964;
  }
  if (uVar3 != uVar6) {
    return iVar1;
  }
  if ((char)param_4[1] <= (char)param_5[1]) {
    return iVar1;
  }
LAB_00d04964:
  uVar3 = param_4[2];
  uVar4 = *(undefined8 *)param_4;
  uVar5 = *(undefined8 *)param_5;
  param_4[2] = param_5[2];
  *(undefined8 *)param_4 = uVar5;
  param_5[2] = uVar3;
  *(undefined8 *)param_5 = uVar4;
  if ((*param_4 < *param_3) ||
     ((iVar2 = iVar1 + 1, *param_4 == *param_3 && ((char)param_4[1] < (char)param_3[1])))) {
    uVar3 = param_3[2];
    uVar4 = *(undefined8 *)param_3;
    uVar5 = *(undefined8 *)param_4;
    param_3[2] = param_4[2];
    *(undefined8 *)param_3 = uVar5;
    param_4[2] = uVar3;
    *(undefined8 *)param_4 = uVar4;
    if ((*param_3 < *param_2) ||
       ((iVar2 = iVar1 + 2, *param_3 == *param_2 && ((char)param_3[1] < (char)param_2[1])))) {
      uVar3 = param_2[2];
      uVar4 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)param_3;
      param_2[2] = param_3[2];
      *(undefined8 *)param_2 = uVar5;
      param_3[2] = uVar3;
      *(undefined8 *)param_3 = uVar4;
      if ((*param_2 < *param_1) ||
         ((iVar2 = iVar1 + 3, *param_2 == *param_1 && ((char)param_2[1] < (char)param_1[1])))) {
        uVar3 = param_1[2];
        uVar4 = *(undefined8 *)param_1;
        iVar2 = iVar1 + 4;
        uVar5 = *(undefined8 *)param_2;
        param_1[2] = param_2[2];
        *(undefined8 *)param_1 = uVar5;
        param_2[2] = uVar3;
        *(undefined8 *)param_2 = uVar4;
      }
    }
  }
  return iVar2;
}


// ==== 00d04ac0  FUN_00d04ac0  size=904

uint FUN_00d04ac0(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint extraout_w9;
  uint uVar6;
  uint *puVar7;
  undefined8 uVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    puVar13 = param_2 + -3;
    if ((*puVar13 < *param_1) ||
       ((uVar4 = 1, *puVar13 == *param_1 && ((int)(uint)(byte)param_2[-2] < (int)(char)param_1[1])))
       ) {
      uVar4 = param_1[2];
      uVar14 = *(undefined8 *)param_1;
      uVar8 = *(undefined8 *)puVar13;
      param_1[2] = param_2[-1];
      *(undefined8 *)param_1 = uVar8;
      param_2[-1] = uVar4;
      *(undefined8 *)puVar13 = uVar14;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_00d04600(param_1,param_1 + 3,param_2 + -3);
    uVar4 = 1;
    break;
  case 4:
    puVar13 = param_1 + 3;
    puVar12 = param_1 + 6;
    FUN_00d04600(param_1,puVar13,puVar12);
    puVar7 = param_2 + -3;
    if ((*puVar7 < param_1[6]) ||
       ((uVar4 = 1, *puVar7 == param_1[6] && ((int)(uint)(byte)param_2[-2] < (int)(char)param_1[7]))
       )) {
      uVar4 = param_1[8];
      uVar14 = *(undefined8 *)puVar12;
      uVar8 = *(undefined8 *)puVar7;
      param_1[8] = param_2[-1];
      *(undefined8 *)puVar12 = uVar8;
      param_2[-1] = uVar4;
      *(undefined8 *)puVar7 = uVar14;
      if ((param_1[6] < param_1[3]) ||
         ((uVar4 = 1, param_1[6] == param_1[3] && ((char)param_1[7] < (char)param_1[4])))) {
        uVar4 = param_1[5];
        uVar14 = *(undefined8 *)puVar13;
        param_1[5] = param_1[8];
        *(undefined8 *)puVar13 = *(undefined8 *)puVar12;
        param_1[8] = uVar4;
        *(undefined8 *)puVar12 = uVar14;
        if ((param_1[3] < *param_1) ||
           ((uVar4 = 1, param_1[3] == *param_1 && ((char)param_1[4] < (char)param_1[1])))) {
          uVar4 = param_1[2];
          uVar14 = *(undefined8 *)param_1;
          param_1[2] = param_1[5];
          *(undefined8 *)param_1 = *(undefined8 *)puVar13;
          param_1[5] = uVar4;
          *(undefined8 *)puVar13 = uVar14;
          uVar4 = 1;
        }
      }
    }
    break;
  case 5:
    FUN_00d047e0(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    uVar4 = 1;
    break;
  default:
    FUN_00d04600(param_1,param_1 + 3,param_1 + 6);
    uVar6 = extraout_w9;
    if (param_1 + 9 != param_2) {
      lVar5 = 0;
      uVar6 = 0;
      puVar12 = param_1 + 9;
      puVar13 = param_1 + 6;
      do {
        puVar7 = puVar12;
        uVar4 = *puVar7;
        if (uVar4 < *puVar13) {
          cVar9 = (char)puVar7[1];
LAB_00d04c18:
          uVar1 = puVar7[2];
          uVar2 = *(undefined4 *)((long)puVar7 + 5);
          uVar14 = *(undefined8 *)puVar13;
          puVar7[2] = puVar13[2];
          *(undefined8 *)puVar7 = uVar14;
          lVar11 = lVar5;
          puVar12 = param_1;
          if (puVar13 != param_1) {
            do {
              puVar13 = (uint *)((long)param_1 + lVar11 + 0xc);
              uVar3 = *puVar13;
              if ((uVar3 <= uVar4) &&
                 ((uVar4 != uVar3 || (*(char *)((long)param_1 + lVar11 + 0x10) <= cVar9)))) {
                puVar13 = (uint *)((long)param_1 + lVar11 + 0x18);
                puVar12 = puVar13;
                break;
              }
              lVar10 = lVar11 + -0xc;
              *(undefined4 *)((long)param_1 + lVar11 + 0x20) =
                   *(undefined4 *)((long)param_1 + lVar11 + 0x14);
              *(undefined8 *)((long)param_1 + lVar11 + 0x18) = *(undefined8 *)puVar13;
              puVar13 = param_1;
              lVar11 = lVar10;
            } while (lVar10 != -0x18);
          }
          *puVar12 = uVar4;
          *(char *)(puVar12 + 1) = cVar9;
          uVar6 = uVar6 + 1;
          puVar13[2] = (uint)(CONCAT44(uVar1 >> 8,uVar2) >> 0x18);
          *(undefined4 *)((long)puVar13 + 5) = uVar2;
          if (uVar6 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(puVar7 + 3 == param_2);
            goto LAB_00d04e2c;
          }
        }
        else if ((uVar4 == *puVar13) && (cVar9 = (char)puVar7[1], cVar9 < (char)puVar13[1]))
        goto LAB_00d04c18;
        lVar5 = lVar5 + 0xc;
        puVar12 = puVar7 + 3;
        puVar13 = puVar7;
      } while (puVar7 + 3 != param_2);
    }
    uVar4 = 1;
LAB_00d04e2c:
    uVar4 = uVar4 | uVar6;
  }
  return uVar4 & 1;
}


// ==== 00d05440  FUN_00d05440  size=448

void FUN_00d05440(undefined8 param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  undefined *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_60;
  double dStack_58;
  double local_50;
  
  puVar2 = PTR_PTR_0199ed78;
  if ((PTR_PTR_0199ed78[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199ed78,*(undefined8 *)(PTR_PTR_0199ed78 + 8),
                       "Breaking reloc pose transform by adding a random translation (should only happen when debugging)."
                       ,0x61);
  }
  dVar3 = *param_3;
  pdVar1 = param_2 + 3;
  param_2[1] = param_3[1];
  *param_2 = dVar3;
  param_2[2] = param_3[2];
  dVar3 = (double)FUN_00d05670(&local_60,pdVar1);
  dVar3 = dVar3 + 0.0;
  dVar4 = (double)FUN_00d05670(&local_60,pdVar1);
  dVar4 = dVar4 + 0.0;
  dVar5 = (double)FUN_00d05670(&local_60,pdVar1);
  dVar5 = dVar5 + 0.0;
  dVar6 = dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5;
  local_60 = dVar3;
  dStack_58 = dVar4;
  if (0.0 < dVar6) {
    dVar6 = SQRT(dVar6);
    dVar5 = dVar5 / dVar6;
    local_60 = dVar3 / dVar6;
    dStack_58 = dVar4 / dVar6;
  }
  dVar4 = dStack_58;
  dVar3 = local_60;
  local_50 = dVar5;
  local_50 = (double)FUN_00d05ab4(0,param_1,pdVar1);
  local_60 = dVar3 * local_50;
  dStack_58 = dVar4 * local_50;
  local_50 = local_50 * dVar5;
  param_3[1] = dStack_58 + param_3[1];
  *param_3 = local_60 + *param_3;
  param_3[2] = local_50 + param_3[2];
  if ((((puVar2[0x10] & 0xf) != 0) &&
      (FUN_00d05b88(puVar2,1,"Original translation: {}",0x18,param_2), (puVar2[0x10] & 0xf) != 0))
     && (FUN_00d06a78(local_60 * local_60 + dStack_58 * dStack_58 + local_50 * local_50,puVar2,1,
                      "Added error {}, L2^2 {}",0x17,&local_60), (puVar2[0x10] & 0xf) != 0)) {
    FUN_00d05b88(PTR_PTR_0199ed78,1,"New translation: {}",0x13,param_3);
  }
  return;
}


// ==== 00d05600  FUN_00d05600  size=112

undefined1  [16] FUN_00d05600(double *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined8 in_register_00005108;
  
  dVar2 = (*param_2 - *param_1) * (*param_2 - *param_1) +
          (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
          (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]);
  if ((PTR_PTR_0199ed78[0x10] & 0xf) != 0) {
    FUN_006e05c4(dVar2,PTR_PTR_0199ed78,1,
                 "Relocalization pose difference (L2^2) compared with original: {:.5f}",0x44);
  }
  auVar1._8_8_ = in_register_00005108;
  auVar1._0_8_ = dVar2;
  return auVar1;
}


// ==== 00d05670  FUN_00d05670  size=592

undefined1  [16] FUN_00d05670(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  
  puVar5 = PTR_DAT_0199ed90;
  puVar4 = PTR_DAT_0199ed88;
  lVar6 = *(long *)(param_2 + 0x580);
  while( true ) {
    if (lVar6 == 0x15f) {
      FUN_00731e74(param_2);
      lVar6 = *(long *)(param_2 + 0x580);
    }
    uVar1 = *(uint *)(param_2 + lVar6 * 4);
    lVar6 = lVar6 + 1;
    *(long *)(param_2 + 0x580) = lVar6;
    if (lVar6 == 0x15f) {
      FUN_00731e74(param_2);
      lVar6 = *(long *)(param_2 + 0x580);
    }
    uVar1 = uVar1 ^ uVar1 >> 0xb;
    uVar2 = *(uint *)(param_2 + lVar6 * 4);
    uVar1 = (uVar1 & 0x636d56) << 7 ^ uVar1;
    uVar1 = (uVar1 & 0x1ffca) << 0xf ^ uVar1;
    uVar2 = uVar2 ^ uVar2 >> 0xb;
    uVar1 = uVar1 ^ uVar1 >> 0x11;
    uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
    uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
    uVar3 = uVar1 >> 1 & 0x7f;
    dVar12 = *(double *)(puVar4 + (ulong)uVar3 * 8);
    dVar13 = *(double *)(puVar4 + (ulong)(uVar3 + 1) * 8);
    dVar11 = dVar12 * ((double)(uVar2 & 0x1fffffff ^ uVar2 >> 0x11) +
                      (double)(uVar1 >> 8) * 5.9604644775390625e-08) * 1.862645149230957e-09;
    lVar6 = lVar6 + 1;
    *(long *)(param_2 + 0x580) = lVar6;
    dVar7 = DAT_00418d70;
    if (dVar11 < dVar13) break;
    if (uVar3 == 0) goto LAB_00d05854;
    do {
      if (lVar6 == 0x15f) {
        FUN_00731e74(param_2);
        lVar6 = *(long *)(param_2 + 0x580);
      }
      uVar2 = *(uint *)(param_2 + lVar6 * 4);
      lVar6 = lVar6 + 1;
      *(long *)(param_2 + 0x580) = lVar6;
      uVar2 = uVar2 ^ uVar2 >> 0xb;
      uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
      uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
      dVar7 = (double)(uVar2 ^ uVar2 >> 0x11) * 2.3283064365386963e-10;
    } while (1.0 <= dVar7);
    dVar9 = *(double *)(puVar5 + (ulong)uVar3 * 8);
    dVar10 = dVar12 - dVar11;
    dVar14 = dVar9 + (*(double *)(puVar5 + (ulong)(uVar3 + 1) * 8) - dVar9) * dVar7;
    dVar13 = dVar12 - dVar13;
    if ((uVar1 & 0xff) < 0xcc) {
      dVar13 = dVar13 * dVar7 - dVar10;
      dVar7 = dVar14 - (dVar9 + dVar10 * dVar9 * dVar12);
    }
    else {
      dVar7 = dVar13 * dVar7 - dVar10;
      dVar13 = dVar14 - (dVar9 + dVar10 * dVar9 * dVar12);
    }
    if ((dVar13 < 0.0) && ((dVar7 < 0.0 || (dVar7 = exp(dVar11 * dVar11 * -0.5), dVar14 < dVar7))))
    break;
  }
LAB_00d05884:
  auVar8._0_8_ = dVar11 * (double)(int)((uVar1 & 1) * 2 + -1);
  auVar8._8_8_ = 0;
  return auVar8;
LAB_00d05854:
  do {
    dVar11 = (double)FUN_00d058c0(auStack_98,param_2);
    dVar11 = dVar11 / dVar7;
    dVar13 = (double)FUN_00d058c0(auStack_a0,param_2);
  } while (dVar13 + dVar13 <= dVar11 * dVar11);
  dVar11 = dVar11 + dVar7;
  goto LAB_00d05884;
}


// ==== 00d058c0  FUN_00d058c0  size=500

undefined1  [16] FUN_00d058c0(undefined8 param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  puVar6 = PTR_DAT_0199ed98;
  dVar5 = DAT_00417fa8;
  lVar7 = *(long *)(param_2 + 0x580);
  dVar11 = 0.0;
  while( true ) {
    if (lVar7 == 0x15f) {
      FUN_00731e74(param_2);
      lVar7 = *(long *)(param_2 + 0x580);
    }
    uVar3 = *(uint *)(param_2 + lVar7 * 4);
    lVar7 = lVar7 + 1;
    *(long *)(param_2 + 0x580) = lVar7;
    if (lVar7 == 0x15f) {
      FUN_00731e74(param_2);
      lVar7 = *(long *)(param_2 + 0x580);
    }
    uVar4 = *(uint *)(param_2 + lVar7 * 4);
    uVar3 = uVar3 ^ uVar3 >> 0xb;
    uVar3 = (uVar3 & 0x636d56) << 7 ^ uVar3;
    uVar4 = uVar4 ^ uVar4 >> 0xb;
    uVar3 = (uVar3 & 0x1ffca) << 0xf ^ uVar3;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    uVar4 = (uVar4 & 0x636d56) << 7 ^ uVar4;
    uVar2 = uVar3 & 0xff;
    uVar8 = (ulong)uVar2;
    uVar4 = (uVar4 & 0x1ffca) << 0xf ^ uVar4;
    uVar1 = (uVar8 << 0x20) + 0x100000000;
    dVar14 = *(double *)(puVar6 + uVar8 * 8);
    dVar13 = *(double *)(puVar6 + (uVar1 >> 0x1d));
    dVar12 = dVar14 * ((double)(uVar4 & 0x1fffffff ^ uVar4 >> 0x11) +
                      (double)(uVar3 >> 8) * 5.9604644775390625e-08) * 1.862645149230957e-09;
    lVar7 = lVar7 + 1;
    *(long *)(param_2 + 0x580) = lVar7;
    if (dVar12 < dVar13) break;
    if (uVar2 == 0) {
      dVar11 = dVar11 + dVar5;
    }
    else {
      do {
        if (lVar7 == 0x15f) {
          FUN_00731e74(param_2);
          lVar7 = *(long *)(param_2 + 0x580);
        }
        uVar3 = *(uint *)(param_2 + lVar7 * 4);
        lVar7 = lVar7 + 1;
        *(long *)(param_2 + 0x580) = lVar7;
        uVar3 = uVar3 ^ uVar3 >> 0xb;
        uVar3 = (uVar3 & 0x636d56) << 7 ^ uVar3;
        uVar3 = (uVar3 & 0x1ffca) << 0xf ^ uVar3;
        dVar9 = (double)(uVar3 ^ uVar3 >> 0x11) * 2.3283064365386963e-10;
      } while (1.0 <= dVar9);
      if ((dVar14 - dVar13) * dVar9 - (dVar14 - dVar12) < 0.0) {
        dVar14 = *(double *)(PTR_DAT_0199eda0 + (uVar1 >> 0x20) * 8);
        dVar9 = *(double *)(PTR_DAT_0199eda0 + uVar8 * 8) +
                (dVar14 - *(double *)(PTR_DAT_0199eda0 + uVar8 * 8)) * dVar9;
        if ((dVar9 - (dVar14 + dVar14 * (dVar13 - dVar12)) < 0.0) ||
           (dVar13 = exp(-dVar12), dVar9 < dVar13)) break;
      }
    }
  }
  auVar10._0_8_ = dVar11 + dVar12;
  auVar10._8_8_ = 0;
  return auVar10;
}


// ==== 00d05ab4  FUN_00d05ab4  size=212

undefined1  [16] FUN_00d05ab4(double param_1,double param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  if (param_2 * 0.5 - param_1 * 0.5 <= 8.988465674311579e+307) {
    lVar2 = *(long *)(param_3 + 0x580);
    do {
      if (lVar2 == 0x15f) {
        FUN_00731e74(param_3);
        lVar2 = *(long *)(param_3 + 0x580);
      }
      uVar1 = *(uint *)(param_3 + lVar2 * 4);
      lVar2 = lVar2 + 1;
      *(long *)(param_3 + 0x580) = lVar2;
      uVar1 = uVar1 ^ uVar1 >> 0xb;
      uVar1 = (uVar1 & 0x636d56) << 7 ^ uVar1;
      uVar1 = (uVar1 & 0x1ffca) << 0xf ^ uVar1;
      dVar3 = param_1 + (double)(uVar1 ^ uVar1 >> 0x11) * 2.3283064365386963e-10 *
                        (param_2 - param_1);
    } while (param_2 <= dVar3);
  }
  else {
    dVar3 = (double)FUN_00d05ab4(param_3);
    dVar3 = dVar3 + dVar3;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar3;
  return auVar4;
}


// ==== 00d05b88  FUN_00d05b88  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d05b88(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_0199eda8;
                    /* try { // try from 00d05c00 to 00d05c2b has its CatchHandler @ 00d05c70 */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 00d05c90  FUN_00d05c90  size=144

void FUN_00d05c90(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00d05d20(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00d05d20  FUN_00d05d20  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d05d20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00d05d74 to 00d05d7b has its CatchHandler @ 00d05f90 */
  local_290 = auStack_278;
  FUN_00d05fb8(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00d05f20;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00d05df8 to 00d05f8b has its CatchHandler @ 00d05f94 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00d05e60:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00d05e60;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00d05efc:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00d05efc;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00d05f20:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00d05fb8  FUN_00d05fb8  size=388

void FUN_00d05fb8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00d06010 to 00d0601b has its CatchHandler @ 00d06160 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00d06034 to 00d0603f has its CatchHandler @ 00d06144 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00d06048 to 00d06053 has its CatchHandler @ 00d0613c */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00d06054 to 00d06087 has its CatchHandler @ 00d06148 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00d060bc to 00d06107 has its CatchHandler @ 00d06170 */
  FUN_00d0618c(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00d0618c  FUN_00d0618c  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d0618c(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00d061d8 to 00d0620b has its CatchHandler @ 00d06450 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d0620c to 00d0621b has its CatchHandler @ 00d06368 */
  uVar1 = FUN_00d064bc(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


