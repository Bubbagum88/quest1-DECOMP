// surfaces-and-map-data part 6 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00380b28  SurfaceMesh::BuildVerticalBoxOutline  [checklist]
//   00381298  SurfaceMesh::BuildObjectOutlineWrapper  [checklist]
//   00387af8  SurfaceMesh::GenerateFloorAndCeilingPoints  [checklist]
//   00391630  SurfaceMgr::CreateRenderSurface  [checklist]
//   003956c8  SurfaceMgr::CalculateSurfaceTransform  [checklist]
//   0039ead8  SurfaceUtil::BuildObjectBoundingBoxMesh  [checklist]
//   0039f51c  SurfaceUtil::BuildVerticalBoundingBoxFrontMesh  [checklist]
//   0039f7b8  SurfaceUtil::BuildObjectOutlineMesh  [checklist]
//   0039fc0c  SurfaceUtil::BuildObjectHorizontalOutlineMesh  [checklist]
//   0039fda8  SurfaceUtil::BuildObjectVerticalOutlineMesh  [checklist]
//   003a0e1c  SurfaceUtil::BuildVerticalBoxOutlineFrontMesh  [checklist]
//   003a13c4  SurfaceUtil::BuildHorizontalBoxMesh  [checklist]
//   003a168c  SurfaceUtil::BuildHorizontalBoxOutlineMesh  [checklist]
//   003c4484  TransformTree::AddChild  [checklist]
//   003c505c  TransformTree::GetParent  [checklist]

// ==== 00380b28  src_GuardianSurfaceComponent__00380b28  size=1508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceComponent__00380b28
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined1 param_8 [16]
               ,long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long *plVar19;
  long lVar20;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar22;
  ulong *puVar23;
  char **ppcVar24;
  void **ppvVar25;
  void **ppvVar26;
  void *pvVar27;
  ulong uVar28;
  undefined4 extraout_s0;
  float fVar29;
  float fVar30;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 uVar31;
  undefined4 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 uVar32;
  undefined8 extraout_var_34;
  float fVar33;
  float fVar34;
  ulong uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  ulong uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  ulong uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  ulong uVar49;
  ulong uVar50;
  float fVar51;
  float fVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  float fVar55;
  undefined4 uVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  void *local_3b0;
  void *local_3a8;
  long alStack_398 [27];
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  void *local_2a0;
  void *local_290;
  void *local_288;
  void *local_278;
  void *local_270;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  void *local_230;
  void *local_228;
  void *local_218;
  void *local_210;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  long *local_1e0;
  long *plStack_1d8;
  long *local_1d0;
  long *local_1c0;
  long *plStack_1b8;
  long *local_1b0;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_188;
  char *local_180;
  undefined8 local_178;
  ulong local_170;
  ulong local_168;
  void *local_160;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  ulong uVar21;
  ulong uVar44;
  
  uVar54 = param_8._0_4_;
  uVar56 = param_8._4_4_;
  uVar53 = param_7._0_4_;
  uVar31 = param_7._4_4_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar46 = *pfVar1;
    fVar29 = pfVar1[1];
    fVar51 = pfVar1[2];
    uVar53 = 0;
    fVar38 = pfVar1[3];
    fVar33 = pfVar1[4];
    fVar41 = pfVar1[5];
    uVar32 = 0x3f800000;
    fVar47 = fVar38 - fVar46;
    uVar28 = (ulong)(uint)fVar47;
    fVar42 = fVar41 - fVar51;
    uVar21 = (ulong)(uint)fVar42;
    fVar13 = fVar29;
    if (fVar33 <= fVar29) {
      fVar13 = fVar33;
    }
    uVar40 = (ulong)(uint)fVar13;
    if (fVar33 <= fVar29) {
      fVar33 = fVar29;
    }
    fVar30 = SQRT(fVar42 + fVar42 * (fVar47 + fVar47 * 0.0));
    uVar35 = (ulong)(uint)(1.0 / fVar30);
    uVar22 = 0xd8;
    fVar29 = 1.0 / fVar30;
    if (fVar30 == 0.0) {
      fVar29 = fVar30;
    }
    fVar30 = fVar51;
    memset(&local_170,0,0xd8);
    lVar20 = _UNK_0020eee8;
    plVar19 = _DAT_0020eee0;
    auVar14._8_8_ = _UNK_0020eee8;
    auVar14._0_8_ = _DAT_0020eee0;
    local_180 = (char *)0x0;
    local_188 = (char *)0x0;
    local_178 = 0;
    plStack_1b8 = (long *)_UNK_0020eee8;
    local_1c0 = _DAT_0020eee0;
                    /* try { // try from 00380c48 to 00380c4f has its CatchHandler @ 0038122c */
    local_1a0 = (long *)operator_new(auVar14,uVar35,uVar32,uVar40,uVar21,uVar28,
                                     CONCAT44(uVar53,fVar30),CONCAT44(uVar56,uVar54),0x10,
                                     extraout_x1,uVar22,param_12,param_13,param_14,param_15,param_16
                                    );
    local_198 = local_1a0 + 2;
    local_1a0[1] = (long)plStack_1b8;
    *local_1a0 = (long)local_1c0;
    local_1e0 = plVar19;
    auVar15._8_8_ = lVar20;
    auVar15._0_8_ = plVar19;
    plStack_1d8 = (long *)lVar20;
    local_190 = local_198;
                    /* try { // try from 00380c70 to 00380c77 has its CatchHandler @ 00381224 */
    local_1c0 = (long *)operator_new(auVar15,uVar35,uVar32,uVar40,uVar21,uVar28,
                                     CONCAT44(uVar53,fVar30),CONCAT44(uVar56,uVar54),0x10,
                                     extraout_x1_00,uVar22,param_12,param_13,param_14,param_15,
                                     param_16);
    auVar17._8_8_ = plStack_1d8;
    auVar17._0_8_ = local_1e0;
    plStack_1b8 = local_1c0 + 2;
    uVar36 = 0x3fc90fdb3fc90fdb;
    local_1c0[1] = (long)plStack_1d8;
    *local_1c0 = (long)local_1e0;
    puStack_1f8 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_200 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_1b0 = plStack_1b8;
                    /* try { // try from 00380ca0 to 00380ca7 has its CatchHandler @ 0038121c */
    local_1e0 = (long *)operator_new(auVar17,0x3fc90fdb3fc90fdb,uVar32,uVar40,uVar21,uVar28,
                                     CONCAT44(uVar53,fVar30),CONCAT44(uVar56,uVar54),0x10,
                                     extraout_x1_01,uVar22,param_12,param_13,param_14,param_15,
                                     param_16);
    auVar16._8_8_ = puStack_1f8;
    auVar16._0_8_ = local_200;
    plStack_1d8 = local_1e0 + 2;
    local_1e0[1] = (long)puStack_1f8;
    *local_1e0 = (long)local_200;
    local_98 = 0;
    uStack_90 = 0;
    local_1d0 = plStack_1d8;
                    /* try { // try from 00380cc4 to 00380ccb has its CatchHandler @ 00381214 */
    local_200 = (undefined8 *)
                operator_new(auVar16,uVar36,uVar32,uVar40,uVar21,uVar28,CONCAT44(uVar53,fVar30),
                             CONCAT44(uVar56,uVar54),0x10,extraout_x1_02,uVar22,param_12,param_13,
                             param_14,param_15,param_16);
    auVar18._8_8_ = uStack_90;
    auVar18._0_8_ = local_98;
    puStack_1f8 = local_200 + 2;
    local_200[1] = uStack_90;
    *local_200 = local_98;
                    /* try { // try from 00380ce4 to 00380cf3 has its CatchHandler @ 00381234 */
    local_1f0 = puStack_1f8;
    FUN_002ce2c4(auVar18,uVar36,uVar32,uVar40,uVar21,uVar28,CONCAT44(uVar53,fVar30),
                 CONCAT44(uVar56,uVar54),&local_218,&DAT_0052ee20,uVar22,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 00380cf4 to 00380cff has its CatchHandler @ 003811fc */
    auVar65._4_4_ = extraout_var_00;
    auVar65._0_4_ = extraout_s0_00;
    auVar65._8_8_ = extraout_var_18;
    FUN_0037d280(auVar65,uVar36,uVar32,uVar40,uVar21,uVar28,CONCAT44(uVar53,fVar30),
                 CONCAT44(uVar56,uVar54),&local_230,(long *)&local_1a0,uVar22,param_12,param_13,
                 param_14,param_15,param_16);
    fVar30 = DAT_00233620;
    uVar56 = 0;
    fVar61 = fVar46 + fVar47;
    fVar62 = fVar33 + 0.0;
    fVar63 = fVar51 + fVar42;
    fVar64 = fVar51 + 0.0;
    fVar58 = fVar47 * fVar29 * DAT_00233620;
    fVar60 = fVar29 * 0.0 * DAT_00233620;
    fVar57 = fVar42 * fVar29 * DAT_00233620;
    fVar59 = fVar46 + 0.0 + fVar58;
    uVar35 = (ulong)(uint)fVar59;
    fVar39 = (fVar61 + 0.0) - fVar58;
    uVar40 = (ulong)(uint)fVar39;
    fVar43 = (fVar62 + DAT_002335dc) - fVar60;
    uVar44 = (ulong)(uint)fVar43;
    fVar34 = fVar33 + DAT_002335dc + fVar60;
    uVar21 = (ulong)(uint)fVar34;
    fVar37 = fVar64 + fVar57;
    uVar28 = (ulong)(uint)fVar37;
    fVar48 = (fVar63 + 0.0) - fVar57;
    uVar45 = (ulong)(uint)fVar48;
    fVar52 = fVar63 - fVar57;
    uVar54 = 0;
                    /* try { // try from 00380d94 to 00380dc7 has its CatchHandler @ 003811e0 */
    puVar23 = &local_170;
    ppcVar24 = &local_188;
    ppvVar25 = &local_218;
    ppvVar26 = &local_230;
    fVar29 = fVar52;
    fVar55 = fVar46;
    FUN_0037cc64(fVar59,fVar34,fVar37,fVar39,fVar43,fVar48,extraout_x0,0,(long *)puVar23,
                 (long *)ppcVar24,(long *)ppvVar25,(long *)ppvVar26,param_15,param_16,
                 CONCAT44(fVar62 - fVar60,fVar61 - fVar58),fVar52,
                 CONCAT44(fVar33 + fVar60,fVar46 + fVar58),fVar51 + fVar57);
    uVar53 = extraout_s0_01;
    uVar31 = extraout_var_01;
    uVar32 = extraout_var_19;
    if (local_230 != (void *)0x0) {
      local_228 = local_230;
      operator_delete(local_230);
      uVar53 = extraout_s0_02;
      uVar31 = extraout_var_02;
      uVar32 = extraout_var_20;
    }
    if (local_218 != (void *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
      uVar53 = extraout_s0_03;
      uVar31 = extraout_var_03;
      uVar32 = extraout_var_21;
    }
                    /* try { // try from 00380de8 to 00380df7 has its CatchHandler @ 00381234 */
    auVar3._4_4_ = uVar31;
    auVar3._0_4_ = uVar53;
    auVar3._8_8_ = uVar32;
    FUN_002ce2c4(auVar3,uVar21,uVar28,uVar40,uVar44,uVar45,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_248,&DAT_0052ee20,puVar23,ppcVar24,ppvVar25,ppvVar26
                 ,param_15,param_16);
                    /* try { // try from 00380df8 to 00380e03 has its CatchHandler @ 003811cc */
    auVar4._4_4_ = extraout_var_04;
    auVar4._0_4_ = extraout_s0_04;
    auVar4._8_8_ = extraout_var_22;
    FUN_0037d280(auVar4,uVar21,uVar28,uVar40,uVar44,uVar45,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_260,(long *)&local_1e0,puVar23,ppcVar24,ppvVar25,
                 ppvVar26,param_15,param_16);
    fVar34 = fVar33 + (fVar13 - fVar33);
    uVar21 = (ulong)(uint)fVar34;
    uVar40 = (ulong)(uint)(fVar34 + fVar60);
                    /* try { // try from 00380e14 to 00380e4f has its CatchHandler @ 003811b0 */
    uVar44 = (ulong)(uint)fVar37;
    puVar23 = &local_170;
    ppcVar24 = &local_188;
    ppvVar25 = &local_248;
    ppvVar26 = &local_260;
    uVar28 = (ulong)(uint)fVar64;
    FUN_0037cc64(fVar46 + 0.0,fVar34,fVar64,fVar59,fVar34 + fVar60,fVar37,extraout_x0_00,4,
                 (long *)puVar23,(long *)ppcVar24,(long *)ppvVar25,(long *)ppvVar26,param_15,
                 param_16,CONCAT44(fVar33 + fVar60,fVar46 + fVar58),fVar51 + fVar57,
                 CONCAT44(fVar33,fVar46),fVar51);
    uVar53 = extraout_s0_05;
    uVar31 = extraout_var_05;
    uVar32 = extraout_var_23;
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
      uVar53 = extraout_s0_06;
      uVar31 = extraout_var_06;
      uVar32 = extraout_var_24;
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
      uVar53 = extraout_s0_07;
      uVar31 = extraout_var_07;
      uVar32 = extraout_var_25;
    }
                    /* try { // try from 00380e70 to 00380e7f has its CatchHandler @ 00381234 */
    auVar5._4_4_ = uVar31;
    auVar5._0_4_ = uVar53;
    auVar5._8_8_ = uVar32;
    FUN_002ce2c4(auVar5,uVar21,uVar28,uVar35,uVar40,uVar44,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_278,&DAT_0052ee20,puVar23,ppcVar24,ppvVar25,ppvVar26
                 ,param_15,param_16);
                    /* try { // try from 00380e80 to 00380e8b has its CatchHandler @ 00381184 */
    auVar6._4_4_ = extraout_var_08;
    auVar6._0_4_ = extraout_s0_08;
    auVar6._8_8_ = extraout_var_26;
    FUN_0037d280(auVar6,uVar21,uVar28,uVar35,uVar40,uVar44,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_290,(long *)&local_200,puVar23,ppcVar24,ppvVar25,
                 ppvVar26,param_15,param_16);
    uVar49 = (ulong)(uint)fVar41;
    uVar40 = (ulong)(uint)fVar38;
    uVar44 = (ulong)(uint)fVar13;
    fVar33 = fVar38 - fVar58;
    uVar35 = (ulong)(uint)fVar33;
    fVar46 = fVar13 - fVar60;
    uVar45 = (ulong)(uint)fVar46;
    fVar51 = fVar41 - fVar57;
    uVar50 = (ulong)(uint)fVar51;
                    /* try { // try from 00380ea0 to 00380eeb has its CatchHandler @ 00381168 */
    puVar23 = &local_170;
    ppcVar24 = &local_188;
    ppvVar25 = &local_278;
    ppvVar26 = &local_290;
    uVar21 = uVar45;
    uVar28 = uVar50;
    FUN_0037cc64(fVar33,fVar46,fVar51,fVar38,fVar13,fVar41,extraout_x0_01,8,(long *)puVar23,
                 (long *)ppcVar24,(long *)ppvVar25,(long *)ppvVar26,param_15,param_16,
                 CONCAT44(fVar62,fVar61),fVar63,CONCAT44(fVar62 - fVar60,fVar61 - fVar58),fVar52);
    uVar53 = extraout_s0_09;
    uVar31 = extraout_var_09;
    uVar32 = extraout_var_27;
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
      uVar53 = extraout_s0_10;
      uVar31 = extraout_var_10;
      uVar32 = extraout_var_28;
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
      uVar53 = extraout_s0_11;
      uVar31 = extraout_var_11;
      uVar32 = extraout_var_29;
    }
                    /* try { // try from 00380f0c to 00380f1b has its CatchHandler @ 00381234 */
    auVar7._4_4_ = uVar31;
    auVar7._0_4_ = uVar53;
    auVar7._8_8_ = uVar32;
    FUN_002ce2c4(auVar7,uVar21,uVar28,uVar40,uVar44,uVar49,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_2a8,&DAT_0052ee20,puVar23,ppcVar24,ppvVar25,ppvVar26
                 ,param_15,param_16);
                    /* try { // try from 00380f1c to 00380f27 has its CatchHandler @ 00381154 */
    auVar8._4_4_ = extraout_var_12;
    auVar8._0_4_ = extraout_s0_12;
    auVar8._8_8_ = extraout_var_30;
    FUN_0037d280(auVar8,uVar21,uVar28,uVar40,uVar44,uVar49,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_2c0,(long *)&local_1c0,puVar23,ppcVar24,ppvVar25,
                 ppvVar26,param_15,param_16);
    fVar58 = (fVar38 - fVar47) + fVar58;
    fVar57 = (fVar41 - fVar42) + fVar57;
    uVar28 = (ulong)(uint)fVar57;
    uVar21 = (ulong)(uint)(fVar13 + fVar60);
                    /* try { // try from 00380f5c to 00380f8f has its CatchHandler @ 00381138 */
    puVar23 = &local_170;
    ppcVar24 = &local_188;
    ppvVar25 = &local_2a8;
    ppvVar26 = &local_2c0;
    FUN_0037cc64(fVar58,fVar13 + fVar60,fVar57,fVar33,fVar46,fVar51,extraout_x0_02,0xc,
                 (long *)puVar23,(long *)ppcVar24,(long *)ppvVar25,(long *)ppvVar26,param_15,
                 param_16,CONCAT44((fVar13 + fVar30) - fVar60,fVar33),fVar51,
                 CONCAT44(fVar13 + fVar30 + fVar60,fVar58),fVar57);
    uVar53 = extraout_s0_13;
    uVar31 = extraout_var_13;
    uVar32 = extraout_var_31;
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
      uVar53 = extraout_s0_14;
      uVar31 = extraout_var_14;
      uVar32 = extraout_var_32;
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
      uVar53 = extraout_s0_15;
      uVar31 = extraout_var_15;
      uVar32 = extraout_var_33;
    }
                    /* try { // try from 00380fb0 to 00380fbb has its CatchHandler @ 00381234 */
    auVar9._4_4_ = uVar31;
    auVar9._0_4_ = uVar53;
    auVar9._8_8_ = uVar32;
    FUN_002cdd70(auVar9,uVar21,uVar28,uVar35,uVar45,uVar50,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),alStack_398,(long *)&local_170,puVar23,ppcVar24,ppvVar25,
                 ppvVar26,param_15,param_16);
                    /* try { // try from 00380fbc to 00380fc7 has its CatchHandler @ 00381128 */
    auVar10._4_4_ = extraout_var_16;
    auVar10._0_4_ = extraout_s0_16;
    auVar10._8_8_ = extraout_var_34;
    FUN_002cdef8(auVar10,uVar21,uVar28,uVar35,uVar45,uVar50,CONCAT44(uVar54,fVar29),
                 CONCAT44(uVar56,fVar55),&local_3b0,(long *)&local_188,puVar23,ppcVar24,ppvVar25,
                 ppvVar26,param_15,param_16);
                    /* try { // try from 00380fcc to 00380fdb has its CatchHandler @ 0038110c */
    FUN_002cdc94(param_9 + 8,alStack_398,(long *)&local_3b0,4,ppvVar25,ppvVar26,param_15,param_16);
    if (local_3b0 != (void *)0x0) {
      local_3a8 = local_3b0;
      operator_delete(local_3b0);
    }
    FUN_002cdfb4(alStack_398);
    if (local_200 != (undefined8 *)0x0) {
      puStack_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (long *)0x0) {
      plStack_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (local_1c0 != (long *)0x0) {
      plStack_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a0 != (long *)0x0) {
      local_198 = local_1a0;
      operator_delete(local_1a0);
    }
    if (local_188 != (char *)0x0) {
      local_180 = local_188;
      operator_delete(local_188);
    }
    FUN_002cdfb4(&local_170);
    goto LAB_003810c8;
  }
  local_188 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineMesh(const std::vector<Vector3f> &)"
  ;
  local_180 = (char *)0x68;
  auVar65 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7._0_8_,param_8._0_8_
                         ,(long *)&local_188,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  uVar21 = auVar65._8_8_;
  if (0xffffffffffffffef < uVar21) {
    auVar11._4_4_ = extraout_var;
    auVar11._0_4_ = extraout_s0;
    auVar11._8_8_ = extraout_var_17;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar11,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar31,uVar53),
               CONCAT44(uVar56,uVar54),&local_170,uVar21,param_11,param_12,param_13,param_14,
               param_15,param_16);
  }
  if (uVar21 < 0x17) {
    pvVar27 = (void *)((ulong)&local_170 | 1);
    local_170 = CONCAT71(local_170._1_7_,(char)(auVar65._8_4_ << 1));
    if (uVar21 != 0) goto LAB_00381074;
  }
  else {
    uVar28 = uVar21 + 0x10 & 0xfffffffffffffff0;
    auVar12._4_4_ = extraout_var;
    auVar12._0_4_ = extraout_s0;
    auVar12._8_8_ = extraout_var_17;
    pvVar27 = operator_new(auVar12,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar31,uVar53),
                           CONCAT44(uVar56,uVar54),uVar28,uVar21,param_11,param_12,param_13,param_14
                           ,param_15,param_16);
    local_170 = uVar28 | 1;
    local_168 = uVar21;
    local_160 = pvVar27;
LAB_00381074:
    memcpy(pvVar27,auVar65._0_8_,uVar21);
  }
  *(undefined1 *)((long)pvVar27 + uVar21) = 0;
  pvVar27 = (void *)((ulong)&local_170 | 1);
  if ((local_170 & 1) != 0) {
    pvVar27 = local_160;
  }
                    /* try { // try from 003810a0 to 003810b7 has its CatchHandler @ 00381198 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar27,param_13,param_14,param_15,param_16);
  if ((local_170 & 1) != 0) {
    operator_delete(local_160);
  }
LAB_003810c8:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00381298  src_GuardianSurfaceComponent__00381298  size=464

void src_GuardianSurfaceComponent__00381298
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long param_9,long *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int **ppiVar12;
  undefined8 uVar13;
  void *pvVar14;
  ulong uVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  void *local_228;
  void *local_220;
  long alStack_210 [27];
  int *local_138;
  int *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  ulong __n;
  
  uVar29 = param_8._8_8_;
  uVar28 = param_8._0_8_;
  uVar27 = param_7._8_8_;
  uVar26 = param_7._0_8_;
  uVar25 = param_6._8_8_;
  uVar24 = param_6._0_8_;
  uVar23 = param_5._8_8_;
  uVar22 = param_5._0_8_;
  uVar21 = param_4._8_8_;
  uVar20 = param_4._0_8_;
  uVar19 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  uVar17 = param_2._8_8_;
  uVar16 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (int *)0x0;
    local_130 = (int *)0x0;
    local_128 = 0;
                    /* try { // try from 00381344 to 0038136b has its CatchHandler @ 003814ac */
    ppiVar12 = &local_138;
    uVar13 = 1;
    auVar5._8_8_ = uVar17;
    auVar5._0_8_ = uVar16;
    auVar6._8_8_ = uVar19;
    auVar6._0_8_ = uVar18;
    auVar7._8_8_ = uVar21;
    auVar7._0_8_ = uVar20;
    auVar8._8_8_ = uVar23;
    auVar8._0_8_ = uVar22;
    auVar9._8_8_ = uVar25;
    auVar9._0_8_ = uVar24;
    auVar10._8_8_ = uVar27;
    auVar10._0_8_ = uVar26;
    auVar11._8_8_ = uVar29;
    auVar11._0_8_ = uVar28;
    src_GuardianSurfaceUtil__0039f7b8
              (ZEXT416(DAT_00233620),auVar5,auVar6,auVar7,auVar8,auVar9,auVar10,auVar11,param_10,
               (long *)&local_120,ppiVar12,1,param_13,param_14,param_15,param_16);
    auVar30._4_4_ = extraout_var_00;
    auVar30._0_4_ = extraout_s0_00;
    auVar30._8_8_ = extraout_var_03;
    FUN_002cdd70(auVar30,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,alStack_210,
                 (long *)&local_120,ppiVar12,uVar13,param_13,param_14,param_15,param_16);
                    /* try { // try from 0038136c to 00381377 has its CatchHandler @ 0038149c */
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_04;
    FUN_002cdef8(auVar2,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,&local_228,
                 (long *)&local_138,ppiVar12,uVar13,param_13,param_14,param_15,param_16);
                    /* try { // try from 0038137c to 0038138b has its CatchHandler @ 00381468 */
    FUN_002cdc94(param_9 + 8,alStack_210,(long *)&local_228,4,param_13,param_14,param_15,param_16);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(alStack_210);
    if (local_138 != (int *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_00381434;
  }
  local_138 = (int *)0x22f73a;
  local_130 = (int *)0x63;
  auVar30 = FUN_002e2f90(param_1,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,(long *)&local_138
                         ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  __n = auVar30._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_02;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,&local_120,__n,param_11,
               param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar30._8_4_ << 1));
    if (__n != 0) goto LAB_003813e0;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_02;
    pvVar14 = operator_new(auVar4,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,uVar15,__n,
                           param_11,param_12,param_13,param_14,param_15,param_16);
    local_120 = uVar15 | 1;
    local_118 = __n;
    local_110 = pvVar14;
LAB_003813e0:
    memcpy(pvVar14,auVar30._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
  pvVar14 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar14 = local_110;
  }
                    /* try { // try from 0038140c to 00381423 has its CatchHandler @ 00381484 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar14,param_13,param_14,param_15,param_16);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_00381434:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00387af8  src_GuardianSurfaceHelper__00387af8  size=1116

void src_GuardianSurfaceHelper__00387af8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,undefined8 param_7
               ,undefined8 param_8,long *param_9,float *param_10,undefined8 **param_11,
               undefined8 **param_12,undefined8 param_13,ulong param_14,undefined8 param_15,
               undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined8 *puVar20;
  float *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  float *extraout_x1_02;
  float *extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar22;
  char *pcVar23;
  undefined8 uVar24;
  long *plVar25;
  undefined8 **ppuVar26;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar28;
  float extraout_var;
  float fVar29;
  float extraout_var_00;
  float extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar30;
  undefined8 **extraout_var_08;
  undefined8 **ppuVar31;
  undefined8 **extraout_var_09;
  undefined8 **extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 uVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined1 auVar42 [16];
  float *local_98;
  float *local_90;
  undefined8 **ppuStack_88;
  undefined8 *local_80;
  char *local_78;
  undefined8 local_70;
  long local_68;
  float *pfVar21;
  
  fVar19 = DAT_00233568;
  uVar41 = param_5._8_8_;
  uVar40 = param_5._0_8_;
  uVar36 = param_3._4_4_;
  fVar35 = param_3._0_4_;
  fVar37 = param_4._0_4_;
  fVar38 = param_4._4_4_;
  uVar39 = param_4._8_8_;
  fVar33 = param_2._0_4_;
  uVar34 = param_2._4_4_;
  uVar24 = param_2._8_8_;
  fVar27 = param_1._0_4_;
  fVar29 = param_1._4_4_;
  ppuVar31 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar25 = (long *)*param_9;
  pfVar21 = param_10;
  pcVar23 = (char *)param_11;
  ppuVar26 = param_12;
  if (plVar25 != (long *)param_9[1]) {
    do {
      auVar42._4_4_ = fVar29;
      auVar42._0_4_ = fVar27;
      auVar42._8_8_ = ppuVar31;
      FUN_002ce240(auVar42,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),CONCAT44(fVar38,fVar37),
                   uVar40,param_6,param_7,param_8,&local_98,plVar25,pcVar23,ppuVar26,param_13,
                   param_14,param_15,param_16);
      fVar27 = extraout_s0;
      fVar29 = extraout_var;
      ppuVar31 = extraout_var_08;
      if ((ulong)(((long)local_90 - (long)local_98 >> 2) * -0x5555555555555555) < 2) {
LAB_00387ce0:
        pfVar21 = local_98;
        if (local_98 != (float *)0x0) goto LAB_00387ce4;
      }
      else {
        puVar20 = param_11[1];
        if (puVar20 == param_11[2]) {
          auVar3._4_4_ = extraout_var;
          auVar3._0_4_ = extraout_s0;
          auVar3._8_8_ = extraout_var_08;
                    /* try { // try from 00387ba0 to 00387ba7 has its CatchHandler @ 00387f74 */
          FUN_002ce73c(auVar3,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),
                       CONCAT44(fVar38,fVar37),uVar40,param_6,param_7,param_8,(long *)param_11,
                       (undefined8 *)local_98,pcVar23,ppuVar26,param_13,param_14,param_15,param_16);
        }
        else {
          uVar24 = *(undefined8 *)local_98;
          *(float *)(puVar20 + 1) = local_98[2];
          *puVar20 = uVar24;
          param_11[1] = (undefined8 *)((long)puVar20 + 0xc);
        }
        fVar27 = (float)*(undefined8 *)local_98 + 0.0;
        fVar29 = (float)((ulong)*(undefined8 *)local_98 >> 0x20) + *param_10;
        fVar33 = local_98[2] + 0.0;
        local_78 = (char *)CONCAT44(fVar29,fVar27);
        local_70 = CONCAT44(local_70._4_4_,fVar33);
        puVar20 = param_12[1];
        if (puVar20 < param_12[2]) {
          *(float *)(puVar20 + 1) = fVar33;
          *puVar20 = local_78;
          param_12[1] = (undefined8 *)((long)puVar20 + 0xc);
        }
        else {
                    /* try { // try from 00387bf4 to 00387bff has its CatchHandler @ 00387f78 */
          auVar4._4_4_ = fVar29;
          auVar4._0_4_ = fVar27;
          auVar4._8_8_ = 0;
          FUN_002d9200(auVar4,(ulong)(uint)fVar33,(ulong)(uint)local_98[2],CONCAT44(fVar38,fVar37),
                       uVar40,param_6,param_7,param_8,(long *)param_12,&local_78,pcVar23,ppuVar26,
                       param_13,param_14,param_15,param_16);
        }
        plVar1 = (long *)*param_9;
        if (plVar25 + 3 != (long *)param_9[1]) {
          plVar1 = plVar25 + 3;
        }
        pfVar21 = local_98 + 3;
        uVar22 = *(undefined8 *)((float *)*plVar1 + 1);
        fVar37 = (float)uVar22;
        fVar38 = (float)((ulong)uVar22 >> 0x20);
        uVar39 = 0;
        fVar35 = *(float *)*plVar1;
        uVar36 = 0;
        fVar27 = (float)*(undefined8 *)(local_98 + 4) - fVar37;
        fVar33 = (float)((ulong)*(undefined8 *)(local_98 + 4) >> 0x20) - fVar38;
        fVar33 = fVar33 * fVar33;
        uVar34 = 0;
        uVar24 = 0;
        fVar27 = SQRT((*pfVar21 - fVar35) + (*pfVar21 - fVar35) * fVar27 * fVar27 + fVar33);
        if (fVar19 < fVar27) {
          puVar20 = param_11[1];
          if (puVar20 == param_11[2]) {
                    /* try { // try from 00387c78 to 00387c83 has its CatchHandler @ 00387f6c */
            FUN_002ce73c(ZEXT416((uint)fVar27),(ulong)(uint)fVar33,(ulong)(uint)fVar35,uVar22,uVar40
                         ,param_6,param_7,param_8,(long *)param_11,(undefined8 *)pfVar21,pcVar23,
                         ppuVar26,param_13,param_14,param_15,param_16);
          }
          else {
            uVar24 = *(undefined8 *)pfVar21;
            *(float *)(puVar20 + 1) = local_98[5];
            *puVar20 = uVar24;
            param_11[1] = (undefined8 *)((long)puVar20 + 0xc);
          }
          fVar35 = local_98[5];
          uVar36 = 0;
          fVar27 = (float)*(undefined8 *)(local_98 + 3) + 0.0;
          fVar29 = (float)((ulong)*(undefined8 *)(local_98 + 3) >> 0x20) + *param_10;
          ppuVar31 = (undefined8 **)0x0;
          fVar33 = fVar35 + 0.0;
          uVar34 = 0;
          uVar24 = 0;
          local_78 = (char *)CONCAT44(fVar29,fVar27);
          local_70 = CONCAT44(local_70._4_4_,fVar33);
          puVar20 = param_12[1];
          if (puVar20 < param_12[2]) {
            *(float *)(puVar20 + 1) = fVar33;
            *puVar20 = local_78;
            param_12[1] = (undefined8 *)((long)puVar20 + 0xc);
          }
          else {
                    /* try { // try from 00387cd0 to 00387cdb has its CatchHandler @ 00387f70 */
            auVar5._4_4_ = fVar29;
            auVar5._0_4_ = fVar27;
            auVar5._8_8_ = 0;
            FUN_002d9200(auVar5,(ulong)(uint)fVar33,(ulong)(uint)fVar35,CONCAT44(fVar38,fVar37),
                         uVar40,param_6,param_7,param_8,(long *)param_12,&local_78,pcVar23,ppuVar26,
                         param_13,param_14,param_15,param_16);
            fVar27 = extraout_s0_00;
            fVar29 = extraout_var_00;
            ppuVar31 = extraout_var_09;
          }
          goto LAB_00387ce0;
        }
LAB_00387ce4:
        local_90 = local_98;
        operator_delete(local_98);
        pfVar21 = extraout_x1;
        fVar27 = extraout_s0_01;
        fVar29 = extraout_var_01;
        ppuVar31 = extraout_var_10;
      }
      plVar25 = plVar25 + 3;
    } while (plVar25 != (long *)param_9[1]);
  }
  if (2 < (ulong)(((long)param_11[1] - (long)*param_11 >> 2) * -0x5555555555555555)) {
    local_78 = 
    "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
    ;
    local_70 = 0xbc;
    auVar6._4_4_ = fVar29;
    auVar6._0_4_ = fVar27;
    auVar6._8_8_ = ppuVar31;
    auVar42 = FUN_002e2f90(auVar6,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),
                           CONCAT44(fVar38,fVar37),uVar40,param_6,param_7,param_8,(long *)&local_78,
                           pfVar21,pcVar23,ppuVar26,param_13,param_14,param_15,param_16);
    pfVar21 = auVar42._8_8_;
    uVar28 = extraout_s0_02;
    uVar30 = extraout_var_02;
    uVar22 = extraout_var_11;
    if ((float *)0xffffffffffffffef < pfVar21) goto LAB_00387f48;
    if (pfVar21 < (float *)0x17) {
      ppuVar26 = (undefined8 **)((ulong)&local_98 | 1);
      local_98 = (float *)CONCAT71(local_98._1_7_,(char)(auVar42._8_4_ << 1));
      if (pfVar21 != (float *)0x0) goto LAB_00387d88;
    }
    else {
      auVar7._4_4_ = extraout_var_02;
      auVar7._0_4_ = extraout_s0_02;
      auVar7._8_8_ = extraout_var_11;
      ppuVar26 = (undefined8 **)
                 operator_new(auVar7,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),
                              CONCAT44(fVar38,fVar37),uVar40,param_6,param_7,param_8,
                              (ulong)(pfVar21 + 4) & 0xfffffffffffffff0,pfVar21,pcVar23,ppuVar26,
                              param_13,param_14,param_15,param_16);
      local_98 = (float *)((ulong)(pfVar21 + 4) & 0xfffffffffffffff0 | 1);
      local_90 = pfVar21;
      ppuStack_88 = ppuVar26;
LAB_00387d88:
      memcpy(ppuVar26,auVar42._0_8_,(size_t)pfVar21);
    }
    *(undefined1 *)((long)ppuVar26 + (long)pfVar21) = 0;
    ppuVar26 = (undefined8 **)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      ppuVar26 = ppuStack_88;
    }
                    /* try { // try from 00387db4 to 00387dcb has its CatchHandler @ 00387f58 */
    pcVar23 = "[%s] Generate floor points";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Generate floor points",ppuVar26,param_13,param_14,param_15,param_16);
    uVar22 = extraout_x1_00;
    uVar28 = extraout_s0_03;
    uVar30 = extraout_var_03;
    uVar32 = extraout_var_12;
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(ppuStack_88);
      uVar22 = extraout_x1_01;
      uVar28 = extraout_s0_04;
      uVar30 = extraout_var_04;
      uVar32 = extraout_var_13;
    }
    auVar8._4_4_ = uVar30;
    auVar8._0_4_ = uVar28;
    auVar8._8_8_ = uVar32;
    auVar13._4_4_ = uVar34;
    auVar13._0_4_ = fVar33;
    auVar13._8_8_ = uVar24;
    auVar15._4_4_ = fVar38;
    auVar15._0_4_ = fVar37;
    auVar15._8_8_ = uVar39;
    auVar17._8_8_ = uVar41;
    auVar17._0_8_ = uVar40;
    src_GuardianSurfaceHelper__00387f94
              ((undefined1 *)&local_98,auVar8,auVar13,CONCAT44(uVar36,fVar35),auVar15,auVar17,
               param_6,param_7,param_8,param_11,uVar22,pcVar23,(char *)ppuVar26,param_13,param_14,
               param_15,param_16);
    puVar20 = *param_11;
    pfVar21 = extraout_x1_02;
    if (puVar20 != (undefined8 *)0x0) {
      param_11[1] = puVar20;
      operator_delete(puVar20);
      *param_11 = (undefined8 *)0x0;
      param_11[1] = (undefined8 *)0x0;
      param_11[2] = (undefined8 *)0x0;
      pfVar21 = extraout_x1_03;
    }
    fVar27 = SUB84(local_90,0);
    fVar29 = (float)((ulong)local_90 >> 0x20);
    param_11[1] = ppuStack_88;
    *param_11 = (undefined8 *)local_90;
    param_11[2] = local_80;
    ppuVar31 = ppuStack_88;
  }
  if ((ulong)(((long)param_12[1] - (long)*param_12 >> 2) * -0x5555555555555555) < 3)
  goto LAB_00387f18;
  local_78 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
  ;
  local_70 = 0xbc;
  auVar9._4_4_ = fVar29;
  auVar9._0_4_ = fVar27;
  auVar9._8_8_ = ppuVar31;
  auVar42 = FUN_002e2f90(auVar9,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),
                         CONCAT44(fVar38,fVar37),uVar40,param_6,param_7,param_8,(long *)&local_78,
                         pfVar21,pcVar23,ppuVar26,param_13,param_14,param_15,param_16);
  pfVar21 = auVar42._8_8_;
  uVar28 = extraout_s0_05;
  uVar30 = extraout_var_05;
  uVar22 = extraout_var_14;
  if ((float *)0xffffffffffffffef < pfVar21) {
LAB_00387f48:
    auVar10._4_4_ = uVar30;
    auVar10._0_4_ = uVar28;
    auVar10._8_8_ = uVar22;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar10,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),CONCAT44(fVar38,fVar37),
               uVar40,param_6,param_7,param_8,&local_98,pfVar21,pcVar23,ppuVar26,param_13,param_14,
               param_15,param_16);
  }
  if (pfVar21 < (float *)0x17) {
    ppuVar26 = (undefined8 **)((ulong)&local_98 | 1);
    local_98 = (float *)CONCAT71(local_98._1_7_,(char)(auVar42._8_4_ << 1));
    if (pfVar21 != (float *)0x0) goto LAB_00387e90;
  }
  else {
    auVar11._4_4_ = extraout_var_05;
    auVar11._0_4_ = extraout_s0_05;
    auVar11._8_8_ = extraout_var_14;
    ppuVar26 = (undefined8 **)
               operator_new(auVar11,CONCAT44(uVar34,fVar33),CONCAT44(uVar36,fVar35),
                            CONCAT44(fVar38,fVar37),uVar40,param_6,param_7,param_8,
                            (ulong)(pfVar21 + 4) & 0xfffffffffffffff0,pfVar21,pcVar23,ppuVar26,
                            param_13,param_14,param_15,param_16);
    local_98 = (float *)((ulong)(pfVar21 + 4) & 0xfffffffffffffff0 | 1);
    local_90 = pfVar21;
    ppuStack_88 = ppuVar26;
LAB_00387e90:
    memcpy(ppuVar26,auVar42._0_8_,(size_t)pfVar21);
  }
  *(undefined1 *)((long)ppuVar26 + (long)pfVar21) = 0;
  ppuVar26 = (undefined8 **)((ulong)&local_98 | 1);
  if (((ulong)local_98 & 1) != 0) {
    ppuVar26 = ppuStack_88;
  }
                    /* try { // try from 00387ebc to 00387ed3 has its CatchHandler @ 00387f54 */
  pcVar23 = "[%s] Generate ceiling points";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Generate ceiling points",ppuVar26,param_13,param_14,param_15,param_16);
  uVar22 = extraout_x1_04;
  uVar28 = extraout_s0_06;
  uVar30 = extraout_var_06;
  uVar32 = extraout_var_15;
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(ppuStack_88);
    uVar22 = extraout_x1_05;
    uVar28 = extraout_s0_07;
    uVar30 = extraout_var_07;
    uVar32 = extraout_var_16;
  }
  auVar12._4_4_ = uVar30;
  auVar12._0_4_ = uVar28;
  auVar12._8_8_ = uVar32;
  auVar14._4_4_ = uVar34;
  auVar14._0_4_ = fVar33;
  auVar14._8_8_ = uVar24;
  auVar16._4_4_ = fVar38;
  auVar16._0_4_ = fVar37;
  auVar16._8_8_ = uVar39;
  auVar18._8_8_ = uVar41;
  auVar18._0_8_ = uVar40;
  src_GuardianSurfaceHelper__00387f94
            ((undefined1 *)&local_98,auVar12,auVar14,CONCAT44(uVar36,fVar35),auVar16,auVar18,param_6
             ,param_7,param_8,param_12,uVar22,pcVar23,(char *)ppuVar26,param_13,param_14,param_15,
             param_16);
  puVar20 = *param_12;
  if (puVar20 != (undefined8 *)0x0) {
    param_12[1] = puVar20;
    operator_delete(puVar20);
    *param_12 = (undefined8 *)0x0;
    param_12[1] = (undefined8 *)0x0;
    param_12[2] = (undefined8 *)0x0;
  }
  param_12[1] = ppuStack_88;
  *param_12 = (undefined8 *)local_90;
  param_12[2] = local_80;
LAB_00387f18:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00391630  src_GuardianSurfaceMgr__00391630  size=608

void src_GuardianSurfaceMgr__00391630
               (undefined4 param_1,undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,uint param_10,undefined4 param_11,byte param_12,undefined8 param_13,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  __shared_weak_count *p_Var7;
  long lVar8;
  long *plVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar10;
  undefined *puVar11;
  ulong uVar12;
  uint **ppuVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar17;
  undefined4 extraout_s0_06;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar18;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar19;
  undefined8 extraout_var_14;
  undefined8 uVar20;
  undefined8 uVar21;
  uint *local_198;
  __shared_weak_count *p_Stack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  uint *puStack_168;
  __shared_weak_count *p_Stack_160;
  void *local_158;
  uint local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint *local_e8;
  __shared_weak_count *p_Stack_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_c0;
  byte local_bd;
  byte local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  uint local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  uVar21 = param_3._8_8_;
  uVar20 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_8c = param_10;
  if ((*(byte *)(param_9 + 0x6b) & 1) != 0) {
    pcVar10 = "GuardianSurfaceMgr: initializing a new surface %i";
    uVar12 = (ulong)param_10;
    uVar14 = param_13;
    pbVar16 = param_14;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr: initializing a new surface %i",uVar12,param_13,param_14,
                 param_15,param_16);
    local_bd = 0;
    puStack_168 = (uint *)0x0;
    local_170 = 0;
    local_158 = (void *)0x0;
    p_Stack_160 = (__shared_weak_count *)0x0;
    uStack_178 = 0;
    local_180 = 0;
    local_14c = 0xffffffff;
    uStack_140 = 0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = 0;
    uStack_110 = 0;
    local_118 = 0;
    uStack_100 = 0;
    local_108 = 0;
    uStack_f0 = 0;
    local_f8 = 0;
    p_Stack_e0 = (__shared_weak_count *)0x0;
    local_e8 = (uint *)0x0;
    local_b8 = 1;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b0 = 0;
                    /* try { // try from 003916fc to 00391713 has its CatchHandler @ 00391894 */
    local_88 = (**(code **)(*(long *)param_9[3] + 0xf0))((long *)param_9[3],param_10);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_07;
    uStack_80 = extraout_x1;
    FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_198,auVar2,param_2,uVar20,param_4,param_5,param_6,param_7,param_8,
                 (long)&local_88,extraout_x1,pcVar10,uVar12,uVar14,pbVar16,param_15,param_16);
    if (((ulong)puStack_168 & 1) != 0) {
      operator_delete(local_158);
      param_10 = local_8c;
    }
    auVar6._8_8_ = p_Stack_190;
    auVar6._0_8_ = local_198;
    local_158 = (void *)local_188;
    p_Stack_160 = p_Stack_190;
    puStack_168 = local_198;
    local_d8 = 0;
    local_c0 = 1;
    local_150 = param_10;
    local_14c = param_11;
    local_d4 = param_1;
    local_bd = (byte)param_13 & 1;
    local_b8 = param_12 & 1;
                    /* try { // try from 00391768 to 00391773 has its CatchHandler @ 00391898 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar6,param_2,uVar20,param_4,param_5,param_6,param_7,param_8,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_b0,param_14);
    if ((undefined8 *)param_9[0x79] == (undefined8 *)0x0) {
                    /* try { // try from 003917fc to 0039184f has its CatchHandler @ 00391898 */
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,"GuardianSurfaceMgr: surfaceUtil_ nullptr",uVar12,uVar14,pbVar16,param_15,
                   param_16);
      uVar17 = extraout_s0_05;
      uVar18 = extraout_var_05;
      uVar19 = extraout_var_13;
    }
    else {
                    /* try { // try from 00391784 to 0039178b has its CatchHandler @ 00391890 */
      (*(code *)**(undefined8 **)param_9[0x79])(&local_198);
      p_Var7 = p_Stack_e0;
      p_Stack_e0 = p_Stack_190;
      local_e8 = local_198;
      local_198 = (uint *)0x0;
      p_Stack_190 = (__shared_weak_count *)0x0;
      uVar17 = extraout_s0_00;
      uVar18 = extraout_var_00;
      uVar19 = extraout_var_08;
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), uVar17 = extraout_s0_01,
         uVar18 = extraout_var_01, uVar19 = extraout_var_09, lVar8 == 0)) {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_00,pcVar10,uVar12,uVar14,pbVar16,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        uVar17 = extraout_s0_02;
        uVar18 = extraout_var_02;
        uVar19 = extraout_var_10;
      }
      p_Var7 = p_Stack_190;
      if ((p_Stack_190 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Stack_190 + 1)), uVar17 = extraout_s0_03,
         uVar18 = extraout_var_03, uVar19 = extraout_var_11, lVar8 == 0)) {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_01,pcVar10,uVar12,uVar14,pbVar16,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        uVar17 = extraout_s0_04;
        uVar18 = extraout_var_04;
        uVar19 = extraout_var_12;
      }
    }
    local_198 = &local_8c;
    puVar11 = &DAT_0024a605;
    ppuVar13 = &local_198;
    puVar15 = &local_88;
    auVar3._4_4_ = uVar18;
    auVar3._0_4_ = uVar17;
    auVar3._8_8_ = uVar19;
    auVar5._8_8_ = uVar21;
    auVar5._0_8_ = uVar20;
    plVar9 = FUN_0039bf8c(auVar3,param_2,auVar5,param_4,param_5,param_6,param_7,param_8,
                          param_9 + 0x8c,&local_8c,&DAT_0024a605,ppuVar13,puVar15,pbVar16,param_15,
                          param_16);
    auVar4._4_4_ = extraout_var_06;
    auVar4._0_4_ = extraout_s0_06;
    auVar4._8_8_ = extraout_var_14;
    FUN_00396778(auVar4,param_2,uVar20,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (plVar9 + 3),
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_180,puVar11,ppuVar13,puVar15,pbVar16,param_15,param_16);
    FUN_00396868(param_9,local_8c);
    FUN_00337bc8((byte *)&local_180);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003956c8  src_GuardianSurfaceMgr__003956c8  size=840

void src_GuardianSurfaceMgr__003956c8
               (undefined8 *param_1,float param_2,undefined8 param_3,undefined1 param_4 [16],
               undefined1 param_5 [16],undefined1 param_6 [16],undefined1 param_7 [16],
               undefined8 param_8,undefined8 param_9,long *param_10,long *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  float *pfVar1;
  long lVar2;
  undefined8 extraout_x1;
  ulong __n;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float local_120;
  float fStack_11c;
  float local_118;
  float local_110 [4];
  undefined8 local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  long local_98;
  
  uVar20 = param_7._0_4_;
  uVar22 = param_7._4_4_;
  uVar16 = param_6._0_4_;
  uVar18 = param_6._4_4_;
  uVar12 = param_5._0_4_;
  uVar15 = param_5._4_4_;
  uVar19 = param_4._0_4_;
  uVar23 = param_4._4_4_;
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar4 = param_12;
                    /* try { // try from 0039572c to 0039573b has its CatchHandler @ 00395a38 */
  FUN_002ca5f0(ZEXT816(0),param_3,param_4._0_8_,param_5._0_8_,param_6._0_8_,param_7._0_8_,param_8,
               param_9,param_1 + 0xc,"-1",param_12,param_13,param_14,param_15,param_16,param_17);
  *(undefined1 *)((long)param_1 + 0x79) = 1;
  pfVar1 = (float *)*param_11;
  if ((ulong)((param_11[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "gssdk::GuardianSurfaceTransform OVR::Guardian::GuardianSurfaceMgr::CalculateSurfaceTransform(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, const float)"
    ;
    uStack_e8 = 0xa4;
                    /* try { // try from 00395774 to 0039577b has its CatchHandler @ 00395a48 */
    auVar29 = FUN_002e2f90(extraout_q0,param_3,CONCAT44(uVar23,uVar19),CONCAT44(uVar15,uVar12),
                           CONCAT44(uVar18,uVar16),CONCAT44(uVar22,uVar20),param_8,param_9,
                           (long *)&local_f0,extraout_x1,uVar4,param_13,param_14,param_15,param_16,
                           param_17);
    __n = auVar29._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 00395a04 to 00395a0b has its CatchHandler @ 00395a48 */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0_00,param_3,CONCAT44(uVar23,uVar19),CONCAT44(uVar15,uVar12),
                 CONCAT44(uVar18,uVar16),CONCAT44(uVar22,uVar20),param_8,param_9,&local_d8,__n,uVar4
                 ,param_13,param_14,param_15,param_16,param_17);
    }
    if (__n < 0x17) {
      pvVar6 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar29._8_4_ << 1));
      if (__n != 0) goto LAB_00395948;
    }
    else {
      uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00395930 to 00395937 has its CatchHandler @ 00395a48 */
      pvVar6 = operator_new(extraout_q0_00,param_3,CONCAT44(uVar23,uVar19),CONCAT44(uVar15,uVar12),
                            CONCAT44(uVar18,uVar16),CONCAT44(uVar22,uVar20),param_8,param_9,uVar7,
                            __n,uVar4,param_13,param_14,param_15,param_16,param_17);
      local_d8 = uVar7 | 1;
      local_d0 = __n;
      local_c8 = pvVar6;
LAB_00395948:
      memcpy(pvVar6,auVar29._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar6 + __n) = 0;
    pvVar6 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar6 = local_c8;
    }
                    /* try { // try from 00395974 to 0039598b has its CatchHandler @ 00395a14 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"[%s] Invalid surface points.",pvVar6,param_14,param_15,param_16,param_17);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    goto LAB_003959c8;
  }
  fVar25 = *pfVar1;
  fVar8 = pfVar1[1];
  fVar26 = pfVar1[2];
  fVar27 = pfVar1[3];
  fVar9 = pfVar1[4];
  fVar28 = pfVar1[5];
  fVar11 = fVar27 - fVar25;
  local_f8 = 0;
  fVar13 = fVar28 - fVar26;
  local_110[0] = 0.0;
  local_110[1] = 0.0;
  local_100 = DAT_0020f938;
  fVar24 = SQRT(fVar13 + fVar13 * (fVar11 + fVar11 * 0.0));
  fVar10 = 1.0 / fVar24;
  if (fVar24 == 0.0) {
    fVar10 = fVar24;
  }
  fVar14 = fVar10 * 0.0 * 0.0;
  fVar17 = fVar11 * fVar10 * 0.0;
  uVar19 = 0;
  fVar21 = fVar14 - fVar13 * fVar10;
  uVar23 = 0;
  fStack_11c = fVar13 * fVar10 * 0.0 - fVar17;
  fVar14 = fVar11 * fVar10 - fVar14;
  fVar11 = SQRT(fVar14 + fVar14 * (fVar21 + fVar21 * fStack_11c * fStack_11c));
  fVar10 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar10 = fVar11;
  }
  fVar13 = fVar21 * fVar10;
  fStack_11c = fStack_11c * fVar10;
  local_110[2] = 1.0;
                    /* try { // try from 00395854 to 0039585f has its CatchHandler @ 00395a34 */
  local_120 = fVar13;
  local_118 = fVar14 * fVar10;
  auVar29 = FUN_00387638(local_110,&local_120);
  fVar11 = DAT_002334fc - auVar29._0_4_;
  if (0.0 <= fVar13 - fVar14 * fVar10 * 0.0) {
    fVar11 = auVar29._0_4_;
  }
                    /* try { // try from 00395878 to 00395883 has its CatchHandler @ 00395a30 */
  FUN_0032c5b4(fVar11,&local_f0,&local_100);
  iVar5 = (int)param_12;
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  uVar3 = extraout_x1_00;
  fVar10 = fVar8;
  fVar11 = fVar9;
  if (iVar5 == 4) {
                    /* try { // try from 003958a8 to 003958af has its CatchHandler @ 00395a10 */
    fVar10 = (float)(**(code **)(*param_10 + 0x170))(param_10);
    uVar3 = extraout_x1_01;
    fVar11 = fVar10;
  }
  fVar13 = (fVar25 + fVar27) * 0.5;
  fVar10 = (fVar11 + fVar10) * 0.5;
  fVar11 = (fVar26 + fVar28) * 0.5;
  *(float *)(param_1 + 8) = fVar13;
  *(float *)((long)param_1 + 0x44) = fVar10;
  *(float *)(param_1 + 9) = fVar11;
  *(int *)(param_1 + 0xb) = iVar5;
                    /* try { // try from 003958dc to 003958e7 has its CatchHandler @ 00395a2c */
  OVR::Guardian::GetSurfaceTypeAttributes
            (&local_d8,ZEXT416((uint)fVar10),(ulong)(uint)fVar11,(ulong)(uint)fVar13,0x3f000000,
             CONCAT44(uVar19,fVar17),CONCAT44(uVar23,fVar21),param_8,param_9,iVar5,uVar3,uVar4,
             param_13,param_14,param_15,param_16,param_17);
  fVar10 = 1.0;
  fVar11 = param_2;
  switch(local_d8._4_4_) {
  case 0:
    goto switchD_00395914_caseD_0;
  case 1:
    fVar9 = fVar9 - fVar8;
    fVar11 = SQRT(fVar9 + fVar9 * 0.0) * 0.5;
    break;
  default:
    fVar11 = 1.0;
  }
  fVar24 = fVar24 * 0.5;
  fVar10 = param_2;
switchD_00395914_caseD_0:
  *(float *)((long)param_1 + 0x4c) = fVar24;
  *(float *)(param_1 + 10) = fVar11;
  *(float *)((long)param_1 + 0x54) = fVar10;
LAB_003959c8:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039ead8  src_GuardianSurfaceUtil__0039ead8  size=2016

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceUtil__0039ead8
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined1 param_7 [16]
               ,undefined8 param_8,long *param_9,long *param_10,ulong *param_11,ulong param_12,
               long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  long *plVar31;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long *plVar33;
  void **ppvVar34;
  void **ppvVar35;
  void *__dest;
  ulong uVar36;
  undefined4 extraout_s0;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar41;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 uVar42;
  undefined4 extraout_var;
  undefined4 uVar43;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 uVar44;
  undefined4 extraout_var_35;
  undefined4 uVar45;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
  undefined4 extraout_var_69;
  undefined4 extraout_var_70;
  undefined4 uVar46;
  undefined4 extraout_var_71;
  undefined4 uVar47;
  undefined4 extraout_var_72;
  undefined4 extraout_var_73;
  undefined4 extraout_var_74;
  undefined4 extraout_var_75;
  undefined4 extraout_var_76;
  undefined4 uVar48;
  undefined4 extraout_var_77;
  undefined4 extraout_var_78;
  undefined4 extraout_var_79;
  undefined4 extraout_var_80;
  undefined4 extraout_var_81;
  undefined4 extraout_var_82;
  undefined4 extraout_var_83;
  undefined4 extraout_var_84;
  undefined4 extraout_var_85;
  undefined4 extraout_var_86;
  undefined4 extraout_var_87;
  undefined4 extraout_var_88;
  undefined4 extraout_var_89;
  undefined4 extraout_var_90;
  undefined4 extraout_var_91;
  undefined4 extraout_var_92;
  undefined4 extraout_var_93;
  undefined4 extraout_var_94;
  undefined4 extraout_var_95;
  undefined4 extraout_var_96;
  undefined4 extraout_var_97;
  undefined4 extraout_var_98;
  undefined4 extraout_var_99;
  undefined4 extraout_var_x00100;
  undefined4 extraout_var_x00101;
  undefined4 extraout_var_x00102;
  undefined4 extraout_var_x00103;
  undefined4 extraout_var_x00104;
  undefined4 extraout_var_x00105;
  undefined4 extraout_var_x00106;
  undefined4 uVar49;
  float fVar50;
  ulong uVar51;
  float fVar52;
  undefined4 uVar53;
  float fVar54;
  float fVar55;
  undefined4 uVar56;
  float fVar57;
  float fVar58;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  float fVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 auVar82 [16];
  void *local_250;
  void *local_248;
  void *local_238;
  void *local_230;
  void *local_220;
  void *local_218;
  void *local_208;
  void *local_200;
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  void *local_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  void *local_110;
  undefined8 local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  char *local_d0;
  char *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  long local_88;
  void *pvVar32;
  ulong uVar59;
  
  uVar53 = param_7._0_4_;
  uVar56 = param_7._4_4_;
  uVar46 = param_4._0_4_;
  uVar49 = param_4._4_4_;
  uVar42 = param_3._0_4_;
  uVar44 = param_3._4_4_;
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  pfVar2 = (float *)*param_11;
  if ((ulong)(((long)(param_11[1] - (long)pfVar2) >> 2) * -0x5555555555555555) < 2) {
    local_d0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectBoundingBoxMesh(GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const std::vector<Vector3f> &, bool, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    local_c8 = (char *)0x10d;
    auVar82 = FUN_002e2f90(param_1,param_2,param_3._0_8_,param_4._0_8_,param_5,param_6,param_7._0_8_
                           ,param_8,(long *)&local_d0,param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    pvVar32 = auVar82._8_8_;
    if ((void *)0xffffffffffffffef < pvVar32) {
      auVar27._4_4_ = extraout_var;
      auVar27._0_4_ = extraout_s0;
      auVar27._8_4_ = extraout_var_35;
      auVar27._12_4_ = extraout_var_71;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar27,param_2,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                 CONCAT44(uVar56,uVar53),param_8,&local_b8,pvVar32,param_11,param_12,param_13,
                 param_14,param_15,param_16);
    }
    if (pvVar32 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b8 | 1);
      local_b8 = (void *)CONCAT71(local_b8._1_7_,(char)(auVar82._8_4_ << 1));
      if (pvVar32 != (void *)0x0) goto LAB_0039ece8;
    }
    else {
      uVar36 = (long)pvVar32 + 0x10U & 0xfffffffffffffff0;
      auVar28._4_4_ = extraout_var;
      auVar28._0_4_ = extraout_s0;
      auVar28._8_4_ = extraout_var_35;
      auVar28._12_4_ = extraout_var_71;
      __dest = operator_new(auVar28,param_2,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,
                            param_6,CONCAT44(uVar56,uVar53),param_8,uVar36,pvVar32,param_11,param_12
                            ,param_13,param_14,param_15,param_16);
      local_b8 = (void *)(uVar36 | 1);
      local_b0 = pvVar32;
      local_a8 = __dest;
LAB_0039ece8:
      memcpy(__dest,auVar82._0_8_,(size_t)pvVar32);
    }
    *(undefined1 *)((long)__dest + (long)pvVar32) = 0;
    pvVar32 = (void *)((ulong)&local_b8 | 1);
    if (((ulong)local_b8 & 1) != 0) {
      pvVar32 = local_a8;
    }
                    /* try { // try from 0039ed14 to 0039ed2b has its CatchHandler @ 0039f40c */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar32,param_13,param_14,param_15,param_16);
    pvVar32 = local_a8;
    if (((ulong)local_b8 & 1) == 0) goto LAB_0039f22c;
  }
  else {
    fVar50 = pfVar2[4];
    uVar36 = (ulong)(uint)fVar50;
    fVar37 = pfVar2[5];
    fVar74 = pfVar2[8];
    uVar65 = (ulong)(uint)fVar74;
    fVar70 = pfVar2[9];
    fVar75 = *pfVar2;
    fVar72 = pfVar2[1];
    pfVar1 = pfVar2 + 6;
    fVar38 = *pfVar1;
    fVar73 = pfVar2[7];
    uVar30 = *(undefined8 *)pfVar1;
    uVar29 = *(undefined8 *)pfVar1;
    uVar61 = (ulong)(uint)fVar73;
    fVar76 = pfVar2[10];
    fVar39 = pfVar2[0xb];
    fVar69 = pfVar2[2];
    fVar40 = pfVar2[3];
    uVar43 = 0;
    uVar45 = 0;
    uVar47 = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_d0 = (char *)0x0;
    local_c8 = (char *)0x0;
    local_c0 = 0;
    local_e8 = (void *)0x0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    local_100 = (void *)0x0;
    local_f8 = (void *)0x0;
    local_f0 = 0;
    local_118 = (void *)0x0;
    local_110 = (void *)0x0;
    local_108 = 0;
    local_130 = (void *)0x0;
    local_128 = (void *)0x0;
    local_120 = 0;
    plVar33 = param_13;
    fVar41 = fVar40;
    if ((param_12 & 1) != 0) {
      uStack_98 = CONCAT44(_UNK_0020f6cc,_UNK_0020f6c8);
      auVar82._8_4_ = _UNK_0020f6c8;
      auVar82._0_8_ = _DAT_0020f6c0;
      local_a0 = _DAT_0020f6c0;
                    /* try { // try from 0039ebf4 to 0039ec03 has its CatchHandler @ 0039f2e4 */
      auVar82._12_4_ = _UNK_0020f6cc;
      FUN_002e6cf8(auVar82,uVar36,param_3._0_8_,param_4._0_8_,param_5,param_6,param_7._0_8_,param_8,
                   (long *)&local_b8,&local_a0,&uStack_90,param_12,param_13,param_14,param_15,
                   param_16);
      uStack_98 = CONCAT44(_UNK_0020eeac,_UNK_0020eea8);
      auVar4._8_4_ = _UNK_0020eea8;
      auVar4._0_8_ = _DAT_0020eea0;
      local_a0 = _DAT_0020eea0;
                    /* try { // try from 0039ec10 to 0039ec1f has its CatchHandler @ 0039f2e0 */
      auVar4._12_4_ = _UNK_0020eeac;
      FUN_002e6cf8(auVar4,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,(long *)&local_d0,&local_a0,&uStack_90,param_12,
                   plVar33,param_14,param_15,param_16);
      uStack_98 = 0x3fc90fdb3fc90fdb;
      local_a0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 0039ec38 to 0039ec47 has its CatchHandler @ 0039f2dc */
      auVar5._8_4_ = 0x3fc90fdb;
      auVar5._0_8_ = 0x3fc90fdb3fc90fdb;
      auVar5._12_4_ = 0x3fc90fdb;
      FUN_002e6cf8(auVar5,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,(long *)&local_e8,&local_a0,&uStack_90,param_12,
                   plVar33,param_14,param_15,param_16);
      local_a0 = 0;
      uStack_98 = 0;
                    /* try { // try from 0039ec4c to 0039ec5b has its CatchHandler @ 0039f2d8 */
      auVar6._4_4_ = extraout_var_00;
      auVar6._0_4_ = extraout_s0_00;
      auVar6._8_4_ = extraout_var_36;
      auVar6._12_4_ = extraout_var_72;
      FUN_002e6cf8(auVar6,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,(long *)&local_100,&local_a0,&uStack_90,param_12,
                   plVar33,param_14,param_15,param_16);
      uStack_98 = CONCAT44(_UNK_0020eeec,_UNK_0020eee8);
      auVar7._8_4_ = _UNK_0020eee8;
      auVar7._0_8_ = _DAT_0020eee0;
      param_11 = &uStack_90;
      local_a0 = _DAT_0020eee0;
                    /* try { // try from 0039ec70 to 0039ec7f has its CatchHandler @ 0039f2d4 */
      auVar7._12_4_ = _UNK_0020eeec;
      FUN_002e6cf8(auVar7,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,(long *)&local_118,&local_a0,param_11,param_12,
                   plVar33,param_14,param_15,param_16);
      uStack_98 = CONCAT44(_UNK_0020ef9c,_UNK_0020ef98);
      auVar8._8_4_ = _UNK_0020ef98;
      auVar8._0_8_ = _DAT_0020ef90;
      local_a0 = _DAT_0020ef90;
                    /* try { // try from 0039ec8c to 0039ec9b has its CatchHandler @ 0039f2d0 */
      auVar8._12_4_ = _UNK_0020ef9c;
      FUN_002e6cf8(auVar8,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,(long *)&local_130,&local_a0,param_11,param_12,
                   plVar33,param_14,param_15,param_16);
      fVar41 = extraout_s0_01;
      uVar43 = extraout_var_01;
      uVar45 = extraout_var_37;
      uVar47 = extraout_var_73;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039ed3c to 0039ed4b has its CatchHandler @ 0039f2cc */
      auVar9._4_4_ = uVar43;
      auVar9._0_4_ = fVar41;
      auVar9._8_4_ = uVar45;
      auVar9._12_4_ = uVar47;
      FUN_002ce2c4(auVar9,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                   CONCAT44(uVar56,uVar53),param_8,&local_148,&DAT_0052fbd0,param_11,param_12,
                   plVar33,param_14,param_15,param_16);
      uVar43 = extraout_s0_04;
      uVar45 = extraout_var_04;
      uVar47 = extraout_var_40;
      uVar48 = extraout_var_76;
    }
    else {
      local_a0 = local_a0 & 0xffffffff00000000;
                    /* try { // try from 0039eca8 to 0039ecc3 has its CatchHandler @ 0039f434 */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar10._4_4_ = extraout_var_02;
        auVar10._0_4_ = extraout_s0_02;
        auVar10._8_4_ = extraout_var_38;
        auVar10._12_4_ = extraout_var_74;
                    /* try { // try from 0039f26c to 0039f277 has its CatchHandler @ 0039f434 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar10,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                     CONCAT44(uVar56,uVar53),param_8,"unordered_map::at: key not found",extraout_x1,
                     param_11,param_12,plVar33,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_148,*(undefined4 *)((long)plVar31 + 0x14),uVar36,CONCAT44(uVar44,uVar42),
                   CONCAT44(uVar49,uVar46),param_5,param_6,CONCAT44(uVar56,uVar53),param_8,plVar31,
                   extraout_x1,param_11,param_12,plVar33,param_14,param_15,param_16);
      uVar43 = extraout_s0_03;
      uVar45 = extraout_var_03;
      uVar47 = extraout_var_39;
      uVar48 = extraout_var_75;
    }
                    /* try { // try from 0039ed4c to 0039ed5b has its CatchHandler @ 0039f3f4 */
    auVar11._4_4_ = uVar45;
    auVar11._0_4_ = uVar43;
    auVar11._8_4_ = uVar47;
    auVar11._12_4_ = uVar48;
    FUN_0037d280(auVar11,uVar36,CONCAT44(uVar44,uVar42),CONCAT44(uVar49,uVar46),param_5,param_6,
                 CONCAT44(uVar56,uVar53),param_8,&local_160,(long *)&local_b8,param_11,param_12,
                 plVar33,param_14,param_15,param_16);
    uVar53 = 0;
    uVar36 = (ulong)(uint)fVar50;
    uVar43 = 0;
    fVar75 = fVar75 - fVar40;
    fVar72 = fVar72 - fVar50;
    fVar69 = fVar69 - fVar37;
    fVar68 = fVar38 + fVar75;
    uVar60 = (ulong)(uint)fVar68;
    fVar78 = fVar73 + fVar72;
    fVar80 = fVar74 + fVar69;
    fVar54 = fVar40 + fVar75;
    uVar56 = 0;
    fVar57 = fVar50 + fVar72;
    uVar51 = (ulong)(uint)fVar57;
    fVar63 = fVar37 + fVar69;
    uVar59 = (ulong)(uint)fVar63;
                    /* try { // try from 0039ed88 to 0039edc7 has its CatchHandler @ 0039f3d8 */
    ppvVar34 = &local_148;
    ppvVar35 = &local_160;
    plVar33 = param_10;
    fVar41 = fVar37;
    fVar52 = fVar54;
    fVar55 = fVar38;
    FUN_0039e4d4(fVar40,fVar50,fVar37,fVar54,fVar57,fVar63,0,param_9,param_10,(long *)ppvVar34,
                 (long *)ppvVar35,param_14,param_15,param_16,CONCAT44(fVar78,fVar68),fVar80,uVar29,
                 fVar74);
    uVar42 = extraout_s0_05;
    uVar44 = extraout_var_05;
    uVar46 = extraout_var_41;
    uVar49 = extraout_var_77;
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
      uVar42 = extraout_s0_06;
      uVar44 = extraout_var_06;
      uVar46 = extraout_var_42;
      uVar49 = extraout_var_78;
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
      uVar42 = extraout_s0_07;
      uVar44 = extraout_var_07;
      uVar46 = extraout_var_43;
      uVar49 = extraout_var_79;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039ee18 to 0039ee27 has its CatchHandler @ 0039f2c8 */
      auVar12._4_4_ = uVar44;
      auVar12._0_4_ = uVar42;
      auVar12._8_4_ = uVar46;
      auVar12._12_4_ = uVar49;
      FUN_002ce2c4(auVar12,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar52),uVar51,uVar59,
                   CONCAT44(uVar43,fVar55),uVar60,&local_178,&DAT_0052fbd0,plVar33,ppvVar34,ppvVar35
                   ,param_14,param_15,param_16);
      uVar42 = extraout_s0_10;
      uVar44 = extraout_var_10;
      uVar46 = extraout_var_46;
      uVar49 = extraout_var_82;
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,1);
                    /* try { // try from 0039edf8 to 0039ee13 has its CatchHandler @ 0039f430 */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar13._4_4_ = extraout_var_08;
        auVar13._0_4_ = extraout_s0_08;
        auVar13._8_4_ = extraout_var_44;
        auVar13._12_4_ = extraout_var_80;
                    /* try { // try from 0039f278 to 0039f283 has its CatchHandler @ 0039f430 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar13,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar52),uVar51,uVar59,
                     CONCAT44(uVar43,fVar55),uVar60,"unordered_map::at: key not found",
                     extraout_x1_00,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_178,*(undefined4 *)((long)plVar31 + 0x14),uVar36,CONCAT44(uVar53,fVar41),
                   CONCAT44(uVar56,fVar52),uVar51,uVar59,CONCAT44(uVar43,fVar55),uVar60,plVar31,
                   extraout_x1_00,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      uVar42 = extraout_s0_09;
      uVar44 = extraout_var_09;
      uVar46 = extraout_var_45;
      uVar49 = extraout_var_81;
    }
                    /* try { // try from 0039ee28 to 0039ee33 has its CatchHandler @ 0039f3c4 */
    auVar14._4_4_ = uVar44;
    auVar14._0_4_ = uVar42;
    auVar14._8_4_ = uVar46;
    auVar14._12_4_ = uVar49;
    FUN_0037d280(auVar14,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar52),uVar51,uVar59,
                 CONCAT44(uVar43,fVar55),uVar60,&local_190,(long *)&local_d0,plVar33,ppvVar34,
                 ppvVar35,param_14,param_15,param_16);
    fVar67 = fVar38 + (fVar70 - fVar38);
    uVar43 = 0;
    fVar71 = fVar73 + (fVar76 - fVar73);
    uVar62 = (ulong)(uint)fVar71;
    fVar77 = fVar74 + (fVar39 - fVar74);
    uVar66 = (ulong)(uint)fVar77;
    fVar58 = fVar40 + (fVar70 - fVar38);
    uVar59 = (ulong)(uint)fVar58;
    fVar55 = fVar58 + fVar75;
    uVar56 = 0;
    fVar79 = fVar50 + (fVar76 - fVar73);
    fVar76 = fVar71 + fVar72;
    uVar51 = (ulong)(uint)fVar76;
    fVar72 = fVar79 + fVar72;
    uVar60 = (ulong)(uint)fVar72;
    fVar81 = fVar37 + (fVar39 - fVar74);
    fVar75 = fVar67 + fVar75;
    fVar52 = fVar77 + fVar69;
    uVar53 = 0;
    fVar69 = fVar81 + fVar69;
    uVar64 = (ulong)(uint)fVar69;
                    /* try { // try from 0039ee88 to 0039eec7 has its CatchHandler @ 0039f3a8 */
    ppvVar34 = &local_178;
    ppvVar35 = &local_190;
    plVar33 = param_10;
    uVar36 = uVar51;
    fVar41 = fVar52;
    fVar39 = fVar55;
    fVar70 = fVar67;
    FUN_0039e4d4(fVar75,fVar76,fVar52,fVar55,fVar72,fVar69,4,param_9,param_10,(long *)ppvVar34,
                 (long *)ppvVar35,param_14,param_15,param_16,CONCAT44(fVar79,fVar58),fVar81,
                 CONCAT44(fVar71,fVar67),fVar77);
    uVar42 = extraout_s0_11;
    uVar44 = extraout_var_11;
    uVar46 = extraout_var_47;
    uVar49 = extraout_var_83;
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
      uVar42 = extraout_s0_12;
      uVar44 = extraout_var_12;
      uVar46 = extraout_var_48;
      uVar49 = extraout_var_84;
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
      uVar42 = extraout_s0_13;
      uVar44 = extraout_var_13;
      uVar46 = extraout_var_49;
      uVar49 = extraout_var_85;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039ef28 to 0039ef37 has its CatchHandler @ 0039f2c4 */
      auVar15._4_4_ = uVar44;
      auVar15._0_4_ = uVar42;
      auVar15._8_4_ = uVar46;
      auVar15._12_4_ = uVar49;
      FUN_002ce2c4(auVar15,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar39),uVar60,uVar64,
                   CONCAT44(uVar43,fVar70),uVar59,&local_1a8,&DAT_0052fbd0,plVar33,ppvVar34,ppvVar35
                   ,param_14,param_15,param_16);
      uVar42 = extraout_s0_16;
      uVar44 = extraout_var_16;
      uVar46 = extraout_var_52;
      uVar49 = extraout_var_88;
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,4);
                    /* try { // try from 0039ef08 to 0039ef23 has its CatchHandler @ 0039f42c */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar16._4_4_ = extraout_var_14;
        auVar16._0_4_ = extraout_s0_14;
        auVar16._8_4_ = extraout_var_50;
        auVar16._12_4_ = extraout_var_86;
                    /* try { // try from 0039f284 to 0039f28f has its CatchHandler @ 0039f42c */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar16,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar39),uVar60,uVar64,
                     CONCAT44(uVar43,fVar70),uVar59,"unordered_map::at: key not found",
                     extraout_x1_01,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_1a8,*(undefined4 *)((long)plVar31 + 0x14),uVar36,CONCAT44(uVar53,fVar41),
                   CONCAT44(uVar56,fVar39),uVar60,uVar64,CONCAT44(uVar43,fVar70),uVar59,plVar31,
                   extraout_x1_01,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      uVar42 = extraout_s0_15;
      uVar44 = extraout_var_15;
      uVar46 = extraout_var_51;
      uVar49 = extraout_var_87;
    }
                    /* try { // try from 0039ef38 to 0039ef43 has its CatchHandler @ 0039f394 */
    auVar17._4_4_ = uVar44;
    auVar17._0_4_ = uVar42;
    auVar17._8_4_ = uVar46;
    auVar17._12_4_ = uVar49;
    FUN_0037d280(auVar17,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar39),uVar60,uVar64,
                 CONCAT44(uVar43,fVar70),uVar59,&local_1c0,(long *)&local_118,plVar33,ppvVar34,
                 ppvVar35,param_14,param_15,param_16);
                    /* try { // try from 0039ef44 to 0039ef8b has its CatchHandler @ 0039f378 */
    ppvVar34 = &local_1a8;
    ppvVar35 = &local_1c0;
    uVar36 = (ulong)(uint)fVar50;
    uVar56 = 0;
    uVar53 = 0;
    plVar33 = param_10;
    fVar41 = fVar37;
    FUN_0039e4d4(fVar40,fVar50,fVar37,fVar38,fVar73,fVar74,8,param_9,param_10,(long *)ppvVar34,
                 (long *)ppvVar35,param_14,param_15,param_16,CONCAT44(fVar71,fVar67),fVar77,
                 CONCAT44(fVar79,fVar58),fVar81);
    uVar42 = extraout_s0_17;
    uVar44 = extraout_var_17;
    uVar46 = extraout_var_53;
    uVar49 = extraout_var_89;
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
      uVar42 = extraout_s0_18;
      uVar44 = extraout_var_18;
      uVar46 = extraout_var_54;
      uVar49 = extraout_var_90;
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
      uVar42 = extraout_s0_19;
      uVar44 = extraout_var_19;
      uVar46 = extraout_var_55;
      uVar49 = extraout_var_91;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039efdc to 0039efeb has its CatchHandler @ 0039f2c0 */
      auVar18._4_4_ = uVar44;
      auVar18._0_4_ = uVar42;
      auVar18._8_4_ = uVar46;
      auVar18._12_4_ = uVar49;
      FUN_002ce2c4(auVar18,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                   CONCAT44(uVar43,fVar70),uVar59,&local_1d8,&DAT_0052fbd0,plVar33,ppvVar34,ppvVar35
                   ,param_14,param_15,param_16);
      uVar42 = extraout_s0_22;
      uVar44 = extraout_var_22;
      uVar46 = extraout_var_58;
      uVar49 = extraout_var_94;
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,5);
                    /* try { // try from 0039efbc to 0039efd7 has its CatchHandler @ 0039f428 */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar19._4_4_ = extraout_var_20;
        auVar19._0_4_ = extraout_s0_20;
        auVar19._8_4_ = extraout_var_56;
        auVar19._12_4_ = extraout_var_92;
                    /* try { // try from 0039f290 to 0039f29b has its CatchHandler @ 0039f428 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar19,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                     CONCAT44(uVar43,fVar70),uVar59,"unordered_map::at: key not found",
                     extraout_x1_02,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_1d8,*(undefined4 *)((long)plVar31 + 0x14),uVar36,CONCAT44(uVar53,fVar41),
                   CONCAT44(uVar56,fVar38),uVar61,uVar65,CONCAT44(uVar43,fVar70),uVar59,plVar31,
                   extraout_x1_02,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      uVar42 = extraout_s0_21;
      uVar44 = extraout_var_21;
      uVar46 = extraout_var_57;
      uVar49 = extraout_var_93;
    }
                    /* try { // try from 0039efec to 0039eff7 has its CatchHandler @ 0039f364 */
    auVar20._4_4_ = uVar44;
    auVar20._0_4_ = uVar42;
    auVar20._8_4_ = uVar46;
    auVar20._12_4_ = uVar49;
    FUN_0037d280(auVar20,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                 CONCAT44(uVar43,fVar70),uVar59,&local_1f0,(long *)&local_130,plVar33,ppvVar34,
                 ppvVar35,param_14,param_15,param_16);
    uVar61 = (ulong)(uint)fVar78;
                    /* try { // try from 0039eff8 to 0039f03f has its CatchHandler @ 0039f348 */
    uVar56 = 0;
    uVar65 = (ulong)(uint)fVar80;
    ppvVar34 = &local_1d8;
    uVar53 = 0;
    ppvVar35 = &local_1f0;
    plVar33 = param_10;
    uVar36 = uVar51;
    fVar41 = fVar52;
    fVar38 = fVar68;
    FUN_0039e4d4(fVar75,fVar76,fVar52,fVar68,fVar78,fVar80,0xc,param_9,param_10,(long *)ppvVar34,
                 (long *)ppvVar35,param_14,param_15,param_16,CONCAT44(fVar57,fVar54),fVar63,
                 CONCAT44(fVar72,fVar55),fVar69);
    uVar42 = extraout_s0_23;
    uVar44 = extraout_var_23;
    uVar46 = extraout_var_59;
    uVar49 = extraout_var_95;
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
      uVar42 = extraout_s0_24;
      uVar44 = extraout_var_24;
      uVar46 = extraout_var_60;
      uVar49 = extraout_var_96;
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
      uVar42 = extraout_s0_25;
      uVar44 = extraout_var_25;
      uVar46 = extraout_var_61;
      uVar49 = extraout_var_97;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039f090 to 0039f09f has its CatchHandler @ 0039f2bc */
      auVar21._4_4_ = uVar44;
      auVar21._0_4_ = uVar42;
      auVar21._8_4_ = uVar46;
      auVar21._12_4_ = uVar49;
      FUN_002ce2c4(auVar21,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                   CONCAT44(uVar43,fVar70),uVar59,&local_208,&DAT_0052fbd0,plVar33,ppvVar34,ppvVar35
                   ,param_14,param_15,param_16);
      uVar42 = extraout_s0_28;
      uVar44 = extraout_var_28;
      uVar46 = extraout_var_64;
      uVar49 = extraout_var_x00100;
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,3);
                    /* try { // try from 0039f070 to 0039f08b has its CatchHandler @ 0039f424 */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar22._4_4_ = extraout_var_26;
        auVar22._0_4_ = extraout_s0_26;
        auVar22._8_4_ = extraout_var_62;
        auVar22._12_4_ = extraout_var_98;
                    /* try { // try from 0039f29c to 0039f2a7 has its CatchHandler @ 0039f424 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar22,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                     CONCAT44(uVar43,fVar70),uVar59,"unordered_map::at: key not found",
                     extraout_x1_03,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_208,*(undefined4 *)((long)plVar31 + 0x14),uVar36,CONCAT44(uVar53,fVar41),
                   CONCAT44(uVar56,fVar38),uVar61,uVar65,CONCAT44(uVar43,fVar70),uVar59,plVar31,
                   extraout_x1_03,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      uVar42 = extraout_s0_27;
      uVar44 = extraout_var_27;
      uVar46 = extraout_var_63;
      uVar49 = extraout_var_99;
    }
                    /* try { // try from 0039f0a0 to 0039f0ab has its CatchHandler @ 0039f334 */
    auVar23._4_4_ = uVar44;
    auVar23._0_4_ = uVar42;
    auVar23._8_4_ = uVar46;
    auVar23._12_4_ = uVar49;
    FUN_0037d280(auVar23,uVar36,CONCAT44(uVar53,fVar41),CONCAT44(uVar56,fVar38),uVar61,uVar65,
                 CONCAT44(uVar43,fVar70),uVar59,&local_220,(long *)&local_100,plVar33,ppvVar34,
                 ppvVar35,param_14,param_15,param_16);
                    /* try { // try from 0039f0ac to 0039f0f7 has its CatchHandler @ 0039f318 */
    uVar56 = 0;
    uVar53 = 0;
    ppvVar34 = &local_208;
    ppvVar35 = &local_220;
    plVar33 = param_10;
    FUN_0039e4d4(fVar75,fVar76,fVar52,fVar67,fVar71,fVar77,0x10,param_9,param_10,(long *)ppvVar34,
                 (long *)ppvVar35,param_14,param_15,param_16,uVar30,fVar74,CONCAT44(fVar78,fVar68),
                 fVar80);
    uVar42 = extraout_s0_29;
    uVar44 = extraout_var_29;
    uVar46 = extraout_var_65;
    uVar49 = extraout_var_x00101;
    if (local_220 != (void *)0x0) {
      local_218 = local_220;
      operator_delete(local_220);
      uVar42 = extraout_s0_30;
      uVar44 = extraout_var_30;
      uVar46 = extraout_var_66;
      uVar49 = extraout_var_x00102;
    }
    if (local_208 != (void *)0x0) {
      local_200 = local_208;
      operator_delete(local_208);
      uVar42 = extraout_s0_31;
      uVar44 = extraout_var_31;
      uVar46 = extraout_var_67;
      uVar49 = extraout_var_x00103;
    }
    if (param_13[3] == 0) {
                    /* try { // try from 0039f148 to 0039f157 has its CatchHandler @ 0039f2b8 */
      auVar24._4_4_ = uVar44;
      auVar24._0_4_ = uVar42;
      auVar24._8_4_ = uVar46;
      auVar24._12_4_ = uVar49;
      FUN_002ce2c4(auVar24,uVar51,CONCAT44(uVar53,fVar52),CONCAT44(uVar56,fVar67),uVar62,uVar66,
                   CONCAT44(uVar43,fVar70),uVar59,&local_238,&DAT_0052fbd0,plVar33,ppvVar34,ppvVar35
                   ,param_14,param_15,param_16);
      uVar42 = extraout_s0_34;
      uVar44 = extraout_var_34;
      uVar46 = extraout_var_70;
      uVar49 = extraout_var_x00106;
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,2);
                    /* try { // try from 0039f128 to 0039f143 has its CatchHandler @ 0039f420 */
      plVar31 = FUN_002f75b0(param_13,(uint *)&local_a0);
      if (plVar31 == (long *)0x0) {
        auVar25._4_4_ = extraout_var_32;
        auVar25._0_4_ = extraout_s0_32;
        auVar25._8_4_ = extraout_var_68;
        auVar25._12_4_ = extraout_var_x00104;
                    /* try { // try from 0039f2a8 to 0039f2b3 has its CatchHandler @ 0039f420 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar25,uVar51,CONCAT44(uVar53,fVar52),CONCAT44(uVar56,fVar67),uVar62,uVar66,
                     CONCAT44(uVar43,fVar70),uVar59,"unordered_map::at: key not found",
                     extraout_x1_04,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      }
      FUN_0039f4a0(&local_238,*(undefined4 *)((long)plVar31 + 0x14),uVar51,CONCAT44(uVar53,fVar52),
                   CONCAT44(uVar56,fVar67),uVar62,uVar66,CONCAT44(uVar43,fVar70),uVar59,plVar31,
                   extraout_x1_04,plVar33,ppvVar34,ppvVar35,param_14,param_15,param_16);
      uVar42 = extraout_s0_33;
      uVar44 = extraout_var_33;
      uVar46 = extraout_var_69;
      uVar49 = extraout_var_x00105;
    }
                    /* try { // try from 0039f158 to 0039f163 has its CatchHandler @ 0039f304 */
    auVar26._4_4_ = uVar44;
    auVar26._0_4_ = uVar42;
    auVar26._8_4_ = uVar46;
    auVar26._12_4_ = uVar49;
    FUN_0037d280(auVar26,uVar51,CONCAT44(uVar53,fVar52),CONCAT44(uVar56,fVar67),uVar62,uVar66,
                 CONCAT44(uVar43,fVar70),uVar59,&local_250,(long *)&local_e8,plVar33,ppvVar34,
                 ppvVar35,param_14,param_15,param_16);
                    /* try { // try from 0039f164 to 0039f1ab has its CatchHandler @ 0039f2e8 */
    FUN_0039e4d4(fVar40,fVar50,fVar37,fVar58,fVar79,fVar81,0x14,param_9,param_10,(long *)&local_238,
                 (long *)&local_250,param_14,param_15,param_16,CONCAT44(fVar72,fVar55),fVar69,
                 CONCAT44(fVar57,fVar54),fVar63);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      operator_delete(local_130);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      operator_delete(local_100);
    }
    if (local_e8 != (void *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_d0 != (char *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 == (void *)0x0) goto LAB_0039f22c;
    local_b0 = local_b8;
    pvVar32 = local_b8;
  }
  operator_delete(pvVar32);
LAB_0039f22c:
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039f51c  src_GuardianSurfaceUtil__0039f51c  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceUtil__0039f51c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,void **param_11,ulong param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  void **ppvVar9;
  void *__dest;
  ulong uVar10;
  float fVar11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar12;
  undefined4 extraout_s0_01;
  undefined4 uVar13;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar14;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  char *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  void *local_80;
  long local_78;
  void *pvVar8;
  
  uVar17 = param_3._0_4_;
  uVar18 = param_3._4_4_;
  uVar15 = param_2._0_4_;
  uVar16 = param_2._4_4_;
  fVar11 = param_1._0_4_;
  uVar13 = param_1._4_4_;
  uVar14 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_9;
  if ((ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_a0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool)"
    ;
    uStack_98 = 0xd4;
    auVar25 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,
                           param_8,(long *)&local_a0,param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    pvVar8 = auVar25._8_8_;
    if ((void *)0xffffffffffffffef < pvVar8) {
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_02;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar5,CONCAT44(uVar16,uVar15),CONCAT44(uVar18,uVar17),param_4,param_5,param_6,
                 param_7,param_8,&local_90,pvVar8,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    }
    if (pvVar8 < (void *)0x17) {
      __dest = (void *)((ulong)&local_90 | 1);
      local_90 = (void *)CONCAT71(local_90._1_7_,(char)(auVar25._8_4_ << 1));
      if (pvVar8 != (void *)0x0) goto LAB_0039f6b8;
    }
    else {
      uVar10 = (long)pvVar8 + 0x10U & 0xfffffffffffffff0;
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_02;
      __dest = operator_new(auVar6,CONCAT44(uVar16,uVar15),CONCAT44(uVar18,uVar17),param_4,param_5,
                            param_6,param_7,param_8,uVar10,pvVar8,param_11,param_12,param_13,
                            param_14,param_15,param_16);
      local_90 = (void *)(uVar10 | 1);
      local_88 = pvVar8;
      local_80 = __dest;
LAB_0039f6b8:
      memcpy(__dest,auVar25._0_8_,(size_t)pvVar8);
    }
    *(undefined1 *)((long)__dest + (long)pvVar8) = 0;
    pvVar8 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pvVar8 = local_80;
    }
                    /* try { // try from 0039f6e4 to 0039f6fb has its CatchHandler @ 0039f754 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar8,param_13,param_14,param_15,param_16);
    pvVar8 = local_80;
    if (((ulong)local_90 & 1) == 0) goto LAB_0039f70c;
  }
  else {
    fVar19 = *pfVar1;
    fVar20 = pfVar1[1];
    fVar21 = pfVar1[2];
    fVar22 = pfVar1[3];
    fVar23 = pfVar1[4];
    uVar7 = *(undefined8 *)(pfVar1 + 3);
    fVar24 = pfVar1[5];
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    ppvVar9 = param_11;
    fVar12 = fVar11;
    if ((param_12 & 1) != 0) {
      auVar25._8_8_ = _UNK_0020eee8;
      auVar25._0_8_ = _DAT_0020eee0;
      ppvVar9 = &local_90;
      uStack_98 = _UNK_0020eee8;
      local_a0 = _DAT_0020eee0;
                    /* try { // try from 0039f5f0 to 0039f5fb has its CatchHandler @ 0039f750 */
      FUN_002e6cf8(auVar25,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                   (long *)&local_90,&local_a0,ppvVar9,param_12,param_13,param_14,param_15,param_16)
      ;
      fVar12 = extraout_s0_00;
      uVar13 = extraout_var_00;
      uVar14 = extraout_var_03;
    }
                    /* try { // try from 0039f5fc to 0039f60b has its CatchHandler @ 0039f79c */
    auVar3._4_4_ = uVar13;
    auVar3._0_4_ = fVar12;
    auVar3._8_8_ = uVar14;
    FUN_002ce2c4(auVar3,CONCAT44(uVar16,uVar15),CONCAT44(uVar18,uVar17),param_4,param_5,param_6,
                 param_7,param_8,&local_b8,&DAT_0052fbd0,ppvVar9,param_12,param_13,param_14,param_15
                 ,param_16);
                    /* try { // try from 0039f60c to 0039f617 has its CatchHandler @ 0039f784 */
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_04;
    FUN_0037d280(auVar4,CONCAT44(uVar16,uVar15),CONCAT44(uVar18,uVar17),param_4,param_5,param_6,
                 param_7,param_8,&local_d0,(long *)&local_90,ppvVar9,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 0039f634 to 0039f667 has its CatchHandler @ 0039f768 */
    FUN_0039e4d4(fVar19 + 0.0,fVar20 + fVar11,fVar21 + 0.0,fVar19,fVar20,fVar21,0,param_10,
                 (long *)param_11,(long *)&local_b8,(long *)&local_d0,param_14,param_15,param_16,
                 uVar7,fVar24,CONCAT44(fVar23 + fVar11,fVar22 + 0.0),fVar24 + 0.0);
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_90 == (void *)0x0) goto LAB_0039f70c;
    local_88 = local_90;
    pvVar8 = local_90;
  }
  operator_delete(pvVar8);
LAB_0039f70c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039f7b8  src_GuardianSurfaceUtil__0039f7b8  size=984

void src_GuardianSurfaceUtil__0039f7b8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,long *param_10,
               int **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint uVar24;
  int **ppiVar26;
  int *piVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 *__dest;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  float fVar30;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 uVar31;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  float local_f0;
  char *local_e8;
  char *local_e0;
  char *local_d8;
  undefined8 local_d0;
  float local_c8;
  int local_c4;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  undefined8 *puVar25;
  
  uVar40 = param_8._0_8_;
  uVar41 = param_8._8_8_;
  uVar39 = param_7._0_8_;
  uVar38 = param_6._0_8_;
  uVar37 = param_5._0_8_;
  uVar36 = param_4._0_8_;
  uVar35 = param_3._0_8_;
  uVar33 = param_2._0_4_;
  uVar34 = param_2._4_4_;
  uVar31 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_9;
  if ((ulong)((param_9[1] - lVar1 >> 2) * -0x5555555555555555) < 4) {
    local_e8 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
    ;
    local_e0 = (char *)0xc3;
    auVar50 = FUN_002e2f90(param_1,param_2._0_8_,uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                           (long *)&local_e8,param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    puVar25 = auVar50._8_8_;
    if ((undefined8 *)0xffffffffffffffef < puVar25) {
      auVar14._4_4_ = extraout_var;
      auVar14._0_4_ = extraout_s0;
      auVar14._8_8_ = extraout_var_06;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar14,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,&local_a0
                 ,puVar25,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (puVar25 < (undefined8 *)0x17) {
      __dest = (undefined8 *)((ulong)&local_a0 | 1);
      local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,(char)(auVar50._8_4_ << 1));
      if (puVar25 != (undefined8 *)0x0) goto LAB_0039f908;
    }
    else {
      auVar15._4_4_ = extraout_var;
      auVar15._0_4_ = extraout_s0;
      auVar15._8_8_ = extraout_var_06;
      __dest = (undefined8 *)
               operator_new(auVar15,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,
                            uVar40,(ulong)(puVar25 + 2) & 0xfffffffffffffff0,puVar25,param_11,
                            param_12,param_13,param_14,param_15,param_16);
      local_a0 = (undefined8 *)((ulong)(puVar25 + 2) & 0xfffffffffffffff0 | 1);
      local_98 = puVar25;
      local_90 = __dest;
LAB_0039f908:
      memcpy(__dest,auVar50._0_8_,(size_t)puVar25);
    }
    *(undefined1 *)((long)__dest + (long)puVar25) = 0;
    puVar25 = (undefined8 *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      puVar25 = local_90;
    }
                    /* try { // try from 0039f934 to 0039f94b has its CatchHandler @ 0039fb90 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",puVar25,param_13,param_14,param_15,param_16);
    puVar25 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_0039fb4c;
  }
  else {
    local_a8 = *(float *)(lVar1 + 0x14);
    local_b0 = *(undefined8 *)(lVar1 + 0xc);
    uVar24 = (uint)param_12;
    uVar28 = (ulong)(uVar24 & 1);
    local_b8 = *(float *)(lVar1 + 0x20);
    local_c0 = *(undefined8 *)(lVar1 + 0x18);
    piVar27 = &local_c4;
    uVar3 = param_1._0_8_;
    uVar44 = *(undefined8 *)(lVar1 + 0x24);
    uVar46 = *(undefined8 *)(lVar1 + 0x18);
    fVar47 = *(float *)(lVar1 + 0x2c);
    fVar48 = *(float *)(lVar1 + 0x20);
    fVar42 = *(float *)(lVar1 + 0x10);
    fVar49 = *(float *)(lVar1 + 4);
    local_c4 = 0;
    ppiVar26 = param_11;
    src_GuardianSurfaceUtil__0039fc0c
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               (long *)param_11,piVar27,uVar28,param_14,param_15,param_16);
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    local_90 = (undefined8 *)0x0;
                    /* try { // try from 0039f8b4 to 0039f8bf has its CatchHandler @ 0039fbf0 */
    auVar50._4_4_ = extraout_var_00;
    auVar50._0_4_ = extraout_s0_00;
    auVar50._8_8_ = extraout_var_07;
    FUN_002ce73c(auVar50,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                 (long *)&local_a0,&local_b0,ppiVar26,piVar27,uVar28,param_14,param_15,param_16);
    if (local_98 == local_90) {
                    /* try { // try from 0039f95c to 0039f98f has its CatchHandler @ 0039fbf0 */
      auVar4._4_4_ = extraout_var_01;
      auVar4._0_4_ = extraout_s0_01;
      auVar4._8_8_ = extraout_var_08;
      FUN_002ce73c(auVar4,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                   (long *)&local_a0,&local_c0,ppiVar26,piVar27,uVar28,param_14,param_15,param_16);
    }
    else {
      *(float *)(local_98 + 1) = local_b8;
      *local_98 = local_c0;
      local_98 = (undefined8 *)((long)local_98 + 0xc);
    }
    fVar42 = fVar42 - fVar49;
    uVar43 = 0;
    uVar28 = (ulong)(uVar24 & 1);
    piVar27 = &local_c4;
    uVar29 = 0;
    ppiVar26 = param_11;
    auVar16._8_8_ = uVar31;
    auVar16._0_8_ = uVar3;
    auVar20._8_8_ = uVar41;
    auVar20._0_8_ = uVar40;
    src_GuardianSurfaceUtil__0039fda8
              (ZEXT416((uint)fVar42),auVar16,uVar35,uVar36,uVar37,uVar38,uVar39,auVar20,
               (long *)&local_a0,param_10,param_11,piVar27,0,uVar28,param_15,param_16);
    fVar49 = (float)uVar44 - (float)uVar46;
    fVar45 = (float)((ulong)uVar44 >> 0x20) - (float)((ulong)uVar46 >> 0x20);
    fVar47 = fVar47 - fVar48;
    fVar48 = fVar49 + (float)local_c0;
    fVar30 = fVar45 + (float)((ulong)local_c0 >> 0x20);
    fVar32 = fVar47 + local_b8;
    uVar33 = 0;
    local_e8 = (char *)0x0;
    local_e0 = (char *)0x0;
    local_d0 = CONCAT44(fVar30,fVar48);
    local_d8 = (char *)0x0;
                    /* try { // try from 0039f9b8 to 0039fa1b has its CatchHandler @ 0039fbd8 */
    auVar5._4_4_ = fVar30;
    auVar5._0_4_ = fVar48;
    auVar5._8_8_ = 0;
    local_c8 = fVar32;
    FUN_002ce73c(auVar5,(ulong)(uint)fVar32,uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                 (long *)&local_e8,&local_c0,ppiVar26,piVar27,uVar29,uVar28,param_15,param_16);
    if (local_e0 == local_d8) {
      auVar6._4_4_ = extraout_var_02;
      auVar6._0_4_ = extraout_s0_02;
      auVar6._8_8_ = extraout_var_09;
      FUN_002ce73c(auVar6,CONCAT44(uVar33,fVar32),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                   (long *)&local_e8,&local_d0,ppiVar26,piVar27,uVar29,uVar28,param_15,param_16);
    }
    else {
      *(float *)(local_e0 + 8) = local_c8;
      *(undefined8 *)local_e0 = local_d0;
      local_e0 = local_e0 + 0xc;
    }
    uVar28 = (ulong)(uVar24 & 1);
    piVar27 = &local_c4;
    uVar44 = 3;
    auVar7._4_4_ = 0;
    auVar7._0_4_ = fVar42;
    ppiVar26 = param_11;
    auVar7._8_8_ = uVar43;
    auVar17._8_8_ = uVar31;
    auVar17._0_8_ = uVar3;
    auVar21._8_8_ = uVar41;
    auVar21._0_8_ = uVar40;
    src_GuardianSurfaceUtil__0039fda8
              (auVar7,auVar17,uVar35,uVar36,uVar37,uVar38,uVar39,auVar21,(long *)&local_e8,param_10,
               param_11,piVar27,3,uVar28,param_15,param_16);
    local_110 = (undefined8 *)0x0;
    local_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    fVar49 = fVar49 + (float)local_b0;
    fVar45 = fVar45 + (float)((ulong)local_b0 >> 0x20);
    fVar47 = fVar47 + local_a8;
    uVar33 = 0;
    local_f8 = CONCAT44(fVar45,fVar49);
                    /* try { // try from 0039fa3c to 0039fa9f has its CatchHandler @ 0039fbc0 */
    auVar8._4_4_ = fVar45;
    auVar8._0_4_ = fVar49;
    auVar8._8_8_ = 0;
    local_f0 = fVar47;
    FUN_002ce73c(auVar8,(ulong)(uint)fVar47,uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                 (long *)&local_110,&local_d0,ppiVar26,piVar27,uVar44,uVar28,param_15,param_16);
    if (local_108 == local_100) {
      auVar9._4_4_ = extraout_var_03;
      auVar9._0_4_ = extraout_s0_03;
      auVar9._8_8_ = extraout_var_10;
      FUN_002ce73c(auVar9,CONCAT44(uVar33,fVar47),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                   (long *)&local_110,&local_f8,ppiVar26,piVar27,uVar44,uVar28,param_15,param_16);
    }
    else {
      *(float *)(local_108 + 1) = local_f0;
      *local_108 = local_f8;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
    uVar28 = (ulong)(uVar24 & 1);
    piVar27 = &local_c4;
    uVar44 = 1;
    uVar33 = param_1._0_4_;
    uVar34 = param_1._4_4_;
    auVar10._4_4_ = 0;
    auVar10._0_4_ = fVar42;
    ppiVar26 = param_11;
    auVar10._8_8_ = uVar43;
    auVar18._8_8_ = uVar31;
    auVar18._0_8_ = uVar3;
    auVar22._8_8_ = uVar41;
    auVar22._0_8_ = uVar40;
    src_GuardianSurfaceUtil__0039fda8
              (auVar10,auVar18,uVar35,uVar36,uVar37,uVar38,uVar39,auVar22,(long *)&local_110,
               param_10,param_11,piVar27,1,uVar28,param_15,param_16);
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined8 *)0x0;
                    /* try { // try from 0039faa8 to 0039fb0b has its CatchHandler @ 0039fba4 */
    auVar11._4_4_ = extraout_var_04;
    auVar11._0_4_ = extraout_s0_04;
    auVar11._8_8_ = extraout_var_11;
    FUN_002ce73c(auVar11,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                 (long *)&local_128,&local_f8,ppiVar26,piVar27,uVar44,uVar28,param_15,param_16);
    if (local_120 == local_118) {
      auVar12._4_4_ = extraout_var_05;
      auVar12._0_4_ = extraout_s0_05;
      auVar12._8_8_ = extraout_var_12;
      FUN_002ce73c(auVar12,CONCAT44(uVar34,uVar33),uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                   (long *)&local_128,&local_b0,ppiVar26,piVar27,uVar44,uVar28,param_15,param_16);
    }
    else {
      *(float *)(local_120 + 1) = local_a8;
      *local_120 = local_b0;
      local_120 = (undefined8 *)((long)local_120 + 0xc);
    }
    auVar13._4_4_ = 0;
    auVar13._0_4_ = fVar42;
    auVar13._8_8_ = uVar43;
    auVar19._8_8_ = uVar31;
    auVar19._0_8_ = uVar3;
    auVar23._8_8_ = uVar41;
    auVar23._0_8_ = uVar40;
    src_GuardianSurfaceUtil__0039fda8
              (auVar13,auVar19,uVar35,uVar36,uVar37,uVar38,uVar39,auVar23,(long *)&local_128,
               param_10,param_11,&local_c4,2,(ulong)(uVar24 & 1),param_15,param_16);
    if (local_128 != (undefined8 *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    if (local_110 != (undefined8 *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    if (local_e8 != (char *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_a0 == (undefined8 *)0x0) goto LAB_0039fb4c;
    local_98 = local_a0;
    puVar25 = local_a0;
  }
  operator_delete(puVar25);
LAB_0039fb4c:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039fc0c  src_GuardianSurfaceUtil__0039fc0c  size=384

void src_GuardianSurfaceUtil__0039fc0c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,long *param_10,
               long *param_11,int *param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  ulong uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  ulong __n;
  
  uVar18 = param_8._0_4_;
  uVar20 = param_8._4_4_;
  uVar16 = param_7._0_4_;
  uVar17 = param_7._4_4_;
  uVar14 = param_6._0_4_;
  uVar15 = param_6._4_4_;
  uVar12 = param_5._0_4_;
  uVar13 = param_5._4_4_;
  uVar10 = param_4._0_4_;
  uVar11 = param_4._4_4_;
  uVar8 = param_3._0_4_;
  uVar9 = param_3._4_4_;
  uVar6 = param_2._0_4_;
  uVar7 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_9;
  if (3 < (ulong)((param_9[1] - lVar1 >> 2) * -0x5555555555555555)) {
    fVar19 = *(float *)(lVar1 + 0x24) - *(float *)(lVar1 + 0x18);
    FUN_003a080c(*(float *)(lVar1 + 0xc),*(float *)(lVar1 + 0x10),*(float *)(lVar1 + 0x14),
                 *(float *)(lVar1 + 0x18),*(float *)(lVar1 + 0x1c),*(float *)(lVar1 + 0x20),
                 ZEXT416((uint)*(float *)(lVar1 + 0xc)),ZEXT416((uint)fVar19),param_10,param_11,
                 param_12,(ulong)((uint)param_13 & 1),param_13,param_14,param_15,param_16,
                 CONCAT44(*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x1c),fVar19),
                 *(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x20),param_1._0_4_);
    goto LAB_0039fd58;
  }
  local_70 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectHorizontalOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, bool, float)"
  ;
  uStack_68 = 0xd4;
  auVar21 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
                         param_6._0_8_,param_7._0_8_,param_8._0_8_,(long *)&local_70,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
  __n = auVar21._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar21._4_4_ = extraout_var;
    auVar21._0_4_ = extraout_s0;
    auVar21._8_8_ = extraout_var_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar21,CONCAT44(uVar7,uVar6),CONCAT44(uVar9,uVar8),CONCAT44(uVar11,uVar10),
               CONCAT44(uVar13,uVar12),CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
               CONCAT44(uVar20,uVar18),&local_60,__n,param_11,param_12,param_13,param_14,param_15,
               param_16);
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar21._8_4_ << 1));
    if (__n != 0) goto LAB_0039fd04;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    pvVar4 = operator_new(auVar3,CONCAT44(uVar7,uVar6),CONCAT44(uVar9,uVar8),CONCAT44(uVar11,uVar10)
                          ,CONCAT44(uVar13,uVar12),CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
                          CONCAT44(uVar20,uVar18),uVar5,__n,param_11,param_12,param_13,param_14,
                          param_15,param_16);
    local_60 = uVar5 | 1;
    local_58 = __n;
    local_50 = pvVar4;
LAB_0039fd04:
    memcpy(pvVar4,auVar21._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar4 = local_50;
  }
                    /* try { // try from 0039fd30 to 0039fd47 has its CatchHandler @ 0039fd8c */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar4,param_13,param_14,param_15,param_16);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_0039fd58:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039fda8  src_GuardianSurfaceUtil__0039fda8  size=2248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceUtil__0039fda8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined1 param_8 [16],long *param_9,long *param_10,int **param_11,int *param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  int **ppiVar44;
  char *pcVar45;
  void **ppvVar46;
  void **ppvVar47;
  void *__dest;
  ulong uVar48;
  int *piVar49;
  ulong uVar50;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  undefined4 extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_s0_11;
  float extraout_s0_12;
  undefined4 extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 uVar51;
  undefined4 extraout_s0_28;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 uVar52;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 uVar53;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 uVar54;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 uVar55;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
  undefined4 extraout_var_69;
  undefined4 extraout_var_70;
  undefined4 extraout_var_71;
  undefined4 extraout_var_72;
  undefined4 extraout_var_73;
  undefined4 extraout_var_74;
  undefined4 extraout_var_75;
  undefined4 uVar56;
  undefined4 extraout_var_76;
  undefined4 extraout_var_77;
  undefined4 extraout_var_78;
  undefined4 extraout_var_79;
  undefined4 extraout_var_80;
  undefined4 extraout_var_81;
  undefined4 extraout_var_82;
  undefined4 extraout_var_83;
  undefined4 extraout_var_84;
  undefined4 extraout_var_85;
  undefined4 extraout_var_86;
  undefined4 extraout_var_87;
  undefined4 uVar57;
  undefined4 extraout_var_88;
  float fVar58;
  float fVar59;
  undefined4 uVar60;
  float fVar61;
  float fVar62;
  float fVar64;
  float fVar66;
  float fVar67;
  ulong uVar69;
  float fVar70;
  float fVar71;
  ulong uVar72;
  float fVar73;
  ulong uVar74;
  float fVar75;
  undefined4 uVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined1 auVar84 [16];
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  char *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  char *local_f0;
  char *local_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  int *local_b0;
  long local_a8;
  void *pvVar43;
  ulong uVar63;
  ulong uVar65;
  ulong uVar68;
  
  uVar57 = _UNK_0020eeec;
  uVar55 = _UNK_0020eee8;
  uVar50 = _DAT_0020eee0;
  uVar53 = _UNK_0020eeac;
  uVar51 = _UNK_0020eea8;
  uVar48 = _DAT_0020eea0;
  uVar76 = param_8._0_4_;
  uVar52 = param_8._4_4_;
  fVar82 = param_2._0_4_;
  uVar60 = param_2._4_4_;
  fVar78 = param_1._0_4_;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  pfVar1 = (float *)*param_9;
  if ((ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
    ;
    local_e8 = (char *)0x109;
    auVar84 = FUN_002e2f90(param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,
                           param_8._0_8_,(long *)&local_f0,param_10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    pvVar43 = auVar84._8_8_;
    if ((void *)0xffffffffffffffef < pvVar43) {
      auVar37._4_4_ = extraout_var;
      auVar37._0_4_ = extraout_s0;
      auVar37._8_4_ = extraout_var_29;
      auVar37._12_4_ = extraout_var_59;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar37,CONCAT44(uVar60,fVar82),param_3,param_4,param_5,param_6,param_7,
                 CONCAT44(uVar52,uVar76),&local_d8,pvVar43,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    }
    if (pvVar43 < (void *)0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = (void *)CONCAT71(local_d8._1_7_,(char)(auVar84._8_4_ << 1));
      if (pvVar43 != (void *)0x0) goto LAB_0039ffc4;
    }
    else {
      uVar48 = (long)pvVar43 + 0x10U & 0xfffffffffffffff0;
      auVar38._4_4_ = extraout_var;
      auVar38._0_4_ = extraout_s0;
      auVar38._8_4_ = extraout_var_29;
      auVar38._12_4_ = extraout_var_59;
      __dest = operator_new(auVar38,CONCAT44(uVar60,fVar82),param_3,param_4,param_5,param_6,param_7,
                            CONCAT44(uVar52,uVar76),uVar48,pvVar43,param_11,param_12,param_13,
                            param_14,param_15,param_16);
      local_d8 = (void *)(uVar48 | 1);
      local_d0 = pvVar43;
      local_c8 = __dest;
LAB_0039ffc4:
      memcpy(__dest,auVar84._0_8_,(size_t)pvVar43);
    }
    *(undefined1 *)((long)__dest + (long)pvVar43) = 0;
    pvVar43 = (void *)((ulong)&local_d8 | 1);
    if (((ulong)local_d8 & 1) != 0) {
      pvVar43 = local_c8;
    }
                    /* try { // try from 0039fff0 to 003a0007 has its CatchHandler @ 003a07ac */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar43,param_13,param_14,param_15,param_16);
    pvVar43 = local_c8;
    if (((ulong)local_d8 & 1) == 0) goto LAB_003a061c;
  }
  else {
    fVar83 = *pfVar1;
    fVar77 = pfVar1[1];
    uVar41 = *(undefined8 *)pfVar1;
    uVar40 = *(undefined8 *)pfVar1;
    fVar81 = pfVar1[2];
    pfVar3 = pfVar1 + 3;
    fVar66 = *pfVar3;
    fVar70 = pfVar1[4];
    uVar42 = *(undefined8 *)pfVar3;
    uVar39 = *(undefined8 *)pfVar3;
    fVar73 = pfVar1[5];
    uVar72 = (ulong)(uint)fVar73;
    fVar61 = SQRT(fVar78 + fVar78 * 0.0);
    fVar71 = fVar70 - fVar77;
    uVar69 = (ulong)(uint)fVar71;
    fVar79 = fVar66 - fVar83;
    fVar59 = 1.0 / fVar61;
    if (fVar61 == 0.0) {
      fVar59 = fVar61;
    }
    fVar67 = fVar73 - fVar81;
    uVar68 = (ulong)(uint)fVar67;
    fVar75 = -fVar78;
    uVar76 = 0;
    fVar62 = SQRT(fVar67 + fVar67 * (fVar79 + fVar79 * fVar71 * fVar71));
    uVar63 = (ulong)(uint)fVar62;
    fVar64 = fVar59 * fVar75 * fVar82;
    uVar65 = (ulong)(uint)fVar64;
    fVar58 = 1.0 / fVar62;
    uVar60 = 0;
    fVar61 = fVar58;
    if (fVar62 == 0.0) {
      fVar61 = fVar62;
    }
    uVar74 = (ulong)(uint)fVar83;
    fVar62 = -(fVar59 * fVar75 * fVar82);
    if (0.0 <= fVar64) {
      fVar62 = fVar64;
    }
    uVar56 = 0;
    uVar54 = 0;
    uVar52 = 0;
    local_d8 = (void *)0x0;
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_f0 = (char *)0x0;
    local_e8 = (char *)0x0;
    local_e0 = 0;
    local_108 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f8 = 0;
    local_120 = (void *)0x0;
    local_118 = (void *)0x0;
    local_110 = 0;
    pcVar45 = (char *)param_11;
    piVar49 = param_12;
    fVar64 = fVar62;
    if ((param_14 & 1) != 0) {
      switch(param_13 & 0xffffffff) {
      case 0:
        uStack_b8 = CONCAT44(_UNK_0020eeec,_UNK_0020eee8);
        auVar25._8_4_ = _UNK_0020eee8;
        auVar25._0_8_ = _DAT_0020eee0;
        local_c0 = _DAT_0020eee0;
                    /* try { // try from 0039ff3c to 0039ff4b has its CatchHandler @ 003a06d4 */
        auVar25._12_4_ = _UNK_0020eeec;
        FUN_002e6cf8(auVar25,(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = CONCAT44(uVar57,uVar55);
        auVar26._8_4_ = uVar55;
        auVar26._0_8_ = uVar50;
        local_c0 = uVar50;
                    /* try { // try from 0039ff54 to 0039ff63 has its CatchHandler @ 003a06bc */
        auVar26._12_4_ = uVar57;
        FUN_002e6cf8(auVar26,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 0039ff7c to 0039ff8b has its CatchHandler @ 003a06a4 */
        auVar27._8_4_ = 0x3fc90fdb;
        auVar27._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar27._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar27,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 0039ff90 to 0039ff9f has its CatchHandler @ 003a0678 */
        auVar28._4_4_ = extraout_var_00;
        auVar28._0_4_ = extraout_s0_00;
        auVar28._8_4_ = extraout_var_30;
        auVar28._12_4_ = extraout_var_60;
        FUN_002e6cf8(auVar28,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_01;
        uVar52 = extraout_var_01;
        uVar54 = extraout_var_31;
        uVar56 = extraout_var_61;
        break;
      case 1:
        uStack_b8 = CONCAT44(_UNK_0020eeac,_UNK_0020eea8);
        auVar21._8_4_ = _UNK_0020eea8;
        auVar21._0_8_ = _DAT_0020eea0;
        local_c0 = _DAT_0020eea0;
                    /* try { // try from 003a01a0 to 003a01af has its CatchHandler @ 003a06d0 */
        auVar21._12_4_ = _UNK_0020eeac;
        FUN_002e6cf8(auVar21,(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = CONCAT44(uVar53,uVar51);
        auVar22._8_4_ = uVar51;
        auVar22._0_8_ = uVar48;
        local_c0 = uVar48;
                    /* try { // try from 003a01b8 to 003a01c7 has its CatchHandler @ 003a06b8 */
        auVar22._12_4_ = uVar53;
        FUN_002e6cf8(auVar22,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a01d4 to 003a01e3 has its CatchHandler @ 003a06a0 */
        auVar23._4_4_ = extraout_var_09;
        auVar23._0_4_ = extraout_s0_09;
        auVar23._8_4_ = extraout_var_39;
        auVar23._12_4_ = extraout_var_69;
        FUN_002e6cf8(auVar23,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a01f4 to 003a0203 has its CatchHandler @ 003a0674 */
        auVar24._8_4_ = 0x3fc90fdb;
        auVar24._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar24._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar24,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_10;
        uVar52 = extraout_var_10;
        uVar54 = extraout_var_40;
        uVar56 = extraout_var_70;
        break;
      case 2:
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a00b4 to 003a00c3 has its CatchHandler @ 003a06dc */
        auVar17._8_4_ = 0x3fc90fdb;
        auVar17._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar17._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar17,(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        auVar18._8_4_ = 0x3fc90fdb;
        auVar18._0_8_ = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a00cc to 003a00db has its CatchHandler @ 003a06c4 */
        auVar18._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar18,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a00f8 to 003a0107 has its CatchHandler @ 003a06ac */
        auVar19._8_4_ = 0x3fc90fdb;
        auVar19._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar19._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar19,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        auVar20._8_4_ = 0x3fc90fdb;
        auVar20._0_8_ = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a0110 to 003a011f has its CatchHandler @ 003a0680 */
        auVar20._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar20,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_04;
        uVar52 = extraout_var_04;
        uVar54 = extraout_var_34;
        uVar56 = extraout_var_64;
        break;
      case 3:
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0130 to 003a013f has its CatchHandler @ 003a06d8 */
        FUN_002e6cf8(ZEXT416((uint)fVar62),(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0144 to 003a0153 has its CatchHandler @ 003a06c0 */
        auVar14._4_4_ = extraout_var_05;
        auVar14._0_4_ = extraout_s0_05;
        auVar14._8_4_ = extraout_var_35;
        auVar14._12_4_ = extraout_var_65;
        FUN_002e6cf8(auVar14,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0160 to 003a016f has its CatchHandler @ 003a06a8 */
        auVar15._4_4_ = extraout_var_06;
        auVar15._0_4_ = extraout_s0_06;
        auVar15._8_4_ = extraout_var_36;
        auVar15._12_4_ = extraout_var_66;
        FUN_002e6cf8(auVar15,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0174 to 003a0183 has its CatchHandler @ 003a067c */
        auVar16._4_4_ = extraout_var_07;
        auVar16._0_4_ = extraout_s0_07;
        auVar16._8_4_ = extraout_var_37;
        auVar16._12_4_ = extraout_var_67;
        FUN_002e6cf8(auVar16,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_08;
        uVar52 = extraout_var_08;
        uVar54 = extraout_var_38;
        uVar56 = extraout_var_68;
        break;
      case 4:
        uStack_b8 = CONCAT44(_UNK_0020eeec,_UNK_0020eee8);
        auVar10._8_4_ = _UNK_0020eee8;
        auVar10._0_8_ = _DAT_0020eee0;
        local_c0 = _DAT_0020eee0;
                    /* try { // try from 003a0030 to 003a003f has its CatchHandler @ 003a06e0 */
        auVar10._12_4_ = _UNK_0020eeec;
        FUN_002e6cf8(auVar10,(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = CONCAT44(uVar57,uVar55);
        auVar11._8_4_ = uVar55;
        auVar11._0_8_ = uVar50;
        local_c0 = uVar50;
                    /* try { // try from 003a0048 to 003a0057 has its CatchHandler @ 003a06c8 */
        auVar11._12_4_ = uVar57;
        FUN_002e6cf8(auVar11,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a0070 to 003a007f has its CatchHandler @ 003a06b0 */
        auVar12._8_4_ = 0x3fc90fdb;
        auVar12._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar12._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar12,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0084 to 003a0093 has its CatchHandler @ 003a0684 */
        auVar13._4_4_ = extraout_var_02;
        auVar13._0_4_ = extraout_s0_02;
        auVar13._8_4_ = extraout_var_32;
        auVar13._12_4_ = extraout_var_62;
        FUN_002e6cf8(auVar13,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_03;
        uVar52 = extraout_var_03;
        uVar54 = extraout_var_33;
        uVar56 = extraout_var_63;
        break;
      case 5:
        uStack_b8 = CONCAT44(_UNK_0020eeec,_UNK_0020eee8);
        auVar6._8_4_ = _UNK_0020eee8;
        auVar6._0_8_ = _DAT_0020eee0;
        local_c0 = _DAT_0020eee0;
                    /* try { // try from 003a0220 to 003a022f has its CatchHandler @ 003a06cc */
        auVar6._12_4_ = _UNK_0020eeec;
        FUN_002e6cf8(auVar6,(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69,uVar72,
                     (ulong)(uint)fVar75,(long *)&local_d8,&local_c0,&local_b0,param_12,param_13,
                     param_14,param_15,param_16);
        uStack_b8 = CONCAT44(uVar57,uVar55);
        auVar7._8_4_ = uVar55;
        auVar7._0_8_ = uVar50;
        local_c0 = uVar50;
                    /* try { // try from 003a0238 to 003a0247 has its CatchHandler @ 003a06b4 */
        auVar7._12_4_ = uVar57;
        FUN_002e6cf8(auVar7,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_f0,&local_c0,&local_b0,piVar49,param_13,
                     param_14,param_15,param_16);
        pcVar45 = (char *)&local_b0;
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a0260 to 003a026f has its CatchHandler @ 003a069c */
        auVar8._8_4_ = 0x3fc90fdb;
        auVar8._0_8_ = 0x3fc90fdb3fc90fdb;
        auVar8._12_4_ = 0x3fc90fdb;
        FUN_002e6cf8(auVar8,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_108,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        local_c0 = 0;
        uStack_b8 = 0;
                    /* try { // try from 003a0274 to 003a0283 has its CatchHandler @ 003a0670 */
        auVar9._4_4_ = extraout_var_11;
        auVar9._0_4_ = extraout_s0_11;
        auVar9._8_4_ = extraout_var_41;
        auVar9._12_4_ = extraout_var_71;
        FUN_002e6cf8(auVar9,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),(long *)&local_120,&local_c0,pcVar45,piVar49,param_13,
                     param_14,param_15,param_16);
        fVar64 = extraout_s0_12;
        uVar52 = extraout_var_12;
        uVar54 = extraout_var_42;
        uVar56 = extraout_var_72;
        break;
      default:
        local_130 = 
        "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
        ;
        uStack_128 = 0x109;
                    /* try { // try from 003a0298 to 003a02df has its CatchHandler @ 003a06e4 */
        ppiVar44 = param_11;
        auVar84 = FUN_002e2f90(ZEXT416((uint)fVar62),(ulong)(uint)fVar58,uVar63,uVar65,uVar68,uVar69
                               ,uVar72,(ulong)(uint)fVar75,(long *)&local_130,param_10,param_11,
                               param_12,param_13,param_14,param_15,param_16);
        uVar48 = auVar84._8_8_;
        if (0xffffffffffffffef < uVar48) {
                    /* try { // try from 003a0664 to 003a066b has its CatchHandler @ 003a06e4 */
          auVar84._4_4_ = extraout_var_13;
          auVar84._0_4_ = extraout_s0_13;
          auVar84._8_4_ = extraout_var_43;
          auVar84._12_4_ = extraout_var_73;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (auVar84,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                     CONCAT44(uVar76,fVar75),&local_c0,uVar48,ppiVar44,piVar49,param_13,param_14,
                     param_15,param_16);
        }
        if (uVar48 < 0x17) {
          piVar49 = (int *)((ulong)&local_c0 | 1);
          local_c0 = CONCAT71(local_c0._1_7_,(char)(auVar84._8_4_ << 1));
          if (uVar48 != 0) goto LAB_003a02f0;
        }
        else {
          uVar50 = uVar48 + 0x10 & 0xfffffffffffffff0;
          auVar5._4_4_ = extraout_var_13;
          auVar5._0_4_ = extraout_s0_13;
          auVar5._8_4_ = extraout_var_43;
          auVar5._12_4_ = extraout_var_73;
          piVar49 = (int *)operator_new(auVar5,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,
                                        uVar72,CONCAT44(uVar76,fVar75),uVar50,uVar48,ppiVar44,
                                        piVar49,param_13,param_14,param_15,param_16);
          local_c0 = uVar50 | 1;
          uStack_b8 = uVar48;
          local_b0 = piVar49;
LAB_003a02f0:
          memcpy(piVar49,auVar84._0_8_,uVar48);
        }
        *(undefined1 *)((long)piVar49 + uVar48) = 0;
        piVar49 = (int *)((ulong)&local_c0 | 1);
        if ((local_c0 & 1) != 0) {
          piVar49 = local_b0;
        }
                    /* try { // try from 003a031c to 003a0333 has its CatchHandler @ 003a0688 */
        pcVar45 = "[%s] Unsupported Surface Face Type.";
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                     ,"[%s] Unsupported Surface Face Type.",piVar49,param_13,param_14,param_15,
                     param_16);
        fVar64 = extraout_s0_14;
        uVar52 = extraout_var_14;
        uVar54 = extraout_var_44;
        uVar56 = extraout_var_74;
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
          fVar64 = extraout_s0_15;
          uVar52 = extraout_var_15;
          uVar54 = extraout_var_45;
          uVar56 = extraout_var_75;
        }
      }
    }
    iVar2 = *param_12;
                    /* try { // try from 003a0348 to 003a0357 has its CatchHandler @ 003a07c0 */
    auVar29._4_4_ = uVar52;
    auVar29._0_4_ = fVar64;
    auVar29._8_4_ = uVar54;
    auVar29._12_4_ = uVar56;
    FUN_002ce2c4(auVar29,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                 CONCAT44(uVar76,fVar75),&local_148,&DAT_0052fbd0,pcVar45,piVar49,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 003a0358 to 003a0363 has its CatchHandler @ 003a0794 */
    auVar30._4_4_ = extraout_var_16;
    auVar30._0_4_ = extraout_s0_16;
    auVar30._8_4_ = extraout_var_46;
    auVar30._12_4_ = extraout_var_76;
    FUN_0037d280(auVar30,CONCAT44(uVar60,fVar58),uVar63,uVar65,uVar68,uVar69,uVar72,
                 CONCAT44(uVar76,fVar75),&local_160,(long *)&local_f0,pcVar45,piVar49,param_13,
                 param_14,param_15,param_16);
    uVar76 = 0;
    uVar63 = (ulong)(uint)fVar66;
    fVar64 = fVar59 * 0.0 * fVar82;
    uVar72 = (ulong)(uint)(fVar73 - fVar64);
    uVar69 = (ulong)(uint)(fVar70 - fVar62);
    fVar58 = fVar77 - fVar62;
    uVar60 = 0;
    uVar50 = (ulong)(uint)(fVar66 - fVar64);
    uVar48 = (ulong)(uint)(fVar81 - fVar64);
                    /* try { // try from 003a038c to 003a03b3 has its CatchHandler @ 003a0778 */
    ppvVar46 = &local_148;
    ppvVar47 = &local_160;
    ppiVar44 = param_11;
    fVar59 = fVar70;
    FUN_0039e4d4(fVar83 - fVar64,fVar58,fVar81 - fVar64,fVar66 - fVar64,fVar70 - fVar62,
                 fVar73 - fVar64,(short)iVar2,param_10,(long *)param_11,(long *)ppvVar46,
                 (long *)ppvVar47,param_14,param_15,param_16,uVar39,fVar73,uVar40,fVar81);
    uVar51 = extraout_s0_17;
    uVar53 = extraout_var_17;
    uVar55 = extraout_var_47;
    uVar57 = extraout_var_77;
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
      uVar51 = extraout_s0_18;
      uVar53 = extraout_var_18;
      uVar55 = extraout_var_48;
      uVar57 = extraout_var_78;
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
      uVar51 = extraout_s0_19;
      uVar53 = extraout_var_19;
      uVar55 = extraout_var_49;
      uVar57 = extraout_var_79;
    }
    iVar2 = *param_12;
                    /* try { // try from 003a03d8 to 003a03e7 has its CatchHandler @ 003a07c0 */
    auVar31._4_4_ = uVar53;
    auVar31._0_4_ = uVar51;
    auVar31._8_4_ = uVar55;
    auVar31._12_4_ = uVar57;
    FUN_002ce2c4(auVar31,CONCAT44(uVar60,fVar58),uVar48,uVar50,uVar69,uVar72,uVar63,
                 CONCAT44(uVar76,fVar59),&local_178,&DAT_0052fbd0,ppiVar44,ppvVar46,ppvVar47,
                 param_14,param_15,param_16);
                    /* try { // try from 003a03e8 to 003a03f3 has its CatchHandler @ 003a0764 */
    auVar32._4_4_ = extraout_var_20;
    auVar32._0_4_ = extraout_s0_20;
    auVar32._8_4_ = extraout_var_50;
    auVar32._12_4_ = extraout_var_80;
    FUN_0037d280(auVar32,CONCAT44(uVar60,fVar58),uVar48,uVar50,uVar69,uVar72,uVar63,
                 CONCAT44(uVar76,fVar59),&local_190,(long *)&local_108,ppiVar44,ppvVar46,ppvVar47,
                 param_14,param_15,param_16);
    fVar58 = fVar83 + 0.0;
    fVar75 = fVar77 - fVar78;
    uVar60 = 0;
    fVar80 = fVar81 + 0.0;
    uVar48 = (ulong)(uint)fVar80;
    fVar79 = fVar79 * fVar61 * fVar82;
    fVar71 = fVar71 * fVar61 * fVar82;
    fVar82 = fVar67 * fVar61 * fVar82;
    fVar83 = fVar83 + fVar79;
    uVar76 = 0;
    uVar50 = (ulong)(uint)(fVar58 + fVar79);
    uVar69 = (ulong)(uint)(fVar75 + fVar71);
    uVar72 = (ulong)(uint)(fVar80 + fVar82);
                    /* try { // try from 003a0444 to 003a046f has its CatchHandler @ 003a0748 */
    ppvVar47 = &local_178;
    ppvVar46 = &local_190;
    ppiVar44 = param_11;
    fVar59 = fVar75;
    FUN_0039e4d4(fVar58,fVar75,fVar80,fVar58 + fVar79,fVar75 + fVar71,fVar80 + fVar82,
                 (short)iVar2 + 4,param_10,(long *)param_11,(long *)ppvVar47,(long *)ppvVar46,
                 param_14,param_15,param_16,CONCAT44(fVar77 + fVar71,fVar83),fVar81 + fVar82,uVar41,
                 fVar81);
    uVar51 = extraout_s0_21;
    uVar53 = extraout_var_21;
    uVar55 = extraout_var_51;
    uVar57 = extraout_var_81;
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
      uVar51 = extraout_s0_22;
      uVar53 = extraout_var_22;
      uVar55 = extraout_var_52;
      uVar57 = extraout_var_82;
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
      uVar51 = extraout_s0_23;
      uVar53 = extraout_var_23;
      uVar55 = extraout_var_53;
      uVar57 = extraout_var_83;
    }
    iVar2 = *param_12;
                    /* try { // try from 003a0494 to 003a04a3 has its CatchHandler @ 003a07c0 */
    auVar33._4_4_ = uVar53;
    auVar33._0_4_ = uVar51;
    auVar33._8_4_ = uVar55;
    auVar33._12_4_ = uVar57;
    FUN_002ce2c4(auVar33,CONCAT44(uVar60,fVar59),uVar48,uVar50,uVar69,uVar72,uVar74,
                 CONCAT44(uVar76,fVar83),&local_1a8,&DAT_0052fbd0,ppiVar44,ppvVar47,ppvVar46,
                 param_14,param_15,param_16);
                    /* try { // try from 003a04a4 to 003a04af has its CatchHandler @ 003a0734 */
    auVar34._4_4_ = extraout_var_24;
    auVar34._0_4_ = extraout_s0_24;
    auVar34._8_4_ = extraout_var_54;
    auVar34._12_4_ = extraout_var_84;
    FUN_0037d280(auVar34,CONCAT44(uVar60,fVar59),uVar48,uVar50,uVar69,uVar72,uVar74,
                 CONCAT44(uVar76,fVar83),&local_1c0,(long *)&local_120,ppiVar44,ppvVar47,ppvVar46,
                 param_14,param_15,param_16);
    uVar76 = 0;
    uVar63 = (ulong)(uint)fVar66;
    fVar61 = fVar66 + 0.0;
    uVar50 = (ulong)(uint)fVar61;
    fVar78 = fVar70 - fVar78;
    uVar69 = (ulong)(uint)fVar78;
    fVar83 = fVar73 + 0.0;
    uVar72 = (ulong)(uint)fVar83;
    fVar59 = fVar78 - fVar71;
    uVar60 = 0;
    uVar48 = (ulong)(uint)(fVar83 - fVar82);
                    /* try { // try from 003a04e8 to 003a0517 has its CatchHandler @ 003a0718 */
    ppvVar47 = &local_1a8;
    ppvVar46 = &local_1c0;
    ppiVar44 = param_11;
    FUN_0039e4d4(fVar61 - fVar79,fVar59,fVar83 - fVar82,fVar61,fVar78,fVar83,(short)iVar2 + 8,
                 param_10,(long *)param_11,(long *)ppvVar47,(long *)ppvVar46,param_14,param_15,
                 param_16,uVar42,fVar73,CONCAT44(fVar70 - fVar71,fVar66 - fVar79),fVar73 - fVar82);
    uVar51 = extraout_s0_25;
    uVar53 = extraout_var_25;
    uVar55 = extraout_var_55;
    uVar57 = extraout_var_85;
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
      uVar51 = extraout_s0_26;
      uVar53 = extraout_var_26;
      uVar55 = extraout_var_56;
      uVar57 = extraout_var_86;
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
      uVar51 = extraout_s0_27;
      uVar53 = extraout_var_27;
      uVar55 = extraout_var_57;
      uVar57 = extraout_var_87;
    }
    iVar2 = *param_12;
                    /* try { // try from 003a053c to 003a054b has its CatchHandler @ 003a07c0 */
    auVar35._4_4_ = uVar53;
    auVar35._0_4_ = uVar51;
    auVar35._8_4_ = uVar55;
    auVar35._12_4_ = uVar57;
    FUN_002ce2c4(auVar35,CONCAT44(uVar60,fVar59),uVar48,uVar50,uVar69,uVar72,uVar63,
                 CONCAT44(uVar76,fVar70),&local_1d8,&DAT_0052fbd0,ppiVar44,ppvVar47,ppvVar46,
                 param_14,param_15,param_16);
                    /* try { // try from 003a054c to 003a0557 has its CatchHandler @ 003a0704 */
    auVar36._4_4_ = extraout_var_28;
    auVar36._0_4_ = extraout_s0_28;
    auVar36._8_4_ = extraout_var_58;
    auVar36._12_4_ = extraout_var_88;
    FUN_0037d280(auVar36,CONCAT44(uVar60,fVar59),uVar48,uVar50,uVar69,uVar72,uVar63,
                 CONCAT44(uVar76,fVar70),&local_1f0,(long *)&local_d8,ppiVar44,ppvVar47,ppvVar46,
                 param_14,param_15,param_16);
                    /* try { // try from 003a057c to 003a05af has its CatchHandler @ 003a06e8 */
    FUN_0039e4d4(fVar58,fVar75,fVar80,fVar61,fVar78,fVar83,(short)iVar2 + 0xc,param_10,
                 (long *)param_11,(long *)&local_1d8,(long *)&local_1f0,param_14,param_15,param_16,
                 CONCAT44(fVar62 + fVar78,fVar64 + fVar61),fVar64 + fVar83,
                 CONCAT44(fVar62 + fVar75,fVar64 + fVar58),fVar64 + fVar80);
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
    }
    *param_12 = *param_12 + 0x10;
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      operator_delete(local_120);
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
    if (local_f0 != (char *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    if (local_d8 == (void *)0x0) goto LAB_003a061c;
    local_d0 = local_d8;
    pvVar43 = local_d8;
  }
  operator_delete(pvVar43);
LAB_003a061c:
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a0e1c  src_GuardianSurfaceUtil__003a0e1c  size=1200

void src_GuardianSurfaceUtil__003a0e1c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,long *param_10,
               long *param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long *plVar13;
  void **ppvVar14;
  void **ppvVar15;
  void *__dest;
  ulong uVar16;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 uVar17;
  undefined8 extraout_var_28;
  float fVar18;
  float fVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  void *local_140;
  void *local_138;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  char *local_98;
  undefined8 uStack_90;
  long local_88;
  void *pvVar12;
  
  uVar40 = param_8._0_4_;
  uVar42 = param_8._4_4_;
  uVar43 = param_7._0_4_;
  uVar37 = param_7._4_4_;
  uVar33 = param_6._0_4_;
  uVar39 = param_6._4_4_;
  uVar29 = param_5._0_4_;
  uVar31 = param_5._4_4_;
  uVar34 = param_4._0_4_;
  uVar38 = param_4._4_4_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_9;
  if ((ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_98 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool, float)"
    ;
    uStack_90 = 0xda;
    auVar52 = FUN_002e2f90(param_1,param_2,param_3,param_4._0_8_,param_5._0_8_,param_6._0_8_,
                           param_7._0_8_,param_8._0_8_,(long *)&local_98,param_10,param_11,param_12,
                           param_13,param_14,param_15,param_16);
    pvVar12 = auVar52._8_8_;
    if ((void *)0xffffffffffffffef < pvVar12) {
      auVar10._4_4_ = extraout_var;
      auVar10._0_4_ = extraout_s0;
      auVar10._8_8_ = extraout_var_14;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar10,param_2,param_3,CONCAT44(uVar38,uVar34),CONCAT44(uVar31,uVar29),
                 CONCAT44(uVar39,uVar33),CONCAT44(uVar37,uVar43),CONCAT44(uVar42,uVar40),&local_b0,
                 pvVar12,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (pvVar12 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b0 | 1);
      local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar52._8_4_ << 1));
      if (pvVar12 != (void *)0x0) goto LAB_003a1234;
    }
    else {
      uVar16 = (long)pvVar12 + 0x10U & 0xfffffffffffffff0;
      auVar11._4_4_ = extraout_var;
      auVar11._0_4_ = extraout_s0;
      auVar11._8_8_ = extraout_var_14;
      __dest = operator_new(auVar11,param_2,param_3,CONCAT44(uVar38,uVar34),CONCAT44(uVar31,uVar29),
                            CONCAT44(uVar39,uVar33),CONCAT44(uVar37,uVar43),CONCAT44(uVar42,uVar40),
                            uVar16,pvVar12,param_11,param_12,param_13,param_14,param_15,param_16);
      local_b0 = (void *)(uVar16 | 1);
      local_a8 = pvVar12;
      local_a0 = __dest;
LAB_003a1234:
      memcpy(__dest,auVar52._0_8_,(size_t)pvVar12);
    }
    *(undefined1 *)((long)__dest + (long)pvVar12) = 0;
    pvVar12 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar12 = local_a0;
    }
                    /* try { // try from 003a1260 to 003a1277 has its CatchHandler @ 003a1330 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar12,param_13,param_14,param_15,param_16);
    pvVar12 = local_a0;
    if (((ulong)local_b0 & 1) == 0) goto LAB_003a1288;
  }
  else {
    fVar47 = *pfVar1;
    fVar48 = pfVar1[1];
    uVar16 = (ulong)(uint)fVar48;
    fVar49 = pfVar1[2];
    uVar25 = (ulong)(uint)fVar49;
    fVar18 = pfVar1[3];
    fVar22 = pfVar1[4];
    fVar26 = pfVar1[5];
    uVar34 = 0;
    uVar38 = 0;
    fVar23 = fVar22 - fVar48;
    fVar19 = fVar18 - fVar47;
    fVar27 = fVar26 - fVar49;
    fVar30 = SQRT(fVar27 + fVar27 * (fVar19 + fVar19 * fVar23 * fVar23));
    fVar36 = 1.0 / fVar30;
    if (fVar30 == 0.0) {
      fVar36 = fVar30;
    }
    uVar31 = 0;
    fVar19 = fVar19 * fVar36;
    fVar32 = fVar23 * fVar36;
    uVar33 = 0;
    fVar27 = fVar27 * fVar36;
    fVar30 = fVar27 * 0.0;
    fVar44 = -(fVar23 * fVar36) - fVar30;
    fVar30 = fVar19 + fVar30;
    fVar28 = fVar32 * 0.0;
    uVar29 = 0;
    fVar45 = fVar19 * 0.0 - fVar28;
    fVar24 = SQRT(fVar45 + fVar45 * (fVar44 + fVar44 * fVar30 * fVar30));
    uVar21 = (ulong)(uint)fVar24;
    fVar23 = 1.0 / fVar24;
    if (fVar24 == 0.0) {
      fVar23 = fVar24;
    }
    fVar50 = (float)param_2;
    fVar24 = fVar30 * fVar23 * fVar50;
    uVar20 = (ulong)(uint)fVar24;
    fVar30 = -(fVar30 * fVar23 * fVar50);
    if (0.0 <= fVar24) {
      fVar30 = fVar24;
    }
    uVar17 = 0;
    uVar39 = 0;
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    plVar13 = param_11;
    fVar24 = fVar30;
    fVar51 = fVar32;
    if ((param_12 & 1) != 0) {
      plVar13 = &local_88;
      local_98 = (char *)0x0;
      uStack_90 = 0;
                    /* try { // try from 003a0f7c to 003a0f87 has its CatchHandler @ 003a12cc */
      FUN_002e6cf8(ZEXT416((uint)fVar30),uVar20,uVar21,(ulong)(uint)fVar28,(ulong)(uint)fVar36,
                   (ulong)(uint)fVar32,0,param_8._0_8_,(long *)&local_b0,&local_98,plVar13,param_12,
                   param_13,param_14,param_15,param_16);
      fVar24 = extraout_s0_00;
      uVar39 = extraout_var_00;
      uVar17 = extraout_var_15;
    }
                    /* try { // try from 003a0f88 to 003a0f97 has its CatchHandler @ 003a13a8 */
    auVar52._4_4_ = uVar39;
    auVar52._0_4_ = fVar24;
    auVar52._8_8_ = uVar17;
    FUN_002ce2c4(auVar52,uVar20,uVar21,CONCAT44(uVar29,fVar28),CONCAT44(uVar31,fVar36),
                 CONCAT44(uVar33,fVar51),CONCAT44(uVar38,uVar34),CONCAT44(uVar42,uVar40),&local_c8,
                 &DAT_0052fbd0,plVar13,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003a0f98 to 003a0fa3 has its CatchHandler @ 003a1390 */
    auVar3._4_4_ = extraout_var_01;
    auVar3._0_4_ = extraout_s0_01;
    auVar3._8_8_ = extraout_var_16;
    FUN_0037d280(auVar3,uVar20,uVar21,CONCAT44(uVar29,fVar28),CONCAT44(uVar31,fVar36),
                 CONCAT44(uVar33,fVar51),CONCAT44(uVar38,uVar34),CONCAT44(uVar42,uVar40),&local_e0,
                 (long *)&local_b0,plVar13,param_12,param_13,param_14,param_15,param_16);
    uVar33 = 0;
    uVar31 = 0;
    fVar28 = fVar48 + fVar30;
    uVar39 = 0;
    uVar29 = 0;
    fVar44 = fVar44 * fVar23 * fVar50;
    fVar51 = fVar45 * fVar23 * fVar50;
    fVar45 = fVar47 + fVar44;
    uVar43 = 0;
                    /* try { // try from 003a0fdc to 003a100f has its CatchHandler @ 003a1374 */
    ppvVar14 = &local_c8;
    ppvVar15 = &local_e0;
    plVar13 = param_11;
    uVar21 = uVar16;
    uVar20 = uVar25;
    fVar36 = fVar18;
    fVar23 = fVar22;
    fVar24 = fVar26;
    FUN_0039e4d4(fVar47,fVar48,fVar49,fVar18,fVar22,fVar26,0,param_10,param_11,(long *)ppvVar14,
                 (long *)ppvVar15,param_14,param_15,param_16,
                 CONCAT44(fVar22 + fVar30,fVar18 + fVar44),fVar26 + fVar51,CONCAT44(fVar28,fVar45),
                 fVar49 + fVar51);
    uVar34 = extraout_s0_02;
    uVar38 = extraout_var_02;
    uVar17 = extraout_var_17;
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
      uVar34 = extraout_s0_03;
      uVar38 = extraout_var_03;
      uVar17 = extraout_var_18;
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
      uVar34 = extraout_s0_04;
      uVar38 = extraout_var_04;
      uVar17 = extraout_var_19;
    }
                    /* try { // try from 003a1030 to 003a103f has its CatchHandler @ 003a13a8 */
    auVar4._4_4_ = uVar38;
    auVar4._0_4_ = uVar34;
    auVar4._8_8_ = uVar17;
    FUN_002ce2c4(auVar4,uVar21,uVar20,CONCAT44(uVar29,fVar36),CONCAT44(uVar31,fVar23),
                 CONCAT44(uVar33,fVar24),CONCAT44(uVar39,fVar28),CONCAT44(uVar43,fVar45),&local_f8,
                 &DAT_0052fbd0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
                    /* try { // try from 003a1040 to 003a104b has its CatchHandler @ 003a1360 */
    auVar5._4_4_ = extraout_var_05;
    auVar5._0_4_ = extraout_s0_05;
    auVar5._8_8_ = extraout_var_20;
    FUN_0037d280(auVar5,uVar21,uVar20,CONCAT44(uVar29,fVar36),CONCAT44(uVar31,fVar23),
                 CONCAT44(uVar33,fVar24),CONCAT44(uVar39,fVar28),CONCAT44(uVar43,fVar45),&local_110,
                 (long *)&local_b0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
    fVar35 = fVar47 + 0.0;
    uVar39 = 0;
    fVar46 = fVar49 + 0.0;
    fVar41 = fVar48 + param_1._0_4_;
    uVar43 = 0;
    fVar19 = fVar19 * fVar50;
    fVar24 = fVar47 + fVar19;
    uVar29 = 0;
    fVar32 = fVar32 * fVar50;
    fVar28 = fVar48 + fVar32;
    uVar31 = 0;
    fVar27 = fVar27 * fVar50;
    fVar45 = fVar49 + fVar27;
    uVar33 = 0;
                    /* try { // try from 003a108c to 003a10c3 has its CatchHandler @ 003a1344 */
    ppvVar14 = &local_f8;
    ppvVar15 = &local_110;
    plVar13 = param_11;
    fVar36 = fVar35;
    fVar23 = fVar41;
    FUN_0039e4d4(fVar47,fVar48,fVar49,fVar24,fVar28,fVar45,4,param_10,param_11,(long *)ppvVar14,
                 (long *)ppvVar15,param_14,param_15,param_16,
                 CONCAT44(fVar41 + fVar32,fVar35 + fVar19),fVar46 + fVar27,CONCAT44(fVar41,fVar35),
                 fVar46);
    uVar34 = extraout_s0_06;
    uVar38 = extraout_var_06;
    uVar17 = extraout_var_21;
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
      uVar34 = extraout_s0_07;
      uVar38 = extraout_var_07;
      uVar17 = extraout_var_22;
    }
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
      uVar34 = extraout_s0_08;
      uVar38 = extraout_var_08;
      uVar17 = extraout_var_23;
    }
                    /* try { // try from 003a10e4 to 003a10f3 has its CatchHandler @ 003a13a8 */
    auVar6._4_4_ = uVar38;
    auVar6._0_4_ = uVar34;
    auVar6._8_8_ = uVar17;
    FUN_002ce2c4(auVar6,uVar16,uVar25,CONCAT44(uVar29,fVar24),CONCAT44(uVar31,fVar28),
                 CONCAT44(uVar33,fVar45),CONCAT44(uVar39,fVar36),CONCAT44(uVar43,fVar23),&local_128,
                 &DAT_0052fbd0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
                    /* try { // try from 003a10f4 to 003a10ff has its CatchHandler @ 003a131c */
    auVar7._4_4_ = extraout_var_09;
    auVar7._0_4_ = extraout_s0_09;
    auVar7._8_8_ = extraout_var_24;
    FUN_0037d280(auVar7,uVar16,uVar25,CONCAT44(uVar29,fVar24),CONCAT44(uVar31,fVar28),
                 CONCAT44(uVar33,fVar45),CONCAT44(uVar39,fVar36),CONCAT44(uVar43,fVar23),&local_140,
                 (long *)&local_b0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
    uVar31 = 0;
    uVar29 = 0;
    uVar33 = 0;
    fVar47 = fVar18 + 0.0;
    fVar48 = fVar22 + param_1._0_4_;
    fVar49 = fVar26 + 0.0;
    uVar16 = (ulong)(uint)(fVar22 - fVar32);
    uVar25 = (ulong)(uint)(fVar26 - fVar27);
    fVar36 = fVar47 - fVar19;
    uVar39 = 0;
    fVar23 = fVar48 - fVar32;
    uVar43 = 0;
                    /* try { // try from 003a1134 to 003a115b has its CatchHandler @ 003a1300 */
    ppvVar14 = &local_128;
    ppvVar15 = &local_140;
    plVar13 = param_11;
    FUN_0039e4d4(fVar18 - fVar19,fVar22 - fVar32,fVar26 - fVar27,fVar18,fVar22,fVar26,8,param_10,
                 param_11,(long *)ppvVar14,(long *)ppvVar15,param_14,param_15,param_16,
                 CONCAT44(fVar48,fVar47),fVar49,CONCAT44(fVar23,fVar36),fVar49 - fVar27);
    uVar34 = extraout_s0_10;
    uVar38 = extraout_var_10;
    uVar17 = extraout_var_25;
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      operator_delete(local_140);
      uVar34 = extraout_s0_11;
      uVar38 = extraout_var_11;
      uVar17 = extraout_var_26;
    }
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
      uVar34 = extraout_s0_12;
      uVar38 = extraout_var_12;
      uVar17 = extraout_var_27;
    }
                    /* try { // try from 003a117c to 003a118b has its CatchHandler @ 003a13a8 */
    auVar8._4_4_ = uVar38;
    auVar8._0_4_ = uVar34;
    auVar8._8_8_ = uVar17;
    FUN_002ce2c4(auVar8,uVar16,uVar25,CONCAT44(uVar29,fVar18),CONCAT44(uVar31,fVar22),
                 CONCAT44(uVar33,fVar26),CONCAT44(uVar39,fVar36),CONCAT44(uVar43,fVar23),&local_158,
                 &DAT_0052fbd0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
                    /* try { // try from 003a118c to 003a1197 has its CatchHandler @ 003a12ec */
    auVar9._4_4_ = extraout_var_13;
    auVar9._0_4_ = extraout_s0_13;
    auVar9._8_8_ = extraout_var_28;
    FUN_0037d280(auVar9,uVar16,uVar25,CONCAT44(uVar29,fVar18),CONCAT44(uVar31,fVar22),
                 CONCAT44(uVar33,fVar26),CONCAT44(uVar39,fVar36),CONCAT44(uVar43,fVar23),&local_170,
                 (long *)&local_b0,plVar13,ppvVar14,ppvVar15,param_14,param_15,param_16);
                    /* try { // try from 003a11bc to 003a11e3 has its CatchHandler @ 003a12d0 */
    FUN_0039e4d4(fVar35 - fVar44,fVar41 - fVar30,fVar46 - fVar51,fVar47 - fVar44,fVar48 - fVar30,
                 fVar49 - fVar51,0xc,param_10,param_11,(long *)&local_158,(long *)&local_170,
                 param_14,param_15,param_16,CONCAT44(fVar48,fVar47),fVar49,CONCAT44(fVar41,fVar35),
                 fVar46);
    if (local_170 != (void *)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      operator_delete(local_158);
    }
    if (local_b0 == (void *)0x0) goto LAB_003a1288;
    local_a8 = local_b0;
    pvVar12 = local_b0;
  }
  operator_delete(pvVar12);
LAB_003a1288:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a13c4  src_GuardianSurfaceUtil__003a13c4  size=608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceUtil__003a13c4
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined8 param_8,
               long *param_9,long *param_10,void **param_11,ulong param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void **ppvVar8;
  void *__dest;
  ulong uVar9;
  undefined4 extraout_s0;
  float fVar10;
  float fVar11;
  float extraout_s0_00;
  float fVar12;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar13;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar14;
  undefined8 extraout_var_06;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  long local_88;
  void *pvVar7;
  
  uVar20 = param_7._0_4_;
  uVar21 = param_7._4_4_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_9;
  if ((ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_b0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool)"
    ;
    uStack_a8 = 0xc3;
    auVar27 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7._0_8_,param_8,
                           (long *)&local_b0,param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    pvVar7 = auVar27._8_8_;
    if ((void *)0xffffffffffffffef < pvVar7) {
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_03;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar5,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar21,uVar20),param_8,
                 &local_a0,pvVar7,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (pvVar7 < (void *)0x17) {
      __dest = (void *)((ulong)&local_a0 | 1);
      local_a0 = (void *)CONCAT71(local_a0._1_7_,(char)(auVar27._8_4_ << 1));
      if (pvVar7 != (void *)0x0) goto LAB_003a158c;
    }
    else {
      uVar9 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_03;
      __dest = operator_new(auVar6,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar21,uVar20),
                            param_8,uVar9,pvVar7,param_11,param_12,param_13,param_14,param_15,
                            param_16);
      local_a0 = (void *)(uVar9 | 1);
      local_98 = pvVar7;
      local_90 = __dest;
LAB_003a158c:
      memcpy(__dest,auVar27._0_8_,(size_t)pvVar7);
    }
    *(undefined1 *)((long)__dest + (long)pvVar7) = 0;
    pvVar7 = (void *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      pvVar7 = local_90;
    }
                    /* try { // try from 003a15b8 to 003a15cf has its CatchHandler @ 003a1628 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar7,param_13,param_14,param_15,param_16);
    pvVar7 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_003a15e0;
  }
  else {
    uVar19 = param_1._0_8_;
    fVar10 = *pfVar1;
    fVar22 = pfVar1[1];
    fVar23 = pfVar1[2];
    fVar24 = pfVar1[3];
    fVar25 = pfVar1[4];
    fVar26 = pfVar1[5];
    uVar15 = (ulong)(uint)(fVar25 - fVar22);
    uVar17 = (ulong)(uint)(fVar26 - fVar23);
    ppvVar8 = param_11;
    uVar9 = param_12;
    fVar11 = OVR::Guardian::GuardianSurfaceCrosshairs::vfunction8_for_GuardianBaseObject
                       ((GuardianSurfaceCrosshairs *)param_9,fVar24 - fVar10,fVar25 - fVar22,
                        fVar26 - fVar23,param_1._0_4_);
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    fVar12 = fVar11;
    uVar13 = extraout_var_00;
    uVar14 = extraout_var_04;
    uVar16 = uVar15;
    uVar18 = uVar17;
    if ((param_12 & 1) != 0) {
      auVar27._8_8_ = _UNK_0020eee8;
      auVar27._0_8_ = _DAT_0020eee0;
      ppvVar8 = &local_a0;
      uStack_a8 = _UNK_0020eee8;
      local_b0 = _DAT_0020eee0;
                    /* try { // try from 003a14bc to 003a14c7 has its CatchHandler @ 003a1624 */
      FUN_002e6cf8(auVar27,uVar15,uVar17,uVar19,param_5,param_6,CONCAT44(uVar21,uVar20),param_8,
                   (long *)&local_a0,&local_b0,ppvVar8,uVar9,param_13,param_14,param_15,param_16);
      fVar12 = extraout_s0_00;
      uVar13 = extraout_var_01;
      uVar14 = extraout_var_05;
    }
                    /* try { // try from 003a14c8 to 003a14d7 has its CatchHandler @ 003a1670 */
    auVar3._4_4_ = uVar13;
    auVar3._0_4_ = fVar12;
    auVar3._8_8_ = uVar14;
    FUN_002ce2c4(auVar3,uVar16,uVar18,uVar19,param_5,param_6,CONCAT44(uVar21,uVar20),param_8,
                 &local_c8,&DAT_0052fbd0,ppvVar8,uVar9,param_13,param_14,param_15,param_16);
                    /* try { // try from 003a14d8 to 003a14e3 has its CatchHandler @ 003a1658 */
    auVar4._4_4_ = extraout_var_02;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_06;
    FUN_0037d280(auVar4,uVar16,uVar18,uVar19,param_5,param_6,CONCAT44(uVar21,uVar20),param_8,
                 &local_e0,(long *)&local_a0,ppvVar8,uVar9,param_13,param_14,param_15,param_16);
                    /* try { // try from 003a1500 to 003a153b has its CatchHandler @ 003a163c */
    FUN_0039e4d4(fVar10,fVar22,fVar23,fVar24,fVar25,fVar26,0,param_10,(long *)param_11,
                 (long *)&local_c8,(long *)&local_e0,param_14,param_15,param_16,
                 CONCAT44(fVar25 + (float)uVar15,fVar24 + fVar11),fVar26 + (float)uVar17,
                 CONCAT44(fVar22 + (float)uVar15,fVar10 + fVar11),fVar23 + (float)uVar17);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    if (local_a0 == (void *)0x0) goto LAB_003a15e0;
    local_98 = local_a0;
    pvVar7 = local_a0;
  }
  operator_delete(pvVar7);
LAB_003a15e0:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a168c  src_GuardianSurfaceUtil__003a168c  size=452

void src_GuardianSurfaceUtil__003a168c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined1 param_8 [16]
               ,long *param_9,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  void *pvVar6;
  ulong uVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  ulong __n;
  
  uVar14 = param_8._8_8_;
  uVar13 = param_8._0_8_;
  uVar12 = param_7._8_8_;
  uVar11 = param_7._0_8_;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_9;
  if (1 < (ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar15 = *pfVar1;
    fVar16 = pfVar1[1];
    fVar17 = pfVar1[2];
    fVar18 = pfVar1[3];
    fVar19 = pfVar1[4];
    fVar20 = pfVar1[5];
    fVar9 = fVar19 - fVar16;
    fVar10 = fVar20 - fVar17;
    fVar8 = OVR::Guardian::GuardianSurfaceCrosshairs::vfunction8_for_GuardianBaseObject
                      ((GuardianSurfaceCrosshairs *)param_9,fVar18 - fVar15,fVar9,fVar10,
                       param_1._0_4_);
    local_90 = local_90 & 0xffffffff00000000;
    auVar21._8_8_ = uVar12;
    auVar21._0_8_ = uVar11;
    auVar5._8_8_ = uVar14;
    auVar5._0_8_ = uVar13;
    FUN_003a080c(fVar15,fVar16,fVar17,fVar18,fVar19,fVar20,auVar21,auVar5,param_10,param_11,
                 (int *)&local_90,(ulong)((uint)param_12 & 1),param_13,param_14,param_15,param_16,
                 CONCAT44(fVar9,fVar8),fVar10,(float)param_2);
    goto LAB_003a180c;
  }
  local_a0 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
  ;
  uStack_98 = 0xd1;
  auVar21 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,uVar11,uVar13,
                         (long *)&local_a0,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar21._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,param_2,param_3,param_4,param_5,param_6,uVar11,uVar13,&local_90,__n,param_11,
               param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)(auVar21._8_4_ << 1));
    if (__n != 0) goto LAB_003a17b8;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_00;
    pvVar6 = operator_new(auVar4,param_2,param_3,param_4,param_5,param_6,uVar11,uVar13,uVar7,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_90 = uVar7 | 1;
    local_88 = __n;
    local_80 = pvVar6;
LAB_003a17b8:
    memcpy(pvVar6,auVar21._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar6 = local_80;
  }
                    /* try { // try from 003a17e4 to 003a17fb has its CatchHandler @ 003a1850 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar6,param_13,param_14,param_15,param_16);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_003a180c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c4484  OVR::Guardian::GuardianTransformHierarchy::vfunction4  size=832

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction4
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],byte *param_2,long *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,undefined1 (*param_11) [16],byte *param_12,
          long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  char *pcVar10;
  undefined *puVar11;
  byte *pbVar12;
  undefined1 (*pauVar13) [16];
  byte **ppbVar14;
  undefined1 *puVar15;
  long *in_x8;
  code *pcVar16;
  __shared_weak_count *p_Var17;
  __shared_weak_count *p_Var18;
  undefined1 auVar19 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte *local_e0;
  __shared_weak_count *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined1 auStack_a8 [8];
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  bVar3 = *param_2;
  uVar9 = param_1._8_8_;
  pbVar12 = param_2;
  plVar8 = param_3;
  if ((bVar3 & 1) == 0) {
    iVar5 = strcmp((char *)(param_2 + 1)," ");
    if ((iVar5 != 0) && (bVar3 >> 1 != 0)) {
LAB_003c450c:
      if (*(long *)param_1._0_8_ == 0) {
        uVar2 = *(undefined8 *)&this->data;
        lVar7 = *(long *)&(this->data).field_0x8;
        if (lVar7 != 0) {
          FUN_00506170(1,(long *)(lVar7 + 8));
        }
        p_Var18 = *(__shared_weak_count **)(param_1._0_8_ + 8);
        *(undefined8 *)param_1._0_8_ = uVar2;
        *(long *)(param_1._0_8_ + 8) = lVar7;
        if ((p_Var18 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var18 + 1)), lVar7 == 0)) {
          (*p_Var18->vftablePtr->__cxa_pure_virtual)
                    (p_Var18,extraout_x1,uVar9,pbVar12,plVar8,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var18);
        }
      }
      auVar19 = (**(code **)(**(long **)param_1._0_8_ + 0x70))(local_d0);
                    /* try { // try from 003c4528 to 003c453f has its CatchHandler @ 003c4854 */
      pauVar13 = (undefined1 (*) [16])local_d0;
      FUN_003c5dcc((long *)&local_b8,auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_a8,
                   (undefined1 (*) [16])param_1._8_8_,param_2,pauVar13,plVar8,param_4,param_5,
                   param_6);
      p_Var18 = p_Stack_b0;
      pbVar12 = local_b8;
      local_b8 = (byte *)0x0;
      p_Stack_b0 = (__shared_weak_count *)0x0;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
                    /* try { // try from 003c4558 to 003c4563 has its CatchHandler @ 003c486c */
      FUN_002ecb10((long)alStack_a0,param_3);
                    /* try { // try from 003c456c to 003c457b has its CatchHandler @ 003c4820 */
      (**(code **)(*(long *)pbVar12 + 0x38))(pbVar12,alStack_a0);
      if (alStack_a0 == local_80) {
        pcVar16 = *(code **)(*local_80 + 0x20);
LAB_003c4638:
        (*pcVar16)();
      }
      else if (local_80 != (long *)0x0) {
        pcVar16 = *(code **)(*local_80 + 0x28);
        goto LAB_003c4638;
      }
                    /* try { // try from 003c4644 to 003c464f has its CatchHandler @ 003c481c */
      (**(code **)(*(long *)pbVar12 + 0x70))(local_d0,pbVar12);
      puVar1 = &(this->data).field_0x20;
                    /* try { // try from 003c4654 to 003c465f has its CatchHandler @ 003c4804 */
      plVar6 = FUN_003c5f88((long)puVar1,local_d0);
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if (&(this->data).offset_0x28 == (undefined8 **)plVar6) {
                    /* try { // try from 003c46d4 to 003c46e3 has its CatchHandler @ 003c4800 */
        auVar19 = (**(code **)(*(long *)pbVar12 + 0x70))(local_d0,pbVar12);
                    /* try { // try from 003c46e8 to 003c4703 has its CatchHandler @ 003c47fc */
        puVar11 = &DAT_0024b333;
        ppbVar14 = &local_b8;
        puVar15 = auStack_a8;
        local_b8 = local_d0;
        plVar8 = FUN_003c6094(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)puVar1,
                              local_d0,&DAT_0024b333,ppbVar14,puVar15,param_4,param_5,param_6);
        if (p_Var18 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var18 + 1));
        }
        p_Var17 = (__shared_weak_count *)plVar8[8];
        plVar8[7] = (long)pbVar12;
        plVar8[8] = (long)p_Var18;
        if ((p_Var17 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var17 + 1)), lVar7 == 0)) {
          (*p_Var17->vftablePtr->__cxa_pure_virtual)
                    (p_Var17,extraout_x1_01,puVar11,ppbVar14,puVar15,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
        }
        if ((local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
        plVar8 = *(long **)param_1._0_8_;
        local_e0 = pbVar12;
        local_d8 = p_Var18;
        if (p_Var18 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var18 + 1));
        }
                    /* try { // try from 003c477c to 003c4787 has its CatchHandler @ 003c47c4 */
        (**(code **)(*plVar8 + 0x48))(plVar8,&local_e0);
        p_Var17 = local_d8;
        if ((local_d8 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar7 == 0)) {
          (*p_Var17->vftablePtr->__cxa_pure_virtual)
                    (p_Var17,extraout_x1_02,puVar11,ppbVar14,puVar15,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
        }
        *in_x8 = (long)pbVar12;
        in_x8[1] = (long)p_Var18;
      }
      else {
                    /* try { // try from 003c4680 to 003c4697 has its CatchHandler @ 003c486c */
        pcVar10 = "There is already a node with this name.";
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.",pauVar13,plVar8,param_4,param_5,
                     param_6);
        *in_x8 = 0;
        in_x8[1] = 0;
        if ((p_Var18 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var18 + 1)), lVar7 == 0)) {
          (*p_Var18->vftablePtr->__cxa_pure_virtual)
                    (p_Var18,extraout_x1_00,pcVar10,pauVar13,plVar8,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var18);
        }
      }
      goto LAB_003c45b4;
    }
  }
  else {
    iVar5 = strcmp(*(char **)(param_2 + 0x10)," ");
    if ((iVar5 != 0) && (*(long *)(param_2 + 8) != 0)) goto LAB_003c450c;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
               "Invalid Node Name for Transform",pbVar12,plVar8,param_4,param_5,param_6);
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_003c45b4:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c505c  src_GuardianTransform__003c505c  size=312

void src_GuardianTransform__003c505c
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long param_10,byte *param_11)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  undefined1 extraout_q0 [16];
  byte local_60 [16];
  void *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_11 & 1) == 0) {
    pbVar6 = param_11 + 1;
    uVar4 = (ulong)(*param_11 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_11 + 8);
    pbVar6 = *(byte **)(param_11 + 0x10);
  }
  lVar5 = uVar4 << 0x20;
  do {
    if (uVar4 == 0) {
      uVar4 = 0xffffffffffffffff;
      goto LAB_003c50cc;
    }
    lVar2 = uVar4 - 1;
    lVar5 = lVar5 + -0x100000000;
    uVar4 = uVar4 - 1;
  } while (pbVar6[lVar2] != 0x2f);
  uVar4 = lVar5 >> 0x20;
LAB_003c50cc:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(ulong *)local_60,
               param_11,0,uVar4,param_11,in_x5,in_x6,in_x7);
                    /* try { // try from 003c50e0 to 003c50eb has its CatchHandler @ 003c5198 */
  plVar3 = FUN_003c5f88(param_10 + 0x28,local_60);
  if ((long *)(param_10 + 0x30) == plVar3) {
                    /* try { // try from 003c5140 to 003c5157 has its CatchHandler @ 003c5194 */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Transform Node parent not found. Node may have already been removed.",uVar4,
                 param_11,in_x5,in_x6,in_x7);
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
                    /* try { // try from 003c5100 to 003c511b has its CatchHandler @ 003c5194 */
    local_40 = local_60;
    lVar5 = FUN_003c6498(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (long *)(param_10 + 0x28),local_60,&DAT_0024b333,&local_40,auStack_48,in_x5
                         ,in_x6,in_x7);
    *param_1 = *(undefined8 *)(lVar5 + 0x38);
    lVar5 = *(long *)(lVar5 + 0x40);
    param_1[1] = lVar5;
    if (lVar5 != 0) {
      FUN_00506170(1,(long *)(lVar5 + 8));
    }
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


