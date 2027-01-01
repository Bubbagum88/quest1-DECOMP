// surfaces-and-map-data part 2 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0037fb8c  GuardianSurfaceComponent::Draw  [checklist]
//   003e75c8  GuardianSurfaceData::FieldList  [checklist]
//   00383f74  GuardianSurfaceDistanceCalculationMgr__FUN_00383f74  [neighbor]
//   0038402c  GuardianSurfaceDistanceCalculationMgr__FUN_0038402c  [neighbor]
//   0038701c  GuardianSurfaceHelper::IsSurfaceSizeValid  [checklist]
//   00387300  GuardianSurfaceHelper::OrientEdgeTowardUser  [checklist]
//   00387638  GuardianSurfaceHelper__FUN_00387638  [neighbor]
//   003876a8  GuardianSurfaceHelper__FUN_003876a8  [neighbor]
//   00387940  GuardianSurfaceHelper::GetMaxLengthCursorLocation  [checklist]
//   00388248  GuardianSurfaceHelper::SortWallsIntoChain  [checklist]
//   003884ac  GuardianSurfaceHelper::TwoHandDrawStep  [checklist]
//   00388648  GuardianSurfaceHelper::DrawSurfaceWithDualInputs  [checklist]
//   003887fc  GuardianSurfaceHelper::PointerHitBothHands  [checklist]
//   00388998  GuardianSurfaceHelper::WhichHandPointsAtSurface  [checklist]
//   00388bf0  GuardianSurfaceHelper::GetSurfaceCenter  [checklist]
//   00389128  GuardianSurfaceHelper__FUN_00389128  [neighbor]
//   0038923c  GuardianSurfaceHelper::IsHandInsideWallFootprint  [checklist]
//   003894c8  GuardianSurfaceHelper__FUN_003894c8  [neighbor]
//   00389604  GuardianSurfaceHelper::FourPointsToRectangle  [checklist]
//   003899c0  GuardianSurfaceHelper::SnapFourthPointToPlane  [checklist]
//   00389ad0  GuardianSurfaceHelper__FUN_00389ad0  [neighbor]
//   00389b44  GuardianSurfaceHelper__FUN_00389b44  [neighbor]
//   00389bd8  GuardianSurfaceHelper__FUN_00389bd8  [neighbor]
//   0038bbf0  GuardianSurfaceHelper::DragFaceOrHandle  [checklist]
//   0038bf54  GuardianSurfaceHelper::MoveAllPoints  [checklist]
//   0038d230  GuardianSurfaceHelper::RayBoxTestByKind  [checklist]
//   0038ea34  GuardianSurfaceHelper::ComputeProximityScore  [checklist]
//   0038ec78  GuardianSurfaceHelper::VerticalHorizontalProximityWeight  [checklist]
//   0038ece8  GuardianSurfaceHelper::PointAttractorTerm  [checklist]
//   00393f6c  GuardianSurfaceMgr__FUN_00393f6c  [neighbor]
//   00395a84  GuardianSurfaceMgr__FUN_00395a84  [neighbor]
//   00396778  GuardianSurfaceMgr__FUN_00396778  [neighbor]
//   00396868  GuardianSurfaceMgr__FUN_00396868  [neighbor]
//   00397bb8  GuardianSurfaceMgr__FUN_00397bb8  [neighbor]
//   00398598  GuardianSurfaceMgr__FUN_00398598  [neighbor]
//   00398784  GuardianSurfaceMgr__FUN_00398784  [neighbor]
//   00398b74  GuardianSurfaceMgr__FUN_00398b74  [neighbor]
//   003909a0  GuardianSurfaceMode::UpdateVisibilityVotes  [checklist]
//   0039110c  GuardianSurfaceMode::ClassifySurfacesRelativeToHead  [checklist]
//   00391464  GuardianSurfaceMode::IsRelevantSurfaceActive  [checklist]
//   003923e4  GuardianSurfaceMode::RebuildSurfaceRenderable  [checklist]
//   003925f8  GuardianSurfaceMode::DrawSortedSurfaces  [checklist]
//   003965ec  GuardianSurfaceMode::MakeVerticalLineSegment  [checklist]
//   003984c4  GuardianSurfaceMode::RaycastFilterByMode  [checklist]

// ==== 0037fb8c  FUN_0037fb8c  size=1472

void FUN_0037fb8c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long param_9,long param_10,long param_11,
                 ulong param_12,ulong param_13,float *param_14,undefined8 param_15,
                 undefined8 param_16)

{
  mutex *this;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  float *pfVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar22;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar23;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar24;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  ulong uVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 local_340;
  undefined4 uStack_33c;
  long alStack_338 [5];
  undefined8 local_310;
  ulong uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  void *local_2d8;
  void *local_2d0;
  undefined8 local_2c0;
  undefined4 auStack_2b8 [62];
  ulong local_1c0;
  float *pfStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 local_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  float local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  float local_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  uVar37 = param_6._4_4_;
  fVar36 = param_6._0_4_;
  uVar35 = param_5._4_4_;
  fVar34 = param_5._0_4_;
  uVar22 = param_3._0_4_;
  uVar23 = param_3._4_4_;
  uVar32 = param_3._8_8_;
  uVar28 = param_2._0_4_;
  uVar31 = param_2._4_4_;
  uVar24 = param_2._8_8_;
  uVar26 = param_1._0_4_;
  uVar30 = param_1._4_4_;
  uVar15 = param_1._8_8_;
  uVar18 = (uint)param_15;
  lVar1 = tpidr_el0;
  local_b8 = *(long *)(lVar1 + 0x28);
  uVar20 = param_13 & 0xffffffff;
  uVar21 = param_12 & 0xffffffff;
  lVar14 = param_11;
  pfVar17 = param_14;
  if (*(long **)(param_9 + 0x160) == (long *)0x0) {
    fVar10 = -NAN;
  }
  else {
    fVar10 = (float)(**(code **)(**(long **)(param_9 + 0x160) + 0x10))();
    uVar26 = extraout_s0;
    uVar30 = extraout_var;
    uVar15 = extraout_var_06;
  }
  auVar2._4_4_ = uVar30;
  auVar2._0_4_ = uVar26;
  auVar2._8_8_ = uVar15;
  auVar8._4_4_ = uVar31;
  auVar8._0_4_ = uVar28;
  auVar8._8_8_ = uVar24;
  auVar9._4_4_ = uVar23;
  auVar9._0_4_ = uVar22;
  auVar9._8_8_ = uVar32;
  FUN_00381764(auVar2,auVar8,auVar9,param_4,CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,
               param_8,alStack_338,param_10 + 0xc490,lVar14,param_12,param_13,pfVar17,param_15,
               param_16);
  uStack_308 = *(ulong *)(param_10 + 0xc4c0);
  local_310 = *(undefined8 *)*(undefined1 (*) [16])(param_10 + 0xc4b8);
  local_2e0 = *(undefined4 *)(param_10 + 0xc4e8);
  uStack_2f8 = *(undefined8 *)(param_10 + 0xc4d0);
  local_300 = *(undefined8 *)(param_10 + 0xc4c8);
  uVar26 = (undefined4)local_300;
  uVar30 = (undefined4)((ulong)local_300 >> 0x20);
  uStack_2e8 = *(undefined8 *)(param_10 + 0xc4e0);
  uStack_2f0 = *(undefined8 *)(param_10 + 0xc4d8);
  uVar28 = (undefined4)uStack_2f0;
  uVar31 = (undefined4)((ulong)uStack_2f0 >> 0x20);
                    /* try { // try from 0037fc50 to 0037fc57 has its CatchHandler @ 00380184 */
  FUN_002ce240(*(undefined1 (*) [16])(param_10 + 0xc4b8),local_300,uStack_2f0,param_4,
               CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,param_8,&local_2d8,
               (long *)(param_10 + 0xc4f0),lVar14,param_12,param_13,pfVar17,param_15,param_16);
  local_2c0 = *(undefined8 *)(param_10 + 0xc508);
  if (fVar10 == -NAN) {
    fVar38 = 0.0;
    uVar15 = extraout_x1;
    uVar22 = extraout_s0_00;
    uVar23 = extraout_var_00;
    uVar24 = extraout_var_07;
  }
  else {
    local_f8 = fVar10;
    plVar12 = FUN_002f75b0(alStack_338,(uint *)&local_f8);
    if (plVar12 == (long *)0x0) {
      fVar38 = 1.0;
      uVar15 = extraout_x1_00;
      uVar22 = extraout_s0_01;
      uVar23 = extraout_var_01;
      uVar24 = extraout_var_08;
    }
    else {
      local_f8 = fVar10;
      plVar12 = FUN_002f75b0(alStack_338,(uint *)&local_f8);
      if (plVar12 == (long *)0x0) {
        auVar3._4_4_ = extraout_var_02;
        auVar3._0_4_ = extraout_s0_02;
        auVar3._8_8_ = extraout_var_09;
                    /* try { // try from 00380130 to 0038013b has its CatchHandler @ 0038015c */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar3,CONCAT44(uVar30,uVar26),CONCAT44(uVar31,uVar28),param_4,
                     CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,param_8,
                     "unordered_map::at: key not found",extraout_x1_01,lVar14,param_12,param_13,
                     pfVar17,param_15,param_16);
      }
      fVar38 = *(float *)((long)plVar12 + 0x34);
      uVar15 = extraout_x1_01;
      uVar22 = extraout_s0_02;
      uVar23 = extraout_var_02;
      uVar24 = extraout_var_09;
    }
  }
  this = (mutex *)(param_9 + 8);
  auVar4._4_4_ = uVar23;
  auVar4._0_4_ = uVar22;
  auVar4._8_8_ = uVar24;
                    /* try { // try from 0037fcb4 to 0037fcbb has its CatchHandler @ 0038017c */
  std::__ndk1::mutex::lock
            (auVar4,CONCAT44(uVar30,uVar26),CONCAT44(uVar31,uVar28),param_4,CONCAT44(uVar35,fVar34),
             CONCAT44(uVar37,fVar36),param_7,param_8,this,uVar15,lVar14,param_12,param_13,pfVar17,
             param_15,param_16);
  iVar19 = *(int *)(param_9 + 0x4c);
  iVar11 = std::__ndk1::mutex::unlock(this);
  if (iVar19 != 0) {
                    /* try { // try from 0037fccc to 0037fce3 has its CatchHandler @ 00380174 */
    uVar13 = ATrace_isEnabled(iVar11);
    if ((uVar13 & 1) != 0) {
      ATrace_beginSection("GuardianSurfaceComponent::Draw");
    }
    *(float *)(param_9 + 0x168) = *(float *)(param_9 + 0x168) + DAT_00233600;
    local_140 = 0x3f80000000000000;
    local_164 = 0x3f800000;
    local_178 = 0x3f800000;
    uStack_158 = 0;
    local_150 = 0x3f800000;
    local_148 = 0;
    local_16c = 0;
    local_174 = 0;
    local_160 = (ulong)(uint)(*(float *)(param_10 + 0xc628) * 0.0) << 0x20;
    FUN_002cec8c(&local_f8,param_14);
    uStack_f0 = (float *)CONCAT44(param_14[4],(undefined4)uStack_f0);
    local_dc = param_14[5];
    fStack_cc = param_14[6];
    local_1c0 = CONCAT44(uStack_f4,local_f8);
    uStack_1a8 = CONCAT44(local_dc,local_e0);
    uStack_198 = CONCAT44(fStack_cc,uStack_d0);
    pfStack_1b8 = uStack_f0;
    uStack_1b0 = uStack_e8;
    local_1a0 = local_d8;
    uStack_188 = uStack_c0;
    uStack_190 = uStack_c8;
    FUN_002d8d30((long)auStack_138,(long)&local_178,(float *)&local_1c0);
    uVar33 = (ulong)(uint)local_10c;
    local_12c = local_12c + 0.0;
    fVar25 = local_11c + *(float *)(param_10 + 0xc624);
    uVar26 = 0;
    fVar27 = local_10c + 0.0;
    uVar30 = 0;
    local_11c = fVar25;
    local_10c = fVar27;
                    /* try { // try from 0037fdac to 0037fde3 has its CatchHandler @ 00380190 */
    glUseProgram(*(undefined4 *)(param_9 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_9 + 0x90),uVar21);
    if (-1 < *(int *)(param_9 + 0x74)) {
      glUniform1i(*(int *)(param_9 + 0x74),uVar20);
    }
    puVar16 = auStack_138;
    uVar15 = 1;
    glUniformMatrix4fv(*(undefined4 *)(param_9 + 0x80),1);
    iVar19 = (int)local_2c0;
    if (*(long **)(param_9 + 0x160) == (long *)0x0) {
      local_f8 = -NAN;
    }
    else {
                    /* try { // try from 0037fdfc to 0037fdff has its CatchHandler @ 00380158 */
      local_f8 = (float)(**(code **)(**(long **)(param_9 + 0x160) + 0x10))();
    }
    plVar12 = FUN_002f75b0(alStack_338,(uint *)&local_f8);
    if (plVar12 != (long *)0x0) {
      local_f8 = fVar10;
      plVar12 = FUN_002f75b0(alStack_338,(uint *)&local_f8);
      if (plVar12 == (long *)0x0) {
        auVar5._4_4_ = extraout_var_03;
        auVar5._0_4_ = extraout_s0_03;
        auVar5._8_8_ = extraout_var_10;
                    /* try { // try from 0038013c to 00380147 has its CatchHandler @ 00380154 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac(auVar5,CONCAT44(uVar26,fVar25),CONCAT44(uVar30,fVar27),uVar33,
                     CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,param_8,
                     "unordered_map::at: key not found",extraout_x1_02,uVar15,puVar16,param_13,
                     pfVar17,param_15,param_16);
      }
      iVar19 = (int)plVar12[6];
    }
    fVar25 = 1.0;
    if (*(char *)(param_9 + 0x1e0) != '\0') {
      fVar25 = DAT_002335f4;
    }
                    /* try { // try from 0037fe54 to 0037fec7 has its CatchHandler @ 00380194 */
    glUniform4f(0x3f800000,0x3f800000,0x3f800000,fVar38 * fVar25,*(undefined4 *)(param_9 + 200));
    glUniform4f(*(undefined4 *)(param_9 + 0x170),*(undefined4 *)(param_9 + 0x174),
                *(undefined4 *)(param_9 + 0x178),*(undefined4 *)(param_9 + 0x17c),
                *(undefined4 *)(param_9 + 0x98));
    glUniform4f(*(undefined4 *)(param_9 + 0x180),*(undefined4 *)(param_9 + 0x184),
                *(undefined4 *)(param_9 + 0x188),*(undefined4 *)(param_9 + 0x18c),
                *(undefined4 *)(param_9 + 0xa4));
    glUniform4f(*(undefined4 *)(param_9 + 400),*(undefined4 *)(param_9 + 0x194),
                *(undefined4 *)(param_9 + 0x198),*(undefined4 *)(param_9 + 0x19c),
                *(undefined4 *)(param_9 + 0xb0));
    uVar26 = *(undefined4 *)(param_9 + 0x1a4);
    uVar30 = 0;
    uVar28 = *(undefined4 *)(param_9 + 0x1a8);
    uVar31 = 0;
    uVar20 = (ulong)*(uint *)(param_9 + 0x1ac);
    glUniform4f(*(undefined4 *)(param_9 + 0x1a0),*(undefined4 *)(param_9 + 0xbc));
    if (local_300._5_1_ == '\0') {
      fVar27 = *(float *)(param_9 + 0x16c) + DAT_002335c0;
      *(float *)(param_9 + 0x16c) = fVar27;
    }
    else {
                    /* try { // try from 0037fed0 to 0037fedb has its CatchHandler @ 00380150 */
      auVar6._4_4_ = extraout_var_04;
      auVar6._0_4_ = extraout_s0_04;
      auVar6._8_8_ = extraout_var_11;
      FUN_002ce240(auVar6,CONCAT44(uVar30,uVar26),CONCAT44(uVar31,uVar28),uVar20,
                   CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,param_8,
                   (undefined8 *)&local_f8,(long *)&local_2d8,uVar15,puVar16,param_13,pfVar17,
                   param_15,param_16);
      uStack_f0 = (float *)CONCAT44(uStack_f4,local_f8);
      fVar34 = uStack_f0[5];
      uVar35 = 0;
      fVar36 = uStack_f0[2];
      uVar37 = 0;
      uVar20 = (ulong)(uint)DAT_00233520;
      *(float *)(param_9 + 0x16c) =
           SQRT((fVar34 - fVar36) +
                (fVar34 - fVar36) *
                ((uStack_f0[3] - *uStack_f0) +
                (uStack_f0[3] - *uStack_f0) *
                (uStack_f0[4] - uStack_f0[1]) * (uStack_f0[4] - uStack_f0[1]))) / DAT_00233520;
      operator_delete(uStack_f0);
      fVar27 = *(float *)(param_9 + 0x16c);
    }
    if (1.0 < fVar27) {
      fVar27 = 1.0;
      *(undefined4 *)(param_9 + 0x16c) = 0x3f800000;
    }
    uVar26 = 0;
    fVar29 = (float)(uVar18 & 1);
    uVar30 = 0;
                    /* try { // try from 0037ff6c to 0037ff6f has its CatchHandler @ 00380194 */
    glUniform3f(*(undefined4 *)(param_9 + 0x168),*(undefined4 *)(param_9 + 0xd4));
    if ((fVar10 == (float)local_300) && (local_300._4_1_ != '\0')) {
      fVar27 = 0.0;
      uVar26 = 0;
      uVar30 = 0;
      uVar28 = 0;
      if (*(char *)(param_10 + 0xc458) != '\0') {
        uVar26 = *(undefined4 *)(param_10 + 0xc44c);
        uVar30 = *(undefined4 *)(param_10 + 0xc450);
        uVar28 = *(undefined4 *)(param_10 + 0xc454);
      }
      uVar31 = 0;
      fVar29 = 0.0;
      if (*(char *)(param_10 + 0xc478) != '\0') {
        uVar31 = *(undefined4 *)(param_10 + 0xc46c);
        fVar27 = *(float *)(param_10 + 0xc470);
        fVar29 = *(float *)(param_10 + 0xc474);
      }
                    /* try { // try from 0037ffd4 to 0038001f has its CatchHandler @ 00380178 */
      glUniform4f(*(undefined4 *)(param_11 + 0x170),*(undefined4 *)(param_11 + 0x174),
                  *(undefined4 *)(param_11 + 0x178),local_310._4_4_,*(undefined4 *)(param_9 + 0xe0))
      ;
      glUniform4f(uVar26,uVar30,uVar28,uStack_308 & 0xffffffff,*(undefined4 *)(param_9 + 0xec));
      uVar20 = uStack_308 >> 0x20;
      uVar26 = 0;
      uVar30 = 0;
      glUniform4f(uVar31,*(undefined4 *)(param_9 + 0xf8));
      glUniform1i(*(undefined4 *)(param_9 + 0x104),1);
      glUniform1i(*(undefined4 *)(param_9 + 0x110),*(undefined1 *)(param_9 + 0x1e0));
    }
    else {
                    /* try { // try from 00380028 to 0038003f has its CatchHandler @ 00380194 */
      glUniform1i(*(undefined4 *)(param_9 + 0x104),0);
    }
    glUseProgram(*(undefined4 *)(param_9 + 0x68));
    glLineWidth(0x40a00000);
                    /* try { // try from 00380040 to 0038004b has its CatchHandler @ 00380170 */
    glGetIntegerv(0x80c9,&local_178);
                    /* try { // try from 0038004c to 00380057 has its CatchHandler @ 0038016c */
    glGetIntegerv(0x80c8,&local_1c0);
                    /* try { // try from 00380058 to 00380063 has its CatchHandler @ 00380168 */
    glGetIntegerv(0x80cb,&uStack_33c);
                    /* try { // try from 00380064 to 0038006f has its CatchHandler @ 00380164 */
    glGetIntegerv(0x80ca,&local_340);
                    /* try { // try from 00380070 to 0038007b has its CatchHandler @ 00380160 */
    auVar7._4_4_ = extraout_var_05;
    auVar7._0_4_ = extraout_s0_05;
    auVar7._8_8_ = extraout_var_12;
    OVR::Guardian::GetSurfaceTypeAttributes
              ((undefined8 *)&local_f8,auVar7,CONCAT44(uVar26,fVar27),CONCAT44(uVar30,fVar29),uVar20
               ,CONCAT44(uVar35,fVar34),CONCAT44(uVar37,fVar36),param_7,param_8,iVar19,
               extraout_x1_03,uVar15,puVar16,param_13,pfVar17,param_15,param_16);
    if (((byte)local_e0 & 1) != 0) {
                    /* try { // try from 00380088 to 003800a3 has its CatchHandler @ 0038018c */
      glBlendColor(0,0,0,(fVar38 * fVar25) / fVar25);
      glBlendFunc(0x302,0x8004);
    }
    memcpy(auStack_2b8,(undefined4 *)(param_9 + 0x68),0xf8);
                    /* try { // try from 003800b4 to 003800cf has its CatchHandler @ 0038018c */
    FUN_002ce1a0((long)this,auStack_2b8);
    glBlendFuncSeparate(local_178,local_1c0 & 0xffffffff,uStack_33c,local_340);
    if ((uVar13 & 1) != 0) {
                    /* try { // try from 003800d4 to 003800d7 has its CatchHandler @ 0038014c */
      ATrace_endSection();
    }
  }
  if (local_2d8 != (void *)0x0) {
    local_2d0 = local_2d8;
    operator_delete(local_2d8);
  }
  FUN_0034b364(alStack_338);
  if (*(long *)(lVar1 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e75c8  FUN_003e75c8  size=196

void FUN_003e75c8(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,
                 TypeInfo_StdVector<gssdk::GuardianSurfaceTransform> *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  TypeInfo_StdVector<gssdk::GuardianSurfaceTransform> *pTVar3;
  TypeInfo_TriviallyCopyable *pTVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 in_stack_ffffffffffffff70;
  undefined4 in_stack_ffffffffffffff74;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 in_stack_ffffffffffffff90;
  undefined4 in_stack_ffffffffffffff94;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  long local_28;
  
  uVar6 = param_4._8_8_;
  uVar5 = param_4._0_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar7._8_8_ = param_12;
  auVar7._0_8_ = param_11;
  auVar8._8_8_ = param_15;
  auVar8._0_8_ = param_14;
  pTVar3 = reflect::TypeInfo_StdVector<gssdk::GuardianSurfaceTransform>::
           TypeInfo_StdVector<gssdk::GuardianSurfaceTransform>
                     (param_10,auVar7,param_13,auVar8,param_16,param_17,in_stack_ffffffffffffff50,
                      "GuardianSurfaceTransforms",0,in_stack_ffffffffffffff68,
                      CONCAT44(in_stack_ffffffffffffff74,in_stack_ffffffffffffff70),
                      in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                      CONCAT44(in_stack_ffffffffffffff94,in_stack_ffffffffffffff90),
                      in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  pTVar4 = (TypeInfo_TriviallyCopyable *)
           FUN_003e70b8(extraout_q0,param_3,auVar2,param_5,param_6,param_7,param_8,param_9,pTVar3,
                        extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  pTVar4 = (TypeInfo_TriviallyCopyable *)
           reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (pTVar4,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,param_17);
  reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
            (pTVar4,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,param_17);
  FUN_003b8d04(extraout_q0_00,param_3,uVar5,param_5,param_6,param_7,param_8,param_9,param_1,
               &stack0xffffffffffffff58,(long)&local_28,param_13,param_14,param_15,param_16,param_17
              );
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00383f74  FUN_00383f74  size=184

void FUN_00383f74(long param_1,long *param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x148))();
  lVar3 = 0;
  do {
    lVar1 = lVar2 + lVar3;
    if (0 < *(int *)(lVar1 + 0x80)) {
      fVar4 = (float)FUN_0038402c(param_2,(float *)(lVar1 + 0x84));
      fVar5 = ABS(fVar4 - *(float *)(lVar1 + 0x8c));
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
      if (fVar4 < *param_4) {
        *param_4 = fVar4;
      }
      if (*param_5 < fVar4) {
        *param_5 = fVar4;
      }
      if (lVar3 == 0) {
        *param_3 = fVar4;
      }
    }
    lVar3 = lVar3 + 0x90;
  } while (lVar3 != 0x1b0);
  return;
}


// ==== 0038402c  FUN_0038402c  size=452

void FUN_0038402c(long *param_1,float *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_9c;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 auStack_80 [2];
  undefined8 uStack_6c;
  long local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_94 = 1e+06;
  uVar7 = FUN_002eb68c(param_1,(undefined8 *)param_2,&local_94);
  iVar6 = (int)uVar7;
  fVar12 = local_94;
  if (-1 < iVar6) {
    plVar8 = &local_90;
    do {
      *plVar8 = 0;
      *(undefined8 *)((long)plVar8 + 0xc) = 0;
      *(undefined8 *)((long)plVar8 + 0x1c) = 0;
      *(undefined8 *)((long)plVar8 + 0x14) = 0;
      plVar8 = (long *)((long)plVar8 + 0x2c);
    } while (plVar8 != &local_38);
    lVar9 = *param_1;
    uVar10 = param_1[1] - lVar9 >> 3;
    uVar7 = 0;
    if (uVar10 != 0) {
      uVar7 = (ulong)(long)(iVar6 + 1) / uVar10;
    }
    FUN_002e8d0c((float *)&local_c0,(undefined8 *)(lVar9 + (long)iVar6 * 8),
                 (undefined8 *)(lVar9 + ((long)(iVar6 + 1) - uVar7 * uVar10) * 8));
    uStack_88 = uStack_b8;
    local_90 = local_c0;
    auStack_80[0] = uStack_b0;
    uStack_6c = uStack_9c;
    lVar9 = *param_1;
    uVar10 = param_1[1] - lVar9 >> 3;
    uVar11 = (uVar10 + (long)iVar6) - 1;
    uVar7 = 0;
    if (uVar10 != 0) {
      uVar7 = uVar11 / uVar10;
    }
    FUN_002e8d0c((float *)&local_c0,(undefined8 *)(lVar9 + (uVar11 - uVar7 * uVar10) * 8),
                 (undefined8 *)(lVar9 + (long)iVar6 * 8));
    uStack_5c = uStack_b8;
    local_64 = local_c0;
    local_54 = uStack_b0;
    uStack_40 = uStack_9c;
    lVar9 = 0;
    bVar4 = true;
    do {
      bVar3 = bVar4;
      lVar1 = lVar9 * 0x2c;
      fVar12 = *(float *)((long)auStack_80 + lVar1 + -4) +
               *param_2 * *(float *)((long)auStack_80 + lVar1) * param_2[1];
      if ((*(float *)((long)&uStack_6c + lVar1) + DAT_002335e8 <= fVar12) &&
         (fVar12 <= *(float *)((long)&uStack_6c + lVar9 * 0x2c + 4) + DAT_002334b4)) {
        lVar9 = lVar9 * 0x2c;
        fVar12 = ABS((*param_2 +
                     *(float *)((long)&local_90 + lVar9) *
                     param_2[1] * *(float *)((long)&local_90 + lVar9 + 4)) -
                     *(float *)((long)auStack_80 + lVar9 + -8));
        if (fVar12 < local_94) break;
      }
      lVar9 = 1;
      fVar12 = local_94;
      bVar4 = false;
    } while (bVar3);
    local_94 = fVar12;
    bVar5 = FUN_002eb714((undefined8 *)param_2,param_1);
    fVar12 = local_94;
    if ((bVar5 & 1) == 0) {
      fVar12 = -local_94;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar12);
}


// ==== 0038701c  src_GuardianSurfaceHelper__0038701c  size=712

void src_GuardianSurfaceHelper__0038701c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7,undefined8 param_8
               ,int param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  undefined8 extraout_x1;
  float *pfVar9;
  void *pvVar10;
  ulong uVar11;
  undefined4 extraout_s0;
  float fVar12;
  float fVar13;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  void *local_a8;
  float local_9c;
  float local_94;
  float fStack_90;
  long local_78;
  ulong uVar8;
  
  uVar20 = param_6._0_4_;
  uVar22 = param_6._4_4_;
  uVar19 = param_5._0_4_;
  uVar23 = param_5._4_4_;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar9 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar9 >> 2) * -0x5555555555555555)) {
    lVar1 = 0x18;
    pfVar2 = pfVar9 + 3;
    if (param_10[1] - (long)pfVar9 != 0x30) {
      lVar1 = 0xc;
      pfVar2 = pfVar9;
    }
    pfVar9 = (float *)((long)pfVar9 + lVar1);
    uVar16 = (ulong)(uint)*pfVar9;
    fVar18 = pfVar9[1];
    uVar19 = 0;
    uVar11 = (ulong)(uint)pfVar2[2];
    fVar21 = pfVar9[2];
    uVar23 = 0;
    fVar12 = *pfVar9 - *pfVar2;
    fVar25 = fVar18 - pfVar2[1];
    fVar14 = fVar21 - pfVar2[2];
    uVar8 = (ulong)(uint)fVar14;
    fVar12 = fVar12 * fVar12;
    fVar13 = fVar25 + fVar25 * fVar12 + fVar14 * fVar14;
    fVar24 = SQRT(fVar13);
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_b8,ZEXT416((uint)fVar13),uVar8,uVar11,uVar16,(ulong)(uint)fVar18,
               (ulong)(uint)fVar21,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
               param_14,param_15,param_16);
    auVar26._4_4_ = extraout_var_00;
    auVar26._0_4_ = extraout_s0_00;
    auVar26._8_8_ = extraout_var_02;
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_b8,auVar26,uVar8,uVar11,uVar16,CONCAT44(uVar19,fVar18),CONCAT44(uVar23,fVar21)
               ,param_7,param_8,param_9,extraout_x1,param_11,param_12,param_13,param_14,param_15,
               param_16);
    if (local_b8._4_4_ == 4) {
      pfVar9 = (float *)*param_10;
      if (param_10[1] - (long)pfVar9 != 0x18) {
        fVar12 = pfVar9[9];
        fVar13 = pfVar9[6];
        uVar15 = *(undefined8 *)(pfVar9 + 10);
        uVar17 = *(undefined8 *)(pfVar9 + 7);
        fVar14 = pfVar9[3];
        bVar6 = false;
        bVar7 = true;
        if (!NAN(fVar24) && !NAN(local_9c)) {
          bVar6 = fVar24 < local_9c;
          bVar7 = false;
        }
        goto LAB_00387240;
      }
    }
    else {
      if (local_b8._4_4_ == 2) {
        pfVar9 = (float *)*param_10;
        bVar7 = NAN(fVar24) || NAN(local_9c);
        bVar6 = fVar24 < local_9c;
        fVar12 = pfVar9[9];
        fVar13 = pfVar9[6];
        uVar15 = *(undefined8 *)(pfVar9 + 10);
        uVar17 = *(undefined8 *)(pfVar9 + 7);
        fVar14 = pfVar9[3];
LAB_00387240:
        fVar24 = (float)uVar15 - (float)uVar17;
        fVar25 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar17 >> 0x20);
        fVar18 = (float)*(undefined8 *)(pfVar9 + 4) - (float)*(undefined8 *)(pfVar9 + 1);
        fVar21 = (float)((ulong)*(undefined8 *)(pfVar9 + 4) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(pfVar9 + 1) >> 0x20);
        bVar7 = (bVar6 == bVar7 &&
                local_94 <=
                SQRT((fVar12 - fVar13) + (fVar12 - fVar13) * fVar24 * fVar24 + fVar25 * fVar25)) &&
                fStack_90 <=
                SQRT((fVar14 - *pfVar9) + (fVar14 - *pfVar9) * fVar18 * fVar18 + fVar21 * fVar21);
        goto LAB_003872a0;
      }
      if (local_b8._4_4_ == 1) {
        bVar7 = local_9c <= SQRT(fVar12 + 0.0 + fVar14 * fVar14) && fStack_90 <= ABS(fVar25);
        goto LAB_003872a0;
      }
    }
    bVar7 = local_9c <= fVar24;
    goto LAB_003872a0;
  }
  local_c8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsSurfaceSizeValid(gssdk::GuardianSurfaceType, const std::vector<Vector3f> &)"
  ;
  uStack_c0 = 0x7f;
  auVar26 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5._0_8_,param_6._0_8_,param_7,param_8
                         ,(long *)&local_c8,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  uVar8 = auVar26._8_8_;
  if (0xffffffffffffffef < uVar8) {
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_01;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,param_2,param_3,param_4,CONCAT44(uVar23,uVar19),CONCAT44(uVar22,uVar20),
               param_7,param_8,&local_b8,uVar8,param_11,param_12,param_13,param_14,param_15,param_16
              );
  }
  if (uVar8 < 0x17) {
    pvVar10 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar26._8_4_ << 1));
    if (uVar8 != 0) goto LAB_00387190;
  }
  else {
    uVar11 = uVar8 + 0x10 & 0xfffffffffffffff0;
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_01;
    pvVar10 = operator_new(auVar5,param_2,param_3,param_4,CONCAT44(uVar23,uVar19),
                           CONCAT44(uVar22,uVar20),param_7,param_8,uVar11,uVar8,param_11,param_12,
                           param_13,param_14,param_15,param_16);
    local_b8 = uVar11 | 1;
    local_b0 = uVar8;
    local_a8 = pvVar10;
LAB_00387190:
    memcpy(pvVar10,auVar26._0_8_,uVar8);
  }
  *(undefined1 *)((long)pvVar10 + uVar8) = 0;
  pvVar10 = (void *)((ulong)&local_b8 | 1);
  if ((local_b8 & 1) != 0) {
    pvVar10 = local_a8;
  }
                    /* try { // try from 003871bc to 003871d3 has its CatchHandler @ 003872e4 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar10,param_13,param_14,param_15,param_16);
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  bVar7 = false;
LAB_003872a0:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar7);
  }
  return;
}


// ==== 00387300  src_GuardianSurfaceHelper__00387300  size=796

void src_GuardianSurfaceHelper__00387300
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],undefined8 param_7
               ,undefined8 param_8,float *param_9,long *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float extraout_s0;
  float fVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined8 local_d0;
  float local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  ulong __n;
  
  uVar17 = param_6._0_4_;
  uVar18 = param_6._4_4_;
  uVar14 = param_4._0_4_;
  uVar16 = param_4._4_4_;
  uVar9 = param_2._0_4_;
  uVar11 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    local_78 = local_78 & 0xffffffff00000000;
    local_90 = (char *)0x0;
    local_98 = 0;
    local_88 = CONCAT44(local_88._4_4_,0xbf800000);
    local_80 = DAT_0020f938;
    local_a0 = DAT_0020f9a0;
    fVar6 = pfVar1[3] - *pfVar1;
    fVar10 = pfVar1[5] - pfVar1[2];
    fVar12 = SQRT(fVar10 + fVar10 * (fVar6 + fVar6 * 0.0));
    fVar7 = 1.0 / fVar12;
    if (fVar12 == 0.0) {
      fVar7 = fVar12;
    }
    fVar6 = fVar6 * fVar7;
    fVar10 = fVar10 * fVar7;
    local_a8 = fVar7 * 0.0 * 0.0;
    fVar12 = fVar10 * 0.0 - fVar6 * 0.0;
    fVar13 = local_a8 - fVar10;
    local_a8 = fVar6 - local_a8;
    fVar15 = SQRT(local_a8 + local_a8 * (fVar13 + fVar13 * fVar12 * fVar12));
    fVar7 = 1.0 / fVar15;
    if (fVar15 == 0.0) {
      fVar7 = fVar15;
    }
    fVar13 = fVar13 * fVar7;
    fVar12 = fVar12 * fVar7;
    local_a8 = local_a8 * fVar7;
    local_b0 = fVar13;
    fStack_ac = fVar12;
    local_c0 = (float)FUN_002d1ec8(ZEXT416((uint)local_a8),ZEXT416((uint)fVar12),fVar13,fVar7,
                                   param_9,&local_90);
    fStack_bc = fVar12;
    local_b8 = fVar13;
    auVar19 = FUN_00387638(&local_c0,(float *)&local_a0);
    fVar13 = pfVar1[2];
    local_d0 = CONCAT44(-(float)((ulong)*(undefined8 *)(param_9 + 4) >> 0x20) +
                        ((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                        (float)((ulong)*(undefined8 *)(pfVar1 + 3) >> 0x20)) * 0.5,
                        -(float)*(undefined8 *)(param_9 + 4) +
                        ((float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar1 + 3)) * 0.5);
    fVar12 = 0.5;
    local_c8 = (fVar13 + pfVar1[5]) * 0.5 - param_9[6];
    auVar8 = FUN_00387638((float *)&local_d0,&local_b0);
    fVar7 = SUB84(DAT_0020f9c0,0);
    if ((double)auVar19._0_4_ <= DAT_0020f9c0) {
      auVar19._8_8_ = 0;
      auVar19._0_8_ = DAT_0020f9c0;
      FUN_002d1ec8(auVar8,auVar19,fVar12,fVar13,param_9,&local_80);
      fVar13 = SQRT(fVar12 + fVar12 * (extraout_s0 + extraout_s0 * fVar7 * fVar7));
      fVar7 = 1.0 / fVar13;
      if (fVar13 == 0.0) {
        fVar7 = fVar13;
      }
      if (0.0 < (fVar6 * local_a8 - fVar10 * local_b0) *
                (fVar6 * fVar12 * fVar7 - fVar10 * extraout_s0 * fVar7)) goto LAB_00387530;
LAB_003874d4:
      uVar3 = 0;
    }
    else {
      if (DAT_0020f918 <= (double)auVar8._0_4_) goto LAB_003874d4;
LAB_00387530:
      fVar7 = *pfVar1;
      fVar6 = pfVar1[5];
      uVar3 = 1;
      *pfVar1 = pfVar1[3];
      pfVar1[5] = pfVar1[2];
      pfVar1[2] = fVar6;
      pfVar1[3] = fVar7;
    }
    fVar7 = pfVar1[1];
    if (fVar7 < pfVar1[4]) {
      pfVar1[1] = pfVar1[4];
      pfVar1[4] = fVar7;
    }
    goto LAB_003875e0;
  }
  local_90 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::DetectAndFlipPoints(const OVR::Posef &, std::vector<Vector3f> &)"
  ;
  local_88 = 0x72;
  auVar19 = FUN_002e2f90(param_1,param_2._0_8_,param_3,param_4._0_8_,param_5,param_6._0_8_,param_7,
                         param_8,(long *)&local_90,param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16);
  __n = auVar19._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,CONCAT44(uVar11,uVar9),param_3,CONCAT44(uVar16,uVar14),param_5,
               CONCAT44(uVar18,uVar17),param_7,param_8,&local_80,__n,param_11,param_12,param_13,
               param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar19._8_4_ << 1));
    if (__n != 0) goto LAB_00387588;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(extraout_q0,CONCAT44(uVar11,uVar9),param_3,CONCAT44(uVar16,uVar14),param_5
                          ,CONCAT44(uVar18,uVar17),param_7,param_8,uVar5,__n,param_11,param_12,
                          param_13,param_14,param_15,param_16);
    local_80 = uVar5 | 1;
    local_78 = __n;
    local_70 = pvVar4;
LAB_00387588:
    memcpy(pvVar4,auVar19._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar4 = local_70;
  }
                    /* try { // try from 003875b4 to 003875cb has its CatchHandler @ 0038761c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar4,param_13,param_14,param_15,param_16);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  uVar3 = 0;
LAB_003875e0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00387638  FUN_00387638  size=112

undefined1  [16] FUN_00387638(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_1[2];
  fVar8 = param_2[2];
  fVar2 = (fVar7 + fVar8 * (fVar2 + fVar5 * fVar3 * fVar6)) /
          SQRT((fVar7 + fVar7 * (fVar2 + fVar2 * fVar3 * fVar3)) *
               (fVar8 + fVar8 * (fVar5 + fVar5 * fVar6 * fVar6)));
  uVar4 = 0;
  if ((fVar2 <= 1.0) && (uVar4 = DAT_002334b8, -1.0 <= fVar2)) {
    fVar2 = acosf(fVar2);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = fVar2;
    auVar1._8_8_ = extraout_var_00;
    return auVar1;
  }
  return ZEXT416(uVar4);
}


// ==== 003876a8  FUN_003876a8  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003876a8(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                 float *param_5,long *param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_a8 [16];
  long local_68;
  
  fVar10 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_a8[0] = 0.0;
  local_a8[1] = 0.0;
  local_a8[2] = -1.0;
  fVar6 = (float)FUN_002d1ec8(param_1,param_2,param_3,param_4,param_5,(undefined8 *)local_a8);
  fVar7 = SQRT(param_3 + param_3 * (fVar6 + fVar6 * fVar10 * fVar10));
  fVar10 = 1.0 / fVar7;
  if (fVar7 == 0.0) {
    fVar10 = fVar7;
  }
  FUN_002cec8c(local_a8,param_5);
  uStack_b8 = _UNK_0020f618;
  local_c0 = _DAT_0020f610;
  fVar7 = FUN_0036acc4(local_a8,(float *)&local_c0);
  uStack_b8 = _UNK_0020f638;
  local_c0 = _DAT_0020f630;
  fVar8 = FUN_0036acc4(local_a8,(float *)&local_c0);
  uVar3 = (**(code **)*param_6)(param_6);
  uVar4 = (**(code **)(*param_6 + 0x28))(param_6);
  uVar2 = (uint)uVar4;
  if (((uVar4 & 0xff00000000) != 0) && (uVar2 == 1)) {
    fVar10 = (float)*(undefined8 *)(param_5 + 4);
    goto LAB_00387908;
  }
  fVar6 = fVar6 * fVar10;
  if ((uVar4 & 0xff00000000) == 0) {
LAB_00387894:
    fVar9 = (float)*(undefined8 *)(param_5 + 4) + fVar6 * 0.04;
    fVar6 = DAT_00233638;
    fVar10 = DAT_002334d0;
LAB_003878d4:
    fVar5 = 0.015;
  }
  else {
    if (((uVar2 >> 3 & 1) != 0) && ((uVar2 & 8) == uVar2)) {
      fVar9 = (float)*(undefined8 *)(param_5 + 4) + fVar6 * 0.0312;
      fVar6 = DAT_002335ac;
      fVar10 = DAT_00233624;
      goto LAB_003878d4;
    }
    if (((uVar2 >> 2 & 1) == 0) || ((uVar2 & 4) != uVar2)) goto LAB_00387894;
    fVar9 = (float)*(undefined8 *)(param_5 + 4) + fVar6 * 0.04;
    fVar5 = 0.001;
    fVar6 = DAT_00233620;
    fVar10 = DAT_002335dc;
  }
  if ((uVar3 & 0xff00000000) == 0 || (int)uVar3 != 2) {
    fVar10 = fVar6;
  }
  fVar10 = fVar9 + fVar5 * fVar7 + fVar8 * fVar10;
LAB_00387908:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar10);
}


// ==== 00387940  src_GuardianSurfaceHelper__00387940  size=412

void src_GuardianSurfaceHelper__00387940
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,undefined8 param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  ulong uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  ulong __n;
  
  uVar19 = param_8._0_4_;
  uVar20 = param_8._4_4_;
  uVar16 = param_7._0_4_;
  uVar18 = param_7._4_4_;
  uVar12 = param_6._0_4_;
  uVar14 = param_6._4_4_;
  uVar10 = param_5._0_4_;
  uVar11 = param_5._4_4_;
  uVar6 = param_3._0_4_;
  uVar7 = param_3._4_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = (undefined8 *)*param_9;
  if (1 < (ulong)((param_9[1] - (long)puVar1 >> 2) * -0x5555555555555555)) {
    fVar9 = (float)*(undefined8 *)((long)puVar1 + 0xc);
    fVar8 = (float)*puVar1;
    fVar13 = fVar9 - fVar8;
    fVar15 = (float)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20) -
             (float)((ulong)*puVar1 >> 0x20);
    fVar17 = *(float *)((long)puVar1 + 0x14) - *(float *)(puVar1 + 1);
    fVar15 = SQRT(fVar17 + fVar17 * (fVar13 * fVar13 + fVar15 * fVar15));
    if (param_1._0_4_ < fVar15) {
      fVar9 = 1.0 / fVar15;
      if (fVar15 == 0.0) {
        fVar9 = fVar15;
      }
      fVar9 = fVar8 + fVar13 * fVar9 * param_1._0_4_;
    }
    goto LAB_00387aa4;
  }
  local_70 = 
  "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::GetMaxLengthCursorLocation(const std::vector<Vector3f> &, float)"
  ;
  uStack_68 = 0x7b;
  auVar21 = FUN_002e2f90(param_1,param_2,param_3._0_8_,param_4,param_5._0_8_,param_6._0_8_,
                         param_7._0_8_,param_8._0_8_,(long *)&local_70,param_10,param_11,param_12,
                         param_13,param_14,param_15,param_16);
  __n = auVar21._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar21._4_4_ = extraout_var;
    auVar21._0_4_ = extraout_s0;
    auVar21._8_8_ = extraout_var_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar21,param_2,CONCAT44(uVar7,uVar6),param_4,CONCAT44(uVar11,uVar10),
               CONCAT44(uVar14,uVar12),CONCAT44(uVar18,uVar16),CONCAT44(uVar20,uVar19),&local_60,__n
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar21._8_4_ << 1));
    if (__n != 0) goto LAB_00387a48;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    pvVar4 = operator_new(auVar3,param_2,CONCAT44(uVar7,uVar6),param_4,CONCAT44(uVar11,uVar10),
                          CONCAT44(uVar14,uVar12),CONCAT44(uVar18,uVar16),CONCAT44(uVar20,uVar19),
                          uVar5,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_60 = uVar5 | 1;
    local_58 = __n;
    local_50 = pvVar4;
LAB_00387a48:
    memcpy(pvVar4,auVar21._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar4 = local_50;
  }
                    /* try { // try from 00387a74 to 00387a8b has its CatchHandler @ 00387adc */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar4,param_13,param_14,param_15,param_16);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  fVar9 = 0.0;
LAB_00387aa4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar9);
}


// ==== 00388248  src_GuardianSurfaceHelper__00388248  size=584

void src_GuardianSurfaceHelper__00388248
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,char *param_11,void *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  void *__dest;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar6;
  float fVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  void *pvVar13;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar15;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  ulong __n;
  
  uVar19 = param_2._4_4_;
  fVar18 = param_2._0_4_;
  fVar14 = param_1._0_4_;
  uVar15 = param_1._4_4_;
  uVar16 = param_1._8_8_;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  plVar6 = (long *)param_9[1];
  if ((long *)*param_9 != plVar6) {
    pvVar13 = (void *)((ulong)&local_90 | 1);
    plVar10 = (long *)*param_9;
    do {
      plVar1 = plVar10 + 3;
      if (plVar1 != plVar6) {
        fVar7 = 3.4028235e+38;
        plVar9 = plVar6;
        plVar11 = plVar1;
        do {
          pfVar2 = (float *)*plVar11;
          if (((ulong)((plVar11[1] - (long)pfVar2 >> 2) * -0x5555555555555555) < 2) ||
             (lVar8 = *plVar10, (ulong)((plVar10[1] - lVar8 >> 2) * -0x5555555555555555) < 2)) {
            local_a0 = 
            "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"
            ;
            uStack_98 = 0x67;
            auVar20._4_4_ = uVar15;
            auVar20._0_4_ = fVar14;
            auVar20._8_8_ = uVar16;
            auVar20 = FUN_002e2f90(auVar20,CONCAT44(uVar19,fVar18),param_3,param_4,param_5,param_6,
                                   param_7,param_8,(long *)&local_a0,param_10,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
            __n = auVar20._8_8_;
            if (0xffffffffffffffef < __n) {
              auVar4._4_4_ = extraout_var;
              auVar4._0_4_ = extraout_s0;
              auVar4._8_8_ = extraout_var_02;
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error
                        (auVar4,CONCAT44(uVar19,fVar18),param_3,param_4,param_5,param_6,param_7,
                         param_8,&local_90,__n,param_11,param_12,param_13,param_14,param_15,param_16
                        );
            }
            if (__n < 0x17) {
              local_90 = CONCAT71(local_90._1_7_,(char)(auVar20._8_4_ << 1));
              __dest = pvVar13;
              if (__n != 0) goto LAB_0038835c;
            }
            else {
              uVar12 = __n + 0x10 & 0xfffffffffffffff0;
              auVar5._4_4_ = extraout_var;
              auVar5._0_4_ = extraout_s0;
              auVar5._8_8_ = extraout_var_02;
              __dest = operator_new(auVar5,CONCAT44(uVar19,fVar18),param_3,param_4,param_5,param_6,
                                    param_7,param_8,uVar12,__n,param_11,param_12,param_13,param_14,
                                    param_15,param_16);
              local_90 = uVar12 | 1;
              local_88 = __n;
              local_80 = __dest;
LAB_0038835c:
              memcpy(__dest,auVar20._0_8_,__n);
            }
            *(undefined1 *)((long)__dest + __n) = 0;
            param_12 = pvVar13;
            if ((local_90 & 1) != 0) {
              param_12 = local_80;
            }
                    /* try { // try from 00388380 to 00388397 has its CatchHandler @ 00388490 */
            param_11 = "[%s] There is not enough wall points";
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                         "[%s] There is not enough wall points",param_12,param_13,param_14,param_15,
                         param_16);
            param_10 = extraout_x1;
            fVar14 = extraout_s0_00;
            uVar15 = extraout_var_00;
            uVar16 = extraout_var_03;
            if ((local_90 & 1) != 0) {
              operator_delete(local_80);
              param_10 = extraout_x1_00;
              fVar14 = extraout_s0_01;
              uVar15 = extraout_var_01;
              uVar16 = extraout_var_04;
            }
            plVar6 = (long *)param_9[1];
          }
          else {
            param_3 = *(undefined8 *)(pfVar2 + 1);
            param_4 = *(undefined8 *)(lVar8 + 0x10);
            fVar14 = *pfVar2 - *(float *)(lVar8 + 0xc);
            fVar17 = (float)param_3 - (float)param_4;
            fVar18 = (float)((ulong)param_3 >> 0x20) - (float)((ulong)param_4 >> 0x20);
            fVar18 = fVar18 * fVar18;
            uVar19 = 0;
            fVar14 = SQRT(fVar14 + fVar14 * fVar17 * fVar17 + fVar18);
            uVar15 = 0;
            uVar16 = 0;
            if (fVar14 < fVar7) {
              plVar9 = plVar11;
              fVar7 = fVar14;
            }
          }
          plVar11 = plVar11 + 3;
        } while (plVar11 != plVar6);
        if (plVar9 != plVar6) {
          lVar8 = plVar10[3];
          plVar10[3] = *plVar9;
          *plVar9 = lVar8;
          lVar8 = plVar10[4];
          plVar10[4] = plVar9[1];
          plVar9[1] = lVar8;
          lVar8 = plVar10[5];
          plVar10[5] = plVar9[2];
          plVar9[2] = lVar8;
          plVar6 = (long *)param_9[1];
        }
      }
      plVar10 = plVar1;
    } while (plVar1 != plVar6);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003884ac  FUN_003884ac  size=412

void FUN_003884ac(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined1 param_8 [16],undefined1 param_9 [16],
                 float *param_10,long *param_11,long *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  char cVar1;
  char cVar2;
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
  long *plVar23;
  float *pfVar24;
  undefined8 uVar25;
  float *pfVar26;
  undefined4 uVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar28;
  undefined4 extraout_s0_01;
  undefined4 uVar29;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar30;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 auStack_68 [4];
  long local_48;
  
  uVar48 = param_9._8_8_;
  uVar47 = param_9._0_8_;
  uVar46 = param_8._8_8_;
  uVar45 = param_8._0_8_;
  uVar44 = param_7._8_8_;
  uVar43 = param_7._0_8_;
  uVar42 = param_6._8_8_;
  uVar41 = param_6._0_8_;
  uVar40 = param_5._8_8_;
  uVar39 = param_5._0_8_;
  uVar35 = param_4._0_4_;
  uVar37 = param_4._4_4_;
  uVar38 = param_4._8_8_;
  uVar31 = param_3._0_4_;
  uVar33 = param_3._4_4_;
  uVar34 = param_3._8_8_;
  uVar27 = param_2._0_4_;
  uVar29 = param_2._4_4_;
  uVar30 = param_2._8_8_;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined1 *)param_1 = *(undefined1 *)((long)param_10 + 0xe3);
  uVar25 = *(undefined8 *)(param_10 + 0x16);
  *(float *)((long)param_1 + 0xc) = param_10[0x18];
  *(undefined8 *)((long)param_1 + 4) = uVar25;
  uVar25 = *(undefined8 *)(param_10 + 0x19);
  *(float *)(param_1 + 3) = param_10[0x1b];
  param_1[2] = uVar25;
  plVar23 = param_12;
  if ((ulong)((param_12[1] - *param_12 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(param_2,param_3._0_8_,param_4._0_8_,uVar39,uVar41,uVar43,uVar45,uVar47,param_12,2,
                 param_12,param_13,param_14,param_15,param_16,param_17);
    uVar27 = extraout_s0;
    uVar29 = extraout_var;
    uVar30 = extraout_var_02;
  }
  pfVar24 = (float *)*param_11;
  if ((ulong)((param_11[1] - (long)pfVar24 >> 2) * -0x5555555555555555) < 2) {
    auVar4._4_4_ = uVar29;
    auVar4._0_4_ = uVar27;
    auVar4._8_8_ = uVar30;
    FUN_002db334(auVar4,CONCAT44(uVar33,uVar31),CONCAT44(uVar37,uVar35),uVar39,uVar41,uVar43,uVar45,
                 uVar47,param_11,2,plVar23,param_13,param_14,param_15,param_16,param_17);
    pfVar24 = (float *)*param_11;
    uVar27 = extraout_s0_00;
    uVar29 = extraout_var_00;
    uVar30 = extraout_var_03;
  }
  cVar1 = *(char *)(param_10 + 0x39);
  cVar2 = *(char *)((long)param_10 + 0xe3);
  if ((cVar1 == '\0') || (cVar2 != '\0')) {
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      if ((cVar1 == '\0') && (cVar2 != '\0')) {
        auVar5._4_4_ = uVar29;
        auVar5._0_4_ = uVar27;
        auVar5._8_8_ = uVar30;
        auVar8._4_4_ = uVar33;
        auVar8._0_4_ = uVar31;
        auVar8._8_8_ = uVar34;
        auVar11._4_4_ = uVar37;
        auVar11._0_4_ = uVar35;
        auVar11._8_8_ = uVar38;
        auVar14._8_8_ = uVar42;
        auVar14._0_8_ = uVar41;
        auVar16._8_8_ = uVar44;
        auVar16._0_8_ = uVar43;
        auVar19._8_8_ = uVar46;
        auVar19._0_8_ = uVar45;
        auVar21._8_8_ = uVar48;
        auVar21._0_8_ = uVar47;
        src_GuardianSurfaceHelper__00388648
                  (auStack_68,auVar5,auVar8,auVar11,uVar39,auVar14,auVar16,auVar19,auVar21,
                   (long)param_10,param_1,param_11,param_12,param_14,param_15,param_16,param_17);
        *(undefined1 *)param_1 = 0;
      }
    }
    else {
      auVar6._4_4_ = uVar29;
      auVar6._0_4_ = uVar27;
      plVar23 = param_11;
      auVar6._8_8_ = uVar30;
      auVar9._4_4_ = uVar33;
      auVar9._0_4_ = uVar31;
      auVar9._8_8_ = uVar34;
      auVar12._4_4_ = uVar37;
      auVar12._0_4_ = uVar35;
      auVar12._8_8_ = uVar38;
      auVar15._8_8_ = uVar42;
      auVar15._0_8_ = uVar41;
      auVar17._8_8_ = uVar44;
      auVar17._0_8_ = uVar43;
      auVar20._8_8_ = uVar46;
      auVar20._0_8_ = uVar45;
      auVar22._8_8_ = uVar48;
      auVar22._0_8_ = uVar47;
      src_GuardianSurfaceHelper__00388648
                (auStack_68,auVar6,auVar9,auVar12,uVar39,auVar15,auVar17,auVar20,auVar22,
                 (long)param_10,param_1,param_11,param_12,param_14,param_15,param_16,param_17);
      auVar7._4_4_ = extraout_var_01;
      auVar7._0_4_ = extraout_s0_01;
      auVar7._8_8_ = extraout_var_04;
      auVar10._4_4_ = uVar33;
      auVar10._0_4_ = uVar31;
      auVar10._8_8_ = uVar34;
      auVar13._8_8_ = uVar40;
      auVar13._0_8_ = uVar39;
      auVar18._8_8_ = uVar44;
      auVar18._0_8_ = uVar43;
      src_GuardianSurfaceHelper__00387300
                (auVar7,auVar10,CONCAT44(uVar37,uVar35),auVar13,uVar41,auVar18,uVar45,uVar47,
                 param_10,param_11,plVar23,param_12,param_14,param_15,param_16,param_17);
    }
  }
  else {
    pfVar26 = (float *)*param_12;
    if (*(char *)(param_10 + 0x37) == '\0') {
      if (*(char *)((long)param_10 + 0xdd) == '\0') {
        fVar28 = 0.0;
        fVar32 = 0.0;
        fVar36 = 0.0;
      }
      else {
        fVar36 = param_10[0x23];
        fVar32 = param_10[0x24];
        fVar28 = param_10[0x25];
      }
    }
    else {
      fVar36 = param_10[0x1d];
      fVar32 = param_10[0x1e];
      fVar28 = param_10[0x1f];
    }
    *pfVar26 = fVar36;
    pfVar26[1] = fVar32;
    pfVar26[2] = fVar28;
    pfVar26[3] = fVar36;
    pfVar26[4] = fVar32;
    pfVar26[5] = fVar28;
    *pfVar24 = fVar36;
    pfVar24[1] = fVar32;
    pfVar24[2] = fVar28;
    pfVar24[3] = fVar36;
    pfVar24[4] = fVar32;
    pfVar24[5] = fVar28;
    *(undefined1 *)param_1 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00388648  src_GuardianSurfaceHelper__00388648  size=436

void src_GuardianSurfaceHelper__00388648
               (undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],undefined1 param_9 [16],long param_10
               ,undefined8 *param_11,long *param_12,long *param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  
  uVar10 = param_4._0_4_;
  puVar1 = (undefined8 *)*param_12;
  if ((ulong)((param_12[1] - (long)puVar1 >> 2) * -0x5555555555555555) < 2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper::%s] Invalid surface points","DrawSurfaceWithDualInputs",
                 param_14,param_15,param_16,param_17);
    goto LAB_003887d8;
  }
  puVar4 = (undefined8 *)*param_13;
  puVar6 = (undefined8 *)((long)puVar1 + 0xc);
  if (*(char *)(param_10 + 0xdc) == '\0') {
    if (*(char *)(param_10 + 0xdd) == '\0') goto LAB_003887d8;
    uVar5 = *(undefined8 *)((long)puVar4 + 0xc);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar4 + 0x14);
    *puVar1 = uVar5;
    uVar8 = *(uint *)(param_10 + 0x94);
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_10 + 0x8c);
    uVar3 = DAT_00233518;
    *(uint *)((long)puVar1 + 0x14) = uVar8;
    src_GuardianSurfaceHelper__00387940
              (ZEXT416(uVar3),(ulong)uVar8,param_4,param_5,param_6,param_7,param_8,param_9,param_12,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    *(undefined4 *)((long)puVar1 + 0xc) = extraout_s0;
    *(uint *)(puVar1 + 2) = uVar8;
    *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
    uVar5 = *(undefined8 *)(param_10 + 0x74);
    uVar10 = *(undefined4 *)(param_10 + 0x7c);
LAB_003887c0:
    *(undefined8 *)((long)param_11 + 4) = uVar5;
    *(undefined4 *)((long)param_11 + 0xc) = uVar10;
  }
  else {
    if (*(char *)(param_10 + 0xdd) == '\0') {
      uVar5 = *puVar4;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar1 = uVar5;
      uVar8 = *(uint *)((long)puVar1 + 4);
      uVar11 = *(uint *)(param_10 + 0x7c);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_10 + 0x74);
      *(uint *)(puVar1 + 2) = uVar8;
      uVar3 = DAT_00233518;
      *(uint *)((long)puVar1 + 0x14) = uVar11;
      src_GuardianSurfaceHelper__00387940
                (ZEXT416(uVar3),(ulong)uVar8,ZEXT416(uVar11),param_5,param_6,param_7,param_8,param_9
                 ,param_12,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
      *(undefined4 *)((long)puVar1 + 0xc) = extraout_s0_00;
      *(uint *)(puVar1 + 2) = uVar8;
      *(uint *)((long)puVar1 + 0x14) = uVar11;
      uVar5 = *puVar6;
      uVar10 = *(undefined4 *)((long)puVar1 + 0x14);
      puVar6 = (undefined8 *)(param_10 + 0x8c);
      goto LAB_003887c0;
    }
    uVar10 = *(undefined4 *)(param_10 + 0x94);
    fVar7 = (*(float *)(param_10 + 0x78) + *(float *)(param_10 + 0x90)) * 0.5;
    *(undefined4 *)puVar1 = *(undefined4 *)(param_10 + 0x8c);
    *(float *)((long)puVar1 + 4) = fVar7;
    *(undefined4 *)(puVar1 + 1) = uVar10;
    uVar10 = *(undefined4 *)(param_10 + 0x7c);
    uVar5 = *puVar1;
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_10 + 0x74);
    *(float *)(puVar1 + 2) = fVar7;
    *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar1 + 1);
    *puVar4 = uVar5;
    uVar5 = *puVar6;
    *(undefined4 *)((long)puVar4 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)puVar4 + 0xc) = uVar5;
    uVar5 = *puVar6;
    *(undefined4 *)((long)param_11 + 0xc) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)param_11 + 4) = uVar5;
    puVar6 = puVar1;
  }
  uVar5 = *puVar6;
  *(undefined4 *)(param_11 + 3) = *(undefined4 *)(puVar6 + 1);
  param_11[2] = uVar5;
LAB_003887d8:
  uVar5 = *(undefined8 *)((long)param_11 + 0xc);
  uVar9 = param_11[1];
  uVar2 = *param_11;
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_11 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar5;
  param_1[1] = uVar9;
  *param_1 = uVar2;
  return;
}


// ==== 003887fc  FUN_003887fc  size=412

void FUN_003887fc(float *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined1 param_8 [16],undefined1 param_9 [16],
                 undefined8 *param_10,long *param_11,float *param_12,float *param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  bad_optional_access *this;
  undefined8 extraout_x1;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined5 uVar29;
  undefined3 uVar30;
  undefined5 uVar31;
  undefined3 in_stack_ffffffffffffffc5;
  
  uVar18 = param_9._8_8_;
  uVar17 = param_9._0_8_;
  uVar16 = param_8._0_8_;
  uVar15 = param_6._0_8_;
  uVar12 = param_5._0_4_;
  uVar14 = param_5._4_4_;
  fVar7 = param_4._0_4_;
  uVar11 = param_4._4_4_;
  uVar9 = param_3._0_4_;
  uVar8 = param_3._4_4_;
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_11[1] - *param_11 >> 2) * -0x5555555555555555) < 2) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = 3.4028235e+38;
    param_1[4] = 3.4028235e+38;
  }
  else {
    uVar10 = param_10[1];
    uVar20 = *param_10;
    uVar21 = *(undefined4 *)(param_10 + 3);
    uVar6 = param_10[2];
    uVar2 = *(undefined8 *)*(undefined1 (*) [16])((long)param_10 + 0x1c);
    uVar24 = (undefined4)*(undefined8 *)((long)param_10 + 0x24);
    uVar25 = (undefined4)((ulong)*(undefined8 *)((long)param_10 + 0x24) >> 0x20);
    uVar22 = (undefined4)uVar2;
    uVar23 = (undefined4)((ulong)uVar2 >> 0x20);
    uVar28 = *(undefined4 *)((long)param_10 + 0x34);
    uVar26 = (undefined4)*(undefined8 *)((long)param_10 + 0x2c);
    uVar27 = (undefined4)((ulong)*(undefined8 *)((long)param_10 + 0x2c) >> 0x20);
    uVar31 = (undefined5)((ulong)*(undefined8 *)((long)param_10 + 0x3d) >> 0x18);
    uVar29 = (undefined5)param_10[7];
    uVar30 = (undefined3)((ulong)param_10[7] >> 0x28);
    this = (bad_optional_access *)
           FUN_00388998(*(undefined1 (*) [16])((long)param_10 + 0x1c),param_3,param_4,param_5,
                        param_6,param_7,param_8,uVar17,(float *)&stack0xffffffffffffff80,param_11,
                        param_12,param_13,param_14,param_15,param_16,param_17);
    if ((((ulong)this & 0xff00) == 0) || (((ulong)this & 0xff) == 0)) {
      if (((ulong)this & 0xff00) != 0) {
        if (*(char *)((long)param_10 + 0x3c) == '\0') goto LAB_00388990;
        fVar7 = *(float *)(param_10 + 3);
        uVar8 = (undefined4)param_10[2];
        uVar9 = (undefined4)((ulong)param_10[2] >> 0x20);
        fVar13 = *(float *)(param_10 + 7);
        goto LAB_00388934;
      }
      if (((ulong)this & 0xff) != 0) {
        if (*(char *)((long)param_10 + 0x44) == '\0') goto LAB_00388990;
        fVar7 = *(float *)((long)param_10 + 0x34);
        uVar8 = (undefined4)*(undefined8 *)((long)param_10 + 0x2c);
        uVar9 = (undefined4)((ulong)*(undefined8 *)((long)param_10 + 0x2c) >> 0x20);
        fVar13 = *(float *)(param_10 + 8);
        goto LAB_00388934;
      }
      auVar3._8_8_ = uVar18;
      auVar3._0_8_ = uVar17;
      src_GuardianSurfaceHelper__00388bf0
                (ZEXT816(0),CONCAT44(uVar8,uVar9),CONCAT44(uVar11,fVar7),CONCAT44(uVar14,uVar12),
                 uVar15,param_7,uVar16,auVar3,param_11,1,param_12,param_13,param_14,param_15,
                 param_16,param_17);
      uVar4 = 0;
      fVar13 = *(float *)(*param_11 + 4);
      uVar8 = extraout_s0;
    }
    else {
      if ((*(char *)((long)param_10 + 0x3c) == '\0') || (*(char *)((long)param_10 + 0x44) == '\0'))
      {
LAB_00388990:
        auVar19._8_8_ = param_12;
        auVar19._0_8_ = extraout_x1;
        std::bad_optional_access::~bad_optional_access
                  (this,auVar19,param_13,param_14,param_15,param_16,param_17,uVar20,uVar10,uVar6,
                   CONCAT44(uVar22,uVar21),CONCAT44(uVar24,uVar23),CONCAT44(uVar26,uVar25),
                   CONCAT44(uVar28,uVar27),CONCAT35(uVar30,uVar29),
                   CONCAT35(in_stack_ffffffffffffffc5,uVar31),lVar5);
        goto LAB_00388994;
      }
      fVar7 = *(float *)(param_10 + 7);
      fVar13 = fVar7;
      if (*(float *)(param_10 + 8) <= fVar7) {
        fVar13 = *(float *)(param_10 + 8);
      }
      if (fVar13 == fVar7) {
        uVar8 = (undefined4)param_10[2];
        uVar9 = (undefined4)((ulong)param_10[2] >> 0x20);
        fVar7 = *(float *)(param_10 + 3);
      }
      else {
        uVar8 = (undefined4)*(undefined8 *)((long)param_10 + 0x2c);
        uVar9 = (undefined4)((ulong)*(undefined8 *)((long)param_10 + 0x2c) >> 0x20);
        fVar7 = *(float *)((long)param_10 + 0x34);
      }
LAB_00388934:
      uVar4 = 1;
    }
    *param_1 = fVar13;
    *(undefined1 *)(param_1 + 1) = uVar4;
    *(ulong *)(param_1 + 2) = CONCAT44(uVar9,uVar8);
    param_1[4] = fVar7;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
LAB_00388994:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00388998  FUN_00388998  size=600

ulong FUN_00388998(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                  undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                  undefined1 param_7 [16],undefined8 param_8,float *param_9,long *param_10,
                  float *param_11,float *param_12,undefined8 param_13,undefined8 param_14,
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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  bool bVar16;
  uint uVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  float fVar21;
  undefined4 extraout_s0;
  float fVar22;
  float fVar23;
  float extraout_s0_00;
  undefined4 uVar24;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar25;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  fVar26 = param_6._0_4_;
  uVar38 = param_6._4_4_;
  uVar39 = param_6._8_8_;
  fVar22 = param_5._0_4_;
  uVar36 = param_5._4_4_;
  uVar37 = param_5._8_8_;
  fVar33 = param_4._0_4_;
  uVar34 = param_4._4_4_;
  uVar35 = param_4._8_8_;
  fVar29 = param_3._0_4_;
  uVar31 = param_3._4_4_;
  uVar32 = param_3._8_8_;
  fVar21 = param_2._0_4_;
  uVar27 = param_2._4_4_;
  uVar28 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pfVar19 = param_11;
  uVar18 = (**(code **)(*(long *)param_11 + 0x28))(param_1._0_4_,param_11);
  if (((uVar18 & 0xff00000000) == 0) || ((int)uVar18 != 1)) {
    uVar18 = (**(code **)(*(long *)param_11 + 0x28))(param_11);
    if (((uVar18 & 0xff00000000) == 0) ||
       ((uVar17 = (uint)uVar18, (uVar17 >> 3 & 1) == 0 || ((uVar17 & 8) != uVar17)))) {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_02;
      fVar22 = FUN_00389128(auVar2,fVar21,fVar29,param_9);
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = fVar22;
      auVar3._8_8_ = extraout_var_03;
      fVar26 = fVar21;
      fVar30 = fVar29;
      fVar23 = FUN_00389128(auVar3,fVar21,fVar29,param_9 + 7);
      uVar38 = 0;
      uVar39 = 0;
      fVar33 = 0.0;
      uVar34 = 0;
      uVar35 = 0;
      uVar24 = 0;
      uVar25 = 0;
      fVar22 = fVar22 * 0.0 - fVar21;
      uVar36 = 0;
      uVar37 = 0;
      fVar21 = fVar30 + (fVar23 * 0.0 - fVar26) * 0.0;
      fStack_5c = fVar29 + fVar22 * 0.0;
      bVar15 = DAT_00233538 < fVar21;
      fVar26 = DAT_00233538;
      if (DAT_00233538 < fStack_5c) goto LAB_00388b14;
    }
    else {
      FUN_0033426c(param_9 + 7,(float *)0x0,(float *)0x0,&fStack_5c);
      param_12 = &local_60;
      pfVar19 = (float *)0x0;
      FUN_0033426c(param_9,(float *)0x0,(float *)0x0,param_12);
      uVar31 = 0;
      uVar32 = 0;
      fStack_5c = ABS(fStack_5c);
      uVar27 = 0;
      uVar28 = 0;
      fVar21 = ABS(local_60);
      uVar24 = 0;
      uVar25 = 0;
      bVar15 = DAT_0023356c < fStack_5c;
      fVar30 = DAT_0023356c;
      if (DAT_0023356c < fVar21) {
LAB_00388b14:
        auVar5._4_4_ = uVar27;
        auVar5._0_4_ = fStack_5c;
        auVar5._8_8_ = uVar28;
        auVar7._4_4_ = uVar31;
        auVar7._0_4_ = fVar30;
        auVar7._8_8_ = uVar32;
        auVar9._4_4_ = uVar34;
        auVar9._0_4_ = fVar33;
        auVar9._8_8_ = uVar35;
        auVar11._4_4_ = uVar36;
        auVar11._0_4_ = fVar22;
        auVar11._8_8_ = uVar37;
        auVar13._4_4_ = uVar38;
        auVar13._0_4_ = fVar26;
        auVar13._8_8_ = uVar39;
        uVar17 = src_GuardianSurfaceHelper__0038923c
                           (ZEXT416((uint)fVar21),auVar5,auVar7,auVar9,auVar11,auVar13,param_7,
                            param_8,(long)param_9,param_10,pfVar19,param_12,param_13,param_14,
                            param_15,param_16);
        fVar21 = extraout_s0_00;
        uVar24 = extraout_var_01;
        uVar25 = extraout_var_04;
        if (((uVar17 & 1) != 0) && (*(char *)(param_9 + 0xf) != '\0')) {
          fVar21 = param_9[0xe];
          uVar24 = 0;
          uVar25 = 0;
          uVar31 = 0;
          uVar32 = 0;
          fStack_5c = *(float *)(*param_10 + 4);
          uVar27 = 0;
          uVar28 = 0;
          fVar33 = fStack_5c - fVar21;
          uVar34 = 0;
          uVar35 = 0;
          bVar16 = false;
          if ((fVar33 <= DAT_00233588) && (bVar16 = false, !NAN(fVar21) && !NAN(fStack_5c))) {
            bVar16 = fVar21 < fStack_5c;
          }
          uVar18 = 0x100;
          fVar30 = DAT_00233588;
          if (!bVar16) {
            uVar18 = 0;
          }
          goto joined_r0x00388b58;
        }
      }
    }
  }
  else {
    FUN_0033426c(param_9 + 7,(float *)0x0,&fStack_64,&fStack_5c);
    pfVar19 = &local_68;
    param_12 = &local_60;
    FUN_0033426c(param_9,(float *)0x0,pfVar19,param_12);
    fVar21 = ABS(fStack_64) + ABS(fStack_5c);
    uVar24 = 0;
    uVar25 = 0;
    uVar27 = 0;
    uVar28 = 0;
    fVar33 = ABS(local_60);
    uVar34 = 0;
    uVar35 = 0;
    fVar30 = ABS(local_68) + fVar33;
    uVar31 = 0;
    uVar32 = 0;
    bVar15 = fVar21 < DAT_00233628;
    fStack_5c = DAT_00233628;
    if (fVar30 < DAT_00233628) goto LAB_00388b14;
  }
  uVar18 = 0;
joined_r0x00388b58:
  uVar20 = 0;
  if (bVar15) {
    auVar4._4_4_ = uVar24;
    auVar4._0_4_ = fVar21;
    auVar4._8_8_ = uVar25;
    auVar6._4_4_ = uVar27;
    auVar6._0_4_ = fStack_5c;
    auVar6._8_8_ = uVar28;
    auVar8._4_4_ = uVar31;
    auVar8._0_4_ = fVar30;
    auVar8._8_8_ = uVar32;
    auVar10._4_4_ = uVar34;
    auVar10._0_4_ = fVar33;
    auVar10._8_8_ = uVar35;
    auVar12._4_4_ = uVar36;
    auVar12._0_4_ = fVar22;
    auVar12._8_8_ = uVar37;
    auVar14._4_4_ = uVar38;
    auVar14._0_4_ = fVar26;
    auVar14._8_8_ = uVar39;
    uVar17 = src_GuardianSurfaceHelper__0038923c
                       (auVar4,auVar6,auVar8,auVar10,auVar12,auVar14,param_7,param_8,
                        (long)(param_9 + 7),param_10,pfVar19,param_12,param_13,param_14,param_15,
                        param_16);
    if (((uVar17 & 1) == 0) || (*(char *)(param_9 + 0x11) == '\0')) {
      uVar20 = 0;
    }
    else {
      uVar20 = (ulong)(param_9[0x10] < *(float *)(*param_10 + 4) &&
                      *(float *)(*param_10 + 4) - param_9[0x10] <= DAT_00233588);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar20 | uVar18;
}


// ==== 00388bf0  src_GuardianSurfaceHelper__00388bf0  size=1300

void src_GuardianSurfaceHelper__00388bf0
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined1 param_6 [16],undefined8 param_7,undefined1 param_8 [16]
               ,long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 extraout_x1;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar13;
  float fVar14;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar16;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 uVar17;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  float local_6c;
  long local_58;
  
  uVar23 = param_8._0_4_;
  uVar24 = param_8._4_4_;
  uVar21 = param_6._0_4_;
  uVar22 = param_6._4_4_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_9[1] - *param_9 >> 2) * -0x5555555555555555) < 2) {
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar28 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6._0_8_,param_7,
                           param_8._0_8_,(long *)&local_a8,param_10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    uVar9 = auVar28._8_8_;
    uVar15 = extraout_s0;
    uVar16 = extraout_var;
    uVar17 = extraout_var_03;
    uVar18 = extraout_var_07;
    if (0xffffffffffffffef < uVar9) {
LAB_003890f8:
      auVar6._4_4_ = uVar16;
      auVar6._0_4_ = uVar15;
      auVar6._8_4_ = uVar17;
      auVar6._12_4_ = uVar18;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar6,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),param_7,
                 CONCAT44(uVar24,uVar23),&local_98,uVar9,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    }
    if (uVar9 < 0x17) {
      pvVar11 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar28._8_4_ << 1));
      if (uVar9 != 0) goto LAB_00388d48;
    }
    else {
      uVar12 = uVar9 + 0x10 & 0xfffffffffffffff0;
      auVar7._4_4_ = extraout_var;
      auVar7._0_4_ = extraout_s0;
      auVar7._8_4_ = extraout_var_03;
      auVar7._12_4_ = extraout_var_07;
      pvVar11 = operator_new(auVar7,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),param_7,
                             CONCAT44(uVar24,uVar23),uVar12,uVar9,param_11,param_12,param_13,
                             param_14,param_15,param_16);
      local_98 = uVar12 | 1;
      local_90 = uVar9;
      local_88 = pvVar11;
LAB_00388d48:
      memcpy(pvVar11,auVar28._0_8_,uVar9);
    }
    *(undefined1 *)((long)pvVar11 + uVar9) = 0;
    pvVar11 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar11 = local_88;
    }
                    /* try { // try from 00388d74 to 00388d8b has its CatchHandler @ 0038910c */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Invalid surface points.",pvVar11,param_13,param_14,param_15,param_16);
LAB_00388d8c:
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
LAB_00388d9c:
    fVar14 = 0.0;
    goto LAB_00388da4;
  }
  OVR::Guardian::GetSurfaceTypeAttributes
            (&local_98,param_1,param_2,param_3,param_4,param_5,param_6._0_8_,param_7,param_8._0_8_,
             (int)param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  switch(local_98._4_4_) {
  case 0:
    if (param_1._0_4_ != 0.0) {
      fVar14 = (float)*(undefined8 *)(*param_9 + 0xc);
      fVar13 = (float)*(undefined8 *)*param_9;
      uVar20 = NEON_fmov(0x3e800000,4);
      fVar14 = (fVar13 + 0.0 + fVar13 + fVar14 + fVar14 + 0.0) * (float)uVar20;
      goto LAB_00388da4;
    }
    goto LAB_00388d9c;
  case 1:
    fVar14 = (float)*(undefined8 *)*param_9 + (float)*(undefined8 *)(*param_9 + 0xc);
    break;
  case 2:
    puVar8 = (undefined8 *)*param_9;
    if ((ulong)((param_9[1] - (long)puVar8 >> 2) * -0x5555555555555555) < 4) {
      local_a8 = 
      "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
      ;
      uStack_a0 = 0x95;
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_4_ = extraout_var_04;
      auVar4._12_4_ = extraout_var_08;
      auVar28 = FUN_002e2f90(auVar4,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),param_7,
                             CONCAT44(uVar24,uVar23),(long *)&local_a8,extraout_x1,param_11,param_12
                             ,param_13,param_14,param_15,param_16);
      uVar9 = auVar28._8_8_;
      uVar15 = extraout_s0_01;
      uVar16 = extraout_var_01;
      uVar17 = extraout_var_05;
      uVar18 = extraout_var_09;
      if (0xffffffffffffffef < uVar9) goto LAB_003890f8;
      if (uVar9 < 0x17) {
        pvVar11 = (void *)((ulong)&local_98 | 1);
        local_98 = CONCAT71(local_98._1_7_,(char)(auVar28._8_4_ << 1));
        if (uVar9 != 0) goto LAB_003890b0;
      }
      else {
        uVar12 = uVar9 + 0x10 & 0xfffffffffffffff0;
        auVar5._4_4_ = extraout_var_01;
        auVar5._0_4_ = extraout_s0_01;
        auVar5._8_4_ = extraout_var_05;
        auVar5._12_4_ = extraout_var_09;
        pvVar11 = operator_new(auVar5,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),
                               param_7,CONCAT44(uVar24,uVar23),uVar12,uVar9,param_11,param_12,
                               param_13,param_14,param_15,param_16);
        local_98 = uVar12 | 1;
        local_90 = uVar9;
        local_88 = pvVar11;
LAB_003890b0:
        memcpy(pvVar11,auVar28._0_8_,uVar9);
      }
      *(undefined1 *)((long)pvVar11 + uVar9) = 0;
      pvVar11 = (void *)((ulong)&local_98 | 1);
      if ((local_98 & 1) != 0) {
        pvVar11 = local_88;
      }
                    /* try { // try from 003890dc to 003890f3 has its CatchHandler @ 00389104 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                   "[%s] Invalid surface points.",pvVar11,param_13,param_14,param_15,param_16);
      goto LAB_00388d8c;
    }
    fVar14 = (float)*puVar8 + (float)*(undefined8 *)((long)puVar8 + 0x24);
    break;
  case 3:
    lVar10 = param_9[1] - *param_9;
    uVar9 = (lVar10 >> 2) * -0x5555555555555555;
    if (lVar10 == 0) {
      fVar14 = 0.0;
    }
    else {
      uVar12 = 0;
      lVar10 = *param_9 + 8;
      fVar14 = 0.0;
      do {
        puVar8 = (undefined8 *)(lVar10 + -8);
        lVar10 = lVar10 + 0xc;
        uVar12 = uVar12 + 1;
        fVar14 = fVar14 + (float)*puVar8;
      } while (uVar12 < uVar9);
    }
    fVar14 = fVar14 * (1.0 / (float)uVar9);
    goto LAB_00388da4;
  case 4:
    puVar8 = (undefined8 *)*param_9;
    fVar13 = (float)*puVar8;
    fVar14 = (float)((ulong)*puVar8 >> 0x20);
    fVar19 = *(float *)(puVar8 + 1);
    fVar27 = *(float *)((long)puVar8 + 0xc);
    uVar20 = puVar8[2];
    fVar25 = (float)uVar20 - fVar14;
    fVar26 = (float)((ulong)uVar20 >> 0x20) - fVar19;
    auVar3._4_4_ = fVar19;
    auVar3._0_4_ = fVar14;
    auVar3._8_4_ = fVar14;
    auVar3._12_4_ = fVar14;
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_98,auVar3,(ulong)(uint)fVar19,uVar20,param_4,param_5,CONCAT44(uVar22,uVar21),
               param_7,CONCAT44(uVar24,uVar23),(int)param_10,extraout_x1,param_11,param_12,param_13,
               param_14,param_15,param_16);
    fVar19 = SQRT((fVar27 - fVar13) + (fVar27 - fVar13) * fVar25 * fVar25 + fVar26 * fVar26);
    fVar14 = 1.0 / fVar19;
    if (fVar19 == 0.0) {
      fVar14 = fVar19;
    }
    local_6c = (fVar25 * fVar14 * 0.0 + fVar26 * fVar14) * local_6c;
    uVar20 = NEON_fmov(0x3e800000,4);
    fVar14 = (fVar13 + local_6c + fVar13 + fVar27 + fVar27 + local_6c) * (float)uVar20;
    goto LAB_00388da4;
  default:
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar28._4_4_ = extraout_var_00;
    auVar28._0_4_ = extraout_s0_00;
    auVar28._8_4_ = extraout_var_04;
    auVar28._12_4_ = extraout_var_08;
    auVar28 = FUN_002e2f90(auVar28,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),param_7,
                           CONCAT44(uVar24,uVar23),(long *)&local_a8,extraout_x1,param_11,param_12,
                           param_13,param_14,param_15,param_16);
    uVar9 = auVar28._8_8_;
    uVar15 = extraout_s0_02;
    uVar16 = extraout_var_02;
    uVar17 = extraout_var_06;
    uVar18 = extraout_var_10;
    if (0xffffffffffffffef < uVar9) goto LAB_003890f8;
    if (uVar9 < 0x17) {
      pvVar11 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar28._8_4_ << 1));
      if (uVar9 != 0) goto LAB_00389028;
    }
    else {
      uVar12 = uVar9 + 0x10 & 0xfffffffffffffff0;
      auVar2._4_4_ = extraout_var_02;
      auVar2._0_4_ = extraout_s0_02;
      auVar2._8_4_ = extraout_var_06;
      auVar2._12_4_ = extraout_var_10;
      pvVar11 = operator_new(auVar2,param_2,param_3,param_4,param_5,CONCAT44(uVar22,uVar21),param_7,
                             CONCAT44(uVar24,uVar23),uVar12,uVar9,param_11,param_12,param_13,
                             param_14,param_15,param_16);
      local_98 = uVar12 | 1;
      local_90 = uVar9;
      local_88 = pvVar11;
LAB_00389028:
      memcpy(pvVar11,auVar28._0_8_,uVar9);
    }
    *(undefined1 *)((long)pvVar11 + uVar9) = 0;
    pvVar11 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar11 = local_88;
    }
                    /* try { // try from 00389054 to 0038906b has its CatchHandler @ 00389108 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Mesh type not valid.",pvVar11,param_13,param_14,param_15,param_16);
    goto LAB_00388d8c;
  }
  fVar14 = fVar14 * 0.5;
LAB_00388da4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar14);
}


// ==== 00389128  FUN_00389128  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00389128(undefined1 param_1 [16],float param_2,float param_3,float *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  float afStack_78 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002cec8c(afStack_78,param_4);
  uStack_88 = _UNK_0020f618;
  local_90 = _DAT_0020f610;
  fVar2 = FUN_0036acc4(afStack_78,(float *)&local_90);
  uStack_88 = _UNK_0020f238;
  local_90 = _DAT_0020f230;
  fVar4 = param_2;
  fVar5 = param_3;
  fVar3 = FUN_0036acc4(afStack_78,(float *)&local_90);
  fVar6 = SQRT(param_3 + param_3 * (fVar2 + fVar2 * param_2 * param_2));
  fVar8 = SQRT(fVar5 + fVar5 * (fVar3 + fVar3 * fVar4 * fVar4));
  fVar7 = 1.0 / fVar6;
  if (fVar6 == 0.0) {
    fVar7 = fVar6;
  }
  fVar6 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar6 = fVar8;
  }
  fVar4 = param_2 + fVar7 * fVar4 * fVar6;
  fVar2 = fVar2 + fVar7 * fVar3 * fVar6;
  fVar5 = param_3 + fVar7 * fVar5 * fVar6;
  fVar5 = SQRT(fVar5 + fVar5 * (fVar2 + fVar2 * fVar4 * fVar4));
  fVar4 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar4 = fVar5;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return fVar2 * fVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038923c  src_GuardianSurfaceHelper__0038923c  size=624

uint src_GuardianSurfaceHelper__0038923c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined8 param_8,long param_9,long *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  uint uVar13;
  void *pvVar14;
  ulong uVar15;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float local_108;
  float fStack_104;
  float local_100;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  void *local_b8;
  float local_9c;
  long local_88;
  
  uVar29 = param_7._0_4_;
  uVar30 = param_7._4_4_;
  uVar27 = param_6._0_4_;
  uVar28 = param_6._4_4_;
  uVar24 = param_5._0_4_;
  uVar26 = param_5._4_4_;
  uVar22 = param_4._0_4_;
  uVar23 = param_4._4_4_;
  uVar20 = param_3._0_4_;
  uVar21 = param_3._4_4_;
  uVar16 = param_2._0_4_;
  uVar19 = param_2._4_4_;
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_d0 = *(undefined4 *)(param_9 + 0x18);
  local_d8 = *(undefined8 *)(param_9 + 0x10);
  puVar1 = (undefined8 *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)puVar1 >> 2) * -0x5555555555555555)) {
    fVar2 = *(float *)(puVar1 + 1);
    pcVar12 = (char *)*puVar1;
    uVar13 = 1;
    local_e0 = CONCAT44(local_e0._4_4_,fVar2);
    fVar3 = *(float *)((long)puVar1 + 0x14);
    uVar11 = *(undefined8 *)((long)puVar1 + 0xc);
    local_e8._0_4_ = SUB84(pcVar12,0);
    fVar8 = (float)local_e8;
    local_e8._4_4_ = (float)((ulong)pcVar12 >> 0x20);
    fVar9 = local_e8._4_4_;
    local_f8._0_4_ = (float)uVar11;
    fVar6 = (float)local_f8;
    local_f8._4_4_ = (float)((ulong)uVar11 >> 0x20);
    fVar7 = local_f8._4_4_;
    fVar32 = (float)local_f8 - (float)local_e8;
    fVar33 = local_f8._4_4_ - local_e8._4_4_;
    fVar31 = fVar3 - fVar2;
    auVar34 = ZEXT416((uint)(float)local_e8);
    local_f8 = uVar11;
    local_f0 = fVar3;
    local_e8 = pcVar12;
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_c8,auVar34,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
               param_6._0_8_,param_7._0_8_,param_8,1,param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    fVar17 = SQRT(fVar31 + fVar31 * (fVar32 + fVar32 * fVar33 * fVar33));
    fVar18 = 1.0 / fVar17;
    if (fVar17 == 0.0) {
      fVar18 = fVar17;
    }
    fVar25 = fVar33 * fVar18 * 0.0;
    fVar33 = local_9c * (fVar31 * fVar18 + fVar25);
    fVar17 = local_9c * (fVar31 * fVar18 * 0.0 - fVar32 * fVar18 * 0.0);
    local_9c = local_9c * (-(fVar32 * fVar18) - fVar25);
    local_108 = fVar8 + fVar33;
    fStack_104 = fVar9 + fVar17;
    local_100 = fVar2 + local_9c;
    local_c8 = CONCAT44(fVar7 + fVar17,fVar6 + fVar33);
    local_c0 = CONCAT44(local_c0._4_4_,fVar3 + local_9c);
    uVar10 = FUN_00389ad0((float *)&local_d8,(float *)&local_e8,(float *)&local_f8,
                          (float *)&local_c8);
    if ((uVar10 & 1) == 0) {
      uVar11 = FUN_00389ad0((float *)&local_d8,(float *)&local_e8,&local_108,(float *)&local_c8);
      uVar13 = (uint)uVar11;
    }
    goto LAB_00389464;
  }
  local_e8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsInputSourceInXZBounds(OVR::Posef &, const std::vector<Vector3f> &)"
  ;
  local_e0 = 0x76;
  auVar34 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
                         param_6._0_8_,param_7._0_8_,param_8,&local_e8,param_10,param_11,param_12,
                         param_13,param_14,param_15,param_16);
  uVar10 = auVar34._8_8_;
  if (0xffffffffffffffef < uVar10) {
    auVar34._4_4_ = extraout_var;
    auVar34._0_4_ = extraout_s0;
    auVar34._8_8_ = extraout_var_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar34,CONCAT44(uVar19,uVar16),CONCAT44(uVar21,uVar20),CONCAT44(uVar23,uVar22),
               CONCAT44(uVar26,uVar24),CONCAT44(uVar28,uVar27),CONCAT44(uVar30,uVar29),param_8,
               &local_c8,uVar10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (uVar10 < 0x17) {
    pvVar14 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)(auVar34._8_4_ << 1));
    if (uVar10 != 0) goto LAB_0038940c;
  }
  else {
    uVar15 = uVar10 + 0x10 & 0xfffffffffffffff0;
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_00;
    pvVar14 = operator_new(auVar5,CONCAT44(uVar19,uVar16),CONCAT44(uVar21,uVar20),
                           CONCAT44(uVar23,uVar22),CONCAT44(uVar26,uVar24),CONCAT44(uVar28,uVar27),
                           CONCAT44(uVar30,uVar29),param_8,uVar15,uVar10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    local_c8 = uVar15 | 1;
    local_c0 = uVar10;
    local_b8 = pvVar14;
LAB_0038940c:
    memcpy(pvVar14,auVar34._0_8_,uVar10);
  }
  *(undefined1 *)((long)pvVar14 + uVar10) = 0;
  pvVar14 = (void *)((ulong)&local_c8 | 1);
  if ((local_c8 & 1) != 0) {
    pvVar14 = local_b8;
  }
                    /* try { // try from 00389438 to 0038944f has its CatchHandler @ 003894ac */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar14,param_13,param_14,param_15,param_16);
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  uVar13 = 0;
LAB_00389464:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return uVar13 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003894c8  FUN_003894c8  size=316

void FUN_003894c8(float param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],float *param_8,long *param_9,undefined8 param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,ulong param_16,undefined4 param_17)

{
  long lVar1;
  uint uVar2;
  undefined8 *this;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  long local_68;
  
  fVar7 = (float)param_7._0_8_;
  fVar6 = (float)param_6._0_8_;
  fVar5 = (float)param_5._0_8_;
  fVar3 = (float)param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fVar4 = (fVar3 - param_1) / (fVar7 + (fVar5 * 0.0 - fVar6) * 0.0);
  if (0.0 <= fVar4) {
    if (param_9[1] == *param_9) {
      fVar8 = ABS(fVar4);
      fVar5 = fVar5 + fVar8 * (float)param_2._0_8_;
      fVar6 = fVar6 + fVar8 * fVar3;
      fVar7 = fVar7 + fVar8 * (float)param_4._0_8_;
    }
    else {
      fVar8 = ABS(fVar4);
      fVar5 = fVar5 + fVar8 * (float)param_2._0_8_;
      fVar6 = fVar6 + fVar8 * fVar3;
      fVar7 = fVar7 + fVar8 * (float)param_4._0_8_;
      uStack_6c = param_17;
      local_80 = fVar5;
      fStack_7c = fVar6;
      fStack_78 = fVar7;
      uStack_74 = param_16;
      this = (undefined8 *)
             operator_new(ZEXT416((uint)param_16),param_2._0_8_,param_3._0_8_,param_4._0_8_,
                          param_5._0_8_,param_6._0_8_,param_7._0_8_,param_16 >> 0x20,0x18,param_9,
                          param_10,param_11,param_12,param_13,param_14,param_15);
      local_90 = this + 3;
      this[1] = CONCAT44((undefined4)uStack_74,fStack_78);
      *this = CONCAT44(fStack_7c,local_80);
      this[2] = CONCAT44(uStack_6c,uStack_74._4_4_);
      local_98 = this;
      puStack_88 = local_90;
      uVar2 = FUN_00386df0((long *)&local_98,param_9,1,(uint)param_10 & 1,param_8);
      operator_delete(this);
      if ((uVar2 & 1) != 0) {
        param_8[1] = param_1;
        goto LAB_003895c4;
      }
    }
    *param_8 = fVar5;
    param_8[1] = fVar6;
    param_8[2] = fVar7;
  }
LAB_003895c4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0.0 <= fVar4);
}


// ==== 00389604  src_GuardianSurfaceHelper__00389604  size=924

byte src_GuardianSurfaceHelper__00389604
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],undefined8 param_7
               ,undefined1 param_8 [16],long *param_9,long *param_10,float *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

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
  ulong uVar10;
  byte bVar11;
  float *pfVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  float *pfVar15;
  undefined8 *puVar16;
  ulong uVar17;
  float *pfVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar19;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar24;
  float fVar25;
  float fVar26;
  ulong uVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  ulong uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined8 local_90;
  float local_88;
  undefined4 local_80;
  float fStack_7c;
  float local_78;
  undefined8 local_70;
  float local_68;
  float *local_60;
  float *local_58;
  float *local_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  ulong uVar42;
  
  uVar43 = param_8._0_4_;
  uVar44 = param_8._4_4_;
  uVar35 = param_6._0_4_;
  uVar37 = param_6._4_4_;
  uVar39 = param_6._8_8_;
  uVar21 = param_4._0_4_;
  uVar29 = param_4._4_4_;
  uVar32 = param_4._8_4_;
  uVar33 = param_4._12_4_;
  uVar38 = param_2._0_4_;
  uVar45 = param_2._4_4_;
  uVar23 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_10[1] - *param_10 == 0x30) {
    local_60 = (float *)0x0;
    local_58 = (float *)0x0;
    local_50 = (float *)0x0;
                    /* try { // try from 0038964c to 00389653 has its CatchHandler @ 003899a4 */
    pfVar12 = param_11;
    FUN_002ce73c(param_1,param_2._0_8_,param_3,param_4._0_8_,param_5,param_6._0_8_,param_7,
                 param_8._0_8_,(long *)&local_60,(undefined8 *)(*param_10 + 0xc),param_11,param_12,
                 param_13,param_14,param_15,param_16);
    puVar13 = (ulong *)(*param_10 + 0x18);
    if (local_58 == local_50) {
                    /* try { // try from 003896a4 to 003896b7 has its CatchHandler @ 003899a4 */
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_04;
      FUN_002ce73c(auVar2,CONCAT44(uVar45,uVar38),param_3,CONCAT44(uVar29,uVar21),param_5,
                   CONCAT44(uVar37,uVar35),param_7,CONCAT44(uVar44,uVar43),(long *)&local_60,puVar13
                   ,pfVar12,param_12,param_13,param_14,param_15,param_16);
      uVar19 = extraout_s0_00;
      uVar20 = extraout_var_00;
      uVar22 = extraout_var_05;
    }
    else {
      uVar17 = *puVar13;
      local_58[2] = *(float *)(*param_10 + 0x20);
      *(ulong *)local_58 = uVar17;
      uVar19 = extraout_s0;
      uVar20 = extraout_var;
      uVar22 = extraout_var_04;
      local_58 = local_58 + 3;
    }
    auVar3._4_4_ = uVar20;
    auVar3._0_4_ = uVar19;
    auVar3._8_8_ = uVar22;
    auVar7._4_4_ = uVar45;
    auVar7._0_4_ = uVar38;
    auVar7._8_8_ = uVar23;
    auVar8._4_4_ = uVar29;
    auVar8._0_4_ = uVar21;
    auVar8._8_4_ = uVar32;
    auVar8._12_4_ = uVar33;
    auVar9._4_4_ = uVar37;
    auVar9._0_4_ = uVar35;
    auVar9._8_8_ = uVar39;
    bVar11 = src_GuardianSurfaceHelper__00387300
                       (auVar3,auVar7,param_3,auVar8,param_5,auVar9,param_7,CONCAT44(uVar44,uVar43),
                        param_11,(long *)&local_60,pfVar12,param_12,param_13,param_14,param_15,
                        param_16);
    pfVar15 = local_60 + 3;
    pfVar18 = (float *)*param_10;
    fVar28 = (float)*(ulong *)(local_60 + 4) - (float)*(undefined8 *)(local_60 + 1);
    fVar30 = (float)(*(ulong *)(local_60 + 4) >> 0x20) -
             (float)((ulong)*(undefined8 *)(local_60 + 1) >> 0x20);
    fVar26 = *pfVar15 - *local_60;
    fVar36 = SQRT(fVar26 + fVar26 * fVar28 * fVar28 + fVar30 * fVar30);
    fVar24 = (float)*(undefined8 *)(pfVar18 + 9) - (float)*(undefined8 *)(pfVar18 + 6);
    fVar25 = (float)((ulong)*(undefined8 *)(pfVar18 + 9) >> 0x20) -
             (float)((ulong)*(undefined8 *)(pfVar18 + 6) >> 0x20);
    fVar41 = 1.0 / fVar36;
    if (fVar36 == 0.0) {
      fVar41 = fVar36;
    }
    fVar28 = fVar28 * fVar41 * 0.0;
    fVar36 = fVar28 - fVar30 * fVar41;
    fVar30 = fVar30 * fVar41 * 0.0 - fVar26 * fVar41 * 0.0;
    fVar28 = fVar26 * fVar41 - fVar28;
    fVar26 = SQRT(fVar28 + fVar28 * (fVar36 * fVar36 + fVar30 * fVar30));
    fVar41 = 1.0 / fVar26;
    if (fVar26 == 0.0) {
      fVar41 = fVar26;
    }
    fVar26 = pfVar18[0xb] - pfVar18[8];
    if ((fVar24 * -fVar36 * fVar41 + fVar25 * -fVar30 * fVar41) - fVar41 * fVar28 * fVar26 < 0.0) {
      fVar41 = local_60[2];
      uVar17 = *(ulong *)local_60;
      bVar11 = 1;
      local_60[2] = local_60[5];
      *(ulong *)local_60 = *(ulong *)pfVar15;
      local_60[5] = fVar41;
      *(ulong *)pfVar15 = uVar17;
      pfVar18 = (float *)*param_10;
      fVar24 = (float)*(undefined8 *)(pfVar18 + 9) - (float)*(undefined8 *)(pfVar18 + 6);
      fVar25 = (float)((ulong)*(undefined8 *)(pfVar18 + 9) >> 0x20) -
               (float)((ulong)*(undefined8 *)(pfVar18 + 6) >> 0x20);
      fVar26 = pfVar18[0xb] - pfVar18[8];
    }
    fVar30 = pfVar18[1];
    fVar40 = pfVar18[4];
    uVar17 = *(ulong *)local_60;
    local_78 = local_60[2];
    fVar36 = fVar40 - fVar30;
    fVar41 = SQRT(fVar26 + fVar26 * (fVar24 * fVar24 + fVar25 * fVar25));
    uVar42 = (ulong)(uint)fVar41;
    local_70 = *(undefined8 *)(local_60 + 3);
    local_68 = local_60[5];
    local_48._0_4_ = (undefined4)uVar17;
    uVar38 = 0;
    local_48._4_4_ = (float)(uVar17 >> 0x20);
    uVar45 = 0;
    fVar28 = 1.0 / fVar41;
    if (fVar41 == 0.0) {
      fVar28 = fVar41;
    }
    fVar24 = fVar24 * fVar28;
    fVar25 = fVar25 * fVar28;
    uVar21 = 0;
    uVar23 = 0;
    fStack_7c = local_48._4_4_ -
                SQRT((pfVar18[5] - pfVar18[2]) +
                     (pfVar18[5] - pfVar18[2]) *
                     (fVar36 + fVar36 * (pfVar18[3] - *pfVar18) * (pfVar18[3] - *pfVar18)));
    uVar27 = (ulong)(uint)fStack_7c;
    uVar34 = (ulong)(uint)local_68;
    local_80 = (undefined4)local_48;
    fVar36 = (float)local_70 + fVar24 * fVar41;
    fVar31 = (float)((ulong)local_70 >> 0x20) + fVar25 * fVar41;
    fVar41 = fVar41 + fVar26 * fVar28 * local_68;
    local_90 = CONCAT44(fVar31,fVar36);
    puVar16 = (undefined8 *)*param_9;
    param_9[1] = (long)puVar16;
    uVar29 = (undefined4)local_48;
    fVar26 = local_48._4_4_;
    local_88 = fVar41;
    local_48 = uVar17;
    local_40 = local_78;
    if (puVar16 == (undefined8 *)param_9[2]) {
                    /* try { // try from 003898ac to 0038995f has its CatchHandler @ 003899a0 */
      uVar10 = (ulong)(uint)local_48._4_4_;
      FUN_002ce73c(ZEXT416((uint)fVar41),CONCAT44(fVar25,fVar24),uVar27,CONCAT44(fVar31,fVar36),
                   uVar34,uVar17 & 0xffffffff,uVar42,uVar10,param_9,(undefined8 *)&local_80,pfVar12,
                   param_12,param_13,param_14,param_15,param_16);
      puVar13 = (ulong *)param_9[1];
      fVar41 = extraout_s0_01;
      uVar21 = extraout_var_01;
      uVar23 = extraout_var_06;
    }
    else {
      puVar13 = (ulong *)((long)puVar16 + 0xc);
      *(float *)(puVar16 + 1) = local_78;
      *puVar16 = CONCAT44(fStack_7c,(undefined4)local_48);
      param_9[1] = (long)puVar13;
    }
    if (puVar13 == (ulong *)param_9[2]) {
      auVar4._4_4_ = uVar21;
      auVar4._0_4_ = fVar41;
      auVar4._8_8_ = uVar23;
      FUN_002ce73c(auVar4,CONCAT44(fVar25,fVar24),uVar27,CONCAT44(fVar31,fVar36),uVar34,
                   CONCAT44(uVar38,uVar29),uVar42,CONCAT44(uVar45,fVar26),param_9,&local_48,pfVar12,
                   param_12,param_13,param_14,param_15,param_16);
      puVar16 = (undefined8 *)param_9[1];
      fVar41 = extraout_s0_02;
      uVar21 = extraout_var_02;
      uVar23 = extraout_var_07;
    }
    else {
      puVar16 = (undefined8 *)((long)puVar13 + 0xc);
      *(float *)(puVar13 + 1) = local_40;
      *puVar13 = local_48;
      param_9[1] = (long)puVar16;
    }
    if (puVar16 == (undefined8 *)param_9[2]) {
      auVar5._4_4_ = uVar21;
      auVar5._0_4_ = fVar41;
      auVar5._8_8_ = uVar23;
      FUN_002ce73c(auVar5,CONCAT44(fVar25,fVar24),uVar27,CONCAT44(fVar31,fVar36),uVar34,
                   CONCAT44(uVar38,uVar29),uVar42,CONCAT44(uVar45,fVar26),param_9,&local_70,pfVar12,
                   param_12,param_13,param_14,param_15,param_16);
      puVar14 = (undefined8 *)param_9[1];
      fVar41 = extraout_s0_03;
      uVar21 = extraout_var_03;
      uVar23 = extraout_var_08;
    }
    else {
      puVar14 = (undefined8 *)((long)puVar16 + 0xc);
      *(float *)(puVar16 + 1) = local_68;
      *puVar16 = local_70;
      param_9[1] = (long)puVar14;
    }
    if (puVar14 == (undefined8 *)param_9[2]) {
      auVar6._4_4_ = uVar21;
      auVar6._0_4_ = fVar41;
      auVar6._8_8_ = uVar23;
      FUN_002ce73c(auVar6,CONCAT44(fVar25,fVar24),uVar27,CONCAT44(fVar31,fVar36),uVar34,
                   CONCAT44(uVar38,uVar29),uVar42,CONCAT44(uVar45,fVar26),param_9,&local_90,pfVar12,
                   param_12,param_13,param_14,param_15,param_16);
    }
    else {
      *(float *)(puVar14 + 1) = local_88;
      *puVar14 = local_90;
      param_9[1] = (long)puVar14 + 0xc;
    }
    bVar11 = bVar11 | fVar40 < fVar30;
    if (local_60 != (float *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper] Error : Wrong input vector size",param_12,param_13,
                 param_14,param_15,param_16);
    bVar11 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar11 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003899c0  src_GuardianSurfaceHelper__003899c0  size=272

float src_GuardianSurfaceHelper__003899c0
                (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = *param_1;
  if (param_1[1] - lVar1 == 0x30) {
    fVar4 = *(float *)(lVar1 + 0x1c);
    fVar5 = *(float *)(lVar1 + 0x20);
    fVar6 = *(float *)(lVar1 + 0x18);
    fVar3 = fVar4 - *(float *)(lVar1 + 0x10);
    fVar2 = fVar6 - *(float *)(lVar1 + 0xc);
    fVar7 = fVar5 - *(float *)(lVar1 + 0x14);
    fVar8 = SQRT(fVar7 + fVar7 * (fVar2 + fVar2 * fVar3 * fVar3));
    fVar9 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar9 = fVar8;
    }
    fVar2 = fVar2 * fVar9;
    fVar7 = fVar7 * fVar9;
    fVar3 = fVar3 * fVar9 * 0.0;
    fVar9 = fVar7 * 0.0 - fVar2 * 0.0;
    fVar8 = fVar3 - fVar7;
    fVar3 = fVar2 - fVar3;
    fVar10 = SQRT(fVar3 + fVar3 * (fVar8 + fVar8 * fVar9 * fVar9));
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    fVar7 = fVar9 * (-(fVar7 * 0.0) - -(fVar2 * 0.0));
    fVar2 = (*(float *)(lVar1 + 0x2c) - fVar5) +
            fVar9 * -fVar3 *
            ((*(float *)(lVar1 + 0x24) - fVar6) +
            fVar9 * -fVar8 * (*(float *)(lVar1 + 0x28) - fVar4) * fVar7);
    *(float *)(lVar1 + 0x24) = fVar9 * -fVar8 + fVar2 * fVar6;
    *(float *)(lVar1 + 0x28) = fVar7 + fVar2 * fVar4;
    *(float *)(lVar1 + 0x2c) = fVar9 * -fVar3 + fVar2 * fVar5;
    return ABS(fVar2);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[GuardianSurfaceHelper] Error : Wrong input vector size",param_4,param_5,param_6,
               param_7,param_8);
  return 0.0;
}


// ==== 00389ad0  FUN_00389ad0  size=116

undefined8 FUN_00389ad0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = FUN_00389b44(param_1,param_2,(undefined8 *)param_3,(undefined8 *)param_4);
  if (((bVar1) &&
      (bVar1 = FUN_00389b44(param_1,param_3,(undefined8 *)param_2,(undefined8 *)param_4), bVar1)) &&
     (bVar1 = FUN_00389b44(param_1,param_4,(undefined8 *)param_2,(undefined8 *)param_3), bVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00389b44  FUN_00389b44  size=148

bool FUN_00389b44(float *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = *(float *)(param_3 + 1);
  fVar7 = (float)((ulong)*param_3 >> 0x20);
  fVar3 = (float)*param_3;
  fVar1 = (float)*param_4 - fVar3;
  fVar2 = (float)((ulong)*param_4 >> 0x20) - fVar7;
  fVar5 = (float)*(undefined8 *)(param_1 + 1) - fVar7;
  fVar6 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20) - fVar4;
  fVar7 = (float)*(undefined8 *)(param_2 + 1) - fVar7;
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20) - fVar4;
  fVar4 = *(float *)(param_4 + 1) - fVar4;
  return 0.0 <= (-(fVar2 * (*param_1 - fVar3)) + fVar5 * fVar1) *
                (-(fVar2 * (*param_2 - fVar3)) + fVar7 * fVar1) +
                (fVar4 * (*param_1 - fVar3) - fVar1 * fVar6) +
                (fVar4 * (*param_2 - fVar3) - fVar1 * fVar8) *
                (-(fVar4 * fVar5) + fVar6 * fVar2) * (-(fVar4 * fVar7) + fVar8 * fVar2);
}


// ==== 00389bd8  FUN_00389bd8  size=80

float FUN_00389bd8(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_4 - param_1;
  fVar3 = SQRT((param_6 - param_3) +
               (param_6 - param_3) * (fVar1 + fVar1 * (param_5 - param_2) * (param_5 - param_2)));
  fVar2 = 1.0 / fVar3;
  if (fVar3 == 0.0) {
    fVar2 = fVar3;
  }
  return fVar1 * fVar2 + DAT_00233528 * param_1;
}


// ==== 0038bbf0  FUN_0038bbf0  size=800

void FUN_0038bbf0(void **param_1,long *param_2,long *param_3,float *param_4,float *param_5,
                 float *param_6,int *param_7,undefined8 param_8)

{
  long lVar1;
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
  uint uVar13;
  undefined8 *this;
  undefined8 extraout_x1;
  long *plVar14;
  float *pfVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  float *pfVar19;
  undefined8 uVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar25;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined4 in_s5;
  undefined4 in_register_000050a4;
  undefined8 uVar36;
  undefined8 in_d6;
  undefined8 uVar37;
  undefined4 in_s7;
  undefined4 in_register_000050e4;
  undefined4 uVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *puStack_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  float *local_e0 [3];
  undefined8 local_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  float local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  long local_98;
  float fVar38;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  pfVar21 = (float *)*param_2;
  fVar22 = *param_5;
  fVar44 = param_5[1];
  fVar47 = param_5[2];
  fVar28 = pfVar21[3];
  fVar32 = *pfVar21;
  uVar30 = *(undefined8 *)(pfVar21 + 4);
  fVar23 = pfVar21[0xc];
  uVar37 = *(undefined8 *)(pfVar21 + 1);
  fVar38 = (float)((ulong)uVar37 >> 0x20);
  uVar34 = *(undefined8 *)(pfVar21 + 0xd);
  fVar29 = pfVar21[6];
  pfVar15 = pfVar21 + (long)*(int *)*param_3 * 3;
  fVar48 = *param_4;
  fVar42 = param_4[1];
  fVar41 = param_4[2];
  uVar31 = *(undefined8 *)(pfVar21 + 7);
  fVar43 = *pfVar15;
  fVar46 = pfVar15[1];
  fVar45 = pfVar15[2];
  fVar24 = (float)uVar37 - (float)uVar34;
  fVar25 = fVar38 - (float)((ulong)uVar34 >> 0x20);
  auVar3._4_4_ = fVar25;
  auVar3._0_4_ = fVar24;
  plVar14 = param_3;
  pfVar15 = param_4;
  pfVar21 = param_6;
  piVar16 = param_7;
  auVar3._8_8_ = 0;
  FUN_002ce240(auVar3,uVar34,uVar31,(ulong)(uint)fVar32,uVar37,CONCAT44(in_register_000050a4,in_s5),
               in_d6,CONCAT44(in_register_000050e4,in_s7),local_e0,param_2,param_3,param_4,param_5,
               param_6,param_7,param_8);
  lVar18 = *param_3;
  if (param_3[1] != lVar18) {
    fVar22 = (fVar47 - fVar45) + fVar41 * ((fVar22 - fVar43) + fVar48 * (fVar44 - fVar46) * fVar42);
    uVar17 = 0;
    do {
      lVar1 = uVar17 * 4;
      fVar41 = param_4[2];
      uVar17 = uVar17 + 1;
      pfVar19 = local_e0[0] + (long)*(int *)(lVar18 + lVar1) * 3;
      *(ulong *)pfVar19 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
                    (float)((ulong)*(undefined8 *)param_4 >> 0x20) * fVar22,
                    (float)*(undefined8 *)pfVar19 + (float)*(undefined8 *)param_4 * fVar22);
      pfVar19[2] = fVar22 + fVar41 * pfVar19[2];
      lVar18 = *param_3;
    } while (uVar17 < (ulong)(param_3[1] - lVar18 >> 2));
  }
  fVar22 = local_e0[0][3];
  fVar43 = (float)*(undefined8 *)(local_e0[0] + 1);
  fVar44 = (float)((ulong)*(undefined8 *)(local_e0[0] + 1) >> 0x20);
  fVar41 = (float)*(undefined8 *)(local_e0[0] + 4);
  fVar42 = (float)((ulong)*(undefined8 *)(local_e0[0] + 4) >> 0x20);
  fVar45 = local_e0[0][6];
  uVar33 = 0;
  uVar34 = 0;
  if (0.0 < (fVar32 - fVar23) +
            (*local_e0[0] - local_e0[0][0xc]) *
            fVar24 * (fVar43 - (float)*(undefined8 *)(local_e0[0] + 0xd)) +
            fVar25 * (fVar44 - (float)((ulong)*(undefined8 *)(local_e0[0] + 0xd) >> 0x20))) {
    uVar39 = 0;
    uVar40 = 0;
    fVar23 = (float)uVar30;
    fVar25 = fVar23 - (float)uVar37;
    fVar24 = (float)((ulong)uVar30 >> 0x20);
    fVar38 = fVar24 - fVar38;
    uVar37 = CONCAT44(fVar38,fVar25);
    if (0.0 < (fVar28 - fVar32) + (fVar22 - *local_e0[0]) * fVar25 * (fVar41 - fVar43) +
              fVar38 * (fVar42 - fVar44)) {
      uVar30 = *(undefined8 *)(local_e0[0] + 7);
      fVar23 = (float)uVar31 - fVar23;
      fVar24 = (float)((ulong)uVar31 >> 0x20) - fVar24;
      uVar36 = 0;
      fVar29 = fVar29 - fVar28;
      uVar35 = 0;
      uVar31 = 0;
      fVar25 = fVar24 * ((float)((ulong)uVar30 >> 0x20) - fVar42);
      fVar22 = fVar29 + (fVar45 - fVar22) * fVar23 * ((float)uVar30 - fVar41) + fVar25;
      if (0.0 < fVar22) {
        local_f8 = (void *)0x0;
        local_f0 = (void *)0x0;
        local_e8 = 0;
        fStack_c0 = local_e0[0][0xe];
        local_c8 = *(undefined8 *)(local_e0[0] + 0xc);
        fStack_b4 = local_e0[0][2];
        uStack_bc = (undefined4)*(undefined8 *)local_e0[0];
        uStack_b8 = (undefined4)((ulong)*(undefined8 *)local_e0[0] >> 0x20);
        local_a8 = local_e0[0][5];
        uStack_b0 = *(undefined8 *)(local_e0[0] + 3);
        fStack_9c = local_e0[0][8];
        uVar20 = *(undefined8 *)(local_e0[0] + 6);
        uStack_a4 = (undefined4)uVar20;
        uStack_a0 = (undefined4)((ulong)uVar20 >> 0x20);
                    /* try { // try from 0038be3c to 0038be43 has its CatchHandler @ 0038bf24 */
        this = (undefined8 *)
               operator_new(ZEXT416((uint)fVar22),(ulong)(uint)fVar25,uVar30,(ulong)(uint)fVar45,
                            (ulong)(uint)fVar29,CONCAT44(fVar24,fVar23),uVar37,(ulong)(uint)fVar28,
                            0x30,extraout_x1,plVar14,pfVar15,param_5,pfVar21,piVar16,param_8);
        auVar12._4_4_ = uStack_a4;
        auVar12._0_4_ = local_a8;
        auVar12._8_4_ = uStack_a0;
        auVar12._12_4_ = fStack_9c;
        auVar11._8_4_ = fStack_c0;
        auVar11._0_8_ = local_c8;
        auVar11._12_4_ = uStack_bc;
        uVar26 = (undefined4)local_c8;
        uVar27 = (undefined4)((ulong)local_c8 >> 0x20);
        uVar30 = CONCAT44(fStack_b4,uStack_b8);
        local_108 = this + 6;
        this[3] = uStack_b0;
        this[2] = uVar30;
        this[5] = CONCAT44(fStack_9c,uStack_a0);
        this[4] = CONCAT44(uStack_a4,local_a8);
        this[1] = CONCAT44(uStack_bc,fStack_c0);
        *this = local_c8;
                    /* try { // try from 0038be68 to 0038be77 has its CatchHandler @ 0038bf10 */
        auVar6._4_4_ = uVar33;
        auVar6._0_4_ = fVar45;
        auVar6._8_8_ = uVar34;
        auVar8._4_4_ = fVar24;
        auVar8._0_4_ = fVar23;
        auVar8._8_8_ = uVar36;
        auVar10._4_4_ = uVar39;
        auVar10._0_4_ = fVar28;
        auVar10._8_8_ = uVar40;
        local_110 = this;
        puStack_100 = local_108;
        src_GuardianSurfaceHelper__00389604
                  (auVar12,auVar11,uVar30,auVar6,CONCAT44(uVar35,fVar29),auVar8,uVar37,auVar10,
                   (long *)&local_f8,(long *)&local_110,param_6,pfVar15,param_5,pfVar21,piVar16,
                   param_8);
        local_108 = this;
        operator_delete(this);
                    /* try { // try from 0038be88 to 0038beaf has its CatchHandler @ 0038bf28 */
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_01;
        auVar7._4_4_ = uVar35;
        auVar7._0_4_ = fVar29;
        auVar7._8_8_ = uVar31;
        auVar9._4_4_ = fVar24;
        auVar9._0_4_ = fVar23;
        auVar9._8_8_ = uVar36;
        uVar13 = src_GuardianSurfaceHelper__0038701c
                           (auVar4,CONCAT44(uVar27,uVar26),uVar30,CONCAT44(uVar33,fVar45),auVar7,
                            auVar9,uVar37,CONCAT44(uVar39,fVar28),*param_7,(long *)&local_f8,param_6
                            ,pfVar15,param_5,pfVar21,piVar16,param_8);
        if (&local_f8 != param_1 && ((uVar13 ^ 0xffffffff) & 1) == 0) {
          auVar5._4_4_ = extraout_var_00;
          auVar5._0_4_ = extraout_s0_00;
          auVar5._8_8_ = extraout_var_02;
          FUN_002fb4e8(auVar5,CONCAT44(uVar27,uVar26),uVar30,CONCAT44(uVar33,fVar45),
                       CONCAT44(uVar35,fVar29),CONCAT44(fVar24,fVar23),uVar37,
                       CONCAT44(uVar39,fVar28),(long *)param_1,local_f8,local_f0,pfVar15,param_5,
                       pfVar21,piVar16,param_8);
        }
        if (local_f8 != (void *)0x0) {
          local_f0 = local_f8;
          operator_delete(local_f8);
        }
        if (local_e0[0] == (float *)0x0) goto LAB_0038bed0;
      }
    }
  }
  operator_delete(local_e0[0]);
LAB_0038bed0:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038bf54  FUN_0038bf54  size=380

void FUN_0038bf54(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],
                 undefined8 param_7,undefined1 param_8 [16],long *param_9,long *param_10,
                 undefined8 *param_11,undefined8 *param_12,float *param_13,float *param_14,
                 undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  uVar26 = param_8._8_8_;
  uVar25 = param_8._0_8_;
  fVar22 = param_6._0_4_;
  uVar23 = param_6._4_4_;
  uVar24 = param_6._8_8_;
  fVar19 = param_4._0_4_;
  uVar20 = param_4._4_4_;
  uVar21 = param_4._8_8_;
  fVar13 = param_1._0_4_;
  uVar14 = param_1._4_4_;
  uVar15 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar8 = (undefined8 *)*param_10;
  fVar17 = param_2._0_4_;
  fVar16 = param_2._4_4_;
  if ((undefined8 *)param_10[1] != puVar8) {
    lVar9 = 0;
    pfVar10 = (float *)((long)puVar8 + (long)*(int *)*param_11 * 0xc);
    uVar11 = 1;
    uVar14 = 0;
    uVar15 = 0;
    uVar18 = *param_12;
    fVar19 = *(float *)(param_12 + 1);
    fVar13 = (param_13[2] - pfVar10[2]) +
             fVar19 * ((param_13[1] - pfVar10[1]) * (float)((ulong)uVar18 >> 0x20) +
                      (*param_13 - *pfVar10) * (float)uVar18);
    while( true ) {
      uVar21 = 0;
      uVar20 = 0;
      puVar8 = (undefined8 *)((long)puVar8 + lVar9);
      fVar22 = *(float *)(puVar8 + 1);
      uVar23 = 0;
      uVar24 = 0;
      fVar16 = (float)((ulong)uVar18 >> 0x20);
      param_5 = CONCAT44((float)((ulong)*puVar8 >> 0x20) + fVar16 * fVar13,
                         (float)*puVar8 + (float)uVar18 * fVar13);
      fVar17 = fVar13 + fVar19 * fVar22;
      param_3 = CONCAT44(fVar16,fVar17);
      *puVar8 = param_5;
      *(float *)(puVar8 + 1) = fVar17;
      puVar8 = (undefined8 *)*param_10;
      uVar12 = (param_10[1] - (long)puVar8 >> 2) * -0x5555555555555555;
      fVar17 = fVar13;
      fVar16 = fVar13;
      if (uVar12 < uVar11 || uVar12 - uVar11 == 0) break;
      uVar18 = *param_12;
      fVar19 = *(float *)(param_12 + 1);
      lVar9 = lVar9 + 0xc;
      uVar11 = uVar11 + 1;
    }
  }
  uStack_60 = *(undefined4 *)(puVar8 + 7);
  local_68 = puVar8[6];
  uStack_54 = *(undefined4 *)(puVar8 + 1);
  uStack_5c = (undefined4)*puVar8;
  uStack_58 = (undefined4)((ulong)*puVar8 >> 0x20);
  local_48 = *(undefined4 *)((long)puVar8 + 0x14);
  uStack_50 = *(undefined8 *)((long)puVar8 + 0xc);
  uStack_3c = *(undefined4 *)(puVar8 + 4);
  uStack_44 = (undefined4)puVar8[3];
  uStack_40 = (undefined4)((ulong)puVar8[3] >> 0x20);
  auVar2._4_4_ = uVar14;
  auVar2._0_4_ = fVar13;
  pfVar10 = param_14;
  auVar2._8_8_ = uVar15;
  puVar8 = (undefined8 *)
           operator_new(auVar2,CONCAT44(fVar16,fVar17),param_3,CONCAT44(uVar20,fVar19),param_5,
                        CONCAT44(uVar23,fVar22),param_7,uVar25,0x30,param_10,param_11,param_12,
                        param_13,param_14,param_15,param_16);
  auVar7._4_4_ = uStack_44;
  auVar7._0_4_ = local_48;
  auVar7._8_4_ = uStack_40;
  auVar7._12_4_ = uStack_3c;
  auVar6._8_4_ = uStack_60;
  auVar6._0_8_ = local_68;
  auVar6._12_4_ = uStack_5c;
  local_78 = puVar8 + 6;
  puVar8[3] = uStack_50;
  puVar8[2] = CONCAT44(uStack_54,uStack_58);
  puVar8[5] = CONCAT44(uStack_3c,uStack_40);
  puVar8[4] = CONCAT44(uStack_44,local_48);
  puVar8[1] = CONCAT44(uStack_5c,uStack_60);
  *puVar8 = local_68;
  auVar3._4_4_ = uVar20;
  auVar3._0_4_ = fVar19;
  auVar3._8_8_ = uVar21;
  auVar4._4_4_ = uVar23;
  auVar4._0_4_ = fVar22;
  auVar4._8_8_ = uVar24;
  auVar5._8_8_ = uVar26;
  auVar5._0_8_ = uVar25;
  local_80 = puVar8;
  puStack_70 = local_78;
                    /* try { // try from 0038c090 to 0038c09f has its CatchHandler @ 0038c0d0 */
  src_GuardianSurfaceHelper__00389604
            (auVar7,auVar6,CONCAT44(uStack_54,uStack_58),auVar3,param_5,auVar4,param_7,auVar5,
             param_9,(long *)&local_80,param_14,param_12,param_13,pfVar10,param_15,param_16);
  operator_delete(puVar8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038d230  FUN_0038d230  size=828

uint FUN_0038d230(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long *param_9,int *param_10,float *param_11,
                 float *param_12,undefined8 *param_13,float *param_14,undefined8 param_15,
                 undefined8 param_16)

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
  void *this;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar17;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  undefined8 uStack_128;
  void *local_108;
  void *local_100;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  long local_98;
  
  uVar29 = param_6._8_8_;
  uVar23 = param_6._0_8_;
  uVar21 = param_5._0_4_;
  uVar22 = param_5._4_4_;
  uVar19 = param_3._0_4_;
  uVar20 = param_3._4_4_;
  uVar16 = param_3._8_8_;
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
                    /* try { // try from 0038d28c to 0038d297 has its CatchHandler @ 0038d5a4 */
  pfVar12 = param_11;
  pfVar13 = param_12;
  puVar11 = param_13;
  pfVar14 = param_14;
  OVR::Guardian::GetSurfaceTypeAttributes
            (&local_d8,param_1,param_2,param_3._0_8_,param_4,param_5._0_8_,uVar23,param_7,param_8,
             *param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar10 = 0;
  switch(local_d8._4_4_) {
  case 0:
    puVar15 = (undefined8 *)*param_9;
    uStack_d0 = *(undefined4 *)(puVar15 + 1);
    local_d8 = (void *)*puVar15;
    uStack_c4 = *(undefined4 *)((long)puVar15 + 0x14);
    uStack_cc = (undefined4)*(undefined8 *)((long)puVar15 + 0xc);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)puVar15 + 0xc) >> 0x20);
    uVar16 = *(undefined8 *)((long)puVar15 + 0xc);
    fVar27 = *(float *)((long)puVar15 + 0x14);
    uVar29 = *puVar15;
    fVar34 = *(float *)(puVar15 + 1);
    auVar6._4_4_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    auVar6._8_8_ = extraout_var_02;
                    /* try { // try from 0038d2f4 to 0038d2fb has its CatchHandler @ 0038d5a0 */
    puVar11 = (undefined8 *)
              operator_new(auVar6,param_2,CONCAT44(uVar20,uVar19),param_4,CONCAT44(uVar22,uVar21),
                           uVar23,param_7,param_8,0x30,extraout_x1,pfVar12,pfVar13,puVar11,pfVar14,
                           param_15,param_16);
    puVar11[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)(puVar11 + 4) = fVar27 + 0.0;
    puVar11[3] = CONCAT44((float)((ulong)uVar16 >> 0x20) + param_1._0_4_,(float)uVar16 + 0.0);
    *(ulong *)((long)puVar11 + 0x24) =
         CONCAT44((float)((ulong)uVar29 >> 0x20) + param_1._0_4_,(float)uVar29 + 0.0);
    puVar11[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar11 = local_d8;
    *(float *)((long)puVar11 + 0x2c) = fVar34 + 0.0;
    goto joined_r0x0038d3e4;
  case 1:
    puVar15 = (undefined8 *)*param_9;
    uStack_d0 = *(undefined4 *)((long)puVar15 + 0x14);
    local_d8 = *(void **)((long)puVar15 + 0xc);
    uVar17 = *(undefined4 *)(puVar15 + 1);
    uVar16 = *puVar15;
    uVar31 = *(undefined4 *)((long)puVar15 + 0xc);
    uVar26 = *(undefined4 *)(puVar15 + 2);
    uVar24 = *(undefined4 *)puVar15;
    uVar35 = *(undefined4 *)((long)puVar15 + 4);
    uVar33 = *(undefined4 *)((long)puVar15 + 0x14);
    uVar28 = *(undefined4 *)(puVar15 + 1);
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_02;
                    /* try { // try from 0038d3a0 to 0038d3a7 has its CatchHandler @ 0038d598 */
    puVar11 = (undefined8 *)
              operator_new(auVar5,param_2,CONCAT44(uVar20,uVar19),param_4,CONCAT44(uVar22,uVar21),
                           uVar23,param_7,param_8,0x30,extraout_x1,pfVar12,pfVar13,puVar11,pfVar14,
                           param_15,param_16);
    *(undefined4 *)(puVar11 + 1) = uStack_d0;
    *(undefined4 *)((long)puVar11 + 0xc) = uVar31;
    *(undefined4 *)(puVar11 + 2) = uVar35;
    *(undefined4 *)((long)puVar11 + 0x14) = uVar33;
    *puVar11 = local_d8;
    *(undefined4 *)(puVar11 + 4) = uVar17;
    *(undefined4 *)((long)puVar11 + 0x24) = uVar24;
    *(undefined4 *)(puVar11 + 5) = uVar26;
    puVar11[3] = uVar16;
    *(undefined4 *)((long)puVar11 + 0x2c) = uVar28;
joined_r0x0038d3e4:
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar11;
    local_e8 = puVar11 + 6;
    local_e0 = puVar11 + 6;
    uVar10 = FUN_0038cc7c(&local_f0,param_11,param_12,param_13,param_14);
    break;
  case 2:
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_02;
                    /* try { // try from 0038d350 to 0038d367 has its CatchHandler @ 0038d59c */
    uVar10 = FUN_0038ce14(auVar4,param_2,CONCAT44(uVar20,uVar19),param_4,CONCAT44(uVar22,uVar21),
                          uVar23,param_7,param_8,param_9,param_11,param_12,param_13,param_14,pfVar14
                          ,param_15,param_16);
    break;
  case 4:
                    /* try { // try from 0038d418 to 0038d423 has its CatchHandler @ 0038d594 */
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_02;
    FUN_002ce240(auVar2,param_2,CONCAT44(uVar20,uVar19),param_4,CONCAT44(uVar22,uVar21),uVar23,
                 param_7,param_8,&local_108,param_9,pfVar12,pfVar13,puVar11,pfVar14,param_15,
                 param_16);
                    /* try { // try from 0038d424 to 0038d43b has its CatchHandler @ 0038d578 */
    uVar18 = 0x800000;
    auVar9._8_8_ = uStack_128;
    auVar9._0_8_ = param_1._0_8_;
    auVar7._4_4_ = uVar20;
    auVar7._0_4_ = uVar19;
    auVar7._8_8_ = uVar16;
    auVar8._8_8_ = uVar29;
    auVar8._0_8_ = uVar23;
    FUN_0038c3c0(&local_d8,auVar9,0x800000,auVar7,param_4,CONCAT44(uVar22,uVar21),auVar8,param_7,
                 param_8,(long *)&local_108,extraout_x1_00,pfVar12,pfVar13,puVar11,pfVar14,param_15,
                 param_16);
    this = local_d8;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    local_d8 = (void *)0x0;
    uVar16 = extraout_x1_01;
    uVar17 = extraout_s0_00;
    uVar24 = extraout_var_00;
    uVar29 = extraout_var_03;
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
      uVar16 = extraout_x1_02;
      uVar17 = extraout_s0_01;
      uVar24 = extraout_var_01;
      uVar29 = extraout_var_04;
    }
    uStack_d0 = *(undefined4 *)((long)this + 0x14);
    local_d8 = *(void **)((long)this + 0xc);
    uStack_c4 = *(undefined4 *)((long)this + 0x20);
    uStack_cc = (undefined4)*(undefined8 *)((long)this + 0x18);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)this + 0x18) >> 0x20);
    local_b8 = *(undefined4 *)((long)this + 0x2c);
    uStack_c0 = *(undefined8 *)((long)this + 0x24);
    uVar30 = *(undefined8 *)((long)this + 0xc);
    uVar32 = *(undefined8 *)((long)this + 0x24);
    fVar34 = *(float *)((long)this + 0x14);
    fVar36 = *(float *)((long)this + 0x2c);
    uVar25 = *(undefined8 *)((long)this + 0x18);
    fVar27 = *(float *)((long)this + 0x20);
    auVar3._4_4_ = uVar24;
    auVar3._0_4_ = uVar17;
    auVar3._8_8_ = uVar29;
                    /* try { // try from 0038d4a0 to 0038d4a7 has its CatchHandler @ 0038d56c */
    puVar11 = (undefined8 *)
              operator_new(auVar3,uVar18,CONCAT44(uVar20,uVar19),param_4,CONCAT44(uVar22,uVar21),
                           uVar23,param_7,param_8,0x30,uVar16,pfVar12,pfVar13,puVar11,pfVar14,
                           param_15,param_16);
    *(ulong *)((long)puVar11 + 0x24) =
         CONCAT44(((float)((ulong)uVar30 >> 0x20) + (float)((ulong)uVar32 >> 0x20)) -
                  (float)((ulong)uVar25 >> 0x20),((float)uVar30 + (float)uVar32) - (float)uVar25);
    *(undefined4 *)(puVar11 + 4) = local_b8;
    puVar11[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar11 = local_d8;
    puVar11[3] = uStack_c0;
    puVar11[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)((long)puVar11 + 0x2c) = (fVar34 + fVar36) - fVar27;
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar11;
    local_e8 = puVar11 + 6;
    local_e0 = puVar11 + 6;
    uVar10 = FUN_0038cc7c(&local_f0,param_11,param_12,param_13,param_14);
    operator_delete(this);
  }
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return uVar10 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ea34  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction9  size=548

float __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction9
          (GuardianSurfaceIdentificationMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6
          ,undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,long *param_10,
          ulong param_11,undefined8 *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void *extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  float *pfVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float in_s0;
  float fVar11;
  float fVar12;
  float extraout_s0;
  float fVar13;
  undefined4 extraout_s0_00;
  float fVar14;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  float in_s1;
  float fVar15;
  undefined4 in_register_00005024;
  undefined8 uVar16;
  float in_s2;
  float fVar17;
  undefined4 in_register_00005044;
  float in_s3;
  float fVar18;
  float fVar19;
  undefined4 in_register_00005064;
  undefined4 uVar20;
  undefined8 uVar21;
  float in_s4;
  float fVar22;
  float fVar23;
  undefined4 in_register_00005084;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 in_d5;
  ulong uVar26;
  ulong uVar27;
  float in_s6;
  float fVar28;
  undefined4 in_register_000050c4;
  undefined4 uVar29;
  float in_s7;
  float fVar30;
  undefined4 in_register_000050e4;
  undefined4 uVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 in_stack_fffffffffffffed0;
  undefined4 in_stack_fffffffffffffed8;
  void *in_stack_ffffffffffffff08;
  void *pvVar36;
  void *in_stack_ffffffffffffff10;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88;
  
  fVar13 = (float)in_d5;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  uVar9 = param_2._0_8_;
  auVar2._8_8_ = in_register_00005008;
  FUN_002ce240(auVar2,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
               CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),in_d5,
               CONCAT44(in_register_000050c4,in_s6),CONCAT44(in_register_000050e4,in_s7),
               (undefined8 *)&stack0xffffffffffffff08,param_1._0_8_,param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  local_90 = *(undefined4 *)&(this->data).offset_0xe4;
  uStack_98 = (this->data).offset_0xdc;
  uStack_a0 = (this->data).offset_0xd4;
  uStack_a8 = (this->data).offset_0xcc;
  local_b0 = (this->data).offset_0xc4;
  local_c0 = *(undefined4 *)((long)&(this->data).offset_0x104 + 4);
  uStack_d8 = *(undefined8 *)((long)&(this->data).offset_0xec + 4);
  local_e0 = *(undefined8 *)((long)&(this->data).offset_0xe4 + 4);
  uStack_c8 = *(undefined8 *)((long)&(this->data).offset_0xfc + 4);
  uStack_d0 = *(undefined8 *)((long)&(this->data).offset_0xf4 + 4);
                    /* try { // try from 0038eabc to 0038ead7 has its CatchHandler @ 0038ec58 */
  pfVar8 = (float *)&local_e0;
  fVar14 = in_s1;
  fVar22 = in_s2;
  fVar11 = FUN_0038aa00(in_s0,in_s1,in_s2,(long *)&stack0xffffffffffffff08,(float *)&local_b0,pfVar8
                       );
  uVar27 = CONCAT44(in_register_00005044,fVar22);
  uVar6 = extraout_x1;
  pvVar36 = in_stack_ffffffffffffff08;
  if (in_stack_ffffffffffffff08 != (void *)0x0) {
    in_stack_ffffffffffffff10 = in_stack_ffffffffffffff08;
    operator_delete(in_stack_ffffffffffffff08);
    in_stack_ffffffffffffff08 = extraout_x0;
    uVar6 = extraout_x1_00;
  }
  fVar18 = fVar14 - in_s1;
  fVar17 = fVar11 - in_s0;
  fVar22 = fVar22 - in_s2;
  fVar32 = SQRT(fVar13 + fVar13 * (in_s3 + in_s3 * in_s4 * in_s4));
  fVar12 = 1.0 / fVar32;
  if (fVar32 == 0.0) {
    fVar12 = fVar32;
  }
  fVar30 = SQRT(fVar22 + fVar22 * (fVar17 + fVar17 * fVar18 * fVar18));
  uVar31 = 0;
  uVar26 = (ulong)(uint)(in_s3 * fVar12);
  fVar28 = in_s4 * fVar12;
  uVar29 = 0;
  fVar15 = 1.0 / fVar30;
  if (fVar30 == 0.0) {
    fVar15 = fVar30;
  }
  fVar19 = 0.5;
  uVar20 = 0;
  uVar21 = 0;
  fVar23 = 1.0;
  uVar24 = 0;
  uVar25 = 0;
  src_GuardianSurfaceHelper__0038a878
            (ZEXT416((uint)(fVar13 * fVar12 +
                           fVar22 * fVar15 *
                           (in_s3 * fVar12 + fVar17 * fVar15 * fVar28 * fVar18 * fVar15))),
             ZEXT816(0xbf800000),ZEXT816(0x3f800000),ZEXT816(0x3f000000),ZEXT816(0x3f800000),uVar26,
             (ulong)(uint)fVar28,(ulong)(uint)fVar30,in_stack_ffffffffffffff08,uVar6,pfVar8,uVar9,
             param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  uVar16 = *(undefined8 *)(param_2._0_8_ + 8);
  uVar6 = *(undefined8 *)param_2._0_8_;
  uVar10 = *(undefined8 *)(param_2._0_8_ + 0x10);
  fVar22 = (*this->vftablePtr->vfunction10)
                     (this,in_s0,in_s1,in_s2,&stack0xfffffffffffffef0,(char *)pfVar8,uVar9,
                      param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,
                      in_stack_fffffffffffffed0);
  uVar5 = extraout_x0_00;
  uVar7 = extraout_x1_01;
  if ((param_1 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    uVar24 = 0;
    uVar25 = 0;
    uVar20 = 0;
    uVar21 = 0;
    auVar33._8_8_ = pfVar8;
    auVar33._0_8_ = extraout_x1_01;
    auVar34._8_8_ = param_2._8_8_;
    auVar34._0_8_ = uVar9;
    auVar35._8_8_ = param_3._8_8_;
    auVar35._0_8_ = param_3._0_8_;
    fVar13 = (*this->vftablePtr->vfunction11)
                       (this,in_s0,in_s1,in_s2,auVar33,auVar34,auVar35,param_4._0_8_,
                        in_stack_fffffffffffffed0,CONCAT44(fVar14,in_stack_fffffffffffffed8),
                        CONCAT44(in_s7,fVar11),CONCAT44(in_s6,fVar13),uVar6,uVar16,uVar10,pvVar36,
                        in_stack_ffffffffffffff10);
    fVar22 = fVar22 + fVar13;
    uVar5 = extraout_x0_01;
    uVar7 = extraout_x1_02;
    fVar19 = fVar11;
    fVar23 = fVar14;
    uVar26 = uVar27;
  }
  auVar3._4_4_ = uVar20;
  auVar3._0_4_ = fVar19;
  auVar3._8_8_ = uVar21;
  auVar4._4_4_ = uVar24;
  auVar4._0_4_ = fVar23;
  auVar4._8_8_ = uVar25;
  FUN_0038a86c(ZEXT416((uint)(fVar32 * extraout_s0)),ZEXT416((uint)(fVar22 + in_s6)),
               ZEXT416((uint)(fVar22 + in_s7)),auVar3,auVar4,uVar26,CONCAT44(uVar29,fVar28),
               CONCAT44(uVar31,fVar30),uVar5,uVar7,pfVar8,uVar9,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    fVar14 = (float)NEON_fminnm(extraout_s0_00,0x41000000);
    if (fVar14 <= -8.0) {
      fVar14 = -8.0;
    }
    return fVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ec78  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction11  size=112

float __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction11
          (GuardianSurfaceIdentificationMgr *this,float param_1,float param_2,float param_3,
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
          ,undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  undefined4 extraout_s0;
  float fVar4;
  float in_s3;
  undefined1 in_register_00005064 [12];
  float in_s4;
  undefined1 in_register_00005084 [12];
  float in_s5;
  undefined4 in_register_000050a4;
  undefined8 in_d6;
  undefined8 in_d7;
  
  fVar3 = SQRT((param_3 - in_s5) + (param_3 - in_s5) * ((param_1 - in_s3) + (param_1 - in_s3) * 0.0)
              ) * 5.0;
  fVar4 = param_2 - in_s4;
  if (param_2 - in_s4 <= fVar3) {
    fVar4 = fVar3;
  }
  auVar1._4_12_ = in_register_00005064;
  auVar1._0_4_ = in_s3;
  auVar2._4_12_ = in_register_00005084;
  auVar2._0_4_ = in_s4;
  FUN_0038a86c(ZEXT416((uint)fVar4),ZEXT416(DAT_0023365c),ZEXT416(DAT_00233508),auVar1,auVar2,
               CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,this,param_4._0_8_,param_4._8_8_,
               param_5._0_8_,param_5._8_8_,param_6._0_8_,param_6._8_8_,param_7);
  fVar4 = (float)NEON_fminnm(extraout_s0,0x3f800000);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  return fVar4 * DAT_00233614;
}


// ==== 0038ece8  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction10  size=128

float __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction10
          (GuardianSurfaceIdentificationMgr *this,float param_1,float param_2,float param_3,
          char *param_4,char *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  float fVar1;
  undefined4 extraout_s0;
  float fVar2;
  float fVar3;
  undefined8 in_d7;
  
  if (*param_4 == '\0') {
    fVar1 = 0.0;
  }
  else {
    fVar2 = param_2 - *(float *)(param_4 + 8);
    fVar1 = param_1 - *(float *)(param_4 + 4);
    fVar3 = param_3 - *(float *)(param_4 + 0xc);
    FUN_0038a86c(ZEXT416((uint)SQRT(fVar3 + fVar3 * (fVar1 + fVar1 * fVar2 * fVar2))),ZEXT816(0),
                 ZEXT416(*(uint *)(param_4 + 0x10)),ZEXT416(*(uint *)(param_4 + 0x10)),
                 ZEXT416((uint)*(float *)(param_4 + 4)),(ulong)(uint)*(float *)(param_4 + 8),
                 (ulong)(uint)*(float *)(param_4 + 0xc),in_d7,this,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_10);
    fVar1 = (float)NEON_fminnm(extraout_s0,0x3f800000);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 + *(float *)(param_4 + 0x14) * 0.5;
  }
  return fVar1;
}


// ==== 00393f6c  FUN_00393f6c  size=220

void FUN_00393f6c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00393f98 to 00393f9f has its CatchHandler @ 003940c8 */
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x18,param_10 + 0x18,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  *(undefined8 *)(param_9 + 0x30) = *(undefined8 *)(param_10 + 0x30);
                    /* try { // try from 00393fb0 to 00393fb7 has its CatchHandler @ 003940b0 */
  auVar1 = FUN_002ce380(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined8 *)(param_9 + 0x38),(long *)(param_10 + 0x38),param_11,param_12,
                        param_13,param_14,param_15,param_16);
                    /* try { // try from 00393fc0 to 00393fc7 has its CatchHandler @ 00394098 */
  auVar1 = FUN_002ce240(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined8 *)(param_9 + 0x50),(long *)(param_10 + 0x50),param_11,param_12,
                        param_13,param_14,param_15,param_16);
                    /* try { // try from 00393fd0 to 00393fd7 has its CatchHandler @ 00394080 */
  auVar1 = FUN_002ce380(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined8 *)(param_9 + 0x68),(long *)(param_10 + 0x68),param_11,param_12,
                        param_13,param_14,param_15,param_16);
                    /* try { // try from 00393fe0 to 00393fe7 has its CatchHandler @ 00394068 */
  FUN_002ce240(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x80),(long *)(param_10 + 0x80),param_11,param_12,param_13,
               param_14,param_15,param_16);
  *(undefined8 *)(param_9 + 0x98) = *(undefined8 *)(param_10 + 0x98);
  lVar2 = *(long *)(param_10 + 0xa0);
  *(long *)(param_9 + 0xa0) = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,(long *)(lVar2 + 8));
  }
  uVar4 = *(undefined8 *)(param_10 + 0xc0);
  uVar3 = *(undefined8 *)*(undefined1 (*) [16])(param_10 + 0xb8);
  auVar1 = *(undefined1 (*) [16])(param_10 + 0xb8);
  uVar6 = *(undefined8 *)(param_10 + 0xb0);
  uVar5 = *(undefined8 *)(param_10 + 0xa8);
  param_9[200] = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  (param_10 + 200);
  *(undefined8 *)(param_9 + 0xc0) = uVar4;
  *(undefined8 *)(param_9 + 0xb8) = uVar3;
  *(undefined8 *)(param_9 + 0xb0) = uVar6;
  *(undefined8 *)(param_9 + 0xa8) = uVar5;
                    /* try { // try from 0039402c to 0039402f has its CatchHandler @ 00394048 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd0,
               param_10 + 0xd0,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00395a84  FUN_00395a84  size=88

void FUN_00395a84(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar1 = param_10[1] - *param_10 >> 7;
                    /* try { // try from 00395ab4 to 00395acb has its CatchHandler @ 00395adc */
    auVar2 = FUN_00360750(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_00360628(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                 (byte *)*param_10,(byte *)param_10[1],uVar1,param_13,param_14,param_15,param_16);
  }
  return;
}


// ==== 00396778  FUN_00396778  size=240

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_00396778(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_9,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10
            ,void *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
            undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 extraout_x1;
  __shared_weak_count *this;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10);
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x18,
                      param_10 + 0x18);
  *(undefined8 *)(param_9 + 0x30) = *(undefined8 *)(param_10 + 0x30);
  if (param_9 != param_10) {
    auVar1 = FUN_00333540(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)(param_9 + 0x38),*(void **)(param_10 + 0x38),
                          *(void **)(param_10 + 0x40),param_12,param_13,param_14,param_15,param_16);
    auVar1 = FUN_002fb4e8(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)(param_9 + 0x50),*(void **)(param_10 + 0x50),
                          *(void **)(param_10 + 0x58),param_12,param_13,param_14,param_15,param_16);
    auVar1 = FUN_00333540(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)(param_9 + 0x68),*(void **)(param_10 + 0x68),
                          *(void **)(param_10 + 0x70),param_12,param_13,param_14,param_15,param_16);
    param_11 = *(void **)(param_10 + 0x88);
    FUN_002fb4e8(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long *)(param_9 + 0x80),*(void **)(param_10 + 0x80),param_11,param_12,param_13,
                 param_14,param_15,param_16);
  }
  uVar3 = *(undefined8 *)(param_10 + 0x98);
  lVar2 = *(long *)(param_10 + 0xa0);
  if (lVar2 != 0) {
    FUN_00506170(1,(long *)(lVar2 + 8));
  }
  this = *(__shared_weak_count **)(param_9 + 0xa0);
  *(undefined8 *)(param_9 + 0x98) = uVar3;
  *(long *)(param_9 + 0xa0) = lVar2;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(this + 1)), lVar2 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  uVar4 = *(undefined8 *)(param_10 + 0xc0);
  uVar3 = *(undefined8 *)(param_10 + 0xb8);
  auVar1 = *(undefined1 (*) [16])(param_10 + 0xb8);
  uVar6 = *(undefined8 *)(param_10 + 0xb0);
  uVar5 = *(undefined8 *)(param_10 + 0xa8);
  param_9[200] = param_10[200];
  *(undefined8 *)(param_9 + 0xc0) = uVar4;
  *(undefined8 *)(param_9 + 0xb8) = uVar3;
  *(undefined8 *)(param_9 + 0xb0) = uVar6;
  *(undefined8 *)(param_9 + 0xa8) = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd0,
            param_10 + 0xd0);
  return param_9;
}


// ==== 00396868  FUN_00396868  size=236

void FUN_00396868(long *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  long *plVar4;
  undefined1 *puVar5;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  uVar3 = (ulong)param_2;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((((*(byte *)(param_1 + 0x6b) & 1) != 0) &&
      (auVar7 = (**(code **)(*param_1 + 0x478))(),
      (auVar7 & (undefined1  [16])0xff) != (undefined1  [16])0x0)) &&
     (puVar6 = *(undefined8 **)(auVar7._0_8_ + 0x98), puVar6 != (undefined8 *)0x0)) {
    plVar4 = param_1 + 0x2d;
    (**(code **)(*(long *)param_1[0x79] + 8))(auStack_58);
                    /* try { // try from 003968e0 to 003968f7 has its CatchHandler @ 00396954 */
    puVar5 = auStack_58;
    (**(code **)*puVar6)(puVar6,param_1 + 0xe);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar2 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1,plVar4,puVar5,uVar3,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00397bb8  FUN_00397bb8  size=44

void FUN_00397bb8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  uVar1 = param_9[1] - *param_9 >> 2;
  if (uVar1 < param_10) {
    FUN_0039c498(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar1) {
    param_9[1] = *param_9 + param_10 * 4;
  }
  return;
}


// ==== 00398598  FUN_00398598  size=456

undefined4
FUN_00398598(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  float fVar8;
  ulong uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 extraout_s0;
  float fVar14;
  undefined4 extraout_var;
  float fVar15;
  undefined8 extraout_var_00;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  lVar11 = *param_9;
  uVar9 = (ulong)(param_9[1] - lVar11) >> 3;
  if (0 < (int)uVar9) {
    lVar12 = 0;
    lVar13 = 0;
    puVar6 = param_12;
    do {
      lVar13 = lVar13 + 1;
      iVar1 = 0;
      iVar7 = (int)uVar9;
      if (iVar7 != 0) {
        iVar1 = (int)lVar13 / iVar7;
      }
      puVar5 = (undefined8 *)(lVar11 + (ulong)(uint)((int)lVar13 - iVar1 * iVar7) * 8);
                    /* try { // try from 0039860c to 00398647 has its CatchHandler @ 00398768 */
      FUN_002e8d0c((float *)&local_a0,(undefined8 *)(lVar11 + lVar12),puVar5);
      if (local_68 < local_60) {
        *(undefined8 *)((long)local_68 + 0x24) = uStack_7c;
        *(ulong *)((long)local_68 + 0x1c) = CONCAT44(uStack_80,local_84);
        local_68[1] = uStack_98;
        *local_68 = local_a0;
        local_68[3] = CONCAT44(local_84,uStack_88);
        local_68[2] = uStack_90;
        param_2 = uStack_90;
        param_3 = local_a0;
        local_68 = (undefined8 *)((long)local_68 + 0x2c);
      }
      else {
        auVar3._4_4_ = extraout_var;
        auVar3._0_4_ = extraout_s0;
        auVar3._8_8_ = extraout_var_00;
        FUN_002e8db4(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_70,&local_a0,puVar5,puVar6,param_13,param_14,param_15,param_16);
      }
      lVar11 = *param_9;
      lVar12 = lVar12 + 8;
      uVar9 = (ulong)(param_9[1] - lVar11) >> 3;
    } while (lVar13 < (int)uVar9);
  }
                    /* try { // try from 00398660 to 0039866f has its CatchHandler @ 00398760 */
  FUN_002e8d0c((float *)&local_a0,param_10,param_11);
  local_a8 = 0;
  if (local_68 == local_70) {
    uVar10 = 0;
    puVar5 = local_68;
    puVar6 = local_68;
  }
  else {
    lVar11 = 0;
    uVar9 = 0;
    uVar10 = 0;
    fVar8 = 3.4028235e+38;
    do {
                    /* try { // try from 003986ac to 003986b7 has its CatchHandler @ 00398764 */
      uVar4 = FUN_00399d9c(&local_a0,(long)local_70 + lVar11,&local_a8);
      if ((uVar4 & 1) != 0) {
        fVar14 = (float)local_a8 - (float)*param_10;
        fVar15 = (float)((ulong)local_a8 >> 0x20) - (float)((ulong)*param_10 >> 0x20);
        fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
        if (fVar8 <= fVar14) {
          uVar10 = 1;
        }
        else {
          uVar10 = 1;
          *param_12 = local_a8;
          fVar8 = fVar14;
        }
      }
      uVar9 = uVar9 + 1;
      lVar11 = lVar11 + 0x2c;
      uVar4 = ((long)local_68 - (long)local_70 >> 2) * 0x2e8ba2e8ba2e8ba3;
      puVar5 = local_70;
      puVar6 = local_68;
    } while (uVar9 <= uVar4 && uVar4 - uVar9 != 0);
  }
  local_68 = puVar5;
  if (local_68 != (undefined8 *)0x0) {
    operator_delete(local_68);
    puVar6 = local_68;
  }
  local_68 = puVar6;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00398784  FUN_00398784  size=520

undefined8 *
FUN_00398784(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  void *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  void *pvStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = (long)param_12 - (long)param_11;
  if (0 < (long)uVar10) {
    puVar6 = (undefined8 *)param_9[1];
    lVar9 = (long)uVar10 >> 3;
    if (param_9[2] - (long)puVar6 >> 3 < lVar9) {
      lVar12 = *param_9;
      uVar1 = lVar9 + ((long)puVar6 - lVar12 >> 3);
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   puVar6,param_12,param_13,param_14,param_15,param_16);
      }
      lVar5 = param_9[2] - lVar12;
      uVar8 = lVar5 >> 2;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      local_70 = param_9 + 2;
      if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                       param_10,puVar6,param_12,param_13,param_14,param_15,param_16);
        }
        local_90 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                uVar1 << 3,param_10,puVar6,param_12,param_13,param_14,param_15,
                                param_16);
      }
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar2 = (long)param_11 - (long)param_12;
      if ((long)param_11 - (long)param_12 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 8);
      local_88 = (undefined8 *)((long)local_90 + ((long)param_10 - lVar12 >> 3) * 8);
      local_80 = local_88 + lVar9;
      lVar9 = uVar8 * (uVar2 >> 3) * 8;
      puVar6 = local_88;
      do {
        lVar9 = lVar9 + -8;
        *puVar6 = *param_11;
        puVar6 = puVar6 + 1;
        param_11 = param_11 + 1;
      } while (lVar9 != 0);
                    /* try { // try from 00398900 to 0039890f has its CatchHandler @ 0039898c */
      param_10 = (undefined8 *)FUN_0039cfe4(param_9,&local_90,param_10);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)puVar6 - (long)param_10 >> 3;
      puVar11 = param_12;
      if (lVar12 < lVar9) {
        puVar11 = param_11 + lVar12;
        puVar4 = puVar6;
        for (puVar7 = puVar11; puVar7 != param_12; puVar7 = puVar7 + 1) {
          *puVar4 = *puVar7;
          puVar4 = puVar4 + 1;
        }
        param_9[1] = (long)puVar4;
        if ((long)puVar6 - (long)param_10 < 1) goto LAB_00398940;
      }
      FUN_0039cfa0((long)param_9,param_10,puVar6,(long)(param_10 + lVar9));
      if ((long)puVar11 - (long)param_11 != 0) {
        memmove(param_10,param_11,(long)puVar11 - (long)param_11);
      }
    }
  }
LAB_00398940:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00398b74  FUN_00398b74  size=92

void FUN_00398b74(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined4 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10 != 0) {
                    /* try { // try from 00398b9c to 00398b9f has its CatchHandler @ 00398bd0 */
    FUN_002e6adc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    puVar1 = (undefined4 *)param_9[1];
    lVar3 = param_10 << 2;
    puVar2 = puVar1;
    do {
      lVar3 = lVar3 + -4;
      *puVar2 = *param_11;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
    param_9[1] = puVar1 + param_10;
  }
  return;
}


// ==== 003909a0  FUN_003909a0  size=984

void FUN_003909a0(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  ulong uVar6;
  ulong extraout_x0;
  ulong extraout_x0_00;
  float *pfVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  code *pcVar10;
  long *plVar11;
  undefined4 uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar13;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  uVar17 = param_3._4_4_;
  uVar16 = param_3._0_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (*(code *)**(undefined8 **)param_9[0xc])(param_1._0_4_,param_2._0_4_,(undefined8 *)param_9[0xc],3)
  ;
  (*(code *)**(undefined8 **)param_9[0xc])((undefined8 *)param_9[0xc],6);
  fVar14 = 0.0;
  uVar15 = 0;
  uVar9 = 0;
  (**(code **)(*(long *)param_9[7] + 0xb8))(0,(long *)param_9[7],1);
  uVar6 = (**(code **)(*(long *)param_9[0x81] + 0xa8))();
  if (((uVar6 & 1) != 0) && (uVar6 = (**(code **)(*param_9 + 0x2a0))(param_9), (uVar6 & 1) == 0)) {
    uVar12 = (**(code **)(*(long *)param_9[0x81] + 0xc0))();
    (**(code **)(*(long *)param_9[0xc] + 0x10))((long *)param_9[0xc],3,1,1);
    (**(code **)(*(long *)param_9[0xc] + 0x10))(uVar12,(long *)param_9[0xc],3,0,1);
    uVar9 = 3;
    param_12 = 0;
    (**(code **)(*(long *)param_9[0xc] + 0x10))(DAT_002334b0,(long *)param_9[0xc],3);
  }
  uVar6 = (**(code **)(*(long *)param_9[0x81] + 0xa8))();
  if ((uVar6 & 1) == 0) {
    uVar6 = (**(code **)(*(long *)param_9[2] + 0xa8))();
    if (((uVar6 & 1) == 0) &&
       (auVar3._4_4_ = extraout_var, auVar3._0_4_ = extraout_s0, auVar3._8_8_ = extraout_var_01,
       FUN_00391464(auVar3,CONCAT44(uVar15,fVar14),CONCAT44(uVar17,uVar16),param_4,param_5,param_6,
                    param_7,param_8,param_9,extraout_x1,uVar9,param_12,param_13,param_14,param_15,
                    param_16), (extraout_x0 & 1) != 0)) {
      fVar13 = (float)(**(code **)(*(long *)param_9[0x81] + 0x80))();
      uVar15 = 0;
      fVar14 = DAT_0023359c;
      if ((fVar13 <= DAT_0023359c) ||
         (iVar5 = (**(code **)(*(long *)param_9[0x81] + 0x50))(), iVar5 == 1)) goto LAB_00390b4c;
    }
    else {
LAB_00390b4c:
      uVar6 = (**(code **)(*(long *)param_9[2] + 0xa8))();
      if (((uVar6 & 1) == 0) ||
         (auVar4._4_4_ = extraout_var_00, auVar4._0_4_ = extraout_s0_00,
         auVar4._8_8_ = extraout_var_02,
         FUN_00391464(auVar4,CONCAT44(uVar15,fVar14),CONCAT44(uVar17,uVar16),param_4,param_5,param_6
                      ,param_7,param_8,param_9,extraout_x1_00,uVar9,param_12,param_13,param_14,
                      param_15,param_16), (extraout_x0_00 & 1) == 0)) goto LAB_00390c24;
      (**(code **)(*(long *)param_9[0xb] + 0x18))(&local_58);
                    /* try { // try from 00390b8c to 00390bbb has its CatchHandler @ 00390d78 */
      pfVar7 = (float *)(**(code **)(*local_58 + 0x78))();
      if (DAT_0023357c <= *pfVar7) {
        fVar14 = (float)(**(code **)(*(long *)param_9[0x81] + 0x80))();
        bVar1 = DAT_0023359c < fVar14;
      }
      else {
        bVar1 = true;
      }
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar8 == 0)) {
        (*local_50->vftablePtr->__cxa_pure_virtual)
                  (local_50,extraout_x1_01,uVar9,param_12,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      if (!bVar1) goto LAB_00390c24;
    }
    plVar11 = (long *)param_9[7];
    uVar9 = 0;
    pcVar10 = *(code **)(*plVar11 + 0xb8);
    uVar15 = DAT_002334b4;
  }
  else {
    plVar11 = (long *)param_9[7];
    uVar15 = (**(code **)(*(long *)param_9[0x81] + 0xc0))();
    uVar9 = 1;
    pcVar10 = *(code **)(*plVar11 + 0xb8);
  }
  (*pcVar10)(uVar15,0,plVar11,1,uVar9);
LAB_00390c24:
  fVar14 = (float)(**(code **)(*param_9 + 0x178))(param_9);
  if ((fVar14 != 0.0) || (uVar6 = (**(code **)(*param_9 + 0x2a0))(param_9), (uVar6 & 1) != 0)) {
    (**(code **)(*(long *)param_9[0xc] + 0x10))(0x3f800000,(long *)param_9[0xc],3,4,0);
  }
  uVar6 = (**(code **)(*param_9 + 0x2a0))(param_9);
  if ((uVar6 & 1) != 0) {
    (**(code **)(*(long *)param_9[0xc] + 0x10))(0x3f800000,(long *)param_9[0xc],6,1,0);
    (**(code **)(*(long *)param_9[0xc] + 0x10))(0,(long *)param_9[0xc],6,0,1);
  }
  iVar5 = (**(code **)(*(long *)param_9[0x81] + 0x50))();
  if ((iVar5 != 0) &&
     (fVar13 = (float)(**(code **)(*(long *)param_9[0x81] + 0x80))(), fVar14 = DAT_002335d8,
     DAT_002335d8 < fVar13)) {
    uVar15 = (**(code **)(*(long *)param_9[0x81] + 0x80))();
    fVar13 = (float)NEON_fminnm(uVar15,0);
    if (fVar13 <= fVar14) {
      fVar13 = fVar14;
    }
    fVar14 = (float)NEON_fminnm(ABS(fVar13 / DAT_00233614),0x3f800000);
    (**(code **)(*(long *)param_9[0xc] + 0x10))(1.0 - fVar14,(long *)param_9[0xc],3,6,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039110c  FUN_0039110c  size=716

void FUN_0039110c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined1 param_8 [16],long *param_9,float *param_10,
                 float *param_11,undefined8 *param_12,undefined8 param_13,undefined8 param_14,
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
  uint uVar12;
  long *plVar13;
  long lVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar15;
  undefined8 extraout_x1_06;
  long *plVar16;
  float fVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar18;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 uVar19;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar20;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 uVar21;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  void *local_a8;
  void *local_a0;
  int local_94;
  long local_68;
  
  uVar35 = param_8._8_8_;
  uVar34 = param_8._0_8_;
  uVar33 = param_6._8_8_;
  uVar32 = param_6._0_8_;
  uVar31 = param_5._4_4_;
  fVar30 = param_5._0_4_;
  uVar29 = param_4._4_4_;
  fVar28 = param_4._0_4_;
  uVar27 = param_3._4_4_;
  fVar25 = param_3._0_4_;
  fVar22 = param_2._0_4_;
  uVar24 = param_2._4_4_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_9[0x9f] = param_9[0x9e];
  param_9[0x9c] = param_9[0x9b];
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
                    /* try { // try from 00391168 to 0039116f has its CatchHandler @ 003913f4 */
  fVar17 = FUN_003c8cb0(param_1,param_2,fVar25,fVar28,param_10);
  fVar23 = fVar22;
  fVar26 = fVar25;
  local_f8 = fVar17;
  fStack_f4 = fVar25;
                    /* try { // try from 0039118c to 0039118f has its CatchHandler @ 003913ec */
  plVar13 = (long *)(**(code **)(*(long *)param_9[3] + 0x30))();
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_10;
                    /* try { // try from 00391198 to 0039119f has its CatchHandler @ 003913e8 */
  std::__ndk1::recursive_mutex::lock
            (auVar2,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),CONCAT44(uVar29,fVar28),
             CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,(recursive_mutex *)(param_9 + 0x91),
             extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003911a8 to 003911af has its CatchHandler @ 003913e4 */
  lVar14 = (**(code **)(*param_9 + 0x1f8))(param_9);
  uVar15 = extraout_x1_00;
  uVar19 = extraout_s0_00;
  uVar20 = extraout_var_00;
  uVar21 = extraout_var_11;
  for (plVar16 = *(long **)(lVar14 + 0x10); plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
                    /* try { // try from 003911c4 to 003911cb has its CatchHandler @ 00391420 */
    auVar3._4_4_ = uVar20;
    auVar3._0_4_ = uVar19;
    auVar3._8_8_ = uVar21;
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_a8,auVar3,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),
               CONCAT44(uVar29,fVar28),CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,
               *(int *)((long)plVar16 + 0x4c),uVar15,param_11,param_12,param_13,param_14,param_15,
               param_16);
    uVar15 = extraout_x1_01;
    uVar19 = extraout_s0_01;
    uVar20 = extraout_var_01;
    uVar21 = extraout_var_12;
    if (local_94 != 2) {
                    /* try { // try from 003911e8 to 003911ef has its CatchHandler @ 00391404 */
      (**(code **)(*(long *)param_9[3] + 0xd0))
                (&local_a8,(long *)param_9[3],*(undefined4 *)(plVar16 + 9));
      fVar18 = 0.0;
      fVar23 = 0.0;
      fVar26 = 0.0;
      uVar27 = 0;
      if (1 < (ulong)(((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 0039121c to 00391223 has its CatchHandler @ 00391400 */
        auVar10._8_8_ = uVar33;
        auVar10._0_8_ = uVar32;
        auVar11._8_8_ = uVar35;
        auVar11._0_8_ = uVar34;
        src_GuardianSurfaceHelper__00388bf0
                  (ZEXT416(*(uint *)((long)plVar16 + 0xc4)),0,0,CONCAT44(uVar29,fVar28),
                   CONCAT44(uVar31,fVar30),auVar10,param_7,auVar11,(long *)&local_a8,
                   (ulong)*(uint *)((long)plVar16 + 0x4c),param_11,param_12,param_13,param_14,
                   param_15,param_16);
        fVar18 = extraout_s0_02;
      }
      fVar23 = fVar23 - fVar22;
      uVar24 = 0;
      fVar28 = fVar18 - fVar17;
      uVar29 = 0;
      local_100 = *(undefined4 *)(plVar16 + 9);
      fVar30 = fVar26 - fVar25;
      uVar31 = 0;
      fStack_fc = SQRT(fVar30 + fVar30 * (fVar28 + fVar28 * fVar23 * fVar23));
      local_110 = 0;
                    /* try { // try from 00391254 to 003912f7 has its CatchHandler @ 00391408 */
      param_11 = &local_108;
      param_12 = &local_110;
      local_108 = fVar18;
      fStack_104 = fVar26;
      uVar12 = FUN_00398598(ZEXT416((uint)fStack_fc),(ulong)(uint)fVar23,CONCAT44(uVar27,fVar26),
                            (ulong)(uint)fVar28,(ulong)(uint)fVar30,uVar32,param_7,uVar34,plVar13,
                            (undefined8 *)&local_f8,(undefined8 *)param_11,&local_110,param_13,
                            param_14,param_15,param_16);
      uVar15 = extraout_x1_02;
      uVar19 = extraout_s0_03;
      uVar20 = extraout_var_02;
      uVar21 = extraout_var_13;
      if (*(int *)((long)plVar16 + 0x4c) == 4) {
        if (local_e8 == local_e0) {
          auVar6._4_4_ = extraout_var_02;
          auVar6._0_4_ = extraout_s0_03;
          auVar6._8_8_ = extraout_var_13;
          FUN_0039c628(auVar6,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),
                       CONCAT44(uVar29,fVar28),CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,
                       (long *)&local_f0,(undefined8 *)&local_100,param_11,param_12,param_13,
                       param_14,param_15,param_16);
          uVar15 = extraout_x1_03;
          uVar19 = extraout_s0_04;
          uVar20 = extraout_var_03;
          uVar21 = extraout_var_14;
        }
        else {
          *local_e8 = CONCAT44(fStack_fc,local_100);
          local_e8 = local_e8 + 1;
        }
      }
      else if ((uVar12 & 1) == 0) {
        if (local_b8 == local_b0) {
          auVar4._4_4_ = extraout_var_02;
          auVar4._0_4_ = extraout_s0_03;
          auVar4._8_8_ = extraout_var_13;
          FUN_0039c628(auVar4,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),
                       CONCAT44(uVar29,fVar28),CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,
                       (long *)&local_c0,(undefined8 *)&local_100,param_11,param_12,param_13,
                       param_14,param_15,param_16);
          uVar15 = extraout_x1_05;
          uVar19 = extraout_s0_06;
          uVar20 = extraout_var_05;
          uVar21 = extraout_var_16;
        }
        else {
          *local_b8 = CONCAT44(fStack_fc,local_100);
          local_b8 = local_b8 + 1;
        }
      }
      else if (local_d0 == local_c8) {
        auVar5._4_4_ = extraout_var_02;
        auVar5._0_4_ = extraout_s0_03;
        auVar5._8_8_ = extraout_var_13;
        FUN_0039c628(auVar5,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),CONCAT44(uVar29,fVar28),
                     CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,(long *)&local_d8,
                     (undefined8 *)&local_100,param_11,param_12,param_13,param_14,param_15,param_16)
        ;
        uVar15 = extraout_x1_04;
        uVar19 = extraout_s0_05;
        uVar20 = extraout_var_04;
        uVar21 = extraout_var_15;
      }
      else {
        *local_d0 = CONCAT44(fStack_fc,local_100);
        local_d0 = local_d0 + 1;
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
        uVar15 = extraout_x1_06;
        uVar19 = extraout_s0_07;
        uVar20 = extraout_var_06;
        uVar21 = extraout_var_17;
      }
    }
  }
                    /* try { // try from 00391314 to 0039131b has its CatchHandler @ 003913fc */
  FUN_0039c77c(local_c0,local_b8,&local_a8);
  auVar7._4_4_ = extraout_var_07;
  auVar7._0_4_ = extraout_s0_08;
  auVar7._8_8_ = extraout_var_18;
                    /* try { // try from 00391328 to 0039132b has its CatchHandler @ 003913e0 */
  FUN_00398784(auVar7,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),CONCAT44(uVar29,fVar28),
               CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,param_9 + 0x9b,
               (undefined8 *)param_9[0x9b],local_c0,local_b8,param_13,param_14,param_15,param_16);
                    /* try { // try from 00391330 to 00391343 has its CatchHandler @ 003913fc */
  FUN_0039c77c(local_d8,local_d0,&local_a8);
  FUN_0039c77c(local_f0,local_e8,&local_a8);
  plVar16 = param_9 + 0x9e;
  auVar8._4_4_ = extraout_var_08;
  auVar8._0_4_ = extraout_s0_09;
  auVar8._8_8_ = extraout_var_19;
                    /* try { // try from 00391350 to 00391357 has its CatchHandler @ 003913dc */
  FUN_00398784(auVar8,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),CONCAT44(uVar29,fVar28),
               CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,plVar16,(undefined8 *)*plVar16,local_d8
               ,local_d0,param_13,param_14,param_15,param_16);
  auVar9._4_4_ = extraout_var_09;
  auVar9._0_4_ = extraout_s0_10;
  auVar9._8_8_ = extraout_var_20;
                    /* try { // try from 00391360 to 00391367 has its CatchHandler @ 003913d8 */
  FUN_00398784(auVar9,CONCAT44(uVar24,fVar23),CONCAT44(uVar27,fVar26),CONCAT44(uVar29,fVar28),
               CONCAT44(uVar31,fVar30),uVar32,param_7,uVar34,plVar16,(undefined8 *)param_9[0x9f],
               local_f0,local_e8,param_13,param_14,param_15,param_16);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 0x91));
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_d8 != (undefined8 *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (local_c0 != (undefined8 *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00391464  FUN_00391464  size=144

void FUN_00391464(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar4;
  undefined1 extraout_q0 [16];
  undefined8 uStack_68;
  char local_60;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_9 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_9 + 0x1f8))();
    uVar3 = extraout_x1;
    param_1 = extraout_q0;
    for (plVar4 = *(long **)(lVar2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      param_1 = OVR::Guardian::GetSurfaceTypeAttributes
                          (&uStack_68,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                           param_8,*(int *)((long)plVar4 + 0x4c),uVar3,param_11,param_12,param_13,
                           param_14,param_15,param_16);
      if ((local_60 != '\0') && (*(char *)(plVar4 + 0x1b) != '\0')) {
        uVar3 = 1;
        goto LAB_003914c8;
      }
      uVar3 = extraout_x1_00;
    }
  }
  uVar3 = 0;
LAB_003914c8:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,uVar3);
  }
  return;
}


// ==== 003923e4  FUN_003923e4  size=316

void FUN_003923e4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar4;
  undefined8 extraout_x1;
  long *plVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar6 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 uStack_78;
  long local_38;
  long lVar3;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_9 + 0x6b) & 1) != 0) {
    (**(code **)(*(long *)param_9[3] + 0xd0))(&local_b8,param_1._0_4_);
                    /* try { // try from 00392454 to 0039245f has its CatchHandler @ 0039254c */
                    /* try { // try from 0039247c to 00392493 has its CatchHandler @ 00392548 */
    if ((((1 < (ulong)(((long)local_b0 - (long)local_b8 >> 2) * -0x5555555555555555)) &&
         (auVar6 = (**(code **)(*param_9 + 0x478))(param_9,param_10), lVar3 = auVar6._0_8_,
         (auVar6 & (undefined1  [16])0xff) != (undefined1  [16])0x0)) &&
        (*(long **)(lVar3 + 0x98) != (long *)0x0)) &&
       (uVar4 = (**(code **)(**(long **)(lVar3 + 0x98) + 0x68))(), (uVar4 & 1) != 0)) {
      plVar5 = *(long **)(lVar3 + 0x98);
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_01;
      FUN_002ce240(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_d0,
                   (long *)&local_b8,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00392498 to 0039249f has its CatchHandler @ 00392530 */
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_02;
      OVR::Guardian::GetSurfaceTypeAttributes
                (&uStack_78,auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(lVar3 + 0x34),extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      local_80 = 0x3f800000;
                    /* try { // try from 003924c0 to 003924cf has its CatchHandler @ 00392520 */
      (**(code **)(*plVar5 + 0x18))
                (*(undefined4 *)(lVar3 + 0xac),plVar5,&local_d0,uStack_78._4_4_,&local_a0);
      FUN_002cb96c(&local_a0);
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003925f8  FUN_003925f8  size=436

void FUN_003925f8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,ulong param_12,ulong param_13
                 ,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar14 [16];
  undefined8 uStack_e8;
  char local_dd;
  undefined8 uStack_a8;
  byte local_9d;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)(param_9 + 0x6b) & 1) != 0) {
    uVar12 = param_13 & 0xffffffff;
    uVar13 = param_12 & 0xffffffff;
    uVar7 = param_11;
    uVar8 = param_14;
    uVar9 = param_15;
    std::__ndk1::recursive_mutex::lock
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (recursive_mutex *)(param_9 + 0x91),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    plVar1 = param_9 + 0x9e;
    if ((param_15 & 1) == 0) {
      plVar1 = param_9 + 0x9b;
    }
    lVar10 = *plVar1;
    iVar11 = (int)((ulong)(plVar1[1] - lVar10) >> 3);
    if (-1 < iVar11 + -1) {
      iVar11 = iVar11 + -2;
      while( true ) {
                    /* try { // try from 00392694 to 0039269b has its CatchHandler @ 003927bc */
        auVar14 = (**(code **)(*param_9 + 0x478))
                            (param_9,*(undefined4 *)(lVar10 + (ulong)(iVar11 + 1) * 8));
        lVar10 = auVar14._0_8_;
                    /* try { // try from 003926bc to 003926bf has its CatchHandler @ 003927b8 */
        if (((((auVar14 & (undefined1  [16])0xff) != (undefined1  [16])0x0) &&
             (*(char *)(lVar10 + 0xc0) != '\0')) &&
            (uVar6 = (**(code **)(**(long **)(lVar10 + 0x98) + 0x68))(), (uVar6 & 1) != 0)) &&
           (*(float *)(lVar10 + 0xa8) != 0.0)) {
                    /* try { // try from 003926dc to 003926e3 has its CatchHandler @ 003927b4 */
          uVar6 = (**(code **)(*(long *)param_9[6] + 0x58))((long *)param_9[6],0x15);
          if ((uVar6 & 1) == 0) {
            uVar5 = 0;
          }
          else {
                    /* try { // try from 003926ec to 003926f3 has its CatchHandler @ 003927ac */
            auVar14._4_4_ = extraout_var;
            auVar14._0_4_ = extraout_s0;
            auVar14._8_8_ = extraout_var_01;
            OVR::Guardian::GetSurfaceTypeAttributes
                      (&uStack_a8,auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(lVar10 + 0x34),extraout_x1,uVar7,param_12,param_13,uVar8,uVar9,
                       param_16);
            uVar5 = (uint)local_9d;
            if (local_9d != 0) {
                    /* try { // try from 00392708 to 00392717 has its CatchHandler @ 003927b0 */
              iVar4 = (**(code **)(*param_9 + 0x140))(param_9,(int)param_9[0x8b]);
              auVar3._4_4_ = extraout_var_00;
              auVar3._0_4_ = extraout_s0_00;
              auVar3._8_8_ = extraout_var_02;
              OVR::Guardian::GetSurfaceTypeAttributes
                        (&uStack_e8,auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         iVar4,extraout_x1_00,uVar7,param_12,param_13,uVar8,uVar9,param_16);
              uVar5 = (uint)(local_dd != '\0');
            }
          }
          uVar9 = (ulong)(uVar5 | *(char *)(lVar10 + 0xc1) != '\0');
          uVar7 = param_11;
          param_12 = uVar13;
          param_13 = uVar12;
          uVar8 = param_14;
                    /* try { // try from 00392748 to 0039275f has its CatchHandler @ 003927b4 */
          (**(code **)(**(long **)(lVar10 + 0x98) + 0x48))(*(long **)(lVar10 + 0x98),param_10);
        }
        if (iVar11 < 0) break;
        lVar10 = *plVar1;
        iVar11 = iVar11 + -1;
      }
    }
    uVar5 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 0x91));
    param_9 = (long *)(ulong)uVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_9);
}


// ==== 003965ec  FUN_003965ec  size=396

void FUN_003965ec(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9,long *param_10,
                 long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined8 extraout_x1;
  long lVar5;
  undefined8 *puVar6;
  float extraout_s0;
  float fVar7;
  float extraout_s0_00;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined8 uVar9;
  undefined8 extraout_var_00;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_98;
  float fStack_94;
  float local_90;
  undefined8 uStack_88;
  long local_48;
  
  uVar16 = param_5._4_4_;
  uVar14 = param_5._0_4_;
  uVar13 = param_4._4_4_;
  uVar12 = param_4._0_4_;
  uVar8 = param_3._4_4_;
  fVar7 = param_3._0_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_98 = *(float *)(param_11 + 0x4c);
  fVar10 = local_98 * 0.0;
  uStack_a8 = *(undefined8 *)(param_11 + 0x38);
  local_b0 = *(undefined8 *)*(undefined1 (*) [16])(param_11 + 0x30);
  lVar5 = param_11;
  fStack_94 = fVar10;
  local_90 = fVar10;
  FUN_002d1ec8(*(undefined1 (*) [16])(param_11 + 0x30),ZEXT416((uint)fVar10),fVar7,uVar12,
               (float *)&local_b0,(undefined8 *)&local_98);
  local_c0 = -extraout_s0;
  fVar17 = -fVar10;
  local_b8 = -fVar7;
  fStack_bc = fVar17;
  local_98 = extraout_s0;
  fStack_94 = fVar10;
  local_90 = fVar7;
  OVR::Guardian::GetSurfaceTypeAttributes
            (&uStack_88,ZEXT416((uint)local_c0),(ulong)(uint)local_b8,CONCAT44(uVar8,fVar7),
             CONCAT44(uVar13,uVar12),CONCAT44(uVar16,uVar14),param_6,param_7,param_8,
             *(int *)(param_11 + 0x58),extraout_x1,lVar5,param_12,param_13,param_14,param_15,
             param_16);
  if (uStack_88._4_4_ == 1) {
    fVar10 = *(float *)(param_11 + 0x50) * 0.5;
    fStack_94 = fStack_94 + fVar10;
    fVar17 = fVar17 - fVar10;
  }
  uVar14 = 0;
  fVar15 = *(float *)(param_11 + 0x40) + local_98;
  uVar16 = 0;
  local_c0 = *(float *)(param_11 + 0x40) - extraout_s0;
  fStack_94 = *(float *)(param_11 + 0x44) + fStack_94;
  fVar17 = *(float *)(param_11 + 0x44) + fVar17;
  uVar13 = 0;
  fVar11 = *(float *)(param_11 + 0x48) + local_90;
  uVar12 = 0;
  fVar7 = *(float *)(param_11 + 0x48) - fVar7;
  uVar8 = 0;
  uVar9 = 0;
  puVar1 = (undefined8 *)param_10[1];
  fVar10 = local_90;
  fStack_bc = fVar17;
  local_b8 = fVar7;
  local_98 = fVar15;
  if (puVar1 == (undefined8 *)param_10[2]) {
    uVar4 = (ulong)(uint)local_90;
    local_90 = fVar11;
    FUN_002ce73c(ZEXT416((uint)fVar7),(ulong)(uint)fVar11,(ulong)(uint)fVar17,uVar4,
                 (ulong)(uint)fVar15,param_6,param_7,param_8,param_10,(undefined8 *)&local_c0,lVar5,
                 param_12,param_13,param_14,param_15,param_16);
    puVar6 = (undefined8 *)param_10[1];
    fVar7 = extraout_s0_00;
    uVar8 = extraout_var;
    uVar9 = extraout_var_00;
  }
  else {
    puVar6 = (undefined8 *)((long)puVar1 + 0xc);
    *(float *)(puVar1 + 1) = fVar7;
    *puVar1 = CONCAT44(fVar17,local_c0);
    param_10[1] = (long)puVar6;
    local_90 = fVar11;
  }
  if (puVar6 == (undefined8 *)param_10[2]) {
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = fVar7;
    auVar3._8_8_ = uVar9;
    FUN_002ce73c(auVar3,CONCAT44(uVar12,fVar11),CONCAT44(uVar13,fVar17),CONCAT44(uVar14,fVar10),
                 CONCAT44(uVar16,fVar15),param_6,param_7,param_8,param_10,(undefined8 *)&local_98,
                 lVar5,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    *(float *)(puVar6 + 1) = local_90;
    *puVar6 = CONCAT44(fStack_94,local_98);
    param_10[1] = (long)puVar6 + 0xc;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003984c4  FUN_003984c4  size=212

byte FUN_003984c4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  byte bVar2;
  undefined8 extraout_x1;
  int iVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_b8;
  char local_ad;
  int local_78 [2];
  char local_6e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar3 = (int)param_10;
  if ((int)param_11 == 2) {
    auVar4 = OVR::Guardian::GetSurfaceTypeAttributes
                       ((undefined8 *)local_78,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,iVar3,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
    if (local_6e == '\0') {
      OVR::Guardian::GetSurfaceTypeAttributes
                (&uStack_b8,auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                 extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      if (local_ad == '\0') {
        bVar2 = 0;
      }
      else {
        bVar2 = (**(code **)(**(long **)(param_9 + 0x30) + 0x58))(*(long **)(param_9 + 0x30),0x15);
      }
    }
    else {
      bVar2 = 1;
    }
  }
  else if ((int)param_11 == 1) {
    OVR::Guardian::GetSurfaceTypeAttributes
              ((undefined8 *)local_78,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,iVar3,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    bVar2 = local_78[0] == 0;
  }
  else {
    bVar2 = iVar3 == 4;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 & 1;
}


