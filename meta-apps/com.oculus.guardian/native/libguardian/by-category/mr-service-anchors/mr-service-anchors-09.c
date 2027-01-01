// mr-service-anchors part 9 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042bcfc  OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor  [symbol]
//   0042e5dc  OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors  [symbol]
//   0042e804  OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors  [symbol]
//   0042ca6c  OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid  [symbol]
//   0042e758  OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid  [symbol]
//   0042e5d0  OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid  [symbol]
//   0042e7ec  OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid  [symbol]
//   0042e5cc  OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid  [symbol]
//   0042e7e4  OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid  [symbol]
//   0042e5ec  OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride  [symbol]
//   0042e824  OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride  [symbol]
//   0042e5e4  OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors  [symbol]
//   0042e814  OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors  [symbol]
//   0042e548  OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor  [symbol]
//   0042e738  OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor  [symbol]
//   0042cc0c  OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor  [symbol]
//   0042ceb4  OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor  [symbol]
//   0042dbf8  OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations  [symbol]
//   0042dc80  OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations  [symbol]
//   0042c35c  OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor  [symbol]
//   0042e490  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  [symbol]
//   0042e4dc  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  [symbol]
//   0042e670  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  [symbol]
//   0042e6b8  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  [symbol]
//   004327d4  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent  [symbol]
//   00432828  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData  [symbol]
//   004334a0  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  [symbol]
//   004334e0  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  [symbol]
//   00432c88  OVR::Guardian::SurfaceAnchor::SurfaceAnchor  [symbol]
//   004322bc  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent  [symbol]
//   00433348  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::deleting_destructor  [symbol]
//   004322fc  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData  [symbol]
//   004323f8  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent  [symbol]
//   0043336c  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::deleting_destructor  [symbol]
//   00432438  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData  [symbol]
//   00432108  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   00432160  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData  [symbol]
//   00411f00  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   004332c0  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   00433300  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   0041b8f4  OVR::Guardian::getAnchorWithGuardianId  [symbol]
//   004129f8  OVR::Guardian::getAnchorWithUuid  [symbol]
//   00485c0c  OVR::Guardian::getTransformBaseSpaceFromAnchors  [symbol]
//   00489424  Sophus::SE3Base<Sophus::SE3<double,0>>::matrix  [symbol]
//   004200e4  SpatialAnchor::MakeShared  [checklist]
//   0041f838  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00428714  arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0041ac50  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   0041ab34  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0041669c  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>  [symbol]
//   004117a0  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   004156d8  arvr::logging::detail::LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   004118b8  arvr::logging::detail::LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00429614  arvr::logging::detail::LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00420384  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>  [symbol]
//   00407144  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   00411f5c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>  [symbol]
//   0041221c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>  [symbol]

// ==== 0042bcfc  OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor  size=1416

/* OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor(long, XrSpace_T*, XrSession_T*
   const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor
               (long *param_1_00,undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               ulong param_4_00,undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],undefined1 param_9 [16],long param_10
               ,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               SpatialAnchorSceneApiHelpers *param_14,long param_15,ulong param_16,
               undefined8 param_17)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  uint uVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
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
  int iVar12;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  long lVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar14;
  undefined8 *puVar15;
  char *pcVar16;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar21;
  undefined8 uVar22;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar23 [16];
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined1 auVar24 [16];
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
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
  long in_stack_ffffffffffffff10;
  long in_stack_ffffffffffffff18;
  void *in_stack_ffffffffffffff20;
  undefined8 *in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  long ****in_stack_ffffffffffffff38;
  undefined1 (*in_stack_ffffffffffffff40) [16];
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 in_stack_ffffffffffffff58;
  undefined4 uVar53;
  int in_stack_ffffffffffffff5c;
  long in_stack_ffffffffffffff60;
  long lVar54;
  long lVar55;
  SpatialAnchorSceneApiHelpers *pSVar17;
  
  uVar31 = param_9._0_8_;
  uVar30 = param_8._0_8_;
  uVar29 = param_7._0_8_;
  uVar28 = param_6._0_8_;
  uVar27 = param_5._0_8_;
  uVar26 = param_3_00._0_8_;
  uVar22 = param_3_00._8_8_;
  lVar2 = tpidr_el0;
  lVar18 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_10 + 0x40) != '\0') {
    puVar15 = (undefined8 *)&stack0xffffffffffffff38;
    FUN_00415800((long *)&stack0xffffffffffffff58,param_2_00,param_3_00,param_4_00,uVar27,uVar28,
                 uVar29,uVar30,uVar31,&stack0xffffffffffffff20,(undefined8 *)(param_10 + 0x48),
                 puVar15,param_13,param_14,param_15,param_16,param_17);
    lVar54 = CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58);
    *(undefined1 *)(lVar54 + 0x70) = *(undefined1 *)(param_10 + 0x40);
    uVar25 = *(undefined8 *)(param_10 + 0x50);
    uVar22 = *(undefined8 *)(param_10 + 0x48);
    *(undefined8 *)(lVar54 + 0x80) = uVar25;
    *(undefined8 *)(lVar54 + 0x78) = uVar22;
    if ((undefined8 *)(lVar54 + 0x88) != (undefined8 *)(param_10 + 0x58)) {
      uVar25 = *(undefined8 *)(param_10 + 0x60);
      uVar22 = *(undefined8 *)(param_10 + 0x58);
      *(undefined8 *)(lVar54 + 0x90) = uVar25;
      *(undefined8 *)(lVar54 + 0x88) = uVar22;
      uVar19 = *(undefined8 *)(param_10 + 0x68);
      *(undefined4 *)(lVar54 + 0xa0) = *(undefined4 *)(param_10 + 0x70);
      *(undefined8 *)(lVar54 + 0x98) = uVar19;
    }
    *(undefined1 *)(lVar54 + 0x10) = 1;
                    /* try { // try from 0042bd94 to 0042bd9b has its CatchHandler @ 0042c320 */
    auVar42._8_8_ = uVar25;
    auVar42._0_8_ = uVar22;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(auVar42,uVar26,param_4_00,uVar27,uVar28,uVar29,uVar30,uVar31,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(param_10 + 0x20),(undefined8 *)&stack0xffffffffffffff58,puVar15,param_13,
                 param_14,param_15,param_16,param_17);
    *param_1_00 = CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58);
    param_1_00[1] = in_stack_ffffffffffffff60;
    goto LAB_0042c1e0;
  }
  pcVar16 = (char *)param_14;
  auVar42 = SpatialAnchorSceneApiHelpers::toXrPlanePoints
                      ((vector<float,std::__ndk1::allocator<float>> *)&stack0xffffffffffffff20,
                       param_2_00,uVar26,param_4_00,param_5,param_6,param_7,param_8,param_9,param_14
                       ,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 0042bdc8 to 0042bdcf has its CatchHandler @ 0042c300 */
  GetSurfaceTypeAttributes
            ((undefined8 *)&stack0xffffffffffffff58,auVar42,uVar26,param_4_00,uVar27,uVar28,uVar29,
             uVar30,uVar31,*(int *)param_14,extraout_x1,param_12,param_13,pcVar16,param_15,param_16,
             param_17);
  if (in_stack_ffffffffffffff5c == 2) {
    lVar54 = 0;
    uVar53 = 0x3b9d5271;
                    /* try { // try from 0042bdf8 to 0042be7b has its CatchHandler @ 0042c308 */
    auVar42 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(int *)param_14);
    pcVar14 = &stack0xffffffffffffff38;
    auVar5._8_8_ = uVar22;
    auVar5._0_8_ = uVar26;
    xrCreateVolumeFB(auVar42,auVar5,param_4_00,uVar27,uVar28,uVar29,uVar30,uVar31);
    auVar9._8_8_ = extraout_var;
    auVar9._0_8_ = extraout_d0;
    auVar23._8_8_ = extraout_var;
    auVar23._0_8_ = extraout_d0;
    uVar20 = extraout_x0 & 0xffffffff;
    iVar12 = (int)extraout_x0;
    if ((iVar12 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar12 < 0) && (uVar1 != 0)) {
                    /* try { // try from 0042bf24 to 0042bf4f has its CatchHandler @ 0042c308 */
        pcVar14 = "{} returned error code: {}";
        pcVar16 = "xrCreateVolumeFB(session, &ci, &handle)";
        param_15 = 0x27;
        param_16 = extraout_x0 & 0xffffffff;
        auVar34._8_8_ = "{} returned error code: {}";
        auVar34._0_8_ = 1;
        auVar45._8_8_ = "xrCreateVolumeFB(session, &ci, &handle)";
        auVar45._0_8_ = 0x1a;
        param_13 = 0x1a;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,auVar34,auVar45,0x27,param_16,param_17,
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                   in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                   in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                   CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
        auVar23._8_8_ = extraout_var_03;
        auVar23._0_8_ = extraout_d0_03;
      }
      else if ((iVar12 == 0) && (auVar23 = auVar9, 4 < uVar1)) {
                    /* try { // try from 0042bf9c to 0042bfc3 has its CatchHandler @ 0042c308 */
        pcVar14 = "{} succeeded";
        pcVar16 = "xrCreateVolumeFB(session, &ci, &handle)";
        param_15 = 0x27;
        auVar36._8_8_ = "{} succeeded";
        auVar36._0_8_ = 5;
        auVar47._8_8_ = "xrCreateVolumeFB(session, &ci, &handle)";
        auVar47._0_8_ = 0xc;
        param_13 = 0xc;
        auVar23 = FUN_00333f78(PTR_channel_00523050,auVar36,auVar47,0x27,param_16,param_17,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                               in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                               in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                               in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                               in_stack_ffffffffffffff50,CONCAT44(in_stack_ffffffffffffff5c,uVar53),
                               lVar54);
      }
    }
    else {
      pcVar14 = "{} returned warning code: {}";
      pcVar16 = "xrCreateVolumeFB(session, &ci, &handle)";
      param_15 = 0x27;
      auVar32._8_8_ = "{} returned warning code: {}";
      auVar32._0_8_ = 2;
      auVar43._8_8_ = "xrCreateVolumeFB(session, &ci, &handle)";
      auVar43._0_8_ = 0x1c;
      param_13 = 0x1c;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar32,auVar43,0x27,uVar20,param_17,in_stack_ffffffffffffff10
                 ,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                 in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
      auVar23._8_8_ = extraout_var_00;
      auVar23._0_8_ = extraout_d0_00;
      param_16 = uVar20;
    }
  }
  else {
    uVar53 = 0x3b9d5270;
    lVar54 = 0;
                    /* try { // try from 0042be90 to 0042bf13 has its CatchHandler @ 0042c304 */
    auVar42 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(int *)param_14);
    pcVar14 = &stack0xffffffffffffff38;
    auVar4._8_8_ = uVar22;
    auVar4._0_8_ = uVar26;
    xrCreatePlaneFB(auVar42,auVar4,param_4_00,uVar27,uVar28,uVar29,uVar30,uVar31);
    auVar10._8_8_ = extraout_var_01;
    auVar10._0_8_ = extraout_d0_01;
    auVar23._8_8_ = extraout_var_01;
    auVar23._0_8_ = extraout_d0_01;
    uVar20 = extraout_x0_00 & 0xffffffff;
    iVar12 = (int)extraout_x0_00;
    if ((iVar12 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar12 < 0) && (uVar1 != 0)) {
                    /* try { // try from 0042bf60 to 0042bf8b has its CatchHandler @ 0042c304 */
        pcVar14 = "{} returned error code: {}";
        pcVar16 = "xrCreatePlaneFB(session, &ci, &handle)";
        param_15 = 0x26;
        param_16 = extraout_x0_00 & 0xffffffff;
        auVar35._8_8_ = "{} returned error code: {}";
        auVar35._0_8_ = 1;
        auVar46._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
        auVar46._0_8_ = 0x1a;
        param_13 = 0x1a;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,auVar35,auVar46,0x26,param_16,param_17,
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                   in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                   in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                   CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
        auVar23._8_8_ = extraout_var_04;
        auVar23._0_8_ = extraout_d0_04;
      }
      else if ((iVar12 == 0) && (auVar23 = auVar10, 4 < uVar1)) {
                    /* try { // try from 0042bfd4 to 0042bffb has its CatchHandler @ 0042c304 */
        pcVar14 = "{} succeeded";
        pcVar16 = "xrCreatePlaneFB(session, &ci, &handle)";
        param_15 = 0x26;
        auVar37._8_8_ = "{} succeeded";
        auVar37._0_8_ = 5;
        auVar48._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
        auVar48._0_8_ = 0xc;
        param_13 = 0xc;
        auVar23 = FUN_00333f78(PTR_channel_00523050,auVar37,auVar48,0x26,param_16,param_17,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                               in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                               in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                               in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                               in_stack_ffffffffffffff50,CONCAT44(in_stack_ffffffffffffff5c,uVar53),
                               lVar54);
      }
    }
    else {
      pcVar14 = "{} returned warning code: {}";
      pcVar16 = "xrCreatePlaneFB(session, &ci, &handle)";
      param_15 = 0x26;
      auVar33._8_8_ = "{} returned warning code: {}";
      auVar33._0_8_ = 2;
      auVar44._8_8_ = "xrCreatePlaneFB(session, &ci, &handle)";
      auVar44._0_8_ = 0x1c;
      param_13 = 0x1c;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar33,auVar44,0x26,uVar20,param_17,in_stack_ffffffffffffff10
                 ,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                 in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
      auVar23._8_8_ = extraout_var_02;
      auVar23._0_8_ = extraout_d0_02;
      param_16 = uVar20;
    }
  }
  if (iVar12 == 0) {
    auVar6._8_8_ = uVar22;
    auVar6._0_8_ = uVar26;
                    /* try { // try from 0042c038 to 0042c0ff has its CatchHandler @ 0042c2c8 */
    xrGetSpatialEntityUuidFB(auVar23,auVar6,param_4_00,uVar27,uVar28,uVar29,uVar30,uVar31);
    auVar11._8_8_ = extraout_var_05;
    auVar11._0_8_ = extraout_d0_05;
    auVar24._8_8_ = extraout_var_05;
    auVar24._0_8_ = extraout_d0_05;
    uVar20 = extraout_x0_01 & 0xffffffff;
    iVar12 = (int)extraout_x0_01;
    if ((iVar12 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar12 < 0) && (uVar1 != 0)) {
        pcVar14 = "{} returned error code: {}";
        pcVar16 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
        param_15 = 0x2d;
        param_16 = extraout_x0_01 & 0xffffffff;
        auVar39._8_8_ = "{} returned error code: {}";
        auVar39._0_8_ = 1;
        auVar50._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
        auVar50._0_8_ = 0x1a;
        param_13 = 0x1a;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,auVar39,auVar50,0x2d,param_16,param_17,
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                   in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                   in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                   CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
        auVar24._8_8_ = extraout_var_07;
        auVar24._0_8_ = extraout_d0_07;
      }
      else if ((iVar12 == 0) && (auVar24 = auVar11, 4 < uVar1)) {
        pcVar14 = "{} succeeded";
        pcVar16 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
        param_15 = 0x2d;
        auVar40._8_8_ = "{} succeeded";
        auVar40._0_8_ = 5;
        auVar51._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
        auVar51._0_8_ = 0xc;
        param_13 = 0xc;
        auVar24 = FUN_00333f78(PTR_channel_00523050,auVar40,auVar51,0x2d,param_16,param_17,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                               in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                               in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                               in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                               in_stack_ffffffffffffff50,CONCAT44(in_stack_ffffffffffffff5c,uVar53),
                               lVar54);
      }
    }
    else {
      pcVar14 = "{} returned warning code: {}";
      pcVar16 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
      param_15 = 0x2d;
      auVar38._8_8_ = "{} returned warning code: {}";
      auVar38._0_8_ = 2;
      auVar49._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
      auVar49._0_8_ = 0x1c;
      param_13 = 0x1c;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar38,auVar49,0x2d,uVar20,param_17,in_stack_ffffffffffffff10
                 ,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                 in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 CONCAT44(in_stack_ffffffffffffff5c,uVar53),lVar54);
      auVar24._8_8_ = extraout_var_06;
      auVar24._0_8_ = extraout_d0_06;
      param_16 = uVar20;
    }
    pSVar17 = (SpatialAnchorSceneApiHelpers *)CONCAT44(in_stack_ffffffffffffff5c,uVar53);
    auVar8._4_4_ = in_stack_ffffffffffffff5c;
    auVar8._0_4_ = uVar53;
    auVar8._8_8_ = lVar54;
    if (iVar12 != 0) {
      if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042c124 to 0042c137 has its CatchHandler @ 0042c2c0 */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523308,
                           *(ulong *)(PTR_channel_00523308 + 8),
                           "Encountered error getting uuid for created anchor.",0x32);
      }
      goto LAB_0042c1cc;
    }
    if (lVar54 == 0 && pSVar17 == (SpatialAnchorSceneApiHelpers *)0x0) goto LAB_0042c1cc;
    plVar21 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                **)(param_10 + 0x28);
    this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(param_10 + 0x20);
    lVar55 = lVar54;
    if (plVar21 == this) {
LAB_0042c1c4:
      if (plVar21 != this) goto LAB_0042c1cc;
    }
    else {
      do {
        this_00 = *(SpatialAnchor **)(plVar21 + 0x10);
        this_01 = *(__shared_weak_count **)(plVar21 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_01 + 1));
        }
                    /* try { // try from 0042c168 to 0042c16f has its CatchHandler @ 0042c2cc */
        auVar42 = SpatialAnchor::getUuid(this_00);
        auVar24._8_8_ = extraout_var_08;
        auVar24._0_8_ = extraout_d0_08;
        if (this_01 != (__shared_weak_count *)0x0) {
          lVar13 = FUN_005061a0(-1,(long *)(this_01 + 1));
          auVar24._8_8_ = extraout_var_09;
          auVar24._0_8_ = extraout_d0_09;
          if (lVar13 == 0) {
            (*this_01->vftablePtr->__cxa_pure_virtual)
                      (this_01,extraout_x1_00,pcVar14,param_13,pcVar16,param_15,param_16,param_17);
            auVar24 = std::__ndk1::__shared_weak_count::__release_weak(this_01);
          }
        }
        if (auVar42 == auVar8) goto LAB_0042c1c4;
        plVar21 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    **)(plVar21 + 8);
      } while (plVar21 != this);
    }
    if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
      auVar41._8_8_ = "Created Plane Anchor: {}";
      auVar41._0_8_ = 3;
      auVar52._8_8_ = pSVar17;
      auVar52._0_8_ = 0x18;
      param_13 = 0x18;
                    /* try { // try from 0042c22c to 0042c247 has its CatchHandler @ 0042c284 */
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523308,auVar41,auVar52,lVar54,param_16,param_17,
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                 in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                 in_stack_ffffffffffffff40,pSVar17,lVar54,CONCAT44(in_stack_ffffffffffffff5c,uVar53)
                 ,lVar55);
      auVar24._8_8_ = extraout_var_10;
      auVar24._0_8_ = extraout_d0_10;
      pcVar16 = (char *)pSVar17;
      param_15 = lVar54;
    }
                    /* try { // try from 0042c248 to 0042c25b has its CatchHandler @ 0042c2bc */
    puVar15 = (undefined8 *)&stack0xffffffffffffff38;
    auVar7._8_8_ = uVar22;
    auVar7._0_8_ = uVar26;
    FUN_00415800((long *)&stack0xffffffffffffff10,auVar24,auVar7,param_4_00,uVar27,uVar28,uVar29,
                 uVar30,uVar31,&stack0xffffffffffffff40,(undefined8 *)&stack0xffffffffffffff48,
                 puVar15,param_13,pcVar16,param_15,param_16,param_17);
    *(undefined1 *)(in_stack_ffffffffffffff10 + 0x10) = 1;
    auVar3._8_8_ = extraout_var_11;
    auVar3._0_8_ = extraout_d0_11;
                    /* try { // try from 0042c268 to 0042c273 has its CatchHandler @ 0042c288 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(auVar3,uVar26,param_4_00,uVar27,uVar28,uVar29,uVar30,uVar31,this,
                 (undefined8 *)&stack0xffffffffffffff10,puVar15,param_13,pcVar16,param_15,param_16,
                 param_17);
    *param_1_00 = in_stack_ffffffffffffff10;
    param_1_00[1] = in_stack_ffffffffffffff18;
  }
  else {
    if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042c01c to 0042c02f has its CatchHandler @ 0042c2c4 */
      arvr::logging::log(3,*(undefined8 *)PTR_channel_00523308,*(ulong *)(PTR_channel_00523308 + 8),
                         "encountered error trying to create surface anchor",0x31);
    }
LAB_0042c1cc:
    *param_1_00 = 0;
    param_1_00[1] = 0;
  }
  if (in_stack_ffffffffffffff20 != (void *)0x0) {
    operator_delete(in_stack_ffffffffffffff20);
  }
LAB_0042c1e0:
  if (*(long *)(lVar2 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042e5dc  OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined8 param_2,long *param_3,
          undefined8 param_4,long *param_5)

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
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined8 extraout_d0_02;
  undefined8 in_d0;
  undefined8 uVar21;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar22 [16];
  undefined8 extraout_var_02;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 in_stack_ffffffffffffff10;
  ulong in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar29;
  undefined4 uVar30;
  uint uVar31;
  undefined4 in_stack_ffffffffffffff3c;
  undefined1 (*pauVar32) [16];
  undefined8 *puVar33;
  undefined4 uVar34;
  undefined4 in_stack_ffffffffffffff5c;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined1 (*pauStack_80) [16];
  undefined1 (*pauStack_78) [16];
  undefined1 (*pauStack_70) [16];
  long lStack_68;
  
  uVar14 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  pauStack_80 = (undefined1 (*) [16])0x0;
  pauStack_78 = (undefined1 (*) [16])0x0;
  pauStack_70 = (undefined1 (*) [16])0x0;
  puStack_98 = (undefined8 *)0x0;
  puStack_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  lVar18 = *param_3;
  plVar13 = param_3;
  plVar17 = param_5;
  if (param_3[1] != lVar18) {
    lVar19 = 0;
    uVar20 = 0;
    uVar12 = param_2;
    uVar15 = param_4;
    while( true ) {
      pauVar32 = (undefined1 (*) [16])(lVar18 + uVar20 * 0x10);
      uVar21 = *(undefined8 *)*pauVar32;
      if (pauStack_78 < pauStack_70) {
        *(undefined8 *)(*pauStack_78 + 8) = *(undefined8 *)(*pauVar32 + 8);
        *(undefined8 *)*pauStack_78 = uVar21;
        pauStack_78 = pauStack_78 + 1;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  (*pauVar32,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&pauStack_80,(undefined8 *)&stack0xffffffffffffff20,uVar12,plVar13,uVar15,
                   plVar17,in_x6,in_x7);
      }
      puVar33 = (undefined8 *)(*param_5 + lVar19);
      in_register_00005008 = *(undefined8 *)((long)puVar33 + 0x14);
      in_register_00005028 = puVar33[1];
      in_d1 = *puVar33;
      uVar21 = in_d1;
      if (puStack_90 < puStack_88) {
        in_d0 = CONCAT44((int)((ulong)*(undefined8 *)*(undefined1 (*) [16])((long)puVar33 + 0xc) >>
                              0x20),(int)((ulong)in_register_00005028 >> 0x20));
        *(undefined8 *)((long)puStack_90 + 0x14) = in_register_00005008;
        *(undefined8 *)((long)puStack_90 + 0xc) = in_d0;
        puStack_90[1] = in_register_00005028;
        *puStack_90 = in_d1;
        puStack_90 = (undefined8 *)((long)puStack_90 + 0x1c);
      }
      else {
        std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
                  (*(undefined1 (*) [16])((long)puVar33 + 0xc),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                   in_d7,(vector<XrPosef,std::__ndk1::allocator<XrPosef>> *)&puStack_98,
                   (undefined8 *)&stack0xffffffffffffff20,uVar12,plVar13,uVar15,plVar17,in_x6,in_x7)
        ;
        in_d0 = extraout_d0;
        in_register_00005008 = extraout_var;
      }
      uVar14 = (undefined4)((ulong)uVar21 >> 0x20);
      lVar18 = *param_3;
      uVar20 = uVar20 + 1;
      if ((ulong)(param_3[1] - lVar18 >> 4) <= uVar20) break;
      lVar19 = lVar19 + 0x1c;
    }
  }
  puVar10 = PTR_channel_005231c0;
  uVar29 = 0;
  uVar30 = 0;
  uVar31 = (uint)param_4;
  pcVar16 = (char *)((long)pauStack_78 - (long)pauStack_80 >> 4);
  uVar12 = CONCAT44(uVar14,0x3b9d5273);
  uVar14 = SUB84(pcVar16,0);
  uVar34 = 1;
  pauVar32 = pauStack_80;
  puVar33 = puStack_98;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    plVar13 = (long *)0x11;
    auVar3._8_8_ = in_register_00005008;
    auVar3._0_8_ = in_d0;
    auVar6._8_8_ = in_register_00005028;
    auVar6._0_8_ = in_d1;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (auVar3,auVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (LogFormatter<unsigned_long> *)PTR_channel_005231c0,5,(long ****)"Rebase {} anchors",
               (undefined1 (*) [16])0x11,pcVar16,plVar17,in_x6,in_x7);
    in_d0 = extraout_d0_00;
    in_register_00005008 = extraout_var_00;
  }
  auVar4._8_8_ = in_register_00005008;
  auVar4._0_8_ = in_d0;
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  xrSpatialEntityRebaseSpaceFB(auVar4,auVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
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
        auVar25._8_8_ = "{} succeeded";
        auVar25._0_8_ = 5;
        auVar28._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
        auVar28._0_8_ = 0xc;
        plVar13 = (long *)0xc;
        auVar22 = FUN_00333f78(PTR_channel_00523050,auVar25,auVar28,0x3e,uVar20,in_x7,
                               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,uVar12,
                               (undefined8 *)CONCAT44(uVar30,uVar29),uVar31,
                               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar32,
                               puVar33,param_2,CONCAT44(in_stack_ffffffffffffff5c,uVar34),
                               in_stack_ffffffffffffff60);
      }
      else if (iVar11 != 0) goto LAB_00414730;
      auVar9._8_8_ = in_register_00005048;
      auVar9._0_8_ = in_d2;
      std::__ndk1::
      __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      ::__emplace_unique_key_args<unsigned_long,unsigned_long&>
                (auVar22,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                  *)&(this->data).offset_0x98,(ulong *)&stack0xffffffffffffff18,
                 (long *)&stack0xffffffffffffff18,plVar13,pcVar16,plVar17,uVar20,in_x7);
      if (4 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
        auVar5._8_8_ = extraout_var_02;
        auVar5._0_8_ = extraout_d0_02;
        auVar8._8_8_ = in_register_00005028;
        auVar8._0_8_ = in_d1;
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  (auVar5,auVar8,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (LogFormatter<unsigned_long> *)PTR_channel_005231c0,5,
                   (long ****)"Started rebase request {}",(undefined1 (*) [16])0x19,
                   in_stack_ffffffffffffff18,plVar17,uVar20,in_x7);
      }
      uVar14 = 1;
      goto LAB_00414758;
    }
    auVar24._8_8_ = "{} returned error code: {}";
    auVar24._0_8_ = 1;
    auVar27._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
    auVar27._0_8_ = 0x1a;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar24,auVar27,0x3e,uVar20,in_x7,in_stack_ffffffffffffff10,
               in_stack_ffffffffffffff18,uVar12,(undefined8 *)CONCAT44(uVar30,uVar29),uVar31,
               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar32,puVar33,param_2,
               CONCAT44(in_stack_ffffffffffffff5c,uVar34),in_stack_ffffffffffffff60);
  }
  else {
    auVar23._8_8_ = "{} returned warning code: {}";
    auVar23._0_8_ = 2;
    auVar26._8_8_ = "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)";
    auVar26._0_8_ = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar23,auVar26,0x3e,uVar20,in_x7,in_stack_ffffffffffffff10,
               in_stack_ffffffffffffff18,uVar12,(undefined8 *)CONCAT44(uVar30,uVar29),uVar31,
               (long ****)CONCAT44(in_stack_ffffffffffffff3c,uVar14),pauVar32,puVar33,param_2,
               CONCAT44(in_stack_ffffffffffffff5c,uVar34),in_stack_ffffffffffffff60);
  }
LAB_00414730:
  if ((puVar10[0x10] & 0xf) != 0) {
    arvr::logging::log(1,*(undefined8 *)puVar10,*(ulong *)(puVar10 + 8),
                       "Failed to call xrSpatialEntityRebaseSpaceFB",0x2b);
  }
  uVar14 = 0;
LAB_00414758:
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    operator_delete(puStack_98);
  }
  if (pauStack_80 != (undefined1 (*) [16])0x0) {
    pauStack_78 = pauStack_80;
    operator_delete(pauStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}


// ==== 0042e804  OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors(XrSession_T*,
   long, std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined8 param_11,long *param_12,undefined8 param_13,long *param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined4 uVar1;
  
  uVar1 = SpatialAnchorContainer::rebaseAnchors
                    (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
                     (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,
                     param_14,param_15,param_16);
  return uVar1;
}


// ==== 0042ca6c  OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined8 *param_2)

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


// ==== 0042e758  OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined8 *param_11)

{
  SpatialAnchorContainer::removeAnchorUuid
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11);
  return;
}


// ==== 0042e5d0  OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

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


// ==== 0042e7ec  OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data,param_1,param_2);
  return;
}


// ==== 0042e5cc  OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_2_00,undefined1 (*param_2) [16])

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
  long *plStack_78;
  __shared_weak_count *p_Stack_70;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)param_2;
  (*this->vftablePtr->getTransientAnchorByUuid)(this,(undefined8 *)param_2,(long)param_2,in_x3);
  this_00 = plVar5;
  if (plStack_78 != (long *)0x0) {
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
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *)this_00,plVar8,this_00);
    (**(code **)(*plStack_78 + 0x40))();
  }
  if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Stack_70 + 1)), lVar4 == 0)) {
    (*p_Stack_70->vftablePtr->__cxa_pure_virtual)
              (p_Stack_70,extraout_x1_02,this_00,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_70);
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plStack_78 != (long *)0x0);
  }
  return;
}


// ==== 0042e7e4  OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data,param_1,param_2);
  return;
}


// ==== 0042e5ec  OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride  size=8

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride
          (SpatialAnchorSurfaceContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1 & 1,param_2,param_3);
  return;
}


// ==== 0042e824  OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride
          (SpatialAnchorSurfaceContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)&this[-1].data,param_1 & 1,param_2,param_3);
  return;
}


// ==== 0042e5e4  OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors
          (SpatialAnchorSurfaceContainer *this,long param_1,long *param_2)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  undefined *this_02;
  undefined8 extraout_x1;
  char *pcVar1;
  undefined8 in_x3;
  char *in_x4;
  undefined1 (*in_x5) [16];
  long ****in_x6;
  long in_x7;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined8 unaff_x26;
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
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_stack_ffffffffffffff60 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined8 *puVar12;
  uint in_stack_ffffffffffffff80;
  long ****in_stack_ffffffffffffff88;
  undefined1 (*in_stack_ffffffffffffff90) [16];
  
  this_02 = PTR_channel_005231c0;
  puVar12 = (undefined8 *)tpidr_el0;
  uVar2 = puVar12[5];
  pcVar1 = (char *)param_2;
  auVar10._8_8_ = in_x4;
  if (param_1 != 0) {
    plVar3 = param_2 + 1;
    lVar6 = param_1 << 4;
    do {
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        in_x6 = (long ****)plVar3[-1];
        in_x7 = *plVar3;
        in_x5 = (undefined1 (*) [16])0x17;
        auVar11._8_8_ = "{}: discovered locatable anchor: {}";
        auVar11._0_8_ = 5;
        auVar9._8_8_ = "setLocateableForAnchors";
        auVar9._0_8_ = 0x23;
        in_x3 = 0x23;
        pcVar1 = "{}: discovered locatable anchor: {}";
        auVar10._8_8_ = "setLocateableForAnchors";
        FUN_00334164(this_02,auVar11,auVar9,0x17,in_x6,in_x7,in_stack_ffffffffffffff60._0_8_,
                     in_stack_ffffffffffffff60._8_8_,in_stack_ffffffffffffff70,puVar12,
                     in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                     uVar2,unaff_x29,unaff_x30,unaff_x28);
      }
      lVar6 = lVar6 + -0x10;
      plVar3 = plVar3 + 2;
    } while (lVar6 != 0);
  }
  puVar7 = (undefined1 *)(this->data).offset_0x8;
  if ((SpatialAnchorContainer_data *)puVar7 != &this->data) {
    plVar3 = param_2 + param_1 * 2;
    do {
      this_00 = *(SpatialAnchor **)(puVar7 + 0x10);
      this_01 = *(__shared_weak_count **)(puVar7 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_01 + 1));
      }
      auVar11 = SpatialAnchor::getUuid(this_00);
      plVar5 = param_2;
      plVar4 = param_2;
      if (param_1 != 0) {
        do {
          if ((auVar11._0_8_ == *plVar4) && (plVar5 = plVar4, auVar11._8_8_ == plVar4[1])) break;
          plVar4 = plVar4 + 2;
          plVar5 = plVar3;
        } while (plVar4 != plVar3);
      }
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        SpatialAnchor::getDebugTypeStr
                  ((ulong *)&stack0xffffffffffffff80,extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6
                   ,in_d7,(long)this_00,auVar11._8_8_,pcVar1,in_x3,auVar10._8_8_,in_x5,in_x6,in_x7);
        auVar11 = SpatialAnchor::getUuid(this_00);
        auVar10._8_8_ = (char *)CONCAT71(0,plVar5 != plVar3);
        in_x6 = (long ****)(ulong)(byte)((byte)in_stack_ffffffffffffff80 >> 1);
        in_x5 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffff80 | 1);
        if ((in_stack_ffffffffffffff80 & 1) != 0) {
          in_x6 = in_stack_ffffffffffffff88;
          in_x5 = in_stack_ffffffffffffff90;
        }
        pcVar1 = "setting locatable = {} for {} anchor: {}";
        auVar8._8_8_ = "setting locatable = {} for {} anchor: {}";
        auVar8._0_8_ = 5;
        auVar10._0_8_ = 0x28;
        in_x3 = 0x28;
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_02,auVar8,auVar10,in_x5,in_x6,in_x7,auVar11._0_8_,auVar11._8_8_,
                   in_stack_ffffffffffffff70,puVar12,in_stack_ffffffffffffff80,
                   in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,uVar2,unaff_x29,unaff_x30,
                   unaff_x28,unaff_x27,unaff_x26);
        if ((in_stack_ffffffffffffff80 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff90);
        }
      }
      *(bool *)&(this_00->data).offset_0x8 = plVar5 != plVar3;
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar6 == 0)) {
        (*this_01->vftablePtr->__cxa_pure_virtual)
                  (this_01,extraout_x1,pcVar1,in_x3,auVar10._8_8_,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      puVar7 = *(undefined1 **)(puVar7 + 8);
    } while ((SpatialAnchorContainer_data *)puVar7 != &this->data);
  }
  if (puVar12[5] == uVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e814  OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,long param_10,long *param_11,undefined8 param_12,
          char *param_13,void *param_14,ulong param_15,long param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  long in_stack_00000020;
  long *in_stack_00000028;
  undefined8 in_stack_00000030;
  char *in_stack_00000038;
  void *in_stack_00000040;
  ulong in_stack_00000048;
  long in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12;
  SpatialAnchorContainer::setLocateableForAnchors
            ((SpatialAnchorContainer *)(this + -200),auVar1,auVar2,(undefined1 (*) [16])param_14,
             (long ****)param_15,param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
             in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 0042e548  OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this,undefined1 (*param_1) [16])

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


// ==== 0042e738  OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this,undefined1 (*param_1) [16])

{
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 0042cc0c  OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor  size=604

/* OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined8 *param_11,undefined8 param_12,long *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  undefined8 unaff_x25;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  SpatialAnchor *in_stack_ffffffffffffff80;
  SpatialAnchor *this_00;
  __shared_weak_count *in_stack_ffffffffffffff88;
  __shared_weak_count *this_01;
  uint uVar20;
  undefined8 uVar21;
  undefined1 in_stack_ffffffffffffff98 [16];
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar12 = param_2_00._8_8_;
  uVar11 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  puVar6 = param_11;
  pcVar8 = (char *)param_13;
  uVar21 = param_12;
  SpatialAnchorContainer::getAnchorByUuid((SpatialAnchorContainer *)this,param_11,param_11,param_12)
  ;
  uVar20 = (uint)uVar21;
  auVar19 = extraout_q0;
  this_00 = in_stack_ffffffffffffff80;
  this_01 = in_stack_ffffffffffffff88;
  if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), auVar19 = extraout_q0_00,
     lVar5 == 0)) {
    (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff88,extraout_x1,puVar6,param_12,pcVar8,param_14,param_15,
               param_16);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
  }
  if (in_stack_ffffffffffffff80 == (SpatialAnchor *)0x0) {
    lVar5 = *param_13;
    if (lVar5 == 0) {
      auVar10._8_8_ = uVar12;
      auVar10._0_8_ = uVar11;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar19,auVar10,param_3_00,param_4,param_5,param_6,param_7,param_8,1,0x21867d,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,pcVar8,param_14,param_15,param_16
                );
    }
    if ((ulong)((*(long *)(lVar5 + 0x28) - *(long *)(lVar5 + 0x20) >> 2) * -0x5555555555555555) < 2)
    {
      if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
        auVar13._8_8_ = "{} Missing surface data for surface {} {}. Skip loading.";
        auVar13._0_8_ = 1;
        auVar16._8_8_ = "storeSurfaceAnchor";
        auVar16._0_8_ = 0x38;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                  (PTR_channel_00523308,auVar13,auVar16,0x12,*(undefined8 *)(lVar5 + 0x40),
                   *(undefined8 *)(lVar5 + 0x48),(ulong)*(uint *)(lVar5 + 4),
                   in_stack_ffffffffffffff78,this_00,this_01,uVar20,in_stack_ffffffffffffff98._0_8_,
                   in_stack_ffffffffffffff98._8_8_,lVar9,unaff_x29,unaff_x30,unaff_x25,
                   in_stack_ffffffffffffffc8);
      }
    }
    else {
      pcVar7 = &stack0xffffffffffffff90;
      auVar2._8_8_ = uVar12;
      auVar2._0_8_ = uVar11;
      FUN_0042e9c8((long *)&stack0xffffffffffffff80,auVar19,auVar2,param_3_00,param_4,param_5,
                   param_6,param_7,param_8,&stack0xffffffffffffff98,param_11,(undefined8 *)pcVar7,
                   param_13,pcVar8,param_14,param_15,param_16);
                    /* try { // try from 0042cd48 to 0042cd53 has its CatchHandler @ 0042ce74 */
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front(extraout_q0_01,uVar11,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    *)(this + 8),(undefined8 *)&stack0xffffffffffffff80,pcVar7,param_13,pcVar8,
                   param_14,param_15,param_16);
      puVar4 = PTR_channel_00523308;
      auVar19._8_8_ = param_16;
      auVar19._0_8_ = param_15;
      if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042cd70 to 0042cda3 has its CatchHandler @ 0042ce70 */
        auVar19 = SpatialAnchor::getUuid(this_00);
        pcVar7 = "{} adding new anchor: {}";
        pcVar8 = "storeSurfaceAnchor";
        param_14 = 0x12;
        auVar14._8_8_ = "{} adding new anchor: {}";
        auVar14._0_8_ = 5;
        auVar17._8_8_ = "storeSurfaceAnchor";
        auVar17._0_8_ = 0x18;
        param_13 = (long *)0x18;
        FUN_00334164(PTR_channel_00523308,auVar14,auVar17,0x12,auVar19._0_8_,auVar19._8_8_,
                     in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,this_00,this_01,uVar20,
                     in_stack_ffffffffffffff98._0_8_,in_stack_ffffffffffffff98._8_8_,lVar9,unaff_x29
                     ,unaff_x30,unaff_x25);
      }
      if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
                    /* try { // try from 0042cdbc to 0042cdbf has its CatchHandler @ 0042ce6c */
        auVar19 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
        auVar10 = extraout_q0_02;
        if (4 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 0042cddc to 0042ce03 has its CatchHandler @ 0042ce68 */
          pcVar8 = "storeSurfaceAnchor";
          param_14 = 0x12;
          auVar15._8_8_ = "{} Removing LRU anchor: {}";
          auVar15._0_8_ = 5;
          auVar18._8_8_ = "storeSurfaceAnchor";
          auVar18._0_8_ = 0x1a;
          param_13 = (long *)0x1a;
          auVar10 = FUN_00334164(PTR_channel_00523308,auVar15,auVar18,0x12,auVar19._0_8_,
                                 auVar19._8_8_,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                                 this_00,this_01,uVar20,(long ****)auVar19._0_8_,
                                 (undefined1 (*) [16])auVar19._8_8_,lVar9,unaff_x29,unaff_x30,
                                 unaff_x25);
        }
                    /* try { // try from 0042ce04 to 0042ce13 has its CatchHandler @ 0042ce6c */
        pcVar7 = &stack0xffffffffffffff98;
        auVar3._8_8_ = uVar12;
        auVar3._0_8_ = uVar11;
        SpatialAnchorContainer::removeAnchorUuid
                  (auVar10,auVar3,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (SpatialAnchorContainer *)this,param_10,(undefined8 *)pcVar7);
      }
      if (this_01 != (__shared_weak_count *)0x0) {
        lVar5 = FUN_005061a0(-1,(long *)(this_01 + 1));
        if (lVar5 == 0) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1_00,pcVar7,param_13,pcVar8,param_14,auVar19._0_8_,
                     auVar19._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042ceb4  OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined8 *param_11,undefined8 param_12,long *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  storeSurfaceAnchor(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     this + -200,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0042dbf8  OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations  size=136

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined8 param_14,void *param_15,
          ulong param_16)

{
  SpatialAnchorSurfaceContainer *pSVar1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::locateAnchor
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               *(SpatialAnchor **)(pSVar1 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    param_1_00 = extraout_q0;
  }
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::locateAnchor
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               *(SpatialAnchor **)(pSVar1 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    param_1_00 = extraout_q0_00;
  }
  return;
}


// ==== 0042dc80  OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined8 param_14,void *param_15,
          ulong param_16)

{
  updateAllAnchorLocations
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0042c35c  OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor  size=1688

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor(unsigned int, long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor
               (long *param_1,undefined1 param_2_00 [16],undefined1 param_3_00 [16],ulong param_4_00
               ,undefined1 param_5_00 [16],undefined1 param_6 [16],undefined1 param_7 [16],
               undefined1 param_8 [16],undefined1 param_9 [16],long param_10,ulong param_11,
               undefined8 param_12,undefined8 param_13,char *param_14,
               SpatialAnchorSceneApiHelpers *param_15,ulong param_16,undefined8 param_17)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  uint uVar1;
  long lVar2;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  int iVar13;
  long lVar14;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  ulong extraout_x1_05;
  ulong extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 *puVar15;
  undefined8 uVar16;
  SpatialAnchorSceneApiHelpers *pSVar18;
  SpatialAnchorSceneApiHelpers *pSVar19;
  long lVar20;
  undefined8 uVar21;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar22;
  ulong uVar23;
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
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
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
  char *pcVar61;
  undefined8 uVar62;
  uint uVar63;
  long ****in_stack_ffffffffffffff08;
  undefined1 (*in_stack_ffffffffffffff10) [16];
  void *in_stack_ffffffffffffff18;
  long in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 in_stack_ffffffffffffff30;
  undefined1 auStack_c8 [8];
  char *local_c0;
  SpatialAnchorSceneApiHelpers *pSStack_b8;
  undefined4 local_b0;
  int iStack_ac;
  SpatialAnchorSceneApiHelpers *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  long local_70;
  char *pcVar17;
  
  uVar35 = param_9._8_8_;
  uVar34 = param_9._0_8_;
  uVar33 = param_8._8_8_;
  uVar32 = param_8._0_8_;
  uVar31 = param_7._8_8_;
  uVar30 = param_7._0_8_;
  uVar29 = param_6._8_8_;
  uVar28 = param_6._0_8_;
  uVar27 = param_5_00._8_8_;
  uVar26 = param_5_00._0_8_;
  uVar25 = param_3_00._8_8_;
  uVar24 = param_3_00._0_8_;
  lVar20 = tpidr_el0;
  local_70 = *(long *)(lVar20 + 0x28);
  if (*(char *)(param_10 + 0x40) != '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    lVar20 = *(long *)(lVar20 + 0x28);
    goto LAB_0042c9c4;
  }
  plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              **)(param_10 + 0x10);
  this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
          *)(param_10 + 8);
  uVar23 = param_11;
  uVar16 = param_13;
  pSVar18 = param_15;
  pcVar61 = param_14;
  uVar62 = param_12;
  if (plVar22 == this) {
LAB_0042c4c8:
    if (plVar22 != this) {
      uVar21 = *(undefined8 *)(*(long *)(plVar22 + 0x10) + 8);
      auVar60._8_8_ = uVar27;
      auVar60._0_8_ = uVar26;
      auVar7._8_8_ = uVar29;
      auVar7._0_8_ = uVar28;
      auVar8._8_8_ = uVar31;
      auVar8._0_8_ = uVar30;
      auVar9._8_8_ = uVar33;
      auVar9._0_8_ = uVar32;
      auVar10._8_8_ = uVar35;
      auVar10._0_8_ = uVar34;
      SpatialAnchorSceneApiHelpers::toXrPlanePoints
                ((vector<float,std::__ndk1::allocator<float>> *)&stack0xffffffffffffff18,param_2_00,
                 uVar24,param_4_00,auVar60,auVar7,auVar8,auVar9,auVar10,param_15,uVar23,param_12,
                 uVar16,param_14,pSVar18,param_16,param_17);
                    /* try { // try from 0042c4ec to 0042c4f3 has its CatchHandler @ 0042ca48 */
      GetSurfaceTypeAttributes
                ((undefined8 *)&local_b0,extraout_q0_04,uVar24,param_4_00,uVar26,uVar28,uVar30,
                 uVar32,uVar34,*(int *)param_15,extraout_x1_07,param_12,uVar16,param_14,pSVar18,
                 param_16,param_17);
      uStack_a0 = param_13;
      local_98 = uVar62;
      if (iStack_ac == 2) {
        local_b0 = 0x3b9d5278;
        local_a8 = (SpatialAnchorSceneApiHelpers *)0x0;
                    /* try { // try from 0042c520 to 0042c5a7 has its CatchHandler @ 0042ca50 */
        local_90 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(int *)param_15);
        uStack_8c = (undefined4)
                    ((ulong)(in_stack_ffffffffffffff20 - (long)in_stack_ffffffffffffff18 >> 2) / 3);
        auVar4._8_8_ = uVar25;
        auVar4._0_8_ = uVar24;
        xrUpdateVolumeFB(extraout_q0_05,auVar4,param_4_00,uVar26,uVar28,uVar30,uVar32,uVar34);
        uVar23 = extraout_x0 & 0xffffffff;
        iVar13 = (int)extraout_x0;
        uVar63 = (uint)lVar20;
        if ((iVar13 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
          if ((iVar13 < 0) && (uVar1 != 0)) {
                    /* try { // try from 0042c6b0 to 0042c6db has its CatchHandler @ 0042ca50 */
            param_14 = "xrUpdateVolumeFB(session, handle, &info)";
            pSVar18 = (SpatialAnchorSceneApiHelpers *)0x28;
            param_16 = extraout_x0 & 0xffffffff;
            auVar39._8_8_ = "{} returned error code: {}";
            auVar39._0_8_ = 1;
            auVar51._8_8_ = "xrUpdateVolumeFB(session, handle, &info)";
            auVar51._0_8_ = 0x1a;
            uVar16 = 0x1a;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,auVar39,auVar51,0x28,param_16,param_17,param_10,pcVar61,
                       uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28
                       ,uVar21);
            auVar60 = extraout_q0_11;
          }
          else {
            auVar60 = extraout_q0_06;
            if ((iVar13 == 0) && (4 < uVar1)) {
                    /* try { // try from 0042c728 to 0042c74f has its CatchHandler @ 0042ca50 */
              param_14 = "xrUpdateVolumeFB(session, handle, &info)";
              pSVar18 = (SpatialAnchorSceneApiHelpers *)0x28;
              auVar41._8_8_ = "{} succeeded";
              auVar41._0_8_ = 5;
              auVar53._8_8_ = "xrUpdateVolumeFB(session, handle, &info)";
              auVar53._0_8_ = 0xc;
              uVar16 = 0xc;
              auVar60 = FUN_00333f78(PTR_channel_00523050,auVar41,auVar53,0x28,param_16,param_17,
                                     param_10,pcVar61,uVar62,param_1,uVar63,
                                     in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                                     in_stack_ffffffffffffff28,uVar21);
            }
          }
        }
        else {
          param_14 = "xrUpdateVolumeFB(session, handle, &info)";
          pSVar18 = (SpatialAnchorSceneApiHelpers *)0x28;
          auVar36._8_8_ = "{} returned warning code: {}";
          auVar36._0_8_ = 2;
          auVar48._8_8_ = "xrUpdateVolumeFB(session, handle, &info)";
          auVar48._0_8_ = 0x1c;
          uVar16 = 0x1c;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,auVar36,auVar48,0x28,uVar23,param_17,param_10,pcVar61,
                     uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                     uVar21);
          param_16 = uVar23;
          auVar60 = extraout_q0_07;
        }
      }
      else {
        local_b0 = 0x3b9d5277;
        local_a8 = (SpatialAnchorSceneApiHelpers *)0x0;
                    /* try { // try from 0042c618 to 0042c69f has its CatchHandler @ 0042ca4c */
        local_90 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(int *)param_15);
        uStack_8c = (undefined4)
                    ((ulong)(in_stack_ffffffffffffff20 - (long)in_stack_ffffffffffffff18 >> 2) / 3);
        auVar3._8_8_ = uVar25;
        auVar3._0_8_ = uVar24;
        xrUpdatePlaneFB(extraout_q0_08,auVar3,param_4_00,uVar26,uVar28,uVar30,uVar32,uVar34);
        uVar23 = extraout_x0_00 & 0xffffffff;
        iVar13 = (int)extraout_x0_00;
        uVar63 = (uint)lVar20;
        if ((iVar13 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
          if ((iVar13 < 0) && (uVar1 != 0)) {
                    /* try { // try from 0042c6ec to 0042c717 has its CatchHandler @ 0042ca4c */
            param_14 = "xrUpdatePlaneFB(session, handle, &info)";
            pSVar18 = (SpatialAnchorSceneApiHelpers *)0x27;
            param_16 = extraout_x0_00 & 0xffffffff;
            auVar40._8_8_ = "{} returned error code: {}";
            auVar40._0_8_ = 1;
            auVar52._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
            auVar52._0_8_ = 0x1a;
            uVar16 = 0x1a;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,auVar40,auVar52,0x27,param_16,param_17,param_10,pcVar61,
                       uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28
                       ,uVar21);
            auVar60 = extraout_q0_12;
          }
          else {
            auVar60 = extraout_q0_09;
            if ((iVar13 == 0) && (4 < uVar1)) {
                    /* try { // try from 0042c760 to 0042c787 has its CatchHandler @ 0042ca4c */
              param_14 = "xrUpdatePlaneFB(session, handle, &info)";
              pSVar18 = (SpatialAnchorSceneApiHelpers *)0x27;
              auVar42._8_8_ = "{} succeeded";
              auVar42._0_8_ = 5;
              auVar54._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
              auVar54._0_8_ = 0xc;
              uVar16 = 0xc;
              auVar60 = FUN_00333f78(PTR_channel_00523050,auVar42,auVar54,0x27,param_16,param_17,
                                     param_10,pcVar61,uVar62,param_1,uVar63,
                                     in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                                     in_stack_ffffffffffffff28,uVar21);
            }
          }
        }
        else {
          param_14 = "xrUpdatePlaneFB(session, handle, &info)";
          pSVar18 = (SpatialAnchorSceneApiHelpers *)0x27;
          auVar38._8_8_ = "{} returned warning code: {}";
          auVar38._0_8_ = 2;
          auVar50._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
          auVar50._0_8_ = 0x1c;
          uVar16 = 0x1c;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,auVar38,auVar50,0x27,uVar23,param_17,param_10,pcVar61,
                     uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                     uVar21);
          param_16 = uVar23;
          auVar60 = extraout_q0_10;
        }
      }
      if (iVar13 == 0) {
        auVar5._8_8_ = uVar25;
        auVar5._0_8_ = uVar24;
                    /* try { // try from 0042c7c4 to 0042c88b has its CatchHandler @ 0042ca44 */
        xrGetSpatialEntityUuidFB(auVar60,auVar5,param_4_00,uVar26,uVar28,uVar30,uVar32,uVar34);
        uVar23 = extraout_x0_01 & 0xffffffff;
        iVar13 = (int)extraout_x0_01;
        uVar63 = (uint)lVar20;
        if ((iVar13 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
          if ((iVar13 < 0) && (uVar1 != 0)) {
            param_14 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
            pSVar18 = (SpatialAnchorSceneApiHelpers *)0x2d;
            param_16 = extraout_x0_01 & 0xffffffff;
            auVar44._8_8_ = "{} returned error code: {}";
            auVar44._0_8_ = 1;
            auVar56._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
            auVar56._0_8_ = 0x1a;
            uVar16 = 0x1a;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,auVar44,auVar56,0x2d,param_16,param_17,param_10,pcVar61,
                       uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28
                       ,uVar21);
          }
          else if ((iVar13 == 0) && (4 < uVar1)) {
            param_14 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
            pSVar18 = (SpatialAnchorSceneApiHelpers *)0x2d;
            auVar45._8_8_ = "{} succeeded";
            auVar45._0_8_ = 5;
            auVar57._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
            auVar57._0_8_ = 0xc;
            uVar16 = 0xc;
            FUN_00333f78(PTR_channel_00523050,auVar45,auVar57,0x2d,param_16,param_17,param_10,
                         pcVar61,uVar62,param_1,uVar63,in_stack_ffffffffffffff08,
                         in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                         in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,uVar21);
          }
        }
        else {
          param_14 = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
          pSVar18 = (SpatialAnchorSceneApiHelpers *)0x2d;
          auVar43._8_8_ = "{} returned warning code: {}";
          auVar43._0_8_ = 2;
          auVar55._8_8_ = "xrGetSpatialEntityUuidFB(handle, &anchorUuid)";
          auVar55._0_8_ = 0x1c;
          uVar16 = 0x1c;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,auVar43,auVar55,0x2d,uVar23,param_17,param_10,pcVar61,
                     uVar62,param_1,uVar63,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10,
                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                     uVar21);
          param_16 = uVar23;
        }
        pSVar19 = local_a8;
        pcVar17 = (char *)CONCAT44(iStack_ac,local_b0);
        auVar11._4_4_ = iStack_ac;
        auVar11._0_4_ = local_b0;
        auVar11._8_8_ = local_a8;
        pSStack_b8 = local_a8;
        local_c0 = pcVar17;
        if (iVar13 != 0) {
          if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042c8b0 to 0042c8c3 has its CatchHandler @ 0042ca3c */
            arvr::logging::log(1,*(undefined8 *)PTR_channel_00523308,
                               *(ulong *)(PTR_channel_00523308 + 8),
                               "Encountered error getting uuid for updated anchor.",0x32);
          }
          goto LAB_0042c9a8;
        }
                    /* try { // try from 0042c8d4 to 0042c8d7 has its CatchHandler @ 0042ca38 */
        if ((local_a8 == (SpatialAnchorSceneApiHelpers *)0x0 && pcVar17 == (char *)0x0) ||
           (auVar60 = SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar22 + 0x10)),
           auVar60 != auVar11)) {
          if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
            auVar47._8_8_ = "Invalid or unmatched anchor UUID {}";
            auVar47._0_8_ = 1;
            auVar59._8_8_ = pcVar17;
            auVar59._0_8_ = 0x23;
                    /* try { // try from 0042c984 to 0042c9a7 has its CatchHandler @ 0042ca34 */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523308,auVar47,auVar59,pSVar19,param_16,param_17,param_10,
                       pcVar61,uVar62,param_1,(uint)lVar20,in_stack_ffffffffffffff08,
                       in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20
                       ,in_stack_ffffffffffffff28,uVar21);
          }
          goto LAB_0042c9a8;
        }
        if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
          auVar46._8_8_ = "Updated Plane Anchor: {}";
          auVar46._0_8_ = 3;
          auVar58._8_8_ = pcVar17;
          auVar58._0_8_ = 0x18;
          uVar16 = 0x18;
                    /* try { // try from 0042c900 to 0042c923 has its CatchHandler @ 0042c9f4 */
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (PTR_channel_00523308,auVar46,auVar58,pSVar19,param_16,param_17,param_10,pcVar61
                     ,uVar62,param_1,(uint)lVar20,in_stack_ffffffffffffff08,
                     in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                     in_stack_ffffffffffffff28,uVar21);
          param_14 = pcVar17;
          pSVar18 = pSVar19;
        }
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::erase(this,(long *)plVar22);
                    /* try { // try from 0042c930 to 0042c943 has its CatchHandler @ 0042ca30 */
        puVar15 = (undefined8 *)&stack0xffffffffffffff30;
        auVar6._8_8_ = uVar25;
        auVar6._0_8_ = uVar24;
        FUN_00415800((long *)&stack0xffffffffffffff08,extraout_q0_13,auVar6,param_4_00,uVar26,uVar28
                     ,uVar30,uVar32,uVar34,auStack_c8,&local_c0,puVar15,uVar16,param_14,pSVar18,
                     param_16,param_17);
        *(undefined1 *)(in_stack_ffffffffffffff08 + 2) = 1;
                    /* try { // try from 0042c958 to 0042c95f has its CatchHandler @ 0042c9f8 */
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::push_front(extraout_q0_14,uVar24,param_4_00,uVar26,uVar28,uVar30,uVar32,uVar34,
                     (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      *)(param_10 + 0x20),(undefined8 *)&stack0xffffffffffffff08,puVar15,uVar16,
                     param_14,pSVar18,param_16,param_17);
        *param_1 = (long)in_stack_ffffffffffffff08;
        param_1[1] = (long)in_stack_ffffffffffffff10;
      }
      else {
        if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042c7a8 to 0042c7bb has its CatchHandler @ 0042ca40 */
          arvr::logging::log(3,*(undefined8 *)PTR_channel_00523308,
                             *(ulong *)(PTR_channel_00523308 + 8),
                             "encountered error trying to create surface anchor",0x31);
        }
LAB_0042c9a8:
        *param_1 = 0;
        param_1[1] = 0;
      }
      if (in_stack_ffffffffffffff18 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffff18);
      }
      lVar20 = *(long *)(lVar20 + 0x28);
      goto LAB_0042c9c4;
    }
  }
  else {
    do {
      lVar14 = *(long *)(plVar22 + 0x10);
      this_00 = *(__shared_weak_count **)(plVar22 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
        uVar23 = extraout_x1;
        param_2_00 = extraout_q0;
      }
      lVar2 = *(long *)(lVar14 + 0x40);
      this_01 = *(__shared_weak_count **)(lVar14 + 0x48);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_01 + 1));
        uVar23 = extraout_x1_00;
        param_2_00 = extraout_q0_00;
      }
      if (lVar2 == 0) {
        bVar12 = false;
      }
      else {
        lVar2 = *(long *)(lVar14 + 0x40);
        this_02 = *(__shared_weak_count **)(lVar14 + 0x48);
        if (this_02 == (__shared_weak_count *)0x0) {
          bVar12 = *(int *)(lVar2 + 4) == (int)param_11;
        }
        else {
          FUN_00506170(1,(long *)(this_02 + 1));
          bVar12 = *(int *)(lVar2 + 4) == (int)param_11;
          lVar14 = FUN_005061a0(-1,(long *)(this_02 + 1));
          uVar23 = extraout_x1_01;
          param_2_00 = extraout_q0_01;
          if (lVar14 == 0) {
            (*this_02->vftablePtr->__cxa_pure_virtual)
                      (this_02,extraout_x1_01,param_12,uVar16,param_14,pSVar18,param_16,param_17);
            param_2_00 = std::__ndk1::__shared_weak_count::__release_weak(this_02);
            uVar23 = extraout_x1_02;
          }
        }
      }
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(-1,(long *)(this_01 + 1)), uVar23 = extraout_x1_03,
         param_2_00 = extraout_q0_02, lVar14 == 0)) {
        (*this_01->vftablePtr->__cxa_pure_virtual)
                  (this_01,extraout_x1_03,param_12,uVar16,param_14,pSVar18,param_16,param_17);
        param_2_00 = std::__ndk1::__shared_weak_count::__release_weak(this_01);
        uVar23 = extraout_x1_04;
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar23 = extraout_x1_05,
         param_2_00 = extraout_q0_03, lVar14 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1_05,param_12,uVar16,param_14,pSVar18,param_16,param_17);
        param_2_00 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
        uVar23 = extraout_x1_06;
      }
      if (bVar12) goto LAB_0042c4c8;
      plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(plVar22 + 8);
    } while (plVar22 != this);
  }
  if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
    auVar37._8_8_ = "{} anchor with surface id {} not found";
    auVar37._0_8_ = 5;
    auVar49._8_8_ = "updateSurfaceAnchor";
    auVar49._0_8_ = 0x26;
    FUN_0031c09c(PTR_channel_00523308,auVar37,auVar49,0x13,param_11 & 0xffffffff,param_17,param_10,
                 pcVar61,uVar62,param_1,(uint)lVar20,in_stack_ffffffffffffff08,
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                 in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
  }
  *param_1 = 0;
  param_1[1] = 0;
  lVar20 = *(long *)(lVar20 + 0x28);
LAB_0042c9c4:
  if (lVar20 != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042e490  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  size=76

/* OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  this->vftablePtr =
       (SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  return;
}


// ==== 0042e4dc  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  size=84

/* OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  this->vftablePtr =
       (SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  operator_delete(this);
  return;
}


// ==== 0042e670  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  size=72

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  this[-1].data.offset_0x0 = (long)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&this[-1].data.offset_0xa0);
  FUN_002cb96c(&this[-1].data.offset_0x78);
  FUN_00333a20(&this[-1].data.offset_0x20);
  FUN_00333a20(&this[-1].data.offset_0x8);
  return;
}


// ==== 0042e6b8  OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer  size=80

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  this[-1].data.offset_0x0 = (long)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&this[-1].data.offset_0xa0);
  FUN_002cb96c(&this[-1].data.offset_0x78);
  FUN_00333a20(&this[-1].data.offset_0x20);
  FUN_00333a20(&this[-1].data.offset_0x8);
  operator_delete(&this[-1].data);
  return;
}


// ==== 004327d4  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, unsigned long, int) */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this,undefined8 *param_1,undefined8 param_2,
          undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "SpecialEntitiesQuery";
  puVar1 = PTR_vtable_00523228;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x18 = _UNK_0020f208;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (SpecialEntitiesQueryDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_1[1];
  uVar2 = *param_1;
  (this->data).offset_0x30 = (void *)param_1[2];
  (this->data).offset_0x28 = uVar3;
  *(undefined8 *)&(this->data).offset_0x20 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  (this->data).offset_0x38 = param_2;
  (this->data).offset_0x40 = param_3;
  return;
}


// ==== 00432828  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData  size=296

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData
          (SpecialEntitiesQueryDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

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
  dynamic *pdVar14;
  char *pcVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  if (((this->data).offset_0x20 & 1) == 0) {
    pcVar15 = &(this->data).field_0x21;
  }
  else {
    pcVar15 = (char *)(this->data).offset_0x30;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 0043289c to 0043289f has its CatchHandler @ 00432968 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar15,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 004328a0 to 004328b3 has its CatchHandler @ 00432958 */
  pcVar15 = "";
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar8,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x215ebb,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar2 = folly::dynamic::destroy
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_60[0] = (this->data).offset_0x38;
  local_68[0] = 4;
                    /* try { // try from 004328d4 to 004328e7 has its CatchHandler @ 00432954 */
  pcVar15 = "";
  auVar9._8_8_ = in_register_00005028;
  auVar9._0_8_ = in_d1;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar9,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x2244be,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  auVar2 = folly::dynamic::destroy
                     (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1_00,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
                      ,param_4);
  local_60[0] = (ulong)(int)(this->data).offset_0x40;
  local_68[0] = 4;
                    /* try { // try from 00432904 to 00432917 has its CatchHandler @ 00432950 */
  pcVar15 = "";
  auVar10._8_8_ = in_register_00005028;
  auVar10._0_8_ = in_d1;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar10,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x221d6c,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar6._8_8_ = extraout_var_03;
  auVar6._0_8_ = extraout_d0_03;
  folly::dynamic::operator=
            (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar7._8_8_ = extraout_var_04;
  auVar7._0_8_ = extraout_d0_04;
  folly::dynamic::destroy
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_01,
             pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004334a0  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  size=64

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent() */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (SpecialEntitiesQueryDumpsysEvent_vftable *)(PTR_vtable_00523228 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 004334e0  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  size=72

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent() */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (SpecialEntitiesQueryDumpsysEvent_vftable *)(PTR_vtable_00523228 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00432c88  OVR::Guardian::SurfaceAnchor::SurfaceAnchor  size=32

/* OVR::Guardian::SurfaceAnchor::SurfaceAnchor(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int) */

void __thiscall
OVR::Guardian::SurfaceAnchor::SurfaceAnchor
          (SurfaceAnchor *this,undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_1[1];
  uVar1 = *param_1;
  *(undefined8 *)(this + 0x10) = param_1[2];
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined4 *)(this + 0x18) = param_2;
  return;
}


// ==== 004322bc  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent  size=64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent(bool,
   int) */

void __thiscall
OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent
          (XRCreateSpatialAnchorFBDumpsysEvent *this,byte param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "XRCreateSpatialAnchorFB";
  puVar3 = PTR_vtable_00523368;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  (this->data).offset_0x20 = param_1 & 1;
  (this->data).offset_0x18 = uVar2;
  (this->data).offset_0x10 = uVar1;
  this->vftablePtr = (XRCreateSpatialAnchorFBDumpsysEvent_vftable *)(puVar3 + 0x10);
  (this->data).offset_0x24 = param_2;
  return;
}


// ==== 00433348  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::deleting_destructor  size=36

/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::~XRCreateSpatialAnchorFBDumpsysEvent() */

void __thiscall
OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::deleting_destructor
          (XRCreateSpatialAnchorFBDumpsysEvent *this)

{
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 004322fc  OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData  size=220

/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData
          (XRCreateSpatialAnchorFBDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16]
          ,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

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
  dynamic *pdVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar11;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)(this->data).offset_0x20;
                    /* try { // try from 00432358 to 0043236b has its CatchHandler @ 004323dc */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (ZEXT816(0),auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21628e,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  auVar3 = folly::dynamic::destroy
                     (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_60 = (ulong)(int)(this->data).offset_0x24;
  local_68[0] = 4;
                    /* try { // try from 0043238c to 0043239f has its CatchHandler @ 004323d8 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar3,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x221d6c,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  folly::dynamic::destroy
            (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_00,
             pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004323f8  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent  size=64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent(bool,
   int) */

void __thiscall
OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent
          (XRGetSpatialEntityUuidFBDumpsysEvent *this,byte param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "XRGetSpatialEntityUuidFB";
  puVar3 = PTR_vtable_00523370;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  (this->data).offset_0x20 = param_1 & 1;
  (this->data).offset_0x18 = uVar2;
  (this->data).offset_0x10 = uVar1;
  this->vftablePtr = (XRGetSpatialEntityUuidFBDumpsysEvent_vftable *)(puVar3 + 0x10);
  (this->data).offset_0x24 = param_2;
  return;
}


// ==== 0043336c  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::deleting_destructor  size=36

/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::~XRGetSpatialEntityUuidFBDumpsysEvent() */

void __thiscall
OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::deleting_destructor
          (XRGetSpatialEntityUuidFBDumpsysEvent *this)

{
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00432438  OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData  size=220

/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData
          (XRGetSpatialEntityUuidFBDumpsysEvent *this,undefined1 param_1 [16],
          undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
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
  dynamic *pdVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar11;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)(this->data).offset_0x20;
                    /* try { // try from 00432494 to 004324a7 has its CatchHandler @ 00432518 */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (ZEXT816(0),auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21628e,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  auVar3 = folly::dynamic::destroy
                     (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_60 = (ulong)(int)(this->data).offset_0x24;
  local_68[0] = 4;
                    /* try { // try from 004324c8 to 004324db has its CatchHandler @ 00432514 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar3,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x221d6c,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  folly::dynamic::destroy
            (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_00,
             pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432108  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool, int) */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this,undefined8 *param_1,byte param_2,
          undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "XRSpatialEntitySaveSpaceFB";
  puVar1 = PTR_vtable_005231a0;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x18 = _UNK_0020f208;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_1[1];
  uVar2 = *param_1;
  (this->data).offset_0x30 = (void *)param_1[2];
  (this->data).offset_0x28 = uVar3;
  *(undefined8 *)&(this->data).offset_0x20 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  (this->data).offset_0x38 = param_2 & 1;
  (this->data).offset_0x3c = param_3;
  return;
}


// ==== 00432160  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData  size=304

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this,undefined1 param_1 [16],
          undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  dynamic *pdVar14;
  char *pcVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  if (((this->data).offset_0x20 & 1) == 0) {
    pcVar15 = &(this->data).field_0x21;
  }
  else {
    pcVar15 = (char *)(this->data).offset_0x30;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 004321d4 to 004321d7 has its CatchHandler @ 004322a8 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar15,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 004321d8 to 004321eb has its CatchHandler @ 00432298 */
  pcVar15 = "";
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar8,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x222abf,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar2 = folly::dynamic::destroy
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_68[0] = 2;
  local_60[0] = (ulong)(this->data).offset_0x38;
                    /* try { // try from 00432210 to 00432223 has its CatchHandler @ 00432294 */
  pcVar15 = "";
  auVar9._8_8_ = in_register_00005028;
  auVar9._0_8_ = in_d1;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar9,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21628e,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  auVar2 = folly::dynamic::destroy
                     (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1_00,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
                      ,param_4);
  local_60[0] = (ulong)(int)(this->data).offset_0x3c;
  local_68[0] = 4;
                    /* try { // try from 00432244 to 00432257 has its CatchHandler @ 00432290 */
  pcVar15 = "";
  auVar10._8_8_ = in_register_00005028;
  auVar10._0_8_ = in_d1;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar10,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x221d6c,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar6._8_8_ = extraout_var_03;
  auVar6._0_8_ = extraout_d0_03;
  folly::dynamic::operator=
            (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar7._8_8_ = extraout_var_04;
  auVar7._0_8_ = extraout_d0_04;
  folly::dynamic::destroy
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_01,
             pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411f00  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  size=92

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this,
          XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[1].formatAdditionalData;
    this_00->~XRSpatialEntitySaveSpaceFBDumpsysEvent =
         (~XRSpatialEntitySaveSpaceFBDumpsysEvent *)(PTR_vtable_005231a0 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[2].~XRSpatialEntitySaveSpaceFBDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004332c0  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  size=64

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent()
    */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)(PTR_vtable_005231a0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 00433300  OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent  size=72

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent()
    */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)(PTR_vtable_005231a0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 0041b8f4  OVR::Guardian::getAnchorWithGuardianId  size=300

/* OVR::Guardian::getAnchorWithGuardianId(unsigned int,
   std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&) */

void __thiscall OVR::Guardian::getAnchorWithGuardianId(undefined8 *param_1,int param_2,long param_3)

{
  __shared_weak_count *p_Var1;
  int *piVar2;
  __shared_weak_count *p_Var3;
  int iVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_3 + 8);
  if (lVar7 == param_3) {
LAB_0041b994:
    if (lVar7 != param_3) {
      uVar6 = *(undefined8 *)(lVar7 + 0x10);
      p_Var3 = *(__shared_weak_count **)(lVar7 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        p_Var1 = p_Var3 + 1;
        FUN_00506170(1,(long *)p_Var1);
        *param_1 = uVar6;
        param_1[1] = p_Var3;
        FUN_00506170(1,(long *)p_Var1);
        lVar7 = FUN_005061a0(-1,(long *)p_Var1);
        if (lVar7 != 0) {
          return;
        }
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        return;
      }
      goto LAB_0041ba04;
    }
  }
  else {
    do {
      piVar2 = *(int **)(*(long *)(lVar7 + 0x10) + 0x30);
      p_Var3 = *(__shared_weak_count **)(*(long *)(lVar7 + 0x10) + 0x38);
      if (p_Var3 == (__shared_weak_count *)0x0) {
        iVar4 = *piVar2;
      }
      else {
        FUN_00506170(1,(long *)(p_Var3 + 1));
        iVar4 = *piVar2;
        lVar5 = FUN_005061a0(-1,(long *)(p_Var3 + 1));
        if (lVar5 == 0) {
          (*p_Var3->vftablePtr->__cxa_pure_virtual)
                    (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
      }
      if (iVar4 == param_2) goto LAB_0041b994;
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar7 != param_3);
  }
  uVar6 = 0;
LAB_0041ba04:
  *param_1 = uVar6;
  param_1[1] = 0;
  return;
}


// ==== 004129f8  OVR::Guardian::getAnchorWithUuid  size=216

/* OVR::Guardian::getAnchorWithUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&) */

void __thiscall OVR::Guardian::getAnchorWithUuid(undefined8 *param_1_00,Guardian *this,long param_3)

{
  __shared_weak_count *p_Var1;
  __shared_weak_count *this_00;
  undefined1 auVar2 [16];
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  lVar3 = *(long *)(param_3 + 8);
  if (lVar3 == param_3) {
LAB_00412a4c:
    if (lVar3 != param_3) {
      uVar4 = *(undefined8 *)(lVar3 + 0x10);
      this_00 = *(__shared_weak_count **)(lVar3 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        p_Var1 = this_00 + 1;
        FUN_00506170(1,(long *)p_Var1);
        *param_1_00 = uVar4;
        param_1_00[1] = this_00;
        FUN_00506170(1,(long *)p_Var1);
        lVar3 = FUN_005061a0(-1,(long *)p_Var1);
        if (lVar3 != 0) {
          return;
        }
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
        return;
      }
      goto LAB_00412ab8;
    }
  }
  else {
    auVar2 = *(undefined1 (*) [16])this;
    do {
      auVar5 = SpatialAnchor::getUuid(*(SpatialAnchor **)(lVar3 + 0x10));
      if (auVar5 == auVar2) goto LAB_00412a4c;
      lVar3 = *(long *)(lVar3 + 8);
    } while (lVar3 != param_3);
  }
  uVar4 = 0;
LAB_00412ab8:
  *param_1_00 = uVar4;
  param_1_00[1] = 0;
  return;
}


// ==== 00485c0c  OVR::Guardian::getTransformBaseSpaceFromAnchors  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::getTransformBaseSpaceFromAnchors(XrSpace_T*,
   std::__ndk1::unordered_map<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, XrSpace_T*,
   std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::allocator<std::__ndk1::pair<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, XrSpace_T*> > > const&, long,
   std::__ndk1::unordered_map<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float>, std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::allocator<std::__ndk1::pair<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, OVR::Pose<float> > > >&) */

void OVR::Guardian::getTransformBaseSpaceFromAnchors
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11,
               __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
               *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  *p_Var7;
  long *plVar8;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_48;
  
  uVar12 = param_3_00._8_8_;
  uVar11 = param_3_00._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = param_11;
  p_Var7 = param_12;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  ::clear(param_12);
  fVar9 = (float)*(ulong *)(param_10 + 0x18);
  uVar10 = 0;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  ::rehash(ZEXT416((uint)(fVar9 / *(float *)(param_12 + 0x20))),ZEXT416((uint)fVar9),uVar11,
           param_4_00,param_5,param_6,param_7,param_8,param_12,
           (long)(fVar9 / *(float *)(param_12 + 0x20)),uVar6,p_Var7,param_13,param_14,param_15,
           param_16);
  uVar6 = _UNK_0020f568;
  lVar4 = _DAT_0020f560;
  for (plVar8 = *(long **)(param_10 + 0x10); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    local_60 = 0;
    local_58 = 0;
    uStack_68 = uVar6;
    local_70 = lVar4;
    uVar5 = getTransformBaseSpaceFromTargetSpace(param_9,plVar8[4],param_11,&local_70);
    if ((uVar5 & 1) != 0) {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      auVar3._8_8_ = uVar12;
      auVar3._0_8_ = uVar11;
      std::__ndk1::
      __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
      ::
      __emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,OVR::Pose<float>&>
                (auVar2,CONCAT44(uVar10,fVar9),auVar3,param_4_00,param_5,param_6,param_7,param_8,
                 param_12,(ulong *)(plVar8 + 2),plVar8 + 2,&local_70,param_13,param_14,param_15,
                 param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489424  Sophus::SE3Base<Sophus::SE3<double,0>>::matrix  size=148

/* Sophus::SE3Base<Sophus::SE3<double, 0> >::matrix() const */

void __thiscall
Sophus::SE3Base<Sophus::SE3<double,0>>::matrix(long param_1,SE3Base<Sophus::SE3<double,0>> *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 local_a0 [16];
  undefined8 auStack_90 [11];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  matrix3x4((long)local_a0,(double *)this);
  lVar3 = 0;
  puVar4 = auStack_90;
  do {
    uVar5 = puVar4[-2];
    uVar6 = *puVar4;
    puVar1 = (undefined8 *)(param_1 + lVar3);
    lVar3 = lVar3 + 0x20;
    puVar1[1] = puVar4[-1];
    *puVar1 = uVar5;
    puVar1[2] = uVar6;
    puVar4 = puVar4 + 3;
  } while (lVar3 != 0x80);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0x3ff0000000000000;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004200e4  FUN_004200e4  size=92

void FUN_004200e4(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 *param_11,undefined8 *param_12,
                 long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  undefined1 auVar1 [16];
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  *this;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_3._8_8_;
  uVar2 = param_3._0_8_;
  this = (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
          *)operator_new(param_2,uVar2,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,param_11
                         ,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = uVar2;
                    /* try { // try from 00420114 to 00420123 has its CatchHandler @ 00420140 */
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  ::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
            (extraout_q0,auVar1,param_4,param_5,param_6,param_7,param_8,param_9,this,extraout_x1,
             param_11,param_12,param_13,param_15,param_16,param_17);
  *param_1 = (long)(this + 0x18);
  param_1[1] = (long)this;
  return;
}


// ==== 0041f838  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char const*, char const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, char const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>(std::__ndk1::tuple<char const*>,
   std::__ndk1::tuple<char const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, char
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   fmt::v8::basic_format_string<char>) */

void __thiscall
arvr::logging::detail::CheckFormatter<>::
fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (CheckFormatter<> *this,undefined1 (*param_1) [16],long ****param_2,
          undefined1 (*param_3) [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 (*pauVar11) [16];
  undefined8 uVar12;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar15;
  undefined8 extraout_var;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_190 [2];
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  uVar15 = *(undefined8 *)(*param_1 + 8);
  uVar14 = *(undefined8 *)*param_1;
  auVar5 = *param_1;
  uVar17 = *(undefined8 *)(param_1[1] + 8);
  uVar16 = *(undefined8 *)param_1[1];
  uVar20 = *(undefined8 *)(param_1[2] + 8);
  uVar18 = *(undefined8 *)param_1[2];
  auVar6 = param_1[2];
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_148 = _UNK_0020f2b8;
  local_150 = _DAT_0020f2b0;
                    /* try { // try from 0041f894 to 0041f94f has its CatchHandler @ 0041f950 */
  uVar8 = uVar16;
  uVar13 = uVar17;
  uVar19 = _DAT_0020f2b0;
  local_160 = puVar1;
  local_158 = auStack_140;
  fmtPreambleIntoBuffer<char_const*,0ul>
            (*param_1,param_1[1],_DAT_0020f2b0,in_d3,in_d4,in_d5,in_d6,in_d7,1,&local_160,
             (size_t)this,param_3,param_4,param_5,param_6,param_7);
  local_b0 = local_150;
  puStack_a8 = (undefined *)local_150;
  puVar2 = PTR_vtable_00523090 + 0x10;
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar8;
  local_c0 = puVar2;
  local_a0 = &local_160;
  FUN_0031c194(auVar3,auVar4,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])&local_c0,
               param_2,param_3,(long ****)0x0,(undefined1 (*) [16])local_190,0,param_6,param_7);
  local_90 = &local_170;
  local_b0 = (ulong)local_190 | 8;
  local_58 = &local_160;
  puStack_a8 = PTR_FUN_005230f0;
  puStack_88 = PTR_FUN_005230f0;
  local_68 = local_150;
  uStack_60 = local_150;
  uStack_b8 = 0;
  uStack_98 = 0;
  pauVar11 = (undefined1 (*) [16])&local_c0;
  uVar9 = 0x12;
  uVar10 = 0xfcfc;
  uVar12 = 0;
  local_190[0] = uVar14;
  local_190[1] = uVar15;
  uStack_180 = uVar16;
  local_178 = uVar17;
  local_170 = uVar18;
  uStack_168 = uVar20;
  local_c0 = (undefined *)uVar14;
  local_a0 = (undefined **)uVar17;
  local_78[0] = puVar2;
  FUN_0031c194(auVar6,auVar5,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_78,
               (long ****)"\n  {}: {}\n  {}: {}",(undefined1 (*) [16])0x12,(long ****)0xfcfc,
               pauVar11,0,param_6,param_7);
  puVar7 = (undefined8 *)logFatal((long)&local_160);
                    /* catch() { ... } // from try @ 0041f894 with catch @ 0041f950 */
  uVar8 = extraout_x1;
  uVar13 = extraout_x8;
  uVar15 = extraout_d0_00;
  local_160 = puVar1;
  if (local_158 != auStack_140) {
    operator_delete(local_158);
    uVar8 = extraout_x1_00;
    uVar13 = extraout_x8_00;
    uVar15 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar13,uVar15,uVar14,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,puVar7,uVar8,uVar9,uVar10
                 ,pauVar11,uVar12,param_6,param_7);
}


// ==== 00428714  arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >::fmtAndLogFatalOp1<char const*, char const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, char const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(std::__ndk1::tuple<char const*>, std::__ndk1::tuple<char
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, char const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          (void *this,undefined1 (*param_1) [16],long ****param_2,undefined1 (*param_3) [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 (*pauVar11) [16];
  undefined8 uVar12;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar15;
  undefined8 extraout_var;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_190 [2];
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  uVar15 = *(undefined8 *)(*param_1 + 8);
  uVar14 = *(undefined8 *)*param_1;
  auVar5 = *param_1;
  uVar17 = *(undefined8 *)(param_1[1] + 8);
  uVar16 = *(undefined8 *)param_1[1];
  uVar20 = *(undefined8 *)(param_1[2] + 8);
  uVar18 = *(undefined8 *)param_1[2];
  auVar6 = param_1[2];
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_148 = _UNK_0020f2b8;
  local_150 = _DAT_0020f2b0;
                    /* try { // try from 00428778 to 00428837 has its CatchHandler @ 00428838 */
  uVar8 = uVar16;
  uVar13 = uVar17;
  uVar19 = _DAT_0020f2b0;
  local_160 = puVar1;
  local_158 = auStack_140;
  fmtPreambleIntoBuffer<char_const*,0ul>
            (*param_1,param_1[1],_DAT_0020f2b0,in_d3,in_d4,in_d5,in_d6,in_d7,1,&local_160,
             (size_t)this,param_3,param_4,param_5,param_6,param_7);
  local_b0 = local_150;
  puStack_a8 = (undefined *)local_150;
  puVar2 = PTR_vtable_00523090 + 0x10;
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar8;
  local_190[0] = param_4;
  local_190[1] = param_5;
  local_c0 = puVar2;
  local_a0 = &local_160;
  FUN_0031c194(auVar3,auVar4,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])&local_c0,
               param_2,param_3,(long ****)0xd,(undefined1 (*) [16])local_190,0,param_6,param_7);
  local_90 = &local_170;
  local_b0 = (ulong)local_190 | 8;
  local_58 = &local_160;
  puStack_a8 = PTR_FUN_005230f0;
  puStack_88 = PTR_FUN_005230f0;
  local_68 = local_150;
  uStack_60 = local_150;
  uStack_b8 = 0;
  uStack_98 = 0;
  pauVar11 = (undefined1 (*) [16])&local_c0;
  uVar9 = 0x12;
  uVar10 = 0xfcfc;
  uVar12 = 0;
  local_190[0] = uVar14;
  local_190[1] = uVar15;
  uStack_180 = uVar16;
  local_178 = uVar17;
  local_170 = uVar18;
  uStack_168 = uVar20;
  local_c0 = (undefined *)uVar14;
  local_a0 = (undefined **)uVar17;
  local_78[0] = puVar2;
  FUN_0031c194(auVar6,auVar5,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_78,
               (long ****)"\n  {}: {}\n  {}: {}",(undefined1 (*) [16])0x12,(long ****)0xfcfc,
               pauVar11,0,param_6,param_7);
  puVar7 = (undefined8 *)logFatal((long)&local_160);
                    /* catch() { ... } // from try @ 00428778 with catch @ 00428838 */
  uVar8 = extraout_x1;
  uVar13 = extraout_x8;
  uVar15 = extraout_d0_00;
  local_160 = puVar1;
  if (local_158 != auStack_140) {
    operator_delete(local_158);
    uVar8 = extraout_x1_00;
    uVar13 = extraout_x8_00;
    uVar15 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar13,uVar15,uVar14,uVar19,in_d3,in_d4,in_d5,in_d6,in_d7,puVar7,uVar8,uVar9,uVar10
                 ,pauVar11,uVar12,param_6,param_7);
}


// ==== 0041ac50  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void __thiscall
arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::
fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined1 local_130 [8];
  undefined8 uStack_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_120;
  local_80 = local_130;
  local_120 = PTR_vtable_00523080 + 0x10;
  puStack_78 = PTR_FUN_005230f0;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 0041acd8 to 0041ad03 has its CatchHandler @ 0041ad4c */
  uStack_128 = param_3;
  local_118 = auStack_100;
  local_70 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3f,
               (undefined1 (*) [16])&local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ab34  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
::
fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined1 local_130 [8];
  undefined8 uStack_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_120;
  local_80 = local_130;
  local_120 = PTR_vtable_00523080 + 0x10;
  puStack_78 = PTR_FUN_005230f0;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 0041abbc to 0041abe7 has its CatchHandler @ 0041ac30 */
  uStack_128 = param_3;
  local_118 = auStack_100;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xdf,
               (undefined1 (*) [16])&local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041669c  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   void const*>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void
   const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*) */

void __thiscall
arvr::logging::detail::
LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::
fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined1 local_130 [8];
  undefined8 uStack_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_120;
  local_80 = local_130;
  local_120 = PTR_vtable_00523080 + 0x10;
  puStack_78 = PTR_FUN_005230f0;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00416724 to 0041674f has its CatchHandler @ 00416798 */
  uStack_128 = param_3;
  local_118 = auStack_100;
  local_70 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xef,
               (undefined1 (*) [16])&local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004117a0  arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined **local_128;
  undefined1 local_120 [8];
  undefined8 uStack_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined1 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_128 = &local_110;
  local_70 = local_120;
  local_110 = PTR_vtable_00523080 + 0x10;
  puStack_68 = PTR_FUN_005230f0;
  local_148[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 00411824 to 0041184f has its CatchHandler @ 00411898 */
  uStack_118 = param_3;
  local_108 = auStack_f0;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_148,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xf,
               (undefined1 (*) [16])&local_70,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_108,local_100);
  local_110 = puVar3 + 0x10;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004156d8  arvr::logging::detail::LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<bool, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<bool, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, bool,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, bool,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::
LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
::
fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],ulong param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  ulong local_90 [3];
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_130;
  local_90[0] = param_2._8_8_ & 1;
  local_70 = &local_140;
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  local_90[1] = 0;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_68 = PTR_FUN_005230f0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 0041576c to 00415797 has its CatchHandler @ 004157e0 */
  local_128 = auStack_110;
  local_90[2] = param_3;
  uStack_78 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xfd7,
               (undefined1 (*) [16])local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004118b8  arvr::logging::detail::LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >::fmtAndLog<long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 local_80 [8];
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_120;
  local_70 = &local_130;
  local_120 = PTR_vtable_00523080 + 0x10;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_78 = 0;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  puStack_68 = PTR_FUN_005230f0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00411940 to 0041196b has its CatchHandler @ 004119b4 */
  local_130 = param_3;
  uStack_128 = param_4;
  local_118 = auStack_100;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xf3,
               (undefined1 (*) [16])local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429614  arvr::logging::detail::LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<long, OVR::Pose<float> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >::fmtAndLog<long,
   std::__ndk1::reference_wrapper<OVR::Pose<float> const>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, long, OVR::Pose<float> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, long,
   std::__ndk1::reference_wrapper<OVR::Pose<float> const>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::
LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [8];
  undefined8 uStack_88;
  undefined8 local_80;
  undefined *puStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_130;
  local_70 = &local_140;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_88 = 0;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_78 = PTR_FUN_00523158;
  puStack_68 = PTR_FUN_005230f0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 004296a8 to 004296d3 has its CatchHandler @ 0042971c */
  local_140 = param_4;
  uStack_138 = param_5;
  local_128 = auStack_110;
  local_80 = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xff3,
               (undefined1 (*) [16])local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00420384  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,ulong param_6,ulong param_7,ulong param_8,
          undefined8 *param_9,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          byte param_17,byte param_18,byte param_19,undefined8 param_20)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_1a8 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined **local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined *local_170;
  undefined1 *local_168;
  ulong local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  undefined1 local_d0 [16];
  undefined8 *local_c0;
  undefined *puStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar4 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = _UNK_0020f2b8;
  auVar3._0_8_ = _DAT_0020f2b0;
  local_188 = &local_170;
  local_c0 = &local_180;
  local_170 = PTR_vtable_00523080 + 0x10;
  local_1a8[0] = PTR_vtable_00523090 + 0x10;
  local_b0 = param_6 & 1;
  local_a0 = param_7 & 1;
  uStack_80 = param_8 & 1;
  uStack_158 = _UNK_0020f2b8;
  local_160 = _DAT_0020f2b0;
  puStack_b8 = PTR_FUN_005230f0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_88 = 0;
  local_70 = param_9;
  uStack_68 = 0;
  local_78 = 0;
  local_198 = 0;
  uStack_190 = 0;
                    /* try { // try from 00420440 to 0042046f has its CatchHandler @ 004204b8 */
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  local_180 = param_4;
  uStack_178 = param_5;
  local_168 = auStack_150;
  local_d0._8_8_ = param_3;
  FUN_0031c194(auVar2,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_1a8,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xe7a77fd,
               &local_d0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_168,local_160);
  local_170 = puVar4 + 0x10;
  if (local_168 != auStack_150) {
    operator_delete(local_168);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407144  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_130;
  local_80 = &local_140;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_78 = PTR_FUN_005230f0;
  local_70 = param_6;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 004071d4 to 004071ff has its CatchHandler @ 00407248 */
  local_140 = param_4;
  uStack_138 = param_5;
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3fd,
               &local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411f5c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned
   long>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_130;
  local_80 = &local_140;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_78 = PTR_FUN_005230f0;
  local_70 = param_6;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 00411fec to 00412017 has its CatchHandler @ 00412060 */
  local_140 = param_4;
  uStack_138 = param_5;
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x4fd,
               &local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041221c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Guardian::SpatialAnchor
   const&>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor const> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Guardian::SpatialAnchor const&>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor const>) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined **local_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_128 = &local_120;
  local_120 = PTR_vtable_00523080 + 0x10;
  local_148[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>_005230d8
  ;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 0041229c to 004122c7 has its CatchHandler @ 00412310 */
  local_118 = auStack_100;
  local_80._8_8_ = param_3;
  local_70 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_148,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xfd,
               &local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


