// mr-service-anchors part 8 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042a870  OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel  [symbol]
//   00429cb8  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints  [symbol]
//   0042a1f4  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault  [symbol]
//   0042a4a8  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale  [symbol]
//   0042a63c  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary  [symbol]
//   0042a934  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df  [symbol]
//   0042a814  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel  [symbol]
//   0042b76c  OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer  [symbol]
//   0042b7bc  OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface  [symbol]
//   0042cbb8  OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface  [symbol]
//   0042e5e8  OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode  [symbol]
//   0042e81c  OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode  [symbol]
//   0042e530  OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors  [symbol]
//   0042e708  OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors  [symbol]
//   0042cebc  OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface  [symbol]
//   0042d438  OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface  [symbol]
//   0042e538  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor  [symbol]
//   0042e718  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor  [symbol]
//   0042e540  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   0042e728  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   0042e53c  OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor  [symbol]
//   0042e720  OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor  [symbol]
//   0042e544  OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor  [symbol]
//   0042e730  OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor  [symbol]
//   0042e534  OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors  [symbol]
//   0042e710  OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors  [symbol]
//   0042ca70  OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId  [symbol]
//   0042d448  OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects  [symbol]
//   0042dbf0  OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects  [symbol]
//   0042dc88  OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData  [symbol]
//   0042e038  OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData  [symbol]
//   0042cfb0  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId  [symbol]
//   0042d440  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId  [symbol]
//   0042ceb0  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid  [symbol]
//   0042e7c4  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid  [symbol]
//   0042e5f4  OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString  [symbol]
//   0042e830  OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString  [symbol]
//   0042e54c  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor  [symbol]
//   0042e740  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor  [symbol]
//   0042e5c8  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor  [symbol]
//   0042e7dc  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor  [symbol]
//   0042e550  OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors  [symbol]
//   0042e748  OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors  [symbol]
//   0042e5c0  OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid  [symbol]
//   0042e7cc  OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid  [symbol]
//   0042e040  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId  [symbol]
//   0042e118  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId  [symbol]
//   0042e120  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType  [symbol]
//   0042e488  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType  [symbol]
//   0042e5c4  OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid  [symbol]
//   0042e7d4  OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid  [symbol]
//   0042e66c  OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings  [symbol]
//   0042e8a8  OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings  [symbol]
//   0042e5e0  OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent  [symbol]
//   0042e80c  OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent  [symbol]
//   0042e5d4  OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid  [symbol]
//   0042e7f4  OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid  [symbol]
//   0042e5d8  OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor  [symbol]
//   0042e7fc  OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor  [symbol]
//   0042e560  OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor  [symbol]
//   0042e760  OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor  [symbol]

// ==== 0042a870  OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel  size=184

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel(XrSemanticLabelFB) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *this;
  undefined4 uVar3;
  long *plVar4;
  ulong local_48;
  uint local_3c;
  long local_38;
  
  this = PTR_kXrSemanticLabelToSurfaceTypeMap_005232f8;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_9;
  if (*(long *)(PTR_kXrSemanticLabelToSurfaceTypeMap_005232f8 + 0x18) == 0) {
    for (plVar4 = *(long **)(PTR_kSurfaceTypeToXrSemanticLabelMap_005232f0 + 0x10);
        plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      local_48 = NEON_rev64(plVar4[2],4);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_48;
      std::__ndk1::
      __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
      ::
      __emplace_unique_key_args<XrSemanticLabelFB,std::__ndk1::pair<XrSemanticLabelFB_const,gssdk::GuardianSurfaceType>>
                (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
                  *)this,(uint *)&local_48,(long *)&local_48,param_12,param_13,param_14,param_15,
                 param_16);
    }
  }
  plVar4 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
           ::find<XrSemanticLabelFB>
                     ((__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
                       *)PTR_kXrSemanticLabelToSurfaceTypeMap_005232f8,&local_3c);
  if (plVar4 == (long *)0x0) {
    uVar3 = 5;
  }
  else {
    uVar3 = *(undefined4 *)((long)plVar4 + 0x14);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00429cb8  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints  size=1012

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints(OVR::Guardian::SurfaceData const&)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints
          (vector<float,std::__ndk1::allocator<float>> *param_1_00,undefined1 param_2 [16],
          undefined8 param_3,ulong param_4,undefined1 param_5 [16],undefined1 param_6 [16],
          undefined1 param_7 [16],undefined1 param_8 [16],undefined1 param_9 [16],
          SpatialAnchorSceneApiHelpers *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong *puVar9;
  undefined8 extraout_x1;
  char *pcVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined4 extraout_s0;
  undefined4 uVar19;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_var;
  undefined4 uVar20;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar21;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  ulong uVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  long local_48;
  
  fVar31 = param_9._0_4_;
  uVar32 = param_9._4_4_;
  fVar29 = param_8._0_4_;
  uVar30 = param_8._4_4_;
  fVar27 = param_7._0_4_;
  uVar28 = param_7._4_4_;
  fVar25 = param_6._0_4_;
  uVar26 = param_6._4_4_;
  fVar35 = param_5._0_4_;
  uVar24 = param_5._4_4_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GetSurfaceTypeAttributes
            (&local_90,param_2,param_3,param_4,param_5._0_8_,param_6._0_8_,param_7._0_8_,
             param_8._0_8_,param_9._0_8_,*(int *)this,param_11,param_12,param_13,param_14,param_15,
             param_16,param_17);
  switch(local_90._4_4_) {
  case 0:
    pfVar11 = *(float **)(this + 8);
    fVar23 = *(float *)(this + 0x38);
    fVar34 = pfVar11[4];
    param_4 = (ulong)(uint)fVar34;
    fVar35 = pfVar11[5];
    local_80 = *(ulong *)(pfVar11 + 4);
    uVar24 = 0;
    fVar25 = *pfVar11;
    uVar26 = 0;
    fVar27 = pfVar11[1];
    local_90 = *(ulong *)pfVar11;
    uVar28 = 0;
    fVar31 = pfVar11[2];
    uVar32 = 0;
    fVar29 = pfVar11[3];
    uStack_88 = *(ulong *)(pfVar11 + 2);
    uVar30 = 0;
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    local_70 = fVar35 + 0.0;
    fStack_6c = fVar25 + 0.0;
    fVar33 = fVar23 + fVar27;
    fStack_64 = fVar31 + 0.0;
    uVar22 = (ulong)(uint)fStack_64;
    local_78 = CONCAT44(fVar23 + fVar34,fVar29 + 0.0);
    fStack_68 = fVar33;
    goto LAB_00429f5c;
  case 1:
    pfVar11 = *(float **)(this + 8);
    fVar25 = pfVar11[1];
    uVar26 = 0;
    fVar35 = pfVar11[3];
    uVar24 = 0;
    fVar33 = pfVar11[4];
    uVar22 = (ulong)(uint)fVar33;
    uStack_88 = *(ulong *)(pfVar11 + 2);
    param_4 = (ulong)(uint)pfVar11[2];
    fVar27 = pfVar11[5];
    local_80 = *(ulong *)(pfVar11 + 4);
    uVar28 = 0;
    local_90 = CONCAT44(fVar33,*pfVar11);
    local_78 = CONCAT44(fVar25,fVar35);
    local_70 = fVar27;
    break;
  case 2:
    pfVar11 = *(float **)(this + 8);
    uStack_88 = *(ulong *)(pfVar11 + 5);
    uVar22 = *(ulong *)(pfVar11 + 3);
    local_78 = *(ulong *)(pfVar11 + 9);
    local_80 = *(ulong *)(pfVar11 + 7);
    local_70 = pfVar11[0xb];
    local_90 = uVar22;
    break;
  case 3:
    if (*(int *)this == 6) {
      *(undefined8 *)param_1_00 = 0;
      *(undefined8 *)(param_1_00 + 8) = 0;
      *(undefined8 *)(param_1_00 + 0x10) = 0;
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_07;
                    /* try { // try from 00429fb0 to 00429fb7 has its CatchHandler @ 0042a0ac */
      std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve
                (auVar2,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                 CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),param_1_00,
                 *(long *)(this + 0x10) - *(long *)(this + 8) >> 2,param_12,param_13,param_14,
                 param_15,param_16,param_17);
      if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
        puVar12 = (undefined4 *)(*(long *)(this + 0x10) + -4);
        uVar19 = extraout_s0_03;
        uVar20 = extraout_var_03;
        uVar21 = extraout_var_11;
        do {
          puVar15 = *(undefined4 **)(param_1_00 + 8);
          puVar17 = puVar12 + -2;
          if (puVar15 == *(undefined4 **)(param_1_00 + 0x10)) {
            auVar3._4_4_ = uVar20;
            auVar3._0_4_ = uVar19;
            auVar3._8_8_ = uVar21;
                    /* try { // try from 00429fe8 to 0042a04b has its CatchHandler @ 0042a0b0 */
            FUN_00381bb8(auVar3,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,puVar17,param_12,param_13,param_14,param_15,param_16,
                         param_17);
            puVar13 = *(undefined4 **)(param_1_00 + 8);
            uVar19 = extraout_s0_04;
            uVar20 = extraout_var_04;
            uVar21 = extraout_var_12;
          }
          else {
            uVar19 = *puVar17;
            uVar20 = 0;
            uVar21 = 0;
            puVar13 = puVar15 + 1;
            *puVar15 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar13;
          }
          if (puVar13 == *(undefined4 **)(param_1_00 + 0x10)) {
            auVar4._4_4_ = uVar20;
            auVar4._0_4_ = uVar19;
            auVar4._8_8_ = uVar21;
            FUN_00381bb8(auVar4,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,puVar12 + -1,param_12,param_13,param_14,param_15,
                         param_16,param_17);
            puVar15 = *(undefined4 **)(param_1_00 + 8);
            uVar19 = extraout_s0_05;
            uVar20 = extraout_var_05;
            uVar21 = extraout_var_13;
          }
          else {
            uVar19 = puVar12[-1];
            uVar20 = 0;
            uVar21 = 0;
            puVar15 = puVar13 + 1;
            *puVar13 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar15;
          }
          if (puVar15 == *(undefined4 **)(param_1_00 + 0x10)) {
            auVar5._4_4_ = uVar20;
            auVar5._0_4_ = uVar19;
            auVar5._8_8_ = uVar21;
            FUN_00381bb8(auVar5,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,puVar12,param_12,param_13,param_14,param_15,param_16,
                         param_17);
            uVar19 = extraout_s0_06;
            uVar20 = extraout_var_06;
            uVar21 = extraout_var_14;
          }
          else {
            uVar19 = *puVar12;
            uVar20 = 0;
            uVar21 = 0;
            *puVar15 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar15 + 1;
          }
          puVar12 = puVar12 + -3;
        } while (puVar17 != *(undefined4 **)(this + 8));
      }
      goto LAB_0042a080;
    }
    if (*(int *)this == 7) {
      *(undefined8 *)param_1_00 = 0;
      *(undefined8 *)(param_1_00 + 8) = 0;
      *(undefined8 *)(param_1_00 + 0x10) = 0;
      lVar14 = *(long *)(this + 8);
      if (0 < (int)((ulong)(*(long *)(this + 0x10) - lVar14) >> 2) * -0x55555555) {
        lVar16 = 0;
        puVar15 = (undefined4 *)0x0;
        puVar12 = (undefined4 *)0x0;
        lVar18 = 1;
        uVar19 = extraout_s0;
        uVar20 = extraout_var;
        uVar21 = extraout_var_07;
        while( true ) {
          if (puVar12 == puVar15) {
            auVar6._4_4_ = uVar20;
            auVar6._0_4_ = uVar19;
            auVar6._8_8_ = uVar21;
                    /* try { // try from 00429e88 to 00429ef7 has its CatchHandler @ 0042a0c4 */
            FUN_00381bb8(auVar6,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,(undefined4 *)(lVar14 + lVar16),param_12,param_13,
                         param_14,param_15,param_16,param_17);
            puVar15 = *(undefined4 **)(param_1_00 + 8);
            uVar19 = extraout_s0_00;
            uVar20 = extraout_var_00;
            uVar21 = extraout_var_08;
          }
          else {
            uVar19 = *(undefined4 *)(lVar14 + lVar16);
            uVar20 = 0;
            uVar21 = 0;
            puVar15 = puVar12 + 1;
            *puVar12 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar15;
          }
          puVar12 = (undefined4 *)(*(long *)(this + 8) + lVar16 + 4);
          if (puVar15 == *(undefined4 **)(param_1_00 + 0x10)) {
            auVar7._4_4_ = uVar20;
            auVar7._0_4_ = uVar19;
            auVar7._8_8_ = uVar21;
            FUN_00381bb8(auVar7,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,puVar12,param_12,param_13,param_14,param_15,param_16,
                         param_17);
            puVar12 = *(undefined4 **)(param_1_00 + 8);
            uVar19 = extraout_s0_01;
            uVar20 = extraout_var_01;
            uVar21 = extraout_var_09;
          }
          else {
            uVar19 = *puVar12;
            uVar20 = 0;
            uVar21 = 0;
            puVar12 = puVar15 + 1;
            *puVar15 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar12;
          }
          puVar15 = (undefined4 *)(*(long *)(this + 8) + lVar16 + 8);
          if (puVar12 == *(undefined4 **)(param_1_00 + 0x10)) {
            auVar8._4_4_ = uVar20;
            auVar8._0_4_ = uVar19;
            auVar8._8_8_ = uVar21;
            FUN_00381bb8(auVar8,param_3,param_4,CONCAT44(uVar24,fVar35),CONCAT44(uVar26,fVar25),
                         CONCAT44(uVar28,fVar27),CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),
                         (long *)param_1_00,puVar15,param_12,param_13,param_14,param_15,param_16,
                         param_17);
            uVar19 = extraout_s0_02;
            uVar20 = extraout_var_02;
            uVar21 = extraout_var_10;
          }
          else {
            uVar19 = *puVar15;
            uVar20 = 0;
            uVar21 = 0;
            *puVar12 = uVar19;
            *(undefined4 **)(param_1_00 + 8) = puVar12 + 1;
          }
          lVar14 = *(long *)(this + 8);
          if ((int)((ulong)(*(long *)(this + 0x10) - lVar14) >> 2) * -0x55555555 <= lVar18) break;
          puVar12 = *(undefined4 **)(param_1_00 + 8);
          puVar15 = *(undefined4 **)(param_1_00 + 0x10);
          lVar16 = lVar16 + 0xc;
          lVar18 = lVar18 + 1;
        }
      }
      goto LAB_0042a080;
    }
    pcVar10 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface type.";
    goto LAB_0042a070;
  case 4:
    pfVar11 = *(float **)(this + 8);
    fVar33 = *(float *)(this + 0x38);
    fVar23 = pfVar11[3];
    fVar25 = pfVar11[1];
    uVar26 = 0;
    fVar29 = pfVar11[5];
    uVar30 = 0;
    fVar31 = pfVar11[2];
    uVar32 = 0;
    fVar35 = pfVar11[4] - fVar25;
    fVar34 = fVar23 - *pfVar11;
    fVar36 = fVar29 - fVar31;
    fVar37 = SQRT(fVar36 + fVar36 * (fVar34 + fVar34 * fVar35 * fVar35));
    fVar27 = 1.0 / fVar37;
    if (fVar37 == 0.0) {
      fVar27 = fVar37;
    }
    fVar37 = fVar35 * fVar27 * 0.0;
    fVar35 = fVar33 * (fVar36 * fVar27 + fVar37);
    fVar36 = fVar33 * (fVar36 * fVar27 * 0.0 - fVar34 * fVar27 * 0.0);
    fVar33 = fVar33 * (-(fVar34 * fVar27) - fVar37);
    fVar23 = fVar23 + fVar35;
    param_4 = (ulong)(uint)fVar23;
    fVar27 = pfVar11[4] + fVar36;
    uVar28 = 0;
    fVar35 = *pfVar11 + fVar35;
    uVar24 = 0;
    fVar36 = fVar25 + fVar36;
    uVar22 = (ulong)(uint)fVar36;
    local_70 = fVar31 + fVar33;
    uStack_88 = CONCAT44(fVar23,fVar29);
    local_80 = CONCAT44(fVar29 + fVar33,fVar27);
    local_78 = CONCAT44(fVar36,fVar35);
    local_90 = *(ulong *)(pfVar11 + 3);
    break;
  default:
    pcVar10 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface mesh type.";
LAB_0042a070:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorSceneApiHelpers.cpp"
                 ,pcVar10,param_13,param_14,param_15,param_16,param_17);
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    goto LAB_0042a080;
  }
  fStack_6c = (float)*(undefined8 *)pfVar11;
  fStack_68 = (float)((ulong)*(undefined8 *)pfVar11 >> 0x20);
  fVar33 = pfVar11[2];
  *(undefined8 *)param_1_00 = 0;
  *(undefined8 *)(param_1_00 + 8) = 0;
  fStack_64 = fVar33;
LAB_00429f5c:
  *(undefined8 *)(param_1_00 + 0x10) = 0;
  puVar9 = (ulong *)operator_new(ZEXT416((uint)fVar33),uVar22,param_4,CONCAT44(uVar24,fVar35),
                                 CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),
                                 CONCAT44(uVar30,fVar29),CONCAT44(uVar32,fVar31),0x30,extraout_x1,
                                 param_12,param_13,param_14,param_15,param_16,param_17);
  *(ulong **)(param_1_00 + 8) = puVar9 + 6;
  *(ulong **)(param_1_00 + 0x10) = puVar9 + 6;
  puVar9[1] = uStack_88;
  *puVar9 = local_90;
  puVar9[3] = local_78;
  puVar9[2] = local_80;
  puVar9[5] = CONCAT44(fStack_64,fStack_68);
  puVar9[4] = CONCAT44(fStack_6c,local_70);
  *(ulong **)param_1_00 = puVar9;
LAB_0042a080:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a1f4  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault  size=620

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault() */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault
          (long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar4 = param_1 + 1;
  *plVar4 = 0;
  *param_1 = 0;
  param_1[2] = 0;
  local_3c = 0x3f800000;
                    /* try { // try from 0042a230 to 0042a23b has its CatchHandler @ 0042a48c */
  auVar5 = FUN_003d0cbc(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                        &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
  puVar3 = (undefined4 *)param_1[1];
  local_3c = 0;
  if (puVar3 < (undefined4 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    *plVar4 = (long)puVar2;
  }
  else {
                    /* try { // try from 0042a258 to 0042a263 has its CatchHandler @ 0042a488 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar2 = (undefined4 *)*plVar4;
  }
  local_3c = 0x3f800000;
  if (puVar2 < (undefined4 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0x3f800000;
    *plVar4 = (long)puVar3;
  }
  else {
                    /* try { // try from 0042a288 to 0042a293 has its CatchHandler @ 0042a484 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = (undefined4 *)*plVar4;
  }
  local_3c = 0x3f800000;
  if (puVar3 < (undefined4 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = 0x3f800000;
    *plVar4 = (long)puVar2;
  }
  else {
                    /* try { // try from 0042a2b8 to 0042a2c3 has its CatchHandler @ 0042a480 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar2 = (undefined4 *)*plVar4;
  }
  local_3c = 0;
  if (puVar2 < (undefined4 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    *plVar4 = (long)puVar3;
  }
  else {
                    /* try { // try from 0042a2e4 to 0042a2ef has its CatchHandler @ 0042a47c */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = (undefined4 *)*plVar4;
  }
  local_3c = 0xbf800000;
  if (puVar3 < (undefined4 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = 0xbf800000;
    *plVar4 = (long)puVar2;
  }
  else {
                    /* try { // try from 0042a314 to 0042a31f has its CatchHandler @ 0042a478 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar2 = (undefined4 *)*plVar4;
  }
  local_3c = 0xbf800000;
  if (puVar2 < (undefined4 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0xbf800000;
    *plVar4 = (long)puVar3;
  }
  else {
                    /* try { // try from 0042a344 to 0042a34f has its CatchHandler @ 0042a474 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = (undefined4 *)*plVar4;
  }
  local_3c = 0;
  if (puVar3 < (undefined4 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    *plVar4 = (long)puVar2;
  }
  else {
                    /* try { // try from 0042a370 to 0042a37b has its CatchHandler @ 0042a470 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar2 = (undefined4 *)*plVar4;
  }
  local_3c = 0xbf800000;
  if (puVar2 < (undefined4 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0xbf800000;
    *plVar4 = (long)puVar3;
  }
  else {
                    /* try { // try from 0042a3a0 to 0042a3ab has its CatchHandler @ 0042a46c */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = (undefined4 *)*plVar4;
  }
  local_3c = 0xbf800000;
  if (puVar3 < (undefined4 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = 0xbf800000;
    *plVar4 = (long)puVar2;
  }
  else {
                    /* try { // try from 0042a3d0 to 0042a3db has its CatchHandler @ 0042a468 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar2 = (undefined4 *)*plVar4;
  }
  local_3c = 0;
  if (puVar2 < (undefined4 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    *plVar4 = (long)puVar3;
  }
  else {
                    /* try { // try from 0042a3fc to 0042a407 has its CatchHandler @ 0042a464 */
    auVar5 = FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                          &local_3c,param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = (undefined4 *)*plVar4;
  }
  local_3c = 0x3f800000;
  if (puVar3 < (undefined4 *)param_1[2]) {
    *puVar3 = 0x3f800000;
    *plVar4 = (long)(puVar3 + 1);
  }
  else {
                    /* try { // try from 0042a42c to 0042a437 has its CatchHandler @ 0042a460 */
    FUN_003d0cbc(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_3c,
                 param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a4a8  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale  size=356

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale(OVR::Guardian::GuardianData
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale
          (long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,SpatialAnchorSceneApiHelpers *this,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 uVar10;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar11;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  void *local_60;
  long local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,
               (long *)(*(long *)(this + 0xf0) + (long)*(int *)(this + 0x138) * 0x18),param_12,
               param_13,param_14,param_15,param_16,param_17);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0 < (int)((ulong)(local_58 - (long)local_60) >> 2) * -0x55555555) {
    lVar7 = 0;
    puVar6 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    lVar8 = 1;
    uVar9 = extraout_s0;
    uVar10 = extraout_var;
    uVar11 = extraout_var_03;
    while( true ) {
      if (puVar5 == puVar6) {
        auVar2._4_4_ = uVar10;
        auVar2._0_4_ = uVar9;
        auVar2._8_8_ = uVar11;
                    /* try { // try from 0042a53c to 0042a5ab has its CatchHandler @ 0042a60c */
        FUN_00381bb8(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                     (undefined4 *)((long)local_60 + lVar7),param_12,param_13,param_14,param_15,
                     param_16,param_17);
        puVar6 = (undefined4 *)param_1[1];
        uVar9 = extraout_s0_00;
        uVar10 = extraout_var_00;
        uVar11 = extraout_var_04;
      }
      else {
        uVar9 = *(undefined4 *)((long)local_60 + lVar7);
        uVar10 = 0;
        uVar11 = 0;
        puVar6 = puVar5 + 1;
        *puVar5 = uVar9;
        param_1[1] = (long)puVar6;
      }
      puVar5 = (undefined4 *)((long)local_60 + lVar7 + 4);
      if (puVar6 == (undefined4 *)param_1[2]) {
        auVar3._4_4_ = uVar10;
        auVar3._0_4_ = uVar9;
        auVar3._8_8_ = uVar11;
        FUN_00381bb8(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,puVar5,
                     param_12,param_13,param_14,param_15,param_16,param_17);
        puVar5 = (undefined4 *)param_1[1];
        uVar9 = extraout_s0_01;
        uVar10 = extraout_var_01;
        uVar11 = extraout_var_05;
      }
      else {
        uVar9 = *puVar5;
        uVar10 = 0;
        uVar11 = 0;
        puVar5 = puVar6 + 1;
        *puVar6 = uVar9;
        param_1[1] = (long)puVar5;
      }
      puVar6 = (undefined4 *)((long)local_60 + lVar7 + 8);
      if (puVar5 == (undefined4 *)param_1[2]) {
        auVar4._4_4_ = uVar10;
        auVar4._0_4_ = uVar9;
        auVar4._8_8_ = uVar11;
        FUN_00381bb8(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,puVar6,
                     param_12,param_13,param_14,param_15,param_16,param_17);
        uVar9 = extraout_s0_02;
        uVar10 = extraout_var_02;
        uVar11 = extraout_var_06;
      }
      else {
        uVar9 = *puVar6;
        uVar10 = 0;
        uVar11 = 0;
        *puVar5 = uVar9;
        param_1[1] = (long)(puVar5 + 1);
      }
      if ((int)((ulong)(local_58 - (long)local_60) >> 2) * -0x55555555 <= lVar8) break;
      puVar5 = (undefined4 *)param_1[1];
      puVar6 = (undefined4 *)param_1[2];
      lVar7 = lVar7 + 0xc;
      lVar8 = lVar8 + 1;
    }
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a63c  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary  size=416

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary(OVR::Guardian::GuardianData
   const&) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary
               (long *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined4 param_5,undefined1 param_6 [16],undefined8 param_7
               ,undefined8 param_8,undefined8 param_9,long param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  undefined8 *puVar8;
  void **ppvVar9;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  undefined4 extraout_s0;
  undefined4 uVar15;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 uVar16;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar17;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  float local_50;
  long local_48;
  
  fVar20 = param_4._0_4_;
  uVar21 = param_4._4_4_;
  uVar17 = param_4._8_8_;
  fVar18 = param_3._0_4_;
  ppvVar9 = &local_70;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar14 = (float)FUN_002d1ec8(param_2,param_3,fVar20,param_5,(float *)(param_10 + 0xcc),
                               (undefined8 *)(param_10 + 0x14));
  uVar7 = *(ulong *)(param_10 + 0xdc);
  fVar22 = (float)uVar7;
  fVar23 = (float)(uVar7 >> 0x20);
  fVar24 = *(float *)(param_10 + 0xe4);
  uVar25 = 0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_50 = fVar20 + fVar24;
  local_58 = CONCAT44(fVar18 + fVar23,fVar14 + fVar22);
  local_60 = 0;
                    /* try { // try from 0042a698 to 0042a6b7 has its CatchHandler @ 0042a7dc */
  puVar8 = &local_58;
  uVar19 = 0;
  auVar5._4_4_ = uVar21;
  auVar5._0_4_ = fVar20;
  fVar14 = DAT_002335d4;
  auVar5._8_8_ = uVar17;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar7;
  FUN_0032ad08(DAT_002335d4,DAT_002335d4,auVar5,auVar6,(ulong)(uint)fVar24,param_7,param_8,param_9,
               (float *)0x0,(long *)0x0,puVar8,(long *)&local_70,in_x4,in_x5,in_x6,in_x7);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  if (0 < (int)((ulong)((long)local_68 - (long)local_70) >> 2) * -0x55555555) {
    lVar12 = 0;
    puVar11 = (undefined4 *)0x0;
    puVar10 = (undefined4 *)0x0;
    lVar13 = 1;
    uVar15 = extraout_s0;
    uVar16 = extraout_var;
    uVar17 = extraout_var_03;
    while( true ) {
      if (puVar10 == puVar11) {
        auVar2._4_4_ = uVar16;
        auVar2._0_4_ = uVar15;
        auVar2._8_8_ = uVar17;
                    /* try { // try from 0042a70c to 0042a77b has its CatchHandler @ 0042a7e4 */
        FUN_00381bb8(auVar2,CONCAT44(uVar19,fVar14),CONCAT44(uVar21,fVar20),CONCAT44(fVar23,fVar22),
                     CONCAT44(uVar25,fVar24),param_7,param_8,param_9,param_1_00,
                     (undefined4 *)((long)local_70 + lVar12),puVar8,ppvVar9,in_x4,in_x5,in_x6,in_x7)
        ;
        puVar11 = (undefined4 *)param_1_00[1];
        uVar15 = extraout_s0_00;
        uVar16 = extraout_var_00;
        uVar17 = extraout_var_04;
      }
      else {
        uVar15 = *(undefined4 *)((long)local_70 + lVar12);
        uVar16 = 0;
        uVar17 = 0;
        puVar11 = puVar10 + 1;
        *puVar10 = uVar15;
        param_1_00[1] = (long)puVar11;
      }
      puVar10 = (undefined4 *)((long)local_70 + lVar12 + 4);
      if (puVar11 == (undefined4 *)param_1_00[2]) {
        auVar3._4_4_ = uVar16;
        auVar3._0_4_ = uVar15;
        auVar3._8_8_ = uVar17;
        FUN_00381bb8(auVar3,CONCAT44(uVar19,fVar14),CONCAT44(uVar21,fVar20),CONCAT44(fVar23,fVar22),
                     CONCAT44(uVar25,fVar24),param_7,param_8,param_9,param_1_00,puVar10,puVar8,
                     ppvVar9,in_x4,in_x5,in_x6,in_x7);
        puVar10 = (undefined4 *)param_1_00[1];
        uVar15 = extraout_s0_01;
        uVar16 = extraout_var_01;
        uVar17 = extraout_var_05;
      }
      else {
        uVar15 = *puVar10;
        uVar16 = 0;
        uVar17 = 0;
        puVar10 = puVar11 + 1;
        *puVar11 = uVar15;
        param_1_00[1] = (long)puVar10;
      }
      puVar11 = (undefined4 *)((long)local_70 + lVar12 + 8);
      if (puVar10 == (undefined4 *)param_1_00[2]) {
        auVar4._4_4_ = uVar16;
        auVar4._0_4_ = uVar15;
        auVar4._8_8_ = uVar17;
        FUN_00381bb8(auVar4,CONCAT44(uVar19,fVar14),CONCAT44(uVar21,fVar20),CONCAT44(fVar23,fVar22),
                     CONCAT44(uVar25,fVar24),param_7,param_8,param_9,param_1_00,puVar11,puVar8,
                     ppvVar9,in_x4,in_x5,in_x6,in_x7);
        uVar15 = extraout_s0_02;
        uVar16 = extraout_var_02;
        uVar17 = extraout_var_06;
      }
      else {
        uVar15 = *puVar11;
        uVar16 = 0;
        uVar17 = 0;
        *puVar10 = uVar15;
        param_1_00[1] = (long)(puVar10 + 1);
      }
      if ((int)((ulong)((long)local_68 - (long)local_70) >> 2) * -0x55555555 <= lVar13) break;
      puVar10 = (undefined4 *)param_1_00[1];
      puVar11 = (undefined4 *)param_1_00[2];
      lVar12 = lVar12 + 0xc;
      lVar13 = lVar13 + 1;
    }
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a934  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df  size=12

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df(OVR::Rect<float> const&) */

undefined4 OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df(undefined4 *param_1)

{
  return *param_1;
}


// ==== 0042a814  OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel  size=92

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel(gssdk::GuardianSurfaceType) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel(int param_1)

{
  long lVar1;
  long *plVar2;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  plVar2 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
           ::find<gssdk::GuardianSurfaceType>
                     ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                       *)PTR_kSurfaceTypeToXrSemanticLabelMap_005232f0,&local_2c);
  if (plVar2 != (long *)0x0) {
    plVar2 = (long *)(ulong)*(uint *)((long)plVar2 + 0x14);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2);
}


// ==== 0042b76c  OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer  size=80

/* OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this,int param_1)

{
  SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorContainer *pSVar1;
  int iVar2;
  
  SpatialAnchorContainer::SpatialAnchorContainer((SpatialAnchorContainer *)this,param_1);
  iVar2 = 0x2f;
  if (0 < param_1) {
    iVar2 = param_1;
  }
  pSVar1 = (SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorContainer *)
           (PTR_vtable_00523318 + 0x10);
  this->vftablePtr =
       (SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorSurfaceContainerInterface *)
       (PTR_vtable_00523318 + 0x148);
  this->vftablePtr = pSVar1;
  (this->data).offset_0x30 = (long)iVar2;
  return;
}


// ==== 0042b7bc  OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface  size=1148

/* OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface(long, XrSpace_T*, XrSpace_T*,
   XrSession_T*, OVR::Guardian::SurfaceData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface
          (SpatialAnchorSurfaceContainer *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],ulong param_4_00,undefined1 param_5_00 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],
          undefined1 param_9 [16],SpatialAnchorSurfaceContainer *param_10,undefined8 *param_11,
          undefined8 *param_12,undefined8 param_13,undefined8 param_14,
          SpatialAnchorSceneApiHelpers *param_15,ulong param_16,ulong param_17)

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
  undefined1 (*pauVar23) [16];
  uint uVar24;
  long lVar25;
  undefined8 uVar26;
  ulong uVar27;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar28;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  char *pcVar29;
  undefined8 *puVar30;
  char *pcVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined8 *in_x8;
  __shared_weak_count *this_00;
  ulong uVar34;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar35;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 uVar36;
  undefined4 extraout_s0_07;
  undefined4 uVar37;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 uVar38;
  undefined4 extraout_var_07;
  undefined8 in_register_00005008;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 uVar39;
  undefined8 extraout_var_16;
  undefined4 in_s1;
  float fVar40;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  ulong in_d2;
  undefined8 uVar41;
  undefined8 in_d3;
  undefined8 uVar42;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_register_000050c8;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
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
  undefined8 in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 *puVar53;
  undefined8 in_stack_fffffffffffffeb0;
  __shared_weak_count *p_Var54;
  __shared_weak_count *p_Var55;
  undefined8 *in_stack_fffffffffffffeb8;
  uint in_stack_fffffffffffffec0;
  undefined4 uStack_13c;
  long ****pppplVar56;
  undefined1 (*in_stack_fffffffffffffed0) [16];
  undefined1 (*pauVar57) [16];
  undefined8 in_stack_fffffffffffffed8;
  undefined8 uVar58;
  undefined8 in_stack_fffffffffffffee0;
  undefined8 uVar59;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 uVar60;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 uVar61;
  undefined8 uVar62;
  float afStack_f0 [16];
  undefined1 (*local_b0) [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar34 = (*(long *)(param_3_00._8_8_ + 0x10) - *(long *)(param_3_00._8_8_ + 8) >> 2) *
           -0x5555555555555555;
  lVar32 = param_3_00._8_8_;
  pppplVar56 = (long ****)param_3_00._0_8_;
  if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
    param_4_00 = (ulong)*(uint *)(param_3_00._8_8_ + 4);
    lVar32 = 10;
    auVar52._8_8_ = "{} Adding new surface with id: {} surface points: {}";
    auVar52._0_8_ = 5;
    auVar47._8_8_ = "addSurface";
    auVar47._0_8_ = 0x34;
    param_5_00._0_8_ = uVar34;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
              (PTR_channel_00523308,auVar52,auVar47,10,param_4_00,uVar34,in_stack_fffffffffffffea0,
               in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
               in_stack_fffffffffffffec0,(long ****)param_3_00._0_8_,in_stack_fffffffffffffed0,
               in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
               in_stack_fffffffffffffef0);
    in_s0 = extraout_s0;
    in_register_00005004 = extraout_var;
    in_register_00005008 = extraout_var_08;
  }
  if (uVar34 < 2) {
    if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
      auVar43._8_8_ = "{} Failed to add surface with invalid surfacePoints. size: {}";
      auVar43._0_8_ = 1;
      auVar48._8_8_ = "addSurface";
      auVar48._0_8_ = 0x3d;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
      ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
                (PTR_channel_00523308,auVar43,auVar48,10,uVar34,param_5_00._0_8_,
                 in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                 in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,pppplVar56,
                 in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                 in_stack_fffffffffffffee8,in_stack_fffffffffffffef0);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    goto LAB_0042bc04;
  }
  if (*(uint *)(param_3_00._8_8_ + 4) == 0) {
    puVar30 = (undefined8 *)&stack0xfffffffffffffec8;
    auVar3._4_4_ = in_register_00005004;
    auVar3._0_4_ = in_s0;
    pcVar31 = (char *)param_3_00._8_8_;
    auVar3._8_8_ = in_register_00005008;
    auVar9._4_4_ = in_register_00005024;
    auVar9._0_4_ = in_s1;
    auVar9._8_8_ = in_register_00005028;
    auVar13._8_8_ = in_register_00005068;
    auVar13._0_8_ = in_d3;
    auVar15._8_8_ = in_register_00005088;
    auVar15._0_8_ = in_d4;
    auVar17._8_8_ = in_register_000050a8;
    auVar17._0_8_ = in_d5;
    auVar19._8_8_ = in_register_000050c8;
    auVar19._0_8_ = in_d6;
    auVar21._8_8_ = in_register_000050e8;
    auVar21._0_8_ = in_d7;
    placeSurfaceAnchor((long *)&local_b0,auVar3,auVar9,in_d2,auVar13,auVar15,auVar17,auVar19,auVar21
                       ,(long)this,param_1_00,param_2_00._0_8_,puVar30,
                       (SpatialAnchorSceneApiHelpers *)param_3_00._8_8_,lVar32,param_4_00,
                       param_5_00._0_8_);
    pcVar29 = (char *)param_2_00._0_8_;
    uVar37 = extraout_s0_01;
    uVar36 = extraout_var_01;
    uVar26 = extraout_var_10;
  }
  else {
    pcVar31 = &stack0xfffffffffffffec8;
    auVar4._4_4_ = in_register_00005004;
    auVar4._0_4_ = in_s0;
    pcVar29 = (char *)param_1_00;
    lVar32 = param_3_00._8_8_;
    auVar4._8_8_ = in_register_00005008;
    auVar10._4_4_ = in_register_00005024;
    auVar10._0_4_ = in_s1;
    auVar10._8_8_ = in_register_00005028;
    auVar14._8_8_ = in_register_00005068;
    auVar14._0_8_ = in_d3;
    auVar16._8_8_ = in_register_00005088;
    auVar16._0_8_ = in_d4;
    auVar18._8_8_ = in_register_000050a8;
    auVar18._0_8_ = in_d5;
    auVar20._8_8_ = in_register_000050c8;
    auVar20._0_8_ = in_d6;
    auVar22._8_8_ = in_register_000050e8;
    auVar22._0_8_ = in_d7;
    updateSurfaceAnchor((long *)&local_b0,auVar4,auVar10,in_d2,auVar14,auVar16,auVar18,auVar20,
                        auVar22,(long)this,(ulong)*(uint *)(param_3_00._8_8_ + 4),param_1_00,
                        param_2_00._0_8_,pcVar31,(SpatialAnchorSceneApiHelpers *)param_3_00._8_8_,
                        param_4_00,param_5_00._0_8_);
    puVar30 = (undefined8 *)param_2_00._0_8_;
    uVar37 = extraout_s0_00;
    uVar36 = extraout_var_00;
    uVar26 = extraout_var_09;
  }
  pauVar23 = local_b0;
  this_00 = (__shared_weak_count *)CONCAT44(uStack_a4,uStack_a8);
  if (local_b0 == (undefined1 (*) [16])0x0) {
    if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042bb24 to 0042bb4b has its CatchHandler @ 0042bc44 */
      pcVar29 = "{} Failed to place new anchor ";
      pcVar31 = "addSurface";
      lVar32 = 10;
      auVar45._8_8_ = "{} Failed to place new anchor ";
      auVar45._0_8_ = 1;
      auVar50._8_8_ = "addSurface";
      auVar50._0_8_ = 0x1e;
      puVar30 = (undefined8 *)0x1e;
      FUN_00333f78(PTR_channel_00523308,auVar45,auVar50,10,param_4_00,param_5_00._0_8_,
                   in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                   in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,pppplVar56,
                   in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                   in_stack_fffffffffffffee8,in_stack_fffffffffffffef0);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
                    /* try { // try from 0042b904 to 0042b913 has its CatchHandler @ 0042bc88 */
    auVar5._4_4_ = uVar36;
    auVar5._0_4_ = uVar37;
    auVar5._8_8_ = uVar26;
    FUN_00428cec((long *)&stack0xfffffffffffffeb8,auVar5,CONCAT44(in_register_00005024,in_s1),in_d2,
                 in_d3,in_d4,in_d5,in_d6,in_d7,&local_b0,(undefined8 *)param_3_00._8_8_,pcVar29,
                 puVar30,pcVar31,lVar32,param_4_00,param_5_00._0_8_);
                    /* try { // try from 0042b91c to 0042b923 has its CatchHandler @ 0042bc84 */
    auVar52 = (**(code **)(*(long *)*pauVar23 + 0x18))(pauVar23);
    *(undefined1 (*) [16])(in_stack_fffffffffffffeb8 + 8) = auVar52;
                    /* try { // try from 0042b934 to 0042b997 has its CatchHandler @ 0042bc90 */
    lVar25 = (**(code **)(*(long *)*pauVar23 + 0x18))(pauVar23);
    if ((lVar25 == DAT_005429e0) &&
       (uVar37 = extraout_s0_02, uVar36 = extraout_var_02, uVar26 = extraout_var_11,
       extraout_x1 == DAT_005429e8)) {
LAB_0042b988:
      auVar7._4_4_ = uVar36;
      auVar7._0_4_ = uVar37;
      auVar7._8_8_ = uVar26;
      FUN_002db334(auVar7,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   in_stack_fffffffffffffeb8 + 4,uVar34,pcVar29,puVar30,pcVar31,lVar32,param_4_00,
                   param_5_00._0_8_);
      puVar53 = in_stack_fffffffffffffeb8;
      FUN_002cec8c((float *)&local_b0,(float *)(in_stack_fffffffffffffeb8 + 10));
      uStack_a4 = *(undefined4 *)(in_stack_fffffffffffffeb8 + 0xc);
      local_94 = *(undefined4 *)((long)in_stack_fffffffffffffeb8 + 100);
      uStack_84 = *(undefined4 *)(in_stack_fffffffffffffeb8 + 0xd);
      uVar26 = CONCAT44(uStack_a4,uStack_a8);
      fVar40 = SUB84(local_b0,0);
      uVar37 = (undefined4)((ulong)local_b0 >> 0x20);
      uVar60 = CONCAT44(local_94,uStack_98);
      uVar62 = CONCAT44(uStack_84,uStack_88);
                    /* try { // try from 0042b9d0 to 0042b9db has its CatchHandler @ 0042bc80 */
      uVar58 = uVar26;
      uVar59 = uStack_a0;
      uVar61 = local_90;
      FUN_003493f4((undefined8 *)afStack_f0,(float *)&stack0xfffffffffffffed0);
      uVar41 = uStack_a0;
      uVar42 = local_90;
      pauVar57 = local_b0;
      if (0 < (int)uVar34) {
        lVar25 = 0;
        do {
                    /* try { // try from 0042ba04 to 0042ba0b has its CatchHandler @ 0042bc94 */
          fVar35 = FUN_002e4894(afStack_f0,(float *)(puVar53[1] + lVar25));
          pfVar1 = (float *)(puVar53[4] + lVar25);
          lVar25 = lVar25 + 0xc;
          *pfVar1 = fVar35;
          pfVar1[1] = fVar40;
          pfVar1[2] = (float)uVar41;
        } while (((uVar34 & 0xffffffff) * 2 + (uVar34 & 0xffffffff)) * 4 - lVar25 != 0);
      }
      p_Var54 = (__shared_weak_count *)CONCAT44(uStack_13c,in_stack_fffffffffffffec0);
      puVar33 = puVar53;
      if (p_Var54 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var54 + 1));
      }
                    /* try { // try from 0042ba4c to 0042ba57 has its CatchHandler @ 0042bc48 */
      (**(code **)(*(long *)*pauVar23 + 0x58))(pauVar23,&stack0xfffffffffffffea8);
      uVar28 = extraout_x1_00;
      uVar36 = extraout_s0_04;
      uVar38 = extraout_var_04;
      uVar39 = extraout_var_13;
      p_Var55 = p_Var54;
      if ((p_Var54 != (__shared_weak_count *)0x0) &&
         (lVar25 = FUN_005061a0(-1,(long *)(p_Var54 + 1)), uVar28 = extraout_x1_01,
         uVar36 = extraout_s0_05, uVar38 = extraout_var_05, uVar39 = extraout_var_14, lVar25 == 0))
      {
        (*p_Var54->vftablePtr->__cxa_pure_virtual)
                  (p_Var54,extraout_x1_01,pcVar29,puVar30,pcVar31,lVar32,param_4_00,param_5_00._0_8_
                  );
        std::__ndk1::__shared_weak_count::__release_weak(p_Var54);
        uVar28 = extraout_x1_02;
        uVar36 = extraout_s0_06;
        uVar38 = extraout_var_06;
        uVar39 = extraout_var_15;
      }
      uVar24 = *(uint *)(param_3_00._8_8_ + 4);
      if (uVar24 == 0) {
        auVar8._4_4_ = uVar38;
        auVar8._0_4_ = uVar36;
        auVar8._8_8_ = uVar39;
        auVar12._4_4_ = uVar37;
        auVar12._0_4_ = fVar40;
        auVar12._8_8_ = uVar26;
                    /* try { // try from 0042ba90 to 0042ba97 has its CatchHandler @ 0042bc3c */
        uVar24 = genNewSurfaceId(auVar8,auVar12,uVar41,uVar42,in_d4,in_d5,in_d6,in_d7,
                                 (SpatialAnchorSurfaceContainer *)this,uVar28,pcVar29,puVar30,
                                 pcVar31,lVar32,param_4_00,param_5_00._0_8_);
      }
      *(uint *)((long)puVar33 + 4) = uVar24;
      if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
        param_5_00._4_4_ = 0;
        param_5_00._0_4_ = *(uint *)((long)puVar33 + 4);
                    /* try { // try from 0042bad8 to 0042bb03 has its CatchHandler @ 0042bc40 */
        pcVar29 = "{} Finished adding new surface {} with id: {} surface points: {}";
        pcVar31 = "addSurface";
        lVar32 = 10;
        auVar44._8_8_ = "{} Finished adding new surface {} with id: {} surface points: {}";
        auVar44._0_8_ = 5;
        auVar49._8_8_ = "addSurface";
        auVar49._0_8_ = 0x40;
        puVar30 = (undefined8 *)0x40;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
                  (PTR_channel_00523308,auVar44,auVar49,10,puVar33,param_5_00._0_8_,
                   ((long)(puVar33[2] - puVar33[1]) >> 2) * -0x5555555555555555,puVar53,p_Var55,
                   puVar33,in_stack_fffffffffffffec0,pppplVar56,pauVar57,uVar58,uVar59,uVar60,uVar61
                   ,uVar62);
        param_4_00 = (ulong)puVar33;
      }
      *in_x8 = pauVar23;
      in_x8[1] = this_00;
      this_00 = (__shared_weak_count *)0x0;
    }
    else {
      uVar26 = (**(code **)(*(long *)*pauVar23 + 0x20))(pauVar23);
      puVar30 = in_stack_fffffffffffffeb8 + 10;
      uVar27 = getTransformBaseSpaceFromTargetSpace(param_2_00._8_8_,uVar26,param_1_00,puVar30);
      pcVar29 = (char *)param_1_00;
      uVar37 = extraout_s0_03;
      uVar36 = extraout_var_03;
      uVar26 = extraout_var_12;
      if ((uVar27 & 1) != 0) goto LAB_0042b988;
      if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042bb68 to 0042bb8f has its CatchHandler @ 0042bc38 */
        pcVar31 = "addSurface";
        lVar32 = 10;
        auVar46._8_8_ = "{} Failed to locate new anchor after placement. ";
        auVar46._0_8_ = 1;
        auVar51._8_8_ = "addSurface";
        auVar51._0_8_ = 0x30;
        puVar30 = (undefined8 *)0x30;
        FUN_00333f78(PTR_channel_00523308,auVar46,auVar51,10,param_4_00,param_5_00._0_8_,
                     in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                     in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,pppplVar56,
                     in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                     in_stack_fffffffffffffee8,in_stack_fffffffffffffef0);
        uVar37 = extraout_s0_07;
        uVar36 = extraout_var_07;
        uVar26 = extraout_var_16;
      }
      pcVar29 = (char *)(in_stack_fffffffffffffeb8 + 8);
      auVar6._4_4_ = uVar36;
      auVar6._0_4_ = uVar37;
      auVar6._8_8_ = uVar26;
      auVar11._4_4_ = in_register_00005024;
      auVar11._0_4_ = in_s1;
      auVar11._8_8_ = in_register_00005028;
                    /* try { // try from 0042bb98 to 0042bba3 has its CatchHandler @ 0042bc90 */
      SpatialAnchorContainer::removeAnchorUuid
                (auVar6,auVar11,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorContainer *)this,
                 param_3_00._0_8_,(undefined8 *)pcVar29);
      *in_x8 = 0;
      in_x8[1] = 0;
    }
    p_Var54 = (__shared_weak_count *)CONCAT44(uStack_13c,in_stack_fffffffffffffec0);
    if ((p_Var54 != (__shared_weak_count *)0x0) &&
       (lVar25 = FUN_005061a0(-1,(long *)(p_Var54 + 1)), lVar25 == 0)) {
      (*p_Var54->vftablePtr->__cxa_pure_virtual)
                (p_Var54,extraout_x1_03,pcVar29,puVar30,pcVar31,lVar32,param_4_00,param_5_00._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var54);
    }
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar25 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_04,pcVar29,puVar30,pcVar31,lVar32,param_4_00,param_5_00._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
LAB_0042bc04:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042cbb8  OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface(long, XrSpace_T*,
   XrSpace_T*, XrSession_T*, OVR::Guardian::SurfaceData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface
          (SpatialAnchorSurfaceContainer *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],ulong param_4_00,undefined1 param_5_00 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],
          undefined1 param_9 [16],SpatialAnchorSurfaceContainer *this,undefined8 *param_11,
          undefined8 *param_12,undefined8 param_13,undefined8 param_14,
          SpatialAnchorSceneApiHelpers *param_15,ulong param_16,ulong param_17)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined1 in_stack_00000008 [16];
  undefined1 in_stack_00000018 [16];
  undefined1 in_stack_00000028 [16];
  undefined1 in_stack_00000038 [16];
  SpatialAnchorSurfaceContainer *in_stack_00000048;
  undefined8 *in_stack_00000050;
  undefined8 *in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  SpatialAnchorSceneApiHelpers *in_stack_00000070;
  ulong in_stack_00000078;
  ulong in_stack_00000080;
  
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
  uVar1 = param_17;
  auVar3._8_8_ = param_13;
  auVar3._0_8_ = param_12;
  addSurface((SpatialAnchorSurfaceContainer *)(this + -200),param_11,auVar3,auVar2,param_16,
             CONCAT88(in_stack_00000000,uVar1),in_stack_00000008,in_stack_00000018,in_stack_00000028
             ,in_stack_00000038,in_stack_00000048,in_stack_00000050,in_stack_00000058,
             in_stack_00000060,in_stack_00000068,in_stack_00000070,in_stack_00000078,
             in_stack_00000080);
  return;
}


// ==== 0042e5e8  OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode(SpatialAnchorSurfaceContainer *this)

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


// ==== 0042e81c  OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::cancelAllEditMode
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0042e530  OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors(SpatialAnchorSurfaceContainer *this)

{
  long *plVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 *puVar2;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  for (puVar2 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar2 != &this->data; puVar2 = *(undefined1 **)(puVar2 + 8)) {
    SpatialAnchor::destroyAnchor
              (in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(SpatialAnchor **)(puVar2 + 0x10),
               in_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    in_x1 = extraout_x1;
    in_q0 = extraout_q0;
  }
  plVar1 = &(this->data).offset_0x18;
  for (puVar2 = (undefined1 *)(this->data).offset_0x20; (long *)puVar2 != plVar1;
      puVar2 = *(undefined1 **)(puVar2 + 8)) {
    SpatialAnchor::destroyAnchor
              (in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(SpatialAnchor **)(puVar2 + 0x10),
               in_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    in_x1 = extraout_x1_00;
    in_q0 = extraout_q0_00;
  }
  FUN_00333a20(&(this->data).offset_0x0);
  FUN_00333a20(plVar1);
  return;
}


// ==== 0042e708  OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  SpatialAnchorContainer::clearAnchors
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0042cebc  OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface  size=184

/* OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface(XrSession_T* const&, unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface
          (SpatialAnchorSurfaceContainer *this,undefined1 param_1_00 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,SpatialAnchorContainer *param_9,undefined8 *param_10
          ,uint param_11)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffa0;
  long *in_stack_ffffffffffffffa8;
  __shared_weak_count *in_stack_ffffffffffffffb0;
  long in_stack_ffffffffffffffb8;
  uint in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  auVar5._0_8_ = param_1_00._8_8_ & 0xffffffff;
  auVar5._8_8_ = param_1_00._8_8_;
  getAnchorBySurfaceId
            (this,auVar5,param_2,param_3,param_4,param_5,in_stack_ffffffffffffffa0,
             in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
             in_stack_ffffffffffffffc0);
  if (in_stack_ffffffffffffffa8 != (long *)0x0) {
    uVar4 = *(undefined8 *)param_1_00._0_8_;
                    /* try { // try from 0042cf04 to 0042cf1b has its CatchHandler @ 0042cf74 */
    auVar5 = (**(code **)(*in_stack_ffffffffffffffa8 + 0x18))();
    param_1_00._8_8_ = &stack0xffffffffffffffb8;
    SpatialAnchorContainer::removeAnchorUuid
              (auVar5,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorContainer *)this,uVar4
               ,(undefined8 *)param_1_00._8_8_);
  }
  if (in_stack_ffffffffffffffb0 != (__shared_weak_count *)0x0) {
    lVar2 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb0 + 1));
    if (lVar2 == 0) {
      (*in_stack_ffffffffffffffb0->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffb0,extraout_x1,param_1_00._8_8_,param_2._0_8_,param_2._8_8_,
                 param_3,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042d438  OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface(XrSession_T*
   const&, unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 *param_10,uint param_11)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  SpatialAnchorContainer *in_stack_00000018;
  undefined8 *in_stack_00000020;
  uint in_stack_00000028;
  
  auVar1._8_4_ = param_11;
  auVar1._0_8_ = param_10;
  auVar1._12_4_ = 0;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  clearSurface((SpatialAnchorSurfaceContainer *)(this + -200),auVar1,auVar2,in_x5,in_x6,in_x7,
               in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
               in_stack_00000020,in_stack_00000028);
  return;
}


// ==== 0042e538  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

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


// ==== 0042e718  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1)

{
  SpatialAnchorContainer::containsAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 0042e540  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorSurfaceContainer *this)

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


// ==== 0042e728  OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor() const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor
            ((SpatialAnchorContainer *)&this[-1].data);
  return;
}


// ==== 0042e53c  OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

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


// ==== 0042e720  OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor((SpatialAnchorContainer *)&this[-1].data,param_1)
  ;
  return;
}


// ==== 0042e544  OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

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


// ==== 0042e730  OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsTransientAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 0042e534  OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1)

{
  undefined8 in_x2;
  undefined8 in_x3;
  char *in_x4;
  undefined *in_x5;
  void *in_x6;
  ulong in_x7;
  undefined1 *puVar1;
  undefined1 extraout_q0 [16];
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 UNRECOVERED_JUMPTABLE [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  SpatialAnchorContainer *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  for (puVar1 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar1 != &this->data; puVar1 = *(undefined1 **)(puVar1 + 8)) {
    SpatialAnchor::eraseAnchor
              (in_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,*(SpatialAnchor **)(puVar1 + 0x10),
               param_1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    in_q0 = extraout_q0;
  }
  UNRECOVERED_JUMPTABLE._8_8_ = this->vftablePtr->clearAnchors;
  UNRECOVERED_JUMPTABLE._0_8_ = this;
  auVar2._8_8_ = in_x3;
  auVar2._0_8_ = in_x2;
                    /* WARNING: Could not recover jumptable at 0x004129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._8_8_)
            (UNRECOVERED_JUMPTABLE,auVar2,in_x4,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048);
  return;
}


// ==== 0042e710  OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors(XrSession_T*
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined *param_14,void *param_15,
          ulong param_16)

{
  SpatialAnchorContainer::eraseAnchors
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0042ca70  OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId  size=296

/* OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId() */

uint __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long in_stack_ffffffffffffec10;
  __shared_weak_count *in_stack_ffffffffffffec18;
  __shared_weak_count *p_Var12;
  undefined8 uVar13;
  long in_stack_ffffffffffffec28;
  ulong auStack_13c8 [625];
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  auVar10 = std::__ndk1::random_device::random_device
                      (param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                       (random_device *)&stack0xffffffffffffec28,param_10,param_11,param_12,param_13
                       ,param_14,param_15,param_16);
                    /* try { // try from 0042caa4 to 0042caab has its CatchHandler @ 0042cb9c */
  uVar2 = std::__ndk1::random_device::operator()
                    (auVar10,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                     (random_device *)&stack0xffffffffffffec28,extraout_x1,param_11,param_12,
                     param_13,param_14,param_15,param_16);
  uVar7 = (ulong)uVar2;
  lVar9 = 1;
  uVar8 = uVar7;
  do {
    uVar8 = (ulong)((int)lVar9 + ((uint)(uVar8 >> 0x1e) ^ (uint)uVar8) * 0x6c078965);
    auStack_13c8[lVar9 + -1] = uVar8;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x270);
  uVar13 = 0xffffffff00000000;
                    /* try { // try from 0042caec to 0042cafb has its CatchHandler @ 0042cb98 */
  piVar5 = (int *)&stack0xffffffffffffec20;
  uVar2 = FUN_00358978(&stack0xffffffffffffec20,(long)&stack0xffffffffffffec30,piVar5);
  while( true ) {
                    /* try { // try from 0042cb00 to 0042cb0f has its CatchHandler @ 0042cba4 */
    auVar10._4_4_ = 0;
    auVar10._0_4_ = uVar2;
    auVar10._8_8_ = piVar5;
    auVar11._8_8_ = param_13;
    auVar11._0_8_ = param_12;
    getAnchorBySurfaceId
              ((SpatialAnchorSurfaceContainer *)this,auVar10,auVar11,param_14,param_15,param_16,
               in_stack_ffffffffffffec10,in_stack_ffffffffffffec18,uVar13,in_stack_ffffffffffffec28,
               (uint)uVar7);
    lVar9 = in_stack_ffffffffffffec10;
    p_Var12 = in_stack_ffffffffffffec18;
    if ((in_stack_ffffffffffffec18 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffec18 + 1)), lVar4 == 0)) {
      (*in_stack_ffffffffffffec18->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffec18,extraout_x1_00,piVar5,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffec18);
    }
    in_stack_ffffffffffffec18 = p_Var12;
    if (in_stack_ffffffffffffec10 == 0) break;
                    /* try { // try from 0042cb44 to 0042cb57 has its CatchHandler @ 0042cba0 */
    piVar5 = (int *)&stack0xffffffffffffec20;
    uVar2 = FUN_00358978(&stack0xffffffffffffec20,(long)&stack0xffffffffffffec30,piVar5);
    in_stack_ffffffffffffec10 = lVar9;
  }
  iVar3 = std::__ndk1::random_device::~random_device((random_device *)&stack0xffffffffffffec28);
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0042d448  OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects  size=1896

/* OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int *piVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  size_t sVar15;
  char *pcVar16;
  char *pcVar17;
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
  long extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  long extraout_x1_17;
  long extraout_x1_18;
  long extraout_x1_19;
  long extraout_x1_20;
  SpatialAnchorSurfaceContainer *pSVar18;
  long lVar19;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  double extraout_d0_05;
  double dVar20;
  double extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar21;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar22;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  char *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pSVar18 = *(SpatialAnchorSurfaceContainer **)(this + 0x10);
  if (pSVar18 != this + 8) {
    lVar10 = param_10;
    do {
      piVar1 = *(int **)(*(long *)(pSVar18 + 0x10) + 0x40);
      this_00 = *(__shared_weak_count **)(*(long *)(pSVar18 + 0x10) + 0x48);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
        param_1._8_8_ = extraout_var;
        param_1._0_8_ = extraout_d0;
        lVar10 = extraout_x1;
      }
      if (piVar1 != (int *)0x0) {
        if (param_10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc(0,lVar10,param_11,param_12,param_13,param_14,param_15,param_16);
        }
        if (*(int *)(param_10 + 0x10) == 7) {
          plVar9 = (long *)FUN_002fb360(param_10);
                    /* try { // try from 0042d4e0 to 0042d5b3 has its CatchHandler @ 0042dbb8 */
          lVar10 = __strlen_chk(&DAT_00232a58,1);
          puVar11 = (undefined1 *)malloc(lVar10 + 1);
          *plVar9 = (long)puVar11;
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0;
            *(undefined1 *)(*plVar9 + lVar10) = 0;
          }
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 7;
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar10 = __strlen_chk("version",8);
          puVar13 = (undefined8 *)malloc(lVar10 + 1);
          *plVar12 = (long)puVar13;
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0x6e6f6973726576;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          param_1 = FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 3;
          plVar12[1] = 6;
          if ((int)plVar9[2] == 7) {
            plVar12 = (long *)FUN_002fb360((long)plVar9);
            lVar14 = __strlen_chk("ovrUuid",8);
            puVar13 = (undefined8 *)malloc(lVar14 + 1);
            auVar6._8_8_ = extraout_var_00;
            auVar6._0_8_ = extraout_d0_00;
            param_1._8_8_ = extraout_var_00;
            param_1._0_8_ = extraout_d0_00;
            bVar5 = false;
            *plVar12 = (long)puVar13;
            lVar10 = extraout_x1_01;
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0x6469755572766f;
              *(undefined1 *)(*plVar12 + lVar14) = 0;
              param_1 = auVar6;
            }
          }
          else {
            bVar5 = false;
            plVar12 = (long *)0x0;
            lVar10 = extraout_x1_00;
          }
        }
        else {
          plVar9 = (long *)0x0;
          plVar12 = (long *)0x0;
          bVar5 = true;
        }
                    /* try { // try from 0042d608 to 0042d60f has its CatchHandler @ 0042dbb4 */
        param_1 = FUN_002debcc(local_90,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(long)(piVar1 + 0x10),lVar10,param_11,param_12,param_13,
                               param_14,param_15,param_16);
        pcVar17 = (char *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          pcVar17 = local_80;
        }
        lVar10 = extraout_x1_02;
        if (plVar12 != (long *)0x0) {
          FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 6;
          sVar15 = strlen(pcVar17);
          pcVar16 = (char *)malloc((long)((int)sVar15 + 1));
          plVar12[1] = (long)pcVar16;
          strcpy(pcVar16,pcVar17);
          param_1._8_8_ = extraout_var_01;
          param_1._0_8_ = extraout_d0_01;
          lVar10 = extraout_x1_03;
        }
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
          param_1._8_8_ = extraout_var_02;
          param_1._0_8_ = extraout_d0_02;
          lVar10 = extraout_x1_04;
        }
        if ((bVar5) || ((int)plVar9[2] != 7)) {
LAB_0042d768:
          plVar12 = (long *)0x0;
        }
        else {
          plVar12 = (long *)FUN_002fb360((long)plVar9);
                    /* try { // try from 0042d688 to 0042d967 has its CatchHandler @ 0042dbb8 */
          lVar10 = __strlen_chk("surfaceAvailableToHome",0x17);
          pcVar17 = (char *)malloc(lVar10 + 1);
          *plVar12 = (long)pcVar17;
          uVar21 = s_surfaceAvailableToHome_00221466._0_8_;
          if (pcVar17 != (char *)0x0) {
            uVar4 = CONCAT17(s_surfaceAvailableToHome_00221466[0xf],
                             s_surfaceAvailableToHome_00221466._8_7_);
            *(ulong *)(pcVar17 + 0xf) =
                 CONCAT71(s_surfaceAvailableToHome_00221466._16_7_,
                          s_surfaceAvailableToHome_00221466[0xf]);
            *(undefined8 *)(pcVar17 + 8) = uVar4;
            *(undefined8 *)pcVar17 = uVar21;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          iVar8 = piVar1[0x1b];
          param_1 = FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 2;
          pcVar17 = "IsContextPriorityExtensionPresent: false";
          if ((char)iVar8 != '\0') {
            pcVar17 = "IsContextPriorityExtensionPresent: true";
          }
          plVar12[1] = (long)(pcVar17 + 0x23);
          lVar10 = extraout_x1_05;
          if ((int)plVar9[2] != 7) goto LAB_0042d768;
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar14 = __strlen_chk("packageName",0xc);
          pcVar17 = (char *)malloc(lVar14 + 1);
          auVar7._8_8_ = extraout_var_03;
          auVar7._0_8_ = extraout_d0_03;
          param_1._8_8_ = extraout_var_03;
          param_1._0_8_ = extraout_d0_03;
          *plVar12 = (long)pcVar17;
          uVar21 = s_packageName_002216a9._0_8_;
          lVar10 = extraout_x1_06;
          if (pcVar17 != (char *)0x0) {
            pcVar17[8] = 'a';
            pcVar17[9] = 'm';
            pcVar17[10] = 'e';
            pcVar17[0xb] = '\0';
            *(undefined8 *)pcVar17 = uVar21;
            *(undefined1 *)(*plVar12 + lVar14) = 0;
            param_1 = auVar7;
          }
        }
        if ((*(byte *)(piVar1 + 0x1c) & 1) == 0) {
          pcVar17 = (char *)((long)piVar1 + 0x71);
        }
        else {
          pcVar17 = *(char **)(piVar1 + 0x20);
        }
        if (plVar12 != (long *)0x0) {
          FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 6;
          sVar15 = strlen(pcVar17);
          pcVar16 = (char *)malloc((long)((int)sVar15 + 1));
          plVar12[1] = (long)pcVar16;
          strcpy(pcVar16,pcVar17);
          param_1._8_8_ = extraout_var_04;
          param_1._0_8_ = extraout_d0_04;
          lVar10 = extraout_x1_07;
        }
        if ((bVar5) || ((int)plVar9[2] != 7)) {
LAB_0042da38:
          plVar9 = (long *)0x0;
          bVar5 = true;
        }
        else {
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar10 = __strlen_chk("isInARoomEntity",0x10);
          pcVar17 = (char *)malloc(lVar10 + 1);
          *plVar12 = (long)pcVar17;
          uVar21 = s_isInARoomEntity_00211b59._0_8_;
          if (pcVar17 != (char *)0x0) {
            *(undefined8 *)(pcVar17 + 8) = s_isInARoomEntity_00211b59._8_8_;
            *(undefined8 *)pcVar17 = uVar21;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          iVar8 = piVar1[0x22];
          param_1 = FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 2;
          pcVar17 = "IsContextPriorityExtensionPresent: false";
          if ((char)iVar8 != '\0') {
            pcVar17 = "IsContextPriorityExtensionPresent: true";
          }
          plVar12[1] = (long)(pcVar17 + 0x23);
          lVar10 = extraout_x1_08;
          if ((int)plVar9[2] != 7) goto LAB_0042da38;
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar10 = __strlen_chk("surfaceType",0xc);
          pcVar17 = (char *)malloc(lVar10 + 1);
          *plVar12 = (long)pcVar17;
          uVar21 = s_surfaceType_002211d1._0_8_;
          if (pcVar17 != (char *)0x0) {
            pcVar17[8] = 'y';
            pcVar17[9] = 'p';
            pcVar17[10] = 'e';
            pcVar17[0xb] = '\0';
            *(undefined8 *)pcVar17 = uVar21;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          iVar8 = *piVar1;
          param_1 = FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 3;
          plVar12[1] = (long)iVar8;
          lVar10 = extraout_x1_09;
          if ((int)plVar9[2] != 7) goto LAB_0042da38;
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar10 = __strlen_chk("surfaceId",10);
          pcVar17 = (char *)malloc(lVar10 + 1);
          *plVar12 = (long)pcVar17;
          uVar21 = s_surfaceId_0022458b._0_8_;
          if (pcVar17 != (char *)0x0) {
            pcVar17[8] = 'd';
            pcVar17[9] = '\0';
            *(undefined8 *)pcVar17 = uVar21;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          uVar2 = piVar1[1];
          param_1 = FUN_002ff0c4(plVar12,0);
          *(undefined4 *)(plVar12 + 2) = 4;
          plVar12[1] = (ulong)uVar2;
          lVar10 = extraout_x1_10;
          if ((int)plVar9[2] != 7) goto LAB_0042da38;
          plVar12 = (long *)FUN_002fb360((long)plVar9);
          lVar10 = __strlen_chk("surfaceDepth",0xd);
          puVar13 = (undefined8 *)malloc(lVar10 + 1);
          *plVar12 = (long)puVar13;
          if (puVar13 != (undefined8 *)0x0) {
            uVar21 = CONCAT35(s_surfaceDepth_0021df3b._5_3_,s_surfaceDepth_0021df3b._0_5_);
            *(ulong *)((long)puVar13 + 5) =
                 CONCAT53(s_surfaceDepth_0021df3b._8_5_,s_surfaceDepth_0021df3b._5_3_);
            *puVar13 = uVar21;
            *(undefined1 *)(*plVar12 + lVar10) = 0;
          }
          fVar22 = (float)piVar1[0xe];
          FUN_002ff0c4(plVar12,0);
          param_1._8_8_ = 0;
          param_1._0_8_ = (double)fVar22;
          *(undefined4 *)(plVar12 + 2) = 5;
          plVar12[1] = (long)(double)fVar22;
          lVar10 = extraout_x1_11;
          if ((int)plVar9[2] != 7) goto LAB_0042da38;
          plVar9 = (long *)FUN_002fb360((long)plVar9);
                    /* try { // try from 0042d9d4 to 0042d9e3 has its CatchHandler @ 0042dbb0 */
          lVar10 = __strlen_chk("surfacePoints",0xe);
          puVar13 = (undefined8 *)malloc(lVar10 + 1);
          *plVar9 = (long)puVar13;
          if (puVar13 != (undefined8 *)0x0) {
            uVar21 = CONCAT26(s_surfacePoints_0021612f._6_2_,s_surfacePoints_0021612f._0_6_);
            *(ulong *)((long)puVar13 + 6) =
                 CONCAT62(s_surfacePoints_0021612f._8_6_,s_surfacePoints_0021612f._6_2_);
            *puVar13 = uVar21;
            *(undefined1 *)(*plVar9 + lVar10) = 0;
          }
          param_1 = FUN_002ff0c4(plVar9,0);
          bVar5 = false;
          *(undefined4 *)(plVar9 + 2) = 8;
          lVar10 = extraout_x1_12;
        }
        if (0 < (int)((ulong)(*(long *)(piVar1 + 10) - *(long *)(piVar1 + 8)) >> 2) * -0x55555555) {
          lVar19 = 0;
          lVar14 = 0;
          do {
            if ((!bVar5) && ((int)plVar9[2] == 8)) {
              puVar13 = (undefined8 *)FUN_002fb360((long)plVar9);
              lVar10 = extraout_x1_13;
              dVar20 = extraout_d0_05;
              uVar21 = extraout_var_05;
              if (puVar13 != (undefined8 *)0x0) {
                fVar22 = *(float *)(*(long *)(piVar1 + 8) + lVar19);
                FUN_002ff0c4(puVar13,0);
                dVar20 = (double)fVar22;
                uVar21 = 0;
                *(undefined4 *)(puVar13 + 2) = 5;
                puVar13[1] = dVar20;
                lVar10 = extraout_x1_14;
              }
              param_1._8_8_ = uVar21;
              param_1._0_8_ = dVar20;
              if ((int)plVar9[2] == 8) {
                puVar13 = (undefined8 *)FUN_002fb360((long)plVar9);
                lVar10 = extraout_x1_15;
                dVar20 = extraout_d0_06;
                uVar21 = extraout_var_06;
                if (puVar13 != (undefined8 *)0x0) {
                  fVar22 = *(float *)(*(long *)(piVar1 + 8) + lVar19 + 4);
                  FUN_002ff0c4(puVar13,0);
                  dVar20 = (double)fVar22;
                  uVar21 = 0;
                  *(undefined4 *)(puVar13 + 2) = 5;
                  puVar13[1] = dVar20;
                  lVar10 = extraout_x1_16;
                }
                param_1._8_8_ = uVar21;
                param_1._0_8_ = dVar20;
                if ((int)plVar9[2] == 8) {
                  puVar13 = (undefined8 *)FUN_002fb360((long)plVar9);
                  param_1._8_8_ = extraout_var_07;
                  param_1._0_8_ = extraout_d0_07;
                  lVar10 = extraout_x1_17;
                  if (puVar13 != (undefined8 *)0x0) {
                    fVar22 = *(float *)(*(long *)(piVar1 + 8) + lVar19 + 8);
                    FUN_002ff0c4(puVar13,0);
                    dVar20 = (double)fVar22;
                    param_1._8_8_ = 0;
                    param_1._0_8_ = dVar20;
                    *(undefined4 *)(puVar13 + 2) = 5;
                    puVar13[1] = dVar20;
                    lVar10 = extraout_x1_18;
                  }
                }
              }
            }
            lVar14 = lVar14 + 1;
            lVar19 = lVar19 + 0xc;
          } while (lVar14 < (int)((ulong)(*(long *)(piVar1 + 10) - *(long *)(piVar1 + 8)) >> 2) *
                            -0x55555555);
        }
      }
      if (this_00 != (__shared_weak_count *)0x0) {
        lVar14 = FUN_005061a0(-1,(long *)(this_00 + 1));
        param_1._8_8_ = extraout_var_08;
        param_1._0_8_ = extraout_d0_08;
        lVar10 = extraout_x1_19;
        if (lVar14 == 0) {
          (*this_00->vftablePtr->__cxa_pure_virtual)
                    (this_00,extraout_x1_19,param_11,param_12,param_13,param_14,param_15,param_16);
          param_1 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
          lVar10 = extraout_x1_20;
        }
      }
      pSVar18 = *(SpatialAnchorSurfaceContainer **)(pSVar18 + 8);
    } while (pSVar18 != this + 8);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042dbf0  OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  generateJsonObjects(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0042dc88  OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData  size=584

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData
          (SpatialAnchorSurfaceContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *in_x8;
  undefined8 *puVar6;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 *puVar7;
  undefined8 unaff_x24;
  undefined1 (*unaff_x25) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  undefined8 in_stack_ffffffffffffff90;
  long in_stack_ffffffffffffff98;
  __shared_weak_count *in_stack_ffffffffffffffa0;
  __shared_weak_count *p_Var10;
  undefined8 in_stack_ffffffffffffffc8;
  
  lVar2 = tpidr_el0;
  puVar6 = *(undefined8 **)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 0042dcc4 to 0042dccb has its CatchHandler @ 0042ded4 */
  auVar8 = std::__ndk1::
           vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
           ::reserve(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(this->data).offset_0x10,
                     param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  for (puVar7 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar7 != &this->data; puVar7 = *(undefined1 **)(puVar7 + 8)) {
    lVar5 = *(long *)(*(long *)(puVar7 + 0x10) + 0x40);
    p_Var10 = *(__shared_weak_count **)(*(long *)(puVar7 + 0x10) + 0x48);
    in_stack_ffffffffffffff98 = lVar5;
    if (p_Var10 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var10 + 1));
      auVar8 = extraout_q0;
    }
    if (lVar5 == 0) {
      auVar4._8_8_ = in_register_00005028;
      auVar4._0_8_ = in_d1;
                    /* try { // try from 0042de94 to 0042deaf has its CatchHandler @ 0042dee8 */
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar8,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,1,0x21867d,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_2._8_8_,param_3,param_4,
                 param_5);
    }
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
                    /* try { // try from 0042dd30 to 0042dd3b has its CatchHandler @ 0042dee0 */
      auVar8 = FUN_002d2570(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)in_x8,
                            (undefined8 *)&stack0xffffffffffffff98,param_1._8_8_,param_2._0_8_,
                            param_2._8_8_,param_3,param_4,param_5);
    }
    else {
      *plVar1 = lVar5;
      plVar1[1] = (long)p_Var10;
      if (p_Var10 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var10 + 1));
        auVar8 = extraout_q0_00;
      }
      *(long **)(in_x8 + 8) = plVar1 + 2;
    }
    in_stack_ffffffffffffffa0 = p_Var10;
    if ((p_Var10 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), auVar8 = extraout_q0_01, lVar5 == 0)) {
      (*p_Var10->vftablePtr->__cxa_pure_virtual)
                (p_Var10,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      auVar8 = std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
    }
  }
  for (puVar7 = (undefined1 *)(this->data).offset_0x20; (long *)puVar7 != &(this->data).offset_0x18;
      puVar7 = *(undefined1 **)(puVar7 + 8)) {
    lVar5 = *(long *)(*(long *)(puVar7 + 0x10) + 0x40);
    p_Var10 = *(__shared_weak_count **)(*(long *)(puVar7 + 0x10) + 0x48);
    in_stack_ffffffffffffff98 = lVar5;
    if (p_Var10 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var10 + 1));
      auVar8 = extraout_q0_02;
    }
    if (lVar5 == 0) {
      auVar3._8_8_ = in_register_00005028;
      auVar3._0_8_ = in_d1;
                    /* try { // try from 0042deb0 to 0042decb has its CatchHandler @ 0042dee4 */
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar8,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,1,0x21867d,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_2._8_8_,param_3,param_4,
                 param_5);
    }
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
                    /* try { // try from 0042ddd8 to 0042dde3 has its CatchHandler @ 0042dedc */
      auVar8 = FUN_002d2570(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)in_x8,
                            (undefined8 *)&stack0xffffffffffffff98,param_1._8_8_,param_2._0_8_,
                            param_2._8_8_,param_3,param_4,param_5);
    }
    else {
      *plVar1 = lVar5;
      plVar1[1] = (long)p_Var10;
      if (p_Var10 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var10 + 1));
        auVar8 = extraout_q0_03;
      }
      *(long **)(in_x8 + 8) = plVar1 + 2;
    }
    in_stack_ffffffffffffffa0 = p_Var10;
    if ((p_Var10 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), auVar8 = extraout_q0_04, lVar5 == 0)) {
      (*p_Var10->vftablePtr->__cxa_pure_virtual)
                (p_Var10,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      auVar8 = std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
    }
  }
  if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
    auVar8._8_8_ = "{}: returning {} surfaces";
    auVar8._0_8_ = 5;
    auVar9._8_8_ = "getAllSurfaceData";
    auVar9._0_8_ = 0x19;
                    /* try { // try from 0042de40 to 0042de67 has its CatchHandler @ 0042ded0 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
    ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
              (PTR_channel_00523308,auVar8,auVar9,0x11,*(long *)(in_x8 + 8) - *(long *)in_x8 >> 4,
               param_5,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0
               ,puVar6,(uint)unaff_x29,unaff_x30,unaff_x25,in_stack_ffffffffffffffc8,unaff_x24,
               unaff_x23,unaff_x22);
  }
  if (*(undefined8 **)(lVar2 + 0x28) == puVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e038  OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData
          (SpatialAnchorSurfaceContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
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
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = param_11;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  getAllSurfaceData((SpatialAnchorSurfaceContainer *)(this + -200),auVar1,auVar2,param_15,param_16,
                    param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018
                    ,in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                    in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 0042cfb0  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId  size=1044

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId
          (SpatialAnchorSurfaceContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,uint param_10)

{
  SpatialAnchorContainer_data *pSVar1;
  long *plVar2;
  uint *puVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar10;
  undefined8 uVar12;
  SpatialAnchor *pSVar13;
  undefined8 *in_x8;
  undefined8 unaff_x20;
  undefined8 *puVar14;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  SpatialAnchor *this_00;
  undefined8 unaff_x23;
  __shared_weak_count *p_Var15;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined1 *puVar16;
  undefined8 unaff_x27;
  undefined1 (*unaff_x28) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_stack_ffffffffffffff80 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined8 *in_stack_ffffffffffffff98;
  uint uVar23;
  char *pcVar9;
  char *pcVar11;
  
  puVar16 = (undefined1 *)(this->data).offset_0x8;
  pSVar1 = &this->data;
  puVar14 = (undefined8 *)(ulong)(uint)param_1._0_4_;
  if ((SpatialAnchorContainer_data *)puVar16 == pSVar1) {
LAB_0042d0f0:
    uVar23 = (uint)unaff_x29;
    if ((SpatialAnchorContainer_data *)puVar16 == pSVar1) goto LAB_0042d184;
    this_00 = *(SpatialAnchor **)(puVar16 + 0x10);
    lVar7 = *(long *)(puVar16 + 0x18);
    if (lVar7 != 0) {
      FUN_00506170(1,(long *)(lVar7 + 8));
    }
    if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042d124 to 0042d12b has its CatchHandler @ 0042d400 */
      auVar22 = SpatialAnchor::getUuid(this_00);
      puVar3 = (this_00->data).offset_0x38;
      p_Var15 = (__shared_weak_count *)(this_00->data).offset_0x40;
      if (p_Var15 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var15 + 1));
      }
                    /* try { // try from 0042d14c to 0042d17f has its CatchHandler @ 0042d3cc */
      pcVar9 = "{} found persistent amchor {} {} with surface {} for id {}";
      pcVar11 = "getAnchorBySurfaceId";
      uVar12 = 0x14;
      auVar17._8_8_ = "{} found persistent amchor {} {} with surface {} for id {}";
      auVar17._0_8_ = 5;
      auVar19._8_8_ = "getAnchorBySurfaceId";
      auVar19._0_8_ = 0x3a;
      uVar10 = 0x3a;
      pSVar13 = this_00;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
                (PTR_channel_00523308,auVar17,auVar19,0x14,this_00,param_5,auVar22._0_8_,
                 auVar22._8_8_,puVar3,puVar14,uVar23,unaff_x30,unaff_x28,unaff_x27,unaff_x26,
                 unaff_x25,unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
LAB_0042d328:
      if ((p_Var15 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Var15 + 1)), lVar8 == 0)) {
        (*p_Var15->vftablePtr->__cxa_pure_virtual)
                  (p_Var15,extraout_x1_05,pcVar9,uVar10,pcVar11,uVar12,pSVar13,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
      }
    }
LAB_0042d354:
    *in_x8 = this_00;
    in_x8[1] = lVar7;
  }
  else {
    do {
      lVar7 = *(long *)(puVar16 + 0x10);
      p_Var15 = *(__shared_weak_count **)(puVar16 + 0x18);
      if (p_Var15 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var15 + 1));
      }
      lVar8 = *(long *)(lVar7 + 0x40);
      p_Var4 = *(__shared_weak_count **)(lVar7 + 0x48);
      if (p_Var4 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var4 + 1));
      }
      if (lVar8 == 0) {
        bVar6 = false;
      }
      else {
        lVar8 = *(long *)(lVar7 + 0x40);
        p_Var5 = *(__shared_weak_count **)(lVar7 + 0x48);
        if (p_Var5 == (__shared_weak_count *)0x0) {
          bVar6 = *(int *)(lVar8 + 4) == param_1._0_4_;
        }
        else {
          FUN_00506170(1,(long *)(p_Var5 + 1));
          bVar6 = *(int *)(lVar8 + 4) == param_1._0_4_;
          lVar7 = FUN_005061a0(-1,(long *)(p_Var5 + 1));
          if (lVar7 == 0) {
            (*p_Var5->vftablePtr->__cxa_pure_virtual)
                      (p_Var5,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                       param_5);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
          }
        }
      }
      if ((p_Var4 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), lVar7 == 0)) {
        (*p_Var4->vftablePtr->__cxa_pure_virtual)
                  (p_Var4,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
      }
      if ((p_Var15 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(p_Var15 + 1)), lVar7 == 0)) {
        (*p_Var15->vftablePtr->__cxa_pure_virtual)
                  (p_Var15,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
      }
      if (bVar6) goto LAB_0042d0f0;
      puVar16 = *(undefined1 **)(puVar16 + 8);
    } while ((SpatialAnchorContainer_data *)puVar16 != pSVar1);
LAB_0042d184:
    uVar23 = (uint)unaff_x29;
    puVar16 = (undefined1 *)(this->data).offset_0x20;
    plVar2 = &(this->data).offset_0x18;
    if ((long *)puVar16 == plVar2) {
LAB_0042d298:
      if ((long *)puVar16 != plVar2) {
        this_00 = *(SpatialAnchor **)(puVar16 + 0x10);
        lVar7 = *(long *)(puVar16 + 0x18);
        if (lVar7 != 0) {
          FUN_00506170(1,(long *)(lVar7 + 8));
        }
        if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042d2cc to 0042d2d3 has its CatchHandler @ 0042d3c8 */
          auVar22 = SpatialAnchor::getUuid(this_00);
          puVar3 = (this_00->data).offset_0x38;
          p_Var15 = (__shared_weak_count *)(this_00->data).offset_0x40;
          if (p_Var15 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var15 + 1));
          }
                    /* try { // try from 0042d2f4 to 0042d327 has its CatchHandler @ 0042d3c4 */
          pcVar9 = "{} found persistent amchor {} {} with surface {} for id {}";
          pcVar11 = "getAnchorBySurfaceId";
          uVar12 = 0x14;
          auVar18._8_8_ = "{} found persistent amchor {} {} with surface {} for id {}";
          auVar18._0_8_ = 5;
          auVar20._8_8_ = "getAnchorBySurfaceId";
          auVar20._0_8_ = 0x3a;
          uVar10 = 0x3a;
          pSVar13 = this_00;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
                    (PTR_channel_00523308,auVar18,auVar20,0x14,this_00,param_5,auVar22._0_8_,
                     auVar22._8_8_,puVar3,puVar14,uVar23,unaff_x30,unaff_x28,unaff_x27,unaff_x26,
                     unaff_x25,unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
          goto LAB_0042d328;
        }
        goto LAB_0042d354;
      }
    }
    else {
      do {
        lVar7 = *(long *)(puVar16 + 0x10);
        p_Var15 = *(__shared_weak_count **)(puVar16 + 0x18);
        if (p_Var15 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var15 + 1));
        }
        lVar8 = *(long *)(lVar7 + 0x40);
        p_Var4 = *(__shared_weak_count **)(lVar7 + 0x48);
        if (p_Var4 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var4 + 1));
        }
        if (lVar8 == 0) {
          bVar6 = false;
        }
        else {
          lVar8 = *(long *)(lVar7 + 0x40);
          p_Var5 = *(__shared_weak_count **)(lVar7 + 0x48);
          if (p_Var5 == (__shared_weak_count *)0x0) {
            bVar6 = *(int *)(lVar8 + 4) == param_1._0_4_;
          }
          else {
            FUN_00506170(1,(long *)(p_Var5 + 1));
            bVar6 = *(int *)(lVar8 + 4) == param_1._0_4_;
            lVar7 = FUN_005061a0(-1,(long *)(p_Var5 + 1));
            if (lVar7 == 0) {
              (*p_Var5->vftablePtr->__cxa_pure_virtual)
                        (p_Var5,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                         param_4,param_5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
            }
          }
        }
        if ((p_Var4 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), lVar7 == 0)) {
          (*p_Var4->vftablePtr->__cxa_pure_virtual)
                    (p_Var4,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4
                     ,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
        if ((p_Var15 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var15 + 1)), lVar7 == 0)) {
          (*p_Var15->vftablePtr->__cxa_pure_virtual)
                    (p_Var15,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                     param_4,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        uVar23 = (uint)unaff_x29;
        if (bVar6) goto LAB_0042d298;
        puVar16 = *(undefined1 **)(puVar16 + 8);
      } while ((long *)puVar16 != plVar2);
    }
    if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
      auVar22._8_8_ = "{} Failed to get surface for id {}";
      auVar22._0_8_ = 5;
      auVar21._8_8_ = "getAnchorBySurfaceId";
      auVar21._0_8_ = 0x22;
      FUN_0031c09c(PTR_channel_00523308,auVar22,auVar21,0x14,puVar14,param_5,
                   in_stack_ffffffffffffff80._0_8_,in_stack_ffffffffffffff80._8_8_,
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,uVar23,unaff_x30,unaff_x28,
                   unaff_x27,unaff_x26,unaff_x25,unaff_x24);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  return;
}


// ==== 0042d440  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId(unsigned
   int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId
          (SpatialAnchorSurfaceContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,uint param_11)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  uint in_stack_00000020;
  
  auVar1._4_4_ = 0;
  auVar1._0_4_ = param_11;
  auVar1._8_8_ = in_x2;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  getAnchorBySurfaceId
            ((SpatialAnchorSurfaceContainer *)(this + -200),auVar1,auVar2,in_x5,in_x6,in_x7,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020);
  return;
}


// ==== 0042ceb0  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid  size=4

/* WARNING: Removing unreachable block (ram,0x00414304) */
/* WARNING: Removing unreachable block (ram,0x00414314) */
/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,long *param_1_00,long *param_2,Guardian *param_3)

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


// ==== 0042e7c4  OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid
          (SpatialAnchorSurfaceContainer *param_1_00,SpatialAnchorSurfaceContainer *this,
          long *param_3)

{
  long *in_x2;
  undefined8 in_x3;
  
  SpatialAnchorContainer::getAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_3,in_x2,in_x3);
  return;
}


// ==== 0042e5f4  OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString  size=120

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString
          (SpatialAnchorSurfaceContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  SpatialAnchorSurfaceContainer *local_70;
  undefined8 uStack_68;
  SpatialAnchorSurfaceContainer *local_60;
  undefined *puStack_58;
  SpatialAnchorSurfaceContainer *local_50;
  undefined8 uStack_48;
  SpatialAnchorSurfaceContainer *local_40;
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


// ==== 0042e830  OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString  size=120

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString
          (SpatialAnchorSurfaceContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  SpatialAnchorSurfaceContainer *local_70;
  undefined8 uStack_68;
  SpatialAnchorSurfaceContainer *local_60;
  undefined *puStack_58;
  SpatialAnchorSurfaceContainer *local_50;
  undefined8 uStack_48;
  SpatialAnchorSurfaceContainer *local_40;
  undefined *puStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + -0xa8;
  local_50 = this + -0xc0;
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


// ==== 0042e54c  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this,long param_1)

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


// ==== 0042e740  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor
          (SpatialAnchorSurfaceContainer *param_1,SpatialAnchorSurfaceContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentAnchor((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 0042e5c8  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor
          (SpatialAnchorSurfaceContainer *this,long param_1)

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


// ==== 0042e7dc  OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor()
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor
          (SpatialAnchorSurfaceContainer *param_1,SpatialAnchorSurfaceContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentTransientAnchor
            ((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 0042e550  OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors(SpatialAnchorSurfaceContainer *this)

{
  return *(int *)&(this->data).offset_0x28 + *(int *)&(this->data).offset_0x10;
}


// ==== 0042e748  OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors(SpatialAnchorSurfaceContainer *this)

{
  return (int)this[-1].data.offset_0x30 + (int)this[-1].data.offset_0x18;
}


// ==== 0042e5c0  OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&this->data);
  return;
}


// ==== 0042e7cc  OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *param_1_00,SpatialAnchorSurfaceContainer *this,
          Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getPersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 0042e040  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId  size=156

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId
          (SpatialAnchorSurfaceContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,uint param_11)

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
  long lVar3;
  uint unaff_w29;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_ffffffffffffffc0;
  long *in_stack_ffffffffffffffc8;
  __shared_weak_count *in_stack_ffffffffffffffd0;
  
  auVar4._4_4_ = 0;
  auVar4._0_4_ = param_11;
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  auVar4._8_8_ = in_x2;
  auVar5._8_8_ = in_x4;
  auVar5._0_8_ = in_x3;
  getAnchorBySurfaceId
            ((SpatialAnchorSurfaceContainer *)this,auVar4,auVar5,in_x5,in_x6,in_x7,
             in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0,lVar3,
             unaff_w29);
  if (in_stack_ffffffffffffffc8 == (long *)0x0) {
    param_1_00->vftablePtr = (SpatialAnchorSurfaceContainer_vftable_for_SpatialAnchorContainer *)0x0
    ;
    (param_1_00->data).offset_0x0 = 0;
  }
  else {
                    /* try { // try from 0042e078 to 0042e07f has its CatchHandler @ 0042e0dc */
    (**(code **)(*in_stack_ffffffffffffffc8 + 0x30))(param_1_00);
  }
  if ((in_stack_ffffffffffffffd0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffd0 + 1)), lVar2 == 0)) {
    (*in_stack_ffffffffffffffd0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffd0,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffd0);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e118  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId(unsigned
   int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId
          (SpatialAnchorSurfaceContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,uint param_11)

{
  getSurfaceDataFromId
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this + -200,
             param_11);
  return;
}


// ==== 0042e120  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType  size=756

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType(gssdk::GuardianSurfaceType)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType
          (SpatialAnchorSurfaceContainer *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,int param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *in_x8;
  undefined1 *puVar10;
  undefined1 in_q0 [16];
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
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  for (puVar10 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar10 != &this->data; puVar10 = *(undefined1 **)(puVar10 + 8)
      ) {
    lVar9 = *(long *)(puVar10 + 0x10);
    p_Var4 = *(__shared_weak_count **)(puVar10 + 0x18);
    if (p_Var4 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var4 + 1));
      in_q0 = extraout_q0;
    }
    piVar1 = *(int **)(lVar9 + 0x40);
    p_Var5 = *(__shared_weak_count **)(lVar9 + 0x48);
    if (p_Var5 == (__shared_weak_count *)0x0) {
      iVar6 = *piVar1;
    }
    else {
      FUN_00506170(1,(long *)(p_Var5 + 1));
      iVar6 = *piVar1;
      lVar8 = FUN_005061a0(-1,(long *)(p_Var5 + 1));
      in_q0 = extraout_q0_00;
      if (lVar8 == 0) {
        (*p_Var5->vftablePtr->__cxa_pure_virtual)
                  (p_Var5,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
    if (iVar6 == param_1._0_4_) {
      uVar2 = *(undefined8 *)(lVar9 + 0x40);
      local_70 = *(__shared_weak_count **)(lVar9 + 0x48);
      local_78 = uVar2;
      if (local_70 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_70 + 1));
        in_q0 = extraout_q0_01;
      }
      puVar3 = *(undefined8 **)(in_x8 + 8);
      if (puVar3 < *(undefined8 **)(in_x8 + 0x10)) {
        *puVar3 = uVar2;
        puVar3[1] = local_70;
        *(undefined8 **)(in_x8 + 8) = puVar3 + 2;
      }
      else {
                    /* try { // try from 0042e224 to 0042e22f has its CatchHandler @ 0042e418 */
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>
                  (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&local_78,param_1._8_8_,
                   param_2,param_3,param_4,param_5,param_6);
        p_Var5 = local_70;
        in_q0 = extraout_q0_02;
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(-1,(long *)(local_70 + 1)), in_q0 = extraout_q0_03, lVar9 == 0)) {
          (*p_Var5->vftablePtr->__cxa_pure_virtual)
                    (p_Var5,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
          in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
      }
    }
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), in_q0 = extraout_q0_04, lVar9 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_01,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  for (puVar10 = (undefined1 *)(this->data).offset_0x20;
      (long *)puVar10 != &(this->data).offset_0x18; puVar10 = *(undefined1 **)(puVar10 + 8)) {
    lVar9 = *(long *)(puVar10 + 0x10);
    p_Var4 = *(__shared_weak_count **)(puVar10 + 0x18);
    if (p_Var4 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var4 + 1));
      in_q0 = extraout_q0_05;
    }
    piVar1 = *(int **)(lVar9 + 0x40);
    p_Var5 = *(__shared_weak_count **)(lVar9 + 0x48);
    if (p_Var5 == (__shared_weak_count *)0x0) {
      iVar6 = *piVar1;
    }
    else {
      FUN_00506170(1,(long *)(p_Var5 + 1));
      iVar6 = *piVar1;
      lVar8 = FUN_005061a0(-1,(long *)(p_Var5 + 1));
      in_q0 = extraout_q0_06;
      if (lVar8 == 0) {
        (*p_Var5->vftablePtr->__cxa_pure_virtual)
                  (p_Var5,extraout_x1_02,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
    if (iVar6 == param_1._0_4_) {
      uVar2 = *(undefined8 *)(lVar9 + 0x40);
      local_70 = *(__shared_weak_count **)(lVar9 + 0x48);
      local_78 = uVar2;
      if (local_70 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_70 + 1));
        in_q0 = extraout_q0_07;
      }
      puVar3 = *(undefined8 **)(in_x8 + 8);
      if (puVar3 < *(undefined8 **)(in_x8 + 0x10)) {
        *puVar3 = uVar2;
        puVar3[1] = local_70;
        *(undefined8 **)(in_x8 + 8) = puVar3 + 2;
      }
      else {
                    /* try { // try from 0042e364 to 0042e36f has its CatchHandler @ 0042e414 */
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>
                  (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&local_78,param_1._8_8_,
                   param_2,param_3,param_4,param_5,param_6);
        p_Var5 = local_70;
        in_q0 = extraout_q0_08;
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(-1,(long *)(local_70 + 1)), in_q0 = extraout_q0_09, lVar9 == 0)) {
          (*p_Var5->vftablePtr->__cxa_pure_virtual)
                    (p_Var5,extraout_x1_03,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
          in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
      }
    }
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), in_q0 = extraout_q0_10, lVar9 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_04,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e488  OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType(gssdk::GuardianSurfaceType)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromType
          (SpatialAnchorSurfaceContainer *param_1,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,int param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  int in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  auVar1._4_4_ = 0;
  auVar1._0_4_ = param_11;
  auVar1._8_8_ = param_12;
  getSurfaceDataFromType
            ((SpatialAnchorSurfaceContainer *)(this + -200),auVar1,param_13,param_14,param_15,
             param_16,param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
             in_stack_00000038,in_stack_00000040,in_stack_00000048);
  return;
}


// ==== 0042e5c4  OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&(this->data).offset_0x18);
  return;
}


// ==== 0042e7d4  OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *param_1_00,SpatialAnchorSurfaceContainer *this,
          Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 0042e66c  OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings
          (SpatialAnchorSurfaceContainer *this,long *param_1)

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


// ==== 0042e8a8  OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorSurfaceContainer *this,long *param_10,ulong param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer::getVRLogStrings
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0042e5e0  OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent
          (SpatialAnchorSurfaceContainer *this,undefined8 param_2_00,int *param_2)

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


// ==== 0042e80c  OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,uint *param_11,
          char *param_12,undefined8 param_13,size_t param_14,void *param_15,ulong param_16)

{
  SpatialAnchorContainer::handleXrEvent
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0042e5d4  OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid
          (SpatialAnchorSurfaceContainer *this,long *param_2_00,long *param_2,long *param_3)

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


// ==== 0042e7f4  OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3)

{
  uint uVar1;
  
  uVar1 = SpatialAnchorContainer::locateSpaceForAnchorUuid
                    ((SpatialAnchorContainer *)&this[-1].data,param_1,param_2,param_3);
  return uVar1;
}


// ==== 0042e5d8  OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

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


// ==== 0042e7fc  OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorSurfaceContainer *this,undefined8 param_10,
          undefined1 (*param_11) [16],undefined8 param_12,char *param_13,size_t param_14,
          void *param_15,ulong param_16)

{
  SpatialAnchorContainer::persistAnchor
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0042e560  OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor  size=96

/* OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor
          (SpatialAnchorSurfaceContainer *this,long *param_1_00,undefined1 param_2 [16],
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


// ==== 0042e760  OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor  size=100

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor(long,
   OVR::Pose<float>, XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor
          (SpatialAnchorSurfaceContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16]
          ,undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorSurfaceContainer *this,long *param_11,
          undefined1 (*param_12) [16],undefined1 (*param_13) [16],char *param_14,size_t param_15,
          undefined **param_16,ulong param_17)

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


