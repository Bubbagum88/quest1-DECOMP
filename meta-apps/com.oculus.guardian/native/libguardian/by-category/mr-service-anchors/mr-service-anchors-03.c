// mr-service-anchors part 3 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0040f704  OVR::Guardian::SpatialAnchor::eraseAnchor  [symbol]
//   00410fb4  OVR::Guardian::SpatialAnchor::getDebugDumpString  [symbol]
//   0040ed20  OVR::Guardian::SpatialAnchor::getDebugTypeStr  [symbol]
//   00411338  OVR::Guardian::SpatialAnchor::getGuardianData  [symbol]
//   00411330  OVR::Guardian::SpatialAnchor::getHandle  [symbol]
//   004116d4  OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode  [symbol]
//   00411390  OVR::Guardian::SpatialAnchor::getRoomEntityData  [symbol]
//   00411364  OVR::Guardian::SpatialAnchor::getSurfaceData  [symbol]
//   0040f044  OVR::Guardian::SpatialAnchor::getUuid  [symbol]
//   00410f74  OVR::Guardian::SpatialAnchor::isCurrentlyTrackable  [symbol]
//   004112f8  OVR::Guardian::SpatialAnchor::isValid  [symbol]
//   00410824  OVR::Guardian::SpatialAnchor::locateAnchor  [symbol]
//   004102dc  OVR::Guardian::SpatialAnchor::persistAnchor  [symbol]
//   0040fd74  OVR::Guardian::SpatialAnchor::saveAnchor  [symbol]
//   00411760  OVR::Guardian::SpatialAnchor::setAutomationTestOverride  [symbol]
//   004113bc  OVR::Guardian::SpatialAnchor::setGuardianData  [symbol]
//   00411754  OVR::Guardian::SpatialAnchor::setIsLocateable  [symbol]
//   0041157c  OVR::Guardian::SpatialAnchor::setRoomEntityData  [symbol]
//   0041149c  OVR::Guardian::SpatialAnchor::setSurfaceData  [symbol]
//   00411798  OVR::Guardian::SpatialAnchor::updateSpace  [symbol]
//   00406a00  OVR::Guardian::SpatialAnchor::~SpatialAnchor  [symbol]
//   00411258  OVR::Guardian::SpatialAnchor::~SpatialAnchor  [symbol]
//   004112a4  OVR::Guardian::SpatialAnchor::~SpatialAnchor  [symbol]
//   0033398c  OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer  [symbol]
//   004128b8  OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer  [symbol]
//   0041402c  OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode  [symbol]
//   0041292c  OVR::Guardian::SpatialAnchorContainer::clearAnchors  [symbol]
//   00412ad0  OVR::Guardian::SpatialAnchorContainer::containsAnchor  [symbol]
//   00412c04  OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   00412b20  OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor  [symbol]
//   00412cfc  OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor  [symbol]
//   0041299c  OVR::Guardian::SpatialAnchorContainer::eraseAnchors  [symbol]
//   00414244  OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid  [symbol]
//   00415660  OVR::Guardian::SpatialAnchorContainer::getDebugDumpString  [symbol]
//   0041449c  OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor  [symbol]
//   00414368  OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor  [symbol]
//   00415650  OVR::Guardian::SpatialAnchorContainer::getNumAnchors  [symbol]
//   00415254  OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle  [symbol]
//   00414348  OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid  [symbol]
//   00414358  OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid  [symbol]
//   00406370  OVR::Guardian::SpatialAnchorContainer::getVRLogStrings  [symbol]
//   00414ec0  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent  [symbol]
//   00415088  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent  [symbol]
//   004148b8  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent  [symbol]
//   00414838  OVR::Guardian::SpatialAnchorContainer::handleXrEvent  [symbol]
//   004143a4  OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid  [symbol]
//   00413ce0  OVR::Guardian::SpatialAnchorContainer::persistAnchor  [symbol]
//   004135e0  OVR::Guardian::SpatialAnchorContainer::placeNewAnchor  [symbol]

// ==== 0040f704  OVR::Guardian::SpatialAnchor::eraseAnchor  size=1476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::eraseAnchor(XrSession_T* const&) */

uint __thiscall
OVR::Guardian::SpatialAnchor::eraseAnchor
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchor *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,undefined *param_14,void *param_15,ulong param_16)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  SpatialAnchor *pSVar3;
  SpatialAnchor *pSVar4;
  uint uVar5;
  SpatialAnchor *pSVar6;
  long lVar7;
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
  SpatialAnchor *pSVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined *puVar29;
  undefined *puVar30;
  uint uVar31;
  int iVar32;
  ulong extraout_x0;
  ulong extraout_x0_00;
  EraseAnchorDumpsysEvent *this_00;
  undefined8 uVar33;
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
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 uVar34;
  char *pcVar35;
  undefined **ppuVar36;
  undefined8 uVar37;
  void *pvVar38;
  ulong uVar39;
  undefined1 (*pauVar40) [16];
  uint uVar41;
  void *pvVar42;
  undefined8 extraout_d0;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 uVar43;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar44 [16];
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined1 auVar45 [16];
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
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
  undefined8 in_stack_fffffffffffffed0;
  EraseAnchorDumpsysEvent_vftable *in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffee0;
  char *in_stack_fffffffffffffee8;
  uint in_stack_fffffffffffffef0;
  long ****in_stack_fffffffffffffef8;
  long ****pppplVar66;
  undefined1 (*in_stack_ffffffffffffff00) [16];
  undefined4 in_stack_ffffffffffffff08;
  undefined4 uVar67;
  undefined4 in_stack_ffffffffffffff0c;
  void *in_stack_ffffffffffffff10;
  void *pvVar68;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined *puStack_a8;
  char *local_a0;
  undefined8 *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined8 uStack_78;
  long local_70;
  
  uVar49 = param_3._8_8_;
  uVar48 = param_3._0_8_;
  uVar47 = param_2._8_8_;
  uVar46 = param_2._0_8_;
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
    uVar41 = 1;
    goto LAB_0040fb20;
  }
  pvVar38 = param_15;
  uVar39 = param_16;
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
    pvVar38 = *(void **)(this + 0xa8);
    uVar39 = *(ulong *)(this + 0xb0);
    getDebugTypeStr((ulong *)&local_90,param_1_00,uVar46,uVar48,param_4,param_5,param_6,param_7,
                    param_8,(long)this,param_10,param_11,param_12,param_13,param_14,param_15,
                    param_16);
    param_13 = (char *)((ulong)&local_90 | 1);
    param_14 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    if (((ulong)local_90 & 1) != 0) {
      param_14 = puStack_88;
      param_13 = local_80;
    }
    auVar50._8_8_ = "Erasing {} anchor: {}";
    auVar50._0_8_ = 5;
    auVar58._8_8_ = param_13;
    auVar58._0_8_ = 0x15;
                    /* try { // try from 0040f790 to 0040f7b3 has its CatchHandler @ 0040fd58 */
    param_1_00 = FUN_00334164(PTR_channel_00523168,auVar50,auVar58,param_14,pvVar38,uVar39,
                              in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                              in_stack_fffffffffffffee0,(undefined8 *)in_stack_fffffffffffffee8,
                              in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                              in_stack_ffffffffffffff00,
                              CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),
                              in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                              in_stack_ffffffffffffff20);
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      param_1_00._8_8_ = extraout_var;
      param_1_00._0_8_ = extraout_d0;
    }
  }
  auVar15._8_8_ = uVar47;
  auVar15._0_8_ = uVar46;
  SpatialAnchorHelpers::IsComponentSupported
            (param_1_00,auVar15,uVar48,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)(this + 8),1);
  uVar41 = (uint)extraout_x0;
  if ((extraout_x0 & 1) == 0) goto LAB_0040fb20;
  auVar26[8] = UNK_0023a1f0;
  auVar26._9_3_ = _UNK_0023a1f1;
  auVar26._12_4_ = _UNK_0023a1f4;
  auVar26._0_8_ = _DAT_0023a1e8;
  auVar27._8_8_ = _UNK_0023a200;
  auVar27._0_8_ = _DAT_0023a1f8;
  pSVar1 = this + 0x78;
  pSVar2 = this + 0x80;
  pSVar3 = this + 0xa8;
  pSVar4 = this + 0xb0;
  uVar46 = _DAT_0023a1f8;
  uVar47 = _UNK_0023a200;
  pvVar68 = _DAT_0023a1e8;
  uVar34 = _UNK_0023a1f0;
  uVar43 = _DAT_0023a1f8;
  uVar31 = xrSetComponentEnabledPrivilegedFB
                     (auVar26,auVar27,uVar48,param_4,param_5,param_6,param_7,param_8);
  puVar29 = PTR_channel_00523050;
  pvVar42 = (void *)(ulong)uVar31;
  if (((int)uVar31 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar5 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar31 < 0) && (uVar5 != 0)) {
      pcVar35 = "{} returned error code: {}";
      uVar33 = 1;
      uVar37 = 0x1a;
      goto LAB_0040f878;
    }
    auVar65._8_8_ = param_13;
    uVar33 = extraout_d0_00;
    uVar37 = extraout_var_00;
    if ((uVar31 != 0) || (uVar5 < 5)) goto LAB_0040f884;
    auVar65._8_8_ = "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)";
    param_14 = (undefined *)0x40;
    auVar53._8_8_ = "{} succeeded";
    auVar53._0_8_ = 5;
    auVar61._8_8_ = "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)";
    auVar61._0_8_ = 0xc;
    auVar44 = FUN_00333f78(PTR_channel_00523050,auVar53,auVar61,0x40,pvVar38,uVar39,
                           in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                           in_stack_fffffffffffffee0,(undefined8 *)in_stack_fffffffffffffee8,
                           in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                           in_stack_ffffffffffffff00,
                           CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),pvVar68,
                           uVar34,uVar43);
  }
  else {
    pcVar35 = "{} returned warning code: {}";
    uVar33 = 2;
    uVar37 = 0x1c;
LAB_0040f878:
    auVar65._8_8_ = "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)";
    param_14 = (undefined *)0x40;
    auVar51._8_8_ = pcVar35;
    auVar51._0_8_ = uVar33;
    auVar59._8_8_ = "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)";
    auVar59._0_8_ = uVar37;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar51,auVar59,0x40,pvVar42,uVar39,in_stack_fffffffffffffed0,
               in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
               (undefined8 *)in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
               in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
               CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),pvVar68,uVar34,uVar43);
    pvVar38 = pvVar42;
    uVar33 = extraout_d0_01;
    uVar37 = extraout_var_01;
LAB_0040f884:
    auVar28._8_8_ = uVar37;
    auVar28._0_8_ = uVar33;
    auVar44._8_8_ = uVar37;
    auVar44._0_8_ = uVar33;
    if ((uVar31 != 0) && (auVar44 = auVar28, uVar31 != 0xc4637c95)) {
      if ((PTR_channel_00523168[0x10] & 0xf) != 0) {
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar4 = pSVar2;
          pSVar3 = pSVar1;
        }
        auVar60._8_8_ = *(undefined8 *)pSVar3;
        auVar52._8_8_ = "Encountered error setting component Storable for Erasing {}.";
        auVar52._0_8_ = 1;
        auVar60._0_8_ = 0x3c;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,auVar52,auVar60,*(undefined8 *)pSVar4,pvVar38,uVar39,
                   in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                   (undefined8 *)in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                   in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                   CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),pvVar68,uVar34,
                   uVar43);
      }
      goto LAB_0040fb20;
    }
  }
  uVar31 = 0x3b9d3331;
  pauVar40 = *(undefined1 (**) [16])(this + 8);
  uVar67 = 1;
  pppplVar66 = (long ****)0x0;
  auVar16._8_8_ = uVar47;
  auVar16._0_8_ = uVar46;
  xrSpatialEntityEraseSpaceFB(auVar44,auVar16,uVar48,param_4,param_5,param_6,param_7,param_8);
  puVar30 = PTR_FUN_005230f0;
  auVar45._8_8_ = extraout_var_02;
  auVar45._0_8_ = extraout_d0_02;
  pvVar42 = (void *)(extraout_x0_00 & 0xffffffff);
  iVar32 = (int)extraout_x0_00;
  if ((iVar32 < 1) || ((*(uint *)(puVar29 + 0x10) & 0xe) == 0)) {
    uVar5 = *(uint *)(puVar29 + 0x10) & 0xf;
    if ((iVar32 < 0) && (uVar5 != 0)) {
      pcVar35 = "{} returned error code: {}";
      uVar33 = 1;
      uVar37 = 0x1a;
      goto LAB_0040f9b4;
    }
    if ((iVar32 != 0) || (uVar5 < 5)) {
      auVar63._8_8_ = auVar65._8_8_;
      uVar33 = extraout_d0_02;
      uVar37 = extraout_var_02;
      if (iVar32 == 0) goto LAB_0040fb90;
      goto LAB_0040f9c0;
    }
    auVar65._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
    param_14 = (undefined *)0x3f;
    auVar56._8_8_ = "{} succeeded";
    auVar56._0_8_ = 5;
    auVar64._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
    auVar64._0_8_ = 0xc;
    auVar45 = FUN_00333f78(PTR_channel_00523050,auVar56,auVar64,0x3f,pvVar38,uVar39,
                           in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                           in_stack_fffffffffffffee0,(undefined8 *)in_stack_fffffffffffffee8,uVar31,
                           pppplVar66,pauVar40,CONCAT44(in_stack_ffffffffffffff0c,uVar67),pvVar68,
                           uVar34,uVar43);
LAB_0040fb90:
    if (2 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
      pSVar6 = pSVar4;
      pSVar25 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar6 = pSVar2;
        pSVar25 = pSVar1;
      }
      param_14 = *(undefined **)pSVar6;
      auVar65._8_8_ = *(char **)pSVar25;
      auVar57._8_8_ = "Succeeded erasing anchor {}.";
      auVar57._0_8_ = 3;
      auVar65._0_8_ = 0x1c;
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523168,auVar57,auVar65,param_14,pvVar38,uVar39,
                 in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                 (undefined8 *)in_stack_fffffffffffffee8,uVar31,pppplVar66,pauVar40,
                 CONCAT44(in_stack_ffffffffffffff0c,uVar67),pvVar68,uVar34,uVar43);
      auVar45._8_8_ = extraout_var_10;
      auVar45._0_8_ = extraout_d0_10;
    }
    local_b0 = &local_c0;
    pSVar6 = pSVar4;
    pSVar25 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar25 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar25;
    uStack_b8 = *(undefined8 *)pSVar6;
    pauVar40 = (undefined1 (*) [16])&local_b0;
    ppuVar36 = (undefined **)0xf;
    puStack_a8 = puVar30;
    auVar17._8_8_ = uVar47;
    auVar17._0_8_ = uVar46;
    fmt::v8::vformat((ulong *)&local_90,auVar45,auVar17,uVar48,param_4,param_5,param_6,param_7,
                     param_8,(long ****)"successfully erased anchor {}.",(undefined1 (*) [16])0x1e,
                     (long ****)0xf,pauVar40,auVar65._8_8_,param_14,pvVar38,uVar39);
                    /* try { // try from 0040fc1c to 0040fc23 has its CatchHandler @ 0040fce4 */
    auVar8._8_8_ = extraout_var_11;
    auVar8._0_8_ = extraout_d0_11;
    auVar21._8_8_ = uVar49;
    auVar21._0_8_ = uVar48;
    FUN_002eb95c(auVar8,uVar46,auVar21,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_90,extraout_x1_05,ppuVar36,pauVar40,auVar65._8_8_,param_14,pvVar38,uVar39);
    uVar34 = extraout_x1_06;
    uVar43 = extraout_d0_12;
    uVar33 = extraout_var_12;
    if (((byte)local_90._0_1_ & 1) != 0) {
      operator_delete(local_80);
      uVar34 = extraout_x1_07;
      uVar43 = extraout_d0_13;
      uVar33 = extraout_var_13;
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
    auVar9._8_8_ = uVar33;
    auVar9._0_8_ = uVar43;
    auVar50 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_b0,auVar9,uVar46,uVar48,param_4,param_5,param_6,param_7,param_8
                           ,(long)&local_c0,uVar34,ppuVar36,pauVar40,auVar65._8_8_,param_14,pvVar38,
                           uVar39);
                    /* try { // try from 0040fc5c to 0040fc63 has its CatchHandler @ 0040fce0 */
    this_00 = (EraseAnchorDumpsysEvent *)
              operator_new(auVar50,uVar46,uVar48,param_4,param_5,param_6,param_7,param_8,0x48,
                           extraout_x1_08,ppuVar36,pauVar40,auVar65._8_8_,param_14,pvVar38,uVar39);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (char *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
                    /* try { // try from 0040fc80 to 0040fc8f has its CatchHandler @ 0040fcdc */
    ppuVar36 = (undefined **)0x1;
    uVar37 = 0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(this_00,&local_90,1,0);
    uVar34 = extraout_x1_09;
    uVar43 = extraout_d0_14;
    uVar33 = extraout_var_14;
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar34 = extraout_x1_10;
      uVar43 = extraout_d0_15;
      uVar33 = extraout_var_15;
    }
    auVar10._8_8_ = uVar33;
    auVar10._0_8_ = uVar43;
    auVar18._8_8_ = uVar47;
    auVar18._0_8_ = uVar46;
    auVar22._8_8_ = uVar49;
    auVar22._0_8_ = uVar48;
                    /* try { // try from 0040fcac to 0040fcb3 has its CatchHandler @ 0040fcc8 */
    FUN_002ebe54(auVar10,auVar18,auVar22,param_4,param_5,param_6,param_7,param_8,
                 (undefined8 *)&stack0xfffffffffffffed0,uVar34,ppuVar36,uVar37,auVar65._8_8_,
                 (size_t)param_14,pvVar38,uVar39);
  }
  else {
    pcVar35 = "{} returned warning code: {}";
    uVar33 = 2;
    uVar37 = 0x1c;
LAB_0040f9b4:
    auVar63._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
    param_14 = (undefined *)0x3f;
    auVar54._8_8_ = pcVar35;
    auVar54._0_8_ = uVar33;
    auVar62._8_8_ = "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)";
    auVar62._0_8_ = uVar37;
    pvVar38 = pvVar42;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar54,auVar62,0x3f,pvVar42,uVar39,in_stack_fffffffffffffed0,
               in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
               (undefined8 *)in_stack_fffffffffffffee8,uVar31,pppplVar66,pauVar40,
               CONCAT44(in_stack_ffffffffffffff0c,uVar67),pvVar68,uVar34,uVar43);
    uVar33 = extraout_d0_03;
    uVar37 = extraout_var_03;
LAB_0040f9c0:
    if (2 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
      pSVar6 = pSVar4;
      pSVar25 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar6 = pSVar2;
        pSVar25 = pSVar1;
      }
      param_14 = *(undefined **)pSVar6;
      auVar63._8_8_ = *(char **)pSVar25;
      auVar55._8_8_ = "Failed erasing anchor {}.";
      auVar55._0_8_ = 3;
      auVar63._0_8_ = 0x19;
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523168,auVar55,auVar63,param_14,pvVar38,uVar39,
                 in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                 (undefined8 *)in_stack_fffffffffffffee8,uVar31,pppplVar66,pauVar40,
                 CONCAT44(in_stack_ffffffffffffff0c,uVar67),pvVar68,uVar34,uVar43);
      uVar33 = extraout_d0_04;
      uVar37 = extraout_var_04;
    }
    local_90 = &local_c0;
    pSVar6 = pSVar4;
    pSVar25 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar25 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar25;
    uStack_b8 = *(undefined8 *)pSVar6;
    pauVar40 = (undefined1 (*) [16])&local_90;
    ppuVar36 = (undefined **)0x1f;
    puStack_88 = puVar30;
    uStack_78 = 0;
    auVar11._8_8_ = uVar37;
    auVar11._0_8_ = uVar33;
    auVar19._8_8_ = uVar47;
    auVar19._0_8_ = uVar46;
    local_80 = (char *)pvVar42;
    fmt::v8::vformat((ulong *)&local_b0,auVar11,auVar19,uVar48,param_4,param_5,param_6,param_7,
                     param_8,(long ****)"failed to erase anchor {}. Error code = {}",
                     (undefined1 (*) [16])0x2a,(long ****)0x1f,pauVar40,auVar63._8_8_,param_14,
                     pvVar38,uVar39);
                    /* try { // try from 0040fa54 to 0040fa5b has its CatchHandler @ 0040fd44 */
    auVar12._8_8_ = extraout_var_05;
    auVar12._0_8_ = extraout_d0_05;
    auVar23._8_8_ = uVar49;
    auVar23._0_8_ = uVar48;
    FUN_002eb95c(auVar12,uVar46,auVar23,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_b0,extraout_x1,ppuVar36,pauVar40,auVar63._8_8_,param_14,pvVar38,uVar39);
    uVar34 = extraout_x1_00;
    uVar43 = extraout_d0_06;
    uVar33 = extraout_var_06;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar34 = extraout_x1_01;
      uVar43 = extraout_d0_07;
      uVar33 = extraout_var_07;
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
    auVar13._8_8_ = uVar33;
    auVar13._0_8_ = uVar43;
    auVar50 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_b0,auVar13,uVar46,uVar48,param_4,param_5,param_6,param_7,
                           param_8,(long)&local_c0,uVar34,ppuVar36,pauVar40,auVar63._8_8_,param_14,
                           pvVar38,uVar39);
                    /* try { // try from 0040fa94 to 0040fa9b has its CatchHandler @ 0040fd34 */
    this_00 = (EraseAnchorDumpsysEvent *)
              operator_new(auVar50,uVar46,uVar48,param_4,param_5,param_6,param_7,param_8,0x48,
                           extraout_x1_02,ppuVar36,pauVar40,auVar63._8_8_,param_14,pvVar38,uVar39);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (char *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
                    /* try { // try from 0040fab8 to 0040fac7 has its CatchHandler @ 0040fd14 */
    ppuVar36 = (undefined **)0x0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(this_00,&local_90,0,iVar32);
    uVar34 = extraout_x1_03;
    uVar43 = extraout_d0_08;
    uVar33 = extraout_var_08;
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar34 = extraout_x1_04;
      uVar43 = extraout_d0_09;
      uVar33 = extraout_var_09;
    }
                    /* try { // try from 0040fae4 to 0040faeb has its CatchHandler @ 0040fce8 */
    auVar14._8_8_ = uVar33;
    auVar14._0_8_ = uVar43;
    auVar20._8_8_ = uVar47;
    auVar20._0_8_ = uVar46;
    auVar24._8_8_ = uVar49;
    auVar24._0_8_ = uVar48;
    FUN_002ebe54(auVar14,auVar20,auVar24,param_4,param_5,param_6,param_7,param_8,
                 (undefined8 *)&stack0xfffffffffffffee0,uVar34,ppuVar36,pvVar42,auVar63._8_8_,
                 (size_t)param_14,pvVar38,uVar39);
  }
  if (this_00 != (EraseAnchorDumpsysEvent *)0x0) {
    (*this_00->vftablePtr->~EraseAnchorDumpsysEvent)(this_00);
  }
  EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent
            ((EraseAnchorDumpsysEvent *)&stack0xfffffffffffffed8,
             (EraseAnchorDumpsysEvent_vftable *)0x0);
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
LAB_0040fb20:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar41 & 1;
}


// ==== 00410fb4  OVR::Guardian::SpatialAnchor::getDebugDumpString  size=588

/* OVR::Guardian::SpatialAnchor::getDebugDumpString() const */

void OVR::Guardian::SpatialAnchor::getDebugDumpString
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  void *pvVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined *local_c8;
  void *local_c0;
  ulong local_b0;
  ulong local_a8;
  void *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined *puStack_78;
  ulong local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 uStack_58;
  long local_50;
  undefined *puStack_48;
  long local_38;
  
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  auVar11 = getDebugTypeStr(&local_d0,param_2,uVar12,param_4,param_5,param_6,param_7,param_8,param_9
                            ,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17
                           );
  bVar10 = *(char *)(param_10 + 0x70) != '\0';
  puVar1 = (undefined8 *)(param_10 + 0xa8);
  if (bVar10) {
    puVar1 = (undefined8 *)(param_10 + 0x78);
  }
  puVar2 = (undefined8 *)(param_10 + 0xb0);
  if (bVar10) {
    puVar2 = (undefined8 *)(param_10 + 0x80);
  }
  bVar10 = (local_d0 & 1) != 0;
  local_a0 = (void *)((ulong)&local_d0 | 1);
  if (bVar10) {
    local_a0 = local_c0;
  }
  local_90 = *(undefined8 *)(param_10 + 8);
  local_e0 = *puVar1;
  uStack_d8 = *puVar2;
  local_50 = param_10 + 0x14;
  puStack_98 = (undefined *)(local_d0 >> 1 & 0x7f);
  if (bVar10) {
    puStack_98 = local_c8;
  }
  local_70 = (ulong)*(byte *)(param_10 + 0x10);
  local_60 = (ulong)*(byte *)(param_10 + 0x11);
  local_a8 = 0;
  uStack_88 = 0;
  puStack_78 = PTR_FUN_005230f0;
  uStack_68 = 0;
  uStack_58 = 0;
  puStack_48 = PTR_FUN_00523158;
                    /* try { // try from 00411070 to 0041108f has its CatchHandler @ 0041123c */
  auVar5._8_8_ = uVar13;
  auVar5._0_8_ = uVar12;
  local_b0 = param_10;
  local_80 = (undefined1 *)&local_e0;
  fmt::v8::vformat((ulong *)param_1,auVar11,auVar5,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)
                   "  Anchor data: addr = {}, type = {}, handle_ = {}, uuid = {}, isLocateable_ = {}, got6DofPose_ = {},\n              lastKnownRenderSpaceFromAnchor_: {}\n"
                   ,(undefined1 (*) [16])0x97,(long ****)0xf77fede,(undefined1 (*) [16])&local_b0,
                   param_14,param_15,param_16,param_17);
  auVar11 = extraout_q0;
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
    auVar11 = extraout_q0_00;
  }
  if (*(ulong *)(param_10 + 0x30) != 0) {
    local_c8 = PTR_FUN_00523180;
                    /* try { // try from 004110b4 to 004110d3 has its CatchHandler @ 00411228 */
    auVar6._8_8_ = uVar13;
    auVar6._0_8_ = uVar12;
    local_d0 = *(ulong *)(param_10 + 0x30);
    fmt::v8::vformat(&local_b0,auVar11,auVar6,param_4,param_5,param_6,param_7,param_8,param_9,
                     (long ****)0x231bcd,(undefined1 (*) [16])0x3,(long ****)0xf,
                     (undefined1 (*) [16])&local_d0,param_14,param_15,param_16,param_17);
    uVar3 = local_b0 >> 1 & 0x7f;
    pvVar9 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pvVar9 = local_a0;
    }
                    /* try { // try from 004110f0 to 004110f7 has its CatchHandler @ 00411210 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0_01,uVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar9,
           uVar3);
    auVar11 = extraout_q0_02;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      auVar11 = extraout_q0_03;
    }
  }
  if (*(ulong *)(param_10 + 0x40) != 0) {
    local_c8 = 
    PTR_format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>_00523188
    ;
                    /* try { // try from 0041111c to 0041113b has its CatchHandler @ 0041120c */
    auVar7._8_8_ = uVar13;
    auVar7._0_8_ = uVar12;
    local_d0 = *(ulong *)(param_10 + 0x40);
    fmt::v8::vformat(&local_b0,auVar11,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                     (long ****)0x231bcd,(undefined1 (*) [16])0x3,(long ****)0xf,
                     (undefined1 (*) [16])&local_d0,param_14,param_15,param_16,param_17);
    uVar3 = local_b0 >> 1 & 0x7f;
    pvVar9 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pvVar9 = local_a0;
    }
                    /* try { // try from 00411158 to 0041115f has its CatchHandler @ 00411208 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0_04,uVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar9,
           uVar3);
    auVar11 = extraout_q0_05;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      auVar11 = extraout_q0_06;
    }
  }
  if (*(ulong *)(param_10 + 0x50) != 0) {
    local_c8 = 
    PTR_format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>_00523190
    ;
                    /* try { // try from 00411184 to 004111a3 has its CatchHandler @ 00411204 */
    auVar8._8_8_ = uVar13;
    auVar8._0_8_ = uVar12;
    local_d0 = *(ulong *)(param_10 + 0x50);
    fmt::v8::vformat(&local_b0,auVar11,auVar8,param_4,param_5,param_6,param_7,param_8,param_9,
                     (long ****)0x231bcd,(undefined1 (*) [16])0x3,(long ****)0xf,
                     (undefined1 (*) [16])&local_d0,param_14,param_15,param_16,param_17);
    uVar3 = local_b0 >> 1 & 0x7f;
    pvVar9 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pvVar9 = local_a0;
    }
                    /* try { // try from 004111c0 to 004111c7 has its CatchHandler @ 00411200 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0_07,uVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar9,
           uVar3);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0040ed20  OVR::Guardian::SpatialAnchor::getDebugTypeStr  size=232

/* OVR::Guardian::SpatialAnchor::getDebugTypeStr() const */

void OVR::Guardian::SpatialAnchor::getDebugTypeStr
               (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong *puVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(param_10 + 0x30);
  if (lVar5 == 0) {
    if (*(uint **)(param_10 + 0x40) != (uint *)0x0) {
      auVar2 = std::__ndk1::to_string
                         ((ulong *)local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_9,**(uint **)(param_10 + 0x40),param_11,param_12,param_13,param_14,
                          param_15,param_16,param_17);
                    /* try { // try from 0040ed74 to 0040ed87 has its CatchHandler @ 0040ee08 */
      puVar3 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                 local_40,0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)"surface ",param_13,param_14,param_15,param_16,param_17);
      uVar7 = puVar3[1];
      uVar6 = *puVar3;
      param_1[2] = puVar3[2];
      param_1[1] = uVar7;
      *param_1 = uVar6;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      if (((byte)local_40[0] & 1) != 0) {
        operator_delete(local_30);
      }
      goto LAB_0040ede4;
    }
    if (*(long *)(param_10 + 0x50) == 0) {
      pcVar4 = "empty";
    }
    else {
      pcVar4 = "room entity";
    }
  }
  else if (*(long *)(lVar5 + 0xf0) == *(long *)(lVar5 + 0xf8)) {
    pcVar4 = "stationary";
  }
  else {
    pcVar4 = "roomscale";
  }
  FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pcVar4,
               param_12,param_13,param_14,param_15,param_16,param_17);
LAB_0040ede4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411338  OVR::Guardian::SpatialAnchor::getGuardianData  size=44

/* OVR::Guardian::SpatialAnchor::getGuardianData() const */

void __thiscall OVR::Guardian::SpatialAnchor::getGuardianData(SpatialAnchor *this,long param_1)

{
  long *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x30;
  *in_x8 = (this->data).offset_0x28;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 00411330  OVR::Guardian::SpatialAnchor::getHandle  size=8

/* OVR::Guardian::SpatialAnchor::getHandle() const */

undefined8 __thiscall OVR::Guardian::SpatialAnchor::getHandle(SpatialAnchor *this)

{
  return (this->data).offset_0x0;
}


// ==== 004116d4  OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode  size=44

/* OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode(SpatialAnchor *this,long param_1)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x60;
  *in_x8 = (this->data).offset_0x58;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 00411390  OVR::Guardian::SpatialAnchor::getRoomEntityData  size=44

/* OVR::Guardian::SpatialAnchor::getRoomEntityData() const */

void __thiscall OVR::Guardian::SpatialAnchor::getRoomEntityData(SpatialAnchor *this,long param_1)

{
  long *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x50;
  *in_x8 = (this->data).offset_0x48;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 00411364  OVR::Guardian::SpatialAnchor::getSurfaceData  size=44

/* OVR::Guardian::SpatialAnchor::getSurfaceData() const */

void __thiscall OVR::Guardian::SpatialAnchor::getSurfaceData(SpatialAnchor *this,long param_1)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = (this->data).offset_0x40;
  *in_x8 = (this->data).offset_0x38;
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


// ==== 0040f044  OVR::Guardian::SpatialAnchor::getUuid  size=44

/* OVR::Guardian::SpatialAnchor::getUuid() const */

undefined1  [16] __thiscall OVR::Guardian::SpatialAnchor::getUuid(SpatialAnchor *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  
  puVar1 = &(this->data).offset_0xa8;
  puVar2 = &(this->data).offset_0xa0;
  if ((this->data).offset_0x68 != '\0') {
    puVar1 = &(this->data).offset_0x78;
    puVar2 = &(this->data).offset_0x70;
  }
  auVar3._8_8_ = *puVar1;
  auVar3._0_8_ = *puVar2;
  return auVar3;
}


// ==== 00410f74  OVR::Guardian::SpatialAnchor::isCurrentlyTrackable  size=64

/* OVR::Guardian::SpatialAnchor::isCurrentlyTrackable() const */

bool __thiscall OVR::Guardian::SpatialAnchor::isCurrentlyTrackable(SpatialAnchor *this)

{
  bool bVar1;
  
  if ((this->data).offset_0x68 != '\0') {
    return true;
  }
  bVar1 = *(char *)&(this->data).offset_0x8 != '\0';
  if ((this->data).offset_0x48 != 0) {
    return bVar1;
  }
  return bVar1 && *(char *)((long)&(this->data).offset_0x8 + 1) != '\0';
}


// ==== 004112f8  OVR::Guardian::SpatialAnchor::isValid  size=56

/* OVR::Guardian::SpatialAnchor::isValid() const */

bool __thiscall OVR::Guardian::SpatialAnchor::isValid(SpatialAnchor *this)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = &(this->data).offset_0xa8;
  plVar2 = &(this->data).offset_0xa0;
  if ((this->data).offset_0x68 != '\0') {
    plVar1 = &(this->data).offset_0x78;
    plVar2 = &(this->data).offset_0x70;
  }
  return *plVar2 != 0 || *plVar1 != 0;
}


// ==== 00410824  OVR::Guardian::SpatialAnchor::locateAnchor  size=912

/* OVR::Guardian::SpatialAnchor::locateAnchor(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchor::locateAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchor *this,undefined8 *param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,undefined8 param_14,void *param_15,ulong param_16)

{
  SpatialAnchor *pSVar1;
  undefined1 (*pauVar2) [16];
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  undefined *puVar8;
  bool bVar9;
  byte bVar10;
  GuardianData *this_00;
  SurfaceData *this_01;
  undefined8 extraout_x1;
  char *pcVar11;
  SpatialAnchor *pSVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long unaff_x23;
  long unaff_x24;
  byte unaff_w25;
  long unaff_x26;
  undefined8 unaff_x29;
  long unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  SpatialAnchor in_stack_ffffffffffffff70;
  undefined7 in_stack_ffffffffffffff71;
  undefined8 *in_stack_ffffffffffffff78;
  uint in_stack_ffffffffffffff80;
  undefined8 uVar27;
  GuardianData in_stack_ffffffffffffff88;
  undefined7 in_stack_ffffffffffffff89;
  undefined1 (*in_stack_ffffffffffffff90) [16];
  void *in_stack_ffffffffffffff98;
  undefined4 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa4;
  
  puVar8 = PTR_channel_00523168;
  uVar13 = param_2_00._8_8_;
  uVar16 = param_2_00._0_8_;
  lVar4 = tpidr_el0;
  lVar14 = *(long *)(lVar4 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
    lVar15 = *(long *)(this + 0x30);
    if (lVar15 == 0) {
      lVar15 = *(long *)(this + 0x40);
      if (lVar15 != 0) {
        if (this + 0x88 != (SpatialAnchor *)(lVar15 + 0x50)) {
          uVar16 = *(undefined8 *)(this + 0x88);
          *(undefined8 *)(lVar15 + 0x58) = *(undefined8 *)(this + 0x90);
          *(undefined8 *)(lVar15 + 0x50) = uVar16;
          uVar16 = *(undefined8 *)(this + 0x98);
          *(undefined4 *)(lVar15 + 0x68) = *(undefined4 *)(this + 0xa0);
          *(undefined8 *)(lVar15 + 0x60) = uVar16;
        }
      }
    }
    else if (this + 0x88 != (SpatialAnchor *)(lVar15 + 0xb0)) {
      uVar16 = *(undefined8 *)(this + 0x88);
      *(undefined8 *)(lVar15 + 0xb8) = *(undefined8 *)(this + 0x90);
      *(undefined8 *)(lVar15 + 0xb0) = uVar16;
      uVar16 = *(undefined8 *)(this + 0x98);
      *(undefined4 *)(lVar15 + 200) = *(undefined4 *)(this + 0xa0);
      *(undefined8 *)(lVar15 + 0xc0) = uVar16;
    }
    bVar9 = true;
    this[0x11] = (SpatialAnchor)0x1;
    goto LAB_00410a94;
  }
  uVar17 = *(undefined8 *)(this + 0xa8);
  uVar3 = *(undefined8 *)(this + 0xb0);
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
    getDebugTypeStr((ulong *)&stack0xffffffffffffff88,param_1_00,uVar16,param_3,param_4,param_5,
                    param_6,param_7,param_8,(long)this,param_10,param_11,param_12,param_13,param_14,
                    param_15,param_16);
    in_stack_ffffffffffffff70 = this[0x10];
    param_16 = (ulong)(ulong)((byte)in_stack_ffffffffffffff88 >> 1);
    param_15 = (void *)((ulong)&stack0xffffffffffffff88 | 1);
    if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
      param_16 = (ulong)in_stack_ffffffffffffff90;
      param_15 = in_stack_ffffffffffffff98;
    }
                    /* try { // try from 004108e0 to 00410913 has its CatchHandler @ 00410bb8 */
    param_13 = "locateAnchor";
    param_14 = 0xc;
    auVar19._8_8_ = "{}: begin type: {}, uuid: {}, isLocateable: {}, baseSpace: {}, time: {}";
    auVar19._0_8_ = 5;
    auVar23._8_8_ = "locateAnchor";
    auVar23._0_8_ = 0x47;
    in_stack_ffffffffffffff60 = uVar17;
    in_stack_ffffffffffffff68 = uVar3;
    in_stack_ffffffffffffff78 = param_10;
    uVar27 = param_11;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
              (PTR_channel_00523168,auVar19,auVar23,0xc,param_15,param_16,uVar17,uVar3,
               CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),param_10,(uint)param_11
               ,(long ****)CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
               in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
               CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),lVar14,unaff_x29,
               unaff_x30,unaff_x26,unaff_w25,unaff_x24,unaff_x23);
    in_stack_ffffffffffffff80 = (uint)uVar27;
    if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff98);
    }
  }
  if (*(long *)(this + 0x50) == 0) {
    if (this[0x10] == (SpatialAnchor)0x0) {
      if (4 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
        pcVar11 = "Skip locate for non-locateable anchor: {}";
        uVar16 = 5;
        uVar13 = 0x29;
LAB_00410a84:
        auVar20._8_8_ = pcVar11;
        auVar20._0_8_ = uVar16;
        auVar24._8_8_ = uVar17;
        auVar24._0_8_ = uVar13;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,auVar20,auVar24,uVar3,param_15,param_16,
                   in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                   CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                   (long ****)CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                   CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),lVar14,unaff_x29);
      }
    }
    else {
      pSVar1 = this + 0x14;
      pSVar12 = pSVar1;
      bVar10 = getTransformBaseSpaceFromTargetSpace
                         (param_10,*(undefined8 *)(this + 8),param_11,(undefined8 *)pSVar1);
      this[0x11] = (SpatialAnchor)(bVar10 & 1);
      if ((bVar10 & 1) != 0) {
        lVar15 = *(long *)(this + 0x30);
        if (lVar15 == 0) {
          this_01 = *(SurfaceData **)(this + 0x40);
          if (this_01 == (SurfaceData *)0x0) {
            if ((puVar8[0x10] & 0xf) != 0) {
              auVar5._8_8_ = extraout_var;
              auVar5._0_8_ = extraout_d0;
              getDebugTypeStr((ulong *)&stack0xffffffffffffff88,auVar5,uVar16,param_3,param_4,
                              param_5,param_6,param_7,param_8,(long)this,extraout_x1,param_11,
                              pSVar12,param_13,param_14,param_15,param_16);
              pauVar2 = (undefined1 (*) [16])(ulong)((byte)in_stack_ffffffffffffff88 >> 1);
              pvVar7 = (void *)((ulong)&stack0xffffffffffffff88 | 1);
              if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
                pauVar2 = in_stack_ffffffffffffff90;
                pvVar7 = in_stack_ffffffffffffff98;
              }
              auVar22._8_8_ = "No GuardianData or SurfaceData to update for {}  anchor {}";
              auVar22._0_8_ = 1;
              auVar26._8_8_ = pvVar7;
              auVar26._0_8_ = 0x3a;
                    /* try { // try from 00410b78 to 00410b9b has its CatchHandler @ 00410bb4 */
              FUN_00334164(PTR_channel_00523168,auVar22,auVar26,pauVar2,uVar17,uVar3,
                           in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                           CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),
                           in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                           (long ****)CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
                           in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                           CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),lVar14,
                           unaff_x29);
              if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
                operator_delete(in_stack_ffffffffffffff98);
              }
            }
            goto LAB_00410a90;
          }
          if (pSVar1 != (SpatialAnchor *)(this_01 + 0x50)) {
            uVar16 = *(undefined8 *)pSVar1;
            *(undefined8 *)(this_01 + 0x58) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(this_01 + 0x50) = uVar16;
            uVar16 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(this_01 + 0x68) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(this_01 + 0x60) = uVar16;
            this_01 = *(SurfaceData **)(this + 0x40);
          }
          SurfaceData::UpdateWorldSpacePolygons
                    (this_01,extraout_x1,param_11,pSVar12,param_13,param_14,param_15,param_16);
        }
        else {
          if (pSVar1 != (SpatialAnchor *)(lVar15 + 0xb0)) {
            uVar17 = *(undefined8 *)pSVar1;
            *(undefined8 *)(lVar15 + 0xb8) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(lVar15 + 0xb0) = uVar17;
            uVar17 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(lVar15 + 200) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(lVar15 + 0xc0) = uVar17;
            lVar15 = *(long *)(this + 0x30);
          }
          auVar18 = calculateGravityAlignedPose
                              ((SpatialAnchor *)&stack0xffffffffffffff88,
                               (SpatialAnchor *)(lVar15 + 0xb0));
          this_00 = *(GuardianData **)(this + 0x30);
          if ((GuardianData *)&stack0xffffffffffffff88 != this_00 + 0xcc) {
            auVar18._8_8_ = in_stack_ffffffffffffff90;
            auVar18._0_8_ = CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88);
            *(undefined1 (**) [16])(this_00 + 0xd4) = in_stack_ffffffffffffff90;
            *(ulong *)(this_00 + 0xcc) =
                 CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88);
            *(undefined4 *)(this_00 + 0xe4) = in_stack_ffffffffffffffa0;
            *(void **)(this_00 + 0xdc) = in_stack_ffffffffffffff98;
            this_00 = *(GuardianData **)(this + 0x30);
          }
          auVar6._8_8_ = uVar13;
          auVar6._0_8_ = uVar16;
          GuardianData::UpdateWorldSpacePolygons
                    (auVar18,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,this_00);
        }
        if (4 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
          auVar21._8_8_ = "{}: {}";
          auVar21._0_8_ = 5;
          auVar25._8_8_ = "locateAnchor";
          auVar25._0_8_ = 6;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>
                    (PTR_channel_00523168,auVar21,auVar25,0xc,this,param_16,
                     in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                     CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),
                     in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                     (long ****)CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88),
                     in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                     CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),lVar14,unaff_x29)
          ;
        }
        bVar9 = this[0x11] != (SpatialAnchor)0x0;
        goto LAB_00410a94;
      }
      if ((puVar8[0x10] & 0xc) != 0) {
        pcVar11 = "Failed to locate anchor: {}";
        uVar16 = 4;
        uVar13 = 0x1b;
        goto LAB_00410a84;
      }
    }
  }
  else if (4 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(undefined8 *)puVar8,*(ulong *)(puVar8 + 8),
                       "No pose available for room entities",0x23);
  }
LAB_00410a90:
  bVar9 = false;
LAB_00410a94:
  if (*(long *)(lVar4 + 0x28) != lVar14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar9);
  }
  return;
}


// ==== 004102dc  OVR::Guardian::SpatialAnchor::persistAnchor  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::persistAnchor(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::persistAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchor *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,size_t param_14,void *param_15,ulong param_16)

{
  SpatialAnchor *pSVar1;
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
  SpatialAnchor *pSVar14;
  undefined1 auVar15 [16];
  int iVar16;
  ulong uVar17;
  EnableComponentFailedDumpsysEvent *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar18;
  undefined **ppuVar19;
  long lVar20;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar21;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar22;
  undefined1 (*pauVar23) [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 in_stack_ffffffffffffff70;
  GenericGuardianDumpsysEvent_vftable *pGVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  uint uVar31;
  long ****pppplVar32;
  undefined1 (*pauVar33) [16];
  undefined8 uVar34;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  uVar25 = param_3._8_8_;
  uVar29 = param_3._0_8_;
  lVar2 = tpidr_el0;
  lVar20 = *(long *)(lVar2 + 0x28);
  if ((this[0x70] == (SpatialAnchor)0x0) &&
     (uVar17 = SpatialAnchorHelpers::IsComponentSupported
                         (param_1,param_2,uVar29,param_4,param_5,param_6,param_7,param_8,
                          *(undefined8 *)(this + 8),1), (uVar17 & 1) != 0)) {
    auVar4._8_8_ = _UNK_0023a1f0;
    auVar4._0_8_ = _DAT_0023a1e8;
    auVar15._8_8_ = _UNK_0023a200;
    auVar15._0_8_ = _DAT_0023a1f8;
    puVar30 = (undefined8 *)0x0;
    ppuVar19 = (undefined **)&stack0xffffffffffffff88;
    pauVar23 = _DAT_0023a1f8;
    uVar24 = _UNK_0023a200;
    uVar18 = _DAT_0023a1e8;
    pppplVar32 = _UNK_0023a1f0;
    pauVar33 = _DAT_0023a1f8;
    uVar34 = _UNK_0023a200;
    iVar16 = xrSetComponentEnabledPrivilegedFB
                       (auVar4,auVar15,uVar29,param_4,param_5,param_6,param_7,param_8);
    uVar31 = (uint)uVar18;
    if ((iVar16 == 0) || (iVar16 == -0x3b9c836b)) {
      auVar8._8_8_ = extraout_var;
      auVar8._0_8_ = extraout_d0;
      auVar10._8_8_ = uVar24;
      auVar10._0_8_ = pauVar23;
      auVar13._8_8_ = uVar25;
      auVar13._0_8_ = uVar29;
      saveAnchor(auVar8,auVar10,auVar13,param_4,param_5,param_6,param_7,param_8,this);
    }
    else {
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = extraout_d0;
      auVar4 = FUN_002ca5f0(auVar3,pauVar23,uVar29,param_4,param_5,param_6,param_7,param_8,
                            (ulong *)&stack0xffffffffffffffb0,
                            "Failed to enable component for saving.",ppuVar19,param_12,param_13,
                            param_14,param_15,param_16);
                    /* try { // try from 00410374 to 0041037b has its CatchHandler @ 004104cc */
      auVar11._8_8_ = uVar25;
      auVar11._0_8_ = uVar29;
      FUN_002eb95c(auVar4,pauVar23,auVar11,param_4,param_5,param_6,param_7,param_8,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xffffffffffffffb0,extraout_x1,ppuVar19,param_12,param_13,param_14,
                   param_15,param_16);
      uVar18 = extraout_x1_00;
      uVar21 = extraout_d0_00;
      uVar22 = extraout_var_00;
      if (((byte)in_stack_ffffffffffffffb0 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffc0);
        uVar18 = extraout_x1_01;
        uVar21 = extraout_d0_01;
        uVar22 = extraout_var_01;
      }
      auVar5._8_8_ = uVar22;
      auVar5._0_8_ = uVar21;
      this_00 = (EnableComponentFailedDumpsysEvent *)
                operator_new(auVar5,pauVar23,uVar29,param_4,param_5,param_6,param_7,param_8,0x40,
                             uVar18,ppuVar19,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00410398 to 004103a7 has its CatchHandler @ 004104c0 */
      auVar6._8_8_ = extraout_var_02;
      auVar6._0_8_ = extraout_d0_02;
      FUN_002ca5f0(auVar6,pauVar23,uVar29,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&stack0xffffffffffffffb0,"",ppuVar19,param_12,param_13,param_14,param_15
                   ,param_16);
                    /* try { // try from 004103a8 to 004103b3 has its CatchHandler @ 004104a8 */
      EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent
                (this_00,(undefined8 *)&stack0xffffffffffffffb0);
      uVar18 = extraout_x1_02;
      uVar21 = extraout_d0_03;
      uVar22 = extraout_var_03;
      if (((byte)in_stack_ffffffffffffffb0 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffc0);
        uVar18 = extraout_x1_03;
        uVar21 = extraout_d0_04;
        uVar22 = extraout_var_04;
      }
      pGVar28 = (GenericGuardianDumpsysEvent_vftable *)0x0;
                    /* try { // try from 004103d0 to 004103d7 has its CatchHandler @ 0041047c */
      auVar7._8_8_ = uVar22;
      auVar7._0_8_ = uVar21;
      auVar9._8_8_ = uVar24;
      auVar9._0_8_ = pauVar23;
      auVar12._8_8_ = uVar25;
      auVar12._0_8_ = uVar29;
      FUN_002ebe54(auVar7,auVar9,auVar12,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)&stack0xffffffffffffff80,uVar18,ppuVar19,param_12,param_13,param_14
                   ,param_15,param_16);
      uVar29 = 0;
      if (this_00 != (EnableComponentFailedDumpsysEvent *)0x0) {
        (*this_00->vftablePtr->~EnableComponentFailedDumpsysEvent)(this_00);
      }
      GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent
                ((GenericGuardianDumpsysEvent *)&stack0xffffffffffffff78,
                 (GenericGuardianDumpsysEvent_vftable *)0x0);
      if ((PTR_channel_00523168[0x10] & 0xf) != 0) {
        pSVar1 = this + 0xb0;
        pSVar14 = this + 0xa8;
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar1 = this + 0x80;
          pSVar14 = this + 0x78;
        }
        auVar27._8_8_ = *(undefined8 *)pSVar14;
        auVar26._8_8_ = "Encountered error setting component Storable for Saving {}.";
        auVar26._0_8_ = 1;
        auVar27._0_8_ = 0x3b;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,auVar26,auVar27,*(undefined8 *)pSVar1,param_15,param_16,
                   in_stack_ffffffffffffff70,pGVar28,uVar29,puVar30,uVar31,pppplVar32,pauVar33,
                   uVar34,CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0040fd74  OVR::Guardian::SpatialAnchor::saveAnchor  size=1208

/* OVR::Guardian::SpatialAnchor::saveAnchor(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::saveAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchor *this)

{
  uint uVar1;
  SpatialAnchor *pSVar2;
  undefined *puVar3;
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
  SpatialAnchor *pSVar21;
  undefined1 *puVar22;
  ulong extraout_x0;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *pXVar23;
  undefined8 uVar24;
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
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 uVar25;
  char *pcVar26;
  undefined **ppuVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined1 (*pauVar30) [16];
  char *in_x4;
  size_t in_x5;
  void *in_x6;
  ulong in_x7;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  void *pvVar35;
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
  undefined1 auVar36 [16];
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
  undefined8 uVar37;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 in_stack_fffffffffffffef0;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 uVar48;
  XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *in_stack_ffffffffffffff00;
  XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *pXVar49;
  undefined8 *in_stack_ffffffffffffff08;
  undefined8 *puVar50;
  uint in_stack_ffffffffffffff10;
  uint local_ec;
  long ****pppplVar51;
  undefined4 uVar52;
  undefined4 in_stack_ffffffffffffff24;
  undefined8 uVar53;
  void *pvVar54;
  undefined8 in_stack_ffffffffffffff40;
  uint *local_b0;
  undefined *puStack_a8;
  void *local_a0;
  uint *local_90;
  undefined *puStack_88;
  undefined1 *local_80;
  undefined *puStack_78;
  long local_68;
  
  uVar25 = param_3._8_8_;
  uVar39 = param_3._0_8_;
  uVar38 = param_2._0_8_;
  uVar48 = param_2._8_8_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar52 = 0x3b9d3330;
  uVar31 = *(undefined8 *)(this + 8);
  pvVar54 = (void *)0x100000001;
  pppplVar51 = (long ****)0x0;
  uVar53._0_1_ = 0;
  uVar53._1_7_ = 0;
  auVar36 = xrSpatialEntitySaveSpaceFB
                      (ZEXT816(0x100000001),param_2,uVar39,param_4,param_5,param_6,param_7,param_8);
  puVar3 = PTR_FUN_005230f0;
  pvVar35 = (void *)(extraout_x0 & 0xffffffff);
  local_ec = (uint)extraout_x0;
  if (((int)local_ec < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)local_ec < 0) && (uVar1 != 0)) {
      pcVar26 = "{} returned error code: {}";
      uVar24 = 1;
      uVar28 = 0x1a;
      goto LAB_0040fe4c;
    }
    if ((local_ec != 0) || (uVar1 < 5)) {
      if (local_ec == 0) goto LAB_00410058;
      goto LAB_0040fe5c;
    }
    in_x4 = "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)";
    in_x5 = 0x37;
    auVar42._8_8_ = "{} succeeded";
    auVar42._0_8_ = 5;
    auVar46._8_8_ = "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)";
    auVar46._0_8_ = 0xc;
    auVar36 = FUN_00333f78(PTR_channel_00523050,auVar42,auVar46,0x37,in_x6,in_x7,
                           in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,
                           in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                           in_stack_ffffffffffffff10,pppplVar51,
                           (undefined1 (*) [16])CONCAT44(in_stack_ffffffffffffff24,uVar52),uVar53,
                           uVar31,pvVar54,in_stack_ffffffffffffff40);
    local_ec = 0;
LAB_00410058:
    local_b0 = (uint *)&stack0xffffffffffffff40;
    pauVar30 = (undefined1 (*) [16])&local_b0;
    ppuVar27 = (undefined **)0xf;
    puStack_a8 = puVar3;
    auVar13._8_8_ = uVar48;
    auVar13._0_8_ = uVar38;
    fmt::v8::vformat((ulong *)&local_90,auVar36,auVar13,uVar39,param_4,param_5,param_6,param_7,
                     param_8,(long ****)
                             "xrSpatialEntitySaveSpaceFB started successfully, anchorUuid {}",
                     (undefined1 (*) [16])0x3e,(long ****)0xf,pauVar30,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 004100a8 to 004100af has its CatchHandler @ 0041024c */
    auVar5._8_8_ = extraout_var_07;
    auVar5._0_8_ = extraout_d0_07;
    auVar17._8_8_ = uVar25;
    auVar17._0_8_ = uVar39;
    FUN_002eb95c(auVar5,uVar38,auVar17,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_90,extraout_x1_07,ppuVar27,pauVar30,in_x4,in_x5,in_x6,in_x7);
    uVar24 = extraout_x1_08;
    uVar28 = extraout_d0_08;
    uVar37 = extraout_var_08;
    if (((byte)local_90._0_1_ & 1) != 0) {
      operator_delete(local_80);
      uVar24 = extraout_x1_09;
      uVar28 = extraout_d0_09;
      uVar37 = extraout_var_09;
    }
    pSVar2 = this + 0xb0;
    pSVar21 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x80;
      pSVar21 = this + 0x78;
    }
    uVar33 = *(undefined8 *)pSVar21;
    uVar34 = *(undefined8 *)pSVar2;
    auVar6._8_8_ = uVar37;
    auVar6._0_8_ = uVar28;
    auVar36 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_b0,auVar6,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8
                           ,(long)&stack0xffffffffffffff40,uVar24,ppuVar27,pauVar30,in_x4,in_x5,
                           in_x6,in_x7);
                    /* try { // try from 004100e8 to 004100ef has its CatchHandler @ 00410248 */
    pXVar23 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)
              operator_new(auVar36,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,0x48,
                           extraout_x1_10,ppuVar27,pauVar30,in_x4,in_x5,in_x6,in_x7);
    local_80 = (undefined1 *)local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (uint *)0x0;
                    /* try { // try from 0041010c to 0041011b has its CatchHandler @ 00410244 */
    ppuVar27 = (undefined **)0x1;
    uVar32 = 0;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar23,&local_90,1,0);
    uVar24 = extraout_x1_11;
    uVar28 = extraout_d0_10;
    uVar37 = extraout_var_10;
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar24 = extraout_x1_12;
      uVar28 = extraout_d0_11;
      uVar37 = extraout_var_11;
    }
    pXVar49 = (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)0x0;
                    /* try { // try from 00410138 to 0041013f has its CatchHandler @ 00410230 */
    auVar7._8_8_ = uVar37;
    auVar7._0_8_ = uVar28;
    auVar14._8_8_ = uVar48;
    auVar14._0_8_ = uVar38;
    auVar18._8_8_ = uVar25;
    auVar18._0_8_ = uVar39;
    FUN_002ebe54(auVar7,auVar14,auVar18,param_4,param_5,param_6,param_7,param_8,
                 (undefined8 *)&stack0xfffffffffffffef8,uVar24,ppuVar27,uVar32,in_x4,in_x5,in_x6,
                 in_x7);
    uVar48 = 0;
    if (pXVar23 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (*pXVar23->vftablePtr->~XRSpatialEntitySaveSpaceFBDumpsysEvent)(pXVar23);
    }
    XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
              ((XRSpatialEntitySaveSpaceFBDumpsysEvent *)&stack0xffffffffffffff00,
               (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)0x0);
    uVar25 = extraout_x1_13;
    uVar24 = extraout_d0_12;
    uVar28 = extraout_var_12;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar25 = extraout_x1_14;
      uVar24 = extraout_d0_13;
      uVar28 = extraout_var_13;
    }
    if ((*(uint *)(PTR_channel_00523168 + 0x10) & 0xf) < 3) goto LAB_004101f8;
    auVar8._8_8_ = uVar28;
    auVar8._0_8_ = uVar24;
    getDebugTypeStr((ulong *)&local_90,auVar8,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                    (long)this,uVar25,ppuVar27,uVar32,in_x4,in_x5,in_x6,in_x7);
    pSVar2 = this + 0xb0;
    pSVar21 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x80;
      pSVar21 = this + 0x78;
    }
    puVar3 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    puVar22 = (undefined1 *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar3 = puStack_88;
      puVar22 = local_80;
    }
    auVar43._8_8_ = "Begin saving {} space: {} request: {}";
    auVar43._0_8_ = 3;
    auVar47._8_8_ = puVar22;
    auVar47._0_8_ = 0x25;
                    /* try { // try from 004101d4 to 004101f3 has its CatchHandler @ 0041022c */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
              (PTR_channel_00523168,auVar43,auVar47,puVar3,*(undefined8 *)pSVar21,
               *(undefined8 *)pSVar2,pppplVar51,uVar48,pXVar49,in_stack_ffffffffffffff08,
               in_stack_ffffffffffffff10,pppplVar51,
               (undefined1 (*) [16])CONCAT44(in_stack_ffffffffffffff24,uVar52),uVar53,uVar31,pvVar54
               ,uVar33,uVar34);
  }
  else {
    pcVar26 = "{} returned warning code: {}";
    uVar24 = 2;
    uVar28 = 0x1c;
LAB_0040fe4c:
    in_x4 = "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)";
    in_x5 = 0x37;
    auVar40._8_8_ = pcVar26;
    auVar40._0_8_ = uVar24;
    auVar44._8_8_ = "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)";
    auVar44._0_8_ = uVar28;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar40,auVar44,0x37,pvVar35,in_x7,in_stack_fffffffffffffef0,
               in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
               in_stack_ffffffffffffff10,pppplVar51,
               (undefined1 (*) [16])CONCAT44(in_stack_ffffffffffffff24,uVar52),uVar53,uVar31,pvVar54
               ,in_stack_ffffffffffffff40);
    auVar36._8_8_ = extraout_var;
    auVar36._0_8_ = extraout_d0;
    in_x6 = pvVar35;
LAB_0040fe5c:
    local_90 = &local_ec;
    puStack_88 = 
    PTR_format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>_00523088
    ;
    local_80 = &stack0xffffffffffffff40;
    pauVar30 = (undefined1 (*) [16])&local_90;
    ppuVar27 = (undefined **)0xff;
    puStack_78 = puVar3;
    auVar15._8_8_ = uVar48;
    auVar15._0_8_ = uVar38;
    fmt::v8::vformat((ulong *)&local_b0,auVar36,auVar15,uVar39,param_4,param_5,param_6,param_7,
                     param_8,(long ****)
                             "xrSpatialEntitySaveSpaceFB failed with error code {}, anchorUuid = {}"
                     ,(undefined1 (*) [16])0x45,(long ****)0xff,pauVar30,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 0040febc to 0040fec3 has its CatchHandler @ 004102c0 */
    auVar9._8_8_ = extraout_var_00;
    auVar9._0_8_ = extraout_d0_00;
    auVar19._8_8_ = uVar25;
    auVar19._0_8_ = uVar39;
    FUN_002eb95c(auVar9,uVar38,auVar19,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_b0,extraout_x1,ppuVar27,pauVar30,in_x4,in_x5,in_x6,in_x7);
    uVar24 = extraout_x1_00;
    uVar28 = extraout_d0_01;
    uVar37 = extraout_var_01;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar24 = extraout_x1_01;
      uVar28 = extraout_d0_02;
      uVar37 = extraout_var_02;
    }
    pSVar2 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x78;
    }
    uVar32 = *(undefined8 *)pSVar2;
    auVar10._8_8_ = uVar37;
    auVar10._0_8_ = uVar28;
    auVar36 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_b0,auVar10,uVar38,uVar39,param_4,param_5,param_6,param_7,
                           param_8,(long)&stack0xffffffffffffff40,uVar24,ppuVar27,pauVar30,in_x4,
                           in_x5,in_x6,in_x7);
    uVar1 = local_ec;
                    /* try { // try from 0040ff00 to 0040ff07 has its CatchHandler @ 004102b0 */
    pXVar23 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)
              operator_new(auVar36,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,0x48,
                           extraout_x1_02,ppuVar27,pauVar30,in_x4,in_x5,in_x6,in_x7);
    local_80 = (undefined1 *)local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (uint *)0x0;
                    /* try { // try from 0040ff24 to 0040ff33 has its CatchHandler @ 00410290 */
    ppuVar27 = (undefined **)0x0;
    uVar29 = (ulong)uVar1;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar23,&local_90,0,uVar1);
    uVar24 = extraout_x1_03;
    uVar28 = extraout_d0_03;
    uVar37 = extraout_var_03;
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar24 = extraout_x1_04;
      uVar28 = extraout_d0_04;
      uVar37 = extraout_var_04;
    }
    pXVar49 = (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)0x0;
                    /* try { // try from 0040ff50 to 0040ff57 has its CatchHandler @ 00410264 */
    auVar11._8_8_ = uVar37;
    auVar11._0_8_ = uVar28;
    auVar16._8_8_ = uVar48;
    auVar16._0_8_ = uVar38;
    auVar20._8_8_ = uVar25;
    auVar20._0_8_ = uVar39;
    FUN_002ebe54(auVar11,auVar16,auVar20,param_4,param_5,param_6,param_7,param_8,
                 (undefined8 *)&stack0xffffffffffffff08,uVar24,ppuVar27,uVar29,in_x4,in_x5,in_x6,
                 in_x7);
    puVar50 = (undefined8 *)0x0;
    if (pXVar23 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (*pXVar23->vftablePtr->~XRSpatialEntitySaveSpaceFBDumpsysEvent)(pXVar23);
    }
    XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
              ((XRSpatialEntitySaveSpaceFBDumpsysEvent *)&stack0xffffffffffffff00,
               (XRSpatialEntitySaveSpaceFBDumpsysEvent_vftable *)0x0);
    uVar48 = extraout_x1_05;
    uVar25 = extraout_d0_05;
    uVar24 = extraout_var_05;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar48 = extraout_x1_06;
      uVar25 = extraout_d0_06;
      uVar24 = extraout_var_06;
    }
    if ((PTR_channel_00523168[0x10] & 0xf) == 0) goto LAB_004101f8;
    auVar12._8_8_ = uVar24;
    auVar12._0_8_ = uVar25;
    getDebugTypeStr((ulong *)&local_90,auVar12,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8
                    ,(long)this,uVar48,ppuVar27,uVar29,in_x4,in_x5,in_x6,in_x7);
    pSVar2 = this + 0xb0;
    pSVar21 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x80;
      pSVar21 = this + 0x78;
    }
    puVar3 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    puVar22 = (undefined1 *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar3 = puStack_88;
      puVar22 = local_80;
    }
    auVar41._8_8_ = "Encountered error saving {} space: {}";
    auVar41._0_8_ = 1;
    auVar45._8_8_ = puVar22;
    auVar45._0_8_ = 0x25;
                    /* try { // try from 0040ffe4 to 0040ffff has its CatchHandler @ 00410250 */
    FUN_00334164(PTR_channel_00523168,auVar41,auVar45,puVar3,*(undefined8 *)pSVar21,
                 *(undefined8 *)pSVar2,in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,pXVar49,
                 puVar50,in_stack_ffffffffffffff10,pppplVar51,
                 (undefined1 (*) [16])CONCAT44(in_stack_ffffffffffffff24,uVar52),uVar53,uVar31,
                 pvVar54,uVar32);
  }
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_004101f8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00411760  OVR::Guardian::SpatialAnchor::setAutomationTestOverride  size=56

/* OVR::Guardian::SpatialAnchor::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::setAutomationTestOverride
          (SpatialAnchor *this,byte param_1,undefined8 *param_2,SpatialAnchor *param_3)

{
  undefined1 (**ppauVar1) [16];
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  
  (this->data).offset_0x68 = param_1 & 1;
  uVar2 = *param_2;
  ppauVar1 = &(this->data).offset_0x80;
  (this->data).offset_0x78 = param_2[1];
  (this->data).offset_0x70 = uVar2;
  if ((SpatialAnchor *)ppauVar1 != param_3) {
    pauVar3 = *(undefined1 (**) [16])param_3;
    (this->data).offset_0x88 = *(long *****)(param_3 + 8);
    *ppauVar1 = pauVar3;
    uVar2 = *(undefined8 *)(param_3 + 0x10);
    (this->data).offset_0x98 = *(undefined4 *)(param_3 + 0x18);
    (this->data).offset_0x90 = uVar2;
  }
  return;
}


// ==== 004113bc  OVR::Guardian::SpatialAnchor::setGuardianData  size=224

/* OVR::Guardian::SpatialAnchor::setGuardianData(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setGuardianData(SpatialAnchor *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *p_Var3;
  
  lVar2 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x30;
  (this->data).offset_0x28 = lVar2;
  (this->data).offset_0x30 = lVar1;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x40;
  (this->data).offset_0x38 = (uint *)0x0;
  (this->data).offset_0x40 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x50;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x50 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
  return;
}


// ==== 00411754  OVR::Guardian::SpatialAnchor::setIsLocateable  size=12

/* OVR::Guardian::SpatialAnchor::setIsLocateable(bool) */

void __thiscall OVR::Guardian::SpatialAnchor::setIsLocateable(SpatialAnchor *this,byte param_1)

{
  *(byte *)&(this->data).offset_0x8 = param_1 & 1;
  return;
}


// ==== 0041157c  OVR::Guardian::SpatialAnchor::setRoomEntityData  size=224

/* OVR::Guardian::SpatialAnchor::setRoomEntityData(std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setRoomEntityData(SpatialAnchor *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *p_Var3;
  
  lVar2 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x50;
  (this->data).offset_0x48 = lVar2;
  (this->data).offset_0x50 = lVar1;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x40;
  (this->data).offset_0x38 = (uint *)0x0;
  (this->data).offset_0x40 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x30;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
  return;
}


// ==== 0041149c  OVR::Guardian::SpatialAnchor::setSurfaceData  size=224

/* OVR::Guardian::SpatialAnchor::setSurfaceData(std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setSurfaceData(SpatialAnchor *this,undefined8 *param_1)

{
  uint *puVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *p_Var3;
  
  puVar1 = (uint *)*param_1;
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    FUN_00506170(1,(long *)(lVar2 + 8));
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x40;
  (this->data).offset_0x38 = puVar1;
  (this->data).offset_0x40 = lVar2;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x30;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = (__shared_weak_count *)(this->data).offset_0x50;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x50 = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var3 + 1)), lVar2 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
  return;
}


// ==== 00411798  OVR::Guardian::SpatialAnchor::updateSpace  size=8

/* OVR::Guardian::SpatialAnchor::updateSpace(XrSpace_T*) */

void __thiscall OVR::Guardian::SpatialAnchor::updateSpace(SpatialAnchor *this,undefined8 param_1)

{
  (this->data).offset_0x0 = param_1;
  return;
}


// ==== 00406a00  OVR::Guardian::SpatialAnchor::~SpatialAnchor  size=72

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor> >::__on_zero_shared() */

void __thiscall OVR::Guardian::SpatialAnchor::~SpatialAnchor(SpatialAnchor *this)

{
  (this->data).offset_0x10 = (undefined **)(PTR_vtable_005230e8 + 0x10);
  FUN_002cfa48((long)&(this->data).offset_0x70);
  std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
            ((shared_ptr<OVR::Guardian::RoomEntityData> *)&(this->data).offset_0x60);
  FUN_002cfa48((long)&(this->data).offset_0x50);
  FUN_002cfa48((long)&(this->data).offset_0x40);
  return;
}


// ==== 00411258  OVR::Guardian::SpatialAnchor::~SpatialAnchor  size=76

/* OVR::Guardian::SpatialAnchor::~SpatialAnchor() */

void __thiscall OVR::Guardian::SpatialAnchor::~SpatialAnchor(SpatialAnchor *this)

{
  this->vftablePtr = (SpatialAnchor_vftable *)(PTR_vtable_005230e8 + 0x10);
  FUN_002cfa48((long)&(this->data).offset_0x58);
  std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
            ((shared_ptr<OVR::Guardian::RoomEntityData> *)&(this->data).offset_0x48);
  FUN_002cfa48((long)&(this->data).offset_0x38);
  FUN_002cfa48((long)&(this->data).offset_0x28);
  return;
}


// ==== 004112a4  OVR::Guardian::SpatialAnchor::~SpatialAnchor  size=84

/* OVR::Guardian::SpatialAnchor::~SpatialAnchor() */

void __thiscall OVR::Guardian::SpatialAnchor::~SpatialAnchor(SpatialAnchor *this)

{
  this->vftablePtr = (SpatialAnchor_vftable *)(PTR_vtable_005230e8 + 0x10);
  FUN_002cfa48((long)&(this->data).offset_0x58);
  std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
            ((shared_ptr<OVR::Guardian::RoomEntityData> *)&(this->data).offset_0x48);
  FUN_002cfa48((long)&(this->data).offset_0x38);
  FUN_002cfa48((long)&(this->data).offset_0x28);
  operator_delete(this);
  return;
}


// ==== 0033398c  OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer  size=148

void __thiscall
OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer
          (SpatialAnchorContainer *this,SpatialAnchorContainer_vftable *param_1)

{
  setAutomationTestOverride *psVar1;
  SpatialAnchorContainer_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (SpatialAnchorContainer_vftable *)0x0) {
    psVar1 = (setAutomationTestOverride *)(PTR_vtable_00522f78 + 0x1a0);
    this_00->~SpatialAnchorContainer = (~SpatialAnchorContainer *)(PTR_vtable_00522f78 + 0x10);
    this_00->setAutomationTestOverride = psVar1;
    FUN_002cfa48((long)&this_00[1].clearAnchors);
    FUN_002cfa48((long)(this_00 + 1));
    FUN_002cfa48((long)&this_00->getDebugDumpString);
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


// ==== 004128b8  OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer
          (SpatialAnchorContainer *this,int param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar4 = PTR_vtable_00522f80;
  plVar1 = &(this->data).offset_0x18;
  (this->data).offset_0x18 = (long)plVar1;
  (this->data).offset_0x20 = (long)plVar1;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = (long)param_1;
  (this->data).offset_0x78 = 0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x88 = 0;
  (this->data).offset_0x80 = 0;
  (this->data).offset_0xa0 = 0;
  (this->data).offset_0x98 = 0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xa8 = 0;
  uVar3 = _UNK_0020f3a8;
  uVar2 = _DAT_0020f3a0;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x58 = 0;
  this->vftablePtr = (SpatialAnchorContainer_vftable *)(puVar4 + 0x10);
  (this->data).offset_0x0 = (long)&this->data;
  (this->data).offset_0x8 = (long)&this->data;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x90 = 0x3f800000;
  (this->data).offset_0x64 = uVar3;
  (this->data).offset_0x5c = uVar2;
  (this->data).offset_0xb8 = 0x3f800000;
  if (-1 < param_1) {
    return;
  }
  (this->data).offset_0x30 = 0x2f;
  return;
}


// ==== 0041402c  OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode  size=436

/* OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorContainer *this)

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
  undefined8 unaff_x27;
  SpatialAnchorContainer *pSVar4;
  undefined1 (*unaff_x28) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff80;
  long in_stack_ffffffffffffff88;
  __shared_weak_count *in_stack_ffffffffffffff90;
  __shared_weak_count *this_04;
  
  this_03 = PTR_channel_005231c0;
  auVar7._8_8_ = in_x7;
  auVar7._0_8_ = in_x6;
  lVar1 = tpidr_el0;
  puVar3 = *(undefined8 **)(lVar1 + 0x28);
  pSVar4 = *(SpatialAnchorContainer **)(this + 0x10);
  if (pSVar4 != this + 8) {
    do {
      this_00 = *(SpatialAnchor **)(pSVar4 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar4 + 0x18);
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
                    /* try { // try from 004140bc to 004140e7 has its CatchHandler @ 004141e0 */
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
      pSVar4 = *(SpatialAnchorContainer **)(pSVar4 + 8);
    } while (pSVar4 != this + 8);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041292c  OVR::Guardian::SpatialAnchorContainer::clearAnchors  size=112

/* OVR::Guardian::SpatialAnchorContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::clearAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorContainer *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  SpatialAnchorContainer *pSVar1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
    SpatialAnchor::destroyAnchor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(SpatialAnchor **)(pSVar1 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
    SpatialAnchor::destroyAnchor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(SpatialAnchor **)(pSVar1 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  FUN_00333a20((long *)(this + 8));
  FUN_00333a20((long *)(this + 0x20));
  return;
}


// ==== 00412ad0  OVR::Guardian::SpatialAnchorContainer::containsAnchor  size=80

/* OVR::Guardian::SpatialAnchorContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorContainer::containsAnchor
          (SpatialAnchorContainer *this,Guardian *param_1)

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


// ==== 00412c04  OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor  size=192

/* OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorContainer *this)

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
                    /* try { // try from 00412c3c to 00412c43 has its CatchHandler @ 00412cc4 */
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


// ==== 00412b20  OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor  size=148

/* OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor
          (SpatialAnchorContainer *this,Guardian *param_1)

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
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(&local_48,param_1,(long)&this->data);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar2 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48 != 0);
}


// ==== 00412cfc  OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor  size=148

/* OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor
          (SpatialAnchorContainer *this,Guardian *param_1)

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
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(&local_48,param_1,(long)&(this->data).offset_0x18);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar2 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48 != 0);
}


// ==== 0041299c  OVR::Guardian::SpatialAnchorContainer::eraseAnchors  size=92

/* OVR::Guardian::SpatialAnchorContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::eraseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,undefined *param_14,void *param_15,ulong param_16)

{
  SpatialAnchorContainer *pSVar1;
  undefined1 extraout_q0 [16];
  
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
    SpatialAnchor::eraseAnchor
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(SpatialAnchor **)(pSVar1 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
    param_1_00 = extraout_q0;
  }
                    /* WARNING: Could not recover jumptable at 0x004129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x10))(this);
  return;
}


// ==== 00414244  OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid  size=240

/* WARNING: Removing unreachable block (ram,0x00414304) */
/* WARNING: Removing unreachable block (ram,0x00414314) */
/* OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid
          (SpatialAnchorContainer *this,long *param_1_00,long *param_2,Guardian *param_3)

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
  long local_48;
  long local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->getPersistentAnchorByUuid)(this,param_1_00,(long)param_2,param_3);
  if (*in_x8 == 0) {
                    /* try { // try from 004142b0 to 004142bf has its CatchHandler @ 00414334 */
    (*this->vftablePtr->getTransientAnchorByUuid)(this,param_1_00,(long)param_2,param_3);
    this_00 = (__shared_weak_count *)in_x8[1];
    *in_x8 = local_48;
    in_x8[1] = local_40;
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


// ==== 00415660  OVR::Guardian::SpatialAnchorContainer::getDebugDumpString  size=120

/* OVR::Guardian::SpatialAnchorContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getDebugDumpString
          (SpatialAnchorContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorContainer *this)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  SpatialAnchorContainer *local_70;
  undefined8 uStack_68;
  SpatialAnchorContainer *local_60;
  undefined *puStack_58;
  SpatialAnchorContainer *local_50;
  undefined8 uStack_48;
  SpatialAnchorContainer *local_40;
  undefined *puStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + 0x20;
  local_50 = this + 8;
  uStack_68 = 0;
  puStack_58 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
  uStack_48 = 0;
  puStack_38 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
  local_60 = local_70;
  local_40 = local_50;
  fmt::v8::vformat((ulong *)param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",
                   (undefined1 (*) [16])0x32,(long ****)0xfefe,(undefined1 (*) [16])&local_70,in_x4,
                   in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041449c  OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor  size=60

/* OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor
          (SpatialAnchorContainer *this,long param_1)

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


// ==== 00414368  OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor  size=60

/* OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor
          (SpatialAnchorContainer *this,long param_1)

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


// ==== 00415650  OVR::Guardian::SpatialAnchorContainer::getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::SpatialAnchorContainer::getNumAnchors(SpatialAnchorContainer *this)

{
  return *(int *)&(this->data).offset_0x28 + *(int *)&(this->data).offset_0x10;
}


// ==== 00415254  OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle  size=228

/* OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle(XrSpace_T* const&) */

void OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle
               (undefined8 *param_1_00,long param_2,long *param_3)

{
  __shared_weak_count *this;
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *(long *)(param_2 + 0x10);
  lVar2 = param_2 + 8;
  if (lVar3 == lVar2) {
LAB_004152f0:
    if (lVar3 != lVar2) {
      *param_1_00 = *(undefined8 *)(lVar3 + 0x10);
      lVar2 = *(long *)(lVar3 + 0x18);
      param_1_00[1] = lVar2;
      if (lVar2 == 0) {
        return;
      }
      FUN_00506170(1,(long *)(lVar2 + 8));
      return;
    }
  }
  else {
    lVar4 = *param_3;
    do {
      lVar5 = *(long *)(lVar3 + 0x10);
      this = *(__shared_weak_count **)(lVar3 + 0x18);
      if (this == (__shared_weak_count *)0x0) {
        lVar5 = *(long *)(lVar5 + 8);
      }
      else {
        FUN_00506170(1,(long *)(this + 1));
        lVar5 = *(long *)(lVar5 + 8);
        lVar1 = FUN_005061a0(-1,(long *)(this + 1));
        if (lVar1 == 0) {
          (*this->vftablePtr->__cxa_pure_virtual)
                    (this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
      }
      if (lVar5 == lVar4) goto LAB_004152f0;
      lVar3 = *(long *)(lVar3 + 8);
    } while (lVar3 != lVar2);
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
  return;
}


// ==== 00414348  OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid  size=16

/* OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid
          (SpatialAnchorContainer *this,undefined8 *param_1_00,long param_2,Guardian *param_3)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,(Guardian *)param_1_00,(long)&this->data);
  return;
}


// ==== 00414358  OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid  size=16

/* OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid
          (SpatialAnchorContainer *this,undefined8 *param_1_00,long param_2,Guardian *param_3)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,(Guardian *)param_1_00,(long)&(this->data).offset_0x18);
  return;
}


// ==== 00406370  OVR::Guardian::SpatialAnchorContainer::getVRLogStrings  size=948

/* OVR::Guardian::SpatialAnchorContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getVRLogStrings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorContainer *this,long *param_10,ulong param_11,long param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer *pSVar1;
  LogStreamBuf_vftable *pLVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  bool bVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar10
  ;
  SpatialAnchorContainer *pSVar11;
  undefined1 auVar12 [16];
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
  undefined1 auVar13 [16];
  long lVar14;
  long *plVar15;
  basic_ios<char,std::__ndk1::char_traits<char>> *pbVar16;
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
  undefined1 local_80 [16];
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  if (0 < *(int *)(this + 0x30)) {
    auVar12 = FUN_002ca5f0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)&stack0xfffffffffffffe68,"transient:",param_11,param_12,param_13
                           ,param_14,param_15,param_16);
                    /* try { // try from 004063c4 to 004063cf has its CatchHandler @ 00406728 */
    param_1_00 = FUN_002cfaa0(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_10,(undefined8 *)&stack0xfffffffffffffe68,param_11,param_12,
                              param_13,param_14,param_15,param_16);
    if (((ulong)in_stack_fffffffffffffe68 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffe78);
      param_1_00 = extraout_q0;
    }
    pSVar11 = *(SpatialAnchorContainer **)(this + 0x28);
    pSVar1 = this + 0x20;
    if (pSVar11 != pSVar1) {
      uVar5 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
      plVar15 = *(long **)(PTR_VTT_00522f08 + 0x48);
      pbVar16 = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_180 + 0x68);
      pbVar10 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  **)PTR_VTT_00522f08;
      pLVar2 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
      do {
        auVar12._8_8_ = param_11;
        auVar12._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)&stack0xfffffffffffffe68,auVar12,param_12,param_13,param_14,param_15,param_16,
                   lVar14,this,plVar15,(int)pbVar16,
                   CONCAT71(in_stack_fffffffffffffe51,in_stack_fffffffffffffe50),
                   in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                   in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
                    /* try { // try from 0040643c to 0040647b has its CatchHandler @ 004067c8 */
        bVar7 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar11 + 0x10));
        pcVar4 = "trackable";
        if (!bVar7) {
          pcVar4 = "NOT trackable";
        }
        lVar3 = 9;
        if (!bVar7) {
          lVar3 = 0xd;
        }
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (long *)&stack0xfffffffffffffe78,(long)pcVar4,lVar3,param_12,param_13,
                            param_14,param_15,param_16);
        uVar9 = 2;
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            plVar8,0x2313fb,2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00406484 to 00406497 has its CatchHandler @ 00406784 */
        local_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar11 + 0x10));
        auVar12 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xfffffffffffffe50,extraout_q0_02,param_2,param_3,param_4,
                               param_5,param_6,param_7,param_8,(long)local_80,local_80._8_8_,uVar9,
                               param_12,param_13,param_14,param_15,param_16);
        param_11 = (ulong)((byte)in_stack_fffffffffffffe50 >> 1);
        pvVar6 = (void *)((ulong)&stack0xfffffffffffffe50 | 1);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          param_11 = in_stack_fffffffffffffe58;
          pvVar6 = in_stack_fffffffffffffe60;
        }
                    /* try { // try from 004064b0 to 004064b7 has its CatchHandler @ 00406768 */
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar8,
                   (long)pvVar6,param_11,param_12,param_13,param_14,param_15,param_16);
        uVar9 = extraout_x1;
        auVar12 = extraout_q0_03;
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
          uVar9 = extraout_x1_00;
          auVar12 = extraout_q0_04;
        }
                    /* try { // try from 004064c8 to 004064d3 has its CatchHandler @ 00406764 */
        auVar12 = std::__ndk1::
                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::str((ulong *)&stack0xfffffffffffffe50,auVar12,param_2,param_3,param_4,param_5,
                        param_6,param_7,param_8,(long)auStack_180,uVar9,param_11,param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 004064d4 to 004064df has its CatchHandler @ 00406760 */
        FUN_002cfaa0(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                     (undefined8 *)&stack0xfffffffffffffe50,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
        }
        in_stack_fffffffffffffe68 = pbVar10;
        *(undefined8 *)(&stack0xfffffffffffffe68 + (long)pbVar10[-2].vfunction2) = uVar5;
        in_stack_fffffffffffffe78 = plVar15;
        auStack_180._0_8_ = pLVar2;
        if ((auStack_180[0x40] & 1) != 0) {
          operator_delete((void *)auStack_180._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(pbVar16);
        pSVar11 = *(SpatialAnchorContainer **)(pSVar11 + 8);
        param_1_00 = extraout_q0_05;
      } while (pSVar11 != pSVar1);
    }
  }
  if (0 < *(int *)(this + 0x18)) {
    auVar12 = FUN_002ca5f0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)&stack0xfffffffffffffe68,"persistent:",param_11,param_12,
                           param_13,param_14,param_15,param_16);
                    /* try { // try from 00406568 to 00406573 has its CatchHandler @ 00406724 */
    FUN_002cfaa0(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 (undefined8 *)&stack0xfffffffffffffe68,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
    if (((ulong)in_stack_fffffffffffffe68 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffe78);
    }
    pSVar11 = *(SpatialAnchorContainer **)(this + 0x10);
    pSVar1 = this + 8;
    if (pSVar11 != pSVar1) {
      uVar5 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
      plVar15 = *(long **)(PTR_VTT_00522f08 + 0x48);
      pbVar16 = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_180 + 0x68);
      pbVar10 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  **)PTR_VTT_00522f08;
      pLVar2 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
      do {
        auVar13._8_8_ = param_11;
        auVar13._0_8_ = 0x18;
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    *)&stack0xfffffffffffffe68,auVar13,param_12,param_13,param_14,param_15,param_16,
                   lVar14,this,plVar15,(int)pbVar16,
                   CONCAT71(in_stack_fffffffffffffe51,in_stack_fffffffffffffe50),
                   in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                   in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
                    /* try { // try from 004065e0 to 0040661f has its CatchHandler @ 00406788 */
        bVar7 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar11 + 0x10));
        pcVar4 = "trackable";
        if (!bVar7) {
          pcVar4 = "NOT trackable";
        }
        lVar3 = 9;
        if (!bVar7) {
          lVar3 = 0xd;
        }
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (long *)&stack0xfffffffffffffe78,(long)pcVar4,lVar3,param_12,param_13,
                            param_14,param_15,param_16);
        uVar9 = 2;
        plVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            plVar8,0x2313fb,2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00406628 to 0040663b has its CatchHandler @ 00406780 */
        local_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar11 + 0x10));
        auVar12 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xfffffffffffffe50,extraout_q0_08,param_2,param_3,param_4,
                               param_5,param_6,param_7,param_8,(long)local_80,local_80._8_8_,uVar9,
                               param_12,param_13,param_14,param_15,param_16);
        param_11 = (ulong)((byte)in_stack_fffffffffffffe50 >> 1);
        pvVar6 = (void *)((ulong)&stack0xfffffffffffffe50 | 1);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          param_11 = in_stack_fffffffffffffe58;
          pvVar6 = in_stack_fffffffffffffe60;
        }
                    /* try { // try from 00406654 to 0040665b has its CatchHandler @ 00406748 */
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar8,
                   (long)pvVar6,param_11,param_12,param_13,param_14,param_15,param_16);
        uVar9 = extraout_x1_01;
        auVar12 = extraout_q0_09;
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
          uVar9 = extraout_x1_02;
          auVar12 = extraout_q0_10;
        }
                    /* try { // try from 0040666c to 00406677 has its CatchHandler @ 00406744 */
        auVar12 = std::__ndk1::
                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::str((ulong *)&stack0xfffffffffffffe50,auVar12,param_2,param_3,param_4,param_5,
                        param_6,param_7,param_8,(long)auStack_180,uVar9,param_11,param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 00406678 to 00406683 has its CatchHandler @ 00406740 */
        FUN_002cfaa0(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                     (undefined8 *)&stack0xfffffffffffffe50,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        if (((byte)in_stack_fffffffffffffe50 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe60);
        }
        in_stack_fffffffffffffe68 = pbVar10;
        *(undefined8 *)(&stack0xfffffffffffffe68 + (long)pbVar10[-2].vfunction2) = uVar5;
        in_stack_fffffffffffffe78 = plVar15;
        auStack_180._0_8_ = pLVar2;
        if ((auStack_180[0x40] & 1) != 0) {
          operator_delete((void *)auStack_180._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>(pbVar16);
        pSVar11 = *(SpatialAnchorContainer **)(pSVar11 + 8);
      } while (pSVar11 != pSVar1);
    }
  }
  if (*(long *)(lVar14 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00414ec0  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent  size=400

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent(XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorContainer *this,long param_10)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *in_x2;
  char *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long ****pppplVar5;
  __shared_weak_count *this_00;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long *in_stack_ffffffffffffff90;
  __shared_weak_count *in_stack_ffffffffffffff98;
  __shared_weak_count *p_Var10;
  uint in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffd8;
  
  puVar2 = PTR_channel_005231c0;
  lVar1 = tpidr_el0;
  pppplVar5 = *(long *****)(lVar1 + 0x28);
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    in_x2 = *(char **)(PTR_channel_005231c0 + 8);
    in_x3 = "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB";
    in_x4 = 0x3c;
    arvr::logging::log(5,*(undefined8 *)PTR_channel_005231c0,(ulong)in_x2,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB",0x3c);
  }
  uVar7 = *(undefined8 *)(param_10 + 0x20);
  uVar6 = *(undefined8 *)(param_10 + 0x18);
  (**(code **)(*(long *)this + 0x70))(&stack0xffffffffffffff90,this,&stack0xffffffffffffffa0);
  if (in_stack_ffffffffffffff90 == (long *)0x0) {
    this_00 = (__shared_weak_count *)0x0;
    lVar3 = 0;
  }
  else {
    in_x3 = (char *)0x0;
    in_x2 = PTR_typeinfo_005231d8;
    lVar3 = __dynamic_cast(in_stack_ffffffffffffff90,PTR_typeinfo_005231d0,
                           (long)PTR_typeinfo_005231d8,0);
    if (lVar3 == 0) {
      this_00 = (__shared_weak_count *)0x0;
    }
    else {
      this_00 = in_stack_ffffffffffffff98;
      if (in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(in_stack_ffffffffffffff98 + 1));
      }
    }
  }
  p_Var10 = in_stack_ffffffffffffff98;
  if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar4 == 0)) {
    (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff98,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
  }
  if ((lVar3 != 0) && (4 < (*(uint *)(puVar2 + 0x10) & 0xf))) {
                    /* try { // try from 00414fbc to 00414fd7 has its CatchHandler @ 00415050 */
    in_x2 = "Finished erasing anchor: {}";
    auVar8._8_8_ = "Finished erasing anchor: {}";
    auVar8._0_8_ = 5;
    auVar9._8_8_ = uVar6;
    auVar9._0_8_ = 0x1b;
    in_x3 = (char *)0x1b;
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_channel_005231c0,auVar8,auVar9,uVar7,in_x6,in_x7,in_stack_ffffffffffffff90,
               p_Var10,uVar6,(undefined8 *)uVar7,in_stack_ffffffffffffffb0,pppplVar5,unaff_x29,
               unaff_x30,unaff_x23,in_stack_ffffffffffffffd8,unaff_x22);
    in_x4 = uVar6;
    in_x5 = uVar7;
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar3 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *****)(lVar1 + 0x28) == pppplVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00415088  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent  size=460

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent(XrEventDataBuffer const&)
    */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorContainer *this,long param_10)

{
  ulong *puVar1;
  uint uVar2;
  undefined *puVar3;
  long *plVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  ulong uVar10;
  undefined8 in_x5;
  ulong in_x6;
  undefined8 in_x7;
  long ****unaff_x19;
  uint unaff_w20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 (*in_stack_00000000) [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  puVar3 = PTR_channel_005231c0;
  puVar1 = (ulong *)(param_10 + 0x10);
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<unsigned_long> *)PTR_channel_005231c0,5,
               (long ****)
               "Received XR_TYPE_EVENT_SPATIAL_ENTITY_REBASE_SPACE_RESULTS_FB. request: {}",
               (undefined1 (*) [16])0x4a,*puVar1,in_x5,in_x6,in_x7);
  }
  plVar4 = std::__ndk1::
           __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
           ::find<unsigned_long>
                     ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                       *)(this + 0xa0),puVar1);
  if (plVar4 == (long *)0x0) {
    if ((puVar3[0x10] & 0xe) == 0) {
      return;
    }
    uVar10 = *puVar1;
    pcVar7 = "Ignoring untracked rebase result {}";
    uVar5 = 2;
    pauVar9 = (undefined1 (*) [16])0x23;
    auVar11 = extraout_q0;
    goto LAB_004151c8;
  }
  std::__ndk1::
  __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
  ::__erase_unique<unsigned_long>
            ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
              *)(this + 0xa0),puVar1);
  uVar5 = *(uint *)(param_10 + 0x18);
  in_x6 = (ulong)uVar5;
  if (((int)uVar5 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar5 < 0) && (uVar2 != 0)) {
      pcVar7 = "{} returned error code: {}";
      uVar6 = 1;
      uVar8 = 0x1a;
      goto LAB_00415198;
    }
    if ((uVar5 == 0) && (4 < uVar2)) {
      in_x5 = 0xd;
      auVar11._8_8_ = "{} succeeded";
      auVar11._0_8_ = 5;
      auVar14._8_8_ = "event->result";
      auVar14._0_8_ = 0xc;
      auVar11 = FUN_00333f78(PTR_channel_00523050,auVar11,auVar14,0xd,in_x6,in_x7,unaff_x29,
                             unaff_x30,unaff_x22,unaff_x21,unaff_w20,unaff_x19,in_stack_00000000,
                             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020
                            );
LAB_00415214:
      if ((*(uint *)(puVar3 + 0x10) & 0xf) < 5) {
        return;
      }
      uVar10 = *puVar1;
      pcVar7 = "Successfully rebased anchors {}";
      uVar5 = 5;
      pauVar9 = (undefined1 (*) [16])0x1f;
      goto LAB_004151c8;
    }
    auVar11 = extraout_q0_00;
    if (uVar5 == 0) goto LAB_00415214;
  }
  else {
    pcVar7 = "{} returned warning code: {}";
    uVar6 = 2;
    uVar8 = 0x1c;
LAB_00415198:
    in_x5 = 0xd;
    auVar12._8_8_ = pcVar7;
    auVar12._0_8_ = uVar6;
    auVar13._8_8_ = "event->result";
    auVar13._0_8_ = uVar8;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar12,auVar13,0xd,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x22,
               unaff_x21,unaff_w20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
               in_stack_00000018,in_stack_00000020);
    auVar11 = extraout_q0_01;
  }
  if ((puVar3[0x10] & 0xf) == 0) {
    return;
  }
  uVar10 = *puVar1;
  pcVar7 = "Failed to complete rebase request {} ";
  uVar5 = 1;
  pauVar9 = (undefined1 (*) [16])0x25;
LAB_004151c8:
  arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
            (auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (LogFormatter<unsigned_long> *)PTR_channel_005231c0,uVar5,(long ****)pcVar7,pauVar9,
             uVar10,in_x5,in_x6,in_x7);
  return;
}


// ==== 004148b8  OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent  size=1300

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,ulong param_11,
          char *param_12,char *param_13,size_t param_14,void *param_15,ulong param_16)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this_00;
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
  undefined *puVar13;
  ReceivedSpaceSaveDumpsysEvent *this_01;
  long lVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar15;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  char *pcVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar19;
  long *plVar20;
  __shared_weak_count *p_Var21;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar22;
  SpatialAnchor *pSVar23;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar24;
  undefined8 extraout_d0;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 uVar25;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar27;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar28;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined1 auVar26 [16];
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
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
  ReceivedSpaceSaveDumpsysEvent_vftable *in_stack_ffffffffffffff40;
  ReceivedSpaceSaveDumpsysEvent_vftable *pRVar45;
  undefined8 in_stack_ffffffffffffff48;
  char *in_stack_ffffffffffffff50;
  char *pcVar46;
  undefined8 *in_stack_ffffffffffffff58;
  undefined *puVar47;
  undefined8 *puVar48;
  uint uVar49;
  void *in_stack_ffffffffffffff60;
  void *this_02;
  long ****in_stack_ffffffffffffff68;
  undefined1 in_stack_ffffffffffffff70 [16];
  undefined1 in_stack_ffffffffffffff80 [16];
  undefined1 auVar50 [16];
  void *in_stack_ffffffffffffff90;
  
  puVar13 = PTR_channel_005231c0;
  uVar28 = param_3._8_8_;
  uVar31 = param_3._0_8_;
  uVar30 = param_2_00._8_8_;
  uVar29 = param_2_00._0_8_;
  uVar25 = param_1_00._8_8_;
  uVar15 = param_1_00._0_8_;
  lVar1 = tpidr_el0;
  lVar18 = *(long *)(lVar1 + 0x28);
  pcVar46 = (char *)param_11;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    pcVar46 = *(char **)(PTR_channel_005231c0 + 8);
    param_12 = "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB";
    param_13 = (char *)0x3c;
    arvr::logging::log(5,*(undefined8 *)PTR_channel_005231c0,(ulong)pcVar46,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB",0x3c);
    uVar15 = extraout_d0;
    uVar25 = extraout_var;
  }
  plVar20 = (long *)(param_11 + 0x18);
  plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              **)(this + 0x28);
  this_00 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *)(this + 0x20);
  if (plVar22 == this_00) {
LAB_00414954:
    if (plVar22 != this_00) {
      plVar19 = plVar22 + 0x10;
      auVar43._8_8_ = uVar25;
      auVar43._0_8_ = uVar15;
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front(auVar43,uVar29,uVar31,param_4,param_5,param_6,param_7,param_8,
                   (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    *)(this + 8),(undefined8 *)plVar19,pcVar46,param_12,param_13,param_14,param_15,
                   param_16);
      SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar22 + 0x10));
      pcVar46 = &stack0xffffffffffffff70;
      pauVar17 = (undefined1 (*) [16])&stack0xffffffffffffff50;
      pcVar16 = (char *)0xf;
      auVar41._8_8_ = extraout_var_00;
      auVar41._0_8_ = extraout_d0_00;
      auVar5._8_8_ = uVar30;
      auVar5._0_8_ = uVar29;
      puVar47 = PTR_FUN_005230f0;
      fmt::v8::vformat((ulong *)&stack0xffffffffffffff80,auVar41,auVar5,uVar31,param_4,param_5,
                       param_6,param_7,param_8,(long ****)"Received Space Save Event for {}",
                       (undefined1 (*) [16])0x20,(long ****)0xf,pauVar17,param_13,param_14,param_15,
                       param_16);
                    /* try { // try from 004149a8 to 004149af has its CatchHandler @ 00414e30 */
      auVar2._8_8_ = extraout_var_01;
      auVar2._0_8_ = extraout_d0_01;
      auVar10._8_8_ = uVar28;
      auVar10._0_8_ = uVar31;
      FUN_002eb95c(auVar2,uVar29,auVar10,param_4,param_5,param_6,param_7,param_8,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xffffffffffffff80,extraout_x1,(undefined **)pcVar16,pauVar17,param_13,
                   param_14,param_15,param_16);
      if ((in_stack_ffffffffffffff80 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        operator_delete(in_stack_ffffffffffffff90);
      }
      auVar41 = SpatialAnchor::getUuid(*(SpatialAnchor **)plVar19);
      auVar3._8_8_ = extraout_var_02;
      auVar3._0_8_ = extraout_d0_02;
      auVar43 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xffffffffffffff50,auVar3,uVar29,uVar31,param_4,param_5,
                             param_6,param_7,param_8,(long)&stack0xffffffffffffff70,auVar41._8_8_,
                             pcVar16,pauVar17,param_13,param_14,param_15,param_16);
                    /* try { // try from 004149d8 to 004149df has its CatchHandler @ 00414e1c */
      this_01 = (ReceivedSpaceSaveDumpsysEvent *)
                operator_new(auVar43,uVar29,uVar31,param_4,param_5,param_6,param_7,param_8,0x40,
                             extraout_x1_00,pcVar16,pauVar17,param_13,param_14,param_15,param_16);
      puVar48 = (undefined8 *)0x0;
      this_02 = (void *)0x0;
      auVar50._8_8_ = puVar47;
      auVar50._0_8_ = pcVar46;
      pcVar46 = (char *)0x0;
                    /* try { // try from 004149fc to 00414a03 has its CatchHandler @ 00414dfc */
      ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent
                (this_01,(undefined8 *)&stack0xffffffffffffff80);
      uVar15 = extraout_x1_01;
      uVar25 = extraout_d0_03;
      uVar27 = extraout_var_03;
      if ((auVar50 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        operator_delete(in_stack_ffffffffffffff60);
        uVar15 = extraout_x1_02;
        uVar25 = extraout_d0_04;
        uVar27 = extraout_var_04;
      }
      pRVar45 = (ReceivedSpaceSaveDumpsysEvent_vftable *)0x0;
                    /* try { // try from 00414a20 to 00414a27 has its CatchHandler @ 00414dd0 */
      auVar4._8_8_ = uVar27;
      auVar4._0_8_ = uVar25;
      auVar6._8_8_ = uVar30;
      auVar6._0_8_ = uVar29;
      auVar11._8_8_ = uVar28;
      auVar11._0_8_ = uVar31;
      FUN_002ebe54(auVar4,auVar6,auVar11,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)&stack0xffffffffffffff48,uVar15,(undefined **)pcVar16,pauVar17,
                   param_13,param_14,param_15,param_16);
      uVar15._0_4_ = 0;
      uVar15._4_4_ = 0;
      if (this_01 != (ReceivedSpaceSaveDumpsysEvent *)0x0) {
        (*this_01->vftablePtr->~ReceivedSpaceSaveDumpsysEvent)(this_01);
      }
      ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
                ((ReceivedSpaceSaveDumpsysEvent *)&stack0xffffffffffffff40,
                 (ReceivedSpaceSaveDumpsysEvent_vftable *)0x0);
      if (((ulong)pcVar46 & 1) != 0) {
        operator_delete(this_02);
      }
      uVar49 = (uint)this_02;
      auVar42._8_8_ = param_16;
      auVar42._0_8_ = param_15;
      if (4 < (*(uint *)(puVar13 + 0x10) & 0xf)) {
        auVar42 = SpatialAnchor::getUuid(*(SpatialAnchor **)plVar19);
        pcVar16 = "{} promoting transient anchor to persistent: {}";
        param_13 = "handleSceneApiSpaceSaveEvent";
        param_14 = 0x1c;
        auVar32._8_8_ = "{} promoting transient anchor to persistent: {}";
        auVar32._0_8_ = 5;
        auVar37._8_8_ = "handleSceneApiSpaceSaveEvent";
        auVar37._0_8_ = 0x2f;
        pauVar17 = (undefined1 (*) [16])0x2f;
        FUN_00334164(PTR_channel_005231c0,auVar32,auVar37,0x1c,auVar42._0_8_,auVar42._8_8_,pRVar45,
                     uVar15,pcVar46,puVar48,uVar49,in_stack_ffffffffffffff68,auVar41._0_8_,
                     auVar41._8_8_,auVar50._0_8_,auVar50._8_8_,in_stack_ffffffffffffff60);
      }
      if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
        auVar43 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
        auVar50 = auVar43;
        if (4 < (*(uint *)(puVar13 + 0x10) & 0xf)) {
          param_13 = "handleSceneApiSpaceSaveEvent";
          param_14 = 0x1c;
          auVar33._8_8_ = "{} Removing LRU anchor: {}";
          auVar33._0_8_ = 5;
          auVar38._8_8_ = "handleSceneApiSpaceSaveEvent";
          auVar38._0_8_ = 0x1a;
          pauVar17 = (undefined1 (*) [16])0x1a;
          FUN_00334164(PTR_channel_005231c0,auVar33,auVar38,0x1c,auVar43._0_8_,auVar43._8_8_,pRVar45
                       ,uVar15,pcVar46,puVar48,uVar49,in_stack_ffffffffffffff68,auVar41._0_8_,
                       auVar41._8_8_,auVar43._0_8_,auVar43._8_8_,in_stack_ffffffffffffff60);
          auVar42 = auVar43;
        }
        pcVar16 = &stack0xffffffffffffff80;
        (**(code **)(*(long *)this + 0x58))(this,param_10);
      }
      auVar43 = SpatialAnchor::getUuid(*(SpatialAnchor **)plVar19);
      auVar36._8_8_ = param_14;
      auVar36._0_8_ = param_13;
      uVar25 = extraout_d0_05;
      uVar28 = extraout_var_05;
      if (4 < (*(uint *)(puVar13 + 0x10) & 0xf)) {
        pcVar16 = "Finished saving anchor: {}";
        auVar34._8_8_ = "Finished saving anchor: {}";
        auVar34._0_8_ = 5;
        auVar39._8_8_ = auVar43._0_8_;
        auVar39._0_8_ = 0x1a;
        pauVar17 = (undefined1 (*) [16])0x1a;
        auVar36 = auVar43;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_005231c0,auVar34,auVar39,auVar43._8_8_,auVar42._0_8_,auVar42._8_8_,
                   pRVar45,uVar15,pcVar46,puVar48,uVar49,in_stack_ffffffffffffff68,auVar41._0_8_,
                   auVar41._8_8_,auVar50._0_8_,auVar50._8_8_,in_stack_ffffffffffffff60);
        uVar25 = extraout_d0_06;
        uVar28 = extraout_var_06;
      }
      auVar26._8_8_ = uVar28;
      auVar26._0_8_ = uVar25;
      for (plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                       **)(this + 0x28); plVar19 = this_00, plVar22 != this_00;
          plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      **)(plVar22 + 8)) {
        pSVar23 = *(SpatialAnchor **)(plVar22 + 0x10);
        p_Var21 = *(__shared_weak_count **)(plVar22 + 0x18);
        if (p_Var21 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var21 + 1));
          auVar26._8_8_ = extraout_var_07;
          auVar26._0_8_ = extraout_d0_07;
        }
        if (pSVar23 == (SpatialAnchor *)0x0) {
          auVar7._8_8_ = uVar30;
          auVar7._0_8_ = uVar29;
                    /* try { // try from 00414d90 to 00414dab has its CatchHandler @ 00414e88 */
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (auVar26,auVar7,uVar31,param_4,param_5,param_6,param_7,param_8,1,0x2185c6,
                     (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,auVar36._0_8_,auVar36._8_8_,
                     auVar42._0_8_,auVar42._8_8_);
        }
                    /* try { // try from 00414b84 to 00414b8b has its CatchHandler @ 00414e80 */
        auVar41 = SpatialAnchor::getUuid(pSVar23);
        auVar26._8_8_ = extraout_var_08;
        auVar26._0_8_ = extraout_d0_08;
        if (p_Var21 != (__shared_weak_count *)0x0) {
          lVar14 = FUN_005061a0(-1,(long *)(p_Var21 + 1));
          auVar26._8_8_ = extraout_var_09;
          auVar26._0_8_ = extraout_d0_09;
          if (lVar14 == 0) {
            (*p_Var21->vftablePtr->__cxa_pure_virtual)
                      (p_Var21,extraout_x1_03,pcVar16,pauVar17,auVar36._0_8_,auVar36._8_8_,
                       auVar42._0_8_,auVar42._8_8_);
            auVar26 = std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
          }
        }
        if (auVar43 == auVar41) {
          if (plVar22 != this_00) {
            for (plVar24 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                             **)(plVar22 + 8); plVar19 = plVar22, plVar24 != this_00;
                plVar24 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar24 + 8)) {
              pSVar23 = *(SpatialAnchor **)(plVar24 + 0x10);
              p_Var21 = *(__shared_weak_count **)(plVar24 + 0x18);
              if (p_Var21 != (__shared_weak_count *)0x0) {
                FUN_00506170(1,(long *)(p_Var21 + 1));
                auVar26._8_8_ = extraout_var_10;
                auVar26._0_8_ = extraout_d0_10;
              }
              if (pSVar23 == (SpatialAnchor *)0x0) {
                auVar8._8_8_ = uVar30;
                auVar8._0_8_ = uVar29;
                    /* try { // try from 00414dac to 00414dc7 has its CatchHandler @ 00414e84 */
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          (auVar26,auVar8,uVar31,param_4,param_5,param_6,param_7,param_8,1,0x2185c6,
                           (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,auVar36._0_8_,
                           auVar36._8_8_,auVar42._0_8_,auVar42._8_8_);
              }
                    /* try { // try from 00414cb8 to 00414cbf has its CatchHandler @ 00414e7c */
              auVar41 = SpatialAnchor::getUuid(pSVar23);
              auVar26._8_8_ = extraout_var_11;
              auVar26._0_8_ = extraout_d0_11;
              if (p_Var21 != (__shared_weak_count *)0x0) {
                lVar14 = FUN_005061a0(-1,(long *)(p_Var21 + 1));
                auVar26._8_8_ = extraout_var_12;
                auVar26._0_8_ = extraout_d0_12;
                if (lVar14 == 0) {
                  (*p_Var21->vftablePtr->__cxa_pure_virtual)
                            (p_Var21,extraout_x1_05,pcVar16,pauVar17,auVar36._0_8_,auVar36._8_8_,
                             auVar42._0_8_,auVar42._8_8_);
                  auVar26 = std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
                }
              }
              if (auVar41 != auVar43) {
                uVar15 = *(undefined8 *)(plVar24 + 0x10);
                uVar25 = *(undefined8 *)(plVar24 + 0x18);
                *(undefined8 *)(plVar24 + 0x10) = 0;
                *(undefined8 *)(plVar24 + 0x18) = 0;
                p_Var21 = *(__shared_weak_count **)(plVar22 + 0x18);
                *(undefined8 *)(plVar22 + 0x10) = uVar15;
                *(undefined8 *)(plVar22 + 0x18) = uVar25;
                if (p_Var21 != (__shared_weak_count *)0x0) {
                  lVar14 = FUN_005061a0(-1,(long *)(p_Var21 + 1));
                  auVar26._8_8_ = extraout_var_13;
                  auVar26._0_8_ = extraout_d0_13;
                  if (lVar14 == 0) {
                    (*p_Var21->vftablePtr->__cxa_pure_virtual)
                              (p_Var21,extraout_x1_06,pcVar16,pauVar17,auVar36._0_8_,auVar36._8_8_,
                               auVar42._0_8_,auVar42._8_8_);
                    auVar26 = std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
                  }
                }
                plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar22 + 8);
              }
            }
          }
          break;
        }
      }
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::erase(this_00,(long *)plVar19,(long *)this_00);
      goto LAB_00414d60;
    }
  }
  else {
    do {
      if (*(long *)(*(long *)(plVar22 + 0x10) + 8) == *plVar20) goto LAB_00414954;
      plVar22 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(plVar22 + 8);
    } while (plVar22 != this_00);
  }
  auVar43 = getPersistentAnchorByHandle((undefined8 *)&stack0xffffffffffffff80,(long)this,plVar20);
  uVar49 = (uint)in_stack_ffffffffffffff60;
  p_Var21 = in_stack_ffffffffffffff80._8_8_;
  auVar44._8_8_ = param_14;
  auVar44._0_8_ = param_13;
  auVar12._8_8_ = param_14;
  auVar12._0_8_ = param_13;
  if (in_stack_ffffffffffffff80._0_8_ == (SpatialAnchor *)0x0) {
    if ((*(uint *)(puVar13 + 0x10) & 0xf) != 0) {
      lVar14 = *plVar20;
                    /* try { // try from 00414c34 to 00414c4f has its CatchHandler @ 00414dcc */
      pcVar46 = "Finished saving an anchor we have no record of: space {}";
      param_12 = (char *)0x38;
      auVar9._8_8_ = uVar30;
      auVar9._0_8_ = uVar29;
      arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
                (auVar43,auVar9,uVar31,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<void_const*> *)PTR_channel_005231c0,1,
                 (long ****)"Finished saving an anchor we have no record of: space {}",
                 (undefined1 (*) [16])0x38,lVar14,param_14,param_15,param_16);
      auVar44._8_8_ = param_14;
      auVar44._0_8_ = lVar14;
    }
  }
  else {
    auVar44 = auVar12;
    if ((*(uint *)(puVar13 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00414bfc to 00414c27 has its CatchHandler @ 00414e48 */
      auVar44 = SpatialAnchor::getUuid(in_stack_ffffffffffffff80._0_8_);
      param_15 = (void *)*plVar20;
      pcVar46 = "Finished saving an anchor already marked persistent: uuid: {}, space: {}";
      p_Var21 = in_stack_ffffffffffffff80._8_8_;
      auVar35._8_8_ = "Finished saving an anchor already marked persistent: uuid: {}, space: {}";
      auVar35._0_8_ = 1;
      auVar40._8_8_ = auVar44._0_8_;
      auVar40._0_8_ = 0x48;
      param_12 = (char *)0x48;
      arvr::logging::detail::
      LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>
                (PTR_channel_005231c0,auVar35,auVar40,auVar44._8_8_,param_15,param_16,
                 in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 in_stack_ffffffffffffff58,uVar49,in_stack_ffffffffffffff68,
                 in_stack_ffffffffffffff70._0_8_,in_stack_ffffffffffffff70._8_8_,
                 in_stack_ffffffffffffff80._0_8_,p_Var21,in_stack_ffffffffffffff90);
    }
  }
  if (p_Var21 != (__shared_weak_count *)0x0) {
    lVar14 = FUN_005061a0(-1,(long *)(p_Var21 + 1));
    if (lVar14 == 0) {
      (*p_Var21->vftablePtr->__cxa_pure_virtual)
                (p_Var21,extraout_x1_04,pcVar46,param_12,auVar44._0_8_,auVar44._8_8_,param_15,
                 param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
    }
  }
LAB_00414d60:
  if (*(long *)(lVar1 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00414838  OVR::Guardian::SpatialAnchorContainer::handleXrEvent  size=128

/* OVR::Guardian::SpatialAnchorContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,uint *param_11,
          char *param_12,undefined8 param_13,size_t param_14,void *param_15,ulong param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = param_3._0_8_;
  uVar1 = *param_11;
  if (uVar1 == 0x3b9d5274) {
    handleSceneApiSpaceRebaseEvent
              (param_1_00,param_2_00,uVar2,param_4,param_5,param_6,param_7,param_8,this,
               (long)param_11);
    return;
  }
  if (uVar1 == 0x3b9bf730) {
    handleSceneApiSpaceEraseEvent
              (param_1_00,param_2_00,uVar2,param_4,param_5,param_6,param_7,param_8,this,
               (long)param_11);
    return;
  }
  if (uVar1 == 0x3b9bf72f) {
    handleSceneApiSpaceSaveEvent
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               (ulong)param_11,param_12,(char *)(ulong)uVar1,param_14,param_15,param_16);
    return;
  }
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              (param_1_00,param_2_00,uVar2,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<XrStructureType> *)PTR_channel_005231c0,5,(long ****)"Ignore event: {}"
               ,(undefined1 (*) [16])0x10,uVar1,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 004143a4  OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid  size=188

/* OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid
          (SpatialAnchorContainer *this,long *param_2_00,long *param_2,long *param_3)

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
  long *local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  plVar4 = param_2;
  plVar5 = param_3;
  (*this->vftablePtr->getAnchorByUuid)(this,param_2_00,param_2,param_3);
  if (local_48 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 004143ec to 004143f7 has its CatchHandler @ 00414460 */
    uVar2 = (**(code **)(*local_48 + 0x90))(local_48,param_2);
    plVar4 = param_3;
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,plVar4,plVar5,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00413ce0  OVR::Guardian::SpatialAnchorContainer::persistAnchor  size=724

/* OVR::Guardian::SpatialAnchorContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::persistAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorContainer *this,undefined8 param_10,
          undefined1 (*param_11) [16],undefined8 param_12,char *param_13,size_t param_14,
          void *param_15,ulong param_16)

{
  SpatialAnchorContainer *pSVar1;
  SpatialAnchor *this_00;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long ****pppplVar6;
  SpatialAnchorContainer *pSVar7;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long in_stack_ffffffffffffff70;
  __shared_weak_count *in_stack_ffffffffffffff78;
  __shared_weak_count *p_Var16;
  long *in_stack_ffffffffffffff80;
  __shared_weak_count *in_stack_ffffffffffffff88;
  uint uVar17;
  char *pcVar5;
  
  lVar2 = tpidr_el0;
  pppplVar6 = *(long *****)(lVar2 + 0x28);
  pcVar5 = (char *)param_11;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    param_15 = *(void **)*param_11;
    param_16 = *(ulong *)(*param_11 + 8);
    pcVar5 = "{}: anchor: {}";
    param_13 = "persistAnchor";
    param_14 = 0xd;
    auVar8._8_8_ = "{}: anchor: {}";
    auVar8._0_8_ = 5;
    auVar12._8_8_ = "persistAnchor";
    auVar12._0_8_ = 0xe;
    param_12 = 0xe;
    param_1_00 = FUN_00334164(PTR_channel_005231c0,auVar8,auVar12,0xd,param_15,param_16,
                              in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                              in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,(uint)param_10,
                              pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
  }
  uVar17 = (uint)param_10;
  pSVar7 = *(SpatialAnchorContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
  if (pSVar7 == pSVar1) {
LAB_00413de0:
    if (pSVar7 != pSVar1) {
      if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
        param_15 = *(void **)*param_11;
        param_16 = *(ulong *)(*param_11 + 8);
        pcVar5 = "{}: Saving transient anchor: {}";
        param_13 = "persistAnchor";
        param_14 = 0xd;
        auVar9._8_8_ = "{}: Saving transient anchor: {}";
        auVar9._0_8_ = 3;
        auVar13._8_8_ = "persistAnchor";
        auVar13._0_8_ = 0x1f;
        param_12 = 0x1f;
        param_1_00 = FUN_00334164(PTR_channel_005231c0,auVar9,auVar13,0xd,param_15,param_16,
                                  in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                                  in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,uVar17,
                                  pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
      }
      SpatialAnchor::persistAnchor
                (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(SpatialAnchor **)(pSVar7 + 0x10),&stack0xffffffffffffff90,pcVar5,param_12,
                 param_13,param_14,param_15,param_16);
      goto LAB_00413f80;
    }
  }
  else {
    auVar8 = *param_11;
    do {
      this_00 = *(SpatialAnchor **)(pSVar7 + 0x10);
      p_Var16 = *(__shared_weak_count **)(pSVar7 + 0x18);
      if (p_Var16 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var16 + 1));
      }
                    /* try { // try from 00413d84 to 00413d8b has its CatchHandler @ 00413ff4 */
      auVar12 = SpatialAnchor::getUuid(this_00);
      param_1_00 = extraout_q0;
      if ((p_Var16 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), param_1_00 = extraout_q0_00, lVar3 == 0))
      {
        (*p_Var16->vftablePtr->__cxa_pure_virtual)
                  (p_Var16,extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
        param_1_00 = std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      }
      uVar17 = (uint)param_10;
      if (auVar12 == auVar8) goto LAB_00413de0;
      pSVar7 = *(SpatialAnchorContainer **)(pSVar7 + 8);
    } while (pSVar7 != pSVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&stack0xffffffffffffff80,this,param_11);
  lVar3 = in_stack_ffffffffffffff70;
  if (in_stack_ffffffffffffff80 == (long *)0x0) {
LAB_00413f10:
    if ((PTR_channel_005231c0[0x10] & 0xc) != 0) {
      param_15 = *(void **)*param_11;
      param_16 = *(ulong *)(*param_11 + 8);
                    /* try { // try from 00413f28 to 00413f4f has its CatchHandler @ 00413fb8 */
      pcVar5 = "{}: Attempting to persist an untracked anchor: {}";
      param_13 = "persistAnchor";
      param_14 = 0xd;
      auVar11._8_8_ = "{}: Attempting to persist an untracked anchor: {}";
      auVar11._0_8_ = 4;
      auVar15._8_8_ = "persistAnchor";
      auVar15._0_8_ = 0x31;
      param_12 = 0x31;
      FUN_00334164(PTR_channel_005231c0,auVar11,auVar15,0xd,param_15,param_16,lVar3,
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   uVar17,pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
    }
  }
  else {
                    /* try { // try from 00413e64 to 00413e6b has its CatchHandler @ 00413fbc */
    (**(code **)(*in_stack_ffffffffffffff80 + 0x80))(&stack0xffffffffffffff70);
    lVar3 = in_stack_ffffffffffffff70;
    p_Var16 = in_stack_ffffffffffffff78;
    if ((in_stack_ffffffffffffff78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff78 + 1)), lVar4 == 0)) {
      (*in_stack_ffffffffffffff78->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff78,extraout_x1_00,pcVar5,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff78);
    }
    in_stack_ffffffffffffff78 = p_Var16;
    if (in_stack_ffffffffffffff70 == 0) goto LAB_00413f10;
    if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
      param_15 = *(void **)*param_11;
      param_16 = *(ulong *)(*param_11 + 8);
                    /* try { // try from 00413ea4 to 00413ecb has its CatchHandler @ 00413fb4 */
      pcVar5 = "{}: Clearing original guardian data for and re-saving edited anchor: {}";
      param_13 = "persistAnchor";
      param_14 = 0xd;
      auVar10._8_8_ = "{}: Clearing original guardian data for and re-saving edited anchor: {}";
      auVar10._0_8_ = 3;
      auVar14._8_8_ = "persistAnchor";
      auVar14._0_8_ = 0x47;
      param_12 = 0x47;
      FUN_00334164(PTR_channel_005231c0,auVar10,auVar14,0xd,param_15,param_16,lVar3,
                   in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   uVar17,pppplVar6,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
    }
                    /* try { // try from 00413ed8 to 00413eef has its CatchHandler @ 00413fc0 */
    (**(code **)(*in_stack_ffffffffffffff80 + 0x88))();
    (**(code **)(*in_stack_ffffffffffffff80 + 0x70))
              (in_stack_ffffffffffffff80,&stack0xffffffffffffff90);
  }
  if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), lVar3 == 0)) {
    (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff88,extraout_x1_01,pcVar5,param_12,param_13,param_14,param_15,
               param_16);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
  }
LAB_00413f80:
  if (*(long *****)(lVar2 + 0x28) == pppplVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004135e0  OVR::Guardian::SpatialAnchorContainer::placeNewAnchor  size=1444

/* OVR::Guardian::SpatialAnchorContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::placeNewAnchor
          (SpatialAnchorContainer *this,long *param_1_00,undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,undefined1 (*param_12) [16],undefined1 (*param_13) [16],char *param_14,size_t param_15,
          undefined **param_16,ulong param_17)

{
  undefined8 *puVar1;
  long *this_00;
  uint uVar2;
  SpatialAnchor *this_01;
  __shared_weak_count *this_02;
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
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined *puVar33;
  undefined *puVar34;
  uint uVar35;
  int iVar36;
  XRCreateSpatialAnchorFBDumpsysEvent *this_03;
  ulong extraout_x0;
  long lVar37;
  PlaceNewAnchorDumpsysEvent *this_04;
  undefined8 uVar38;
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
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  char *pcVar39;
  undefined **ppuVar40;
  char ***pppcVar41;
  undefined8 uVar42;
  undefined1 (*pauVar43) [16];
  char *pcVar44;
  undefined8 *in_x8;
  undefined8 uVar45;
  undefined **ppuVar46;
  undefined1 *puVar47;
  undefined8 in_d0;
  undefined8 uVar48;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_17;
  undefined8 extraout_d0_18;
  undefined8 extraout_d0_19;
  undefined8 extraout_d0_20;
  undefined8 extraout_d0_21;
  undefined8 in_register_00005008;
  undefined8 uVar51;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar49 [16];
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
  undefined1 auVar50 [16];
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  undefined8 in_stack_fffffffffffffec0;
  PlaceNewAnchorDumpsysEvent_vftable *in_stack_fffffffffffffec8;
  undefined8 in_stack_fffffffffffffed0;
  char *in_stack_fffffffffffffed8;
  uint in_stack_fffffffffffffee0;
  undefined4 uStack_11c;
  long ****in_stack_fffffffffffffee8;
  undefined1 (*in_stack_fffffffffffffef0) [16];
  undefined4 in_stack_fffffffffffffef8;
  undefined4 uVar63;
  undefined4 in_stack_fffffffffffffefc;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 uVar64;
  void *pvVar65;
  char local_c8 [8];
  char **local_c0;
  undefined *puStack_b8;
  void *local_b0;
  char **local_a0;
  undefined *puStack_98;
  void *local_90;
  char *local_88;
  size_t sStack_80;
  char *local_78;
  size_t sStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_c8[0] = '\0';
  local_c8[1] = '\0';
  local_c8[2] = '\0';
  local_c8[3] = '\0';
  local_c8[4] = '\0';
  local_c8[5] = '\0';
  local_c8[6] = '\0';
  local_c8[7] = '\0';
  if ((this->data).offset_0x38 != '\0') {
    pcVar39 = local_c8;
    auVar62._8_8_ = in_register_00005008;
    auVar62._0_8_ = in_d0;
    auVar24._8_8_ = in_register_00005028;
    auVar24._0_8_ = in_d1;
    FUN_00415800((long *)&stack0xfffffffffffffef8,auVar62,auVar24,in_d2,in_d3,in_d4,in_d5,in_d6,
                 in_d7,&local_c0,&(this->data).offset_0x40,(undefined8 *)pcVar39,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_,param_4._8_8_);
    lVar37 = CONCAT44(in_stack_fffffffffffffefc,in_stack_fffffffffffffef8);
    *(undefined1 *)(lVar37 + 0x70) = (this->data).offset_0x38;
    uVar51 = (this->data).offset_0x48;
    uVar48 = (this->data).offset_0x40;
    puVar1 = &(this->data).offset_0x50;
    *(undefined8 *)(lVar37 + 0x80) = uVar51;
    *(undefined8 *)(lVar37 + 0x78) = uVar48;
    if ((undefined8 *)(lVar37 + 0x88) != puVar1) {
      uVar51 = *(undefined8 *)&(this->data).offset_0x58;
      uVar48 = *puVar1;
      *(undefined8 *)(lVar37 + 0x90) = uVar51;
      *(undefined8 *)(lVar37 + 0x88) = uVar48;
      uVar45 = *(undefined8 *)((long)&(this->data).offset_0x5c + 4);
      *(undefined4 *)(lVar37 + 0xa0) = *(undefined4 *)((long)&(this->data).offset_0x64 + 4);
      *(undefined8 *)(lVar37 + 0x98) = uVar45;
    }
    *(undefined1 *)(lVar37 + 0x10) = 1;
                    /* try { // try from 0041367c to 00413683 has its CatchHandler @ 00413ca4 */
    auVar15._8_8_ = uVar51;
    auVar15._0_8_ = uVar48;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)&(this->data).offset_0x18,(undefined8 *)&stack0xfffffffffffffef8,pcVar39,
                 param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,param_4._8_8_);
    in_stack_fffffffffffffed8 =
         (char *)CONCAT44(in_stack_fffffffffffffefc,in_stack_fffffffffffffef8);
LAB_00413688:
    *in_x8 = in_stack_fffffffffffffed8;
    in_x8[1] = in_stack_ffffffffffffff00;
    goto LAB_004137ec;
  }
  uVar64 = 0;
  uVar63._0_1_ = 0x27;
  uVar63._1_3_ = 0x3b9af6;
  uVar45 = *(undefined8 *)(param_2._0_8_ + 8);
  uVar51 = *(undefined8 *)param_2._0_8_;
  pcVar39 = local_c8;
  pvVar65 = (void *)param_2._8_8_;
  uVar48 = uVar51;
  uVar35 = xrCreateSpatialAnchorFB
                     (*(undefined1 (*) [16])(param_2._0_8_ + 0xc),
                      *(undefined1 (*) [16])param_2._0_8_,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
  puVar34 = PTR_channel_005231c0;
  puVar33 = PTR_channel_00523050;
  auVar49._8_8_ = extraout_var;
  auVar49._0_8_ = extraout_d0;
  ppuVar46 = (undefined **)(ulong)uVar35;
  if (((int)uVar35 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar35 < 0) && (uVar2 != 0)) {
      pcVar39 = "{} returned error code: {}";
      uVar38 = 1;
      uVar42 = 0x1a;
      goto LAB_0041373c;
    }
    if ((uVar35 != 0) || (uVar2 < 5)) {
      pcVar44 = (char *)param_3._0_8_;
      uVar38 = extraout_d0;
      uVar42 = extraout_var;
      if (uVar35 == 0) goto LAB_00413858;
      goto LAB_00413748;
    }
    pcVar39 = "{} succeeded";
    pcVar44 = "xrCreateSpatialAnchorFB(session, &ci, &handle)";
    param_3._8_8_ = 0x2e;
    auVar53._8_8_ = "{} succeeded";
    auVar53._0_8_ = 5;
    auVar58._8_8_ = "xrCreateSpatialAnchorFB(session, &ci, &handle)";
    auVar58._0_8_ = 0xc;
    param_2._8_8_ = 0xc;
    auVar49 = FUN_00333f78(PTR_channel_00523050,auVar53,auVar58,0x2e,param_4._0_8_,param_4._8_8_,
                           in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
                           in_stack_fffffffffffffed0,(undefined8 *)in_stack_fffffffffffffed8,
                           in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                           in_stack_fffffffffffffef0,CONCAT44(in_stack_fffffffffffffefc,uVar63),
                           uVar64,pvVar65,uVar48);
LAB_00413858:
    local_78 = (char *)0x0;
    sStack_70 = 0;
    auVar16._8_8_ = uVar45;
    auVar16._0_8_ = uVar51;
    xrGetSpatialEntityUuidFB(auVar49,auVar16,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7);
    auVar32._8_8_ = extraout_var_06;
    auVar32._0_8_ = extraout_d0_06;
    auVar50._8_8_ = extraout_var_06;
    auVar50._0_8_ = extraout_d0_06;
    ppuVar46 = (undefined **)(extraout_x0 & 0xffffffff);
    iVar36 = (int)extraout_x0;
    if ((iVar36 < 1) || ((*(uint *)(puVar33 + 0x10) & 0xe) == 0)) {
      uVar35 = *(uint *)(puVar33 + 0x10) & 0xf;
      if ((iVar36 < 0) && (uVar35 != 0)) {
        pcVar39 = "{} returned error code: {}";
        uVar38 = 1;
        param_2._8_8_ = 0x1a;
        goto LAB_004138d0;
      }
      if ((iVar36 == 0) && (auVar50 = auVar32, 4 < uVar35)) {
        pcVar39 = "{} succeeded";
        pcVar44 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        param_3._8_8_ = 0x30;
        auVar56._8_8_ = "{} succeeded";
        auVar56._0_8_ = 5;
        auVar61._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
        auVar61._0_8_ = 0xc;
        param_2._8_8_ = 0xc;
        auVar50 = FUN_00333f78(PTR_channel_00523050,auVar56,auVar61,0x30,param_4._0_8_,param_4._8_8_
                               ,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
                               in_stack_fffffffffffffed0,(undefined8 *)in_stack_fffffffffffffed8,
                               in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                               in_stack_fffffffffffffef0,CONCAT44(in_stack_fffffffffffffefc,uVar63),
                               uVar64,pvVar65,uVar48);
      }
    }
    else {
      pcVar39 = "{} returned warning code: {}";
      uVar38 = 2;
      param_2._8_8_ = 0x1c;
LAB_004138d0:
      pcVar44 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
      param_3._8_8_ = 0x30;
      auVar54._8_8_ = pcVar39;
      auVar54._0_8_ = uVar38;
      auVar59._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
      auVar59._0_8_ = param_2._8_8_;
      param_4._0_8_ = ppuVar46;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar54,auVar59,0x30,ppuVar46,param_4._8_8_,
                 in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                 (undefined8 *)in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                 in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                 CONCAT44(in_stack_fffffffffffffefc,uVar63),uVar64,pvVar65,uVar48);
      auVar50._8_8_ = extraout_var_07;
      auVar50._0_8_ = extraout_d0_07;
    }
    local_78 = local_88;
    sStack_70 = sStack_80;
    if (iVar36 != 0) {
      if ((*(uint *)(puVar34 + 0x10) & 0xf) != 0) {
        pcVar44 = (char *)0x32;
        arvr::logging::log(1,*(undefined8 *)puVar34,*(ulong *)(puVar34 + 8),
                           "Encountered error getting uuid for created anchor.",0x32);
        auVar50._8_8_ = extraout_var_08;
        auVar50._0_8_ = extraout_d0_08;
      }
      puStack_98 = (undefined *)0x0;
      pauVar43 = (undefined1 (*) [16])&local_a0;
      ppuVar40 = (undefined **)0x1;
      auVar20._8_8_ = uVar45;
      auVar20._0_8_ = uVar51;
      local_a0 = ppuVar46;
      fmt::v8::vformat((ulong *)&local_c0,auVar50,auVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long ****)"xrGetSpatialEntityUuidFB failed with error code {}",
                       (undefined1 (*) [16])0x32,(long ****)0x1,pauVar43,pcVar44,param_3._8_8_,
                       param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00413930 to 00413937 has its CatchHandler @ 00413c2c */
      auVar8._8_8_ = extraout_var_09;
      auVar8._0_8_ = extraout_d0_09;
      auVar27._8_8_ = in_register_00005048;
      auVar27._0_8_ = in_d2;
      FUN_002eb95c(auVar8,uVar51,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_c0,extraout_x1_03,ppuVar40,pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,
                   param_4._8_8_);
      uVar48 = extraout_x1_04;
      uVar64 = extraout_d0_10;
      uVar38 = extraout_var_10;
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
        uVar48 = extraout_x1_05;
        uVar64 = extraout_d0_11;
        uVar38 = extraout_var_11;
      }
      auVar9._8_8_ = uVar38;
      auVar9._0_8_ = uVar64;
      this_03 = (XRCreateSpatialAnchorFBDumpsysEvent *)
                operator_new(auVar9,uVar51,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,uVar48,ppuVar40,
                             pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00413954 to 0041395f has its CatchHandler @ 00413c28 */
      XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent
                ((XRGetSpatialEntityUuidFBDumpsysEvent *)this_03,0,iVar36);
                    /* try { // try from 00413964 to 0041396b has its CatchHandler @ 00413c14 */
      auVar10._8_8_ = extraout_var_12;
      auVar10._0_8_ = extraout_d0_12;
      auVar21._8_8_ = uVar45;
      auVar21._0_8_ = uVar51;
      auVar28._8_8_ = in_register_00005048;
      auVar28._0_8_ = in_d2;
      FUN_002ebe54(auVar10,auVar21,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (undefined8 *)&stack0xfffffffffffffee8,extraout_x1_06,ppuVar46,pauVar43,pcVar44,
                   param_3._8_8_,(void *)param_4._0_8_,param_4._8_8_);
      if (this_03 == (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) goto LAB_004137e8;
      goto LAB_004137dc;
    }
    if (2 < (*(uint *)(puVar34 + 0x10) & 0xf)) {
      pcVar39 = "Created Spatial Anchor: {}";
      auVar55._8_8_ = "Created Spatial Anchor: {}";
      auVar55._0_8_ = 3;
      auVar60._8_8_ = local_88;
      auVar60._0_8_ = 0x1a;
      param_2._8_8_ = 0x1a;
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_005231c0,auVar55,auVar60,sStack_80,param_4._0_8_,param_4._8_8_,
                 in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                 (undefined8 *)in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                 in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                 CONCAT44(in_stack_fffffffffffffefc,uVar63),uVar64,pvVar65,uVar48);
      auVar50._8_8_ = extraout_var_13;
      auVar50._0_8_ = extraout_d0_13;
      pcVar44 = local_88;
      param_3._8_8_ = sStack_80;
    }
    auVar31._8_8_ = sStack_70;
    auVar31._0_8_ = local_78;
    if (sStack_70 != 0 || local_78 != (char *)0x0) {
      puVar47 = (undefined1 *)(this->data).offset_0x20;
      this_00 = &(this->data).offset_0x18;
      if ((long *)puVar47 == this_00) {
LAB_00413a6c:
        if ((long *)puVar47 != this_00) goto LAB_004137e8;
      }
      else {
        do {
          this_01 = *(SpatialAnchor **)(puVar47 + 0x10);
          this_02 = *(__shared_weak_count **)(puVar47 + 0x18);
          if (this_02 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(this_02 + 1));
          }
                    /* try { // try from 004139d8 to 004139df has its CatchHandler @ 00413c30 */
          auVar62 = SpatialAnchor::getUuid(this_01);
          auVar50._8_8_ = extraout_var_14;
          auVar50._0_8_ = extraout_d0_14;
          if (this_02 != (__shared_weak_count *)0x0) {
            lVar37 = FUN_005061a0(-1,(long *)(this_02 + 1));
            auVar50._8_8_ = extraout_var_15;
            auVar50._0_8_ = extraout_d0_15;
            if (lVar37 == 0) {
              (*this_02->vftablePtr->__cxa_pure_virtual)
                        (this_02,extraout_x1_07,pcVar39,param_2._8_8_,pcVar44,param_3._8_8_,
                         param_4._0_8_,param_4._8_8_);
              auVar50 = std::__ndk1::__shared_weak_count::__release_weak(this_02);
            }
          }
          if (auVar62 == auVar31) goto LAB_00413a6c;
          puVar47 = *(undefined1 **)(puVar47 + 8);
        } while ((long *)puVar47 != this_00);
      }
      pcVar39 = local_c8;
      auVar17._8_8_ = uVar45;
      auVar17._0_8_ = uVar51;
      FUN_00415800((long *)&stack0xfffffffffffffed8,auVar50,auVar17,in_d2,in_d3,in_d4,in_d5,in_d6,
                   in_d7,&local_c0,&local_78,(undefined8 *)pcVar39,param_2._8_8_,pcVar44,
                   param_3._8_8_,param_4._0_8_,param_4._8_8_);
      in_stack_fffffffffffffed8[0x10] = '\x01';
                    /* try { // try from 00413a98 to 00413aa3 has its CatchHandler @ 00413c04 */
      auVar4._8_8_ = extraout_var_16;
      auVar4._0_8_ = extraout_d0_16;
      auVar62 = std::__ndk1::
                list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                ::push_front(auVar4,uVar51,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                              *)this_00,(undefined8 *)&stack0xfffffffffffffed8,pcVar39,param_2._8_8_
                             ,pcVar44,param_3._8_8_,param_4._0_8_,param_4._8_8_);
      puStack_98 = PTR_FUN_005230f0;
                    /* try { // try from 00413ab0 to 00413acb has its CatchHandler @ 00413c00 */
      pauVar43 = (undefined1 (*) [16])&local_a0;
      ppuVar46 = (undefined **)0xf;
      auVar18._8_8_ = uVar45;
      auVar18._0_8_ = uVar51;
      local_a0 = &local_78;
      fmt::v8::vformat((ulong *)&local_c0,auVar62,auVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long ****)"PlaceNewAnchor succeeded for anchor {}",(undefined1 (*) [16])0x26
                       ,(long ****)0xf,pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00413acc to 00413ad3 has its CatchHandler @ 00413be8 */
      auVar5._8_8_ = extraout_var_17;
      auVar5._0_8_ = extraout_d0_17;
      auVar25._8_8_ = in_register_00005048;
      auVar25._0_8_ = in_d2;
      FUN_002eb95c(auVar5,uVar51,auVar25,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_c0,extraout_x1_08,ppuVar46,pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,
                   param_4._8_8_);
      uVar48 = extraout_x1_09;
      uVar64 = extraout_d0_18;
      uVar38 = extraout_var_18;
      if (((byte)local_c0._0_1_ & 1) != 0) {
        operator_delete(local_b0);
        uVar48 = extraout_x1_10;
        uVar64 = extraout_d0_19;
        uVar38 = extraout_var_19;
      }
                    /* try { // try from 00413ae4 to 00413aef has its CatchHandler @ 00413be4 */
      auVar6._8_8_ = uVar38;
      auVar6._0_8_ = uVar64;
      auVar62 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&local_a0,auVar6,uVar51,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (long)&local_78,uVar48,ppuVar46,pauVar43,pcVar44,param_3._8_8_,
                             param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00413af0 to 00413af7 has its CatchHandler @ 00413bd0 */
      this_04 = (PlaceNewAnchorDumpsysEvent *)
                operator_new(auVar62,uVar51,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_11,
                             ppuVar46,pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,param_4._8_8_);
      local_b0 = local_90;
      puStack_b8 = puStack_98;
      puStack_98 = (undefined *)0x0;
      local_90 = (void *)0x0;
      local_c0 = local_a0;
      local_a0 = (undefined **)0x0;
                    /* try { // try from 00413b14 to 00413b1f has its CatchHandler @ 00413bb0 */
      pppcVar41 = &local_c0;
      PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent(this_04,1,pppcVar41);
      uVar48 = extraout_x1_12;
      uVar64 = extraout_d0_20;
      uVar38 = extraout_var_20;
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
        uVar48 = extraout_x1_13;
        uVar64 = extraout_d0_21;
        uVar38 = extraout_var_21;
      }
                    /* try { // try from 00413b3c to 00413b43 has its CatchHandler @ 00413b84 */
      auVar7._8_8_ = uVar38;
      auVar7._0_8_ = uVar64;
      auVar19._8_8_ = uVar45;
      auVar19._0_8_ = uVar51;
      auVar26._8_8_ = in_register_00005048;
      auVar26._0_8_ = in_d2;
      FUN_002ebe54(auVar7,auVar19,auVar26,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (undefined8 *)&stack0xfffffffffffffed0,uVar48,(undefined **)pppcVar41,pauVar43,
                   pcVar44,param_3._8_8_,(void *)param_4._0_8_,param_4._8_8_);
      if (this_04 != (PlaceNewAnchorDumpsysEvent *)0x0) {
        (*this_04->vftablePtr->~PlaceNewAnchorDumpsysEvent)(this_04);
      }
      PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
                ((PlaceNewAnchorDumpsysEvent *)&stack0xfffffffffffffec8,
                 (PlaceNewAnchorDumpsysEvent_vftable *)0x0);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      in_stack_ffffffffffffff00 = CONCAT44(uStack_11c,in_stack_fffffffffffffee0);
      goto LAB_00413688;
    }
  }
  else {
    pcVar39 = "{} returned warning code: {}";
    uVar38 = 2;
    uVar42 = 0x1c;
LAB_0041373c:
    pcVar44 = "xrCreateSpatialAnchorFB(session, &ci, &handle)";
    param_3._8_8_ = 0x2e;
    auVar52._8_8_ = pcVar39;
    auVar52._0_8_ = uVar38;
    auVar57._8_8_ = "xrCreateSpatialAnchorFB(session, &ci, &handle)";
    auVar57._0_8_ = uVar42;
    param_4._0_8_ = ppuVar46;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar52,auVar57,0x2e,ppuVar46,param_4._8_8_,
               in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
               (undefined8 *)in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
               in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
               CONCAT44(in_stack_fffffffffffffefc,uVar63),uVar64,pvVar65,uVar48);
    uVar38 = extraout_d0_00;
    uVar42 = extraout_var_00;
LAB_00413748:
    if (2 < (*(uint *)(puVar34 + 0x10) & 0xf)) {
      pcVar44 = (char *)0x31;
      arvr::logging::log(3,*(undefined8 *)puVar34,*(ulong *)(puVar34 + 8),
                         "encountered error trying to create spatial anchor",0x31);
      uVar38 = extraout_d0_01;
      uVar42 = extraout_var_01;
    }
    puStack_98 = (undefined *)0x0;
    pauVar43 = (undefined1 (*) [16])&local_a0;
    ppuVar40 = (undefined **)0x1;
    auVar11._8_8_ = uVar42;
    auVar11._0_8_ = uVar38;
    auVar22._8_8_ = uVar45;
    auVar22._0_8_ = uVar51;
    local_a0 = ppuVar46;
    fmt::v8::vformat((ulong *)&local_c0,auVar11,auVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long ****)"xrCreateSpatialAnchorFB failed with error code {}",
                     (undefined1 (*) [16])0x31,(long ****)0x1,pauVar43,pcVar44,param_3._8_8_,
                     param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00413794 to 0041379b has its CatchHandler @ 00413c8c */
    auVar12._8_8_ = extraout_var_02;
    auVar12._0_8_ = extraout_d0_02;
    auVar29._8_8_ = in_register_00005048;
    auVar29._0_8_ = in_d2;
    FUN_002eb95c(auVar12,uVar51,auVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_c0,extraout_x1,ppuVar40,pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,
                 param_4._8_8_);
    uVar48 = extraout_x1_00;
    uVar64 = extraout_d0_03;
    uVar38 = extraout_var_03;
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar48 = extraout_x1_01;
      uVar64 = extraout_d0_04;
      uVar38 = extraout_var_04;
    }
    auVar13._8_8_ = uVar38;
    auVar13._0_8_ = uVar64;
    this_03 = (XRCreateSpatialAnchorFBDumpsysEvent *)
              operator_new(auVar13,uVar51,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,uVar48,ppuVar40,
                           pauVar43,pcVar44,param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 004137b8 to 004137c3 has its CatchHandler @ 00413c80 */
    XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent(this_03,0,uVar35);
                    /* try { // try from 004137c8 to 004137cf has its CatchHandler @ 00413c60 */
    auVar14._8_8_ = extraout_var_05;
    auVar14._0_8_ = extraout_d0_05;
    auVar23._8_8_ = uVar45;
    auVar23._0_8_ = uVar51;
    auVar30._8_8_ = in_register_00005048;
    auVar30._0_8_ = in_d2;
    FUN_002ebe54(auVar14,auVar23,auVar30,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (undefined8 *)&stack0xfffffffffffffef0,extraout_x1_02,ppuVar46,pauVar43,pcVar44,
                 param_3._8_8_,(void *)param_4._0_8_,param_4._8_8_);
    if (this_03 != (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) {
LAB_004137dc:
      (*this_03->vftablePtr->deleting_destructor)(this_03);
    }
  }
LAB_004137e8:
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_004137ec:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


