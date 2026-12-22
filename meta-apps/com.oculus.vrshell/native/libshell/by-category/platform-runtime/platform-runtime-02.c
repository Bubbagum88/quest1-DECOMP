// platform-runtime part 2 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002773b0  VrPlatformOpenXr::SessionFrame  [tag]
//   00277c0c  VrPlatformOpenXr__FUN_00277c0c  [source]
//   00277d0e  VrPlatformOpenXr__FUN_00277d0e  [neighbor]
//   00277d34  VrPlatformOpenXr__FUN_00277d34  [source]
//   00277dd0  VrPlatformOpenXr__FUN_00277dd0  [neighbor]
//   00277eb8  VrPlatformOpenXr__FUN_00277eb8  [neighbor]
//   00277f64  VrPlatformOpenXr__FUN_00277f64  [source]
//   00278034  VrPlatformOpenXr::SetPropInhibitHandleHomeKey  [tag]
//   002780b0  VrPlatformOpenXr__FUN_002780b0  [neighbor]
//   002782c0  VrPlatformOpenXr__FUN_002782c0  [source]
//   0027840a  VrPlatformOpenXr__FUN_0027840a  [neighbor]
//   00278410  VrPlatformOpenXr__FUN_00278410  [neighbor]
//   00278422  VrPlatformOpenXr__FUN_00278422  [neighbor]
//   00278428  VrPlatformOpenXr__FUN_00278428  [neighbor]
//   0027842e  VrPlatformOpenXr__FUN_0027842e  [neighbor]
//   0027843e  VrPlatformOpenXr__FUN_0027843e  [neighbor]
//   00278444  VrPlatformOpenXr__FUN_00278444  [neighbor]
//   0027847c  VrPlatformOpenXr__FUN_0027847c  [source]
//   00312d00  VrShellMonitor__FUN_00312d00  [source]
//   00312da4  VrShellMonitor__FUN_00312da4  [neighbor]
//   00312dbc  VrShellMonitor__FUN_00312dbc  [neighbor]
//   00312ed8  VrShellMonitor__FUN_00312ed8  [neighbor]
//   00312f0c  VrShellMonitor__FUN_00312f0c  [source]
//   00312f40  VrShellMonitor__FUN_00312f40  [neighbor]
//   00312fe8  VrShellMonitor__FUN_00312fe8  [neighbor]
//   0031307c  VrShellMonitor__FUN_0031307c  [neighbor]
//   00313086  VrShellMonitor__FUN_00313086  [neighbor]
//   003130ac  VrShellMonitor__FUN_003130ac  [neighbor]
//   00313134  VrShellMonitor__FUN_00313134  [neighbor]
//   0031314c  VrShellMonitor__FUN_0031314c  [neighbor]
//   00313152  VrShellMonitor__FUN_00313152  [neighbor]
//   00313174  VrShellMonitor__FUN_00313174  [source]
//   0031326c  VrShellMonitor__FUN_0031326c  [neighbor]
//   003133c0  VrShellMonitor__FUN_003133c0  [neighbor]
//   003133d4  VrShellMonitor__FUN_003133d4  [neighbor]
//   0031344c  VrShellMonitor__FUN_0031344c  [neighbor]
//   00313450  VrShellMonitor__FUN_00313450  [neighbor]
//   003134f8  VrShellMonitor__FUN_003134f8  [neighbor]
//   00313500  VrShellMonitor__FUN_00313500  [source]
//   00260bf4  _INIT_0  [symbol]
//   00249b34  _INIT_121  [symbol]
//   0024a48c  _INIT_122  [symbol]
//   0024b62c  _INIT_123  [symbol]
//   0024b9b0  _INIT_124  [symbol]
//   0024e0dc  _INIT_125  [symbol]
//   0024ea1c  _INIT_126  [symbol]
//   0024ebbc  _INIT_127  [symbol]
//   00254680  _INIT_128  [symbol]
//   00254900  _INIT_129  [symbol]
//   00254934  _INIT_130  [symbol]
//   00254d38  _INIT_131  [symbol]
//   00258d38  _INIT_132  [symbol]
//   00258e3c  _INIT_133  [symbol]
//   00259d24  _INIT_134  [symbol]
//   0025a250  _INIT_135  [symbol]
//   0025a2b8  _INIT_136  [symbol]
//   0025aba8  _INIT_137  [symbol]
//   0025b8e8  _INIT_138  [symbol]
//   0025bf64  _INIT_139  [symbol]
//   0025dbd0  _INIT_140  [symbol]
//   0025dc24  _INIT_141  [symbol]
//   0025ddd4  _INIT_142  [symbol]
//   0025de18  _INIT_143  [symbol]
//   0025de4c  _INIT_144  [symbol]
//   0025e310  _INIT_145  [symbol]
//   0025e9c8  _INIT_146  [symbol]
//   0025f9c0  _INIT_147  [symbol]
//   00260b34  _INIT_148  [symbol]
//   00260bf8  _INIT_149  [symbol]
//   00260fec  _INIT_150  [symbol]
//   003dcdfc  _INIT_211  [symbol]
//   003ddce0  _INIT_212  [symbol]
//   003f4740  _INIT_214  [symbol]
//   001eaa00  _INIT_46  [symbol]
//   003f3de0  reflect::TaskBarDragDropOffset  [tag]
//   003f4018  reflect::TaskBarDragDropOffset  [tag]
//   003f475c  reflect::TaskBarDragDropOffset  [tag]
//   003f4d44  reflect::TaskBarDragDropOffset  [tag]
//   003f4f30  reflect::TaskBarDragDropOffset  [tag]
//   0026ffc8  rssdk::UpdateLocalSpaceSource  [tag]
//   00273620  rssdk::UpdateLocalSpaceSource  [tag]
//   00273df8  rssdk::UpdateLocalSpaceSource  [tag]
//   0026fda4  std::string  [tag]
//   00270838  std::string  [tag]
//   002709f4  std::string  [tag]
//   00270bb8  std::string  [tag]
//   002c1c20  std::string  [tag]
//   002c2338  std::string  [tag]
//   002d13a0  std::string  [tag]
//   002d207c  std::array  [tag]
//   002d300c  std::array  [tag]
//   002d36f8  std::array  [tag]
//   0034c478  std::array  [tag]
//   0034de74  std::vector  [tag]
//   0034e098  std::string  [tag]
//   0034e254  std::vector  [tag]
//   0034e77c  std::vector  [tag]
//   0034ec5c  std::vector  [tag]
//   00373c54  std::abs  [tag]
//   003980b0  std::string  [tag]
//   003bb488  std::vector  [tag]
//   003c0b64  std::vector  [tag]
//   003c115c  std::vector  [tag]
//   003c19b0  std::vector  [tag]
//   003c1ab4  std::vector  [tag]
//   003c1eec  std::vector  [tag]
//   003c2624  std::vector  [tag]
//   003c33b4  std::vector  [tag]
//   003dc778  std::string  [tag]
//   003dc90c  std::vector  [tag]
//   003dcfb0  std::array  [tag]
//   003dd150  std::array  [tag]
//   003dd2f8  std::array  [tag]
//   003dd630  std::array  [tag]
//   003ddeb8  std::string  [tag]
//   003de0f4  std::vector  [tag]
//   003de7e8  std::string  [tag]
//   003de99c  std::string  [tag]
//   003decac  std::string  [tag]
//   003df088  std::vector  [tag]
//   003df240  std::vector  [tag]
//   003dffe4  std::string  [tag]
//   003e0304  std::string  [tag]
//   003e06e4  std::string  [tag]
//   003e08a4  std::vector  [tag]
//   003e0a64  std::string  [tag]

// ==== 002773b0  FUN_002773b0  size=2002

void FUN_002773b0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  float fVar45;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar46;
  float fVar47;
  ulonglong uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  longlong lVar58;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 local_7c [4];
  undefined8 local_78;
  undefined8 uStack_70;
  
  FUN_0053d4e8(auStack_80,"VrPlatformOpenXr::SessionFrame");
  *(undefined4 *)(param_1 + 0x30) = 0x2c;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_88 = 0x21;
  uStack_84 = 0;
  xrWaitFrame(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_88);
  if (*(int *)(param_1 + 0x48) == 1) {
    local_90 = 0x2e;
    local_8c = 0;
    xrBeginFrame(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_90);
    uVar56 = FUN_00579c90(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    uVar57 = FUN_00579b98();
    dVar55 = (double)FUN_00579c90();
    *(undefined8 *)(param_1 + 0x300) = uVar56;
    local_b0 = uVar57;
    if (dVar55 * 1e-09 <= *(double *)(param_2 + 0x5a)) {
      dVar55 = *(double *)(param_2 + 0x5a) * 1000000000.0;
      lVar58 = FUN_00579b98(SUB84(dVar55,0),(int)((ulonglong)dVar55 >> 0x20));
      uVar56 = FUN_00579c90((int)(lVar58 + 1),(int)((ulonglong)(lVar58 + 1) >> 0x20));
      *(undefined8 *)(param_1 + 0x300) = uVar56;
      local_b0 = FUN_00579b98();
    }
    local_a8 = *(undefined8 *)(param_1 + 0x1d8);
    _local_c0 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4),6);
    local_b8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)(param_1 + 0x58));
    uVar12 = *(undefined4 *)(param_1 + 8);
    uVar11 = *(undefined4 *)(param_1 + 0xc);
    local_78 = 0xb;
    uStack_70 = 0;
    local_7c = (undefined1  [4])0x2;
    uVar7 = xrLocateViews(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_c0,
                          &local_78,2,local_7c,*(undefined4 *)(param_1 + 0x208));
    FUN_0026d4d0(uVar12,uVar11,uVar7,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                 0x22a,1);
    auVar43 = (undefined1  [16])0x0;
    uVar12 = *(undefined4 *)(param_1 + 8);
    uVar11 = *(undefined4 *)(param_1 + 0xc);
    local_b0 = 0;
    local_a8 = 0;
    uVar56 = FUN_00579b98((int)*(undefined8 *)(param_1 + 0x300),
                          (int)((ulonglong)*(undefined8 *)(param_1 + 0x300) >> 0x20));
    local_a0 = auVar43._0_8_;
    local_b8 = auVar43._8_8_;
    _local_c0 = CONCAT44(auVar43._4_4_,0x2a);
    local_98 = local_b8;
    uVar7 = xrLocateSpace(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc),
                          *(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(param_1 + 500),uVar56,
                          &local_c0);
    FUN_0026d4d0(uVar12,uVar11,uVar7,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                 0x2e1,1);
    fVar2 = local_a8._4_4_;
    uVar48 = local_a8 & 0xffffffff;
    fVar18 = local_a8._4_4_ * 0.0;
    fVar17 = local_b0._4_4_;
    auVar43._8_4_ = (float)local_b0;
    fVar19 = (float)local_a8 * 0.0;
    fVar20 = local_b0._4_4_ * 0.0;
    fVar14 = -local_b0._4_4_;
    fVar21 = (float)local_b0 * 0.0;
    fVar5 = (float)local_98;
    fVar4 = local_a0._4_4_;
    fVar3 = (float)local_a0;
    iVar13 = 0;
    bVar6 = true;
    do {
      bVar1 = bVar6;
      iVar9 = iVar13 * 0x34 + *(int *)(param_1 + 0x208);
      fVar47 = (float)uVar48;
      iVar8 = param_1 + iVar13 * 0x1c;
      fVar15 = *(float *)(iVar9 + 8);
      fVar24 = *(float *)(iVar9 + 0x14);
      fVar22 = *(float *)(iVar9 + 0xc);
      fVar53 = auVar43._8_4_;
      fVar23 = *(float *)(iVar9 + 0x10);
      fVar25 = (fVar17 * fVar23 + fVar2 * fVar15 + fVar53 * fVar24) - fVar47 * fVar22;
      fVar27 = fVar47 * fVar24 + ((fVar53 * fVar22 + fVar2 * fVar23) - fVar17 * fVar15);
      fVar16 = -fVar25;
      fVar28 = fVar47 * fVar15 + fVar17 * fVar24 + (fVar2 * fVar22 - fVar53 * fVar23);
      fVar26 = -fVar27 - fVar27;
      fVar15 = ((fVar2 * fVar24 - fVar53 * fVar15) - fVar17 * fVar22) - fVar47 * fVar23;
      fVar24 = -fVar28 - fVar28;
      auVar38._0_4_ = -(fVar28 * fVar26);
      fVar29 = fVar25 * (fVar16 - fVar25) + 1.0;
      fVar32 = (fVar16 - fVar25) * fVar15;
      fVar51 = fVar29 - -(fVar27 * fVar26);
      fVar22 = auVar38._0_4_ + fVar32;
      auVar38._8_8_ = auVar43._8_8_;
      auVar38._4_4_ = -(fVar25 * fVar24) - fVar26 * fVar15;
      auVar39._0_12_ = auVar38._0_12_;
      fVar45 = fVar51 * 0.0;
      fVar23 = fVar22 * 0.0;
      auVar39._12_4_ = fVar45 + auVar38._4_4_ * 0.0;
      fVar29 = fVar29 - -(fVar28 * fVar24);
      fVar32 = auVar38._0_4_ - fVar32;
      fVar33 = -(fVar25 * fVar26) + fVar24 * fVar15;
      fVar49 = fVar29 * 0.0;
      fVar36 = fVar32 * 0.0;
      fVar34 = fVar33 * 0.0;
      auVar40._8_8_ = auVar39._8_8_;
      auVar40._4_4_ = fVar34 + fVar36;
      fVar30 = fVar49 + auVar40._4_4_;
      fVar31 = *(float *)(iVar9 + 0x18);
      fVar37 = *(float *)(iVar9 + 0x20);
      fVar50 = *(float *)(iVar9 + 0x1c);
      *(float *)(iVar8 + 0x218) = fVar15;
      *(float *)(iVar8 + 0x214) = -fVar27;
      *(float *)(iVar8 + 0x210) = -fVar28;
      *(float *)(iVar8 + 0x20c) = fVar16;
      fVar35 = (fVar21 + fVar2 * fVar31 + fVar17 * fVar37) - fVar47 * fVar50;
      fVar46 = ((fVar18 - fVar53 * fVar31) - fVar17 * fVar50) - fVar47 * fVar37;
      fVar52 = fVar47 * fVar31 + fVar20 + (fVar2 * fVar50 - fVar53 * fVar37);
      fVar31 = fVar19 + ((fVar53 * fVar50 + fVar2 * fVar37) - fVar17 * fVar31);
      fVar37 = fVar3 + fVar17 * fVar31 + ((fVar2 * fVar35 - fVar53 * fVar46) - fVar47 * fVar52);
      fVar50 = fVar5 + fVar2 * fVar31 + fVar53 * fVar52 + (fVar35 * fVar14 - fVar47 * fVar46);
      fVar31 = fVar4 + ((fVar2 * fVar52 + (fVar47 * fVar35 - fVar17 * fVar46)) - fVar53 * fVar31);
      fVar35 = (fVar28 * fVar50 + (fVar25 * -0.0 - fVar15 * fVar37)) - fVar27 * fVar31;
      fVar53 = ((fVar15 * 0.0 - fVar25 * fVar37) - fVar28 * fVar31) - fVar27 * fVar50;
      fVar46 = fVar27 * fVar37 + (-(fVar25 * fVar50) - fVar15 * fVar31) + fVar28 * -0.0;
      fVar31 = ((fVar25 * fVar31 - fVar15 * fVar50) - fVar28 * fVar37) + fVar27 * -0.0;
      fVar50 = (fVar27 * fVar46 + fVar15 * fVar35 + fVar25 * fVar53) - fVar28 * fVar31;
      *(float *)(iVar8 + 0x21c) = fVar50;
      auVar40._0_4_ = fVar25 * fVar31 + fVar15 * fVar46 + (fVar28 * fVar53 - fVar27 * fVar35);
      *(float *)(iVar8 + 0x220) = auVar40._0_4_;
      fVar54 = fVar15 * fVar31 + ((fVar28 * fVar35 + fVar27 * fVar53) - fVar25 * fVar46);
      fVar31 = -(fVar25 * fVar24) + fVar26 * fVar15;
      *(float *)(iVar8 + 0x224) = fVar54;
      fVar27 = (1.0 - -(fVar28 * fVar24)) - -(fVar27 * fVar26);
      fVar35 = fVar31 * 0.0;
      fVar28 = fVar27 * 0.0;
      fVar37 = fVar28 + fVar35;
      fVar25 = -(fVar25 * fVar26) - fVar24 * fVar15;
      fVar52 = fVar25 * 0.0;
      fVar46 = fVar52 + fVar37;
      uVar48 = CONCAT44(fVar46,fVar47);
      fVar15 = tanf(fVar16);
      fVar15 = tanf(fVar15);
      fVar15 = tanf(fVar15);
      tanf(fVar15);
      fVar26 = auVar40._0_4_ * 0.0;
      iVar8 = param_1 + iVar13 * 0x40;
      auVar41._8_8_ = auVar40._8_8_;
      auVar41._4_4_ = extraout_r0_00;
      auVar41._0_4_ = extraout_r0;
      *(undefined4 *)(iVar8 + 0x26c) = 0xbf800000;
      *(undefined4 *)(iVar8 + 0x270) = 0xbf800000;
      *(undefined4 *)(iVar8 + 0x274) = 0;
      *(undefined4 *)(iVar8 + 0x278) = 0;
      auVar42._0_12_ = auVar41._0_12_;
      auVar42._12_4_ = extraout_r0_00 - extraout_r0;
      auVar43._8_8_ = auVar42._8_8_;
      *(undefined4 *)(iVar8 + 0x25c) = 0;
      *(undefined4 *)(iVar8 + 0x260) = 0;
      fVar24 = fVar54 * 0.0;
      fVar15 = (extraout_r0_01 + extraout_r0_02) / (extraout_r0_02 - extraout_r0_01);
      fVar16 = 2.0 / (extraout_r0_02 - extraout_r0_01);
      auVar43._0_4_ = (extraout_r0 + extraout_r0_00) / auVar42._12_4_;
      auVar43._4_4_ = 2.0 / auVar42._12_4_;
      *(undefined4 *)(iVar8 + 0x248) = 0;
      *(undefined4 *)(iVar8 + 0x24c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(iVar8 + 0x250) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(iVar8 + 0x254) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fVar53 = fVar50 * 0.0;
      *(undefined4 *)(iVar8 + 0x27c) = 0xbe4ccccd;
      *(undefined4 *)(iVar8 + 0x280) = 0;
      *(float *)(iVar8 + 0x244) = auVar43._4_4_;
      *(float *)(iVar8 + 0x264) = auVar43._0_4_;
      *(float *)(iVar8 + 0x268) = fVar15;
      *(float *)(iVar8 + 600) = fVar16;
      param_2[iVar13 * 0x20 + 0x23] = 0xbe4ccccd;
      param_2[iVar13 * 0x20 + 0x24] = 0;
      param_2[iVar13 * 0x20 + 0x25] = 0;
      param_2[iVar13 * 0x20 + 0x26] = 0xbf800000;
      param_2[iVar13 * 0x20 + 0x19] = 0;
      *(undefined8 *)(param_2 + iVar13 * 0x20 + 0x1f) = 0;
      *(undefined8 *)(param_2 + iVar13 * 0x20 + 0x21) = 0xbf80000000000000;
      param_2[iVar13 * 0x20 + 0x1b] = 0;
      param_2[iVar13 * 0x20 + 0x1c] = 0;
      param_2[iVar13 * 0x20 + 0x27] = 0;
      param_2[iVar13 * 0x20 + 0x37] = 0x3f800000;
      param_2[iVar13 * 0x20 + 0x30] = fVar25 + fVar37 + fVar24;
      param_2[iVar13 * 0x20 + 0x31] = fVar22 + auVar40._12_4_ + fVar24;
      param_2[iVar13 * 0x20 + 0x32] = fVar29 + auVar40._4_4_ + fVar24;
      param_2[iVar13 * 0x20 + 0x33] = fVar54 + 0.0;
      param_2[iVar13 * 0x20 + 0x34] = fVar46 + 0.0;
      param_2[iVar13 * 0x20 + 0x35] = fVar23 + auVar39._12_4_ + 0.0;
      param_2[iVar13 * 0x20 + 0x36] = fVar30 + 0.0;
      param_2[iVar13 * 0x20 + 0x28] = fVar52 + fVar27 + fVar35 + fVar53;
      param_2[iVar13 * 0x20 + 0x29] = fVar23 + fVar45 + auVar38._4_4_ + fVar53;
      param_2[iVar13 * 0x20 + 0x2a] = fVar49 + fVar33 + fVar36 + fVar53;
      param_2[iVar13 * 0x20 + 0x2b] = fVar50 + 0.0;
      param_2[iVar13 * 0x20 + 0x2c] = fVar52 + fVar28 + fVar31 + fVar26;
      param_2[iVar13 * 0x20 + 0x2d] = fVar23 + fVar51 + auVar38._4_4_ * 0.0 + fVar26;
      param_2[iVar13 * 0x20 + 0x2e] = fVar49 + fVar32 + fVar34 + fVar26;
      param_2[iVar13 * 0x20 + 0x2f] = auVar40._0_4_ + 0.0;
      param_2[iVar13 * 0x20 + 0x1d] = fVar16;
      param_2[iVar13 * 0x20 + 0x1e] = fVar15;
      param_2[iVar13 * 0x20 + 0x1a] = auVar43._0_4_;
      param_2[iVar13 * 0x20 + 0x18] = auVar43._4_4_;
      iVar13 = 1;
      bVar6 = false;
    } while (bVar1);
    param_2[1] = fVar17;
    *param_2 = auVar40._8_4_;
    param_2[4] = fVar3;
    param_2[2] = fVar47;
    param_2[5] = fVar4;
    param_2[3] = fVar2;
    param_2[6] = fVar5;
    FUN_00579b98((int)*(undefined8 *)(param_1 + 0x300),
                 (int)((ulonglong)*(undefined8 *)(param_1 + 0x300) >> 0x20));
    dVar55 = (double)FUN_00579c90();
    auVar44._8_8_ = auVar43._8_8_;
    auVar44._0_8_ = 0x3e112e0be826d695;
    local_c4 = 0x3dcccccd;
    local_7c = (undefined1  [4])0x0;
    fVar17 = (float)(dVar55 * 1e-09 - *(double *)(param_2 + 0x5a));
    local_78 = CONCAT44(local_78._4_4_,fVar17);
    puVar10 = &local_78;
    if (0.1 < fVar17) {
      puVar10 = (undefined8 *)&local_c4;
    }
    if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
      puVar10 = (undefined8 *)local_7c;
    }
    param_2[0x5c] = *(undefined4 *)puVar10;
    FUN_00579b98((int)*(undefined8 *)(param_1 + 0x300),
                 (int)((ulonglong)*(undefined8 *)(param_1 + 0x300) >> 0x20));
    dVar55 = (double)FUN_00579c90();
    *(double *)(param_2 + 0x5a) = dVar55 * auVar44._0_8_;
  }
  FUN_0053d514(auStack_80);
  return;
}


// ==== 00277c0c  FUN_00277c0c  size=188

void FUN_00277c0c(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x30c);
  *(undefined4 *)(param_1 + 0x308) = 0;
  piVar1 = (int *)*param_3;
  piVar2 = (int *)param_3[1];
  if ((int)piVar2 - (int)piVar1 != 0) {
    FUN_001a6978(param_1 + 0x30c,(int)piVar2 - (int)piVar1 >> 2);
    piVar1 = (int *)*param_3;
    piVar2 = (int *)param_3[1];
  }
  for (; piVar1 != piVar2; piVar1 = piVar1 + 1) {
    iVar3 = *(int *)(param_1 + 0x308);
    iVar4 = *piVar1;
    *(int *)(param_1 + 0x308) = iVar3 + 1;
    *(int *)(*(int *)(param_1 + 0x30c) + iVar3 * 4) = iVar4 + 0xb0;
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = *(undefined4 *)(param_1 + 0x38);
  uStack_24 = *(undefined4 *)(param_1 + 0x3c);
  uStack_1c = *(undefined4 *)(param_1 + 0x308);
  local_18 = *(undefined4 *)(param_1 + 0x30c);
  local_30 = 0xc;
  local_20 = 1;
  if (*(int *)(param_1 + 0x48) == 1) {
    iVar3 = xrEndFrame(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_30);
    if (*(int *)(param_1 + 0x354) != iVar3) {
      if (iVar3 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                     "SessionFrameSubmit xrEndFrame result change: XR_SUCCESS");
      }
      else {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                     "SessionFrameSubmit xrEndFrame result change:%i",iVar3);
      }
    }
    *(int *)(param_1 + 0x354) = iVar3;
  }
  return;
}


// ==== 00277d0e  FUN_00277d0e  size=38

void FUN_00277d0e(int param_1)

{
  undefined4 extraout_r1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2c8) != '\0') {
    FUN_002773b0(param_1);
    local_c = 0;
    local_14 = 0;
    uStack_10 = 0;
    FUN_00277c0c(param_1,extraout_r1,&local_14);
  }
  return;
}


// ==== 00277d34  FUN_00277d34  size=130

float FUN_00277d34(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float local_24;
  code *local_20;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  local_20 = (code *)0x0;
  uVar1 = xrGetInstanceProcAddr(uVar2,uVar3,"xrGetDisplayRefreshRateFB",&local_20);
  FUN_0026d4d0(uVar2,uVar3,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x3d1
               ,1);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  local_24 = 0.0;
  uVar1 = (*local_20)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_24);
  FUN_0026d4d0(uVar2,uVar3,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x3d4
               ,1);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "Current System Display Refresh Rate: %f",SUB84((double)local_24,0),
               (int)((ulonglong)(double)local_24 >> 0x20));
  return local_24;
}


// ==== 00277dd0  FUN_00277dd0  size=232

bool FUN_00277dd0(int *param_1,float param_2)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  float extraout_r1;
  float extraout_r1_00;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = (float)param_1[0xca];
  fVar4 = param_2;
  if (param_2 == 0.0) {
    fVar4 = 0.0;
  }
  if (fVar5 != 0.0) {
    uVar1 = (int)fVar5 - ((uint)fVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      fVar6 = (float)((int)fVar5 - 1U & (uint)fVar4);
    }
    else {
      fVar6 = fVar4;
      if ((uint)fVar5 <= (uint)fVar4) {
        FUN_0057a3fc(fVar4,fVar5);
        fVar6 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0xc9] + (int)fVar6 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (fVar4 == (float)param_1[1]) {
            if ((float)param_1[2] == param_2) goto LAB_00277e50;
          }
          else if ((float)(param_1[1] & (int)fVar5 - 1U) != fVar6) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          fVar3 = (float)param_1[1];
          if (fVar4 == fVar3) {
            if ((float)param_1[2] == param_2) goto LAB_00277e50;
          }
          else {
            if ((uint)fVar5 <= (uint)fVar3) {
              FUN_0057a3fc(fVar3,fVar5);
              fVar3 = extraout_r1_00;
            }
            if (fVar3 != fVar6) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  param_1 = (int *)0x0;
LAB_00277e50:
  return param_1 != (int *)0x0;
}


// ==== 00277eb8  FUN_00277eb8  size=6

undefined1 FUN_00277eb8(int param_1)

{
  return *(undefined1 *)(param_1 + 0x358);
}


// ==== 00277f64  FUN_00277f64  size=204

void FUN_00277f64(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_38 = 0;
  local_58 = 0x2a;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  uVar4 = FUN_00579b98((int)*(undefined8 *)(param_1 + 0x300),
                       (int)((ulonglong)*(undefined8 *)(param_1 + 0x300) >> 0x20));
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = xrLocateSpace(*(undefined4 *)(param_1 + 0x1f8),*(undefined4 *)(param_1 + 0x1fc),
                        *(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),uVar4,
                        &local_58);
  FUN_0026d4d0(uVar2,uVar3,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x41f
               ,1);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = xrGetReferenceSpaceBoundsRect
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0x3b9b71f8,
                     &local_60);
  FUN_0026d4d0(uVar2,uVar3,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x423
               ,1);
  FUN_0021bd1e(&local_80,&local_48);
  *param_2 = local_80;
  param_2[1] = uStack_7c;
  param_2[2] = uStack_78;
  param_2[3] = local_74;
  *(ulonglong *)(param_2 + 3) = CONCAT44(uStack_70,local_74);
  *(undefined8 *)(param_2 + 5) = uStack_6c;
  param_3[2] = local_60;
  param_3[1] = local_5c;
  *param_3 = local_60;
  return;
}


// ==== 00278034  FUN_00278034  size=96

void FUN_00278034(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "VrPlatformOpenXr::SetPropInhibitHandleHomeKey inhibit:%i",param_2);
  if (*(code **)(param_1 + 0x2c4) != (code *)0x0) {
    local_20 = 0x3b9d2f49;
    uStack_1c = 0;
    uStack_18 = param_2;
    uVar1 = (**(code **)(param_1 + 0x2c4))
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0x3b9d4ca0,
                       &local_20);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                 "VrPlatformOpenXr::SetPropInhibitHandleHomeKey result = %i",uVar1);
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "VrPlatformOpenXr::SetPropInhibitHandleHomeKey pfnSetDeviceSettingBooleanFB null. exiting"
              );
  return;
}


// ==== 002780b0  FUN_002780b0  size=6

undefined8 FUN_002780b0(int param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}


// ==== 002782c0  FUN_002782c0  size=278

void FUN_002782c0(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  dVar11 = *(double *)(param_2 + 0x300);
  if (dVar11 == 0.0) {
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
    param_1[1] = 0x3f80000000000000;
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    return;
  }
  if (param_3 < 5) {
    uVar1 = *(uint *)(&DAT_000def6c + param_3 * 4);
  }
  else {
    uVar1 = 0;
  }
  if (*(int **)(param_2 + 0x34c) != (int *)0x0) {
    piVar3 = *(int **)(param_2 + 0x34c);
    piVar5 = (int *)(param_2 + 0x34c);
    do {
      piVar4 = piVar3;
      if ((uint)piVar3[4] < uVar1) {
        piVar4 = piVar3 + 1;
      }
      if ((uint)piVar3[4] >= uVar1) {
        piVar5 = piVar3;
      }
      piVar3 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    if ((piVar5 != (int *)(param_2 + 0x34c)) && ((uint)piVar5[4] <= uVar1)) {
      uVar2 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_68 = 0x2a;
      uStack_64 = uVar8;
      uStack_60 = uVar9;
      uStack_5c = uVar10;
      uVar12 = FUN_00579b98(SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20));
      uVar7 = *(undefined4 *)(param_2 + 8);
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      local_58 = uVar2;
      uStack_54 = uVar8;
      uStack_50 = uVar9;
      uStack_4c = uVar10;
      local_48 = uVar2;
      uStack_44 = uVar8;
      local_40 = uVar9;
      uStack_3c = uVar10;
      uVar2 = xrLocateSpace(piVar5[6],piVar5[7],*(undefined4 *)(param_2 + 0x1f0),
                            *(undefined4 *)(param_2 + 500),uVar12,&local_68);
      FUN_0026d4d0(uVar7,uVar6,uVar2,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                   0x4c6,1);
      *(undefined4 *)(param_1 + 2) = local_48;
      *(undefined4 *)(param_1 + 3) = local_40;
      *param_1 = CONCAT44(uStack_54,local_58);
      param_1[1] = CONCAT44(uStack_4c,uStack_50);
      *(undefined4 *)((int)param_1 + 0x14) = uStack_44;
      return;
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "%s:%d: Invariant failure (%s).VrPlatformOpenXr::LocateTrackingSpace tracking space not found. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x4c2,
               "iter != trackingSpaces.end()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0027840a  FUN_0027840a  size=6

undefined4 FUN_0027840a(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2ec);
}


// ==== 00278410  FUN_00278410  size=6

undefined4 FUN_00278410(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2f4);
}


// ==== 00278422  FUN_00278422  size=6

undefined8 FUN_00278422(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


// ==== 00278428  FUN_00278428  size=6

undefined8 FUN_00278428(int param_1)

{
  return *(undefined8 *)(param_1 + 0x1f0);
}


// ==== 0027842e  FUN_0027842e  size=16

void FUN_0027842e(int param_1)

{
  FUN_00579b98((int)*(undefined8 *)(param_1 + 0x300),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x300) >> 0x20));
  return;
}


// ==== 0027843e  FUN_0027843e  size=6

undefined4 FUN_0027843e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2e4);
}


// ==== 00278444  FUN_00278444  size=56

void FUN_00278444(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = param_1 + param_2 * 0x1c;
  uVar2 = *(undefined8 *)(iVar1 + 0x214);
  uVar3 = *(undefined8 *)(iVar1 + 0x218);
  uVar4 = *(undefined8 *)(iVar1 + 0x220);
  *param_3 = *(undefined8 *)(iVar1 + 0x20c);
  param_3[1] = uVar2;
  *(undefined8 *)((int)param_3 + 0xc) = uVar3;
  *(undefined8 *)((int)param_3 + 0x14) = uVar4;
  iVar1 = param_2 * 0x34 + *(int *)(param_1 + 0x208);
  uVar2 = *(undefined8 *)(iVar1 + 0x2c);
  *param_4 = *(undefined8 *)(iVar1 + 0x24);
  param_4[1] = uVar2;
  return;
}


// ==== 0027847c  FUN_0027847c  size=104

void FUN_0027847c(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  
  bVar1 = *(char *)(param_1 + 0x2c8) != '\0';
  local_10 = 0;
  if (bVar1) {
    param_4 = (uint)*(byte *)(param_1 + 0x35a);
    local_10 = param_2 ^ 1;
  }
  if (bVar1 && param_4 != local_10) {
    *(char *)(param_1 + 0x35a) = (char)local_10;
    if (*(code **)(param_1 + 0x2c4) == (code *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                   "%s:%d: Invariant failure (%s).pfnSetDeviceSettingBooleanFB must be non-null.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x500,
                   "pfnSetDeviceSettingBooleanFB != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_18 = 0x3b9d2f49;
    uStack_14 = 0;
    (**(code **)(param_1 + 0x2c4))
              (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0x3b9d4ca2,&local_18)
    ;
    return;
  }
  return;
}


// ==== 00312d00  FUN_00312d00  size=358

void FUN_00312d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [112];
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_002f5000();
  }
  if (*(int *)(param_1 + 0x20) == 0) {
LAB_00312d6c:
    iVar2 = *(int *)(param_1 + 0x4c);
LAB_00312d6e:
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar2 == 0 || iVar3 == 0) goto LAB_00312d78;
  }
  else {
    piVar1 = (int *)FUN_002fb6b4();
    (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00312d6c;
    piVar1 = (int *)FUN_002fb6b4();
    iVar2 = (**(code **)(*piVar1 + 0x8c))(piVar1,0);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00312d6e;
    piVar1 = (int *)FUN_002fb6b4();
    iVar3 = (**(code **)(*piVar1 + 0x90))(piVar1,0);
    if (iVar2 == 0 || iVar3 == 0) goto LAB_00312d78;
  }
  iVar6 = *(int *)(param_1 + 0x44);
  bVar7 = iVar2 == iVar6;
  if (bVar7) {
    iVar6 = *(int *)(param_1 + 0x48);
  }
  if (!bVar7 || iVar3 != iVar6) {
    *(undefined2 *)(param_1 + 0x55) = 0x101;
    *(int *)(param_1 + 0x44) = iVar2;
    *(int *)(param_1 + 0x48) = iVar3;
  }
LAB_00312d78:
  if (*(char *)(param_1 + 0x56) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
    iVar2 = (**(code **)(*piVar1 + 0x3c))();
    if (iVar2 != 0) {
      return;
    }
  }
  *(undefined2 *)(param_1 + 0x55) = 1;
  iVar2 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x60));
  if (iVar2 != 0) {
    uVar4 = FUN_001e8f20(*(undefined4 *)(param_1 + 0x60));
    uVar5 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
    uVar8 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = FUN_001a832c(*(undefined4 *)(param_1 + 0x5c));
    iVar2 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
    if (iVar2 == 2) {
      local_a0 = 0;
      local_98 = 0x3f8000003f800000;
      FUN_003336e0(local_90,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),uVar5,
                   uVar4,uVar8,*(undefined4 *)(param_1 + 0x78),&local_a0);
    }
    else {
      if (iVar2 != 1) {
        uVar4 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
                     "Shape %d is unsupported by VrShellMonitor.",uVar4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_a0 = 0;
      local_98 = 0x3f8000003f800000;
      FUN_00333b34(local_90,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),uVar5,
                   uVar4,uVar8,*(undefined4 *)(param_1 + 0x78),&local_a0);
    }
    memcpy(*(void **)(param_1 + 0x3c),local_90,0x70);
  }
  return;
}


// ==== 00312da4  FUN_00312da4  size=24

undefined4 FUN_00312da4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
                    /* WARNING: Could not recover jumptable at 0x00312db6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    return uVar2;
  }
  return 0;
}


// ==== 00312dbc  FUN_00312dbc  size=24

undefined4 FUN_00312dbc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
                    /* WARNING: Could not recover jumptable at 0x00312dce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    return uVar2;
  }
  return 0;
}


// ==== 00312ed8  FUN_00312ed8  size=52

uint FUN_00312ed8(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = *(int *)(param_1 + 0x20) != 0;
  cVar1 = '\0';
  if (bVar5) {
    cVar1 = *(char *)(param_1 + 0x54);
  }
  if ((bVar5 && cVar1 != '\0') &&
     (iVar2 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c)), iVar2 == 2)) {
    piVar3 = (int *)FUN_002fb6b4(*(undefined4 *)(param_1 + 0x20));
    uVar4 = (**(code **)(*piVar3 + 0x88))();
    return uVar4 ^ 1;
  }
  return 0;
}


// ==== 00312f0c  FUN_00312f0c  size=40

void FUN_00312f0c(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",0xc2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00312f40  FUN_00312f40  size=168

void FUN_00312f40(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar1 = FUN_0032af08(), iVar1 != 0)) {
    FUN_0032da8c(*(undefined4 *)(param_1 + 0x20),1);
  }
  FUN_00312fe8(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  piVar2 = (int *)FUN_002fb6b4(param_2);
  local_50 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x5c));
  local_4c = *(undefined4 *)(param_1 + 0x24);
  (**(code **)(*piVar2 + 0x28))(piVar2,&local_50);
  (**(code **)(*piVar2 + 0xb0))(piVar2);
  piVar2 = (int *)FUN_002fb6b4(*(undefined4 *)(param_1 + 0x20));
  (**(code **)(*piVar2 + 0xa8))();
  FUN_002ffda4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x20));
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  local_24 = 0;
  local_38 = 0;
  local_4c = 0;
  local_28 = 0x3f800000;
  local_14 = 0x3f800000;
  local_3c = 0x3f800000;
  local_50 = 0x3f800000;
  uStack_34 = uStack_48;
  uStack_30 = uStack_44;
  uStack_2c = uStack_40;
  uStack_20 = uStack_48;
  uStack_1c = uStack_44;
  uStack_18 = uStack_40;
  FUN_003ccb98(*(undefined4 *)(param_1 + 0x2c),&local_50);
  uVar3 = FUN_0032a0a0(*(undefined4 *)(param_1 + 0x20));
  FUN_003cc766(uVar3,*(undefined4 *)(param_1 + 0x2c));
  return;
}


// ==== 00312fe8  FUN_00312fe8  size=148

void FUN_00312fe8(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar2 = (int *)FUN_002fb6b4();
    (**(code **)(*piVar2 + 0xa0))(piVar2);
    (**(code **)(*piVar2 + 0xb0))(piVar2);
    FUN_00283960(*(undefined4 *)(param_1 + 0x20));
    iVar3 = FUN_0026e3b0();
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_0032f01c(*(undefined4 *)(param_1 + 0x20));
    }
    iVar4 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x5c));
    if (iVar3 == 0 && iVar4 == 0) {
      (**(code **)(*piVar2 + 0x20))(piVar2,3);
    }
    uVar5 = FUN_0032ea5e(*(undefined4 *)(param_1 + 0x20));
    uVar1 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
    FUN_003c9d2a(uVar5,uVar1);
    uVar6 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x5c));
    FUN_003c9d98(uVar5,uVar6);
    uVar5 = FUN_0032a0a0(*(undefined4 *)(param_1 + 0x20));
    FUN_003cc766(uVar5,0);
    (**(code **)(*piVar2 + 0xb4))(piVar2);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


// ==== 0031307c  FUN_0031307c  size=10

bool FUN_0031307c(int param_1)

{
  return *(int *)(param_1 + 0x20) == 0;
}


// ==== 00313086  FUN_00313086  size=38

undefined4 FUN_00313086(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iVar1 = FUN_0032cfb0();
  if (iVar1 == param_2) {
    return 1;
  }
  uVar2 = FUN_00326b3c(*(undefined4 *)(param_1 + 0x20),param_2);
  return uVar2;
}


// ==== 003130ac  FUN_003130ac  size=136

bool FUN_003130ac(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *__s2;
  size_t __n;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar3 = FUN_0032af08(), iVar3 == 1)) {
    FUN_00283960(*(undefined4 *)(param_1 + 0x20));
    pbVar4 = (byte *)FUN_0026e20c();
    bVar1 = *pbVar4;
    bVar2 = *param_2;
    __n = *(size_t *)(pbVar4 + 4);
    uVar5 = *(uint *)(param_2 + 4);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar5 = (uint)(bVar2 >> 1);
    }
    if (__n == uVar5) {
      __s2 = *(byte **)(param_2 + 8);
      if ((bVar2 & 1) == 0) {
        __s2 = param_2 + 1;
      }
      if ((bVar1 & 1) == 0) {
        if (__n != 0) {
          uVar5 = (uint)(bVar1 >> 1);
          do {
            pbVar4 = pbVar4 + 1;
            bVar1 = *__s2;
            bVar2 = *pbVar4;
            if (bVar2 != bVar1) {
              return bVar2 == bVar1;
            }
            __s2 = __s2 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          return bVar2 == bVar1;
        }
      }
      else if (__n != 0) {
        iVar3 = memcmp(*(void **)(pbVar4 + 8),__s2,__n);
        return iVar3 == 0;
      }
      return true;
    }
  }
  return false;
}


// ==== 00313134  FUN_00313134  size=24

undefined4 FUN_00313134(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
                    /* WARNING: Could not recover jumptable at 0x00313146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x44))();
    return uVar2;
  }
  return 0;
}


// ==== 0031314c  FUN_0031314c  size=6

void FUN_0031314c(int param_1)

{
  FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
  return;
}


// ==== 00313152  FUN_00313152  size=32

void FUN_00313152(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 0x20) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
    (**(code **)(*piVar1 + 0x4c))(param_1,piVar1);
    return;
  }
  FUN_00313174(param_1);
  return;
}


// ==== 00313174  FUN_00313174  size=232

void FUN_00313174(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = (float)FUN_001e8f20(*(undefined4 *)(param_2 + 0x60));
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar1 == -1.0) << 0x1e;
  if ((byte)(uVar6 >> 0x1e) == 0) {
    fVar1 = (float)FUN_00266670(*(undefined4 *)(param_2 + 0x40),fVar1);
    fVar2 = (float)FUN_00266694(*(undefined4 *)(param_2 + 0x40));
    uVar3 = FUN_002666b0(*(undefined4 *)(param_2 + 0x40),800);
    fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
    uVar3 = FUN_002666b0(*(undefined4 *)(param_2 + 0x40),500);
    uVar4 = *(undefined4 *)(param_2 + 0x58);
    fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
    fVar9 = fVar2 * fVar8 * 0.5;
    fVar10 = fVar1 * fVar7 * 0.5;
    param_1[2] = fVar9;
    *param_1 = -(fVar2 * fVar8 * 0.5);
    param_1[3] = fVar10;
    param_1[1] = -(fVar1 * fVar7 * 0.5);
    iVar5 = FUN_00298188(uVar4);
    if (iVar5 != 0) {
      uVar3 = FUN_002666b0(*(undefined4 *)(param_2 + 0x40),0x28);
      fVar2 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
      *param_1 = 0.0 - fVar9;
      param_1[1] = -(fVar1 * fVar2) - fVar10;
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
               "%s:%d: Invariant failure (%s).GetEmptyMonitorBounds called with uninitialized model.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",0x1a4,
               "pixelDensityRadius != Model::kInvalidPixelDensityRadius");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0031326c  FUN_0031326c  size=34

void FUN_0031326c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 4) != 0) {
    piVar1 = (int *)FUN_002fb6b4();
    (**(code **)(*piVar1 + 0x4c))(param_1,piVar1);
    return;
  }
  FUN_00313174(param_1,param_2 + -0x1c);
  return;
}


// ==== 003133c0  FUN_003133c0  size=26

void FUN_003133c0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0x7ffffffc;
  }
  FUN_003cc7fc(*(int *)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14),uVar1);
  return;
}


// ==== 003133d4  FUN_003133d4  size=114

void FUN_003133d4(int param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [120];
  
  iVar3 = FUN_001e8f18(*(undefined4 *)(param_1 + 0x5c));
  fVar6 = param_2;
  if (iVar3 == 3) {
    fVar6 = 0.0;
  }
  iVar3 = FUN_001e8f18(*(undefined4 *)(param_1 + 0x5c));
  if (iVar3 != 3) {
    FUN_003c9d98(*(undefined4 *)(param_1 + 100),param_2);
  }
  fVar4 = (float)FUN_001a832c(*(undefined4 *)(param_1 + 0x5c));
  uVar5 = in_fpscr & 0xfffffff | (uint)(fVar4 == fVar6) << 0x1e;
  if ((byte)(uVar5 >> 0x1e) != 0) {
    return;
  }
  FUN_0025ddc8(*(undefined4 *)(param_1 + 0x5c),fVar6);
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00329e74(*(int *)(param_1 + 0x20),fVar6);
  }
  iVar3 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x60));
  if (iVar3 != 0) {
    uVar1 = FUN_001e8f20(*(undefined4 *)(param_1 + 0x60));
    uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
    uVar7 = VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x5c));
    iVar3 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
    if (iVar3 == 2) {
      uStack_a0 = 0;
      uStack_98 = 0x3f8000003f800000;
      FUN_003336e0(auStack_90,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),uVar2,
                   uVar1,uVar7,*(undefined4 *)(param_1 + 0x78),&uStack_a0);
    }
    else {
      if (iVar3 != 1) {
        uVar1 = FUN_00265e36(*(undefined4 *)(param_1 + 0x5c));
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
                     "Shape %d is unsupported by VrShellMonitor.",uVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uStack_a0 = 0;
      uStack_98 = 0x3f8000003f800000;
      FUN_00333b34(auStack_90,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),uVar2,
                   uVar1,uVar7,*(undefined4 *)(param_1 + 0x78),&uStack_a0);
    }
    memcpy(*(void **)(param_1 + 0x3c),auStack_90,0x70);
  }
  return;
}


// ==== 0031344c  FUN_0031344c  size=4

undefined4 FUN_0031344c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}


// ==== 00313450  FUN_00313450  size=6

void FUN_00313450(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x54) = param_2;
  return;
}


// ==== 003134f8  FUN_003134f8  size=6

undefined1 FUN_003134f8(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7c);
}


// ==== 00313500  FUN_00313500  size=88

void FUN_00313500(int param_1)

{
  if (*(char *)(param_1 + 0x7c) == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
                 "%s:%d: Invariant failure (%s).Attempting to to restore dimensions when is not necessary. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",0x20f,
                 "needResetDimensions");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_002ffddc(*(undefined4 *)(param_1 + 0x5c));
    *(undefined1 *)(param_1 + 0x7c) = 0;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",
               "%s:%d: Invariant failure (%s).Attempting to reset dimensions for an empty monitor. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellMonitor.cpp",0x210,"!IsEmpty()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00260bf4  _INIT_0  size=2

void _INIT_0(void)

{
  return;
}


// ==== 00249b34  _INIT_121  size=72

void _INIT_121(void)

{
  DAT_0068aca5 = 0;
  DAT_0068aca1 = 0x6c6c756e;
  DAT_0068aca0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068aca0,&DAT_00594938);
  DAT_0068acac = FUN_00241d04();
  DAT_0068acb0 = FUN_00241f38();
  DAT_0068acb4 = FUN_002420b4();
  return;
}


// ==== 0024a48c  _INIT_122  size=1504

void _INIT_122(void)

{
  char *pcVar1;
  char *pcVar2;
  byte local_38 [8];
  undefined4 local_30;
  undefined1 auStack_2c [4];
  byte *local_28;
  int local_24 [2];
  
  FUN_002301e8(&DAT_0068ae14,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068ae14,&DAT_00594938);
  pcVar1 = (char *)FUN_00249db8();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xc);
  FUN_002301e8(local_38,"ExecutableDirectory");
  pcVar2 = pcVar1 + 0xcc;
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 1;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x18);
  FUN_002301e8(local_38,"RawAssetsDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 2;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x24);
  FUN_002301e8(local_38,"DataDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 3;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x30);
  FUN_002301e8(local_38,"InstalledCacheDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 4;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x3c);
  FUN_002301e8(local_38,"WritableCacheDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 5;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x48);
  FUN_002301e8(local_38,"LogDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 6;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x54);
  FUN_002301e8(local_38,"MiscDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 7;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x60);
  FUN_002301e8(local_38,"TempDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 8;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x6c);
  FUN_002301e8(local_38,"PreferenceDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 9;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x78);
  FUN_002301e8(local_38,"UserAssetsDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 10;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x84);
  FUN_002301e8(local_38,"InstalledAssetsDirectory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0xb;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x90);
  FUN_002301e8(local_38,"Package");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0xc;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x9c);
  FUN_002301e8(local_38,"InMemory");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0xd;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xa8);
  FUN_002301e8(local_38,"RawExternal");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0xe;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xb4);
  FUN_002301e8(local_38,"RawAndroidAssetManager");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0xf;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xc0);
  FUN_002301e8(local_38,"AndroidContent");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0x10;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1);
  FUN_002301e8(local_38,"Invalid");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  pcVar1 = (char *)FUN_0024a3fc();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1);
  FUN_002301e8(local_38,"Fatal");
  pcVar2 = pcVar1 + 0x48;
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 0;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xc);
  FUN_002301e8(local_38,"Severe");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 1;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x18);
  FUN_002301e8(local_38,"Warning");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 2;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x24);
  FUN_002301e8(local_38,"Info");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 3;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x30);
  FUN_002301e8(local_38,"Debug");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 4;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x3c);
  FUN_002301e8(local_38,"Verbose");
  local_28 = local_38;
  FUN_0024a1f4(local_24,pcVar2,local_38,&DAT_000dc210,&local_28,auStack_2c);
  *(undefined4 *)(local_24[0] + 0x14) = 5;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return;
}


// ==== 0024b62c  _INIT_123  size=38

void _INIT_123(void)

{
  DAT_0068af79 = 0;
  DAT_0068af75 = 0x6c6c756e;
  DAT_0068af74 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068af74,&DAT_00594938);
  return;
}


// ==== 0024b9b0  _INIT_124  size=52

void _INIT_124(void)

{
  DAT_0068af85 = 0;
  DAT_0068af81 = 0x6c6c756e;
  DAT_0068af80 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068af80,&DAT_00594938);
  DAT_0068af8c = FUN_0024b660();
  return;
}


// ==== 0024e0dc  _INIT_125  size=238

void _INIT_125(void)

{
  FUN_002301e8(&DAT_0068af90,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068af90,&DAT_00594938);
  FUN_002301e8(&DAT_0068af9c,"Green");
  FUN_002301e8(&DAT_0068afa8,"Blue");
  FUN_002301e8(&DAT_0068afb4,"Yellow");
  FUN_002301e8(&DAT_0068afc0,"Orange");
  FUN_002301e8(&DAT_0068afcc,"Purple");
  FUN_002301e8(&DAT_0068afd8,&DAT_00096fc3);
  FUN_002301e8(&DAT_0068afe4,"DarkGoldenrod");
  FUN_002301e8(&DAT_0068aff0,"LightSeaGreen");
  FUN_002301e8(&DAT_0068affc,&DAT_0009ee0d);
  FUN_002301e8(&DAT_0068b008,"SteelBlue");
  FUN_002301e8(&DAT_0068b014,"DarkGreen");
  FUN_002301e8(&DAT_0068b020,&DAT_0009c410);
  FUN_002301e8(&DAT_0068b02c,"Moccasin");
  __cxa_atexit(0x24b9f5,&DAT_0068af9c,&DAT_00594938);
  return;
}


// ==== 0024ea1c  _INIT_126  size=60

void _INIT_126(void)

{
  FUN_002301e8(&DAT_0068b03c,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b03c,&DAT_00594938);
  FUN_0019220e(&DAT_0068b048,"Systems");
  FUN_0019220e(&DAT_0068b049,"SystemsDuringHibernation");
  return;
}


// ==== 0024ebbc  _INIT_127  size=24

void _INIT_127(void)

{
  DAT_0068b04c = 0;
  DAT_0068b050 = 0;
  DAT_0068b054 = 0;
  __cxa_atexit(&LAB_0024ea78_1,&DAT_0068b04c,&DAT_00594938);
  return;
}


// ==== 00254680  _INIT_128  size=218

void _INIT_128(void)

{
  undefined4 local_38 [6];
  undefined1 *local_20;
  code *local_1c;
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  FUN_002301e8(&DAT_0068b05c,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b05c,&DAT_00594938);
  FUN_002342a8(&DAT_0068b068,0,"debug.breakOnYAMLError",1);
  DAT_0068b07c = &PTR_LAB_00232d00_1_005817c8;
  DAT_0068b068 = &PTR_FUN_002329f8_1_00581798;
  __cxa_atexit(0x2329f9,&DAT_0068b068,&DAT_00594938);
  local_38[0] = 0x251771;
  local_20 = &LAB_0025466e_1;
  local_1c = (code *)0x254673;
  FUN_00251630(&DAT_0068b0b0,"test",local_38);
  if (local_1c != (code *)0x0) {
    (*local_1c)(1,local_38,0);
  }
  __cxa_atexit(0x251721,&DAT_0068b0b0,&DAT_00594938);
  local_20 = &LAB_0025466e_1;
  local_1c = (code *)0x254673;
  local_38[0] = 0x251829;
  FUN_00251630(&DAT_0068b0e0,&DAT_00086499,local_38);
  if (local_1c != (code *)0x0) {
    (*local_1c)(1,local_38,0);
  }
  __cxa_atexit(0x251721,&DAT_0068b0e0,&DAT_00594938);
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00254900  _INIT_129  size=38

void _INIT_129(void)

{
  DAT_0068b115 = 0;
  DAT_0068b111 = 0x6c6c756e;
  DAT_0068b110 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b110,&DAT_00594938);
  return;
}


// ==== 00254934  _INIT_130  size=36

void _INIT_130(void)

{
  FUN_002301e8(&DAT_0068b11c,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b11c,&DAT_00594938);
  return;
}


// ==== 00254d38  _INIT_131  size=98

void _INIT_131(void)

{
  DAT_0068b129 = 0x6c6c756e;
  DAT_0068b128 = 8;
  DAT_0068b12d = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b128,&DAT_00594938);
  DAT_0068b138 = (undefined4 *)__wrap__Znwj(0x10);
  DAT_0068b138[2] = 0;
  *DAT_0068b138 = &PTR_LAB_00254c08_1_005836f4;
  DAT_0068b138[1] = 0;
  DAT_0068b134 = DAT_0068b138 + 3;
  *DAT_0068b134 = 0;
  __cxa_atexit(0x230759,&DAT_0068b134,&DAT_00594938);
  DAT_0068b13c = FUN_00254968();
  return;
}


// ==== 00258d38  _INIT_132  size=98

void _INIT_132(void)

{
  DAT_0068b141 = 0x6c6c756e;
  DAT_0068b140 = 8;
  DAT_0068b145 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b140,&DAT_00594938);
  DAT_0068b150 = (undefined4 *)__wrap__Znwj(0x10);
  DAT_0068b150[2] = 0;
  *DAT_0068b150 = &PTR_LAB_002574c4_1_005837a8;
  DAT_0068b150[1] = 0;
  DAT_0068b14c = DAT_0068b150 + 3;
  *DAT_0068b14c = 0;
  __cxa_atexit(0x230759,&DAT_0068b14c,&DAT_00594938);
  DAT_0068b154 = FUN_00254db8();
  return;
}


// ==== 00258e3c  _INIT_133  size=458

void _INIT_133(void)

{
  char *pcVar1;
  char *pcVar2;
  byte local_3c [8];
  undefined4 local_34;
  undefined1 auStack_30 [4];
  byte *local_2c;
  int local_28 [2];
  
  FUN_002301e8(local_3c,&DAT_0009c296);
  FUN_001919b4(&DAT_0068b158,local_3c,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  __cxa_atexit(0x1920bd,&DAT_0068b158,&DAT_00594938);
  FUN_002301e8(&DAT_0068b218,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b218,&DAT_00594938);
  pcVar1 = (char *)FUN_00258db8();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1);
  FUN_002301e8(local_3c,"Left");
  pcVar2 = pcVar1 + 0x30;
  local_2c = local_3c;
  FUN_00241502(local_28,pcVar2,local_3c,&DAT_000dcd50,&local_2c,auStack_30);
  *(undefined4 *)(local_28[0] + 0x14) = 0;
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0xc);
  FUN_002301e8(local_3c,"Right");
  local_2c = local_3c;
  FUN_00241502(local_28,pcVar2,local_3c,&DAT_000dcd50,&local_2c,auStack_30);
  *(undefined4 *)(local_28[0] + 0x14) = 1;
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x18);
  FUN_002301e8(local_3c,&DAT_0009a0fe);
  local_2c = local_3c;
  FUN_00241502(local_28,pcVar2,local_3c,&DAT_000dcd50,&local_2c,auStack_30);
  *(undefined4 *)(local_28[0] + 0x14) = 2;
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1 + 0x24);
  FUN_002301e8(local_3c,"Invalid");
  local_2c = local_3c;
  FUN_00241502(local_28,pcVar2,local_3c,&DAT_000dcd50,&local_2c,auStack_30);
  *(undefined4 *)(local_28[0] + 0x14) = 3;
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  return;
}


// ==== 00259d24  _INIT_134  size=152

void _INIT_134(void)

{
  FUN_002301e8(&DAT_0068b224,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b224,&DAT_00594938);
  DAT_0068b230 = 0;
  DAT_0068b234 = 0;
  __cxa_atexit(0x2590a1,&DAT_0068b230,&DAT_00594938);
  FUN_00259c4c(&DAT_0068b238,1,"TestProp");
  DAT_0068b24c = &PTR_FUN_00259208_1_00583ba8;
  DAT_0068b238 = &PTR_FUN_002590b8_1_00583b78;
  __cxa_atexit(0x2590b9,&DAT_0068b238,&DAT_00594938);
  FUN_00259c4c(&DAT_0068b270,0,"TestConfig");
  DAT_0068b284 = &PTR_FUN_00259208_1_00583c04;
  DAT_0068b270 = &PTR_FUN_002590b8_1_00583bd4;
  __cxa_atexit(0x2590b9,&DAT_0068b270,&DAT_00594938);
  DAT_0068b2a8 = 1;
  return;
}


// ==== 0025a250  _INIT_135  size=68

void _INIT_135(void)

{
  FUN_002301e8(&DAT_0068b2d8,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b2d8,&DAT_00594938);
  FUN_0019220e(&DAT_0068b2e4,"ResMan::update()");
  FUN_0019220e(&DAT_0068b2e5,"ResMan::_finishLoadAsync()");
  DAT_0068b2e8 = FUN_00259df4();
  return;
}


// ==== 0025a2b8  _INIT_136  size=86

void _INIT_136(void)

{
  undefined1 auStack_14 [4];
  
  FUN_002301e8(&DAT_0068b2f0,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b2f0,&DAT_00594938);
  FUN_0025a128(&DAT_0068b2fc,auStack_14);
  __cxa_atexit(0x230759,&DAT_0068b2fc,&DAT_00594938);
  DAT_0068b308 = 0;
  DAT_0068b30c = 0;
  DAT_0068b310 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b308,&DAT_00594938);
  return;
}


// ==== 0025aba8  _INIT_137  size=36

void _INIT_137(void)

{
  FUN_002301e8(&DAT_0068b314,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b314,&DAT_00594938);
  return;
}


// ==== 0025b8e8  _INIT_138  size=38

void _INIT_138(void)

{
  DAT_0068b325 = 0;
  DAT_0068b321 = 0x6c6c756e;
  DAT_0068b320 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b320,&DAT_00594938);
  return;
}


// ==== 0025bf64  _INIT_139  size=36

void _INIT_139(void)

{
  FUN_002301e8(&DAT_0068b33c,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b33c,&DAT_00594938);
  return;
}


// ==== 0025dbd0  _INIT_140  size=56

void _INIT_140(void)

{
  FUN_002301e8(&DAT_0068b350,"null");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b350,&DAT_00594938);
  FUN_0019220e(&DAT_0068b35c,"garbageCollect");
  DAT_0068b360 = FUN_0025bf98();
  return;
}


// ==== 0025dc24  _INIT_141  size=78

void _INIT_141(void)

{
  DAT_0068b369 = 0;
  DAT_0068b365 = 0x6c6c756e;
  DAT_0068b364 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b364,&DAT_00594938);
  FUN_00536534(&DAT_0068b372,"assetVersion","Print serializer\'s current asset version and exit",
               "arvr/apps/Clay/code/entity/src/serialization/serialization.cpp",&DAT_0068b370,
               &DAT_0068b371);
  return;
}


// ==== 0025ddd4  _INIT_142  size=52

void _INIT_142(void)

{
  DAT_0068b379 = 0;
  DAT_0068b375 = 0x6c6c756e;
  DAT_0068b374 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b374,&DAT_00594938);
  DAT_0068b380 = FUN_0025dc98();
  return;
}


// ==== 0025de18  _INIT_143  size=38

void _INIT_143(void)

{
  DAT_0068b391 = 0;
  DAT_0068b38d = 0x6c6c756e;
  DAT_0068b38c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b38c,&DAT_00594938);
  return;
}


// ==== 0025de4c  _INIT_144  size=56

void _INIT_144(void)

{
  DAT_0068b39d = 0;
  DAT_0068b399 = 0x6c6c756e;
  DAT_0068b398 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b398,&DAT_00594938);
  FUN_0019220e(&DAT_0068b3a4,"TransactionStack::clear()");
  return;
}


// ==== 0025e310  _INIT_145  size=570

void _INIT_145(void)

{
  int iVar1;
  undefined1 auStack_e4 [12];
  undefined4 *local_d8;
  undefined1 auStack_d4 [12];
  undefined4 *local_c8;
  undefined1 auStack_c4 [12];
  undefined4 *local_b8;
  undefined1 auStack_b4 [12];
  undefined4 *local_a8;
  undefined1 auStack_a4 [12];
  undefined4 *local_98;
  undefined1 auStack_94 [12];
  undefined4 *local_88;
  undefined1 auStack_84 [12];
  undefined4 *local_78;
  undefined1 auStack_74 [12];
  undefined4 *local_68;
  undefined1 auStack_64 [12];
  undefined4 *local_58;
  undefined1 auStack_54 [12];
  undefined4 *local_48;
  undefined1 auStack_44 [12];
  undefined4 *local_38;
  byte local_34 [8];
  undefined4 *local_2c [2];
  
  DAT_0068b3a8 = &DAT_00583df0;
  DAT_0068b3c8 = 0x40c90fdb;
  DAT_0068b3b4 = &DAT_00583e00;
  DAT_0068b3b8 = 0x3f800000;
  DAT_0068b3c0 = 0x3f800000;
  DAT_0068b3d0 = 0x3fc90fdb3f800000;
  DAT_0068b3d8 = 0x3f800000;
  DAT_0068b3e0 = 0x40c90fdb;
  DAT_0068b3cc = &DAT_00583e00;
  DAT_0068b3f8 = 0x3f800000;
  DAT_0068b3e4 = &DAT_00583e00;
  DAT_0068b3e8 = 0x3f800000;
  DAT_0068b3f0 = 0x40490fdb;
  DAT_0068b410 = 0x3f800000;
  DAT_0068b3fc = &DAT_00583e00;
  DAT_0068b42c = &DAT_00583e00;
  DAT_0068b414 = &DAT_00583e00;
  DAT_0068b400 = 0xbfc90fdb3f000000;
  DAT_0068b408 = 0x3f00000040490fdb;
  DAT_0068b418 = 0xbfc90fdb3f800000;
  DAT_0068b420 = 0x3f8000003fc90fdb;
  DAT_0068b440 = 0x3f800000;
  DAT_0068b428 = 0x3f800000;
  DAT_0068b430 = 0x40c90fdb3f800000;
  DAT_0068b438 = 0x3f490fdb;
  DAT_0068b460 = 0xbf80000040000000;
  DAT_0068b468 = 0xbf8000003f800000;
  DAT_0068b3ac = 0x3f800000;
  DAT_0068b3b0 = 0x3f800000;
  DAT_0068b448 = 0x40000000;
  DAT_0068b444 = &DAT_00583e10;
  DAT_0068b45c = &DAT_00583e10;
  DAT_0068b474 = &PTR_LAB_0025df6c_1_00583e20;
  DAT_0068b478 = 0;
  DAT_0068b47c = 0;
  DAT_0068b480 = 0x3f800000;
  DAT_0068b484 = 0x3f800000;
  DAT_0068b470 = 0x3f800000;
  DAT_0068b488 = &PTR_LAB_0025df6c_1_00583e20;
  DAT_0068b48c = 1;
  DAT_0068b490 = 0;
  DAT_0068b494 = 0x3f800000;
  DAT_0068b498 = 0x3f800000;
  DAT_0068b454 = 0;
  DAT_0068b458 = 0;
  DAT_0068b49c = &PTR_LAB_0025df6c_1_00583e20;
  DAT_0068b4a0 = 2;
  DAT_0068b4a4 = 0;
  DAT_0068b4a8 = 0x3f800000;
  DAT_0068b4ac = 0x3f800000;
  DAT_0068b44c = 0x3f800000;
  DAT_0068b450 = 0x3f800000;
  FUN_002301e8(auStack_e4,"linear");
  local_d8 = &DAT_0068b3a8;
  FUN_002301e8(auStack_d4,"sine");
  local_c8 = &DAT_0068b3b4;
  FUN_002301e8(auStack_c4,"cosine");
  local_b8 = &DAT_0068b3cc;
  FUN_002301e8(auStack_b4,"smooth");
  local_a8 = &DAT_0068b3fc;
  FUN_002301e8(auStack_a4,"bell_curve");
  local_98 = &DAT_0068b3e4;
  FUN_002301e8(auStack_94,"sine_decel");
  local_88 = &DAT_0068b42c;
  FUN_002301e8(auStack_84,"sine_accel");
  local_78 = &DAT_0068b414;
  FUN_002301e8(auStack_74,"accel");
  local_68 = &DAT_0068b444;
  FUN_002301e8(auStack_64,"decel");
  local_58 = &DAT_0068b45c;
  FUN_002301e8(auStack_54,"square");
  local_48 = &DAT_0068b474;
  FUN_002301e8(auStack_44,"triangle");
  local_38 = &DAT_0068b488;
  FUN_002301e8(local_34,"sawtooth");
  local_2c[1] = &DAT_0068b49c;
  FUN_0025de98(&DAT_0068b4b0,auStack_e4,0xc);
  iVar1 = 0;
  do {
    if ((local_34[iVar1] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)local_2c + iVar1));
    }
    iVar1 = iVar1 + -0x10;
  } while (iVar1 != -0xc0);
  __cxa_atexit(&LAB_0025176c_1,&DAT_0068b4b0,&DAT_00594938);
  return;
}


// ==== 0025e9c8  _INIT_146  size=90

void _INIT_146(void)

{
  DAT_0068b4d8 = 0;
  DAT_0068b4dc = 0;
  DAT_0068b4e0 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b4d8,&DAT_00594938);
  DAT_0068b4e8 = 0;
  DAT_0068b4ec = 0;
  DAT_0068b4f0 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b4e8,&DAT_00594938);
  DAT_0068b4f8 = 0;
  DAT_0068b4fc = 0;
  DAT_0068b500 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b4f8,&DAT_00594938);
  DAT_0068b508 = 0;
  DAT_0068b50c = 0;
  DAT_0068b510 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068b508,&DAT_00594938);
  return;
}


// ==== 0025f9c0  _INIT_147  size=16

void _INIT_147(void)

{
  __cxa_atexit(&LAB_0025a012_1,0x68b528,&DAT_00594938);
  return;
}


// ==== 00260b34  _INIT_148  size=70

void _INIT_148(void)

{
  FUN_0019220e(&DAT_0068b52c,"wstringPathConvert");
  FUN_00263626(&DAT_0068b530);
  __cxa_atexit(0x263651,&DAT_0068b530,&DAT_00594938);
  FUN_0057a3f4(&DAT_0068b538,0xcc);
  __cxa_atexit(0x25fa49,&DAT_0068b538,&DAT_00594938);
  return;
}


// ==== 00260bf8  _INIT_149  size=16

void _INIT_149(void)

{
  __cxa_atexit(&UNK_00260b99,0x68b674,&DAT_00594938);
  return;
}


// ==== 00260fec  _INIT_150  size=40

void _INIT_150(void)

{
  DAT_0068b678 = (undefined4 *)__wrap__Znwj(4);
  *DAT_0068b678 = &PTR_FUN_0019220e_1_00584084;
  __cxa_atexit(&LAB_0025a012_1,&DAT_0068b678,&DAT_00594938);
  return;
}


// ==== 003dcdfc  _INIT_211  size=182

void _INIT_211(void)

{
  byte local_38 [8];
  uint local_30;
  undefined4 local_2c;
  byte local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  byte local_18;
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  
  local_38[0] = 0xe;
  local_23 = 0x6c61;
  local_38[1] = 0x74;
  local_38[2] = 0x68;
  local_38[3] = 0x65;
  local_38[4] = 0x61;
  local_38[5] = 0x74;
  local_38[6] = 0x65;
  local_38[7] = 0x72;
  local_27 = 0x74726f70;
  local_28 = 0xc;
  local_18 = 0xc;
  local_1c = 1;
  local_13 = 0x726f;
  local_2c = 0;
  local_30 = local_30 & 0xffffff00;
  local_17 = 0x7272696d;
  local_21 = 0;
  local_c = 2;
  local_11 = 0;
  FUN_00192a1c(&DAT_006d02b0,local_38,3);
  if ((local_18 & 1) != 0) {
    __wrap__ZdlPv(local_10);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  __cxa_atexit(0x192a87,&DAT_006d02b0,&DAT_00594938);
  return;
}


// ==== 003ddce0  _INIT_212  size=64

void _INIT_212(void)

{
  DAT_006d0350 = 0x3f800000;
  DAT_006d0358 = 0;
  DAT_006d0380 = 0;
  DAT_006d0388 = 0x3f80000000000000;
  DAT_006d0370 = 0;
  DAT_006d0378 = 0x3f800000;
  DAT_006d0360 = 0x3f80000000000000;
  DAT_006d0368 = 0;
  return;
}


// ==== 003f4740  _INIT_214  size=16

void _INIT_214(void)

{
  __cxa_atexit(0x19ba4d,&DAT_006d1718,&DAT_00594938);
  return;
}


// ==== 001eaa00  _INIT_46  size=204

void _INIT_46(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006883c1 = 0;
  DAT_006883bd = 0x6c6c756e;
  DAT_006883bc = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006883bc,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006883c8,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006883c8,&DAT_00594938);
  return;
}


// ==== 003f3de0  FUN_003f3de0  size=272

undefined4 * FUN_003f3de0(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_003f3f2c_1_0058f248;
  param_1[1] = 0;
  uVar7 = *param_3;
  sVar4 = strlen(param_2);
  uVar6 = 0x1505;
  pcVar1 = param_2;
  for (; sVar4 != 0; sVar4 = sVar4 - 1) {
    uVar6 = uVar6 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1730 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006d1730), iVar5 != 0))
  {
    DAT_006d172c = 1;
    DAT_006d171c = &DAT_0058460c;
    DAT_006d1720 = "reflect::TaskBarDragDropOffset";
    DAT_006d1724 = 8;
    DAT_006d1728 = 0xb8f0f240;
    __wrap___cxa_guard_release(&DAT_006d1730);
  }
  uVar3 = DAT_006d1728;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  uVar2 = DAT_006cba44;
  param_1[4] = &DAT_0058f290;
  param_1[5] = param_2;
  sVar4 = strlen(param_2);
  iVar5 = 0x1505;
  for (; sVar4 != 0; sVar4 = sVar4 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  param_1[0x1a] = 0;
  param_1[0x14] = 0;
  param_1[0xe] = 0;
  param_1[4] = &PTR_FUN_003f3f58_1_0058f270;
  param_1[6] = iVar5;
  param_1[7] = uVar3 ^ uVar6 ^ uVar2;
  param_1[8] = uVar7;
  return param_1;
}


// ==== 003f4018  FUN_003f4018  size=896

undefined4
FUN_003f4018(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 uStack_31;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1730 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006d1730), iVar3 != 0))
  {
    DAT_006d172c = 1;
    DAT_006d171c = &DAT_0058460c;
    DAT_006d1720 = "reflect::TaskBarDragDropOffset";
    DAT_006d1724 = 8;
    DAT_006d1728 = -0x470f0dc0;
    __wrap___cxa_guard_release(&DAT_006d1730);
  }
  if (param_4 == 1) {
    local_30 = 0;
    iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_30,4,1,
                         *(char *)(param_7 + 4) == '\0');
    iVar3 = DAT_006d1728;
    if ((iVar1 == 0) || (*(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4, iVar3 != local_30)
       ) {
      if (param_5 == 0) {
        local_30 = 0;
        FUN_003bf828(param_2,param_3,1,param_6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,&local_30,param_8,param_9
                    );
      }
      return 0;
    }
  }
  local_30 = 0;
  uStack_2c = 0;
  if (param_6 == 0) {
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar7 = FUN_0047debc();
    uVar8 = FUN_0047e064();
  }
  uVar9 = (**(code **)(DAT_006d171c + 0x14))(&DAT_006d171c,&local_30,param_7);
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    piVar4 = *(int **)(param_7 + 8);
    piVar5 = *(int **)(param_7 + 0xc);
    if (piVar4 != piVar5) {
      if (param_2 == 0) {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0xffffffff;
            piVar4 = piVar4 + 3;
            uVar6 = 0;
            if (piVar5 == piVar4) goto LAB_003f4172;
          }
          uVar2 = FUN_0047d7d8(param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047d6f0(param_3,*piVar4,0xffffffff);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1_00;
        } while (piVar5 != piVar4);
      }
      else {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0xffffffff;
            piVar4 = piVar4 + 3;
            if (piVar5 == piVar4) goto LAB_003f4172;
          }
          uVar2 = FUN_0047d844(param_2,param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047d760(param_2,param_3,*piVar4,0xffffffff);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1;
        } while (piVar5 != piVar4);
      }
    }
LAB_003f4172:
    piVar4 = *(int **)(param_7 + 0x14);
    piVar5 = *(int **)(param_7 + 0x18);
    if (piVar4 != piVar5) {
      if (param_2 == 0) {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0;
            piVar4 = piVar4 + 3;
            uVar6 = 0;
            if (piVar5 == piVar4) goto LAB_003f41e0;
          }
          uVar2 = FUN_0047d99c(param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047d8b4(param_3,*piVar4,0);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1_02;
        } while (piVar5 != piVar4);
      }
      else {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0;
            piVar4 = piVar4 + 3;
            if (piVar5 == piVar4) goto LAB_003f41e0;
          }
          uVar2 = FUN_0047da08(param_2,param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047d924(param_2,param_3,*piVar4,0);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1_01;
        } while (piVar5 != piVar4);
      }
    }
LAB_003f41e0:
    piVar4 = *(int **)(param_7 + 0x20);
    piVar5 = *(int **)(param_7 + 0x24);
    if (piVar4 != piVar5) {
      if (param_2 == 0) {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0;
            piVar4 = piVar4 + 3;
            uVar6 = 0;
            if (piVar5 == piVar4) goto LAB_003f424e;
          }
          uVar2 = FUN_0047db60(param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047da78(param_3,*piVar4,0);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1_04;
        } while (piVar5 != piVar4);
      }
      else {
        do {
          while (*piVar4 == 0) {
            *(undefined4 *)piVar4[2] = 0;
            piVar4 = piVar4 + 3;
            if (piVar5 == piVar4) goto LAB_003f424e;
          }
          uVar2 = FUN_0047dbcc(param_2,param_3);
          *(undefined4 *)piVar4[2] = uVar2;
          FUN_0047dae8(param_2,param_3,*piVar4,0);
          piVar4 = piVar4 + 3;
          uVar6 = extraout_r1_03;
        } while (piVar5 != piVar4);
      }
    }
LAB_003f424e:
    if (param_6 == 0) {
      uVar9 = 0;
      lVar10 = (ulonglong)uVar6 << 0x20;
      uVar6 = 0;
    }
    else {
      uVar9 = FUN_0047debc();
      lVar10 = FUN_0047e064();
      uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
    }
    uVar11 = FUN_0047e2dc(param_6 == 3,(int)((ulonglong)lVar10 >> 0x20),(uint)lVar10 ^ (uint)uVar9,
                          uVar6 ^ (uint)((ulonglong)uVar9 >> 0x20));
    piVar4 = *(int **)(param_1 + 0x58);
    if ((piVar4 == (int *)0x0) && (piVar4 = *(int **)(param_1 + 0x40), piVar4 == (int *)0x0)) {
      piVar4 = *(int **)(param_1 + 0x28);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar3 = (**(code **)(*piVar4 + 0x18))(piVar4,&local_30,&uStack_31);
    }
    else {
      local_28 = param_3;
      iVar3 = (**(code **)(*piVar4 + 0x18))(piVar4,&local_28,&local_30,&uStack_31);
    }
    if (iVar3 != 0) {
      if (param_6 == 0) {
        uVar12 = 0;
        uVar13 = 0;
        FUN_0047e34c();
      }
      else {
        uVar12 = FUN_0047debc();
        uVar13 = FUN_0047e064();
        FUN_0047e34c();
      }
      if (param_5 != 0) {
        return 1;
      }
      uVar2 = FUN_003f43b8(param_2,param_3,param_4,param_6,uVar7,uVar9,uVar12,uVar8,(uint)lVar10,
                           uVar6,uVar13,uVar11,&uStack_31,param_8,param_9);
      return uVar2;
    }
  }
  return 0;
}


// ==== 003f475c  FUN_003f475c  size=488

void FUN_003f475c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int local_64;
  int *local_60;
  uint local_5c [2];
  char *local_54;
  undefined1 auStack_50 [4];
  uint *local_4c;
  int local_48 [2];
  undefined *local_40;
  int *local_3c;
  undefined **local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_004fdb38("arvr/apps/SystemShell/Common/Navigation/cpp/NavigationContextServer.cpp",
               "InitServer");
  local_54 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_54,"com.oculus.vrshell",0x13);
  local_5c[1] = 0x12;
  local_5c[0] = 0x21;
  std::__ndk1::recursive_mutex::lock();
  local_4c = local_5c;
  FUN_002b474e(local_48,param_1 + 6,local_4c,&DAT_000ffccf,&local_4c,auStack_50);
  *(undefined4 *)(local_48[0] + 0x14) = 1;
  std::__ndk1::recursive_mutex::unlock();
  if ((local_5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
  iVar7 = param_1[0x25];
  piVar6 = (int *)(iVar7 + 0x18);
  piVar2 = *(int **)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x28) = 0;
  local_40 = &DAT_0058f2a4;
  local_3c = param_1;
  local_30 = &local_40;
  if (piVar6 == piVar2) {
    pcVar5 = *(code **)(*piVar2 + 0x10);
LAB_003f4816:
    (*pcVar5)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar2 + 0x14);
    goto LAB_003f4816;
  }
  if (local_30 == (undefined **)0x0) {
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
  else if (&local_40 == local_30) {
    *(int **)(iVar7 + 0x28) = piVar6;
    (**(code **)(*local_30 + 0xc))(local_30,piVar6);
    if (&local_40 == local_30) {
      pcVar5 = *(code **)(*local_30 + 0x10);
    }
    else {
      if (local_30 == (undefined **)0x0) goto LAB_003f484c;
      pcVar5 = *(code **)(*local_30 + 0x14);
    }
    (*pcVar5)();
  }
  else {
    *(undefined ***)(iVar7 + 0x28) = local_30;
    local_30 = (undefined **)0x0;
  }
LAB_003f484c:
  local_64 = param_1[0x25];
  local_60 = (int *)param_1[0x26];
  if (local_60 != (int *)0x0) {
    piVar2 = local_60 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003bc4d4(param_1,&local_64);
  if (local_60 != (int *)0x0) {
    piVar2 = local_60 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_60 + 8))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar7 = FUN_003bc720(param_1,param_2,param_3,param_4,"navigationcontextserver",0);
  if (iVar7 != 0) {
    iVar7 = param_1[4];
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (((DAT_006d1730 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006d1730), iVar4 != 0)
       ) {
      DAT_006d172c = 1;
      DAT_006d171c = &DAT_0058460c;
      DAT_006d1720 = "reflect::TaskBarDragDropOffset";
      DAT_006d1724 = 8;
      DAT_006d1728 = 0xb8f0f240;
      __wrap___cxa_guard_release(&DAT_006d1730);
    }
    uVar3 = (**(code **)(DAT_006d171c + 0xc))(&DAT_006d171c);
    iVar7 = FUN_003f49d0(param_1 + 0x27,iVar7,uVar3,1);
    if (iVar7 == 0) {
      (**(code **)(*param_1 + 0xc))(param_1);
    }
    else {
      DataMemoryBarrier(0x1b);
      FUN_0047dc3c(param_1[4]);
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 003f4d44  FUN_003f4d44  size=362

undefined4 FUN_003f4d44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1730 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1730), iVar1 != 0))
  {
    DAT_006d171c = &DAT_0058460c;
    DAT_006d1720 = "reflect::TaskBarDragDropOffset";
    DAT_006d172c = 1;
    DAT_006d1724 = 8;
    DAT_006d1728 = -0x470f0dc0;
    __wrap___cxa_guard_release(&DAT_006d1730);
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = 0;
  local_4c = 1;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar1 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar1 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (DAT_006d1728 == local_58) {
          uVar2 = (**(code **)(DAT_006d171c + 0x14))(&DAT_006d171c,param_2,&local_50);
          goto LAB_003f4e3a;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar2 = 0;
LAB_003f4e3a:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003f4f30  FUN_003f4f30  size=176

undefined4 FUN_003f4f30(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_12;
  
  local_12 = 1;
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&local_12,2,1,
                       *(char *)(param_1 + 4) == '\0');
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 2;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1730 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d1730), iVar2 != 0))
  {
    DAT_006d172c = 1;
    DAT_006d171c = &DAT_0058460c;
    DAT_006d1720 = "reflect::TaskBarDragDropOffset";
    DAT_006d1724 = 8;
    DAT_006d1728 = 0xb8f0f240;
    __wrap___cxa_guard_release(&DAT_006d1730);
  }
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&DAT_006d1728,4,1,
                       *(char *)(param_1 + 4) == '\0');
  puVar1 = DAT_006d171c;
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 4;
  uVar3 = (**(code **)(puVar1 + 0x14))(&DAT_006d171c,param_2,param_1);
  return uVar3;
}


// ==== 0026ffc8  FUN_0026ffc8  size=206

void FUN_0026ffc8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba34 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba34), iVar2 != 0))
  {
    DAT_006cba30 = 1;
    DAT_006cba20 = &DAT_0058460c;
    DAT_006cba24 = "rssdk::UpdateLocalSpaceSource";
    DAT_006cba28 = 4;
    DAT_006cba2c = 0xc41cdb4b;
    __wrap___cxa_guard_release(&DAT_006cba34);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb04 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb04), iVar2 != 0))
  {
    DAT_006cbb00 = 1;
    DAT_006cbaf0 = &DAT_0058460c;
    DAT_006cbaf4 = "Posef";
    DAT_006cbaf8 = 0x1c;
    DAT_006cbafc = 0xde57d22;
    __wrap___cxa_guard_release(&DAT_006cbb04);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "RawFromLocalTilted";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "Source";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbaf0;
  puVar1[2] = &DAT_006cba20;
  return;
}


// ==== 00273620  FUN_00273620  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00273620(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba0c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba0c), iVar4 != 0)
       ) {
      DAT_006cba08 = (char *)__wrap__Znwj(0x20);
      DAT_006cba04 = uVar3;
      _DAT_006cba00 = uVar7;
      builtin_strncpy(DAT_006cba08,"RecenterLocalSpace",0x13);
      uVar2 = DAT_006cba04;
      uVar1 = _DAT_006cba00;
      _DAT_006cba00 = 0x21;
      uVar7 = _DAT_006cba00;
      DAT_006cba04 = 0x12;
      uVar3 = DAT_006cba04;
      _DAT_006cba00 = uVar1;
      DAT_006cba04 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cba00,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cba0c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba14 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba14), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cba08;
      uVar7 = DAT_006cba04;
      if ((_DAT_006cba00 & 1) == 0) {
        uVar7 = _DAT_006cba00 >> 1 & 0x7f;
        pcVar6 = &DAT_006cba01;
      }
      DAT_006cba10 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cba10 = DAT_006cba10 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cba14);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba1c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba1c), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba34 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba34), iVar4 != 0)) {
        DAT_006cba30 = 1;
        DAT_006cba20 = &DAT_0058460c;
        DAT_006cba24 = "rssdk::UpdateLocalSpaceSource";
        DAT_006cba28 = 4;
        DAT_006cba2c = 0xc41cdb4b;
        __wrap___cxa_guard_release(&DAT_006cba34);
      }
      uVar7 = DAT_006cba2c;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006cba18 = DAT_006cba44 ^ uVar7 ^ 0x14ce9794;
      __wrap___cxa_guard_release(&DAT_006cba1c);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006cba10;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cba18;
    }
    iVar4 = FUN_0027391c(param_1[2],*puVar5,uVar7 & 0xffff,"RecenterLocalSpace",uVar8,uVar9,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"RecenterLocalSpace");
  return 0;
}


// ==== 00273df8  FUN_00273df8  size=502

undefined4
FUN_00273df8(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cba34 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba34), iVar3 != 0))
  {
    DAT_006cba30 = 1;
    DAT_006cba20 = &DAT_0058460c;
    DAT_006cba24 = "rssdk::UpdateLocalSpaceSource";
    DAT_006cba28 = 4;
    DAT_006cba2c = 0xc41cdb4b;
    __wrap___cxa_guard_release(&DAT_006cba34);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cba2c,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_00273ede;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_00273ede;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_00273ede:
  (**(code **)(DAT_006cba20 + 0x14))(&DAT_006cba20,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 0026fda4  FUN_0026fda4  size=318

void FUN_0026fda4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 0x18;
  puVar1[8] = "ProcessId";
  puVar1[5] = 0xc;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "ProcessName";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "PackageName";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006cbac0;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbb08;
  return;
}


// ==== 00270838  FUN_00270838  size=236

void FUN_00270838(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[7] = 0;
  puVar1[5] = 0xc;
  puVar1[4] = "ProcessName";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "PackageName";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbb08;
  return;
}


// ==== 002709f4  FUN_002709f4  size=228

void FUN_002709f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbc28 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbc28), iVar2 != 0))
  {
    DAT_006cbc24 = 1;
    DAT_006cbc14 = &DAT_0058460c;
    DAT_006cbc18 = "Vector2f";
    DAT_006cbc1c = 8;
    DAT_006cbc20 = 0x27eb6050;
    __wrap___cxa_guard_release(&DAT_006cbc28);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 8;
  puVar1[7] = 0;
  puVar1[4] = "Cookie";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "UV";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbc14;
  return;
}


// ==== 00270bb8  FUN_00270bb8  size=228

void FUN_00270bb8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb04 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb04), iVar2 != 0))
  {
    DAT_006cbb00 = 1;
    DAT_006cbaf0 = &DAT_0058460c;
    DAT_006cbaf4 = "Posef";
    DAT_006cbaf8 = 0x1c;
    DAT_006cbafc = 0xde57d22;
    __wrap___cxa_guard_release(&DAT_006cbb04);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 0x1c;
  puVar1[7] = 0;
  puVar1[4] = "Cookie";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "Pose";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbaf0;
  return;
}


// ==== 002c1c20  FUN_002c1c20  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c1c20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce84 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce84), iVar4 != 0)
       ) {
      DAT_006cce80 = (char *)__wrap__Znwj(0x20);
      DAT_006cce7c = uVar3;
      _DAT_006cce78 = uVar7;
      builtin_strncpy(DAT_006cce80,"avatarMirrorGetStatus",0x16);
      uVar2 = DAT_006cce7c;
      uVar1 = _DAT_006cce78;
      _DAT_006cce78 = 0x21;
      uVar7 = _DAT_006cce78;
      DAT_006cce7c = 0x15;
      uVar3 = DAT_006cce7c;
      _DAT_006cce78 = uVar1;
      DAT_006cce7c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cce78,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cce84);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce8c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce8c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cce80;
      uVar7 = DAT_006cce7c;
      if ((_DAT_006cce78 & 1) == 0) {
        uVar7 = _DAT_006cce78 >> 1 & 0x7f;
        pcVar6 = &DAT_006cce79;
      }
      DAT_006cce88 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cce88 = DAT_006cce88 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cce8c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce94 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce94), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbb1c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar4 != 0)) {
        DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
        DAT_006cbb08._4_4_ = "std::string";
        DAT_006cbb10._0_4_ = 0xc;
        DAT_006cbb10._4_4_ = 0x35c5c55b;
        DAT_006cbb18 = 0;
        __wrap___cxa_guard_release(&DAT_006cbb1c);
      }
      uVar7 = DAT_006cbb10._4_4_;
      iVar4 = FUN_003e6bd4();
      DAT_006cce90 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x86cbaa63;
      __wrap___cxa_guard_release(&DAT_006cce94);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cce88;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cce90;
    }
    iVar4 = FUN_002c1ed8(param_1[2],*puVar5,uVar7 & 0xffff,"avatarMirrorGetStatus",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"avatarMirrorGetStatus");
  return 0;
}


// ==== 002c2338  FUN_002c2338  size=520

undefined4
FUN_002c2338(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cbb1c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar3 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),0x6cbb14,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_002c241e;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_002c241e;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_002c241e:
  (*(code *)((undefined **)DAT_006cbb08)[5])(&DAT_006cbb08,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 002d13a0  FUN_002d13a0  size=680

void FUN_002d13a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar5 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar5 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  uVar1 = FUN_002d10a8();
  uVar2 = FUN_002d0ea8();
  uVar3 = FUN_002d0ea8();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar5 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar5 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x90);
  puVar4[0x21] = 0x51;
  puVar4[0x20] = "RenderInHome";
  puVar4[0x1d] = 0x50;
  puVar4[0x1c] = "RenderPassthroughPortal";
  puVar4[0x19] = 0x44;
  puVar4[0x15] = 0x40;
  puVar4[0x18] = "SurfaceId";
  puVar4[0x14] = "SurfaceType";
  puVar4[0x12] = uVar3;
  puVar4[0x11] = 0x34;
  puVar4[0xd] = 0x28;
  puVar4[10] = uVar1;
  puVar4[0xc] = "Translation";
  puVar4[0x10] = "Scale";
  puVar4[0xe] = uVar2;
  puVar4[9] = 0x18;
  puVar4[8] = "Rotation";
  puVar4[5] = 0xc;
  puVar4[4] = "AnchorId";
  param_1[2] = puVar4 + 0x24;
  *param_1 = puVar4;
  puVar4[0x23] = 0;
  puVar4[0x1f] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x17] = 0;
  puVar4[0x13] = 0;
  puVar4[0xf] = 0;
  puVar4[0xb] = 0;
  puVar4[7] = 0;
  puVar4[3] = 0;
  puVar4[1] = 0;
  *puVar4 = "MapId";
  puVar4[0x22] = &DAT_006cba38;
  puVar4[0x1e] = &DAT_006cba38;
  puVar4[0x1a] = &DAT_006cbb08;
  puVar4[0x16] = &DAT_006cbad8;
  puVar4[6] = &DAT_006cbb08;
  puVar4[2] = &DAT_006cbb08;
  param_1[1] = puVar4 + 0x24;
  return;
}


// ==== 002d207c  FUN_002d207c  size=208

void FUN_002d207c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd3e8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd3e8), iVar2 != 0))
  {
    DAT_006cd3e0 = 0;
    DAT_006cd3d0 = &PTR_FUN_0019220e_1_00585e80;
    DAT_006cd3d4 = "std::array<>";
    DAT_006cd3d8 = 0x100;
    DAT_006cd3dc = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd400 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd400), iVar2 != 0)
       ) {
      DAT_006cd3fc = 1;
      DAT_006cd3ec = &DAT_0058460c;
      DAT_006cd3f0 = "char";
      DAT_006cd3f4 = 1;
      DAT_006cd3f8 = 0x7c952063;
      __wrap___cxa_guard_release(&DAT_006cd400);
    }
    DAT_006cd3e4 = &DAT_006cd3ec;
    __wrap___cxa_guard_release(&DAT_006cd3e8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "PackageName";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006cd3d0;
  return;
}


// ==== 002d300c  FUN_002d300c  size=208

void FUN_002d300c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd438 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd438), iVar2 != 0))
  {
    DAT_006cd430 = 0;
    DAT_006cd420 = &PTR_FUN_0019220e_1_00585ed8;
    DAT_006cd424 = "std::array<>";
    DAT_006cd428 = 0x800;
    DAT_006cd42c = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd400 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd400), iVar2 != 0)
       ) {
      DAT_006cd3fc = 1;
      DAT_006cd3ec = &DAT_0058460c;
      DAT_006cd3f0 = "char";
      DAT_006cd3f4 = 1;
      DAT_006cd3f8 = 0x7c952063;
      __wrap___cxa_guard_release(&DAT_006cd400);
    }
    DAT_006cd434 = &DAT_006cd3ec;
    __wrap___cxa_guard_release(&DAT_006cd438);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "DialogDefinition";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006cd420;
  return;
}


// ==== 002d36f8  FUN_002d36f8  size=386

void FUN_002d36f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd3e8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd3e8), iVar2 != 0))
  {
    DAT_006cd3e0 = 0;
    DAT_006cd3d0 = &PTR_FUN_0019220e_1_00585e80;
    DAT_006cd3d4 = "std::array<>";
    DAT_006cd3d8 = 0x100;
    DAT_006cd3dc = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd400 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd400), iVar2 != 0)
       ) {
      DAT_006cd3fc = 1;
      DAT_006cd3ec = &DAT_0058460c;
      DAT_006cd3f0 = "char";
      DAT_006cd3f4 = 1;
      DAT_006cd3f8 = 0x7c952063;
      __wrap___cxa_guard_release(&DAT_006cd400);
    }
    DAT_006cd3e4 = &DAT_006cd3ec;
    __wrap___cxa_guard_release(&DAT_006cd3e8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 0x104;
  puVar1[8] = "Volume";
  puVar1[5] = 4;
  puVar1[4] = "AudioClipUri";
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "RequestId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006cbb68;
  puVar1[6] = &DAT_006cd3d0;
  puVar1[2] = &DAT_006cbad8;
  return;
}


// ==== 0034c478  FUN_0034c478  size=562

void FUN_0034c478(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce5fc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce5fc), iVar2 != 0))
  {
    DAT_006ce5f4 = 0;
    DAT_006ce5e4 = &PTR_FUN_0019220e_1_00589494;
    DAT_006ce5e8 = "std::array<>";
    DAT_006ce5ec = 120000;
    DAT_006ce5f0 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006ce5f8 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006ce5fc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce618 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce618), iVar2 != 0))
  {
    DAT_006ce610 = 0;
    DAT_006ce600 = &PTR_FUN_0019220e_1_005894c0;
    DAT_006ce604 = "std::array<>";
    DAT_006ce608 = 40000;
    DAT_006ce60c = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006ce614 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006ce618);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x40);
  puVar1[0xd] = 0x1d4c8;
  puVar1[0xc] = "fadeValues";
  puVar1[9] = 8;
  puVar1[8] = "centers";
  puVar1[5] = 4;
  puVar1[4] = "floorHeight";
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "numVoxels";
  puVar1[0xe] = &DAT_006ce600;
  puVar1[10] = &DAT_006ce5e4;
  puVar1[6] = &DAT_006cbb68;
  puVar1[2] = &DAT_006cbac0;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x10;
  param_1[2] = puVar1 + 0x10;
  return;
}


// ==== 0034de74  FUN_0034de74  size=298

void FUN_0034de74(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce6d0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce6d0), iVar2 != 0))
  {
    DAT_006ce6c8 = 0;
    DAT_006ce6b8 = &PTR_FUN_0019220e_1_0058999c;
    DAT_006ce6bc = "std::vector<>";
    DAT_006ce6c0 = 0xc;
    DAT_006ce6c4 = 0xde32e6b1;
    DAT_006ce6cc = FUN_0034dc14();
    __wrap___cxa_guard_release(&DAT_006ce6d0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 8;
  puVar1[8] = "values";
  puVar1[5] = 4;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "shaderId";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "layerId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006ce6b8;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 0034e098  FUN_0034e098  size=228

void FUN_0034e098(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "shaderName";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "featureId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 0034e254  FUN_0034e254  size=398

void FUN_0034e254(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc114 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar2 != 0))
  {
    DAT_006cc110 = 1;
    DAT_006cc100 = &DAT_0058460c;
    DAT_006cc104 = "MrResult";
    DAT_006cc108 = 4;
    DAT_006cc10c = 0x999b1dc3;
    __wrap___cxa_guard_release(&DAT_006cc114);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce6ec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce6ec), iVar2 != 0))
  {
    DAT_006ce6e4 = 0;
    DAT_006ce6d4 = &PTR_FUN_0019220e_1_005899c8;
    DAT_006ce6d8 = "std::vector<>";
    DAT_006ce6dc = 0xc;
    DAT_006ce6e0 = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006ce704 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce704), iVar2 != 0)
       ) {
      DAT_006ce700 = 1;
      DAT_006ce6f0 = &DAT_0058460c;
      DAT_006ce6f4 = "::MrShaderUniformMetadata";
      DAT_006ce6f8 = 0x44;
      DAT_006ce6fc = 0xfe1ef090;
      __wrap___cxa_guard_release(&DAT_006ce704);
    }
    DAT_006ce6e8 = &DAT_006ce6f0;
    __wrap___cxa_guard_release(&DAT_006ce6ec);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 8;
  puVar1[8] = "uniformMetadata";
  puVar1[5] = 4;
  puVar1[4] = "shaderId";
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "result";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006ce6d4;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006cc100;
  return;
}


// ==== 0034e77c  FUN_0034e77c  size=580

void FUN_0034e77c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0))
  {
    DAT_006cbbac = 1;
    DAT_006cbb9c = &DAT_0058460c;
    DAT_006cbba0 = &DAT_0008667c;
    DAT_006cbba4 = 1;
    DAT_006cbba8 = 0x2f1229f0;
    __wrap___cxa_guard_release(&DAT_006cbbb0,&DAT_006cbbac);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce71c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce71c), iVar2 != 0))
  {
    DAT_006ce718 = 1;
    DAT_006ce708 = &DAT_0058460c;
    DAT_006ce70c = "MrWindingOrder";
    DAT_006ce710 = 4;
    DAT_006ce714 = 0xba8aacb0;
    __wrap___cxa_guard_release(&DAT_006ce71c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce738 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce738), iVar2 != 0))
  {
    DAT_006ce730 = 0;
    DAT_006ce720 = &PTR_FUN_0019220e_1_005846b8;
    DAT_006ce724 = "std::vector<>";
    DAT_006ce728 = 0xc;
    DAT_006ce72c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006ce734 = &DAT_006cbb68;
    DAT_006ce720 = &PTR_FUN_0019220e_1_00589a74;
    __wrap___cxa_guard_release(&DAT_006ce738);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce754 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce754), iVar2 != 0))
  {
    DAT_006ce74c = 0;
    DAT_006ce73c = &PTR_FUN_0019220e_1_005846e4;
    DAT_006ce740 = "std::vector<>";
    DAT_006ce744 = 0xc;
    DAT_006ce748 = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006ce750 = &DAT_006cbb9c;
    DAT_006ce73c = &PTR_FUN_0019220e_1_00589aa0;
    __wrap___cxa_guard_release(&DAT_006ce754);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x40);
  puVar1[0xd] = 0x10;
  puVar1[0xc] = "indexBuffer";
  puVar1[9] = 8;
  puVar1[8] = "vertexBuffer";
  puVar1[5] = 4;
  puVar1[4] = "windingOrder";
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "indexElementSize";
  puVar1[0xe] = &DAT_006ce73c;
  puVar1[10] = &DAT_006ce720;
  puVar1[6] = &DAT_006ce708;
  puVar1[2] = &DAT_006cbb9c;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x10;
  param_1[2] = puVar1 + 0x10;
  return;
}


// ==== 0034ec5c  FUN_0034ec5c  size=588

void FUN_0034ec5c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce76c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce76c), iVar2 != 0))
  {
    DAT_006ce768 = 1;
    DAT_006ce758 = &DAT_0058460c;
    DAT_006ce75c = "::mr::MrMeshBufferOperationType";
    DAT_006ce760 = 1;
    DAT_006ce764 = 0xcb24f8c5;
    __wrap___cxa_guard_release(&DAT_006ce76c,&DAT_006ce768);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce738 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce738), iVar2 != 0))
  {
    DAT_006ce730 = 0;
    DAT_006ce720 = &PTR_FUN_0019220e_1_005846b8;
    DAT_006ce724 = "std::vector<>";
    DAT_006ce728 = 0xc;
    DAT_006ce72c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006ce734 = &DAT_006cbb68;
    DAT_006ce720 = &PTR_FUN_0019220e_1_00589a74;
    __wrap___cxa_guard_release(&DAT_006ce738);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce754 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce754), iVar2 != 0))
  {
    DAT_006ce74c = 0;
    DAT_006ce73c = &PTR_FUN_0019220e_1_005846e4;
    DAT_006ce740 = "std::vector<>";
    DAT_006ce744 = 0xc;
    DAT_006ce748 = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006ce750 = &DAT_006cbb9c;
    DAT_006ce73c = &PTR_FUN_0019220e_1_00589aa0;
    __wrap___cxa_guard_release(&DAT_006ce754);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x40);
  puVar1[0xd] = 0x10;
  puVar1[0xc] = "indexBuffer";
  puVar1[9] = 8;
  puVar1[8] = "vertexBuffer";
  puVar1[5] = 4;
  puVar1[4] = "meshId";
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "type";
  puVar1[0xe] = &DAT_006ce73c;
  puVar1[10] = &DAT_006ce720;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006ce758;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x10;
  param_1[2] = puVar1 + 0x10;
  return;
}


// ==== 00373c54  FUN_00373c54  size=2384

int FUN_00373c54(char *param_1,int param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float extraout_r0;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  iVar3 = FUN_003734f6();
  if (iVar3 == 0) {
    return 0;
  }
  cVar1 = *param_1;
  bVar6 = 0xc;
  bVar2 = param_1[0x14];
  iVar3 = param_2 + 4;
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_1 + 0x10);
  if (cVar1 == '\x02') {
    bVar6 = 10;
  }
  if ((bVar6 & bVar2) != 0) {
    iVar8 = iVar8 - iVar5;
  }
  bVar6 = 3;
  if (cVar1 == '\x02') {
    bVar6 = 5;
  }
  iVar7 = 0;
  if ((bVar6 & bVar2) != 0) {
    iVar7 = iVar5;
  }
  fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  pfVar22 = (float *)0x3fc90fdb;
  fVar10 = *param_3;
  fVar11 = param_3[1];
  fVar12 = (float)VectorSignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = *param_4;
  fVar16 = param_4[1];
  iVar5 = iVar8 - iVar7;
  fVar13 = *(float *)(param_1 + 0x18) / fVar13;
  fVar14 = *(float *)(param_1 + 0x18) / fVar14;
  fVar12 = 1.5707964 / fVar12;
  fVar15 = fVar14 + fVar16;
  fVar20 = fVar11 - fVar14;
  fVar18 = fVar19 - fVar13;
  fVar21 = fVar10 + fVar13;
  if (cVar1 == '\x01' || cVar1 == '\x03') {
    fVar16 = fVar21;
    if ((bVar2 & 1) == 0) {
      fVar16 = fVar10;
    }
    (**(code **)*param_5)(param_5,param_2,fVar16,fVar11);
    fVar10 = fVar18;
    if ((bVar2 & 2) == 0) {
      fVar10 = fVar19;
    }
    fVar10 = (float)(**(code **)*param_5)(param_5,param_2 + 1,fVar10,param_3[1]);
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if ((bVar2 & 1) == 0) {
      pfVar22 = (float *)0x3fc90fdb;
      iVar9 = iVar7;
      do {
        pfVar22 = (float *)((float)pfVar22 - fVar12);
        sincosf(fVar10,pfVar22,&local_7c);
        fVar16 = *param_4;
        fVar11 = fVar20 + fVar14 * local_7c;
        (**(code **)*param_5)(param_5,iVar3,*param_3,fVar11);
        fVar10 = fVar18 + fVar13 * local_80;
        if ((bVar2 & 2) == 0) {
          fVar10 = fVar16;
        }
        fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar11);
        iVar3 = iVar3 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      pfVar22 = (float *)0x3fc90fdb;
      iVar9 = iVar7;
      if ((bVar2 & 2) == 0) {
        do {
          pfVar22 = (float *)((float)pfVar22 - fVar12);
          sincosf(fVar10,pfVar22,&local_74);
          fVar10 = *param_4;
          fVar11 = fVar20 + fVar14 * local_74;
          (**(code **)*param_5)(param_5,iVar3,fVar21 - fVar13 * local_78,fVar11);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar11);
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      else {
        do {
          pfVar22 = (float *)((float)pfVar22 - fVar12);
          sincosf(fVar10,pfVar22,&local_6c);
          fVar11 = fVar13 * local_70;
          fVar10 = fVar20 + fVar14 * local_6c;
          (**(code **)*param_5)(param_5,iVar3,fVar21 - fVar11,fVar10);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar18 + fVar11,fVar10);
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    if ((bVar2 & 1) == 0 && (bVar2 & 2) == 0) {
      fVar20 = param_3[1];
    }
    fVar10 = fVar15;
    if ((bVar2 & 4) == 0 && (bVar2 & 8) == 0) {
      fVar10 = param_4[1];
    }
    fVar11 = (float)VectorSignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (fVar10 - fVar20) / fVar11;
    iVar5 = iVar7;
    for (; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      fVar20 = fVar11 + fVar20;
      (**(code **)*param_5)(param_5,iVar3,*param_3,fVar20);
      (**(code **)*param_5)(param_5,iVar3 + 1,*param_4,fVar20);
      iVar3 = iVar3 + 2;
      iVar5 = iVar8;
    }
    fVar20 = ABS((fVar11 + fVar20) - fVar10);
    if (-1 < (int)((uint)(fVar20 < 0.0001) << 0x1f)) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadOnPanelView.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadOnPanelView.cpp",
                   0x1f5,"std::abs(currentV + deltaV - endMiddleV) < kEpsilon");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar5 < *(int *)(param_1 + 0x10)) {
      if ((bVar2 & 4) == 0) {
        pfVar22 = (float *)0x0;
        do {
          pfVar22 = (float *)(fVar12 + (float)pfVar22);
          sincosf(fVar20,pfVar22,&local_8c);
          fVar11 = *param_4;
          fVar10 = fVar15 - fVar14 * local_8c;
          (**(code **)*param_5)(param_5,iVar3,*param_3,fVar10);
          fVar20 = fVar18 + fVar13 * local_90;
          if ((bVar2 & 8) == 0) {
            fVar20 = fVar11;
          }
          fVar20 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar20,fVar10);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
      else {
        pfVar22 = (float *)0x0;
        do {
          pfVar22 = (float *)(fVar12 + (float)pfVar22);
          sincosf(fVar20,pfVar22,&local_84);
          fVar20 = fVar13 * local_88;
          fVar11 = *param_4;
          fVar10 = fVar15 - fVar14 * local_84;
          (**(code **)*param_5)(param_5,iVar3,fVar21 - fVar20,fVar10);
          fVar20 = fVar18 + fVar20;
          if ((bVar2 & 8) == 0) {
            fVar20 = fVar11;
          }
          fVar20 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar20,fVar10);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
    }
    if ((bVar2 & 4) == 0) {
      fVar21 = *param_3;
    }
    fVar20 = *param_4;
    (**(code **)*param_5)(param_5,param_2 + 2,fVar21,param_4[1]);
    if ((bVar2 & 8) == 0) {
      fVar18 = fVar20;
    }
    puVar4 = (undefined4 *)*param_5;
    fVar15 = param_4[1];
  }
  else {
    if (cVar1 != '\x02') goto LAB_0037456a;
    fVar19 = fVar20;
    if ((bVar2 & 1) == 0) {
      fVar19 = fVar11;
    }
    (**(code **)*param_5)(param_5,param_2,fVar10,fVar19);
    fVar10 = fVar15;
    if ((bVar2 & 4) == 0) {
      fVar10 = fVar16;
    }
    fVar10 = (float)(**(code **)*param_5)(param_5,param_2 + 1,*param_3,fVar10);
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if ((bVar2 & 1) == 0) {
      iVar9 = iVar7;
      if ((bVar2 & 4) == 0) {
        do {
          cosf(fVar10);
          fVar10 = param_4[1];
          fVar11 = fVar21 - fVar13 * extraout_r0;
          (**(code **)*param_5)(param_5,iVar3,fVar11,param_3[1]);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar11,fVar10);
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      else {
        pfVar17 = (float *)0x0;
        do {
          pfVar17 = (float *)(fVar12 + (float)pfVar17);
          sincosf(fVar10,pfVar17,&local_a4);
          fVar10 = fVar21 - fVar13 * local_a8;
          (**(code **)*param_5)(param_5,iVar3,fVar10,param_3[1]);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar15 - fVar14 * local_a4)
          ;
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else {
      pfVar17 = (float *)0x0;
      iVar9 = iVar7;
      if ((bVar2 & 4) == 0) {
        do {
          pfVar17 = (float *)(fVar12 + (float)pfVar17);
          sincosf(fVar10,pfVar17,&local_9c);
          fVar10 = param_4[1];
          fVar11 = fVar21 - fVar13 * local_a0;
          (**(code **)*param_5)(param_5,iVar3,fVar11,fVar20 + fVar14 * local_9c);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar11,fVar10);
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      else {
        do {
          pfVar17 = (float *)(fVar12 + (float)pfVar17);
          sincosf(fVar10,pfVar17,&local_94);
          fVar11 = fVar14 * local_94;
          fVar10 = fVar21 - fVar13 * local_98;
          (**(code **)*param_5)(param_5,iVar3,fVar10,fVar20 + fVar11);
          fVar10 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar15 - fVar11);
          iVar3 = iVar3 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    if ((bVar2 & 1) == 0 && (bVar2 & 4) == 0) {
      fVar21 = *param_3;
    }
    fVar10 = fVar18;
    if ((bVar2 & 2) == 0 && (bVar2 & 8) == 0) {
      fVar10 = *param_4;
    }
    fVar11 = (float)VectorSignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (fVar10 - fVar21) / fVar11;
    iVar5 = iVar7;
    for (; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      fVar21 = fVar11 + fVar21;
      (**(code **)*param_5)(param_5,iVar3,fVar21,param_3[1]);
      (**(code **)*param_5)(param_5,iVar3 + 1,fVar21,param_4[1]);
      iVar3 = iVar3 + 2;
      iVar5 = iVar8;
    }
    fVar21 = ABS((fVar11 + fVar21) - fVar10);
    if (-1 < (int)((uint)(fVar21 < 0.0001) << 0x1f)) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadOnPanelView.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadOnPanelView.cpp",
                   0x1bd,"std::abs(currentU + deltaU - endMiddleU) < kEpsilon");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar5 < *(int *)(param_1 + 0x10)) {
      if ((bVar2 & 2) == 0) {
        pfVar22 = (float *)0x3fc90fdb;
        do {
          pfVar22 = (float *)((float)pfVar22 - fVar12);
          sincosf(fVar21,pfVar22,&local_bc);
          fVar11 = param_4[1];
          fVar10 = fVar18 + fVar13 * local_c0;
          (**(code **)*param_5)(param_5,iVar3,fVar10,param_3[1]);
          fVar21 = fVar15 - fVar14 * local_bc;
          if ((bVar2 & 8) == 0) {
            fVar21 = fVar11;
          }
          fVar21 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar21);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
      else if ((bVar2 & 8) == 0) {
        pfVar22 = (float *)0x3fc90fdb;
        do {
          pfVar22 = (float *)((float)pfVar22 - fVar12);
          sincosf(fVar21,pfVar22,&local_b4);
          fVar21 = param_4[1];
          fVar10 = fVar18 + fVar13 * local_b8;
          (**(code **)*param_5)(param_5,iVar3,fVar10,fVar20 + fVar14 * local_b4);
          fVar21 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar10,fVar21);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
      else {
        do {
          pfVar22 = (float *)((float)pfVar22 - fVar12);
          sincosf(fVar21,pfVar22,&local_ac);
          fVar10 = fVar14 * local_ac;
          fVar21 = fVar18 + fVar13 * local_b0;
          (**(code **)*param_5)(param_5,iVar3,fVar21,fVar20 + fVar10);
          fVar21 = (float)(**(code **)*param_5)(param_5,iVar3 + 1,fVar21,fVar15 - fVar10);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
    }
    if ((bVar2 & 2) == 0) {
      fVar20 = param_3[1];
    }
    fVar21 = param_4[1];
    (**(code **)*param_5)(param_5,param_2 + 2,*param_4,fVar20);
    if ((bVar2 & 8) == 0) {
      fVar15 = fVar21;
    }
    puVar4 = (undefined4 *)*param_5;
    fVar18 = *param_4;
  }
  (*(code *)*puVar4)(param_5,param_2 + 3,fVar18,fVar15);
LAB_0037456a:
  return iVar3 - param_2;
}


// ==== 003980b0  FUN_003980b0  size=574

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_003980b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cfbbc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cfbbc), iVar4 != 0)
       ) {
      DAT_006cfbb8 = (char *)__wrap__Znwj(0x20);
      DAT_006cfbb4 = uVar3;
      _DAT_006cfbb0 = uVar7;
      builtin_strncpy(DAT_006cfbb8,"queryEnvironment",0x11);
      uVar2 = DAT_006cfbb4;
      uVar1 = _DAT_006cfbb0;
      _DAT_006cfbb0 = 0x21;
      uVar7 = _DAT_006cfbb0;
      DAT_006cfbb4 = 0x10;
      uVar3 = DAT_006cfbb4;
      _DAT_006cfbb0 = uVar1;
      DAT_006cfbb4 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cfbb0,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cfbbc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cfbc4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cfbc4), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cfbb8;
      uVar7 = DAT_006cfbb4;
      if ((_DAT_006cfbb0 & 1) == 0) {
        uVar7 = _DAT_006cfbb0 >> 1 & 0x7f;
        pcVar6 = &DAT_006cfbb1;
      }
      DAT_006cfbc0 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cfbc0 = DAT_006cfbc0 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cfbc4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cfbcc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cfbcc), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbb1c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar4 != 0)) {
        DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
        DAT_006cbb08._4_4_ = "std::string";
        DAT_006cbb10._0_4_ = 0xc;
        DAT_006cbb10._4_4_ = 0x35c5c55b;
        DAT_006cbb18 = 0;
        __wrap___cxa_guard_release(&DAT_006cbb1c);
      }
      uVar7 = DAT_006cbb10._4_4_;
      iVar4 = FUN_003e968c();
      DAT_006cfbc8 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x35d9cd90;
      __wrap___cxa_guard_release(&DAT_006cfbcc);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cfbc0;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cfbc8;
    }
    iVar4 = FUN_0039835c(param_1[2],*puVar5,uVar7 & 0xffff,"queryEnvironment",uVar8,uVar9,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"queryEnvironment");
  return 0;
}


// ==== 003bb488  FUN_003bb488  size=1024

void FUN_003bb488(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_a0;
  int *local_9c;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  int *local_84;
  undefined *local_80;
  int local_7c;
  undefined **local_70;
  undefined *local_68;
  int local_64;
  undefined **local_58;
  undefined *local_50;
  int local_4c;
  undefined **local_40;
  undefined *local_38;
  int local_34;
  undefined **local_28;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  *(undefined4 *)(param_1 + 0x464) = param_2;
  *(undefined4 *)(param_1 + 0x468) = param_3;
  *(undefined4 *)(param_1 + 0x46c) = param_4;
  FUN_0053a380(param_3,param_4);
  FUN_003bb954(param_1);
  FUN_003bbdc4(param_1);
  iVar7 = *(int *)(param_1 + 0xa8);
  piVar5 = (int *)(iVar7 + 0x18);
  piVar2 = *(int **)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x28) = 0;
  local_38 = &DAT_0058ceb8;
  local_34 = param_1;
  local_28 = &local_38;
  if (piVar5 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_003bb4ea:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_003bb4ea;
  }
  if (local_28 == (undefined **)0x0) {
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
  else if (&local_38 == local_28) {
    *(int **)(iVar7 + 0x28) = piVar5;
    (**(code **)(*local_28 + 0xc))(local_28,piVar5);
    if (&local_38 == local_28) {
      pcVar4 = *(code **)(*local_28 + 0x10);
    }
    else {
      if (local_28 == (undefined **)0x0) goto LAB_003bb520;
      pcVar4 = *(code **)(*local_28 + 0x14);
    }
    (*pcVar4)();
  }
  else {
    *(undefined ***)(iVar7 + 0x28) = local_28;
    local_28 = (undefined **)0x0;
  }
LAB_003bb520:
  local_88 = *(undefined4 *)(param_1 + 0xa8);
  local_84 = *(int **)(param_1 + 0xac);
  if (local_84 != (int *)0x0) {
    piVar2 = local_84 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003bc4d4(param_1,&local_88);
  if (local_84 != (int *)0x0) {
    piVar2 = local_84 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_84 + 8))(local_84);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar7 = *(int *)(param_1 + 0xb0);
  piVar5 = (int *)(iVar7 + 0x18);
  piVar2 = *(int **)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x28) = 0;
  local_50 = &DAT_0058cf00;
  local_4c = param_1;
  local_40 = &local_50;
  if (piVar5 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_003bb59a:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_003bb59a;
  }
  if (local_40 == (undefined **)0x0) {
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
  else if (&local_50 == local_40) {
    *(int **)(iVar7 + 0x28) = piVar5;
    (**(code **)(*local_40 + 0xc))(local_40,piVar5);
    if (&local_50 == local_40) {
      pcVar4 = *(code **)(*local_40 + 0x10);
    }
    else {
      if (local_40 == (undefined **)0x0) goto LAB_003bb5d0;
      pcVar4 = *(code **)(*local_40 + 0x14);
    }
    (*pcVar4)();
  }
  else {
    *(undefined ***)(iVar7 + 0x28) = local_40;
    local_40 = (undefined **)0x0;
  }
LAB_003bb5d0:
  local_90 = *(undefined4 *)(param_1 + 0xb0);
  local_8c = *(int **)(param_1 + 0xb4);
  if (local_8c != (int *)0x0) {
    piVar2 = local_8c + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003bc4d4(param_1,&local_90);
  if (local_8c != (int *)0x0) {
    piVar2 = local_8c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_8c + 8))(local_8c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar7 = *(int *)(param_1 + 0xb8);
  piVar5 = (int *)(iVar7 + 0x18);
  piVar2 = *(int **)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x28) = 0;
  local_68 = &DAT_0058cf48;
  local_64 = param_1;
  local_58 = &local_68;
  if (piVar5 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_003bb64a:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_003bb64a;
  }
  if (local_58 == (undefined **)0x0) {
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
  else if (&local_68 == local_58) {
    *(int **)(iVar7 + 0x28) = piVar5;
    (**(code **)(*local_58 + 0xc))(local_58,piVar5);
    if (&local_68 == local_58) {
      pcVar4 = *(code **)(*local_58 + 0x10);
    }
    else {
      if (local_58 == (undefined **)0x0) goto LAB_003bb680;
      pcVar4 = *(code **)(*local_58 + 0x14);
    }
    (*pcVar4)();
  }
  else {
    *(undefined ***)(iVar7 + 0x28) = local_58;
    local_58 = (undefined **)0x0;
  }
LAB_003bb680:
  local_98 = *(undefined4 *)(param_1 + 0xb8);
  local_94 = *(int **)(param_1 + 0xbc);
  if (local_94 != (int *)0x0) {
    piVar2 = local_94 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003bc4d4(param_1,&local_98);
  if (local_94 != (int *)0x0) {
    piVar2 = local_94 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_94 + 8))(local_94);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar7 = *(int *)(param_1 + 0xc0);
  piVar5 = (int *)(iVar7 + 0x18);
  piVar2 = *(int **)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x28) = 0;
  local_80 = &DAT_0058cf88;
  local_7c = param_1;
  local_70 = &local_80;
  if (piVar5 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_003bb6fa:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_003bb6fa;
  }
  if (local_70 == (undefined **)0x0) {
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
  else if (&local_80 == local_70) {
    *(int **)(iVar7 + 0x28) = piVar5;
    (**(code **)(*local_70 + 0xc))(local_70,piVar5);
    if (&local_80 == local_70) {
      pcVar4 = *(code **)(*local_70 + 0x10);
    }
    else {
      if (local_70 == (undefined **)0x0) goto LAB_003bb73e;
      pcVar4 = *(code **)(*local_70 + 0x14);
    }
    (*pcVar4)();
  }
  else {
    *(undefined ***)(iVar7 + 0x28) = local_70;
    local_70 = (undefined **)0x0;
  }
LAB_003bb73e:
  local_a0 = *(undefined4 *)(param_1 + 0xc0);
  local_9c = *(int **)(param_1 + 0xc4);
  if (local_9c != (int *)0x0) {
    piVar2 = local_9c + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003bc4d4(param_1,&local_a0);
  if (local_9c != (int *)0x0) {
    piVar2 = local_9c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_9c + 8))(local_9c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar7 = FUN_003bc720(param_1,*(undefined4 *)(param_1 + 0x464),*(undefined4 *)(param_1 + 0x468),
                       *(undefined4 *)(param_1 + 0x46c),"ptkserviceserver",0);
  if (iVar7 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    DataMemoryBarrier(0x1b);
    piVar2 = (int *)FUN_0047c250();
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    iVar7 = FUN_003bc8a4(param_1 + 200,uVar6,uVar3,1);
    if (iVar7 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      DataMemoryBarrier(0x1b);
      piVar2 = (int *)FUN_0047c250();
      uVar3 = (**(code **)(*piVar2 + 0xc))();
      iVar7 = FUN_003bc8a4(param_1 + 0x120,uVar6,uVar3,1);
      if (iVar7 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d0214 & 1) == 0) &&
           (iVar7 = __wrap___cxa_guard_acquire(&DAT_006d0214), iVar7 != 0)) {
          DAT_006d020c = 0;
          DAT_006d01fc = &DAT_0058cfd0;
          DAT_006d0200 = "std::vector<>";
          DAT_006d0204 = 0xc;
          DAT_006d0208 = 0xde32e6b1;
          DAT_006d0210 = FUN_0047c730();
          __wrap___cxa_guard_release(&DAT_006d0214);
        }
        uVar6 = (**(code **)(DAT_006d01fc + 0xc))();
        iVar7 = FUN_003bcc60(param_1 + 0x178,uVar3,uVar6,1);
        if (iVar7 != 0) {
          FUN_003c3620(param_1 + 0x340);
          DataMemoryBarrier(0x1b);
          FUN_0047dc3c(*(undefined4 *)(param_1 + 0x10));
          goto LAB_003bb83e;
        }
      }
    }
    FUN_003bca58(param_1);
  }
LAB_003bb83e:
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_20);
}


// ==== 003c0b64  FUN_003c0b64  size=284

uint FUN_003c0b64(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar3 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  uVar1 = DAT_006cbbf0;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb98 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb98), iVar3 != 0))
  {
    DAT_006cbb90 = 0;
    DAT_006cbb80 = &PTR_FUN_0019220e_1_005846e4;
    DAT_006cbb84 = "std::vector<>";
    DAT_006cbb88 = 0xc;
    DAT_006cbb8c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar3 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006cbb94 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006cbb98);
  }
  return DAT_006cbb8c ^ uVar1 ^ uVar4;
}


// ==== 003c115c  FUN_003c115c  size=884

undefined4
FUN_003c115c(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,code *param_20,
            undefined4 param_21)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined2 local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_26;
  
  local_2c = param_6;
  local_30 = param_5;
  local_38 = param_7;
  uStack_34 = param_8;
  local_40 = param_9;
  uStack_3c = param_10;
  local_48 = param_17;
  uStack_44 = param_18;
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  if (((DAT_006cbb98 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbb98), iVar1 != 0))
  {
    DAT_006cbb90 = 0;
    DAT_006cbb80 = &PTR_FUN_0019220e_1_005846e4;
    DAT_006cbb84 = "std::vector<>";
    DAT_006cbb88 = 0xc;
    DAT_006cbb8c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar1 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0,&DAT_006cbbac);
    }
    DAT_006cbb94 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006cbb98);
  }
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  local_70 = 0;
  local_84 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = 0;
  local_88 = &PTR_LAB_0027452c_1_00584664;
  uStack_6c = iStack_7c;
  local_68 = iStack_78;
  local_64 = local_74;
  iVar1 = FUN_001a3f2c(&local_88,0,&local_26,2,1,1);
  if (iVar1 != 0) {
    local_5c = local_5c + 2;
    iVar1 = FUN_001a3f2c(&local_88,local_5c,&DAT_006cbb8c,4,1,(char)local_84 == '\0');
    if (iVar1 != 0) {
      local_5c = local_5c + 4;
      iVar1 = (*(code *)DAT_006cbb80[5])(&DAT_006cbb80,param_19,&local_88);
      if (iVar1 != 0) {
        if (param_4 == 0) goto LAB_003c13d0;
        local_90 = FUN_0047debc();
        uVar3 = FUN_0047e064();
        local_98 = FUN_0047e0c8(param_11,param_12,param_13,param_14);
        local_a0 = FUN_0047e0c8(param_13,param_14,param_15,param_16);
        local_a8 = FUN_0047e0c8(param_15,param_16,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_30,8,1,(char)local_84 == '\0');
        if (iVar1 != 0) {
          local_5c = local_5c + 8;
          iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_38,8,1,(char)local_84 == '\0');
          if (iVar1 != 0) {
            local_5c = local_5c + 8;
            iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_40,8,1,(char)local_84 == '\0');
            if (iVar1 != 0) {
              local_5c = local_5c + 8;
              iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_90,8,1,(char)local_84 == '\0');
              if (iVar1 != 0) {
                local_5c = local_5c + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_003c13a8:
                  if (param_4 == 3) {
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_48,8,1,(char)local_84 == '\0');
                    if (iVar1 == 0) goto LAB_003c13fe;
                    local_5c = local_5c + 8;
                  }
LAB_003c13d0:
                  FUN_003bfbb8(param_1,param_2,&local_88);
                  FUN_003bfc42(param_1,param_2,&local_88);
                  FUN_003bfccc(param_1,param_2,&local_88);
                  (*param_20)(param_21,local_58,local_54 - local_58);
                  uVar2 = 1;
                  goto LAB_003c1400;
                }
                iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_98,8,1,(char)local_84 == '\0');
                if (iVar1 != 0) {
                  local_5c = local_5c + 8;
                  iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a0,8,1,(char)local_84 == '\0');
                  if (iVar1 != 0) {
                    local_5c = local_5c + 8;
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a8,8,1,(char)local_84 == '\0');
                    if (iVar1 != 0) {
                      local_5c = local_5c + 8;
                      goto LAB_003c13a8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003c13fe:
  uVar2 = 0;
LAB_003c1400:
  if (local_58 != 0) {
    local_54 = local_58;
    local_88 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_88 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_68 != 0) {
    local_64 = local_68;
    __wrap__ZdlPv();
  }
  if (local_74 != 0) {
    local_70 = local_74;
    __wrap__ZdlPv();
  }
  if (local_80 != 0) {
    iStack_7c = local_80;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003c19b0  FUN_003c19b0  size=178

uint FUN_003c19b0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0047c928();
  uVar2 = *(uint *)(iVar1 + 0xc);
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb98 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbb98), iVar1 != 0))
  {
    DAT_006cbb90 = 0;
    DAT_006cbb80 = &PTR_FUN_0019220e_1_005846e4;
    DAT_006cbb84 = "std::vector<>";
    DAT_006cbb88 = 0xc;
    DAT_006cbb8c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar1 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006cbb94 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006cbb98);
  }
  return DAT_006cbb8c ^ uVar2;
}


// ==== 003c1ab4  FUN_003c1ab4  size=208

uint FUN_003c1ab4(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar3 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  uVar1 = DAT_006cbbf0;
  DataMemoryBarrier(0x1b);
  if (((DAT_006d0214 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006d0214), iVar3 != 0))
  {
    DAT_006d020c = 0;
    DAT_006d01fc = &DAT_0058cfd0;
    DAT_006d0200 = "std::vector<>";
    DAT_006d0204 = 0xc;
    DAT_006d0208 = 0xde32e6b1;
    DAT_006d0210 = FUN_0047c730();
    __wrap___cxa_guard_release(&DAT_006d0214);
  }
  return DAT_006d0208 ^ uVar1 ^ uVar4;
}


// ==== 003c1eec  FUN_003c1eec  size=808

undefined4
FUN_003c1eec(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,code *param_20,
            undefined4 param_21)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined2 local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_26;
  
  local_2c = param_6;
  local_30 = param_5;
  local_38 = param_7;
  uStack_34 = param_8;
  local_40 = param_9;
  uStack_3c = param_10;
  local_48 = param_17;
  uStack_44 = param_18;
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  if (((DAT_006d0214 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d0214), iVar1 != 0))
  {
    DAT_006d020c = 0;
    DAT_006d01fc = &DAT_0058cfd0;
    DAT_006d0200 = "std::vector<>";
    DAT_006d0204 = 0xc;
    DAT_006d0208 = 0xde32e6b1;
    DAT_006d0210 = FUN_0047c730();
    __wrap___cxa_guard_release(&DAT_006d0214);
  }
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  local_70 = 0;
  local_84 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = 0;
  local_88 = &PTR_LAB_0027452c_1_00584664;
  uStack_6c = iStack_7c;
  local_68 = iStack_78;
  local_64 = local_74;
  iVar1 = FUN_001a3f2c(&local_88,0,&local_26,2,1,1);
  if (iVar1 != 0) {
    local_5c = local_5c + 2;
    iVar1 = FUN_001a3f2c(&local_88,local_5c,&DAT_006d0208,4,1,(char)local_84 == '\0');
    if (iVar1 != 0) {
      local_5c = local_5c + 4;
      iVar1 = (**(code **)(DAT_006d01fc + 0x14))(&DAT_006d01fc,param_19,&local_88);
      if (iVar1 != 0) {
        if (param_4 == 0) goto LAB_003c215c;
        local_90 = FUN_0047debc();
        uVar3 = FUN_0047e064();
        local_98 = FUN_0047e0c8(param_11,param_12,param_13,param_14);
        local_a0 = FUN_0047e0c8(param_13,param_14,param_15,param_16);
        local_a8 = FUN_0047e0c8(param_15,param_16,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_30,8,1,(char)local_84 == '\0');
        if (iVar1 != 0) {
          local_5c = local_5c + 8;
          iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_38,8,1,(char)local_84 == '\0');
          if (iVar1 != 0) {
            local_5c = local_5c + 8;
            iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_40,8,1,(char)local_84 == '\0');
            if (iVar1 != 0) {
              local_5c = local_5c + 8;
              iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_90,8,1,(char)local_84 == '\0');
              if (iVar1 != 0) {
                local_5c = local_5c + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_003c2134:
                  if (param_4 == 3) {
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_48,8,1,(char)local_84 == '\0');
                    if (iVar1 == 0) goto LAB_003c218a;
                    local_5c = local_5c + 8;
                  }
LAB_003c215c:
                  FUN_003bfbb8(param_1,param_2,&local_88);
                  FUN_003bfc42(param_1,param_2,&local_88);
                  FUN_003bfccc(param_1,param_2,&local_88);
                  (*param_20)(param_21,local_58,local_54 - local_58);
                  uVar2 = 1;
                  goto LAB_003c218c;
                }
                iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_98,8,1,(char)local_84 == '\0');
                if (iVar1 != 0) {
                  local_5c = local_5c + 8;
                  iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a0,8,1,(char)local_84 == '\0');
                  if (iVar1 != 0) {
                    local_5c = local_5c + 8;
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a8,8,1,(char)local_84 == '\0');
                    if (iVar1 != 0) {
                      local_5c = local_5c + 8;
                      goto LAB_003c2134;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003c218a:
  uVar2 = 0;
LAB_003c218c:
  if (local_58 != 0) {
    local_54 = local_58;
    local_88 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_88 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_68 != 0) {
    local_64 = local_68;
    __wrap__ZdlPv();
  }
  if (local_74 != 0) {
    local_70 = local_74;
    __wrap__ZdlPv();
  }
  if (local_80 != 0) {
    iStack_7c = local_80;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003c2624  FUN_003c2624  size=202

undefined4 FUN_003c2624(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_1a;
  
  local_1a = 1;
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&local_1a,2,1,
                       *(char *)(param_1 + 4) == '\0');
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 2;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d0214 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d0214), iVar2 != 0))
  {
    DAT_006d020c = 0;
    DAT_006d01fc = &DAT_0058cfd0;
    DAT_006d0200 = "std::vector<>";
    DAT_006d0204 = 0xc;
    DAT_006d0208 = 0xde32e6b1;
    DAT_006d0210 = FUN_0047c730();
    __wrap___cxa_guard_release(&DAT_006d0214);
  }
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&DAT_006d0208,4,1,
                       *(char *)(param_1 + 4) == '\0');
  puVar1 = DAT_006d01fc;
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 4;
  uVar3 = (**(code **)(puVar1 + 0x14))(&DAT_006d01fc,param_2,param_1);
  return uVar3;
}


// ==== 003c33b4  FUN_003c33b4  size=380

undefined4 FUN_003c33b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_60;
  short local_5a;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d0214 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d0214), iVar1 != 0))
  {
    DAT_006d020c = 0;
    DAT_006d01fc = &DAT_0058cfd0;
    DAT_006d0200 = "std::vector<>";
    DAT_006d0204 = 0xc;
    DAT_006d0208 = -0x21cd194f;
    DAT_006d0210 = FUN_0047c730();
    __wrap___cxa_guard_release(&DAT_006d0214);
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_2c = 0;
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057de34;
  local_40 = 0;
  local_54 = 1;
  local_5a = 0;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  local_28 = param_3;
  local_24 = param_4;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_5a,2,1,0);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_2c = local_2c + 2;
    if (local_5a == 1) {
      local_60 = 0;
      iVar1 = FUN_001a3f2c(&local_58,local_2c,&local_60,4,1,(char)local_54 == '\0');
      if (iVar1 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_2c = local_2c + 4;
        if (DAT_006d0208 == local_60) {
          uVar2 = (**(code **)(DAT_006d01fc + 0x14))(&DAT_006d01fc,param_2,&local_58);
          goto LAB_003c34b2;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_5a,
                          param_1);
    }
  }
  uVar2 = 0;
LAB_003c34b2:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003dc778  FUN_003dc778  size=346

void FUN_003dc778(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar3 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar3 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar3 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  uVar1 = FUN_003dd580();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x40);
  puVar2[0xe] = uVar1;
  puVar2[0xd] = 0x1c;
  puVar2[0xc] = "transform";
  puVar2[9] = 0x10;
  puVar2[10] = &DAT_006cbb08;
  puVar2[6] = &DAT_006cbb08;
  puVar2[8] = "type";
  param_1[2] = puVar2 + 0x10;
  *param_1 = puVar2;
  puVar2[0xf] = 0;
  puVar2[0xb] = 0;
  puVar2[7] = 0;
  puVar2[5] = 4;
  puVar2[4] = "name";
  puVar2[3] = 0;
  puVar2[2] = &DAT_006cbac0;
  puVar2[1] = 0;
  *puVar2 = "id";
  param_1[1] = puVar2 + 0x10;
  return;
}


// ==== 003dc90c  FUN_003dc90c  size=200

undefined * FUN_003dc90c(void)

{
  int iVar1;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d02e4 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d02e4), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006d02dc & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d02dc), iVar1 != 0)
       ) {
      DAT_006d02d4 = 0;
      DAT_006d02c4 = &PTR_FUN_0019220e_1_0058ec30;
      DAT_006d02c8 = "std::vector<>";
      DAT_006d02cc = 0xc;
      DAT_006d02d0 = 0xde32e6b1;
      DAT_006d02d8 = FUN_003dc6b8();
      __wrap___cxa_guard_release(&DAT_006d02dc);
    }
    local_20 = (undefined4 *)__wrap__Znwj(0x10);
    local_20[3] = 0;
    local_20[2] = &DAT_006d02c4;
    local_1c = local_20 + 4;
    local_20[1] = 0;
    *local_20 = "anchors";
    local_18 = local_1c;
    FUN_002713d4(&DAT_006d031c,"AnchorDefinitions",0xc,0,&local_20);
    if (local_20 != (undefined4 *)0x0) {
      local_1c = local_20;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d02e4);
    return &DAT_006d031c;
  }
  return &DAT_006d031c;
}


// ==== 003dcfb0  FUN_003dcfb0  size=208

void FUN_003dcfb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d03a8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d03a8), iVar2 != 0))
  {
    DAT_006d03a0 = 0;
    DAT_006d0390 = &PTR_FUN_0019220e_1_0058ec5c;
    DAT_006d0394 = "std::array<>";
    DAT_006d0398 = 8;
    DAT_006d039c = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006d03a4 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006d03a8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = &DAT_00083d03;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006d0390;
  return;
}


// ==== 003dd150  FUN_003dd150  size=208

void FUN_003dd150(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d03c4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d03c4), iVar2 != 0))
  {
    DAT_006d03bc = 0;
    DAT_006d03ac = &PTR_FUN_0019220e_1_0058ec88;
    DAT_006d03b0 = "std::array<>";
    DAT_006d03b4 = 0xc;
    DAT_006d03b8 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006d03c0 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006d03c4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = &DAT_00083d03;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006d03ac;
  return;
}


// ==== 003dd2f8  FUN_003dd2f8  size=208

void FUN_003dd2f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d03e0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d03e0), iVar2 != 0))
  {
    DAT_006d03d8 = 0;
    DAT_006d03c8 = &PTR_FUN_0019220e_1_0058ecb4;
    DAT_006d03cc = "std::array<>";
    DAT_006d03d0 = 0x10;
    DAT_006d03d4 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006d03dc = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006d03e0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = &DAT_00083d03;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006d03c8;
  return;
}


// ==== 003dd630  FUN_003dd630  size=208

void FUN_003dd630(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d03fc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d03fc), iVar2 != 0))
  {
    DAT_006d03f4 = 0;
    DAT_006d03e4 = &PTR_FUN_0019220e_1_0058ece0;
    DAT_006d03e8 = "std::array<>";
    DAT_006d03ec = 0x40;
    DAT_006d03f0 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006d03f8 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006d03fc);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "m";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006d03e4;
  return;
}


// ==== 003ddeb8  FUN_003ddeb8  size=224

void FUN_003ddeb8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 0xc;
  puVar1[7] = 0;
  puVar1[4] = "id";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "namespaceName";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006cbb08;
  return;
}


// ==== 003de0f4  FUN_003de0f4  size=198

undefined * FUN_003de0f4(void)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d05ac & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d05ac), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006d05a0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d05a0), iVar1 != 0)
       ) {
      DAT_006d0598 = 0;
      DAT_006d0588 = &PTR_FUN_0019220e_1_0058ed0c;
      DAT_006d058c = "std::vector<>";
      DAT_006d0590 = 0xc;
      DAT_006d0594 = 0xde32e6b1;
      DAT_006d059c = FUN_003ddfc0();
      __wrap___cxa_guard_release(&DAT_006d05a0);
    }
    local_1c = (undefined4 *)__wrap__Znwj(0x10);
    local_1c[2] = &DAT_006d0588;
    local_18 = local_1c + 4;
    local_1c[3] = 0;
    local_1c[1] = 0;
    *local_1c = "shapes";
    local_14 = local_18;
    FUN_002713d4(&DAT_006d061c,"CollisionShapeDefinitions",0xc,0,&local_1c);
    if (local_1c != (undefined4 *)0x0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d05ac);
  }
  return &DAT_006d061c;
}


// ==== 003de7e8  FUN_003de7e8  size=222

void FUN_003de7e8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "connectionGuid";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "connectionRequested";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cba38;
  return;
}


// ==== 003de99c  FUN_003de99c  size=518

void FUN_003de99c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar3 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar3 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar3 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  uVar1 = FUN_003dd580();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x60);
  puVar2[0x15] = 0x5d;
  puVar2[0x14] = "needUIRendering";
  puVar2[0x11] = 0x5c;
  puVar2[0x10] = "customAvatar";
  puVar2[0xd] = 0x1c;
  puVar2[0xc] = "serverAssignedSpawnPoint";
  puVar2[0xe] = uVar1;
  puVar2[9] = 0x10;
  puVar2[8] = "destinationConnectionGuid";
  puVar2[5] = 4;
  puVar2[4] = "destinationUri";
  param_1[2] = puVar2 + 0x18;
  *param_1 = puVar2;
  puVar2[0x17] = 0;
  puVar2[0x13] = 0;
  puVar2[0xf] = 0;
  puVar2[0xb] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0;
  puVar2[1] = 0;
  *puVar2 = "connectionState";
  puVar2[0x16] = &DAT_006cba38;
  puVar2[0x12] = &DAT_006cba38;
  puVar2[10] = &DAT_006cbb08;
  puVar2[6] = &DAT_006cbb08;
  puVar2[2] = &DAT_006cbad8;
  param_1[1] = puVar2 + 0x18;
  return;
}


// ==== 003decac  FUN_003decac  size=690

void FUN_003decac(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70);
  puVar1[0x19] = 0x28;
  puVar1[0x14] = "userId";
  puVar1[0x18] = "content";
  puVar1[0x11] = 0x1c;
  puVar1[0x15] = 0x20;
  puVar1[0x10] = "aliasIcon";
  puVar1[0xd] = 0x19;
  puVar1[0xc] = "passthroughVisible";
  puVar1[9] = 0x18;
  puVar1[8] = "isCasting";
  puVar1[5] = 0xc;
  puVar1[4] = "handleText";
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "aliasText";
  puVar1[0x1a] = &DAT_006cbb08;
  puVar1[0x16] = &DAT_006cbbe4;
  puVar1[0x12] = &DAT_006cbac0;
  puVar1[0xe] = &DAT_006cba38;
  puVar1[10] = &DAT_006cba38;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbb08;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x1c;
  param_1[2] = puVar1 + 0x1c;
  return;
}


// ==== 003df088  FUN_003df088  size=210

void FUN_003df088(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d06d0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d06d0), iVar2 != 0))
  {
    DAT_006d06c8 = 0;
    DAT_006d06b8 = &PTR_FUN_0019220e_1_0058ed38;
    DAT_006d06bc = "std::vector<>";
    DAT_006d06c0 = 0xc;
    DAT_006d06c4 = 0xde32e6b1;
    DAT_006d06cc = FUN_003debfc();
    __wrap___cxa_guard_release(&DAT_006d06d0);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 0xc;
  puVar1[7] = 0;
  puVar1[4] = "debugMode";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "nametags";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cba38;
  puVar1[2] = &DAT_006d06b8;
  return;
}


// ==== 003df240  FUN_003df240  size=208

void FUN_003df240(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd3cc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd3cc), iVar2 != 0))
  {
    DAT_006cd3c4 = 0;
    DAT_006cd3b4 = &PTR_FUN_0019220e_1_00585e54;
    DAT_006cd3b8 = "std::vector<>";
    DAT_006cd3bc = 0xc;
    DAT_006cd3c0 = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0)
       ) {
      DAT_006cbae8 = 1;
      DAT_006cbad8 = &DAT_0058460c;
      DAT_006cbadc = "uint32_t";
      DAT_006cbae0 = 4;
      DAT_006cbae4 = 0x1153e85d;
      __wrap___cxa_guard_release(&DAT_006cbaec);
    }
    DAT_006cd3c8 = &DAT_006cbad8;
    __wrap___cxa_guard_release(&DAT_006cd3cc);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "layerIds";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006cd3b4;
  return;
}


// ==== 003dffe4  FUN_003dffe4  size=526

void FUN_003dffe4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar4 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar4 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  uVar1 = FUN_003df62c();
  uVar2 = FUN_003dfd38();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar3 = (undefined4 *)__wrap__Znwj(0x70);
  puVar3[0x1a] = uVar2;
  puVar3[0x19] = 0x58;
  puVar3[0x18] = "effect";
  puVar3[0x15] = 0x18;
  puVar3[0x16] = uVar1;
  puVar3[0x14] = "transform";
  puVar3[0x11] = 0x15;
  puVar3[0x10] = "showLoadingIcon";
  puVar3[0xd] = 0x14;
  puVar3[0xc] = "isMono";
  puVar3[10] = &DAT_006cbac0;
  puVar3[9] = 0x10;
  puVar3[6] = &DAT_006cbb08;
  puVar3[8] = "projectionMapping";
  param_1[2] = puVar3 + 0x1c;
  *param_1 = puVar3;
  puVar3[0x1b] = 0;
  puVar3[0x17] = 0;
  puVar3[0x13] = 0;
  puVar3[0x12] = &DAT_006cba38;
  puVar3[0xf] = 0;
  puVar3[0xe] = &DAT_006cba38;
  puVar3[0xb] = 0;
  puVar3[7] = 0;
  puVar3[5] = 4;
  puVar3[4] = "resolvedURI";
  puVar3[3] = 0;
  puVar3[2] = &DAT_006cba38;
  puVar3[1] = 0;
  *puVar3 = "isDefined";
  param_1[1] = puVar3 + 0x1c;
  return;
}


// ==== 003e0304  FUN_003e0304  size=690

void FUN_003e0304(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb64 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb64), iVar2 != 0))
  {
    DAT_006cbb60 = 1;
    DAT_006cbb50 = &DAT_0058460c;
    DAT_006cbb54 = "double";
    DAT_006cbb58 = 8;
    DAT_006cbb5c = 0xf93d5b20;
    __wrap___cxa_guard_release(&DAT_006cbb64);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70);
  puVar1[0x19] = 0x28;
  puVar1[0x18] = "frameTimeEnd";
  puVar1[0x15] = 0x24;
  puVar1[0x14] = "frameTimeStart";
  puVar1[0x11] = 0x20;
  puVar1[0xc] = "timeBase";
  puVar1[0x10] = "playbackSpeed";
  puVar1[0xd] = 0x18;
  puVar1[9] = 0x10;
  puVar1[8] = "animationState";
  puVar1[5] = 4;
  puVar1[0x1b] = 0;
  puVar1[4] = "animationName";
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "isDefined";
  puVar1[0x1a] = &DAT_006cbb68;
  puVar1[0x16] = &DAT_006cbb68;
  puVar1[0x12] = &DAT_006cbb68;
  puVar1[0xe] = &DAT_006cbb50;
  puVar1[10] = &DAT_006cbac0;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cba38;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x1c;
  param_1[2] = puVar1 + 0x1c;
  return;
}


// ==== 003e06e4  FUN_003e06e4  size=236

void FUN_003e06e4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[7] = 0;
  puVar1[5] = 0xc;
  puVar1[4] = "second";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "first";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cbb08;
  return;
}


// ==== 003e08a4  FUN_003e08a4  size=216

void FUN_003e08a4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d0804 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d0804), iVar2 != 0))
  {
    DAT_006d07fc = 0;
    DAT_006d07ec = &PTR_FUN_0019220e_1_0058ed64;
    DAT_006d07f0 = "std::vector<>";
    DAT_006d07f4 = 0xc;
    DAT_006d07f8 = 0xde32e6b1;
    DAT_006d0800 = FUN_003e0634();
    __wrap___cxa_guard_release(&DAT_006d0804);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "keyValues";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "isDefined";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006d07ec;
  puVar1[2] = &DAT_006cba38;
  return;
}


// ==== 003e0a64  FUN_003e0a64  size=222

void FUN_003e0a64(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 0xc;
  puVar1[7] = 0;
  puVar1[4] = "second";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "first";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cba38;
  puVar1[2] = &DAT_006cbb08;
  return;
}


