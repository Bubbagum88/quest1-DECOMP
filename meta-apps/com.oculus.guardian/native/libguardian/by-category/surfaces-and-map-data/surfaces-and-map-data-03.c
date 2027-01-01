// surfaces-and-map-data part 3 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00394484  GuardianSurfaceTelemetry::FormatSurfacesJson  [checklist]
//   0039f4a0  GuardianSurfaceUtil__FUN_0039f4a0  [neighbor]
//   003a080c  GuardianSurfaceUtil__FUN_003a080c  [neighbor]
//   00329c4c  MapDataMgr::ConstructPipeline  [checklist]
//   0032aaa8  MapDataMgr::UpdateStationaryPolygon  [checklist]
//   0032b5a8  MapDataMgr::ResetGuardian  [checklist]
//   0032be0c  MapDataMgr::SetActiveGuardianValid  [checklist]
//   0032dd78  MapDataMgr::UpdateSpatialAnchorData  [checklist]
//   0032f144  MapDataMgr::PublishPlayArea  [checklist]
//   00331380  MapDataMgr::AddSurface  [checklist]
//   00331d8c  MapDataMgr::UpdateCurrentRenderState  [checklist]
//   00332758  MapDataMgr::OnActiveBoundaryAnchorChanged  [checklist]
//   00434258  OVR::ConvexHull2d::EnsureClockwise  [symbol]
//   0043d370  OVR::Guardian::GetJsonRequestStringFromSurfaceType  [symbol]
//   0043d230  OVR::Guardian::GetStringFromSurfaceType  [symbol]
//   0043d4b0  OVR::Guardian::GetSurfaceTypeAttributes  [symbol]
//   0043d0d0  OVR::Guardian::GetSurfaceTypeFromString  [symbol]
//   00439654  OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon  [symbol]
//   00433c6c  OVR::Guardian::GuardianData::SetPolygonData  [symbol]

// ==== 00394484  FUN_00394484  size=548

void FUN_00394484(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],
                 undefined1 param_8 [16],undefined1 param_9 [16],undefined8 param_10,long *param_11,
                 ulong param_12,undefined1 (*param_13) [16],undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  SurfaceData *this;
  __shared_weak_count *this_00;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar10;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_110;
  ulong local_108;
  void *local_100;
  ulong local_f0 [3];
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long local_90;
  
  uVar25 = param_9._8_8_;
  uVar24 = param_9._0_8_;
  uVar23 = param_8._8_8_;
  uVar22 = param_8._0_8_;
  uVar21 = param_7._8_8_;
  uVar20 = param_7._0_8_;
  uVar19 = param_4._8_8_;
  uVar17 = param_4._0_8_;
  uVar16 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_90 = *(long *)(lVar1 + 0x28);
  auVar13 = FUN_002ca5f0(param_2,uVar14,uVar17,param_5,param_6,uVar20,uVar22,uVar24,(ulong *)param_1
                         ,"",param_12,param_13,param_14,param_15,param_16,param_17);
  lVar9 = *param_11;
  if (param_11[1] != lVar9) {
    lVar11 = 0;
    uVar12 = 0;
    uVar10 = extraout_x1;
    do {
      this = *(SurfaceData **)(lVar9 + lVar11);
      this_00 = (__shared_weak_count *)((undefined8 *)(lVar9 + lVar11))[1];
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
        uVar10 = extraout_x1_00;
        auVar13 = extraout_q0;
      }
      if (this != (SurfaceData *)0x0) {
        auVar2._8_8_ = uVar16;
        auVar2._0_8_ = uVar14;
        auVar4._8_8_ = uVar19;
        auVar4._0_8_ = uVar17;
        auVar5._8_8_ = uVar21;
        auVar5._0_8_ = uVar20;
        auVar6._8_8_ = uVar23;
        auVar6._0_8_ = uVar22;
        auVar7._8_8_ = uVar25;
        auVar7._0_8_ = uVar24;
                    /* try { // try from 00394518 to 0039451f has its CatchHandler @ 003946c8 */
        auVar13 = OVR::Guardian::SurfaceData::GetDimension
                            (auVar13,auVar2,auVar4,param_5,param_6,auVar5,auVar6,auVar7,this,uVar10,
                             param_12,param_13,param_14,param_15,param_16,param_17);
        uVar15 = uVar14;
        uVar18 = uVar17;
                    /* try { // try from 00394530 to 0039457b has its CatchHandler @ 003946cc */
        local_f0[2] = OVR::Guardian::GetStringFromSurfaceType
                                (auVar13,uVar14,uVar17,param_5,param_6,uVar20,uVar22,uVar24,
                                 *(int *)this,extraout_x1_01,param_12,param_13,param_14,param_15,
                                 param_16,param_17);
        local_f0[0] = (ulong)*(uint *)(this + 4);
        local_a0 = (ulong)(byte)this[0x6c];
        local_d0 = (ulong)auVar13._0_4_;
        local_c0 = uVar14 & 0xffffffff;
        local_b0 = uVar17 & 0xffffffff;
        uStack_d8 = 0;
        uStack_c8 = 0;
        uStack_b8 = 0;
        uStack_a8 = 0;
        local_f0[1] = 0;
        uStack_98 = 0;
        param_13 = (undefined1 (*) [16])local_f0;
        auVar13._8_8_ = uVar16;
        auVar13._0_8_ = uVar15;
        fmt::v8::vformat((ulong *)&local_110,extraout_q0_00,auVar13,uVar18,param_5,param_6,uVar20,
                         uVar22,uVar24,
                         (long ****)
                         "{{\"surface_id\": {},\"surface_type\": \"{}\",\"surface_length\": {},\"surface_height\": {},\"surface_depth\": {},\"surface_visibility\": {} }}"
                         ,(undefined1 (*) [16])0x81,(long ****)0x7999c2,param_13,param_14,param_15,
                         param_16,param_17);
        param_12 = (ulong)local_110 >> 1 & 0x7f;
        pvVar8 = (void *)((ulong)&local_110 | 1);
        if (((ulong)local_110 & 1) != 0) {
          param_12 = local_108;
          pvVar8 = local_100;
        }
                    /* try { // try from 00394594 to 0039459b has its CatchHandler @ 003946b0 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(extraout_q0_01,uVar15,uVar18,param_5,param_6,uVar20,uVar22,uVar24,param_1,pvVar8,
                 param_12);
        uVar10 = extraout_x1_02;
        auVar13 = extraout_q0_02;
        uVar14 = uVar15;
        uVar17 = uVar18;
        if (((ulong)local_110 & 1) != 0) {
          operator_delete(local_100);
          uVar10 = extraout_x1_03;
          auVar13 = extraout_q0_03;
          uVar14 = uVar15;
          uVar17 = uVar18;
        }
        if (uVar12 < (param_11[1] - *param_11 >> 4) - 1U) {
                    /* try { // try from 003945c4 to 003945cf has its CatchHandler @ 003946c8 */
          auVar13 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(auVar13,uVar14,uVar17,param_5,param_6,uVar20,uVar22,uVar24,param_1,",");
          uVar10 = extraout_x1_04;
        }
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar10 = extraout_x1_05,
         auVar13 = extraout_q0_04, lVar9 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1_05,param_12,param_13,param_14,param_15,param_16,param_17);
        auVar13 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
        uVar10 = extraout_x1_06;
      }
      lVar9 = *param_11;
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 0x10;
    } while (uVar12 < (ulong)(param_11[1] - lVar9 >> 4));
  }
  local_108 = *(ulong *)(param_1 + 8);
  local_110 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    local_110 = param_1 + 1;
    local_108 = (ulong)((byte)*param_1 >> 1);
  }
                    /* try { // try from 00394630 to 0039464b has its CatchHandler @ 003946a8 */
  auVar3._8_8_ = uVar16;
  auVar3._0_8_ = uVar14;
  fmt::v8::vformat(local_f0,auVar13,auVar3,uVar17,param_5,param_6,uVar20,uVar22,uVar24,
                   (long ****)0x2258ed,(undefined1 (*) [16])0x4,(long ****)0xd,
                   (undefined1 (*) [16])&local_110,param_14,param_15,param_16,param_17);
  if (((byte)*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  *(ulong *)(param_1 + 0x10) = local_f0[2];
  *(ulong *)(param_1 + 8) = local_f0[1];
  *(ulong *)param_1 = local_f0[0];
  if (*(long *)(lVar1 + 0x28) == local_90) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039f4a0  FUN_0039f4a0  size=124

void FUN_0039f4a0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  auVar2._4_4_ = param_2;
  auVar2._0_4_ = param_2;
  auVar2._8_4_ = param_2;
  auVar2._12_4_ = param_2;
  puVar3 = (undefined8 *)
           operator_new(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x40,param_11
                        ,param_12,param_13,param_14,param_15,param_16,param_17);
  param_1[1] = puVar3 + 8;
  param_1[2] = puVar3 + 8;
  *param_1 = puVar3;
  puVar3[5] = CONCAT44(param_2,param_2);
  puVar3[4] = CONCAT44(param_2,param_2);
  puVar3[7] = CONCAT44(param_2,param_2);
  puVar3[6] = CONCAT44(param_2,param_2);
  puVar3[1] = CONCAT44(param_2,param_2);
  *puVar3 = CONCAT44(param_2,param_2);
  puVar3[3] = CONCAT44(param_2,param_2);
  puVar3[2] = CONCAT44(param_2,param_2);
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a080c  FUN_003a080c  size=1264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a080c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,
                 long *param_10,int *param_11,ulong param_12,undefined8 param_13,undefined8 param_14
                 ,undefined8 param_15,undefined8 param_16,undefined8 param_17,float param_18,
                 float param_19)

{
  int iVar1;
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
  undefined8 uVar15;
  int *piVar16;
  long *plVar17;
  void **ppvVar18;
  void **ppvVar19;
  float fVar20;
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
  undefined4 uVar21;
  undefined4 extraout_s0_13;
  undefined4 uVar22;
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
  undefined4 uVar23;
  undefined4 extraout_var_13;
  undefined4 uVar24;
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
  undefined4 uVar25;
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
  undefined4 uVar26;
  undefined4 extraout_var_43;
  float fVar27;
  float fVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar33;
  ulong uVar34;
  ulong uVar35;
  float fVar36;
  undefined8 uVar37;
  ulong uVar39;
  float fVar40;
  float fVar41;
  ulong uVar42;
  ulong uVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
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
  void *local_118;
  void *local_110;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  int aiStack_90 [2];
  long local_88;
  ulong uVar32;
  ulong uVar38;
  
  uVar23 = _UNK_0020eeec;
  uVar21 = _UNK_0020eee8;
  uVar15 = _DAT_0020eee0;
  uVar26 = param_8._0_4_;
  uVar47 = param_8._4_4_;
  lVar2 = tpidr_el0;
  fVar27 = param_5 - param_2;
  fVar20 = param_4 - param_1;
  fVar30 = param_6 - param_3;
  uVar33 = 0x3f800000;
  fVar40 = SQRT(fVar30 + fVar30 * (fVar20 + fVar20 * fVar27 * fVar27));
  fVar44 = 1.0 / fVar40;
  uVar46 = 0;
  fVar36 = fVar44;
  if (fVar40 == 0.0) {
    fVar36 = fVar40;
  }
  uVar35 = (ulong)(uint)fVar36;
  uVar37 = 0;
  fVar30 = fVar30 * fVar36;
  fVar31 = fVar20 * fVar36 * 0.0;
  uVar32 = (ulong)(uint)fVar31;
  fVar28 = fVar27 * fVar36 * 0.0;
  fVar31 = fVar30 * 0.0 - fVar31;
  fVar51 = fVar30 + fVar28;
  fVar28 = -(fVar20 * fVar36) - fVar28;
  local_88 = *(long *)(lVar2 + 0x28);
  fVar40 = SQRT(fVar28 + fVar28 * (fVar51 + fVar51 * fVar31 * fVar31));
  uVar22 = 0;
  uVar24 = 0;
  uVar25 = 0;
  uVar29 = (ulong)(uint)(1.0 / fVar40);
  fVar49 = 1.0 / fVar40;
  if (fVar40 == 0.0) {
    fVar49 = fVar40;
  }
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_100 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
  piVar16 = param_11;
  if ((param_12 & 1) != 0) {
    uStack_98 = CONCAT44(_UNK_0020eeec,_UNK_0020eee8);
    auVar3._8_4_ = _UNK_0020eee8;
    auVar3._0_8_ = _DAT_0020eee0;
    local_a0 = _DAT_0020eee0;
                    /* try { // try from 003a0904 to 003a0913 has its CatchHandler @ 003a0d08 */
    auVar3._12_4_ = _UNK_0020eeec;
    FUN_002e6cf8(auVar3,uVar29,uVar32,0x3f800000,0,uVar35,(ulong)(uint)fVar44,param_8._0_8_,
                 (long *)&local_b8,&local_a0,aiStack_90,param_12,param_13,param_14,param_15,param_16
                );
    uStack_98 = CONCAT44(uVar23,uVar21);
    local_a0 = uVar15;
    auVar4._8_4_ = uVar21;
    auVar4._0_8_ = uVar15;
                    /* try { // try from 003a091c to 003a092b has its CatchHandler @ 003a0d04 */
    auVar4._12_4_ = uVar23;
    FUN_002e6cf8(auVar4,uVar29,uVar32,uVar33,uVar37,uVar35,CONCAT44(uVar46,fVar44),
                 CONCAT44(uVar47,uVar26),(long *)&local_d0,&local_a0,aiStack_90,param_12,param_13,
                 param_14,param_15,param_16);
    piVar16 = aiStack_90;
    uStack_98 = 0x3fc90fdb3fc90fdb;
    local_a0 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 003a0944 to 003a0953 has its CatchHandler @ 003a0d00 */
    auVar5._8_4_ = 0x3fc90fdb;
    auVar5._0_8_ = 0x3fc90fdb3fc90fdb;
    auVar5._12_4_ = 0x3fc90fdb;
    FUN_002e6cf8(auVar5,uVar29,uVar32,uVar33,uVar37,uVar35,CONCAT44(uVar46,fVar44),
                 CONCAT44(uVar47,uVar26),(long *)&local_e8,&local_a0,piVar16,param_12,param_13,
                 param_14,param_15,param_16);
    local_a0 = 0;
    uStack_98 = 0;
                    /* try { // try from 003a0958 to 003a0967 has its CatchHandler @ 003a0cfc */
    auVar6._4_4_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    auVar6._8_4_ = extraout_var_14;
    auVar6._12_4_ = extraout_var_29;
    FUN_002e6cf8(auVar6,uVar29,uVar32,uVar33,uVar37,uVar35,CONCAT44(uVar46,fVar44),
                 CONCAT44(uVar47,uVar26),(long *)&local_100,&local_a0,piVar16,param_12,param_13,
                 param_14,param_15,param_16);
    fVar40 = extraout_s0_00;
    uVar22 = extraout_var_00;
    uVar24 = extraout_var_15;
    uVar25 = extraout_var_30;
  }
  iVar1 = *param_11;
                    /* try { // try from 003a096c to 003a097b has its CatchHandler @ 003a0dd0 */
  auVar7._4_4_ = uVar22;
  auVar7._0_4_ = fVar40;
  auVar7._8_4_ = uVar24;
  auVar7._12_4_ = uVar25;
  FUN_002ce2c4(auVar7,uVar29,uVar32,uVar33,uVar37,uVar35,CONCAT44(uVar46,fVar44),
               CONCAT44(uVar47,uVar26),&local_118,&DAT_0052fbd0,piVar16,param_12,param_13,param_14,
               param_15,param_16);
                    /* try { // try from 003a097c to 003a0987 has its CatchHandler @ 003a0db8 */
  auVar8._4_4_ = extraout_var_01;
  auVar8._0_4_ = extraout_s0_01;
  auVar8._8_4_ = extraout_var_16;
  auVar8._12_4_ = extraout_var_31;
  FUN_0037d280(auVar8,uVar29,uVar32,uVar33,uVar37,uVar35,CONCAT44(uVar46,fVar44),
               CONCAT44(uVar47,uVar26),&local_130,(long *)&local_b8,piVar16,param_12,param_13,
               param_14,param_15,param_16);
  fVar53 = fVar51 * fVar49 * param_19;
  fVar54 = fVar31 * fVar49 * param_19;
  fVar40 = fVar28 * fVar49 * param_19;
  fVar49 = fVar20 * fVar36 * param_19;
  fVar28 = fVar27 * fVar36 * param_19;
  fVar30 = fVar30 * param_19;
  fVar31 = param_1 + fVar49;
  uVar34 = (ulong)(uint)fVar31;
  fVar50 = param_2 + fVar28;
  uVar39 = (ulong)(uint)fVar50;
  fVar52 = param_3 + fVar30;
  uVar43 = (ulong)(uint)fVar52;
  fVar51 = param_4 - fVar49;
  uVar35 = (ulong)(uint)fVar51;
  fVar36 = param_5 - fVar28;
  uVar38 = (ulong)(uint)fVar36;
  fVar20 = param_6 - fVar30;
  uVar42 = (ulong)(uint)fVar20;
  fVar27 = fVar28 + param_2 + fVar54;
  uVar47 = 0;
  fVar44 = fVar30 + param_3 + fVar40;
  uVar22 = 0;
                    /* try { // try from 003a0a0c to 003a0a47 has its CatchHandler @ 003a0d9c */
  ppvVar18 = &local_118;
  ppvVar19 = &local_130;
  plVar17 = param_10;
  uVar29 = uVar39;
  uVar32 = uVar43;
  FUN_0039e4d4(fVar31,fVar50,fVar52,fVar51,fVar36,fVar20,(short)iVar1,param_9,param_10,
               (long *)ppvVar18,(long *)ppvVar19,param_14,param_15,param_16,
               CONCAT44((param_5 + fVar54) - fVar28,(param_4 + fVar53) - fVar49),
               (param_6 + fVar40) - fVar30,CONCAT44(fVar27,fVar49 + param_1 + fVar53),fVar44);
  uVar21 = extraout_s0_02;
  uVar23 = extraout_var_02;
  uVar46 = extraout_var_17;
  uVar26 = extraout_var_32;
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    operator_delete(local_130);
    uVar21 = extraout_s0_03;
    uVar23 = extraout_var_03;
    uVar46 = extraout_var_18;
    uVar26 = extraout_var_33;
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
    uVar21 = extraout_s0_04;
    uVar23 = extraout_var_04;
    uVar46 = extraout_var_19;
    uVar26 = extraout_var_34;
  }
  iVar1 = *param_11;
                    /* try { // try from 003a0a6c to 003a0a7b has its CatchHandler @ 003a0dd0 */
  auVar9._4_4_ = uVar23;
  auVar9._0_4_ = uVar21;
  auVar9._8_4_ = uVar46;
  auVar9._12_4_ = uVar26;
  FUN_002ce2c4(auVar9,uVar29,uVar32,uVar35,uVar38,uVar42,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_148,&DAT_0052fbd0,plVar17,ppvVar18,ppvVar19,param_14,
               param_15,param_16);
                    /* try { // try from 003a0a7c to 003a0a87 has its CatchHandler @ 003a0d88 */
  auVar10._4_4_ = extraout_var_05;
  auVar10._0_4_ = extraout_s0_05;
  auVar10._8_4_ = extraout_var_20;
  auVar10._12_4_ = extraout_var_35;
  FUN_0037d280(auVar10,uVar29,uVar32,uVar35,uVar38,uVar42,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_160,(long *)&local_e8,plVar17,ppvVar18,ppvVar19,
               param_14,param_15,param_16);
  uVar29 = (ulong)(uint)param_2;
  fVar41 = param_1 + (float)param_17;
  fVar45 = param_2 + param_17._4_4_;
  uVar47 = 0;
  uVar32 = (ulong)(uint)param_3;
  fVar48 = param_3 + param_18;
  uVar22 = 0;
                    /* try { // try from 003a0ac0 to 003a0afb has its CatchHandler @ 003a0d6c */
  ppvVar18 = &local_148;
  ppvVar19 = &local_160;
  plVar17 = param_10;
  fVar27 = fVar45;
  fVar44 = fVar48;
  FUN_0039e4d4(param_1,param_2,param_3,fVar31,fVar50,fVar52,(short)iVar1 + 4,param_9,param_10,
               (long *)ppvVar18,(long *)ppvVar19,param_14,param_15,param_16,
               CONCAT44(fVar45 + fVar28,fVar41 + fVar49),fVar48 + fVar30,CONCAT44(fVar45,fVar41),
               fVar48);
  uVar21 = extraout_s0_06;
  uVar23 = extraout_var_06;
  uVar46 = extraout_var_21;
  uVar26 = extraout_var_36;
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    operator_delete(local_160);
    uVar21 = extraout_s0_07;
    uVar23 = extraout_var_07;
    uVar46 = extraout_var_22;
    uVar26 = extraout_var_37;
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    operator_delete(local_148);
    uVar21 = extraout_s0_08;
    uVar23 = extraout_var_08;
    uVar46 = extraout_var_23;
    uVar26 = extraout_var_38;
  }
  iVar1 = *param_11;
                    /* try { // try from 003a0b20 to 003a0b2f has its CatchHandler @ 003a0dd0 */
  auVar11._4_4_ = uVar23;
  auVar11._0_4_ = uVar21;
  auVar11._8_4_ = uVar46;
  auVar11._12_4_ = uVar26;
  FUN_002ce2c4(auVar11,uVar29,uVar32,uVar34,uVar39,uVar43,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_178,&DAT_0052fbd0,plVar17,ppvVar18,ppvVar19,param_14,
               param_15,param_16);
                    /* try { // try from 003a0b30 to 003a0b3b has its CatchHandler @ 003a0d58 */
  auVar12._4_4_ = extraout_var_09;
  auVar12._0_4_ = extraout_s0_09;
  auVar12._8_4_ = extraout_var_24;
  auVar12._12_4_ = extraout_var_39;
  FUN_0037d280(auVar12,uVar29,uVar32,uVar34,uVar39,uVar43,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_190,(long *)&local_100,plVar17,ppvVar18,ppvVar19,
               param_14,param_15,param_16);
  uVar35 = (ulong)(uint)param_4;
  uVar34 = (ulong)(uint)param_5;
  uVar38 = (ulong)(uint)param_6;
  fVar50 = param_4 + (float)param_17;
  fVar31 = param_6 + param_18;
  fVar52 = param_5 + param_17._4_4_;
  uVar32 = (ulong)(uint)fVar20;
                    /* try { // try from 003a0b68 to 003a0b97 has its CatchHandler @ 003a0d3c */
  uVar29 = (ulong)(uint)fVar36;
  ppvVar18 = &local_178;
  ppvVar19 = &local_190;
  plVar17 = param_10;
  FUN_0039e4d4(fVar51,fVar36,fVar20,param_4,param_5,param_6,(short)iVar1 + 8,param_9,param_10,
               (long *)ppvVar18,(long *)ppvVar19,param_14,param_15,param_16,CONCAT44(fVar52,fVar50),
               fVar31,CONCAT44(fVar52 - fVar28,fVar50 - fVar49),fVar31 - fVar30);
  uVar21 = extraout_s0_10;
  uVar23 = extraout_var_10;
  uVar46 = extraout_var_25;
  uVar26 = extraout_var_40;
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    operator_delete(local_190);
    uVar21 = extraout_s0_11;
    uVar23 = extraout_var_11;
    uVar46 = extraout_var_26;
    uVar26 = extraout_var_41;
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
    uVar21 = extraout_s0_12;
    uVar23 = extraout_var_12;
    uVar46 = extraout_var_27;
    uVar26 = extraout_var_42;
  }
  iVar1 = *param_11;
                    /* try { // try from 003a0bbc to 003a0bcb has its CatchHandler @ 003a0dd0 */
  auVar13._4_4_ = uVar23;
  auVar13._0_4_ = uVar21;
  auVar13._8_4_ = uVar46;
  auVar13._12_4_ = uVar26;
  FUN_002ce2c4(auVar13,uVar29,uVar32,uVar35,uVar34,uVar38,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_1a8,&DAT_0052fbd0,plVar17,ppvVar18,ppvVar19,param_14,
               param_15,param_16);
                    /* try { // try from 003a0bcc to 003a0bd7 has its CatchHandler @ 003a0d28 */
  auVar14._4_4_ = extraout_var_13;
  auVar14._0_4_ = extraout_s0_13;
  auVar14._8_4_ = extraout_var_28;
  auVar14._12_4_ = extraout_var_43;
  FUN_0037d280(auVar14,uVar29,uVar32,uVar35,uVar34,uVar38,CONCAT44(uVar47,fVar27),
               CONCAT44(uVar22,fVar44),&local_1c0,(long *)&local_d0,plVar17,ppvVar18,ppvVar19,
               param_14,param_15,param_16);
                    /* try { // try from 003a0c1c to 003a0c53 has its CatchHandler @ 003a0d0c */
  FUN_0039e4d4(fVar49 + (fVar41 - fVar53),fVar28 + (fVar45 - fVar54),fVar30 + (fVar48 - fVar40),
               (fVar50 - fVar53) - fVar49,(fVar52 - fVar54) - fVar28,(fVar31 - fVar40) - fVar30,
               (short)iVar1 + 0xc,param_9,param_10,(long *)&local_1a8,(long *)&local_1c0,param_14,
               param_15,param_16,CONCAT44(fVar52 - fVar28,fVar50 - fVar49),fVar31 - fVar30,
               CONCAT44(fVar45 + fVar28,fVar41 + fVar49),fVar48 + fVar30);
  if (local_1c0 != (void *)0x0) {
    local_1b8 = local_1c0;
    operator_delete(local_1c0);
  }
  if (local_1a8 != (void *)0x0) {
    local_1a0 = local_1a8;
    operator_delete(local_1a8);
  }
  *param_11 = *param_11 + 0x10;
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    operator_delete(local_100);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    operator_delete(local_e8);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00329c4c  FUN_00329c4c  size=440

void FUN_00329c4c(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long *param_10,long *param_11,long *param_12,
                 undefined8 *param_13,undefined8 *param_14,undefined8 *param_15,long *param_16,
                 long *param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  SpatialAnchorPipeline *this;
  undefined8 extraout_x1;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 extraout_q0 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  uVar14 = param_4._8_8_;
  uVar13 = param_4._0_8_;
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar4 = param_12;
  puVar5 = param_13;
  puVar6 = param_14;
  puVar7 = param_15;
  plVar8 = param_16;
  this = (SpatialAnchorPipeline *)
         operator_new(param_2,uVar11,uVar13,param_5,param_6,param_7,param_8,param_9,0xe8,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  lVar9 = *param_10;
  *param_10 = 0;
  lVar10 = *param_11;
  local_70 = (long *)0x0;
  if (lVar9 != 0) {
    local_70 = (long *)(lVar9 + 200);
  }
  *param_11 = 0;
  local_78 = (long *)0x0;
  if (lVar10 != 0) {
    local_78 = (long *)(lVar10 + 200);
  }
  lVar9 = *param_12;
  *param_12 = 0;
  local_88 = (long *)*param_13;
  local_80 = (long *)0x0;
  if (lVar9 != 0) {
    local_80 = (long *)(lVar9 + 200);
  }
  *param_13 = 0;
  local_90 = (long *)*param_14;
  *param_14 = 0;
  local_98 = (long *)*param_15;
  *param_15 = 0;
  lVar9 = *param_16;
  if ((lVar9 == 0) || (*param_17 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc(this,extraout_x1,plVar4,puVar5,puVar6,puVar7,plVar8,lVar9);
  }
                    /* try { // try from 00329d18 to 00329d37 has its CatchHandler @ 00329e04 */
  auVar2._8_8_ = uVar12;
  auVar2._0_8_ = uVar11;
  auVar3._8_8_ = uVar14;
  auVar3._0_8_ = uVar13;
  OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
            (extraout_q0,auVar2,auVar3,param_5,param_6,param_7,param_8,param_9,this,&local_70,
             (undefined **)&local_78,&local_80,&local_88,&local_90,&local_98,lVar9,*param_17);
  plVar4 = local_98;
  *param_1 = this;
  local_98 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_90;
  local_90 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_88;
  local_88 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_80;
  local_80 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_78;
  local_78 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_70;
  local_70 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032aaa8  OVR::Guardian::GuardianMapDataMgr::vfunction20  size=508

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction20
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],uint param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  long lVar7;
  long lVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  undefined8 extraout_x1_08;
  long extraout_x1_09;
  ulong uVar10;
  GuardianMapDataMgr_vftable *pGVar11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined1 in_register_00005044 [12];
  undefined4 in_s3;
  float fVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar15 [16];
  float local_60;
  float fStack_5c;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  uVar10 = (ulong)param_4;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar15 = ATrace_isEnabled(this,param_1._0_8_);
  lVar9 = auVar15._8_8_;
  if ((auVar15 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateStationaryPolygon");
    lVar9 = extraout_x1;
  }
  pGVar11 = this->vftablePtr;
  (this->data).offset_0x160 = (this->data).offset_0x158;
                    /* try { // try from 0032aaf8 to 0032ab03 has its CatchHandler @ 0032acf0 */
  (*pGVar11->vfunction43)(this,lVar9);
  p_Var6 = local_50;
  lVar8 = local_58;
  lVar9 = extraout_x1_00;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar9 = extraout_x1_01, lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,uVar10);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    lVar9 = extraout_x1_09;
  }
  if (lVar8 != 0) {
                    /* try { // try from 0032ab28 to 0032ab33 has its CatchHandler @ 0032acec */
    (*this->vftablePtr->vfunction43)(this,lVar9);
    lVar9 = local_58;
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    auVar3._4_4_ = in_register_00005024;
    auVar3._0_4_ = in_s1;
    auVar3._8_8_ = in_register_00005028;
                    /* try { // try from 0032ab40 to 0032ab43 has its CatchHandler @ 0032acb4 */
    FUN_002d1ec8(auVar2,auVar3,in_s2,in_s3,(float *)(local_58 + 0xcc),
                 (undefined8 *)(local_58 + 0x14));
    p_Var6 = local_50;
    fVar12 = *(float *)(lVar9 + 0xe4);
    uVar13 = 0;
    uVar14 = 0;
    local_60 = extraout_s0_00 + *(float *)(lVar9 + 0xdc);
    fStack_5c = in_s2 + fVar12;
    lVar9 = extraout_x1_02;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar9 = extraout_x1_03, lVar8 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,uVar10);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar9 = extraout_x1_04;
    }
                    /* try { // try from 0032ab90 to 0032ab9b has its CatchHandler @ 0032acb0 */
    (*this->vftablePtr->vfunction43)(this,lVar9);
    p_Var6 = local_50;
    *(undefined4 *)(local_58 + 8) = 0x3fd9999a;
    lVar9 = extraout_x1_05;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar9 = extraout_x1_06, lVar8 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_06,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,uVar10);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar9 = extraout_x1_07;
    }
                    /* try { // try from 0032abe4 to 0032abef has its CatchHandler @ 0032acac */
    (*this->vftablePtr->vfunction43)(this,lVar9);
    *(undefined4 *)(local_58 + 0x10) = 0x3fd9999a;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar9 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_08,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,uVar10);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
                    /* try { // try from 0032ac30 to 0032ac4f has its CatchHandler @ 0032aca8 */
    auVar4._4_12_ = in_register_00005044;
    auVar4._0_4_ = in_s2;
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = fVar12;
    auVar5._8_8_ = uVar14;
    FUN_0032ad08(DAT_00233508,DAT_00233508,auVar4,auVar5,in_d4,in_d5,in_d6,in_d7,&local_60,
                 (long *)&(this->data).offset_0x158,(undefined8 *)0x0,(long *)0x0,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,uVar10);
  }
  if ((auVar15 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    /* try { // try from 0032ac54 to 0032ac57 has its CatchHandler @ 0032aca4 */
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032b5a8  OVR::Guardian::GuardianMapDataMgr::vfunction11  size=340

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction11
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,ulong param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 extraout_x1_03;
  long extraout_x1_04;
  undefined8 *puVar6;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined1 (*unaff_x22) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  __shared_weak_count *in_stack_ffffffffffffffb8;
  __shared_weak_count *this_00;
  void *in_stack_ffffffffffffffc0;
  char *pcVar5;
  
  lVar1 = tpidr_el0;
  puVar6 = *(undefined8 **)(lVar1 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470((ulong *)&stack0xffffffffffffffb0,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (long *)this,param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                 param_4,param_5);
    param_3 = (ulong)(ulong)(in_stack_ffffffffffffffb0 >> 1);
    param_2._8_8_ = (void *)((ulong)&stack0xffffffffffffffb0 | 1);
    if ((in_stack_ffffffffffffffb0 & 1) != 0) {
      param_3 = (ulong)in_stack_ffffffffffffffb8;
      param_2._8_8_ = in_stack_ffffffffffffffc0;
    }
                    /* try { // try from 0032b60c to 0032b627 has its CatchHandler @ 0032b6fc */
    pcVar5 = "GuardianMapDataMgr::ResetGuardian: {}";
    auVar7._8_8_ = "GuardianMapDataMgr::ResetGuardian: {}";
    auVar7._0_8_ = 3;
    auVar8._8_8_ = param_2._8_8_;
    auVar8._0_8_ = 0x25;
    param_2._0_8_ = 0x25;
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar7,auVar8,param_3,param_4,param_5,
                 CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                 in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,puVar6,unaff_w29,unaff_x30,
                 unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_6);
    param_1._0_8_ = extraout_x1;
    param_1._8_8_ = pcVar5;
    if ((in_stack_ffffffffffffffb0 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffc0);
      param_1._0_8_ = extraout_x1_00;
      param_1._8_8_ = pcVar5;
    }
  }
  (*this->vftablePtr->vfunction43)(this,param_1._0_8_);
  lVar4 = CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0);
  lVar2 = extraout_x1_01;
  this_00 = in_stack_ffffffffffffffb8;
  if ((in_stack_ffffffffffffffb8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb8 + 1)), lVar2 = extraout_x1_02,
     lVar3 == 0)) {
    (*in_stack_ffffffffffffffb8->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffb8,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb8);
    lVar2 = extraout_x1_04;
  }
  if (lVar4 != 0) {
    (*this->vftablePtr->vfunction43)(this,lVar2);
                    /* try { // try from 0032b680 to 0032b683 has its CatchHandler @ 0032b714 */
    FUN_0032b750(CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0));
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar4 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(undefined8 **)(lVar1 + 0x28) != puVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032be0c  OVR::Guardian::GuardianMapDataMgr::vfunction15  size=1824

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction15
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          __shared_weak_count *param_3,undefined1 param_4 [16],undefined8 param_5,undefined8 param_6
          ,undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,char *param_11,
          ulong param_12,void *param_13,__shared_weak_count *param_14,undefined8 param_15,
          undefined8 param_16)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  __shared_weak_count *p_Var3;
  uint *puVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  undefined8 extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  long extraout_x1_13;
  long extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  long extraout_x1_19;
  long extraout_x1_20;
  long extraout_x1_21;
  long extraout_x1_22;
  long extraout_x1_23;
  long extraout_x1_24;
  long extraout_x1_25;
  undefined8 extraout_x1_26;
  long extraout_x1_27;
  long extraout_x1_28;
  long extraout_x1_29;
  undefined8 extraout_x1_30;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  long *plVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  float fVar17;
  uint uVar18;
  undefined8 in_d1;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 in_d2;
  double dVar22;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 in_stack_fffffffffffffeb0;
  undefined8 in_stack_fffffffffffffeb8;
  __shared_weak_count *in_stack_fffffffffffffec0;
  long *in_stack_fffffffffffffec8;
  uint in_stack_fffffffffffffed0;
  undefined4 in_stack_fffffffffffffed4;
  long ****in_stack_fffffffffffffed8;
  __shared_weak_count *in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 in_stack_fffffffffffffef0;
  float in_stack_fffffffffffffef4;
  float in_stack_fffffffffffffef8;
  float in_stack_fffffffffffffefc;
  long in_stack_ffffffffffffff00;
  __shared_weak_count *local_f8;
  uint *local_f0;
  float local_e8;
  undefined4 uStack_e4;
  float local_e0;
  float fStack_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  __shared_weak_count *p_Stack_c8;
  char *local_c0;
  undefined4 local_b8;
  long local_a8;
  __shared_weak_count *p_Stack_a0;
  ulong local_88;
  __shared_weak_count *p_Stack_80;
  char *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (*this->vftablePtr->vfunction43)(this,param_1._0_8_);
  p_Var1 = p_Stack_80;
  lVar9 = CONCAT71(local_88._1_7_,(byte)local_88);
  pcVar10 = (char *)param_1._8_8_;
  if ((p_Stack_80 == (__shared_weak_count *)0x0) ||
     (lVar6 = FUN_005061a0(-1,(long *)(p_Stack_80 + 8)), pcVar10 = (char *)param_1._8_8_, lVar6 != 0
     )) {
    if (lVar9 == 0) goto LAB_0032bf80;
LAB_0032be68:
    plVar7 = (long *)(**(code **)(**(long **)&(this->data).field_0x30 + 0x270))();
    auVar16 = (**(code **)(*plVar7 + 0x68))();
    lVar9 = extraout_x1;
    if (2 < (DAT_005267c0 & 0xf)) {
      FUN_0032a470(&local_88,auVar16,in_d1,in_d2,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,
                   in_d6,in_d7,(long *)this,extraout_x1,pcVar10,param_2._0_8_,param_2._8_8_,
                   (ulong)param_3,param_4._0_8_,param_4._8_8_);
      param_2._8_8_ = (ulong)&local_88 | 1;
      param_3 = (__shared_weak_count *)(ulong)((byte)local_88 >> 1);
      if (((byte)local_88 & 1) != 0) {
        param_3 = p_Stack_80;
        param_2._8_8_ = local_78;
      }
                    /* try { // try from 0032bec4 to 0032bedf has its CatchHandler @ 0032c560 */
      pcVar10 = "GuardianMapDataMgr::SetActiveGuardianValid anchorUuid = {}";
      auVar16._8_8_ = "GuardianMapDataMgr::SetActiveGuardianValid anchorUuid = {}";
      auVar16._0_8_ = 3;
      auVar25._8_8_ = param_2._8_8_;
      auVar25._0_8_ = 0x3a;
      param_2._0_8_ = 0x3a;
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar16,auVar25,param_3,param_4._0_8_,
                   param_4._8_8_,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
                   in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                   in_stack_fffffffffffffed8,(undefined1 (*) [16])in_stack_fffffffffffffee0,
                   in_stack_fffffffffffffee8,
                   CONCAT44(in_stack_fffffffffffffef4,in_stack_fffffffffffffef0),
                   CONCAT44(in_stack_fffffffffffffefc,in_stack_fffffffffffffef8),
                   in_stack_ffffffffffffff00);
      lVar9 = extraout_x1_00;
      if (((byte)local_88 & 1) != 0) {
        operator_delete(local_78);
        lVar9 = extraout_x1_01;
      }
    }
    auVar16 = (*this->vftablePtr->vfunction43)(this,lVar9);
    if (*(char *)(CONCAT71(local_88._1_7_,(byte)local_88) + 0x91) == '\0') {
      bVar5 = false;
      lVar9 = extraout_x1_02;
    }
    else {
                    /* try { // try from 0032bf18 to 0032bf23 has its CatchHandler @ 0032c578 */
      auVar16 = (*this->vftablePtr->vfunction43)(this,extraout_x1_02);
      bVar5 = *(int *)(local_a8 + 0xe8) != 1;
      lVar9 = extraout_x1_03;
      if ((p_Stack_a0 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Stack_a0 + 1)), lVar9 = extraout_x1_04,
         auVar16 = extraout_q0, lVar6 == 0)) {
        (*p_Stack_a0->vftablePtr->__cxa_pure_virtual)
                  (p_Stack_a0,extraout_x1_04,pcVar10,param_2._0_8_,param_2._8_8_,param_3,
                   param_4._0_8_,param_4._8_8_);
        auVar16 = std::__ndk1::__shared_weak_count::__release_weak(p_Stack_a0);
        lVar9 = extraout_x1_05;
      }
    }
    p_Var1 = p_Stack_80;
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(p_Stack_80 + 8)), lVar9 = extraout_x1_06,
       auVar16 = extraout_q0_00, lVar6 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      auVar16 = std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
      lVar9 = extraout_x1_07;
    }
    if (!bVar5) {
      plVar7 = *(long **)&(this->data).field_0x28;
      FUN_0032a100((long)this);
      (**(code **)(*plVar7 + 0xb8))(&local_88,plVar7);
      local_c0 = local_78;
      p_Stack_c8 = p_Stack_80;
      local_b8 = local_70;
      FUN_003c8c18((float *)&local_a8,&local_d0);
      (*this->vftablePtr->vfunction43)(this,extraout_x1_08);
      uVar20 = *(undefined4 *)(in_stack_ffffffffffffff00 + 0x2c);
      local_f0 = (uint *)CONCAT44(-(float)((ulong)*(undefined8 *)(in_stack_ffffffffffffff00 + 0x20)
                                          >> 0x20),
                                  -(float)*(undefined8 *)(in_stack_ffffffffffffff00 + 0x20));
      fVar17 = -*(float *)(in_stack_ffffffffffffff00 + 0x28);
                    /* try { // try from 0032c0d0 to 0032c0db has its CatchHandler @ 0032c558 */
      local_e8 = fVar17;
      uStack_e4 = uVar20;
      local_e0 = FUN_002d1f54((float *)&local_f0,(float *)&local_a8);
      fStack_dc = fVar17;
      local_d8 = uVar20;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar9 == 0)) {
        (*local_f8->vftablePtr->__cxa_pure_virtual)
                  (local_f8,extraout_x1_09,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_
                   ,param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(local_f8);
      }
      pcVar10 = &stack0xfffffffffffffef8;
      pcVar11 = &stack0xfffffffffffffef4;
      FUN_0033426c(&local_e0,(float *)&stack0xfffffffffffffefc,(float *)pcVar10,(float *)pcVar11);
      dVar19 = (double)in_stack_fffffffffffffefc / DAT_0020f918;
      dVar15 = dVar19 + 4.5;
      dVar22 = DAT_0020f918;
      FUN_0032c5b4((float)((double)((int)dVar15 & 3) * DAT_0020f918),&local_f0,
                   (undefined8 *)&stack0xfffffffffffffee8);
      uVar21 = SUB84(dVar22,0);
      uVar20 = SUB84(dVar19,0);
      (*this->vftablePtr->vfunction43)(this,extraout_x1_10);
                    /* try { // try from 0032c190 to 0032c197 has its CatchHandler @ 0032c554 */
      fVar17 = FUN_002d1f54((float *)&local_f0,(float *)(in_stack_ffffffffffffff00 + 0x20));
                    /* try { // try from 0032c1b0 to 0032c1bb has its CatchHandler @ 0032c550 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_11);
      *(float *)(in_stack_fffffffffffffed8 + 4) = fVar17;
      *(undefined4 *)((long)in_stack_fffffffffffffed8 + 0x24) = uVar20;
      *(undefined4 *)(in_stack_fffffffffffffed8 + 5) = uVar21;
      *(undefined4 *)((long)in_stack_fffffffffffffed8 + 0x2c) = in_s3;
      lVar9 = extraout_x1_12;
      if ((in_stack_fffffffffffffee0 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffee0 + 1)), lVar9 = extraout_x1_13,
         lVar6 == 0)) {
        (*in_stack_fffffffffffffee0->vftablePtr->__cxa_pure_virtual)
                  (in_stack_fffffffffffffee0,extraout_x1_13,pcVar10,pcVar11,param_2._8_8_,param_3,
                   param_4._0_8_,param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffee0);
        lVar9 = extraout_x1_14;
      }
      pcVar13 = (char *)param_2._8_8_;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar9 = extraout_x1_15,
         pcVar13 = (char *)param_2._8_8_, lVar6 == 0)) {
        (*local_f8->vftablePtr->__cxa_pure_virtual)
                  (local_f8,extraout_x1_15,pcVar10,pcVar11,param_2._8_8_,param_3,param_4._0_8_,
                   param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(local_f8);
        lVar9 = extraout_x1_19;
        pcVar13 = (char *)param_2._8_8_;
      }
      if (((int)dVar15 & 1U) != 0) {
        (*this->vftablePtr->vfunction43)(this,lVar9);
        puVar4 = local_f0;
                    /* try { // try from 0032c230 to 0032c23b has its CatchHandler @ 0032c534 */
        (*this->vftablePtr->vfunction43)(this,extraout_x1_16);
        uVar18 = puVar4[0xf];
        puVar4[0xf] = *(uint *)(in_stack_ffffffffffffff00 + 0x44);
        *(uint *)(in_stack_ffffffffffffff00 + 0x44) = uVar18;
        if ((local_f8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar9 == 0)) {
          (*local_f8->vftablePtr->__cxa_pure_virtual)
                    (local_f8,extraout_x1_17,pcVar10,pcVar11,pcVar13,param_3,param_4._0_8_,
                     param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(local_f8);
        }
        p_Var3 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        if ((p_Var3 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar9 == 0)) {
          (*p_Var3->vftablePtr->__cxa_pure_virtual)
                    (p_Var3,extraout_x1_18,pcVar10,pcVar11,pcVar13,param_3,param_4._0_8_,
                     param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
      }
      plVar7 = *(long **)&(this->data).field_0x38;
      auVar16 = (**(code **)(*plVar7 + 0x58))(plVar7,0xe);
      lVar9 = auVar16._8_8_;
      if ((auVar16 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        (*this->vftablePtr->vfunction43)(this,lVar9);
                    /* try { // try from 0032c304 to 0032c30f has its CatchHandler @ 0032c52c */
        auVar24._8_8_ = pcVar10;
        auVar24._0_8_ = &stack0xfffffffffffffec8;
        auVar27._8_8_ = pcVar13;
        auVar27._0_8_ = pcVar11;
        (*this->vftablePtr->vfunction12)
                  (this,auVar24,auVar27,param_3,param_4._0_8_,param_4._8_8_,
                   in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,
                   in_stack_fffffffffffffec8,
                   (long *)CONCAT44(in_stack_fffffffffffffed4,in_stack_fffffffffffffed0));
        p_Var3 = (__shared_weak_count *)
                 CONCAT44(in_stack_fffffffffffffed4,in_stack_fffffffffffffed0);
        lVar9 = extraout_x1_20;
        if ((p_Var3 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar9 = extraout_x1_21, lVar6 == 0)) {
          (*p_Var3->vftablePtr->__cxa_pure_virtual)
                    (p_Var3,extraout_x1_21,pcVar10,pcVar11,pcVar13,param_3,param_4._0_8_,
                     param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
          lVar9 = extraout_x1_22;
        }
      }
      if (*PTR_DAT_00522f70 != '\0') {
        (*this->vftablePtr->vfunction43)(this,lVar9);
        param_3 = (__shared_weak_count *)(ulong)*local_f0;
                    /* try { // try from 0032c36c to 0032c393 has its CatchHandler @ 0032c538 */
        pcVar10 = "[%s][%s] Setting guardian[%u] valid.";
        pcVar11 = "spatial_anchor_key";
        pcVar13 = "roomscale_key";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp",
                     "[%s][%s] Setting guardian[%u] valid.","spatial_anchor_key","roomscale_key",
                     param_3,param_4._0_8_,param_4._8_8_);
        p_Var3 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        lVar9 = extraout_x1_23;
        if ((p_Var3 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar9 = extraout_x1_24, lVar6 == 0)) {
          (*p_Var3->vftablePtr->__cxa_pure_virtual)
                    (p_Var3,extraout_x1_24,pcVar10,pcVar11,pcVar13,param_3,param_4._0_8_,
                     param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
          lVar9 = extraout_x1_25;
        }
      }
      (*this->vftablePtr->vfunction43)(this,lVar9);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      *(undefined1 *)(local_f0 + 0x24) = 1;
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar9 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_26,pcVar10,pcVar11,pcVar13,param_3,param_4._0_8_,param_4._8_8_
                  );
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      plVar7 = (*this->vftablePtr->vfunction41)(this);
      plVar14 = *(long **)&(this->data).field_0x60;
      auVar16 = (**(code **)(*plVar14 + 0x20))(plVar14);
      (*this->vftablePtr->vfunction43)(this,auVar16._8_8_);
      uVar8 = *(undefined8 *)(local_f0 + 0x28);
      uVar12 = *(undefined8 *)(local_f0 + 0x2a);
                    /* try { // try from 0032c460 to 0032c46b has its CatchHandler @ 0032c548 */
      (**(code **)(*plVar7 + 0x50))(plVar7,auVar16._0_8_);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      lVar9 = extraout_x1_27;
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar9 = extraout_x1_28, lVar6 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_28,uVar8,uVar12,pcVar13,param_3,param_4._0_8_,param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        lVar9 = extraout_x1_29;
      }
      (*this->vftablePtr->vfunction43)(this,lVar9);
                    /* try { // try from 0032c4b8 to 0032c4c3 has its CatchHandler @ 0032c540 */
      (*this->vftablePtr->vfunction48)(this,(undefined8 *)&stack0xfffffffffffffeb8);
      if ((in_stack_fffffffffffffec0 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffec0 + 1)), lVar9 == 0)) {
        (*in_stack_fffffffffffffec0->vftablePtr->__cxa_pure_virtual)
                  (in_stack_fffffffffffffec0,extraout_x1_30,uVar8,uVar12,pcVar13,param_3,
                   param_4._0_8_,param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffec0);
      }
      uVar8 = 1;
      goto LAB_0032c4f8;
    }
    if ((DAT_005267c0 & 0xe) != 0) {
      FUN_0032a470(&local_88,auVar16,in_d1,in_d2,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,
                   in_d6,in_d7,(long *)this,lVar9,pcVar10,param_2._0_8_,param_2._8_8_,(ulong)param_3
                   ,param_4._0_8_,param_4._8_8_);
      p_Var1 = (__shared_weak_count *)(ulong)((byte)local_88 >> 1);
      pcVar10 = (char *)((ulong)&local_88 | 1);
      if (((byte)local_88 & 1) != 0) {
        p_Var1 = p_Stack_80;
        pcVar10 = local_78;
      }
      auVar23._8_8_ =
           "GuardianMapDataMgr::SetActiveGuardianValid: Stage is invalid. anchorUuid = {}";
      auVar23._0_8_ = 2;
      auVar26._8_8_ = pcVar10;
      auVar26._0_8_ = 0x4d;
                    /* try { // try from 0032c00c to 0032c027 has its CatchHandler @ 0032c53c */
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar23,auVar26,p_Var1,param_4._0_8_,
                   param_4._8_8_,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
                   in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                   in_stack_fffffffffffffed8,(undefined1 (*) [16])in_stack_fffffffffffffee0,
                   in_stack_fffffffffffffee8,
                   CONCAT44(in_stack_fffffffffffffef4,in_stack_fffffffffffffef0),
                   CONCAT44(in_stack_fffffffffffffefc,in_stack_fffffffffffffef8),
                   in_stack_ffffffffffffff00);
      if (((byte)local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
  }
  else {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
    pcVar10 = (char *)param_1._8_8_;
    if (lVar9 != 0) goto LAB_0032be68;
LAB_0032bf80:
    if ((DAT_005267c0 & 0xe) != 0) {
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::SetActiveGuardianValid: active guardian is null.",0x44
                        );
    }
  }
  uVar8 = 0;
LAB_0032c4f8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


// ==== 0032dd78  OVR::Guardian::GuardianMapDataMgr::vfunction33  size=4016

ulong __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction33
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,__shared_weak_count *param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9)

{
  __shared_weak_count *p_Var1;
  GuardianSystem_vftable *pGVar2;
  GuardianSystem *pGVar3;
  vfunction21 *pvVar4;
  vfunction22 *pvVar5;
  char cVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 this_00;
  GuardianSystem_vftable *pGVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 uVar17;
  char *pcVar18;
  GuardianSystem *this_01;
  long lVar19;
  long lVar20;
  undefined8 extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  long extraout_x1_17;
  long extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  long extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  long extraout_x1_29;
  long extraout_x1_30;
  long extraout_x1_31;
  long extraout_x1_32;
  long extraout_x1_33;
  long extraout_x1_34;
  long extraout_x1_35;
  long extraout_x1_36;
  long extraout_x1_37;
  long extraout_x1_38;
  long extraout_x1_39;
  undefined8 extraout_x1_40;
  undefined8 extraout_x1_41;
  long extraout_x1_42;
  long extraout_x1_43;
  long extraout_x1_44;
  long extraout_x1_45;
  long extraout_x1_46;
  long extraout_x1_47;
  long extraout_x1_48;
  long extraout_x1_49;
  long extraout_x1_50;
  long extraout_x1_51;
  long extraout_x1_52;
  long extraout_x1_53;
  long extraout_x1_54;
  undefined8 extraout_x1_55;
  undefined8 extraout_x1_56;
  char *pcVar21;
  code *pcVar22;
  char *pcVar23;
  long *plVar24;
  ulong uVar25;
  double extraout_d0;
  undefined1 auVar26 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  double dVar27;
  undefined8 uVar28;
  double dVar29;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  char *in_stack_fffffffffffffe10;
  __shared_weak_count *in_stack_fffffffffffffe18;
  GuardianSystem_vftable *in_stack_fffffffffffffe20;
  GuardianSystem *in_stack_fffffffffffffe28;
  code *in_stack_fffffffffffffe30;
  basic_ostream<char,std::__ndk1::char_traits<char>> *in_stack_fffffffffffffe38;
  byte in_stack_fffffffffffffe40;
  undefined7 in_stack_fffffffffffffe41;
  ulong in_stack_fffffffffffffe48;
  ulong in_stack_fffffffffffffe50;
  __shared_weak_count *in_stack_fffffffffffffe58;
  __shared_weak_count *this_02;
  ulong in_stack_fffffffffffffe60;
  __shared_weak_count *in_stack_fffffffffffffe68;
  __shared_weak_count *p_Var69;
  int *in_stack_fffffffffffffe70;
  __shared_weak_count *p_Stack_188;
  int *local_180;
  __shared_weak_count *local_178;
  long local_170;
  __shared_weak_count *local_168;
  GuardianSystem_vftable *local_160;
  __shared_weak_count *local_158;
  undefined1 local_150 [16];
  GuardianSystem_vftable *local_140;
  undefined1 local_138 [40];
  void *local_110;
  long local_108;
  __shared_weak_count *local_100;
  GuardianSystem_vftable *local_f8;
  __shared_weak_count *local_f0;
  byte local_e8;
  GuardianSystem_vftable *local_e0;
  __shared_weak_count *local_d8;
  GuardianSystem_vftable *local_d0;
  undefined1 local_c0 [16];
  GuardianSystem *local_b0;
  GuardianSystem_vftable *local_a0;
  __shared_weak_count *local_98;
  GuardianSystem_vftable *local_90;
  __shared_weak_count *p_Stack_88;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if (4 < (DAT_005267c0 & 0xf)) {
    param_5 = (__shared_weak_count *)0xd;
    in_stack_fffffffffffffe10 = "UpdateSpatialAnchorData";
    in_stack_fffffffffffffe18 = (__shared_weak_count *)0x17;
    auVar26._8_8_ = "[{}][{}]  -------- Begin {} --------";
    auVar26._0_8_ = 5;
    auVar52._8_8_ = "spatial_anchor_key";
    auVar52._0_8_ = 0x24;
    FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,auVar26,auVar52,0x12,"roomscale_key",0xd,
                 "UpdateSpatialAnchorData",0x17,in_stack_fffffffffffffe20,
                 &in_stack_fffffffffffffe28->vftablePtr,(uint)in_stack_fffffffffffffe30,
                 (long ****)in_stack_fffffffffffffe38,
                 (undefined1 (*) [16])CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                 in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,in_stack_fffffffffffffe70);
    if (4 < (DAT_005267c0 & 0xf)) {
      plVar15 = (*this->vftablePtr->vfunction41)(this);
      uVar16 = (**(code **)(*plVar15 + 0x10))();
      param_5 = (__shared_weak_count *)(uVar16 & 0xffffffff);
      auVar30._8_8_ = "{}:{} Pipeline state before update: {}";
      auVar30._0_8_ = 5;
      auVar53._8_8_ = "UpdateSpatialAnchorData";
      auVar53._0_8_ = 0x26;
      FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,auVar30,auVar53,0x17,0x202,param_5,
                   in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
                   &in_stack_fffffffffffffe28->vftablePtr,(uint)in_stack_fffffffffffffe30,
                   (long ****)in_stack_fffffffffffffe38,
                   (undefined1 (*) [16])
                   CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                   in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                   in_stack_fffffffffffffe60);
    }
  }
  plVar15 = (*this->vftablePtr->vfunction41)(this);
  plVar24 = *(long **)&(this->data).field_0x60;
  uVar17 = (**(code **)(*plVar24 + 0x20))(plVar24);
  plVar24 = *(long **)&(this->data).field_0x60;
  pcVar18 = (char *)(**(code **)(*plVar24 + 0x30))(plVar24);
  plVar24 = *(long **)&(this->data).field_0x60;
  this_01 = (GuardianSystem *)(**(code **)(*plVar24 + 0x28))(plVar24);
  GuardianSystem::vfunction47(this_01);
  auVar26 = FUN_0032a100((long)this);
  uVar13 = (**(code **)(**(long **)&(this->data).field_0x58 + 0x88))();
  plVar24 = *(long **)&(this->data).field_0x50;
  (**(code **)(*plVar24 + 0x18))(&local_a0,plVar24);
                    /* try { // try from 0032df0c to 0032df4f has its CatchHandler @ 0032f0f8 */
  (**(code **)(local_a0->GuardianOpenXrMgr + 0x78))();
  dVar29 = auVar26._0_8_ * DAT_0020f778;
  dVar27 = extraout_d0 * DAT_0020f778;
  uVar28 = 0;
  pcVar22 = (code *)(long)dVar29;
  pcVar21 = (char *)(long)dVar27;
  pcVar23 = (char *)(ulong)(uVar13 & 1);
  (**(code **)(*plVar15 + 0x30))(&local_f8,plVar15,uVar17);
  p_Var1 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar19 = FUN_005061a0(-1,(long *)(local_98 + 8)), lVar19 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
  }
  if (4 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 0032df98 to 0032dfdb has its CatchHandler @ 0032f0f4 */
    plVar15 = (*this->vftablePtr->vfunction41)(this);
    uVar16 = (**(code **)(*plVar15 + 0x10))();
    param_5 = (__shared_weak_count *)(uVar16 & 0xffffffff);
    pcVar18 = "{}:{} Pipeline state after update: {}";
    pcVar21 = "UpdateSpatialAnchorData";
    pcVar22 = (code *)0x17;
    pcVar23 = (char *)0x20e;
    auVar31._8_8_ = "{}:{} Pipeline state after update: {}";
    auVar31._0_8_ = 5;
    auVar54._8_8_ = "UpdateSpatialAnchorData";
    auVar54._0_8_ = 0x25;
    this_01 = (GuardianSystem *)0x25;
    FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,auVar31,auVar54,0x17,0x20e,param_5,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
                 &in_stack_fffffffffffffe28->vftablePtr,(uint)in_stack_fffffffffffffe30,
                 (long ****)in_stack_fffffffffffffe38,
                 (undefined1 (*) [16])CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                 in_stack_fffffffffffffe60);
  }
                    /* try { // try from 0032dfe4 to 0032dff7 has its CatchHandler @ 0032f108 */
  plVar15 = (*this->vftablePtr->vfunction41)(this);
  iVar14 = (**(code **)(*plVar15 + 0x10))();
  if (iVar14 == 5) {
    uVar17 = extraout_x1;
    if (4 < (DAT_005267c0 & 0xf)) {
      if (local_f8 == (GuardianSystem_vftable *)0x0) {
        FUN_002ca5f0(extraout_q0,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_a0,
                     "nullptr",pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
        lVar19 = extraout_x1_01;
      }
      else {
                    /* try { // try from 0032e01c to 0032e037 has its CatchHandler @ 0032f09c */
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_a0,extraout_q0,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long)&local_f8->vfunction21,extraout_x1,pcVar18,this_01,pcVar21,pcVar22,
                     pcVar23,param_5);
        lVar19 = extraout_x1_00;
      }
                    /* try { // try from 0032e040 to 0032e04b has its CatchHandler @ 0032f088 */
      auVar26 = (*this->vftablePtr->vfunction43)(this,lVar19);
      pGVar2 = local_e0;
      if (local_e0 == (GuardianSystem_vftable *)0x0) {
        FUN_002ca5f0(auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_c0,"nullptr"
                     ,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
        lVar19 = extraout_x1_05;
      }
      else {
                    /* try { // try from 0032e05c to 0032e067 has its CatchHandler @ 0032ef2c */
        auVar26 = (*this->vftablePtr->vfunction43)(this,extraout_x1_02);
                    /* try { // try from 0032e070 to 0032e08b has its CatchHandler @ 0032f01c */
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)local_c0,auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                     local_108 + 0xa0,extraout_x1_03,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5
                    );
        lVar19 = extraout_x1_04;
      }
                    /* try { // try from 0032e094 to 0032e09f has its CatchHandler @ 0032f004 */
      (*this->vftablePtr->vfunction43)(this,lVar19);
      bVar12 = ((ulong)local_a0 & 1) != 0;
      in_stack_fffffffffffffe10 = (char *)((ulong)&local_a0 | 1);
      if (bVar12) {
        in_stack_fffffffffffffe10 = (char *)local_90;
      }
      in_stack_fffffffffffffe38 =
           (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           CONCAT71(local_150._1_7_,local_150[0]);
      in_stack_fffffffffffffe18 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
      if (bVar12) {
        in_stack_fffffffffffffe18 = local_98;
      }
      in_stack_fffffffffffffe30 = (code *)((ulong)local_c0._0_8_ >> 1 & 0x7f);
      in_stack_fffffffffffffe28 = (GuardianSystem *)((ulong)local_c0 | 1);
      if ((local_c0._0_8_ & 1) != 0) {
        in_stack_fffffffffffffe30 = (code *)local_c0._8_8_;
        in_stack_fffffffffffffe28 = local_b0;
      }
                    /* try { // try from 0032e0ec to 0032e127 has its CatchHandler @ 0032efcc */
      pcVar18 = "{}:{} bestGuardian: {} {}, getActiveGuardian(): {} {} bestIsTransient: {}";
      pcVar21 = "UpdateSpatialAnchorData";
      this_01 = (GuardianSystem *)&DAT_00000049;
      pcVar22 = (code *)0x17;
      pcVar23 = (char *)0x218;
      in_stack_fffffffffffffe20 = local_f8;
      in_stack_fffffffffffffe40 = local_e8;
      FUN_00334a40(&PTR_s_GuardianMapDataMgr_005267b0,5,
                   (long ****)
                   "{}:{} bestGuardian: {} {}, getActiveGuardian(): {} {} bestIsTransient: {}",
                   (undefined1 (*) [16])&DAT_00000049,"UpdateSpatialAnchorData",0x17,0x218,param_5,
                   in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,local_f8,
                   in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
                   local_e8);
      this_00 = local_150._8_8_;
      uVar17 = extraout_x1_06;
      if (((__shared_weak_count *)local_150._8_8_ != (__shared_weak_count *)0x0) &&
         (lVar19 = FUN_005061a0(-1,(long *)(local_150._8_8_ + 8)), uVar17 = extraout_x1_07,
         lVar19 == 0)) {
        (*(*(__shared_weak_count_vftable **)this_00)->__cxa_pure_virtual)
                  ((void *)this_00,extraout_x1_07,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
        std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)this_00);
        uVar17 = extraout_x1_08;
      }
      if ((local_c0._0_8_ & 1) != 0) {
        operator_delete(local_b0);
        uVar17 = extraout_x1_09;
      }
      if (((pGVar2 != (GuardianSystem_vftable *)0x0) && (local_100 != (__shared_weak_count *)0x0))
         && (lVar19 = FUN_005061a0(-1,(long *)(local_100 + 1)), uVar17 = extraout_x1_10, lVar19 == 0
            )) {
        (*local_100->vftablePtr->__cxa_pure_virtual)
                  (local_100,extraout_x1_10,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(local_100);
        uVar17 = extraout_x1_11;
      }
      p_Var1 = local_d8;
      if ((local_d8 != (__shared_weak_count *)0x0) &&
         (lVar19 = FUN_005061a0(-1,(long *)(local_d8 + 8)), uVar17 = extraout_x1_12, lVar19 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
        uVar17 = extraout_x1_13;
      }
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
        uVar17 = extraout_x1_14;
      }
    }
    auVar32._8_8_ = pcVar18;
    auVar32._0_8_ = uVar17;
    auVar55._8_8_ = pcVar21;
    auVar55._0_8_ = this_01;
                    /* try { // try from 0032e1e4 to 0032e1eb has its CatchHandler @ 0032f108 */
    (*this->vftablePtr->vfunction67)
              (this,auVar32,auVar55,pcVar22,pcVar23,param_5,in_stack_fffffffffffffe10,
               in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,(long *)in_stack_fffffffffffffe28
              );
                    /* try { // try from 0032e1f4 to 0032e1ff has its CatchHandler @ 0032f0f0 */
    auVar26 = (*this->vftablePtr->vfunction43)(this,extraout_x1_15);
    p_Var1 = local_98;
    pGVar11 = local_a0;
    pGVar2 = local_f8;
    lVar19 = extraout_x1_16;
    if ((local_98 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(-1,(long *)(local_98 + 8)), lVar19 = extraout_x1_17,
       auVar26 = extraout_q0_00, lVar20 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      auVar26 = std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
      lVar19 = extraout_x1_18;
    }
    if (pGVar2 == pGVar11) {
                    /* try { // try from 0032e48c to 0032e49b has its CatchHandler @ 0032f108 */
      FUN_002ca5f0(auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_138 + 0x18),
                   "spatial anchor/active guardian anchor",pcVar18,this_01,pcVar21,pcVar22,pcVar23,
                   param_5);
                    /* try { // try from 0032e49c to 0032e4ab has its CatchHandler @ 0032ef4c */
      auVar39._8_8_ = pcVar18;
      auVar39._0_8_ = extraout_x1_26;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&local_f8,auVar39,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,param_5,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                 (long *)in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                 in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38,
                 CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
      pGVar2 = (GuardianSystem_vftable *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        pGVar2 = local_90;
      }
                    /* try { // try from 0032e4c0 to 0032e4c7 has its CatchHandler @ 0032ef34 */
      auVar40._8_8_ = pcVar18;
      auVar40._0_8_ = pGVar2;
      auVar59._8_8_ = pcVar21;
      auVar59._0_8_ = this_01;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)(local_138 + 0x18),auVar40,auVar59,(ulong)pcVar22,pcVar23,param_5,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
                 (byte *)in_stack_fffffffffffffe28,(byte *)in_stack_fffffffffffffe30,
                 in_stack_fffffffffffffe38,
                 CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                 in_stack_fffffffffffffe60);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_138[0x18] & 1) != 0) {
        operator_delete(local_110);
      }
      goto LAB_0032e4e8;
    }
    if (local_f8 != (GuardianSystem_vftable *)0x0) {
      auVar33._8_8_ = pcVar18;
      auVar33._0_8_ = lVar19;
      auVar56._8_8_ = pcVar21;
      auVar56._0_8_ = this_01;
                    /* try { // try from 0032e24c to 0032e26f has its CatchHandler @ 0032f108 */
      (*this->vftablePtr->vfunction67)
                (this,auVar33,auVar56,pcVar22,pcVar23,param_5,in_stack_fffffffffffffe10,
                 in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
                 (long *)in_stack_fffffffffffffe28);
      plVar15 = (long *)(**(code **)(**(long **)&(this->data).field_0x30 + 0x270))();
      auVar26 = (**(code **)(*plVar15 + 0x68))();
                    /* try { // try from 0032e270 to 0032e27b has its CatchHandler @ 0032efc8 */
      FUN_0032a470((ulong *)&local_e0,auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long *)this,extraout_x1_19,pcVar18,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,
                   pcVar23,param_5);
                    /* try { // try from 0032e27c to 0032e28b has its CatchHandler @ 0032efb4 */
      auVar34._8_8_ = pcVar18;
      auVar34._0_8_ = extraout_x1_20;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&local_f8,auVar34,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,param_5,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                 (long *)in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                 in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38,
                 CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
      local_98 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
      local_a0 = (GuardianSystem_vftable *)((ulong)&local_e0 | 1);
      if (((ulong)local_e0 & 1) != 0) {
        local_98 = local_d8;
        local_a0 = local_d0;
      }
      p_Stack_88 = (__shared_weak_count *)(ulong)(local_150[0] >> 1);
      local_90 = (GuardianSystem_vftable *)((ulong)local_150 | 1);
      if ((local_150[0] & 1) != 0) {
        p_Stack_88 = (__shared_weak_count *)local_150._8_8_;
        local_90 = local_140;
      }
                    /* try { // try from 0032e2d0 to 0032e2eb has its CatchHandler @ 0032ef9c */
      auVar9._8_8_ = uVar28;
      auVar9._0_8_ = dVar27;
      fmt::v8::vformat((ulong *)local_c0,extraout_q0_01,auVar9,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long ****)
                       "GuardianMapDataMgr::UpdateSpatialAnchorData: Anchor changed: {}, {}",
                       (undefined1 (*) [16])0x43,(long ****)0xdd,(undefined1 (*) [16])&local_a0,
                       pcVar21,pcVar22,pcVar23,param_5);
      if ((local_150[0] & 1) != 0) {
        operator_delete(local_140);
      }
      if (((ulong)local_e0 & 1) != 0) {
        operator_delete(local_d0);
      }
      this_01 = (GuardianSystem *)((ulong)local_c0 | 1);
      if ((local_c0._0_8_ & 1) != 0) {
        this_01 = local_b0;
      }
                    /* try { // try from 0032e324 to 0032e34b has its CatchHandler @ 0032f0d8 */
      pcVar18 = &DAT_002184c4;
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp","%s",
                   this_01,pcVar21,pcVar22,pcVar23,param_5);
      (*this->vftablePtr->vfunction36)(this);
                    /* try { // try from 0032e354 to 0032e35f has its CatchHandler @ 0032ef98 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_21);
      local_160 = local_f8;
      local_158 = local_f0;
      if (local_f0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_f0 + 1));
      }
                    /* try { // try from 0032e380 to 0032e38b has its CatchHandler @ 0032ef60 */
      auVar35._8_8_ = pcVar18;
      auVar35._0_8_ = &local_160;
      auVar57._8_8_ = pcVar21;
      auVar57._0_8_ = this_01;
      (*this->vftablePtr->vfunction46)
                (this,auVar35,auVar57,pcVar22,pcVar23,param_5,in_stack_fffffffffffffe10,
                 in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,(long)in_stack_fffffffffffffe28
                 ,(long *)in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
                 CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                 in_stack_fffffffffffffe60);
      p_Var69 = local_158;
      uVar17 = extraout_x1_22;
      if ((local_158 != (__shared_weak_count *)0x0) &&
         (lVar19 = FUN_005061a0(-1,(long *)(local_158 + 1)), uVar17 = extraout_x1_23, lVar19 == 0))
      {
        (*p_Var69->vftablePtr->__cxa_pure_virtual)
                  (p_Var69,extraout_x1_23,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var69);
        uVar17 = extraout_x1_24;
      }
      if (local_e8 == 0) {
                    /* try { // try from 0032e5b0 to 0032e5bb has its CatchHandler @ 0032eea0 */
        (*this->vftablePtr->vfunction45)(this);
        if (local_a0 == (GuardianSystem_vftable *)0x0) {
          bVar12 = true;
          lVar19 = extraout_x1_29;
        }
        else {
                    /* try { // try from 0032e5cc to 0032e5d7 has its CatchHandler @ 0032ee3c */
          (*this->vftablePtr->vfunction43)(this,extraout_x1_29);
          pvVar4 = local_e0->vfunction21;
          pvVar5 = local_e0->vfunction22;
                    /* try { // try from 0032e5e8 to 0032e5f3 has its CatchHandler @ 0032ee04 */
          (*this->vftablePtr->vfunction45)(this);
          bVar12 = true;
          lVar19 = extraout_x1_30;
          if ((pvVar4 == *(vfunction21 **)(local_170 + 0xa0)) &&
             (pvVar5 == *(vfunction22 **)(local_170 + 0xa8))) {
                    /* try { // try from 0032e61c to 0032e627 has its CatchHandler @ 0032edbc */
            (*this->vftablePtr->vfunction43)(this,extraout_x1_30);
            iVar14 = *local_180;
                    /* try { // try from 0032e638 to 0032e643 has its CatchHandler @ 0032ed84 */
            (*this->vftablePtr->vfunction45)(this);
            bVar12 = iVar14 != *in_stack_fffffffffffffe70;
            lVar19 = extraout_x1_31;
            if ((p_Stack_188 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_188 + 1)), lVar19 = extraout_x1_32,
               lVar20 == 0)) {
              (*p_Stack_188->vftablePtr->__cxa_pure_virtual)
                        (p_Stack_188,extraout_x1_32,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5)
              ;
              std::__ndk1::__shared_weak_count::__release_weak(p_Stack_188);
              lVar19 = extraout_x1_33;
            }
            if ((local_178 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar19 = extraout_x1_34,
               lVar20 == 0)) {
              (*local_178->vftablePtr->__cxa_pure_virtual)
                        (local_178,extraout_x1_34,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
              std::__ndk1::__shared_weak_count::__release_weak(local_178);
              lVar19 = extraout_x1_35;
            }
          }
          if ((local_168 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar19 = extraout_x1_36,
             lVar20 == 0)) {
            (*local_168->vftablePtr->__cxa_pure_virtual)
                      (local_168,extraout_x1_36,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
            std::__ndk1::__shared_weak_count::__release_weak(local_168);
            lVar19 = extraout_x1_37;
          }
          p_Var1 = local_d8;
          if ((local_d8 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(-1,(long *)(local_d8 + 8)), lVar19 = extraout_x1_38, lVar20 == 0
             )) {
            (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
            std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
            lVar19 = extraout_x1_39;
          }
        }
        p_Var1 = local_98;
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(-1,(long *)(local_98 + 8)), lVar19 = extraout_x1_42, lVar20 == 0))
        {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
          lVar19 = extraout_x1_43;
        }
        if (bVar12) {
                    /* try { // try from 0032e88c to 0032e897 has its CatchHandler @ 0032edf8 */
          (*this->vftablePtr->vfunction43)(this,lVar19);
          p_Var1 = local_98;
          *(undefined1 *)&local_a0->vfunction20 = 1;
          lVar19 = extraout_x1_44;
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(-1,(long *)(local_98 + 8)), lVar19 = extraout_x1_45, lVar20 == 0
             )) {
            (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
            std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
            lVar19 = extraout_x1_46;
          }
        }
        else {
          plVar15 = *(long **)&(this->data).field_0x68;
                    /* try { // try from 0032e8e0 to 0032e903 has its CatchHandler @ 0032f0a0 */
          (**(code **)(*plVar15 + 0x40))(plVar15,"enterVR",7);
          lVar19 = extraout_x1_47;
        }
        (*this->vftablePtr->vfunction43)(this,lVar19);
                    /* try { // try from 0032e90c to 0032e91f has its CatchHandler @ 0032ee84 */
        pcVar18 = (char *)0x0;
        this_01 = (GuardianSystem *)0x0;
        auVar26 = (*this->vftablePtr->vfunction21)(this,(long *)&stack0xfffffffffffffe60,0,0);
        lVar19 = auVar26._8_8_;
        p_Var69 = in_stack_fffffffffffffe68;
        if ((in_stack_fffffffffffffe68 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe68 + 1)),
           lVar19 = extraout_x1_48, lVar20 == 0)) {
          (*in_stack_fffffffffffffe68->vftablePtr->__cxa_pure_virtual)
                    (in_stack_fffffffffffffe68,extraout_x1_48,pcVar18,this_01,pcVar21,pcVar22,
                     pcVar23,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe68);
          lVar19 = extraout_x1_49;
        }
        if ((auVar26 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          if ((DAT_005267c0 & 0xf) != 0) {
            pcVar23 = (char *)local_f8->vfunction21;
            param_5 = (__shared_weak_count *)local_f8->vfunction22;
                    /* try { // try from 0032e9a8 to 0032e9cf has its CatchHandler @ 0032ed80 */
            pcVar18 = "{}: validation failed {}";
            pcVar21 = "UpdateSpatialAnchorData";
            pcVar22 = (code *)0x17;
            auVar46._8_8_ = "{}: validation failed {}";
            auVar46._0_8_ = 1;
            auVar63._8_8_ = "UpdateSpatialAnchorData";
            auVar63._0_8_ = 0x18;
            this_01 = (GuardianSystem *)0x18;
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,auVar46,auVar63,0x17,pcVar23,param_5,
                         in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                         in_stack_fffffffffffffe20,&in_stack_fffffffffffffe28->vftablePtr,
                         (uint)in_stack_fffffffffffffe30,(long ****)in_stack_fffffffffffffe38,
                         (undefined1 (*) [16])
                         CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                         in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                         in_stack_fffffffffffffe58,in_stack_fffffffffffffe60);
            lVar19 = extraout_x1_51;
          }
        }
        else if (2 < (DAT_005267c0 & 0xf)) {
          pcVar23 = (char *)local_f8->vfunction21;
          param_5 = (__shared_weak_count *)local_f8->vfunction22;
                    /* try { // try from 0032e970 to 0032e997 has its CatchHandler @ 0032ed34 */
          pcVar18 = "{}: validation success {}";
          pcVar21 = "UpdateSpatialAnchorData";
          pcVar22 = (code *)0x17;
          auVar45._8_8_ = "{}: validation success {}";
          auVar45._0_8_ = 3;
          auVar62._8_8_ = "UpdateSpatialAnchorData";
          auVar62._0_8_ = 0x19;
          this_01 = (GuardianSystem *)0x19;
          FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,auVar45,auVar62,0x17,pcVar23,param_5,
                       in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20
                       ,&in_stack_fffffffffffffe28->vftablePtr,(uint)in_stack_fffffffffffffe30,
                       (long ****)in_stack_fffffffffffffe38,
                       (undefined1 (*) [16])
                       CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                       in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58
                       ,in_stack_fffffffffffffe60);
          lVar19 = extraout_x1_50;
        }
                    /* try { // try from 0032e9d8 to 0032e9e3 has its CatchHandler @ 0032ee80 */
        (*this->vftablePtr->vfunction43)(this,lVar19);
        p_Var1 = local_98;
        cVar6 = *(char *)((long)&local_a0->vfunction19 + 1);
        lVar19 = extraout_x1_52;
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(-1,(long *)(local_98 + 8)), lVar19 = extraout_x1_53, lVar20 == 0))
        {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
          lVar19 = extraout_x1_54;
        }
        if (cVar6 == '\0') {
          if (2 < (DAT_005267c0 & 0xf)) {
            pcVar23 = (char *)local_f8->vfunction21;
            param_5 = (__shared_weak_count *)local_f8->vfunction22;
                    /* try { // try from 0032eac8 to 0032eaef has its CatchHandler @ 0032ed2c */
            pcVar18 = "{} box valid {}";
            pcVar21 = "UpdateSpatialAnchorData";
            pcVar22 = (code *)0x17;
            auVar48._8_8_ = "{} box valid {}";
            auVar48._0_8_ = 3;
            auVar65._8_8_ = "UpdateSpatialAnchorData";
            auVar65._0_8_ = 0xf;
            this_01 = (GuardianSystem *)0xf;
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,auVar48,auVar65,0x17,pcVar23,param_5,
                         in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                         in_stack_fffffffffffffe20,&in_stack_fffffffffffffe28->vftablePtr,
                         (uint)in_stack_fffffffffffffe30,(long ****)in_stack_fffffffffffffe38,
                         (undefined1 (*) [16])
                         CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                         in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                         in_stack_fffffffffffffe58,in_stack_fffffffffffffe60);
          }
        }
        else {
                    /* try { // try from 0032ea24 to 0032ea2f has its CatchHandler @ 0032ee00 */
          auVar26 = (*this->vftablePtr->vfunction43)(this,lVar19);
          p_Var1 = local_98;
          iVar14 = *(int *)&local_a0->vfunction30;
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar19 = FUN_005061a0(-1,(long *)(local_98 + 8)), auVar26 = extraout_q0_04,
             lVar19 == 0)) {
            (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
            auVar26 = std::__ndk1::__shared_weak_count::__release_weak
                                ((__shared_weak_count *)p_Var1);
          }
          if (iVar14 == 1) {
            if (2 < (DAT_005267c0 & 0xf)) {
              pcVar23 = (char *)local_f8->vfunction21;
              param_5 = (__shared_weak_count *)local_f8->vfunction22;
                    /* try { // try from 0032ea84 to 0032eaab has its CatchHandler @ 0032ed28 */
              pcVar18 = "{} stage valid {}";
              pcVar21 = "UpdateSpatialAnchorData";
              pcVar22 = (code *)0x17;
              auVar47._8_8_ = "{} stage valid {}";
              auVar47._0_8_ = 3;
              auVar64._8_8_ = "UpdateSpatialAnchorData";
              auVar64._0_8_ = 0x11;
              this_01 = (GuardianSystem *)0x11;
              FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,auVar47,auVar64,0x17,pcVar23,param_5,
                           in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                           in_stack_fffffffffffffe20,&in_stack_fffffffffffffe28->vftablePtr,
                           (uint)in_stack_fffffffffffffe30,(long ****)in_stack_fffffffffffffe38,
                           (undefined1 (*) [16])
                           CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                           in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                           in_stack_fffffffffffffe58,in_stack_fffffffffffffe60);
            }
          }
          else {
            if (local_f8 == (GuardianSystem_vftable *)0x0) {
              FUN_002ca5f0(auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_a0,
                           "nullptr",pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
            }
            else {
              local_e0 = local_f8;
              local_d8 = (__shared_weak_count *)FUN_003336b4;
                    /* try { // try from 0032eb08 to 0032eb37 has its CatchHandler @ 0032ed7c */
              auVar10._8_8_ = uVar28;
              auVar10._0_8_ = dVar27;
              fmt::v8::vformat((ulong *)&local_a0,auVar26,auVar10,dVar29,in_d3,in_d4,in_d5,in_d6,
                               in_d7,(long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xf,
                               (undefined1 (*) [16])&local_e0,pcVar21,pcVar22,pcVar23,param_5);
            }
            if ((DAT_005267c0 & 0xf) != 0) {
              in_stack_fffffffffffffe18 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
              in_stack_fffffffffffffe10 = (char *)((ulong)&local_a0 | 1);
              if (((ulong)local_a0 & 1) != 0) {
                in_stack_fffffffffffffe18 = local_98;
                in_stack_fffffffffffffe10 = (char *)local_90;
              }
                    /* try { // try from 0032eb68 to 0032eb93 has its CatchHandler @ 0032ed30 */
              pcVar21 = "UpdateSpatialAnchorData";
              pcVar22 = (code *)0x17;
              auVar49._8_8_ =
                   "{} MUSTFIX! Stage validation failed. Erasing this persistent guardian and resetting.\nbestGuardian: {}\n{}\n"
              ;
              auVar49._0_8_ = 1;
              auVar66._8_8_ = "UpdateSpatialAnchorData";
              auVar66._0_8_ = 0x69;
              FUN_00334b6c(&PTR_s_GuardianMapDataMgr_005267b0,auVar49,auVar66,0x17,local_f8,param_5,
                           in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                           in_stack_fffffffffffffe20,&in_stack_fffffffffffffe28->vftablePtr,
                           (uint)in_stack_fffffffffffffe30,(long ****)in_stack_fffffffffffffe38,
                           (undefined1 (*) [16])
                           CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                           in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                           in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,p_Var69,
                           in_stack_fffffffffffffe70);
              pcVar23 = (char *)local_f8;
            }
                    /* try { // try from 0032eb9c to 0032ebb7 has its CatchHandler @ 0032edfc */
            plVar15 = (*this->vftablePtr->vfunction41)(this);
            auVar26 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
                    /* try { // try from 0032ebc4 to 0032ebcf has its CatchHandler @ 0032ed78 */
            (*this->vftablePtr->vfunction43)(this,auVar26._8_8_);
            pcVar18 = (char *)local_e0->vfunction21;
            this_01 = (GuardianSystem *)local_e0->vfunction22;
                    /* try { // try from 0032ebe0 to 0032ebeb has its CatchHandler @ 0032ed40 */
            (**(code **)(*plVar15 + 0x58))(plVar15,auVar26._0_8_);
            p_Var1 = local_d8;
            if ((local_d8 != (__shared_weak_count *)0x0) &&
               (lVar19 = FUN_005061a0(-1,(long *)(local_d8 + 8)), lVar19 == 0)) {
              (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
              std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
            }
            in_stack_fffffffffffffe50 = 0;
            this_02 = (__shared_weak_count *)0x0;
                    /* try { // try from 0032ec28 to 0032ec33 has its CatchHandler @ 0032ed38 */
            auVar50._8_8_ = pcVar18;
            auVar50._0_8_ = &stack0xfffffffffffffe50;
            auVar67._8_8_ = pcVar21;
            auVar67._0_8_ = this_01;
            (*this->vftablePtr->vfunction46)
                      (this,auVar50,auVar67,pcVar22,pcVar23,param_5,in_stack_fffffffffffffe10,
                       in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
                       (long)in_stack_fffffffffffffe28,(long *)in_stack_fffffffffffffe30,
                       in_stack_fffffffffffffe38,
                       CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                       in_stack_fffffffffffffe48,0,0,in_stack_fffffffffffffe60);
            in_stack_fffffffffffffe58 = this_02;
            if ((this_02 != (__shared_weak_count *)0x0) &&
               (lVar19 = FUN_005061a0(-1,(long *)(this_02 + 1)), lVar19 == 0)) {
              (*this_02->vftablePtr->__cxa_pure_virtual)
                        (this_02,extraout_x1_55,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
              std::__ndk1::__shared_weak_count::__release_weak(this_02);
            }
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
          }
        }
        uVar13 = (uint)in_stack_fffffffffffffe30;
                    /* try { // try from 0032ec80 to 0032ec83 has its CatchHandler @ 0032f0a0 */
        (**(code **)(**(long **)&(this->data).field_0x30 + 0x90))();
        if (4 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 0032ec94 to 0032ecd7 has its CatchHandler @ 0032edf4 */
          pcVar18 = "[{}][{}]  -------- End {} --------";
          pcVar21 = "spatial_anchor_key";
          pcVar23 = "roomscale_key";
          pcVar22 = (code *)0x12;
          param_5 = (__shared_weak_count *)0xd;
          auVar51._8_8_ = "[{}][{}]  -------- End {} --------";
          auVar51._0_8_ = 5;
          auVar68._8_8_ = "spatial_anchor_key";
          auVar68._0_8_ = 0x22;
          this_01 = (GuardianSystem *)0x22;
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,auVar51,auVar68,0x12,"roomscale_key",0xd,
                       "UpdateSpatialAnchorData",0x17,in_stack_fffffffffffffe20,
                       &in_stack_fffffffffffffe28->vftablePtr,uVar13,
                       (long ****)in_stack_fffffffffffffe38,
                       (undefined1 (*) [16])
                       CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                       in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58
                       ,in_stack_fffffffffffffe60,p_Var69,in_stack_fffffffffffffe70);
        }
      }
      else {
        if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 0032e3d4 to 0032e3df has its CatchHandler @ 0032ee7c */
          auVar36._8_8_ = pcVar18;
          auVar36._0_8_ = uVar17;
          std::__ndk1::
          basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)local_150,auVar36,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,
                     param_5,in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                     (long *)in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                     in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38,
                     CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                     in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
                    /* try { // try from 0032e3e0 to 0032e3ef has its CatchHandler @ 0032ee64 */
          auVar37._8_8_ = pcVar18;
          auVar37._0_8_ = extraout_x1_25;
          std::__ndk1::
          basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_f8,auVar37,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,
                     param_5,in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                     (long *)in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                     in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38,
                     CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                     in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
          bVar12 = ((ulong)local_a0 & 1) != 0;
          pcVar23 = (char *)((ulong)&local_a0 | 1);
          if (bVar12) {
            pcVar23 = (char *)local_90;
          }
          param_5 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
          if (bVar12) {
            param_5 = local_98;
          }
          p_Var1 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
          pGVar2 = (GuardianSystem_vftable *)((ulong)&local_e0 | 1);
          if (((ulong)local_e0 & 1) != 0) {
            p_Var1 = local_d8;
            pGVar2 = local_d0;
          }
                    /* try { // try from 0032e42c to 0032e457 has its CatchHandler @ 0032ee4c */
          pcVar18 = "{}: Guardian changed to a transient guardian. previous: {}, transient: {}";
          pcVar21 = "UpdateSpatialAnchorData";
          pcVar22 = (code *)0x17;
          auVar38._8_8_ =
               "{}: Guardian changed to a transient guardian. previous: {}, transient: {}";
          auVar38._0_8_ = 3;
          auVar58._8_8_ = "UpdateSpatialAnchorData";
          auVar58._0_8_ = 0x49;
          this_01 = (GuardianSystem *)&DAT_00000049;
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,auVar38,auVar58,0x17,pcVar23,param_5,
                       pGVar2,p_Var1,in_stack_fffffffffffffe20,
                       &in_stack_fffffffffffffe28->vftablePtr,(uint)in_stack_fffffffffffffe30,
                       (long ****)in_stack_fffffffffffffe38,
                       (undefined1 (*) [16])
                       CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                       in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58
                       ,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                       in_stack_fffffffffffffe70);
          if (((ulong)local_e0 & 1) != 0) {
            operator_delete(local_d0);
          }
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
        }
                    /* try { // try from 0032e484 to 0032e487 has its CatchHandler @ 0032f0a0 */
        (**(code **)(**(long **)&(this->data).field_0x30 + 0x98))();
      }
      uVar16 = (ulong)local_e8;
      if (((__shared_weak_count *)local_150._8_8_ != (__shared_weak_count *)0x0) &&
         (lVar19 = FUN_005061a0(-1,(long *)(local_150._8_8_ + 8)), lVar19 == 0)) {
        (*(*(__shared_weak_count_vftable **)local_150._8_8_)->__cxa_pure_virtual)
                  ((void *)local_150._8_8_,extraout_x1_56,pcVar18,this_01,pcVar21,pcVar22,pcVar23,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)local_150._8_8_);
      }
      if ((local_c0._0_8_ & 1) != 0) {
        operator_delete(local_b0);
      }
      uVar25 = 1;
      goto LAB_0032e4f0;
    }
                    /* try { // try from 0032e568 to 0032e573 has its CatchHandler @ 0032ef28 */
    auVar26 = (*this->vftablePtr->vfunction43)(this,lVar19);
    if (local_e0 == (GuardianSystem_vftable *)0x0) {
                    /* try { // try from 0032e714 to 0032e723 has its CatchHandler @ 0032eef0 */
      auVar26 = FUN_002ca5f0(auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_a0,
                             "nullptr",pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
      uVar17 = extraout_x1_40;
    }
    else {
      local_c0._0_8_ = local_e0;
      local_c0._8_8_ = FUN_003336b4;
                    /* try { // try from 0032e588 to 0032e5a3 has its CatchHandler @ 0032eef0 */
      this_01 = (GuardianSystem *)local_c0;
      pcVar18 = (char *)0xf;
      auVar8._8_8_ = uVar28;
      auVar8._0_8_ = dVar27;
      fmt::v8::vformat((ulong *)&local_a0,auVar26,auVar8,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xf,
                       (undefined1 (*) [16])this_01,pcVar21,pcVar22,pcVar23,param_5);
      uVar17 = extraout_x1_28;
      auVar26 = extraout_q0_02;
    }
    if ((DAT_005267c0 & 0xe) != 0) {
                    /* try { // try from 0032e730 to 0032e73f has its CatchHandler @ 0032eea4 */
      auVar41._8_8_ = pcVar18;
      auVar41._0_8_ = uVar17;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&local_e0,auVar41,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,param_5,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                 (long *)in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                 in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38,
                 CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                 in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
      bVar12 = (local_c0._0_8_ & 1) != 0;
      pcVar21 = (char *)((ulong)local_c0 | 1);
      if (bVar12) {
        pcVar21 = (char *)local_b0;
      }
      pcVar22 = (code *)((ulong)local_c0._0_8_ >> 1 & 0x7f);
      if (bVar12) {
        pcVar22 = (code *)local_c0._8_8_;
      }
      param_5 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
      pcVar23 = (char *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        param_5 = local_98;
        pcVar23 = (char *)local_90;
      }
                    /* try { // try from 0032e77c to 0032e797 has its CatchHandler @ 0032ee8c */
      pcVar18 = "No guardian can be found or placed this frame. Active guardian: {}\n{}";
      auVar42._8_8_ = "No guardian can be found or placed this frame. Active guardian: {}\n{}";
      auVar42._0_8_ = 2;
      auVar60._8_8_ = pcVar21;
      auVar60._0_8_ = 0x45;
      this_01 = (GuardianSystem *)0x45;
      auVar26 = FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,auVar42,auVar60,pcVar22,pcVar23,
                             param_5,in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                             in_stack_fffffffffffffe20,&in_stack_fffffffffffffe28->vftablePtr,
                             (uint)in_stack_fffffffffffffe30,(long ****)in_stack_fffffffffffffe38,
                             (undefined1 (*) [16])
                             CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
                             in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,
                             in_stack_fffffffffffffe58,in_stack_fffffffffffffe60);
      if ((local_c0._0_8_ & 1) != 0) {
        operator_delete(local_b0);
        auVar26 = extraout_q0_03;
      }
    }
                    /* try { // try from 0032e7a8 to 0032e7b7 has its CatchHandler @ 0032eed8 */
    FUN_002ca5f0(auVar26,dVar27,dVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_138,
                 "spatial anchor/active guardian",pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
                    /* try { // try from 0032e7b8 to 0032e7c7 has its CatchHandler @ 0032eec0 */
    auVar43._8_8_ = pcVar18;
    auVar43._0_8_ = extraout_x1_41;
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_e0,auVar43,(ulong)this_01,(ulong)pcVar21,(ulong)pcVar22,pcVar23,param_5,
               in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,(long *)in_stack_fffffffffffffe20
               ,in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,(ulong)in_stack_fffffffffffffe38
               ,CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
               in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
    pGVar3 = (GuardianSystem *)((ulong)local_c0 | 1);
    if ((local_c0._0_8_ & 1) != 0) {
      pGVar3 = local_b0;
    }
                    /* try { // try from 0032e7dc to 0032e7e3 has its CatchHandler @ 0032eea8 */
    auVar44._8_8_ = pcVar18;
    auVar44._0_8_ = pGVar3;
    auVar61._8_8_ = pcVar21;
    auVar61._0_8_ = this_01;
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_138,auVar44,auVar61,(ulong)pcVar22,pcVar23,param_5,in_stack_fffffffffffffe10,
               in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,(byte *)in_stack_fffffffffffffe28
               ,(byte *)in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
               CONCAT71(in_stack_fffffffffffffe41,in_stack_fffffffffffffe40),
               in_stack_fffffffffffffe48,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
               in_stack_fffffffffffffe60);
    if ((local_c0._0_8_ & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_138[0] & 1) != 0) {
      operator_delete((void *)local_138._16_8_);
    }
    uVar16 = (ulong)local_e8;
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    p_Var1 = local_d8;
    if ((local_d8 != (__shared_weak_count *)0x0) &&
       (lVar19 = FUN_005061a0(-1,(long *)(local_d8 + 8)), lVar19 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var1);
    }
  }
  else {
LAB_0032e4e8:
    uVar16 = (ulong)local_e8;
  }
  uVar25 = 0;
LAB_0032e4f0:
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar19 = FUN_005061a0(-1,(long *)(local_f0 + 1)), lVar19 == 0)) {
    (*local_f0->vftablePtr->__cxa_pure_virtual)
              (local_f0,extraout_x1_27,pcVar18,this_01,pcVar21,pcVar22,pcVar23,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_f0);
  }
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar25 | uVar16 << 8;
}


// ==== 0032f144  OVR::Guardian::GuardianMapDataMgr::vfunction34  size=540

/* WARNING: Type propagation algorithm not settling */

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction34
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  __shared_weak_count *this_00;
  long lVar5;
  long lVar6;
  mutex *pmVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long extraout_x1_04;
  undefined8 extraout_x1_05;
  long extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  byte *pbVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 auVar12 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long local_90;
  __shared_weak_count *local_88;
  ulong local_80;
  __shared_weak_count *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (*this->vftablePtr->vfunction43)(this,param_1._0_8_);
  this_00 = local_78;
  lVar6 = CONCAT71(local_80._1_7_,(byte)local_80);
  lVar4 = extraout_x1;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar4 = extraout_x1_00, lVar5 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    lVar4 = extraout_x1_06;
  }
  if (lVar6 == 0) goto LAB_0032f338;
  lVar6 = (*this->vftablePtr->vfunction43)(this,lVar4);
  uVar8 = extraout_x1_01;
  auVar12 = extraout_q0;
  if (*(char *)(CONCAT71(local_80._1_7_,(byte)local_80) + 0x91) == '\0') {
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_78 + 1)), uVar8 = extraout_x1_07,
       auVar12 = extraout_q0_03, lVar6 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_07,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      lVar6 = std::__ndk1::__shared_weak_count::__release_weak(local_78);
      uVar8 = extraout_x1_08;
      auVar12 = extraout_q0_04;
    }
LAB_0032f304:
    pmVar7 = (mutex *)FUN_002cd194(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,lVar6,uVar8,
                                   (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                   param_3._0_8_,param_3._8_8_,param_4);
    auVar12 = FUN_002ca5f0(extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,
                           "playArea",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                           param_3._8_8_,param_4);
                    /* try { // try from 0032f31c to 0032f327 has its CatchHandler @ 0032f3dc */
    FUN_00315850(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar7,(byte *)&local_80,
                 param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  }
  else {
    cVar1 = *(char *)((long)&(this->data).offset_0x188 + 1);
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_78 + 1)), uVar8 = extraout_x1_02,
       auVar12 = extraout_q0_00, lVar6 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      lVar6 = std::__ndk1::__shared_weak_count::__release_weak(local_78);
      uVar8 = extraout_x1_09;
      auVar12 = extraout_q0_05;
    }
    if (cVar1 == '\0') goto LAB_0032f304;
    pmVar7 = (mutex *)FUN_002cd194(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,lVar6,uVar8,
                                   (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                   param_3._0_8_,param_3._8_8_,param_4);
    uVar8 = FUN_002ca5f0(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                         "playArea",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
                    /* try { // try from 0032f1ec to 0032f1ef has its CatchHandler @ 0032f3c8 */
    puVar9 = FUN_002cd194(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar8,
                          extraout_x1_03,(undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                          param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 0032f1fc to 0032f207 has its CatchHandler @ 0032f3c4 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_04);
                    /* try { // try from 0032f210 to 0032f223 has its CatchHandler @ 0032f38c */
    auVar11 = FUN_002fe77c((long *)&local_80,puVar9,(float *)(local_90 + 0x20),
                           (undefined1 (*) [16])&DAT_00528248,param_2._0_8_,param_2._8_8_,
                           param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 0032f224 to 0032f233 has its CatchHandler @ 0032f360 */
    pbVar10 = (byte *)&local_80;
    auVar12._8_8_ = in_register_00005028;
    auVar12._0_8_ = in_d1;
    auVar3._8_8_ = in_register_00005048;
    auVar3._0_8_ = in_d2;
    FUN_003156c8(auVar11,auVar12,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar7,(byte *)local_50,
                 (long *)pbVar10,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    if ((void *)CONCAT71(local_80._1_7_,(byte)local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT71(local_80._1_7_,(byte)local_80));
    }
    local_70 = local_40;
    local_80._0_1_ = (byte)local_50[0];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_88 + 1)), local_70 = local_40,
       local_80._0_1_ = (byte)local_50[0], lVar6 == 0)) {
      (*local_88->vftablePtr->__cxa_pure_virtual)
                (local_88,extraout_x1_05,pbVar10,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
      local_70 = local_40;
      local_80._0_1_ = (byte)local_50[0];
    }
  }
  if (((byte)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0032f338:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331380  OVR::Guardian::GuardianMapDataMgr::vfunction23  size=1184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction23
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          long *param_10,undefined8 param_11,undefined8 param_12,void *param_13,ulong param_14,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_15,
          undefined8 param_16)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  undefined1 auVar8 [16];
  __shared_weak_count *this_00;
  undefined1 (*extraout_x0) [16];
  ulong *puVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined8 extraout_x1;
  char *pcVar13;
  undefined4 uVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  void *pvVar19;
  uint *puVar20;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar21;
  undefined4 extraout_s0_02;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar22;
  undefined4 extraout_var_02;
  undefined8 in_register_00005008;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  ulong uVar23;
  undefined8 extraout_var_06;
  undefined8 uVar24;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long lVar29;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar30;
  uint in_stack_fffffffffffffde0;
  byte in_stack_fffffffffffffde8;
  undefined7 in_stack_fffffffffffffde9;
  undefined1 (*in_stack_fffffffffffffdf0) [16];
  void *in_stack_fffffffffffffdf8;
  byte in_stack_fffffffffffffe00;
  undefined7 in_stack_fffffffffffffe01;
  ulong in_stack_fffffffffffffe08;
  void *in_stack_fffffffffffffe10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  undefined8 uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  undefined8 uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  __shared_weak_count *p_Stack_148;
  void *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [8];
  ulong local_130;
  void *local_128;
  uint local_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  byte local_b4;
  ulong local_b0 [2];
  void *local_a0;
  byte local_98;
  long local_88;
  
  uVar18 = (undefined4)param_5;
  iVar16 = (int)param_2._8_8_;
  uVar17 = (uint)param_3;
  uVar14 = (undefined4)param_2._0_8_;
  lVar29 = tpidr_el0;
  local_88 = *(long *)(lVar29 + 0x28);
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  pbVar30 = param_4;
  FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_138,"",param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  puVar20 = *(uint **)param_1._0_8_;
  if (puVar20 != *(uint **)(param_1._0_8_ + 8)) {
    do {
                    /* try { // try from 00331424 to 0033142b has its CatchHandler @ 00331984 */
      std::__ndk1::to_string
                ((ulong *)local_1e8,ZEXT416(*puVar20),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
                    /* try { // try from 0033142c to 0033143b has its CatchHandler @ 00331958 */
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_03;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1e8,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &DAT_00225d37,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
      local_1c0 = *(void **)extraout_x0[1];
      uStack_1c8 = *(undefined8 *)(*extraout_x0 + 8);
      local_1d0 = *(ulong *)*extraout_x0;
      auVar2 = *extraout_x0;
      *(undefined8 *)(*extraout_x0 + 8) = 0;
      *(undefined8 *)extraout_x0[1] = 0;
      *(undefined8 *)*extraout_x0 = 0;
                    /* try { // try from 00331454 to 0033145f has its CatchHandler @ 00331940 */
      puVar9 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_1d0," ");
      local_1a0 = (void *)puVar9[2];
      uStack_1a8 = puVar9[1];
      local_1b0 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
                    /* try { // try from 0033147c to 00331483 has its CatchHandler @ 00331928 */
      std::__ndk1::to_string
                ((ulong *)&stack0xfffffffffffffe00,ZEXT416(puVar20[1]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
      uVar1 = (ulong)(in_stack_fffffffffffffe00 >> 1);
      auVar28._8_8_ = (void *)((ulong)&stack0xfffffffffffffe00 | 1);
      if ((in_stack_fffffffffffffe00 & 1) != 0) {
        uVar1 = in_stack_fffffffffffffe08;
        auVar28._8_8_ = in_stack_fffffffffffffe10;
      }
                    /* try { // try from 0033149c to 003314a3 has its CatchHandler @ 00331910 */
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_04;
      pbVar10 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_1b0,auVar28._8_8_,uVar1);
      local_180 = *(void **)(pbVar10 + 0x10);
      uStack_188 = *(undefined8 *)(pbVar10 + 8);
      local_190 = *(ulong *)pbVar10;
      auVar2 = *(undefined1 (*) [16])pbVar10;
      *(undefined8 *)(pbVar10 + 8) = 0;
      *(undefined8 *)(pbVar10 + 0x10) = 0;
      *(undefined8 *)pbVar10 = 0;
                    /* try { // try from 003314bc to 003314c7 has its CatchHandler @ 003318f8 */
      puVar9 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_190," ");
      local_160 = (void *)puVar9[2];
      uStack_168 = puVar9[1];
      local_170 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
                    /* try { // try from 003314e4 to 003314eb has its CatchHandler @ 003318e0 */
      std::__ndk1::to_string
                ((ulong *)&stack0xfffffffffffffde8,ZEXT416(puVar20[2]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
      pauVar11 = (undefined1 (*) [16])(ulong)(in_stack_fffffffffffffde8 >> 1);
      auVar28._8_8_ = (void *)((ulong)&stack0xfffffffffffffde8 | 1);
      if ((in_stack_fffffffffffffde8 & 1) != 0) {
        pauVar11 = in_stack_fffffffffffffdf0;
        auVar28._8_8_ = in_stack_fffffffffffffdf8;
      }
                    /* try { // try from 00331504 to 0033150b has its CatchHandler @ 003318c8 */
      auVar5._4_4_ = extraout_var_01;
      auVar5._0_4_ = extraout_s0_01;
      auVar5._8_8_ = extraout_var_05;
      pbVar10 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_170,auVar28._8_8_,(ulong)pauVar11);
      local_140 = *(void **)(pbVar10 + 0x10);
      p_Stack_148 = *(__shared_weak_count **)(pbVar10 + 8);
      local_150 = *(ulong *)pbVar10;
      auVar2 = *(undefined1 (*) [16])pbVar10;
      *(undefined8 *)(pbVar10 + 8) = 0;
      *(undefined8 *)(pbVar10 + 0x10) = 0;
      *(undefined8 *)pbVar10 = 0;
                    /* try { // try from 00331524 to 0033152f has its CatchHandler @ 003318b0 */
      pauVar11 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_150,"] ");
      pvVar19 = *(void **)pauVar11[1];
      uVar23 = *(ulong *)(*pauVar11 + 8);
      uVar7 = *(ulong *)*pauVar11;
      auVar2 = *pauVar11;
      local_110 = SUB84(pvVar19,0);
      uStack_10c = (undefined4)((ulong)pvVar19 >> 0x20);
      uStack_118 = (undefined4)uVar23;
      uStack_114 = (undefined4)(uVar23 >> 0x20);
      local_120 = (uint)uVar7;
      iStack_11c = (int)(uVar7 >> 0x20);
      *(undefined8 *)(*pauVar11 + 8) = 0;
      *(undefined8 *)pauVar11[1] = 0;
      *(undefined8 *)*pauVar11 = 0;
      uVar1 = uVar7 >> 1 & 0x7f;
      auVar28._8_8_ = (void *)((ulong)&local_120 | 1);
      if ((uVar7 & 1) != 0) {
        uVar1 = uVar23;
        auVar28._8_8_ = pvVar19;
      }
                    /* try { // try from 00331560 to 00331567 has its CatchHandler @ 00331898 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_138,auVar28._8_8_,uVar1);
      if ((local_120 & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_10c,local_110));
      }
      if ((local_150 & 1) != 0) {
        operator_delete(local_140);
      }
      if ((in_stack_fffffffffffffde8 & 1) != 0) {
        operator_delete(in_stack_fffffffffffffdf8);
      }
      if ((local_170 & 1) != 0) {
        operator_delete(local_160);
      }
      if ((local_190 & 1) != 0) {
        operator_delete(local_180);
      }
      if ((in_stack_fffffffffffffe00 & 1) != 0) {
        operator_delete(in_stack_fffffffffffffe10);
      }
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
      }
      if ((local_1d0 & 1) != 0) {
        operator_delete(local_1c0);
      }
      if (((byte)local_1e8[0] & 1) != 0) {
        operator_delete(local_1d8);
      }
      puVar20 = puVar20 + 3;
    } while (puVar20 != *(uint **)(param_1._0_8_ + 8));
  }
  if (2 < (DAT_005267c0 & 0xf)) {
    param_2._8_8_ = (ulong)local_138 | 1;
    param_3 = (ulong)((byte)local_138[0] >> 1);
    if (((byte)local_138[0] & 1) != 0) {
      param_3 = local_130;
      param_2._8_8_ = local_128;
    }
    auVar25._8_8_ = "GuardianMapDataMgr::AddSurfacePointsToMap adding surface points to map: {}";
    auVar25._0_8_ = 3;
    auVar27._8_8_ = param_2._8_8_;
    auVar27._0_8_ = 0x4a;
    param_2._0_8_ = (char *)0x4a;
                    /* try { // try from 0033163c to 00331657 has its CatchHandler @ 0033185c */
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar25,auVar27,param_3,param_4,param_5,lVar29,
                 CONCAT44(iVar16,uVar18),CONCAT44(uVar14,uVar17),(undefined8 *)pbVar30,
                 in_stack_fffffffffffffde0,
                 (long ****)CONCAT71(in_stack_fffffffffffffde9,in_stack_fffffffffffffde8),
                 in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,
                 CONCAT71(in_stack_fffffffffffffe01,in_stack_fffffffffffffe00),
                 in_stack_fffffffffffffe08,in_stack_fffffffffffffe10);
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  local_110 = 0;
  iStack_11c = 0;
  uStack_118 = 0;
  auVar8._8_8_ = _UNK_0020f3a8;
  auVar8._0_8_ = _DAT_0020f3a0;
  uVar21 = (undefined4)_DAT_0020f3a0;
  uVar22 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
  local_ec = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e0 = 0;
  local_c8 = 0;
  uStack_bc = _UNK_0020f3a8;
  local_c4 = _DAT_0020f3a0;
  local_b0[1] = 0;
  local_a0 = (void *)0x0;
  local_b0[0] = 0;
  pcVar15 = (char *)param_2._0_8_;
  auVar28._8_8_ = (void *)param_2._8_8_;
  uVar24 = _UNK_0020f3a8;
  local_120 = (uint)param_1._8_8_;
  if (&uStack_118 != (undefined4 *)param_1._0_8_) {
                    /* try { // try from 003316ac to 003316c7 has its CatchHandler @ 00331864 */
    FUN_002fb4e8(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&uStack_118,
                 *(void **)param_1._0_8_,*(void **)(param_1._0_8_ + 8),param_2._0_8_,param_2._8_8_,
                 param_3,param_4,param_5);
    pcVar15 = (char *)param_2._0_8_;
    auVar28._8_8_ = (void *)param_2._8_8_;
    uVar21 = extraout_s0_02;
    uVar22 = extraout_var_02;
    uVar24 = extraout_var_06;
  }
  local_b4 = (byte)uVar14 & 1;
  auVar6._4_4_ = uVar22;
  auVar6._0_4_ = uVar21;
  auVar6._8_8_ = uVar24;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_b0,pbVar30);
  local_98 = (byte)uVar18 & 1;
  if (iVar16 != 0) {
    iStack_11c = iVar16;
  }
                    /* try { // try from 003316e8 to 003316ff has its CatchHandler @ 00331860 */
  pcVar13 = (char *)(ulong)(uVar17 & 1);
  (*this->vftablePtr->vfunction5)(this,(long *)&local_120,(ulong)pcVar13,(ulong)pcVar15);
  if (local_150 == 0) {
    if ((DAT_005267c0 & 0xe) != 0) {
                    /* try { // try from 00331758 to 0033176b has its CatchHandler @ 00331820 */
      pcVar15 = "GuardianMapDataMgr::AddSurfacePointsToMap: Failed to add surface";
      auVar28._8_8_ = (void *)0x40;
      pcVar13 = (char *)DAT_005267b8;
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::AddSurfacePointsToMap: Failed to add surface",0x40);
    }
    uVar14 = 0xffffffff;
  }
  else {
    if (2 < (DAT_005267c0 & 0xf)) {
      auVar28._8_8_ = (void *)CONCAT44(0,*(uint *)(local_150 + 4));
                    /* try { // try from 0033171c to 00331737 has its CatchHandler @ 00331824 */
      pcVar13 = "GuardianMapDataMgr::AddSurfacePointsToMap: Adding additional surface {}";
      auVar26._8_8_ = "GuardianMapDataMgr::AddSurfacePointsToMap: Adding additional surface {}";
      auVar26._0_8_ = 3;
      auVar28._0_8_ = 0x47;
      pcVar15 = (char *)0x47;
      FUN_00333dc8(&PTR_s_GuardianMapDataMgr_005267b0,auVar26,auVar28,param_3,param_4,param_5,lVar29
                   ,CONCAT44(iVar16,uVar18),CONCAT44(uVar14,uVar17),(undefined8 *)pbVar30,
                   in_stack_fffffffffffffde0,
                   (long ****)CONCAT71(in_stack_fffffffffffffde9,in_stack_fffffffffffffde8),
                   in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,
                   CONCAT71(in_stack_fffffffffffffe01,in_stack_fffffffffffffe00),
                   in_stack_fffffffffffffe08,in_stack_fffffffffffffe10);
    }
    uVar14 = *(undefined4 *)(local_150 + 4);
  }
  this_00 = p_Stack_148;
  if ((p_Stack_148 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(p_Stack_148 + 1)), lVar12 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,pcVar13,pcVar15,auVar28._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((void *)CONCAT44(uStack_fc,uStack_100) != (void *)0x0) {
    uStack_f8 = uStack_100;
    uStack_f4 = uStack_fc;
    operator_delete((void *)CONCAT44(uStack_fc,uStack_100));
  }
  if ((void *)CONCAT44(uStack_114,uStack_118) != (void *)0x0) {
    local_110 = uStack_118;
    uStack_10c = uStack_114;
    operator_delete((void *)CONCAT44(uStack_114,uStack_118));
  }
  if (((byte)local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar29 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}


// ==== 00331d8c  OVR::Guardian::GuardianMapDataMgr::vfunction40  size=2252

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction40
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],float param_3,
          undefined8 param_4,long *param_5,undefined4 *param_6,int param_7,uint param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  long extraout_x1_13;
  long lVar16;
  long extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  long extraout_x1_17;
  long extraout_x1_18;
  long extraout_x1_19;
  long extraout_x1_20;
  undefined8 extraout_x1_21;
  long extraout_x1_22;
  undefined8 extraout_x1_23;
  long extraout_x1_24;
  long extraout_x1_25;
  long extraout_x1_26;
  long extraout_x1_27;
  long extraout_x1_28;
  long extraout_x1_29;
  long extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  long extraout_x1_33;
  long extraout_x1_34;
  long extraout_x1_35;
  long extraout_x1_36;
  long extraout_x1_37;
  long extraout_x1_38;
  long extraout_x1_39;
  long extraout_x1_40;
  long extraout_x1_41;
  long extraout_x1_42;
  long extraout_x1_43;
  long extraout_x1_44;
  long extraout_x1_45;
  long extraout_x1_46;
  long extraout_x1_47;
  undefined8 extraout_x1_48;
  long extraout_x1_49;
  ulong uVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  int iVar21;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 uVar22;
  undefined8 in_d3;
  undefined8 uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  long *local_90;
  __shared_weak_count *local_88;
  ulong local_80;
  __shared_weak_count *p_Stack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar8 = (uint)param_2._0_8_;
  uVar23 = param_1._8_8_;
  auVar25 = ATrace_isEnabled();
  lVar13 = auVar25._8_8_;
  if ((auVar25 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateCurrentRenderState");
    lVar13 = extraout_x1;
  }
  *(undefined4 *)(param_1._0_8_ + 0xc) = 0;
  *(undefined4 *)(param_1._0_8_ + 0xc484) = 0xffffffff;
                    /* try { // try from 00331dfc to 00331e07 has its CatchHandler @ 003326d4 */
  (*this->vftablePtr->vfunction43)(this,lVar13);
  p_Var6 = p_Stack_78;
  uVar17 = local_80;
  lVar13 = extraout_x1_00;
  if ((p_Stack_78 == (__shared_weak_count *)0x0) ||
     (lVar9 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 = extraout_x1_01, lVar9 != 0)) {
    uVar22 = (undefined4)in_d3;
  }
  else {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_01,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    uVar22 = (undefined4)in_d3;
    lVar13 = extraout_x1_20;
  }
  if (uVar17 != 0) {
    lVar9 = 0;
    iVar21 = 0;
    while( true ) {
                    /* try { // try from 00331e54 to 00331e5f has its CatchHandler @ 003326f0 */
      (*this->vftablePtr->vfunction43)(this,lVar13);
      p_Var6 = p_Stack_78;
      lVar13 = *(long *)(local_80 + 0xf0);
      lVar11 = *(long *)(local_80 + 0xf8);
      lVar20 = extraout_x1_02;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar20 = extraout_x1_03, lVar10 == 0))
      {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_03,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        lVar20 = extraout_x1_04;
      }
      uVar22 = (undefined4)in_d3;
      if ((int)((ulong)(lVar11 - lVar13) >> 3) * -0x55555555 <= lVar9) goto LAB_00332198;
      if (0x7f < *(int *)(param_1._0_8_ + 0xc)) {
                    /* try { // try from 0033213c to 00332147 has its CatchHandler @ 0033265c */
        (*this->vftablePtr->vfunction43)(this,lVar20);
        goto LAB_00332160;
      }
                    /* try { // try from 00331ec0 to 00331ecb has its CatchHandler @ 003326ec */
      (*this->vftablePtr->vfunction43)(this,lVar20);
      p_Var6 = p_Stack_78;
      plVar18 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar13 = *plVar18;
      lVar11 = plVar18[1];
      lVar20 = extraout_x1_05;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar20 = extraout_x1_06, lVar10 == 0))
      {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_06,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        lVar20 = extraout_x1_07;
      }
      uVar22 = (undefined4)in_d3;
      if (0xfff < (ulong)((lVar11 - lVar13 >> 2) * -0x5555555555555555 + (long)iVar21)) break;
      *(int *)(param_1._0_8_ + (long)*(int *)(param_1._0_8_ + 0xc) * 4 + 0x10) = iVar21;
                    /* try { // try from 00331f40 to 00331f4b has its CatchHandler @ 003326e4 */
      (*this->vftablePtr->vfunction43)(this,lVar20);
      p_Var6 = p_Stack_78;
      plVar18 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      *(int *)(param_1._0_8_ + (long)*(int *)(param_1._0_8_ + 0xc) * 4 + 0x210) =
           (int)((ulong)(plVar18[1] - *plVar18) >> 2) * -0x55555555;
      lVar13 = extraout_x1_08;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar11 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 = extraout_x1_09, lVar11 == 0))
      {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_09,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        lVar13 = extraout_x1_10;
      }
      lVar20 = 0;
      lVar11 = 0;
      while( true ) {
                    /* try { // try from 00331fc4 to 00331fcf has its CatchHandler @ 003326f8 */
        (*this->vftablePtr->vfunction43)(this,lVar13);
        p_Var6 = p_Stack_78;
        plVar18 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
        lVar13 = *plVar18;
        lVar10 = plVar18[1];
        lVar16 = extraout_x1_11;
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar16 = extraout_x1_12, lVar12 == 0
           )) {
          (*p_Var6->vftablePtr->__cxa_pure_virtual)
                    (p_Var6,extraout_x1_12,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,
                     param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
          lVar16 = extraout_x1_13;
        }
        if ((int)((ulong)(lVar10 - lVar13) >> 2) * -0x55555555 <= lVar11) break;
                    /* try { // try from 00332030 to 0033203b has its CatchHandler @ 003326f4 */
        (*this->vftablePtr->vfunction43)(this,lVar16);
        p_Var6 = p_Stack_78;
        puVar1 = (undefined8 *)(param_1._0_8_ + 0x410 + (long)iVar21 * 0xc + lVar20);
        puVar2 = (undefined8 *)(*(long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18) + lVar20);
        uVar19 = *puVar2;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = uVar19;
        lVar13 = extraout_x1_14;
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 = extraout_x1_15, lVar10 == 0
           )) {
          (*p_Var6->vftablePtr->__cxa_pure_virtual)
                    (p_Var6,extraout_x1_15,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,
                     param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
          lVar13 = extraout_x1_16;
        }
        lVar11 = lVar11 + 1;
        lVar20 = lVar20 + 0xc;
      }
                    /* try { // try from 003320a4 to 003320af has its CatchHandler @ 003326e8 */
      (*this->vftablePtr->vfunction43)(this,lVar16);
      p_Var6 = p_Stack_78;
      plVar18 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar11 = *plVar18;
      lVar20 = plVar18[1];
      lVar13 = extraout_x1_17;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 = extraout_x1_18, lVar10 == 0))
      {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_18,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        lVar13 = extraout_x1_19;
      }
      iVar21 = iVar21 + (int)((ulong)(lVar20 - lVar11) >> 2) * -0x55555555;
      lVar9 = lVar9 + 1;
      *(int *)(param_1._0_8_ + 0xc) = *(int *)(param_1._0_8_ + 0xc) + 1;
    }
                    /* try { // try from 00332154 to 0033215f has its CatchHandler @ 00332658 */
    (*this->vftablePtr->vfunction43)(this,lVar20);
LAB_00332160:
    p_Var6 = p_Stack_78;
    *(undefined4 *)(local_80 + 0xe8) = 3;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_21,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    }
LAB_00332198:
                    /* try { // try from 003321a0 to 003321ab has its CatchHandler @ 003326dc */
    bVar7 = (*this->vftablePtr->vfunction8)(this);
    if (bVar7) {
                    /* try { // try from 003321c0 to 003321cb has its CatchHandler @ 00332660 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_22);
      p_Var6 = p_Stack_78;
      *(undefined4 *)(param_1._0_8_ + 0xc484) = *(undefined4 *)(local_80 + 0x138);
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 == 0)) {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_23,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
    }
    else {
      *(undefined4 *)(param_1._0_8_ + 0xc484) = 0xffffffff;
    }
  }
  uVar17 = param_1._8_8_ & 0xffffffff;
                    /* try { // try from 00332218 to 0033221f has its CatchHandler @ 003326dc */
  bVar7 = (*this->vftablePtr->vfunction9)(this);
  *(bool *)(param_1._0_8_ + 0xc478) = bVar7;
                    /* try { // try from 00332230 to 0033223b has its CatchHandler @ 003326d0 */
  (*this->vftablePtr->vfunction43)(this,extraout_x1_24);
  if (local_80 == 0) {
    *(undefined1 *)(param_1._0_8_ + 0xc479) = 0;
    lVar13 = extraout_x1_25;
  }
  else {
                    /* try { // try from 0033224c to 00332257 has its CatchHandler @ 00332680 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_25);
    p_Var6 = local_88;
    *(bool *)(param_1._0_8_ + 0xc479) = (int)local_90[0x1d] == 1;
    lVar13 = extraout_x1_26;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_27, lVar9 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_27,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar13 = extraout_x1_28;
    }
  }
  p_Var6 = p_Stack_78;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 = extraout_x1_29, lVar9 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_29,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    lVar13 = extraout_x1_30;
  }
                    /* try { // try from 003322d8 to 003322e3 has its CatchHandler @ 003326cc */
  (*this->vftablePtr->vfunction43)(this,lVar13);
  if (local_80 != 0) {
    local_80 = (ulong)(*(char *)&(this->data).offset_0x188 != '\0');
  }
  *(char *)(param_1._0_8_ + 0xc47a) = (char)local_80;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar13 == 0)) {
    (*p_Stack_78->vftablePtr->__cxa_pure_virtual)
              (p_Stack_78,extraout_x1_31,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
                    /* try { // try from 00332334 to 0033233b has its CatchHandler @ 003326dc */
  bVar7 = (*this->vftablePtr->vfunction8)(this);
  *(bool *)(param_1._0_8_ + 0xc47b) = bVar7;
                    /* try { // try from 00332350 to 00332357 has its CatchHandler @ 003326c8 */
  (**(code **)(**(long **)&(this->data).field_0x50 + 0x18))(&local_90);
                    /* try { // try from 00332364 to 00332367 has its CatchHandler @ 0033268c */
  puVar14 = (ulong *)(**(code **)(*local_90 + 0x28))();
  p_Var6 = local_88;
  p_Stack_78 = (__shared_weak_count *)puVar14[1];
  local_80 = *puVar14;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_32,uVar23,param_2._0_8_,param_2._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
                    /* try { // try from 003323b4 to 003323f3 has its CatchHandler @ 003326d8 */
  if (((local_80 & 1) == 0) ||
     (plVar18 = *(long **)&(this->data).field_0x38,
     uVar15 = (**(code **)(*plVar18 + 0x58))(plVar18,0x1b), (uVar15 & 1) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = (*this->vftablePtr->vfunction8)(this);
  }
  *(bool *)(param_1._0_8_ + 0xc47c) = bVar7;
  uVar8 = uVar8 & 1;
  uVar15 = (ulong)uVar8;
  uVar8 = FUN_00331aa8((long *)this,(long)&local_80,(int)param_1._8_8_,uVar8);
  *(byte *)(param_1._0_8_ + 0xc47d) = (byte)uVar8 & 1;
                    /* try { // try from 00332404 to 0033240f has its CatchHandler @ 00332688 */
  (*this->vftablePtr->vfunction43)(this,extraout_x1_33);
  p_Var6 = local_88;
  plVar18 = local_90;
  lVar13 = extraout_x1_34;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_35, lVar9 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_35,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    lVar13 = extraout_x1_49;
  }
  if (plVar18 != (long *)0x0) {
                    /* try { // try from 00332434 to 0033243f has its CatchHandler @ 0033267c */
    (*this->vftablePtr->vfunction43)(this,lVar13);
    plVar18 = local_90;
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_00;
    auVar5._4_4_ = in_register_00005024;
    auVar5._0_4_ = in_s1;
    auVar5._8_8_ = in_register_00005028;
                    /* try { // try from 0033244c to 0033244f has its CatchHandler @ 00332678 */
    FUN_002d1ec8(auVar4,auVar5,in_s2,uVar22,(float *)((long)local_90 + 0xcc),
                 (undefined8 *)((long)local_90 + 0x14));
    p_Var6 = local_88;
    uVar23 = *(undefined8 *)((long)plVar18 + 0xdc);
    fVar24 = *(float *)((long)plVar18 + 0xe4);
    *(ulong *)(param_1._0_8_ + 0xc410) =
         CONCAT44(in_s1 + (float)((ulong)uVar23 >> 0x20),extraout_s0_00 + (float)uVar23);
    *(float *)(param_1._0_8_ + 0xc418) = in_s2 + fVar24;
    lVar13 = extraout_x1_36;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_37, lVar9 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_37,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar13 = extraout_x1_38;
    }
                    /* try { // try from 003324a4 to 003324af has its CatchHandler @ 00332674 */
    (*this->vftablePtr->vfunction43)(this,lVar13);
    p_Var6 = local_88;
    *(int *)param_1._0_8_ = (int)local_90[1];
    lVar13 = extraout_x1_39;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_40, lVar9 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_40,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar13 = extraout_x1_41;
    }
                    /* try { // try from 003324f0 to 003324fb has its CatchHandler @ 00332670 */
    (*this->vftablePtr->vfunction43)(this,lVar13);
    p_Var6 = local_88;
    *(undefined4 *)(param_1._0_8_ + 4) = *(undefined4 *)((long)local_90 + 0xc);
    lVar13 = extraout_x1_42;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_43, lVar9 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_43,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar13 = extraout_x1_44;
    }
                    /* try { // try from 0033253c to 00332547 has its CatchHandler @ 0033266c */
    (*this->vftablePtr->vfunction43)(this,lVar13);
    p_Var6 = local_88;
    *(int *)(param_1._0_8_ + 8) = (int)local_90[2];
    lVar13 = extraout_x1_45;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 = extraout_x1_46, lVar9 == 0)) {
      (*p_Var6->vftablePtr->__cxa_pure_virtual)
                (p_Var6,extraout_x1_46,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      lVar13 = extraout_x1_47;
    }
                    /* try { // try from 00332588 to 00332593 has its CatchHandler @ 00332668 */
    (*this->vftablePtr->vfunction43)(this,lVar13);
    if ((undefined8 *)((long)local_90 + 0xcc) != (undefined8 *)(param_1._0_8_ + 0xc41c)) {
      uVar23 = *(undefined8 *)((long)local_90 + 0xcc);
      *(undefined8 *)(param_1._0_8_ + 0xc424) = *(undefined8 *)((long)local_90 + 0xd4);
      *(undefined8 *)(param_1._0_8_ + 0xc41c) = uVar23;
      uVar23 = *(undefined8 *)((long)local_90 + 0xdc);
      *(undefined4 *)(param_1._0_8_ + 0xc434) = *(undefined4 *)((long)local_90 + 0xe4);
      *(undefined8 *)(param_1._0_8_ + 0xc42c) = uVar23;
    }
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar13 == 0)) {
      (*local_88->vftablePtr->__cxa_pure_virtual)
                (local_88,extraout_x1_48,uVar17,uVar15,param_2._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
  }
  if ((auVar25 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    /* try { // try from 00332620 to 00332623 has its CatchHandler @ 00332664 */
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00332758  OVR::Guardian::GuardianMapDataMgr::vfunction46  size=272

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction46
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,ulong param_13
          ,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  __shared_weak_count *this_00;
  long *plVar5;
  long unaff_x29;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long *in_stack_ffffffffffffff90;
  byte in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  byte *in_stack_ffffffffffffffa0;
  basic_ostream<char,std::__ndk1::char_traits<char>> *in_stack_ffffffffffffffa8;
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  ulong in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xffffffffffffffb0,
               "spatial anchor/active guardian anchor",param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4,param_5);
                    /* try { // try from 00332790 to 0033279f has its CatchHandler @ 003328b8 */
  auVar6._8_8_ = param_1._8_8_;
  auVar6._0_8_ = extraout_x1;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1._0_8_,auVar6,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,
             in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
             CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),in_stack_ffffffffffffffa0
             ,(ulong)in_stack_ffffffffffffffa8,
             CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),in_stack_ffffffffffffffb8
             ,in_stack_ffffffffffffffc0,lVar4);
  pbVar1 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           ((ulong)&stack0xffffffffffffff98 | 1);
  if ((in_stack_ffffffffffffff98 & 1) != 0) {
    pbVar1 = in_stack_ffffffffffffffa8;
  }
                    /* try { // try from 003327b4 to 003327bb has its CatchHandler @ 003328a0 */
  auVar7._8_8_ = param_1._8_8_;
  auVar7._0_8_ = pbVar1;
  auVar8._8_8_ = param_2._8_8_;
  auVar8._0_8_ = param_2._0_8_;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffffb0,auVar7,auVar8,param_3,param_4,param_5,
             in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
             (byte *)CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
             in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
             CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),in_stack_ffffffffffffffb8
             ,(ulong)in_stack_ffffffffffffffc0,lVar4,unaff_x29);
  if ((in_stack_ffffffffffffff98 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa8);
  }
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  plVar5 = (this->data).offset_0x190;
  this_00 = *(__shared_weak_count **)(param_1._0_8_ + 8);
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 00332804 to 0033280f has its CatchHandler @ 00332868 */
  (**(code **)(*plVar5 + 0x80))(plVar5,&stack0xffffffffffffff88);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar3 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00434258  OVR::ConvexHull2d::EnsureClockwise  size=292

/* OVR::ConvexHull2d::EnsureClockwise(std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > const&) */

void __thiscall
OVR::ConvexHull2d::EnsureClockwise
          (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *param_1,
          undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          ConvexHull2d *this,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int iVar15;
  float fVar16;
  float extraout_s0;
  undefined4 uVar17;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  
  fVar16 = param_2._0_4_;
  uVar17 = param_2._4_4_;
  uVar19 = param_2._8_8_;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  pvVar7 = *(void **)this;
  pvVar8 = *(void **)(this + 8);
  uVar11 = (long)pvVar8 - (long)pvVar7 >> 3;
  if (2 < uVar11) {
    uVar10 = (ulong)((long)pvVar8 - (long)pvVar7) >> 3;
    iVar9 = (int)uVar10;
    if (1 < iVar9) {
      fVar16 = 0.0;
      uVar13 = 0;
      do {
        iVar15 = (int)uVar13 + 2;
        uVar2 = uVar13 + 1;
        iVar3 = 0;
        if (iVar9 != 0) {
          iVar3 = (int)uVar2 / iVar9;
        }
        iVar4 = 0;
        if (iVar9 != 0) {
          iVar4 = iVar15 / iVar9;
        }
        uVar19 = *(undefined8 *)((long)pvVar7 + (ulong)(uint)(iVar15 - iVar4 * iVar9) * 8);
        uVar21 = *(undefined8 *)((long)pvVar7 + (ulong)(uint)((int)uVar2 - iVar3 * iVar9) * 8);
        param_5 = *(undefined8 *)((long)pvVar7 + uVar13 * 8);
        fVar18 = (float)uVar21;
        fVar20 = (float)((ulong)uVar21 >> 0x20);
        uVar21 = NEON_rev64(CONCAT44(fVar20 - (float)((ulong)param_5 >> 0x20),
                                     fVar18 - (float)param_5),4);
        fVar20 = ((float)((ulong)uVar19 >> 0x20) - fVar20) * (float)((ulong)uVar21 >> 0x20);
        param_4 = CONCAT44(fVar20,fVar20);
        fVar18 = ((float)uVar19 - fVar18) * (float)uVar21 - fVar20;
        param_3 = CONCAT44(fVar20 - fVar20,fVar18);
        fVar16 = fVar16 + fVar18;
        uVar17 = 0;
        uVar19 = 0;
        uVar13 = uVar2;
      } while ((int)uVar11 - 1 != uVar2);
      if (fVar16 < 0.0) {
        if (iVar9 < 1) {
          return;
        }
        puVar14 = (undefined8 *)0x0;
        puVar12 = (undefined8 *)0x0;
        iVar9 = 1;
        iVar15 = -1;
        while( true ) {
          puVar1 = (undefined8 *)((long)pvVar7 + (long)((int)uVar10 + iVar15) * 8);
          if (puVar12 == puVar14) {
            auVar6._4_4_ = uVar17;
            auVar6._0_4_ = fVar16;
            auVar6._8_8_ = uVar19;
                    /* try { // try from 00434330 to 00434337 has its CatchHandler @ 00434380 */
            std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
            __push_back_slow_path<OVR::Vector2<float>const&>
                      (auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,puVar1
                       ,pvVar8,param_13,param_14,param_15,param_16,param_17);
            fVar16 = extraout_s0;
            uVar17 = extraout_var;
            uVar19 = extraout_var_00;
          }
          else {
            *puVar12 = *puVar1;
            *(undefined8 **)(param_1 + 8) = puVar12 + 1;
          }
          pvVar7 = *(void **)this;
          uVar10 = (ulong)(*(long *)(this + 8) - (long)pvVar7) >> 3;
          if ((int)uVar10 <= iVar9) break;
          puVar12 = *(undefined8 **)(param_1 + 8);
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          iVar9 = iVar9 + 1;
          iVar15 = iVar15 + -1;
        }
        return;
      }
    }
    if (param_1 != (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)this)
    {
      auVar5._4_4_ = uVar17;
      auVar5._0_4_ = fVar16;
      auVar5._8_8_ = uVar19;
                    /* try { // try from 00434364 to 0043436b has its CatchHandler @ 0043437c */
      FUN_00333540(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(long *)param_1,
                   pvVar7,pvVar8,param_13,param_14,param_15,param_16,param_17);
    }
  }
  return;
}


// ==== 0043d370  OVR::Guardian::GetJsonRequestStringFromSurfaceType  size=292

/* OVR::Guardian::GetJsonRequestStringFromSurfaceType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::GetJsonRequestStringFromSurfaceType
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               int param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_9;
  plVar2 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
           ::find<gssdk::GuardianSurfaceType>
                     ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                       *)PTR_kSurfaceTypeStringsMap_005233c0,&local_3c);
  if (plVar2 != (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(plVar2[4]);
    }
    return;
  }
  local_68 = 
  "const char *OVR::Guardian::GetJsonRequestStringFromSurfaceType(const gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x60;
  auVar5 = FUN_002e2f90(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_68,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_0043d450;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar4,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0043d450:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
                    /* try { // try from 0043d46c to 0043d483 has its CatchHandler @ 0043d494 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3,param_13,param_14,param_15,param_16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043d230  OVR::Guardian::GetStringFromSurfaceType  size=292

/* OVR::Guardian::GetStringFromSurfaceType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::GetStringFromSurfaceType
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               int param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_9;
  plVar2 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
           ::find<gssdk::GuardianSurfaceType>
                     ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                       *)PTR_kSurfaceTypeStringsMap_005233c0,&local_3c);
  if (plVar2 != (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(plVar2[3]);
    }
    return;
  }
  local_68 = "const char *OVR::Guardian::GetStringFromSurfaceType(const gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x55;
  auVar5 = FUN_002e2f90(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_68,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_0043d310;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar4,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0043d310:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
                    /* try { // try from 0043d32c to 0043d343 has its CatchHandler @ 0043d354 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3,param_13,param_14,param_15,param_16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043d4b0  OVR::Guardian::GetSurfaceTypeAttributes  size=320

/* OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType) */

void __thiscall
OVR::Guardian::GetSurfaceTypeAttributes
          (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,int param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  undefined8 extraout_x1;
  void *pvVar5;
  ulong uVar6;
  undefined8 extraout_d0;
  long lVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  int local_3c;
  long local_38;
  ulong __n;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_10;
  plVar4 = FUN_002fbff8((long *)PTR_kSurfaceTypeAttributesMap_00522f00,&local_3c);
  if (plVar4 != (long *)0x0) {
    lVar7 = plVar4[8];
    uVar9 = *(undefined8 *)((long)plVar4 + 0x3c);
    uVar8 = *(undefined8 *)((long)plVar4 + 0x34);
    uVar11 = *(undefined8 *)((long)plVar4 + 0x2c);
    uVar10 = *(undefined8 *)((long)plVar4 + 0x24);
    uVar13 = *(undefined8 *)((long)plVar4 + 0x1c);
    uVar12 = *(undefined8 *)((long)plVar4 + 0x14);
    *(long *)((long)param_1 + 0x34) = plVar4[9];
    *(long *)((long)param_1 + 0x2c) = lVar7;
    param_1[3] = uVar11;
    param_1[2] = uVar10;
    param_1[5] = uVar9;
    param_1[4] = uVar8;
    param_1[1] = uVar13;
    *param_1 = uVar12;
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = 
  "OVR::Guardian::SurfaceTypeAttributes OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x68;
  auVar14._8_8_ = extraout_var;
  auVar14._0_8_ = extraout_d0;
  auVar14 = FUN_002e2f90(auVar14,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (long *)&local_68,extraout_x1,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  __n = auVar14._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._8_8_ = extraout_var_00;
    auVar3._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_58,__n,param_12
               ,param_13,param_14,param_15,param_16,param_17);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar14._8_4_ << 1));
    if (__n == 0) goto LAB_0043d5ac;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    pvVar5 = operator_new(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar6,__n,
                          param_12,param_13,param_14,param_15,param_16,param_17);
    local_58 = uVar6 | 1;
    local_50 = __n;
    local_48 = pvVar5;
  }
  memcpy(pvVar5,auVar14._0_8_,__n);
LAB_0043d5ac:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar5 = local_48;
  }
                    /* try { // try from 0043d5c8 to 0043d5df has its CatchHandler @ 0043d5f0 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar5,param_14,param_15,param_16,param_17);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043d0d0  OVR::Guardian::GetSurfaceTypeFromString  size=324

/* OVR::Guardian::GetSurfaceTypeFromString(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void OVR::Guardian::GetSurfaceTypeFromString
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               byte *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  undefined8 extraout_x1;
  ulong __n;
  byte *__s2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(PTR_kSurfaceTypeStringsMap_005233c0 + 0x10);
  if (plVar3 != (long *)0x0) {
    __s2 = *(byte **)(param_9 + 0x10);
    if ((*param_9 & 1) == 0) {
      __s2 = param_9 + 1;
    }
    do {
      iVar2 = strcmp((char *)plVar3[3],(char *)__s2);
      if (iVar2 == 0) {
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail((int)plVar3[2]);
        }
        return;
      }
      plVar3 = (long *)*plVar3;
      param_10 = extraout_x1;
      param_1_00 = extraout_q0;
    } while (plVar3 != (long *)0x0);
  }
  local_60 = 
  "gssdk::GuardianSurfaceType OVR::Guardian::GetSurfaceTypeFromString(const std::string &)";
  uStack_58 = 0x57;
  auVar6 = FUN_002e2f90(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_60,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_50,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n == 0) goto LAB_0043d1d0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar5,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_50 = uVar5 | 1;
    local_48 = __n;
    local_40 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,__n);
LAB_0043d1d0:
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar4 = local_40;
  }
                    /* try { // try from 0043d1ec to 0043d203 has its CatchHandler @ 0043d214 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] surface string not found",pvVar4,param_13,param_14,param_15,param_16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00439654  OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon  size=216

/* OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon(int) */

void OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon
               (undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  OrientedBox2d *this;
  long lVar3;
  uint local_50;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("ComputeBoundsForPolygon");
  }
  local_50 = local_50 & 0xffffff00;
  this = (OrientedBox2d *)(*(long *)(param_2 + 0x70) + (long)param_3 * 0x18);
  if ((ulong)(*(long *)(this + 8) - *(long *)this >> 3) < 4) {
    *(uint *)(param_1 + 4) = local_50;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
                    /* try { // try from 004396e0 to 004396f7 has its CatchHandler @ 00439730 */
    OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull(param_1,DAT_002334c8,this,0x32,200);
  }
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 004396fc to 004396ff has its CatchHandler @ 0043972c */
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00433c6c  OVR::Guardian::GuardianData::SetPolygonData  size=1464

/* OVR::Guardian::GuardianData::SetPolygonData(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > > const&, OVR::Pose<float> const&, float) */

void __thiscall
OVR::Guardian::GuardianData::SetPolygonData
          (float param_1,GuardianData *this,long *param_3,float *param_4,GuardianData *param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  GuardianData *pGVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  void *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar12;
  float *pfVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ConvexHull2d *pCVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  ConvexHull2d *this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar33;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar34;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar35;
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
  undefined8 uVar36;
  undefined8 extraout_var_17;
  void *extraout_var_18;
  void *extraout_var_19;
  void *extraout_var_20;
  void *pvVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  ulong uVar41;
  undefined8 uVar42;
  float in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  float local_130;
  float fStack_12c;
  float local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  void *local_110 [2];
  undefined8 *puStack_100;
  undefined8 local_f0;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 uStack_9c;
  ulong uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  pfVar13 = param_4;
  FUN_002e53c8((long *)(this + 0xf0));
  FUN_002e53c8((long *)(this + 0x108));
  pGVar1 = this + 0x120;
  FUN_002e53c8((long *)pGVar1);
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  FUN_002e4804((undefined8 *)&local_130,(undefined8 *)(this + 0xcc));
  FUN_002cec8c((float *)&local_c8,&local_130);
  uStack_c0 = (void *)CONCAT44(local_120,(undefined4)uStack_c0);
  uStack_ac = uStack_11c;
  uStack_9c = local_118;
  fVar33 = SUB84(local_c8,0);
  uVar35 = (undefined4)((ulong)local_c8 >> 0x20);
  fVar39 = SUB84(local_b8,0);
  uVar40 = (undefined4)((ulong)local_b8 >> 0x20);
  local_110[0] = local_c8;
  puStack_100 = local_b8;
  local_f0 = local_a8;
  uStack_d8 = uStack_90;
  uStack_e0 = uStack_98;
  lVar16 = *param_3;
  if (0 < (int)((ulong)(param_3[1] - lVar16) >> 3) * -0x55555555) {
    lVar17 = 0;
    pvVar37 = uStack_c0;
    uVar41 = uStack_98;
    uVar42 = local_a8;
    do {
      plVar14 = (long *)(lVar16 + lVar17 * 0x18);
      if (2 < (ulong)(plVar14[1] - *plVar14 >> 3)) {
        local_c8 = (void *)0x0;
        uStack_c0 = (void *)0x0;
        local_b8 = (undefined8 *)0x0;
                    /* try { // try from 00433d74 to 00433d7f has its CatchHandler @ 00434238 */
        auVar5._4_4_ = uVar35;
        auVar5._0_4_ = fVar33;
        auVar5._8_8_ = pvVar37;
        FUN_0031a420(auVar5,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                     CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,(long *)(this + 0xf0),
                     &local_c8,pfVar13,param_5,param_6,param_7,param_8,param_9);
        uVar35 = extraout_s0;
        uVar34 = extraout_var;
        uVar12 = extraout_var_10;
        if (local_c8 != (void *)0x0) {
          uStack_c0 = local_c8;
          operator_delete(local_c8);
          uVar35 = extraout_s0_00;
          uVar34 = extraout_var_00;
          uVar12 = extraout_var_11;
        }
        local_c8 = (void *)0x0;
        uStack_c0 = (void *)0x0;
        local_b8 = (undefined8 *)0x0;
                    /* try { // try from 00433d98 to 00433da3 has its CatchHandler @ 00434234 */
        auVar6._4_4_ = uVar34;
        auVar6._0_4_ = uVar35;
        auVar6._8_8_ = uVar12;
        FUN_0031a420(auVar6,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                     CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,(long *)(this + 0x108),
                     &local_c8,pfVar13,param_5,param_6,param_7,param_8,param_9);
        uVar12 = extraout_x1;
        fVar33 = extraout_s0_01;
        uVar35 = extraout_var_01;
        uVar36 = extraout_var_12;
        if (local_c8 != (void *)0x0) {
          uStack_c0 = local_c8;
          operator_delete(local_c8);
          uVar12 = extraout_x1_00;
          fVar33 = extraout_s0_02;
          uVar35 = extraout_var_02;
          uVar36 = extraout_var_13;
        }
        puVar15 = *(undefined8 **)(this + 0x128);
        if (puVar15 < *(undefined8 **)(this + 0x130)) {
          puVar19 = puVar15 + 3;
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          *(undefined8 **)(this + 0x128) = puVar19;
        }
        else {
          pfVar13 = (float *)(((long)puVar15 - *(long *)pGVar1 >> 3) * -0x5555555555555555);
          uVar2 = (long)pfVar13 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar2) {
            auVar7._4_4_ = uVar35;
            auVar7._0_4_ = fVar33;
            auVar7._8_8_ = uVar36;
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (auVar7,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                       CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,pGVar1,uVar12,pfVar13,
                       param_5,param_6,param_7,param_8,param_9);
          }
          lVar16 = (long)*(undefined8 **)(this + 0x130) - *(long *)pGVar1 >> 3;
          uVar18 = lVar16 * 0x5555555555555556;
          if (uVar2 <= uVar18) {
            uVar2 = uVar18;
          }
          if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
            uVar2 = 0xaaaaaaaaaaaaaaa;
          }
          auVar8._4_4_ = uVar35;
          auVar8._0_4_ = fVar33;
          param_5 = this + 0x130;
          auVar8._8_8_ = uVar36;
          FUN_002d2468(auVar8,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                       CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,&local_c8,uVar2,
                       (long)pfVar13,this + 0x130,param_6,param_7,param_8,param_9);
          *local_b8 = 0;
          local_b8[1] = 0;
          local_b8[2] = 0;
          local_b8 = local_b8 + 3;
                    /* try { // try from 00433e50 to 00433e5b has its CatchHandler @ 00434224 */
          FUN_00306da0((long *)pGVar1,&local_c8);
          FUN_002fb9bc(&local_c8);
          puVar19 = *(undefined8 **)(this + 0x128);
          uVar12 = extraout_x1_01;
          fVar33 = extraout_s0_03;
          uVar35 = extraout_var_03;
          uVar36 = extraout_var_14;
        }
        lVar16 = *(long *)(this + 0xf0);
        lVar26 = *(long *)(this + 0x108);
        lVar25 = *(long *)(this + 0x120);
        lVar22 = (*(long *)(this + 0xf8) - lVar16 >> 3) * -0x5555555555555555 + -1;
        plVar30 = (long *)(lVar16 + lVar22 * 0x18);
        lVar23 = (*(long *)(this + 0x110) - lVar26 >> 3) * -0x5555555555555555 + -1;
        plVar31 = (long *)(lVar26 + lVar23 * 0x18);
        plVar29 = plVar30 + 1;
        *plVar29 = *plVar30;
        lVar20 = ((long)puVar19 - lVar25 >> 3) * -0x5555555555555555 + -1;
        this_01 = (ConvexHull2d *)(lVar25 + lVar20 * 0x18);
        plVar32 = plVar31 + 1;
        *plVar32 = *plVar31;
        pCVar24 = this_01 + 8;
        *(ulong *)pCVar24 = *(ulong *)this_01;
        plVar14 = (long *)(*param_3 + lVar17 * 0x18);
        lVar21 = *plVar14;
        if (0 < (int)((ulong)(plVar14[1] - lVar21) >> 3)) {
          lVar27 = 0;
          lVar28 = 0;
          do {
            fStack_12c = *(float *)(this + 0x34);
            uVar41 = (ulong)(uint)fStack_12c;
            local_130 = ((float *)(lVar21 + lVar27))[1] * param_1;
            fVar38 = *(float *)(lVar21 + lVar27) * param_1;
            local_128 = fVar38;
            FUN_002d1ec8(ZEXT416((uint)local_130),ZEXT416((uint)fVar38),fStack_12c,(int)uVar42,
                         param_4,(undefined8 *)&local_130);
            uVar42 = *(undefined8 *)(param_4 + 4);
            in_s4 = param_4[6];
            in_register_00005084 = 0;
            fVar33 = extraout_s0_04 + (float)uVar42;
            fVar38 = fVar38 + (float)((ulong)uVar42 >> 0x20);
            fVar39 = (float)uVar41 + in_s4;
            uVar40 = 0;
            local_c8 = (void *)CONCAT44(fVar38,fVar33);
            uStack_c0 = (void *)CONCAT44(uStack_c0._4_4_,fVar39);
            puVar15 = (undefined8 *)*plVar29;
            if (puVar15 == *(undefined8 **)(lVar16 + lVar22 * 0x18 + 0x10)) {
              auVar9._4_4_ = fVar38;
              auVar9._0_4_ = fVar33;
              auVar9._8_8_ = 0;
              FUN_002ce73c(auVar9,(ulong)(uint)fVar39,uVar41,uVar42,(ulong)(uint)in_s4,in_d5,in_d6,
                           in_d7,plVar30,&local_c8,pfVar13,param_5,param_6,param_7,param_8,param_9);
            }
            else {
              *(float *)(puVar15 + 1) = fVar39;
              *puVar15 = local_c8;
              *plVar29 = (long)puVar15 + 0xc;
            }
            fVar33 = FUN_002e4894((float *)local_110,(float *)&local_c8);
            local_128 = (float)uVar41;
            puVar15 = (undefined8 *)*plVar32;
            local_130 = fVar33;
            fStack_12c = fVar39;
            if (puVar15 < *(undefined8 **)(lVar26 + lVar23 * 0x18 + 0x10)) {
              *(float *)(puVar15 + 1) = local_128;
              *puVar15 = CONCAT44(fVar39,fVar33);
              *plVar32 = (long)puVar15 + 0xc;
              uVar12 = extraout_x1_02;
              uVar35 = extraout_var_04;
              uVar36 = extraout_var_15;
            }
            else {
              auVar10._4_4_ = extraout_var_04;
              auVar10._0_4_ = fVar33;
              auVar10._8_8_ = extraout_var_15;
              FUN_002d9200(auVar10,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                           CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,plVar31,
                           (undefined8 *)&local_130,pfVar13,param_5,param_6,param_7,param_8,param_9)
              ;
              uVar12 = extraout_x1_03;
              fVar33 = extraout_s0_05;
              uVar35 = extraout_var_05;
              uVar36 = extraout_var_16;
            }
            lVar28 = lVar28 + 1;
            lVar27 = lVar27 + 8;
            lVar21 = *plVar14;
          } while (lVar28 < (int)((ulong)(plVar14[1] - lVar21) >> 3));
        }
        lVar16 = *plVar30;
        if (0 < (int)((ulong)(*plVar29 - lVar16) >> 2) * -0x55555555) {
          lVar21 = 0;
          lVar26 = 0;
          do {
            fVar33 = *(float *)(lVar16 + lVar21);
            uVar35 = 0;
            uVar36 = 0;
            fVar39 = ((float *)(lVar16 + lVar21))[2];
            uVar40 = 0;
            local_c8 = (void *)CONCAT44(fVar39,fVar33);
            puVar15 = *(undefined8 **)pCVar24;
            if (puVar15 < *(undefined8 **)(lVar25 + lVar20 * 0x18 + 0x10)) {
              *puVar15 = local_c8;
              *(undefined8 **)pCVar24 = puVar15 + 1;
            }
            else {
              FUN_002d936c(ZEXT416((uint)fVar33),(ulong)(uint)fVar39,uVar41,uVar42,
                           CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,(long *)this_01,
                           &local_c8,pfVar13,param_5,param_6,param_7,param_8,param_9);
              uVar12 = extraout_x1_04;
              fVar33 = extraout_s0_06;
              uVar35 = extraout_var_06;
              uVar36 = extraout_var_17;
            }
            lVar16 = *plVar30;
            lVar26 = lVar26 + 1;
            lVar21 = lVar21 + 0xc;
          } while (lVar26 < (int)((ulong)(*plVar29 - lVar16) >> 2) * -0x55555555);
        }
        auVar11._4_4_ = uVar35;
        auVar11._0_4_ = fVar33;
        auVar11._8_8_ = uVar36;
        ConvexHull2d::EnsureClockwise
                  ((vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)
                   &local_c8,auVar11,CONCAT44(uVar40,fVar39),uVar41,uVar42,
                   CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,this_01,uVar12,pfVar13,
                   param_5,param_6,param_7,param_8,param_9);
        this_00 = *(void **)this_01;
        fVar33 = extraout_s0_07;
        uVar35 = extraout_var_07;
        pvVar37 = extraout_var_18;
        if (this_00 != (void *)0x0) {
          *(void **)pCVar24 = this_00;
          operator_delete(this_00);
          *(undefined8 *)this_01 = 0;
          *(undefined8 *)(this_01 + 8) = 0;
          *(undefined8 *)(this_01 + 0x10) = 0;
          fVar33 = extraout_s0_08;
          uVar35 = extraout_var_08;
          pvVar37 = extraout_var_19;
        }
        *(void **)this_01 = local_c8;
        *(void **)pCVar24 = uStack_c0;
        *(undefined8 **)(lVar25 + lVar20 * 0x18 + 0x10) = local_b8;
        lVar16 = *plVar30;
        if (0 < (int)((ulong)(*plVar29 - lVar16) >> 2) * -0x55555555) {
          lVar20 = 0;
          lVar21 = 0;
          lVar26 = 0;
          do {
            *(undefined4 *)(lVar16 + lVar21) = *(undefined4 *)(*(long *)this_01 + lVar20);
            *(undefined4 *)(*plVar30 + lVar21 + 8) = *(undefined4 *)(*(long *)this_01 + lVar20 + 4);
            fVar33 = FUN_002e4894((float *)local_110,(float *)(*plVar30 + lVar21));
            lVar26 = lVar26 + 1;
            lVar20 = lVar20 + 8;
            pfVar3 = (float *)(*plVar31 + lVar21);
            *pfVar3 = fVar33;
            pfVar3[1] = fVar39;
            pfVar3[2] = (float)uVar41;
            lVar16 = *plVar30;
            lVar21 = lVar21 + 0xc;
            uVar35 = extraout_var_09;
            pvVar37 = extraout_var_20;
          } while (lVar26 < (int)((ulong)(*plVar29 - lVar16) >> 2) * -0x55555555);
        }
      }
      lVar16 = *param_3;
      lVar17 = lVar17 + 1;
    } while (lVar17 < (int)((ulong)(param_3[1] - lVar16) >> 3) * -0x55555555);
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


