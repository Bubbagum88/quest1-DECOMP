// mr-service-anchors part 2 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00432b68  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData  [symbol]
//   00433214  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::deleting_destructor  [symbol]
//   0041dd98  OVR::Guardian::OrientedBox2d::GetCornerPoints  [symbol]
//   00432534  OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent  [symbol]
//   00432588  OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData  [symbol]
//   004158b0  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  [symbol]
//   00433390  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  [symbol]
//   004333d0  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  [symbol]
//   00400bb8  OVR::Guardian::PlaneTracker::PlaneTracker  [symbol]
//   00400bd0  OVR::Guardian::PlaneTracker::create  [symbol]
//   00400cf0  OVR::Guardian::PlaneTracker::destroy  [symbol]
//   004018bc  OVR::Guardian::PlaneTracker::getFloorBoundary  [symbol]
//   0040178c  OVR::Guardian::PlaneTracker::getFloorPlane  [symbol]
//   0040179c  OVR::Guardian::PlaneTracker::getFloorPose  [symbol]
//   00401794  OVR::Guardian::PlaneTracker::getIsFloorPlaneFound  [symbol]
//   00400df4  OVR::Guardian::PlaneTracker::handleXrEvent  [symbol]
//   00401550  OVR::Guardian::PlaneTracker::querySpaces  [symbol]
//   0040107c  OVR::Guardian::PlaneTracker::retrieveQueryResults  [symbol]
//   00401bb4  OVR::Guardian::PlaneTracker::~PlaneTracker  [symbol]
//   00401bb0  OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface  [symbol]
//   004326ac  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent  [symbol]
//   004326f8  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData  [symbol]
//   00433418  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  [symbol]
//   00433458  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  [symbol]
//   0040540c  OVR::Guardian::RoomEntityContainer::cancelAllEditMode  [symbol]
//   0040543c  OVR::Guardian::RoomEntityContainer::cancelAllEditMode  [symbol]
//   00405784  OVR::Guardian::RoomEntityContainer::clearAnchors  [symbol]
//   004058f0  OVR::Guardian::RoomEntityContainer::clearAnchors  [symbol]
//   0040578c  OVR::Guardian::RoomEntityContainer::containsAnchor  [symbol]
//   00405900  OVR::Guardian::RoomEntityContainer::containsAnchor  [symbol]
//   00405794  OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   00405910  OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor  [symbol]
//   00405790  OVR::Guardian::RoomEntityContainer::containsPersistentAnchor  [symbol]
//   00405908  OVR::Guardian::RoomEntityContainer::containsPersistentAnchor  [symbol]
//   00405798  OVR::Guardian::RoomEntityContainer::containsTransientAnchor  [symbol]
//   00405918  OVR::Guardian::RoomEntityContainer::containsTransientAnchor  [symbol]
//   00405788  OVR::Guardian::RoomEntityContainer::eraseAnchors  [symbol]
//   004058f8  OVR::Guardian::RoomEntityContainer::eraseAnchors  [symbol]
//   00404a68  OVR::Guardian::RoomEntityContainer::getAnchorByUuid  [symbol]
//   00405948  OVR::Guardian::RoomEntityContainer::getAnchorByUuid  [symbol]
//   004057dc  OVR::Guardian::RoomEntityContainer::getDebugDumpString  [symbol]
//   004057a0  OVR::Guardian::RoomEntityContainer::getMostRecentAnchor  [symbol]
//   00405928  OVR::Guardian::RoomEntityContainer::getMostRecentAnchor  [symbol]
//   004057bc  OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor  [symbol]
//   00405960  OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor  [symbol]
//   004057a4  OVR::Guardian::RoomEntityContainer::getNumAnchors  [symbol]
//   00405930  OVR::Guardian::RoomEntityContainer::getNumAnchors  [symbol]
//   004057b4  OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid  [symbol]
//   00405950  OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid  [symbol]
//   004057b8  OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid  [symbol]
//   00405958  OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid  [symbol]
//   00405854  OVR::Guardian::RoomEntityContainer::getVRLogStrings  [symbol]
//   004057d0  OVR::Guardian::RoomEntityContainer::handleXrEvent  [symbol]
//   0040538c  OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid  [symbol]
//   004053cc  OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid  [symbol]
//   004057c8  OVR::Guardian::RoomEntityContainer::persistAnchor  [symbol]
//   00405978  OVR::Guardian::RoomEntityContainer::persistAnchor  [symbol]
//   004052f4  OVR::Guardian::RoomEntityContainer::placeNewAnchor  [symbol]
//   00405340  OVR::Guardian::RoomEntityContainer::placeNewAnchor  [symbol]
//   004057cc  OVR::Guardian::RoomEntityContainer::rebaseAnchors  [symbol]
//   00405980  OVR::Guardian::RoomEntityContainer::rebaseAnchors  [symbol]
//   004027ec  OVR::Guardian::RoomEntityContainer::removeAnchorUuid  [symbol]
//   00405940  OVR::Guardian::RoomEntityContainer::removeAnchorUuid  [symbol]
//   004057c4  OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid  [symbol]
//   00405970  OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid  [symbol]
//   004057c0  OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid  [symbol]
//   00405968  OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid  [symbol]
//   004057d4  OVR::Guardian::RoomEntityContainer::setAutomationTestOverride  [symbol]
//   00405440  OVR::Guardian::RoomEntityContainer::setLocateableForAnchors  [symbol]
//   00405444  OVR::Guardian::RoomEntityContainer::setLocateableForAnchors  [symbol]
//   0040579c  OVR::Guardian::RoomEntityContainer::setMostRecentAnchor  [symbol]
//   00405920  OVR::Guardian::RoomEntityContainer::setMostRecentAnchor  [symbol]
//   00405858  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  [symbol]
//   004058a0  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  [symbol]
//   0040eba4  OVR::Guardian::SpatialAnchor::SpatialAnchor  [symbol]
//   0040ee24  OVR::Guardian::SpatialAnchor::SpatialAnchor  [symbol]
//   0040f070  OVR::Guardian::SpatialAnchor::SpatialAnchor  [symbol]
//   0040f2b4  OVR::Guardian::SpatialAnchor::SpatialAnchor  [symbol]
//   0041165c  OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode  [symbol]
//   004104e8  OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose  [symbol]
//   00411700  OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode  [symbol]
//   0040f4e0  OVR::Guardian::SpatialAnchor::destroyAnchor  [symbol]

// ==== 00432b68  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData  size=220

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData
          (IsActiveGuardianTrackedChangedDumpsysEvent *this,undefined1 param_1 [16],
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
                    /* try { // try from 00432bc4 to 00432bd7 has its CatchHandler @ 00432c48 */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (ZEXT816(0),auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x22403a,"",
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
  local_68[0] = 2;
  local_60 = (ulong)(this->data).offset_0x21;
                    /* try { // try from 00432bf8 to 00432c0b has its CatchHandler @ 00432c44 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar3,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x224022,"",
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


// ==== 00433214  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::deleting_destructor  size=36

/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::~IsRelocalizingChangedDumpsysEvent() */

void __thiscall
OVR::Guardian::IsRelocalizingChangedDumpsysEvent::deleting_destructor
          (IsRelocalizingChangedDumpsysEvent *this)

{
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 0041dd98  OVR::Guardian::OrientedBox2d::GetCornerPoints  size=312

/* OVR::Guardian::OrientedBox2d::GetCornerPoints() const */

void OVR::Guardian::OrientedBox2d::GetCornerPoints
               (long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  fVar4 = *(float *)(param_2 + 2);
  uVar7 = *param_2;
  uVar5 = param_2[1];
  local_40 = CONCAT44((float)((ulong)uVar5 >> 0x20) * *(float *)((long)param_2 + 0x14) +
                      (float)((ulong)uVar7 >> 0x20) * fVar4,
                      (float)uVar5 * *(float *)((long)param_2 + 0x14) + (float)uVar7 * fVar4);
                    /* try { // try from 0041dddc to 0041dde7 has its CatchHandler @ 0041dedc */
  FUN_002d936c(ZEXT416((uint)fVar4),local_40,uVar5,uVar7,in_d4,in_d5,in_d6,in_d7,param_1,&local_40,
               param_4,param_5,param_6,param_7,param_8,param_9);
  uVar5 = *param_2;
  fVar6 = *(float *)((long)param_2 + 0x1c);
  fVar4 = *(float *)(param_2 + 2);
  puVar3 = (undefined8 *)param_1[1];
  local_40 = CONCAT44((float)((ulong)param_2[1] >> 0x20) * fVar6 +
                      (float)((ulong)uVar5 >> 0x20) * fVar4,
                      (float)param_2[1] * fVar6 + (float)uVar5 * fVar4);
  if (puVar3 < (undefined8 *)param_1[2]) {
    puVar2 = puVar3 + 1;
    *puVar3 = local_40;
    param_1[1] = (long)puVar2;
  }
  else {
                    /* try { // try from 0041de1c to 0041de27 has its CatchHandler @ 0041ded8 */
    FUN_002d936c(ZEXT416((uint)fVar4),uVar5,local_40,(ulong)(uint)fVar6,in_d4,in_d5,in_d6,in_d7,
                 param_1,&local_40,param_4,param_5,param_6,param_7,param_8,param_9);
    puVar2 = (undefined8 *)param_1[1];
  }
  fVar4 = *(float *)(param_2 + 3);
  uVar7 = *param_2;
  uVar5 = param_2[1];
  local_40 = CONCAT44((float)((ulong)uVar5 >> 0x20) * *(float *)((long)param_2 + 0x1c) +
                      (float)((ulong)uVar7 >> 0x20) * fVar4,
                      (float)uVar5 * *(float *)((long)param_2 + 0x1c) + (float)uVar7 * fVar4);
  if (puVar2 < (undefined8 *)param_1[2]) {
    puVar3 = puVar2 + 1;
    *puVar2 = local_40;
    param_1[1] = (long)puVar3;
  }
  else {
                    /* try { // try from 0041de5c to 0041de67 has its CatchHandler @ 0041ded4 */
    FUN_002d936c(ZEXT416((uint)fVar4),local_40,uVar5,uVar7,in_d4,in_d5,in_d6,in_d7,param_1,&local_40
                 ,param_4,param_5,param_6,param_7,param_8,param_9);
    puVar3 = (undefined8 *)param_1[1];
  }
  fVar4 = *(float *)(param_2 + 3);
  uVar7 = *param_2;
  uVar5 = param_2[1];
  local_40 = CONCAT44((float)((ulong)uVar5 >> 0x20) * *(float *)((long)param_2 + 0x14) +
                      (float)((ulong)uVar7 >> 0x20) * fVar4,
                      (float)uVar5 * *(float *)((long)param_2 + 0x14) + (float)uVar7 * fVar4);
  if (puVar3 < (undefined8 *)param_1[2]) {
    *puVar3 = local_40;
    param_1[1] = (long)(puVar3 + 1);
  }
  else {
                    /* try { // try from 0041de9c to 0041dea7 has its CatchHandler @ 0041ded0 */
    FUN_002d936c(ZEXT416((uint)fVar4),local_40,uVar5,uVar7,in_d4,in_d5,in_d6,in_d7,param_1,&local_40
                 ,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432534  OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent(bool,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)
    */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this,byte param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "PlaceNewAnchor";
  puVar1 = PTR_vtable_005231e0;
  uVar3 = _UNK_0020f208;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x20 = param_1 & 1;
  (this->data).offset_0x18 = uVar3;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (PlaceNewAnchorDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_2[1];
  uVar2 = *param_2;
  (this->data).offset_0x38 = (void *)param_2[2];
  (this->data).offset_0x30 = uVar3;
  *(undefined8 *)&(this->data).offset_0x28 = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  return;
}


// ==== 00432588  OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData  size=252

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData
          (PlaceNewAnchorDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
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
  dynamic *pdVar10;
  char *pcVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  if (((this->data).offset_0x28 & 1) == 0) {
    pcVar11 = &(this->data).field_0x29;
  }
  else {
    pcVar11 = (char *)(this->data).offset_0x38;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 004325fc to 004325ff has its CatchHandler @ 00432698 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar11,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 00432600 to 00432613 has its CatchHandler @ 00432688 */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x222abf,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar2 = folly::dynamic::destroy
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_68[0] = 2;
  local_60[0] = (ulong)(this->data).offset_0x20;
                    /* try { // try from 00432638 to 0043264b has its CatchHandler @ 00432684 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21628e,"",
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


// ==== 004158b0  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  size=92

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this,PlaceNewAnchorDumpsysEvent_vftable *param_1)

{
  PlaceNewAnchorDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (PlaceNewAnchorDumpsysEvent_vftable *)0x0) {
    this_00->~PlaceNewAnchorDumpsysEvent =
         (~PlaceNewAnchorDumpsysEvent *)(PTR_vtable_005231e0 + 0x10);
    if (((ulong)this_00[2].~PlaceNewAnchorDumpsysEvent & 1) != 0) {
      operator_delete(this_00[2].formatAdditionalData);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00433390  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  size=64

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x28;
  this->vftablePtr = (PlaceNewAnchorDumpsysEvent_vftable *)(PTR_vtable_005231e0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 004333d0  OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent  size=72

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x28;
  this->vftablePtr = (PlaceNewAnchorDumpsysEvent_vftable *)(PTR_vtable_005231e0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00400bb8  OVR::Guardian::PlaneTracker::PlaneTracker  size=24

/* OVR::Guardian::PlaneTracker::PlaneTracker() */

void __thiscall OVR::Guardian::PlaneTracker::PlaneTracker(PlaneTracker *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00523078;
  (this->data).offset_0x8 = 0;
  this->vftablePtr = (PlaneTracker_vftable *)(puVar1 + 0x10);
  return;
}


// ==== 00400bd0  OVR::Guardian::PlaneTracker::create  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaneTracker::create(XrSession_T*) */

ulong __thiscall
OVR::Guardian::PlaneTracker::create
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar8;
  undefined8 unaff_x19;
  undefined1 (*unaff_x20) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 in_stack_ffffffffffffffd0;
  
  lVar2 = tpidr_el0;
  puVar8 = *(undefined8 **)(lVar2 + 0x28);
  auVar3._8_8_ = _UNK_0020efb8;
  auVar3._0_8_ = _DAT_0020efb0;
  uVar13 = _DAT_0020efb0;
  uVar14 = _UNK_0020efb8;
  uVar4 = xrCreatePlaneTrackerFB(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (((int)uVar4 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((-1 < (int)uVar4) || (uVar1 == 0)) {
      if ((uVar4 == 0) && (4 < uVar1)) {
        auVar10._8_8_ = "{} succeeded";
        auVar10._0_8_ = 5;
        auVar12._8_8_ = "xrCreatePlaneTrackerFB(session, &createInfo, &planeTracker_, &requestId)";
        auVar12._0_8_ = 0xc;
        FUN_00333f78(PTR_channel_00523050,auVar10,auVar12,0x48,in_x6,in_x7,uVar13,uVar14,
                     in_stack_ffffffffffffffd0,puVar8,unaff_w29,unaff_x30,unaff_x20,unaff_x19,
                     in_stack_00000000,in_stack_00000008,in_stack_00000010);
      }
      goto LAB_00400c90;
    }
    pcVar6 = "{} returned error code: {}";
    uVar5 = 1;
    uVar7 = 0x1a;
  }
  else {
    pcVar6 = "{} returned warning code: {}";
    uVar5 = 2;
    uVar7 = 0x1c;
  }
  auVar9._8_8_ = pcVar6;
  auVar9._0_8_ = uVar5;
  auVar11._8_8_ = "xrCreatePlaneTrackerFB(session, &createInfo, &planeTracker_, &requestId)";
  auVar11._0_8_ = uVar7;
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (PTR_channel_00523050,auVar9,auVar11,0x48,(ulong)uVar4,in_x7,uVar13,uVar14,
             in_stack_ffffffffffffffd0,puVar8,unaff_w29,unaff_x30,unaff_x20,unaff_x19,
             in_stack_00000000,in_stack_00000008,in_stack_00000010);
LAB_00400c90:
  if (*(undefined8 **)(lVar2 + 0x28) == puVar8) {
    return (ulong)uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00400cf0  OVR::Guardian::PlaneTracker::destroy  size=260

/* OVR::Guardian::PlaneTracker::destroy() */

ulong __thiscall
OVR::Guardian::PlaneTracker::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar7;
  long ****unaff_x19;
  uint unaff_w20;
  undefined8 unaff_x29;
  undefined8 *unaff_x30;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 (*in_stack_00000000) [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_ffffffffffffffd0;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  uVar3 = xrDestroyPlaneTrackerFB(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (((int)uVar3 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((-1 < (int)uVar3) || (uVar1 == 0)) {
      if ((uVar3 == 0) && (4 < uVar1)) {
        auVar9._8_8_ = "{} succeeded";
        auVar9._0_8_ = 5;
        auVar11._8_8_ = "xrDestroyPlaneTrackerFB(planeTracker_, &requestId)";
        auVar11._0_8_ = 0xc;
        FUN_00333f78(PTR_channel_00523050,auVar9,auVar11,0x32,in_x6,in_x7,in_stack_ffffffffffffffd0,
                     lVar7,unaff_x29,unaff_x30,unaff_w20,unaff_x19,in_stack_00000000,
                     in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020);
      }
      goto LAB_00400d94;
    }
    pcVar5 = "{} returned error code: {}";
    uVar4 = 1;
    uVar6 = 0x1a;
  }
  else {
    pcVar5 = "{} returned warning code: {}";
    uVar4 = 2;
    uVar6 = 0x1c;
  }
  auVar8._8_8_ = pcVar5;
  auVar8._0_8_ = uVar4;
  auVar10._8_8_ = "xrDestroyPlaneTrackerFB(planeTracker_, &requestId)";
  auVar10._0_8_ = uVar6;
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (PTR_channel_00523050,auVar8,auVar10,0x32,(ulong)uVar3,in_x7,in_stack_ffffffffffffffd0,
             lVar7,unaff_x29,unaff_x30,unaff_w20,unaff_x19,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020);
LAB_00400d94:
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return (ulong)uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004018bc  OVR::Guardian::PlaneTracker::getFloorBoundary  size=616

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaneTracker::getFloorBoundary(XrSession_T*, XrPosef const&,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > >&) */

bool __thiscall
OVR::Guardian::PlaneTracker::getFloorBoundary
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
          undefined1 param_7 [16],undefined1 param_8 [16],PlaneTracker *this,undefined8 param_10,
          float *param_11,long *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15
          ,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  bool bVar10;
  int iVar11;
  undefined8 *puVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar19;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar20;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar21;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  void *local_88;
  void *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  uVar40 = param_8._0_4_;
  uVar42 = param_8._4_4_;
  uVar37 = param_7._0_4_;
  uVar39 = param_7._4_4_;
  uVar35 = param_6._0_4_;
  uVar36 = param_6._4_4_;
  uVar32 = param_5._0_4_;
  uVar34 = param_5._4_4_;
  uVar29 = param_4._0_4_;
  uVar31 = param_4._4_4_;
  uVar26 = param_3_00._0_4_;
  uVar28 = param_3_00._4_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pcVar13 = (char *)param_12;
  querySpaces(param_1,param_2_00,param_3_00._0_8_,param_4._0_8_,param_5._0_8_,param_6._0_8_,
              param_7._0_8_,param_8._0_8_,this);
  auVar7._8_8_ = _UNK_0023a2b0;
  auVar7._0_8_ = _DAT_0023a2a8;
  uVar23 = (undefined4)_DAT_0023a2a8;
  uVar25 = (undefined4)((ulong)_DAT_0023a2a8 >> 0x20);
  auVar8._8_8_ = _UNK_0023a2c0;
  auVar8._0_8_ = _DAT_0023a2b8;
  puVar12 = &local_70;
  uStack_68 = _UNK_0023a2b0;
  local_70 = _DAT_0023a2a8;
  local_58 = _UNK_0023a2c0;
  local_60 = _DAT_0023a2b8 & 0xffffffff00000000;
  uVar22 = _UNK_0023a2b0;
  iVar11 = xrGetSpaceBoundary2DFB
                     (auVar8,auVar7,CONCAT44(uVar28,uVar26),CONCAT44(uVar31,uVar29),
                      CONCAT44(uVar34,uVar32),CONCAT44(uVar36,uVar35),CONCAT44(uVar39,uVar37),
                      CONCAT44(uVar42,uVar40));
  puVar9 = PTR_channel_00523068;
  if (iVar11 == 0) {
    uVar19 = extraout_s0;
    uVar20 = extraout_var;
    uVar21 = extraout_var_04;
    if (4 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
      puVar12 = *(undefined8 **)(PTR_channel_00523068 + 8);
      pcVar13 = "xrGetSpaceBoundary2DFB first call: SUCCEEDED";
      param_13 = 0x2c;
      arvr::logging::log(5,*(undefined8 *)PTR_channel_00523068,(ulong)puVar12,
                         "xrGetSpaceBoundary2DFB first call: SUCCEEDED",0x2c);
      uVar19 = extraout_s0_00;
      uVar20 = extraout_var_00;
      uVar21 = extraout_var_05;
    }
    local_60 = CONCAT44(local_60._4_4_,local_60._4_4_);
    auVar3._4_4_ = uVar20;
    auVar3._0_4_ = uVar19;
    auVar3._8_8_ = uVar21;
    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
              (auVar3,CONCAT44(uVar25,uVar23),CONCAT44(uVar28,uVar26),CONCAT44(uVar31,uVar29),
               CONCAT44(uVar34,uVar32),CONCAT44(uVar36,uVar35),CONCAT44(uVar39,uVar37),
               CONCAT44(uVar42,uVar40),
               (vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)&local_88,
               (ulong)local_60._4_4_,puVar12,pcVar13,param_13,param_14,param_15,param_16);
    local_58 = local_88;
                    /* try { // try from 0040198c to 00401997 has its CatchHandler @ 00401b2c */
    puVar12 = &local_70;
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_06;
    auVar6._4_4_ = uVar25;
    auVar6._0_4_ = uVar23;
    auVar6._8_8_ = uVar22;
    iVar11 = xrGetSpaceBoundary2DFB
                       (auVar4,auVar6,CONCAT44(uVar28,uVar26),CONCAT44(uVar31,uVar29),
                        CONCAT44(uVar34,uVar32),CONCAT44(uVar36,uVar35),CONCAT44(uVar39,uVar37),
                        CONCAT44(uVar42,uVar40));
    bVar10 = iVar11 == 0;
    if (iVar11 == 0) {
      uVar19 = extraout_s0_02;
      uVar20 = extraout_var_02;
      uVar22 = extraout_var_07;
      if (4 < (*(uint *)(puVar9 + 0x10) & 0xf)) {
        puVar12 = *(undefined8 **)(puVar9 + 8);
                    /* try { // try from 004019d8 to 004019eb has its CatchHandler @ 00401b24 */
        pcVar13 = "xrGetSpaceBoundary2DFB second call: SUCCEEDED";
        param_13 = 0x2d;
        arvr::logging::log(5,*(undefined8 *)puVar9,(ulong)puVar12,
                           "xrGetSpaceBoundary2DFB second call: SUCCEEDED",0x2d);
        uVar19 = extraout_s0_03;
        uVar20 = extraout_var_03;
        uVar22 = extraout_var_08;
      }
      auVar5._4_4_ = uVar20;
      auVar5._0_4_ = uVar19;
      auVar5._8_8_ = uVar22;
                    /* try { // try from 004019f0 to 004019f7 has its CatchHandler @ 00401b2c */
      FUN_002db334(auVar5,CONCAT44(uVar25,uVar23),CONCAT44(uVar28,uVar26),CONCAT44(uVar31,uVar29),
                   CONCAT44(uVar34,uVar32),CONCAT44(uVar36,uVar35),CONCAT44(uVar39,uVar37),
                   CONCAT44(uVar42,uVar40),param_12,local_60 >> 0x20,puVar12,pcVar13,param_13,
                   param_14,param_15,param_16);
      lVar17 = *param_12;
      if (param_12[1] != lVar17) {
        lVar14 = 0;
        lVar15 = 0;
        uVar16 = 0;
        do {
          fVar24 = *param_11;
          fVar27 = param_11[1];
          fVar30 = param_11[2];
          fVar33 = param_11[3];
          fVar38 = param_11[5];
          fVar44 = *(float *)((long)local_88 + lVar14);
          fVar46 = ((float *)((long)local_88 + lVar14))[1];
          fVar43 = fVar44 + fVar30 * (fVar27 * 0.0 + (fVar46 * fVar33 - fVar24 * 0.0));
          fVar45 = ((fVar33 * 0.0 - fVar24 * fVar44) - fVar27 * fVar46) - fVar30 * 0.0;
          fVar41 = param_11[6];
          fVar47 = (fVar27 * 0.0 + fVar44 + fVar33 * fVar24 * 0.0) - fVar30 * fVar46;
          fVar44 = fVar30 * 0.0 + ((fVar46 + fVar24 * fVar33 * 0.0) - fVar27 * fVar44);
          pfVar1 = (float *)(lVar17 + lVar15);
          *pfVar1 = param_11[4] +
                    fVar27 + fVar44 * ((fVar33 * fVar47 - fVar24 * fVar45) - fVar43 * fVar30);
          pfVar1[1] = fVar38 + ((fVar33 + fVar43 * (fVar30 * fVar47 - fVar27 * fVar45)) -
                               fVar44 * fVar24);
          pfVar1[2] = fVar41 + fVar33 + fVar44 * (fVar24 + fVar43 * (-(fVar27 * fVar47) -
                                                                    fVar30 * fVar45));
          lVar17 = *param_12;
          uVar16 = uVar16 + 1;
          lVar15 = lVar15 + 0xc;
          lVar14 = lVar14 + 8;
          uVar18 = (param_12[1] - lVar17 >> 2) * -0x5555555555555555;
        } while (uVar16 <= uVar18 && uVar18 - uVar16 != 0);
      }
    }
    else if ((*(uint *)(puVar9 + 0x10) & 0xf) != 0) {
                    /* try { // try from 004019b4 to 004019c7 has its CatchHandler @ 00401b28 */
      arvr::logging::log(1,*(undefined8 *)puVar9,*(ulong *)(puVar9 + 8),
                         "xrGetSpaceBoundary2DFB second call: FAILED",0x2a);
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
  }
  else {
    if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523068,*(ulong *)(PTR_channel_00523068 + 8),
                         "xrGetSpaceBoundary2DFB first call: FAILED",0x29);
    }
    bVar10 = false;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040178c  OVR::Guardian::PlaneTracker::getFloorPlane  size=8

/* OVR::Guardian::PlaneTracker::getFloorPlane() const */

PlaneTracker_vftable * __thiscall OVR::Guardian::PlaneTracker::getFloorPlane(PlaneTracker *this)

{
  return this[1].vftablePtr;
}


// ==== 0040179c  OVR::Guardian::PlaneTracker::getFloorPose  size=288

/* OVR::Guardian::PlaneTracker::getFloorPose(XrSpace_T*, long, XrPosef&) const */

bool __thiscall
OVR::Guardian::PlaneTracker::getFloorPose
          (PlaneTracker *this,undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)&(this->data).offset_0x8 == '\0') {
    if ((PTR_channel_00523068[0x10] & 0xe) != 0) {
      bVar3 = arvr::logging::log(2,*(undefined8 *)PTR_channel_00523068,
                                 *(ulong *)(PTR_channel_00523068 + 8),
                                 "Floor plane has not been detected",0x21);
      this = (PlaneTracker *)(ulong)bVar3;
    }
    bVar2 = false;
  }
  else {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_68 = 0;
    local_70 = 0x2a;
    this = (PlaneTracker *)xrLocateSpace(this[1].vftablePtr,param_1,param_2,&local_70);
    bVar2 = (int)this == 0;
    if ((int)this == 0) {
      if (4 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
        bVar3 = arvr::logging::log(5,*(undefined8 *)PTR_channel_00523068,
                                   *(ulong *)(PTR_channel_00523068 + 8),"xrLocateSpace: SUCCEEDED",
                                   0x18);
        this = (PlaneTracker *)(ulong)bVar3;
      }
      *(ulong *)((long)param_3 + 0x14) = CONCAT44(uStack_40,uStack_44);
      *(ulong *)((long)param_3 + 0xc) = CONCAT44(uStack_48,local_4c);
      param_3[1] = CONCAT44(local_4c,uStack_50);
      *param_3 = uStack_58;
    }
    else if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xe) != 0) {
      bVar3 = arvr::logging::log(2,*(undefined8 *)PTR_channel_00523068,
                                 *(ulong *)(PTR_channel_00523068 + 8),"xrLocateSpace: FAILED",0x15);
      this = (PlaneTracker *)(ulong)bVar3;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00401794  OVR::Guardian::PlaneTracker::getIsFloorPlaneFound  size=8

/* OVR::Guardian::PlaneTracker::getIsFloorPlaneFound() const */

PlaneTracker __thiscall OVR::Guardian::PlaneTracker::getIsFloorPlaneFound(PlaneTracker *this)

{
  return *(PlaneTracker *)&(this->data).offset_0x8;
}


// ==== 00400df4  OVR::Guardian::PlaneTracker::handleXrEvent  size=648

/* OVR::Guardian::PlaneTracker::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

PlaneTracker * __thiscall
OVR::Guardian::PlaneTracker::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,PlaneTracker *this,undefined8 param_10,int *param_11,char *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  uint uVar4;
  PlaneTracker *extraout_x0;
  PlaneTracker *pPVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 *in_stack_00000018;
  uint in_stack_00000020;
  long ****in_stack_00000028;
  undefined1 (*in_stack_00000030) [16];
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  puVar2 = PTR_channel_00523068;
  iVar1 = *param_11;
  if (iVar1 < 0x3b9d71b1) {
    if (iVar1 == 0x3b9d2bc5) {
      pPVar5 = this;
      if (2 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
        bVar3 = arvr::logging::log(3,*(undefined8 *)PTR_channel_00523068,
                                   *(ulong *)(PTR_channel_00523068 + 8),
                                   "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_COMPLETE_FBX2",0x39)
        ;
        pPVar5 = (PlaneTracker *)(ulong)bVar3;
      }
      pcVar9 = *(char **)(param_11 + 6);
      pcVar11 = *(char **)(this + 8);
      if (pcVar9 == pcVar11) {
        if (4 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
          bVar3 = arvr::logging::log(5,*(undefined8 *)puVar2,*(ulong *)(puVar2 + 8),
                                     "No planes detected from query",0x1d);
          pPVar5 = (PlaneTracker *)(ulong)bVar3;
        }
        this[0x11] = (PlaneTracker)0x0;
        this = pPVar5;
      }
      else {
        this = pPVar5;
        if ((*(uint *)(puVar2 + 0x10) & 0xe) != 0) {
          pcVar6 = 
          "Ignoring abandoned query complete event result. request [{}] != current request [{}]";
          uVar8 = 0x54;
          goto LAB_00401008;
        }
      }
    }
    else if (iVar1 == 0x3b9d2bc6) {
      pPVar5 = this;
      if (2 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
        param_12 = "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FBX2";
        bVar3 = arvr::logging::log(3,*(undefined8 *)PTR_channel_00523068,
                                   *(ulong *)(PTR_channel_00523068 + 8),
                                   "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FBX2",0x38);
        pPVar5 = (PlaneTracker *)(ulong)bVar3;
        param_1_00 = extraout_q0;
      }
      pcVar9 = *(char **)(param_11 + 4);
      pcVar11 = *(char **)(this + 8);
      if (pcVar9 == pcVar11) {
        if (4 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
          param_12 = "Planes detected! Getting Semantic label...";
          pcVar9 = (char *)0x2a;
          arvr::logging::log(5,*(undefined8 *)puVar2,*(ulong *)(puVar2 + 8),
                             "Planes detected! Getting Semantic label...",0x2a);
          param_1_00 = extraout_q0_00;
        }
        this[0x11] = (PlaneTracker)0x0;
        retrieveQueryResults
                  (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
                   param_10,(long)param_11,param_12,pcVar9,(ulong)pcVar11,param_15,param_16);
        return extraout_x0;
      }
      this = pPVar5;
      if ((*(uint *)(puVar2 + 0x10) & 0xe) != 0) {
        pcVar6 = "Ignoring abandoned query result. request [{}] != current request [{}]";
        uVar8 = 0x45;
LAB_00401008:
        auVar12._8_8_ = pcVar6;
        auVar12._0_8_ = 2;
        auVar13._8_8_ = pcVar9;
        auVar13._0_8_ = uVar8;
        pPVar5 = (PlaneTracker *)
                 FUN_00368cdc(PTR_channel_00523068,auVar12,auVar13,pcVar11,param_15,param_16,
                              in_stack_00000000,in_stack_00000008,in_stack_00000010,
                              in_stack_00000018,in_stack_00000020,in_stack_00000028,
                              in_stack_00000030,in_stack_00000038,in_stack_00000040,
                              in_stack_00000048,in_stack_00000050);
        return pPVar5;
      }
    }
  }
  else if (iVar1 == 0x3b9d71b2) {
    if (param_11[6] == 0) {
      if (2 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
        uVar8 = *(undefined8 *)PTR_channel_00523068;
        uVar7 = *(ulong *)(PTR_channel_00523068 + 8);
        pcVar9 = "Destroy plane tracker: SUCCEEDED";
        uVar4 = 3;
        uVar10 = 0x20;
        goto LAB_0040105c;
      }
    }
    else if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xe) != 0) {
      uVar8 = *(undefined8 *)PTR_channel_00523068;
      uVar7 = *(ulong *)(PTR_channel_00523068 + 8);
      pcVar9 = "Destroy plane tracker: FAILED";
      uVar4 = 2;
      uVar10 = 0x1d;
LAB_0040105c:
      bVar3 = arvr::logging::log(uVar4,uVar8,uVar7,pcVar9,uVar10);
      return (PlaneTracker *)(ulong)bVar3;
    }
  }
  else if (iVar1 == 0x3b9d71b1) {
    if (param_11[6] == 0) {
      if (2 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
        uVar8 = *(undefined8 *)PTR_channel_00523068;
        uVar7 = *(ulong *)(PTR_channel_00523068 + 8);
        pcVar9 = "Create plane tracker: SUCCEEDED";
        uVar4 = 3;
        uVar10 = 0x1f;
        goto LAB_0040105c;
      }
    }
    else if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xe) != 0) {
      uVar8 = *(undefined8 *)PTR_channel_00523068;
      uVar7 = *(ulong *)(PTR_channel_00523068 + 8);
      pcVar9 = "Create plane tracker event: FAILED";
      uVar4 = 2;
      uVar10 = 0x22;
      goto LAB_0040105c;
    }
  }
  return this;
}


// ==== 00401550  OVR::Guardian::PlaneTracker::querySpaces  size=460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaneTracker::querySpaces(XrSession_T*) */

void __thiscall
OVR::Guardian::PlaneTracker::querySpaces
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlaneTracker *this)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  ulong extraout_x0;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 in_x7;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar17;
  undefined4 in_stack_ffffffffffffff7c;
  undefined8 uVar18;
  undefined8 *puVar19;
  long ****pppplVar20;
  undefined1 (*pauVar21) [16];
  undefined4 uVar22;
  undefined4 in_stack_ffffffffffffffac;
  undefined1 *puVar23;
  undefined4 uVar24;
  undefined4 in_stack_ffffffffffffffbc;
  
  uVar7 = _DAT_002527d8;
  puVar19 = DAT_0020f7a0;
  lVar2 = tpidr_el0;
  lVar12 = *(long *)(lVar2 + 0x28);
  if (this[0x11] != (PlaneTracker)0x0) goto LAB_0040168c;
  puVar23 = &stack0xffffffffffffffc0;
  uVar24 = 3;
  pppplVar20 = (long ****)&stack0xffffffffffffffa8;
  uVar5 = 0;
  uVar17 = 0x3b9d2b61;
  uVar22 = 0x3b9d2b94;
  uVar18 = 0;
  pauVar21 = (undefined1 (*) [16])0x0;
  this[0x11] = (PlaneTracker)0x1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = puVar19;
  xrQuerySpatialEntityFB(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar4 = (int)extraout_x0;
  if ((iVar4 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((iVar4 < 0) && (uVar1 != 0)) {
      pcVar8 = "{} returned error code: {}";
      uVar6 = 1;
      uVar10 = 0x1a;
      goto LAB_00401658;
    }
    if ((iVar4 != 0) || (uVar1 < 5)) {
      if (iVar4 == 0) goto LAB_004016e8;
      goto LAB_00401660;
    }
    auVar14._8_8_ = "{} succeeded";
    auVar14._0_8_ = 5;
    auVar16._8_8_ =
         "xrQuerySpatialEntityFB(session, (XrSpaceQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
    ;
    auVar16._0_8_ = 0xc;
    FUN_00333f78(PTR_channel_00523050,auVar14,auVar16,0x5a,extraout_x0 & 0xffffffff,in_x7,
                 in_stack_ffffffffffffff70,CONCAT44(in_stack_ffffffffffffff7c,uVar17),uVar18,puVar19
                 ,uVar5,pppplVar20,pauVar21,CONCAT44(in_stack_ffffffffffffffac,uVar22),puVar23,
                 CONCAT44(in_stack_ffffffffffffffbc,uVar24),uVar7);
LAB_004016e8:
    if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xf) < 5) goto LAB_0040168c;
    uVar7 = *(undefined8 *)PTR_channel_00523068;
    uVar9 = *(ulong *)(PTR_channel_00523068 + 8);
    pcVar8 = "xrQuerySpatialEntityFB request sent successfully";
    uVar5 = 5;
    uVar11 = 0x30;
  }
  else {
    pcVar8 = "{} returned warning code: {}";
    uVar6 = 2;
    uVar10 = 0x1c;
LAB_00401658:
    auVar13._8_8_ = pcVar8;
    auVar13._0_8_ = uVar6;
    auVar15._8_8_ =
         "xrQuerySpatialEntityFB(session, (XrSpaceQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
    ;
    auVar15._0_8_ = uVar10;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar13,auVar15,0x5a,extraout_x0 & 0xffffffff,in_x7,
               in_stack_ffffffffffffff70,CONCAT44(in_stack_ffffffffffffff7c,uVar17),uVar18,puVar19,
               uVar5,pppplVar20,pauVar21,CONCAT44(in_stack_ffffffffffffffac,uVar22),puVar23,
               CONCAT44(in_stack_ffffffffffffffbc,uVar24),uVar7);
LAB_00401660:
    if ((PTR_channel_00523068[0x10] & 0xf) == 0) goto LAB_0040168c;
    uVar7 = *(undefined8 *)PTR_channel_00523068;
    uVar9 = *(ulong *)(PTR_channel_00523068 + 8);
    pcVar8 = "Failed to send xrQuerySpatialEntityFB request";
    uVar5 = 1;
    uVar11 = 0x2d;
  }
  arvr::logging::log(uVar5,uVar7,uVar9,pcVar8,uVar11);
LAB_0040168c:
  if (*(long *)(lVar2 + 0x28) == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040107c  OVR::Guardian::PlaneTracker::retrieveQueryResults  size=1164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaneTracker::retrieveQueryResults(XrSession_T*,
   XrEventSpatialEntityQueryResultsFBX2 const*) */

void __thiscall
OVR::Guardian::PlaneTracker::retrieveQueryResults
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          PlaneTracker *this,undefined8 param_10,long param_11,char *param_12,char *param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  int *piVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *this_00;
  undefined *puVar10;
  undefined8 *__src;
  uint uVar11;
  int iVar12;
  ulong extraout_x0;
  undefined1 (*pauVar13) [16];
  undefined1 (*__s) [16];
  int *piVar14;
  undefined8 uVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  char *pcVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  byte bVar19;
  ulong __n;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  long ****pppplVar26;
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
  long lVar39;
  ulong uVar40;
  undefined8 *puVar41;
  uint uVar42;
  undefined4 uStack_fc;
  long ****pppplVar43;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 in_stack_ffffffffffffff30;
  ulong local_c0;
  ulong local_b8;
  undefined1 (*local_b0) [16];
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  long ****pppplStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  long local_70;
  
  this_00 = PTR_channel_00523050;
  lVar39 = tpidr_el0;
  local_70 = *(long *)(lVar39 + 0x28);
  if (*(int *)(param_11 + 0x18) != 0) {
    uVar21 = 0;
    pauVar18 = (undefined1 (*) [16])((ulong)&local_c0 | 1);
    uVar42 = (uint)_DAT_0023a1a8;
    uStack_fc = (undefined4)((ulong)_DAT_0023a1a8 >> 0x20);
    uVar40 = _DAT_0023a1b8;
    puVar41 = _UNK_0023a1c0;
    pppplVar26 = _UNK_0023a1b0;
    do {
      uVar22 = *(undefined8 *)(param_11 + uVar21 * 0x18 + 0x20);
      uVar25 = CONCAT44(uStack_fc,uVar42);
      auVar7._4_4_ = uStack_fc;
      auVar7._0_4_ = uVar42;
      auVar7._8_8_ = pppplVar26;
      auVar3._8_8_ = puVar41;
      auVar3._0_8_ = uVar40;
      pcVar16 = (char *)&local_90;
      pppplVar43 = pppplVar26;
      local_90 = uVar25;
      pppplStack_88 = pppplVar26;
      local_80 = uVar40;
      local_78 = puVar41;
      uVar11 = xrGetSpaceSemanticLabelsFB
                         (auVar3,auVar7,param_3,param_4,param_5,param_6,param_7,param_8);
      auVar8._8_8_ = extraout_var;
      auVar8._0_8_ = extraout_d0;
      auVar23._8_8_ = extraout_var;
      auVar23._0_8_ = extraout_d0;
      uVar17 = (ulong)uVar11;
      if (((int)uVar11 < 1) || ((*(uint *)(this_00 + 0x10) & 0xe) == 0)) {
        uVar2 = *(uint *)(this_00 + 0x10) & 0xf;
        if (((int)uVar11 < 0) && (uVar2 != 0)) {
          uVar15 = 1;
          param_12 = (char *)0x1a;
          pcVar16 = "{} returned error code: {}";
          goto LAB_00401170;
        }
        pauVar13 = pauVar18;
        if ((uVar11 == 0) && (auVar23 = auVar8, 4 < uVar2)) {
          param_14 = 0x35;
          pcVar16 = "{} succeeded";
          param_13 = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
          auVar30._8_8_ = "{} succeeded";
          auVar30._0_8_ = 5;
          auVar36._8_8_ = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
          auVar36._0_8_ = 0xc;
          param_12 = (char *)0xc;
          auVar23 = FUN_00333f78(this_00,auVar30,auVar36,0x35,uVar17,param_16,lVar39,this,uVar40,
                                 puVar41,uVar42,pppplVar43,pauVar18,in_stack_ffffffffffffff18,
                                 in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                                 in_stack_ffffffffffffff30);
          pauVar13 = pauVar18;
        }
      }
      else {
        uVar15 = 2;
        param_12 = (char *)0x1c;
        pcVar16 = "{} returned warning code: {}";
LAB_00401170:
        param_14 = 0x35;
        param_13 = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
        auVar27._8_8_ = pcVar16;
        auVar27._0_8_ = uVar15;
        auVar33._8_8_ = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
        auVar33._0_8_ = param_12;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (this_00,auVar27,auVar33,0x35,uVar17,param_16,lVar39,this,uVar40,puVar41,uVar42,
                   pppplVar43,pauVar18,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                   in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
        auVar23._8_8_ = extraout_var_00;
        auVar23._0_8_ = extraout_d0_00;
        pauVar13 = pauVar18;
      }
      auVar3 = std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
                         (auVar23,uVar25,param_3,param_4,param_5,param_6,param_7,param_8,
                          (vector<char,std::__ndk1::allocator<char>> *)&local_a8,local_80 >> 0x20,
                          pcVar16,param_12,param_13,param_14,uVar17,param_16);
      local_80 = CONCAT44(local_80._4_4_,(int)local_a0 - (int)local_a8);
      local_78 = (undefined8 *)local_a8;
                    /* try { // try from 0040119c to 0040121b has its CatchHandler @ 00401534 */
      pcVar16 = (char *)&local_90;
      auVar4._8_8_ = pppplVar26;
      auVar4._0_8_ = uVar25;
      xrGetSpaceSemanticLabelsFB(auVar3,auVar4,param_3,param_4,param_5,param_6,param_7,param_8);
      auVar9._8_8_ = extraout_var_01;
      auVar9._0_8_ = extraout_d0_01;
      auVar24._8_8_ = extraout_var_01;
      auVar24._0_8_ = extraout_d0_01;
      uVar17 = extraout_x0 & 0xffffffff;
      iVar12 = (int)extraout_x0;
      if ((iVar12 < 1) || ((*(uint *)(this_00 + 0x10) & 0xe) == 0)) {
        uVar11 = *(uint *)(this_00 + 0x10) & 0xf;
        if ((iVar12 < 0) && (uVar11 != 0)) {
          param_14 = 0x35;
          pcVar16 = "{} returned error code: {}";
          param_13 = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
          auVar29._8_8_ = "{} returned error code: {}";
          auVar29._0_8_ = 1;
          auVar35._8_8_ = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
          auVar35._0_8_ = 0x1a;
          param_12 = (char *)0x1a;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (this_00,auVar29,auVar35,0x35,uVar17,param_16,lVar39,this,uVar40,puVar41,uVar42,
                     pppplVar43,pauVar13,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                     in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
          auVar24._8_8_ = extraout_var_03;
          auVar24._0_8_ = extraout_d0_03;
          uVar15 = extraout_x1_01;
        }
        else {
          uVar15 = extraout_x1;
          if ((iVar12 == 0) && (auVar24 = auVar9, 4 < uVar11)) {
                    /* try { // try from 00401260 to 00401283 has its CatchHandler @ 00401534 */
            param_14 = 0x35;
            pcVar16 = "{} succeeded";
            param_13 = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
            auVar31._8_8_ = "{} succeeded";
            auVar31._0_8_ = 5;
            auVar37._8_8_ = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
            auVar37._0_8_ = 0xc;
            param_12 = (char *)0xc;
            auVar24 = FUN_00333f78(this_00,auVar31,auVar37,0x35,uVar17,param_16,lVar39,this,uVar40,
                                   puVar41,uVar42,pppplVar43,pauVar13,in_stack_ffffffffffffff18,
                                   in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                                   in_stack_ffffffffffffff30);
            uVar15 = extraout_x1_02;
          }
        }
      }
      else {
        param_14 = 0x35;
        pcVar16 = "{} returned warning code: {}";
        param_13 = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
        auVar28._8_8_ = "{} returned warning code: {}";
        auVar28._0_8_ = 2;
        auVar34._8_8_ = "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)";
        auVar34._0_8_ = 0x1c;
        param_12 = (char *)0x1c;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (this_00,auVar28,auVar34,0x35,uVar17,param_16,lVar39,this,uVar40,puVar41,uVar42,
                   pppplVar43,pauVar13,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                   in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
        auVar24._8_8_ = extraout_var_02;
        auVar24._0_8_ = extraout_d0_02;
        uVar15 = extraout_x1_00;
      }
      __src = local_78;
      __n = (ulong)local_80._4_4_;
      pauVar18 = pauVar13;
      if (local_80._4_4_ < 0x17) {
        local_c0 = CONCAT71(local_c0._1_7_,(char)(local_80._4_4_ << 1));
        pppplVar26 = pppplVar43;
        if (local_80._4_4_ != 0) goto LAB_004012d0;
      }
      else {
        uVar20 = __n + 0x10 & 0x1fffffff0;
                    /* try { // try from 004012b8 to 004012bf has its CatchHandler @ 00401530 */
        pauVar13 = (undefined1 (*) [16])
                   operator_new(auVar24,uVar25,param_3,param_4,param_5,param_6,param_7,param_8,
                                uVar20,uVar15,pcVar16,param_12,param_13,param_14,uVar17,param_16);
        local_c0 = uVar20 | 1;
        local_b8 = __n;
        local_b0 = pauVar13;
LAB_004012d0:
        memcpy(pauVar13,__src,__n);
        pppplVar26 = pppplVar43;
      }
      puVar10 = PTR_channel_00523068;
      (*pauVar13)[__n] = '\0';
      if (4 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
        param_14 = local_c0 >> 1 & 0x7f;
        param_13 = (char *)pauVar18;
        if ((local_c0 & 1) != 0) {
          param_13 = (char *)local_b0;
          param_14 = local_b8;
        }
        auVar32._8_8_ = "plane semantic label: {}";
        auVar32._0_8_ = 5;
        auVar38._8_8_ = param_13;
        auVar38._0_8_ = 0x18;
        param_12 = (char *)0x18;
                    /* try { // try from 00401318 to 00401333 has its CatchHandler @ 00401518 */
        FUN_00333f78(PTR_channel_00523068,auVar32,auVar38,param_14,uVar17,param_16,lVar39,this,
                     uVar40,puVar41,uVar42,pppplVar26,pauVar18,in_stack_ffffffffffffff18,
                     in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
      }
      bVar19 = (byte)local_c0 & 1;
      pauVar13 = pauVar18;
      uVar17 = (ulong)((byte)local_c0 >> 1);
      if ((local_c0 & 1) != 0) {
        pauVar13 = local_b0;
        uVar17 = local_b8;
      }
      if (4 < (long)uVar17) {
        piVar1 = (int *)(*pauVar13 + uVar17);
        __s = pauVar13;
        while (piVar14 = (int *)memchr(__s,0x46,uVar17 - 4), piVar14 != (int *)0x0) {
          if (*piVar14 == 0x4f4f4c46 && (char)piVar14[1] == 'R') {
            if ((piVar14 != piVar1) && ((long)piVar14 - (long)pauVar13 != -1)) {
              if (2 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
                    /* try { // try from 004013dc to 004013ef has its CatchHandler @ 00401510 */
                param_13 = (char *)0x12;
                param_12 = "floor plane found!";
                arvr::logging::log(3,*(undefined8 *)PTR_channel_00523068,
                                   *(ulong *)(PTR_channel_00523068 + 8),"floor plane found!",0x12);
              }
              in_stack_ffffffffffffff30 = _DAT_0023a318;
              in_stack_ffffffffffffff28 = _UNK_0023a310;
              in_stack_ffffffffffffff20 = _DAT_0023a308;
              auVar5._8_8_ = _UNK_0023a310;
              auVar5._0_8_ = _DAT_0023a308;
              auVar6._8_8_ = _UNK_0023a320;
              auVar6._0_8_ = _DAT_0023a318;
              *(undefined8 *)(this + 0x18) = uVar22;
                    /* try { // try from 00401408 to 00401417 has its CatchHandler @ 00401514 */
              iVar12 = xrSetComponentEnabledFB
                                 (auVar5,auVar6,param_3,param_4,param_5,param_6,param_7,param_8);
              if (iVar12 == 0) {
                if (4 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
                    /* try { // try from 00401468 to 0040147b has its CatchHandler @ 00401508 */
                  param_13 = (char *)0x25;
                  param_12 = "Enable LOCATABLE component: SUCCEEDED";
                  arvr::logging::log(5,*(undefined8 *)PTR_channel_00523068,
                                     *(ulong *)(PTR_channel_00523068 + 8),
                                     "Enable LOCATABLE component: SUCCEEDED",0x25);
                }
              }
              else if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xf) != 0) {
                    /* try { // try from 0040143c to 0040144f has its CatchHandler @ 0040150c */
                param_13 = (char *)0x22;
                param_12 = "Enable LOCATABLE component: FAILED";
                arvr::logging::log(1,*(undefined8 *)PTR_channel_00523068,
                                   *(ulong *)(PTR_channel_00523068 + 8),
                                   "Enable LOCATABLE component: FAILED",0x22);
              }
              this[0x10] = (PlaneTracker)0x1;
              bVar19 = (byte)local_c0 & 1;
            }
            break;
          }
          __s = (undefined1 (*) [16])((long)piVar14 + 1);
          uVar17 = (long)piVar1 - (long)__s;
          if ((long)uVar17 < 5) break;
        }
      }
      if (bVar19 != 0) {
        operator_delete(local_b0);
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < *(uint *)(param_11 + 0x18));
  }
  *(undefined8 *)(this + 8) = 0;
  if (*(long *)(lVar39 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00401bb4  OVR::Guardian::PlaneTracker::~PlaneTracker  size=4

/* OVR::Guardian::PlaneTracker::~PlaneTracker() */

void __thiscall OVR::Guardian::PlaneTracker::~PlaneTracker(PlaneTracker *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 00401bb0  OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface  size=4

/* OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface()
   OVR::Guardian::PlaneTrackerInterface member function inherited by OVR::Guardian::PlaneTracker */

void __thiscall OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface(void)

{
  return;
}


// ==== 004326ac  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent  size=76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "ReceivedSpaceSave";
  puVar1 = PTR_vtable_005231f0;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x18 = _UNK_0020f208;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (ReceivedSpaceSaveDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_1[1];
  uVar2 = *param_1;
  (this->data).offset_0x30 = (void *)param_1[2];
  (this->data).offset_0x28 = uVar3;
  *(undefined8 *)&(this->data).offset_0x20 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}


// ==== 004326f8  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData  size=184

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData
          (ReceivedSpaceSaveDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  dynamic *this_00;
  char *pcVar6;
  undefined8 extraout_x1;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_58 [2];
  ulong local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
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
    pcVar6 = &(this->data).field_0x21;
  }
  else {
    pcVar6 = (char *)(this->data).offset_0x30;
  }
  local_58[0] = 6;
  local_50[0] = 0;
                    /* try { // try from 00432764 to 00432767 has its CatchHandler @ 004327c0 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,pcVar6,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 00432768 to 0043277b has its CatchHandler @ 004327b0 */
  pcVar6 = "";
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  this_00 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar4,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x222abf,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,(dynamic *)local_58,pcVar6,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  folly::dynamic::destroy
            (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_58,extraout_x1,pcVar6
             ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00433418  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  size=64

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent() */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (ReceivedSpaceSaveDumpsysEvent_vftable *)(PTR_vtable_005231f0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 00433458  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  size=72

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent() */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (ReceivedSpaceSaveDumpsysEvent_vftable *)(PTR_vtable_005231f0 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 0040540c  OVR::Guardian::RoomEntityContainer::cancelAllEditMode  size=48

/* OVR::Guardian::RoomEntityContainer::cancelAllEditMode() */

ulong __thiscall OVR::Guardian::RoomEntityContainer::cancelAllEditMode(RoomEntityContainer *this)

{
  byte bVar1;
  
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    bVar1 = arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,
                               *(ulong *)(PTR_channel_005230b0 + 8),"Not supported",0xd);
    return (ulong)bVar1;
  }
  return (ulong)this;
}


// ==== 0040543c  OVR::Guardian::RoomEntityContainer::cancelAllEditMode  size=4

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::cancelAllEditMode() */

RoomEntityContainer * __thiscall
OVR::Guardian::RoomEntityContainer::cancelAllEditMode(RoomEntityContainer *this)

{
  byte bVar1;
  
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    bVar1 = arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,
                               *(ulong *)(PTR_channel_005230b0 + 8),"Not supported",0xd);
    return (RoomEntityContainer *)(ulong)bVar1;
  }
  return (RoomEntityContainer *)this;
}


// ==== 00405784  OVR::Guardian::RoomEntityContainer::clearAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::clearAnchors() */

void __thiscall OVR::Guardian::RoomEntityContainer::clearAnchors(RoomEntityContainer *this)

{
  long *plVar1;
  undefined8 in_x1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 *puVar2;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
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


// ==== 004058f0  OVR::Guardian::RoomEntityContainer::clearAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::clearAnchors() */

void __thiscall
OVR::Guardian::RoomEntityContainer::clearAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer::clearAnchors
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0040578c  OVR::Guardian::RoomEntityContainer::containsAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::containsAnchor(RoomEntityContainer *this,Guardian *param_1)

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


// ==== 00405900  OVR::Guardian::RoomEntityContainer::containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsAnchor(RoomEntityContainer *this,undefined8 param_1)

{
  SpatialAnchorContainer::containsAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 00405794  OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor(RoomEntityContainer *this)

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


// ==== 00405910  OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor()
   const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor(RoomEntityContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor
            ((SpatialAnchorContainer *)&this[-1].data);
  return;
}


// ==== 00405790  OVR::Guardian::RoomEntityContainer::containsPersistentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsPersistentAnchor
          (RoomEntityContainer *this,Guardian *param_1)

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


// ==== 00405908  OVR::Guardian::RoomEntityContainer::containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsPersistentAnchor
          (RoomEntityContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor((SpatialAnchorContainer *)&this[-1].data,param_1)
  ;
  return;
}


// ==== 00405798  OVR::Guardian::RoomEntityContainer::containsTransientAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsTransientAnchor
          (RoomEntityContainer *this,Guardian *param_1)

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


// ==== 00405918  OVR::Guardian::RoomEntityContainer::containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsTransientAnchor
          (RoomEntityContainer *this,Guardian *param_1)

{
  SpatialAnchorContainer::containsTransientAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 00405788  OVR::Guardian::RoomEntityContainer::eraseAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::eraseAnchors(RoomEntityContainer *this,undefined8 param_1)

{
  undefined8 in_x2;
  undefined8 in_x3;
  char *in_x4;
  undefined *in_x5;
  void *in_x6;
  ulong in_x7;
  undefined1 *puVar1;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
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


// ==== 004058f8  OVR::Guardian::RoomEntityContainer::eraseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::eraseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,undefined *param_14,void *param_15,ulong param_16)

{
  SpatialAnchorContainer::eraseAnchors
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00404a68  OVR::Guardian::RoomEntityContainer::getAnchorByUuid  size=4

/* WARNING: Removing unreachable block (ram,0x00414304) */
/* WARNING: Removing unreachable block (ram,0x00414314) */
/* OVR::Guardian::RoomEntityContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAnchorByUuid
          (RoomEntityContainer *this,long *param_1_00,long *param_2,Guardian *param_3)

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


// ==== 00405948  OVR::Guardian::RoomEntityContainer::getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAnchorByUuid
          (RoomEntityContainer *param_1_00,RoomEntityContainer *this,long *param_3)

{
  long *in_x2;
  undefined8 in_x3;
  
  SpatialAnchorContainer::getAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_3,in_x2,in_x3);
  return;
}


// ==== 004057dc  OVR::Guardian::RoomEntityContainer::getDebugDumpString  size=120

/* OVR::Guardian::RoomEntityContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getDebugDumpString
          (RoomEntityContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  RoomEntityContainer *local_70;
  undefined8 uStack_68;
  RoomEntityContainer *local_60;
  undefined *puStack_58;
  RoomEntityContainer *local_50;
  undefined8 uStack_48;
  RoomEntityContainer *local_40;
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


// ==== 004057a0  OVR::Guardian::RoomEntityContainer::getMostRecentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::RoomEntityContainer::getMostRecentAnchor(RoomEntityContainer *this,long param_1)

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


// ==== 00405928  OVR::Guardian::RoomEntityContainer::getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::RoomEntityContainer::getMostRecentAnchor
          (RoomEntityContainer *param_1,RoomEntityContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentAnchor((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 004057bc  OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor
          (RoomEntityContainer *this,long param_1)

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


// ==== 00405960  OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor
          (RoomEntityContainer *param_1,RoomEntityContainer *this)

{
  long in_x1;
  
  SpatialAnchorContainer::getMostRecentTransientAnchor
            ((SpatialAnchorContainer *)(this + -200),in_x1);
  return;
}


// ==== 004057a4  OVR::Guardian::RoomEntityContainer::getNumAnchors  size=16

/* OVR::Guardian::RoomEntityContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::RoomEntityContainer::getNumAnchors(RoomEntityContainer *this)

{
  return *(int *)&(this->data).offset_0x28 + *(int *)&(this->data).offset_0x10;
}


// ==== 00405930  OVR::Guardian::RoomEntityContainer::getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::RoomEntityContainer::getNumAnchors(RoomEntityContainer *this)

{
  return (int)this[-1].data.offset_0x30 + (int)this[-1].data.offset_0x18;
}


// ==== 004057b4  OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid
          (RoomEntityContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&this->data);
  return;
}


// ==== 00405950  OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid
          (RoomEntityContainer *param_1_00,RoomEntityContainer *this,Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getPersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 004057b8  OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid
          (RoomEntityContainer *this,Guardian *param_1)

{
  undefined8 *in_x8;
  
  getAnchorWithUuid(in_x8,param_1,(long)&(this->data).offset_0x18);
  return;
}


// ==== 00405958  OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid
          (RoomEntityContainer *param_1_00,RoomEntityContainer *this,Guardian *param_3)

{
  long in_x2;
  Guardian *in_x3;
  
  SpatialAnchorContainer::getTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),(undefined8 *)param_3,in_x2,in_x3);
  return;
}


// ==== 00405854  OVR::Guardian::RoomEntityContainer::getVRLogStrings  size=4

/* OVR::Guardian::RoomEntityContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getVRLogStrings(RoomEntityContainer *this,long *param_1)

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
  ulong in_x2;
  undefined8 uVar10;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar11
  ;
  undefined1 *puVar12;
  undefined1 in_q0 [16];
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


// ==== 004057d0  OVR::Guardian::RoomEntityContainer::handleXrEvent  size=4

/* OVR::Guardian::RoomEntityContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::handleXrEvent
          (RoomEntityContainer *this,undefined8 param_2_00,int *param_2)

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


// ==== 0040538c  OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid  size=64

/* OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(RoomEntityContainer *this)

{
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,*(ulong *)(PTR_channel_005230b0 + 8),
                       "Not supported",0xd);
  }
  return 0;
}


// ==== 004053cc  OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid  size=64

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

undefined8 __thiscall OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(void)

{
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,*(ulong *)(PTR_channel_005230b0 + 8),
                       "Not supported",0xd);
  }
  return 0;
}


// ==== 004057c8  OVR::Guardian::RoomEntityContainer::persistAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::persistAnchor
          (RoomEntityContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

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
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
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
  __shared_weak_count *in_stack_ffffffffffffff78;
  __shared_weak_count *p_Var16;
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


// ==== 00405978  OVR::Guardian::RoomEntityContainer::persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::persistAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,
          undefined1 (*param_11) [16],undefined8 param_12,char *param_13,size_t param_14,
          void *param_15,ulong param_16)

{
  SpatialAnchorContainer::persistAnchor
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 004052f4  OVR::Guardian::RoomEntityContainer::placeNewAnchor  size=76

/* OVR::Guardian::RoomEntityContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

ulong __thiscall
OVR::Guardian::RoomEntityContainer::placeNewAnchor
          (RoomEntityContainer *this,undefined8 *param_1_00,ulong param_2)

{
  byte bVar1;
  undefined8 *in_x8;
  
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    bVar1 = arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,
                               *(ulong *)(PTR_channel_005230b0 + 8),"Not supported",0xd);
    this = (RoomEntityContainer *)(ulong)bVar1;
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return (ulong)this;
}


// ==== 00405340  OVR::Guardian::RoomEntityContainer::placeNewAnchor  size=76

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::placeNewAnchor(long, OVR::Pose<float>,
   XrSpace_T*, XrSession_T* const&) */

RoomEntityContainer * __thiscall
OVR::Guardian::RoomEntityContainer::placeNewAnchor
          (RoomEntityContainer *param_1,RoomEntityContainer *this)

{
  byte bVar1;
  
  if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
    bVar1 = arvr::logging::log(2,*(undefined8 *)PTR_channel_005230b0,
                               *(ulong *)(PTR_channel_005230b0 + 8),"Not supported",0xd);
    this = (RoomEntityContainer *)(ulong)bVar1;
  }
  param_1->vftablePtr = (RoomEntityContainer_vftable_for_SpatialAnchorContainer *)0x0;
  (param_1->data).offset_0x0 = 0;
  return this;
}


// ==== 004057cc  OVR::Guardian::RoomEntityContainer::rebaseAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::RoomEntityContainer::rebaseAnchors
          (RoomEntityContainer *this,undefined8 param_1,undefined8 param_2,long *param_3,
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
  undefined8 in_d0;
  undefined8 uVar21;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar22 [16];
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


// ==== 00405980  OVR::Guardian::RoomEntityContainer::rebaseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::RoomEntityContainer::rebaseAnchors
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,undefined8 param_11,
          long *param_12,undefined8 param_13,long *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  
  uVar1 = SpatialAnchorContainer::rebaseAnchors
                    (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
                     (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,
                     param_14,param_15,param_16);
  return uVar1;
}


// ==== 004027ec  OVR::Guardian::RoomEntityContainer::removeAnchorUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeAnchorUuid
          (RoomEntityContainer *this,undefined8 param_1,undefined8 *param_2)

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


// ==== 00405940  OVR::Guardian::RoomEntityContainer::removeAnchorUuid  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeAnchorUuid
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,undefined8 *param_11)

{
  SpatialAnchorContainer::removeAnchorUuid
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11);
  return;
}


// ==== 004057c4  OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid
          (RoomEntityContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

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


// ==== 00405970  OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid
          (RoomEntityContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data,param_1,param_2);
  return;
}


// ==== 004057c0  OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid
          (RoomEntityContainer *this,undefined8 param_2_00,undefined1 (*param_2) [16])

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


// ==== 00405968  OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid
          (RoomEntityContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data,param_1,param_2);
  return;
}


// ==== 004057d4  OVR::Guardian::RoomEntityContainer::setAutomationTestOverride  size=8

/* OVR::Guardian::RoomEntityContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setAutomationTestOverride
          (RoomEntityContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1 & 1,param_2,param_3);
  return;
}


// ==== 00405440  OVR::Guardian::RoomEntityContainer::setLocateableForAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setLocateableForAnchors
          (RoomEntityContainer *this,long param_1,long *param_2)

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
  undefined8 unaff_x26;
  long lVar6;
  undefined1 *puVar7;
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
  auVar11._8_8_ = in_x4;
  if (param_1 != 0) {
    plVar3 = param_2 + 1;
    lVar6 = param_1 << 4;
    do {
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        in_x6 = (long ****)plVar3[-1];
        in_x7 = *plVar3;
        in_x5 = (undefined1 (*) [16])0x17;
        auVar9._8_8_ = "{}: discovered locatable anchor: {}";
        auVar9._0_8_ = 5;
        auVar10._8_8_ = "setLocateableForAnchors";
        auVar10._0_8_ = 0x23;
        in_x3 = 0x23;
        pcVar1 = "{}: discovered locatable anchor: {}";
        auVar11._8_8_ = "setLocateableForAnchors";
        FUN_00334164(this_02,auVar9,auVar10,0x17,in_x6,in_x7,in_stack_ffffffffffffff60._0_8_,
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
      auVar9 = SpatialAnchor::getUuid(this_00);
      plVar5 = param_2;
      plVar4 = param_2;
      if (param_1 != 0) {
        do {
          if ((auVar9._0_8_ == *plVar4) && (plVar5 = plVar4, auVar9._8_8_ == plVar4[1])) break;
          plVar4 = plVar4 + 2;
          plVar5 = plVar3;
        } while (plVar4 != plVar3);
      }
      if (4 < (*(uint *)(this_02 + 0x10) & 0xf)) {
        SpatialAnchor::getDebugTypeStr
                  ((ulong *)&stack0xffffffffffffff80,extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6
                   ,in_d7,(long)this_00,auVar9._8_8_,pcVar1,in_x3,auVar11._8_8_,in_x5,in_x6,in_x7);
        auVar9 = SpatialAnchor::getUuid(this_00);
        auVar11._8_8_ = (char *)CONCAT71(0,plVar5 != plVar3);
        in_x6 = (long ****)(ulong)(byte)((byte)in_stack_ffffffffffffff80 >> 1);
        in_x5 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffff80 | 1);
        if ((in_stack_ffffffffffffff80 & 1) != 0) {
          in_x6 = in_stack_ffffffffffffff88;
          in_x5 = in_stack_ffffffffffffff90;
        }
        pcVar1 = "setting locatable = {} for {} anchor: {}";
        auVar8._8_8_ = "setting locatable = {} for {} anchor: {}";
        auVar8._0_8_ = 5;
        auVar11._0_8_ = 0x28;
        in_x3 = 0x28;
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_02,auVar8,auVar11,in_x5,in_x6,in_x7,auVar9._0_8_,auVar9._8_8_,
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
                  (this_01,extraout_x1,pcVar1,in_x3,auVar11._8_8_,in_x5,in_x6,in_x7);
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


// ==== 00405444  OVR::Guardian::RoomEntityContainer::setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setLocateableForAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,long param_10,long *param_11,undefined8 param_12,char *param_13,
          void *param_14,ulong param_15,long param_16)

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


// ==== 0040579c  OVR::Guardian::RoomEntityContainer::setMostRecentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setMostRecentAnchor
          (RoomEntityContainer *this,undefined1 (*param_1) [16])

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


// ==== 00405920  OVR::Guardian::RoomEntityContainer::setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setMostRecentAnchor
          (RoomEntityContainer *this,undefined1 (*param_1) [16])

{
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)&this[-1].data,param_1);
  return;
}


// ==== 00405858  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  size=72

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  this[-1].data.offset_0x0 = (long)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&this[-1].data.offset_0xa0);
  FUN_002cb96c(&this[-1].data.offset_0x78);
  FUN_00333a20(&this[-1].data.offset_0x20);
  FUN_00333a20(&this[-1].data.offset_0x8);
  return;
}


// ==== 004058a0  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  size=80

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  this[-1].data.offset_0x0 = (long)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&this[-1].data.offset_0xa0);
  FUN_002cb96c(&this[-1].data.offset_0x78);
  FUN_00333a20(&this[-1].data.offset_0x20);
  FUN_00333a20(&this[-1].data.offset_0x8);
  operator_delete(&this[-1].data);
  return;
}


// ==== 0040eba4  OVR::Guardian::SpatialAnchor::SpatialAnchor  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchor *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long ****pppplVar9;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 *in_stack_ffffffffffffffa8;
  uint in_stack_ffffffffffffffb0;
  undefined4 uStack_4c;
  
  uVar6 = _UNK_0020f568;
  uVar5 = _DAT_0020f560;
  lVar2 = tpidr_el0;
  auVar4._8_8_ = _UNK_0020f568;
  auVar4._0_8_ = _DAT_0020f560;
  pppplVar9 = *(long *****)(lVar2 + 0x28);
  *(undefined **)this = PTR_vtable_005230e8 + 0x10;
  *(undefined8 *)(this + 8) = param_12;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = uVar6;
  *(undefined8 *)(this + 0x14) = uVar5;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x69) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  uVar8 = uRam0000000000541e58;
  uVar7 = _DAT_00541e50;
  *(undefined8 *)(this + 0x90) = uVar6;
  *(undefined8 *)(this + 0x88) = uVar5;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = param_10;
  *(undefined8 *)(this + 0xb0) = param_11;
  *(undefined8 *)(this + 0x80) = uVar8;
  *(undefined8 *)(this + 0x78) = uVar7;
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
                    /* try { // try from 0040ec48 to 0040ec53 has its CatchHandler @ 0040ece8 */
    getDebugTypeStr((ulong *)&stack0xffffffffffffffa0,auVar4,uVar7,param_3,param_4,param_5,param_6,
                    param_7,param_8,(long)this,param_10,param_11,param_12,param_13,param_14,param_15
                    ,param_16);
    puVar1 = (undefined8 *)(ulong)(in_stack_ffffffffffffffa0 >> 1);
    uVar3 = (ulong)&stack0xffffffffffffffa0 | 1;
    if ((in_stack_ffffffffffffffa0 & 1) != 0) {
      puVar1 = in_stack_ffffffffffffffa8;
      uVar3 = CONCAT44(uStack_4c,in_stack_ffffffffffffffb0);
    }
    auVar10._8_8_ = "Created {} anchor {} with uuid: {}";
    auVar10._0_8_ = 5;
    auVar11._8_8_ = uVar3;
    auVar11._0_8_ = 0x22;
                    /* try { // try from 0040ec70 to 0040ec93 has its CatchHandler @ 0040ecd0 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_channel_00523168,auVar10,auVar11,puVar1,param_12,param_16,param_10,param_11,
               CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
               in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,pppplVar9,unaff_x29,unaff_x30,
               unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
    if ((in_stack_ffffffffffffffa0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_4c,in_stack_ffffffffffffffb0));
    }
  }
  if (*(long *****)(lVar2 + 0x28) != pppplVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0040ee24  OVR::Guardian::SpatialAnchor::SpatialAnchor  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchor *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchor *pSVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  void *pvVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  SpatialAnchor *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar16;
  long ****pppplVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 *in_stack_ffffffffffffff58;
  uint uVar20;
  undefined8 in_stack_ffffffffffffff60;
  long ****in_stack_ffffffffffffff68;
  undefined1 (*in_stack_ffffffffffffff70) [16];
  undefined8 uVar21;
  byte in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  ulong in_stack_ffffffffffffff88;
  void *in_stack_ffffffffffffff90;
  
  pppplVar17 = _UNK_0020f568;
  uVar16 = _DAT_0020f560;
  lVar3 = tpidr_el0;
  lVar15 = *(long *)(lVar3 + 0x28);
  *(undefined **)this = PTR_vtable_005230e8 + 0x10;
  *(undefined8 *)(this + 8) = param_12;
  *(undefined2 *)(this + 0x10) = 0;
  *(long *****)(this + 0x1c) = pppplVar17;
  *(undefined8 *)(this + 0x14) = uVar16;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(long *)(this + 0x30) = *param_13;
  lVar14 = param_13[1];
  *(long *)(this + 0x38) = lVar14;
  uVar11 = param_10;
  uVar12 = param_11;
  plVar13 = param_13;
  uVar21 = param_12;
  if (lVar14 != 0) {
    FUN_00506170(1,(long *)(lVar14 + 8));
    uVar11 = extraout_x1;
    in_stack_ffffffffffffff60 = uVar16;
    in_stack_ffffffffffffff68 = pppplVar17;
  }
  uVar20 = (uint)in_stack_ffffffffffffff60;
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar10 = uRam0000000000541e58;
  uVar9 = _DAT_00541e50;
  auVar7._8_8_ = uRam0000000000541e58;
  auVar7._0_8_ = _DAT_00541e50;
  auVar6._8_8_ = uRam0000000000541e58;
  auVar6._0_8_ = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_10;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar10;
  *(undefined8 *)(this + 0x78) = uVar9;
  *(long *****)(this + 0x90) = pppplVar17;
  *(undefined8 *)(this + 0x88) = uVar16;
  *(undefined8 *)(this + 0xb0) = param_11;
  if (*param_13 == 0) {
    auVar4._8_8_ = pppplVar17;
    auVar4._0_8_ = uVar16;
                    /* try { // try from 0040efdc to 0040eff7 has its CatchHandler @ 0040f018 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              (auVar7,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,1,0x218663,
               (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,plVar13,param_14,param_15,param_16)
    ;
  }
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
                    /* try { // try from 0040ef20 to 0040ef2f has its CatchHandler @ 0040f014 */
    getDebugTypeStr((ulong *)&stack0xffffffffffffff80,auVar6,uVar16,param_3,param_4,param_5,param_6,
                    param_7,param_8,(long)this,uVar11,uVar12,param_12,plVar13,param_14,param_15,
                    param_16);
    pSVar1 = this + 0xb0;
    pSVar8 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x80;
      pSVar8 = this + 0x78;
    }
    uVar2 = (ulong)(in_stack_ffffffffffffff80 >> 1);
    pvVar5 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      uVar2 = in_stack_ffffffffffffff88;
      pvVar5 = in_stack_ffffffffffffff90;
    }
    auVar18._8_8_ = "Created {}  anchor: {} {} {}";
    auVar18._0_8_ = 5;
    auVar19._8_8_ = pvVar5;
    auVar19._0_8_ = 0x1c;
                    /* try { // try from 0040ef74 to 0040ef9b has its CatchHandler @ 0040effc */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
              (PTR_channel_00523168,auVar18,auVar19,uVar2,uVar21,param_16,*(undefined8 *)pSVar8,
               *(undefined8 *)pSVar1,(ulong)*(uint *)*param_13,in_stack_ffffffffffffff58,uVar20,
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,uVar21,
               CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),
               in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,lVar15,unaff_x29,unaff_x30);
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff90);
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar15) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040f070  OVR::Guardian::SpatialAnchor::SpatialAnchor  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchor *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 (*pauVar18) [16];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long ****in_stack_ffffffffffffff68;
  undefined1 (*in_stack_ffffffffffffff70) [16];
  undefined8 in_stack_ffffffffffffff78;
  byte in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  ulong in_stack_ffffffffffffff88;
  void *in_stack_ffffffffffffff90;
  
  uVar19 = _UNK_0020f568;
  pauVar18 = _DAT_0020f560;
  lVar5 = tpidr_el0;
  lVar17 = *(long *)(lVar5 + 0x28);
  *(undefined **)this = PTR_vtable_005230e8 + 0x10;
  *(undefined8 *)(this + 8) = param_12;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = uVar19;
  *(undefined1 (**) [16])(this + 0x14) = pauVar18;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(long *)(this + 0x40) = *param_13;
  lVar16 = param_13[1];
  *(long *)(this + 0x48) = lVar16;
  uVar12 = param_10;
  uVar13 = param_11;
  uVar14 = param_12;
  plVar15 = param_13;
  if (lVar16 != 0) {
    FUN_00506170(1,(long *)(lVar16 + 8));
    uVar12 = extraout_x1;
    in_stack_ffffffffffffff70 = pauVar18;
    in_stack_ffffffffffffff78 = uVar19;
  }
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar10 = uRam0000000000541e58;
  uVar9 = _DAT_00541e50;
  auVar8._8_8_ = uRam0000000000541e58;
  auVar8._0_8_ = _DAT_00541e50;
  auVar7._8_8_ = uRam0000000000541e58;
  auVar7._0_8_ = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_10;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar10;
  *(undefined8 *)(this + 0x78) = uVar9;
  *(undefined8 *)(this + 0x90) = uVar19;
  *(undefined1 (**) [16])(this + 0x88) = pauVar18;
  *(undefined8 *)(this + 0xb0) = param_11;
  if (*param_13 == 0) {
    auVar6._8_8_ = uVar19;
    auVar6._0_8_ = pauVar18;
                    /* try { // try from 0040f248 to 0040f263 has its CatchHandler @ 0040f284 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              (auVar8,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,1,0x21867d,
               (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,plVar15,param_14,param_15,param_16)
    ;
  }
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
                    /* try { // try from 0040f16c to 0040f17b has its CatchHandler @ 0040f280 */
    getDebugTypeStr((ulong *)&stack0xffffffffffffff80,auVar7,pauVar18,param_3,param_4,param_5,
                    param_6,param_7,param_8,(long)this,uVar12,uVar13,uVar14,plVar15,param_14,
                    param_15,param_16);
    lVar16 = *(long *)(this + 0x40);
    pSVar1 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x78;
    }
    pSVar2 = this + 0xb0;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x80;
    }
    bVar11 = (in_stack_ffffffffffffff80 & 1) != 0;
    pvVar3 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
    if (bVar11) {
      pvVar3 = in_stack_ffffffffffffff90;
    }
    uVar4 = (ulong)(in_stack_ffffffffffffff80 >> 1);
    if (bVar11) {
      uVar4 = in_stack_ffffffffffffff88;
    }
    auVar20._8_8_ = "Created {} anchor: {} {} {} {} {}";
    auVar20._0_8_ = 5;
    auVar21._8_8_ = pvVar3;
    auVar21._0_8_ = 0x21;
                    /* try { // try from 0040f1dc to 0040f207 has its CatchHandler @ 0040f268 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
              (PTR_channel_00523168,auVar20,auVar21,uVar4,param_12,param_16,*(undefined8 *)pSVar1,
               *(undefined8 *)pSVar2,*param_13,(undefined8 *)(ulong)*(uint *)(lVar16 + 4),
               (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 2) * -0x55555555,
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
               CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),
               in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,lVar17,unaff_x29,unaff_x30,
               unaff_x28,unaff_x27);
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff90);
    }
  }
  if (*(long *)(lVar5 + 0x28) == lVar17) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040f2b4  OVR::Guardian::SpatialAnchor::SpatialAnchor  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchor *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchor *pSVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  SpatialAnchor *pSVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint *puVar18;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 (*pauVar19) [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 (*in_stack_ffffffffffffff70) [16];
  undefined8 in_stack_ffffffffffffff78;
  byte in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  ulong in_stack_ffffffffffffff88;
  void *in_stack_ffffffffffffff90;
  
  uVar20 = _UNK_0020f568;
  pauVar19 = _DAT_0020f560;
  lVar4 = tpidr_el0;
  lVar17 = *(long *)(lVar4 + 0x28);
  *(undefined **)this = PTR_vtable_005230e8 + 0x10;
  *(undefined8 *)(this + 8) = param_12;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = uVar20;
  *(undefined1 (**) [16])(this + 0x14) = pauVar19;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(long *)(this + 0x50) = *param_13;
  lVar16 = param_13[1];
  *(long *)(this + 0x58) = lVar16;
  uVar12 = param_10;
  uVar13 = param_11;
  uVar14 = param_12;
  plVar15 = param_13;
  if (lVar16 != 0) {
    FUN_00506170(1,(long *)(lVar16 + 8));
    uVar12 = extraout_x1;
    in_stack_ffffffffffffff70 = pauVar19;
    in_stack_ffffffffffffff78 = uVar20;
  }
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar10 = uRam0000000000541e58;
  uVar9 = _DAT_00541e50;
  auVar8._8_8_ = uRam0000000000541e58;
  auVar8._0_8_ = _DAT_00541e50;
  auVar7._8_8_ = uRam0000000000541e58;
  auVar7._0_8_ = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_10;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar10;
  *(undefined8 *)(this + 0x78) = uVar9;
  *(undefined8 *)(this + 0x90) = uVar20;
  *(undefined1 (**) [16])(this + 0x88) = pauVar19;
  *(undefined8 *)(this + 0xb0) = param_11;
  if (*param_13 == 0) {
    auVar5._8_8_ = uVar20;
    auVar5._0_8_ = pauVar19;
                    /* try { // try from 0040f474 to 0040f48f has its CatchHandler @ 0040f4b0 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              (auVar8,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,1,0x218647,
               (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,plVar15,param_14,param_15,param_16)
    ;
  }
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
                    /* try { // try from 0040f3ac to 0040f3bb has its CatchHandler @ 0040f4ac */
    getDebugTypeStr((ulong *)&stack0xffffffffffffff80,auVar7,pauVar19,param_3,param_4,param_5,
                    param_6,param_7,param_8,(long)this,uVar12,uVar13,uVar14,plVar15,param_14,
                    param_15,param_16);
    puVar18 = *(uint **)(this + 0x50);
    pSVar1 = this + 0xb0;
    pSVar6 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x80;
      pSVar6 = this + 0x78;
    }
    bVar11 = (in_stack_ffffffffffffff80 & 1) != 0;
    pvVar2 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
    if (bVar11) {
      pvVar2 = in_stack_ffffffffffffff90;
    }
    uVar3 = (ulong)(in_stack_ffffffffffffff80 >> 1);
    if (bVar11) {
      uVar3 = in_stack_ffffffffffffff88;
    }
    auVar21._8_8_ = "Created {} room entity: {} {} {} {} {}";
    auVar21._0_8_ = 5;
    auVar22._8_8_ = pvVar2;
    auVar22._0_8_ = 0x26;
                    /* try { // try from 0040f408 to 0040f433 has its CatchHandler @ 0040f494 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_channel_00523168,auVar21,auVar22,uVar3,param_12,param_16,*(undefined8 *)pSVar6,
               *(undefined8 *)pSVar1,*param_13,(undefined8 *)(ulong)*puVar18,
               (uint)*(undefined8 *)(puVar18 + 2),*(long *****)(puVar18 + 4),
               in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
               CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),
               in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,lVar17,unaff_x29,unaff_x30,
               unaff_x28,unaff_x27,unaff_x26);
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff90);
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar17) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041165c  OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode  size=120

/* OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode() */

void __thiscall OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode(SpatialAnchor *this)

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
  __shared_weak_count *this_00;
  
  lVar2 = (this->data).offset_0x28;
  lVar1 = (this->data).offset_0x30;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this_00 = (__shared_weak_count *)(this->data).offset_0x60;
  (this->data).offset_0x58 = lVar2;
  (this->data).offset_0x60 = lVar1;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 004104e8  OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose  size=336

/* OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose(OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose
          (SpatialAnchor *param_1,SpatialAnchor *this)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_140;
  undefined4 local_138;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_120 [4];
  float local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 local_b4;
  undefined8 local_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  float fStack_88;
  float local_84;
  undefined4 local_74;
  undefined4 local_64;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002cec8c(&fStack_88,(float *)this);
  uVar2 = DAT_0020f938;
  uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
  local_110 = local_84;
  uStack_10c = local_74;
  local_d0 = DAT_0020f938;
  uStack_108 = local_64;
  local_120[0] = Quat<float>::Align((float *)&local_d0,&local_110);
  FUN_002cec8c(&local_110,local_120);
  FUN_002d8d30((long)&local_d0,(long)&local_110,&fStack_88);
  fVar3 = SQRT(fStack_a8 + fStack_a8 * ((float)uStack_c8 + (float)uStack_c8 * 0.0));
  local_128 = 1.0 / fVar3;
  if (fVar3 == 0.0) {
    local_128 = fVar3;
  }
  local_130 = (float)uStack_c8 * local_128;
  fStack_12c = local_128 * 0.0;
  local_128 = fStack_a8 * local_128;
  local_140 = uVar2;
  local_138 = 0;
  Matrix4<float>::CreateFromBasisVectors
            (&local_110,(Matrix4<float> *)&local_130,(float *)&local_140);
  local_d0 = CONCAT44(uStack_10c,local_110);
  uStack_c0 = uStack_100;
  local_b0 = local_f0;
  uStack_98 = uStack_d8;
  uStack_a0 = uStack_e0;
  uStack_c8._4_4_ = *(uint *)(this + 0x10);
  local_b4 = *(undefined4 *)(this + 0x14);
  uStack_a4 = *(undefined4 *)(this + 0x18);
  uStack_c8._0_4_ = (float)uStack_108;
  FUN_0035d15c((float *)param_1,(float *)&local_d0);
  *(uint *)&(param_1->data).offset_0x8 = uStack_c8._4_4_;
  *(undefined4 *)&(param_1->data).field_0xc = local_b4;
  *(undefined4 *)&(param_1->data).offset_0x10 = uStack_a4;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411700  OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode  size=84

/* OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode() */

void __thiscall OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode(SpatialAnchor *this)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this_00;
  
  this_00 = (__shared_weak_count *)(this->data).offset_0x60;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x60 = 0;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar1 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 0040f4e0  OVR::Guardian::SpatialAnchor::destroyAnchor  size=520

/* OVR::Guardian::SpatialAnchor::destroyAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchor::destroyAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchor *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 (*unaff_x24) [16];
  uint unaff_w29;
  long ****unaff_x30;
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
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  ulong in_stack_ffffffffffffffa8;
  void *in_stack_ffffffffffffffb0;
  
  puVar5 = PTR_channel_00523168;
  lVar3 = tpidr_el0;
  puVar12 = *(undefined8 **)(lVar3 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
LAB_0040f50c:
    uVar7 = 1;
    goto LAB_0040f648;
  }
  uVar7 = *(undefined8 *)(this + 0xa8);
  uVar2 = *(undefined8 *)(this + 0xb0);
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
    getDebugTypeStr((ulong *)&stack0xffffffffffffffa0,param_1,param_2._0_8_,param_3,param_4,param_5,
                    param_6,param_7,param_8,(long)this,param_10,param_11,param_12,param_13,param_14,
                    param_15,param_16);
    uVar11 = (ulong)(in_stack_ffffffffffffffa0 >> 1);
    pvVar4 = (void *)((ulong)&stack0xffffffffffffffa0 | 1);
    if ((in_stack_ffffffffffffffa0 & 1) != 0) {
      uVar11 = in_stack_ffffffffffffffa8;
      pvVar4 = in_stack_ffffffffffffffb0;
    }
    auVar13._8_8_ = "Destroying {} anchor: {}";
    auVar13._0_8_ = 5;
    auVar18._8_8_ = pvVar4;
    auVar18._0_8_ = 0x18;
    param_16 = uVar2;
                    /* try { // try from 0040f560 to 0040f583 has its CatchHandler @ 0040f6e8 */
    FUN_00334164(PTR_channel_00523168,auVar13,auVar18,uVar11,uVar7,uVar2,
                 CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                 in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
                 unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
    if ((in_stack_ffffffffffffffa0 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffb0);
    }
  }
  uVar6 = xrDestroySpace(*(undefined8 *)(this + 8));
  uVar11 = (ulong)uVar6;
  if (((int)uVar6 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar6 < 0) && (uVar1 != 0)) {
      pcVar9 = "{} returned error code: {}";
      uVar8 = 1;
      uVar10 = 0x1a;
      goto LAB_0040f60c;
    }
    if ((uVar6 == 0) && (4 < uVar1)) {
      auVar16._8_8_ = "{} succeeded";
      auVar16._0_8_ = 5;
      auVar21._8_8_ = "xrDestroySpace(handle_)";
      auVar21._0_8_ = 0xc;
      FUN_00333f78(PTR_channel_00523050,auVar16,auVar21,0x17,uVar11,param_16,
                   CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                   in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
                   unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
LAB_0040f6ac:
      if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
        auVar17._8_8_ = "Destroyed space: {}";
        auVar17._0_8_ = 3;
        auVar22._8_8_ = uVar7;
        auVar22._0_8_ = 0x13;
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,auVar17,auVar22,uVar2,uVar11,param_16,
                   CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                   in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
                   unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
      }
      goto LAB_0040f50c;
    }
    if (uVar6 == 0) goto LAB_0040f6ac;
  }
  else {
    pcVar9 = "{} returned warning code: {}";
    uVar8 = 2;
    uVar10 = 0x1c;
LAB_0040f60c:
    auVar14._8_8_ = pcVar9;
    auVar14._0_8_ = uVar8;
    auVar19._8_8_ = "xrDestroySpace(handle_)";
    auVar19._0_8_ = uVar10;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar14,auVar19,0x17,uVar11,param_16,
               CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
               in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
               unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
  }
  if ((puVar5[0x10] & 0xf) != 0) {
    auVar15._8_8_ = "Encountered error destroying space: {}";
    auVar15._0_8_ = 1;
    auVar20._8_8_ = uVar7;
    auVar20._0_8_ = 0x26;
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_channel_00523168,auVar15,auVar20,uVar2,uVar11,param_16,
               CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
               in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
               unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
  }
  uVar7 = 0;
LAB_0040f648:
  if (*(undefined8 **)(lVar3 + 0x28) != puVar12) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


