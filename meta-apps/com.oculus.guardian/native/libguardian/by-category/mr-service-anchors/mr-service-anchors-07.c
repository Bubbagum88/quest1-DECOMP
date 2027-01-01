// mr-service-anchors part 7 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004243b0  OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor  [symbol]
//   00422010  OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile  [symbol]
//   00424948  OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian  [symbol]
//   00426fdc  OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds  [symbol]
//   00425f80  OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData  [symbol]
//   004277c4  OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString  [symbol]
//   00425cd4  OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian  [symbol]
//   00427760  OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker  [symbol]
//   00424bf4  OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian  [symbol]
//   00427440  OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId  [symbol]
//   00426fec  OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId  [symbol]
//   004211a0  OVR::Guardian::SpatialAnchorPipeline::getState  [symbol]
//   00426048  OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId  [symbol]
//   0042611c  OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType  [symbol]
//   004279d8  OVR::Guardian::SpatialAnchorPipeline::getVRLogStrings  [symbol]
//   00427af0  OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete  [symbol]
//   004227b4  OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent  [symbol]
//   004223d4  OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent  [symbol]
//   004221e0  OVR::Guardian::SpatialAnchorPipeline::handleXrEvent  [symbol]
//   00427a38  OVR::Guardian::SpatialAnchorPipeline::hasSPSError  [symbol]
//   004244fc  OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame  [symbol]
//   00427ae8  OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride  [symbol]
//   004223c4  OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated  [symbol]
//   00427538  OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked  [symbol]
//   00422b50  OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate  [symbol]
//   004229e8  OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData  [symbol]
//   004254f0  OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup  [symbol]
//   00424268  OVR::Guardian::SpatialAnchorPipeline::persistAnchor  [symbol]
//   00426c44  OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData  [symbol]
//   00426ffc  OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData  [symbol]
//   00425abc  OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup  [symbol]
//   004258a4  OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup  [symbol]
//   00424a0c  OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian  [symbol]
//   00427a6c  OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride  [symbol]
//   00425d98  OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian  [symbol]
//   00424820  OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor  [symbol]
//   00424cb8  OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian  [symbol]
//   00427450  OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType  [symbol]
//   004211a8  OVR::Guardian::SpatialAnchorPipeline::start  [symbol]
//   00421c1c  OVR::Guardian::SpatialAnchorPipeline::stop  [symbol]
//   004228a0  OVR::Guardian::SpatialAnchorPipeline::updateErrorState  [symbol]
//   004252f0  OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor  [symbol]
//   00426794  OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData  [symbol]
//   00333b64  OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline  [symbol]
//   0042a928  OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df  [symbol]

// ==== 004243b0  OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor  size=304

/* OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor
          (SpatialAnchorPipeline *this,undefined1 param_1_00 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,SpatialAnchorPipeline *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar8;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 *in_stack_ffffffffffffffa8;
  uint in_stack_ffffffffffffffb0;
  undefined4 uStack_4c;
  char *pcVar7;
  
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar5 = param_2._0_8_;
  auVar9 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffffa0,"eraseAndDestroyAnchor",param_1_00._8_8_,
                        param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004243f0 to 004243ff has its CatchHandler @ 004244e0 */
  auVar10._8_8_ = in_register_00005028;
  auVar10._0_8_ = in_d1;
  FUN_004215cc(auVar9,auVar10,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,
               &stack0xffffffffffffffa0,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  pcVar7 = (char *)param_2._8_8_;
  if ((in_stack_ffffffffffffffa0 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_4c,in_stack_ffffffffffffffb0));
    pcVar7 = (char *)param_2._8_8_;
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      pcVar7 = "eraseAndDestroyAnchor";
      param_3 = 0x15;
      auVar9._8_8_ = "{} session: {},  uuid: {}";
      auVar9._0_8_ = 5;
      auVar11._8_8_ = "eraseAndDestroyAnchor";
      auVar11._0_8_ = 0x19;
      param_2._0_8_ = 0x19;
      param_4 = param_1_00._0_8_;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_005232d0,auVar9,auVar11,0x15,param_1_00._0_8_,param_5,param_1_00._8_8_,
                 uVar5,CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                 in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,(long ****)param_1_00._8_8_,
                 (undefined1 (*) [16])uVar5,lVar8,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20)
      ;
    }
    plVar4 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar4 + 0x58))(plVar4,param_1_00._0_8_,&stack0xffffffffffffffb8);
    plVar4 = (long *)(this->data).offset_0x10;
    puVar6 = &stack0xffffffffffffffb8;
    auVar10 = (**(code **)(*plVar4 + 0x58))(plVar4,param_1_00._0_8_);
    plVar4 = (this->data).offset_0x18;
    uVar5 = extraout_x1;
    if (plVar4 != (long *)0x0) {
      puVar6 = &stack0xffffffffffffffb8;
      auVar10 = (**(code **)(*plVar4 + 0x58))(plVar4,param_1_00._0_8_);
      uVar5 = extraout_x1_00;
    }
    auVar3._8_8_ = in_register_00005028;
    auVar3._0_8_ = in_d1;
    forceWriteJsonFile(auVar10,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (SpatialAnchorPipeline *)this,uVar5,puVar6,param_2._0_8_,pcVar7,param_3,
                       param_4,param_5);
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00422010  OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile  size=436

/* OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  ulong extraout_x0;
  long *__ptr;
  long *plVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined1 (*unaff_x22) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_00000000;
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  uVar10 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  pcVar7 = &stack0xffffffffffffffb0;
  lVar2 = tpidr_el0;
  puVar8 = *(undefined8 **)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  auVar9 = FUN_002ca5f0(param_1,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)&stack0xffffffffffffffb0,"forceWriteJsonFile",param_11,param_12,
                        param_13,param_14,param_15,param_16);
                    /* try { // try from 00422048 to 00422057 has its CatchHandler @ 004221c4 */
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = uVar6;
  FUN_004215cc(auVar9,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,
               &stack0xffffffffffffffb0,param_12,param_13,param_14,param_15,param_16);
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  puVar4 = PTR_channel_005232d0;
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      pcVar7 = "{}";
      param_13 = "forceWriteJsonFile";
      param_14 = 0x12;
      auVar9._8_8_ = "{}";
      auVar9._0_8_ = 5;
      auVar12._8_8_ = "forceWriteJsonFile";
      auVar12._0_8_ = 2;
      param_12 = 2;
      FUN_00333f78(PTR_channel_005232d0,auVar9,auVar12,0x12,param_15,param_16,
                   CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,puVar8,unaff_w29,unaff_x30,
                   unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000);
    }
    if ((this[0x98] != (SpatialAnchorPipeline)0x0) || (*(long *)(this + 0xb0) != 0)) {
      __ptr = (long *)calloc(1,0x20);
      plVar5 = __ptr;
      uVar6 = extraout_x1;
      if (__ptr != (long *)0x0) {
        __ptr[1] = (long)"null";
        *(undefined4 *)(__ptr + 2) = 1;
        FUN_002ff0c4(__ptr,0);
        *(undefined4 *)(__ptr + 2) = 7;
        (**(code **)(**(long **)(this + 0x10) + 0x170))(*(long **)(this + 0x10),__ptr);
        (**(code **)(**(long **)(this + 0x18) + 0xf8))(*(long **)(this + 0x18),__ptr);
        (**(code **)(**(long **)(this + 0x20) + 0x128))(*(long **)(this + 0x20),__ptr);
        plVar5 = *(long **)(this + 0x40);
        uVar6 = extraout_x1_00;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5,__ptr);
          FUN_002ff0c4(__ptr,1);
          free(__ptr);
          goto LAB_00422160;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00333afc(plVar5,uVar6,pcVar7,param_12,param_13,param_14,param_15,param_16);
    }
    if ((puVar4[0x10] & 0xf) != 0) {
      auVar11._8_8_ = "Skip {} because we have not yet had a successful query";
      auVar11._0_8_ = 1;
      auVar13._8_8_ = "forceWriteJsonFile";
      auVar13._0_8_ = 0x36;
      FUN_00333f78(PTR_channel_005232d0,auVar11,auVar13,0x12,param_15,param_16,
                   CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,puVar8,unaff_w29,unaff_x30,
                   unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000);
    }
  }
LAB_00422160:
  if (*(undefined8 **)(lVar2 + 0x28) == puVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424948  OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar4 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,"getActiveGuardian"
                        ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 00424984 to 00424993 has its CatchHandler @ 004249f0 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar4,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_50,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(*(long *)(this->data).offset_0x8 + 0xf8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426fdc  OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds() const */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds(SpatialAnchorPipeline *this)

{
                    /* WARNING: Could not recover jumptable at 0x00426fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x18 + 0xf8))();
  return;
}


// ==== 00425f80  OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData  size=172

/* OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar4 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,"getAllSurfaceData"
                        ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 00425fbc to 00425fcb has its CatchHandler @ 0042602c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar4,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_50,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    (**(code **)(*(long *)(this->data).offset_0x10 + 0x108))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004277c4  OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString  size=404

/* OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,ulong param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  void *pvVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong *in_x8;
  long *plVar7;
  undefined1 in_q0 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_128 [16];
  void *local_118;
  byte local_110 [16];
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  ulong local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar8 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_d8,"[",
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  plVar7 = (long *)(this->data).offset_0xc0;
  if (plVar7 != (long *)0x0) {
    uVar3 = extraout_x1;
    do {
                    /* try { // try from 00427814 to 0042781b has its CatchHandler @ 004279bc */
      auVar8 = std::__ndk1::to_string
                         (&local_c0,auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (__ndk1 *)plVar7[2],uVar3,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                          param_3,param_4,param_5);
      param_1._8_8_ = (ulong)((byte)local_c0 >> 1);
      pvVar2 = (void *)((ulong)&local_c0 | 1);
      if (((byte)local_c0 & 1) != 0) {
        param_1._8_8_ = local_b8;
        pvVar2 = local_b0;
      }
                    /* try { // try from 00427834 to 0042783b has its CatchHandler @ 004279a4 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_d8,pvVar2,param_1._8_8_);
      uVar3 = extraout_x1_00;
      auVar8 = extraout_q0;
      if (((byte)local_c0 & 1) != 0) {
        operator_delete(local_b0);
        uVar3 = extraout_x1_01;
        auVar8 = extraout_q0_00;
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
                    /* try { // try from 00427854 to 00427863 has its CatchHandler @ 0042796c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_d8,"]");
  local_e0 = (this->data).offset_0xa8;
                    /* try { // try from 00427878 to 0042787f has its CatchHandler @ 00427968 */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0xd0))(local_f8);
                    /* try { // try from 0042788c to 00427893 has its CatchHandler @ 00427960 */
  (**(code **)(*(long *)(this->data).offset_0x10 + 0xd0))(local_110);
                    /* try { // try from 004278a0 to 004278a7 has its CatchHandler @ 00427958 */
  (**(code **)(*(this->data).offset_0x18 + 0xd0))(local_128);
                    /* try { // try from 004278b0 to 004278eb has its CatchHandler @ 00427970 */
  pbVar4 = local_f8;
  pbVar5 = local_110;
  pbVar6 = local_128;
  auVar9 = fmt::v8::
           make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
                     (&local_c0,(v8 *)&(this->data).offset_0xa4,(byte *)&(this->data).offset_0xd8,
                      &local_e0,(byte *)local_d8,pbVar4,pbVar5,pbVar6);
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  fmt::v8::vformat(in_x8,auVar9,auVar8,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long ****)
                   "state_: {}, automationTestOverride_: {}, ongoingQueryHandle_: {}, ongoingEraseRequests_: {}\n******************\nguardianContainer_:\n{}\n\n******************\nsurfaceContainer_:\n{}\n\n******************\nroomEntityContainer_:\n{}\n"
                   ,(undefined1 (*) [16])0xdd,(long ****)0xdddde71,(undefined1 (*) [16])&local_c0,
                   pbVar4,pbVar5,pbVar6,param_5);
  if ((local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00425cd4  OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar4 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                        "getLastActiveGuardian",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
                    /* try { // try from 00425d10 to 00425d1f has its CatchHandler @ 00425d7c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar4,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_50,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(*(long *)(this->data).offset_0x8 + 0x108))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427760  OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker  size=100

/* OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker() */

SpatialAnchorPipeline * __thiscall
OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this)

{
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint in_stack_00000000;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 *in_stack_fffffffffffffff8;
  
  if ((*(long *)(this + 0x28) == 0) && ((PTR_channel_005232d0[0x10] & 0xf) != 0)) {
    auVar1._8_8_ = "{}: Plane Tracker not created!";
    auVar1._0_8_ = 1;
    auVar2._8_8_ = "getPlaneTracker";
    auVar2._0_8_ = 0x1e;
    FUN_00333f78(PTR_channel_005232d0,auVar1,auVar2,0xf,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19,
                 in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
  }
  return this + 0x28;
}


// ==== 00424bf4  OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar4 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                        "getPreviousGuardian",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
                    /* try { // try from 00424c30 to 00424c3f has its CatchHandler @ 00424c9c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar4,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_50,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(*(long *)(this->data).offset_0x8 + 0x100))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427440  OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId(SpatialAnchorPipeline *this)

{
                    /* WARNING: Could not recover jumptable at 0x0042744c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x18 + 0x100))();
  return;
}


// ==== 00426fec  OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId(unsigned int) const */

void __thiscall OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId(SpatialAnchorPipeline *this)

{
                    /* WARNING: Could not recover jumptable at 0x00426ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x18 + 0x110))();
  return;
}


// ==== 004211a0  OVR::Guardian::SpatialAnchorPipeline::getState  size=8

/* OVR::Guardian::SpatialAnchorPipeline::getState() const */

undefined4 __thiscall OVR::Guardian::SpatialAnchorPipeline::getState(SpatialAnchorPipeline *this)

{
  return (this->data).offset_0xa4;
}


// ==== 00426048  OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId  size=184

/* OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined4 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar5 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                        "getSurfaceDataFromId",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
                    /* try { // try from 0042608c to 0042609b has its CatchHandler @ 00426100 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar5,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_60,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    plVar4 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar4 + 0x118))(plVar4,param_1._0_4_);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042611c  OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType  size=188

/* OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType(gssdk::GuardianSurfaceType) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined4 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar5 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                        "getSurfaceDataFromType",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
                    /* try { // try from 00426160 to 0042616f has its CatchHandler @ 004261d8 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar5,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)local_60,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    plVar4 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar4 + 0x120))(plVar4,param_1._0_4_);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004279d8  OVR::Guardian::SpatialAnchorPipeline::getVRLogStrings  size=96

/* OVR::Guardian::SpatialAnchorPipeline::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&, std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&, std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getVRLogStrings
          (SpatialAnchorPipeline *this,undefined8 param_2_00,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  (**(code **)(*(long *)(this->data).offset_0x8 + 0xd8))();
  plVar1 = (long *)(this->data).offset_0x10;
  (**(code **)(*plVar1 + 0xd8))(plVar1,param_2);
  plVar1 = (this->data).offset_0x18;
                    /* WARNING: Could not recover jumptable at 0x00427a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xd8))(plVar1,param_3);
  return;
}


// ==== 00427af0  OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete  size=8

/* OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete() const */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete(SpatialAnchorPipeline *this)

{
  return *(SpatialAnchorPipeline *)((long)&(this->data).offset_0x89 + 7);
}


// ==== 004227b4  OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent  size=236

/* OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint in_stack_00000000;
  undefined4 in_stack_00000004;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 *in_stack_00000018;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  long ****in_stack_00000028;
  undefined1 (*in_stack_00000030) [16];
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 *in_stack_fffffffffffffff8;
  
  uVar2 = *(uint *)(param_11 + 0x10);
  uVar3 = (ulong)uVar2;
  if (((int)uVar2 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar2 < 0) && (uVar1 != 0)) {
      auVar5._8_8_ = "{} returned error code: {}";
      auVar5._0_8_ = 1;
      auVar8._8_8_ = "event->result";
      auVar8._0_8_ = 0x1a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar5,auVar8,0xd,uVar3,param_16,
                 CONCAT44(in_stack_00000004,in_stack_00000000),in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                 in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
      return;
    }
    if ((uVar2 == 0) && (4 < uVar1)) {
      param_11 = "{} succeeded";
      param_13 = "event->result";
      param_14 = 0xd;
      auVar6._8_8_ = "{} succeeded";
      auVar6._0_8_ = 5;
      auVar9._8_8_ = "event->result";
      auVar9._0_8_ = 0xc;
      param_12 = 0xc;
      param_1_00 = FUN_00333f78(PTR_channel_00523050,auVar6,auVar9,0xd,uVar3,param_16,unaff_x29,
                                unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,
                                in_stack_00000008,in_stack_00000010,in_stack_00000018,
                                CONCAT44(in_stack_00000024,in_stack_00000020),in_stack_00000028,
                                in_stack_00000030);
      param_10 = extraout_x1_00;
    }
    else if ((int)uVar2 < 0) {
      return;
    }
  }
  else {
    param_11 = "{} returned warning code: {}";
    param_13 = "event->result";
    param_14 = 0xd;
    auVar4._8_8_ = "{} returned warning code: {}";
    auVar4._0_8_ = 2;
    auVar7._8_8_ = "event->result";
    auVar7._0_8_ = 0x1c;
    param_12 = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar4,auVar7,0xd,uVar3,param_16,unaff_x29,unaff_x30,unaff_x19,
               in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
               in_stack_00000018,CONCAT44(in_stack_00000024,in_stack_00000020),in_stack_00000028,
               in_stack_00000030);
    param_10 = extraout_x1;
    param_1_00 = extraout_q0;
  }
  forceWriteJsonFile(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     param_10,param_11,param_12,param_13,param_14,uVar3,param_16);
  return;
}


// ==== 004223d4  OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent  size=812

/* OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined1 (*param_10) [16],char *param_11,
          long param_12,char *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  void *pvVar10;
  ulong uVar11;
  long *plVar12;
  long *extraout_x0;
  mutex *pmVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar15;
  undefined **ppuVar16;
  ulong uVar17;
  code *pcVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  long ****pppplVar21;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 in_stack_fffffffffffffe50;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffe58;
  undefined7 in_stack_fffffffffffffe59;
  long *in_stack_fffffffffffffe60;
  undefined4 in_stack_fffffffffffffe68;
  undefined4 in_stack_fffffffffffffe6c;
  uint uVar33;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffe88;
  undefined7 in_stack_fffffffffffffe89;
  undefined **in_stack_fffffffffffffe90;
  void *in_stack_fffffffffffffe98;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffea0;
  long local_150;
  undefined1 auStack_148 [256];
  long local_48;
  undefined1 *puVar14;
  undefined8 uVar20;
  undefined8 uVar22;
  
  uVar15 = param_2_00._8_8_;
  uVar23 = param_2_00._0_8_;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pppplVar21 = *(long *****)(param_11 + 0x28);
  uVar19 = *(undefined8 *)(param_11 + 0x20);
  uVar3 = *(uint *)(param_11 + 0x10);
  uVar17 = (ulong)uVar3;
  uVar33 = (uint)uVar19;
  if (((int)uVar3 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar3 < 0) && (uVar1 != 0)) {
      param_11 = "{} returned error code: {}";
      param_13 = "event->result";
      param_14 = 0xd;
      auVar25._8_8_ = "{} returned error code: {}";
      auVar25._0_8_ = 1;
      auVar30._8_8_ = "event->result";
      auVar30._0_8_ = 0x1a;
      param_12 = 0x1a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar25,auVar30,0xd,uVar17,param_16,in_stack_fffffffffffffe50,
                 CONCAT71(in_stack_fffffffffffffe59,in_stack_fffffffffffffe58),
                 in_stack_fffffffffffffe60,
                 (undefined8 *)CONCAT44(in_stack_fffffffffffffe6c,in_stack_fffffffffffffe68),uVar33,
                 pppplVar21,param_10,CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                 in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
LAB_004224c4:
      auVar26._8_8_ = param_11;
      auVar26._0_8_ = 0x18;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&stack0xfffffffffffffea0,auVar26,param_12,param_13,param_14,uVar17,param_16,
                 in_stack_fffffffffffffe50,
                 CONCAT71(in_stack_fffffffffffffe59,in_stack_fffffffffffffe58),
                 in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar19,pppplVar21,param_10,
                 CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                 in_stack_fffffffffffffe90,in_stack_fffffffffffffe98);
      plVar12 = *(long **)(this + 0x48);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00333afc(0,extraout_x1,param_11,param_12,param_13,param_14,uVar17,param_16);
      }
                    /* try { // try from 004224e0 to 00422517 has its CatchHandler @ 00422748 */
      uVar11 = (**(code **)(*plVar12 + 0x58))(plVar12,0x21);
      if ((uVar11 & 1) != 0) {
        uVar15 = 0x26;
        auVar5._8_8_ = extraout_var;
        auVar5._0_8_ = extraout_d0;
        plVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar5,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                             &local_150,0x23128f,0x26,param_12,(long)param_13,param_14,uVar17,
                             param_16);
        auVar6._8_8_ = extraout_var_00;
        auVar6._0_8_ = extraout_d0_00;
        auVar25 = FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xfffffffffffffe88,auVar6,uVar23,param_3,param_4,param_5,
                               param_6,param_7,param_8,(long)&stack0xfffffffffffffe70,extraout_x1_00
                               ,uVar15,param_12,param_13,param_14,uVar17,param_16);
        ppuVar16 = (undefined **)(ulong)((byte)in_stack_fffffffffffffe88 >> 1);
        pvVar10 = (void *)((ulong)&stack0xfffffffffffffe88 | 1);
        if (((byte)in_stack_fffffffffffffe88 & 1) != 0) {
          ppuVar16 = in_stack_fffffffffffffe90;
          pvVar10 = in_stack_fffffffffffffe98;
        }
                    /* try { // try from 00422534 to 0042253b has its CatchHandler @ 0042272c */
        plVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar25,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,plVar12,
                             (long)pvVar10,(long)ppuVar16,param_12,(long)param_13,param_14,uVar17,
                             param_16);
        uVar15 = extraout_x1_01;
        uVar20 = extraout_d0_01;
        uVar22 = extraout_var_01;
        if (((byte)in_stack_fffffffffffffe88 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe98);
          plVar12 = extraout_x0;
          uVar15 = extraout_x1_02;
          uVar20 = extraout_d0_02;
          uVar22 = extraout_var_02;
        }
        auVar7._8_8_ = uVar22;
        auVar7._0_8_ = uVar20;
                    /* try { // try from 0042254c to 0042254f has its CatchHandler @ 00422748 */
        pmVar13 = (mutex *)FUN_002cd194(auVar7,uVar23,param_3,param_4,param_5,param_6,param_7,
                                        param_8,plVar12,uVar15,ppuVar16,param_12,param_13,param_14,
                                        uVar17,param_16);
                    /* try { // try from 00422554 to 00422563 has its CatchHandler @ 00422728 */
        auVar8._8_8_ = extraout_var_03;
        auVar8._0_8_ = extraout_d0_03;
        auVar25 = FUN_002ca5f0(auVar8,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                               (ulong *)&stack0xfffffffffffffe88,
                               "Error in SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent",
                               ppuVar16,param_12,param_13,param_14,uVar17,param_16);
                    /* try { // try from 0042256c to 00422573 has its CatchHandler @ 00422718 */
        auVar25 = std::__ndk1::
                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::str((ulong *)&stack0xfffffffffffffe58,auVar25,uVar23,param_3,param_4,param_5,
                        param_6,param_7,param_8,(long)auStack_148,extraout_x1_03,ppuVar16,param_12,
                        param_13,param_14,uVar17,param_16);
                    /* try { // try from 00422574 to 00422583 has its CatchHandler @ 00422700 */
        FUN_002cd4ec(auVar25,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,pmVar13,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xfffffffffffffe88,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xfffffffffffffe58,param_12,param_13,param_14,uVar17,param_16);
        if (((byte)in_stack_fffffffffffffe58 & 1) != 0) {
          operator_delete((void *)CONCAT44(in_stack_fffffffffffffe6c,in_stack_fffffffffffffe68));
        }
        if (((byte)in_stack_fffffffffffffe88 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffe98);
        }
      }
      if ((PTR_channel_005232d0[0x10] & 0xf) != 0) {
        auVar27._8_8_ = "Failed to begin save space with uuid: {} ";
        auVar27._0_8_ = 1;
        auVar31._8_8_ = uVar19;
        auVar31._0_8_ = 0x29;
                    /* try { // try from 004225bc to 004225d7 has its CatchHandler @ 00422744 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_005232d0,auVar27,auVar31,pppplVar21,uVar17,param_16,
                   in_stack_fffffffffffffe50,
                   CONCAT71(in_stack_fffffffffffffe59,in_stack_fffffffffffffe58),
                   in_stack_fffffffffffffe60,
                   (undefined8 *)CONCAT44(in_stack_fffffffffffffe6c,in_stack_fffffffffffffe68),
                   (uint)uVar19,pppplVar21,param_10,
                   CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                   in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
      }
      lVar2 = *(long *)(PTR_VTT_00522f08 + 0x48);
      *(undefined8 *)(auStack_148 + *(long *)(*(long *)PTR_VTT_00522f08 + -0x18) + -0x18) =
           *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
      auStack_148._0_8_ = PTR_vtable_00522d60 + 0x10;
      local_150 = lVar2;
      if ((auStack_148[0x40] & 1) != 0) {
        operator_delete((void *)auStack_148._80_8_);
      }
      google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_148);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
      ~basic_ios<char,std::__ndk1::char_traits<char>>
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_148 + 0x68));
      goto LAB_004226c8;
    }
    if ((uVar3 == 0) && (4 < uVar1)) {
      param_11 = "{} succeeded";
      param_13 = "event->result";
      param_14 = 0xd;
      auVar28._8_8_ = "{} succeeded";
      auVar28._0_8_ = 5;
      auVar32._8_8_ = "event->result";
      auVar32._0_8_ = 0xc;
      param_12 = 0xc;
      FUN_00333f78(PTR_channel_00523050,auVar28,auVar32,0xd,uVar17,param_16,
                   in_stack_fffffffffffffe50,
                   CONCAT71(in_stack_fffffffffffffe59,in_stack_fffffffffffffe58),
                   in_stack_fffffffffffffe60,
                   (undefined8 *)CONCAT44(in_stack_fffffffffffffe6c,in_stack_fffffffffffffe68),
                   uVar33,pppplVar21,param_10,
                   CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                   in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
    }
    else if ((int)uVar3 < 0) goto LAB_004224c4;
  }
  else {
    param_11 = "{} returned warning code: {}";
    param_13 = "event->result";
    param_14 = 0xd;
    auVar24._8_8_ = "{} returned warning code: {}";
    auVar24._0_8_ = 2;
    auVar29._8_8_ = "event->result";
    auVar29._0_8_ = 0x1c;
    param_12 = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar24,auVar29,0xd,uVar17,param_16,in_stack_fffffffffffffe50,
               CONCAT71(in_stack_fffffffffffffe59,in_stack_fffffffffffffe58),
               in_stack_fffffffffffffe60,
               (undefined8 *)CONCAT44(in_stack_fffffffffffffe6c,in_stack_fffffffffffffe68),uVar33,
               pppplVar21,param_10,CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
               in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
  }
  uVar11 = (**(code **)(**(long **)(this + 0x10) + 0x20))
                     (*(long **)(this + 0x10),&stack0xfffffffffffffe70);
  if ((uVar11 & 1) == 0) {
    uVar11 = (**(code **)(**(long **)(this + 0x18) + 0x20))
                       (*(long **)(this + 0x18),&stack0xfffffffffffffe70);
    if ((uVar11 & 1) == 0) {
      uVar11 = (**(code **)(**(long **)(this + 0x20) + 0x20))
                         (*(long **)(this + 0x20),&stack0xfffffffffffffe70);
      if ((uVar11 & 1) == 0) goto LAB_004226c8;
      plVar12 = *(long **)(this + 0x20);
    }
    else {
      plVar12 = *(long **)(this + 0x18);
    }
    puVar14 = &stack0xfffffffffffffe70;
    pcVar18 = *(code **)(*plVar12 + 0x40);
  }
  else {
    (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),&stack0xfffffffffffffe70)
    ;
    plVar12 = *(long **)(this + 0x10);
    puVar14 = &stack0xfffffffffffffe80;
    pcVar18 = *(code **)(*plVar12 + 0x150);
  }
  auVar25 = (*pcVar18)(plVar12,puVar14);
  auVar9._8_8_ = uVar15;
  auVar9._0_8_ = uVar23;
  forceWriteJsonFile(auVar25,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     extraout_x1_04,param_11,param_12,param_13,param_14,uVar17,param_16);
LAB_004226c8:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004221e0  OVR::Guardian::SpatialAnchorPipeline::handleXrEvent  size=456

/* OVR::Guardian::SpatialAnchorPipeline::handleXrEvent(XrSession_T*, XrEventDataBuffer const&,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::handleXrEvent
          (SpatialAnchorPipeline *this,undefined1 param_1_00 [16],undefined1 param_2_00 [16],
          undefined8 param_3,ulong param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *param_9,undefined8 param_10,uint *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,ulong param_15,
          undefined8 param_16)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong extraout_x0;
  long *plVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 (*unaff_x23) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar15 [16];
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 in_stack_ffffffffffffffa8;
  void *in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar3 = tpidr_el0;
  puVar12 = *(undefined8 **)(lVar3 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar8 = param_1_00._8_8_;
  auVar13 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (ulong *)&stack0xffffffffffffffa0,"handleXrEvent",param_1_00._8_8_,
                         param_2_00._0_8_,param_2_00._8_8_,param_3,param_4,param_5);
                    /* try { // try from 00422224 to 0042222f has its CatchHandler @ 004223a8 */
  auVar14._8_8_ = in_register_00005028;
  auVar14._0_8_ = in_d1;
  FUN_00421e48(auVar13,auVar14,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,
               &stack0xffffffffffffffa0,uVar8,param_2_00._0_8_,param_2_00._8_8_,param_3,param_4,
               param_5);
  if ((in_stack_ffffffffffffffa0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffb0);
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      param_4 = (ulong)*(uint *)param_1_00._8_8_;
      auVar13._8_8_ = "{} event type: {}";
      auVar13._0_8_ = 5;
      auVar15._8_8_ = "handleXrEvent";
      auVar15._0_8_ = 0x11;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
                (PTR_channel_005232d0,auVar13,auVar15,0xd,param_4,param_5,
                 CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                 in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,puVar12,unaff_w29,unaff_x30,
                 unaff_x23,in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20);
    }
    plVar7 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar7 + 0xb0))(plVar7,param_1_00._0_8_,param_1_00._8_8_);
    plVar7 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar7 + 0xb0))(plVar7,param_1_00._0_8_,param_1_00._8_8_);
    plVar7 = (this->data).offset_0x18;
    (**(code **)(*plVar7 + 0xb0))(plVar7,param_1_00._0_8_,param_1_00._8_8_);
    plVar7 = (this->data).offset_0x20;
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x20))(plVar7,param_1_00._0_8_,param_1_00._8_8_);
    }
    plVar7 = (long *)(this->data).offset_0x28;
    lVar9 = (this->data).offset_0x8;
    pcVar10 = (this->data).offset_0x10;
    plVar11 = (this->data).offset_0x18;
    auVar14 = (**(code **)(*plVar7 + 0x18))(plVar7,param_1_00._8_8_,param_1_00._0_8_);
    iVar2 = *(int *)param_1_00._8_8_;
    if (iVar2 == 0x3b9d5274) {
      (this->data).offset_0xda = (SpatialAnchorPipeline)0x1;
    }
    else if (iVar2 == 0x3b9bf730) {
      auVar4._8_8_ = in_register_00005028;
      auVar4._0_8_ = in_d1;
      handleSceneApiSpaceEraseEvent
                (auVar14,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorPipeline *)this,
                 extraout_x1,(char *)param_1_00._8_8_,lVar9,pcVar10,plVar11,param_4,param_5);
      auVar14 = extraout_q0_00;
    }
    else if (iVar2 == 0x3b9bf72f) {
      auVar5._8_8_ = in_register_00005028;
      auVar5._0_8_ = in_d1;
      handleSceneApiSpaceSaveEvent
                (auVar14,auVar5,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorPipeline *)this,
                 param_1_00._0_8_,(char *)param_1_00._8_8_,lVar9,pcVar10,(ulong)plVar11,param_4,
                 param_5);
      auVar14 = extraout_q0;
    }
    auVar6._8_8_ = in_register_00005028;
    auVar6._0_8_ = in_d1;
    updateErrorState(auVar14,auVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (SpatialAnchorPipeline *)this,(int *)param_1_00._8_8_);
  }
  if (*(undefined8 **)(lVar3 + 0x28) == puVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427a38  OVR::Guardian::SpatialAnchorPipeline::hasSPSError  size=16

/* OVR::Guardian::SpatialAnchorPipeline::hasSPSError() const */

bool __thiscall OVR::Guardian::SpatialAnchorPipeline::hasSPSError(SpatialAnchorPipeline *this)

{
  return (this->data).offset_0xdc != 0;
}


// ==== 004244fc  OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame  size=600

/* OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>)
   const */

uint __thiscall
OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,ulong param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  ulong extraout_x0;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  byte *pbVar9;
  long lVar11;
  undefined8 unaff_x29;
  undefined1 in_q0 [16];
  undefined1 auVar12 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long *in_stack_ffffffffffffff70;
  __shared_weak_count *in_stack_ffffffffffffff78;
  __shared_weak_count *p_Var16;
  long *in_stack_ffffffffffffff80;
  __shared_weak_count *in_stack_ffffffffffffff88;
  uint in_stack_ffffffffffffff90;
  undefined4 uStack_6c;
  __shared_weak_count *in_stack_ffffffffffffff98;
  __shared_weak_count *p_Var17;
  undefined1 (*in_stack_ffffffffffffffa0) [16];
  undefined8 uVar18;
  undefined8 uVar19;
  char *pcVar10;
  
  lVar1 = tpidr_el0;
  lVar11 = *(long *)(lVar1 + 0x28);
  uVar5 = (this->data).offset_0xa4;
  auVar12 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (ulong *)&stack0xffffffffffffff90,"isAnchorTrackedThisFrame",param_1._8_8_,
                         param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0042453c to 0042454b has its CatchHandler @ 00424804 */
  pbVar9 = &stack0xffffffffffffff90;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  FUN_004215cc(auVar12,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar5,5,pbVar9,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  pcVar10 = (char *)param_2._8_8_;
  if ((in_stack_ffffffffffffff90 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa0);
    pcVar10 = (char *)param_2._8_8_;
  }
  puVar3 = PTR_channel_005232d0;
  if ((extraout_x0 & 1) != 0) {
    uVar18 = param_1._0_8_;
    uVar19 = param_1._8_8_;
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      pbVar9 = (byte *)0x2115b6;
      pcVar10 = "isAnchorTrackedThisFrame";
      param_3 = 0x18;
      auVar12._8_8_ = "{} uuid: {}";
      auVar12._0_8_ = 5;
      auVar14._8_8_ = "isAnchorTrackedThisFrame";
      auVar14._0_8_ = 0xb;
      param_2._0_8_ = 0xb;
      FUN_00334164(PTR_channel_005232d0,auVar12,auVar14,0x18,param_1._0_8_,param_1._8_8_,
                   in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                   in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                   (long ****)in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,param_1._0_8_,
                   param_1._8_8_,lVar11,unaff_x29);
      param_4 = param_1._0_8_;
      param_5 = param_1._8_8_;
    }
    plVar6 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar6 + 0x68))(&stack0xffffffffffffff90,plVar6,&stack0xffffffffffffffa8);
    if ((long *)CONCAT44(uStack_6c,in_stack_ffffffffffffff90) == (long *)0x0) {
      plVar6 = (long *)(this->data).offset_0x10;
                    /* try { // try from 00424684 to 0042468f has its CatchHandler @ 004247c8 */
      (**(code **)(*plVar6 + 0x68))(&stack0xffffffffffffff80,plVar6,&stack0xffffffffffffffa8);
      if (in_stack_ffffffffffffff80 == (long *)0x0) {
        plVar6 = (this->data).offset_0x18;
                    /* try { // try from 004246ec to 004246f7 has its CatchHandler @ 0042478c */
        (**(code **)(*plVar6 + 0x68))(&stack0xffffffffffffff70,plVar6,&stack0xffffffffffffffa8);
        bVar4 = in_stack_ffffffffffffff70 == (long *)0x0;
        p_Var16 = in_stack_ffffffffffffff78;
        if (in_stack_ffffffffffffff70 != (long *)0x0) {
                    /* try { // try from 00424710 to 00424713 has its CatchHandler @ 00424754 */
          uVar8 = (**(code **)(*in_stack_ffffffffffffff70 + 0xa0))();
          this = (SpatialAnchorPipeline *)(uVar8 & 0xffffffff);
          p_Var16 = in_stack_ffffffffffffff78;
        }
        uVar5 = (uint)this;
        in_stack_ffffffffffffff78 = p_Var16;
        if ((p_Var16 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 == 0)) {
          (*p_Var16->vftablePtr->__cxa_pure_virtual)
                    (p_Var16,extraout_x1_01,pbVar9,param_2._0_8_,pcVar10,param_3,param_4,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
        }
      }
      else {
                    /* try { // try from 004246a0 to 004246a3 has its CatchHandler @ 00424790 */
        uVar5 = (**(code **)(*in_stack_ffffffffffffff80 + 0xa0))();
        bVar4 = false;
      }
      p_Var16 = in_stack_ffffffffffffff88;
      if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), lVar7 == 0)) {
        (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
                  (in_stack_ffffffffffffff88,extraout_x1_00,pbVar9,param_2._0_8_,pcVar10,param_3,
                   param_4,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
      }
    }
    else {
                    /* try { // try from 004245d0 to 004245d3 has its CatchHandler @ 004247cc */
      uVar5 = (**(code **)(*(long *)CONCAT44(uStack_6c,in_stack_ffffffffffffff90) + 0xa0))();
      bVar4 = false;
      p_Var16 = in_stack_ffffffffffffff88;
    }
    p_Var17 = in_stack_ffffffffffffff98;
    if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar7 == 0)) {
      (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff98,extraout_x1,pbVar9,param_2._0_8_,pcVar10,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
    }
    if (!bVar4) goto LAB_0042464c;
    if ((puVar3[0x10] & 0xf) != 0) {
      auVar13._8_8_ =
           "Attempted to call {} for anchor {} that does not exist in the surface or guardian containers."
      ;
      auVar13._0_8_ = 1;
      auVar15._8_8_ = "isAnchorTrackedThisFrame";
      auVar15._0_8_ = 0x5d;
      FUN_00334164(PTR_channel_005232d0,auVar13,auVar15,0x18,uVar18,uVar19,in_stack_ffffffffffffff70
                   ,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,p_Var16,
                   in_stack_ffffffffffffff90,(long ****)p_Var17,in_stack_ffffffffffffffa0,uVar18,
                   uVar19,lVar11,unaff_x29);
    }
  }
  uVar5 = 0;
LAB_0042464c:
  if (*(long *)(lVar1 + 0x28) == lVar11) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427ae8  OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride  size=8

/* OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride() */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride(SpatialAnchorPipeline *this)

{
  return *(SpatialAnchorPipeline *)&(this->data).offset_0xd8;
}


// ==== 004223c4  OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated  size=16

/* OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated() */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated(SpatialAnchorPipeline *this)

{
  return (this->data).offset_0x20 != (long *)0x0;
}


// ==== 00427538  OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked  size=256

/* OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked(unsigned int) const */

uint __thiscall
OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,ulong param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 *puVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ulong uVar5;
  undefined1 (*unaff_x21) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_ffffffffffffffb0;
  long in_stack_ffffffffffffffb8;
  __shared_weak_count *in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  puVar4 = *(undefined8 **)(lVar1 + 0x28);
  uVar5 = param_10 & 0xffffffff;
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&stack0xffffffffffffffb8);
  if (in_stack_ffffffffffffffb8 == 0) {
    if ((PTR_channel_005232d0[0x10] & 0xf) != 0) {
                    /* try { // try from 004275b0 to 004275d7 has its CatchHandler @ 00427638 */
      param_11 = "{} room entity {} not available";
      param_13 = "isRoomEntityDataTracked";
      param_14 = 0x17;
      auVar6._8_8_ = "{} room entity {} not available";
      auVar6._0_8_ = 1;
      auVar8._8_8_ = "isRoomEntityDataTracked";
      auVar8._0_8_ = 0x1f;
      param_12 = 0x1f;
      FUN_0031c09c(PTR_channel_005232d0,auVar6,auVar8,0x17,uVar5,param_16,in_stack_ffffffffffffffb0,
                   0,in_stack_ffffffffffffffc0,puVar4,(uint)unaff_x29,unaff_x30,unaff_x21,
                   in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000);
      param_15 = uVar5;
    }
  }
  else {
    param_11 = *(char **)(in_stack_ffffffffffffffb8 + 0x10);
    if (*(long *)*(undefined1 (*) [16])(in_stack_ffffffffffffffb8 + 8) != 0 ||
        param_11 != (char *)0x0) {
      auVar7._8_8_ = param_13;
      auVar7._0_8_ = param_12;
                    /* try { // try from 00427588 to 0042758f has its CatchHandler @ 0042763c */
      uVar2 = isAnchorTrackedThisFrame
                        ((SpatialAnchorPipeline *)this,
                         *(undefined1 (*) [16])(in_stack_ffffffffffffffb8 + 8),auVar7,param_14,
                         param_15,param_16,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                         in_stack_ffffffffffffffc0,(ulong)puVar4,unaff_x29,unaff_x30,unaff_x21,
                         in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000);
      goto LAB_004275dc;
    }
  }
  uVar2 = 0;
LAB_004275dc:
  if ((in_stack_ffffffffffffffc0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffc0 + 1)), lVar3 == 0)) {
    (*in_stack_ffffffffffffffc0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
               param_16);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffc0);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00422b50  OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate  size=648

/* WARNING: Removing unreachable block (ram,0x00422d6c) */
/* WARNING: Removing unreachable block (ram,0x00422d7c) */
/* OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate
               (ulong *param_1_00,undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,SpatialAnchorPipeline *param_10,ulong *param_11
               ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined **param_15,
               undefined8 param_16,undefined **param_17)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong extraout_x0;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined **ppuVar12;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  void *in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 *in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  undefined4 in_stack_ffffffffffffff34;
  SpatialAnchorPipeline *in_stack_ffffffffffffff38;
  undefined1 (*in_stack_ffffffffffffff40) [16];
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined **in_stack_ffffffffffffff58;
  void *this;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  ulong in_stack_ffffffffffffff70;
  ulong local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  ulong uVar13;
  
  uVar19 = param_4._8_8_;
  uVar18 = param_4._0_8_;
  uVar17 = param_3_00._8_8_;
  uVar16 = param_3_00._0_8_;
  lVar3 = tpidr_el0;
  lVar14 = *(long *)(lVar3 + 0x28);
  uVar2 = *(uint *)(param_10 + 0xac);
  uVar1 = (uint)param_16;
  uVar8 = param_13;
  uVar10 = param_14;
  ppuVar12 = param_15;
  auVar20 = FUN_002ca5f0(param_2_00,uVar16,uVar18,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)&stack0xffffffffffffff70,"onFrameDoRunningStateUpdate",param_12,
                         param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00422bb8 to 00422bc7 has its CatchHandler @ 00422df4 */
  auVar4._8_8_ = uVar17;
  auVar4._0_8_ = uVar16;
  FUN_004215cc(auVar20,auVar4,uVar18,param_5,param_6,param_7,param_8,param_9,(ulong)uVar2,5,
               &stack0xffffffffffffff70,uVar8,uVar10,ppuVar12,param_16,param_17);
  if ((in_stack_ffffffffffffff70 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_7f,local_80));
  }
  if ((extraout_x0 & 1) == 0) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
    *(undefined1 *)(param_1_00 + 2) = 0;
  }
  else {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      auVar20._8_8_ = "{} currentTime: {}, predictedDisplayTime: {} ";
      auVar20._0_8_ = 5;
      auVar22._8_8_ = "onFrameDoRunningStateUpdate";
      auVar22._0_8_ = 0x2d;
      param_16 = param_14;
      param_17 = param_15;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                (PTR_channel_005232d0,auVar20,auVar22,0x1b,param_14,param_15,
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                 in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
                 (long ****)in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60);
    }
    (**(code **)(**(long **)(param_10 + 0x10) + 0x168))
              (*(long **)(param_10 + 0x10),param_12,param_15);
    (**(code **)(**(long **)(param_10 + 0x18) + 0x100))
              (*(long **)(param_10 + 0x18),param_12,param_15);
    uVar1 = uVar1 & 1;
    auVar21._8_4_ = uVar1;
    auVar21._0_8_ = param_15;
    auVar21._12_4_ = 0;
    uVar13 = (ulong)uVar1;
    auVar23._8_8_ = param_17;
    auVar23._0_8_ = param_16;
    auVar24._8_8_ = param_13;
    auVar24._0_8_ = param_12;
    calculateBestGuardianAndNeedsAnchorSearch
              ((SpatialAnchorPipeline *)param_10,param_11,auVar24,auVar21,auVar23,
               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
               in_stack_ffffffffffffff28,
               CONCAT44(in_stack_ffffffffffffff34,in_stack_ffffffffffffff30),
               in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
               in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
    this = (void *)0x0;
    uVar9 = (ulong)(byte)param_10[8];
                    /* try { // try from 00422c94 to 00422d23 has its CatchHandler @ 00422e0c */
    puVar11 = &stack0xffffffffffffff58;
    uVar7 = (**(code **)(**(long **)(param_10 + 0x30) + 0x20))(*(long **)(param_10 + 0x30),param_11)
    ;
    if ((uVar7 & 1) != 0) {
      plVar15 = *(long **)(param_10 + 0x10);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&stack0xffffffffffffff48,(long *)&stack0xffffffffffffff58,param_14,uVar9,puVar11
                 ,uVar13,param_16,param_17);
      (**(code **)(*plVar15 + 0xb8))(plVar15,in_stack_ffffffffffffff48);
      plVar15 = *(long **)(param_10 + 0x18);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&stack0xffffffffffffff38,(long *)&stack0xffffffffffffff58,
                 in_stack_ffffffffffffff50,uVar9,puVar11,uVar13,param_16,param_17);
      (**(code **)(*plVar15 + 0xb8))(plVar15,in_stack_ffffffffffffff38);
      plVar15 = *(long **)(param_10 + 0x20);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&stack0xffffffffffffff28,(long *)&stack0xffffffffffffff58,
                 in_stack_ffffffffffffff40,uVar9,puVar11,uVar13,param_16,param_17);
      uVar8 = CONCAT44(in_stack_ffffffffffffff34,in_stack_ffffffffffffff30);
      auVar20 = (**(code **)(*plVar15 + 0xb8))(plVar15,in_stack_ffffffffffffff28);
      param_10[0xe2] = (SpatialAnchorPipeline)0x0;
      auVar20 = std::__ndk1::
                vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                ::vector(auVar20,uVar16,uVar18,param_5,param_6,param_7,param_8,param_9,
                         (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                          *)&stack0xffffffffffffff10,(long *)&stack0xffffffffffffff58,uVar8,uVar9,
                         puVar11,uVar13,param_16,param_17);
      auVar5._8_8_ = uVar17;
      auVar5._0_8_ = uVar16;
      auVar6._8_8_ = uVar19;
      auVar6._0_8_ = uVar18;
                    /* try { // try from 00422d24 to 00422d2f has its CatchHandler @ 00422dd8 */
      addBreadcrumbsEventForAnchorSearchFinished
                (auVar20,auVar5,auVar6,param_5,param_6,param_7,param_8,param_9,param_10,
                 (long *)&stack0xffffffffffffff10,uVar8,uVar9,puVar11,uVar13,param_16,param_17);
      if (in_stack_ffffffffffffff10 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffff10);
      }
    }
    *param_1_00 = in_stack_ffffffffffffff70;
    param_1_00[1] = local_88;
    *(undefined1 *)(param_1_00 + 2) = local_80;
    if (this != (void *)0x0) {
      operator_delete(this);
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004229e8  OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData  size=332

/* OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData
          (SpatialAnchorPipeline *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,SpatialAnchorPipeline *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined **param_15,undefined8 param_16,undefined **param_17)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  ulong extraout_x0;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *in_x8;
  undefined8 *puVar13;
  undefined8 unaff_x26;
  ulong unaff_x27;
  undefined8 unaff_x28;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined8 in_d0;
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
  uint unaff_s8;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  byte in_stack_ffffffffffffff70;
  undefined7 in_stack_ffffffffffffff71;
  undefined8 in_stack_ffffffffffffff78;
  undefined1 in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  long ****in_stack_ffffffffffffff98;
  
  lVar2 = tpidr_el0;
  puVar13 = *(undefined8 **)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar8 = (uint)param_4._0_8_;
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  uVar9 = param_2_00._0_8_;
  uVar10 = param_2_00._8_8_;
  uVar11 = param_3_00._0_8_;
  uVar12 = param_3_00._8_8_;
  auVar3 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffff70,"onFrameUpdateStateAndAnchorData",
                        param_2_00._0_8_,param_2_00._8_8_,param_3_00._0_8_,param_3_00._8_8_,
                        param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00422a50 to 00422a5b has its CatchHandler @ 00422b34 */
  auVar5._8_8_ = in_register_00005028;
  auVar5._0_8_ = in_d1;
  FUN_00421e48(auVar3,auVar5,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,
               &stack0xffffffffffffff70,uVar9,uVar10,uVar11,uVar12,param_4._0_8_,param_4._8_8_);
  if ((in_stack_ffffffffffffff70 & 1) != 0) {
    operator_delete((void *)CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80));
  }
  if ((extraout_x0 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    *(undefined1 *)(in_x8 + 2) = 0;
  }
  else {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      auVar14._8_8_ = "{} begin state: {}";
      auVar14._0_8_ = 5;
      auVar15._8_8_ = "onFrameUpdateStateAndAnchorData";
      auVar15._0_8_ = 0x12;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (PTR_channel_005232d0,auVar14,auVar15,0x1f,(ulong)(uint)(this->data).offset_0xa4,
                 param_4._8_8_,CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70),
                 in_stack_ffffffffffffff78,
                 CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),puVar13,unaff_s8,
                 in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x28,unaff_x27,unaff_x26);
    }
    auVar4._8_8_ = in_register_00005008;
    auVar4._0_8_ = in_d0;
    auVar6._8_8_ = in_register_00005028;
    auVar6._0_8_ = in_d1;
    auVar7._8_8_ = in_register_00005048;
    auVar7._0_8_ = in_d2;
    onFrameDoRunningStateUpdate
              ((ulong *)&stack0xffffffffffffff70,auVar4,auVar6,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,
               (SpatialAnchorPipeline *)this,param_1_00,param_2_00._0_8_,param_2_00._8_8_,
               param_3_00._0_8_,(undefined **)param_3_00._8_8_,(ulong)(uVar8 & 1),
               (undefined **)param_4._8_8_);
    *in_x8 = CONCAT71(in_stack_ffffffffffffff71,in_stack_ffffffffffffff70);
    in_x8[1] = in_stack_ffffffffffffff78;
    *(undefined1 *)(in_x8 + 2) = in_stack_ffffffffffffff80;
  }
  if (*(undefined8 **)(lVar2 + 0x28) == puVar13) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004254f0  OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup  size=728

/* OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,long ***param_4,long ***param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *param_9,long param_10,void *param_11,
          undefined8 *param_12,char *param_13,undefined8 param_14,long param_15,void *param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *this_00;
  ulong extraout_x0;
  long *plVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  char *pcVar8;
  undefined8 uVar9;
  long ***extraout_x10;
  long ***ppplVar10;
  long ***extraout_x11;
  long ***ppplVar11;
  undefined1 in_q0 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_stack_ffffffffffffff40;
  long in_stack_ffffffffffffff48;
  __shared_weak_count *in_stack_ffffffffffffff50;
  uint in_stack_ffffffffffffff58;
  undefined4 in_stack_ffffffffffffff5c;
  uint in_stack_ffffffffffffff60;
  undefined4 in_stack_ffffffffffffff64;
  long ****in_stack_ffffffffffffff68;
  __shared_weak_count *in_stack_ffffffffffffff70;
  long *in_stack_ffffffffffffff78;
  __shared_weak_count *in_stack_ffffffffffffff80;
  long ***ppplVar21;
  long ***ppplVar22;
  char *local_68;
  long ***ppplStack_60;
  long ***local_58;
  char *pcStack_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar9 = param_2._0_8_;
  auVar12 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_68,
                         "overwriteGuardianForcedSetup",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                         param_3,param_4,param_5);
                    /* try { // try from 00425530 to 0042553f has its CatchHandler @ 0042581c */
  pcVar8 = (char *)&local_68;
  auVar13._8_8_ = in_register_00005028;
  auVar13._0_8_ = in_d1;
  FUN_004215cc(auVar12,auVar13,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)pcVar8,
               uVar9,param_2._8_8_,param_3,param_4,param_5);
  if (((ulong)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((extraout_x0 & 1) != 0) {
    plVar5 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar5 + 0x68))(&stack0xffffffffffffff78,plVar5,&stack0xffffffffffffff88);
    if (in_stack_ffffffffffffff78 != (long *)0x0) {
      uVar7 = extraout_x1;
      ppplVar21 = (long ***)param_1._0_8_;
      ppplVar22 = (long ***)param_1._8_8_;
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
                    /* try { // try from 00425594 to 004255bb has its CatchHandler @ 004257cc */
        pcVar8 = "{} Overwriting guardian data for anchor {}";
        param_2._8_8_ = "overwriteGuardianForcedSetup";
        param_3 = 0x1c;
        auVar14._8_8_ = "{} Overwriting guardian data for anchor {}";
        auVar14._0_8_ = 5;
        auVar17._8_8_ = "overwriteGuardianForcedSetup";
        auVar17._0_8_ = 0x2a;
        uVar9 = 0x2a;
        FUN_00334164(PTR_channel_005232d0,auVar14,auVar17,0x1c,param_1._0_8_,param_1._8_8_,
                     in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                     (undefined8 *)CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                     in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                     (undefined1 (*) [16])in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80,param_1._0_8_,param_1._8_8_);
        uVar7 = extraout_x1_00;
        param_4 = (long ***)param_1._0_8_;
        param_5 = (long ***)param_1._8_8_;
      }
                    /* try { // try from 004255bc to 004255c7 has its CatchHandler @ 00425810 */
      auVar15._8_8_ = pcVar8;
      auVar15._0_8_ = uVar7;
      auVar18._8_8_ = param_2._8_8_;
      auVar18._0_8_ = uVar9;
      getActiveGuardian(this,auVar15,auVar18,param_3,param_4,param_5,in_stack_ffffffffffffff40,
                        in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                        CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                        CONCAT44(in_stack_ffffffffffffff64,in_stack_ffffffffffffff60),
                        in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
                        in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,ppplVar21,ppplVar22);
      if (in_stack_ffffffffffffff68 == (long ****)0x0) {
        auVar16._8_8_ = "{} assumes there is an active guardian set.";
        auVar16._0_8_ = "(activeGuardian) != nullptr";
        auVar20._8_8_ = "overwriteGuardianForcedSetup";
        auVar20._0_8_ = 0x2b;
                    /* try { // try from 00425758 to 0042577f has its CatchHandler @ 00425838 */
        arvr::logging::detail::
        CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
        fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                  ((void *)0x1,auVar16,auVar20,0x1c,param_4,param_5,in_stack_ffffffffffffff40,
                   in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                   CONCAT44(in_stack_ffffffffffffff64,in_stack_ffffffffffffff60),(long ****)0x0,
                   (undefined1 (*) [16])in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                   in_stack_ffffffffffffff80,ppplVar21,ppplVar22);
        ppplVar10 = extraout_x10;
        ppplVar11 = extraout_x11;
      }
      else {
        ppplVar11 = in_stack_ffffffffffffff68[0x14];
        ppplVar10 = in_stack_ffffffffffffff68[0x15];
        if ((ppplVar11 == ppplVar21) && (ppplVar10 == ppplVar22)) {
                    /* try { // try from 004255f4 to 0042560b has its CatchHandler @ 00425818 */
          auVar13 = (**(code **)(*in_stack_ffffffffffffff78 + 0x78))();
          auVar3._8_8_ = in_register_00005028;
          auVar3._0_8_ = in_d1;
          plVar5 = in_stack_ffffffffffffff78;
          FUN_0041fe34((long *)&stack0xffffffffffffff58,auVar13,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6
                       ,in_d7,&local_68,(undefined8 *)param_2._0_8_,pcVar8,uVar9,param_2._8_8_,
                       param_3,param_4,param_5);
                    /* try { // try from 00425614 to 0042561f has its CatchHandler @ 004257d8 */
          (**(code **)(*in_stack_ffffffffffffff78 + 0x50))
                    (in_stack_ffffffffffffff78,&stack0xffffffffffffff58);
          this_00 = (__shared_weak_count *)
                    CONCAT44(in_stack_ffffffffffffff64,in_stack_ffffffffffffff60);
          if ((this_00 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar6 == 0)) {
            (*this_00->vftablePtr->__cxa_pure_virtual)
                      (this_00,extraout_x1_01,pcVar8,uVar9,param_2._8_8_,param_3,param_4,param_5);
            std::__ndk1::__shared_weak_count::__release_weak(this_00);
          }
                    /* try { // try from 0042565c to 00425663 has its CatchHandler @ 00425818 */
          auVar13 = (**(code **)(*plVar5 + 0x28))(&stack0xffffffffffffff48);
                    /* try { // try from 00425664 to 0042566f has its CatchHandler @ 004257d0 */
          auVar4._8_8_ = in_register_00005028;
          auVar4._0_8_ = in_d1;
          setActiveGuardian(auVar13,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (SpatialAnchorPipeline *)this,(long *)&stack0xffffffffffffff48,pcVar8,
                            uVar9,param_2._8_8_,param_3,param_4,param_5);
          if ((in_stack_ffffffffffffff50 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff50 + 1)), lVar6 == 0)) {
            (*in_stack_ffffffffffffff50->vftablePtr->__cxa_pure_virtual)
                      (in_stack_ffffffffffffff50,extraout_x1_02,pcVar8,uVar9,param_2._8_8_,param_3,
                       param_4,param_5);
            std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff50);
          }
          if ((in_stack_ffffffffffffff70 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff70 + 1)), lVar6 == 0)) {
            (*in_stack_ffffffffffffff70->vftablePtr->__cxa_pure_virtual)
                      (in_stack_ffffffffffffff70,extraout_x1_03,pcVar8,uVar9,param_2._8_8_,param_3,
                       param_4,param_5);
            std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff70);
          }
          goto LAB_00425704;
        }
      }
      local_68 = "activeGuardian->anchorUuid";
      pcStack_50 = "uuid";
                    /* try { // try from 0042579c to 004257c3 has its CatchHandler @ 00425834 */
      ppplStack_60 = ppplVar11;
      local_58 = ppplVar10;
      arvr::logging::detail::
      CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
      fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                ("activeGuardian->anchorUuid == uuid",(undefined1 (*) [16])&local_68,
                 (long ****)"{} This function should only be used for the active guardian.",
                 (undefined1 (*) [16])0x3d,"operator()",10,param_4,param_5);
      goto LAB_004257c4;
    }
    if ((*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf) != 0) {
                    /* try { // try from 004256dc to 00425703 has its CatchHandler @ 004257c8 */
      pcVar8 = "{} Attempted to overwrite guardian for nonexistent anchor {}";
      param_2._8_8_ = "overwriteGuardianForcedSetup";
      param_3 = 0x1c;
      auVar12._8_8_ = "{} Attempted to overwrite guardian for nonexistent anchor {}";
      auVar12._0_8_ = 1;
      auVar19._8_8_ = "overwriteGuardianForcedSetup";
      auVar19._0_8_ = 0x3c;
      uVar9 = 0x3c;
      FUN_00334164(PTR_channel_005232d0,auVar12,auVar19,0x1c,param_1._0_8_,param_1._8_8_,
                   in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                   (undefined8 *)CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                   in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                   (undefined1 (*) [16])in_stack_ffffffffffffff70,0,in_stack_ffffffffffffff80,
                   param_1._0_8_,param_1._8_8_);
      param_4 = (long ***)param_1._0_8_;
      param_5 = (long ***)param_1._8_8_;
    }
LAB_00425704:
    if ((in_stack_ffffffffffffff80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff80 + 1)), lVar6 == 0)) {
      (*in_stack_ffffffffffffff80->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff80,extraout_x1_04,pcVar8,uVar9,param_2._8_8_,param_3,param_4
                 ,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_004257c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424268  OVR::Guardian::SpatialAnchorPipeline::persistAnchor  size=300

/* OVR::Guardian::SpatialAnchorPipeline::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::persistAnchor
          (SpatialAnchorPipeline *this,undefined1 param_1_00 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  long ****pppplVar5;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 in_stack_ffffffffffffffa8;
  void *in_stack_ffffffffffffffb0;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  pppplVar5 = *(long *****)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar8 = param_2._0_8_;
  auVar6 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffffa0,"persistAnchor",param_1_00._8_8_,
                        param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004242a8 to 004242b7 has its CatchHandler @ 00424394 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar6,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,
               &stack0xffffffffffffffa0,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if ((in_stack_ffffffffffffffa0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffb0);
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      auVar6._8_8_ = "{} uuid: {}";
      auVar6._0_8_ = 5;
      auVar7._8_8_ = "persistAnchor";
      auVar7._0_8_ = 0xb;
      FUN_00334164(PTR_channel_005232d0,auVar6,auVar7,0xd,param_1_00._8_8_,uVar8,
                   CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                   in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
                   (undefined8 *)param_1_00._8_8_,(uint)uVar8,pppplVar5,unaff_x29,unaff_x30,
                   unaff_x22,unaff_x21,unaff_x20);
    }
    plVar4 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar4 + 0xa0))(plVar4,param_1_00._0_8_,&stack0xffffffffffffffb8);
    plVar4 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar4 + 0xa0))(plVar4,param_1_00._0_8_,&stack0xffffffffffffffb8);
    plVar4 = (this->data).offset_0x18;
    (**(code **)(*plVar4 + 0xa0))(plVar4,param_1_00._0_8_,&stack0xffffffffffffffb8);
    (**(code **)(*(long *)(this->data).offset_0x8 + 0xc0))();
  }
  if (*(long *****)(lVar2 + 0x28) == pppplVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426c44  OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData  size=776

/* OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&, int) */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined1 param_4_00 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 param_10,uint param_11,
          long *param_12,uint param_13,undefined8 param_14,ulong param_15,long param_16)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  long *plVar8;
  long *plVar9;
  long lVar11;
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
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 *in_stack_ffffffffffffff68;
  uint in_stack_ffffffffffffff70;
  long ****in_stack_ffffffffffffff78;
  __shared_weak_count *in_stack_ffffffffffffff80;
  long in_stack_ffffffffffffff88;
  __shared_weak_count *in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  char local_4c;
  char *pcVar7;
  char *pcVar10;
  
  puVar2 = PTR_channel_005232d0;
  plVar9 = (long *)(ulong)param_13;
  pcVar6 = (char *)(ulong)param_11;
  lVar1 = tpidr_el0;
  lVar11 = *(long *)(lVar1 + 0x28);
  pcVar7 = pcVar6;
  plVar8 = param_12;
  pcVar10 = (char *)plVar9;
  if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
    param_16 = param_12[1] - *param_12 >> 4;
    pcVar7 = "{} Realign room entity {} with {} reference surfaces";
    pcVar10 = "realignRoomEntityData";
    param_14 = 0x15;
    auVar12._8_8_ = "{} Realign room entity {} with {} reference surfaces";
    auVar12._0_8_ = 5;
    auVar18._8_8_ = "realignRoomEntityData";
    auVar18._0_8_ = 0x34;
    plVar8 = (long *)0x34;
    param_15 = (ulong)pcVar6;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
              (PTR_channel_005232d0,auVar12,auVar18,0x15,pcVar6,param_16,in_stack_ffffffffffffff50,
               in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
               in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
               (undefined1 (*) [16])in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
               in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  }
  (**(code **)(**(long **)(this + 0x20) + 0x100))
            (&stack0xffffffffffffff88,*(long **)(this + 0x20),pcVar6);
  if (in_stack_ffffffffffffff88 == 0) {
    plVar9 = plVar8;
    if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00426de4 to 00426e0b has its CatchHandler @ 00426f64 */
      pcVar7 = "{} Target room entity {} not available";
      pcVar10 = "realignRoomEntityData";
      param_14 = 0x15;
      auVar14._8_8_ = "{} Target room entity {} not available";
      auVar14._0_8_ = 1;
      auVar20._8_8_ = "realignRoomEntityData";
      auVar20._0_8_ = 0x26;
      plVar9 = (long *)0x26;
      FUN_0031c09c(PTR_channel_005232d0,auVar14,auVar20,0x15,pcVar6,param_16,
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                   in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                   (undefined1 (*) [16])in_stack_ffffffffffffff80,0,in_stack_ffffffffffffff90,
                   in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
      param_15 = (ulong)pcVar6;
    }
    bVar3 = false;
    goto LAB_00426eb4;
  }
                    /* try { // try from 00426d00 to 00426d0b has its CatchHandler @ 00426fa0 */
  pcVar7 = DAT_005425d8;
  (**(code **)(**(long **)(this + 0x20) + 0x120))
            (&stack0xffffffffffffff78,*(long **)(this + 0x20),DAT_005425d0);
  if (in_stack_ffffffffffffff78 == (long ****)0x0) {
    plVar9 = param_12;
    if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00426e20 to 00426e47 has its CatchHandler @ 00426f5c */
      pcVar7 = "{} Failed to create a reference room entity";
      pcVar10 = "realignRoomEntityData";
      param_14 = 0x15;
      auVar15._8_8_ = "{} Failed to create a reference room entity";
      auVar15._0_8_ = 1;
      auVar21._8_8_ = "realignRoomEntityData";
      auVar21._0_8_ = 0x2b;
      plVar9 = (long *)0x2b;
      FUN_00333f78(PTR_channel_005232d0,auVar15,auVar21,0x15,param_15,param_16,
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                   in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,(long ****)0x0,
                   (undefined1 (*) [16])in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
    }
LAB_00426e80:
    bVar3 = false;
  }
  else {
                    /* try { // try from 00426d20 to 00426d2f has its CatchHandler @ 00426f68 */
    pcVar7 = &stack0xffffffffffffff78;
    uVar4 = (**(code **)(**(long **)(this + 0x38) + 0x10))
                      (*(long **)(this + 0x38),&stack0xffffffffffffff88);
    if ((uVar4 & 1) == 0) {
      if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00426e58 to 00426e7f has its CatchHandler @ 00426f54 */
        pcVar7 = "{} Failed to estimate alignment transform";
        pcVar10 = "realignRoomEntityData";
        param_14 = 0x15;
        auVar16._8_8_ = "{} Failed to estimate alignment transform";
        auVar16._0_8_ = 1;
        auVar22._8_8_ = "realignRoomEntityData";
        auVar22._0_8_ = 0x29;
        plVar9 = (long *)0x29;
        FUN_00333f78(PTR_channel_005232d0,auVar16,auVar22,0x15,param_15,param_16,
                     in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                     in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                     (undefined1 (*) [16])in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                     in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
      }
      goto LAB_00426e80;
    }
                    /* try { // try from 00426d40 to 00426d47 has its CatchHandler @ 00426f60 */
    auVar12 = (**(code **)(**(long **)(this + 0x38) + 0x18))(&stack0xffffffffffffff98);
    bVar3 = local_4c != '\0';
    if (local_4c == '\0') {
      if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00426f1c to 00426f43 has its CatchHandler @ 00426f4c */
        pcVar7 = "{} Failed to get alignment transform";
        pcVar10 = "realignRoomEntityData";
        param_14 = 0x15;
        auVar17._8_8_ = "{} Failed to get alignment transform";
        auVar17._0_8_ = 1;
        auVar23._8_8_ = "realignRoomEntityData";
        auVar23._0_8_ = 0x24;
        plVar9 = (long *)0x24;
        FUN_00333f78(PTR_channel_005232d0,auVar17,auVar23,0x15,param_15,param_16,
                     in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                     in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                     (undefined1 (*) [16])in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                     in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
      }
    }
    else {
                    /* try { // try from 00426d60 to 00426d6f has its CatchHandler @ 00426f58 */
      FUN_00313d30((float *)&stack0xffffffffffffff58,auVar12,param_2_00,(float)param_3_00._0_4_,
                   (float)param_4_00._0_4_,(float *)(in_stack_ffffffffffffff78 + 0xc),
                   (float *)&stack0xffffffffffffff98);
      param_15 = in_stack_ffffffffffffff88 + 0x60;
      if (&stack0xffffffffffffff58 != (undefined1 *)param_15) {
        *(undefined8 *)(in_stack_ffffffffffffff88 + 0x68) = in_stack_ffffffffffffff60;
        *(undefined8 *)param_15 = in_stack_ffffffffffffff58;
        *(uint *)(in_stack_ffffffffffffff88 + 0x78) = in_stack_ffffffffffffff70;
        *(undefined8 **)(in_stack_ffffffffffffff88 + 0x70) = in_stack_ffffffffffffff68;
      }
      if (4 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 00426da8 to 00426dcf has its CatchHandler @ 00426f50 */
        pcVar7 = "{} Updated room transform from local to world {}";
        pcVar10 = "realignRoomEntityData";
        param_14 = 0x15;
        auVar13._8_8_ = "{} Updated room transform from local to world {}";
        auVar13._0_8_ = 5;
        auVar19._8_8_ = "realignRoomEntityData";
        auVar19._0_8_ = 0x30;
        plVar9 = (long *)0x30;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Pose<float>const&>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>
                  (PTR_channel_005232d0,auVar13,auVar19,0x15,param_15,param_16,
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                   in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                   (undefined1 (*) [16])in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
      }
    }
  }
  if ((in_stack_ffffffffffffff80 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff80 + 1)), lVar5 == 0)) {
    (*in_stack_ffffffffffffff80->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff80,extraout_x1,pcVar7,plVar9,pcVar10,param_14,param_15,
               param_16);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff80);
  }
LAB_00426eb4:
  if ((in_stack_ffffffffffffff90 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff90 + 1)), lVar5 == 0)) {
    (*in_stack_ffffffffffffff90->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff90,extraout_x1_00,pcVar7,plVar9,pcVar10,param_14,param_15,
               param_16);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff90);
  }
  if (*(long *)(lVar1 + 0x28) == lVar11) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426ffc  OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData  size=912

/* WARNING: Removing unreachable block (ram,0x004270c0) */
/* WARNING: Removing unreachable block (ram,0x00427258) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData(XrSession_T*, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, unsigned int) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 param_10,char *param_11,
          char *param_12,ulong param_13,long param_14,ulong param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *this_00;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 *puVar8;
  undefined8 extraout_x1_00;
  char *pcVar9;
  char *pcVar10;
  ulong uVar12;
  long lVar13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar14;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar17;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  long in_stack_ffffffffffffff30;
  __shared_weak_count *in_stack_ffffffffffffff38;
  __shared_weak_count *this_01;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 in_stack_ffffffffffffff48;
  undefined4 in_stack_ffffffffffffff4c;
  undefined1 (*in_stack_ffffffffffffff50) [16];
  undefined8 in_stack_ffffffffffffff58;
  undefined8 *this_02;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 *puVar31;
  long in_stack_ffffffffffffff70;
  void *this_03;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  char *pcVar11;
  
  uVar22 = param_4._4_4_;
  fVar21 = param_4._0_4_;
  uVar20 = param_3._4_4_;
  fVar19 = param_3._0_4_;
  uVar15 = param_2_00._8_8_;
  uVar18 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar12 = param_13 & 0xffffffff;
  pcVar9 = param_11;
  pcVar10 = param_12;
  auVar16 = (**(code **)(**(long **)(this + 0x20) + 0x100))
                      (&local_78,param_1_00._0_8_,*(long **)(this + 0x20),param_13 & 0xffffffff);
  this_00 = PTR_channel_005232d0;
  if (local_78 == 0) {
    if ((PTR_channel_005232d0[0x10] & 0xf) != 0) {
                    /* try { // try from 004271f4 to 0042721b has its CatchHandler @ 00427390 */
      pcVar9 = "{} room entity {} not available";
      pcVar11 = "rebaseRoomEntityData";
      param_14 = 0x14;
      auVar25._8_8_ = "{} room entity {} not available";
      auVar25._0_8_ = 1;
      auVar28._8_8_ = "rebaseRoomEntityData";
      auVar28._0_8_ = 0x1f;
      pcVar10 = (char *)0x1f;
      FUN_0031c09c(PTR_channel_005232d0,auVar25,auVar28,0x14,uVar12,param_16,
                   in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
                   in_stack_ffffffffffffff38,(uint)in_stack_ffffffffffffff40,
                   (long ****)CONCAT44(in_stack_ffffffffffffff4c,in_stack_ffffffffffffff48),
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                   in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
      param_13 = (ulong)pcVar11;
      param_15 = uVar12;
    }
    uVar20 = 0;
    goto LAB_00427324;
  }
  this_03 = (void *)0x0;
  this_02 = (undefined8 *)0x0;
  puVar29 = (undefined8 *)0x0;
  puVar31 = (undefined8 *)0x0;
  lVar7 = *(long *)(local_78 + 0x48);
  if (*(long *)(local_78 + 0x50) == lVar7) {
    puVar8 = (undefined8 *)(local_78 + 8);
    puVar30 = puVar29;
LAB_00427230:
                    /* try { // try from 00427230 to 00427237 has its CatchHandler @ 0042739c */
    std::__ndk1::
    vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
    ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
              (auVar16,uVar18,CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),param_5,param_6,
               param_7,param_8,
               (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)&stack0xffffffffffffff58,puVar8,pcVar9,pcVar10,param_13,param_14,param_15,param_16
              );
  }
  else {
    lVar13 = 0;
    uVar12 = 0;
    do {
      uVar1 = *(uint *)(lVar7 + uVar12 * 4);
      auVar23._4_4_ = 0;
      auVar23._0_4_ = uVar1;
                    /* try { // try from 004270ac to 004270ef has its CatchHandler @ 004273e4 */
      auVar5._8_8_ = uVar15;
      auVar5._0_8_ = uVar18;
      FUN_00313d30((float *)&stack0xffffffffffffff30,auVar16,auVar5,fVar19,fVar21,
                   (float *)(local_78 + 0x60),(float *)(*(long *)(local_78 + 0x80) + lVar13));
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = extraout_d0;
      FUN_002d8fdc(auVar3,uVar18,CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),param_5,param_6,
                   param_7,param_8,(long *)&stack0xffffffffffffff70,
                   (undefined8 *)&stack0xffffffffffffff30,pcVar9,pcVar10,param_13,param_14,param_15,
                   param_16);
      auVar23._8_8_ = pcVar9;
      auVar26._8_8_ = param_13;
      auVar26._0_8_ = pcVar10;
                    /* try { // try from 004270f0 to 004270ff has its CatchHandler @ 004273e0 */
      getSurfaceDataFromId
                ((SpatialAnchorPipeline *)this,auVar23,auVar26,param_14,param_15,param_16,param_11,
                 param_12,in_stack_ffffffffffffff30,(long)in_stack_ffffffffffffff38,
                 (int)in_stack_ffffffffffffff40,
                 CONCAT44(in_stack_ffffffffffffff4c,in_stack_ffffffffffffff48),
                 in_stack_ffffffffffffff50,this_02,puVar29,puVar31,this_03);
      if (puVar29 == puVar31) {
                    /* try { // try from 00427128 to 0042712f has its CatchHandler @ 004273a4 */
        auVar4._8_8_ = extraout_var_00;
        auVar4._0_8_ = extraout_d0_00;
        std::__ndk1::
        vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
        ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                  (auVar4,uVar18,CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),param_5,param_6,
                   param_7,param_8,
                   (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                    *)&stack0xffffffffffffff58,(undefined8 *)(in_stack_ffffffffffffff30 + 0x40),
                   pcVar9,pcVar10,param_13,param_14,param_15,param_16);
        uVar14 = extraout_d0_01;
        uVar17 = extraout_var_01;
        this_01 = in_stack_ffffffffffffff38;
      }
      else {
        uVar17 = *(undefined8 *)(in_stack_ffffffffffffff30 + 0x48);
        uVar14 = *(undefined8 *)(in_stack_ffffffffffffff30 + 0x40);
        puVar29[1] = uVar17;
        *puVar29 = uVar14;
        this_01 = in_stack_ffffffffffffff38;
        puVar29 = puVar29 + 2;
      }
      auVar16._8_8_ = uVar17;
      auVar16._0_8_ = uVar14;
      in_stack_ffffffffffffff38 = this_01;
      if (this_01 != (__shared_weak_count *)0x0) {
        lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
        auVar16._8_8_ = extraout_var_02;
        auVar16._0_8_ = extraout_d0_02;
        if (lVar7 == 0) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1,pcVar9,pcVar10,param_13,param_14,param_15,param_16);
          auVar16 = std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
      }
      if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
        param_15 = puVar29[-2];
        param_16 = puVar29[-1];
        param_14 = -0x1c;
        auVar24._8_8_ = "Rebase Surface: {}, worldFromAnchor: {}, uuid: {}";
        auVar24._0_8_ = 5;
        auVar27._8_4_ = uVar1;
        auVar27._0_8_ = 0x31;
        auVar27._12_4_ = 0;
        param_13 = (ulong)uVar1;
        pcVar10 = (char *)0x31;
        pcVar9 = "Rebase Surface: {}, worldFromAnchor: {}, uuid: {}";
                    /* try { // try from 00427180 to 00427197 has its CatchHandler @ 004273dc */
        arvr::logging::detail::
        LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_00,auVar24,auVar27,0xffffffffffffffe4,param_15,param_16,param_11,param_12,
                   in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                   (uint)in_stack_ffffffffffffff40,
                   (long ****)CONCAT44(in_stack_ffffffffffffff4c,in_stack_ffffffffffffff48),
                   in_stack_ffffffffffffff50,this_02,puVar29,puVar31,this_03);
        auVar16._8_8_ = extraout_var_03;
        auVar16._0_8_ = extraout_d0_03;
      }
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 0x1c;
      lVar7 = *(long *)(local_78 + 0x48);
    } while (uVar12 < (ulong)(*(long *)(local_78 + 0x50) - lVar7 >> 2));
    puVar8 = (undefined8 *)(local_78 + 8);
    puVar30 = puVar29;
    if (puVar29 == puVar31) goto LAB_00427230;
    uVar15 = *puVar8;
    puVar30 = puVar29 + 2;
    puVar29[1] = *(undefined8 *)(local_78 + 0x10);
    *puVar29 = uVar15;
  }
  auVar6._8_8_ = _UNK_0020f568;
  auVar6._0_8_ = _DAT_0020f560;
                    /* try { // try from 0042727c to 00427287 has its CatchHandler @ 00427398 */
  FUN_002d8fdc(auVar6,uVar18,CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),param_5,param_6,param_7
               ,param_8,(long *)&stack0xffffffffffffff70,(undefined8 *)&stack0xffffffffffffff30,
               pcVar9,pcVar10,param_13,param_14,param_15,param_16);
  if (this_02 == puVar30) {
    uVar20 = 1;
  }
  else {
                    /* try { // try from 004272a0 to 004272b7 has its CatchHandler @ 004273a0 */
    pcVar10 = &stack0xffffffffffffff58;
    param_14 = (long)&stack0xffffffffffffff70;
    uVar12 = (**(code **)(**(long **)(this + 0x20) + 0xa8))(*(long **)(this + 0x20),param_10);
    if ((uVar12 & 1) == 0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        param_12 = *(char **)(PTR_channel_005232d0 + 8);
                    /* try { // try from 004272ec to 004272ff has its CatchHandler @ 0042738c */
        pcVar10 = "Failed to start anchor rebase";
        param_11 = (char *)0x1d;
        arvr::logging::log(5,*(undefined8 *)PTR_channel_005232d0,(ulong)param_12,
                           "Failed to start anchor rebase",0x1d);
      }
      uVar20 = 0;
      pcVar9 = param_12;
      param_13 = (ulong)param_11;
    }
    else {
      uVar20 = 1;
      pcVar9 = param_12;
      param_13 = (ulong)param_11;
    }
  }
  if (this_02 != (undefined8 *)0x0) {
    operator_delete(this_02);
  }
  if (this_03 != (void *)0x0) {
    operator_delete(this_03);
  }
LAB_00427324:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1_00,pcVar9,pcVar10,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00425abc  OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup  size=388

/* OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong extraout_x0;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  char *pcVar7;
  long lVar8;
  undefined8 unaff_x29;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long in_stack_ffffffffffffff90;
  undefined8 *in_stack_ffffffffffffff98;
  uint in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa4;
  __shared_weak_count *in_stack_ffffffffffffffa8;
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  __shared_weak_count *in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  uVar11 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  auVar9 = FUN_002ca5f0(param_1,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)&stack0xffffffffffffffb0,"restoreFloorOnlyForcedSetup",param_11,
                        param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00425af4 to 00425b03 has its CatchHandler @ 00425cb8 */
  pcVar7 = &stack0xffffffffffffffb0;
  auVar3._8_8_ = uVar11;
  auVar3._0_8_ = uVar10;
  FUN_004215cc(auVar9,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,
               (byte *)pcVar7,param_12,param_13,param_14,param_15,param_16);
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  if ((extraout_x0 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x148))();
    auVar9._8_8_ = pcVar7;
    auVar9._0_8_ = extraout_x1;
    auVar14._8_8_ = param_13;
    auVar14._0_8_ = param_12;
    getPreviousGuardian((SpatialAnchorPipeline *)this,auVar9,auVar14,param_14,param_15,param_16,
                        in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                        in_stack_ffffffffffffff90,(long)in_stack_ffffffffffffff98,
                        CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),
                        in_stack_ffffffffffffffa8,
                        CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                        in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
    auVar12._8_8_ = pcVar7;
    auVar12._0_8_ = extraout_x1_00;
    auVar15._8_8_ = param_13;
    auVar15._0_8_ = param_12;
                    /* try { // try from 00425b38 to 00425b43 has its CatchHandler @ 00425c80 */
    getActiveGuardian((SpatialAnchorPipeline *)this,auVar12,auVar15,param_14,param_15,param_16,
                      in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                      (long)in_stack_ffffffffffffff98,
                      CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),
                      in_stack_ffffffffffffffa8,
                      CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                      in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
    if (CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0) == 0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        param_16 = CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0);
                    /* try { // try from 00425b8c to 00425bb7 has its CatchHandler @ 00425c40 */
        pcVar7 = "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}";
        param_13 = "restoreFloorOnlyForcedSetup";
        param_14 = 0x1b;
        param_15 = 0x239;
        auVar13._8_8_ = "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}";
        auVar13._0_8_ = 5;
        auVar16._8_8_ = "restoreFloorOnlyForcedSetup";
        auVar16._0_8_ = 0x45;
        param_12 = 0x45;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
                  (PTR_channel_005232d0,auVar13,auVar16,0x1b,0x239,param_16,
                   in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                   in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
                   (long ****)in_stack_ffffffffffffffa8,
                   (undefined1 (*) [16])
                   CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
      }
    }
    else {
                    /* try { // try from 00425b50 to 00425b5b has its CatchHandler @ 00425c48 */
      auVar4._8_8_ = uVar11;
      auVar4._0_8_ = uVar10;
      setActiveGuardian(extraout_q0,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,
                        (long *)&stack0xffffffffffffff90,pcVar7,param_12,param_13,param_14,param_15,
                        param_16);
      auVar5._8_8_ = uVar11;
      auVar5._0_8_ = uVar10;
                    /* try { // try from 00425b60 to 00425b6b has its CatchHandler @ 00425c44 */
      setPreviousGuardian(extraout_q0_00,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,this
                          ,(long *)&stack0xffffffffffffff80,pcVar7,param_12,param_13,param_14,
                          param_15,param_16);
    }
    if ((in_stack_ffffffffffffffa8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa8 + 1)), lVar6 == 0)) {
      (*in_stack_ffffffffffffffa8->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffa8,extraout_x1_01,pcVar7,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa8);
    }
    if ((in_stack_ffffffffffffffb8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb8 + 1)), lVar6 == 0)) {
      (*in_stack_ffffffffffffffb8->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffb8,extraout_x1_02,pcVar7,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004258a4  OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup  size=388

/* OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong extraout_x0;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  char *pcVar7;
  long lVar8;
  undefined8 unaff_x29;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long in_stack_ffffffffffffff90;
  undefined8 *in_stack_ffffffffffffff98;
  uint in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa4;
  __shared_weak_count *in_stack_ffffffffffffffa8;
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  __shared_weak_count *in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  uVar11 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  auVar9 = FUN_002ca5f0(param_1,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)&stack0xffffffffffffffb0,"restoreGuardianForcedSetup",param_11,
                        param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004258dc to 004258eb has its CatchHandler @ 00425aa0 */
  pcVar7 = &stack0xffffffffffffffb0;
  auVar3._8_8_ = uVar11;
  auVar3._0_8_ = uVar10;
  FUN_004215cc(auVar9,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,
               (byte *)pcVar7,param_12,param_13,param_14,param_15,param_16);
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  if ((extraout_x0 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0xc0))();
    auVar9._8_8_ = pcVar7;
    auVar9._0_8_ = extraout_x1;
    auVar14._8_8_ = param_13;
    auVar14._0_8_ = param_12;
    getPreviousGuardian((SpatialAnchorPipeline *)this,auVar9,auVar14,param_14,param_15,param_16,
                        in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                        in_stack_ffffffffffffff90,(long)in_stack_ffffffffffffff98,
                        CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),
                        in_stack_ffffffffffffffa8,
                        CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                        in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
    auVar12._8_8_ = pcVar7;
    auVar12._0_8_ = extraout_x1_00;
    auVar15._8_8_ = param_13;
    auVar15._0_8_ = param_12;
                    /* try { // try from 00425920 to 0042592b has its CatchHandler @ 00425a68 */
    getActiveGuardian((SpatialAnchorPipeline *)this,auVar12,auVar15,param_14,param_15,param_16,
                      in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                      (long)in_stack_ffffffffffffff98,
                      CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),
                      in_stack_ffffffffffffffa8,
                      CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                      in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
    if (CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0) == 0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        param_16 = CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0);
                    /* try { // try from 00425974 to 0042599f has its CatchHandler @ 00425a28 */
        pcVar7 = "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}";
        param_13 = "restoreGuardianForcedSetup";
        param_14 = 0x1a;
        param_15 = 0x221;
        auVar13._8_8_ = "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}";
        auVar13._0_8_ = 5;
        auVar16._8_8_ = "restoreGuardianForcedSetup";
        auVar16._0_8_ = 0x45;
        param_12 = 0x45;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
                  (PTR_channel_005232d0,auVar13,auVar16,0x1a,0x221,param_16,
                   in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                   in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
                   (long ****)in_stack_ffffffffffffffa8,
                   (undefined1 (*) [16])
                   CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29);
      }
    }
    else {
                    /* try { // try from 00425938 to 00425943 has its CatchHandler @ 00425a30 */
      auVar4._8_8_ = uVar11;
      auVar4._0_8_ = uVar10;
      setActiveGuardian(extraout_q0,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,
                        (long *)&stack0xffffffffffffff90,pcVar7,param_12,param_13,param_14,param_15,
                        param_16);
      auVar5._8_8_ = uVar11;
      auVar5._0_8_ = uVar10;
                    /* try { // try from 00425948 to 00425953 has its CatchHandler @ 00425a2c */
      setPreviousGuardian(extraout_q0_00,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,this
                          ,(long *)&stack0xffffffffffffff80,pcVar7,param_12,param_13,param_14,
                          param_15,param_16);
    }
    if ((in_stack_ffffffffffffffa8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa8 + 1)), lVar6 == 0)) {
      (*in_stack_ffffffffffffffa8->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffa8,extraout_x1_01,pcVar7,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa8);
    }
    if ((in_stack_ffffffffffffffb8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb8 + 1)), lVar6 == 0)) {
      (*in_stack_ffffffffffffffb8->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffb8,extraout_x1_02,pcVar7,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424a0c  OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,long *param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,long param_15,undefined8 param_16)

{
  long ****pppplVar1;
  uint uVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong extraout_x0;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  char *pcVar7;
  long lVar8;
  __shared_weak_count *this_00;
  long *plVar9;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 *in_stack_ffffffffffffffa8;
  uint in_stack_ffffffffffffffb0;
  long ****in_stack_ffffffffffffffb8;
  undefined1 (*in_stack_ffffffffffffffc0) [16];
  
  uVar6 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  uVar2 = *(uint *)(this + 0xac);
  auVar10 = FUN_002ca5f0(param_1,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&stack0xffffffffffffffb0,"setActiveGuardian",param_11,param_12,
                         param_13,param_14,param_15,param_16);
                    /* try { // try from 00424a48 to 00424a57 has its CatchHandler @ 00424bd8 */
  pcVar7 = &stack0xffffffffffffffb0;
  auVar11._8_8_ = uVar6;
  auVar11._0_8_ = uVar12;
  FUN_004215cc(auVar10,auVar11,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar2,5,
               (byte *)pcVar7,param_12,param_13,param_14,param_15,param_16);
  uVar6 = extraout_x1;
  auVar11 = extraout_q0;
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
    uVar6 = extraout_x1_00;
    auVar11 = extraout_q0_00;
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      if (*param_10 == 0) {
        FUN_002ca5f0(auVar11,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)&stack0xffffffffffffffb0,"null",pcVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      else {
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffffb0,auVar11,uVar12,param_3,param_4,param_5,param_6,
                     param_7,param_8,*param_10 + 0xa0,uVar6,pcVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      param_15 = *param_10;
      pppplVar1 = (long ****)(ulong)((byte)SUB41(in_stack_ffffffffffffffb0,0) >> 1);
      pauVar4 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffffb0 | 1);
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        pppplVar1 = in_stack_ffffffffffffffb8;
        pauVar4 = in_stack_ffffffffffffffc0;
      }
                    /* try { // try from 00424ad4 to 00424aff has its CatchHandler @ 00424b9c */
      pcVar7 = "{} setting active to {} {}";
      param_13 = "setActiveGuardian";
      param_14 = 0x11;
      auVar10._8_8_ = "{} setting active to {} {}";
      auVar10._0_8_ = 5;
      auVar13._8_8_ = "setActiveGuardian";
      auVar13._0_8_ = 0x1a;
      param_12 = 0x1a;
      FUN_00334b6c(PTR_channel_005232d0,auVar10,auVar13,0x11,param_15,param_16,pauVar4,pppplVar1,
                   in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29,unaff_x30,
                   unaff_x22,unaff_x21,unaff_x20);
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffc0);
      }
    }
    plVar9 = *(long **)(this + 0x10);
    this_00 = (__shared_weak_count *)param_10[1];
    if (this_00 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_00 + 1));
    }
                    /* try { // try from 00424b38 to 00424b43 has its CatchHandler @ 00424ba0 */
    (**(code **)(*plVar9 + 0x110))(plVar9,&stack0xffffffffffffffa0);
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_01,pcVar7,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00427a6c  OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride  size=124

/* OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride
          (SpatialAnchorPipeline *this,byte param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  long *plVar2;
  
  plVar2 = (long *)(this->data).offset_0x8;
  bVar1 = param_1 & 1;
  *(byte *)&(this->data).offset_0xd8 = bVar1;
  (**(code **)(*plVar2 + 200))(plVar2,bVar1);
  plVar2 = (long *)(this->data).offset_0x10;
  (**(code **)(*plVar2 + 200))(plVar2,bVar1,param_2,param_3);
  plVar2 = (this->data).offset_0x18;
                    /* WARNING: Could not recover jumptable at 0x00427ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 200))(plVar2,bVar1,param_2,param_3);
  return;
}


// ==== 00425d98  OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long ****pppplVar1;
  uint uVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong extraout_x0;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  byte *pbVar7;
  long lVar8;
  __shared_weak_count *this_00;
  long lVar9;
  undefined8 unaff_x20;
  long *plVar10;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  __shared_weak_count *p_Var15;
  uint in_stack_ffffffffffffffb0;
  long ****in_stack_ffffffffffffffb8;
  undefined1 (*in_stack_ffffffffffffffc0) [16];
  
  uVar6 = param_2._8_8_;
  uVar13 = param_2._0_8_;
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  uVar2 = *(uint *)(this + 0xac);
  auVar11 = FUN_002ca5f0(param_1,uVar13,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&stack0xffffffffffffffb0,"setLastActiveGuardian",param_11,param_12
                         ,param_13,param_14,param_15,param_16);
                    /* try { // try from 00425dd4 to 00425de3 has its CatchHandler @ 00425f64 */
  pbVar7 = &stack0xffffffffffffffb0;
  auVar12._8_8_ = uVar6;
  auVar12._0_8_ = uVar13;
  FUN_004215cc(auVar11,auVar12,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar2,5,pbVar7
               ,param_12,param_13,param_14,param_15,param_16);
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  if ((extraout_x0 & 1) != 0) {
    lVar9 = *param_10;
    plVar10 = *(long **)(this + 0x10);
    this_00 = (__shared_weak_count *)param_10[1];
    if (this_00 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_00 + 1));
    }
                    /* try { // try from 00425e24 to 00425e2f has its CatchHandler @ 00425f2c */
    auVar12 = (**(code **)(*plVar10 + 0x120))(plVar10,&stack0xffffffffffffffa0);
    uVar6 = extraout_x1;
    p_Var15 = this_00;
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar6 = extraout_x1_00,
       auVar12 = extraout_q0, lVar5 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_00,pbVar7,param_12,param_13,param_14,param_15,param_16);
      auVar12 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
      uVar6 = extraout_x1_01;
    }
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      if (*param_10 == 0) {
        FUN_002ca5f0(auVar12,uVar13,param_3,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)&stack0xffffffffffffffb0,"null",pbVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      else {
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffffb0,auVar12,uVar13,param_3,param_4,param_5,param_6,
                     param_7,param_8,*param_10 + 0xa0,uVar6,pbVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      pppplVar1 = (long ****)(ulong)((byte)SUB41(in_stack_ffffffffffffffb0,0) >> 1);
      pauVar4 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffffb0 | 1);
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        pppplVar1 = in_stack_ffffffffffffffb8;
        pauVar4 = in_stack_ffffffffffffffc0;
      }
      auVar11._8_8_ = "{} setting last active to {} {}";
      auVar11._0_8_ = 5;
      auVar14._8_8_ = "setLastActiveGuardian";
      auVar14._0_8_ = 0x1f;
                    /* try { // try from 00425ec4 to 00425eef has its CatchHandler @ 00425f28 */
      FUN_00334b6c(PTR_channel_005232d0,auVar11,auVar14,0x15,*param_10,param_16,pauVar4,pppplVar1,
                   lVar9,p_Var15,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                   in_stack_ffffffffffffffc0,lVar8,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20
                  );
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffc0);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00424820  OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor  size=268

/* OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor
          (SpatialAnchorPipeline *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  long ****pppplVar5;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  byte in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 in_stack_ffffffffffffffa8;
  void *in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar2 = tpidr_el0;
  pppplVar5 = *(long *****)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar6 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffffa0,"setMostRecentAnchor",param_1._8_8_,
                        param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0042485c to 0042486b has its CatchHandler @ 0042492c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar6,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,
               &stack0xffffffffffffffa0,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  if ((in_stack_ffffffffffffffa0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffb0);
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      auVar6._8_8_ = "{} uuid: {}";
      auVar6._0_8_ = 5;
      auVar7._8_8_ = "setMostRecentAnchor";
      auVar7._0_8_ = 0xb;
      FUN_00334164(PTR_channel_005232d0,auVar6,auVar7,0x13,param_1._0_8_,param_1._8_8_,
                   CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
                   in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,(undefined8 *)param_1._0_8_,
                   (uint)param_1._8_8_,pppplVar5,unaff_x29,unaff_x30,unaff_x21,
                   in_stack_ffffffffffffffe8,unaff_x20);
    }
    plVar4 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar4 + 0x40))(plVar4,&stack0xffffffffffffffb8);
    plVar4 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar4 + 0x40))(plVar4,&stack0xffffffffffffffb8);
    plVar4 = (this->data).offset_0x18;
    (**(code **)(*plVar4 + 0x40))(plVar4,&stack0xffffffffffffffb8);
  }
  if (*(long *****)(lVar2 + 0x28) == pppplVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424cb8  OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,long *param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,long param_15,undefined8 param_16)

{
  long ****pppplVar1;
  uint uVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong extraout_x0;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  char *pcVar7;
  long lVar8;
  __shared_weak_count *this_00;
  long *plVar9;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 *in_stack_ffffffffffffffa8;
  uint in_stack_ffffffffffffffb0;
  long ****in_stack_ffffffffffffffb8;
  undefined1 (*in_stack_ffffffffffffffc0) [16];
  
  uVar6 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  uVar2 = *(uint *)(this + 0xac);
  auVar10 = FUN_002ca5f0(param_1,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&stack0xffffffffffffffb0,"setPreviousGuardian",param_11,param_12,
                         param_13,param_14,param_15,param_16);
                    /* try { // try from 00424cf4 to 00424d03 has its CatchHandler @ 00424e84 */
  pcVar7 = &stack0xffffffffffffffb0;
  auVar11._8_8_ = uVar6;
  auVar11._0_8_ = uVar12;
  FUN_004215cc(auVar10,auVar11,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar2,5,
               (byte *)pcVar7,param_12,param_13,param_14,param_15,param_16);
  uVar6 = extraout_x1;
  auVar11 = extraout_q0;
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
    uVar6 = extraout_x1_00;
    auVar11 = extraout_q0_00;
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      if (*param_10 == 0) {
        FUN_002ca5f0(auVar11,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)&stack0xffffffffffffffb0,"null",pcVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      else {
        FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffffb0,auVar11,uVar12,param_3,param_4,param_5,param_6,
                     param_7,param_8,*param_10 + 0xa0,uVar6,pcVar7,param_12,param_13,param_14,
                     param_15,param_16);
      }
      param_15 = *param_10;
      pppplVar1 = (long ****)(ulong)((byte)SUB41(in_stack_ffffffffffffffb0,0) >> 1);
      pauVar4 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffffb0 | 1);
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        pppplVar1 = in_stack_ffffffffffffffb8;
        pauVar4 = in_stack_ffffffffffffffc0;
      }
                    /* try { // try from 00424d80 to 00424dab has its CatchHandler @ 00424e48 */
      pcVar7 = "{} setting previous to {} {}";
      param_13 = "setPreviousGuardian";
      param_14 = 0x13;
      auVar10._8_8_ = "{} setting previous to {} {}";
      auVar10._0_8_ = 5;
      auVar13._8_8_ = "setPreviousGuardian";
      auVar13._0_8_ = 0x1c;
      param_12 = 0x1c;
      FUN_00334b6c(PTR_channel_005232d0,auVar10,auVar13,0x13,param_15,param_16,pauVar4,pppplVar1,
                   in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
                   in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8,unaff_x29,unaff_x30,
                   unaff_x22,unaff_x21,unaff_x20);
      if ((in_stack_ffffffffffffffb0 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffc0);
      }
    }
    plVar9 = *(long **)(this + 0x10);
    this_00 = (__shared_weak_count *)param_10[1];
    if (this_00 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_00 + 1));
    }
                    /* try { // try from 00424de4 to 00424def has its CatchHandler @ 00424e4c */
    (**(code **)(*plVar9 + 0x118))(plVar9,&stack0xffffffffffffffa0);
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_01,pcVar7,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00427450  OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType  size=172

/* OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType(unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_11,
          undefined8 param_12,char *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  uVar7 = param_2_00._8_8_;
  uVar6 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar3 = param_11;
  auVar4 = (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_48);
                    /* try { // try from 00427494 to 004274a3 has its CatchHandler @ 004274fc */
  auVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar4,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(local_48 + 0xb0),param_11);
  auVar4._8_8_ = uVar7;
  auVar4._0_8_ = uVar6;
  forceWriteJsonFile(auVar5,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
                     pbVar3,param_12,param_13,param_14,param_15,param_16);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,pbVar3,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004211a8  OVR::Guardian::SpatialAnchorPipeline::start  size=860

/* OVR::Guardian::SpatialAnchorPipeline::start(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::start
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,long param_14,long param_15,long param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  __shared_weak_count *p_Var7;
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong extraout_x0;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 **ppuVar14;
  char *pcVar15;
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>> *pvVar16;
  undefined1 (**ppauVar17) [16];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>> *pvVar18;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  *pvVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 (*pauVar22) [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_120 [8];
  __shared_weak_count *local_118;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_110 [8];
  __shared_weak_count *local_108;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_100 [8];
  __shared_weak_count *local_f8;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_f0 [24];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
  avStack_d8 [24];
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  avStack_c0 [24];
  undefined1 (*local_a8) [16];
  undefined1 (*pauStack_a0) [16];
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  void *local_68;
  char local_60 [8];
  long local_58;
  
  uVar28 = param_3._8_8_;
  uVar27 = param_3._0_8_;
  uVar26 = param_2._8_8_;
  uVar25 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  auVar23 = FUN_002ca5f0(param_1_00,uVar25,uVar27,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_78,"start",param_11,param_12,param_13,param_14,param_15,
                         param_16);
                    /* try { // try from 004211f0 to 004211ff has its CatchHandler @ 00421540 */
  ppuVar14 = &local_78;
  auVar24._8_8_ = uVar26;
  auVar24._0_8_ = uVar25;
  FUN_004215cc(auVar23,auVar24,uVar27,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,1,
               (byte *)ppuVar14,param_12,param_13,param_14,param_15,param_16);
  uVar12 = extraout_x1;
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
    uVar12 = extraout_x1_00;
  }
  if ((extraout_x0 & 1) != 0) {
    local_78 = (undefined8 *)0x0;
    puStack_70 = (undefined8 *)0x0;
    local_68 = (void *)0x0;
    local_90 = (undefined8 *)0x0;
    puStack_88 = (undefined8 *)0x0;
    local_80 = 0;
    local_a8 = (undefined1 (*) [16])0x0;
    pauStack_a0 = (undefined1 (*) [16])0x0;
    local_98 = 0;
    plVar11 = *(long **)(this + 0x40);
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00333afc(0,uVar12,ppuVar14,param_12,param_13,param_14,param_15,param_16);
    }
                    /* try { // try from 00421240 to 0042124f has its CatchHandler @ 0042153c */
    pcVar15 = (char *)&local_90;
    ppauVar17 = &local_a8;
    auVar24 = (**(code **)(*plVar11 + 0x20))(plVar11,&local_78);
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      param_14 = ((long)puStack_70 - (long)local_78 >> 6) * -0x3333333333333333;
      param_15 = ((long)puStack_88 - (long)local_90 >> 4) * -0x71c71c71c71c71c7;
      param_16 = ((long)pauStack_a0 - (long)local_a8 >> 3) * -0x70a3d70a3d70a3d7;
                    /* try { // try from 004212c0 to 004212e3 has its CatchHandler @ 00421504 */
      pcVar15 = 
      "Starting SA pipeline, session: {}, num guardians: {}, num surfaces: {}, num room entities: {}, currentTime: {}"
      ;
      ppauVar17 = (undefined1 (**) [16])&DAT_0000006e;
      auVar23._8_8_ = uVar26;
      auVar23._0_8_ = uVar25;
      param_13 = param_10;
      arvr::logging::detail::
      LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                (auVar24,auVar23,uVar27,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                  *)PTR_channel_005232d0,5,
                 (long ****)
                 "Starting SA pipeline, session: {}, num guardians: {}, num surfaces: {}, num room entities: {}, currentTime: {}"
                 ,(undefined1 (*) [16])&DAT_0000006e,param_10,param_14,param_15,param_16,param_11);
      auVar24 = extraout_q0;
    }
    local_60[0] = '\x01';
                    /* try { // try from 004212ec to 004212f7 has its CatchHandler @ 00421538 */
    auVar3._8_8_ = uVar26;
    auVar3._0_8_ = uVar25;
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (auVar24,auVar3,uVar27,param_4,param_5,param_6,param_7,param_8,avStack_c0,
               (long *)&local_78,pcVar15,ppauVar17,param_13,param_14,param_15,param_16);
                    /* try { // try from 004212f8 to 00421303 has its CatchHandler @ 00421528 */
    auVar24 = std::__ndk1::
              vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
              ::vector(extraout_q0_00,uVar25,uVar27,param_4,param_5,param_6,param_7,param_8,
                       avStack_d8,(long *)&local_90,pcVar15,ppauVar17,param_13,param_14,param_15,
                       param_16);
                    /* try { // try from 00421304 to 0042130f has its CatchHandler @ 00421518 */
    uVar12 = std::__ndk1::
             vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
             ::vector(auVar24,uVar25,uVar27,param_4,param_5,param_6,param_7,param_8,avStack_f0,
                      (long *)&local_a8,pcVar15,ppauVar17,param_13,param_14,param_15,param_16);
                    /* try { // try from 00421310 to 00421323 has its CatchHandler @ 00421508 */
    pvVar16 = avStack_c0;
    pvVar18 = avStack_d8;
    pvVar19 = avStack_f0;
    auVar4._8_8_ = uVar26;
    auVar4._0_8_ = uVar25;
    auVar6._8_8_ = uVar28;
    auVar6._0_8_ = uVar27;
    addBreadcrumbsEventForJsonData
              (extraout_q0_01,auVar4,auVar6,param_4,param_5,param_6,param_7,param_8,uVar12,local_60,
               (long *)pvVar16,(undefined8 *)pvVar18,(long *)pvVar19,param_14,param_15,param_16);
    FUN_00333c44((long *)avStack_f0);
    FUN_002fb6a4((undefined8 *)avStack_d8);
    auVar24 = FUN_00333d48((undefined8 *)avStack_c0);
    puVar10 = puStack_70;
    for (puVar20 = local_78; puVar9 = puStack_88, puVar21 = local_90, puVar20 != puVar10;
        puVar20 = puVar20 + 0x28) {
      plVar11 = *(long **)(this + 0x10);
                    /* try { // try from 0042134c to 0042135b has its CatchHandler @ 00421570 */
      auVar5._8_8_ = uVar26;
      auVar5._0_8_ = uVar25;
      FUN_0041fe34((long *)avStack_100,auVar24,auVar5,uVar27,param_4,param_5,param_6,param_7,param_8
                   ,local_60,puVar20,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
      pvVar16 = (vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
                 *)(puVar20 + 0x14);
                    /* try { // try from 00421368 to 0042137f has its CatchHandler @ 00421578 */
      pvVar19 = avStack_100;
      pvVar18 = (vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                 *)0x0;
      auVar24 = (**(code **)(*plVar11 + 0x128))(plVar11,param_10);
      p_Var7 = local_f8;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_f8 + 1)), auVar24 = extraout_q0_02, lVar13 == 0))
      {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_01,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
        auVar24 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
    }
    for (; pauVar8 = pauStack_a0, pauVar22 = local_a8, puVar21 != puVar9; puVar21 = puVar21 + 0x12)
    {
      plVar11 = *(long **)(this + 0x18);
                    /* try { // try from 004213c8 to 004213d7 has its CatchHandler @ 00421564 */
      FUN_00428cec((long *)avStack_110,auVar24,uVar25,uVar27,param_4,param_5,param_6,param_7,param_8
                   ,local_60,puVar21,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
      pvVar16 = (vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
                 *)(puVar21 + 8);
                    /* try { // try from 004213e4 to 004213fb has its CatchHandler @ 00421568 */
      pvVar19 = avStack_110;
      pvVar18 = (vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                 *)0x0;
      auVar24 = (**(code **)(*plVar11 + 0x110))(plVar11,param_10);
      p_Var7 = local_108;
      if ((local_108 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_108 + 1)), auVar24 = extraout_q0_03, lVar13 == 0))
      {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_02,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
        auVar24 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
    }
    for (; pauVar22 != pauVar8; pauVar22 = (undefined1 (*) [16])(pauVar22[0xc] + 8)) {
      plVar11 = *(long **)(this + 0x20);
                    /* try { // try from 00421444 to 00421453 has its CatchHandler @ 00421558 */
      FUN_00428e34((long *)avStack_120,auVar24,uVar25,uVar27,param_4,param_5,param_6,param_7,param_8
                   ,local_60,pauVar22,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
      pvVar16 = (vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
                 *)(*pauVar22 + 8);
                    /* try { // try from 00421460 to 00421477 has its CatchHandler @ 0042155c */
      pvVar19 = avStack_120;
      pvVar18 = (vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                 *)0x0;
      auVar24 = (**(code **)(*plVar11 + 0x130))(plVar11,param_10);
      p_Var7 = local_118;
      if ((local_118 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_118 + 1)), auVar24 = extraout_q0_04, lVar13 == 0))
      {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_03,pvVar16,pvVar18,pvVar19,param_14,param_15,param_16);
        auVar24 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
    }
    *(undefined4 *)(this + 0xac) = 5;
    FUN_00333c44((long *)&local_a8);
    FUN_002fb6a4(&local_90);
    FUN_00333d48(&local_78);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00421c1c  OVR::Guardian::SpatialAnchorPipeline::stop  size=428

/* OVR::Guardian::SpatialAnchorPipeline::stop(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::stop
          (SpatialAnchorPipeline *this,undefined1 param_1_00 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,SpatialAnchorPipeline *param_9,undefined8 param_10,
          char *param_11,undefined8 param_12,char *param_13,undefined8 param_14,ulong param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong extraout_x0;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar8;
  undefined1 in_q0 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  long in_stack_ffffffffffffff30;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 *in_stack_ffffffffffffff48;
  uint in_stack_ffffffffffffff50;
  long ****in_stack_ffffffffffffff58;
  undefined1 (*in_stack_ffffffffffffff60) [16];
  undefined8 in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  long in_stack_ffffffffffffff80;
  long local_68 [3];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar9 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_68 + 3),
                        "stop",param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                        param_3._8_8_,param_4);
                    /* try { // try from 00421c54 to 00421c5f has its CatchHandler @ 00421e30 */
  auVar10._8_8_ = in_register_00005028;
  auVar10._0_8_ = in_d1;
  FUN_00421e48(auVar9,auVar10,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,
               (byte *)(local_68 + 3),param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
  uVar7 = extraout_x1;
  pcVar8 = (char *)param_1_00._8_8_;
  auVar10 = extraout_q0;
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
    uVar7 = extraout_x1_00;
    pcVar8 = (char *)param_1_00._8_8_;
    auVar10 = extraout_q0_00;
  }
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      param_3._8_8_ = ZEXT48((uint)(this->data).offset_0xa4);
      pcVar8 = "{} stopping pipeline from state: {}";
      param_2._8_8_ = "stop";
      param_3._0_8_ = 4;
      auVar9._8_8_ = "{} stopping pipeline from state: {}";
      auVar9._0_8_ = 5;
      auVar11._8_8_ = &DAT_0021aeac;
      auVar11._0_8_ = 0x23;
      param_2._0_8_ = 0x23;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (PTR_channel_005232d0,auVar9,auVar11,4,param_3._8_8_,param_4,
                 in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
                 CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78),
                 in_stack_ffffffffffffff80);
      uVar7 = extraout_x1_01;
      auVar10 = extraout_q0_01;
    }
    if ((this->data).offset_0xa4 == 5) {
      auVar3._8_8_ = in_register_00005028;
      auVar3._0_8_ = in_d1;
      forceWriteJsonFile(auVar10,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (SpatialAnchorPipeline *)this,uVar7,pcVar8,param_2._0_8_,
                         (char *)param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    }
    *(undefined1 *)((long)&(this->data).offset_0x89 + 7) = 0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_40 = (void *)0x0;
                    /* try { // try from 00421ce8 to 00421ceb has its CatchHandler @ 00421e04 */
    (**(code **)(*(long *)(this->data).offset_0x8 + 0x10))();
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
                    /* try { // try from 00421d00 to 00421d03 has its CatchHandler @ 00421dfc */
    (**(code **)(*(long *)(this->data).offset_0x10 + 0x10))();
                    /* try { // try from 00421d18 to 00421d1b has its CatchHandler @ 00421e0c */
    auVar10 = (**(code **)(*(this->data).offset_0x18 + 0x10))();
                    /* try { // try from 00421d20 to 00421d2b has its CatchHandler @ 00421df8 */
    auVar4._8_8_ = in_register_00005028;
    auVar4._0_8_ = in_d1;
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (auVar10,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
                *)&stack0xffffffffffffff60,local_68 + 3,pcVar8,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00421d2c to 00421d37 has its CatchHandler @ 00421de8 */
    auVar10 = std::__ndk1::
              vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
              ::vector(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                        *)&stack0xffffffffffffff48,local_68,pcVar8,param_2._0_8_,param_2._8_8_,
                       param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00421d38 to 00421d43 has its CatchHandler @ 00421dd8 */
    uVar7 = std::__ndk1::
            vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
            ::vector(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
                      *)&stack0xffffffffffffff30,(long *)&stack0xffffffffffffff80,pcVar8,
                     param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00421d44 to 00421d57 has its CatchHandler @ 00421dc8 */
    auVar5._8_8_ = in_register_00005028;
    auVar5._0_8_ = in_d1;
    auVar6._8_8_ = in_register_00005048;
    auVar6._0_8_ = in_d2;
    addBreadcrumbsEventForJsonData
              (extraout_q0_03,auVar5,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,
               &stack0xffffffffffffff7c,(long *)&stack0xffffffffffffff60,
               (undefined8 *)&stack0xffffffffffffff48,(long *)&stack0xffffffffffffff30,param_3._0_8_
               ,param_3._8_8_,param_4);
    FUN_00333c44((long *)&stack0xffffffffffffff30);
    FUN_002fb6a4((undefined8 *)&stack0xffffffffffffff48);
    FUN_00333d48((undefined8 *)&stack0xffffffffffffff60);
                    /* try { // try from 00421d7c to 00421d7f has its CatchHandler @ 00421e0c */
    (**(code **)(*(long *)(this->data).offset_0x28 + 0x10))();
    (this->data).offset_0xa4 = 1;
    FUN_00333c44((long *)&stack0xffffffffffffff80);
    FUN_002fb6a4(local_68);
    FUN_00333d48(local_68 + 3);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004228a0  OVR::Guardian::SpatialAnchorPipeline::updateErrorState  size=328

/* OVR::Guardian::SpatialAnchorPipeline::updateErrorState(XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::updateErrorState
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,int *param_10)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint in_stack_00000000;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 *in_stack_fffffffffffffff8;
  
  if (*param_10 != 0x3b9d2bc5) {
    return;
  }
  uVar2 = param_10[4];
  uVar3 = (ulong)uVar2;
  if (((int)uVar2 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar2 < 0) && (uVar1 != 0)) {
      auVar5._8_8_ = "{} returned error code: {}";
      auVar5._0_8_ = 1;
      auVar8._8_8_ = "queryEvent->result";
      auVar8._0_8_ = 0x1a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,auVar5,auVar8,0x12,uVar3,in_x7,unaff_x29,unaff_x30,unaff_x19,
                 in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
LAB_00422948:
      *(undefined4 *)(this + 0xe4) = 1;
      return;
    }
    if ((uVar2 != 0) || (uVar1 < 5)) {
      *(undefined4 *)(this + 0xe4) = 0;
      if ((int)uVar2 < 0) goto LAB_00422948;
      goto LAB_0042298c;
    }
    auVar6._8_8_ = "{} succeeded";
    auVar6._0_8_ = 5;
    auVar9._8_8_ = "queryEvent->result";
    auVar9._0_8_ = 0xc;
    FUN_00333f78(PTR_channel_00523050,auVar6,auVar9,0x12,uVar3,in_x7,unaff_x29,unaff_x30,unaff_x19,
                 in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
  }
  else {
    auVar4._8_8_ = "{} returned warning code: {}";
    auVar4._0_8_ = 2;
    auVar7._8_8_ = "queryEvent->result";
    auVar7._0_8_ = 0x1c;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,auVar4,auVar7,0x12,uVar3,in_x7,unaff_x29,unaff_x30,unaff_x19,
               in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,in_stack_00000010,
               in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
  }
  *(undefined4 *)(this + 0xe4) = 0;
LAB_0042298c:
  if (this[0x98] == (SpatialAnchorPipeline)0x0) {
    if (2 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      arvr::logging::log(3,*(undefined8 *)PTR_channel_005232d0,*(ulong *)(PTR_channel_005232d0 + 8),
                         "First successful query!",0x17);
    }
    this[0x98] = (SpatialAnchorPipeline)0x1;
  }
  return;
}


// ==== 004252f0  OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor  size=420

/* OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor(XrSession_T* const&, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 param_10,char *param_11,
          undefined8 param_12,undefined8 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong extraout_x0;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar6;
  char *pcVar7;
  long ****pppplVar8;
  __shared_weak_count *this_00;
  undefined8 uVar9;
  long *plVar10;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  __shared_weak_count *p_Var15;
  byte in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  __shared_weak_count *in_stack_ffffffffffffff98;
  uint in_stack_ffffffffffffffa0;
  undefined4 uStack_5c;
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar13 = param_2_00._8_8_;
  uVar12 = param_2_00._0_8_;
  pcVar7 = &stack0xffffffffffffff80;
  lVar2 = tpidr_el0;
  pppplVar8 = *(long *****)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  uVar9 = param_12;
  puVar6 = param_13;
  auVar11 = FUN_002ca5f0(param_1_00,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&stack0xffffffffffffff90,"updatePlaneAnchor",param_11,param_12,
                         param_13,param_14,param_15,param_16);
                    /* try { // try from 00425340 to 0042534f has its CatchHandler @ 004254d4 */
  auVar3._8_8_ = uVar13;
  auVar3._0_8_ = uVar12;
  FUN_004215cc(auVar11,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,
               &stack0xffffffffffffff90,uVar9,puVar6,param_14,param_15,param_16);
  if ((in_stack_ffffffffffffff90 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_5c,in_stack_ffffffffffffffa0));
  }
  if ((extraout_x0 & 1) == 0) {
    bVar4 = false;
  }
  else {
    uVar9 = *param_13;
    plVar10 = *(long **)(this + 0x10);
    this_00 = (__shared_weak_count *)param_13[1];
    if (this_00 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this_00 + 1));
    }
                    /* try { // try from 00425390 to 004253ab has its CatchHandler @ 0042549c */
    (**(code **)(*plVar10 + 0x140))(&stack0xffffffffffffff90,plVar10,param_12);
    p_Var15 = this_00;
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1,param_11,param_10,pcVar7,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if ((CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) == 0) &&
       ((PTR_channel_005232d0[0x10] & 0xf) != 0)) {
                    /* try { // try from 004253f8 to 0042541f has its CatchHandler @ 00425494 */
      param_11 = "{} Failed to update plane anchor ";
      pcVar7 = "updatePlaneAnchor";
      param_14 = 0x11;
      auVar11._8_8_ = "{} Failed to update plane anchor ";
      auVar11._0_8_ = 1;
      auVar14._8_8_ = "updatePlaneAnchor";
      auVar14._0_8_ = 0x21;
      param_10 = 0x21;
      FUN_00333f78(PTR_channel_005232d0,auVar11,auVar14,0x11,param_15,param_16,uVar9,p_Var15,
                   CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90),
                   in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,pppplVar8,unaff_x29,unaff_x30
                   ,unaff_x25,in_stack_ffffffffffffffc8,unaff_x24);
    }
    bVar4 = CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) != 0;
    if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar5 == 0)) {
      (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff98,extraout_x1_00,param_11,param_10,pcVar7,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
    }
  }
  if (*(long *****)(lVar2 + 0x28) == pppplVar8) {
    return bVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426794  OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData  size=868

/* OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData
          (SpatialAnchorPipeline *param_1_00,undefined1 param_2 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,SpatialAnchorPipeline *this,undefined8 *param_11,
          ulong param_12,long *param_13,void **param_14,void **param_15,undefined8 param_16,
          undefined8 param_17)

{
  void **ppvVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  SpatialAnchorPipeline_vftable *pSVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  getState *pgVar7;
  void **ppvVar8;
  void **ppvVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  deleting_destructor *pdVar13;
  long lVar14;
  int *piVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long in_stack_fffffffffffffed0;
  int *in_stack_fffffffffffffed8;
  __shared_weak_count *in_stack_fffffffffffffee0;
  __shared_weak_count *p_Var19;
  long *in_stack_fffffffffffffee8;
  __shared_weak_count *in_stack_fffffffffffffef0;
  __shared_weak_count *p_Var20;
  long *in_stack_fffffffffffffef8;
  long *in_stack_ffffffffffffff00;
  undefined8 in_stack_ffffffffffffff08;
  void *in_stack_ffffffffffffff10;
  void *in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  int *local_d8;
  int *local_d0;
  int *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  int local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  pdVar13 = (deleting_destructor *)(param_12 & 0xffffffff);
  pgVar7 = (getState *)param_13;
  ppvVar8 = param_14;
  ppvVar9 = param_15;
  uVar10 = param_16;
  auVar16 = (**(code **)(**(long **)(this + 0x20) + 0x100))
                      (&local_c0,*(long **)(this + 0x20),param_12 & 0xffffffff);
  piVar11 = (int *)*param_13;
  piVar12 = (int *)param_13[1];
  if (piVar11 == piVar12) {
    if (local_c0 != 0) {
                    /* try { // try from 004268a0 to 004268af has its CatchHandler @ 00426b24 */
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_11);
      param_12 = (ulong)pdVar13;
    }
    param_1_00->vftablePtr = (SpatialAnchorPipeline_vftable *)0x0;
    *(undefined8 *)&param_1_00->data = 0;
  }
  else {
    if (local_c0 == 0) {
                    /* try { // try from 00426a54 to 00426a77 has its CatchHandler @ 00426af8 */
      param_12 = 0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_13;
      addRoomEntityData((SpatialAnchorPipeline *)this,param_11,auVar3 << 0x40,param_14,param_15,
                        param_16,param_17,in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                        in_stack_fffffffffffffee0,(long)in_stack_fffffffffffffee8,
                        in_stack_fffffffffffffef0,(ulong)in_stack_fffffffffffffef8,
                        in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                        in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                        in_stack_ffffffffffffff20);
      pSVar4 = (SpatialAnchorPipeline_vftable *)CONCAT44(uStack_ac,local_b0);
      pgVar7 = (getState *)param_13;
      ppvVar8 = param_14;
      ppvVar9 = param_15;
      uVar10 = param_16;
      uVar5 = uStack_a8;
    }
    else {
      local_d8 = (int *)0x0;
      local_d0 = (int *)0x0;
      local_c8 = (int *)0x0;
      piVar15 = *(int **)(local_c0 + 0x48);
      piVar2 = *(int **)(local_c0 + 0x50);
      if (piVar15 != piVar2) {
        do {
          local_b0 = *piVar15;
          for (; piVar11 != piVar12; piVar11 = piVar11 + 1) {
            if (*piVar11 == local_b0) {
              if (piVar12 != piVar11) goto LAB_0042687c;
              break;
            }
          }
          if (local_d0 == local_c8) {
                    /* try { // try from 00426870 to 0042687b has its CatchHandler @ 00426b30 */
            auVar16 = FUN_002e6988(auVar16,param_3_00._0_8_,param_4_00,param_5_00,param_6_00,param_7
                                   ,param_8,param_9,(long *)&local_d8,&local_b0,param_12,pgVar7,
                                   ppvVar8,ppvVar9,uVar10,param_17);
          }
          else {
            *local_d0 = local_b0;
            local_d0 = local_d0 + 1;
          }
LAB_0042687c:
          piVar15 = piVar15 + 1;
          if (piVar15 == piVar2) break;
          piVar11 = (int *)*param_13;
          piVar12 = (int *)param_13[1];
        } while( true );
      }
      ppvVar1 = (void **)(local_c0 + 0x18);
      if (*param_14 != param_14[1]) {
        ppvVar1 = param_14;
      }
                    /* try { // try from 004268cc to 004268d3 has its CatchHandler @ 00426b20 */
      auVar16 = FUN_0031be34(auVar16,param_3_00._0_8_,param_4_00,param_5_00,param_6_00,param_7,
                             param_8,param_9,(undefined8 *)&stack0xffffffffffffff10,(long *)ppvVar1,
                             param_12,pgVar7,ppvVar8,ppvVar9,uVar10,param_17);
      ppvVar1 = (void **)(local_c0 + 0x30);
      if (*param_15 != param_15[1]) {
        ppvVar1 = param_15;
      }
                    /* try { // try from 004268e8 to 004268ef has its CatchHandler @ 00426b14 */
      FUN_0031be34(auVar16,param_3_00._0_8_,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9
                   ,(undefined8 *)&stack0xfffffffffffffef8,(long *)ppvVar1,param_12,pgVar7,ppvVar8,
                   ppvVar9,uVar10,param_17);
      in_stack_fffffffffffffed0 = lVar14;
                    /* try { // try from 00426900 to 0042690b has its CatchHandler @ 00426b08 */
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_11,pdVar13);
                    /* try { // try from 0042690c to 0042692f has its CatchHandler @ 00426b04 */
      ppvVar8 = (void **)&stack0xffffffffffffff10;
      ppvVar9 = (void **)&stack0xfffffffffffffef8;
      auVar16._8_8_ = param_13;
      auVar16._0_8_ = pdVar13;
      addRoomEntityData((SpatialAnchorPipeline *)this,param_11,auVar16,ppvVar8,ppvVar9,param_16,
                        param_17,in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                        in_stack_fffffffffffffee0,(long)in_stack_fffffffffffffee8,
                        in_stack_fffffffffffffef0,(ulong)in_stack_fffffffffffffef8,
                        in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                        in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                        in_stack_ffffffffffffff20);
      piVar12 = local_d0;
      pSVar4 = (SpatialAnchorPipeline_vftable *)CONCAT44(uStack_ac,local_b0);
      for (piVar11 = local_d8; piVar11 != piVar12; piVar11 = piVar11 + 1) {
                    /* try { // try from 00426950 to 00426957 has its CatchHandler @ 00426bac */
        (**(code **)(**(long **)(this + 0x18) + 0xe8))
                  (&stack0xfffffffffffffee8,*(long **)(this + 0x18),*piVar11);
        p_Var19 = in_stack_fffffffffffffee0;
        if (in_stack_fffffffffffffee8 != (long *)0x0) {
                    /* try { // try from 00426968 to 0042696f has its CatchHandler @ 00426b74 */
          auVar16 = (**(code **)(*in_stack_fffffffffffffee8 + 0x30))(&stack0xfffffffffffffed8);
                    /* try { // try from 0042697c to 00426983 has its CatchHandler @ 00426b3c */
          if ((in_stack_fffffffffffffed8 != (int *)0x0) &&
             (GetSurfaceTypeAttributes
                        ((undefined8 *)&local_b0,auVar16,param_3_00._0_8_,param_4_00,param_5_00,
                         param_6_00,param_7,param_8,param_9,*in_stack_fffffffffffffed8,extraout_x1,
                         pdVar13,param_13,ppvVar8,ppvVar9,param_16,param_17), local_b0 - 1U < 2)) {
            pdVar13 = (deleting_destructor *)(in_stack_fffffffffffffed8 + 0x10);
                    /* try { // try from 004269a8 to 004269af has its CatchHandler @ 00426b2c */
            (**(code **)(**(long **)(this + 0x18) + 0x58))(*(long **)(this + 0x18),param_11);
          }
          p_Var19 = in_stack_fffffffffffffee0;
          if ((in_stack_fffffffffffffee0 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffee0 + 1)), lVar6 == 0)) {
            (*in_stack_fffffffffffffee0->vftablePtr->__cxa_pure_virtual)
                      (in_stack_fffffffffffffee0,extraout_x1_00,pdVar13,param_13,ppvVar8,ppvVar9,
                       param_16,param_17);
            std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffee0);
          }
        }
        p_Var20 = in_stack_fffffffffffffef0;
        if ((in_stack_fffffffffffffef0 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffef0 + 1)), lVar6 == 0)) {
          (*in_stack_fffffffffffffef0->vftablePtr->__cxa_pure_virtual)
                    (in_stack_fffffffffffffef0,extraout_x1_01,pdVar13,param_13,ppvVar8,ppvVar9,
                     param_16,param_17);
          std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffef0);
        }
        in_stack_fffffffffffffee0 = p_Var19;
        in_stack_fffffffffffffef0 = p_Var20;
      }
      if (in_stack_fffffffffffffef8 != (long *)0x0) {
        in_stack_ffffffffffffff00 = in_stack_fffffffffffffef8;
        operator_delete(in_stack_fffffffffffffef8);
      }
      if (in_stack_ffffffffffffff10 != (void *)0x0) {
        in_stack_ffffffffffffff18 = in_stack_ffffffffffffff10;
        operator_delete(in_stack_ffffffffffffff10);
      }
      param_12 = (ulong)pdVar13;
      pgVar7 = (getState *)param_13;
      uVar10 = param_16;
      uVar5 = uStack_a8;
      if (local_d8 != (int *)0x0) {
        local_d0 = local_d8;
        operator_delete(local_d8);
        param_12 = (ulong)pdVar13;
        pgVar7 = (getState *)param_13;
        uVar10 = param_16;
      }
    }
    if (pSVar4 != (SpatialAnchorPipeline_vftable *)0x0) {
      param_12 = (ulong)pSVar4->deleting_destructor;
      pgVar7 = pSVar4->getState;
      auVar17._8_8_ = param_12;
      auVar17._0_8_ = param_11;
      auVar18._8_8_ = ppvVar8;
      auVar18._0_8_ = pgVar7;
                    /* try { // try from 00426a84 to 00426a8f has its CatchHandler @ 00426b24 */
      persistAnchor((SpatialAnchorPipeline *)this,auVar17,auVar18,ppvVar9,uVar10,param_17,
                    in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                    (long)in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                    in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                    in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20);
    }
    param_1_00->vftablePtr = pSVar4;
    *(undefined8 *)&param_1_00->data = uVar5;
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar6 == 0)) {
    (*local_b8->vftablePtr->__cxa_pure_virtual)
              (local_b8,extraout_x1_02,param_12,pgVar7,ppvVar8,ppvVar9,uVar10,param_17);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  if (*(long *)(lVar14 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333b64  OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline  size=224

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline(SpatialAnchorPipeline *this)

{
  long *plVar1;
  
  this->vftablePtr = (SpatialAnchorPipeline_vftable *)(PTR_vtable_00522f90 + 0x10);
  FUN_002cb96c(&(this->data).offset_0xb0);
  FUN_00333c44(&(this->data).offset_0x78);
  FUN_002fb6a4(&(this->data).offset_0x60);
  FUN_00333d48(&(this->data).offset_0x48);
  plVar1 = (this->data).offset_0x30;
  (this->data).offset_0x30 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)(this->data).offset_0x28;
  (this->data).offset_0x28 = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (this->data).offset_0x20;
  (this->data).offset_0x20 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (this->data).offset_0x18;
  (this->data).offset_0x18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)(this->data).offset_0x10;
  (this->data).offset_0x10 = (undefined *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)(this->data).offset_0x8;
  (this->data).offset_0x8 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00333c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0042a928  OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df  size=12

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df(XrRect2Df const&) */

undefined4 OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df(undefined4 *param_1)

{
  return *param_1;
}


