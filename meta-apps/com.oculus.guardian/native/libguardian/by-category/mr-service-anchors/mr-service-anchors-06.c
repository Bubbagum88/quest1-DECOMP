// mr-service-anchors part 6 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0041f3b0  OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid  [symbol]
//   0041f7e4  OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid  [symbol]
//   0041b7a0  OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers  [symbol]
//   0041e208  OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian  [symbol]
//   0041e28c  OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian  [symbol]
//   0041f3cc  OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride  [symbol]
//   0041f81c  OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride  [symbol]
//   0041bcc4  OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian  [symbol]
//   0041bd94  OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian  [symbol]
//   0041e394  OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor  [symbol]
//   0041e534  OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor  [symbol]
//   0041e314  OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian  [symbol]
//   0041e38c  OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian  [symbol]
//   0041f3c4  OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors  [symbol]
//   0041f80c  OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors  [symbol]
//   0041f26c  OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor  [symbol]
//   0041f738  OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor  [symbol]
//   0041e294  OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian  [symbol]
//   0041e30c  OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian  [symbol]
//   0041d7a0  OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor  [symbol]
//   0041d9d8  OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor  [symbol]
//   0041e53c  OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations  [symbol]
//   0041e6b4  OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations  [symbol]
//   0041cb50  OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor  [symbol]
//   0041d57c  OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor  [symbol]
//   0041f164  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  [symbol]
//   0041f1dc  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  [symbol]
//   0041f624  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  [symbol]
//   0041f698  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  [symbol]
//   004208a0  OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported  [symbol]
//   00420e50  OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline  [symbol]
//   00423a4c  OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished  [symbol]
//   004217a8  OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData  [symbol]
//   00424ea0  OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose  [symbol]
//   004250f0  OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace  [symbol]
//   004263a8  OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData  [symbol]
//   004261f4  OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor  [symbol]
//   00427af8  OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery  [symbol]
//   00422e58  OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch  [symbol]
//   0042656c  OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData  [symbol]
//   00426628  OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity  [symbol]
//   00427678  OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids  [symbol]
//   00427a48  OVR::Guardian::SpatialAnchorPipeline::deleting_destructor  [symbol]
//   004240a4  OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData  [symbol]
//   00424190  OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData  [symbol]

// ==== 0041f3b0  OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_2_00,undefined1 (*param_2) [16])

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


// ==== 0041f7e4  OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined1 (*param_2) [16])

{
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1,param_2);
  return;
}


// ==== 0041b7a0  OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers  size=188

/* OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers(SpatialAnchorGuardianContainer *this)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *p_Var2;
  
  p_Var2 = (__shared_weak_count *)(this->data).offset_0x8;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar1 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = (__shared_weak_count *)(this->data).offset_0x18;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x18 = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar1 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = (__shared_weak_count *)(this->data).offset_0x28;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x28 = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar1 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (this->data).offset_0x30 = 0;
  return;
}


// ==== 0041e208  OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian  size=132

/* OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian
          (SpatialAnchorGuardianContainer *this,long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this_00;
  
  lVar3 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this_00 = (__shared_weak_count *)(this->data).offset_0x8;
  (this->data).offset_0x0 = lVar3;
  (this->data).offset_0x8 = lVar1;
  if (this_00 != (__shared_weak_count *)0x0) {
    lVar3 = FUN_005061a0(-1,(long *)(this_00 + 1));
    if (lVar3 == 0) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    lVar3 = (this->data).offset_0x0;
  }
  if (lVar3 != 0) {
    iVar2 = genNextNewUsageTimeId(this);
    *(int *)((this->data).offset_0x0 + 4) = iVar2;
  }
  return;
}


// ==== 0041e28c  OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian
          (SpatialAnchorGuardianContainer *this,long *param_1)

{
  setActiveGuardian((SpatialAnchorGuardianContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041f3cc  OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride  size=8

/* OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride
          (SpatialAnchorGuardianContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1 & 1,param_2,param_3);
  return;
}


// ==== 0041f81c  OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride
          (SpatialAnchorGuardianContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)&this[-1].data.offset_0x38,param_1 & 1,param_2,param_3);
  return;
}


// ==== 0041bcc4  OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian  size=148

/* OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian(unsigned int, float) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian
          (SpatialAnchorGuardianContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,long param_5,int param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  getGuardianData(this,param_1._0_8_,(int)param_1._8_8_);
  if (local_48 != 0) {
    auVar2._8_8_ = in_register_00005008;
    auVar2._0_8_ = in_d0;
                    /* try { // try from 0041bcf8 to 0041bcff has its CatchHandler @ 0041bd58 */
    FUN_002dfc5c(auVar2,in_q1,in_d2,in_d3,local_48);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041bd94  OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian(unsigned int, float) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          SpatialAnchorGuardianContainer *this,int param_6)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  long in_x7;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int in_stack_00000000;
  
  auVar1._4_4_ = 0;
  auVar1._0_4_ = param_6;
  auVar1._8_8_ = in_x2;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  setFloorHeightOfGuardian
            ((SpatialAnchorGuardianContainer *)(this + -200),auVar1,auVar2,in_x5,in_x6,in_x7,
             in_stack_00000000);
  return;
}


// ==== 0041e394  OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor  size=300

/* OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,undefined8 *param_10,undefined8 *param_11)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar3;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long ****pppplVar4;
  __shared_weak_count *p_Var5;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  long *in_stack_ffffffffffffffb8;
  uint in_stack_ffffffffffffffc0;
  undefined4 uStack_3c;
  
  lVar1 = tpidr_el0;
  pppplVar4 = *(long *****)(lVar1 + 0x28);
  pcVar3 = (char *)param_11;
  SpatialAnchorContainer::getAnchorByUuid((SpatialAnchorContainer *)this,param_11,param_11,in_x3);
  if (in_stack_ffffffffffffffb8 == (long *)0x0) {
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
      in_x4 = *param_11;
      in_x5 = param_11[1];
                    /* try { // try from 0041e44c to 0041e467 has its CatchHandler @ 0041e4c0 */
      pcVar3 = "Attempted to set guardian data for a non-existent anchor: {}";
      auVar6._8_8_ = "Attempted to set guardian data for a non-existent anchor: {}";
      auVar6._0_8_ = 1;
      auVar7._8_8_ = in_x4;
      auVar7._0_8_ = 0x3c;
      in_x3 = 0x3c;
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523258,auVar6,auVar7,in_x5,in_x6,in_x7,in_stack_ffffffffffffffa0,
                 in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,(undefined8 *)0x0,
                 in_stack_ffffffffffffffc0,pppplVar4,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
                 unaff_x20);
    }
  }
  else {
    p_Var5 = (__shared_weak_count *)param_10[1];
    if (p_Var5 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var5 + 1));
    }
                    /* try { // try from 0041e3f4 to 0041e3ff has its CatchHandler @ 0041e4c8 */
    (**(code **)(*in_stack_ffffffffffffffb8 + 0x50))
              (in_stack_ffffffffffffffb8,&stack0xffffffffffffffa8);
    if ((p_Var5 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), lVar2 == 0)) {
      (*p_Var5->vftablePtr->__cxa_pure_virtual)
                (p_Var5,extraout_x1,pcVar3,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
  }
  p_Var5 = (__shared_weak_count *)CONCAT44(uStack_3c,in_stack_ffffffffffffffc0);
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), lVar2 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_00,pcVar3,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (*(long *****)(lVar1 + 0x28) == pppplVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041e534  OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,undefined8 *param_10,undefined8 *param_11)

{
  setGuardianDataForAnchor
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,param_10,
             param_11);
  return;
}


// ==== 0041e314  OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this_00;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    FUN_00506170(1,(long *)(lVar2 + 8));
  }
  this_00 = (__shared_weak_count *)(this->data).offset_0x28;
  (this->data).offset_0x20 = uVar1;
  (this->data).offset_0x28 = lVar2;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 0041e38c  OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_1)

{
  setLastActiveGuardian((SpatialAnchorGuardianContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041f3c4  OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors
          (SpatialAnchorGuardianContainer *this,long param_1,long *param_2)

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


// ==== 0041f80c  OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorGuardianContainer *this,long param_10,long *param_11,undefined8 param_12,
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


// ==== 0041f26c  OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor  size=228

/* OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor
          (SpatialAnchorGuardianContainer *this,undefined1 (*param_1) [16])

{
  long lVar1;
  int iVar2;
  long lVar3;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_48;
  __shared_weak_count *local_40;
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)this,param_1);
  SpatialAnchorContainer::getMostRecentAnchor((SpatialAnchorContainer *)this,extraout_x1);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0041f2a4 to 0041f2ab has its CatchHandler @ 0041f354 */
    iVar2 = genNextNewUsageTimeId(this);
                    /* try { // try from 0041f2bc to 0041f2c3 has its CatchHandler @ 0041f350 */
    (**(code **)(*local_38 + 0x28))(&local_48);
    *(int *)(local_48 + 4) = iVar2;
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
      (*local_40->vftablePtr->__cxa_pure_virtual)
                (local_40,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar3 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f738  OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor
          (SpatialAnchorGuardianContainer *this,undefined1 (*param_1) [16])

{
  setMostRecentAnchor((SpatialAnchorGuardianContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041e294  OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this_00;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    FUN_00506170(1,(long *)(lVar2 + 8));
  }
  this_00 = (__shared_weak_count *)(this->data).offset_0x18;
  (this->data).offset_0x10 = uVar1;
  (this->data).offset_0x18 = lVar2;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 0041e30c  OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_1)

{
  setPreviousGuardian((SpatialAnchorGuardianContainer *)&this[-1].data.offset_0x38,param_1);
  return;
}


// ==== 0041d7a0  OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor  size=488

/* OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined8 *param_11,undefined8 param_12,long *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar5;
  char *pcVar6;
  long *plVar7;
  char *pcVar8;
  long ****pppplVar9;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined1 (*unaff_x29) [16];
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
  SpatialAnchor *in_stack_ffffffffffffff80;
  SpatialAnchor *this_00;
  __shared_weak_count *in_stack_ffffffffffffff88;
  __shared_weak_count *this_01;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  undefined1 in_stack_ffffffffffffff98 [16];
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar12 = param_2_00._8_8_;
  uVar11 = param_2_00._0_8_;
  auVar19 = in_stack_ffffffffffffff98._0_12_;
  lVar1 = tpidr_el0;
  pppplVar9 = *(long *****)(lVar1 + 0x28);
  puVar5 = param_11;
  pcVar8 = (char *)param_13;
  uVar18 = param_12;
  SpatialAnchorContainer::getAnchorByUuid((SpatialAnchorContainer *)this,param_11,param_11,param_12)
  ;
  auVar15 = extraout_q0;
  this_00 = in_stack_ffffffffffffff80;
  this_01 = in_stack_ffffffffffffff88;
  if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), auVar15 = extraout_q0_00,
     lVar4 == 0)) {
    (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff88,extraout_x1,puVar5,param_12,pcVar8,param_14,param_15,
               param_16);
    auVar15 = std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
  }
  if (in_stack_ffffffffffffff80 == (SpatialAnchor *)0x0) {
    pcVar6 = &stack0xffffffffffffff90;
    auVar10._8_8_ = uVar12;
    auVar10._0_8_ = uVar11;
    plVar7 = param_13;
    FUN_004200e4((long *)&stack0xffffffffffffff80,auVar15,auVar10,param_3_00,param_4,param_5,param_6
                 ,param_7,param_8,&stack0xffffffffffffff98,param_11,(undefined8 *)pcVar6,param_13,
                 pcVar8,param_14,param_15,param_16);
                    /* try { // try from 0041d868 to 0041d873 has its CatchHandler @ 0041d994 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(extraout_q0_01,uVar11,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(this + 8),(undefined8 *)&stack0xffffffffffffff80,pcVar6,plVar7,pcVar8,param_14,
                 param_15,param_16);
    puVar3 = PTR_channel_00523258;
    auVar15._8_8_ = param_16;
    auVar15._0_8_ = param_15;
    if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
                    /* try { // try from 0041d890 to 0041d8c3 has its CatchHandler @ 0041d990 */
      auVar15 = SpatialAnchor::getUuid(this_00);
      pcVar6 = "{} adding new anchor: {}";
      pcVar8 = "storeGuardianAnchor";
      param_14 = 0x13;
      auVar13._8_8_ = "{} adding new anchor: {}";
      auVar13._0_8_ = 5;
      auVar16._8_8_ = "storeGuardianAnchor";
      auVar16._0_8_ = 0x18;
      plVar7 = (long *)0x18;
      FUN_00334164(PTR_channel_00523258,auVar13,auVar16,0x13,auVar15._0_8_,auVar15._8_8_,this_00,
                   this_01,uVar18,auVar19._0_8_,auVar19._8_4_,pppplVar9,unaff_x29,unaff_x30,
                   unaff_x25,in_stack_ffffffffffffffc8,unaff_x24);
    }
    if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
                    /* try { // try from 0041d8dc to 0041d8df has its CatchHandler @ 0041d98c */
      auVar15 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
      auVar10 = extraout_q0_02;
      if (4 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
                    /* try { // try from 0041d8fc to 0041d923 has its CatchHandler @ 0041d988 */
        pcVar8 = "storeGuardianAnchor";
        param_14 = 0x13;
        auVar14._8_8_ = "{} Removing LRU anchor: {}";
        auVar14._0_8_ = 5;
        auVar17._8_8_ = "storeGuardianAnchor";
        auVar17._0_8_ = 0x1a;
        plVar7 = (long *)0x1a;
        auVar10 = FUN_00334164(PTR_channel_00523258,auVar14,auVar17,0x13,auVar15._0_8_,auVar15._8_8_
                               ,this_00,this_01,uVar18,(undefined8 *)auVar15._0_8_,auVar15._8_4_,
                               pppplVar9,unaff_x29,unaff_x30,unaff_x25,in_stack_ffffffffffffffc8,
                               unaff_x24);
      }
                    /* try { // try from 0041d924 to 0041d933 has its CatchHandler @ 0041d98c */
      pcVar6 = &stack0xffffffffffffff98;
      auVar2._8_8_ = uVar12;
      auVar2._0_8_ = uVar11;
      SpatialAnchorContainer::removeAnchorUuid
                (auVar10,auVar2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (SpatialAnchorContainer *)this,param_10,(undefined8 *)pcVar6);
    }
    if (*(uint *)(this + 0x100) <= *(uint *)*param_13) {
      *(uint *)(this + 0x100) = *(uint *)*param_13 + 1;
    }
    if (this_01 != (__shared_weak_count *)0x0) {
      lVar4 = FUN_005061a0(-1,(long *)(this_01 + 1));
      if (lVar4 == 0) {
        (*this_01->vftablePtr->__cxa_pure_virtual)
                  (this_01,extraout_x1_00,pcVar6,plVar7,pcVar8,param_14,auVar15._0_8_,auVar15._8_8_)
        ;
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
    }
  }
  if (*(long *****)(lVar1 + 0x28) == pppplVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041d9d8  OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 param_10,
          undefined8 *param_11,undefined8 param_12,long *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  storeGuardianAnchor(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      this + -200,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0041e53c  OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations  size=272

/* OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined8 param_14,void *param_15,
          ulong param_16)

{
  SpatialAnchor *pSVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  SpatialAnchorGuardianContainer *pSVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  
  for (pSVar5 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar5 != this + 8;
      pSVar5 = *(SpatialAnchorGuardianContainer **)(pSVar5 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar5 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar5 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var2 + 1));
      param_1_00 = extraout_q0;
    }
                    /* try { // try from 0041e584 to 0041e593 has its CatchHandler @ 0041e67c */
    uVar4 = param_11;
    SpatialAnchor::locateAnchor
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pSVar1,param_10
               ,param_11,param_12,param_13,param_14,param_15,param_16);
    param_1_00 = extraout_q0_00;
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), param_1_00 = extraout_q0_01, lVar3 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
      param_1_00 = std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  for (pSVar5 = *(SpatialAnchorGuardianContainer **)(this + 0x28); pSVar5 != this + 0x20;
      pSVar5 = *(SpatialAnchorGuardianContainer **)(pSVar5 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar5 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar5 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var2 + 1));
      param_1_00 = extraout_q0_02;
    }
                    /* try { // try from 0041e5f0 to 0041e5ff has its CatchHandler @ 0041e64c */
    uVar4 = param_11;
    SpatialAnchor::locateAnchor
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pSVar1,param_10
               ,param_11,param_12,param_13,param_14,param_15,param_16);
    param_1_00 = extraout_q0_03;
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), param_1_00 = extraout_q0_04, lVar3 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_00,uVar4,param_12,param_13,param_14,param_15,param_16);
      param_1_00 = std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  return;
}


// ==== 0041e6b4  OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorGuardianContainer *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,char *param_13,undefined8 param_14,void *param_15,
          ulong param_16)

{
  updateAllAnchorLocations
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0041cb50  OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor  size=2500

/* OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4 [16],undefined8 param_5,
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,undefined8 param_9,
          long param_10,undefined8 param_11,char *param_12,undefined8 param_13,long *param_14,
          undefined8 param_15,undefined8 param_16,ulong param_17)

{
  SpatialAnchorContainer_data *pSVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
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
  void *this_00;
  bool bVar25;
  int iVar26;
  long lVar27;
  SpatialAnchorSceneApiHelpers *this_01;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong uVar28;
  undefined8 *extraout_x1;
  undefined8 *extraout_x1_00;
  undefined8 *extraout_x1_01;
  undefined8 *extraout_x1_02;
  undefined8 *extraout_x1_03;
  undefined8 *extraout_x1_04;
  undefined8 *extraout_x1_05;
  undefined8 *extraout_x1_06;
  undefined8 *extraout_x1_07;
  undefined8 *extraout_x1_08;
  undefined8 *extraout_x1_09;
  undefined8 *extraout_x1_10;
  undefined8 *extraout_x1_11;
  undefined8 *extraout_x1_12;
  undefined8 *extraout_x1_13;
  undefined8 *extraout_x1_14;
  undefined8 *extraout_x1_15;
  undefined8 *extraout_x1_16;
  undefined8 *extraout_x1_17;
  undefined8 *extraout_x1_18;
  undefined8 *extraout_x1_19;
  undefined8 *extraout_x1_20;
  undefined8 *extraout_x1_21;
  undefined8 *extraout_x1_22;
  undefined8 *extraout_x1_23;
  undefined8 uVar29;
  char *pcVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  char *pcVar33;
  ulong uVar34;
  void *pvVar35;
  undefined8 *in_x8;
  long lVar36;
  long ***ppplVar37;
  SpatialAnchorContainer_data *pSVar38;
  SpatialAnchorContainer_data *pSVar39;
  void *pvVar40;
  __shared_weak_count *p_Var41;
  undefined *puVar42;
  undefined8 uVar43;
  long **pplVar44;
  long lVar45;
  undefined4 in_s0;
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
  float extraout_s0_29;
  undefined4 extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  undefined4 in_register_00005004;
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
  undefined4 uVar46;
  undefined4 extraout_var_28;
  float fVar47;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 uVar48;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined8 in_register_00005008;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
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
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  float in_s4;
  undefined4 in_register_00005084;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined8 in_stack_fffffffffffffe60;
  long in_stack_fffffffffffffe68;
  undefined8 *puVar73;
  uint uVar74;
  undefined8 *puVar75;
  long ****pppplVar76;
  long ****pppplVar77;
  undefined1 (*in_stack_fffffffffffffe90) [16];
  undefined8 in_stack_fffffffffffffe98;
  undefined4 in_stack_fffffffffffffea0;
  undefined4 in_stack_fffffffffffffea4;
  undefined4 in_stack_fffffffffffffea8;
  undefined4 in_stack_fffffffffffffeac;
  undefined8 in_stack_fffffffffffffeb0;
  undefined8 uVar78;
  void *local_110 [2];
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_c8;
  long lStack_c0;
  void *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar45 = tpidr_el0;
  local_78 = *(long *)(lVar45 + 0x28);
  if ((this->data).offset_0x38 == '\0') {
    lVar36 = *(long *)param_3_00._0_8_;
    if (lVar36 != 0) {
      p_Var41 = *(__shared_weak_count **)(param_3_00._0_8_ + 8);
      pSVar38 = (SpatialAnchorContainer_data *)(this->data).offset_0x8;
      uVar29 = param_2_00._8_8_;
      puVar73 = (undefined8 *)param_2_00._0_8_;
      puVar31 = param_1_00;
      pppplVar76 = (long ****)param_3_00._0_8_;
      if (p_Var41 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var41 + 1));
        param_1_00 = extraout_x1;
        in_s0 = extraout_s0;
        in_register_00005004 = extraout_var;
        in_register_00005008 = extraout_var_33;
      }
      pSVar1 = &this->data;
      pSVar39 = pSVar38;
      pcVar30 = (char *)param_2_00._0_8_;
      pcVar33 = (char *)param_3_00._0_8_;
      for (; pSVar38 != pSVar1; pSVar38 = (SpatialAnchorContainer_data *)pSVar38->offset_0x8) {
        lVar27 = pSVar38->offset_0x10;
        p_Var5 = (__shared_weak_count *)pSVar38->offset_0x18;
        if (p_Var5 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var5 + 1));
          param_1_00 = extraout_x1_00;
          in_s0 = extraout_s0_00;
          in_register_00005004 = extraout_var_00;
          in_register_00005008 = extraout_var_34;
        }
        lVar4 = *(long *)(lVar27 + 0x30);
        p_Var6 = *(__shared_weak_count **)(lVar27 + 0x38);
        if (p_Var6 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var6 + 1));
          param_1_00 = extraout_x1_01;
          in_s0 = extraout_s0_01;
          in_register_00005004 = extraout_var_01;
          in_register_00005008 = extraout_var_35;
        }
        if (lVar4 == 0) {
          bVar25 = false;
        }
        else {
          lVar4 = *(long *)(lVar27 + 0x30);
          p_Var7 = *(__shared_weak_count **)(lVar27 + 0x38);
          if (p_Var7 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var7 + 1));
            param_1_00 = extraout_x1_02;
            in_s0 = extraout_s0_02;
            in_register_00005004 = extraout_var_02;
            in_register_00005008 = extraout_var_36;
          }
          bVar25 = *(long *)(lVar4 + 0xa0) == *(long *)(lVar36 + 0xa0) &&
                   *(long *)(lVar4 + 0xa8) == *(long *)(lVar36 + 0xa8);
          if ((p_Var7 != (__shared_weak_count *)0x0) &&
             (lVar27 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), param_1_00 = extraout_x1_03,
             in_s0 = extraout_s0_03, in_register_00005004 = extraout_var_03,
             in_register_00005008 = extraout_var_37, lVar27 == 0)) {
            (*p_Var7->vftablePtr->__cxa_pure_virtual)
                      (p_Var7,extraout_x1_03,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                       param_4._0_8_,param_4._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
            param_1_00 = extraout_x1_04;
            in_s0 = extraout_s0_04;
            in_register_00005004 = extraout_var_04;
            in_register_00005008 = extraout_var_38;
          }
        }
        if ((p_Var6 != (__shared_weak_count *)0x0) &&
           (lVar27 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), param_1_00 = extraout_x1_05,
           in_s0 = extraout_s0_05, in_register_00005004 = extraout_var_05,
           in_register_00005008 = extraout_var_39, lVar27 == 0)) {
          (*p_Var6->vftablePtr->__cxa_pure_virtual)
                    (p_Var6,extraout_x1_05,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                     param_4._0_8_,param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
          param_1_00 = extraout_x1_08;
          in_s0 = extraout_s0_08;
          in_register_00005004 = extraout_var_08;
          in_register_00005008 = extraout_var_42;
        }
        if ((p_Var5 != (__shared_weak_count *)0x0) &&
           (lVar27 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), param_1_00 = extraout_x1_06,
           in_s0 = extraout_s0_06, in_register_00005004 = extraout_var_06,
           in_register_00005008 = extraout_var_40, lVar27 == 0)) {
          (*p_Var5->vftablePtr->__cxa_pure_virtual)
                    (p_Var5,extraout_x1_06,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                     param_4._0_8_,param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
          param_1_00 = extraout_x1_07;
          in_s0 = extraout_s0_07;
          in_register_00005004 = extraout_var_07;
          in_register_00005008 = extraout_var_41;
        }
        pSVar39 = pSVar38;
        in_stack_fffffffffffffe68 = lVar45;
        if (bVar25) break;
        pSVar39 = pSVar1;
      }
      if ((p_Var41 != (__shared_weak_count *)0x0) &&
         (lVar36 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), param_1_00 = extraout_x1_09,
         in_s0 = extraout_s0_09, in_register_00005004 = extraout_var_09,
         in_register_00005008 = extraout_var_43, lVar36 == 0)) {
        (*p_Var41->vftablePtr->__cxa_pure_virtual)
                  (p_Var41,extraout_x1_09,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                   param_4._0_8_,param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
        param_1_00 = extraout_x1_10;
        in_s0 = extraout_s0_10;
        in_register_00005004 = extraout_var_10;
        in_register_00005008 = extraout_var_44;
      }
      puVar42 = PTR_channel_00523258;
      if (pSVar39 == pSVar1) {
        pppplVar77 = pppplVar76;
        if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
          param_4._0_8_ = (*pppplVar76)[0x14];
          param_4._8_8_ = (*pppplVar76)[0x15];
          pcVar30 = "{} Plane anchor with anchorUuid {} not found in persistentAnchors";
          pcVar33 = "updatePlaneAnchor";
          param_3_00._8_8_ = 0x11;
          auVar72._8_8_ = "{} Plane anchor with anchorUuid {} not found in persistentAnchors";
          auVar72._0_8_ = 5;
          auVar60._8_8_ = "updatePlaneAnchor";
          auVar60._0_8_ = 0x41;
          param_2_00._8_8_ = 0x41;
          FUN_00334164(PTR_channel_00523258,auVar72,auVar60,0x11,param_4._0_8_,param_4._8_8_,
                       in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,
                       (uint)puVar31,pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                       CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                       CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                       in_stack_fffffffffffffeb0);
          param_1_00 = extraout_x1_11;
          in_s0 = extraout_s0_11;
          in_register_00005004 = extraout_var_11;
          in_register_00005008 = extraout_var_45;
        }
        ppplVar37 = *pppplVar76;
        p_Var41 = (__shared_weak_count *)pppplVar76[1];
        pSVar38 = (SpatialAnchorContainer_data *)(this->data).offset_0x20;
        if (p_Var41 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var41 + 1));
          param_1_00 = extraout_x1_12;
          in_s0 = extraout_s0_12;
          in_register_00005004 = extraout_var_12;
          in_register_00005008 = extraout_var_46;
        }
        plVar2 = &(this->data).offset_0x18;
        pSVar39 = pSVar38;
        pppplVar76 = pppplVar77;
        for (; pSVar38 != (SpatialAnchorContainer_data *)plVar2;
            pSVar38 = (SpatialAnchorContainer_data *)pSVar38->offset_0x8) {
          lVar36 = pSVar38->offset_0x10;
          p_Var5 = (__shared_weak_count *)pSVar38->offset_0x18;
          if (p_Var5 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var5 + 1));
            param_1_00 = extraout_x1_13;
            in_s0 = extraout_s0_13;
            in_register_00005004 = extraout_var_13;
            in_register_00005008 = extraout_var_47;
          }
          lVar27 = *(long *)(lVar36 + 0x30);
          p_Var6 = *(__shared_weak_count **)(lVar36 + 0x38);
          if (p_Var6 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var6 + 1));
            param_1_00 = extraout_x1_14;
            in_s0 = extraout_s0_14;
            in_register_00005004 = extraout_var_14;
            in_register_00005008 = extraout_var_48;
          }
          if (lVar27 == 0) {
            bVar25 = false;
          }
          else {
            lVar27 = *(long *)(lVar36 + 0x30);
            p_Var7 = *(__shared_weak_count **)(lVar36 + 0x38);
            if (p_Var7 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,(long *)(p_Var7 + 1));
              param_1_00 = extraout_x1_15;
              in_s0 = extraout_s0_15;
              in_register_00005004 = extraout_var_15;
              in_register_00005008 = extraout_var_49;
            }
            bVar25 = *(long ***)(lVar27 + 0xa0) == ppplVar37[0x14] &&
                     *(long ***)(lVar27 + 0xa8) == ppplVar37[0x15];
            if ((p_Var7 != (__shared_weak_count *)0x0) &&
               (lVar36 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), param_1_00 = extraout_x1_16,
               in_s0 = extraout_s0_16, in_register_00005004 = extraout_var_16,
               in_register_00005008 = extraout_var_50, lVar36 == 0)) {
              (*p_Var7->vftablePtr->__cxa_pure_virtual)
                        (p_Var7,extraout_x1_16,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                         param_4._0_8_,param_4._8_8_);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
              param_1_00 = extraout_x1_17;
              in_s0 = extraout_s0_17;
              in_register_00005004 = extraout_var_17;
              in_register_00005008 = extraout_var_51;
            }
          }
          if ((p_Var6 != (__shared_weak_count *)0x0) &&
             (lVar36 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), param_1_00 = extraout_x1_18,
             in_s0 = extraout_s0_18, in_register_00005004 = extraout_var_18,
             in_register_00005008 = extraout_var_52, lVar36 == 0)) {
            (*p_Var6->vftablePtr->__cxa_pure_virtual)
                      (p_Var6,extraout_x1_18,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                       param_4._0_8_,param_4._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
            param_1_00 = extraout_x1_19;
            in_s0 = extraout_s0_19;
            in_register_00005004 = extraout_var_19;
            in_register_00005008 = extraout_var_53;
          }
          if ((p_Var5 != (__shared_weak_count *)0x0) &&
             (lVar36 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), param_1_00 = extraout_x1_20,
             in_s0 = extraout_s0_20, in_register_00005004 = extraout_var_20,
             in_register_00005008 = extraout_var_54, lVar36 == 0)) {
            (*p_Var5->vftablePtr->__cxa_pure_virtual)
                      (p_Var5,extraout_x1_20,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                       param_4._0_8_,param_4._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
            param_1_00 = extraout_x1_21;
            in_s0 = extraout_s0_21;
            in_register_00005004 = extraout_var_21;
            in_register_00005008 = extraout_var_55;
          }
          pSVar39 = pSVar38;
          puVar42 = PTR_channel_00523258;
          if (bVar25) break;
          pSVar39 = (SpatialAnchorContainer_data *)plVar2;
        }
        if ((p_Var41 != (__shared_weak_count *)0x0) &&
           (lVar36 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), param_1_00 = extraout_x1_22,
           in_s0 = extraout_s0_22, in_register_00005004 = extraout_var_22,
           in_register_00005008 = extraout_var_56, lVar36 == 0)) {
          (*p_Var41->vftablePtr->__cxa_pure_virtual)
                    (p_Var41,extraout_x1_22,pcVar30,param_2_00._8_8_,pcVar33,param_3_00._8_8_,
                     param_4._0_8_,param_4._8_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
          param_1_00 = extraout_x1_23;
          in_s0 = extraout_s0_23;
          in_register_00005004 = extraout_var_23;
          in_register_00005008 = extraout_var_57;
        }
        if (pSVar39 == (SpatialAnchorContainer_data *)plVar2) {
          if (4 < (*(uint *)(puVar42 + 0x10) & 0xf)) {
            auVar51._8_8_ = "{} Plane anchor with anchorUuid {} not found in transientAnchors";
            auVar51._0_8_ = 5;
            auVar63._8_8_ = "updatePlaneAnchor";
            auVar63._0_8_ = 0x40;
            FUN_00334164(PTR_channel_00523258,auVar51,auVar63,0x11,(*pppplVar76)[0x14],
                         (*pppplVar76)[0x15],in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                         uVar29,puVar73,(uint)puVar31,pppplVar76,in_stack_fffffffffffffe90,
                         in_stack_fffffffffffffe98,
                         CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                         CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                         in_stack_fffffffffffffeb0);
          }
          goto LAB_0041cb88;
        }
      }
      this_01 = (SpatialAnchorSceneApiHelpers *)*pppplVar76;
      if (this_01[0x91] == (SpatialAnchorSceneApiHelpers)0x0) {
        auVar8._4_4_ = in_register_00005004;
        auVar8._0_4_ = in_s0;
        auVar8._8_8_ = in_register_00005008;
        auVar15._4_4_ = in_register_00005024;
        auVar15._0_4_ = in_s1;
        auVar15._8_8_ = in_register_00005028;
        auVar21._4_4_ = in_register_00005044;
        auVar21._0_4_ = in_s2;
        auVar21._8_8_ = in_register_00005048;
        auVar22._4_4_ = in_register_00005084;
        auVar22._0_4_ = in_s4;
        auVar22._8_8_ = in_register_00005088;
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary
                  ((long *)&local_b8,auVar8,auVar15,auVar21,(int)in_d3,auVar22,in_d5,in_d6,in_d7,
                   (long)this_01);
        uVar48 = extraout_s0_25;
        uVar46 = extraout_var_25;
        uVar78 = extraout_var_59;
      }
      else {
        if ((*(int *)(this_01 + 0x138) < 0) ||
           ((int)((ulong)(*(long *)(this_01 + 0xf8) - *(long *)(this_01 + 0xf0)) >> 3) * -0x55555555
            <= *(int *)(this_01 + 0x138))) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            uVar29 = *(undefined8 *)PTR_channel_00523258;
            uVar28 = *(ulong *)(PTR_channel_00523258 + 8);
            pcVar30 = "Encountered invalid polygons with guardianData trying to update plane anchor"
            ;
            uVar34 = 0x4c;
            goto LAB_0041cf80;
          }
          goto LAB_0041cb88;
        }
        auVar9._4_4_ = in_register_00005004;
        auVar9._0_4_ = in_s0;
        auVar9._8_8_ = in_register_00005008;
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale
                  ((long *)&local_b8,auVar9,CONCAT44(in_register_00005024,in_s1),
                   CONCAT44(in_register_00005044,in_s2),in_d3,CONCAT44(in_register_00005084,in_s4),
                   in_d5,in_d6,in_d7,this_01,param_1_00,pcVar30,param_2_00._8_8_,pcVar33,
                   param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
        uVar48 = extraout_s0_24;
        uVar46 = extraout_var_24;
        uVar78 = extraout_var_58;
      }
      this_00 = local_b8;
      uVar43 = *(undefined8 *)(pSVar39->offset_0x10 + 8);
      auVar10._4_4_ = uVar46;
      auVar10._0_4_ = uVar48;
      auVar10._8_8_ = uVar78;
      auVar16._4_4_ = in_register_00005024;
      auVar16._0_4_ = in_s1;
      auVar16._8_8_ = in_register_00005028;
                    /* try { // try from 0041cfe0 to 0041d06b has its CatchHandler @ 0041d564 */
      xrUpdatePlaneFB(auVar10,auVar16,CONCAT44(in_register_00005044,in_s2),in_d3,
                      CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7);
      puVar42 = PTR_channel_00523050;
      pvVar35 = (void *)(extraout_x0 & 0xffffffff);
      iVar26 = (int)extraout_x0;
      uVar74 = (uint)puVar31;
      if ((iVar26 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
        uVar3 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
        if ((iVar26 < 0) && (uVar3 != 0)) {
          auVar50._8_8_ = "{} returned error code: {}";
          auVar50._0_8_ = 1;
          auVar62._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
          auVar62._0_8_ = 0x1a;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,auVar50,auVar62,0x27,pvVar35,param_4._8_8_,
                     in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                     pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                     CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                     CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                     in_stack_fffffffffffffeb0);
          goto LAB_0041d0f4;
        }
        if ((iVar26 == 0) && (4 < uVar3)) {
                    /* try { // try from 0041d0c4 to 0041d0eb has its CatchHandler @ 0041d564 */
          pcVar33 = "xrUpdatePlaneFB(session, handle, &info)";
          param_3_00._8_8_ = 0x27;
          auVar52._8_8_ = "{} succeeded";
          auVar52._0_8_ = 5;
          auVar64._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
          auVar64._0_8_ = 0xc;
          FUN_00333f78(PTR_channel_00523050,auVar52,auVar64,0x27,pvVar35,param_4._8_8_,
                       in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                       pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                       CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                       CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                       in_stack_fffffffffffffeb0);
          uVar48 = extraout_s0_27;
          uVar46 = extraout_var_27;
          uVar78 = extraout_var_61;
        }
        else {
          uVar48 = extraout_s0_26;
          uVar46 = extraout_var_26;
          uVar78 = extraout_var_60;
          if (iVar26 != 0) goto LAB_0041d0f4;
        }
                    /* try { // try from 0041d134 to 0041d1f7 has its CatchHandler @ 0041d55c */
        auVar11._4_4_ = uVar46;
        auVar11._0_4_ = uVar48;
        auVar11._8_8_ = uVar78;
        auVar17._4_4_ = in_register_00005024;
        auVar17._0_4_ = in_s1;
        auVar17._8_8_ = in_register_00005028;
        xrGetSpatialEntityUuidFB
                  (auVar11,auVar17,CONCAT44(in_register_00005044,in_s2),in_d3,
                   CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7);
        pvVar40 = (void *)(extraout_x0_00 & 0xffffffff);
        iVar26 = (int)extraout_x0_00;
        uVar74 = (uint)puVar31;
        if ((iVar26 < 1) || ((*(uint *)(puVar42 + 0x10) & 0xe) == 0)) {
          uVar3 = *(uint *)(puVar42 + 0x10) & 0xf;
          if ((iVar26 < 0) && (uVar3 != 0)) {
            pcVar33 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
            param_3_00._8_8_ = 0x30;
            pvVar35 = (void *)(extraout_x0_00 & 0xffffffff);
            auVar54._8_8_ = "{} returned error code: {}";
            auVar54._0_8_ = 1;
            auVar66._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
            auVar66._0_8_ = 0x1a;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,auVar54,auVar66,0x30,pvVar35,param_4._8_8_,
                       in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                       pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                       CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                       CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                       in_stack_fffffffffffffeb0);
          }
          else if ((iVar26 == 0) && (4 < uVar3)) {
            pcVar33 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
            param_3_00._8_8_ = 0x30;
            auVar55._8_8_ = "{} succeeded";
            auVar55._0_8_ = 5;
            auVar67._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
            auVar67._0_8_ = 0xc;
            FUN_00333f78(PTR_channel_00523050,auVar55,auVar67,0x30,pvVar35,param_4._8_8_,
                         in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                         pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                         CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                         CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                         in_stack_fffffffffffffeb0);
          }
        }
        else {
          pcVar33 = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
          param_3_00._8_8_ = 0x30;
          auVar53._8_8_ = "{} returned warning code: {}";
          auVar53._0_8_ = 2;
          auVar65._8_8_ = "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)";
          auVar65._0_8_ = 0x1c;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,auVar53,auVar65,0x30,pvVar40,param_4._8_8_,
                     in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                     pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                     CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                     CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                     in_stack_fffffffffffffeb0);
          pvVar35 = pvVar40;
        }
        if (iVar26 != 0) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
                    /* try { // try from 0041d214 to 0041d227 has its CatchHandler @ 0041d538 */
            arvr::logging::log(1,*(undefined8 *)PTR_channel_00523258,
                               *(ulong *)(PTR_channel_00523258 + 8),
                               "Encountered error getting uuid for updated plane anchor.",0x38);
          }
          goto LAB_0041d120;
        }
        auVar23._8_8_ = lStack_c0;
        auVar23._0_8_ = local_c8;
                    /* try { // try from 0041d23c to 0041d23f has its CatchHandler @ 0041d534 */
        if ((lStack_c0 == 0 && local_c8 == 0) ||
           (auVar72 = SpatialAnchor::getUuid((SpatialAnchor *)pSVar39->offset_0x10),
           auVar72 != auVar23)) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            auVar56._8_8_ = "Invalid or unmatched anchor UUID {}";
            auVar56._0_8_ = 1;
            auVar68._8_8_ = local_c8;
            auVar68._0_8_ = 0x23;
                    /* try { // try from 0041d3f8 to 0041d41b has its CatchHandler @ 0041d52c */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523258,auVar56,auVar68,lStack_c0,pvVar35,param_4._8_8_,
                       in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,
                       (uint)puVar31,pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                       CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                       CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                       in_stack_fffffffffffffeb0);
          }
          goto LAB_0041d120;
        }
        uVar78 = 0;
        ppplVar37 = *pppplVar76;
        if (*(char *)((long)ppplVar37 + 0x91) == '\0') {
          auVar12._4_4_ = extraout_var_28;
          auVar12._0_4_ = extraout_s0_28;
          auVar12._8_8_ = extraout_var_62;
          auVar18._4_4_ = in_register_00005024;
          auVar18._0_4_ = in_s1;
          auVar18._8_8_ = in_register_00005028;
                    /* try { // try from 0041d270 to 0041d273 has its CatchHandler @ 0041d528 */
          FUN_002d1ec8(auVar12,auVar18,in_s2,(int)in_d3,(float *)((long)ppplVar37 + 0xcc),
                       (undefined8 *)((long)ppplVar37 + 0x14));
          in_d3 = *(undefined8 *)((long)ppplVar37 + 0xdc);
          in_s4 = *(float *)((long)ppplVar37 + 0xe4);
          in_register_00005084 = 0;
          fVar47 = in_s1 + (float)((ulong)in_d3 >> 0x20);
          in_s1 = in_s2 + in_s4;
          in_register_00005024 = 0;
          in_register_00005028 = 0;
          uVar78 = CONCAT44(fVar47,extraout_s0_29 + (float)in_d3);
          ppplVar37 = *pppplVar76;
        }
        puVar32 = (undefined8 *)((long)ppplVar37 + 0xcc);
        puVar75 = puVar31;
                    /* try { // try from 0041d29c to 0041d2a7 has its CatchHandler @ 0041d530 */
        uVar28 = getTransformBaseSpaceFromTargetSpace(puVar73,uVar43,puVar31,puVar32);
        if ((uVar28 & 1) == 0) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            auVar57._8_8_ = "{} Plane anchor failed to locate new anchor after placement. ";
            auVar57._0_8_ = 1;
            auVar69._8_8_ = "updatePlaneAnchor";
            auVar69._0_8_ = 0x3d;
                    /* try { // try from 0041d434 to 0041d45b has its CatchHandler @ 0041d51c */
            FUN_00333f78(PTR_channel_00523258,auVar57,auVar69,0x11,pvVar35,param_4._8_8_,
                         in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,
                         (uint)puVar75,pppplVar76,in_stack_fffffffffffffe90,
                         in_stack_fffffffffffffe98,
                         CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                         CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),uVar78);
          }
          goto LAB_0041d120;
        }
        ppplVar37 = *pppplVar76;
        if (*(char *)((long)ppplVar37 + 0x91) == '\0') {
                    /* try { // try from 0041d460 to 0041d473 has its CatchHandler @ 0041d530 */
          auVar13._4_4_ = extraout_var_29;
          auVar13._0_4_ = extraout_s0_30;
          auVar13._8_8_ = extraout_var_63;
          auVar19._4_4_ = in_register_00005024;
          auVar19._0_4_ = in_s1;
          auVar19._8_8_ = in_register_00005028;
          FUN_002dff10(auVar13,auVar19,in_s2,(int)in_d3,(long)ppplVar37,
                       (undefined8 *)&stack0xfffffffffffffeb0);
          fVar47 = extraout_s0_33;
          uVar48 = extraout_var_32;
          uVar43 = extraout_var_66;
        }
        else {
                    /* try { // try from 0041d2c0 to 0041d2c7 has its CatchHandler @ 0041d524 */
          FUN_002e4804((undefined8 *)&stack0xfffffffffffffe90,(undefined8 *)((long)ppplVar37 + 0xcc)
                      );
          FUN_002cec8c((float *)&local_b8,(float *)&stack0xfffffffffffffe90);
          auVar24._8_4_ = uStack_b0;
          auVar24._0_8_ = local_b8;
          auVar24._12_4_ = in_stack_fffffffffffffea0;
          in_register_00005028 = CONCAT44(in_stack_fffffffffffffea4,uStack_a0);
          in_s1 = (float)uStack_a8;
          in_register_00005024 = (undefined4)((ulong)uStack_a8 >> 0x20);
          in_s2 = (float)uStack_88;
          in_register_00005044 = (undefined4)((ulong)uStack_88 >> 0x20);
          local_110[0] = local_b8;
          uStack_100 = uStack_a8;
          local_f0 = local_98;
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
                    /* try { // try from 0041d318 to 0041d31f has its CatchHandler @ 0041d520 */
          uStack_ac = in_stack_fffffffffffffea0;
          FUN_002ce240(auVar24,uStack_a8,uStack_88,local_98,CONCAT44(in_register_00005084,in_s4),
                       in_d5,in_d6,in_d7,&local_b8,
                       (long *)((*pppplVar76)[0x1e] + (long)*(int *)(*pppplVar76 + 0x27) * 3),
                       puVar31,puVar32,pcVar33,param_3_00._8_8_,pvVar35,param_4._8_8_);
          fVar47 = extraout_s0_31;
          uVar48 = extraout_var_30;
          uVar43 = extraout_var_64;
          in_d3 = local_98;
          if (0 < (int)((ulong)(CONCAT44(uStack_ac,uStack_b0) - (long)local_b8) >> 2) * -0x55555555)
          {
            lVar27 = 0;
            lVar36 = 0;
            pplVar44 = (*pppplVar76)[0x21] + (long)*(int *)(*pppplVar76 + 0x27) * 3;
            do {
                    /* try { // try from 0041d368 to 0041d36f has its CatchHandler @ 0041d544 */
              fVar47 = FUN_002e4894((float *)local_110,(float *)((long)local_b8 + lVar27));
              *(float *)((long)*pplVar44 + lVar27) = fVar47;
                    /* try { // try from 0041d380 to 0041d387 has its CatchHandler @ 0041d540 */
              FUN_002e4894((float *)local_110,(float *)((long)local_b8 + lVar27));
              *(float *)((long)*pplVar44 + lVar27 + 4) = in_s2;
                    /* try { // try from 0041d39c to 0041d3a3 has its CatchHandler @ 0041d53c */
              FUN_002e4894((float *)local_110,(float *)((long)local_b8 + lVar27));
              fVar47 = -in_s1;
              uVar48 = 0;
              uVar43 = 0;
              lVar36 = lVar36 + 1;
              *(float *)((long)*pplVar44 + lVar27 + 8) = fVar47;
              lVar27 = lVar27 + 0xc;
            } while (lVar36 < (int)((ulong)(CONCAT44(uStack_ac,uStack_b0) - (long)local_b8) >> 2) *
                              -0x55555555);
          }
          if (local_b8 != (void *)0x0) {
            uStack_b0 = SUB84(local_b8,0);
            uStack_ac = (undefined4)((ulong)local_b8 >> 0x20);
            operator_delete(local_b8);
            fVar47 = extraout_s0_32;
            uVar48 = extraout_var_31;
            uVar43 = extraout_var_65;
          }
        }
        auVar14._4_4_ = uVar48;
        auVar14._0_4_ = fVar47;
        auVar14._8_8_ = uVar43;
        auVar20._4_4_ = in_register_00005024;
        auVar20._0_4_ = in_s1;
        auVar20._8_8_ = in_register_00005028;
        SpatialAnchor::locateAnchor
                  (auVar14,auVar20,CONCAT44(in_register_00005044,in_s2),in_d3,
                   CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
                   (SpatialAnchor *)pSVar39->offset_0x10,puVar73,puVar75,puVar32,pcVar33,
                   param_3_00._8_8_,pvVar35,param_4._8_8_);
        bVar25 = 2 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf);
        if (*(char *)((long)*pppplVar76 + 0x91) == '\0') {
          if (bVar25) {
            auVar59._8_8_ = "Updated guardian plane anchor: {} for stationary guardian";
            auVar59._0_8_ = 3;
            auVar71._8_8_ = local_c8;
            auVar71._0_8_ = 0x39;
                    /* try { // try from 0041d4c8 to 0041d4eb has its CatchHandler @ 0041d514 */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523258,auVar59,auVar71,lStack_c0,pvVar35,param_4._8_8_,
                       in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,
                       (uint)puVar75,pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                       CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                       CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),uVar78);
          }
        }
        else if (bVar25) {
          auVar58._8_8_ = "Updated guardian plane anchor: {} for roomscale guardian";
          auVar58._0_8_ = 3;
          auVar70._8_8_ = local_c8;
          auVar70._0_8_ = 0x38;
                    /* try { // try from 0041d49c to 0041d4bf has its CatchHandler @ 0041d518 */
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (PTR_channel_00523258,auVar58,auVar70,lStack_c0,pvVar35,param_4._8_8_,
                     in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,
                     (uint)puVar75,pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                     CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                     CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),uVar78);
        }
        *in_x8 = pSVar39->offset_0x10;
        lVar36 = pSVar39->offset_0x18;
        in_x8[1] = lVar36;
        if (lVar36 != 0) {
          FUN_00506170(1,(long *)(lVar36 + 8));
        }
      }
      else {
        auVar49._8_8_ = "{} returned warning code: {}";
        auVar49._0_8_ = 2;
        auVar61._8_8_ = "xrUpdatePlaneFB(session, handle, &info)";
        auVar61._0_8_ = 0x1c;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,auVar49,auVar61,0x27,pvVar35,param_4._8_8_,
                   in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,uVar29,puVar73,uVar74,
                   pppplVar76,in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                   CONCAT44(in_stack_fffffffffffffea4,in_stack_fffffffffffffea0),
                   CONCAT44(in_stack_fffffffffffffeac,in_stack_fffffffffffffea8),
                   in_stack_fffffffffffffeb0);
LAB_0041d0f4:
        if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
                    /* try { // try from 0041d10c to 0041d11f has its CatchHandler @ 0041d560 */
          arvr::logging::log(1,*(undefined8 *)PTR_channel_00523258,
                             *(ulong *)(PTR_channel_00523258 + 8),
                             "Encountered error trying to update plane anchor",0x2f);
        }
LAB_0041d120:
        *in_x8 = 0;
        in_x8[1] = 0;
      }
      if (this_00 != (void *)0x0) {
        operator_delete(this_00);
      }
      goto LAB_0041cb8c;
    }
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
      uVar29 = *(undefined8 *)PTR_channel_00523258;
      uVar28 = *(ulong *)(PTR_channel_00523258 + 8);
      pcVar30 = "Encountered null guardianData trying to update plane anchor";
      uVar34 = 0x3b;
LAB_0041cf80:
      arvr::logging::log(1,uVar29,uVar28,pcVar30,uVar34);
    }
  }
LAB_0041cb88:
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_0041cb8c:
  if (*(long *)(lVar45 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041d57c  OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor(long,
   XrSpace_T*, XrSession_T* const&, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor
          (SpatialAnchorGuardianContainer *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4 [16],undefined8 param_5,
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,undefined8 param_9,
          SpatialAnchorGuardianContainer *this,undefined8 *param_11,char *param_12,
          undefined8 param_13,long *param_14,undefined8 param_15,undefined8 param_16,ulong param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined1 in_stack_00000008 [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  long in_stack_00000030;
  undefined8 in_stack_00000038;
  char *in_stack_00000040;
  undefined8 in_stack_00000048;
  long *in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  ulong in_stack_00000068;
  
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_17;
  auVar2._0_8_ = param_16;
  auVar3._8_8_ = param_13;
  auVar3._0_8_ = param_12;
  updatePlaneAnchor((SpatialAnchorGuardianContainer *)(this + -200),param_11,auVar3,auVar1,auVar2,
                    in_stack_00000000,in_stack_00000008,in_stack_00000018,in_stack_00000020,
                    in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
                    in_stack_00000048,in_stack_00000050,in_stack_00000058,in_stack_00000060,
                    in_stack_00000068);
  return;
}


// ==== 0041f164  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorGuardianContainerInterface *pSVar1;
  
  pSVar1 = (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorGuardianContainerInterface *)
           (PTR_vtable_00522f78 + 0x1a0);
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f78 + 0x10);
  this->vftablePtr = pSVar1;
  FUN_002cfa48((long)&(this->data).offset_0x20);
  FUN_002cfa48((long)&(this->data).offset_0x10);
  FUN_002cfa48((long)&this->data);
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  return;
}


// ==== 0041f1dc  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  size=128

/* OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorGuardianContainerInterface *pSVar1;
  
  pSVar1 = (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorGuardianContainerInterface *)
           (PTR_vtable_00522f78 + 0x1a0);
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f78 + 0x10);
  this->vftablePtr = pSVar1;
  FUN_002cfa48((long)&(this->data).offset_0x20);
  FUN_002cfa48((long)&(this->data).offset_0x10);
  FUN_002cfa48((long)&this->data);
  this->vftablePtr =
       (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
       (PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  operator_delete(this);
  return;
}


// ==== 0041f624  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  size=116

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *pSVar1;
  
  pSVar1 = (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
           (PTR_vtable_00522f78 + 0x1a0);
  *(undefined **)&this[-1].data.offset_0x38 = PTR_vtable_00522f78 + 0x10;
  this->vftablePtr = pSVar1;
  FUN_002cfa48((long)&(this->data).offset_0x20);
  FUN_002cfa48((long)&(this->data).offset_0x10);
  FUN_002cfa48((long)&this->data);
  *(undefined **)&this[-1].data.offset_0x38 = PTR_vtable_00522f80 + 0x10;
  FUN_002cb96c(&this[-1].data.offset_0x10);
  FUN_002cb96c(&this[-1].data.offset_0xb0);
  FUN_00333a20((long *)&this[-1].data.offset_0x58);
  FUN_00333a20(&this[-1].data.offset_0x40);
  return;
}


// ==== 0041f698  OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer  size=128

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *pSVar1;
  undefined1 *this_00;
  
  pSVar1 = (SpatialAnchorGuardianContainer_vftable_for_SpatialAnchorContainer *)
           (PTR_vtable_00522f78 + 0x1a0);
  this_00 = &this[-1].data.offset_0x38;
  *(undefined **)this_00 = PTR_vtable_00522f78 + 0x10;
  this->vftablePtr = pSVar1;
  FUN_002cfa48((long)&(this->data).offset_0x20);
  FUN_002cfa48((long)&(this->data).offset_0x10);
  FUN_002cfa48((long)&this->data);
  *(undefined **)this_00 = PTR_vtable_00522f80 + 0x10;
  FUN_002cb96c(&this[-1].data.offset_0x10);
  FUN_002cb96c(&this[-1].data.offset_0xb0);
  FUN_00333a20((long *)&this[-1].data.offset_0x58);
  FUN_00333a20(&this[-1].data.offset_0x40);
  operator_delete(this_00);
  return;
}


// ==== 004208a0  OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported  size=212

/* WARNING: Removing unreachable block (ram,0x00420904) */
/* WARNING: Removing unreachable block (ram,0x00420920) */
/* WARNING: Removing unreachable block (ram,0x00420928) */
/* WARNING: Removing unreachable block (ram,0x00420934) */
/* WARNING: Removing unreachable block (ram,0x00420944) */
/* WARNING: Removing unreachable block (ram,0x00420910) */
/* OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported(XrSpace_T*, XrSpaceComponentTypeFB) */

void OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,int param_10)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  auVar3 = xrEnumerateSupportedComponentsFB
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  xrEnumerateSupportedComponentsFB(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}


// ==== 00420e50  OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline  size=348

/* OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline(std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorGuardianContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorGuardianContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorSurfaceContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorSurfaceContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomEntityContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomEntityContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::PlaneTrackerInterface,
   std::__ndk1::default_delete<OVR::Guardian::PlaneTrackerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorDiscoveryInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorDiscoveryInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomRealignmentEstimatorInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomRealignmentEstimatorInterface> >,
   gsl::not_null<OVR::Guardian::IGuardianJSONHelper*>,
   gsl::not_null<OVR::Guardian::IGuardianGatekeeperAndSysPropMgr*>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,undefined8 *param_10,undefined **param_11,
          undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,undefined8 *param_15,
          long param_16,long param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  GuardianBreadcrumbsHelperImpl *this_00;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 unaff_x19;
  undefined **unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  puVar4 = PTR_vtable_00522f90;
  uVar7 = param_3._8_8_;
  uVar6 = param_3._0_8_;
  uVar5 = param_2._0_8_;
  this[8] = (SpatialAnchorPipeline)0x0;
  *(undefined **)this = puVar4 + 0x10;
  uVar3 = *param_10;
  *param_10 = 0;
  *(undefined8 *)(this + 0x10) = uVar3;
  puVar4 = *param_11;
  *param_11 = (undefined *)0x0;
  *(undefined **)(this + 0x18) = puVar4;
  uVar3 = *param_12;
  *param_12 = 0;
  *(undefined8 *)(this + 0x20) = uVar3;
  uVar3 = *param_13;
  *param_13 = 0;
  *(undefined8 *)(this + 0x28) = uVar3;
  uVar3 = *param_14;
  *param_14 = 0;
  *(undefined8 *)(this + 0x30) = uVar3;
  uVar3 = *param_15;
  *param_15 = 0;
  *(undefined8 *)(this + 0x38) = uVar3;
  if (param_16 != 0) {
    *(long *)(this + 0x40) = param_16;
    if (param_17 != 0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x50) = 0;
      *(long *)(this + 0x48) = param_17;
      *(undefined4 *)(this + 0xac) = 1;
      *(undefined4 *)(this + 0xd8) = 0x3f800000;
      *(undefined8 *)(this + 0xa0) = 0;
      *(undefined2 *)(this + 0xa8) = 0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x91) = 0;
      *(undefined8 *)(this + 0x89) = 0;
      *(undefined8 *)(this + 0xb8) = 0;
      *(undefined8 *)(this + 0xb0) = 0;
      *(undefined8 *)(this + 200) = 0;
      *(undefined8 *)(this + 0xc0) = 0;
      *(undefined8 *)(this + 0xd0) = 0;
      *(undefined2 *)(this + 0xe0) = 0;
      this[0xe2] = (SpatialAnchorPipeline)0x0;
      *(undefined4 *)(this + 0xe4) = 0;
      if (*(long *)(this + 0x10) == 0) {
                    /* try { // try from 00420f58 to 00420f73 has its CatchHandler @ 00420fb8 */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  (ZEXT816(0),param_2,uVar6,param_4,param_5,param_6,param_7,param_8,1,0x2186b4,
                   (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                   param_16);
      }
      if (*(long *)(this + 0x18) != 0) {
        if (*(long *)(this + 0x30) != 0) {
          auVar8._8_8_ = param_11;
          auVar8._0_8_ = param_10;
                    /* try { // try from 00420f30 to 00420f43 has its CatchHandler @ 00420fac */
          this_00 = (GuardianBreadcrumbsHelperImpl *)
                    FUN_002eb988(this,auVar8,param_12,param_13,param_14,param_15,param_16,unaff_x29,
                                 unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
                                 param_17,in_stack_00000008,in_stack_00000010,in_stack_00000018);
          auVar1._8_8_ = extraout_var;
          auVar1._0_8_ = extraout_d0;
          auVar2._8_8_ = uVar7;
          auVar2._0_8_ = uVar6;
          GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs
                    (auVar1,uVar5,auVar2,param_4,param_5,param_6,param_7,param_8,this_00,0x218bb4,1,
                     param_12,param_13,param_14,param_15,param_16);
          return;
        }
                    /* try { // try from 00420f90 to 00420fab has its CatchHandler @ 00420fb0 */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  (ZEXT816(0),param_2,uVar6,param_4,param_5,param_6,param_7,param_8,1,0x218696,
                   (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                   param_16);
      }
                    /* try { // try from 00420f74 to 00420f8f has its CatchHandler @ 00420fb4 */
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (ZEXT816(0),param_2,uVar6,param_4,param_5,param_6,param_7,param_8,1,0x2186d4,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                 param_16);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc(this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00423a4c  OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished  size=1220

/* OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,SpatialAnchorPipeline *this,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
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
  uint *puVar13;
  undefined *puVar14;
  undefined *this_00;
  void *pvVar15;
  long lVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar17;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined *puVar18;
  undefined **ppuVar19;
  undefined1 (*pauVar20) [16];
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 extraout_d0;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar23;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 *extraout_d0_09;
  undefined8 *extraout_d0_10;
  undefined8 *puVar24;
  undefined8 *extraout_d0_11;
  undefined8 *extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar25 [16];
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar26;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined *extraout_var_09;
  undefined *extraout_var_10;
  undefined *puVar27;
  undefined *extraout_var_11;
  undefined *extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 in_stack_fffffffffffffe80;
  long lVar34;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffe90;
  undefined7 in_stack_fffffffffffffe91;
  undefined8 *in_stack_fffffffffffffe98;
  uint in_stack_fffffffffffffea0;
  undefined4 uStack_15c;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffea8;
  undefined7 in_stack_fffffffffffffea9;
  undefined1 (*in_stack_fffffffffffffeb0) [16];
  void *in_stack_fffffffffffffeb8;
  uint *in_stack_fffffffffffffec0;
  __shared_weak_count *in_stack_fffffffffffffec8;
  __shared_weak_count *p_Var35;
  long *in_stack_fffffffffffffed0;
  __shared_weak_count *local_128;
  long *local_120;
  __shared_weak_count *local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_e0 [16];
  void *local_d0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  undefined8 *local_b0;
  undefined *local_a8;
  void *local_a0;
  undefined8 *local_90;
  undefined *puStack_88;
  uint *local_80;
  undefined *local_78;
  long local_70;
  
  uVar31 = param_3._8_8_;
  uVar30 = param_3._0_8_;
  uVar28 = param_2._0_8_;
  uVar29 = param_2._8_8_;
  lVar34 = tpidr_el0;
  local_70 = *(long *)(lVar34 + 0x28);
  fmt::v8::vformat((ulong *)local_c8,param_1,param_2,uVar30,param_4,param_5,param_6,param_7,param_8,
                   (long ****)"Finished Anchor Search - locatable Anchors:\n",
                   (undefined1 (*) [16])0x2c,(long ****)0x0,(undefined1 (*) [16])&local_90,param_13,
                   param_14,param_15,param_16);
  local_90 = (undefined8 *)(param_10[1] - *param_10 >> 4);
  puStack_88 = (undefined *)0x0;
                    /* try { // try from 00423ab0 to 00423acb has its CatchHandler @ 00423f10 */
  auVar7._8_8_ = extraout_var;
  auVar7._0_8_ = extraout_d0;
  auVar8._8_8_ = uVar29;
  auVar8._0_8_ = uVar28;
  fmt::v8::vformat((ulong *)local_e0,auVar7,auVar8,uVar30,param_4,param_5,param_6,param_7,param_8,
                   (long ****)"Finished Anchor Search - {} locatable Anchors: ",
                   (undefined1 (*) [16])0x2f,(long ****)0x4,(undefined1 (*) [16])&local_90,param_13,
                   param_14,param_15,param_16);
  this_00 = PTR_channel_005232d0;
  puVar14 = PTR_FUN_005230f0;
  auVar25._8_8_ = extraout_var_00;
  auVar25._0_8_ = extraout_d0_00;
  local_f8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_110 = 0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  puVar21 = (undefined8 *)*param_10;
  puVar1 = (undefined8 *)param_10[1];
  if (puVar21 != puVar1) {
    puVar22 = puVar21;
    do {
      p_Var35 = in_stack_fffffffffffffec8;
      if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
        param_13 = *puVar21;
        param_14 = puVar21[1];
        auVar32._8_8_ = "{}";
        auVar32._0_8_ = 5;
        auVar33._8_8_ = param_13;
        auVar33._0_8_ = 2;
                    /* try { // try from 00423b28 to 00423b3f has its CatchHandler @ 00423fd8 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (this_00,auVar32,auVar33,param_14,param_15,param_16,in_stack_fffffffffffffe80,
                   lVar34,CONCAT71(in_stack_fffffffffffffe91,in_stack_fffffffffffffe90),
                   in_stack_fffffffffffffe98,in_stack_fffffffffffffea0,
                   (long ****)CONCAT71(in_stack_fffffffffffffea9,in_stack_fffffffffffffea8),
                   in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,
                   in_stack_fffffffffffffec8,in_stack_fffffffffffffed0);
        auVar25._8_8_ = extraout_var_01;
        auVar25._0_8_ = extraout_d0_01;
        p_Var35 = in_stack_fffffffffffffec8;
      }
      local_a8 = puVar14;
                    /* try { // try from 00423b44 to 00423b5b has its CatchHandler @ 00424068 */
      pauVar20 = (undefined1 (*) [16])&local_b0;
      auVar9._8_8_ = uVar29;
      auVar9._0_8_ = uVar28;
      local_b0 = puVar22;
      fmt::v8::vformat((ulong *)&local_90,auVar25,auVar9,uVar30,param_4,param_5,param_6,param_7,
                       param_8,(long ****)0x2315a9,(undefined1 (*) [16])0x4,(long ****)0xf,pauVar20,
                       param_13,param_14,param_15,param_16);
      puVar18 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
      puVar13 = (uint *)((ulong)&local_90 | 1);
      if (((ulong)local_90 & 1) != 0) {
        puVar18 = puStack_88;
        puVar13 = local_80;
      }
                    /* try { // try from 00423b74 to 00423b7b has its CatchHandler @ 00424050 */
      auVar2._8_8_ = extraout_var_02;
      auVar2._0_8_ = extraout_d0_02;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar2,uVar28,uVar30,param_4,param_5,param_6,param_7,param_8,local_e0,puVar13,
             (ulong)puVar18);
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
                    /* try { // try from 00423b98 to 00423ba3 has its CatchHandler @ 0042404c */
      (**(code **)(**(long **)(this + 0x10) + 0x68))(&local_120,*(long **)(this + 0x10),puVar21);
                    /* try { // try from 00423bb0 to 00423bbb has its CatchHandler @ 00424014 */
      auVar25 = (**(code **)(**(long **)(this + 0x18) + 0x68))
                          (&stack0xfffffffffffffed0,*(long **)(this + 0x18),puVar21);
      if (local_120 == (long *)0x0) {
        in_stack_fffffffffffffec8 = p_Var35;
        if (in_stack_fffffffffffffed0 != (long *)0x0) {
                    /* try { // try from 00423cb4 to 00423cbb has its CatchHandler @ 00423f6c */
          auVar25 = (**(code **)(*in_stack_fffffffffffffed0 + 0x30))(&stack0xfffffffffffffec0);
          if (in_stack_fffffffffffffec0 != (uint *)0x0) {
            puStack_88 = puVar14;
            local_78 = PTR_FUN_005231b0;
                    /* try { // try from 00423cd4 to 00423cef has its CatchHandler @ 00423f50 */
            pauVar20 = (undefined1 (*) [16])&local_90;
            auVar10._8_8_ = uVar29;
            auVar10._0_8_ = uVar28;
            local_90 = puVar22;
            local_80 = in_stack_fffffffffffffec0;
            fmt::v8::vformat((ulong *)&local_b0,auVar25,auVar10,uVar30,param_4,param_5,param_6,
                             param_7,param_8,
                             (long ****)"{}, {} - (couch:0, desk:1, wall:4, other:5)\n",
                             (undefined1 (*) [16])0x2c,(long ****)0xff,pauVar20,param_13,param_14,
                             param_15,param_16);
            puVar18 = (undefined *)((ulong)local_b0 >> 1 & 0x7f);
            pvVar15 = (void *)((ulong)&local_b0 | 1);
            if (((ulong)local_b0 & 1) != 0) {
              puVar18 = local_a8;
              pvVar15 = local_a0;
            }
                    /* try { // try from 00423d08 to 00423d0f has its CatchHandler @ 00423f4c */
            auVar3._8_8_ = extraout_var_06;
            auVar3._0_8_ = extraout_d0_06;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar3,uVar28,uVar30,param_4,param_5,param_6,param_7,param_8,local_c8,pvVar15
                       ,(ulong)puVar18);
            uVar17 = extraout_x1_01;
            uVar23 = extraout_d0_07;
            uVar26 = extraout_var_07;
            if (((ulong)local_b0 & 1) != 0) {
              operator_delete(local_a0);
              uVar17 = extraout_x1_02;
              uVar23 = extraout_d0_08;
              uVar26 = extraout_var_08;
            }
                    /* try { // try from 00423d20 to 00423d2b has its CatchHandler @ 00423f48 */
            auVar4._8_8_ = uVar26;
            auVar4._0_8_ = uVar23;
            FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffe90,auVar4,uVar28,uVar30,param_4,param_5,param_6,
                         param_7,param_8,(long)puVar21,uVar17,puVar18,pauVar20,param_13,param_14,
                         param_15,param_16);
            puVar18 = (undefined *)(ulong)*in_stack_fffffffffffffec0;
                    /* try { // try from 00423d34 to 00423d3f has its CatchHandler @ 00423f34 */
            auVar7 = SurfaceAnchor::SurfaceAnchor
                               ((SurfaceAnchor *)&local_90,(undefined8 *)&stack0xfffffffffffffe90,
                                *in_stack_fffffffffffffec0);
            puVar27 = puStack_88;
            puVar24 = local_90;
            if (local_108 < local_100) {
              local_108[2] = local_80;
              local_108[1] = puStack_88;
              *local_108 = local_90;
              puStack_88 = (undefined *)0x0;
              local_80 = (uint *)0x0;
              local_90 = (undefined8 *)0x0;
              *(undefined4 *)(local_108 + 3) = local_78._0_4_;
              local_108 = local_108 + 4;
            }
            else {
                    /* try { // try from 00423da4 to 00423daf has its CatchHandler @ 00423f18 */
              std::__ndk1::
              vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
              ::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>
                        (auVar7,uVar28,uVar30,param_4,param_5,param_6,param_7,param_8,
                         (vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                          *)&local_110,&local_90,puVar18,pauVar20,param_13,param_14,param_15,
                         param_16);
              puVar24 = extraout_d0_11;
              puVar27 = extraout_var_11;
              if (((ulong)local_90 & 1) != 0) {
                operator_delete(local_80);
                puVar24 = extraout_d0_12;
                puVar27 = extraout_var_12;
              }
            }
            auVar25._8_8_ = puVar27;
            auVar25._0_8_ = puVar24;
            if (((byte)in_stack_fffffffffffffe90 & 1) != 0) {
              pvVar15 = (void *)CONCAT44(uStack_15c,in_stack_fffffffffffffea0);
              goto LAB_00423dcc;
            }
          }
          goto LAB_00423dd0;
        }
      }
      else {
                    /* try { // try from 00423bcc to 00423bd3 has its CatchHandler @ 00423fdc */
        auVar25 = (**(code **)(*local_120 + 0x28))(&stack0xfffffffffffffec0);
        if (in_stack_fffffffffffffec0 != (uint *)0x0) {
          puStack_88 = puVar14;
          local_80 = (uint *)"Guardian Stationary";
          if (*(char *)((long)in_stack_fffffffffffffec0 + 0x91) != '\0') {
            local_80 = (uint *)"Guardian Roomscale";
          }
          local_78 = (undefined *)0x0;
                    /* try { // try from 00423c00 to 00423c1b has its CatchHandler @ 00423f9c */
          pauVar20 = (undefined1 (*) [16])&local_90;
          auVar11._8_8_ = uVar29;
          auVar11._0_8_ = uVar28;
          local_90 = puVar22;
          fmt::v8::vformat((ulong *)&local_b0,auVar25,auVar11,uVar30,param_4,param_5,param_6,param_7
                           ,param_8,(long ****)"{}, {}\n",(undefined1 (*) [16])0x7,(long ****)0xcf,
                           pauVar20,param_13,param_14,param_15,param_16);
          puVar18 = (undefined *)((ulong)local_b0 >> 1 & 0x7f);
          pvVar15 = (void *)((ulong)&local_b0 | 1);
          if (((ulong)local_b0 & 1) != 0) {
            puVar18 = local_a8;
            pvVar15 = local_a0;
          }
                    /* try { // try from 00423c34 to 00423c3b has its CatchHandler @ 00423f70 */
          auVar5._8_8_ = extraout_var_03;
          auVar5._0_8_ = extraout_d0_03;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar5,uVar28,uVar30,param_4,param_5,param_6,param_7,param_8,local_c8,pvVar15,
                     (ulong)puVar18);
          uVar17 = extraout_x1;
          uVar23 = extraout_d0_04;
          uVar26 = extraout_var_04;
          pvVar15 = in_stack_fffffffffffffeb8;
          if (((ulong)local_b0 & 1) != 0) {
            operator_delete(local_a0);
            uVar17 = extraout_x1_00;
            uVar23 = extraout_d0_05;
            uVar26 = extraout_var_05;
            pvVar15 = in_stack_fffffffffffffeb8;
          }
                    /* try { // try from 00423c4c to 00423c57 has its CatchHandler @ 00423fa0 */
          auVar6._8_8_ = uVar26;
          auVar6._0_8_ = uVar23;
          FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&stack0xfffffffffffffea8,auVar6,uVar28,uVar30,param_4,param_5,param_6,
                       param_7,param_8,(long)puVar21,uVar17,puVar18,pauVar20,param_13,param_14,
                       param_15,param_16);
          puVar18 = (undefined *)(ulong)*(byte *)((long)in_stack_fffffffffffffec0 + 0x91);
                    /* try { // try from 00423c60 to 00423c6b has its CatchHandler @ 00423f84 */
          auVar7 = GuardianAnchor::GuardianAnchor
                             ((GuardianAnchor *)&local_90,(undefined8 *)&stack0xfffffffffffffea8,
                              *(byte *)((long)in_stack_fffffffffffffec0 + 0x91));
          puVar27 = puStack_88;
          puVar24 = local_90;
          if (local_f0 < local_e8) {
            local_f0[2] = local_80;
            local_f0[1] = puStack_88;
            *local_f0 = local_90;
            puStack_88 = (undefined *)0x0;
            local_80 = (uint *)0x0;
            local_90 = (undefined8 *)0x0;
            *(undefined1 *)(local_f0 + 3) = local_78._0_1_;
            local_f0 = local_f0 + 4;
          }
          else {
                    /* try { // try from 00423d78 to 00423d83 has its CatchHandler @ 00423f54 */
            std::__ndk1::
            vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
            ::__push_back_slow_path<OVR::Guardian::GuardianAnchor>
                      (auVar7,uVar28,uVar30,param_4,param_5,param_6,param_7,param_8,
                       (vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                        *)&local_f8,&local_90,puVar18,pauVar20,param_13,param_14,param_15,param_16);
            puVar24 = extraout_d0_09;
            puVar27 = extraout_var_09;
            if (((ulong)local_90 & 1) != 0) {
              operator_delete(local_80);
              puVar24 = extraout_d0_10;
              puVar27 = extraout_var_10;
            }
          }
          auVar25._8_8_ = puVar27;
          auVar25._0_8_ = puVar24;
          in_stack_fffffffffffffeb8 = pvVar15;
          if (((byte)in_stack_fffffffffffffea8 & 1) != 0) {
LAB_00423dcc:
            operator_delete(pvVar15);
            auVar25._8_8_ = extraout_var_13;
            auVar25._0_8_ = extraout_d0_13;
          }
        }
LAB_00423dd0:
        in_stack_fffffffffffffec8 = p_Var35;
        if (p_Var35 != (__shared_weak_count *)0x0) {
          lVar16 = FUN_005061a0(-1,(long *)(p_Var35 + 1));
          auVar25._8_8_ = extraout_var_14;
          auVar25._0_8_ = extraout_d0_14;
          if (lVar16 == 0) {
            (*p_Var35->vftablePtr->__cxa_pure_virtual)
                      (p_Var35,extraout_x1_03,puVar18,pauVar20,param_13,param_14,param_15,param_16);
            auVar25 = std::__ndk1::__shared_weak_count::__release_weak(p_Var35);
          }
        }
      }
      if (local_128 != (__shared_weak_count *)0x0) {
        lVar16 = FUN_005061a0(-1,(long *)(local_128 + 1));
        auVar25._8_8_ = extraout_var_15;
        auVar25._0_8_ = extraout_d0_15;
        if (lVar16 == 0) {
          (*local_128->vftablePtr->__cxa_pure_virtual)
                    (local_128,extraout_x1_04,puVar18,pauVar20,param_13,param_14,param_15,param_16);
          auVar25 = std::__ndk1::__shared_weak_count::__release_weak(local_128);
        }
      }
      p_Var35 = local_118;
      if (local_118 != (__shared_weak_count *)0x0) {
        lVar16 = FUN_005061a0(-1,(long *)(local_118 + 1));
        auVar25._8_8_ = extraout_var_16;
        auVar25._0_8_ = extraout_d0_16;
        if (lVar16 == 0) {
          (*p_Var35->vftablePtr->__cxa_pure_virtual)
                    (p_Var35,extraout_x1_05,puVar18,pauVar20,param_13,param_14,param_15,param_16);
          auVar25 = std::__ndk1::__shared_weak_count::__release_weak(p_Var35);
        }
      }
      puVar21 = puVar21 + 2;
      puVar22 = puVar22 + 2;
    } while (puVar1 != puVar21);
  }
  pvVar15 = (void *)((ulong)local_e0 | 1);
  if (((byte)local_e0[0] & 1) != 0) {
    pvVar15 = local_d0;
  }
                    /* try { // try from 00423e88 to 00423ea7 has its CatchHandler @ 00423f30 */
  ppuVar19 = (undefined **)&DAT_002184c4;
  auVar7 = FUN_002d140c(4,
                        "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorPipeline.cpp"
                        ,"%s",pvVar15,param_13,param_14,param_15,param_16);
  auVar12._8_8_ = uVar31;
  auVar12._0_8_ = uVar30;
  FUN_002eb95c(auVar7,uVar28,auVar12,param_4,param_5,param_6,param_7,param_8,local_c8,extraout_x1_06
               ,ppuVar19,pvVar15,param_13,param_14,param_15,param_16);
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)&local_110);
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)&local_f8);
  if (((byte)local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar34 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004217a8  OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData  size=652

/* OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData(bool const&,
   std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> >,
   std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData> >,
   std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> >) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,char *param_10,long *param_11,undefined8 *param_12,
          long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar11;
  undefined **ppuVar12;
  undefined1 (*pauVar13) [16];
  long *plVar14;
  uint *puVar15;
  char *pcVar16;
  uint *puVar17;
  char *pcVar18;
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
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  byte local_d0 [8];
  undefined **local_c8;
  void *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  uint *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined *puStack_78;
  long local_68;
  
  uVar23 = param_3._8_8_;
  uVar22 = param_3._0_8_;
  uVar20 = param_2._0_8_;
  uVar21 = param_2._8_8_;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_a0 = "stop";
  if (*param_10 != '\0') {
    local_a0 = "start";
  }
  uStack_98 = 0;
  pauVar13 = (undefined1 (*) [16])&local_a0;
  ppuVar12 = (undefined **)0xc;
  plVar14 = param_13;
  fmt::v8::vformat((ulong *)local_b8,param_1_00,param_2,uVar22,param_4,param_5,param_6,param_7,
                   param_8,(long ****)"ParseJSONFile [{}]:\n",(undefined1 (*) [16])0x14,
                   (long ****)0xc,pauVar13,param_13,param_14,param_15,param_16);
  puVar9 = PTR_FUN_005230f0;
  puVar15 = (uint *)*param_11;
  puVar1 = (uint *)param_11[1];
  uVar11 = extraout_x1;
  auVar19 = extraout_q0;
  if (puVar15 != puVar1) {
    puVar17 = puVar15 + 0x28;
    do {
      local_a0 = (char *)(ulong)*puVar15;
      puStack_88 = puVar9;
      local_80 = "Guardian Stationary";
      if (*(char *)((long)puVar15 + 0x91) != '\0') {
        local_80 = "Guardian Roomscale";
      }
      local_80 = local_80 + 9;
      uStack_98 = 0;
      puStack_78 = (undefined *)0x0;
                    /* try { // try from 00421874 to 0042188b has its CatchHandler @ 00421a60 */
      pauVar13 = (undefined1 (*) [16])&local_a0;
      auVar4._8_8_ = uVar21;
      auVar4._0_8_ = uVar20;
      local_90 = puVar17;
      fmt::v8::vformat((ulong *)local_d0,auVar19,auVar4,uVar22,param_4,param_5,param_6,param_7,
                       param_8,(long ****)"Guardian: ID={}, AnchorUuid={}, Type={}\n",
                       (undefined1 (*) [16])0x28,(long ****)0xcf2,pauVar13,plVar14,param_14,param_15
                       ,param_16);
      ppuVar12 = (undefined **)(ulong)(local_d0[0] >> 1);
      pvVar8 = (void *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        ppuVar12 = local_c8;
        pvVar8 = local_c0;
      }
                    /* try { // try from 004218a4 to 004218ab has its CatchHandler @ 00421a48 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(extraout_q0_00,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,local_b8,pvVar8,
             (ulong)ppuVar12);
      uVar11 = extraout_x1_00;
      auVar19 = extraout_q0_01;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
        uVar11 = extraout_x1_01;
        auVar19 = extraout_q0_02;
      }
      puVar15 = puVar15 + 0x50;
      puVar17 = puVar17 + 0x50;
    } while (puVar1 != puVar15);
  }
  puVar10 = PTR_FUN_005231b0;
  pcVar16 = (char *)*param_12;
  pcVar2 = (char *)param_12[1];
  if (pcVar16 != pcVar2) {
    pcVar18 = pcVar16;
    do {
      local_a0 = (char *)(ulong)*(uint *)(pcVar18 + 4);
      local_90 = (uint *)(pcVar16 + 0x40);
      puStack_88 = puVar9;
      puStack_78 = puVar10;
      uStack_98 = 0;
                    /* try { // try from 00421908 to 0042191f has its CatchHandler @ 00421a44 */
      pauVar13 = (undefined1 (*) [16])&local_a0;
      auVar5._8_8_ = uVar21;
      auVar5._0_8_ = uVar20;
      local_80 = pcVar16;
      fmt::v8::vformat((ulong *)local_d0,auVar19,auVar5,uVar22,param_4,param_5,param_6,param_7,
                       param_8,(long ****)
                               "Surface: ID={}, AnchorUuid={}, Type={} (couch:0, desk:1, wall:4, other:5)\n"
                       ,(undefined1 (*) [16])0x4a,(long ****)0xff2,pauVar13,plVar14,param_14,
                       param_15,param_16);
      ppuVar12 = (undefined **)(ulong)(local_d0[0] >> 1);
      pvVar8 = (void *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        ppuVar12 = local_c8;
        pvVar8 = local_c0;
      }
                    /* try { // try from 00421938 to 0042193f has its CatchHandler @ 00421a40 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(extraout_q0_03,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,local_b8,pvVar8,
             (ulong)ppuVar12);
      uVar11 = extraout_x1_02;
      auVar19 = extraout_q0_04;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
        uVar11 = extraout_x1_03;
        auVar19 = extraout_q0_05;
      }
      pcVar18 = pcVar18 + 0x90;
      pcVar16 = pcVar16 + 0x90;
    } while (pcVar2 != pcVar18);
  }
  puVar15 = (uint *)*param_13;
  puVar1 = (uint *)param_13[1];
  if (puVar15 != puVar1) {
    puVar17 = puVar15 + 2;
    do {
      local_a0 = (char *)(ulong)*puVar15;
      puStack_88 = puVar9;
      uStack_98 = 0;
                    /* try { // try from 0042198c to 004219a3 has its CatchHandler @ 00421a3c */
      pauVar13 = (undefined1 (*) [16])&local_a0;
      auVar6._8_8_ = uVar21;
      auVar6._0_8_ = uVar20;
      local_90 = puVar17;
      fmt::v8::vformat((ulong *)local_d0,auVar19,auVar6,uVar22,param_4,param_5,param_6,param_7,
                       param_8,(long ****)"RoomEntity: ID={}, AnchorUuid={}\n",
                       (undefined1 (*) [16])0x21,(long ****)0xf2,pauVar13,plVar14,param_14,param_15,
                       param_16);
      ppuVar12 = (undefined **)(ulong)(local_d0[0] >> 1);
      pvVar8 = (void *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        ppuVar12 = local_c8;
        pvVar8 = local_c0;
      }
                    /* try { // try from 004219bc to 004219c3 has its CatchHandler @ 00421a38 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(extraout_q0_06,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,local_b8,pvVar8,
             (ulong)ppuVar12);
      uVar11 = extraout_x1_04;
      auVar19 = extraout_q0_07;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
        uVar11 = extraout_x1_05;
        auVar19 = extraout_q0_08;
      }
      puVar15 = puVar15 + 0x32;
      puVar17 = puVar17 + 0x32;
    } while (puVar1 != puVar15);
  }
                    /* try { // try from 004219e4 to 004219eb has its CatchHandler @ 00421a34 */
  auVar7._8_8_ = uVar23;
  auVar7._0_8_ = uVar22;
  FUN_002eb95c(auVar19,uVar20,auVar7,param_4,param_5,param_6,param_7,param_8,local_b8,uVar11,
               ppuVar12,pauVar13,plVar14,param_14,param_15,param_16);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00424ea0  OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose
          (SpatialAnchorPipeline *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  ulong extraout_x0;
  long *plVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *in_x8;
  long lVar12;
  undefined8 unaff_x26;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_d0;
  undefined8 in_register_00005008;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong in_stack_ffffffffffffff70;
  ulong uVar18;
  undefined8 in_stack_ffffffffffffff78;
  void *in_stack_ffffffffffffff80;
  undefined8 uVar19;
  undefined4 in_stack_ffffffffffffff88;
  undefined4 uVar20;
  undefined4 in_stack_ffffffffffffff8c;
  uint in_stack_ffffffffffffff90;
  long ****in_stack_ffffffffffffff98;
  __shared_weak_count *in_stack_ffffffffffffffa0;
  char *pcVar8;
  char *pcVar11;
  
  puVar10 = &stack0xffffffffffffff70;
  lVar2 = tpidr_el0;
  lVar12 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  uVar9 = param_2_00._8_8_;
  uVar19 = param_3._0_8_;
  auVar3 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffff70,"addGuardianAnchorAtHeadPose",
                        param_2_00._0_8_,param_2_00._8_8_,param_3._0_8_,param_3._8_8_,param_4,
                        param_5);
                    /* try { // try from 00424ef4 to 00424f03 has its CatchHandler @ 004250d4 */
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  FUN_004215cc(auVar3,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,
               &stack0xffffffffffffff70,uVar9,uVar19,param_3._8_8_,param_4,param_5);
  if ((in_stack_ffffffffffffff70 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff80);
  }
  puVar5 = PTR_channel_005232d0;
  if ((extraout_x0 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      auVar13._8_8_ = "{} ";
      auVar13._0_8_ = 5;
      auVar15._8_8_ = "addGuardianAnchorAtHeadPose";
      auVar15._0_8_ = 3;
      FUN_00333f78(PTR_channel_005232d0,auVar13,auVar15,0x1b,param_4,param_5,
                   in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                   (undefined8 *)CONCAT44(in_stack_ffffffffffffff8c,in_stack_ffffffffffffff88),
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                   (undefined1 (*) [16])in_stack_ffffffffffffffa0,lVar12,unaff_x29,unaff_x30,
                   unaff_x26);
    }
    plVar6 = (long *)(this->data).offset_0x8;
    uVar19 = 0;
    uVar20 = 0;
    uVar18 = _DAT_0020f560;
    uVar9 = _UNK_0020f568;
    (**(code **)(*plVar6 + 0x130))(&stack0xffffffffffffff98,plVar6,param_2_00._8_8_);
    auVar17._8_8_ = param_5;
    auVar17._0_8_ = param_4;
    if (in_stack_ffffffffffffff98 != (long ****)0x0) {
      if (4 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                    /* try { // try from 00424fb8 to 00424feb has its CatchHandler @ 0042509c */
        auVar17 = (*(code *)(*in_stack_ffffffffffffff98)[3])();
        pcVar8 = "{} newAnchor uuid: {}";
        pcVar11 = "addGuardianAnchorAtHeadPose";
        param_3._0_8_ = 0x1b;
        auVar14._8_8_ = "{} newAnchor uuid: {}";
        auVar14._0_8_ = 5;
        auVar16._8_8_ = "addGuardianAnchorAtHeadPose";
        auVar16._0_8_ = 0x15;
        puVar10 = (undefined1 *)0x15;
        FUN_00334164(PTR_channel_005232d0,auVar14,auVar16,0x1b,auVar17._0_8_,auVar17._8_8_,uVar18,
                     uVar9,uVar19,(undefined8 *)CONCAT44(in_stack_ffffffffffffff8c,uVar20),
                     in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                     (undefined1 (*) [16])in_stack_ffffffffffffffa0,lVar12,unaff_x29,unaff_x30,
                     unaff_x26);
        param_2_00._0_8_ = pcVar8;
        param_1_00 = (undefined8 *)pcVar11;
      }
                    /* try { // try from 00424ff8 to 00424fff has its CatchHandler @ 00425098 */
      (*(code *)(*in_stack_ffffffffffffff98)[5])();
      if ((in_stack_ffffffffffffffa0 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa0 + 1)), lVar7 == 0)) {
        (*in_stack_ffffffffffffffa0->vftablePtr->__cxa_pure_virtual)
                  (in_stack_ffffffffffffffa0,extraout_x1,param_2_00._0_8_,puVar10,param_1_00,
                   param_3._0_8_,auVar17._0_8_,auVar17._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa0);
      }
      goto LAB_00425068;
    }
    if ((in_stack_ffffffffffffffa0 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa0 + 1)), lVar7 == 0)) {
      (*in_stack_ffffffffffffffa0->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffffa0,extraout_x1_00,param_2_00._0_8_,puVar10,param_1_00,
                 param_3._0_8_,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa0);
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_00425068:
  if (*(long *)(lVar2 + 0x28) == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004250f0  OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace  size=424

/* OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace
          (SpatialAnchorPipeline *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_x8;
  undefined8 *puVar10;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined1 (*unaff_x26) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  byte in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  __shared_weak_count *in_stack_ffffffffffffff98;
  void *in_stack_ffffffffffffffa0;
  char *pcVar6;
  char *pcVar9;
  
  lVar2 = tpidr_el0;
  puVar10 = *(undefined8 **)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar7 = param_2_00._8_8_;
  uVar8 = param_3._0_8_;
  auVar11 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (ulong *)&stack0xffffffffffffff90,"addGuardianPlaneAnchorAtRawSpace",
                         param_2_00._0_8_,param_2_00._8_8_,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
                    /* try { // try from 00425144 to 00425153 has its CatchHandler @ 004252d4 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar11,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,
               &stack0xffffffffffffff90,uVar7,uVar8,param_3._8_8_,param_4,param_5);
  if ((in_stack_ffffffffffffff90 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa0);
  }
  if ((extraout_x0 & 1) != 0) {
    plVar4 = (long *)(this->data).offset_0x8;
    (**(code **)(*plVar4 + 0x138))(&stack0xffffffffffffff90,plVar4,param_2_00._8_8_);
    auVar11._8_8_ = param_5;
    auVar11._0_8_ = param_4;
    plVar4 = (long *)CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90);
    if (plVar4 != (long *)0x0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
                    /* try { // try from 004251b8 to 004251eb has its CatchHandler @ 0042529c */
        auVar11 = (**(code **)(*plVar4 + 0x18))();
        pcVar6 = "{} newAnchor uuid: {}";
        pcVar9 = "addGuardianPlaneAnchorAtRawSpace";
        param_3._8_8_ = 0x20;
        auVar12._8_8_ = "{} newAnchor uuid: {}";
        auVar12._0_8_ = 5;
        auVar13._8_8_ = "addGuardianPlaneAnchorAtRawSpace";
        auVar13._0_8_ = 0x15;
        param_1_00 = (undefined8 *)0x15;
        FUN_00334164(PTR_channel_005232d0,auVar12,auVar13,0x20,auVar11._0_8_,auVar11._8_8_,
                     CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90),
                     in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,puVar10,unaff_w29,unaff_x30
                     ,unaff_x26,unaff_x25,unaff_x24,unaff_x23,unaff_x22);
        plVar4 = (long *)CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90);
        param_2_00._0_8_ = pcVar6;
        param_3._0_8_ = pcVar9;
      }
                    /* try { // try from 004251f8 to 004251ff has its CatchHandler @ 00425298 */
      (**(code **)(*plVar4 + 0x28))();
      if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar5 == 0)) {
        (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
                  (in_stack_ffffffffffffff98,extraout_x1,param_2_00._0_8_,param_1_00,param_3._0_8_,
                   param_3._8_8_,auVar11._0_8_,auVar11._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
      }
      goto LAB_00425268;
    }
    if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar5 == 0)) {
      (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffff98,extraout_x1_00,param_2_00._0_8_,param_1_00,param_3._0_8_,
                 param_3._8_8_,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_00425268:
  if (*(undefined8 **)(lVar2 + 0x28) == puVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004263a8  OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData  size=372

/* OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData
          (SpatialAnchorPipeline *this,undefined8 *param_1_00,undefined1 param_2 [16],
          undefined8 param_3_00,undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,ulong param_12,long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16
          ,undefined8 param_17)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this_00;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *in_x8;
  ulong uVar8;
  undefined4 *puVar9;
  undefined1 auVar10 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long local_90;
  __shared_weak_count *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  puVar9 = *(undefined4 **)param_2._8_8_;
  puVar1 = *(undefined4 **)(param_2._8_8_ + 8);
  if (puVar9 != puVar1) {
    uVar8 = param_2._0_8_ & 0xffffffff;
    uVar5 = param_3_00;
    uVar6 = param_4_00;
    uVar7 = param_5_00;
    do {
      plVar3 = (long *)(this->data).offset_0x10;
                    /* try { // try from 00426414 to 0042641b has its CatchHandler @ 00426558 */
      auVar10 = (**(code **)(*plVar3 + 0x118))(&local_90,plVar3,*puVar9);
      plVar3 = local_78;
      if (local_90 != 0) {
        if (local_78 == local_70) {
                    /* try { // try from 00426458 to 00426463 has its CatchHandler @ 00426520 */
          FUN_002d2570(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,&local_90
                       ,param_2._0_8_,param_2._8_8_,uVar5,uVar6,uVar7,param_6_00);
        }
        else {
          *local_78 = local_90;
          local_78[1] = (long)local_88;
          if (local_88 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(local_88 + 1));
          }
          local_78 = plVar3 + 2;
        }
      }
      this_00 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar4 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,param_2._0_8_,param_2._8_8_,uVar5,uVar6,uVar7,param_6_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      puVar9 = puVar9 + 1;
    } while (puVar1 != puVar9);
    if (local_80 != local_78) {
      plVar3 = (this->data).offset_0x18;
                    /* try { // try from 004264b8 to 004264d7 has its CatchHandler @ 0042651c */
      (**(code **)(*plVar3 + 0xe0))
                (plVar3,param_1_00,uVar8,&local_80,param_3_00,param_4_00,param_5_00);
      goto LAB_004264e0;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_004264e0:
  FUN_002d2030(&local_80);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004261f4  OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor  size=352

/* OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor(XrSession_T*, XrSpace_T*, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, OVR::Guardian::SurfaceData
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor
          (SpatialAnchorPipeline *this,undefined8 *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong extraout_x0;
  long *plVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_80;
  __shared_weak_count *local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar1 = (this->data).offset_0xa4;
  uVar6 = param_2_00._8_8_;
  uVar7 = param_3_00._0_8_;
  uVar8 = param_3_00._8_8_;
  auVar9 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,"addSurfaceAnchor"
                        ,param_2_00._0_8_,param_2_00._8_8_,param_3_00._0_8_,param_3_00._8_8_,param_4
                        ,param_5);
                    /* try { // try from 00426250 to 0042625f has its CatchHandler @ 0042638c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_004215cc(auVar9,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar1,5,(byte *)&local_80,
               uVar6,uVar7,uVar8,param_4,param_5);
  if (((byte)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((extraout_x0 & 1) != 0) {
    plVar4 = (long *)(this->data).offset_0x10;
    (**(code **)(*plVar4 + 0xe0))(&local_80,plVar4,param_3_00._0_8_);
    if ((long *)CONCAT71(local_80._1_7_,(byte)local_80) != (long *)0x0) {
                    /* try { // try from 004262b0 to 004262b7 has its CatchHandler @ 00426354 */
      (**(code **)(*(long *)CONCAT71(local_80._1_7_,(byte)local_80) + 0x30))();
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
        (*local_78->vftablePtr->__cxa_pure_virtual)
                  (local_78,extraout_x1,param_2_00._0_8_,param_2_00._8_8_,param_1_00,
                   param_3_00._8_8_,param_4,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
      goto LAB_00426320;
    }
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_00,param_2_00._0_8_,param_2_00._8_8_,param_1_00,
                 param_3_00._8_8_,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_00426320:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427af8  OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery  size=8

/* OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery() const */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery(SpatialAnchorPipeline *this)

{
  return *(SpatialAnchorPipeline *)&(this->data).offset_0xa0;
}


// ==== 00422e58  OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch  size=2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch(XrSession_T*,
   XrSpace_T*, XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   bool, float) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch
          (SpatialAnchorPipeline *this,ulong *param_1_00,undefined1 param_2_00 [16],
          undefined1 param_3_00 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,SpatialAnchorPipeline *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined **param_14,
          undefined8 param_15,undefined8 param_16,ulong param_17)

{
  uint uVar1;
  __shared_weak_count *p_Var2;
  SpatialAnchorPipeline SVar3;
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
  uint uVar18;
  undefined1 auVar19 [16];
  double dVar20;
  undefined *puVar21;
  undefined1 uVar22;
  bool bVar23;
  byte bVar24;
  uint uVar25;
  ulong uVar26;
  long *plVar27;
  long lVar28;
  __shared_weak_count *p_Var29;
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
  __shared_weak_count *extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 uVar30;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  char *pcVar31;
  undefined1 (*pauVar32) [16];
  ulong *in_x8;
  SpatialAnchorPipeline_data *pSVar34;
  long lVar35;
  float in_s0;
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
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 uVar36;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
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
  undefined4 uVar37;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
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
  undefined8 uVar38;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 in_d1;
  double dVar39;
  undefined8 in_register_00005028;
  double in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  SpatialAnchorPipeline in_stack_fffffffffffffcf0;
  undefined7 in_stack_fffffffffffffcf1;
  byte in_stack_fffffffffffffcf8;
  byte bVar52;
  undefined7 in_stack_fffffffffffffcf9;
  undefined1 in_stack_fffffffffffffd00;
  undefined7 in_stack_fffffffffffffd01;
  undefined1 in_stack_fffffffffffffd08;
  undefined7 in_stack_fffffffffffffd09;
  uint in_stack_fffffffffffffd10;
  undefined4 in_stack_fffffffffffffd14;
  undefined1 in_stack_fffffffffffffd18;
  undefined7 in_stack_fffffffffffffd19;
  undefined1 (*in_stack_fffffffffffffd20) [16];
  long in_stack_fffffffffffffd28;
  undefined1 in_stack_fffffffffffffd30;
  undefined7 in_stack_fffffffffffffd31;
  byte in_stack_fffffffffffffd38;
  undefined7 in_stack_fffffffffffffd39;
  ulong in_stack_fffffffffffffd40;
  long in_stack_fffffffffffffd48;
  byte bVar53;
  undefined7 uStack_28f;
  undefined1 (*pauVar54) [16];
  undefined4 in_stack_fffffffffffffd80;
  uint uVar55;
  byte in_stack_fffffffffffffd90;
  undefined7 uStack_26f;
  __shared_weak_count *in_stack_fffffffffffffd98;
  ulong in_stack_fffffffffffffda0;
  __shared_weak_count *in_stack_fffffffffffffda8;
  long *in_stack_fffffffffffffdb0;
  __shared_weak_count *in_stack_fffffffffffffdb8;
  long local_240;
  __shared_weak_count *local_238;
  undefined1 local_230 [16];
  undefined8 local_220;
  undefined4 local_218;
  ulong local_208;
  __shared_weak_count *local_200;
  ulong *local_1f8;
  ulong local_1f0;
  __shared_weak_count *p_Stack_1e8;
  uint local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined8 local_1cc;
  undefined4 local_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 uStack_198;
  undefined7 local_197;
  undefined1 uStack_190;
  undefined8 uStack_18f;
  undefined8 local_184;
  undefined8 uStack_17c;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined1 local_164;
  undefined2 local_160;
  undefined4 local_15c;
  undefined2 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined1 local_104;
  long local_100 [9];
  undefined4 local_b8;
  long *local_b0;
  __shared_weak_count *local_a8;
  undefined1 (*local_a0) [16];
  long lStack_98;
  void *local_90;
  long local_88;
  char *pcVar33;
  
  lVar35 = tpidr_el0;
  local_88 = *(long *)(lVar35 + 0x28);
  uVar18 = (uint)param_3_00._8_8_;
  auVar50._8_8_ = param_2_00._0_8_;
  auVar50._0_8_ = param_1_00;
  auVar45._8_8_ = param_3_00._0_8_;
  auVar45._0_8_ = param_2_00._8_8_;
  pcVar33 = (char *)param_3_00._0_8_;
  local_1f8 = param_1_00;
  getActiveGuardian(this,auVar50,auVar45,param_3_00._8_8_,param_4._0_8_,param_4._8_8_,
                    CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                    CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                    CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                    CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
                    CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),
                    CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                    in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                    CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                    CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                    in_stack_fffffffffffffd40);
  local_220 = 0;
  local_218 = 0;
  local_230._8_8_ = _UNK_0020f568;
  local_230._0_8_ = _DAT_0020f560;
                    /* try { // try from 00422ec4 to 00422ed7 has its CatchHandler @ 004239e8 */
  pauVar32 = &local_230;
  pcVar31 = (char *)param_3_00._0_8_;
  uVar26 = getTransformBaseSpaceFromTargetSpace
                     (param_2_00._0_8_,param_2_00._8_8_,param_3_00._0_8_,(undefined8 *)pauVar32);
  if ((uVar26 & 1) == 0) {
    bVar23 = *(char *)&(this->data).offset_0xd8 != '\0';
  }
  else {
    bVar23 = true;
  }
  bVar53 = (byte)param_2_00._8_8_;
  uStack_28f = SUB87(param_2_00._8_8_,1);
  if (local_208 == 0) {
    uVar25 = 0;
    uVar30 = extraout_x1;
    uVar36 = extraout_s0;
    uVar37 = extraout_var;
    uVar38 = extraout_var_16;
  }
  else {
    pcVar31 = *(char **)(local_208 + 0xa8);
    auVar46._8_8_ = pcVar33;
    auVar46._0_8_ = pauVar32;
                    /* try { // try from 00422f04 to 00422f0b has its CatchHandler @ 00423940 */
    uVar25 = isAnchorTrackedThisFrame
                       (this,*(undefined1 (*) [16])(local_208 + 0xa0),auVar46,param_3_00._8_8_,
                        param_4._0_8_,param_4._8_8_,
                        CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                        CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                        CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                        CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
                        CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),
                        CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                        in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                        CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                        CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                        in_stack_fffffffffffffd40);
    uVar30 = extraout_x1_00;
    uVar36 = extraout_s0_00;
    uVar37 = extraout_var_00;
    uVar38 = extraout_var_17;
  }
  uVar25 = uVar25 & 1;
  uVar55 = (uint)*(byte *)((long)&(this->data).offset_0xd8 + 1);
  bVar52 = (byte)uVar25;
  if (uVar55 != uVar25) {
    local_1f0 = (ulong)uVar55;
    p_Stack_1e8 = (__shared_weak_count *)0x0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
                    /* try { // try from 00422f34 to 00422f4f has its CatchHandler @ 0042393c */
    pauVar32 = (undefined1 (*) [16])&local_1f0;
    pcVar31 = (char *)0x77;
    auVar4._4_4_ = uVar37;
    auVar4._0_4_ = uVar36;
    auVar4._8_8_ = uVar38;
    auVar12._8_8_ = in_register_00005028;
    auVar12._0_8_ = in_d1;
    local_1e0 = uVar25;
    fmt::v8::vformat((ulong *)&local_a0,auVar4,auVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long ****)"IsActiveGuardianTracked status changed: {}->{}",
                     (undefined1 (*) [16])0x2e,(long ****)0x77,pauVar32,pcVar33,param_3_00._8_8_,
                     param_4._0_8_,param_4._8_8_);
                    /* try { // try from 00422f50 to 00422f57 has its CatchHandler @ 00423924 */
    auVar5._4_4_ = extraout_var_01;
    auVar5._0_4_ = extraout_s0_01;
    auVar5._8_8_ = extraout_var_18;
    auVar17._8_8_ = in_register_00005048;
    auVar17._0_8_ = in_d2;
    FUN_002eb95c(auVar5,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_a0,extraout_x1_01,(undefined **)pcVar31,pauVar32,pcVar33,param_3_00._8_8_,
                 param_4._0_8_,param_4._8_8_);
    uVar30 = extraout_x1_02;
    if (((byte)local_a0._0_1_ & 1) != 0) {
      operator_delete(local_90);
      uVar30 = extraout_x1_03;
    }
    *(byte *)((long)&(this->data).offset_0xd8 + 1) = bVar52;
  }
  if (local_208 == 0) {
    uVar22 = false;
    local_a0 = (undefined1 (*) [16])0x0;
    lStack_98 = 0;
  }
  else {
    lStack_98 = *(long *)(local_208 + 0xa8);
    local_a0 = *(undefined1 (**) [16])(local_208 + 0xa0);
    uVar22 = *(char *)(local_208 + 0x91) != '\0';
  }
                    /* try { // try from 00422f94 to 00422f9f has its CatchHandler @ 004239e4 */
  auVar40._8_8_ = pcVar31;
  auVar40._0_8_ = uVar30;
  auVar47._8_8_ = pcVar33;
  auVar47._0_8_ = pauVar32;
  getPreviousGuardian(this,auVar40,auVar47,param_3_00._8_8_,param_4._0_8_,param_4._8_8_,
                      CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                      CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                      CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                      CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
                      CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),
                      CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                      in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                      CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                      CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                      in_stack_fffffffffffffd40);
  plVar27 = (long *)(this->data).offset_0x8;
                    /* try { // try from 00422fb8 to 00422fc3 has its CatchHandler @ 004239ac */
  (**(code **)(*plVar27 + 0x78))(&stack0xfffffffffffffdb0,plVar27,&local_a0);
  uVar30 = extraout_x1_04;
  uVar36 = extraout_s0_02;
  uVar37 = extraout_var_02;
  uVar38 = extraout_var_19;
  if (in_stack_fffffffffffffdb0 == (long *)0x0) {
    if (lStack_98 == 0 && local_a0 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 00423098 to 0042309f has its CatchHandler @ 0042388c */
      (**(code **)(*(long *)(this->data).offset_0x8 + 0x80))(&local_1f0);
      p_Var2 = p_Stack_1e8;
      uVar55 = (uint)(local_1f0 == 0);
      uVar30 = extraout_x1_05;
      uVar36 = extraout_s0_03;
      uVar37 = extraout_var_03;
      uVar38 = extraout_var_20;
      if ((p_Stack_1e8 != (__shared_weak_count *)0x0) &&
         (lVar28 = FUN_005061a0(-1,(long *)(p_Stack_1e8 + 1)), uVar30 = extraout_x1_06,
         uVar36 = extraout_s0_04, uVar37 = extraout_var_04, uVar38 = extraout_var_21, lVar28 == 0))
      {
        (*p_Var2->vftablePtr->__cxa_pure_virtual)
                  (p_Var2,extraout_x1_06,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
                   param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
        uVar30 = extraout_x1_07;
        uVar36 = extraout_s0_05;
        uVar37 = extraout_var_05;
        uVar38 = extraout_var_22;
      }
    }
    else {
      uVar55 = 0;
    }
  }
  else {
    uVar55 = 1;
  }
  if (bVar23) {
    uVar1 = local_240 == 0 & uVar18;
    if ((in_s0 < -0.25 && local_240 == 0) || (uVar1 != 0 || uVar25 != 1)) {
      (this->data).offset_0x0 = (SpatialAnchorPipeline)0x1;
LAB_0042304c:
      pauVar54 = (undefined1 (*) [16])param_3_00._0_8_;
                    /* try { // try from 00423058 to 0042305b has its CatchHandler @ 00423900 */
      bVar24 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x30))();
      *(undefined1 *)&(this->data).offset_0xa0 = 0;
      dVar20 = DAT_0020f778;
      if ((bVar24 & 1) == 0) {
        if (*(char *)((long)&(this->data).offset_0xa0 + 1) == '\0') {
          dVar39 = (double)(long)param_3_00._0_8_ / DAT_0020f778;
          (this->data).offset_0x98 = dVar39;
        }
        else {
          dVar39 = (double)(this->data).offset_0x98;
          in_d2 = DAT_0020f778;
        }
        in_d1 = 0x4014000000000000;
        in_register_00005028 = 0;
        if ((double)(long)param_3_00._0_8_ / dVar20 - dVar39 < 5.0) {
          *(undefined1 *)&(this->data).offset_0xa0 = 1;
        }
      }
      *(byte *)((long)&(this->data).offset_0xa0 + 1) = ~bVar24 & 1;
      param_3_00._0_8_ = pauVar54;
    }
    else {
      SVar3 = (this->data).offset_0xda;
      (this->data).offset_0x0 = SVar3;
      if (SVar3 != (SpatialAnchorPipeline)0x0) goto LAB_0042304c;
      (this->data).offset_0xa0 = 0;
    }
    plVar27 = (long *)(this->data).offset_0x8;
                    /* try { // try from 00423120 to 0042312b has its CatchHandler @ 0042391c */
    pcVar31 = (char *)(ulong)uVar1;
    (**(code **)(*plVar27 + 0x158))(&stack0xfffffffffffffda0,plVar27,&local_220);
    uVar30 = extraout_x1_08;
    uVar36 = extraout_s0_06;
    uVar37 = extraout_var_06;
    uVar38 = extraout_var_23;
  }
  else {
    (this->data).offset_0x0 = (SpatialAnchorPipeline)0x0;
    (this->data).offset_0xa0 = 0;
    in_stack_fffffffffffffda0 = 0;
    in_stack_fffffffffffffda8 = (__shared_weak_count *)0x0;
  }
  puVar21 = PTR_channel_005232d0;
  pSVar34 = &this->data;
  if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
    if (in_stack_fffffffffffffdb0 == (long *)0x0) {
      auVar6._4_4_ = uVar37;
      auVar6._0_4_ = uVar36;
      auVar6._8_8_ = uVar38;
      FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_1f0,"null",pcVar31,
                   pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
    }
    else {
                    /* try { // try from 00423154 to 0042317b has its CatchHandler @ 00423944 */
      local_b0 = (long *)(**(code **)(*in_stack_fffffffffffffdb0 + 0x18))();
      auVar7._4_4_ = extraout_var_07;
      auVar7._0_4_ = extraout_s0_07;
      auVar7._8_8_ = extraout_var_24;
      local_a8 = extraout_x1_09;
      FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_1f0,auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&local_b0,
                   extraout_x1_09,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
                   param_4._8_8_);
    }
    in_stack_fffffffffffffd08 = local_240 != 0;
    in_stack_fffffffffffffcf0 = pSVar34->offset_0x0;
    in_stack_fffffffffffffd18 = -0.25 <= in_s0;
    in_stack_fffffffffffffd38 = bVar52 & (uVar22 ^ 1);
    p_Var2 = (__shared_weak_count *)(local_1f0 >> 1 & 0x7f);
    bVar24 = (byte)&local_1f0 | 1;
    if ((local_1f0 & 1) != 0) {
      p_Var2 = p_Stack_1e8;
      bVar24 = (byte)local_1e0;
    }
                    /* try { // try from 004231cc to 0042322b has its CatchHandler @ 00423904 */
    in_stack_fffffffffffffd10 =
         CONCAT31((int3)(in_stack_fffffffffffffd10 >> 8),in_stack_fffffffffffffd38);
    param_4._8_8_ = ZEXT48(uVar18 & 1);
    pcVar31 = 
    "{}:{} setupStatePermitsAnchorQuery: {}, needsAnchorSearch_: {}, isActiveGuardianTracked: {}, hasHeadTracking: {}, inForcedSetup: {}, isStationary: {},\nisInGuardian: {}, activeUuid: {}, activeGuardianStageActive: {}, prevGuardianIsStationary: {}, activeGuardian: {}, previousGuardian: {}, closestGuardian: {}, transientAnchor: {}"
    ;
    pcVar33 = "calculateBestGuardianAndNeedsAnchorSearch";
    param_3_00._8_8_ = 0x29;
    param_4._0_8_ = 0x2be;
    auVar41._8_8_ =
         "{}:{} setupStatePermitsAnchorQuery: {}, needsAnchorSearch_: {}, isActiveGuardianTracked: {}, hasHeadTracking: {}, inForcedSetup: {}, isStationary: {},\nisInGuardian: {}, activeUuid: {}, activeGuardianStageActive: {}, prevGuardianIsStationary: {}, activeGuardian: {}, previousGuardian: {}, closestGuardian: {}, transientAnchor: {}"
    ;
    auVar41._0_8_ = 5;
    auVar48._8_8_ = "calculateBestGuardianAndNeedsAnchorSearch";
    auVar48._0_8_ = 0x148;
    pauVar32 = (undefined1 (*) [16])0x148;
    in_stack_fffffffffffffd00 = bVar23;
    in_stack_fffffffffffffd20 = local_a0;
    in_stack_fffffffffffffd28 = lStack_98;
    in_stack_fffffffffffffd40 = local_208;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
              (PTR_channel_005232d0,auVar41,auVar48,0x29,0x2be,param_4._8_8_,
               CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
               CONCAT71(in_stack_fffffffffffffcf9,bVar52),CONCAT71(in_stack_fffffffffffffd01,bVar23)
               ,(undefined8 *)CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
               in_stack_fffffffffffffd10,
               (long ****)CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),local_a0,
               lStack_98,CONCAT71(in_stack_fffffffffffffd31,uVar22),
               CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),(byte)local_208,
               (byte)local_240,(byte)in_stack_fffffffffffffda0,bVar24,(byte)p_Var2,
               (byte)param_2_00._0_8_,bVar53,param_3_00._0_8_,
               CONCAT44(uVar55,in_stack_fffffffffffffd80),(byte)lVar35,in_stack_fffffffffffffd90,
               in_stack_fffffffffffffd98,in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
               in_stack_fffffffffffffdb0,in_stack_fffffffffffffdb8);
    uVar30 = extraout_x1_10;
    uVar36 = extraout_s0_08;
    uVar37 = extraout_var_08;
    uVar38 = extraout_var_25;
    in_stack_fffffffffffffcf8 = bVar52;
    in_stack_fffffffffffffd30 = uVar22;
    in_stack_fffffffffffffd48 = local_240;
    if ((local_1f0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_1dc,local_1e0));
      uVar30 = extraout_x1_11;
      uVar36 = extraout_s0_09;
      uVar37 = extraout_var_09;
      uVar38 = extraout_var_26;
      in_stack_fffffffffffffcf8 = bVar52;
      in_stack_fffffffffffffd30 = uVar22;
      in_stack_fffffffffffffd48 = local_240;
    }
  }
  p_Var2 = local_200;
  uVar22 = (undefined1)uVar55;
  if (local_200 == (__shared_weak_count *)0x0) {
    if ((bVar23 != false) && (pSVar34->offset_0x0 != (SpatialAnchorPipeline)0x0)) {
LAB_0042327c:
      if (in_stack_fffffffffffffda0 == 0) {
                    /* try { // try from 0042345c to 00423463 has its CatchHandler @ 00423888 */
        (**(code **)(*(long *)(this->data).offset_0x8 + 0x80))(&local_b0);
        uVar30 = extraout_x1_19;
        if (local_b0 == (long *)0x0) {
LAB_00423530:
          plVar27 = (long *)(this->data).offset_0x40;
          if (plVar27 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc(0,uVar30,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
                         param_4._8_8_);
          }
          pcVar31 = (char *)param_2_00._0_8_;
          pauVar32 = (undefined1 (*) [16])param_3_00._0_8_;
                    /* try { // try from 00423540 to 00423547 has its CatchHandler @ 00423890 */
          uVar26 = (**(code **)(*plVar27 + 0x58))(plVar27,0xe);
          if ((uVar26 & 1) == 0) {
            p_Stack_1e8 = DAT_0020f890;
            local_1e0 = 0x3f99999a;
            local_1f0 = 0;
            uStack_1dc = 0;
            uStack_1d8 = 0;
            local_1cc = 0;
            local_1d4 = 0;
            uStack_1d0 = 0;
            local_1c4 = 0x3f800000;
            uStack_17c = 0;
            local_184 = 0;
            uStack_16c = 0;
            local_174 = 0;
            local_160 = 0x100;
            local_164 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_18f = 0;
            local_197 = 0;
            uStack_190 = 0;
            local_15c = 2;
            local_138 = 0;
            local_134 = 0x3f800000;
            local_118 = 0x3f800000;
            uStack_1b8 = 0;
            local_158 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_150 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_130 = 0;
            local_114 = 0;
            local_10c = 0;
            local_104 = 1;
            local_100[1] = 0;
            local_100[0] = 0;
            local_100[3] = 0;
            local_100[2] = 0;
            local_100[5] = 0;
            local_100[4] = 0;
            local_100[7] = 0;
            local_100[6] = 0;
            local_100[8] = 0;
            local_b8 = 0xffffffff;
            local_1c0 = 0xbfd6666600000000;
                    /* try { // try from 004236ec to 00423707 has its CatchHandler @ 00423864 */
            pcVar31 = (char *)CONCAT71(uStack_28f,bVar53);
            auVar19._1_7_ = uStack_28f;
            auVar19[0] = bVar53;
            auVar19._8_8_ = pauVar32;
            pcVar33 = (char *)&local_1f0;
            auVar44._8_8_ = param_3_00._8_8_;
            auVar44._0_8_ = pcVar33;
            addGuardianAnchorAtHeadPose
                      (this,&local_1f8,auVar19,auVar44,param_4._0_8_,param_4._8_8_,
                       CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                       CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                       CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                       CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
                       CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),
                       CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                       in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                       CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                       CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                       in_stack_fffffffffffffd40,in_stack_fffffffffffffd48);
            FUN_002e5390(local_100 + 6);
            FUN_002e5390(local_100 + 3);
            FUN_002e5390(local_100);
            if (CONCAT71(uStack_26f,in_stack_fffffffffffffd90) != 0) {
              auVar8._4_4_ = extraout_var_15;
              auVar8._0_4_ = extraout_s0_15;
              auVar8._8_8_ = extraout_var_32;
              auVar13._8_8_ = in_register_00005028;
              auVar13._0_8_ = in_d1;
                    /* try { // try from 00423728 to 0042372f has its CatchHandler @ 00423824 */
              restoreGuardianForcedSetup
                        (auVar8,auVar13,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (SpatialAnchorPipeline *)this,extraout_x1_24,pcVar31,pauVar32,pcVar33,
                         param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
              goto LAB_00423730;
            }
LAB_00423788:
            if ((in_stack_fffffffffffffd98 != (__shared_weak_count *)0x0) &&
               (lVar28 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffd98 + 1)), lVar28 == 0)) {
              (*in_stack_fffffffffffffd98->vftablePtr->__cxa_pure_virtual)
                        (in_stack_fffffffffffffd98,extraout_x1_26,pcVar31,pauVar32,pcVar33,
                         param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
              std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffd98);
            }
            *in_x8 = local_208;
            in_x8[1] = (ulong)p_Var2;
            if (p_Var2 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,(long *)(p_Var2 + 1));
            }
          }
          else {
            p_Stack_1e8 = DAT_0020f890;
            local_1e0 = 0x3f99999a;
            local_1f0 = 0;
            uStack_1dc = 0;
            uStack_1d8 = 0;
            local_1cc = 0;
            local_1d4 = 0;
            uStack_1d0 = 0;
            local_1c4 = 0x3f800000;
            uStack_17c = 0;
            local_184 = 0;
            uStack_16c = 0;
            local_174 = 0;
            local_160 = 0x100;
            local_164 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_18f = 0;
            local_197 = 0;
            uStack_190 = 0;
            local_15c = 2;
            local_138 = 0;
            local_134 = 0x3f800000;
            local_118 = 0x3f800000;
            uStack_1b8 = 0;
            local_158 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_150 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_130 = 0;
            local_114 = 0;
            local_10c = 0;
            local_104 = 1;
            local_100[1] = 0;
            local_100[0] = 0;
            local_100[3] = 0;
            local_100[2] = 0;
            local_100[5] = 0;
            local_100[4] = 0;
            local_100[7] = 0;
            local_100[6] = 0;
            local_100[8] = 0;
            local_b8 = 0xffffffff;
            local_1c0 = 0xbfd6666600000000;
                    /* try { // try from 004235fc to 0042361b has its CatchHandler @ 00423868 */
            pcVar33 = (char *)&local_1f0;
            auVar43._8_8_ = param_3_00._8_8_;
            auVar43._0_8_ = pcVar33;
            auVar51._8_8_ = pauVar32;
            auVar51._0_8_ = pcVar31;
            addGuardianPlaneAnchorAtRawSpace
                      (this,&local_1f8,auVar51,auVar43,param_4._0_8_,param_4._8_8_,
                       CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                       CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                       CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                       CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08),
                       CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),
                       CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                       in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                       CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                       CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                       in_stack_fffffffffffffd40,in_stack_fffffffffffffd48);
            FUN_002e5390(local_100 + 6);
            FUN_002e5390(local_100 + 3);
            FUN_002e5390(local_100);
            if (CONCAT71(uStack_26f,in_stack_fffffffffffffd90) == 0) goto LAB_00423788;
            auVar9._4_4_ = extraout_var_14;
            auVar9._0_4_ = extraout_s0_14;
            auVar9._8_8_ = extraout_var_31;
            auVar14._8_8_ = in_register_00005028;
            auVar14._0_8_ = in_d1;
                    /* try { // try from 0042363c to 00423643 has its CatchHandler @ 00423828 */
            restoreGuardianForcedSetup
                      (auVar9,auVar14,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (SpatialAnchorPipeline *)this,extraout_x1_23,pcVar31,pauVar32,pcVar33,
                       param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
LAB_00423730:
            *in_x8 = CONCAT71(uStack_26f,in_stack_fffffffffffffd90);
            in_x8[1] = (ulong)in_stack_fffffffffffffd98;
            if (in_stack_fffffffffffffd98 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,(long *)(in_stack_fffffffffffffd98 + 1));
              *(undefined1 *)(in_x8 + 2) = 1;
              if ((in_stack_fffffffffffffd98 != (__shared_weak_count *)0x0) &&
                 (lVar28 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffd98 + 1)), lVar28 == 0)) {
                (*in_stack_fffffffffffffd98->vftablePtr->__cxa_pure_virtual)
                          (in_stack_fffffffffffffd98,extraout_x1_25,pcVar31,pauVar32,pcVar33,
                           param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
                std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffd98);
              }
              goto LAB_004237e0;
            }
            uVar22 = 1;
          }
          *(undefined1 *)(in_x8 + 2) = uVar22;
        }
        else {
                    /* try { // try from 00423474 to 00423477 has its CatchHandler @ 00423890 */
          auVar50 = (**(code **)(*local_b0 + 0xa0))();
          uVar30 = auVar50._8_8_;
          if ((auVar50 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00423530;
                    /* try { // try from 00423488 to 0042348f has its CatchHandler @ 00423860 */
          (**(code **)(*local_b0 + 0x28))(&local_1f0);
          p_Var29 = p_Stack_1e8;
          uVar26 = local_1f0;
          uVar30 = extraout_x1_20;
          uVar36 = extraout_s0_11;
          uVar37 = extraout_var_11;
          uVar38 = extraout_var_28;
          if ((p_Stack_1e8 != (__shared_weak_count *)0x0) &&
             (lVar28 = FUN_005061a0(-1,(long *)(p_Stack_1e8 + 1)), uVar30 = extraout_x1_21,
             uVar36 = extraout_s0_12, uVar37 = extraout_var_12, uVar38 = extraout_var_29,
             lVar28 == 0)) {
            (*p_Var29->vftablePtr->__cxa_pure_virtual)
                      (p_Var29,extraout_x1_21,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,
                       param_4._0_8_,param_4._8_8_);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
            uVar30 = extraout_x1_22;
            uVar36 = extraout_s0_13;
            uVar37 = extraout_var_13;
            uVar38 = extraout_var_30;
          }
          if (uVar26 == 0) goto LAB_00423530;
          auVar10._4_4_ = uVar37;
          auVar10._0_4_ = uVar36;
          auVar10._8_8_ = uVar38;
          auVar15._8_8_ = in_register_00005028;
          auVar15._0_8_ = in_d1;
                    /* try { // try from 004234c4 to 004234cb has its CatchHandler @ 00423890 */
          restoreGuardianForcedSetup
                    (auVar10,auVar15,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (SpatialAnchorPipeline *)this,uVar30,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,
                     param_4._0_8_,param_4._8_8_);
          if (4 < (*(uint *)(puVar21 + 0x10) & 0xf)) {
                    /* try { // try from 004234dc to 00423503 has its CatchHandler @ 0042381c */
            pcVar31 = "{} Returning transient anchor because there is already one tracked.";
            pcVar33 = "calculateBestGuardianAndNeedsAnchorSearch";
            param_3_00._8_8_ = 0x29;
            auVar42._8_8_ = "{} Returning transient anchor because there is already one tracked.";
            auVar42._0_8_ = 5;
            auVar49._8_8_ = "calculateBestGuardianAndNeedsAnchorSearch";
            auVar49._0_8_ = 0x43;
            pauVar32 = (undefined1 (*) [16])0x43;
            FUN_00333f78(PTR_channel_005232d0,auVar42,auVar49,0x29,param_4._0_8_,param_4._8_8_,
                         CONCAT71(in_stack_fffffffffffffcf1,in_stack_fffffffffffffcf0),
                         CONCAT71(in_stack_fffffffffffffcf9,in_stack_fffffffffffffcf8),
                         CONCAT71(in_stack_fffffffffffffd01,in_stack_fffffffffffffd00),
                         (undefined8 *)CONCAT71(in_stack_fffffffffffffd09,in_stack_fffffffffffffd08)
                         ,in_stack_fffffffffffffd10,
                         (long ****)CONCAT71(in_stack_fffffffffffffd19,in_stack_fffffffffffffd18),
                         in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
                         CONCAT71(in_stack_fffffffffffffd31,in_stack_fffffffffffffd30),
                         CONCAT71(in_stack_fffffffffffffd39,in_stack_fffffffffffffd38),
                         in_stack_fffffffffffffd40);
          }
                    /* try { // try from 00423510 to 00423517 has its CatchHandler @ 00423820 */
          (**(code **)(*local_b0 + 0x28))(&local_1f0);
          *(undefined1 *)(in_x8 + 2) = 1;
          *in_x8 = local_1f0;
          in_x8[1] = (ulong)p_Stack_1e8;
        }
LAB_004237e0:
        p_Var29 = local_a8;
        if ((local_a8 == (__shared_weak_count *)0x0) ||
           (lVar28 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar28 != 0)) goto LAB_00423330;
        (*p_Var29->vftablePtr->__cxa_pure_virtual)
                  (p_Var29,extraout_x1_27,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
                   param_4._8_8_);
      }
      else {
        auVar11._4_4_ = uVar37;
        auVar11._0_4_ = uVar36;
        auVar11._8_8_ = uVar38;
        auVar16._8_8_ = in_register_00005028;
        auVar16._0_8_ = in_d1;
                    /* try { // try from 00423284 to 0042328b has its CatchHandler @ 004238cc */
        restoreGuardianForcedSetup
                  (auVar11,auVar16,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(SpatialAnchorPipeline *)this
                   ,uVar30,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,param_4._8_8_);
        p_Stack_1e8 = *(__shared_weak_count **)(in_stack_fffffffffffffda0 + 0xa8);
        local_1f0 = *(ulong *)(in_stack_fffffffffffffda0 + 0xa0);
        plVar27 = (long *)(this->data).offset_0x8;
                    /* try { // try from 004232a4 to 004232af has its CatchHandler @ 004238c8 */
        (**(code **)(*plVar27 + 0x78))(&local_b0,plVar27,&local_1f0);
        bVar23 = local_b0 != (long *)0x0;
        *in_x8 = in_stack_fffffffffffffda0;
        in_x8[1] = (ulong)in_stack_fffffffffffffda8;
        if (in_stack_fffffffffffffda8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(in_stack_fffffffffffffda8 + 1));
        }
        p_Var29 = local_a8;
        *(bool *)(in_x8 + 2) = bVar23;
        if ((local_a8 == (__shared_weak_count *)0x0) ||
           (lVar28 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar28 != 0)) goto LAB_00423330;
        (*p_Var29->vftablePtr->__cxa_pure_virtual)
                  (p_Var29,extraout_x1_13,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
                   param_4._8_8_);
      }
      std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
      goto LAB_00423330;
    }
    *in_x8 = local_208;
    in_x8[1] = 0;
  }
  else {
    FUN_00506170(1,(long *)(local_200 + 1));
    if (bVar23 == false) {
      *in_x8 = local_208;
      in_x8[1] = (ulong)p_Var2;
    }
    else {
      uVar30 = extraout_x1_12;
      uVar36 = extraout_s0_10;
      uVar37 = extraout_var_10;
      uVar38 = extraout_var_27;
      if (pSVar34->offset_0x0 != (SpatialAnchorPipeline)0x0) goto LAB_0042327c;
      *in_x8 = local_208;
      in_x8[1] = (ulong)p_Var2;
    }
    FUN_00506170(1,(long *)(p_Var2 + 1));
  }
  *(undefined1 *)(in_x8 + 2) = uVar22;
LAB_00423330:
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar28 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar28 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_14,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
               param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if ((in_stack_fffffffffffffda8 != (__shared_weak_count *)0x0) &&
     (lVar28 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffda8 + 1)), lVar28 == 0)) {
    (*in_stack_fffffffffffffda8->vftablePtr->__cxa_pure_virtual)
              (in_stack_fffffffffffffda8,extraout_x1_15,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,
               param_4._0_8_,param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffda8);
  }
  if ((in_stack_fffffffffffffdb8 != (__shared_weak_count *)0x0) &&
     (lVar28 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffdb8 + 1)), lVar28 == 0)) {
    (*in_stack_fffffffffffffdb8->vftablePtr->__cxa_pure_virtual)
              (in_stack_fffffffffffffdb8,extraout_x1_16,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,
               param_4._0_8_,param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffdb8);
  }
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar28 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar28 == 0)) {
    (*local_238->vftablePtr->__cxa_pure_virtual)
              (local_238,extraout_x1_17,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
               param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(local_238);
  }
  if ((local_200 != (__shared_weak_count *)0x0) &&
     (lVar28 = FUN_005061a0(-1,(long *)(local_200 + 1)), lVar28 == 0)) {
    (*local_200->vftablePtr->__cxa_pure_virtual)
              (local_200,extraout_x1_18,pcVar31,pauVar32,pcVar33,param_3_00._8_8_,param_4._0_8_,
               param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(local_200);
  }
  if (*(long *)(lVar35 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042656c  OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData  size=168

/* OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData
          (SpatialAnchorPipeline *this,undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *local_60;
  undefined8 *puStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(this->data).offset_0x18 + 0xf0))(&local_60);
  for (; local_60 != puStack_58; local_60 = local_60 + 2) {
    plVar2 = (this->data).offset_0x18;
                    /* try { // try from 004265cc to 004265d3 has its CatchHandler @ 00426614 */
    (**(code **)(*plVar2 + 0xe8))(plVar2,param_1,*(undefined4 *)*local_60);
  }
  std::__ndk1::
  __vector_base<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  ::~__vector_base((__vector_base<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
                    *)&local_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00426628  OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity  size=276

/* OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity(XrSession_T*, unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,ulong param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined4 *local_78;
  undefined4 *local_70;
  long local_60;
  __shared_weak_count *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_11 & 0xffffffff;
  local_50 = param_10;
  auVar6 = (**(code **)(**(long **)(this + 0x20) + 0x100))
                     (&local_60,*(long **)(this + 0x20),param_11 & 0xffffffff);
                    /* try { // try from 0042667c to 00426683 has its CatchHandler @ 00426740 */
  FUN_0031be34(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_78,
               (long *)(local_60 + 0x48),param_11,param_12,param_13,param_14,param_15,param_16);
  puVar3 = local_70;
  for (puVar1 = local_78; puVar1 != puVar3; puVar1 = puVar1 + 1) {
                    /* try { // try from 004266a0 to 004266a7 has its CatchHandler @ 00426748 */
    (**(code **)(**(long **)(this + 0x18) + 0xf0))(*(long **)(this + 0x18),&local_50,*puVar1);
    param_10 = local_50;
  }
                    /* try { // try from 004266c4 to 004266cf has its CatchHandler @ 0042673c */
  (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_10);
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar4 == 0)) {
    (*local_58->vftablePtr->__cxa_pure_virtual)
              (local_58,extraout_x1,uVar5,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427678  OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids  size=172

/* OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids(XrSession_T*, unsigned
   int, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids
          (SpatialAnchorPipeline *this,undefined1 param_1_00 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5_00,undefined8 param_6_00,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_ffffffffffffffb0;
  long in_stack_ffffffffffffffb8;
  __shared_weak_count *in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(this->data).offset_0x18 + 0x138))(&stack0xffffffffffffffb8);
  if (in_stack_ffffffffffffffb8 != 0) {
    param_1_00._8_8_ = *(undefined8 *)(in_stack_ffffffffffffffb8 + 8);
    param_2._0_8_ = *(undefined8 *)(in_stack_ffffffffffffffb8 + 0x10);
    auVar4._8_8_ = param_1_00._8_8_;
    auVar4._0_8_ = param_1_00._0_8_;
    auVar5._8_8_ = param_2._8_8_;
    auVar5._0_8_ = param_2._0_8_;
                    /* try { // try from 004276c0 to 004276cb has its CatchHandler @ 00427724 */
    persistAnchor(this,auVar4,auVar5,param_3,param_4,param_5_00,in_stack_ffffffffffffffb0,
                  in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar3,unaff_x29,unaff_x30,
                  unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,param_6_00);
  }
  if ((in_stack_ffffffffffffffc0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffc0 + 1)), lVar2 == 0)) {
    (*in_stack_ffffffffffffffc0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffc0,extraout_x1,param_1_00._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4,param_5_00);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffc0);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427a48  OVR::Guardian::SpatialAnchorPipeline::deleting_destructor  size=36

/* OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::deleting_destructor(SpatialAnchorPipeline *this)

{
  ~SpatialAnchorPipeline(this);
  operator_delete(this);
  return;
}


// ==== 004240a4  OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData  size=208

/* OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  ulong extraout_x0;
  undefined8 extraout_x1;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  local_40 = param_10;
  auVar4 = FUN_002ca5f0(param_1_00,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_58,"eraseAllAnchorData",param_11,param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 004240e0 to 004240ef has its CatchHandler @ 00424174 */
  pbVar3 = local_58;
  auVar5._8_8_ = uVar7;
  auVar5._0_8_ = uVar6;
  FUN_004215cc(auVar4,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,pbVar3,
               param_12,param_13,param_14,param_15,param_16);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((extraout_x0 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x18))(*(long **)(this + 0x10),&local_40);
    (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_40);
    auVar5 = (**(code **)(**(long **)(this + 0x20) + 0x18))(*(long **)(this + 0x20),&local_40);
    auVar4._8_8_ = uVar7;
    auVar4._0_8_ = uVar6;
    forceWriteJsonFile(auVar5,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       extraout_x1,pbVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424190  OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData  size=188

/* OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SpatialAnchorPipeline *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  ulong extraout_x0;
  undefined8 extraout_x1;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0xac);
  local_40 = param_10;
  auVar4 = FUN_002ca5f0(param_1_00,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_58,"eraseAllSurfaceAndRoomAnchorData",param_11,param_12,
                        param_13,param_14,param_15,param_16);
                    /* try { // try from 004241cc to 004241db has its CatchHandler @ 0042424c */
  pbVar3 = local_58;
  auVar5._8_8_ = uVar7;
  auVar5._0_8_ = uVar6;
  FUN_004215cc(auVar4,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,5,pbVar3,
               param_12,param_13,param_14,param_15,param_16);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((extraout_x0 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_40);
    auVar5 = (**(code **)(**(long **)(this + 0x20) + 0x18))(*(long **)(this + 0x20),&local_40);
    auVar4._8_8_ = uVar7;
    auVar4._0_8_ = uVar6;
    forceWriteJsonFile(auVar5,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       extraout_x1,pbVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


