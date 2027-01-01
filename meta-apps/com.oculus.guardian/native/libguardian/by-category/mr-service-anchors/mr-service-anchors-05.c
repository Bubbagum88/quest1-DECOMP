// mr-service-anchors part 5 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004171f8  OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob  [symbol]
//   00419c74  OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery  [symbol]
//   00419cbc  OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery  [symbol]
//   0041b71c  OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer  [symbol]
//   0041c1c0  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian  [symbol]
//   0041c434  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian  [symbol]
//   0041c43c  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor  [symbol]
//   0041cb40  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor  [symbol]
//   0041f3c8  OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode  [symbol]
//   0041f814  OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode  [symbol]
//   0041d584  OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode  [symbol]
//   0041d798  OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode  [symbol]
//   0041b85c  OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors  [symbol]
//   0041b880  OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors  [symbol]
//   0041f25c  OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor  [symbol]
//   0041f718  OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor  [symbol]
//   0041f264  OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   0041f728  OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   0041f260  OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor  [symbol]
//   0041f720  OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor  [symbol]
//   0041f268  OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor  [symbol]
//   0041f730  OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor  [symbol]
//   0041b8a8  OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors  [symbol]
//   0041b8cc  OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors  [symbol]
//   0041bea4  OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId  [symbol]
//   0041e6bc  OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects  [symbol]
//   0041f0dc  OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects  [symbol]
//   0041bd9c  OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian  [symbol]
//   0041bdc8  OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian  [symbol]
//   0041d9d0  OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid  [symbol]
//   0041f7c4  OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid  [symbol]
//   0041df00  OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian  [symbol]
//   0041e1fc  OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian  [symbol]
//   0041f3d4  OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString  [symbol]
//   0041f828  OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString  [symbol]
//   0041bb44  OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData  [symbol]
//   0041bcbc  OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData  [symbol]
//   0041be4c  OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian  [symbol]
//   0041be78  OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian  [symbol]
//   0041f390  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor  [symbol]
//   0041f740  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor  [symbol]
//   0041f3ac  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor  [symbol]
//   0041f7dc  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor  [symbol]
//   0041f394  OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors  [symbol]
//   0041f748  OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors  [symbol]
//   0041f3a4  OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid  [symbol]
//   0041f7cc  OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid  [symbol]
//   0041bdf4  OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian  [symbol]
//   0041be20  OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian  [symbol]
//   0041f3a8  OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid  [symbol]
//   0041f7d4  OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid  [symbol]
//   0041f620  OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings  [symbol]
//   0041f830  OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings  [symbol]
//   0041f3c0  OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent  [symbol]
//   0041f804  OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent  [symbol]
//   0041ba20  OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId  [symbol]
//   0041bb3c  OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId  [symbol]
//   0041f3b8  OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid  [symbol]
//   0041f7f4  OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid  [symbol]
//   0041f3bc  OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor  [symbol]
//   0041f7fc  OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor  [symbol]
//   0041c3d4  OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor  [symbol]
//   0041f760  OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor  [symbol]
//   0041c630  OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor  [symbol]
//   0041cb48  OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor  [symbol]
//   0041f0e4  OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors  [symbol]
//   0041f124  OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors  [symbol]
//   0041d9d4  OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid  [symbol]
//   0041f758  OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid  [symbol]
//   0041d9e0  OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians  [symbol]
//   0041def8  OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians  [symbol]
//   0041f3b4  OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid  [symbol]
//   0041f7ec  OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid  [symbol]

// ==== 004171f8  OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob  size=848

/* OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

uint __thiscall
OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorDiscovery *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,size_t param_14,
          SpecialEntitiesQueryDumpsysEvent *param_15,ulong param_16)

{
  SpatialAnchorDiscovery *pSVar1;
  uint uVar2;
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
  undefined *puVar24;
  uint uVar25;
  ulong extraout_x0;
  SpecialEntitiesQueryDumpsysEvent *pSVar26;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  char *pcVar27;
  undefined **ppuVar28;
  undefined1 (*pauVar29) [16];
  undefined8 uVar30;
  SpecialEntitiesQueryDumpsysEvent_vftable *pSVar31;
  undefined8 uVar32;
  undefined8 extraout_d0;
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
  undefined8 uVar34;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar35;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 uVar36;
  undefined1 auVar33 [16];
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 in_stack_ffffffffffffff30;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 *puVar47;
  uint uVar48;
  long ****pppplVar49;
  undefined1 (*pauVar50) [16];
  undefined8 uVar51;
  undefined8 uVar52;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff78;
  undefined7 in_stack_ffffffffffffff79;
  undefined8 in_stack_ffffffffffffff80;
  void *local_78;
  SpecialEntitiesQueryDumpsysEvent *local_70;
  undefined8 uStack_68;
  long local_58;
  
  uVar40 = param_3._8_8_;
  uVar39 = param_3._0_8_;
  uVar37 = param_2._0_8_;
  uVar38 = param_2._8_8_;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  resetAndPrepareForNewAnchorSearchJob
            (param_1_00,param_2,uVar39,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  puVar24 = PTR_channel_00523200;
  uVar52 = 0;
  uVar32 = 0;
  uVar34 = 0;
  puVar47 = (undefined8 *)0x0;
  pppplVar49 = (long ****)0x0;
  uVar51 = 0;
  pauVar50 = (undefined1 (*) [16])0x0;
  uVar36 = 0x3b9d2b60;
  uVar48 = 100;
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    param_13 = (char *)0x1d;
    uVar48 = 100;
    arvr::logging::log(5,*(undefined8 *)PTR_channel_00523200,*(ulong *)(PTR_channel_00523200 + 8),
                       "Querying for spatial entities",0x1d);
    uVar32 = extraout_d0;
    uVar34 = extraout_var;
  }
  pSVar1 = this + 0x80;
  auVar4._8_8_ = uVar34;
  auVar4._0_8_ = uVar32;
  auVar14._8_8_ = uVar38;
  auVar14._0_8_ = uVar37;
  xrQuerySpatialEntityFB(auVar4,auVar14,uVar39,param_4,param_5,param_6,param_7,param_8);
  auVar23._8_8_ = extraout_var_00;
  auVar23._0_8_ = extraout_d0_00;
  auVar33._8_8_ = extraout_var_00;
  auVar33._0_8_ = extraout_d0_00;
  pSVar31 = (SpecialEntitiesQueryDumpsysEvent_vftable *)(extraout_x0 & 0xffffffff);
  uVar25 = (uint)extraout_x0;
  if (((int)uVar25 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((-1 < (int)uVar25) || (uVar2 == 0)) {
      if ((uVar25 == 0) && (auVar33 = auVar23, 4 < uVar2)) {
        param_13 = 
        "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
        ;
        param_14 = 99;
        auVar43._8_8_ = "{} succeeded";
        auVar43._0_8_ = 5;
        auVar46._8_8_ =
             "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
        ;
        auVar46._0_8_ = 0xc;
        auVar33 = FUN_00333f78(PTR_channel_00523050,auVar43,auVar46,99,param_15,param_16,
                               in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,uVar36,puVar47,
                               uVar48,pppplVar49,pauVar50,uVar51,uVar52,
                               CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
                               in_stack_ffffffffffffff80);
      }
      goto LAB_00417314;
    }
    pcVar27 = "{} returned error code: {}";
    uVar32 = 1;
    uVar34 = 0x1a;
  }
  else {
    pcVar27 = "{} returned warning code: {}";
    uVar32 = 2;
    uVar34 = 0x1c;
  }
  param_13 = 
  "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
  ;
  param_14 = 99;
  auVar41._8_8_ = pcVar27;
  auVar41._0_8_ = uVar32;
  auVar44._8_8_ =
       "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
  ;
  auVar44._0_8_ = uVar34;
  param_15 = (SpecialEntitiesQueryDumpsysEvent *)pSVar31;
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (PTR_channel_00523050,auVar41,auVar44,99,pSVar31,param_16,in_stack_ffffffffffffff30,
             in_stack_ffffffffffffff38,uVar36,puVar47,uVar48,pppplVar49,pauVar50,uVar51,uVar52,
             CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),in_stack_ffffffffffffff80
            );
  auVar33._8_8_ = extraout_var_01;
  auVar33._0_8_ = extraout_d0_01;
LAB_00417314:
  local_70 = *(SpecialEntitiesQueryDumpsysEvent **)pSVar1;
  pauVar29 = (undefined1 (*) [16])&local_70;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  ppuVar28 = (undefined **)0x4;
  auVar15._8_8_ = uVar38;
  auVar15._0_8_ = uVar37;
  fmt::v8::vformat((ulong *)&stack0xffffffffffffff78,auVar33,auVar15,uVar39,param_4,param_5,param_6,
                   param_7,param_8,(long ****)"Triggered new query - requestId = [{}]",
                   (undefined1 (*) [16])0x26,(long ****)0x4,pauVar29,param_13,param_14,param_15,
                   param_16);
                    /* try { // try from 00417338 to 0041733f has its CatchHandler @ 004175d4 */
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  auVar19._8_8_ = uVar40;
  auVar19._0_8_ = uVar39;
  FUN_002eb95c(auVar5,uVar37,auVar19,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff78,extraout_x1,ppuVar28,pauVar29,param_13,param_14,param_15,
               param_16);
  uVar32 = extraout_x1_00;
  uVar34 = extraout_d0_03;
  uVar35 = extraout_var_03;
  if (((byte)in_stack_ffffffffffffff78 & 1) != 0) {
    operator_delete(local_78);
    uVar32 = extraout_x1_01;
    uVar34 = extraout_d0_04;
    uVar35 = extraout_var_04;
  }
  auVar6._8_8_ = uVar35;
  auVar6._0_8_ = uVar34;
  pSVar26 = (SpecialEntitiesQueryDumpsysEvent *)
            operator_new(auVar6,uVar37,uVar39,param_4,param_5,param_6,param_7,param_8,0x50,uVar32,
                         ppuVar28,pauVar29,param_13,param_14,param_15,param_16);
                    /* try { // try from 0041735c to 0041736b has its CatchHandler @ 004175c8 */
  auVar7._8_8_ = extraout_var_05;
  auVar7._0_8_ = extraout_d0_05;
  FUN_002ca5f0(auVar7,uVar37,uVar39,param_4,param_5,param_6,param_7,param_8,
               (ulong *)&stack0xffffffffffffff78,"New query",ppuVar28,pauVar29,param_13,param_14,
               param_15,param_16);
  ppuVar28 = *(undefined ***)pSVar1;
                    /* try { // try from 00417370 to 0041737f has its CatchHandler @ 004175b0 */
  uVar30 = 0;
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (pSVar26,(undefined8 *)&stack0xffffffffffffff78,ppuVar28,0);
  uVar32 = extraout_x1_02;
  uVar34 = extraout_d0_06;
  uVar35 = extraout_var_06;
  if (((byte)in_stack_ffffffffffffff78 & 1) != 0) {
    local_70 = pSVar26;
    operator_delete(local_78);
    uVar32 = extraout_x1_03;
    pSVar26 = local_70;
    uVar34 = extraout_d0_07;
    uVar35 = extraout_var_07;
  }
  local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
                    /* try { // try from 004173a0 to 004173a7 has its CatchHandler @ 00417584 */
  auVar8._8_8_ = uVar35;
  auVar8._0_8_ = uVar34;
  auVar16._8_8_ = uVar38;
  auVar16._0_8_ = uVar37;
  auVar20._8_8_ = uVar40;
  auVar20._0_8_ = uVar39;
  FUN_002ebe54(auVar8,auVar16,auVar20,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)&stack0xffffffffffffff38,uVar32,ppuVar28,uVar30,param_13,param_14,
               param_15,param_16);
  uVar32 = 0;
  if (pSVar26 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (*pSVar26->vftablePtr->~SpecialEntitiesQueryDumpsysEvent)(pSVar26);
  }
  SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
            ((SpecialEntitiesQueryDumpsysEvent *)&local_70,
             (SpecialEntitiesQueryDumpsysEvent_vftable *)0x0);
  if ((int)uVar25 < 0) {
    uStack_68._0_4_ = 0;
    uStack_68._4_4_ = 0;
    pauVar50 = (undefined1 (*) [16])&local_70;
    ppuVar28 = (undefined **)0x1;
    auVar9._8_8_ = extraout_var_08;
    auVar9._0_8_ = extraout_d0_08;
    auVar17._8_8_ = uVar38;
    auVar17._0_8_ = uVar37;
    local_70 = (SpecialEntitiesQueryDumpsysEvent *)pSVar31;
    fmt::v8::vformat((ulong *)&stack0xffffffffffffff78,auVar9,auVar17,uVar39,param_4,param_5,param_6
                     ,param_7,param_8,(long ****)"Query failed - error code = [{}]",
                     (undefined1 (*) [16])0x20,(long ****)0x1,pauVar50,param_13,param_14,param_15,
                     param_16);
                    /* try { // try from 00417444 to 0041744b has its CatchHandler @ 00417580 */
    auVar10._8_8_ = extraout_var_09;
    auVar10._0_8_ = extraout_d0_09;
    auVar21._8_8_ = uVar40;
    auVar21._0_8_ = uVar39;
    FUN_002eb95c(auVar10,uVar37,auVar21,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &stack0xffffffffffffff78,extraout_x1_04,ppuVar28,pauVar50,param_13,param_14,
                 param_15,param_16);
    uVar32 = extraout_x1_05;
    uVar34 = extraout_d0_10;
    uVar36 = extraout_var_10;
    if (((byte)in_stack_ffffffffffffff78 & 1) != 0) {
      operator_delete(local_78);
      uVar32 = extraout_x1_06;
      uVar34 = extraout_d0_11;
      uVar36 = extraout_var_11;
    }
    auVar11._8_8_ = uVar36;
    auVar11._0_8_ = uVar34;
    pSVar26 = (SpecialEntitiesQueryDumpsysEvent *)
              operator_new(auVar11,uVar37,uVar39,param_4,param_5,param_6,param_7,param_8,0x50,uVar32
                           ,ppuVar28,pauVar50,param_13,param_14,param_15,param_16);
                    /* try { // try from 00417468 to 00417477 has its CatchHandler @ 00417574 */
    auVar12._8_8_ = extraout_var_12;
    auVar12._0_8_ = extraout_d0_12;
    FUN_002ca5f0(auVar12,uVar37,uVar39,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffff78,"Query failed",ppuVar28,pauVar50,param_13,
                 param_14,param_15,param_16);
    ppuVar28 = *(undefined ***)pSVar1;
                    /* try { // try from 0041747c to 0041748b has its CatchHandler @ 0041755c */
    SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
              (pSVar26,(undefined8 *)&stack0xffffffffffffff78,ppuVar28,uVar25);
    uVar32 = extraout_x1_07;
    uVar34 = extraout_d0_13;
    uVar36 = extraout_var_13;
    if (((byte)in_stack_ffffffffffffff78 & 1) != 0) {
      local_70 = pSVar26;
      operator_delete(local_78);
      uVar32 = extraout_x1_08;
      pSVar26 = local_70;
      uVar34 = extraout_d0_14;
      uVar36 = extraout_var_14;
    }
    local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
    auVar13._8_8_ = uVar36;
    auVar13._0_8_ = uVar34;
    auVar18._8_8_ = uVar38;
    auVar18._0_8_ = uVar37;
    auVar22._8_8_ = uVar40;
    auVar22._0_8_ = uVar39;
                    /* try { // try from 004174ac to 004174b3 has its CatchHandler @ 00417548 */
    FUN_002ebe54(auVar13,auVar18,auVar22,param_4,param_5,param_6,param_7,param_8,
                 (undefined8 *)&stack0xffffffffffffff30,uVar32,ppuVar28,pSVar31,param_13,param_14,
                 param_15,param_16);
    if (pSVar26 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
      (*pSVar26->vftablePtr->~SpecialEntitiesQueryDumpsysEvent)(pSVar26);
    }
    SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
              ((SpecialEntitiesQueryDumpsysEvent *)&local_70,
               (SpecialEntitiesQueryDumpsysEvent_vftable *)0x0);
  }
  else {
    if (4 < (*(uint *)(puVar24 + 0x10) & 0xf)) {
      auVar42._8_8_ = "{}:{} Query {} began, waiting for Spatial Anchors query response...";
      auVar42._0_8_ = 5;
      auVar45._8_8_ = "tryStartNewAnchorSearchJob";
      auVar45._0_8_ = 0x43;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
                (PTR_channel_00523200,auVar42,auVar45,0x1a,0x67,*(undefined8 *)pSVar1,
                 in_stack_ffffffffffffff30,uVar32,uVar36,puVar47,uVar48,pppplVar49,pauVar50,uVar51,
                 uVar52,CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
                 in_stack_ffffffffffffff80);
    }
    this[0x38] = (SpatialAnchorDiscovery)0x1;
    *(char **)(this + 0x18) = param_11;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return ~uVar25 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00419c74  OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery  size=72

/* OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery(SpatialAnchorDiscovery *this)

{
  void *this_00;
  
  this->vftablePtr = (SpatialAnchorDiscovery_vftable *)(PTR_vtable_00522f88 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x50);
  this_00 = (this->data).offset_0x38;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x40 = this_00;
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00419cbc  OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery  size=68

/* OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery(SpatialAnchorDiscovery *this)

{
  void *this_00;
  
  this->vftablePtr = (SpatialAnchorDiscovery_vftable *)(PTR_vtable_00522f88 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x50);
  this_00 = (this->data).offset_0x38;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x40 = this_00;
    operator_delete(this_00);
  }
  operator_delete(this);
  return;
}


// ==== 0041b71c  OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this,int param_1)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  plVar1 = &(this->data).offset_0x18;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x18 = (long)plVar1;
  (this->data).offset_0x20 = (long)plVar1;
  (this->data).offset_0x78 = 0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x88 = 0;
  (this->data).offset_0x80 = 0;
  (this->data).offset_0xa0 = 0;
  (this->data).offset_0x98 = 0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xa8 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x20 = 0;
  puVar5 = PTR_vtable_00522f78;
  uVar4 = _UNK_0020f3a8;
  uVar3 = _DAT_0020f3a0;
  (this->data).offset_0x90 = 0x3f800000;
  (this->data).offset_0xb8 = 0x3f800000;
  iVar2 = 0x19;
  if (0 < param_1) {
    iVar2 = param_1;
  }
  (this->data).offset_0x8 = (long)&this->data;
  (this->data).offset_0x10 = 0;
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)(puVar5 + 0x10);
  (this->data).offset_0x0 = (long)&this->data;
  (this->data).offset_0x30 = 0;
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorGuardianContainerInterface *)
       (puVar5 + 0x1a0);
  (this->data).offset_0x64 = uVar4;
  (this->data).offset_0x5c = uVar3;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = (long)iVar2;
  return;
}


// ==== 0041c1c0  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian  size=400

/* OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian(long, XrSpace_T*, OVR::Pose<float>
   const&, XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian
          (SpatialAnchorGuardianContainer *this,long *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4_00 [16],undefined8 param_5_00,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *param_10,undefined8 param_11,undefined1 (*param_12) [16],
          undefined1 (*param_13) [16],char *param_14,undefined8 *param_15,undefined **param_16,
          ulong param_17)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar6;
  undefined8 uVar7;
  long *in_x8;
  undefined1 (*pauVar8) [16];
  long *plVar9;
  ulong unaff_x26;
  undefined **unaff_x27;
  size_t unaff_x28;
  undefined1 (*unaff_x29) [16];
  char *unaff_x30;
  int *piVar10;
  undefined8 extraout_d0;
  __shared_weak_count *this_00;
  undefined8 extraout_var;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  __shared_weak_count *this_01;
  undefined4 in_stack_ffffffffffffff8c;
  undefined8 in_stack_ffffffffffffff90;
  
  lVar2 = tpidr_el0;
  pauVar8 = *(undefined1 (**) [16])(lVar2 + 0x28);
  iVar1 = (this->data).offset_0x30 + 1;
  (this->data).offset_0x30 = iVar1;
  uVar7 = param_3_00._8_8_;
  iVar4 = genNextNewUsageTimeId(this);
  this_00 = *(__shared_weak_count **)(param_2_00._8_8_ + 8);
  piVar10 = *(int **)param_2_00._8_8_;
  puVar6 = &stack0xffffffffffffff70;
  auVar11._8_8_ = uVar7;
  auVar11._0_8_ = param_3_00._0_8_;
  auVar12._8_8_ = param_4_00._8_8_;
  auVar12._0_8_ = param_4_00._0_8_;
  auVar13._8_8_ = param_2_00._0_8_;
  auVar13._0_8_ = puVar6;
  SpatialAnchorContainer::placeNewAnchor
            ((SpatialAnchorContainer *)this,param_1_00,auVar13,auVar11,auVar12,
             in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,piVar10,this_00,
             *(undefined8 *)(param_2_00._8_8_ + 0x10),
             CONCAT44(in_stack_ffffffffffffff8c,*(undefined4 *)(param_2_00._8_8_ + 0x18)),
             in_stack_ffffffffffffff90,pauVar8,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
  if (*in_x8 != 0) {
                    /* try { // try from 0041c258 to 0041c267 has its CatchHandler @ 0041c3c0 */
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    FUN_0041fe34((long *)&stack0xffffffffffffff70,auVar3,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 &stack0xffffffffffffff90,(undefined8 *)param_3_00._8_8_,puVar6,param_2_00._0_8_,
                 param_3_00._0_8_,uVar7,param_4_00._0_8_,param_4_00._8_8_);
                    /* try { // try from 0041c274 to 0041c277 has its CatchHandler @ 0041c388 */
    auVar11 = (**(code **)(*(long *)*in_x8 + 0x18))();
    *(undefined1 (*) [16])(piVar10 + 0x28) = auVar11;
    *piVar10 = iVar1;
    piVar10[1] = iVar4;
    plVar9 = (long *)*in_x8;
    this_01 = this_00;
    if (this_00 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_00 + 1));
    }
                    /* try { // try from 0041c2b0 to 0041c2bb has its CatchHandler @ 0041c350 */
    (**(code **)(*plVar9 + 0x50))(plVar9,&stack0xffffffffffffff60);
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1,puVar6,param_2_00._0_8_,param_3_00._0_8_,uVar7,param_4_00._0_8_
                 ,param_4_00._8_8_);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar5 == 0)) {
      (*this_01->vftablePtr->__cxa_pure_virtual)
                (this_01,extraout_x1_00,puVar6,param_2_00._0_8_,param_3_00._0_8_,uVar7,
                 param_4_00._0_8_,param_4_00._8_8_);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(undefined1 (**) [16])(lVar2 + 0x28) == pauVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c434  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian(long, XrSpace_T*,
   OVR::Pose<float> const&, XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4_00 [16],undefined8 param_5_00,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,long *param_11,undefined1 (*param_12) [16],
          undefined1 (*param_13) [16],char *param_14,undefined8 *param_15,undefined **param_16,
          ulong param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  SpatialAnchorGuardianContainer *in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined1 (*in_stack_00000038) [16];
  undefined1 (*in_stack_00000040) [16];
  char *in_stack_00000048;
  undefined8 *in_stack_00000050;
  undefined **in_stack_00000058;
  ulong in_stack_00000060;
  
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_17;
  auVar2._0_8_ = param_16;
  auVar3._8_8_ = param_13;
  auVar3._0_8_ = param_12;
  addGuardian((SpatialAnchorGuardianContainer *)(this + -200),param_11,auVar3,auVar1,auVar2,
              in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
              in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
              in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058,
              in_stack_00000060);
  return;
}


// ==== 0041c43c  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor  size=368

/* OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
          (SpatialAnchorGuardianContainer *this,long *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined8 param_4_00,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,char *param_14,long param_15,undefined8 param_16,undefined8 param_17)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *in_x8;
  long lVar8;
  long *plVar9;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  char *unaff_x27;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  int *in_stack_ffffffffffffff80;
  __shared_weak_count *in_stack_ffffffffffffff88;
  __shared_weak_count *this_00;
  long in_stack_ffffffffffffff90;
  long in_stack_ffffffffffffffb8;
  
  uVar6 = param_2_00._8_8_;
  uVar5 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  iVar1 = (this->data).offset_0x30 + 1;
  (this->data).offset_0x30 = iVar1;
  uVar7 = param_3_00._0_8_;
  iVar3 = genNextNewUsageTimeId(this);
  auVar10._8_8_ = param_3_00._8_8_;
  auVar10._0_8_ = uVar7;
  placePlaneAnchor(this,param_1_00,param_2_00,auVar10,param_4_00,param_5,in_stack_ffffffffffffff70,
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   in_stack_ffffffffffffff90,lVar8,unaff_x29,unaff_x30,unaff_x27,
                   in_stack_ffffffffffffffb8,unaff_x26,unaff_x25);
  if (*in_x8 != 0) {
                    /* try { // try from 0041c4b4 to 0041c4c3 has its CatchHandler @ 0041c61c */
    FUN_0041fe34((long *)&stack0xffffffffffffff80,extraout_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,
                 in_d7,&stack0xffffffffffffff90,(undefined8 *)param_3_00._0_8_,uVar5,uVar6,uVar7,
                 param_3_00._8_8_,param_4_00,param_5);
                    /* try { // try from 0041c4d0 to 0041c4d3 has its CatchHandler @ 0041c5e4 */
    auVar10 = (**(code **)(*(long *)*in_x8 + 0x18))();
    *(undefined1 (*) [16])(in_stack_ffffffffffffff80 + 0x28) = auVar10;
    *in_stack_ffffffffffffff80 = iVar1;
    in_stack_ffffffffffffff80[1] = iVar3;
    plVar9 = (long *)*in_x8;
    this_00 = in_stack_ffffffffffffff88;
    if (in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(in_stack_ffffffffffffff88 + 1));
    }
                    /* try { // try from 0041c50c to 0041c517 has its CatchHandler @ 0041c5ac */
    (**(code **)(*plVar9 + 0x50))(plVar9,&stack0xffffffffffffff70);
    if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), lVar4 == 0)) {
      (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff88,extraout_x1,uVar5,uVar6,uVar7,param_3_00._8_8_,param_4_00
                 ,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
    }
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar4 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_00,uVar5,uVar6,uVar7,param_3_00._8_8_,param_4_00,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041cb40  OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined8 param_4_00,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,long *param_11,undefined8 param_12,
          undefined8 param_13,char *param_14,long param_15,undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  SpatialAnchorGuardianContainer *in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  char *in_stack_00000040;
  long in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12;
  addGuardianWithPlaneAnchor
            ((SpatialAnchorGuardianContainer *)(this + -200),param_11,auVar2,auVar1,param_16,
             param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058);
  return;
}


// ==== 0041f3c8  OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  undefined *this_03;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *in_x2;
  undefined8 in_x3;
  char *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar3;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined1 *puVar4;
  undefined8 unaff_x27;
  undefined1 (*unaff_x28) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff80;
  long in_stack_ffffffffffffff88;
  __shared_weak_count *this_04;
  __shared_weak_count *in_stack_ffffffffffffff90;
  
  this_03 = PTR_channel_005231c0;
  auVar7._8_8_ = in_x7;
  auVar7._0_8_ = in_x6;
  lVar1 = tpidr_el0;
  puVar3 = *(undefined8 **)(lVar1 + 0x28);
  puVar4 = (undefined1 *)(this->data).offset_0x8;
  if ((SpatialAnchorContainer_data *)puVar4 != &this->data) {
    do {
      this_00 = *(SpatialAnchor **)(puVar4 + 0x10);
      this_01 = *(__shared_weak_count **)(puVar4 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_01 + 1));
      }
      lVar2 = (this_00->data).offset_0x58;
      this_02 = (__shared_weak_count *)(this_00->data).offset_0x60;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_02 + 1));
      }
      if (lVar2 != 0) {
        if (2 < (*(uint *)(this_03 + 0x10) & 0xf)) {
          auVar7 = SpatialAnchor::getUuid(this_00);
          in_x5 = 0x11;
          auVar5._8_8_ = "{} Restore guardian data for anchor {}";
          auVar5._0_8_ = 3;
          auVar6._8_8_ = "cancelAllEditMode";
          auVar6._0_8_ = 0x26;
          in_x3 = 0x26;
          in_x2 = "{} Restore guardian data for anchor {}";
          in_x4 = "cancelAllEditMode";
          FUN_00334164(this_03,auVar5,auVar6,0x11,auVar7._0_8_,auVar7._8_8_,
                       in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90
                       ,puVar3,(uint)unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26,unaff_x25,
                       unaff_x24);
        }
        in_stack_ffffffffffffff88 = lVar2;
        this_04 = this_02;
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_02 + 1));
          in_stack_ffffffffffffff88 = lVar2;
        }
        SpatialAnchor::setGuardianData(this_00,(undefined8 *)&stack0xffffffffffffff88);
        in_stack_ffffffffffffff90 = this_04;
        if (this_04 != (__shared_weak_count *)0x0) {
          lVar2 = FUN_005061a0(-1,(long *)(this_04 + 1));
          if (lVar2 == 0) {
            (*this_04->vftablePtr->__cxa_pure_virtual)
                      (this_04,extraout_x1,in_x2,in_x3,in_x4,in_x5,auVar7._0_8_,auVar7._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(this_04);
          }
        }
        SpatialAnchor::clearOriginalGuardianDataEditMode(this_00);
      }
      if (this_02 != (__shared_weak_count *)0x0) {
        lVar2 = FUN_005061a0(-1,(long *)(this_02 + 1));
        if (lVar2 == 0) {
          (*this_02->vftablePtr->__cxa_pure_virtual)
                    (this_02,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,auVar7._0_8_,auVar7._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_02);
        }
      }
      if (this_01 != (__shared_weak_count *)0x0) {
        lVar2 = FUN_005061a0(-1,(long *)(this_01 + 1));
        if (lVar2 == 0) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,auVar7._0_8_,auVar7._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
      }
      puVar4 = *(undefined1 **)(puVar4 + 8);
    } while ((SpatialAnchorContainer_data *)puVar4 != &this->data);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f814  OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::cancelAllEditMode
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0041d584  OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode  size=432

/* OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  undefined *this_03;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *in_x2;
  undefined8 in_x3;
  char *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar4;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  SpatialAnchorGuardianContainer *pSVar5;
  undefined8 unaff_x27;
  undefined1 (*unaff_x28) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff80;
  long in_stack_ffffffffffffff88;
  __shared_weak_count *in_stack_ffffffffffffff90;
  __shared_weak_count *this_04;
  
  this_03 = PTR_channel_00523258;
  auVar8._8_8_ = in_x7;
  auVar8._0_8_ = in_x6;
  lVar1 = tpidr_el0;
  puVar4 = *(undefined8 **)(lVar1 + 0x28);
  pSVar5 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
  if (pSVar5 != this + 8) {
    do {
      this_00 = *(SpatialAnchor **)(pSVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_01 + 1));
      }
      lVar3 = (this_00->data).offset_0x58;
      this_02 = (__shared_weak_count *)(this_00->data).offset_0x60;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_02 + 1));
      }
      if (lVar3 != 0) {
        if (2 < (*(uint *)(this_03 + 0x10) & 0xf)) {
                    /* try { // try from 0041d614 to 0041d63f has its CatchHandler @ 0041d734 */
          auVar8 = SpatialAnchor::getUuid(this_00);
          in_x5 = 0x17;
          auVar6._8_8_ = "{} Restore guardian data for anchor {}";
          auVar6._0_8_ = 3;
          auVar7._8_8_ = "cancelFloorOnlyEditMode";
          auVar7._0_8_ = 0x26;
          in_x3 = 0x26;
          in_x2 = "{} Restore guardian data for anchor {}";
          in_x4 = "cancelFloorOnlyEditMode";
          FUN_00334164(this_03,auVar6,auVar7,0x17,auVar8._0_8_,auVar8._8_8_,
                       in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90
                       ,puVar4,(uint)unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26,unaff_x25,
                       unaff_x24);
        }
        this_04 = this_02;
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_02 + 1));
        }
        SpatialAnchor::setGuardianData(this_00,(undefined8 *)&stack0xffffffffffffff88);
        in_stack_ffffffffffffff88 = lVar3;
        in_stack_ffffffffffffff90 = this_04;
        if (this_04 != (__shared_weak_count *)0x0) {
          lVar2 = FUN_005061a0(-1,(long *)(this_04 + 1));
          in_stack_ffffffffffffff88 = lVar3;
          if (lVar2 == 0) {
            (*this_04->vftablePtr->__cxa_pure_virtual)
                      (this_04,extraout_x1,in_x2,in_x3,in_x4,in_x5,auVar8._0_8_,auVar8._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(this_04);
            in_stack_ffffffffffffff88 = lVar3;
          }
        }
      }
      if (this_02 != (__shared_weak_count *)0x0) {
        lVar3 = FUN_005061a0(-1,(long *)(this_02 + 1));
        if (lVar3 == 0) {
          (*this_02->vftablePtr->__cxa_pure_virtual)
                    (this_02,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,auVar8._0_8_,auVar8._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_02);
        }
      }
      if (this_01 != (__shared_weak_count *)0x0) {
        lVar3 = FUN_005061a0(-1,(long *)(this_01 + 1));
        if (lVar3 == 0) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,auVar8._0_8_,auVar8._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
      }
      pSVar5 = *(SpatialAnchorGuardianContainer **)(pSVar5 + 8);
    } while (pSVar5 != this + 8);
  }
  if (*(undefined8 **)(lVar1 + 0x28) != puVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041d798  OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this)

{
  cancelFloorOnlyEditMode
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200);
  return;
}


// ==== 0041b85c  OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors  size=36

/* OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  SpatialAnchorContainer::clearAnchors
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  resetMembers((SpatialAnchorGuardianContainer *)this);
  return;
}


// ==== 0041b880  OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors  size=40

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  SpatialAnchorContainer::clearAnchors
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  resetMembers((SpatialAnchorGuardianContainer *)(this + -200));
  return;
}


// ==== 0041f25c  OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (*this->vftablePtr->containsPersistentAnchor)(this,param_1);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00412b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*this->vftablePtr->containsTransientAnchor)(this,param_1);
  return uVar2;
}


// ==== 0041f718  OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 param_1)

{
  SpatialAnchorContainer::containsAnchor
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041f264  OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  bool bVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(this->data).offset_0x8;
  while( true ) {
    if ((SpatialAnchorContainer_data *)puVar3 == &this->data) {
      return 0;
    }
    this_00 = *(SpatialAnchor **)(puVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(puVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_01 + 1));
    }
    if ((this_00 != (SpatialAnchor *)0x0) &&
       (bVar1 = SpatialAnchor::isCurrentlyTrackable(this_00), bVar1)) break;
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar2 == 0)) {
      (*this_01->vftablePtr->__cxa_pure_virtual)
                (this_01,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    puVar3 = *(undefined1 **)(puVar3 + 8);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar2 == 0)) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  return 1;
}


// ==== 0041f728  OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor() const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38);
  return;
}


// ==== 0041f260  OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(&lStack_48,param_1,(long)&this->data);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar2 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0041f720  OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041f268  OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(&lStack_48,param_1,(long)&(this->data).offset_0x18);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar2 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0041f730  OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsTransientAnchor
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041b8a8  OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors  size=36

/* OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined *param_14,void *param_15,
          ulong param_16)

{
  SpatialAnchorContainer::eraseAnchors
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  resetMembers((SpatialAnchorGuardianContainer *)this);
  return;
}


// ==== 0041b8cc  OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors  size=40

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors(XrSession_T*
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined *param_14,void *param_15,
          ulong param_16)

{
  SpatialAnchorContainer::eraseAnchors
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  resetMembers((SpatialAnchorGuardianContainer *)(this + -200));
  return;
}


// ==== 0041bea4  OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId  size=796

/* OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId() */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId
          (SpatialAnchorGuardianContainer *this)

{
  long *plVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  uint uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar7;
  undefined1 *puVar8;
  
  puVar8 = (undefined1 *)(this->data).offset_0x20;
  plVar1 = &(this->data).offset_0x18;
  if ((long *)puVar8 == plVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      lVar6 = *(long *)(*(long *)(puVar8 + 0x10) + 0x30);
      p_Var3 = *(__shared_weak_count **)(*(long *)(puVar8 + 0x10) + 0x38);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var3 + 1));
      }
      if (lVar6 != 0) {
        lVar6 = *(long *)(*(long *)(puVar8 + 0x10) + 0x30);
        p_Var4 = *(__shared_weak_count **)(*(long *)(puVar8 + 0x10) + 0x38);
        if (p_Var4 == (__shared_weak_count *)0x0) {
          uVar5 = *(uint *)(lVar6 + 4);
          if (uVar7 <= uVar5) {
            uVar7 = uVar5;
          }
        }
        else {
          FUN_00506170(1,(long *)(p_Var4 + 1));
          uVar5 = *(uint *)(lVar6 + 4);
          if (uVar7 <= uVar5) {
            uVar7 = uVar5;
          }
          lVar6 = FUN_005061a0(-1,(long *)(p_Var4 + 1));
          if (lVar6 == 0) {
            (*p_Var4->vftablePtr->__cxa_pure_virtual)
                      (p_Var4,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar6 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      puVar8 = *(undefined1 **)(puVar8 + 8);
    } while ((long *)puVar8 != plVar1);
  }
  for (puVar8 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar8 != &this->data; puVar8 = *(undefined1 **)(puVar8 + 8)) {
    lVar6 = *(long *)(*(long *)(puVar8 + 0x10) + 0x30);
    p_Var3 = *(__shared_weak_count **)(*(long *)(puVar8 + 0x10) + 0x38);
    if (p_Var3 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var3 + 1));
    }
    if (lVar6 != 0) {
      lVar6 = *(long *)(*(long *)(puVar8 + 0x10) + 0x30);
      p_Var4 = *(__shared_weak_count **)(*(long *)(puVar8 + 0x10) + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        uVar5 = *(uint *)(lVar6 + 4);
        if (uVar7 <= uVar5) {
          uVar7 = uVar5;
        }
      }
      else {
        FUN_00506170(1,(long *)(p_Var4 + 1));
        uVar5 = *(uint *)(lVar6 + 4);
        if (uVar7 <= uVar5) {
          uVar7 = uVar5;
        }
        lVar6 = FUN_005061a0(-1,(long *)(p_Var4 + 1));
        if (lVar6 == 0) {
          (*p_Var4->vftablePtr->__cxa_pure_virtual)
                    (p_Var4,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
    }
    if ((p_Var3 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar6 == 0)) {
      (*p_Var3->vftablePtr->__cxa_pure_virtual)
                (p_Var3,extraout_x1_02,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  if (uVar7 == 0xffffffff) {
    for (puVar8 = (undefined1 *)(this->data).offset_0x8;
        (SpatialAnchorContainer_data *)puVar8 != &this->data; puVar8 = *(undefined1 **)(puVar8 + 8))
    {
      lVar6 = *(long *)(puVar8 + 0x10);
      p_Var3 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var3 + 1));
      }
      lVar2 = *(long *)(lVar6 + 0x30);
      p_Var4 = *(__shared_weak_count **)(lVar6 + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        *(undefined4 *)(lVar2 + 4) = 0;
      }
      else {
        FUN_00506170(1,(long *)(p_Var4 + 1));
        *(undefined4 *)(lVar2 + 4) = 0;
        lVar6 = FUN_005061a0(-1,(long *)(p_Var4 + 1));
        if (lVar6 == 0) {
          (*p_Var4->vftablePtr->__cxa_pure_virtual)
                    (p_Var4,extraout_x1_03,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar6 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_04,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (puVar8 = (undefined1 *)(this->data).offset_0x20; (long *)puVar8 != plVar1;
        puVar8 = *(undefined1 **)(puVar8 + 8)) {
      lVar6 = *(long *)(puVar8 + 0x10);
      p_Var3 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var3 + 1));
      }
      lVar2 = *(long *)(lVar6 + 0x30);
      p_Var4 = *(__shared_weak_count **)(lVar6 + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        *(undefined4 *)(lVar2 + 4) = 0;
      }
      else {
        FUN_00506170(1,(long *)(p_Var4 + 1));
        *(undefined4 *)(lVar2 + 4) = 0;
        lVar6 = FUN_005061a0(-1,(long *)(p_Var4 + 1));
        if (lVar6 == 0) {
          (*p_Var4->vftablePtr->__cxa_pure_virtual)
                    (p_Var4,extraout_x1_05,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar6 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_06,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    uVar7 = 1;
  }
  return uVar7 + 1;
}


// ==== 0041e6bc  OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects  size=2456

/* OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,long param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,uint *param_15,ulong param_16)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  float fVar6;
  undefined8 extraout_x0;
  long *plVar7;
  undefined1 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  size_t sVar11;
  char *__dest;
  char *pcVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar16;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  uint uVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  uint uVar21;
  undefined *this_00;
  __shared_weak_count *this_01;
  uint *puVar22;
  __shared_weak_count *this_02;
  long *plVar23;
  long lVar24;
  SpatialAnchorGuardianContainer *pSVar25;
  undefined4 uVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float fVar27;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 uVar28;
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
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  long lVar38;
  SpatialAnchorGuardianContainer *pSVar39;
  __shared_weak_count *in_stack_ffffffffffffff40;
  __shared_weak_count *in_stack_ffffffffffffff48;
  undefined4 in_stack_ffffffffffffff50;
  uint in_stack_ffffffffffffff54;
  ulong in_stack_ffffffffffffff58;
  ulong in_stack_ffffffffffffff60;
  char *in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  
  fVar6 = DAT_00233548;
  uVar30 = param_2._8_8_;
  uVar29 = param_2._0_8_;
  auVar34._8_8_ = param_10;
  auVar34._0_8_ = this;
  uVar26 = param_1._0_4_;
  uVar28 = param_1._4_4_;
  uVar15 = param_1._8_8_;
  lVar38 = tpidr_el0;
  lVar18 = *(long *)(lVar38 + 0x28);
  pSVar25 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
  pSVar39 = this + 8;
  if (pSVar25 != pSVar39) {
    pcVar19 = (char *)((ulong)&stack0xffffffffffffff58 | 1);
    this_00 = PTR_channel_00523258;
    puVar14 = (undefined8 *)param_10;
    do {
      lVar20 = *(long *)(pSVar25 + 0x10);
      puVar22 = *(uint **)(lVar20 + 0x60);
      this_01 = *(__shared_weak_count **)(lVar20 + 0x68);
      if (this_01 == (__shared_weak_count *)0x0) {
        if (puVar22 == (uint *)0x0) goto LAB_0041e768;
        this_02 = (__shared_weak_count *)0x0;
      }
      else {
        lVar20 = FUN_00506170(1,(long *)(this_01 + 1));
        auVar34._8_8_ = extraout_x1;
        auVar34._0_8_ = lVar20;
        if (puVar22 == (uint *)0x0) {
          lVar20 = *(long *)(pSVar25 + 0x10);
          uVar26 = extraout_s0;
          uVar28 = extraout_var;
          uVar15 = extraout_var_12;
LAB_0041e768:
          puVar22 = *(uint **)(lVar20 + 0x30);
          this_02 = *(__shared_weak_count **)(lVar20 + 0x38);
          if (this_02 != (__shared_weak_count *)0x0) {
            lVar20 = FUN_00506170(1,(long *)(this_02 + 1));
            auVar34._8_8_ = extraout_x1_01;
            auVar34._0_8_ = lVar20;
            uVar26 = extraout_s0_01;
            uVar28 = extraout_var_01;
            uVar15 = extraout_var_14;
          }
          if (puVar22 == (uint *)0x0) goto LAB_0041f034;
        }
        else {
          lVar20 = FUN_00506170(1,(long *)(this_01 + 1));
          auVar34._8_8_ = extraout_x1_00;
          auVar34._0_8_ = lVar20;
          this_02 = this_01;
          uVar26 = extraout_s0_00;
          uVar28 = extraout_var_00;
          uVar15 = extraout_var_13;
        }
      }
      if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
        param_16 = (ulong)(byte)puVar22[0x24];
        in_stack_ffffffffffffff10 = *(undefined8 *)(puVar22 + 0x28);
        in_stack_ffffffffffffff18 = *(undefined8 *)(puVar22 + 0x2a);
                    /* try { // try from 0041e798 to 0041e7c3 has its CatchHandler @ 0041f064 */
        param_14 = 0x13;
        param_11 = "{} guardianData: {} isValid: {} uuid: {}";
        param_13 = "generateJsonObjects";
        auVar31._8_8_ = "{} guardianData: {} isValid: {} uuid: {}";
        auVar31._0_8_ = 5;
        auVar35._8_8_ = "generateJsonObjects";
        auVar35._0_8_ = 0x28;
        param_12 = 0x28;
        param_15 = puVar22;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_00,auVar31,auVar35,0x13,puVar22,param_16,in_stack_ffffffffffffff10,
                   in_stack_ffffffffffffff18,lVar38,puVar14,(uint)pcVar19,(long ****)pSVar39,
                   (undefined1 (*) [16])in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                   CONCAT44(in_stack_ffffffffffffff54,in_stack_ffffffffffffff50),
                   in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                   in_stack_ffffffffffffff70);
        auVar34._8_8_ = extraout_x1_02;
        auVar34._0_8_ = extraout_x0;
        uVar26 = extraout_s0_02;
        uVar28 = extraout_var_02;
        uVar15 = extraout_var_15;
      }
      uVar16 = auVar34._8_8_;
      if ((char)puVar22[0x24] == '\0') {
        if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
          param_15 = *(uint **)(puVar22 + 0x28);
          param_16 = *(ulong *)(puVar22 + 0x2a);
                    /* try { // try from 0041e908 to 0041e92b has its CatchHandler @ 0041f05c */
          param_14 = 0x13;
          param_11 = "{} Skipped writing json for uuid: {}";
          param_13 = "generateJsonObjects";
          auVar32._8_8_ = "{} Skipped writing json for uuid: {}";
          auVar32._0_8_ = 5;
          auVar36._8_8_ = "generateJsonObjects";
          auVar36._0_8_ = 0x24;
          param_12 = 0x24;
          uVar15 = FUN_00334164(this_00,auVar32,auVar36,0x13,param_15,param_16,
                                in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,lVar38,puVar14,
                                (uint)pcVar19,(long ****)pSVar39,
                                (undefined1 (*) [16])in_stack_ffffffffffffff40,
                                in_stack_ffffffffffffff48,
                                CONCAT44(in_stack_ffffffffffffff54,in_stack_ffffffffffffff50),
                                in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
          auVar34._8_8_ = extraout_x1_05;
          auVar34._0_8_ = uVar15;
          uVar26 = extraout_s0_05;
          uVar28 = extraout_var_05;
          uVar15 = extraout_var_18;
        }
      }
      else {
        if ((undefined8 *)param_10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc(auVar34._0_8_,uVar16,param_11,param_12,param_13,param_14,param_15,param_16);
        }
        if (*(int *)(param_10 + 0x10) == 7) {
          plVar7 = (long *)FUN_002fb360(param_10);
                    /* try { // try from 0041e7e8 to 0041e8bb has its CatchHandler @ 0041f070 */
          lVar20 = __strlen_chk(&DAT_00232a58,1);
          puVar8 = (undefined1 *)malloc(lVar20 + 1);
          *plVar7 = (long)puVar8;
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = 0;
            *(undefined1 *)(*plVar7 + lVar20) = 0;
          }
          FUN_002ff0c4(plVar7,0);
          *(undefined4 *)(plVar7 + 2) = 7;
          plVar9 = (long *)FUN_002fb360((long)plVar7);
          lVar20 = __strlen_chk("version",8);
          puVar10 = (undefined8 *)malloc(lVar20 + 1);
          *plVar9 = (long)puVar10;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x6e6f6973726576;
            *(undefined1 *)(*plVar9 + lVar20) = 0;
          }
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 3;
          plVar9[1] = 6;
          if ((int)plVar7[2] == 7) {
            plVar9 = (long *)FUN_002fb360((long)plVar7);
            lVar20 = __strlen_chk("ovrUuid",8);
            puVar10 = (undefined8 *)malloc(lVar20 + 1);
            uVar21 = 0;
            *plVar9 = (long)puVar10;
            uVar16 = extraout_x1_04;
            uVar26 = extraout_s0_04;
            uVar28 = extraout_var_04;
            uVar15 = extraout_var_17;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x6469755572766f;
              *(undefined1 *)(*plVar9 + lVar20) = 0;
            }
          }
          else {
            uVar21 = 0;
            plVar9 = (long *)0x0;
            uVar16 = extraout_x1_03;
            uVar26 = extraout_s0_03;
            uVar28 = extraout_var_03;
            uVar15 = extraout_var_16;
          }
        }
        else {
          plVar7 = (long *)0x0;
          plVar9 = (long *)0x0;
          uVar21 = 1;
        }
                    /* try { // try from 0041e94c to 0041e953 has its CatchHandler @ 0041f06c */
        auVar2._4_4_ = uVar28;
        auVar2._0_4_ = uVar26;
        auVar2._8_8_ = uVar15;
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffff58,auVar2,uVar29,param_3,param_4,param_5,param_6,
                     param_7,param_8,(long)(puVar22 + 0x28),uVar16,param_11,param_12,param_13,
                     param_14,param_15,param_16);
        pcVar12 = pcVar19;
        if ((in_stack_ffffffffffffff58 & 1) != 0) {
          pcVar12 = in_stack_ffffffffffffff68;
        }
        param_10 = (long)puVar14;
        if (plVar9 != (long *)0x0) {
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 6;
          sVar11 = strlen(pcVar12);
          __dest = (char *)malloc((long)((int)sVar11 + 1));
          plVar9[1] = (long)__dest;
          strcpy(__dest,pcVar12);
          param_10 = (long)puVar14;
        }
        if ((in_stack_ffffffffffffff58 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff68);
        }
        if ((uVar21 == 0) && ((int)plVar7[2] == 7)) {
          plVar9 = (long *)FUN_002fb360((long)plVar7);
                    /* try { // try from 0041e9cc to 0041ebcf has its CatchHandler @ 0041f070 */
          lVar20 = __strlen_chk("guardianId",0xb);
          pcVar12 = (char *)malloc(lVar20 + 1);
          *plVar9 = (long)pcVar12;
          uVar15 = s_guardianId_00224516._0_8_;
          if (pcVar12 != (char *)0x0) {
            pcVar12[7] = 'n';
            pcVar12[8] = 'I';
            pcVar12[9] = 'd';
            pcVar12[10] = '\0';
            *(undefined8 *)pcVar12 = uVar15;
            *(undefined1 *)(*plVar9 + lVar20) = 0;
          }
          uVar17 = *puVar22;
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 4;
          plVar9[1] = (ulong)uVar17;
          if ((int)plVar7[2] == 7) {
            plVar9 = (long *)FUN_002fb360((long)plVar7);
            lVar20 = __strlen_chk("width",6);
            puVar13 = (undefined4 *)malloc(lVar20 + 1);
            *plVar9 = (long)puVar13;
            if (puVar13 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar13 + 1) = 0x68;
              *puVar13 = 0x74646977;
              *(undefined1 *)(*plVar9 + lVar20) = 0;
            }
            fVar27 = (float)puVar22[2];
            FUN_002ff0c4(plVar9,0);
            *(undefined4 *)(plVar9 + 2) = 5;
            plVar9[1] = (long)(double)(fVar27 * fVar6);
            if ((int)plVar7[2] == 7) {
              plVar9 = (long *)FUN_002fb360((long)plVar7);
              lVar20 = __strlen_chk("height",7);
              puVar13 = (undefined4 *)malloc(lVar20 + 1);
              *plVar9 = (long)puVar13;
              if (puVar13 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar13 + 3) = 0x746867;
                *puVar13 = 0x67696568;
                *(undefined1 *)(*plVar9 + lVar20) = 0;
              }
              fVar27 = (float)puVar22[3];
              FUN_002ff0c4(plVar9,0);
              *(undefined4 *)(plVar9 + 2) = 5;
              plVar9[1] = (long)(double)(fVar27 * fVar6);
              if ((int)plVar7[2] == 7) {
                plVar9 = (long *)FUN_002fb360((long)plVar7);
                lVar20 = __strlen_chk("depth",6);
                puVar13 = (undefined4 *)malloc(lVar20 + 1);
                *plVar9 = (long)puVar13;
                if (puVar13 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar13 + 1) = 0x68;
                  *puVar13 = 0x74706564;
                  *(undefined1 *)(*plVar9 + lVar20) = 0;
                }
                fVar27 = (float)puVar22[4];
                FUN_002ff0c4(plVar9,0);
                *(undefined4 *)(plVar9 + 2) = 5;
                plVar9[1] = (long)(double)(fVar27 * fVar6);
                if ((int)plVar7[2] == 7) {
                  plVar9 = (long *)FUN_002fb360((long)plVar7);
                  lVar20 = __strlen_chk("stageActive",0xc);
                  pcVar12 = (char *)malloc(lVar20 + 1);
                  *plVar9 = (long)pcVar12;
                  uVar15 = s_stageActive_0021fcc3._0_8_;
                  if (pcVar12 != (char *)0x0) {
                    pcVar12[8] = 'i';
                    pcVar12[9] = 'v';
                    pcVar12[10] = 'e';
                    pcVar12[0xb] = '\0';
                    *(undefined8 *)pcVar12 = uVar15;
                    *(undefined1 *)(*plVar9 + lVar20) = 0;
                  }
                  cVar1 = *(char *)((long)puVar22 + 0x91);
                  FUN_002ff0c4(plVar9,0);
                  *(undefined4 *)(plVar9 + 2) = 2;
                  pcVar12 = "IsContextPriorityExtensionPresent: false";
                  if (cVar1 != '\0') {
                    pcVar12 = "IsContextPriorityExtensionPresent: true";
                  }
                  plVar9[1] = (long)(pcVar12 + 0x23);
                }
              }
            }
          }
        }
        uVar17 = puVar22[0x4e];
        if ((-1 < (int)uVar17) &&
           (lVar20 = *(long *)(puVar22 + 0x42),
           (int)uVar17 < (int)((ulong)(*(long *)(puVar22 + 0x44) - lVar20) >> 3) * -0x55555555)) {
          if ((uVar21 == 0) && ((int)plVar7[2] == 7)) {
            plVar9 = (long *)FUN_002fb360((long)plVar7);
                    /* try { // try from 0041ec8c to 0041ec9b has its CatchHandler @ 0041f054 */
            lVar20 = __strlen_chk("meshData",9);
            pcVar12 = (char *)malloc(lVar20 + 1);
            *plVar9 = (long)pcVar12;
            uVar15 = s_meshData_00225583._0_8_;
            if (pcVar12 != (char *)0x0) {
              pcVar12[8] = '\0';
              *(undefined8 *)pcVar12 = uVar15;
              *(undefined1 *)(*plVar9 + lVar20) = 0;
            }
            FUN_002ff0c4(plVar9,0);
            *(undefined4 *)(plVar9 + 2) = 8;
            uVar17 = puVar22[0x4e];
            lVar20 = *(long *)(puVar22 + 0x42);
            bVar5 = false;
          }
          else {
            plVar9 = (long *)0x0;
            bVar5 = true;
          }
          plVar23 = (long *)(lVar20 + (long)(int)uVar17 * 0x18);
          if (0 < (int)((ulong)(plVar23[1] - *plVar23) >> 2) * -0x55555555) {
            lVar24 = 0;
            lVar20 = 0;
            do {
              if ((!bVar5) && ((int)plVar9[2] == 8)) {
                puVar14 = (undefined8 *)FUN_002fb360((long)plVar9);
                if (puVar14 != (undefined8 *)0x0) {
                  fVar27 = *(float *)(*plVar23 + lVar24);
                  FUN_002ff0c4(puVar14,0);
                  *(undefined4 *)(puVar14 + 2) = 5;
                  puVar14[1] = (double)fVar27;
                }
                if ((int)plVar9[2] == 8) {
                  puVar14 = (undefined8 *)FUN_002fb360((long)plVar9);
                  if (puVar14 != (undefined8 *)0x0) {
                    fVar27 = *(float *)(*plVar23 + lVar24 + 4);
                    FUN_002ff0c4(puVar14,0);
                    *(undefined4 *)(puVar14 + 2) = 5;
                    puVar14[1] = (double)fVar27;
                  }
                  if (((int)plVar9[2] == 8) &&
                     (puVar14 = (undefined8 *)FUN_002fb360((long)plVar9),
                     puVar14 != (undefined8 *)0x0)) {
                    fVar27 = *(float *)(*plVar23 + lVar24 + 8);
                    FUN_002ff0c4(puVar14,0);
                    *(undefined4 *)(puVar14 + 2) = 5;
                    puVar14[1] = (double)fVar27;
                  }
                }
              }
              lVar20 = lVar20 + 1;
              lVar24 = lVar24 + 0xc;
            } while (lVar20 < (int)((ulong)(plVar23[1] - *plVar23) >> 2) * -0x55555555);
          }
        }
        in_stack_ffffffffffffff40 = this_02;
        in_stack_ffffffffffffff48 = this_01;
                    /* try { // try from 0041ee20 to 0041ee9f has its CatchHandler @ 0041f070 */
        JSONUtils::WriteGuardianObbToJson((long)plVar7,"gobb",(float *)(puVar22 + 8));
        in_stack_ffffffffffffff54 = uVar21;
        JSONUtils::WriteOrientexBox2dToJson((long)plVar7,(float *)(puVar22 + 0x12),"guardianOBB");
        JSONUtils::WriteOrientexBox2dToJson
                  ((long)plVar7,(float *)(puVar22 + 0x1b),"guardianOBBLocal");
        param_11 = (char *)(puVar22 + 5);
        JSONUtils::WriteVector3fToJson((long)plVar7,"stationaryLocationLocal",(float *)param_11);
        if (((uVar21 & 1) == 0) && ((int)plVar7[2] == 7)) {
          plVar7 = (long *)FUN_002fb360((long)plVar7);
          lVar20 = __strlen_chk("guardianTimestamp",0x12);
          pcVar12 = (char *)malloc(lVar20 + 1);
          *plVar7 = (long)pcVar12;
          uVar16 = s_guardianTimestamp_0021af67._8_8_;
          uVar15 = s_guardianTimestamp_0021af67._0_8_;
          if (pcVar12 != (char *)0x0) {
            pcVar12[0x10] = 'p';
            pcVar12[0x11] = '\0';
            *(undefined8 *)(pcVar12 + 8) = uVar16;
            *(undefined8 *)pcVar12 = uVar15;
            *(undefined1 *)(*plVar7 + lVar20) = 0;
          }
          uVar21 = puVar22[1];
          FUN_002ff0c4(plVar7,0);
          *(undefined4 *)(plVar7 + 2) = 4;
          plVar7[1] = (ulong)uVar21;
        }
        this_00 = PTR_channel_00523258;
        if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
          param_15 = *(uint **)(puVar22 + 0x28);
          param_16 = *(ulong *)(puVar22 + 0x2a);
                    /* try { // try from 0041ef0c to 0041ef2f has its CatchHandler @ 0041f060 */
          param_14 = 0x13;
          param_11 = "{} Wrote guardianData for uuid: {}";
          param_13 = "generateJsonObjects";
          auVar33._8_8_ = "{} Wrote guardianData for uuid: {}";
          auVar33._0_8_ = 5;
          auVar37._8_8_ = "generateJsonObjects";
          auVar37._0_8_ = 0x22;
          param_12 = 0x22;
          FUN_00334164(PTR_channel_00523258,auVar33,auVar37,0x13,param_15,param_16,
                       in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,lVar38,
                       (undefined8 *)param_10,(uint)pcVar19,(long ****)pSVar39,
                       (undefined1 (*) [16])in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                       CONCAT44(in_stack_ffffffffffffff54,in_stack_ffffffffffffff50),
                       in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
        }
                    /* try { // try from 0041ef34 to 0041ef37 has its CatchHandler @ 0041f068 */
        auVar34 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar25 + 0x10));
        uVar26 = extraout_s0_06;
        uVar28 = extraout_var_06;
        uVar15 = extraout_var_19;
        puVar14 = (undefined8 *)param_10;
        if (auVar34 != *(undefined1 (*) [16])(puVar22 + 0x28)) {
                    /* try { // try from 0041f018 to 0041f033 has its CatchHandler @ 0041f078 */
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    ((CheckFormatter<> *)"guardianData->anchorUuid == anchor->getUuid()",
                     (undefined1 (*) [16])&stack0xffffffffffffff58,(long ****)&DAT_00232a58,
                     (undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16);
          uVar26 = extraout_s0_11;
          uVar28 = extraout_var_11;
          uVar15 = extraout_var_24;
LAB_0041f034:
                    /* try { // try from 0041f034 to 0041f04f has its CatchHandler @ 0041f074 */
          auVar3._4_4_ = uVar28;
          auVar3._0_4_ = uVar26;
          auVar3._8_8_ = uVar15;
          auVar4._8_8_ = uVar30;
          auVar4._0_8_ = uVar29;
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (auVar3,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,1,0x218663,
                     (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                     param_16);
        }
      }
      if (this_02 != (__shared_weak_count *)0x0) {
        lVar20 = FUN_005061a0(-1,(long *)(this_02 + 1));
        auVar34._8_8_ = extraout_x1_06;
        auVar34._0_8_ = lVar20;
        uVar26 = extraout_s0_07;
        uVar28 = extraout_var_07;
        uVar15 = extraout_var_20;
        if (lVar20 == 0) {
          (*this_02->vftablePtr->__cxa_pure_virtual)
                    (this_02,extraout_x1_06,param_11,param_12,param_13,param_14,param_15,param_16);
          uVar15 = std::__ndk1::__shared_weak_count::__release_weak(this_02);
          auVar34._8_8_ = extraout_x1_09;
          auVar34._0_8_ = uVar15;
          uVar26 = extraout_s0_10;
          uVar28 = extraout_var_10;
          uVar15 = extraout_var_23;
        }
      }
      if (this_01 != (__shared_weak_count *)0x0) {
        lVar20 = FUN_005061a0(-1,(long *)(this_01 + 1));
        auVar34._8_8_ = extraout_x1_07;
        auVar34._0_8_ = lVar20;
        uVar26 = extraout_s0_08;
        uVar28 = extraout_var_08;
        uVar15 = extraout_var_21;
        if (lVar20 == 0) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1_07,param_11,param_12,param_13,param_14,param_15,param_16);
          uVar15 = std::__ndk1::__shared_weak_count::__release_weak(this_01);
          auVar34._8_8_ = extraout_x1_08;
          auVar34._0_8_ = uVar15;
          uVar26 = extraout_s0_09;
          uVar28 = extraout_var_09;
          uVar15 = extraout_var_22;
        }
      }
      pSVar25 = *(SpatialAnchorGuardianContainer **)(pSVar25 + 8);
    } while (pSVar25 != pSVar39);
  }
  if (*(long *)(lVar38 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041f0dc  OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,long param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,uint *param_15,ulong param_16)

{
  generateJsonObjects(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0041bd9c  OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian
          (SpatialAnchorGuardianContainer *this,long param_1)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x8;
  *in_x8 = (this->data).offset_0x0;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041bdc8  OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian
          (SpatialAnchorGuardianContainer *param_1,SpatialAnchorGuardianContainer *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  param_1->vftablePtr =
       *(SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer **)(this + 8);
  (param_1->data).offset_0x0 = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041d9d0  OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid  size=4

/* WARNING: Removing unreachable block (ram,0x00414304) */
/* WARNING: Removing unreachable block (ram,0x00414314) */
/* OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid
          (SpatialAnchorGuardianContainer *this,long *param_1_00,long *param_2,Guardian *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *in_x8;
  long lVar3;
  __shared_weak_count *this_00;
  long lStack_48;
  long lStack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->getPersistentAnchorByUuid)(this,param_1_00,(long)param_2,param_3);
  if (*in_x8 == 0) {
    (*this->vftablePtr->getTransientAnchorByUuid)(this,param_1_00,(long)param_2,param_3);
    this_00 = (__shared_weak_count *)in_x8[1];
    *in_x8 = lStack_48;
    in_x8[1] = lStack_40;
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1,param_2,param_3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7c4  OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid
          (SpatialAnchorGuardianContainer *param_1_00,SpatialAnchorGuardianContainer *this,
          long *param_3)

{
  long *in_x2;
  undefined8 in_x3;
  
  SpatialAnchorContainer::getAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_3,in_x2,in_x3);
  return;
}


// ==== 0041df00  OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian  size=680

/* OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
          (SpatialAnchorGuardianContainer *this,long *param_1_00,undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],ulong param_5,undefined8 param_6,
          undefined1 param_7 [16],undefined8 param_8,undefined8 param_9,long param_10,
          undefined8 *param_11,uint param_12,undefined8 param_13,undefined *param_14,
          undefined8 param_15,ulong param_16,undefined8 param_17)

{
  undefined8 *puVar1;
  __shared_weak_count *this_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  float fVar12;
  long *in_x8;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 *puVar13;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  ulong unaff_x27;
  __shared_weak_count *this_01;
  undefined8 unaff_x28;
  undefined1 *puVar14;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar15;
  float fVar16;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar17;
  float fVar18;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 in_register_00005008;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar19;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float in_s1;
  float fVar20;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  ulong in_d3;
  long in_d4;
  float in_s5;
  undefined4 in_register_000050a4;
  undefined8 in_d6;
  undefined8 in_d7;
  long ****unaff_d8;
  undefined8 unaff_d9;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_stack_ffffffffffffff70;
  undefined7 in_stack_ffffffffffffff71;
  undefined1 in_stack_ffffffffffffff78;
  undefined7 in_stack_ffffffffffffff79;
  undefined1 in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  undefined8 *in_stack_ffffffffffffff88;
  char *pcVar10;
  char *pcVar11;
  
  pcVar10 = (char *)param_2._0_8_;
  pcVar11 = (char *)param_3._0_8_;
  if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
    param_4._8_8_ = (this->data).offset_0x0;
    param_4._0_8_ = ZEXT48((uint)param_2._0_8_ & 1);
    pcVar10 = "{} {} active: {}";
    pcVar11 = "getClosestGuardian";
    param_3._8_8_ = 0x12;
    auVar21._8_8_ = "{} {} active: {}";
    auVar21._0_8_ = 5;
    auVar23._8_8_ = "getClosestGuardian";
    auVar23._0_8_ = 0x10;
    param_2._8_8_ = 0x10;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
              (PTR_channel_00523258,auVar21,auVar23,0x12,param_4._0_8_,param_4._8_8_,
               CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),
               CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
               CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),
               in_stack_ffffffffffffff88,(uint)unaff_d9,unaff_d8,unaff_x29,unaff_x30,unaff_x28,
               unaff_x27,unaff_x26);
    in_s0 = extraout_s0;
    in_register_00005004 = extraout_var;
    in_register_00005008 = extraout_var_08;
  }
  auVar25._8_8_ = param_4._8_8_;
  auVar25._0_8_ = param_4._0_8_;
  *in_x8 = 0;
  in_x8[1] = 0;
  puVar14 = (undefined1 *)(this->data).offset_0x8;
  if ((SpatialAnchorContainer_data *)puVar14 != &this->data) {
    fVar12 = 3.4028235e+38;
    do {
      if (*(SpatialAnchor **)(puVar14 + 0x10) == (SpatialAnchor *)0x0) {
        auVar2._4_4_ = in_register_00005004;
        auVar2._0_4_ = in_s0;
        auVar2._8_8_ = in_register_00005008;
        auVar5._4_4_ = in_register_00005024;
        auVar5._0_4_ = in_s1;
        auVar5._8_8_ = in_register_00005028;
                    /* try { // try from 0041e170 to 0041e18b has its CatchHandler @ 0041e1e8 */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  (auVar2,auVar5,CONCAT44(in_register_00005044,in_s2),in_d3,in_d4,
                   CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,1,0x2185c6,
                   (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,pcVar11,param_3._8_8_,
                   auVar25._0_8_,auVar25._8_8_);
      }
                    /* try { // try from 0041dfa0 to 0041dfa3 has its CatchHandler @ 0041e1b0 */
      bVar8 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(puVar14 + 0x10));
      puVar1 = *(undefined8 **)(*(long *)(puVar14 + 0x10) + 0x30);
      this_00 = *(__shared_weak_count **)(*(long *)(puVar14 + 0x10) + 0x38);
      uVar15 = extraout_s0_00;
      uVar17 = extraout_var_00;
      uVar19 = extraout_var_09;
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
        uVar15 = extraout_s0_01;
        uVar17 = extraout_var_01;
        uVar19 = extraout_var_10;
      }
      if (puVar1 == (undefined8 *)0x0) {
        auVar3._4_4_ = uVar17;
        auVar3._0_4_ = uVar15;
        auVar3._8_8_ = uVar19;
        auVar6._4_4_ = in_register_00005024;
        auVar6._0_4_ = in_s1;
        auVar6._8_8_ = in_register_00005028;
                    /* try { // try from 0041e18c to 0041e1a7 has its CatchHandler @ 0041e1b4 */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  (auVar3,auVar6,CONCAT44(in_register_00005044,in_s2),in_d3,in_d4,
                   CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,1,0x2185ed,
                   (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,pcVar11,param_3._8_8_,
                   auVar25._0_8_,auVar25._8_8_);
      }
      puVar13 = (undefined8 *)(this->data).offset_0x0;
      if (*(char *)((long)puVar1 + 0x91) == '\0') {
        auVar4._4_4_ = uVar17;
        auVar4._0_4_ = uVar15;
        auVar4._8_8_ = uVar19;
        auVar7._4_4_ = in_register_00005024;
        auVar7._0_4_ = in_s1;
        auVar7._8_8_ = in_register_00005028;
                    /* try { // try from 0041dff4 to 0041dff7 has its CatchHandler @ 0041e1a8 */
        FUN_002d1ec8(auVar4,auVar7,in_s2,(int)in_d3,(float *)((long)puVar1 + 0xcc),
                     (undefined8 *)((long)puVar1 + 0x14));
        in_d3 = *(ulong *)((long)puVar1 + 0xdc);
        in_d4 = *param_1_00;
        in_s5 = *(float *)(param_1_00 + 1);
        in_register_000050a4 = 0;
        fVar16 = (extraout_s0_02 + (float)in_d3) - (float)in_d4;
        fVar18 = (in_s1 + (float)(in_d3 >> 0x20)) - (float)((ulong)in_d4 >> 0x20);
        fVar20 = (in_s2 + *(float *)((long)puVar1 + 0xe4)) - in_s5;
      }
      else {
        in_s2 = *(float *)(puVar1 + 7);
        in_register_00005044 = 0;
        in_d3 = (ulong)(uint)*(float *)(param_1_00 + 1);
        fVar16 = (float)puVar1[6] - (float)*param_1_00;
        fVar18 = (float)((ulong)puVar1[6] >> 0x20) - (float)((ulong)*param_1_00 >> 0x20);
        fVar20 = in_s2 - *(float *)(param_1_00 + 1);
      }
      in_s1 = fVar20 * fVar20;
      in_register_00005024 = 0;
      in_register_00005028 = 0;
      in_s0 = fVar16 * fVar16 + fVar18 * fVar18 + in_s1;
      in_register_00005004 = 0;
      in_register_00005008 = 0;
      fVar16 = SQRT(in_s0);
      if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
                    /* try { // try from 0041e04c to 0041e0a3 has its CatchHandler @ 0041e1ac */
        auVar25 = SpatialAnchor::getUuid(*(SpatialAnchor **)(puVar14 + 0x10));
        param_3._8_8_ = 0x12;
        pcVar10 = "{} anchor: {} trackable: {} active: {} dist: {} roomscale: {} guardian: {}";
        pcVar11 = "getClosestGuardian";
        auVar22._8_8_ = "{} anchor: {} trackable: {} active: {} dist: {} roomscale: {} guardian: {}"
        ;
        auVar22._0_8_ = 5;
        auVar24._8_8_ = "getClosestGuardian";
        auVar24._0_8_ = 0x4a;
        param_2._8_8_ = 0x4a;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
                  (PTR_channel_00523258,auVar22,auVar24,0x12,auVar25._0_8_,auVar25._8_8_,
                   CONCAT71(in_stack_ffffffffffffff71,bVar8),
                   CONCAT71(in_stack_ffffffffffffff79,puVar1 == puVar13),
                   CONCAT71(in_stack_ffffffffffffff81,*(undefined1 *)((long)puVar1 + 0x91)),puVar1,
                   (uint)unaff_d9,unaff_d8,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26,
                   (byte)unaff_x25,(byte)unaff_x24,(byte)unaff_x23,unaff_x22);
        in_s0 = extraout_s0_03;
        in_register_00005004 = extraout_var_02;
        in_register_00005008 = extraout_var_11;
      }
      if (((((uint)(puVar1 == puVar13) & (uint)param_2._0_8_) == 0) && (bVar8)) &&
         ((fVar16 < fVar12 || (*in_x8 == 0)))) {
        if (this_00 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_00 + 1));
          in_s0 = extraout_s0_04;
          in_register_00005004 = extraout_var_03;
          in_register_00005008 = extraout_var_12;
        }
        this_01 = (__shared_weak_count *)in_x8[1];
        *in_x8 = (long)puVar1;
        in_x8[1] = (long)this_00;
        fVar12 = fVar16;
        if (this_01 != (__shared_weak_count *)0x0) {
          lVar9 = FUN_005061a0(-1,(long *)(this_01 + 1));
          in_s0 = extraout_s0_05;
          in_register_00005004 = extraout_var_04;
          in_register_00005008 = extraout_var_13;
          if (lVar9 == 0) {
            (*this_01->vftablePtr->__cxa_pure_virtual)
                      (this_01,extraout_x1,pcVar10,param_2._8_8_,pcVar11,param_3._8_8_,auVar25._0_8_
                       ,auVar25._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
            in_s0 = extraout_s0_06;
            in_register_00005004 = extraout_var_05;
            in_register_00005008 = extraout_var_14;
          }
        }
      }
      if (this_00 != (__shared_weak_count *)0x0) {
        lVar9 = FUN_005061a0(-1,(long *)(this_00 + 1));
        in_s0 = extraout_s0_07;
        in_register_00005004 = extraout_var_06;
        in_register_00005008 = extraout_var_15;
        if (lVar9 == 0) {
          (*this_00->vftablePtr->__cxa_pure_virtual)
                    (this_00,extraout_x1_00,pcVar10,param_2._8_8_,pcVar11,param_3._8_8_,
                     auVar25._0_8_,auVar25._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
          in_s0 = extraout_s0_08;
          in_register_00005004 = extraout_var_07;
          in_register_00005008 = extraout_var_16;
        }
      }
      puVar14 = *(undefined1 **)(puVar14 + 8);
    } while ((SpatialAnchorContainer_data *)puVar14 != &this->data);
  }
  return;
}


// ==== 0041e1fc  OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],ulong param_5,undefined8 param_6,
          undefined1 param_7 [16],undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,undefined8 *param_11,uint param_12,
          undefined8 param_13,undefined *param_14,undefined8 param_15,ulong param_16,
          undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined1 in_stack_00000010 [16];
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  long in_stack_00000030;
  undefined8 *in_stack_00000038;
  uint in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined *in_stack_00000050;
  undefined8 in_stack_00000058;
  ulong in_stack_00000060;
  undefined8 in_stack_00000068;
  
  auVar3._4_4_ = 0;
  auVar3._0_4_ = param_12 & 1;
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_17;
  auVar2._0_8_ = param_16;
  auVar3._8_8_ = param_13;
  getClosestGuardian((SpatialAnchorGuardianContainer *)(this + -200),param_11,auVar3,auVar1,auVar2,
                     in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000020,
                     in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
                     in_stack_00000048,in_stack_00000050,in_stack_00000058,in_stack_00000060,
                     in_stack_00000068);
  return;
}


// ==== 0041f3d4  OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString  size=488

/* OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString
          (SpatialAnchorGuardianContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *in_x8;
  long *plVar10;
  undefined8 *puVar11;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar12 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_130 [2];
  void *local_120;
  ulong local_118 [2];
  void *local_108;
  ulong local_100 [2];
  void *local_f0;
  ulong local_e8 [2];
  void *local_d8;
  long *local_d0;
  undefined *puStack_c8;
  long *local_c0;
  undefined *puStack_b8;
  SpatialAnchorContainer_data *local_b0;
  undefined8 uStack_a8;
  SpatialAnchorContainer_data *local_a0;
  undefined *puStack_98;
  long local_58;
  
  puVar6 = PTR_FUN_00523180;
  puVar9 = local_130;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar10 = (long *)(this->data).offset_0x0;
  if (plVar10 == (long *)0x0) {
    auVar12 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_e8,"    nullptr",
                           param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
  else {
    puStack_c8 = PTR_FUN_00523180;
    param_2._0_8_ = &local_d0;
    param_1._8_8_ = 0xf;
    auVar12._8_8_ = in_register_00005028;
    auVar12._0_8_ = in_d1;
    local_d0 = plVar10;
    fmt::v8::vformat(local_e8,in_q0,auVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long ****)0x211933,
                     (undefined1 (*) [16])0x2,(long ****)0xf,(undefined1 (*) [16])param_2._0_8_,
                     param_2._8_8_,param_3,param_4,param_5);
    auVar12 = extraout_q0;
  }
  puVar11 = &(this->data).offset_0x10;
  plVar10 = (long *)*puVar11;
  if (plVar10 == (long *)0x0) {
    auVar12 = FUN_002ca5f0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_100,"    nullptr"
                           ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
  else {
    puStack_c8 = puVar6;
                    /* try { // try from 0041f45c to 0041f48b has its CatchHandler @ 0041f5cc */
    param_2._0_8_ = &local_d0;
    param_1._8_8_ = 0xf;
    auVar2._8_8_ = in_register_00005028;
    auVar2._0_8_ = in_d1;
    local_d0 = plVar10;
    fmt::v8::vformat(local_100,auVar12,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xf,
                     (undefined1 (*) [16])param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    auVar12 = extraout_q0_00;
  }
  puVar7 = &(this->data).offset_0x20;
  if ((long *)*puVar7 == (long *)0x0) {
    auVar12 = FUN_002ca5f0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_118,"    nullptr"
                           ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
  else {
    puStack_c8 = puVar6;
                    /* try { // try from 0041f49c to 0041f4cb has its CatchHandler @ 0041f5c4 */
    auVar3._8_8_ = in_register_00005028;
    auVar3._0_8_ = in_d1;
    local_d0 = (long *)*puVar7;
    fmt::v8::vformat(local_118,auVar12,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xf,
                     (undefined1 (*) [16])&local_d0,param_2._8_8_,param_3,param_4,param_5);
    auVar12 = extraout_q0_01;
  }
  local_d0 = &(this->data).offset_0x18;
  local_b0 = &this->data;
  puStack_c8 = (undefined *)0x0;
  puStack_b8 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
  uStack_a8 = 0;
  puStack_98 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
                    /* try { // try from 0041f4ec to 0041f507 has its CatchHandler @ 0041f5bc */
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  local_c0 = local_d0;
  local_a0 = local_b0;
  fmt::v8::vformat(local_130,auVar12,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long ****)"transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",
                   (undefined1 (*) [16])0x32,(long ****)0xfefe,(undefined1 (*) [16])&local_d0,
                   param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0041f508 to 0041f54b has its CatchHandler @ 0041f5d4 */
  puVar8 = local_118;
  auVar12 = fmt::v8::
            make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
                      (&local_d0,(v8 *)&this->data,(byte *)local_e8,puVar11,(byte *)local_100,puVar7
                       ,(byte *)puVar8,(byte *)local_130);
  auVar5._8_8_ = in_register_00005028;
  auVar5._0_8_ = in_d1;
  fmt::v8::vformat(in_x8,auVar12,auVar5,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long ****)
                   "activeGuardian: {}\n{}\npreviousGuardian: {}\n{}\nlastActiveGuardian: {}\n{}\n{}"
                   ,(undefined1 (*) [16])0x4a,(long ****)0xddfdfdf,(undefined1 (*) [16])&local_d0,
                   puVar7,puVar8,puVar9,param_5);
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f828  OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString
          (SpatialAnchorGuardianContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorGuardianContainer *this,
          undefined8 param_11,undefined8 param_12,undefined1 (*param_13) [16],undefined8 param_14,
          undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined1 (*in_stack_00000030) [16];
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = param_11;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  getDebugDumpString((SpatialAnchorGuardianContainer *)(this + -200),auVar1,auVar2,param_15,param_16
                     ,param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                     in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                     in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 0041bb44  OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData  size=312

/* OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData
          (SpatialAnchorGuardianContainer *this,long param_1,int param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar4;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *in_x8;
  long *local_58;
  __shared_weak_count *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  uVar4 = (ulong)(uint)param_2;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithGuardianId(&local_48,(int)param_1,(long)&this->data);
  if (local_48 == (long *)0x0) {
                    /* try { // try from 0041bb8c to 0041bb97 has its CatchHandler @ 0041bc7c */
    getAnchorWithGuardianId(&local_58,(int)param_1,(long)&(this->data).offset_0x18);
    p_Var2 = local_40;
    local_40 = local_50;
    local_48 = local_58;
    local_58 = (long *)0x0;
    local_50 = (__shared_weak_count *)0x0;
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar3 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1,uVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    p_Var2 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar3 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_00,uVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    if (local_48 == (long *)0x0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0041bc1c;
    }
  }
                    /* try { // try from 0041bc14 to 0041bc1b has its CatchHandler @ 0041bc80 */
  (**(code **)(*local_48 + 0x28))();
LAB_0041bc1c:
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_01,uVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041bcbc  OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData(unsigned int)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData
          (SpatialAnchorGuardianContainer *param_1_00,SpatialAnchorGuardianContainer *this,
          int param_3)

{
  int in_w2;
  
  getGuardianData((SpatialAnchorGuardianContainer *)(this + -200),(ulong)(uint)param_3,in_w2);
  return;
}


// ==== 0041be4c  OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian
          (SpatialAnchorGuardianContainer *this,long param_1)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x28;
  *in_x8 = (this->data).offset_0x20;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041be78  OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian
          (SpatialAnchorGuardianContainer *param_1,SpatialAnchorGuardianContainer *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x30);
  param_1->vftablePtr =
       *(SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer **)(this + 0x28);
  (param_1->data).offset_0x0 = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041f390  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor
          (SpatialAnchorGuardianContainer *this,long param_1)

{
  long lVar1;
  undefined8 *in_x8;
  long lVar2;
  
  if ((this->data).offset_0x10 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar2 = (this->data).offset_0x8;
    lVar1 = *(long *)(lVar2 + 0x18);
    *in_x8 = *(undefined8 *)(lVar2 + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,(long *)(lVar1 + 8));
    }
  }
  return;
}


// ==== 0041f740  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor
          (SpatialAnchorGuardianContainer *param_1,SpatialAnchorGuardianContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentAnchor((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 0041f3ac  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor
          (SpatialAnchorGuardianContainer *this,long param_1)

{
  long lVar1;
  undefined8 *in_x8;
  long lVar2;
  
  if ((this->data).offset_0x28 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar2 = (this->data).offset_0x20;
    lVar1 = *(long *)(lVar2 + 0x18);
    *in_x8 = *(undefined8 *)(lVar2 + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,(long *)(lVar1 + 8));
    }
  }
  return;
}


// ==== 0041f7dc  OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor
          (SpatialAnchorGuardianContainer *param_1,SpatialAnchorGuardianContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentTransientAnchor
            ((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 0041f394  OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors(SpatialAnchorGuardianContainer *this)

{
  return *(int *)&(this->data).offset_0x28 + *(int *)&(this->data).offset_0x10;
}


// ==== 0041f748  OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors(SpatialAnchorGuardianContainer *this)

{
  return *(int *)((long)&this[-1].data.offset_0x64 + 4) + *(int *)&this[-1].data.offset_0x50;
}


// ==== 0041f3a4  OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&this->data);
  return;
}


// ==== 0041f7cc  OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *param_1_00,SpatialAnchorGuardianContainer *this,
          Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getPersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 0041bdf4  OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian
          (SpatialAnchorGuardianContainer *this,long param_1)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x18;
  *in_x8 = (this->data).offset_0x10;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041be20  OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian
          (SpatialAnchorGuardianContainer *param_1,SpatialAnchorGuardianContainer *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x20);
  param_1->vftablePtr =
       *(SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer **)(this + 0x18);
  (param_1->data).offset_0x0 = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0041f3a8  OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&(this->data).offset_0x18);
  return;
}


// ==== 0041f7d4  OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *param_1_00,SpatialAnchorGuardianContainer *this,
          Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 0041f620  OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings
          (SpatialAnchorGuardianContainer *this,long *param_1)

{
  LogStreamBuf_vftable *pLVar1;
  SpatialAnchorContainer_data *pSVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  bool bVar7;
  long *plVar8;
  long *plVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar10;
  ulong in_x2;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar11
  ;
  undefined1 *puVar12;
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  long lVar15;
  long *plVar16;
  basic_ios<char,std::__ndk1::char_traits<char>> *pbVar17;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffe50;
  undefined7 in_stack_fffffffffffffe51;
  ulong in_stack_fffffffffffffe58;
  void *in_stack_fffffffffffffe60;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffe68;
  undefined8 in_stack_fffffffffffffe70;
  long *in_stack_fffffffffffffe78;
  undefined1 auStack_180 [256];
  undefined1 auStack_80 [16];
  long lStack_70;
  
  lVar15 = tpidr_el0;
  lStack_70 = *(long *)(lVar15 + 0x28);
  if (0 < *(int *)&(this->data).offset_0x28) {
    auVar13 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong *)&stack0xfffffffffffffe68,"transient:",in_x2,in_x3,in_x4,in_x5,
                           in_x6,in_x7);
    in_q0 = FUN_002cfaa0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1,
                         (undefined8 *)&stack0xfffffffffffffe68,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7)
    ;
    if (((ulong)in_stack_fffffffffffffe68 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffe78);
      in_q0 = extraout_q0;
    }
    puVar12 = (undefined1 *)(this->data).offset_0x20;
    plVar16 = &(this->data).offset_0x18;
    if ((long *)puVar12 != plVar16) {
      uVar5 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
      plVar9 = *(long **)(PTR_VTT_00522f08 + 0x48);
      pbVar17 = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_180 + 0x68);
      pbVar11 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  **)PTR_VTT_00522f08;
      pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
      do {
        auVar13._8_8_ = in_x2;
        auVar13._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)&stack0xfffffffffffffe68,auVar13,in_x3,in_x4,in_x5,in_x6,in_x7,lVar15,this,
                   plVar9,(int)pbVar17,CONCAT71(in_stack_fffffffffffffe51,in_stack_fffffffffffffe50)
                   ,in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                   in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
        bVar7 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(puVar12 + 0x10));
        pcVar4 = "trackable";
        if (!bVar7) {
          pcVar4 = "NOT trackable";
        }
        lVar3 = 9;
        if (!bVar7) {
          lVar3 = 0xd;
        }
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (long *)&stack0xfffffffffffffe78,(long)pcVar4,lVar3,in_x3,in_x4,in_x5,
                            in_x6,in_x7);
        uVar10 = 2;
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar8,0x2313fb
                            ,2,in_x3,in_x4,in_x5,in_x6,in_x7);
        auStack_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(puVar12 + 0x10));
        auVar13 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xfffffffffffffe50,extraout_q0_02,in_d1,in_d2,in_d3,in_d4,
                               in_d5,in_d6,in_d7,(long)auStack_80,auStack_80._8_8_,uVar10,in_x3,
                               in_x4,in_x5,in_x6,in_x7);
        in_x2 = (ulong)((byte)in_stack_fffffffffffffe50 >> 1);
        pvVar6 = (void *)((ulong)&stack0xfffffffffffffe50 | 1);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          in_x2 = in_stack_fffffffffffffe58;
          pvVar6 = in_stack_fffffffffffffe60;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar8,(long)pvVar6,in_x2,in_x3
                   ,in_x4,in_x5,in_x6,in_x7);
        uVar10 = extraout_x1;
        auVar13 = extraout_q0_03;
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
          uVar10 = extraout_x1_00;
          auVar13 = extraout_q0_04;
        }
        auVar13 = std::__ndk1::
                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::str((ulong *)&stack0xfffffffffffffe50,auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,
                        in_d6,in_d7,(long)auStack_180,uVar10,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        FUN_002cfaa0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1,
                     (undefined8 *)&stack0xfffffffffffffe50,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
        }
        in_stack_fffffffffffffe68 = pbVar11;
        *(undefined8 *)(&stack0xfffffffffffffe68 + (long)pbVar11[-2].vfunction2) = uVar5;
        in_stack_fffffffffffffe78 = plVar9;
        auStack_180._0_8_ = pLVar1;
        if ((auStack_180[0x40] & 1) != 0) {
          operator_delete((void *)auStack_180._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(pbVar17);
        puVar12 = *(undefined1 **)(puVar12 + 8);
        in_q0 = extraout_q0_05;
      } while ((long *)puVar12 != plVar16);
    }
  }
  if (0 < *(int *)&(this->data).offset_0x10) {
    auVar13 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong *)&stack0xfffffffffffffe68,"persistent:",in_x2,in_x3,in_x4,in_x5,
                           in_x6,in_x7);
    FUN_002cfaa0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1,
                 (undefined8 *)&stack0xfffffffffffffe68,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    if (((ulong)in_stack_fffffffffffffe68 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffe78);
    }
    puVar12 = (undefined1 *)(this->data).offset_0x8;
    pSVar2 = &this->data;
    if ((SpatialAnchorContainer_data *)puVar12 != pSVar2) {
      uVar5 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
      plVar16 = *(long **)(PTR_VTT_00522f08 + 0x48);
      pbVar17 = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_180 + 0x68);
      pbVar11 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  **)PTR_VTT_00522f08;
      pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
      do {
        auVar14._8_8_ = in_x2;
        auVar14._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)&stack0xfffffffffffffe68,auVar14,in_x3,in_x4,in_x5,in_x6,in_x7,lVar15,this,
                   plVar16,(int)pbVar17,
                   CONCAT71(in_stack_fffffffffffffe51,in_stack_fffffffffffffe50),
                   in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                   in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
        bVar7 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(puVar12 + 0x10));
        pcVar4 = "trackable";
        if (!bVar7) {
          pcVar4 = "NOT trackable";
        }
        lVar3 = 9;
        if (!bVar7) {
          lVar3 = 0xd;
        }
        plVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (long *)&stack0xfffffffffffffe78,(long)pcVar4,lVar3,in_x3,in_x4,in_x5,
                            in_x6,in_x7);
        uVar10 = 2;
        plVar9 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_07,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar9,0x2313fb
                            ,2,in_x3,in_x4,in_x5,in_x6,in_x7);
        auStack_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(puVar12 + 0x10));
        auVar13 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xfffffffffffffe50,extraout_q0_08,in_d1,in_d2,in_d3,in_d4,
                               in_d5,in_d6,in_d7,(long)auStack_80,auStack_80._8_8_,uVar10,in_x3,
                               in_x4,in_x5,in_x6,in_x7);
        in_x2 = (ulong)((byte)in_stack_fffffffffffffe50 >> 1);
        pvVar6 = (void *)((ulong)&stack0xfffffffffffffe50 | 1);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          in_x2 = in_stack_fffffffffffffe58;
          pvVar6 = in_stack_fffffffffffffe60;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar9,(long)pvVar6,in_x2,in_x3
                   ,in_x4,in_x5,in_x6,in_x7);
        uVar10 = extraout_x1_01;
        auVar13 = extraout_q0_09;
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
          uVar10 = extraout_x1_02;
          auVar13 = extraout_q0_10;
        }
        auVar13 = std::__ndk1::
                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::str((ulong *)&stack0xfffffffffffffe50,auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,
                        in_d6,in_d7,(long)auStack_180,uVar10,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        FUN_002cfaa0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1,
                     (undefined8 *)&stack0xfffffffffffffe50,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
        }
        in_stack_fffffffffffffe68 = pbVar11;
        *(undefined8 *)(&stack0xfffffffffffffe68 + (long)pbVar11[-2].vfunction2) = uVar5;
        in_stack_fffffffffffffe78 = plVar16;
        auStack_180._0_8_ = pLVar1;
        if ((auStack_180[0x40] & 1) != 0) {
          operator_delete((void *)auStack_180._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(pbVar17);
        puVar12 = *(undefined1 **)(puVar12 + 8);
      } while ((SpatialAnchorContainer_data *)puVar12 != pSVar2);
    }
  }
  if (*(long *)(lVar15 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041f830  OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,long *param_10,ulong param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer::getVRLogStrings
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0041f3c0  OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent
          (SpatialAnchorGuardianContainer *this,undefined8 param_2_00,int *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char *in_x3;
  size_t in_x5;
  void *in_x6;
  ulong in_x7;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = *param_2;
  if (uVar1 == 0x3b9d5274) {
    SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent
              (in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorContainer *)this,
               (long)param_2);
    return;
  }
  if (uVar1 == 0x3b9bf730) {
    SpatialAnchorContainer::handleSceneApiSpaceEraseEvent
              (in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorContainer *)this,
               (long)param_2);
    return;
  }
  if (uVar1 == 0x3b9bf72f) {
    auVar2._8_8_ = in_register_00005048;
    auVar2._0_8_ = in_d2;
    SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
              (in_q0,in_q1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorContainer *)this,
               param_2_00,(ulong)param_2,in_x3,(char *)(ulong)uVar1,in_x5,in_x6,in_x7);
    return;
  }
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              (in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (LogFormatter<XrStructureType> *)PTR_channel_005231c0,5,(long ****)"Ignore event: {}"
               ,(undefined1 (*) [16])0x10,uVar1,in_x5,in_x6,in_x7);
    return;
  }
  return;
}


// ==== 0041f804  OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,uint *param_11
          ,char *param_12,undefined8 param_13,size_t param_14,void *param_15,ulong param_16)

{
  SpatialAnchorContainer::handleXrEvent
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0041ba20  OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId  size=224

/* OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId(unsigned int) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId
          (SpatialAnchorGuardianContainer *this,int param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithGuardianId(&local_48,param_1,(long)&this->data);
                    /* try { // try from 0041ba5c to 0041ba67 has its CatchHandler @ 0041bb00 */
  getAnchorWithGuardianId(&local_58,param_1,(long)&(this->data).offset_0x18);
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar2 == 0)) {
    (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
              (p_Stack_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48 != 0 || local_58 != 0);
}


// ==== 0041bb3c  OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId(unsigned int)
   const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId
          (SpatialAnchorGuardianContainer *this,int param_1)

{
  hasGuardianId((SpatialAnchorGuardianContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041f3b8  OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid
          (SpatialAnchorGuardianContainer *this,long *param_2_00,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 extraout_x1;
  long *plVar4;
  long *plVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  long *plStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  plVar4 = param_2;
  plVar5 = param_3;
  (*this->vftablePtr->getAnchorByUuid)(this,param_2_00,param_2,param_3);
  if (plStack_48 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plStack_48 + 0x90))(plStack_48,param_2);
    plVar4 = param_3;
  }
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar3 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,plVar4,plVar5,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7f4  OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3)

{
  uint uVar1;
  
  uVar1 = SpatialAnchorContainer::locateSpaceForAnchorUuid
                    ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1,param_2,param_3);
  return uVar1;
}


// ==== 0041f3bc  OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  long *plVar1;
  SpatialAnchor *this_00;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  Guardian *in_x3;
  char *in_x4;
  size_t in_x5;
  void *in_x6;
  ulong in_x7;
  long ****pppplVar6;
  undefined1 *puVar7;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long in_stack_ffffffffffffff70;
  __shared_weak_count *p_Var16;
  __shared_weak_count *in_stack_ffffffffffffff78;
  long *in_stack_ffffffffffffff80;
  __shared_weak_count *in_stack_ffffffffffffff88;
  uint uVar17;
  char *pcVar5;
  
  lVar2 = tpidr_el0;
  pppplVar6 = *(long *****)(lVar2 + 0x28);
  pcVar5 = (char *)param_2;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    in_x6 = *(void **)*param_2;
    in_x7 = *(ulong *)(*param_2 + 8);
    pcVar5 = "{}: anchor: {}";
    in_x4 = "persistAnchor";
    in_x5 = 0xd;
    auVar8._8_8_ = "{}: anchor: {}";
    auVar8._0_8_ = 5;
    auVar15._8_8_ = "persistAnchor";
    auVar15._0_8_ = 0xe;
    in_x3 = (Guardian *)0xe;
    in_q0 = FUN_00334164(PTR_channel_005231c0,auVar8,auVar15,0xd,in_x6,in_x7,
                         in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                         in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,(uint)param_1,pppplVar6
                         ,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
  }
  uVar17 = (uint)param_1;
  puVar7 = (undefined1 *)(this->data).offset_0x20;
  plVar1 = &(this->data).offset_0x18;
  if ((long *)puVar7 == plVar1) {
LAB_00413de0:
    if ((long *)puVar7 != plVar1) {
      if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
        in_x6 = *(void **)*param_2;
        in_x7 = *(ulong *)(*param_2 + 8);
        pcVar5 = "{}: Saving transient anchor: {}";
        in_x4 = "persistAnchor";
        in_x5 = 0xd;
        auVar9._8_8_ = "{}: Saving transient anchor: {}";
        auVar9._0_8_ = 3;
        auVar12._8_8_ = "persistAnchor";
        auVar12._0_8_ = 0x1f;
        in_x3 = (Guardian *)0x1f;
        in_q0 = FUN_00334164(PTR_channel_005231c0,auVar9,auVar12,0xd,in_x6,in_x7,
                             in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                             in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,uVar17,pppplVar6,
                             unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
      }
      SpatialAnchor::persistAnchor
                (in_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,*(SpatialAnchor **)(puVar7 + 0x10),
                 &stack0xffffffffffffff90,pcVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
      goto LAB_00413f80;
    }
  }
  else {
    auVar8 = *param_2;
    do {
      this_00 = *(SpatialAnchor **)(puVar7 + 0x10);
      p_Var16 = *(__shared_weak_count **)(puVar7 + 0x18);
      if (p_Var16 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var16 + 1));
      }
      auVar15 = SpatialAnchor::getUuid(this_00);
      in_q0 = extraout_q0;
      if ((p_Var16 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), in_q0 = extraout_q0_00, lVar3 == 0)) {
        (*p_Var16->vftablePtr->__cxa_pure_virtual)
                  (p_Var16,extraout_x1,pcVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      }
      uVar17 = (uint)param_1;
      if (auVar15 == auVar8) goto LAB_00413de0;
      puVar7 = *(undefined1 **)(puVar7 + 8);
    } while ((long *)puVar7 != plVar1);
  }
  (*this->vftablePtr->getPersistentAnchorByUuid)(this,(undefined8 *)param_2,(long)pcVar5,in_x3);
  lVar3 = in_stack_ffffffffffffff70;
  if (in_stack_ffffffffffffff80 == (long *)0x0) {
LAB_00413f10:
    if ((PTR_channel_005231c0[0x10] & 0xc) != 0) {
      in_x6 = *(void **)*param_2;
      in_x7 = *(ulong *)(*param_2 + 8);
      pcVar5 = "{}: Attempting to persist an untracked anchor: {}";
      in_x4 = "persistAnchor";
      in_x5 = 0xd;
      auVar11._8_8_ = "{}: Attempting to persist an untracked anchor: {}";
      auVar11._0_8_ = 4;
      auVar14._8_8_ = "persistAnchor";
      auVar14._0_8_ = 0x31;
      in_x3 = (Guardian *)0x31;
      FUN_00334164(PTR_channel_005231c0,auVar11,auVar14,0xd,in_x6,in_x7,lVar3,
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   uVar17,pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
    }
  }
  else {
    (**(code **)(*in_stack_ffffffffffffff80 + 0x80))(&stack0xffffffffffffff70);
    lVar3 = in_stack_ffffffffffffff70;
    p_Var16 = in_stack_ffffffffffffff78;
    if ((in_stack_ffffffffffffff78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff78 + 1)), lVar4 == 0)) {
      (*in_stack_ffffffffffffff78->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff78,extraout_x1_00,pcVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff78);
    }
    in_stack_ffffffffffffff78 = p_Var16;
    if (in_stack_ffffffffffffff70 == 0) goto LAB_00413f10;
    if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
      in_x6 = *(void **)*param_2;
      in_x7 = *(ulong *)(*param_2 + 8);
      pcVar5 = "{}: Clearing original guardian data for and re-saving edited anchor: {}";
      in_x4 = "persistAnchor";
      in_x5 = 0xd;
      auVar10._8_8_ = "{}: Clearing original guardian data for and re-saving edited anchor: {}";
      auVar10._0_8_ = 3;
      auVar13._8_8_ = "persistAnchor";
      auVar13._0_8_ = 0x47;
      in_x3 = (Guardian *)0x47;
      FUN_00334164(PTR_channel_005231c0,auVar10,auVar13,0xd,in_x6,in_x7,lVar3,
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   uVar17,pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
    }
    (**(code **)(*in_stack_ffffffffffffff80 + 0x88))();
    (**(code **)(*in_stack_ffffffffffffff80 + 0x70))
              (in_stack_ffffffffffffff80,&stack0xffffffffffffff90);
  }
  if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), lVar3 == 0)) {
    (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff88,extraout_x1_01,pcVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
  }
LAB_00413f80:
  if (*(long *****)(lVar2 + 0x28) == pppplVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7fc  OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined1 (*param_11) [16],undefined8 param_12,char *param_13,size_t param_14,
          void *param_15,ulong param_16)

{
  SpatialAnchorContainer::persistAnchor
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0041c3d4  OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor  size=96

/* OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor
          (SpatialAnchorGuardianContainer *this,long *param_1_00,undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],size_t param_5,undefined **param_6,
          ulong param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11,
          undefined1 (*param_12) [16],undefined1 (*param_13) [16],char *param_14,size_t param_15,
          undefined **param_16,ulong param_17)

{
  long lVar1;
  long lVar2;
  undefined1 (*unaff_x19) [16];
  undefined8 unaff_x29;
  undefined1 (*unaff_x30) [16];
  undefined1 auVar3 [16];
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_ffffffffffffffd0;
  char *in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = param_2._8_8_;
  auVar3._0_8_ = &stack0xffffffffffffffb0;
  SpatialAnchorContainer::placeNewAnchor
            ((SpatialAnchorContainer *)this,param_1_00,auVar3,param_3,param_4,
             *(undefined8 *)param_2._0_8_,*(undefined8 *)(param_2._0_8_ + 8),
             *(undefined8 *)(param_2._0_8_ + 0x10),
             CONCAT44(in_stack_ffffffffffffffcc,*(undefined4 *)(param_2._0_8_ + 0x18)),
             in_stack_ffffffffffffffd0,lVar2,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8
             ,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f760  OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor  size=100

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor(long,
   OVR::Pose<float>, XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,long *param_11,undefined1 (*param_12) [16],
          undefined1 (*param_13) [16],char *param_14,size_t param_15,undefined **param_16,
          ulong param_17)

{
  long lVar1;
  long lVar2;
  undefined1 (*unaff_x19) [16];
  undefined8 unaff_x29;
  undefined1 (*unaff_x30) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  size_t in_stack_00000000;
  undefined **in_stack_00000008;
  ulong in_stack_00000010;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_ffffffffffffffd0;
  char *in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = param_15;
  auVar3._0_8_ = param_14;
  auVar4._8_8_ = param_17;
  auVar4._0_8_ = param_16;
  auVar5._8_8_ = param_13;
  auVar5._0_8_ = &stack0xffffffffffffffb0;
  SpatialAnchorContainer::placeNewAnchor
            ((SpatialAnchorContainer *)(this + -200),param_11,auVar5,auVar3,auVar4,
             *(undefined8 *)*param_12,*(undefined8 *)(*param_12 + 8),*(undefined8 *)param_12[1],
             CONCAT44(in_stack_ffffffffffffffcc,*(undefined4 *)(param_12[1] + 8)),
             in_stack_ffffffffffffffd0,lVar2,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8
             ,in_stack_00000000,in_stack_00000008,in_stack_00000010);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c630  OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor  size=1088

/* OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
          (SpatialAnchorGuardianContainer *this,long *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,char *param_14,long param_15,undefined8 param_16,
          undefined8 param_17)

{
  long *this_00;
  uint uVar1;
  SpatialAnchor *this_01;
  __shared_weak_count *this_02;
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
  undefined *puVar12;
  int iVar13;
  ulong extraout_x0;
  ulong extraout_x0_00;
  long lVar14;
  undefined8 extraout_x1;
  char *pcVar15;
  ulong uVar17;
  undefined4 uVar18;
  long *in_x8;
  undefined8 uVar19;
  ulong uVar20;
  undefined1 *puVar21;
  undefined8 in_d0;
  undefined8 uVar22;
  undefined8 extraout_d0;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 in_register_00005008;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined1 auVar23 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar24 [16];
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  long in_stack_ffffffffffffff10;
  long in_stack_ffffffffffffff18;
  undefined4 in_stack_ffffffffffffff20;
  undefined4 uVar41;
  undefined4 in_stack_ffffffffffffff24;
  long in_stack_ffffffffffffff28;
  undefined8 *puVar42;
  uint uVar43;
  undefined4 uVar44;
  void *in_stack_ffffffffffffff50;
  void *this_03;
  long in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  char local_98 [8];
  undefined1 auStack_90 [8];
  char *local_88;
  long lStack_80;
  char *local_78;
  long lStack_70;
  long local_68;
  char *pcVar16;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((this->data).offset_0x38 != '\0') {
    pcVar15 = local_98;
    auVar40._8_8_ = in_register_00005008;
    auVar40._0_8_ = in_d0;
    auVar9._8_8_ = in_register_00005028;
    auVar9._0_8_ = in_d1;
    FUN_00415800((long *)&stack0xffffffffffffff20,auVar40,auVar9,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                 ,&stack0xffffffffffffff50,&(this->data).offset_0x40,(undefined8 *)pcVar15,
                 param_2_00._8_8_,param_3_00._0_8_,param_3_00._8_8_,param_4,param_5);
    lVar14 = CONCAT44(in_stack_ffffffffffffff24,in_stack_ffffffffffffff20);
    *(undefined1 *)(lVar14 + 0x70) = (this->data).offset_0x38;
    uVar25 = (this->data).offset_0x48;
    uVar22 = (this->data).offset_0x40;
    puVar42 = &(this->data).offset_0x50;
    *(undefined8 *)(lVar14 + 0x80) = uVar25;
    *(undefined8 *)(lVar14 + 0x78) = uVar22;
    if ((undefined8 *)(lVar14 + 0x88) != puVar42) {
      uVar25 = *(undefined8 *)&(this->data).offset_0x58;
      uVar22 = *puVar42;
      *(undefined8 *)(lVar14 + 0x90) = uVar25;
      *(undefined8 *)(lVar14 + 0x88) = uVar22;
      uVar19 = *(undefined8 *)((long)&(this->data).offset_0x5c + 4);
      *(undefined4 *)(lVar14 + 0xa0) = *(undefined4 *)((long)&(this->data).offset_0x64 + 4);
      *(undefined8 *)(lVar14 + 0x98) = uVar19;
    }
    *(undefined1 *)(lVar14 + 0x10) = 1;
                    /* try { // try from 0041c6c8 to 0041c6cf has its CatchHandler @ 0041caec */
    auVar5._8_8_ = uVar25;
    auVar5._0_8_ = uVar22;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)&(this->data).offset_0x18,(undefined8 *)&stack0xffffffffffffff20,pcVar15,
                 param_2_00._8_8_,param_3_00._0_8_,param_3_00._8_8_,param_4,param_5);
    *in_x8 = CONCAT44(in_stack_ffffffffffffff24,in_stack_ffffffffffffff20);
    in_x8[1] = in_stack_ffffffffffffff28;
    goto LAB_0041c83c;
  }
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  auVar40 = SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault
                      ((long *)&stack0xffffffffffffff50,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                       in_d7,this,param_1_00,param_2_00._0_8_,param_2_00._8_8_,param_3_00._0_8_,
                       param_3_00._8_8_,param_4,param_5);
  uVar41 = 0x3b9d5270;
  puVar42 = (undefined8 *)0x0;
  uVar18 = (undefined4)
           ((ulong)(in_stack_ffffffffffffff58 - (long)in_stack_ffffffffffffff50 >> 2) / 3);
  uVar44 = 0x13;
                    /* try { // try from 0041c730 to 0041c7f3 has its CatchHandler @ 0041cb24 */
  pcVar15 = local_98;
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  this_03 = in_stack_ffffffffffffff50;
  xrCreatePlaneFB(auVar40,auVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
  puVar12 = PTR_channel_00523050;
  auVar23._8_8_ = extraout_var;
  auVar23._0_8_ = extraout_d0;
  uVar17 = extraout_x0 & 0xffffffff;
  iVar13 = (int)extraout_x0;
  uVar43 = (uint)param_2_00._0_8_;
  if ((iVar13 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((iVar13 < 0) && (uVar1 != 0)) {
      auVar27._8_8_ = "{} returned error code: {}";
      auVar27._0_8_ = 1;
      auVar34._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
      auVar34._0_8_ = 0x1a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar27,auVar34,0x26,uVar17,param_5,in_stack_ffffffffffffff10,
                 in_stack_ffffffffffffff18,CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43
                 ,(long ****)param_1_00,(undefined1 (*) [16])CONCAT44(uVar18,uVar44),
                 in_stack_ffffffffffffff50,this_03,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60);
      goto LAB_0041c7fc;
    }
    if ((iVar13 == 0) && (4 < uVar1)) {
      pcVar15 = "{} succeeded";
      pcVar16 = "xrCreatePlaneFB(session, &ci, &handle)";
      param_3_00._8_8_ = 0x26;
      auVar28._8_8_ = "{} succeeded";
      auVar28._0_8_ = 5;
      auVar35._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
      auVar35._0_8_ = 0xc;
      param_2_00._8_8_ = 0xc;
      auVar23 = FUN_00333f78(PTR_channel_00523050,auVar28,auVar35,0x26,uVar17,param_5,
                             in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                             CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43,
                             (long ****)param_1_00,(undefined1 (*) [16])CONCAT44(uVar18,uVar44),
                             in_stack_ffffffffffffff50,this_03,in_stack_ffffffffffffff58,
                             in_stack_ffffffffffffff60);
    }
    else {
      pcVar16 = (char *)param_3_00._0_8_;
      if (iVar13 != 0) goto LAB_0041c7fc;
    }
    auVar7._8_8_ = in_register_00005028;
    auVar7._0_8_ = in_d1;
                    /* try { // try from 0041c870 to 0041c92f has its CatchHandler @ 0041cab0 */
    xrGetSpatialEntityUuidFB(auVar23,auVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
    auVar11._8_8_ = extraout_var_00;
    auVar11._0_8_ = extraout_d0_00;
    auVar24._8_8_ = extraout_var_00;
    auVar24._0_8_ = extraout_d0_00;
    uVar20 = extraout_x0_00 & 0xffffffff;
    iVar13 = (int)extraout_x0_00;
    uVar43 = (uint)param_2_00._0_8_;
    if ((iVar13 < 1) || ((*(uint *)(puVar12 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(puVar12 + 0x10) & 0xf;
      if ((iVar13 < 0) && (uVar1 != 0)) {
        pcVar15 = "{} returned error code: {}";
        pcVar16 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        param_3_00._8_8_ = 0x30;
        uVar17 = extraout_x0_00 & 0xffffffff;
        auVar30._8_8_ = "{} returned error code: {}";
        auVar30._0_8_ = 1;
        auVar37._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        auVar37._0_8_ = 0x1a;
        param_2_00._8_8_ = 0x1a;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,auVar30,auVar37,0x30,uVar17,param_5,
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                   CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43,(long ****)param_1_00,
                   (undefined1 (*) [16])CONCAT44(uVar18,uVar44),in_stack_ffffffffffffff50,this_03,
                   in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
        auVar24._8_8_ = extraout_var_02;
        auVar24._0_8_ = extraout_d0_02;
      }
      else if ((iVar13 == 0) && (auVar24 = auVar11, 4 < uVar1)) {
        pcVar15 = "{} succeeded";
        pcVar16 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        param_3_00._8_8_ = 0x30;
        auVar31._8_8_ = "{} succeeded";
        auVar31._0_8_ = 5;
        auVar38._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        auVar38._0_8_ = 0xc;
        param_2_00._8_8_ = 0xc;
        auVar24 = FUN_00333f78(PTR_channel_00523050,auVar31,auVar38,0x30,uVar17,param_5,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                               CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43,
                               (long ****)param_1_00,(undefined1 (*) [16])CONCAT44(uVar18,uVar44),
                               in_stack_ffffffffffffff50,this_03,in_stack_ffffffffffffff58,
                               in_stack_ffffffffffffff60);
      }
    }
    else {
      pcVar15 = "{} returned warning code: {}";
      pcVar16 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
      param_3_00._8_8_ = 0x30;
      auVar29._8_8_ = "{} returned warning code: {}";
      auVar29._0_8_ = 2;
      auVar36._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
      auVar36._0_8_ = 0x1c;
      param_2_00._8_8_ = 0x1c;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar29,auVar36,0x30,uVar20,param_5,in_stack_ffffffffffffff10,
                 in_stack_ffffffffffffff18,CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43
                 ,(long ****)param_1_00,(undefined1 (*) [16])CONCAT44(uVar18,uVar44),
                 in_stack_ffffffffffffff50,this_03,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60);
      auVar24._8_8_ = extraout_var_01;
      auVar24._0_8_ = extraout_d0_01;
      uVar17 = uVar20;
    }
    uVar43 = (uint)param_2_00._0_8_;
    local_88 = local_78;
    lStack_80 = lStack_70;
    auVar10._8_8_ = lStack_70;
    auVar10._0_8_ = local_78;
    if (iVar13 != 0) {
      if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
                    /* try { // try from 0041c954 to 0041c967 has its CatchHandler @ 0041caac */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523258,
                           *(ulong *)(PTR_channel_00523258 + 8),
                           "Encountered error getting uuid for created plane anchor.",0x38);
      }
      goto LAB_0041c828;
    }
    if (local_78 == (char *)0x0 && lStack_70 == 0) goto LAB_0041c828;
    puVar21 = (undefined1 *)(this->data).offset_0x20;
    this_00 = &(this->data).offset_0x18;
    if ((long *)puVar21 == this_00) {
LAB_0041c9f4:
      if ((long *)puVar21 != this_00) goto LAB_0041c828;
    }
    else {
      do {
        this_01 = *(SpatialAnchor **)(puVar21 + 0x10);
        this_02 = *(__shared_weak_count **)(puVar21 + 0x18);
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_02 + 1));
        }
                    /* try { // try from 0041c998 to 0041c99f has its CatchHandler @ 0041cab4 */
        auVar40 = SpatialAnchor::getUuid(this_01);
        auVar24._8_8_ = extraout_var_03;
        auVar24._0_8_ = extraout_d0_03;
        if (this_02 != (__shared_weak_count *)0x0) {
          lVar14 = FUN_005061a0(-1,(long *)(this_02 + 1));
          auVar24._8_8_ = extraout_var_04;
          auVar24._0_8_ = extraout_d0_04;
          if (lVar14 == 0) {
            (*this_02->vftablePtr->__cxa_pure_virtual)
                      (this_02,extraout_x1,pcVar15,param_2_00._8_8_,pcVar16,param_3_00._8_8_,uVar17,
                       param_5);
            auVar24 = std::__ndk1::__shared_weak_count::__release_weak(this_02);
          }
        }
        uVar43 = (uint)param_2_00._0_8_;
        if (auVar40 == auVar10) goto LAB_0041c9f4;
        puVar21 = *(undefined1 **)(puVar21 + 8);
      } while ((long *)puVar21 != this_00);
    }
    if (2 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
      auVar32._8_8_ = "Created Plane Anchor: {}";
      auVar32._0_8_ = 3;
      auVar39._8_8_ = local_88;
      auVar39._0_8_ = 0x18;
      param_2_00._8_8_ = 0x18;
      pcVar16 = local_88;
      param_3_00._8_8_ = lStack_80;
                    /* try { // try from 0041ca18 to 0041ca33 has its CatchHandler @ 0041ca70 */
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523258,auVar32,auVar39,lStack_80,uVar17,param_5,
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                 CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43,(long ****)param_1_00,
                 (undefined1 (*) [16])CONCAT44(uVar18,uVar44),in_stack_ffffffffffffff50,this_03,
                 in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
      auVar24._8_8_ = extraout_var_05;
      auVar24._0_8_ = extraout_d0_05;
    }
                    /* try { // try from 0041ca34 to 0041ca47 has its CatchHandler @ 0041caa8 */
    pcVar15 = local_98;
    auVar8._8_8_ = in_register_00005028;
    auVar8._0_8_ = in_d1;
    FUN_00420034((long *)&stack0xffffffffffffff10,auVar24,auVar8,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                 ,auStack_90,&local_88,(undefined8 *)pcVar15,param_2_00._8_8_,pcVar16,
                 param_3_00._8_8_,uVar17,param_5);
    *(undefined1 *)(in_stack_ffffffffffffff10 + 0x10) = 1;
    auVar4._8_8_ = extraout_var_06;
    auVar4._0_8_ = extraout_d0_06;
                    /* try { // try from 0041ca54 to 0041ca5f has its CatchHandler @ 0041ca74 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)this_00,(undefined8 *)&stack0xffffffffffffff10,pcVar15,param_2_00._8_8_,pcVar16,
                 param_3_00._8_8_,uVar17,param_5);
    *in_x8 = in_stack_ffffffffffffff10;
    in_x8[1] = in_stack_ffffffffffffff18;
  }
  else {
    auVar26._8_8_ = "{} returned warning code: {}";
    auVar26._0_8_ = 2;
    auVar33._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
    auVar33._0_8_ = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar26,auVar33,0x26,uVar17,param_5,in_stack_ffffffffffffff10,
               in_stack_ffffffffffffff18,CONCAT44(in_stack_ffffffffffffff24,uVar41),puVar42,uVar43,
               (long ****)param_1_00,(undefined1 (*) [16])CONCAT44(uVar18,uVar44),
               in_stack_ffffffffffffff50,this_03,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60
              );
LAB_0041c7fc:
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
                    /* try { // try from 0041c814 to 0041c827 has its CatchHandler @ 0041cae8 */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                         "Encountered error trying to create plane anchor",0x2f);
    }
LAB_0041c828:
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  if (this_03 != (void *)0x0) {
    operator_delete(this_03);
  }
LAB_0041c83c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041cb48  OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long,
   XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,long *param_11,undefined8 param_12,
          undefined8 param_13,char *param_14,long param_15,undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  long in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  char *in_stack_00000040;
  long in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12;
  placePlaneAnchor((SpatialAnchorGuardianContainer *)(this + -200),param_11,auVar2,auVar1,param_16,
                   param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                   in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                   in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058);
  return;
}


// ==== 0041f0e4  OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors  size=64

/* OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(SpatialAnchorGuardianContainer *this)

{
  if ((PTR_channel_00523258[0x10] & 0xe) != 0) {
    arvr::logging::log(2,*(undefined8 *)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                       "Not supported",0xd);
  }
  return 0;
}


// ==== 0041f124  OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors  size=64

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(XrSession_T*,
   long, std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined8 __thiscall OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(void)

{
  if ((PTR_channel_00523258[0x10] & 0xe) != 0) {
    arvr::logging::log(2,*(undefined8 *)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                       "Not supported",0xd);
  }
  return 0;
}


// ==== 0041d9d4  OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined8 *param_2)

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
    FUN_00334164(PTR_channel_005231c0,auVar3,auVar5,0x10,*param_2,param_2[1],unaff_x29,unaff_x30,
                 unaff_x22,unaff_x21,unaff_w20,unaff_x19,in_stack_00000000,in_stack_00000008,
                 in_stack_00000010,in_stack_00000018,CONCAT44(in_stack_00000024,in_stack_00000020));
  }
  uVar2 = (*this->vftablePtr->removeTransientAnchorByUuid)
                    (this,param_1,(undefined1 (*) [16])param_2);
  if ((((uVar2 & 1) == 0) &&
      (uVar2 = (*this->vftablePtr->removePersistentAnchorByUuid)
                         (this,param_1,(undefined1 (*) [16])param_2), (uVar2 & 1) == 0)) &&
     (4 < (*(uint *)(puVar1 + 0x10) & 0xf))) {
    auVar4._8_8_ = "{} Failed to remove an anchor: {}";
    auVar4._0_8_ = 5;
    auVar6._8_8_ = "removeAnchorUuid";
    auVar6._0_8_ = 0x21;
    FUN_00334164(PTR_channel_005231c0,auVar4,auVar6,0x10,*param_2,param_2[1],in_stack_00000000,
                 in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
                 in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
                 in_stack_00000048,in_stack_00000050);
    return;
  }
  return;
}


// ==== 0041f758  OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined8 *param_11)

{
  SpatialAnchorContainer::removeAnchorUuid
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11);
  return;
}


// ==== 0041d9e0  OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians  size=760

/* OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 *param_10,
          char *param_11,undefined8 param_12,char *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 (*pauVar9) [16];
  float fVar10;
  undefined *this_03;
  bool bVar11;
  uint uVar12;
  long lVar13;
  undefined8 *extraout_x1;
  undefined8 *puVar14;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar15;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  SpatialAnchorGuardianContainer *pSVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar21;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar22;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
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
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  void *in_stack_ffffffffffffff18;
  void *in_stack_ffffffffffffff20;
  undefined8 *in_stack_ffffffffffffff28;
  undefined1 (*this_04) [16];
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  void *in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar16;
  
  uVar28 = param_4._4_4_;
  uVar27 = param_4._0_4_;
  uVar26 = param_3._4_4_;
  fVar25 = param_3._0_4_;
  uVar23 = param_2._0_8_;
  uVar24 = param_2._8_8_;
  lVar19 = tpidr_el0;
  lVar17 = *(long *)(lVar19 + 0x28);
  lVar13 = *(long *)(this + 0xd0);
  if (lVar13 != 0) {
    if (*(char *)(lVar13 + 0x91) == '\0') {
      puVar18 = (undefined8 *)&stack0xffffffffffffff60;
      FUN_003b2990((float *)&stack0xffffffffffffff60,param_1_00,param_2,fVar25,uVar27,lVar13);
      puVar14 = extraout_x1;
    }
    else {
      puVar18 = (undefined8 *)(lVar13 + 0x48);
      puVar14 = param_10;
    }
    OrientedBox2d::GetCornerPoints
              ((long *)&stack0xffffffffffffff48,puVar18,puVar14,param_11,param_12,param_13,param_14,
               param_15,param_16);
    this_03 = PTR_channel_00523258;
    fVar10 = DAT_00233600;
    auVar32._8_8_ = param_16;
    auVar32._0_8_ = param_15;
    this_04 = (undefined1 (*) [16])0x0;
    pauVar33 = (undefined1 (*) [16])0x0;
    pauVar34 = (undefined1 (*) [16])0x0;
    pSVar20 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
    uVar21 = extraout_s0;
    uVar22 = extraout_var;
    uVar16 = extraout_var_13;
    if (pSVar20 != this + 8) {
      do {
        this_00 = *(SpatialAnchor **)(pSVar20 + 0x10);
        this_01 = *(__shared_weak_count **)(pSVar20 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_01 + 1));
          uVar21 = extraout_s0_00;
          uVar22 = extraout_var_00;
          uVar16 = extraout_var_14;
        }
        if (this_00 == (SpatialAnchor *)0x0) {
          auVar30._4_4_ = uVar22;
          auVar30._0_4_ = uVar21;
          auVar30._8_8_ = uVar16;
          auVar5._8_8_ = uVar24;
          auVar5._0_8_ = uVar23;
                    /* try { // try from 0041dc9c to 0041dcb7 has its CatchHandler @ 0041dd40 */
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (auVar30,auVar5,CONCAT44(uVar26,fVar25),CONCAT44(uVar28,uVar27),param_5,param_6,
                     param_7,param_8,1,0x2185c6,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,
                     param_13,param_14,auVar32._0_8_,auVar32._8_8_);
        }
                    /* try { // try from 0041da8c to 0041da93 has its CatchHandler @ 0041dd08 */
        bVar11 = SpatialAnchor::isCurrentlyTrackable(this_00);
        lVar13 = (this_00->data).offset_0x28;
        this_02 = (__shared_weak_count *)(this_00->data).offset_0x30;
        uVar15 = extraout_x1_00;
        uVar21 = extraout_s0_01;
        uVar22 = extraout_var_01;
        uVar16 = extraout_var_15;
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_02 + 1));
          uVar15 = extraout_x1_01;
          uVar21 = extraout_s0_02;
          uVar22 = extraout_var_02;
          uVar16 = extraout_var_16;
        }
        if (lVar13 == 0) {
          auVar1._4_4_ = uVar22;
          auVar1._0_4_ = uVar21;
          auVar1._8_8_ = uVar16;
          auVar6._8_8_ = uVar24;
          auVar6._0_8_ = uVar23;
                    /* try { // try from 0041dcb8 to 0041dcd3 has its CatchHandler @ 0041dd0c */
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (auVar1,auVar6,CONCAT44(uVar26,fVar25),CONCAT44(uVar28,uVar27),param_5,param_6,
                     param_7,param_8,1,0x21861f,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,
                     param_13,param_14,auVar32._0_8_,auVar32._8_8_);
        }
        if ((bVar11) && (lVar13 != *(long *)(this + 0xd0))) {
          if (*(char *)(lVar13 + 0x91) == '\0') {
                    /* try { // try from 0041dad8 to 0041daef has its CatchHandler @ 0041dce0 */
            auVar2._4_4_ = uVar22;
            auVar2._0_4_ = uVar21;
            auVar2._8_8_ = uVar16;
            auVar7._8_8_ = uVar24;
            auVar7._0_8_ = uVar23;
            FUN_003b2990((float *)&stack0xffffffffffffff60,auVar2,auVar7,fVar25,uVar27,lVar13);
            OrientedBox2d::GetCornerPoints
                      ((long *)&stack0xffffffffffffff18,(undefined8 *)&stack0xffffffffffffff60,
                       extraout_x1_02,param_11,param_12,param_13,param_14,auVar32._0_8_,
                       auVar32._8_8_);
          }
          else {
                    /* try { // try from 0041dacc to 0041dad3 has its CatchHandler @ 0041dcdc */
            OrientedBox2d::GetCornerPoints
                      ((long *)&stack0xffffffffffffff18,(undefined8 *)(lVar13 + 0x48),uVar15,
                       param_11,param_12,param_13,param_14,auVar32._0_8_,auVar32._8_8_);
          }
                    /* try { // try from 0041daf4 to 0041db17 has its CatchHandler @ 0041dce8 */
          uVar12 = FUN_0032fa08(fVar10,(float *)(lVar13 + 0x48),(long *)&stack0xffffffffffffff48);
          if (((uVar12 & 1) != 0) ||
             (uVar12 = FUN_0032fa08(fVar10,(float *)(*(long *)(this + 0xd0) + 0x48),
                                    (long *)&stack0xffffffffffffff18), uVar21 = extraout_s0_03,
             uVar22 = extraout_var_03, uVar16 = extraout_var_17, (uVar12 & 1) != 0)) {
                    /* try { // try from 0041db1c to 0041db23 has its CatchHandler @ 0041dce4 */
            auVar30 = SpatialAnchor::getUuid(this_00);
            uVar16 = auVar30._8_8_;
            uVar21 = extraout_s0_04;
            uVar22 = extraout_var_04;
            uVar15 = extraout_var_18;
            auVar32 = auVar30;
            if (4 < (*(uint *)(this_03 + 0x10) & 0xf)) {
                    /* try { // try from 0041db40 to 0041db63 has its CatchHandler @ 0041dcd8 */
              param_14 = 0x1a;
              param_11 = "{} Removing overlapping guardian: {}";
              param_13 = "removeOverlappingGuardians";
              auVar29._8_8_ = "{} Removing overlapping guardian: {}";
              auVar29._0_8_ = 5;
              auVar31._8_8_ = "removeOverlappingGuardians";
              auVar31._0_8_ = 0x24;
              param_12 = 0x24;
              FUN_00334164(this_03,auVar29,auVar31,0x1a,auVar30._0_8_,uVar16,lVar19,
                           in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                           in_stack_ffffffffffffff28,(uint)this_04,(long ****)pauVar33,pauVar34,
                           in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                           in_stack_ffffffffffffff58,auVar30._0_8_);
              uVar21 = extraout_s0_05;
              uVar22 = extraout_var_05;
              uVar15 = extraout_var_19;
            }
            if (pauVar33 == pauVar34) {
                    /* try { // try from 0041db84 to 0041db8f has its CatchHandler @ 0041dce4 */
              auVar3._4_4_ = uVar22;
              auVar3._0_4_ = uVar21;
              auVar3._8_8_ = uVar15;
              std::__ndk1::
              vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
              ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                        (auVar3,uVar23,CONCAT44(uVar26,fVar25),CONCAT44(uVar28,uVar27),param_5,
                         param_6,param_7,param_8,
                         (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                          *)&stack0xffffffffffffff30,(undefined8 *)&stack0xffffffffffffff60,param_11
                         ,param_12,param_13,param_14,auVar32._0_8_,auVar32._8_8_);
              uVar21 = extraout_s0_06;
              uVar22 = extraout_var_06;
              uVar16 = extraout_var_20;
            }
            else {
              uVar21 = auVar30._0_4_;
              uVar22 = auVar30._4_4_;
              *pauVar33 = auVar30;
              pauVar33 = pauVar33 + 1;
            }
          }
          if (in_stack_ffffffffffffff18 != (void *)0x0) {
            in_stack_ffffffffffffff20 = in_stack_ffffffffffffff18;
            operator_delete(in_stack_ffffffffffffff18);
            uVar21 = extraout_s0_07;
            uVar22 = extraout_var_07;
            uVar16 = extraout_var_21;
          }
        }
        if (this_02 != (__shared_weak_count *)0x0) {
          lVar13 = FUN_005061a0(-1,(long *)(this_02 + 1));
          uVar21 = extraout_s0_08;
          uVar22 = extraout_var_08;
          uVar16 = extraout_var_22;
          if (lVar13 == 0) {
            (*this_02->vftablePtr->__cxa_pure_virtual)
                      (this_02,extraout_x1_03,param_11,param_12,param_13,param_14,auVar32._0_8_,
                       auVar32._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(this_02);
            uVar21 = extraout_s0_11;
            uVar22 = extraout_var_11;
            uVar16 = extraout_var_25;
          }
        }
        if (this_01 != (__shared_weak_count *)0x0) {
          lVar13 = FUN_005061a0(-1,(long *)(this_01 + 1));
          uVar21 = extraout_s0_09;
          uVar22 = extraout_var_09;
          uVar16 = extraout_var_23;
          if (lVar13 == 0) {
            (*this_01->vftablePtr->__cxa_pure_virtual)
                      (this_01,extraout_x1_04,param_11,param_12,param_13,param_14,auVar32._0_8_,
                       auVar32._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
            uVar21 = extraout_s0_10;
            uVar22 = extraout_var_10;
            uVar16 = extraout_var_24;
          }
        }
        pSVar20 = *(SpatialAnchorGuardianContainer **)(pSVar20 + 8);
        pauVar9 = this_04;
      } while (pSVar20 != this + 8);
      for (; pauVar9 != pauVar33; pauVar9 = pauVar9 + 1) {
        auVar4._4_4_ = uVar22;
        auVar4._0_4_ = uVar21;
        auVar4._8_8_ = uVar16;
        auVar8._8_8_ = uVar24;
        auVar8._0_8_ = uVar23;
                    /* try { // try from 0041dc20 to 0041dc2b has its CatchHandler @ 0041dd00 */
        SpatialAnchorContainer::removeAnchorUuid
                  (auVar4,auVar8,CONCAT44(uVar26,fVar25),CONCAT44(uVar28,uVar27),param_5,param_6,
                   param_7,param_8,(SpatialAnchorContainer *)this,*param_10,(undefined8 *)pauVar9);
        uVar21 = extraout_s0_12;
        uVar22 = extraout_var_12;
        uVar16 = extraout_var_26;
      }
    }
    if (this_04 != (undefined1 (*) [16])0x0) {
      operator_delete(this_04);
    }
    if (in_stack_ffffffffffffff48 != (void *)0x0) {
      operator_delete(in_stack_ffffffffffffff48);
    }
  }
  if (*(long *)(lVar19 + 0x28) == lVar17) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041def8  OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 *param_10,
          char *param_11,undefined8 param_12,char *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  removeOverlappingGuardians
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,param_10
             ,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0041f3b4  OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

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
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  pSVar5 = (SpatialAnchorContainer_data *)param_2;
  uStack_70 = param_1;
  (*this->vftablePtr->getPersistentAnchorByUuid)(this,(undefined8 *)param_2,(long)param_2,in_x3);
  this_00 = pSVar5;
  if (plStack_80 != (long *)0x0) {
    (**(code **)(*plStack_80 + 0x48))(plStack_80,&uStack_70);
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
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *)this_00,&pSVar7->offset_0x0,&this_00->offset_0x0);
    (**(code **)(*plStack_80 + 0x40))();
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar4 == 0)) {
    (*p_Stack_78->vftablePtr->__cxa_pure_virtual)
              (p_Stack_78,extraout_x1_02,this_00,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plStack_80 != (long *)0x0);
  }
  return;
}


// ==== 0041f7ec  OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1,param_2);
  return;
}


