// mr-service-anchors part 4 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004144d8  OVR::Guardian::SpatialAnchorContainer::rebaseAnchors  [symbol]
//   00412f08  OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid  [symbol]
//   00413320  OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid  [symbol]
//   00412ff8  OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid  [symbol]
//   00415578  OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride  [symbol]
//   00415338  OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors  [symbol]
//   00412d90  OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor  [symbol]
//   00333a94  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  [symbol]
//   004155b0  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  [symbol]
//   004155fc  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  [symbol]
//   00416f24  OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery  [symbol]
//   00333b08  OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery_Constructor_or_Destructor  [symbol]
//   004191bc  OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor  [symbol]
//   00416f8c  OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset  [symbol]
//   00418c4c  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent  [symbol]
//   004178c4  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent  [symbol]
//   00418f50  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent  [symbol]
//   00417844  OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent  [symbol]
//   0041925c  OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary  [symbol]
//   00419d00  OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch  [symbol]
//   00417754  OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults  [symbol]
//   00416fcc  OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob  [symbol]
//   004175f0  OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob  [symbol]

// ==== 004144d8  OVR::Guardian::SpatialAnchorContainer::rebaseAnchors  size=800

/* OVR::Guardian::SpatialAnchorContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorContainer::rebaseAnchors
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,undefined8 param_11,
          long *param_12,undefined8 param_13,long *param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  int iVar11;
  ulong extraout_x0;
  undefined8 uVar12;
  long *plVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar23;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar22 [16];
  undefined8 extraout_var_02;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 in_stack_ffffffffffffff10;
  ulong in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  uint uVar37;
  undefined4 in_stack_ffffffffffffff3c;
  undefined1 (*pauVar38) [16];
  undefined8 *puVar39;
  undefined4 uVar40;
  undefined4 in_stack_ffffffffffffff5c;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined1 (*local_80) [16];
  undefined1 (*local_78) [16];
  undefined1 (*local_70) [16];
  long local_68;
  
  uVar27 = param_3_00._8_8_;
  uVar26 = param_3_00._0_8_;
  uVar25 = param_2_00._8_8_;
  uVar24 = param_2_00._0_8_;
  uVar23 = param_1._8_8_;
  uVar21 = param_1._0_8_;
  uVar14 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (undefined1 (*) [16])0x0;
  local_78 = (undefined1 (*) [16])0x0;
  local_70 = (undefined1 (*) [16])0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  lVar18 = *param_12;
  plVar13 = param_12;
  plVar17 = param_14;
  if (param_12[1] != lVar18) {
    lVar19 = 0;
    uVar20 = 0;
    uVar12 = param_11;
    uVar15 = param_13;
    while( true ) {
      pauVar38 = (undefined1 (*) [16])(lVar18 + uVar20 * 0x10);
      uVar21 = *(undefined8 *)*pauVar38;
      if (local_78 < local_70) {
        *(undefined8 *)(*local_78 + 8) = *(undefined8 *)(*pauVar38 + 8);
        *(undefined8 *)*local_78 = uVar21;
        local_78 = local_78 + 1;
      }
      else {
                    /* try { // try from 0041456c to 00414577 has its CatchHandler @ 00414808 */
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  (*pauVar38,uVar24,uVar26,param_4_00,param_5_00,param_6,param_7,param_8,
                   (vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&local_80,(undefined8 *)&stack0xffffffffffffff20,uVar12,plVar13,uVar15,plVar17
                   ,param_15,param_16);
      }
      puVar39 = (undefined8 *)(*param_14 + lVar19);
      uVar23 = *(undefined8 *)((long)puVar39 + 0x14);
      uVar25 = puVar39[1];
      uVar24 = *puVar39;
      uVar34 = uVar24;
      if (local_90 < local_88) {
        uVar21 = CONCAT44((int)((ulong)*(undefined8 *)*(undefined1 (*) [16])((long)puVar39 + 0xc) >>
                               0x20),(int)((ulong)uVar25 >> 0x20));
        *(undefined8 *)((long)local_90 + 0x14) = uVar23;
        *(undefined8 *)((long)local_90 + 0xc) = uVar21;
        local_90[1] = uVar25;
        *local_90 = uVar24;
        local_90 = (undefined8 *)((long)local_90 + 0x1c);
      }
      else {
                    /* try { // try from 004145b8 to 004145c3 has its CatchHandler @ 0041480c */
        std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
                  (*(undefined1 (*) [16])((long)puVar39 + 0xc),uVar24,uVar26,param_4_00,param_5_00,
                   param_6,param_7,param_8,
                   (vector<XrPosef,std::__ndk1::allocator<XrPosef>> *)&local_98,
                   (undefined8 *)&stack0xffffffffffffff20,uVar12,plVar13,uVar15,plVar17,param_15,
                   param_16);
        uVar21 = extraout_d0;
        uVar23 = extraout_var;
      }
      uVar14 = (undefined4)((ulong)uVar34 >> 0x20);
      lVar18 = *param_12;
      uVar20 = uVar20 + 1;
      if ((ulong)(param_12[1] - lVar18 >> 4) <= uVar20) break;
      lVar19 = lVar19 + 0x1c;
    }
  }
  puVar10 = PTR_channel_005231c0;
  uVar35 = 0;
  uVar36 = 0;
  uVar37 = (uint)param_13;
  pcVar16 = (char *)((long)local_78 - (long)local_80 >> 4);
  uVar12 = CONCAT44(uVar14,0x3b9d5273);
  uVar14 = SUB84(pcVar16,0);
  uVar40 = 1;
  pauVar38 = local_80;
  puVar39 = local_98;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
                    /* try { // try from 00414644 to 0041465f has its CatchHandler @ 004147fc */
    plVar13 = (long *)0x11;
    auVar3._8_8_ = uVar23;
    auVar3._0_8_ = uVar21;
    auVar6._8_8_ = uVar25;
    auVar6._0_8_ = uVar24;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (auVar3,auVar6,uVar26,param_4_00,param_5_00,param_6,param_7,param_8,
               (LogFormatter<unsigned_long> *)PTR_channel_005231c0,5,(long ****)"Rebase {} anchors",
               (undefined1 (*) [16])0x11,pcVar16,plVar17,param_15,param_16);
    uVar21 = extraout_d0_00;
    uVar23 = extraout_var_00;
  }
                    /* try { // try from 00414660 to 00414727 has its CatchHandler @ 00414804 */
  auVar4._8_8_ = uVar23;
  auVar4._0_8_ = uVar21;
  auVar7._8_8_ = uVar25;
  auVar7._0_8_ = uVar24;
  xrSpatialEntityRebaseSpaceFB(auVar4,auVar7,uVar26,param_4_00,param_5_00,param_6,param_7,param_8);
  auVar22._8_8_ = extraout_var_01;
  auVar22._0_8_ = extraout_d0_01;
  uVar20 = extraout_x0 & 0xffffffff;
  iVar11 = (int)extraout_x0;
  if ((iVar11 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((-1 < iVar11) || (uVar1 == 0)) {
      if ((iVar11 == 0) && (4 < uVar1)) {
        pcVar16 = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
        plVar17 = (long *)0x3e;
        auVar30._8_8_ = "{} succeeded";
        auVar30._0_8_ = 5;
        auVar33._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
        auVar33._0_8_ = 0xc;
        plVar13 = (long *)0xc;
        auVar22 = FUN_00333f78(PTR_channel_00523050,auVar30,auVar33,0x3e,uVar20,param_16,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,uVar12,
                               (undefined8 *)CONCAT44(uVar36,uVar35),uVar37,
                               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar38,
                               puVar39,param_11,CONCAT44(in_stack_ffffffffffffff5c,uVar40),
                               in_stack_ffffffffffffff60);
      }
      else if (iVar11 != 0) goto LAB_00414730;
                    /* try { // try from 004147b0 to 004147bb has its CatchHandler @ 00414804 */
      auVar9._8_8_ = uVar27;
      auVar9._0_8_ = uVar26;
      std::__ndk1::
      __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      ::__emplace_unique_key_args<unsigned_long,unsigned_long&>
                (auVar22,uVar24,auVar9,param_4_00,param_5_00,param_6,param_7,param_8,
                 (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                  *)(this + 0xa0),(ulong *)&stack0xffffffffffffff18,(long *)&stack0xffffffffffffff18
                 ,plVar13,pcVar16,plVar17,uVar20,param_16);
      if (4 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
        auVar5._8_8_ = extraout_var_02;
        auVar5._0_8_ = extraout_d0_02;
        auVar8._8_8_ = uVar25;
        auVar8._0_8_ = uVar24;
                    /* try { // try from 004147d0 to 004147eb has its CatchHandler @ 004147f8 */
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  (auVar5,auVar8,uVar26,param_4_00,param_5_00,param_6,param_7,param_8,
                   (LogFormatter<unsigned_long> *)PTR_channel_005231c0,5,
                   (long ****)"Started rebase request {}",(undefined1 (*) [16])0x19,
                   in_stack_ffffffffffffff18,plVar17,uVar20,param_16);
      }
      uVar14 = 1;
      goto LAB_00414758;
    }
    auVar29._8_8_ = "{} returned error code: {}";
    auVar29._0_8_ = 1;
    auVar32._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
    auVar32._0_8_ = 0x1a;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar29,auVar32,0x3e,uVar20,param_16,in_stack_ffffffffffffff10,
               in_stack_ffffffffffffff18,uVar12,(undefined8 *)CONCAT44(uVar36,uVar35),uVar37,
               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar38,puVar39,param_11,
               CONCAT44(in_stack_ffffffffffffff5c,uVar40),in_stack_ffffffffffffff60);
  }
  else {
    auVar28._8_8_ = "{} returned warning code: {}";
    auVar28._0_8_ = 2;
    auVar31._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
    auVar31._0_8_ = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar28,auVar31,0x3e,uVar20,param_16,in_stack_ffffffffffffff10,
               in_stack_ffffffffffffff18,uVar12,(undefined8 *)CONCAT44(uVar36,uVar35),uVar37,
               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar38,puVar39,param_11,
               CONCAT44(in_stack_ffffffffffffff5c,uVar40),in_stack_ffffffffffffff60);
  }
LAB_00414730:
  if ((puVar10[0x10] & 0xf) != 0) {
                    /* try { // try from 00414740 to 00414753 has its CatchHandler @ 00414800 */
    arvr::logging::log(1,*(undefined8 *)puVar10,*(ulong *)(puVar10 + 8),
                       "Failed to call xrSpatialEntityRebaseSpaceFB",0x2b);
  }
  uVar14 = 0;
LAB_00414758:
  if (local_98 != (undefined8 *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (local_80 != (undefined1 (*) [16])0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}


// ==== 00412f08  OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid  size=240

/* OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,undefined8 *param_11)

{
  undefined *puVar1;
  ulong uVar2;
  long ****unaff_x19;
  uint unaff_w20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*in_stack_00000000) [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 *in_stack_00000018;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  long ****in_stack_00000028;
  undefined1 (*in_stack_00000030) [16];
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  puVar1 = PTR_channel_005231c0;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    auVar3._8_8_ = "{} Removing anchor: {}";
    auVar3._0_8_ = 5;
    auVar5._8_8_ = "removeAnchorUuid";
    auVar5._0_8_ = 0x16;
    param_1_00 = FUN_00334164(PTR_channel_005231c0,auVar3,auVar5,0x10,*param_11,param_11[1],
                              unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_w20,unaff_x19,
                              in_stack_00000000,in_stack_00000008,in_stack_00000010,
                              in_stack_00000018,CONCAT44(in_stack_00000024,in_stack_00000020));
  }
  uVar2 = (**(code **)(*(long *)this + 0x88))(param_1_00,this,param_10,param_11);
  if ((((uVar2 & 1) == 0) &&
      (uVar2 = (**(code **)(*(long *)this + 0x90))(this,param_10,param_11), (uVar2 & 1) == 0)) &&
     (4 < (*(uint *)(puVar1 + 0x10) & 0xf))) {
    auVar4._8_8_ = "{} Failed to remove an anchor: {}";
    auVar4._0_8_ = 5;
    auVar6._8_8_ = "removeAnchorUuid";
    auVar6._0_8_ = 0x21;
    FUN_00334164(PTR_channel_005231c0,auVar4,auVar6,0x10,*param_11,param_11[1],in_stack_00000000,
                 in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
                 in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
                 in_stack_00000048,in_stack_00000050);
    return;
  }
  return;
}


// ==== 00413320  OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid  size=584

/* OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid
          (SpatialAnchorContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  SpatialAnchorContainer_data *pSVar5;
  SpatialAnchorContainer_data *this_00;
  Guardian *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  SpatialAnchorContainer_data *pSVar6;
  SpatialAnchorContainer_data *pSVar7;
  __shared_weak_count *p_Var8;
  SpatialAnchor *pSVar9;
  undefined1 *puVar10;
  undefined1 auVar11 [16];
  long *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pSVar5 = (SpatialAnchorContainer_data *)param_2;
  local_70 = param_1;
  (*this->vftablePtr->getPersistentAnchorByUuid)(this,(undefined8 *)param_2,(long)param_2,in_x3);
  this_00 = pSVar5;
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0041337c to 00413387 has its CatchHandler @ 0041356c */
    (**(code **)(*local_80 + 0x48))(local_80,&local_70);
    pSVar6 = (SpatialAnchorContainer_data *)(this->data).offset_0x8;
    auVar3 = *param_2;
    this_00 = &this->data;
    pSVar7 = this_00;
    if (pSVar6 == this_00) {
LAB_00413410:
      if (pSVar6 != this_00) {
        for (puVar10 = (undefined1 *)pSVar6->offset_0x8; pSVar7 = pSVar6,
            (SpatialAnchorContainer_data *)puVar10 != this_00;
            puVar10 = *(undefined1 **)(puVar10 + 8)) {
          pSVar9 = *(SpatialAnchor **)(puVar10 + 0x10);
          p_Var8 = *(__shared_weak_count **)(puVar10 + 0x18);
          if (p_Var8 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var8 + 1));
          }
                    /* try { // try from 00413440 to 00413447 has its CatchHandler @ 00413574 */
          auVar11 = SpatialAnchor::getUuid(pSVar9);
          if ((p_Var8 != (__shared_weak_count *)0x0) &&
             (lVar4 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), lVar4 == 0)) {
            (*p_Var8->vftablePtr->__cxa_pure_virtual)
                      (p_Var8,extraout_x1_00,pSVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
          }
          if (auVar11 != auVar3) {
            uVar1 = *(undefined8 *)(puVar10 + 0x10);
            lVar4 = *(long *)(puVar10 + 0x18);
            *(undefined8 *)(puVar10 + 0x10) = 0;
            *(undefined8 *)(puVar10 + 0x18) = 0;
            p_Var8 = (__shared_weak_count *)pSVar6->offset_0x18;
            pSVar6->offset_0x10 = uVar1;
            pSVar6->offset_0x18 = lVar4;
            if ((p_Var8 != (__shared_weak_count *)0x0) &&
               (lVar4 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), lVar4 == 0)) {
              (*p_Var8->vftablePtr->__cxa_pure_virtual)
                        (p_Var8,extraout_x1_01,pSVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
            }
            pSVar6 = (SpatialAnchorContainer_data *)pSVar6->offset_0x8;
          }
        }
      }
    }
    else {
      do {
        pSVar9 = (SpatialAnchor *)pSVar6->offset_0x10;
        p_Var8 = (__shared_weak_count *)pSVar6->offset_0x18;
        if (p_Var8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var8 + 1));
        }
                    /* try { // try from 004133b4 to 004133bb has its CatchHandler @ 00413578 */
        auVar11 = SpatialAnchor::getUuid(pSVar9);
        if ((p_Var8 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), lVar4 == 0)) {
          (*p_Var8->vftablePtr->__cxa_pure_virtual)
                    (p_Var8,extraout_x1,pSVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        if (auVar11 == auVar3) goto LAB_00413410;
        pSVar6 = (SpatialAnchorContainer_data *)pSVar6->offset_0x8;
      } while (pSVar6 != this_00);
    }
                    /* try { // try from 004134d8 to 004134e7 has its CatchHandler @ 00413568 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *)this_00,&pSVar7->offset_0x0,&this_00->offset_0x0);
                    /* try { // try from 004134f4 to 004134f7 has its CatchHandler @ 0041356c */
    (**(code **)(*local_80 + 0x40))();
  }
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar4 == 0)) {
    (*local_78->vftablePtr->__cxa_pure_virtual)
              (local_78,extraout_x1_02,this_00,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_80 != (long *)0x0);
  }
  return;
}


// ==== 00412ff8  OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid  size=560

/* OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid
          (SpatialAnchorContainer *this,undefined8 param_2_00,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long *plVar5;
  long *this_00;
  Guardian *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  long *plVar7;
  long *plVar8;
  __shared_weak_count *p_Var9;
  SpatialAnchor *pSVar10;
  undefined1 *puVar11;
  undefined1 auVar12 [16];
  long *local_78;
  __shared_weak_count *local_70;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)param_2;
  (*this->vftablePtr->getTransientAnchorByUuid)(this,(undefined8 *)param_2,(long)param_2,in_x3);
  this_00 = plVar5;
  if (local_78 != (long *)0x0) {
    plVar7 = (long *)(this->data).offset_0x20;
    auVar3 = *param_2;
    this_00 = &(this->data).offset_0x18;
    plVar8 = this_00;
    if (plVar7 == this_00) {
LAB_004130d0:
      if (plVar7 != this_00) {
        for (puVar11 = (undefined1 *)plVar7[1]; plVar8 = plVar7, (long *)puVar11 != this_00;
            puVar11 = *(undefined1 **)(puVar11 + 8)) {
          pSVar10 = *(SpatialAnchor **)(puVar11 + 0x10);
          p_Var9 = *(__shared_weak_count **)(puVar11 + 0x18);
          if (p_Var9 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var9 + 1));
          }
                    /* try { // try from 00413100 to 00413107 has its CatchHandler @ 00413234 */
          auVar12 = SpatialAnchor::getUuid(pSVar10);
          if ((p_Var9 != (__shared_weak_count *)0x0) &&
             (lVar4 = FUN_005061a0(-1,(long *)(p_Var9 + 1)), lVar4 == 0)) {
            (*p_Var9->vftablePtr->__cxa_pure_virtual)
                      (p_Var9,extraout_x1_00,plVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
          }
          if (auVar12 != auVar3) {
            uVar1 = *(undefined8 *)(puVar11 + 0x10);
            lVar4 = *(long *)(puVar11 + 0x18);
            *(undefined8 *)(puVar11 + 0x10) = 0;
            *(undefined8 *)(puVar11 + 0x18) = 0;
            p_Var9 = (__shared_weak_count *)plVar7[3];
            plVar7[2] = uVar1;
            plVar7[3] = lVar4;
            if ((p_Var9 != (__shared_weak_count *)0x0) &&
               (lVar4 = FUN_005061a0(-1,(long *)(p_Var9 + 1)), lVar4 == 0)) {
              (*p_Var9->vftablePtr->__cxa_pure_virtual)
                        (p_Var9,extraout_x1_01,plVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
            }
            plVar7 = (long *)plVar7[1];
          }
        }
      }
    }
    else {
      do {
        pSVar10 = (SpatialAnchor *)plVar7[2];
        p_Var9 = (__shared_weak_count *)plVar7[3];
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var9 + 1));
        }
                    /* try { // try from 00413074 to 0041307b has its CatchHandler @ 00413238 */
        auVar12 = SpatialAnchor::getUuid(pSVar10);
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(-1,(long *)(p_Var9 + 1)), lVar4 == 0)) {
          (*p_Var9->vftablePtr->__cxa_pure_virtual)
                    (p_Var9,extraout_x1,plVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
        if (auVar12 == auVar3) goto LAB_004130d0;
        plVar7 = (long *)plVar7[1];
      } while (plVar7 != this_00);
    }
                    /* try { // try from 00413198 to 004131a7 has its CatchHandler @ 0041322c */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *)this_00,plVar8,this_00);
                    /* try { // try from 004131b4 to 004131b7 has its CatchHandler @ 00413228 */
    (**(code **)(*local_78 + 0x40))();
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar4 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1_02,this_00,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_78 != (long *)0x0);
  }
  return;
}


// ==== 00415578  OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride  size=56

/* OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride
          (SpatialAnchorContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  (this->data).offset_0x38 = param_1 & 1;
  uVar2 = *param_2;
  puVar1 = &(this->data).offset_0x50;
  (this->data).offset_0x48 = param_2[1];
  (this->data).offset_0x40 = uVar2;
  if ((SpatialAnchorContainer *)puVar1 != param_3) {
    uVar2 = *(undefined8 *)param_3;
    *(undefined8 *)&(this->data).offset_0x58 = *(undefined8 *)(param_3 + 8);
    *puVar1 = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x10);
    *(undefined4 *)((long)&(this->data).offset_0x64 + 4) = *(undefined4 *)(param_3 + 0x18);
    *(undefined8 *)((long)&(this->data).offset_0x5c + 4) = uVar2;
  }
  return;
}


// ==== 00415338  OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors  size=496

/* OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors
          (SpatialAnchorContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 (*param_3) [16],long ****param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long param_10,long *param_11,
          undefined8 param_12,char *param_13,void *param_14,ulong param_15,long param_16)

{
  long *plVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  undefined *this_02;
  undefined8 extraout_x1;
  char *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 unaff_x26;
  long lVar7;
  undefined1 *puVar8;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_stack_ffffffffffffff60 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined8 *puVar13;
  uint in_stack_ffffffffffffff80;
  long ****in_stack_ffffffffffffff88;
  undefined1 (*in_stack_ffffffffffffff90) [16];
  
  this_02 = PTR_channel_005231c0;
  puVar13 = (undefined8 *)tpidr_el0;
  uVar3 = puVar13[5];
  pcVar2 = (char *)param_1._8_8_;
  auVar12._8_8_ = (char *)param_2._8_8_;
  if (param_1._0_8_ != 0) {
    puVar4 = (undefined8 *)(param_1._8_8_ + 8);
    lVar7 = param_1._0_8_ << 4;
    do {
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        param_4 = (long ****)puVar4[-1];
        param_5 = *puVar4;
        param_3 = (undefined1 (*) [16])0x17;
        auVar10._8_8_ = "{}: discovered locatable anchor: {}";
        auVar10._0_8_ = 5;
        auVar11._8_8_ = "setLocateableForAnchors";
        auVar11._0_8_ = 0x23;
        param_2._0_8_ = 0x23;
        pcVar2 = "{}: discovered locatable anchor: {}";
        auVar12._8_8_ = "setLocateableForAnchors";
        FUN_00334164(this_02,auVar10,auVar11,0x17,param_4,param_5,in_stack_ffffffffffffff60._0_8_,
                     in_stack_ffffffffffffff60._8_8_,in_stack_ffffffffffffff70,puVar13,
                     in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                     uVar3,unaff_x29,unaff_x30,unaff_x28);
      }
      lVar7 = lVar7 + -0x10;
      puVar4 = puVar4 + 2;
    } while (lVar7 != 0);
  }
  puVar8 = (undefined1 *)(this->data).offset_0x8;
  if ((SpatialAnchorContainer_data *)puVar8 != &this->data) {
    plVar1 = (long *)(param_1._8_8_ + param_1._0_8_ * 0x10);
    do {
      this_00 = *(SpatialAnchor **)(puVar8 + 0x10);
      this_01 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_01 + 1));
      }
                    /* try { // try from 00415404 to 00415457 has its CatchHandler @ 00415540 */
      auVar10 = SpatialAnchor::getUuid(this_00);
      plVar6 = (long *)param_1._8_8_;
      plVar5 = (long *)param_1._8_8_;
      if (param_1._0_8_ != 0) {
        do {
          if ((auVar10._0_8_ == *plVar5) && (plVar6 = plVar5, auVar10._8_8_ == plVar5[1])) break;
          plVar5 = plVar5 + 2;
          plVar6 = plVar1;
        } while (plVar5 != plVar1);
      }
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        SpatialAnchor::getDebugTypeStr
                  ((ulong *)&stack0xffffffffffffff80,extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6
                   ,in_d7,(long)this_00,auVar10._8_8_,pcVar2,param_2._0_8_,auVar12._8_8_,param_3,
                   param_4,param_5);
                    /* try { // try from 00415458 to 0041549b has its CatchHandler @ 00415528 */
        auVar10 = SpatialAnchor::getUuid(this_00);
        auVar12._8_8_ = (char *)CONCAT71(0,plVar6 != plVar1);
        param_4 = (long ****)(ulong)(byte)((byte)in_stack_ffffffffffffff80 >> 1);
        param_3 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffff80 | 1);
        if ((in_stack_ffffffffffffff80 & 1) != 0) {
          param_4 = in_stack_ffffffffffffff88;
          param_3 = in_stack_ffffffffffffff90;
        }
        pcVar2 = "setting locatable = {} for {} anchor: {}";
        auVar9._8_8_ = "setting locatable = {} for {} anchor: {}";
        auVar9._0_8_ = 5;
        auVar12._0_8_ = 0x28;
        param_2._0_8_ = 0x28;
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_02,auVar9,auVar12,param_3,param_4,param_5,auVar10._0_8_,auVar10._8_8_,
                   in_stack_ffffffffffffff70,puVar13,in_stack_ffffffffffffff80,
                   in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,uVar3,unaff_x29,unaff_x30,
                   unaff_x28,unaff_x27,unaff_x26);
        if ((in_stack_ffffffffffffff80 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff90);
        }
      }
      *(bool *)&(this_00->data).offset_0x8 = plVar6 != plVar1;
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar7 == 0)) {
        (*this_01->vftablePtr->__cxa_pure_virtual)
                  (this_01,extraout_x1,pcVar2,param_2._0_8_,auVar12._8_8_,param_3,param_4,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      puVar8 = *(undefined1 **)(puVar8 + 8);
    } while ((SpatialAnchorContainer_data *)puVar8 != &this->data);
  }
  if (puVar13[5] == uVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00412d90  OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor  size=232

/* OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor
          (SpatialAnchorContainer *this,undefined1 (*param_1) [16])

{
  SpatialAnchorContainer_data *this_00;
  SpatialAnchor *this_01;
  __shared_weak_count *this_02;
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined1 auVar4 [16];
  
  plVar3 = (long *)(this->data).offset_0x8;
  this_00 = &this->data;
  if ((SpatialAnchorContainer_data *)plVar3 == this_00) {
LAB_00412e30:
    if ((SpatialAnchorContainer_data *)plVar3 != this_00) {
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::splice((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                *)this_00,(long *)(this->data).offset_0x8,(long)this_00,plVar3);
      return;
    }
  }
  else {
    auVar1 = *param_1;
    do {
      this_01 = (SpatialAnchor *)plVar3[2];
      this_02 = (__shared_weak_count *)plVar3[3];
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_02 + 1));
      }
                    /* try { // try from 00412dd4 to 00412ddb has its CatchHandler @ 00412e78 */
      auVar4 = SpatialAnchor::getUuid(this_01);
      if ((this_02 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(-1,(long *)(this_02 + 1)), lVar2 == 0)) {
        (*this_02->vftablePtr->__cxa_pure_virtual)
                  (this_02,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this_02);
      }
      if (auVar4 == auVar1) goto LAB_00412e30;
      plVar3 = (long *)plVar3[1];
    } while ((SpatialAnchorContainer_data *)plVar3 != this_00);
  }
  return;
}


// ==== 00333a94  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  size=104

void __thiscall
OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer
          (SpatialAnchorContainer *this,SpatialAnchorContainer_vftable *param_1)

{
  SpatialAnchorContainer_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (SpatialAnchorContainer_vftable *)0x0) {
    this_00->~SpatialAnchorContainer = (~SpatialAnchorContainer *)(PTR_vtable_00522f80 + 0x10);
    FUN_002cb96c(&this_00->persistAnchor);
    FUN_002cb96c(&this_00->getTransientAnchorByUuid);
    FUN_00333a20((long *)&this_00->containsAnchor);
    FUN_00333a20((long *)&this_00->~SpatialAnchorContainer);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004155b0  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  size=76

/* OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer(SpatialAnchorContainer *this)

{
  this->vftablePtr = (SpatialAnchorContainer_vftable *)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  return;
}


// ==== 004155fc  OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer  size=84

/* OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer(SpatialAnchorContainer *this)

{
  this->vftablePtr = (SpatialAnchorContainer_vftable *)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  operator_delete(this);
  return;
}


// ==== 00416f24  OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery  size=104

/* OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery(OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, int,
   gsl::not_null<OVR::Guardian::IGuardianGatekeeperAndSysPropMgr*>) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery
          (SpatialAnchorDiscovery *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          long param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00522f88;
  (this->data).offset_0x10 = 0xffffffffffffffff;
  (this->data).offset_0x18 = param_2;
  (this->data).offset_0x0 = 0xffffffffffffffff;
  (this->data).offset_0x8 = param_1;
  this->vftablePtr = (SpatialAnchorDiscovery_vftable *)(puVar1 + 0x10);
  (this->data).offset_0x20 = (int)param_3;
  if (param_4 != 0) {
    (this->data).offset_0x28 = param_4;
    (this->data).offset_0x30 = 0;
    (this->data).offset_0x68 = 0;
    (this->data).offset_0x78 = 0;
    (this->data).offset_0x40 = (void *)0x0;
    (this->data).offset_0x38 = (void *)0x0;
    (this->data).offset_0x50 = 0;
    (this->data).offset_0x48 = 0;
    (this->data).offset_0x60 = 0;
    (this->data).offset_0x58 = 0;
    (this->data).offset_0x70 = 0x3f800000;
    (this->data).offset_0x80 = 0x38d1b717;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc(this,param_1,param_2,param_3,0,param_5,param_6,param_7);
}


// ==== 00333b08  OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery_Constructor_or_Destructor  size=92

void OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery_Constructor_or_Destructor
               (undefined8 *param_1,undefined8 param_2)

{
  void *this;
  long *this_00;
  
  this_00 = (long *)*param_1;
  *param_1 = param_2;
  if (this_00 != (long *)0x0) {
    *this_00 = (long)(PTR_vtable_00522f88 + 0x10);
    FUN_002cb96c(this_00 + 0xb);
    this = (void *)this_00[8];
    if (this != (void *)0x0) {
      this_00[9] = (long)this;
      operator_delete(this);
    }
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004191bc  OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor  size=160

/* OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor(unsigned long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar6;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = param_10;
  local_48 = param_11;
  uStack_40 = param_12;
  plVar4 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           ::find<unsigned_long>
                     ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                       *)(param_9 + 0x58),&local_50);
  uVar5 = extraout_d0;
  uVar6 = extraout_var;
  if (plVar4 != (long *)0x0) {
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
    ::erase((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
             *)(param_9 + 0x58),plVar4);
    uVar5 = extraout_d0_00;
    uVar6 = extraout_var_00;
  }
  puVar1 = *(undefined8 **)(param_9 + 0x48);
  if (puVar1 < *(undefined8 **)(param_9 + 0x50)) {
    puVar1[1] = uStack_40;
    *puVar1 = local_48;
    *(undefined8 **)(param_9 + 0x48) = puVar1 + 2;
  }
  else {
    auVar3._8_8_ = uVar6;
    auVar3._0_8_ = uVar5;
    std::__ndk1::
    vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
    ::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>
              (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)(param_9 + 0x40),&local_48,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416f8c  OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset  size=64

/* OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset() */

void __thiscall OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset(SpatialAnchorDiscovery *this)

{
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x0 = 0xffffffffffffffff;
  (this->data).offset_0x10 = 0xffffffffffffffff;
  (this->data).offset_0x40 = (this->data).offset_0x38;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::clear((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           *)&(this->data).offset_0x50);
  (this->data).offset_0x78 = 0;
  return;
}


// ==== 00418c4c  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent  size=664

/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent(XrEventDataBaseHeader
   const*) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorDiscovery *this,long param_10)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  SpecialEntitiesQueryDumpsysEvent *this_00;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  char *pcVar12;
  undefined **ppuVar13;
  undefined8 uVar14;
  undefined1 (*pauVar15) [16];
  char *pcVar16;
  size_t in_x5;
  void *in_x6;
  ulong in_x7;
  long lVar17;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 in_stack_ffffffffffffff80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff88;
  undefined7 in_stack_ffffffffffffff89;
  undefined8 in_stack_ffffffffffffff90;
  undefined8 *in_stack_ffffffffffffff98;
  uint in_stack_ffffffffffffffa0;
  long ****in_stack_ffffffffffffffa8;
  undefined1 (*in_stack_ffffffffffffffb0) [16];
  
  puVar10 = PTR_channel_00523200;
  uVar22 = param_3._8_8_;
  uVar21 = param_3._0_8_;
  uVar20 = param_2._8_8_;
  uVar19 = param_2._0_8_;
  lVar3 = tpidr_el0;
  lVar17 = *(long *)(lVar3 + 0x28);
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(undefined8 *)PTR_channel_00523200,*(ulong *)(PTR_channel_00523200 + 8),
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_COMPLETE_FB",0x37);
    param_1_00 = extraout_q0;
  }
  pcVar16 = *(char **)(param_10 + 0x18);
  if (pcVar16 != *(char **)(this + 0x80)) {
    if ((puVar10[0x10] & 0xe) != 0) {
      auVar18._8_8_ = uVar20;
      auVar18._0_8_ = uVar19;
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                (param_1_00,auVar18,uVar21,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<unsigned_long> *)PTR_channel_00523200,2,
                 (long ****)"Ignoring abandoned query finish result: {}",(undefined1 (*) [16])0x2a,
                 pcVar16,in_x5,in_x6,in_x7);
    }
    goto LAB_00418e80;
  }
  uVar2 = *(uint *)(param_10 + 0x10);
  if (((int)uVar2 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar2 < 0) && (uVar1 != 0)) {
      pcVar12 = "{} returned error code: {}";
      uVar11 = 1;
      uVar14 = 0x1a;
      goto LAB_00418d54;
    }
    if ((uVar2 == 0) && (4 < uVar1)) {
      pcVar16 = "queryCompleteEvent->result";
      in_x5 = 0x1a;
      auVar24._8_8_ = "{} succeeded";
      auVar24._0_8_ = 5;
      auVar26._8_8_ = "queryCompleteEvent->result";
      auVar26._0_8_ = 0xc;
      param_1_00 = FUN_00333f78(PTR_channel_00523050,auVar24,auVar26,0x1a,in_x6,in_x7,
                                in_stack_ffffffffffffff80,
                                CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
                                in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                                in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                                in_stack_ffffffffffffffb0,lVar17,unaff_x29,unaff_x30,unaff_x24);
    }
  }
  else {
    pcVar12 = "{} returned warning code: {}";
    uVar11 = 2;
    uVar14 = 0x1c;
LAB_00418d54:
    pcVar16 = "queryCompleteEvent->result";
    in_x5 = 0x1a;
    in_x6 = (void *)(ulong)uVar2;
    auVar23._8_8_ = pcVar12;
    auVar23._0_8_ = uVar11;
    auVar25._8_8_ = "queryCompleteEvent->result";
    auVar25._0_8_ = uVar14;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar23,auVar25,0x1a,in_x6,in_x7,in_stack_ffffffffffffff80,
               CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
               in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
               in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,lVar17,unaff_x29,unaff_x30,
               unaff_x24);
    param_1_00 = extraout_q0_00;
  }
  pauVar15 = (undefined1 (*) [16])&stack0xffffffffffffffa0;
  ppuVar13 = (undefined **)0x4;
  auVar4._8_8_ = uVar20;
  auVar4._0_8_ = uVar19;
  fmt::v8::vformat((ulong *)&stack0xffffffffffffff88,param_1_00,auVar4,uVar21,param_4,param_5,
                   param_6,param_7,param_8,(long ****)"Query complete - requestId = [{}].",
                   (undefined1 (*) [16])0x22,(long ****)0x4,pauVar15,pcVar16,in_x5,in_x6,in_x7);
                    /* try { // try from 00418d84 to 00418d8b has its CatchHandler @ 00418f34 */
  auVar8._8_8_ = uVar22;
  auVar8._0_8_ = uVar21;
  FUN_002eb95c(extraout_q0_01,uVar19,auVar8,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff88,extraout_x1,ppuVar13,pauVar15,pcVar16,in_x5,in_x6,in_x7);
  uVar11 = extraout_x1_00;
  auVar18 = extraout_q0_02;
  if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff98);
    uVar11 = extraout_x1_01;
    auVar18 = extraout_q0_03;
  }
  this_00 = (SpecialEntitiesQueryDumpsysEvent *)
            operator_new(auVar18,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,0x50,uVar11,
                         ppuVar13,pauVar15,pcVar16,in_x5,in_x6,in_x7);
                    /* try { // try from 00418da8 to 00418db7 has its CatchHandler @ 00418f28 */
  FUN_002ca5f0(extraout_q0_04,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
               (ulong *)&stack0xffffffffffffff88,"Query complete",ppuVar13,pauVar15,pcVar16,in_x5,
               in_x6,in_x7);
  ppuVar13 = *(undefined ***)(param_10 + 0x18);
                    /* try { // try from 00418dbc to 00418dcb has its CatchHandler @ 00418f10 */
  uVar14 = 0;
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (this_00,(undefined8 *)&stack0xffffffffffffff88,ppuVar13,0);
  uVar11 = extraout_x1_02;
  auVar18 = extraout_q0_05;
  if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff98);
    uVar11 = extraout_x1_03;
    auVar18 = extraout_q0_06;
  }
  auVar5._8_8_ = uVar20;
  auVar5._0_8_ = uVar19;
  auVar9._8_8_ = uVar22;
  auVar9._0_8_ = uVar21;
                    /* try { // try from 00418dec to 00418df3 has its CatchHandler @ 00418ee4 */
  FUN_002ebe54(auVar18,auVar5,auVar9,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)&stack0xffffffffffffff80,uVar11,ppuVar13,uVar14,pcVar16,in_x5,in_x6,
               in_x7);
  if (this_00 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (*this_00->vftablePtr->~SpecialEntitiesQueryDumpsysEvent)(this_00);
  }
  SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
            ((SpecialEntitiesQueryDumpsysEvent *)&stack0xffffffffffffffa0,
             (SpecialEntitiesQueryDumpsysEvent_vftable *)0x0);
  uVar1 = *(uint *)(puVar10 + 0x10) & 0xf;
  if ((int)uVar2 < 0) {
    if (uVar1 != 0) {
      auVar6._8_8_ = uVar20;
      auVar6._0_8_ = uVar19;
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                (extraout_q0_07,auVar6,uVar21,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<unsigned_long> *)PTR_channel_00523200,1,
                 (long ****)"Query request {} failed",(undefined1 (*) [16])0x17,
                 *(undefined8 *)(param_10 + 0x18),in_x5,in_x6,in_x7);
    }
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  }
  else if (4 < uVar1) {
    auVar7._8_8_ = uVar20;
    auVar7._0_8_ = uVar19;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (extraout_q0_07,auVar7,uVar21,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<unsigned_long> *)PTR_channel_00523200,5,
               (long ****)"Query {} completed successfully",(undefined1 (*) [16])0x1f,
               *(undefined8 *)(param_10 + 0x18),in_x5,in_x6,in_x7);
  }
  *(undefined8 *)(this + 0x80) = 0;
LAB_00418e80:
  if (*(long *)(lVar3 + 0x28) == lVar17) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004178c4  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent  size=4144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent(XrEventDataBaseHeader
   const*, XrSession_T*, OVR::Guardian::SpatialAnchorGuardianContainerInterface&,
   OVR::Guardian::SpatialAnchorSurfaceContainerInterface&,
   OVR::Guardian::RoomEntityContainerInterface&) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorDiscovery *this,long param_10,long *******param_11,
          undefined1 (*param_12) [16],long *param_13,long *param_14,undefined1 (*param_15) [16],
          ulong param_16)

{
  uint uVar1;
  undefined8 *puVar2;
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
  bool bVar68;
  undefined1 auVar69 [16];
  EraseAnchorDumpsysEvent *this_00;
  undefined *this_01;
  __shared_weak_count *p_Var70;
  byte bVar71;
  uint uVar72;
  int iVar73;
  long *plVar74;
  ulong uVar75;
  ulong extraout_x0;
  ulong extraout_x0_00;
  long lVar76;
  ulong extraout_x0_01;
  ulong extraout_x0_02;
  undefined1 auVar77 [8];
  ulong extraout_x0_03;
  ulong extraout_x0_04;
  ulong extraout_x0_05;
  ulong extraout_x0_06;
  ulong extraout_x0_07;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  long extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  long extraout_x1_20;
  long extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  long extraout_x1_27;
  long extraout_x1_28;
  long extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  long extraout_x1_37;
  long extraout_x1_38;
  long extraout_x1_39;
  long extraout_x1_40;
  undefined8 extraout_x1_41;
  undefined8 extraout_x1_42;
  undefined8 extraout_x1_43;
  undefined8 extraout_x1_44;
  undefined8 extraout_x1_45;
  undefined8 extraout_x1_46;
  long extraout_x1_47;
  long extraout_x1_48;
  long lVar78;
  long extraout_x1_49;
  long extraout_x1_50;
  long extraout_x1_51;
  long extraout_x1_52;
  long extraout_x1_53;
  undefined8 uVar79;
  long extraout_x1_54;
  long extraout_x1_55;
  long extraout_x1_56;
  long extraout_x1_57;
  long extraout_x1_58;
  long extraout_x1_59;
  long extraout_x1_60;
  undefined8 extraout_x1_61;
  undefined8 extraout_x1_62;
  undefined8 extraout_x1_63;
  undefined8 extraout_x1_64;
  undefined8 extraout_x1_65;
  undefined8 extraout_x1_66;
  undefined8 extraout_x1_67;
  undefined8 extraout_x1_68;
  undefined **ppuVar80;
  char *pcVar81;
  GotAnchorDumpsysEvent_vftable *pGVar82;
  GotAnchorDumpsysEvent_vftable *__s;
  GotAnchorDumpsysEvent_vftable *pGVar83;
  GotAnchorDumpsysEvent_vftable *pGVar84;
  undefined8 *puVar85;
  ulong uVar86;
  undefined8 *puVar87;
  char *pcVar88;
  undefined8 uVar89;
  undefined1 (*pauVar90) [16];
  undefined8 extraout_d0;
  GotAnchorDumpsysEvent_vftable *extraout_d0_57;
  undefined8 extraout_d0_58;
  undefined8 extraout_d0_59;
  undefined8 extraout_d0_60;
  undefined8 extraout_d0_61;
  undefined8 extraout_d0_62;
  undefined8 extraout_d0_63;
  undefined8 uVar91;
  undefined8 extraout_d0_64;
  undefined8 extraout_d0_65;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_17;
  undefined8 extraout_d0_18;
  undefined8 extraout_d0_19;
  undefined8 extraout_d0_20;
  undefined8 extraout_d0_21;
  undefined8 extraout_d0_22;
  undefined8 extraout_d0_23;
  undefined8 extraout_d0_24;
  undefined8 extraout_d0_25;
  undefined8 extraout_d0_26;
  undefined8 extraout_d0_27;
  undefined8 extraout_d0_28;
  undefined8 extraout_d0_29;
  undefined8 extraout_d0_30;
  undefined8 extraout_d0_31;
  undefined8 extraout_d0_32;
  undefined8 extraout_d0_33;
  undefined8 extraout_d0_34;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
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
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined1 auVar92 [16];
  undefined8 extraout_d0_35;
  undefined8 extraout_d0_36;
  undefined8 extraout_d0_37;
  undefined8 extraout_d0_38;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined1 auVar93 [16];
  undefined8 extraout_d0_39;
  undefined8 extraout_d0_40;
  undefined8 extraout_d0_41;
  undefined8 extraout_d0_42;
  undefined8 extraout_d0_43;
  undefined8 extraout_d0_44;
  undefined8 extraout_d0_45;
  undefined8 extraout_d0_46;
  undefined8 extraout_d0_47;
  undefined8 extraout_d0_48;
  undefined8 extraout_d0_49;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined1 auVar94 [16];
  undefined8 extraout_d0_50;
  GotAnchorDumpsysEvent_vftable *extraout_d0_51;
  GotAnchorDumpsysEvent_vftable *extraout_d0_52;
  GotAnchorDumpsysEvent_vftable *extraout_d0_53;
  GotAnchorDumpsysEvent_vftable *extraout_d0_54;
  GotAnchorDumpsysEvent_vftable *extraout_d0_55;
  GotAnchorDumpsysEvent_vftable *extraout_d0_56;
  undefined8 extraout_var_50;
  GotAnchorDumpsysEvent_vftable *extraout_var_51;
  GotAnchorDumpsysEvent_vftable *extraout_var_52;
  GotAnchorDumpsysEvent_vftable *extraout_var_53;
  GotAnchorDumpsysEvent_vftable *extraout_var_54;
  GotAnchorDumpsysEvent_vftable *extraout_var_55;
  GotAnchorDumpsysEvent_vftable *extraout_var_56;
  undefined1 auVar95 [16];
  GotAnchorDumpsysEvent_vftable *pGVar96;
  GotAnchorDumpsysEvent_vftable *extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  GotAnchorDumpsysEvent_vftable *pGVar97;
  void *pvVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined8 in_stack_fffffffffffffe00;
  long lVar143;
  undefined8 in_stack_fffffffffffffe08;
  long lVar144;
  undefined8 in_stack_fffffffffffffe10;
  undefined8 *in_stack_fffffffffffffe18;
  SpatialAnchorDiscovery *this_02;
  uint in_stack_fffffffffffffe20;
  uint uVar145;
  long ****in_stack_fffffffffffffe28;
  SpatialAnchorDiscovery *pSVar146;
  undefined1 (*pauVar147) [16];
  undefined8 in_stack_fffffffffffffe48;
  undefined8 in_stack_fffffffffffffe50;
  EraseAnchorDumpsysEvent *local_1a8;
  undefined1 local_1a0 [8];
  undefined1 local_198 [24];
  GotAnchorDumpsysEvent_vftable *local_180;
  GotAnchorDumpsysEvent_vftable *local_178;
  long *local_170;
  __shared_weak_count *local_168;
  GotAnchorDumpsysEvent_vftable *local_160;
  long *local_158;
  __shared_weak_count *local_150;
  GotAnchorDumpsysEvent_vftable *local_148;
  undefined1 auStack_140 [8];
  __shared_weak_count *local_138;
  undefined1 local_130 [24];
  GotAnchorDumpsysEvent_vftable *pGStack_118;
  long *******local_108;
  GotAnchorDumpsysEvent_vftable local_100;
  GotAnchorDumpsysEvent_vftable *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined1 local_c0 [16];
  GotAnchorDumpsysEvent_vftable *local_b0;
  void *pvStack_a8;
  GotAnchorDumpsysEvent_vftable *local_a0;
  GotAnchorDumpsysEvent_vftable *pGStack_98;
  GotAnchorDumpsysEvent_vftable *local_90;
  void *pvStack_88;
  long local_78;
  
  this_01 = PTR_channel_00523200;
  uVar100 = param_3_00._8_8_;
  uVar99 = param_3_00._0_8_;
  pvVar98 = param_2_00._8_8_;
  pGVar97 = param_2_00._0_8_;
  pauVar147 = (undefined1 (*) [16])tpidr_el0;
  local_78 = *(long *)(pauVar147[2] + 8);
  lVar78 = param_10;
  pcVar88 = (char *)param_11;
  pcVar81 = (char *)param_12;
  local_108 = param_11;
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    pcVar88 = *(char **)(PTR_channel_00523200 + 8);
    pcVar81 = "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FB: Handling query result event";
    arvr::logging::log(5,*(undefined8 *)PTR_channel_00523200,(ulong)pcVar88,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FB: Handling query result event"
                       ,0x53);
    lVar78 = extraout_x1;
  }
  auVar142._8_8_ = *(char **)(param_10 + 0x10);
  __s = *(GotAnchorDumpsysEvent_vftable **)(this + 0x80);
  if ((GotAnchorDumpsysEvent_vftable *)auVar142._8_8_ == __s) {
    if (*(int *)(param_10 + 0x18) != 0) {
      this_02 = this + 0x40;
      pSVar146 = this + 0x58;
      pGVar83 = (GotAnchorDumpsysEvent_vftable *)((ulong)&local_a0 | 1);
      pGVar84 = (GotAnchorDumpsysEvent_vftable *)((ulong)local_c0 | 1);
      uVar86 = 0;
      puVar87 = (undefined8 *)(param_10 + 0x20);
      puVar85 = (undefined8 *)((ulong)local_c0 | 4);
      lVar143 = _DAT_0020eef0;
      lVar144 = _UNK_0020eef8;
      do {
        pGStack_118 = (GotAnchorDumpsysEvent_vftable *)puVar87[2];
        local_130._16_8_ = *(undefined8 *)*(undefined1 (*) [16])(puVar87 + 1);
        if (4 < (*(uint *)(this_01 + 0x10) & 0xf)) {
          FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_a0,*(undefined1 (*) [16])(puVar87 + 1),pGVar97,uVar99,param_4_00,
                       param_5_00,param_6,param_7,param_8,(long)(local_130 + 0x10),lVar78,pcVar88,
                       pcVar81,auVar142._8_8_,__s,param_15,param_16);
          auVar142._8_8_ = *(char **)(param_10 + 0x10);
          __s = pGVar83;
          if (((ulong)local_a0 & 1) != 0) {
            __s = local_90;
          }
          param_15 = (undefined1 (*) [16])strlen((char *)__s);
                    /* try { // try from 004179e0 to 004179ff has its CatchHandler @ 00418bf8 */
          pcVar88 = "Got query result event {}, uuid = {}";
          auVar101._8_8_ = "Got query result event {}, uuid = {}";
          auVar101._0_8_ = 5;
          auVar122._8_8_ = auVar142._8_8_;
          auVar122._0_8_ = 0x24;
          pcVar81 = (char *)0x24;
          arvr::logging::detail::
          LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          ::
          fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                    (this_01,auVar101,auVar122,__s,param_15,param_16,lVar143,lVar144,
                     in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                     (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
        }
        (**(code **)(*(long *)*param_12 + 0x68))(local_130,param_12,local_130 + 0x10);
        if ((~GotAnchorDumpsysEvent *)local_130._0_8_ == (~GotAnchorDumpsysEvent *)0x0) {
                    /* try { // try from 00417b5c to 00417b67 has its CatchHandler @ 00418b7c */
          (**(code **)(*param_13 + 0x68))(&local_158,param_13,local_130 + 0x10);
          if (local_158 == (long *)0x0) {
                    /* try { // try from 00417cac to 00417cb7 has its CatchHandler @ 00418ac8 */
            auVar121 = (**(code **)(*param_14 + 0x68))(&local_170,param_14,local_130 + 0x10);
            plVar74 = local_170;
            if (local_170 == (long *)0x0) {
                    /* try { // try from 00417dac to 00417db7 has its CatchHandler @ 00418a00 */
              auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                       *)local_c0,auVar121,pGVar97,uVar99,param_4_00,param_5_00,
                                      param_6,param_7,param_8,(long)(local_130 + 0x10),
                                      extraout_x1_13,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,
                                      param_16);
              local_e0 = pGVar84;
              if ((local_c0._0_8_ & 1) != 0) {
                local_e0 = local_b0;
              }
              local_d8 = 0;
                    /* try { // try from 00417dd0 to 00417deb has its CatchHandler @ 004189fc */
              pcVar81 = (char *)&local_e0;
              pcVar88 = (char *)0xc;
              auVar28._8_8_ = pvVar98;
              auVar28._0_8_ = pGVar97;
              fmt::v8::vformat((ulong *)&local_a0,auVar121,auVar28,uVar99,param_4_00,param_5_00,
                               param_6,param_7,param_8,(long ****)"Got Garbage anchor: {}",
                               (undefined1 (*) [16])0x16,(long ****)0xc,(undefined1 (*) [16])pcVar81
                               ,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417dec to 00417df3 has its CatchHandler @ 004189f8 */
              auVar3._8_8_ = extraout_var_16;
              auVar3._0_8_ = extraout_d0_16;
              auVar52._8_8_ = uVar100;
              auVar52._0_8_ = uVar99;
              FUN_002eb95c(auVar3,pGVar97,auVar52,param_4_00,param_5_00,param_6,param_7,param_8,
                           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_a0,extraout_x1_22,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                           __s,param_15,param_16);
              uVar79 = extraout_x1_23;
              uVar91 = extraout_d0_17;
              uVar89 = extraout_var_17;
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
                uVar79 = extraout_x1_24;
                uVar91 = extraout_d0_18;
                uVar89 = extraout_var_18;
              }
              if ((local_c0._0_8_ & 1) != 0) {
                operator_delete(local_b0);
                uVar79 = extraout_x1_25;
                uVar91 = extraout_d0_19;
                uVar89 = extraout_var_19;
              }
                    /* try { // try from 00417e14 to 00417e1f has its CatchHandler @ 004189f4 */
              auVar4._8_8_ = uVar89;
              auVar4._0_8_ = uVar91;
              auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                       *)&local_a0,auVar4,pGVar97,uVar99,param_4_00,param_5_00,
                                      param_6,param_7,param_8,(long)(local_130 + 0x10),uVar79,
                                      pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417e20 to 00417e33 has its CatchHandler @ 004189f0 */
              auVar121 = FUN_00419a7c((undefined8 *)local_c0,auVar121,pGVar97,uVar99,param_4_00,
                                      param_5_00,param_6,param_7,param_8,"Garbage",
                                      (ulong *)&local_a0,pcVar88,pcVar81,auVar142._8_8_,__s,param_15
                                      ,param_16);
              local_180 = (GotAnchorDumpsysEvent_vftable *)local_c0._0_8_;
              local_c0._0_8_ = (GotAnchorDumpsysEvent_vftable *)0x0;
                    /* try { // try from 00417e40 to 00417e47 has its CatchHandler @ 004189dc */
              auVar29._8_8_ = pvVar98;
              auVar29._0_8_ = pGVar97;
              auVar53._8_8_ = uVar100;
              auVar53._0_8_ = uVar99;
              FUN_002ebe54(auVar121,auVar29,auVar53,param_4_00,param_5_00,param_6,param_7,param_8,
                           (undefined8 *)(local_198 + 0x18),extraout_x1_26,(undefined **)pcVar88,
                           pcVar81,auVar142._8_8_,(size_t)__s,param_15,param_16);
              pGVar82 = local_180;
              local_180 = (GotAnchorDumpsysEvent_vftable *)0x0;
              if (pGVar82 != (GotAnchorDumpsysEvent_vftable *)0x0) {
                (**(code **)(pGVar82->~GotAnchorDumpsysEvent + 8))();
              }
              GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent
                        ((GotAnchorDumpsysEvent *)local_c0,(GotAnchorDumpsysEvent_vftable *)0x0);
              uVar79 = extraout_d0_20;
              uVar91 = extraout_var_20;
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
                uVar79 = extraout_d0_21;
                uVar91 = extraout_var_21;
              }
              if (4 < (*(uint *)(this_01 + 0x10) & 0xf)) {
                    /* try { // try from 00417e90 to 00417ea7 has its CatchHandler @ 004189c8 */
                pcVar88 = "Erasing garbage anchor: {}";
                auVar104._8_8_ = "Erasing garbage anchor: {}";
                auVar104._0_8_ = 5;
                auVar125._8_8_ = local_130._16_8_;
                auVar125._0_8_ = 0x1a;
                pcVar81 = (char *)0x1a;
                auVar142._8_8_ = (char *)local_130._16_8_;
                __s = pGStack_118;
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (this_01,auVar104,auVar125,pGStack_118,param_15,param_16,lVar143,lVar144,
                           in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                           (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                uVar79 = extraout_d0_22;
                uVar91 = extraout_var_22;
              }
              uVar89 = *puVar87;
              auVar5._8_8_ = uVar91;
              auVar5._0_8_ = uVar79;
              auVar30._8_8_ = pvVar98;
              auVar30._0_8_ = pGVar97;
                    /* try { // try from 00417eac to 00417eb7 has its CatchHandler @ 004189d8 */
              SpatialAnchorHelpers::IsComponentSupported
                        (auVar5,auVar30,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,uVar89,
                         1);
              lVar78 = extraout_x1_27;
              uVar79 = extraout_d0_23;
              uVar91 = extraout_var_23;
              if ((extraout_x0_01 & 1) != 0) {
                auVar65._8_8_ = _UNK_0023a1f0;
                auVar65._0_8_ = _DAT_0023a1e8;
                auVar66._8_8_ = _UNK_0023a200;
                auVar66._0_8_ = _DAT_0023a1f8;
                local_c0._8_8_ = _UNK_0023a1f0;
                local_c0._0_8_ = _DAT_0023a1e8;
                pvStack_a8 = _UNK_0023a200;
                local_b0 = _DAT_0023a1f8;
                    /* try { // try from 00417ecc to 00417f27 has its CatchHandler @ 004189d4 */
                pcVar88 = local_198 + 0x10;
                pGVar97 = _DAT_0023a1f8;
                pvVar98 = _UNK_0023a200;
                uVar72 = xrSetComponentEnabledPrivilegedFB
                                   (auVar65,auVar66,uVar99,param_4_00,param_5_00,param_6,param_7,
                                    param_8);
                pauVar90 = (undefined1 (*) [16])(ulong)uVar72;
                uVar145 = (uint)puVar85;
                if (((int)uVar72 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
                  uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                  if (((int)uVar72 < 0) && (uVar1 != 0)) {
                    /* try { // try from 00418058 to 004180bb has its CatchHandler @ 004189d4 */
                    __s = (GotAnchorDumpsysEvent_vftable *)0x53;
                    pcVar88 = "{} returned error code: {}";
                    auVar142._8_8_ =
                         "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                    ;
                    param_15 = (undefined1 (*) [16])(ulong)uVar72;
                    auVar106._8_8_ = "{} returned error code: {}";
                    auVar106._0_8_ = 1;
                    auVar127._8_8_ =
                         "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                    ;
                    auVar127._0_8_ = 0x1a;
                    pcVar81 = (char *)0x1a;
                    arvr::logging::detail::
                    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    ::
                    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                              (PTR_channel_00523050,auVar106,auVar127,0x53,param_15,param_16,lVar143
                               ,lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,uVar145,
                               (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                    lVar78 = extraout_x1_39;
                    uVar79 = extraout_d0_34;
                    uVar91 = extraout_var_34;
                    goto LAB_004180c0;
                  }
                  lVar78 = extraout_x1_28;
                  uVar79 = extraout_d0_24;
                  uVar91 = extraout_var_24;
                  if ((uVar72 != 0) || (uVar1 < 5)) goto LAB_004180c0;
                  __s = (GotAnchorDumpsysEvent_vftable *)0x53;
                  auVar142._8_8_ =
                       "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                  ;
                  auVar107._8_8_ = "{} succeeded";
                  auVar107._0_8_ = 5;
                  auVar128._8_8_ =
                       "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                  ;
                  auVar128._0_8_ = 0xc;
                  auVar92 = FUN_00333f78(PTR_channel_00523050,auVar107,auVar128,0x53,param_15,
                                         param_16,lVar143,lVar144,in_stack_fffffffffffffe10,
                                         (undefined8 *)this_02,uVar145,(long ****)pSVar146,pauVar147
                                         ,param_14,param_13,pGVar83,pGVar84);
                }
                else {
                  __s = (GotAnchorDumpsysEvent_vftable *)0x53;
                  pcVar88 = "{} returned warning code: {}";
                  auVar142._8_8_ =
                       "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                  ;
                  auVar105._8_8_ = "{} returned warning code: {}";
                  auVar105._0_8_ = 2;
                  auVar126._8_8_ =
                       "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                  ;
                  auVar126._0_8_ = 0x1c;
                  pcVar81 = (char *)0x1c;
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (PTR_channel_00523050,auVar105,auVar126,0x53,pauVar90,param_16,lVar143,
                             lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,uVar145,
                             (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                  lVar78 = extraout_x1_29;
                  param_15 = pauVar90;
                  uVar79 = extraout_d0_25;
                  uVar91 = extraout_var_25;
LAB_004180c0:
                  auVar69._8_8_ = uVar91;
                  auVar69._0_8_ = uVar79;
                  auVar92._8_8_ = uVar91;
                  auVar92._0_8_ = uVar79;
                  if ((uVar72 != 0) && (auVar92 = auVar69, uVar72 != 0xc4637c95)) {
                    if ((this_01[0x10] & 0xf) != 0) {
                    /* try { // try from 00418198 to 004181af has its CatchHandler @ 00418944 */
                      pcVar88 = 
                      "Encountered error setting component Storable for Erasing garbage anchor {}.";
                      auVar110._8_8_ =
                           "Encountered error setting component Storable for Erasing garbage anchor {}."
                      ;
                      auVar110._0_8_ = 1;
                      auVar131._8_8_ = local_130._16_8_;
                      auVar131._0_8_ = 0x4b;
                      pcVar81 = (char *)0x4b;
                      auVar142._8_8_ = (char *)local_130._16_8_;
                      __s = pGStack_118;
                      arvr::logging::detail::
                      LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                (this_01,auVar110,auVar131,pGStack_118,param_15,param_16,lVar143,
                                 lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,
                                 (uint)puVar85,(long ****)pSVar146,pauVar147,param_14,param_13,
                                 pGVar83,pGVar84);
                      lVar78 = extraout_x1_40;
                      uVar79 = extraout_d0_38;
                      uVar91 = extraout_var_38;
                    }
                    goto LAB_00418300;
                  }
                }
                local_e0 = (GotAnchorDumpsysEvent_vftable *)CONCAT44(local_e0._4_4_,0x3b9d3331);
                local_d8 = 0;
                local_c8 = 1;
                auVar31._8_8_ = pvVar98;
                auVar31._0_8_ = pGVar97;
                uStack_d0 = uVar89;
                    /* try { // try from 004180f0 to 00418183 has its CatchHandler @ 004189cc */
                xrSpatialEntityEraseSpaceFB
                          (auVar92,auVar31,uVar99,param_4_00,param_5_00,param_6,param_7,param_8);
                auVar93._8_8_ = extraout_var_35;
                auVar93._0_8_ = extraout_d0_35;
                pcVar81 = (char *)(extraout_x0_02 & 0xffffffff);
                iVar73 = (int)extraout_x0_02;
                uVar72 = (uint)puVar85;
                if ((iVar73 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
                  uVar145 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                  if ((iVar73 < 0) && (uVar145 != 0)) {
                    __s = (GotAnchorDumpsysEvent_vftable *)0x3f;
                    auVar142._8_8_ =
                         "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
                    param_15 = (undefined1 (*) [16])(extraout_x0_02 & 0xffffffff);
                    auVar109._8_8_ = "{} returned error code: {}";
                    auVar109._0_8_ = 1;
                    auVar130._8_8_ =
                         "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
                    auVar130._0_8_ = 0x1a;
                    arvr::logging::detail::
                    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    ::
                    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                              (PTR_channel_00523050,auVar109,auVar130,0x3f,param_15,param_16,lVar143
                               ,lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,uVar72,
                               (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                    uVar79 = extraout_d0_37;
                    uVar91 = extraout_var_37;
                    goto LAB_004181f0;
                  }
                  if ((iVar73 == 0) && (4 < uVar145)) {
                    /* try { // try from 004181c0 to 004181e7 has its CatchHandler @ 004189cc */
                    __s = (GotAnchorDumpsysEvent_vftable *)0x3f;
                    auVar142._8_8_ =
                         "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
                    auVar111._8_8_ = "{} succeeded";
                    auVar111._0_8_ = 5;
                    auVar132._8_8_ =
                         "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
                    auVar132._0_8_ = 0xc;
                    auVar93 = FUN_00333f78(PTR_channel_00523050,auVar111,auVar132,0x3f,param_15,
                                           param_16,lVar143,lVar144,in_stack_fffffffffffffe10,
                                           (undefined8 *)this_02,uVar72,(long ****)pSVar146,
                                           pauVar147,param_14,param_13,pGVar83,pGVar84);
                  }
                  else {
                    uVar79 = extraout_d0_35;
                    uVar91 = extraout_var_35;
                    if (iVar73 != 0) goto LAB_004181f0;
                  }
                  if (2 < (*(uint *)(this_01 + 0x10) & 0xf)) {
                    auVar120._8_8_ = "Succeeded erasing garbage anchor {}.";
                    auVar120._0_8_ = 3;
                    auVar141._8_8_ = local_130._16_8_;
                    auVar141._0_8_ = 0x24;
                    auVar142._8_8_ = (char *)local_130._16_8_;
                    __s = pGStack_118;
                    /* try { // try from 00418770 to 00418787 has its CatchHandler @ 004188f4 */
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (this_01,auVar120,auVar141,pGStack_118,param_15,param_16,lVar143,
                               lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85
                               ,(long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                    auVar93._8_8_ = extraout_var_58;
                    auVar93._0_8_ = extraout_d0_58;
                  }
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)(local_130 + 0x10);
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)PTR_FUN_005230f0;
                    /* try { // try from 00418798 to 004187b3 has its CatchHandler @ 00418940 */
                  pGVar82 = &local_100;
                  ppuVar80 = (undefined **)0xf;
                  auVar32._8_8_ = pvVar98;
                  auVar32._0_8_ = pGVar97;
                  fmt::v8::vformat((ulong *)&local_a0,auVar93,auVar32,uVar99,param_4_00,param_5_00,
                                   param_6,param_7,param_8,
                                   (long ****)"successfully erased garbage anchor {}.",
                                   (undefined1 (*) [16])0x26,(long ****)0xf,
                                   (undefined1 (*) [16])pGVar82,auVar142._8_8_,__s,param_15,param_16
                                  );
                    /* try { // try from 004187b4 to 004187bb has its CatchHandler @ 00418930 */
                  auVar6._8_8_ = extraout_var_59;
                  auVar6._0_8_ = extraout_d0_59;
                  auVar54._8_8_ = uVar100;
                  auVar54._0_8_ = uVar99;
                  FUN_002eb95c(auVar6,pGVar97,auVar54,param_4_00,param_5_00,param_6,param_7,param_8,
                               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,extraout_x1_61,ppuVar80,pGVar82,auVar142._8_8_,__s,
                               param_15,param_16);
                  uVar79 = extraout_x1_62;
                  uVar91 = extraout_d0_60;
                  uVar89 = extraout_var_60;
                  if (((ulong)local_a0 & 1) != 0) {
                    operator_delete(local_90);
                    uVar79 = extraout_x1_63;
                    uVar91 = extraout_d0_61;
                    uVar89 = extraout_var_61;
                  }
                    /* try { // try from 004187cc to 004187d7 has its CatchHandler @ 0041892c */
                  auVar7._8_8_ = uVar89;
                  auVar7._0_8_ = uVar91;
                  auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           *)&local_100,auVar7,pGVar97,uVar99,param_4_00,param_5_00,
                                          param_6,param_7,param_8,(long)(local_130 + 0x10),uVar79,
                                          ppuVar80,pGVar82,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 004187d8 to 004187df has its CatchHandler @ 00418928 */
                  auVar77 = (undefined1  [8])
                            operator_new(auVar121,pGVar97,uVar99,param_4_00,param_5_00,param_6,
                                         param_7,param_8,0x48,extraout_x1_64,ppuVar80,pGVar82,
                                         auVar142._8_8_,__s,param_15,param_16);
                  local_90 = (GotAnchorDumpsysEvent_vftable *)local_100.formatAdditionalData;
                  pGStack_98 = (GotAnchorDumpsysEvent_vftable *)local_100.~GotAnchorDumpsysEvent;
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)0x0;
                  local_100.formatAdditionalData = (formatAdditionalData *)0x0;
                  local_a0 = (GotAnchorDumpsysEvent_vftable *)local_100.~GotAnchorDumpsysEvent;
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)0x0;
                    /* try { // try from 004187fc to 0041880b has its CatchHandler @ 0041890c */
                  pcVar88 = (char *)0x1;
                  pcVar81 = (char *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent
                            ((EraseAnchorDumpsysEvent *)auVar77,&local_a0,1,0);
                  uVar79 = extraout_x1_65;
                  uVar91 = extraout_d0_62;
                  uVar89 = extraout_var_62;
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = auVar77;
                    operator_delete(local_90);
                    uVar79 = extraout_x1_66;
                    auVar77 = local_1a0;
                    uVar91 = extraout_d0_63;
                    uVar89 = extraout_var_63;
                  }
                  local_1a0 = (undefined1  [8])0x0;
                    /* try { // try from 00418828 to 0041882f has its CatchHandler @ 004188f8 */
                  auVar8._8_8_ = uVar89;
                  auVar8._0_8_ = uVar91;
                  auVar33._8_8_ = pvVar98;
                  auVar33._0_8_ = pGVar97;
                  auVar55._8_8_ = uVar100;
                  auVar55._0_8_ = uVar99;
                  local_1a8 = (EraseAnchorDumpsysEvent *)auVar77;
                  FUN_002ebe54(auVar8,auVar33,auVar55,param_4_00,param_5_00,param_6,param_7,param_8,
                               &local_1a8,uVar79,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                               (size_t)__s,param_15,param_16);
                  this_00 = local_1a8;
                  local_1a8 = (EraseAnchorDumpsysEvent *)0x0;
                }
                else {
                  __s = (GotAnchorDumpsysEvent_vftable *)0x3f;
                  auVar142._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)"
                  ;
                  auVar108._8_8_ = "{} returned warning code: {}";
                  auVar108._0_8_ = 2;
                  auVar129._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)"
                  ;
                  auVar129._0_8_ = 0x1c;
                  param_15 = (undefined1 (*) [16])pcVar81;
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (PTR_channel_00523050,auVar108,auVar129,0x3f,pcVar81,param_16,lVar143,
                             lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,uVar72,
                             (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                  uVar79 = extraout_d0_36;
                  uVar91 = extraout_var_36;
LAB_004181f0:
                  if (2 < (*(uint *)(this_01 + 0x10) & 0xf)) {
                    auVar112._8_8_ = "Failed erasing garbage anchor {}.";
                    auVar112._0_8_ = 3;
                    auVar133._8_8_ = local_130._16_8_;
                    auVar133._0_8_ = 0x21;
                    auVar142._8_8_ = (char *)local_130._16_8_;
                    __s = pGStack_118;
                    /* try { // try from 00418204 to 0041821b has its CatchHandler @ 0041894c */
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (this_01,auVar112,auVar133,pGStack_118,param_15,param_16,lVar143,
                               lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85
                               ,(long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                    uVar79 = extraout_d0_39;
                    uVar91 = extraout_var_39;
                  }
                  local_a0 = (GotAnchorDumpsysEvent_vftable *)(local_130 + 0x10);
                  pvStack_88 = (void *)0x0;
                  pGStack_98 = (GotAnchorDumpsysEvent_vftable *)PTR_FUN_005230f0;
                    /* try { // try from 00418234 to 0041824f has its CatchHandler @ 004189c4 */
                  pauVar90 = (undefined1 (*) [16])&local_a0;
                  ppuVar80 = (undefined **)0x1f;
                  auVar9._8_8_ = uVar91;
                  auVar9._0_8_ = uVar79;
                  auVar34._8_8_ = pvVar98;
                  auVar34._0_8_ = pGVar97;
                  local_90 = (GotAnchorDumpsysEvent_vftable *)pcVar81;
                  fmt::v8::vformat((ulong *)&local_100,auVar9,auVar34,uVar99,param_4_00,param_5_00,
                                   param_6,param_7,param_8,
                                   (long ****)"failed to erase garbage anchor {}. Error code = {}",
                                   (undefined1 (*) [16])0x32,(long ****)0x1f,pauVar90,auVar142._8_8_
                                   ,__s,param_15,param_16);
                    /* try { // try from 00418250 to 00418257 has its CatchHandler @ 004189b0 */
                  auVar10._8_8_ = extraout_var_40;
                  auVar10._0_8_ = extraout_d0_40;
                  auVar56._8_8_ = uVar100;
                  auVar56._0_8_ = uVar99;
                  FUN_002eb95c(auVar10,pGVar97,auVar56,param_4_00,param_5_00,param_6,param_7,param_8
                               ,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_100,extraout_x1_41,ppuVar80,pauVar90,auVar142._8_8_,__s,
                               param_15,param_16);
                  uVar79 = extraout_x1_42;
                  uVar91 = extraout_d0_41;
                  uVar89 = extraout_var_41;
                  if (((ulong)local_100.~GotAnchorDumpsysEvent & 1) != 0) {
                    operator_delete(local_100.formatAdditionalData);
                    uVar79 = extraout_x1_43;
                    uVar91 = extraout_d0_42;
                    uVar89 = extraout_var_42;
                  }
                    /* try { // try from 00418268 to 00418273 has its CatchHandler @ 004189ac */
                  auVar11._8_8_ = uVar89;
                  auVar11._0_8_ = uVar91;
                  auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           *)&local_100,auVar11,pGVar97,uVar99,param_4_00,param_5_00
                                          ,param_6,param_7,param_8,(long)(local_130 + 0x10),uVar79,
                                          ppuVar80,pauVar90,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00418274 to 0041827b has its CatchHandler @ 0041899c */
                  auVar77 = (undefined1  [8])
                            operator_new(auVar121,pGVar97,uVar99,param_4_00,param_5_00,param_6,
                                         param_7,param_8,0x48,extraout_x1_44,ppuVar80,pauVar90,
                                         auVar142._8_8_,__s,param_15,param_16);
                  local_90 = (GotAnchorDumpsysEvent_vftable *)local_100.formatAdditionalData;
                  pGStack_98 = (GotAnchorDumpsysEvent_vftable *)local_100.~GotAnchorDumpsysEvent;
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)0x0;
                  local_100.formatAdditionalData = (formatAdditionalData *)0x0;
                  local_a0 = (GotAnchorDumpsysEvent_vftable *)local_100.~GotAnchorDumpsysEvent;
                  local_100.~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)0x0;
                    /* try { // try from 00418298 to 004182a7 has its CatchHandler @ 0041897c */
                  pcVar88 = (char *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent
                            ((EraseAnchorDumpsysEvent *)auVar77,&local_a0,0,iVar73);
                  uVar79 = extraout_x1_45;
                  uVar91 = extraout_d0_43;
                  uVar89 = extraout_var_43;
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = auVar77;
                    operator_delete(local_90);
                    uVar79 = extraout_x1_46;
                    auVar77 = local_1a0;
                    uVar91 = extraout_d0_44;
                    uVar89 = extraout_var_44;
                  }
                  local_1a0 = (undefined1  [8])0x0;
                    /* try { // try from 004182c4 to 004182cb has its CatchHandler @ 00418950 */
                  auVar12._8_8_ = uVar89;
                  auVar12._0_8_ = uVar91;
                  auVar35._8_8_ = pvVar98;
                  auVar35._0_8_ = pGVar97;
                  auVar57._8_8_ = uVar100;
                  auVar57._0_8_ = uVar99;
                  local_198._0_8_ = auVar77;
                  FUN_002ebe54(auVar12,auVar35,auVar57,param_4_00,param_5_00,param_6,param_7,param_8
                               ,(undefined8 *)local_198,uVar79,(undefined **)pcVar88,pcVar81,
                               auVar142._8_8_,(size_t)__s,param_15,param_16);
                  this_00 = (EraseAnchorDumpsysEvent *)local_198._0_8_;
                  local_198._0_8_ = 0;
                }
                if (this_00 != (EraseAnchorDumpsysEvent *)0x0) {
                  (*this_00->vftablePtr->~EraseAnchorDumpsysEvent)(this_00);
                }
                EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent
                          ((EraseAnchorDumpsysEvent *)local_1a0,
                           (EraseAnchorDumpsysEvent_vftable *)0x0);
                lVar78 = extraout_x1_47;
                uVar79 = extraout_d0_45;
                uVar91 = extraout_var_45;
                if (((ulong)local_100.~GotAnchorDumpsysEvent & 1) != 0) {
                  operator_delete(local_100.formatAdditionalData);
                  lVar78 = extraout_x1_48;
                  uVar79 = extraout_d0_46;
                  uVar91 = extraout_var_46;
                }
              }
LAB_00418300:
              bVar68 = true;
            }
            else {
                    /* try { // try from 00417ccc to 00417cd3 has its CatchHandler @ 00418a8c */
              auVar121 = (**(code **)(*local_170 + 0xb0))(local_170,*puVar87);
                    /* try { // try from 00417cd4 to 00417cdf has its CatchHandler @ 00418a88 */
              auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                       *)local_c0,auVar121,pGVar97,uVar99,param_4_00,param_5_00,
                                      param_6,param_7,param_8,(long)(local_130 + 0x10),
                                      extraout_x1_14,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,
                                      param_16);
              local_e0 = pGVar84;
              if ((local_c0._0_8_ & 1) != 0) {
                local_e0 = local_b0;
              }
              local_d8 = 0;
                    /* try { // try from 00417cf8 to 00417d13 has its CatchHandler @ 00418a70 */
              pcVar81 = (char *)&local_e0;
              pcVar88 = (char *)0xc;
              auVar36._8_8_ = pvVar98;
              auVar36._0_8_ = pGVar97;
              fmt::v8::vformat((ulong *)&local_a0,auVar121,auVar36,uVar99,param_4_00,param_5_00,
                               param_6,param_7,param_8,(long ****)"Got RoomEntity anchor: {}",
                               (undefined1 (*) [16])0x19,(long ****)0xc,(undefined1 (*) [16])pcVar81
                               ,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417d14 to 00417d1b has its CatchHandler @ 00418a58 */
              auVar13._8_8_ = extraout_var_10;
              auVar13._0_8_ = extraout_d0_10;
              auVar58._8_8_ = uVar100;
              auVar58._0_8_ = uVar99;
              FUN_002eb95c(auVar13,pGVar97,auVar58,param_4_00,param_5_00,param_6,param_7,param_8,
                           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_a0,extraout_x1_15,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                           __s,param_15,param_16);
              uVar79 = extraout_x1_16;
              uVar91 = extraout_d0_11;
              uVar89 = extraout_var_11;
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
                uVar79 = extraout_x1_17;
                uVar91 = extraout_d0_12;
                uVar89 = extraout_var_12;
              }
              if ((local_c0._0_8_ & 1) != 0) {
                operator_delete(local_b0);
                uVar79 = extraout_x1_18;
                uVar91 = extraout_d0_13;
                uVar89 = extraout_var_13;
              }
                    /* try { // try from 00417d3c to 00417d47 has its CatchHandler @ 00418a54 */
              auVar14._8_8_ = uVar89;
              auVar14._0_8_ = uVar91;
              auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                       *)&local_a0,auVar14,pGVar97,uVar99,param_4_00,param_5_00,
                                      param_6,param_7,param_8,(long)(local_130 + 0x10),uVar79,
                                      pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417d48 to 00417d5b has its CatchHandler @ 00418a40 */
              auVar121 = FUN_00419b78((undefined8 *)local_c0,auVar121,pGVar97,uVar99,param_4_00,
                                      param_5_00,param_6,param_7,param_8,"RoomEntity",
                                      (ulong *)&local_a0,pcVar88,pcVar81,auVar142._8_8_,__s,param_15
                                      ,param_16);
              local_178 = (GotAnchorDumpsysEvent_vftable *)local_c0._0_8_;
              local_c0._0_8_ = (GotAnchorDumpsysEvent_vftable *)0x0;
                    /* try { // try from 00417d68 to 00417d6f has its CatchHandler @ 00418a14 */
              auVar37._8_8_ = pvVar98;
              auVar37._0_8_ = pGVar97;
              auVar59._8_8_ = uVar100;
              auVar59._0_8_ = uVar99;
              FUN_002ebe54(auVar121,auVar37,auVar59,param_4_00,param_5_00,param_6,param_7,param_8,
                           &local_178,extraout_x1_19,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                           (size_t)__s,param_15,param_16);
              pGVar82 = local_178;
              local_178 = (GotAnchorDumpsysEvent_vftable *)0x0;
              if (pGVar82 != (GotAnchorDumpsysEvent_vftable *)0x0) {
                (**(code **)(pGVar82->~GotAnchorDumpsysEvent + 8))();
              }
              GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent
                        ((GotAnchorDumpsysEvent *)local_c0,(GotAnchorDumpsysEvent_vftable *)0x0);
              lVar78 = extraout_x1_20;
              uVar79 = extraout_d0_14;
              uVar91 = extraout_var_14;
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
                lVar78 = extraout_x1_21;
                uVar79 = extraout_d0_15;
                uVar91 = extraout_var_15;
              }
              bVar68 = false;
            }
            p_Var70 = local_168;
            auVar94._8_8_ = uVar91;
            auVar94._0_8_ = uVar79;
            if (local_168 != (__shared_weak_count *)0x0) {
              lVar76 = FUN_005061a0(-1,(long *)(local_168 + 1));
              auVar94._8_8_ = extraout_var_47;
              auVar94._0_8_ = extraout_d0_47;
              lVar78 = extraout_x1_49;
              if (lVar76 == 0) {
                (*p_Var70->vftablePtr->__cxa_pure_virtual)
                          (p_Var70,extraout_x1_49,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,
                           param_16);
                auVar94 = std::__ndk1::__shared_weak_count::__release_weak(p_Var70);
                lVar78 = extraout_x1_50;
              }
            }
            if (plVar74 != (long *)0x0) goto LAB_00418338;
          }
          else {
                    /* try { // try from 00417b7c to 00417b7f has its CatchHandler @ 00418b44 */
            auVar121 = (**(code **)(*local_158 + 0xb0))(local_158,*puVar87);
                    /* try { // try from 00417b80 to 00417b8b has its CatchHandler @ 00418b40 */
            auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                     *)local_c0,auVar121,pGVar97,uVar99,param_4_00,param_5_00,
                                    param_6,param_7,param_8,(long)(local_130 + 0x10),extraout_x1_03,
                                    pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
            local_e0 = pGVar84;
            if ((local_c0._0_8_ & 1) != 0) {
              local_e0 = local_b0;
            }
            local_d8 = 0;
                    /* try { // try from 00417ba4 to 00417bbf has its CatchHandler @ 00418b28 */
            pcVar81 = (char *)&local_e0;
            pcVar88 = (char *)0xc;
            auVar38._8_8_ = pvVar98;
            auVar38._0_8_ = pGVar97;
            fmt::v8::vformat((ulong *)&local_a0,auVar121,auVar38,uVar99,param_4_00,param_5_00,
                             param_6,param_7,param_8,(long ****)"Got Surface anchor: {}",
                             (undefined1 (*) [16])0x16,(long ****)0xc,(undefined1 (*) [16])pcVar81,
                             auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417bc0 to 00417bc7 has its CatchHandler @ 00418b10 */
            auVar15._8_8_ = extraout_var_03;
            auVar15._0_8_ = extraout_d0_03;
            auVar60._8_8_ = uVar100;
            auVar60._0_8_ = uVar99;
            FUN_002eb95c(auVar15,pGVar97,auVar60,param_4_00,param_5_00,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,extraout_x1_04,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                         __s,param_15,param_16);
            uVar79 = extraout_x1_05;
            uVar91 = extraout_d0_04;
            uVar89 = extraout_var_04;
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
              uVar79 = extraout_x1_06;
              uVar91 = extraout_d0_05;
              uVar89 = extraout_var_05;
            }
            if ((local_c0._0_8_ & 1) != 0) {
              operator_delete(local_b0);
              uVar79 = extraout_x1_07;
              uVar91 = extraout_d0_06;
              uVar89 = extraout_var_06;
            }
                    /* try { // try from 00417be8 to 00417bf3 has its CatchHandler @ 00418b0c */
            auVar16._8_8_ = uVar89;
            auVar16._0_8_ = uVar91;
            auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                     *)&local_a0,auVar16,pGVar97,uVar99,param_4_00,param_5_00,
                                    param_6,param_7,param_8,(long)(local_130 + 0x10),uVar79,pcVar88,
                                    pcVar81,auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417bf4 to 00417c07 has its CatchHandler @ 00418af8 */
            auVar121 = FUN_00419a7c((undefined8 *)local_c0,auVar121,pGVar97,uVar99,param_4_00,
                                    param_5_00,param_6,param_7,param_8,"Surface",(ulong *)&local_a0,
                                    pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
            local_160 = (GotAnchorDumpsysEvent_vftable *)local_c0._0_8_;
            local_c0._0_8_ = (GotAnchorDumpsysEvent_vftable *)0x0;
                    /* try { // try from 00417c14 to 00417c1b has its CatchHandler @ 00418acc */
            auVar39._8_8_ = pvVar98;
            auVar39._0_8_ = pGVar97;
            auVar61._8_8_ = uVar100;
            auVar61._0_8_ = uVar99;
            FUN_002ebe54(auVar121,auVar39,auVar61,param_4_00,param_5_00,param_6,param_7,param_8,
                         &local_160,extraout_x1_08,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                         (size_t)__s,param_15,param_16);
            pGVar82 = local_160;
            local_160 = (GotAnchorDumpsysEvent_vftable *)0x0;
            if (pGVar82 != (GotAnchorDumpsysEvent_vftable *)0x0) {
              (**(code **)(pGVar82->~GotAnchorDumpsysEvent + 8))();
            }
            GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent
                      ((GotAnchorDumpsysEvent *)local_c0,(GotAnchorDumpsysEvent_vftable *)0x0);
            auVar94._8_8_ = extraout_var_07;
            auVar94._0_8_ = extraout_d0_07;
            lVar78 = extraout_x1_09;
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
              auVar94._8_8_ = extraout_var_08;
              auVar94._0_8_ = extraout_d0_08;
              lVar78 = extraout_x1_10;
            }
LAB_00418338:
            bVar68 = false;
          }
          p_Var70 = local_150;
          if (local_150 != (__shared_weak_count *)0x0) {
            lVar76 = FUN_005061a0(-1,(long *)(local_150 + 1));
            auVar94._8_8_ = extraout_var_48;
            auVar94._0_8_ = extraout_d0_48;
            lVar78 = extraout_x1_51;
            if (lVar76 == 0) {
              (*p_Var70->vftablePtr->__cxa_pure_virtual)
                        (p_Var70,extraout_x1_51,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16
                        );
              auVar94 = std::__ndk1::__shared_weak_count::__release_weak(p_Var70);
              lVar78 = extraout_x1_54;
            }
          }
          if (!bVar68) goto LAB_00418358;
        }
        else {
          plVar74 = *(long **)(this + 0x30);
          if (plVar74 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc(0,extraout_x1_00,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
          }
                    /* try { // try from 00417a40 to 00417a83 has its CatchHandler @ 00418c10 */
          uVar75 = (**(code **)(*plVar74 + 0x58))(plVar74,0xe);
          if ((uVar75 & 1) != 0) {
            auVar17._8_8_ = extraout_var;
            auVar17._0_8_ = extraout_d0;
            auVar40._8_8_ = pvVar98;
            auVar40._0_8_ = pGVar97;
            SpatialAnchorHelpers::IsComponentSupported
                      (auVar17,auVar40,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,*puVar87
                       ,3);
            if (((extraout_x0 & 1) == 0) ||
               (auVar18._8_8_ = extraout_var_00, auVar18._0_8_ = extraout_d0_00,
               auVar41._8_8_ = pvVar98, auVar41._0_8_ = pGVar97,
               SpatialAnchorHelpers::IsComponentSupported
                         (auVar18,auVar41,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,
                          *puVar87,5), (extraout_x0_00 & 1) == 0)) {
                    /* try { // try from 00417c60 to 00417c6b has its CatchHandler @ 00418c10 */
              pcVar88 = local_130 + 0x10;
              auVar94 = (**(code **)(*(long *)*param_12 + 0x58))(param_12,local_108);
              lVar78 = extraout_x1_11;
              if (2 < (*(uint *)(this_01 + 0x10) & 0xf)) {
                    /* try { // try from 00417c80 to 00417c97 has its CatchHandler @ 00418ac4 */
                pcVar88 = "Anchor with uuid {} is removed as it is not a plane anchor";
                auVar103._8_8_ = "Anchor with uuid {} is removed as it is not a plane anchor";
                auVar103._0_8_ = 3;
                auVar124._8_8_ = local_130._16_8_;
                auVar124._0_8_ = 0x3a;
                pcVar81 = (char *)0x3a;
                auVar142._8_8_ = (char *)local_130._16_8_;
                __s = pGStack_118;
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (this_01,auVar103,auVar124,pGStack_118,param_15,param_16,lVar143,lVar144,
                           in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                           (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
                auVar94._8_8_ = extraout_var_09;
                auVar94._0_8_ = extraout_d0_09;
                lVar78 = extraout_x1_12;
              }
              bVar68 = true;
              goto LAB_0041835c;
            }
            pcVar88 = (char *)*puVar87;
            auVar121 = (**(code **)(*(long *)local_130._0_8_ + 0x28))(auStack_140);
                    /* try { // try from 00417a84 to 00417a97 has its CatchHandler @ 00418a04 */
            pcVar81 = auStack_140;
            auVar42._8_8_ = pvVar98;
            auVar42._0_8_ = pGVar97;
            uVar72 = isIdenticalPlaneBoundary
                               (auVar121,auVar42,uVar99,param_4_00,param_5_00,param_6,param_7,
                                param_8,this,&local_108,pcVar88,(long *)pcVar81,auVar142._8_8_,__s,
                                (long)param_15,param_16);
            p_Var70 = local_138;
            uVar75 = (ulong)uVar72;
            uVar79 = extraout_x1_01;
            uVar91 = extraout_d0_01;
            uVar89 = extraout_var_01;
            if ((local_138 != (__shared_weak_count *)0x0) &&
               (uVar75 = FUN_005061a0(-1,(long *)(local_138 + 1)), uVar79 = extraout_x1_02,
               uVar91 = extraout_d0_02, uVar89 = extraout_var_02, uVar75 == 0)) {
              (*p_Var70->vftablePtr->__cxa_pure_virtual)
                        (p_Var70,extraout_x1_02,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16
                        );
              uVar75 = std::__ndk1::__shared_weak_count::__release_weak(p_Var70);
              uVar79 = extraout_x1_30;
              uVar91 = extraout_d0_26;
              uVar89 = extraout_var_26;
            }
            if ((uVar72 & 1) == 0) {
              if ((PTR_channel_00523218[0x10] & 0xf) != 0) {
                if ((DAT_005422e8 & 1) == 0) {
                  uVar72 = __cxa_guard_acquire((char *)&DAT_005422e8,uVar79,pcVar88,pcVar81,
                                               auVar142._8_8_,__s,param_15,param_16);
                  uVar75 = (ulong)uVar72;
                  uVar79 = extraout_x1_67;
                  uVar91 = extraout_d0_64;
                  uVar89 = extraout_var_64;
                  if (uVar72 != 0) {
                    DAT_005422e0 = 0;
                    DAT_005422d0 = lVar143;
                    DAT_005422d8 = lVar144;
                    uVar75 = __cxa_guard_release((undefined4 *)&DAT_005422e8,extraout_x1_67,pcVar88,
                                                 pcVar81,auVar142._8_8_,__s,param_15,param_16);
                    uVar79 = extraout_x1_68;
                    uVar91 = extraout_d0_65;
                    uVar89 = extraout_var_65;
                  }
                }
                auVar19._8_8_ = uVar89;
                auVar19._0_8_ = uVar91;
                lVar76 = std::__ndk1::chrono::steady_clock::now
                                   (auVar19,pGVar97,uVar99,param_4_00,param_5_00,param_6,param_7,
                                    param_8,uVar75,uVar79,pcVar88,pcVar81,auVar142._8_8_,__s,
                                    param_15,param_16);
                lVar78 = DAT_005422d0;
                if (DAT_005422d0 <= lVar76) {
                  plVar74 = &DAT_005422d0;
                  lVar76 = FUN_00506020(DAT_005422d0,DAT_005422d8 + lVar76,&DAT_005422d0);
                  pcVar88 = (char *)plVar74;
                  if (lVar76 == lVar78) {
                    uVar72 = FUN_005060b0(0,&DAT_005422e0);
                    param_15 = (undefined1 (*) [16])(ulong)uVar72;
                    /* try { // try from 00417b24 to 00417b4b has its CatchHandler @ 00418948 */
                    __s = (GotAnchorDumpsysEvent_vftable *)0x32;
                    pcVar88 = "{}: {}Plane anchor boundary check failed!";
                    auVar142._8_8_ = "SpatialAnchorDiscovery.is_identical_plane_boundary";
                    auVar102._8_8_ = "{}: {}Plane anchor boundary check failed!";
                    auVar102._0_8_ = 1;
                    auVar123._8_8_ = "SpatialAnchorDiscovery.is_identical_plane_boundary";
                    auVar123._0_8_ = 0x29;
                    pcVar81 = (char *)0x29;
                    arvr::logging::detail::
                    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                    ::
                    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                              (PTR_channel_00523218,auVar102,auVar123,0x32,param_15,param_16,lVar143
                               ,lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,
                               (uint)puVar85,(long ****)pSVar146,pauVar147,param_14,param_13,pGVar83
                               ,pGVar84);
                    goto LAB_00417f5c;
                  }
                }
                FUN_00506110(1,&DAT_005422e0);
              }
LAB_00417f5c:
                    /* try { // try from 00417f5c to 00417f77 has its CatchHandler @ 00418c10 */
              bVar71 = arvr::logging::mustFixShouldCrash();
              if ((bVar71 & 1) != 0) {
                auVar20._8_8_ = extraout_var_27;
                auVar20._0_8_ = extraout_d0_27;
                auVar43._8_8_ = pvVar98;
                auVar43._0_8_ = pGVar97;
                    /* try { // try from 004188d4 to 004188ef has its CatchHandler @ 004189d0 */
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          (auVar20,auVar43,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,0,
                           0x218845,(long ****)0x2306d4,(undefined1 (*) [16])0x23,auVar142._8_8_,__s
                           ,param_15,param_16);
              }
            }
          }
          auVar121 = (**(code **)(*(long *)local_130._0_8_ + 0xb0))(local_130._0_8_,*puVar87);
                    /* try { // try from 00417f78 to 00417f83 has its CatchHandler @ 00418bac */
          auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)local_c0,auVar121,pGVar97,uVar99,param_4_00,param_5_00,param_6,
                                  param_7,param_8,(long)(local_130 + 0x10),extraout_x1_31,pcVar88,
                                  pcVar81,auVar142._8_8_,__s,param_15,param_16);
          local_e0 = pGVar84;
          if ((local_c0._0_8_ & 1) != 0) {
            local_e0 = local_b0;
          }
          local_d8 = 0;
                    /* try { // try from 00417f9c to 00417fb7 has its CatchHandler @ 00418bcc */
          pcVar81 = (char *)&local_e0;
          pcVar88 = (char *)0xc;
          auVar44._8_8_ = pvVar98;
          auVar44._0_8_ = pGVar97;
          fmt::v8::vformat((ulong *)&local_a0,auVar121,auVar44,uVar99,param_4_00,param_5_00,param_6,
                           param_7,param_8,(long ****)"Got Guardian anchor: {}",
                           (undefined1 (*) [16])0x17,(long ****)0xc,(undefined1 (*) [16])pcVar81,
                           auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417fb8 to 00417fbf has its CatchHandler @ 00418bb4 */
          auVar21._8_8_ = extraout_var_28;
          auVar21._0_8_ = extraout_d0_28;
          auVar62._8_8_ = uVar100;
          auVar62._0_8_ = uVar99;
          FUN_002eb95c(auVar21,pGVar97,auVar62,param_4_00,param_5_00,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_a0,extraout_x1_32,(undefined **)pcVar88,pcVar81,auVar142._8_8_,__s,
                       param_15,param_16);
          uVar79 = extraout_x1_33;
          uVar91 = extraout_d0_29;
          uVar89 = extraout_var_29;
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
            uVar79 = extraout_x1_34;
            uVar91 = extraout_d0_30;
            uVar89 = extraout_var_30;
          }
          if ((local_c0._0_8_ & 1) != 0) {
            operator_delete(local_b0);
            uVar79 = extraout_x1_35;
            uVar91 = extraout_d0_31;
            uVar89 = extraout_var_31;
          }
                    /* try { // try from 00417fe0 to 00417feb has its CatchHandler @ 00418bb0 */
          auVar22._8_8_ = uVar89;
          auVar22._0_8_ = uVar91;
          auVar121 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)&local_a0,auVar22,pGVar97,uVar99,param_4_00,param_5_00,param_6,
                                  param_7,param_8,(long)(local_130 + 0x10),uVar79,pcVar88,pcVar81,
                                  auVar142._8_8_,__s,param_15,param_16);
                    /* try { // try from 00417fec to 00417fff has its CatchHandler @ 00418be0 */
          auVar121 = FUN_00419980((undefined8 *)local_c0,auVar121,pGVar97,uVar99,param_4_00,
                                  param_5_00,param_6,param_7,param_8,"Guardian",(ulong *)&local_a0,
                                  pcVar88,pcVar81,auVar142._8_8_,__s,param_15,param_16);
          local_148 = (GotAnchorDumpsysEvent_vftable *)local_c0._0_8_;
          local_c0._0_8_ = (GotAnchorDumpsysEvent_vftable *)0x0;
                    /* try { // try from 0041800c to 00418013 has its CatchHandler @ 00418b80 */
          auVar45._8_8_ = pvVar98;
          auVar45._0_8_ = pGVar97;
          auVar63._8_8_ = uVar100;
          auVar63._0_8_ = uVar99;
          FUN_002ebe54(auVar121,auVar45,auVar63,param_4_00,param_5_00,param_6,param_7,param_8,
                       &local_148,extraout_x1_36,(undefined **)pcVar88,pcVar81,auVar142._8_8_,
                       (size_t)__s,param_15,param_16);
          pGVar82 = local_148;
          local_148 = (GotAnchorDumpsysEvent_vftable *)0x0;
          if (pGVar82 != (GotAnchorDumpsysEvent_vftable *)0x0) {
            (**(code **)(pGVar82->~GotAnchorDumpsysEvent + 8))();
          }
          GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent
                    ((GotAnchorDumpsysEvent *)local_c0,(GotAnchorDumpsysEvent_vftable *)0x0);
          auVar94._8_8_ = extraout_var_32;
          auVar94._0_8_ = extraout_d0_32;
          lVar78 = extraout_x1_37;
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
            auVar94._8_8_ = extraout_var_33;
            auVar94._0_8_ = extraout_d0_33;
            lVar78 = extraout_x1_38;
          }
LAB_00418358:
          bVar68 = false;
        }
LAB_0041835c:
        uVar79 = local_130._8_8_;
        if ((__shared_weak_count *)local_130._8_8_ != (__shared_weak_count *)0x0) {
          lVar76 = FUN_005061a0(-1,(long *)(local_130._8_8_ + 8));
          auVar94._8_8_ = extraout_var_49;
          auVar94._0_8_ = extraout_d0_49;
          lVar78 = extraout_x1_52;
          if (lVar76 == 0) {
            (*(*(__shared_weak_count_vftable **)uVar79)->__cxa_pure_virtual)
                      ((void *)uVar79,extraout_x1_52,pcVar88,pcVar81,auVar142._8_8_,__s,param_15,
                       param_16);
            auVar94 = std::__ndk1::__shared_weak_count::__release_weak
                                ((__shared_weak_count *)uVar79);
            lVar78 = extraout_x1_53;
          }
        }
        if (!bVar68) {
          auVar46._8_8_ = pvVar98;
          auVar46._0_8_ = pGVar97;
          SpatialAnchorHelpers::IsComponentSupported
                    (auVar94,auVar46,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,*puVar87,0
                    );
          if ((extraout_x0_03 & 1) == 0) {
            auVar23._8_8_ = extraout_var_50;
            auVar23._0_8_ = extraout_d0_50;
            auVar47._8_8_ = pvVar98;
            auVar47._0_8_ = pGVar97;
            SpatialAnchorHelpers::IsComponentSupported
                      (auVar23,auVar47,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,*puVar87
                       ,6);
            pGVar82 = extraout_d0_53;
            pGVar96 = extraout_var_53;
            if ((extraout_x0_05 & 1) == 0) {
              if ((this_01[0x10] & 0xf) != 0) {
                pcVar88 = *(char **)(this_01 + 8);
                auVar142._8_8_ = (char *)0x1b;
                pcVar81 = "LOCATABLE is not supported.";
                arvr::logging::log(1,*(undefined8 *)this_01,(ulong)pcVar88,
                                   "LOCATABLE is not supported.",0x1b);
                pGVar82 = extraout_d0_54;
                pGVar96 = extraout_var_54;
              }
            }
            else {
LAB_004184d0:
              puVar2 = *(undefined8 **)(this + 0x48);
              if (puVar2 < *(undefined8 **)(this + 0x50)) {
                puVar2[1] = pGStack_118;
                *puVar2 = local_130._16_8_;
                *(undefined8 **)(this + 0x48) = puVar2 + 2;
                pGVar82 = (GotAnchorDumpsysEvent_vftable *)local_130._16_8_;
                pGVar96 = pGStack_118;
              }
              else {
                auVar25._8_8_ = pGVar96;
                auVar25._0_8_ = pGVar82;
                std::__ndk1::
                vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                ::
                __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                          (auVar25,pGVar97,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,
                           (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                            *)this_02,(undefined8 *)(local_130 + 0x10),pcVar88,pcVar81,
                           auVar142._8_8_,__s,param_15,param_16);
                pGVar82 = extraout_d0_56;
                pGVar96 = extraout_var_56;
              }
            }
          }
          else {
            pGStack_98 = _UNK_0023a310;
            local_a0 = _DAT_0023a308;
            pvStack_88 = _UNK_0023a320;
            local_90 = _DAT_0023a318;
            pGVar82 = _DAT_0023a308;
            pGVar96 = _UNK_0023a310;
            pGVar97 = _DAT_0023a318;
            pvVar98 = _UNK_0023a320;
            if (4 < (*(uint *)(this_01 + 0x10) & 0xf)) {
              auVar113._8_8_ = "Setting {} Locatable.";
              auVar113._0_8_ = 5;
              auVar134._8_8_ = local_130._16_8_;
              auVar134._0_8_ = 0x15;
              pcVar81 = (char *)0x15;
              auVar142._8_8_ = (char *)local_130._16_8_;
              __s = pGStack_118;
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (this_01,auVar113,auVar134,pGStack_118,param_15,param_16,lVar143,lVar144,
                         in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                         (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
              pGVar82 = extraout_d0_51;
              pGVar96 = extraout_var_51;
            }
            pcVar88 = (char *)&local_100;
            auVar24._8_8_ = pGVar96;
            auVar24._0_8_ = pGVar82;
            auVar48._8_8_ = pvVar98;
            auVar48._0_8_ = pGVar97;
            xrSetComponentEnabledPrivilegedFB
                      (auVar24,auVar48,uVar99,param_4_00,param_5_00,param_6,param_7,param_8);
            pauVar90 = (undefined1 (*) [16])(extraout_x0_04 & 0xffffffff);
            iVar73 = (int)extraout_x0_04;
            if ((iVar73 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
              uVar72 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
              if ((iVar73 < 0) && (uVar72 != 0)) {
                uVar79 = 1;
                pcVar81 = (char *)0x1a;
                pcVar88 = "{} returned error code: {}";
                goto LAB_004184a8;
              }
              pGVar82 = extraout_d0_52;
              pGVar96 = extraout_var_52;
              if ((iVar73 != 0) || (uVar72 < 5)) goto LAB_004184b8;
              __s = (GotAnchorDumpsysEvent_vftable *)0x51;
              auVar115._8_8_ = "{} succeeded";
              auVar115._0_8_ = 5;
              auVar136._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
              ;
              auVar136._0_8_ = 0xc;
              auVar95 = FUN_00333f78(PTR_channel_00523050,auVar115,auVar136,0x51,param_15,param_16,
                                     lVar143,lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02
                                     ,(uint)puVar85,(long ****)pSVar146,pauVar147,param_14,param_13,
                                     pGVar83,pGVar84);
            }
            else {
              uVar79 = 2;
              pcVar81 = (char *)0x1c;
              pcVar88 = "{} returned warning code: {}";
LAB_004184a8:
              __s = (GotAnchorDumpsysEvent_vftable *)0x51;
              auVar142._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
              ;
              auVar114._8_8_ = pcVar88;
              auVar114._0_8_ = uVar79;
              auVar135._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
              ;
              auVar135._0_8_ = pcVar81;
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (PTR_channel_00523050,auVar114,auVar135,0x51,pauVar90,param_16,lVar143,
                         lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                         (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
              param_15 = pauVar90;
              pGVar82 = extraout_d0_55;
              pGVar96 = extraout_var_55;
LAB_004184b8:
              auVar95._8_8_ = pGVar96;
              auVar95._0_8_ = pGVar82;
              if (iVar73 == -0x3b9c836b) goto LAB_004184d0;
              if (iVar73 != 0) goto LAB_004185c0;
            }
            if (4 < (*(uint *)(this_01 + 0x10) & 0xf)) {
              auVar49._8_8_ = pvVar98;
              auVar49._0_8_ = pGVar97;
              arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                        (auVar95,auVar49,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,
                         (LogFormatter<unsigned_long> *)this_01,5,
                         (long ****)"Component not already LOCATABLE, submitting request: {}",
                         (undefined1 (*) [16])0x37,local_100.~GotAnchorDumpsysEvent,__s,param_15,
                         param_16);
            }
            auVar67._8_8_ = pGStack_118;
            auVar67._0_8_ = local_130._16_8_;
            pcVar81 = (char *)&local_e0;
            puVar85[1] = pGStack_118;
            *puVar85 = local_130._16_8_;
            local_e0 = &local_100;
            auVar142._8_8_ = local_130;
            pcVar88 = &DAT_00252b10;
            auVar64._8_8_ = uVar100;
            auVar64._0_8_ = uVar99;
            plVar74 = std::__ndk1::
                      __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                      ::
                      __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                                (auVar67,pGVar97,auVar64,param_4_00,param_5_00,param_6,param_7,
                                 param_8,(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                                          *)pSVar146,(ulong *)&local_100,&DAT_00252b10,
                                 (undefined8 *)pcVar81,auVar142._8_8_,__s,param_15,param_16);
            *(undefined4 *)(plVar74 + 3) = 0;
            *(undefined4 *)((long)plVar74 + 0x2c) = local_b0._0_4_;
            *(undefined8 *)((long)plVar74 + 0x24) = local_c0._8_8_;
            *(undefined8 *)((long)plVar74 + 0x1c) = local_c0._0_8_;
            pGVar82 = (GotAnchorDumpsysEvent_vftable *)local_c0._0_8_;
            pGVar96 = (GotAnchorDumpsysEvent_vftable *)local_c0._8_8_;
          }
LAB_004185c0:
          auVar26._8_8_ = pGVar96;
          auVar26._0_8_ = pGVar82;
          auVar50._8_8_ = pvVar98;
          auVar50._0_8_ = pGVar97;
          SpatialAnchorHelpers::IsComponentSupported
                    (auVar26,auVar50,uVar99,param_4_00,param_5_00,param_6,param_7,param_8,*puVar87,1
                    );
          if ((extraout_x0_06 & 1) == 0) {
            lVar78 = extraout_x1_55;
            if ((this_01[0x10] & 0xf) != 0) {
              pcVar88 = *(char **)(this_01 + 8);
              auVar142._8_8_ = (char *)0x1a;
              pcVar81 = "STORABLE is not supported.";
              arvr::logging::log(1,*(undefined8 *)this_01,(ulong)pcVar88,
                                 "STORABLE is not supported.",0x1a);
              lVar78 = extraout_x1_57;
            }
          }
          else {
            pGStack_98 = _UNK_0023a1f0;
            local_a0 = _DAT_0023a1e8;
            pvStack_88 = _UNK_0023a200;
            local_90 = _DAT_0023a1f8;
            pGVar82 = _DAT_0023a1e8;
            pGVar96 = _UNK_0023a1f0;
            pGVar97 = _DAT_0023a1f8;
            pvVar98 = _UNK_0023a200;
            if (4 < (*(uint *)(this_01 + 0x10) & 0xf)) {
              auVar116._8_8_ = "Setting {} Storable.";
              auVar116._0_8_ = 5;
              auVar137._8_8_ = local_130._16_8_;
              auVar137._0_8_ = 0x14;
              pcVar81 = (char *)0x14;
              auVar142._8_8_ = (char *)local_130._16_8_;
              __s = pGStack_118;
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (this_01,auVar116,auVar137,pGStack_118,param_15,param_16,lVar143,lVar144,
                         in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                         (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
              pGVar82 = extraout_d0_57;
              pGVar96 = extraout_var_57;
            }
            pcVar88 = local_c0;
            auVar27._8_8_ = pGVar96;
            auVar27._0_8_ = pGVar82;
            auVar51._8_8_ = pvVar98;
            auVar51._0_8_ = pGVar97;
            xrSetComponentEnabledPrivilegedFB
                      (auVar27,auVar51,uVar99,param_4_00,param_5_00,param_6,param_7,param_8);
            pauVar90 = (undefined1 (*) [16])(extraout_x0_07 & 0xffffffff);
            iVar73 = (int)extraout_x0_07;
            if ((iVar73 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
              uVar72 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
              if ((iVar73 < 0) && (uVar72 != 0)) {
                uVar79 = 1;
                pcVar81 = (char *)0x1a;
                pcVar88 = "{} returned error code: {}";
                goto LAB_004186ac;
              }
              lVar78 = extraout_x1_56;
              if ((iVar73 != 0) || (uVar72 < 5)) goto LAB_004186bc;
              __s = (GotAnchorDumpsysEvent_vftable *)0x51;
              pcVar88 = "{} succeeded";
              auVar142._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
              ;
              auVar118._8_8_ = "{} succeeded";
              auVar118._0_8_ = 5;
              auVar139._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
              ;
              auVar139._0_8_ = 0xc;
              pcVar81 = (char *)0xc;
              FUN_00333f78(PTR_channel_00523050,auVar118,auVar139,0x51,param_15,param_16,lVar143,
                           lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                           (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
              lVar78 = extraout_x1_59;
LAB_0041872c:
              if ((*(uint *)(this_01 + 0x10) & 0xf) < 5) goto LAB_00418378;
              uVar79 = 5;
              pcVar81 = (char *)0x21;
              pcVar88 = "Setting {} STORABLE successfully.";
            }
            else {
              uVar79 = 2;
              pcVar81 = (char *)0x1c;
              pcVar88 = "{} returned warning code: {}";
LAB_004186ac:
              __s = (GotAnchorDumpsysEvent_vftable *)0x51;
              auVar142._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
              ;
              auVar117._8_8_ = pcVar88;
              auVar117._0_8_ = uVar79;
              auVar138._8_8_ =
                   "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
              ;
              auVar138._0_8_ = pcVar81;
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (PTR_channel_00523050,auVar117,auVar138,0x51,pauVar90,param_16,lVar143,
                         lVar144,in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                         (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
              lVar78 = extraout_x1_58;
              param_15 = pauVar90;
LAB_004186bc:
              if ((iVar73 == 0) || (iVar73 == -0x3b9c836b)) goto LAB_0041872c;
              if ((this_01[0x10] & 0xf) == 0) goto LAB_00418378;
              uVar79 = 1;
              pcVar81 = (char *)0x1a;
              pcVar88 = "Failed to set {} STORABLE.";
            }
            auVar119._8_8_ = pcVar88;
            auVar119._0_8_ = uVar79;
            auVar140._8_8_ = local_130._16_8_;
            auVar140._0_8_ = pcVar81;
            auVar142._8_8_ = (char *)local_130._16_8_;
            __s = pGStack_118;
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (this_01,auVar119,auVar140,pGStack_118,param_15,param_16,lVar143,lVar144,
                       in_stack_fffffffffffffe10,(undefined8 *)this_02,(uint)puVar85,
                       (long ****)pSVar146,pauVar147,param_14,param_13,pGVar83,pGVar84);
            lVar78 = extraout_x1_60;
          }
        }
LAB_00418378:
        uVar86 = uVar86 + 1;
        puVar87 = puVar87 + 3;
      } while (uVar86 < *(uint *)(param_10 + 0x18));
    }
  }
  else if ((this_01[0x10] & 0xe) != 0) {
    auVar121._8_8_ = "Ignoring abandoned query result. request [{}] != current request [{}]";
    auVar121._0_8_ = 2;
    auVar142._0_8_ = 0x45;
    FUN_00368cdc(PTR_channel_00523200,auVar121,auVar142,__s,param_15,param_16,
                 in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,in_stack_fffffffffffffe10,
                 in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                 pauVar147,param_14,param_13,in_stack_fffffffffffffe48,in_stack_fffffffffffffe50);
  }
  if (*(long *)(pauVar147[2] + 8) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00418f50  OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent  size=592

/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent(XrEventDataBaseHeader
   const*) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorDiscovery *this,long param_10,ulong param_11,char *param_12,ulong param_13,
          char *param_14,size_t param_15,undefined8 param_16)

{
  ulong *puVar1;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  *this_00;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  byte bVar7;
  uint uVar8;
  long *plVar9;
  long *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  undefined8 unaff_x29;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  long ****extraout_var;
  long ****extraout_var_00;
  long ****pppplVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff68;
  undefined7 in_stack_ffffffffffffff69;
  undefined8 in_stack_ffffffffffffff70;
  char *in_stack_ffffffffffffff78;
  undefined8 uVar18;
  long ****pppplVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 in_stack_ffffffffffffffa4;
  
  puVar6 = PTR_channel_00523200;
  lVar3 = tpidr_el0;
  lVar14 = *(long *)(lVar3 + 0x28);
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    param_11 = *(ulong *)(PTR_channel_00523200 + 8);
    param_12 = "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB";
    param_13 = 0x3a;
    arvr::logging::log(5,*(undefined8 *)PTR_channel_00523200,param_11,
                       "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB",0x3a);
  }
  puVar1 = (ulong *)(param_10 + 0x10);
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
             *)(this + 0x58);
  plVar9 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           ::find<unsigned_long>(this_00,puVar1);
  if (plVar9 == (long *)0x0) {
    if ((*(uint *)(puVar6 + 0x10) & 0xf) < 5) goto LAB_00419138;
    uVar10 = *(undefined8 *)puVar6;
    uVar11 = *(ulong *)(puVar6 + 8);
    pcVar12 = "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB requestIter not found";
    uVar8 = 5;
    uVar13 = 0x50;
  }
  else {
    uVar24 = *(undefined4 *)((long)plVar9 + 0x2c);
    iVar2 = (int)plVar9[3];
    uVar22 = (undefined4)*(undefined8 *)((long)plVar9 + 0x24);
    uVar23 = (undefined4)((ulong)*(undefined8 *)((long)plVar9 + 0x24) >> 0x20);
    uVar20 = (undefined4)*(undefined8 *)((long)plVar9 + 0x1c);
    uVar21 = (undefined4)((ulong)*(undefined8 *)((long)plVar9 + 0x1c) >> 0x20);
    pppplVar15 = (long ****)CONCAT44(uVar24,uVar23);
    uVar10 = CONCAT44(uVar22,uVar21);
    auVar5._4_4_ = uVar22;
    auVar5._0_4_ = uVar21;
    auVar5._8_4_ = uVar23;
    auVar5._12_4_ = uVar24;
    if (*(int *)(param_10 + 0x18) == 0) {
      if (iVar2 == 1) {
        if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          arvr::logging::log(5,*(undefined8 *)puVar6,*(ulong *)(puVar6 + 8),
                             "Successfully set STORABLE",0x19);
        }
        plVar9 = (long *)std::__ndk1::
                         __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                         ::erase(this_00,plVar9);
      }
      else if (iVar2 == 0) {
        uVar18 = uVar10;
        pppplVar19 = pppplVar15;
        if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&stack0xffffffffffffff68,auVar5,param_2._0_8_,param_3,param_4,param_5,
                       param_6,param_7,param_8,(long)&stack0xffffffffffffff80,extraout_x1,param_11,
                       param_12,param_13,param_14,param_15,param_16);
          param_13 = *puVar1;
          param_14 = (char *)((ulong)&stack0xffffffffffffff68 | 1);
          if (((byte)in_stack_ffffffffffffff68 & 1) != 0) {
            param_14 = in_stack_ffffffffffffff78;
          }
          param_15 = strlen(param_14);
          auVar16._8_8_ = "Adding to discovered: {}, {}";
          auVar16._0_8_ = 5;
          auVar17._8_8_ = param_13;
          auVar17._0_8_ = 0x1c;
          uVar18 = uVar10;
          pppplVar19 = pppplVar15;
                    /* try { // try from 004190cc to 004190ef has its CatchHandler @ 004191a0 */
          arvr::logging::detail::
          LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          ::
          fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                    (PTR_channel_00523200,auVar16,auVar17,param_14,param_15,param_16,
                     in_stack_ffffffffffffff60,
                     CONCAT71(in_stack_ffffffffffffff69,in_stack_ffffffffffffff68),
                     in_stack_ffffffffffffff70,(undefined8 *)in_stack_ffffffffffffff78,(uint)uVar10,
                     pppplVar15,(undefined1 (*) [16])CONCAT44(uVar21,uVar20),CONCAT44(uVar23,uVar22)
                     ,CONCAT44(in_stack_ffffffffffffffa4,uVar24),lVar14,unaff_x29);
          uVar10 = extraout_d0;
          pppplVar15 = extraout_var;
          if (((byte)in_stack_ffffffffffffff68 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffff78);
            uVar10 = extraout_d0_00;
            pppplVar15 = extraout_var_00;
          }
        }
        auVar4._8_8_ = pppplVar15;
        auVar4._0_8_ = uVar10;
        addDiscoveredSpatialAnchor
                  (auVar4,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
                   *puVar1,uVar18,pppplVar19,param_13,param_14,param_15,param_16);
        plVar9 = extraout_x0;
      }
      goto LAB_00419138;
    }
    if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
      arvr::logging::log(5,*(undefined8 *)puVar6,*(ulong *)(puVar6 + 8),
                         "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB failed.",0x42);
    }
    plVar9 = (long *)std::__ndk1::
                     __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                     ::erase(this_00,plVar9);
    if (iVar2 == 1) {
      if ((puVar6[0x10] & 0xe) == 0) goto LAB_00419138;
      uVar10 = *(undefined8 *)puVar6;
      uVar11 = *(ulong *)(puVar6 + 8);
      pcVar12 = "Setting component STORABLE returned a failure event";
      uVar8 = 2;
      uVar13 = 0x33;
    }
    else {
      if ((iVar2 != 0) || ((puVar6[0x10] & 0xe) == 0)) goto LAB_00419138;
      uVar10 = *(undefined8 *)puVar6;
      uVar11 = *(ulong *)(puVar6 + 8);
      pcVar12 = "Setting component LOCATABLE returned a failure event";
      uVar8 = 2;
      uVar13 = 0x34;
    }
  }
  bVar7 = arvr::logging::log(uVar8,uVar10,uVar11,pcVar12,uVar13);
  plVar9 = (long *)(ulong)bVar7;
LAB_00419138:
  if (*(long *)(lVar3 + 0x28) == lVar14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar9);
}


// ==== 00417844  OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent  size=128

/* OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent(XrEventDataBuffer const&, XrSession_T*,
   OVR::Guardian::SpatialAnchorGuardianContainerInterface&,
   OVR::Guardian::SpatialAnchorSurfaceContainerInterface&,
   OVR::Guardian::RoomEntityContainerInterface&) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorDiscovery *this,uint *param_10,long *******param_11,
          undefined1 (*param_12) [16],long *param_13,long *param_14,undefined1 (*param_15) [16],
          ulong param_16)

{
  uint uVar1;
  
  uVar1 = *param_10;
  if (uVar1 == 0x3b9c836a) {
    handleSceneApiSetComponentEnableEvent
              (param_1_00,param_2_00,param_3_00._0_8_,param_4_00,param_5_00,param_6,param_7,param_8,
               this,(long)param_10,(ulong)param_11,(char *)param_12,(ulong)uVar1,(char *)param_14,
               (size_t)param_15,param_16);
    return;
  }
  if (uVar1 == 0x3b9d2bc5) {
    handleSceneApiQueryCompleteEvent
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
               (long)param_10);
    return;
  }
  if (uVar1 == 0x3b9d2bc6) {
    handleSceneApiQueryResultEvent
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
               (long)param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              (param_1_00,param_2_00,param_3_00._0_8_,param_4_00,param_5_00,param_6,param_7,param_8,
               (LogFormatter<XrStructureType> *)PTR_channel_00523200,5,(long ****)"Ignore event: {}"
               ,(undefined1 (*) [16])0x10,uVar1,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 0041925c  OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary  size=1640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary(XrSession_T* const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorDiscovery *this,undefined8 param_10,undefined8 param_11,long *param_12,
          undefined8 param_13,undefined8 param_14,long param_15,undefined8 param_16)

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
  undefined *puVar18;
  byte bVar19;
  bool bVar20;
  int iVar21;
  ulong uVar22;
  void *pvVar23;
  long *plVar24;
  ulong extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar25;
  undefined8 *puVar26;
  undefined1 *puVar27;
  char *pcVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  void *pvVar33;
  undefined4 extraout_s0;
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
  undefined4 uVar34;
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
  undefined4 uVar35;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 uVar36;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 uVar37;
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
  undefined8 in_stack_fffffffffffffec0;
  void *in_stack_fffffffffffffec8;
  void *in_stack_fffffffffffffed0;
  undefined8 *in_stack_fffffffffffffed8;
  uint uVar52;
  long in_stack_fffffffffffffee0;
  void *pvVar53;
  long ****in_stack_fffffffffffffee8;
  long ****pppplVar54;
  undefined1 (*in_stack_fffffffffffffef0) [16];
  undefined1 (*pauVar55) [16];
  void *in_stack_fffffffffffffef8;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 in_stack_ffffffffffffff08;
  undefined8 in_stack_ffffffffffffff10;
  undefined8 uVar56;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  void *local_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (*param_12 == 0) {
    if ((PTR_channel_00523200[0x10] & 0xf) != 0) {
      uVar25 = *(undefined8 *)PTR_channel_00523200;
      uVar22 = *(ulong *)(PTR_channel_00523200 + 8);
      pcVar28 = "Plane anchor encounted null guardian data";
      uVar29 = 0x29;
LAB_0041932c:
      arvr::logging::log(1,uVar25,uVar22,pcVar28,uVar29);
    }
  }
  else {
    pcVar28 = (char *)param_12;
    uVar22 = SpatialAnchorHelpers::IsComponentSupported
                       (param_1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                        5);
    puVar18 = PTR_channel_00523200;
    if ((uVar22 & 1) == 0) {
      if ((PTR_channel_00523200[0x10] & 0xf) != 0) {
        auVar38._8_8_ = "Plane anchor {} SEMANTIC_LABELS component is not enabled";
        auVar38._0_8_ = 1;
        auVar45._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
        auVar45._0_8_ = 0x38;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523200,auVar38,auVar45,*(undefined8 *)(*param_12 + 0xa8),param_15,
                   param_16,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
                   in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                   (uint)in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                   in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                   in_stack_ffffffffffffff08,in_stack_ffffffffffffff10);
      }
    }
    else {
      auVar14._8_8_ = _UNK_0023a1b0;
      auVar14._0_8_ = _DAT_0023a1a8;
      auVar15._8_8_ = _UNK_0023a1c0;
      auVar15._0_8_ = _DAT_0023a1b8;
      puVar26 = &local_a0;
      uStack_98 = _UNK_0023a1b0;
      local_a0 = _DAT_0023a1a8;
      local_88 = _UNK_0023a1c0;
      local_90 = _DAT_0023a1b8;
      uVar22 = _DAT_0023a1b8;
      pvVar53 = _UNK_0023a1c0;
      iVar21 = xrGetSpaceSemanticLabelsFB
                         (auVar14,auVar15,param_3,param_4,param_5,param_6,param_7,param_8);
      if (iVar21 == 0) {
        uVar34 = extraout_s0;
        uVar35 = extraout_var;
        uVar25 = extraout_var_11;
        if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
          puVar26 = *(undefined8 **)(puVar18 + 8);
          pcVar28 = "xrGetSpaceSemanticLabelsFB first call: SUCCEEDED";
          param_13 = 0x30;
          arvr::logging::log(5,*(undefined8 *)puVar18,(ulong)puVar26,
                             "xrGetSpaceSemanticLabelsFB first call: SUCCEEDED",0x30);
          uVar34 = extraout_s0_00;
          uVar35 = extraout_var_00;
          uVar25 = extraout_var_12;
        }
        auVar3._4_4_ = uVar35;
        auVar3._0_4_ = uVar34;
        auVar3._8_8_ = uVar25;
        std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
                  (auVar3,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                   (vector<char,std::__ndk1::allocator<char>> *)&local_b8,local_90 >> 0x20,puVar26,
                   pcVar28,param_13,param_14,param_15,param_16);
        local_90 = CONCAT44(local_90._4_4_,(int)local_b0 - (int)local_b8);
        local_88 = local_b8;
                    /* try { // try from 004193e0 to 004193eb has its CatchHandler @ 00419964 */
        puVar26 = &local_a0;
        auVar4._4_4_ = extraout_var_01;
        auVar4._0_4_ = extraout_s0_01;
        auVar4._8_8_ = extraout_var_13;
        auVar11._8_8_ = pvVar53;
        auVar11._0_8_ = uVar22;
        iVar21 = xrGetSpaceSemanticLabelsFB
                           (auVar4,auVar11,param_3,param_4,param_5,param_6,param_7,param_8);
        if (iVar21 == 0) {
          uVar25 = extraout_x1;
          uVar34 = extraout_s0_02;
          uVar35 = extraout_var_02;
          uVar37 = extraout_var_14;
          if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
            puVar26 = *(undefined8 **)(puVar18 + 8);
                    /* try { // try from 00419428 to 0041943b has its CatchHandler @ 00419944 */
            pcVar28 = "xrGetSpaceSemanticLabelsFB second call: SUCCEEDED";
            param_13 = 0x31;
            arvr::logging::log(5,*(undefined8 *)puVar18,(ulong)puVar26,
                               "xrGetSpaceSemanticLabelsFB second call: SUCCEEDED",0x31);
            uVar25 = extraout_x1_00;
            uVar34 = extraout_s0_03;
            uVar35 = extraout_var_03;
            uVar37 = extraout_var_15;
          }
          pvVar23 = local_88;
          uVar29 = (ulong)local_90._4_4_;
          if (local_90._4_4_ < 0x17) {
            pvVar33 = (void *)((ulong)&local_d0 | 1);
            local_d0 = CONCAT71(local_d0._1_7_,(char)(local_90._4_4_ << 1));
            if (local_90._4_4_ != 0) goto LAB_00419484;
          }
          else {
            uVar30 = uVar29 + 0x10 & 0x1fffffff0;
            auVar5._4_4_ = uVar35;
            auVar5._0_4_ = uVar34;
            auVar5._8_8_ = uVar37;
                    /* try { // try from 0041946c to 00419473 has its CatchHandler @ 00419940 */
            pvVar33 = operator_new(auVar5,uVar22,param_3,param_4,param_5,param_6,param_7,param_8,
                                   uVar30,uVar25,puVar26,pcVar28,param_13,param_14,param_15,param_16
                                  );
            local_d0 = uVar30 | 1;
            local_c8 = uVar29;
            local_c0 = pvVar33;
LAB_00419484:
            memcpy(pvVar33,pvVar23,uVar29);
          }
          uVar52 = (uint)in_stack_fffffffffffffee0;
          *(undefined1 *)((long)pvVar33 + uVar29) = 0;
          pvVar23 = (void *)((ulong)&local_d0 | 1);
          uVar29 = local_d0 >> 1 & 0x7f;
          if ((local_d0 & 1) != 0) {
            pvVar23 = local_c0;
            uVar29 = local_c8;
          }
          pvVar33 = pvVar23;
          if (8 < (long)uVar29) {
            plVar1 = (long *)((long)pvVar23 + uVar29);
            uVar30 = uVar29;
LAB_004194e4:
            plVar24 = (long *)memchr(pvVar23,0x50,uVar30 - 8);
            uVar52 = (uint)in_stack_fffffffffffffee0;
            if (plVar24 != (long *)0x0) {
              if (*plVar24 != 0x4341505359414c50 || (char)plVar24[1] != 'E') goto code_r0x0041950c;
              if ((plVar24 != plVar1) && ((long)plVar24 - (long)pvVar33 != -1)) {
                auVar6._4_4_ = extraout_var_04;
                auVar6._0_4_ = extraout_s0_04;
                auVar6._8_8_ = extraout_var_16;
                auVar12._8_8_ = pvVar53;
                auVar12._0_8_ = uVar22;
                    /* try { // try from 00419538 to 00419543 has its CatchHandler @ 0041993c */
                SpatialAnchorHelpers::IsComponentSupported
                          (auVar6,auVar12,param_3,param_4,param_5,param_6,param_7,param_8,param_11,3
                          );
                if ((extraout_x0 & 1) == 0) {
                  if ((puVar18[0x10] & 0xf) != 0) {
                    auVar40._8_8_ = "Plane anchor {} BOUNDED_2D component is not enabled";
                    auVar40._0_8_ = 1;
                    auVar47._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
                    auVar47._0_8_ = 0x33;
                    /* try { // try from 0041960c to 00419627 has its CatchHandler @ 00419934 */
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (PTR_channel_00523200,auVar40,auVar47,
                               *(undefined8 *)(*param_12 + 0xa8),param_15,param_16,pvVar33,
                               in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                               in_stack_fffffffffffffed8,uVar52,in_stack_fffffffffffffee8,
                               in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                               in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                               in_stack_ffffffffffffff10);
                  }
                }
                else {
                  auVar16._8_8_ = _UNK_0023a2b0;
                  auVar16._0_8_ = _DAT_0023a2a8;
                  auVar17._8_8_ = _UNK_0023a2c0;
                  auVar17._0_8_ = _DAT_0023a2b8;
                  uVar22 = _DAT_0023a2b8 >> 0x20;
                    /* try { // try from 00419560 to 0041956b has its CatchHandler @ 00419938 */
                  puVar27 = &stack0xffffffffffffff10;
                  uVar25 = _DAT_0023a2a8;
                  uVar37 = _UNK_0023a2b0;
                  uVar56 = _DAT_0023a2a8;
                  iVar21 = xrGetSpaceBoundary2DFB
                                     (auVar17,auVar16,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
                  if (iVar21 == 0) {
                    uVar34 = extraout_s0_05;
                    uVar35 = extraout_var_05;
                    uVar36 = extraout_var_17;
                    if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
                      puVar27 = *(undefined1 **)(puVar18 + 8);
                    /* try { // try from 00419638 to 0041964b has its CatchHandler @ 004198f8 */
                      pcVar28 = "xrGetSpaceBoundary2DFB first call: SUCCEEDED";
                      param_13 = 0x2c;
                      arvr::logging::log(5,*(undefined8 *)puVar18,(ulong)puVar27,
                                         "xrGetSpaceBoundary2DFB first call: SUCCEEDED",0x2c);
                      uVar34 = extraout_s0_06;
                      uVar35 = extraout_var_06;
                      uVar36 = extraout_var_18;
                    }
                    /* try { // try from 00419654 to 0041965b has its CatchHandler @ 0041992c */
                    auVar7._4_4_ = uVar35;
                    auVar7._0_4_ = uVar34;
                    auVar7._8_8_ = uVar36;
                    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
                              (auVar7,uVar25,param_3,param_4,param_5,param_6,param_7,param_8,
                               (vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)
                               &stack0xfffffffffffffef8,uVar22,puVar27,pcVar28,param_13,param_14,
                               param_15,param_16);
                    /* try { // try from 00419668 to 00419673 has its CatchHandler @ 00419914 */
                    puVar27 = &stack0xffffffffffffff10;
                    auVar8._4_4_ = extraout_var_07;
                    auVar8._0_4_ = extraout_s0_07;
                    auVar8._8_8_ = extraout_var_19;
                    auVar13._8_8_ = uVar37;
                    auVar13._0_8_ = uVar25;
                    iVar21 = xrGetSpaceBoundary2DFB
                                       (auVar8,auVar13,param_3,param_4,param_5,param_6,param_7,
                                        param_8);
                    if (iVar21 == 0) {
                      uVar34 = extraout_s0_08;
                      uVar35 = extraout_var_08;
                      uVar37 = extraout_var_20;
                      if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
                        puVar27 = *(undefined1 **)(puVar18 + 8);
                    /* try { // try from 004196b0 to 004196c3 has its CatchHandler @ 004198f0 */
                        pcVar28 = "xrGetSpaceBoundary2DFB second call: SUCCEEDED";
                        param_13 = 0x2d;
                        arvr::logging::log(5,*(undefined8 *)puVar18,(ulong)puVar27,
                                           "xrGetSpaceBoundary2DFB second call: SUCCEEDED",0x2d);
                        uVar34 = extraout_s0_09;
                        uVar35 = extraout_var_09;
                        uVar37 = extraout_var_21;
                      }
                      pvVar53 = (void *)0x0;
                      pppplVar54 = (long ****)0x0;
                      pauVar55 = (undefined1 (*) [16])0x0;
                    /* try { // try from 004196d0 to 004196d7 has its CatchHandler @ 004198fc */
                      auVar9._4_4_ = uVar35;
                      auVar9._0_4_ = uVar34;
                      auVar9._8_8_ = uVar37;
                      FUN_002db334(auVar9,uVar25,param_3,param_4,param_5,param_6,param_7,param_8,
                                   (long *)&stack0xfffffffffffffee0,uVar22,puVar27,pcVar28,param_13,
                                   param_14,param_15,param_16);
                      uVar34 = extraout_s0_10;
                      uVar35 = extraout_var_10;
                      uVar37 = extraout_var_22;
                      if (0 < (int)((ulong)((long)pppplVar54 - (long)pvVar53) >> 2) * -0x55555555) {
                        lVar31 = 0;
                        lVar32 = 0;
                        do {
                          puVar26 = (undefined8 *)((long)pvVar53 + lVar31);
                          lVar31 = lVar31 + 0xc;
                          uVar36 = *(undefined8 *)((long)in_stack_fffffffffffffef8 + lVar32 * 8);
                          uVar34 = (undefined4)uVar36;
                          uVar35 = (undefined4)((ulong)uVar36 >> 0x20);
                          uVar37 = 0;
                          *(undefined4 *)(puVar26 + 1) = 0;
                          lVar32 = lVar32 + 1;
                          *puVar26 = uVar36;
                        } while (lVar32 < (int)((ulong)((long)pppplVar54 - (long)pvVar53) >> 2) *
                                          -0x55555555);
                      }
                      lVar31 = *param_12;
                      if (*(char *)(lVar31 + 0x91) == '\0') {
                    /* try { // try from 004197dc to 004197e3 has its CatchHandler @ 004198fc */
                        bVar20 = FUN_003c89e0(*(float *)(this + 0x88),
                                              (long *)&stack0xfffffffffffffee0,
                                              (float *)(lVar31 + 0x14));
                        if (!bVar20) {
                          if ((puVar18[0x10] & 0xf) != 0) {
                            auVar43._8_8_ =
                                 "Plane anchor {} stationary boundary data is mismatched between boundary2D component and stationaryLocationLocal"
                            ;
                            auVar43._0_8_ = 1;
                            auVar50._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
                            auVar50._0_8_ = 0x6f;
                    /* try { // try from 00419838 to 00419853 has its CatchHandler @ 004198c8 */
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (PTR_channel_00523200,auVar43,auVar50,
                                       *(undefined8 *)(*param_12 + 0xa8),param_15,param_16,pvVar33,
                                       in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                                       in_stack_fffffffffffffed8,(uint)pvVar53,pppplVar54,pauVar55,
                                       in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                                       in_stack_ffffffffffffff08,uVar56);
                          }
                          goto LAB_00419898;
                        }
LAB_004197e8:
                        if (2 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
                          auVar42._8_8_ =
                               "Plane anchor {} boundary points are idential between boundary2D component and guardianPolygonsLocal"
                          ;
                          auVar42._0_8_ = 3;
                          auVar49._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
                          auVar49._0_8_ = 99;
                    /* try { // try from 00419800 to 0041981b has its CatchHandler @ 004198cc */
                          arvr::logging::detail::
                          LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                          fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                    (PTR_channel_00523200,auVar42,auVar49,
                                     *(undefined8 *)(*param_12 + 0xa8),param_15,param_16,pvVar33,
                                     in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                                     in_stack_fffffffffffffed8,(uint)pvVar53,pppplVar54,pauVar55,
                                     in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                                     in_stack_ffffffffffffff08,uVar56);
                        }
                        uVar34 = 1;
                      }
                      else {
                        uVar52 = *(uint *)(lVar31 + 0x138);
                        param_15 = (long)(int)uVar52;
                        if (((int)uVar52 < 0) ||
                           ((int)((ulong)(*(long *)(lVar31 + 0x110) - *(long *)(lVar31 + 0x108)) >>
                                 3) * -0x55555555 <= (int)uVar52)) {
                          if ((puVar18[0x10] & 0xf) != 0) {
                            auVar41._8_8_ = "Plane anchor {} encountered invalid polygonIndex: {}";
                            auVar41._0_8_ = 1;
                            auVar48._8_8_ = *(undefined8 *)(lVar31 + 0xa0);
                            auVar48._0_8_ = 0x34;
                    /* try { // try from 004197b4 to 004197cf has its CatchHandler @ 004198ec */
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                            ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                                      (PTR_channel_00523200,auVar41,auVar48,
                                       *(undefined8 *)(lVar31 + 0xa8),param_15,param_16,pvVar33,
                                       in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                                       in_stack_fffffffffffffed8,(uint)pvVar53,pppplVar54,pauVar55,
                                       in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                                       in_stack_ffffffffffffff08,uVar56);
                          }
                        }
                        else {
                    /* try { // try from 00419774 to 0041977b has its CatchHandler @ 004198e8 */
                          auVar10._4_4_ = uVar35;
                          auVar10._0_4_ = uVar34;
                          auVar10._8_8_ = uVar37;
                          FUN_002ce240(auVar10,uVar25,param_3,param_4,param_5,param_6,param_7,
                                       param_8,(undefined8 *)&stack0xfffffffffffffec8,
                                       (long *)(*(long *)(lVar31 + 0x108) + (ulong)uVar52 * 0x18),
                                       puVar27,pcVar28,param_13,param_14,param_15,param_16);
                    /* try { // try from 00419780 to 0041978b has its CatchHandler @ 004198d0 */
                          bVar19 = FUN_003c8b0c(*(float *)(this + 0x88),
                                                (long *)&stack0xfffffffffffffee0,
                                                (long *)&stack0xfffffffffffffec8);
                          if ((bVar19 & 1) != 0) {
                            if (in_stack_fffffffffffffec8 != (void *)0x0) {
                              in_stack_fffffffffffffed0 = in_stack_fffffffffffffec8;
                              operator_delete(in_stack_fffffffffffffec8);
                            }
                            goto LAB_004197e8;
                          }
                          if ((puVar18[0x10] & 0xf) != 0) {
                            auVar44._8_8_ =
                                 "Plane anchor {} roomscale boundary data is mismatched between boundary2D component and guardianPolygonsLocal"
                            ;
                            auVar44._0_8_ = 1;
                            auVar51._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
                            auVar51._0_8_ = 0x6c;
                    /* try { // try from 0041986c to 00419887 has its CatchHandler @ 004198c4 */
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (PTR_channel_00523200,auVar44,auVar51,
                                       *(undefined8 *)(*param_12 + 0xa8),param_15,param_16,pvVar33,
                                       in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                                       in_stack_fffffffffffffed8,(uint)pvVar53,pppplVar54,pauVar55,
                                       in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                                       in_stack_ffffffffffffff08,uVar56);
                          }
                          if (in_stack_fffffffffffffec8 != (void *)0x0) {
                            operator_delete(in_stack_fffffffffffffec8);
                          }
                        }
LAB_00419898:
                        uVar34 = 0;
                      }
                      if (pvVar53 != (void *)0x0) {
                        operator_delete(pvVar53);
                      }
                    }
                    else {
                      if ((*(uint *)(puVar18 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00419688 to 0041969b has its CatchHandler @ 004198f4 */
                        arvr::logging::log(1,*(undefined8 *)puVar18,*(ulong *)(puVar18 + 8),
                                           "xrGetSpaceBoundary2DFB second call: FAILED",0x2a);
                      }
                      uVar34 = 0;
                    }
                    if (in_stack_fffffffffffffef8 != (void *)0x0) {
                      operator_delete(in_stack_fffffffffffffef8);
                    }
                    goto LAB_004195d4;
                  }
                  if ((*(uint *)(puVar18 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00419580 to 00419593 has its CatchHandler @ 00419930 */
                    arvr::logging::log(1,*(undefined8 *)puVar18,*(ulong *)(puVar18 + 8),
                                       "xrGetSpaceBoundary2DFB first call: FAILED",0x29);
                  }
                }
                goto LAB_004195d0;
              }
            }
          }
LAB_00419598:
          if ((puVar18[0x10] & 0xf) != 0) {
            auVar39._8_8_ = "Plane anchor {} encountered wrong semantic label: {}";
            auVar39._0_8_ = 1;
            auVar46._8_8_ = *(undefined8 *)(*param_12 + 0xa0);
            auVar46._0_8_ = 0x34;
                    /* try { // try from 004195ac to 004195cf has its CatchHandler @ 00419948 */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
            ::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                      (PTR_channel_00523200,auVar39,auVar46,*(undefined8 *)(*param_12 + 0xa8),
                       pvVar33,uVar29,pvVar33,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                       in_stack_fffffffffffffed8,uVar52,in_stack_fffffffffffffee8,
                       in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,in_stack_ffffffffffffff00
                       ,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10);
          }
LAB_004195d0:
          uVar34 = 0;
LAB_004195d4:
          if ((local_d0 & 1) != 0) {
            operator_delete(local_c0);
          }
        }
        else {
          if ((*(uint *)(puVar18 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00419400 to 00419413 has its CatchHandler @ 00419960 */
            arvr::logging::log(1,*(undefined8 *)puVar18,*(ulong *)(puVar18 + 8),
                               "xrGetSpaceSemanticLabelsFB second call: FAILED",0x2e);
          }
          uVar34 = 0;
        }
        if (local_b8 != (void *)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        goto LAB_00419368;
      }
      if ((*(uint *)(puVar18 + 0x10) & 0xf) != 0) {
        uVar25 = *(undefined8 *)puVar18;
        uVar22 = *(ulong *)(puVar18 + 8);
        pcVar28 = "xrGetSpaceSemanticLabelsFB first call: FAILED";
        uVar29 = 0x2d;
        goto LAB_0041932c;
      }
    }
  }
  uVar34 = 0;
LAB_00419368:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar34;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0041950c:
  pvVar23 = (void *)((long)plVar24 + 1);
  uVar30 = (long)plVar1 - (long)pvVar23;
  if ((long)uVar30 < 9) goto LAB_00419598;
  goto LAB_004194e4;
}


// ==== 00419d00  OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch  size=8

/* OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch() */

SpatialAnchorDiscovery __thiscall
OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch(SpatialAnchorDiscovery *this)

{
  return (SpatialAnchorDiscovery)(this->data).offset_0x30;
}


// ==== 00417754  OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults  size=240

/* OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >&) */

bool __thiscall
OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorDiscovery *this,undefined8 param_10,char *param_11,
          ulong param_12,char *param_13,size_t param_14,SpecialEntitiesQueryDumpsysEvent *param_15,
          ulong param_16)

{
  bool bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 extraout_q0 [16];
  undefined8 uVar8;
  
  uVar7 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  pcVar4 = param_11;
  pcVar6 = param_13;
  uVar5 = param_12;
  uVar3 = tryFinishCurrentAnchorSearchJob
                    (param_1_00,param_2,uVar8,param_4,param_5,param_6,param_7,param_8,this,
                     (long)param_11);
  if ((uVar3 & 0xff) == 0) {
    if (*(long *)(this + 8) == -1) {
      bVar1 = false;
    }
    else {
      bVar1 = (long)param_11 - *(long *)(this + 8) < *(long *)(this + 0x10);
    }
    if (((!bVar1) && (this[0x38] == (SpatialAnchorDiscovery)0x0)) &&
       (this[0x38] != (SpatialAnchorDiscovery)0x0 || (param_12 & 1) != 0)) {
      auVar2._8_8_ = uVar7;
      auVar2._0_8_ = uVar8;
      tryStartNewAnchorSearchJob
                (extraout_q0,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 param_11,uVar5,pcVar6,param_14,param_15,param_16);
    }
  }
  else {
    *(undefined8 *)(param_13 + 8) = *(undefined8 *)param_13;
    uVar7 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)param_13;
    *(undefined8 *)param_13 = uVar7;
    uVar7 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_13 + 8);
    *(undefined8 *)(param_13 + 8) = uVar7;
    uVar7 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_13 + 0x10);
    *(undefined8 *)(param_13 + 0x10) = uVar7;
    if ((uVar3 & 0xff00) != 0) {
      resetAndPrepareForNewAnchorSearchJob
                (extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
                 pcVar4,uVar5,pcVar6,param_14,param_15,param_16);
    }
  }
  return (uVar3 & 0xff) != 0;
}


// ==== 00416fcc  OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob  size=284

/* OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorDiscovery *this,undefined8 param_10,char *param_11,undefined8 param_12,
          undefined8 param_13,long param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *this_00;
  long lVar4;
  undefined8 unaff_x19;
  undefined1 (*unaff_x20) [16];
  long ****unaff_x21;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *this_01;
  undefined8 unaff_x22;
  undefined8 *unaff_x23;
  long *plVar5;
  undefined8 unaff_x24;
  long *plVar6;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar9;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  
  this_00 = PTR_channel_00523200;
  uVar12 = param_2._0_4_;
  uVar11 = param_2._4_4_;
  uVar13 = param_2._8_8_;
  uVar7 = param_1._0_4_;
  uVar8 = param_1._4_4_;
  uVar9 = param_1._8_8_;
  if ((*(long *)(this + 0x80) != 0) && ((PTR_channel_00523200[0x10] & 0xe) != 0)) {
    param_11 = "Abandoning ongoing query request: {}";
    param_12 = 0x24;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<unsigned_long> *)PTR_channel_00523200,2,
               (long ****)"Abandoning ongoing query request: {}",(undefined1 (*) [16])0x24,
               *(long *)(this + 0x80),param_14,param_15,param_16);
    uVar7 = extraout_s0;
    uVar8 = extraout_var;
    uVar9 = extraout_var_02;
  }
  lVar4 = *(long *)(this + 0x70);
  *(undefined8 *)(this + 0x80) = 0;
  if ((lVar4 != 0) && ((this_00[0x10] & 0xe) != 0)) {
    param_11 = "Abandoning {} ongoing localize requests";
    param_12 = 0x27;
    auVar1._4_4_ = uVar8;
    auVar1._0_4_ = uVar7;
    auVar1._8_8_ = uVar9;
    auVar3._4_4_ = uVar11;
    auVar3._0_4_ = uVar12;
    auVar3._8_8_ = uVar13;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (auVar1,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<unsigned_long> *)PTR_channel_00523200,2,
               (long ****)"Abandoning {} ongoing localize requests",(undefined1 (*) [16])0x27,lVar4,
               param_14,param_15,param_16);
  }
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::clear((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           *)(this + 0x58));
  fVar10 = (float)(ulong)(long)*(int *)(this + 0x28);
  uVar12 = 0;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::rehash(ZEXT416((uint)(fVar10 / *(float *)(this + 0x78))),ZEXT416((uint)fVar10),param_3,param_4,
           param_5,param_6,param_7,param_8,
           (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
            *)(this + 0x58),(long)(fVar10 / *(float *)(this + 0x78)),param_11,param_12,lVar4,
           param_14,param_15,param_16);
  this_01 = (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
             *)(this + 0x40);
  plVar5 = *(long **)this_01;
  plVar6 = *(long **)(this + 0x48);
  uVar7 = extraout_s0_00;
  uVar8 = extraout_var_00;
  uVar9 = extraout_var_03;
  if (plVar5 != plVar6) {
    do {
      if ((this_00[0x10] & 0xf) != 0) {
        lVar4 = *plVar5;
        param_14 = plVar5[1];
        auVar14._8_8_ = "Abandoning discovered anchor result for uuid {}";
        auVar14._0_8_ = 1;
        auVar15._8_8_ = lVar4;
        auVar15._0_8_ = 0x2f;
        param_12 = 0x2f;
        param_11 = "Abandoning discovered anchor result for uuid {}";
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_00,auVar14,auVar15,param_14,param_15,param_16,unaff_x29,unaff_x30,unaff_x24,
                   unaff_x23,(uint)unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
                   in_stack_00000008,in_stack_00000010);
        uVar7 = extraout_s0_01;
        uVar8 = extraout_var_01;
        uVar9 = extraout_var_04;
      }
      plVar5 = plVar5 + 2;
    } while (plVar6 != plVar5);
    plVar5 = *(long **)this_01;
  }
  *(long **)(this + 0x48) = plVar5;
  auVar2._4_4_ = uVar8;
  auVar2._0_4_ = uVar7;
  auVar2._8_8_ = uVar9;
  std::__ndk1::
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  ::reserve(auVar2,CONCAT44(uVar12,fVar10),param_3,param_4,param_5,param_6,param_7,param_8,this_01,
            (long)*(int *)(this + 0x28),param_11,param_12,lVar4,param_14,param_15,param_16);
  return;
}


// ==== 004175f0  OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob  size=356

/* OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob(OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>)
    */

uint __thiscall
OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorDiscovery *this,long param_10)

{
  uint uVar1;
  uint uVar2;
  SpatialAnchorDiscovery SVar3;
  undefined *puVar4;
  long in_x7;
  uint uVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte unaff_w21;
  long lVar6;
  byte unaff_w22;
  uint uVar7;
  byte unaff_w23;
  byte unaff_w24;
  byte unaff_w25;
  undefined8 unaff_x26;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined7 in_stack_ffffffffffffff71;
  undefined7 in_stack_ffffffffffffff79;
  undefined7 in_stack_ffffffffffffff81;
  undefined7 in_stack_ffffffffffffff89;
  undefined4 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffffa8;
  
  SVar3 = this[0x38];
  lVar6 = param_10 - *(long *)(this + 0x18);
  if ((*(long *****)(this + 0x80) == (long ****)0x0) && (*(long *)(this + 0x70) == 0)) {
    uVar7 = 0;
    uVar5 = 0;
  }
  else {
    uVar7 = (uint)(*(long *)(this + 0x20) <= lVar6);
    uVar5 = 1;
  }
  uVar1 = uVar5 & (uVar7 ^ 1);
  this[0x38] = SUB41(uVar1,0);
  puVar4 = PTR_channel_00523200;
  uVar2 = (uint)(SVar3 != (SpatialAnchorDiscovery)0x0) & (uVar1 ^ 1);
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    auVar8._8_8_ = 
    "{}: currentTime: {}, timeSinceLastAnchorSearchStarted: {}, prevIsRunningAnchorSearch: {}, isAnyRequestActive: {}, anchorSearchTimedOut: {}, isRunningAnchorSearch_: {}, anchorSearchFinishedThisFrame: {}, queryRequest_: {}, enableComponentRequests_.size(): {}, "
    ;
    auVar8._0_8_ = 5;
    auVar9._8_8_ = "tryFinishCurrentAnchorSearchJob";
    auVar9._0_8_ = 0x103;
    in_x7 = lVar6;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
              (PTR_channel_00523200,auVar8,auVar9,0x1f,param_10,lVar6,
               CONCAT71(in_stack_ffffffffffffff71,SVar3 != (SpatialAnchorDiscovery)0x0),
               CONCAT71(in_stack_ffffffffffffff79,(char)uVar5),
               CONCAT71(in_stack_ffffffffffffff81,(char)uVar7),
               (undefined8 *)CONCAT71(in_stack_ffffffffffffff89,SUB41(uVar1,0)),
               CONCAT31((int3)((uint)in_stack_ffffffffffffff90 >> 8),(char)uVar2),
               *(long *****)(this + 0x80),*(undefined1 (**) [16])(this + 0x70),
               in_stack_ffffffffffffffa8,unaff_x29,unaff_x30,unaff_x26,unaff_w25,unaff_w24,unaff_w23
               ,unaff_w22,unaff_w21,unaff_x20,unaff_x19);
    param_1 = extraout_q0;
  }
  if (uVar1 == 0 && SVar3 != (SpatialAnchorDiscovery)0x0) {
    if (4 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
      arvr::logging::detail::
      LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
      ::
      fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
                  *)PTR_channel_00523200,5,
                 (long ****)
                 "Anchor search finished, {} anchors discovered, duration: {}, timed out: {}",
                 (undefined1 (*) [16])0x4a,*(long *)(this + 0x48) - *(long *)(this + 0x40) >> 4,
                 lVar6,(ulong)uVar7,in_x7);
    }
    *(long *)(this + 8) = param_10;
  }
  uVar5 = 0x100;
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  return uVar5 | uVar2;
}


