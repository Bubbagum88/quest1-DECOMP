// unsorted part 14 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004050ac  OVR::Guardian::RoomEntityContainer::generateJsonObjects  [symbol]
//   004050b4  OVR::Guardian::RoomEntityContainer::storeRoomEntityData  [symbol]
//   004052ec  OVR::Guardian::RoomEntityContainer::storeRoomEntityData  [symbol]
//   004056dc  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids  [symbol]
//   004056e4  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  [symbol]
//   00405730  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  [symbol]
//   00405988  OVR::Guardian::RoomEntityContainer::handleXrEvent  [symbol]
//   00405990  OVR::Guardian::RoomEntityContainer::setAutomationTestOverride  [symbol]
//   0040599c  OVR::Guardian::RoomEntityContainer::getDebugDumpString  [symbol]
//   00405a14  OVR::Guardian::RoomEntityContainer::getVRLogStrings  [symbol]
//   0040682c  FUN_0040682c  [none]
//   00407038  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>  [symbol]
//   00407268  FUN_00407268  [none]
//   004076dc  OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator  [symbol]
//   00407714  OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform  [symbol]
//   00407e84  FUN_00407e84  [none]
//   00407ff8  OVR::Guardian::RoomRealignmentEstimator::getTransformReferenceFromTarget  [symbol]
//   004080ac  OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface  [symbol]
//   004080b0  OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator  [symbol]
//   00409180  Eigen::internal::evaluateProductBlockingSizesHeuristic<double,double,1,long>  [symbol]
//   004094f8  Eigen::internal::general_matrix_matrix_product<long,double,1,false,double,0,false,0>::run  [symbol]
//   00410638  OVR::Quat<float>::Align  [symbol]
//   00415800  FUN_00415800  [none]
//   00416640  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  [symbol]
//   004167b8  arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>  [symbol]
//   00419fc8  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  [symbol]
//   0041a024  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>  [symbol]
//   0041ad6c  arvr::logging::detail::LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0041ae78  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>  [symbol]
//   00420270  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>  [symbol]
//   00420974  FUN_00420974  [none]
//   004209c8  FUN_004209c8  [none]
//   00420a1c  FUN_00420a1c  [none]
//   00420a70  FUN_00420a70  [none]
//   00420ac0  FUN_00420ac0  [none]
//   00428544  FUN_00428544  [none]
//   004285c0  arvr::logging::detail::LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0042922c  arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   004292f0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>  [symbol]
//   0042e8b0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>  [symbol]
//   0042e9c8  FUN_0042e9c8  [none]
//   0042f4b4  OXR_CheckErrors  [symbol]
//   0042f564  OVR::Guardian::GuardianOpenXrMgr::Init  [symbol]
//   0042f6f0  OVR::Guardian::GuardianOpenXrMgr::LogApiLayers  [symbol]
//   0042f860  OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance  [symbol]
//   0042fd98  OVR::Guardian::GuardianOpenXrMgr::CreateXrSession  [symbol]
//   0043094c  OVR::Guardian::GuardianOpenXrMgr::GetStageSpace  [symbol]
//   00430954  OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth  [symbol]
//   0043095c  OVR::Guardian::GuardianOpenXrMgr::GetSessionState  [symbol]
//   00430964  OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads  [symbol]
//   00430a2c  OVR::Guardian::GuardianOpenXrMgr::WaitForFrame  [symbol]
//   00430c28  OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent  [symbol]
//   004313fc  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>  [symbol]
//   00431454  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>  [symbol]
//   004314ac  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>  [symbol]
//   00431504  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>  [symbol]
//   0043155c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>  [symbol]
//   0043197c  OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr  [symbol]
//   00431980  OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr  [symbol]
//   00431b58  OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData  [symbol]
//   00431c34  OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent  [symbol]
//   00431c84  OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent  [symbol]
//   00431dc4  OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent  [symbol]
//   00431e14  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent  [symbol]
//   00431e58  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData  [symbol]
//   00433684  OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent  [symbol]
//   004336cc  OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent  [symbol]
//   0043382c  OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent  [symbol]
//   004392d0  OVR::Guardian::GobbBuilder::ThreadEntryStatic  [symbol]
//   00439328  OVR::Guardian::GobbBuilder::ThreadEntry  [symbol]
//   00439748  OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull  [symbol]
//   004399f0  OVR::Guardian::GobbBuilder::NextFrame  [symbol]
//   00439a3c  OVR::Guardian::GobbBuilder::StartThread  [symbol]
//   00439bd0  OVR::Guardian::GobbBuilder::StopThread  [symbol]
//   00439cf0  OVR::Guardian::GobbBuilder::GetGobb  [symbol]
//   00439d6c  OVR::Guardian::GobbBuilder::UpdateGuardianValidation  [symbol]
//   00439eac  OVR::Guardian::GobbBuilder::ValidateGuardian  [symbol]
//   00439ec4  OVR::Guardian::OrientedBox2d::QuickFindMaxY  [symbol]
//   00439f68  OVR::Guardian::OrientedBox2d::QuickFindMinY  [symbol]
//   0043a2b4  OVR::Guardian::PaintBuffers::Initialize  [symbol]
//   0043a2b8  OVR::Guardian::PaintBuffers::ClearPaintBuffers  [symbol]
//   0043a300  OVR::Guardian::PaintBuffers::IsGridMarked  [symbol]
//   0043a33c  OVR::Guardian::PaintBuffers::SetGridMarked  [symbol]
//   0043a354  OVR::Guardian::PaintBuffers::CheckTopBottomNodes  [symbol]

// ==== 004050ac  OVR::Guardian::RoomEntityContainer::generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::generateJsonObjects(gsl::not_null<ksJson*>) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,long *param_10,uint *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  generateJsonObjects(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -200,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004050b4  OVR::Guardian::RoomEntityContainer::storeRoomEntityData  size=496

/* OVR::Guardian::RoomEntityContainer::storeRoomEntityData(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::storeRoomEntityData
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,undefined8 *param_11,
          undefined8 param_12,long *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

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
  puVar6 = param_11;
  pcVar8 = (char *)param_13;
  uVar18 = param_12;
  SpatialAnchorContainer::getAnchorByUuid((SpatialAnchorContainer *)this,param_11,param_11,param_12)
  ;
  auVar15 = extraout_q0;
  this_00 = in_stack_ffffffffffffff80;
  this_01 = in_stack_ffffffffffffff88;
  if ((in_stack_ffffffffffffff88 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff88 + 1)), auVar15 = extraout_q0_00,
     lVar5 == 0)) {
    (*in_stack_ffffffffffffff88->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff88,extraout_x1,puVar6,param_12,pcVar8,param_14,param_15,
               param_16);
    auVar15 = std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff88);
  }
  if (in_stack_ffffffffffffff80 == (SpatialAnchor *)0x0) {
    if (*param_13 == 0) {
      auVar10._8_8_ = uVar12;
      auVar10._0_8_ = uVar11;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar15,auVar10,param_3_00,param_4,param_5,param_6,param_7,param_8,1,0x218647,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,pcVar8,param_14,param_15,param_16
                );
    }
    pcVar7 = &stack0xffffffffffffff90;
    auVar2._8_8_ = uVar12;
    auVar2._0_8_ = uVar11;
    FUN_00407268((long *)&stack0xffffffffffffff80,auVar15,auVar2,param_3_00,param_4,param_5,param_6,
                 param_7,param_8,&stack0xffffffffffffff98,param_11,(undefined8 *)pcVar7,param_13,
                 pcVar8,param_14,param_15,param_16);
                    /* try { // try from 00405184 to 0040518f has its CatchHandler @ 004052b0 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(extraout_q0_01,uVar11,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(this + 8),(undefined8 *)&stack0xffffffffffffff80,pcVar7,param_13,pcVar8,
                 param_14,param_15,param_16);
    puVar4 = PTR_channel_005230b0;
    auVar15._8_8_ = param_16;
    auVar15._0_8_ = param_15;
    if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
                    /* try { // try from 004051ac to 004051df has its CatchHandler @ 004052ac */
      auVar15 = SpatialAnchor::getUuid(this_00);
      pcVar7 = "{} adding new room entity: {}";
      pcVar8 = "storeRoomEntityData";
      param_14 = 0x13;
      auVar13._8_8_ = "{} adding new room entity: {}";
      auVar13._0_8_ = 5;
      auVar16._8_8_ = "storeRoomEntityData";
      auVar16._0_8_ = 0x1d;
      param_13 = (long *)0x1d;
      FUN_00334164(PTR_channel_005230b0,auVar13,auVar16,0x13,auVar15._0_8_,auVar15._8_8_,this_00,
                   this_01,uVar18,auVar19._0_8_,auVar19._8_4_,pppplVar9,unaff_x29,unaff_x30,
                   unaff_x25,in_stack_ffffffffffffffc8,unaff_x24);
    }
    if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
                    /* try { // try from 004051f8 to 004051fb has its CatchHandler @ 004052a8 */
      auVar15 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
      auVar10 = extraout_q0_02;
      if (4 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 00405218 to 0040523f has its CatchHandler @ 004052a4 */
        pcVar8 = "storeRoomEntityData";
        param_14 = 0x13;
        auVar14._8_8_ = "{} Removing LRU anchor: {}";
        auVar14._0_8_ = 5;
        auVar17._8_8_ = "storeRoomEntityData";
        auVar17._0_8_ = 0x1a;
        param_13 = (long *)0x1a;
        auVar10 = FUN_00334164(PTR_channel_005230b0,auVar14,auVar17,0x13,auVar15._0_8_,auVar15._8_8_
                               ,this_00,this_01,uVar18,(undefined8 *)auVar15._0_8_,auVar15._8_4_,
                               pppplVar9,unaff_x29,unaff_x30,unaff_x25,in_stack_ffffffffffffffc8,
                               unaff_x24);
      }
                    /* try { // try from 00405240 to 0040524f has its CatchHandler @ 004052a8 */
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
                  (this_01,extraout_x1_00,pcVar7,param_13,pcVar8,param_14,auVar15._0_8_,
                   auVar15._8_8_);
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


// ==== 004052ec  OVR::Guardian::RoomEntityContainer::storeRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::storeRoomEntityData(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::storeRoomEntityData
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,undefined8 *param_11,
          undefined8 param_12,long *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  storeRoomEntityData(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      this + -200,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004056dc  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids(XrSession_T*, unsigned int,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids
          (RoomEntityContainer *param_1_00,undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,undefined8 *param_11,
          uint param_12,long *param_13,long *param_14,long *param_15,long *param_16,
          undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  long in_stack_00000020;
  undefined8 in_stack_00000028;
  uint in_stack_00000030;
  long *in_stack_00000038;
  long *in_stack_00000040;
  long *in_stack_00000048;
  long *in_stack_00000050;
  undefined8 in_stack_00000058;
  
  auVar2._4_4_ = 0;
  auVar2._0_4_ = param_12;
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_13;
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
            ((__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
              *)(this + -200),param_11,auVar2,auVar1,param_16,param_17,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048,in_stack_00000050,in_stack_00000058);
  return;
}


// ==== 004056e4  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  size=76

/* OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  this->vftablePtr =
       (RoomEntityContainer_vftable_for_SpatialAnchorContainer *)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  return;
}


// ==== 00405730  OVR::Guardian::RoomEntityContainer::~RoomEntityContainer  size=84

/* OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  this->vftablePtr =
       (RoomEntityContainer_vftable_for_SpatialAnchorContainer *)(PTR_vtable_00522f80 + 0x10);
  FUN_002cb96c(&(this->data).offset_0x98);
  FUN_002cb96c(&(this->data).offset_0x70);
  FUN_00333a20(&(this->data).offset_0x18);
  FUN_00333a20(&(this->data).offset_0x0);
  operator_delete(this);
  return;
}


// ==== 00405988  OVR::Guardian::RoomEntityContainer::handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::handleXrEvent
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,uint *param_11,
          char *param_12,undefined8 param_13,size_t param_14,void *param_15,ulong param_16)

{
  SpatialAnchorContainer::handleXrEvent
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00405990  OVR::Guardian::RoomEntityContainer::setAutomationTestOverride  size=12

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setAutomationTestOverride
          (RoomEntityContainer *this,byte param_1,undefined8 *param_2,
          SpatialAnchorContainer *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)&this[-1].data,param_1 & 1,param_2,param_3);
  return;
}


// ==== 0040599c  OVR::Guardian::RoomEntityContainer::getDebugDumpString  size=120

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getDebugDumpString() const */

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


// ==== 00405a14  OVR::Guardian::RoomEntityContainer::getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getVRLogStrings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,long *param_10,ulong param_11,long param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer::getVRLogStrings
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)(this + -200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0040682c  FUN_0040682c  size=92

void FUN_0040682c(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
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
                    /* try { // try from 0040685c to 0040686b has its CatchHandler @ 00406888 */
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


// ==== 00407038  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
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
  undefined8 uStack_68;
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
  uStack_68 = 0;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 004070b0 to 004070db has its CatchHandler @ 00407124 */
  local_118 = auStack_100;
  local_80._8_8_ = param_3;
  local_70 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_148,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x4d,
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


// ==== 00407268  FUN_00407268  size=92

void FUN_00407268(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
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
                    /* try { // try from 00407298 to 004072a7 has its CatchHandler @ 004072c4 */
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


// ==== 004076dc  OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator  size=56

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator(int, bool) */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator
          (RoomRealignmentEstimator *this,undefined4 param_1,byte param_2)

{
  RoomRealignmentEstimator_vftable *pRVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = _UNK_0020f3f8;
  uVar2 = _DAT_0020f3f0;
  pRVar1 = (RoomRealignmentEstimator_vftable *)(PTR_vtable_00523110 + 0x10);
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x18 = param_1;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x1c = param_2 & 1;
  this->vftablePtr = pRVar1;
  (this->data).offset_0x8 = uVar3;
  (this->data).offset_0x0 = uVar2;
  (this->data).offset_0x3c = 0;
  return;
}


// ==== 00407714  OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform  size=1820

/* OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform(std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>
   const&, std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> const&, int) */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,ulong param_5,undefined8 param_6,undefined8 param_7,
          undefined1 param_8 [16],RoomRealignmentEstimator *this,long *param_10,long *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  int iVar10;
  undefined *this_00;
  undefined8 uVar11;
  undefined8 extraout_x1;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar20;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined4 uVar31;
  undefined4 uVar32;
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
  undefined8 in_stack_fffffffffffffe50;
  undefined8 in_stack_fffffffffffffe58;
  double in_stack_fffffffffffffe60;
  undefined8 *in_stack_fffffffffffffe68;
  uint in_stack_fffffffffffffe70;
  undefined4 uStack_18c;
  long ****in_stack_fffffffffffffe78;
  undefined1 (*in_stack_fffffffffffffe80) [16];
  undefined4 in_stack_fffffffffffffe88;
  undefined4 in_stack_fffffffffffffe8c;
  long in_stack_fffffffffffffe90;
  undefined8 in_stack_fffffffffffffe98;
  long in_stack_fffffffffffffea0;
  long local_158;
  double *local_150;
  long local_148;
  double local_140;
  double dStack_138;
  double local_130;
  double ******local_120;
  double dStack_118;
  double local_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double local_b0;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  long local_78;
  
  uVar31 = param_8._0_4_;
  uVar32 = param_8._4_4_;
  fVar22 = param_2_00._0_4_;
  uVar23 = param_2_00._4_4_;
  uVar24 = param_2_00._8_8_;
  fVar21 = param_1_00._0_4_;
  uVar20 = param_1_00._4_4_;
  uVar11 = param_1_00._8_8_;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  lVar17 = *param_10;
  if ((lVar17 == 0) || (lVar14 = *param_11, lVar14 == 0)) {
    if ((PTR_channel_00523100[0x10] & 0xf) != 0) {
      auVar34._8_8_ = "{} nullptr input room entity data";
      auVar34._0_8_ = 1;
      auVar40._8_8_ = "estimateAlignmentTransform";
      auVar40._0_8_ = 0x21;
      FUN_00333f78(PTR_channel_00523100,auVar34,auVar40,0x1a,param_15,param_16,
                   in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,
                   in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,in_stack_fffffffffffffe78,
                   in_stack_fffffffffffffe80,
                   CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                   in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
    }
  }
  else {
    pfVar1 = *(float **)(lVar14 + 0x98);
    lVar18 = *(long *)(lVar14 + 0xa0) - (long)pfVar1;
    lVar19 = lVar18 >> 2;
    lVar14 = lVar19 * -0x5555555555555555;
    uVar13 = (*(long *)(lVar17 + 0xa0) - *(long *)(lVar17 + 0x98) >> 2) * -0x5555555555555555;
    if (uVar13 + lVar19 * 0x5555555555555555 == 0) {
      if ((ulong)(long)*(int *)(this + 0x20) <= uVar13) {
        iVar10 = (int)param_12;
        if (lVar18 == 0x18) {
          param_3 = *(undefined8 *)(pfVar1 + 1);
          param_4 = *(undefined8 *)(pfVar1 + 4);
          param_5 = (ulong)(uint)DAT_00233544;
          fVar21 = (float)param_3 - (float)param_4;
          fVar22 = (float)((ulong)param_3 >> 0x20) - (float)((ulong)param_4 >> 0x20);
          fVar22 = fVar22 * fVar22;
          uVar23 = 0;
          uVar24 = 0;
          fVar21 = (*pfVar1 - pfVar1[3]) + (*pfVar1 - pfVar1[3]) * fVar21 * fVar21 + fVar22;
          uVar20 = 0;
          uVar11 = 0;
          if (fVar21 < DAT_00233544) goto LAB_0040785c;
        }
        auVar4._4_4_ = uVar20;
        auVar4._0_4_ = fVar21;
        plVar12 = param_11;
        auVar4._8_8_ = uVar11;
        FUN_00407e84((PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *)&stack0xfffffffffffffea0,
                     auVar4,CONCAT44(uVar23,fVar22),param_3,param_4,param_5,param_6,param_7,
                     param_8._0_8_,(long *)(lVar17 + 0x98),param_10,param_11,param_12,param_13,
                     param_14,uVar13,lVar14);
                    /* try { // try from 004078ec to 004078f3 has its CatchHandler @ 00407e40 */
        auVar5._4_4_ = extraout_var;
        auVar5._0_4_ = extraout_s0;
        auVar5._8_8_ = extraout_var_01;
        FUN_00407e84((PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *)&stack0xfffffffffffffe90,
                     auVar5,CONCAT44(uVar23,fVar22),param_3,param_4,param_5,param_6,param_7,
                     CONCAT44(uVar32,uVar31),(long *)(*param_11 + 0x98),extraout_x1,plVar12,param_12
                     ,param_13,param_14,uVar13,lVar14);
        if (this[0x24] == (RoomRealignmentEstimator)0x0) {
          local_150 = (double *)0x0;
          local_148 = 0;
          if (local_158 < 0) {
            local_158 = local_158 + 1;
          }
          uVar2 = (local_158 << 0x1f) >> 0x20;
                    /* try { // try from 004079f8 to 00407a07 has its CatchHandler @ 00407e34 */
          auVar6._4_4_ = extraout_var_00;
          auVar6._0_4_ = extraout_s0_00;
          auVar6._8_8_ = extraout_var_02;
          Eigen::DenseStorage<double,-1,-1,1,0>::resize
                    (auVar6,CONCAT44(uVar23,fVar22),param_3,param_4,param_5,param_6,param_7,
                     CONCAT44(uVar32,uVar31),(ulong *)&local_150,uVar2,uVar2,1,param_13,param_14,
                     uVar13,lVar14);
          this_00 = PTR_channel_00523100;
          uVar13 = local_158 >> 1;
          if (0 < (int)uVar13) {
            lVar17 = 0;
            lVar18 = 0;
            do {
              pdVar15 = (double *)(in_stack_fffffffffffffea0 + lVar17);
              pdVar16 = (double *)(in_stack_fffffffffffffe90 + lVar17);
              dVar27 = pdVar15[3] - *pdVar15;
              dVar28 = pdVar15[4] - pdVar15[1];
              dVar29 = pdVar15[5] - pdVar15[2];
              dVar25 = pdVar16[3] - *pdVar16;
              dVar26 = pdVar16[4] - pdVar16[1];
              dVar30 = pdVar16[5] - pdVar16[2];
              if (((*(double *)(this + 8) == 1.0) && (*(double *)(this + 0x10) == 0.0)) &&
                 (*(double *)(this + 0x18) == 0.0)) {
                dVar9 = dVar28 * dVar26;
                dVar25 = -(dVar29 * dVar26) + dVar30 * dVar28;
LAB_00407ae4:
                dVar29 = dVar29 * dVar30;
              }
              else {
                dVar9 = dVar27 * dVar25;
                if (((*(double *)(this + 8) == 0.0) && (*(double *)(this + 0x10) == 1.0)) &&
                   (*(double *)(this + 0x18) == 0.0)) {
                  dVar25 = -(dVar27 * dVar30) + dVar29 * dVar25;
                  goto LAB_00407ae4;
                }
                dVar25 = -(dVar28 * dVar25) + dVar26 * dVar27;
                dVar29 = dVar28 * dVar26;
              }
              dVar25 = atan2(dVar25,dVar9 + dVar29);
              local_150[lVar18] = dVar25;
              if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
                auVar37._8_8_ = "{} Computed Angle {}: {}";
                auVar37._0_8_ = 5;
                auVar43._8_8_ = "computeGravityAlignedTransformReferenceFromTarget";
                auVar43._0_8_ = 0x18;
                    /* try { // try from 00407b28 to 00407b47 has its CatchHandler @ 00407e48 */
                arvr::logging::detail::
                LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>
                ::
                fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>
                          (this_00,auVar37,auVar43,0x31,lVar18,lVar14,in_stack_fffffffffffffe50,
                           in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,
                           in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,
                           in_stack_fffffffffffffe78,in_stack_fffffffffffffe80,
                           CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                           in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                           in_stack_fffffffffffffea0);
              }
              lVar17 = lVar17 + 0x30;
              lVar18 = lVar18 + 1;
            } while (((uVar13 & 0xffffffff) * 2 + (uVar13 & 0xffffffff)) * 0x10 - lVar17 != 0);
          }
          lVar17 = local_148;
          pdVar15 = local_150;
          if (local_148 == 0) {
            dVar25 = 0.0;
            dVar29 = 0.0;
          }
          else {
            dVar29 = *local_150;
            dVar25 = sin(dVar29);
            if (lVar17 < 2) {
              dVar29 = cos(dVar29);
            }
            else {
              lVar17 = lVar17 + -1;
              lVar14 = lVar17;
              pdVar16 = pdVar15;
              do {
                pdVar16 = pdVar16 + 1;
                dVar26 = sin(*pdVar16);
                lVar14 = lVar14 + -1;
                dVar25 = dVar25 + dVar26;
              } while (lVar14 != 0);
              dVar29 = cos(dVar29);
              do {
                pdVar15 = pdVar15 + 1;
                dVar26 = cos(*pdVar15);
                lVar17 = lVar17 + -1;
                dVar29 = dVar29 + dVar26;
              } while (lVar17 != 0);
            }
          }
          dVar25 = atan2(dVar25,dVar29);
          dVar26 = *(double *)(this + 0x10);
          dVar29 = *(double *)(this + 8);
          dVar28 = *(double *)(this + 0x18);
          sincos(dVar25,(double *)&stack0xfffffffffffffe68,(double *)&stack0xfffffffffffffe60);
          dVar25 = 1.0 - in_stack_fffffffffffffe60;
          dVar27 = dVar29 * dVar25;
          local_f8 = dVar28 * dVar26 * dVar25;
          local_e0 = in_stack_fffffffffffffe60 + dVar25 * dVar28 * dVar28;
          local_108 = dVar26 * dVar27 - (double)in_stack_fffffffffffffe68 * dVar28;
          dStack_118 = (double)in_stack_fffffffffffffe68 * dVar28 + dVar26 * dVar27;
          local_f0 = dVar26 * (double)in_stack_fffffffffffffe68 + dVar28 * dVar27;
          local_110 = dVar28 * dVar27 - dVar26 * (double)in_stack_fffffffffffffe68;
          dStack_e8 = local_f8 - dVar29 * (double)in_stack_fffffffffffffe68;
          local_f8 = dVar29 * (double)in_stack_fffffffffffffe68 + local_f8;
          local_120 = (double ******)(in_stack_fffffffffffffe60 + dVar29 * dVar27);
          dStack_100 = in_stack_fffffffffffffe60 + dVar26 * dVar25 * dVar26;
          pdVar15 = (double *)(in_stack_fffffffffffffe90 + (long)iVar10 * 0x18);
          pdVar16 = (double *)(in_stack_fffffffffffffea0 + (long)iVar10 * 0x18);
          dVar25 = pdVar16[1];
          local_140 = *pdVar15 -
                      ((double)local_120 * *pdVar16 + local_108 * dVar25 + local_f0 * pdVar16[2]);
          dStack_138 = pdVar15[1] -
                       (dStack_118 * *pdVar16 + dStack_100 * dVar25 + dStack_e8 * pdVar16[2]);
          local_130 = pdVar15[2] -
                      (local_e0 * pdVar16[2] + pdVar16[1] * local_f8 + *pdVar16 * local_110);
          if (4 < (*(uint *)(PTR_channel_00523100 + 0x10) & 0xf)) {
                    /* try { // try from 00407d08 to 00407d37 has its CatchHandler @ 00407e30 */
            auVar38._8_8_ = "{} Transform from target to reference: \n {},\n {}";
            auVar38._0_8_ = 5;
            auVar44._8_8_ = "computeGravityAlignedTransformReferenceFromTarget";
            auVar44._0_8_ = 0x30;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,3,3,0,3,3>const&,Eigen::Matrix<double,3,1,0,3,1>const&>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,3,0,3,3>const>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,1,0,3,1>const>>
                      (PTR_channel_00523100,auVar38,auVar44,0x31,&local_120,&local_140,dVar29,dVar26
                       ,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                       in_stack_fffffffffffffe70,in_stack_fffffffffffffe78,in_stack_fffffffffffffe80
                       ,CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                       in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0
                      );
          }
          local_a0 = (float)(double)local_120;
          fStack_9c = (float)local_108;
          local_98 = (float)local_f0;
          fStack_94 = (float)dStack_118;
          local_90 = (float)dStack_100;
          fStack_8c = (float)dStack_e8;
          local_88 = (float)local_110;
          fStack_84 = (float)local_f8;
          local_80 = (float)local_e0;
          uVar11 = CONCAT44((float)dStack_138,(float)local_140);
          fVar21 = (float)local_130;
          Quat<float>::Quat((Quat<float> *)&stack0xfffffffffffffe70,&local_a0);
          if (local_150 != (double *)0x0) {
            free((void *)local_150[-1]);
          }
          if (this[0x44] == (RoomRealignmentEstimator)0x0) goto LAB_00407de4;
          if (this + 0x28 != (RoomRealignmentEstimator *)&stack0xfffffffffffffe70)
          goto LAB_00407dd0;
        }
        else {
                    /* try { // try from 004078fc to 00407953 has its CatchHandler @ 00407e38 */
          auVar7._4_4_ = extraout_var_00;
          auVar7._0_4_ = extraout_s0_00;
          auVar7._8_8_ = extraout_var_02;
          auVar8._4_4_ = uVar23;
          auVar8._0_4_ = fVar22;
          auVar8._8_8_ = uVar24;
          Eigen::umeyama<Eigen::Matrix<double,3,_1,0,3,_1>,Eigen::Matrix<double,3,_1,0,3,_1>>
                    (&local_120,auVar7,auVar8,param_3,param_4,param_5,param_6,param_7,
                     CONCAT44(uVar32,uVar31),(Eigen *)&stack0xfffffffffffffea0,
                     (Eigen *)&stack0xfffffffffffffe90,0,param_12,param_13,param_14,uVar13,lVar14);
          if (4 < (*(uint *)(PTR_channel_00523100 + 0x10) & 0xf)) {
            auVar36._8_8_ = "{} Transform from target to reference: \n {}";
            auVar36._0_8_ = 5;
            auVar42._8_8_ = "computeTransformReferenceFromTarget";
            auVar42._0_8_ = 0x2b;
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,4,4,0,4,4>const&>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,4,4,0,4,4>const>>
                      (PTR_channel_00523100,auVar36,auVar42,0x23,&local_120,lVar14,
                       in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,in_stack_fffffffffffffe60
                       ,in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,
                       in_stack_fffffffffffffe78,in_stack_fffffffffffffe80,
                       CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                       in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0
                      );
          }
          local_a0 = (float)(double)local_120;
          fStack_9c = (float)dStack_100;
          local_98 = (float)local_e0;
          fStack_94 = (float)dStack_118;
          local_90 = (float)local_f8;
          fStack_8c = (float)dStack_d8;
          local_88 = (float)local_110;
          fStack_84 = (float)local_f0;
          local_80 = (float)local_d0;
          uVar11 = CONCAT44((float)dStack_b8,(float)local_c0);
          fVar21 = (float)local_b0;
          Quat<float>::Quat((Quat<float> *)&stack0xfffffffffffffe70,&local_a0);
          if (this[0x44] == (RoomRealignmentEstimator)0x0) {
LAB_00407de4:
            *(long *****)(this + 0x30) = in_stack_fffffffffffffe78;
            *(ulong *)(this + 0x28) = CONCAT44(uStack_18c,in_stack_fffffffffffffe70);
            this[0x44] = (RoomRealignmentEstimator)0x1;
          }
          else {
            if (this + 0x28 == (RoomRealignmentEstimator *)&stack0xfffffffffffffe70)
            goto LAB_00407e04;
LAB_00407dd0:
            *(long *****)(this + 0x30) = in_stack_fffffffffffffe78;
            *(ulong *)(this + 0x28) = CONCAT44(uStack_18c,in_stack_fffffffffffffe70);
          }
          *(float *)(this + 0x40) = fVar21;
          *(undefined8 *)(this + 0x38) = uVar11;
        }
LAB_00407e04:
        if (in_stack_fffffffffffffe90 != 0) {
          free(*(void **)(in_stack_fffffffffffffe90 + -8));
        }
        if (in_stack_fffffffffffffea0 != 0) {
          free(*(void **)(in_stack_fffffffffffffea0 + -8));
        }
        uVar11 = 1;
        goto LAB_00407860;
      }
      if ((PTR_channel_00523100[0x10] & 0xf) != 0) {
        auVar33._8_8_ = "{} Insufficent num of keypoints, at least {}";
        auVar33._0_8_ = 1;
        auVar39._8_8_ = "estimateAlignmentTransform";
        auVar39._0_8_ = 0x2c;
        FUN_0031c09c(PTR_channel_00523100,auVar33,auVar39,0x1a,(long)*(int *)(this + 0x20),lVar14,
                     in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,
                     in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,in_stack_fffffffffffffe78,
                     in_stack_fffffffffffffe80,
                     CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                     in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
      }
    }
    else if ((PTR_channel_00523100[0x10] & 0xf) != 0) {
      auVar35._8_8_ = "{} Unmatched num of keypoints: {} vs {} ";
      auVar35._0_8_ = 1;
      auVar41._8_8_ = "estimateAlignmentTransform";
      auVar41._0_8_ = 0x28;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
                (PTR_channel_00523100,auVar35,auVar41,0x1a,uVar13,lVar14,in_stack_fffffffffffffe50,
                 in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                 in_stack_fffffffffffffe70,in_stack_fffffffffffffe78,in_stack_fffffffffffffe80,
                 CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),
                 in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,in_stack_fffffffffffffea0);
    }
  }
LAB_0040785c:
  uVar11 = 0;
LAB_00407860:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


// ==== 00407e84  FUN_00407e84  size=340

void FUN_00407e84(PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *param_1,
                 undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  double *pdVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  bad_alloc *this;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar11;
  undefined8 extraout_var_02;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  lStack_48 = 0;
  local_40 = 0;
  uVar8 = param_10[1] - *param_10 >> 2;
  lVar7 = uVar8 * -0x5555555555555555;
  if (param_10[1] - *param_10 != 0) {
    lVar10 = 0;
    if (lVar7 != 0) {
      lVar10 = 0x7fffffffffffffff / lVar7;
    }
    if (lVar10 < 3) {
      this = (bad_alloc *)
             __cxa_allocate_exception(8,param_11,param_12,lVar7,param_14,param_15,param_16,param_17)
      ;
      std::bad_alloc::bad_alloc(this);
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
                    /* try { // try from 00407fbc to 00407fd3 has its CatchHandler @ 00407fdc */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(long)this,
                  PTR_typeinfo_00523118,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,lVar7,param_14,
                  param_15,param_16,param_17);
    }
  }
                    /* try { // try from 00407ee4 to 00407eef has its CatchHandler @ 00407fdc */
  uVar6 = 3;
  Eigen::DenseStorage<double,-1,-1,-1,0>::resize
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             (DenseStorage<double,_1,_1,_1,0> *)&local_50,uVar8,3,lVar7,param_14,param_15,param_16,
             param_17);
  dVar5 = (double)CONCAT44(extraout_var,extraout_s0);
  lVar10 = *param_10;
  uVar11 = extraout_var_01;
  if (param_10[1] != lVar10) {
    lVar9 = 0;
    uVar8 = 0;
    do {
      pdVar1 = (double *)(local_50 + lStack_48 * uVar8 * 8);
      *pdVar1 = (double)*(float *)(lVar10 + lVar9);
      uVar8 = uVar8 + 1;
      pdVar1[1] = (double)*(float *)(*param_10 + lVar9 + 4);
      lVar10 = *param_10 + lVar9;
      lVar9 = lVar9 + 0xc;
      dVar5 = (double)*(float *)(lVar10 + 8);
      uVar11 = 0;
      pdVar1[2] = dVar5;
      lVar10 = *param_10;
    } while (uVar8 < (ulong)((param_10[1] - lVar10 >> 2) * -0x5555555555555555));
  }
                    /* try { // try from 00407f6c to 00407f77 has its CatchHandler @ 00407fd8 */
  auVar4._8_8_ = uVar11;
  auVar4._0_8_ = dVar5;
  Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::
  PlainObjectBase<Eigen::Matrix<double,_1,_1,0,_1,_1>>
            (auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_50,uVar6,
             lVar7,param_14,param_15,param_16,param_17);
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407ff8  OVR::Guardian::RoomRealignmentEstimator::getTransformReferenceFromTarget  size=180

/* OVR::Guardian::RoomRealignmentEstimator::getTransformReferenceFromTarget() const */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::getTransformReferenceFromTarget
          (RoomRealignmentEstimator *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined1 (*param_6) [16],
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *in_x8;
  undefined8 uVar4;
  long ****unaff_x19;
  uint unaff_w20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000020;
  undefined8 *in_stack_ffffffffffffffe8;
  
  if ((this->data).offset_0x3c == '\0') {
    *(undefined1 *)in_x8 = 0;
    *(undefined1 *)((long)in_x8 + 0x1c) = 0;
  }
  else {
    puVar1 = &(this->data).offset_0x20;
    if (4 < (*(uint *)(PTR_channel_00523100 + 0x10) & 0xf)) {
      auVar5._8_8_ = "{} Got alignment transform: {}";
      auVar5._0_8_ = 5;
      auVar6._8_8_ = "getTransformReferenceFromTarget";
      auVar6._0_8_ = 0x1e;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Pose<float>const&>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>
                (PTR_channel_00523100,auVar5,auVar6,0x1f,puVar1,param_5,unaff_x29,unaff_x30,
                 unaff_x21,in_stack_ffffffffffffffe8,unaff_w20,unaff_x19,param_6,param_7,param_8,
                 param_9,in_stack_00000020);
      cVar3 = (this->data).offset_0x3c;
      *(undefined1 *)in_x8 = 0;
      *(undefined1 *)((long)in_x8 + 0x1c) = 0;
      if (cVar3 == '\0') {
        return;
      }
    }
    uVar4 = *(undefined8 *)puVar1;
    in_x8[1] = *(undefined8 *)&(this->data).field_0x28;
    *in_x8 = uVar4;
    uVar2 = *(undefined4 *)&(this->data).field_0x38;
    uVar4 = *(undefined8 *)&(this->data).field_0x30;
    *(undefined1 *)((long)in_x8 + 0x1c) = 1;
    *(undefined4 *)(in_x8 + 3) = uVar2;
    in_x8[2] = uVar4;
  }
  return;
}


// ==== 004080ac  OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface  size=4

/* OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface()
   OVR::Guardian::RoomRealignmentEstimatorInterface member function inherited by
   OVR::Guardian::RoomRealignmentEstimator */

void __thiscall
OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface(void)

{
  return;
}


// ==== 004080b0  OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator  size=4

/* OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator() */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator(RoomRealignmentEstimator *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 00409180  Eigen::internal::evaluateProductBlockingSizesHeuristic<double,double,1,long>  size=888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void Eigen::internal::evaluateProductBlockingSizesHeuristic<double, double, 1, long>(long&,
   long&, long&, long) */

void Eigen::internal::evaluateProductBlockingSizesHeuristic<double,double,1,long>
               (ulong *param_1,ulong *param_2,ulong *param_3,long param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  if (((*PTR_m_cacheSizes_00523128 & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(PTR_m_cacheSizes_00523128,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), puVar6 = PTR_m_cacheSizes_00523130,
     uVar5 = _UNK_0020f1f8, uVar4 = _DAT_0020f1f0, iVar9 != 0)) {
    *(undefined8 *)(PTR_m_cacheSizes_00523130 + 0x10) = 0x80000;
    *(undefined8 *)(puVar6 + 8) = uVar5;
    *(undefined8 *)puVar6 = uVar4;
    __cxa_guard_release((undefined4 *)PTR_m_cacheSizes_00523128,param_2,param_3,param_4,param_5,
                        param_6,param_7,param_8);
  }
  uVar13 = *(ulong *)PTR_m_cacheSizes_00523130;
  uVar2 = *(ulong *)(PTR_m_cacheSizes_00523130 + 8);
  lVar10 = *(long *)(PTR_m_cacheSizes_00523130 + 0x10);
  if (param_4 < 2) {
    uVar14 = *param_2;
    uVar16 = *param_1;
    uVar15 = *param_3;
    if ((long)*param_3 <= (long)uVar14) {
      uVar15 = uVar14;
    }
    if ((long)uVar15 <= (long)uVar16) {
      uVar15 = uVar16;
    }
    if ((long)uVar15 < 0x30) {
      return;
    }
    uVar15 = (long)(uVar13 - 0xc0) / 0x50 & 0xfffffffffffffff8;
    if ((long)uVar15 < 2) {
      uVar15 = 1;
    }
    uVar18 = uVar16;
    if ((long)uVar15 < (long)uVar16) {
      lVar11 = 0;
      if (uVar15 != 0) {
        lVar11 = (long)uVar16 / (long)uVar15;
      }
      uVar14 = uVar16 - lVar11 * uVar15;
      uVar18 = uVar15;
      if (uVar14 != 0) {
        lVar11 = lVar11 * 8 + 8;
        lVar12 = 0;
        if (lVar11 != 0) {
          lVar12 = (long)(uVar15 + ~uVar14) / lVar11;
        }
        uVar18 = uVar15 + lVar12 * -8;
      }
      *param_1 = uVar18;
      uVar14 = *param_2;
    }
    uVar17 = (uVar13 - 0xc0) + uVar14 * uVar18 * -8;
    uVar3 = 0;
    if (uVar18 << 4 != 0) {
      uVar3 = 0x180000 / (uVar18 << 4);
    }
    bVar7 = SBORROW8(uVar17,uVar18 * 0x20);
    bVar8 = (long)(uVar17 + uVar18 * -0x20) < 0;
    uVar15 = uVar15 << 5;
    if (bVar8 == bVar7) {
      uVar15 = uVar18 << 3;
    }
    uVar1 = 0x480000;
    if (bVar8 == bVar7) {
      uVar1 = uVar17;
    }
    uVar17 = 0;
    if (uVar15 != 0) {
      uVar17 = uVar1 / uVar15;
    }
    uVar15 = *param_3;
    if ((long)uVar3 <= (long)uVar17) {
      uVar17 = uVar3;
    }
    uVar17 = uVar17 & 0xfffffffffffffffc;
    if ((long)uVar17 < (long)uVar15) {
      lVar10 = 0;
      if (uVar17 != 0) {
        lVar10 = (long)uVar15 / (long)uVar17;
      }
      lVar11 = uVar15 - lVar10 * uVar17;
      if (lVar11 != 0) {
        lVar10 = lVar10 * 4 + 4;
        lVar12 = 0;
        if (lVar10 != 0) {
          lVar12 = (long)(uVar17 - lVar11) / lVar10;
        }
        uVar17 = uVar17 + lVar12 * -4;
      }
      *param_3 = uVar17;
      return;
    }
    if (uVar16 != uVar18) {
      return;
    }
    lVar11 = uVar16 * uVar15 * 8;
    uVar15 = uVar14;
    if ((((0x400 < lVar11) && (uVar13 = 0x180000, lVar10 != 0)) && (lVar11 < 0x8001)) &&
       (uVar13 = uVar2, 0x23f < (long)uVar14)) {
      uVar15 = 0x240;
    }
    uVar2 = 0;
    if (uVar16 * 0x18 != 0) {
      uVar2 = uVar13 / (uVar16 * 0x18);
    }
    if ((long)uVar2 <= (long)uVar15) {
      uVar15 = uVar2;
    }
    if ((long)uVar15 < 7) {
      if (uVar15 == 0) {
        return;
      }
    }
    else {
      uVar15 = ((uVar15 / 6) * 2 + uVar15 / 6) * 2;
    }
    lVar10 = 0;
    if (uVar15 != 0) {
      lVar10 = (long)uVar14 / (long)uVar15;
    }
    lVar11 = uVar14 - lVar10 * uVar15;
    if (lVar11 != 0) {
      lVar12 = lVar10 * 6 + 6;
      lVar10 = 0;
      if (lVar12 != 0) {
        lVar10 = (long)(uVar15 - lVar11) / lVar12;
      }
      uVar15 = uVar15 + lVar10 * -6;
    }
  }
  else {
    uVar14 = *param_1;
    uVar15 = (long)(uVar13 - 0xc0) / 0x50;
    if (0x13f < (long)uVar15) {
      uVar15 = 0x140;
    }
    if ((long)uVar15 < (long)uVar14) {
      uVar14 = uVar15 + 7;
      if (-1 < (long)uVar15) {
        uVar14 = uVar15;
      }
      uVar14 = uVar14 & 0xfffffffffffffff8;
      *param_1 = uVar14;
    }
    uVar16 = *param_3;
    uVar15 = 0;
    if (uVar14 << 5 != 0) {
      uVar15 = (uVar2 - uVar13) / (uVar14 << 5);
    }
    lVar11 = 0;
    if (param_4 != 0) {
      lVar11 = (long)(param_4 + -1 + uVar16) / param_4;
    }
    if (lVar11 < (long)uVar15) {
      uVar15 = lVar11 + 6;
      if (-1 < (long)(lVar11 + 3U)) {
        uVar15 = lVar11 + 3U;
      }
      uVar13 = uVar15 & 0xfffffffffffffffc;
      if ((long)uVar16 <= (long)(uVar15 & 0xfffffffffffffffc)) {
        uVar13 = uVar16;
      }
    }
    else {
      uVar13 = uVar15 + 3;
      if (-1 < (long)uVar15) {
        uVar13 = uVar15;
      }
      uVar13 = uVar13 & 0xfffffffffffffffc;
    }
    *param_3 = uVar13;
    if (lVar10 - uVar2 == 0 || lVar10 < (long)uVar2) {
      return;
    }
    uVar14 = *param_2;
    uVar15 = param_4 * *param_1 * 8;
    uVar13 = 0;
    if (uVar15 != 0) {
      uVar13 = (lVar10 - uVar2) / uVar15;
    }
    lVar10 = 0;
    if (param_4 != 0) {
      lVar10 = (long)(param_4 + -1 + uVar14) / param_4;
    }
    if (((long)uVar13 < 6) || (lVar10 <= (long)uVar13)) {
      lVar10 = SUB168(SEXT816(lVar10 + 5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
      uVar15 = (lVar10 - (lVar10 >> 0x3f)) * 6;
      if ((long)uVar14 <= (long)uVar15) {
        uVar15 = uVar14;
      }
    }
    else {
      uVar15 = ((uVar13 / 6) * 2 + uVar13 / 6) * 2;
    }
  }
  *param_2 = uVar15;
  return;
}


// ==== 004094f8  Eigen::internal::general_matrix_matrix_product<long,double,1,false,double,0,false,0>::run  size=1152

/* Eigen::internal::general_matrix_matrix_product<long, double, 1, false, double, 0, false,
   0>::run(long, long, long, double const*, long, double const*, long, double*, long, double,
   Eigen::internal::level3_blocking<double, double>&, Eigen::internal::GemmParallelInfo<long>*) */

void Eigen::internal::general_matrix_matrix_product<long,double,1,false,double,0,false,0>::run
               (double param_1,undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4_00,
               undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,
               undefined8 param_8_00,ulong param_9,ulong param_10,ulong param_11,long param_12,
               long param_13,long param_14,long param_15,long param_16,long param_17,ulong *param_18
               )

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  void *pvVar7;
  bad_alloc *pbVar8;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  long local_180;
  undefined1 *local_178;
  undefined1 *local_170;
  ulong local_168;
  ulong local_160;
  uint local_154;
  long local_150;
  long local_148;
  ulong uStack_140;
  ulong local_138;
  ulong local_130;
  long local_128;
  long local_120;
  ulong uStack_118;
  long local_110;
  ulong local_108;
  long local_100;
  long local_f8;
  ulong local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  uint local_bc;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar18 = tpidr_el0;
  local_80 = *(long *)(lVar18 + 0x28);
  uVar16 = param_18[2];
  uVar19 = param_18[3];
  local_108 = param_18[4];
  local_138 = uVar16;
  if ((long)param_9 <= (long)uVar16) {
    local_138 = param_9;
  }
  uVar15 = local_138 * local_108;
  uVar1 = uVar19;
  if ((long)param_10 <= (long)uVar19) {
    uVar1 = param_10;
  }
  uVar9 = param_10;
  uVar10 = param_11;
  local_150 = param_14;
  local_128 = param_16;
  local_110 = param_12;
  local_f8 = param_13;
  local_e0 = param_15;
  if (uVar15 >> 0x3d != 0) goto LAB_004098fc;
  puVar11 = (undefined1 *)*param_18;
  plVar13 = &local_180;
  local_b8 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (uVar15 < 0x4001) {
      local_b8 = (undefined1 *)((long)&local_180 - (uVar15 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar11 = (undefined1 *)0x0;
      plVar13 = (long *)local_b8;
    }
    else {
      pvVar7 = malloc(uVar15 * 8 + 0x10);
      uVar9 = extraout_x1;
      if (pvVar7 == (void *)0x0) {
LAB_004098fc:
        pbVar8 = (bad_alloc *)
                 __cxa_allocate_exception
                           (8,uVar9,uVar10,param_12,param_13,param_14,param_15,param_16);
        std::bad_alloc::bad_alloc(pbVar8);
        auVar3._8_8_ = extraout_var;
        auVar3._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(auVar3,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                    param_8_00,(long)pbVar8,PTR_typeinfo_00523118,
                    PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                    param_13,param_14,param_15,param_16);
      }
      local_b8 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar7;
      if (local_b8 == (undefined1 *)0x0) goto LAB_004098fc;
      puVar11 = (undefined1 *)*param_18;
      plVar13 = &local_180;
    }
  }
  puVar2 = local_b8;
  if (puVar11 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_160 = uVar1 * local_108;
  if (local_160 >> 0x3d != 0) {
    pbVar8 = (bad_alloc *)
             __cxa_allocate_exception(8,uVar9,uVar10,param_12,param_13,param_14,param_15,param_16);
    std::bad_alloc::bad_alloc(pbVar8);
    auVar4._8_8_ = extraout_var_00;
    auVar4._0_8_ = extraout_d0_00;
                    /* try { // try from 00409934 to 0040994b has its CatchHandler @ 0040997c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(auVar4,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00,
                (long)pbVar8,PTR_typeinfo_00523118,
                PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,param_13,
                param_14,param_15,param_16);
  }
  puVar12 = (undefined1 *)param_18[1];
  puVar11 = puVar12;
  if (puVar12 == (undefined1 *)0x0) {
    if (0x4000 < local_160) {
      pvVar7 = malloc(local_160 * 8 + 0x10);
      if (pvVar7 != (void *)0x0) {
        puVar11 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar11 + -8) = pvVar7;
        if (puVar11 != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)param_18[1];
          goto LAB_00409654;
        }
      }
      pbVar8 = (bad_alloc *)
               __cxa_allocate_exception
                         (8,extraout_x1_00,uVar10,param_12,param_13,param_14,param_15,param_16);
      std::bad_alloc::bad_alloc(pbVar8);
      auVar5._8_8_ = extraout_var_01;
      auVar5._0_8_ = extraout_d0_01;
                    /* try { // try from 0040995c to 00409973 has its CatchHandler @ 00409978 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                  param_8_00,(long)pbVar8,PTR_typeinfo_00523118,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,
                  param_13,param_14,param_15,param_16);
    }
    plVar13 = (long *)((long)plVar13 + -(local_160 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar12 = (undefined1 *)0x0;
    puVar11 = (undefined1 *)plVar13;
  }
LAB_00409654:
  local_178 = puVar11;
  if (puVar12 != (undefined1 *)0x0) {
    local_178 = (undefined1 *)0x0;
  }
  local_180 = lVar18;
  local_170 = puVar2;
  local_168 = uVar15;
  if (0 < (long)param_9) {
    local_154 = (uint)((long)uVar19 < (long)param_10 ||
                      (local_108 != param_11 || (long)param_9 <= (long)uVar16));
    local_148 = local_138 << 3;
    local_130 = 0;
    local_120 = local_108 << 3;
    local_d0 = local_e0 * uVar1 * 8;
    local_c8 = param_17;
    local_d8 = param_17 * uVar1 * 8;
    uStack_140 = param_9;
    uStack_118 = param_11;
    do {
      uVar16 = local_130 + local_138;
      uVar19 = uStack_140;
      if ((long)uVar16 <= (long)uStack_140) {
        uVar19 = uVar16;
      }
      if (0 < (long)param_11) {
        local_b0 = uVar19 - local_130;
        local_100 = local_130 * local_f8;
        local_bc = local_154 | local_130 == 0;
        local_e8 = local_150;
        uVar19 = 0;
        local_130 = uVar16;
        do {
          uVar16 = uVar19 + local_108;
          local_a8 = local_110 + (uVar19 + local_100) * 8;
          if ((long)uVar16 <= (long)param_11) {
            param_11 = uVar16;
          }
          uVar19 = param_11 - uVar19;
          lStack_a0 = local_f8;
                    /* try { // try from 0040976c to 00409787 has its CatchHandler @ 00409984 */
          gemm_pack_lhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,1>,6,2,__Float64x2_t,1,false,false>
          ::operator()(auStack_88,(long)local_b8,&local_a8,uVar19,local_b0);
          local_f0 = uVar16;
          if (0 < (long)param_10) {
            lVar17 = 0;
            lVar18 = 0;
            lVar14 = local_e8;
            uVar16 = uVar1;
            lVar20 = local_128;
            do {
              uVar15 = param_10;
              if ((long)uVar16 <= (long)param_10) {
                uVar15 = uVar16;
              }
              if (local_bc != 0) {
                lStack_a0 = local_e0;
                    /* try { // try from 004097c4 to 004097e3 has its CatchHandler @ 00409988 */
                local_a8 = lVar14;
                gemm_pack_rhs<double,long,Eigen::internal::const_blas_data_mapper<double,long,0>,4,0,false,false>
                ::operator()(auStack_90,(long)puVar11,&local_a8,uVar19,uVar15 + lVar17);
              }
              lVar6 = local_b0;
              puVar2 = local_b8;
              local_a8 = lVar20;
              lStack_a0 = local_c8;
                    /* try { // try from 004097ec to 00409823 has its CatchHandler @ 0040998c */
              *(undefined8 *)((long)plVar13 + -0x18) = 0;
              *(undefined8 *)((long)plVar13 + -0x10) = 0;
              *(undefined8 *)((long)plVar13 + -0x20) = 0xffffffffffffffff;
              gebp_kernel<double,double,long,Eigen::internal::blas_data_mapper<double,long,0,0>,6,4,false,false>
              ::operator()(param_1,auStack_98,&local_a8,(long)puVar2,(long)puVar11,lVar6,uVar19,
                           uVar15 + lVar17,0xffffffffffffffff,*(ulong *)((long)plVar13 + -0x20),
                           *(long *)((long)plVar13 + -0x18),*(long *)((long)plVar13 + -0x10));
              lVar18 = lVar18 + uVar1;
              uVar16 = uVar16 + uVar1;
              lVar17 = lVar17 - uVar1;
              lVar20 = lVar20 + local_d8;
              lVar14 = lVar14 + local_d0;
            } while (lVar18 < (long)param_10);
          }
          local_e8 = local_e8 + local_120;
          uVar19 = local_f0;
          param_11 = uStack_118;
          uVar16 = local_130;
        } while ((long)local_f0 < (long)uStack_118);
      }
      local_130 = uVar16;
      local_128 = local_128 + local_148;
    } while ((long)local_130 < (long)uStack_140);
  }
  if ((0x4000 < local_160) && (local_178 != (undefined1 *)0x0)) {
    free(*(void **)(local_178 + -8));
  }
  lVar18 = local_180;
  if ((0x4000 < local_168) && (local_170 != (undefined1 *)0x0)) {
    free(*(void **)(local_170 + -8));
  }
  if (*(long *)(lVar18 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00410638  OVR::Quat<float>::Align  size=240

/* OVR::Quat<float>::Align(OVR::Vector3<float> const&, OVR::Vector3<float> const&) */

float OVR::Quat<float>::Align(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar7 = fVar1 + param_1[1];
  fVar4 = fVar3 + *param_1;
  fVar8 = fVar2 + param_1[2];
  fVar5 = SQRT(fVar8 + fVar8 * (fVar4 + fVar4 * fVar7 * fVar7));
  fVar6 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar6 = fVar5;
  }
  if (0.0 < fVar2 + fVar8 * fVar6 * (fVar3 + fVar4 * fVar6 * fVar1 * fVar7 * fVar6)) {
    return fVar1 * fVar8 * fVar6 - fVar2 * fVar7 * fVar6;
  }
  if (ABS(fVar1) < ABS(fVar3)) {
    fVar1 = SQRT(fVar3 + fVar3 * fVar2 * fVar2);
    fVar6 = 1.0 / fVar1;
    if (fVar1 <= 0.0) {
      fVar6 = fVar1;
    }
    return fVar6 * -fVar2;
  }
  return 0.0;
}


// ==== 00415800  FUN_00415800  size=76

void FUN_00415800(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 *param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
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
                    /* try { // try from 00415828 to 00415833 has its CatchHandler @ 0041584c */
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  ::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
            (extraout_q0,auVar1,param_4,param_5,param_6,param_7,param_8,param_9,this,extraout_x1,
             param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)(this + 0x18);
  param_1[1] = (long)this;
  return;
}


// ==== 00416640  OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent  size=92

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this,ReceivedSpaceSaveDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  ReceivedSpaceSaveDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (ReceivedSpaceSaveDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[1].formatAdditionalData;
    this_00->~ReceivedSpaceSaveDumpsysEvent =
         (~ReceivedSpaceSaveDumpsysEvent *)(PTR_vtable_005231f0 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[2].~ReceivedSpaceSaveDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004167b8  arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<void const*>::fmtAndLog<void
   const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, void
   const*>, void const*) */

void __thiscall
arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<void_const*> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined1 local_70 [8];
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = PTR_vtable_00523080 + 0x10;
  local_138[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  uStack_68 = 0;
  local_128 = 0;
  uStack_120 = 0;
                    /* try { // try from 0041682c to 00416857 has its CatchHandler @ 004168a0 */
  local_108 = auStack_f0;
  local_70 = (undefined1  [8])param_13;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_138,param_11,param_12,(long ****)0xe,
               (undefined1 (*) [16])local_70,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_108,local_100);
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


// ==== 00419fc8  OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent  size=92

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this,SpecialEntitiesQueryDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  SpecialEntitiesQueryDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (SpecialEntitiesQueryDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[1].formatAdditionalData;
    this_00->~SpecialEntitiesQueryDumpsysEvent =
         (~SpecialEntitiesQueryDumpsysEvent *)(PTR_vtable_00523228 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[2].~SpecialEntitiesQueryDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0041a024  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long,
   unsigned long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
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
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 0041a0a0 to 0041a0cb has its CatchHandler @ 0041a114 */
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  local_80 = param_4;
  local_70 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x43d,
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


// ==== 0041ad6c  arvr::logging::detail::LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >::fmtAndLog<unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >, unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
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
  undefined1 local_80 [8];
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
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
  uStack_78 = 0;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 0041ade4 to 0041ae0f has its CatchHandler @ 0041ae58 */
  local_118 = auStack_100;
  local_70 = param_3;
  uStack_68 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_148,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xd4,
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


// ==== 0041ae78  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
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
  undefined8 local_150;
  undefined *apuStack_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined **local_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_70 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_128 = &local_120;
  local_120 = PTR_vtable_00523080 + 0x10;
  apuStack_148[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 0041aefc to 0041af27 has its CatchHandler @ 0041af70 */
  local_150 = param_4;
  local_118 = auStack_100;
  local_80._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])apuStack_148,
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


// ==== 00420270  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, bool, void
   const*>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool,
   void const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, void const*>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, void const*) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          ulong param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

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
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_80 = param_4 & 1;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 004202f0 to 0042031b has its CatchHandler @ 00420364 */
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  local_70 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xe7d,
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


// ==== 00420974  FUN_00420974  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_00523278 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_00523278,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_00523280, puVar2 = PTR_DAT_00523278,
     uVar1 = _DAT_0020f630, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_00523280 + 8) = _UNK_0020f638;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 004209c8  FUN_004209c8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004209c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_00523288 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_00523288,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_00523290, puVar2 = PTR_DAT_00523288,
     uVar1 = _DAT_0020f610, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_00523290 + 8) = _UNK_0020f618;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 00420a1c  FUN_00420a1c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420a1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_00523298 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_00523298,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_005232a0, puVar2 = PTR_DAT_00523298,
     uVar1 = _DAT_0020efc0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_005232a0 + 8) = _UNK_0020efc8;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 00420a70  FUN_00420a70  size=80

void FUN_00420a70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  
  if (((*PTR_DAT_005232a8 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(PTR_DAT_005232a8,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar2 = PTR_DAT_005232b0, puVar1 = PTR_DAT_005232a8,
     iVar3 != 0)) {
    auVar4 = NEON_fmov(0x3f800000,4);
    *(long *)(PTR_DAT_005232b0 + 8) = auVar4._8_8_;
    *(long *)puVar2 = auVar4._0_8_;
    __cxa_guard_release((undefined4 *)puVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 00420ac0  FUN_00420ac0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_005232b8 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_005232b8,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_005232c0, puVar2 = PTR_DAT_005232b8,
     uVar1 = _DAT_0020f560, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_005232c0 + 8) = _UNK_0020f568;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 00428544  FUN_00428544  size=124

void FUN_00428544(void)

{
  return;
}


// ==== 004285c0  arvr::logging::detail::LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<arvr::logging::detail::GroupNSecCount,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<arvr::logging::detail::GroupNSecCount, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, arvr::logging::detail::GroupNSecCount,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   arvr::logging::detail::GroupNSecCount, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
::
fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19,
          undefined8 param_20)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_170 [8];
  undefined *apuStack_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  long local_58;
  
  puVar4 = PTR_vtable_00523080;
  local_a0 = local_170;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = param_7;
  auVar3._0_8_ = param_6;
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_140;
  local_140 = PTR_vtable_00523080 + 0x10;
  puStack_98 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  apuStack_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  uStack_78 = param_7;
  local_80 = param_6;
  local_70 = param_8;
  puStack_68 = param_9;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 00428654 to 0042867f has its CatchHandler @ 004286c8 */
  local_138 = auStack_120;
  local_90 = param_3;
  uStack_88 = param_4;
  FUN_0031c194(auVar3,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])apuStack_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xdddf,
               (undefined1 (*) [16])&local_a0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_138,local_130);
  local_140 = puVar4 + 0x10;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042922c  arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >::fmtAndLogFatal<char const*,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >(bool,
   std::__ndk1::tuple<char const*>, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          (void *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,uint param_9,size_t param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  undefined8 uVar10;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [24];
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  auVar5._8_8_ = _UNK_0020f2b8;
  auVar5._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
                    /* try { // try from 00429280 to 004292cf has its CatchHandler @ 004292d0 */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  local_130 = puVar1;
  local_128 = auStack_110;
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar5,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)((uint)this & 1),&local_130,
             param_1._0_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  local_68 = local_120;
  uStack_60 = local_120;
  local_78[0] = PTR_vtable_00523090 + 0x10;
  pauVar9 = (undefined1 (*) [16])local_90;
  uVar8 = 0xd;
  uVar10 = 0;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  local_90._8_8_ = param_3;
  local_58 = (undefined1 *)&local_130;
  FUN_0031c194(auVar2,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_78,
               (long ****)param_1._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xd,pauVar9,0,
               param_4,param_5);
  puVar6 = (undefined8 *)logFatal((long)&local_130);
                    /* catch() { ... } // from try @ 00429280 with catch @ 004292d0 */
  uVar7 = extraout_x1;
  uVar11 = extraout_x8;
  uVar12 = extraout_d0_00;
  local_130 = puVar1;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
    uVar7 = extraout_x1_00;
    uVar11 = extraout_x8_00;
    uVar12 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar11,uVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar6,uVar7,param_2._0_8_,
                 uVar8,pauVar9,uVar10,param_4,param_5);
}


// ==== 004292f0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, void
   const*>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long,
   void const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, void const*>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, void const*) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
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
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 0042936c to 00429397 has its CatchHandler @ 004293e0 */
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  local_80 = param_4;
  local_70 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xe3d,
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


// ==== 0042e8b0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, long, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*, long,
   unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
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
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_140;
  local_140 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  uStack_88 = 0;
  uStack_78 = 0;
  local_70 = param_6;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 0042e934 to 0042e95f has its CatchHandler @ 0042e9a8 */
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  local_90 = param_4;
  local_80 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x43ed,
               &local_a0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_138,local_130);
  local_140 = puVar3 + 0x10;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e9c8  FUN_0042e9c8  size=92

void FUN_0042e9c8(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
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
                    /* try { // try from 0042e9f8 to 0042ea07 has its CatchHandler @ 0042ea24 */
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


// ==== 0042f4b4  OXR_CheckErrors  size=176

/* OXR_CheckErrors(XrResult, char const*) */

uint OXR_CheckErrors(uint param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_1 | 4) != 4) {
    xrResultToString(*(undefined8 *)PTR_checkErrorsInstance_00523320,param_1,auStack_78);
    pcVar1 = "error";
    if (-1 < (int)param_1) {
      pcVar1 = "qualified success";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "OpenXR %s: %s: %s\n",pcVar1,param_2,auStack_78,in_x6,in_x7);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f564  OVR::Guardian::GuardianOpenXrMgr::Init  size=396

/* OVR::Guardian::GuardianOpenXrMgr::Init(_JavaVM*, _jobject*, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   bool) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::Init
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,GuardianOpenXrMgr *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,long param_13,undefined8 param_14,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  GuardianOpenXrMgr *pGVar10;
  long lVar11;
  undefined8 uVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  GuardianOpenXrMgr *pGVar14;
  GuardianOpenXrMgr *pGVar15;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  code *local_70;
  long local_68;
  
  uVar19 = param_3_00._8_8_;
  uVar18 = param_3_00._0_8_;
  uVar17 = param_2_00._8_8_;
  uVar16 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pGVar15 = this + 0x10;
  this[0x79] = (GuardianOpenXrMgr)((byte)param_16 & 1);
  uVar9 = param_12;
  lVar11 = param_13;
  uVar12 = param_14;
  pbVar13 = param_15;
  if (*(long *)pGVar15 == 0) {
    local_70 = (code *)0x0;
    xrGetInstanceProcAddr(0,"xrInitializeLoaderKHR",&local_70);
    if (local_70 == (code *)0x0) {
      pcVar8 = "Can not get xrInitializeLoaderKHR pointer";
    }
    else {
      local_88 = 0;
      local_90[0] = 0x3b9c25a8;
      uStack_80 = param_10;
      local_78 = param_11;
      iVar5 = (*local_70)(local_90);
      if (iVar5 == 0) {
        uVar7 = LogApiLayers();
        if ((uVar7 & 1) != 0) {
          auVar2._8_8_ = uVar17;
          auVar2._0_8_ = uVar16;
          auVar3._8_8_ = uVar19;
          auVar3._0_8_ = uVar18;
          bVar4 = CreateXrInstance(extraout_q0,auVar2,auVar3,param_4_00,param_5_00,param_6_00,
                                   param_7,param_8,this,param_10,param_11,pGVar15,lVar11,uVar12,
                                   pbVar13,param_16);
          if (bVar4) {
            pGVar14 = this + 0x18;
            *(undefined8 *)PTR_checkErrorsInstance_00523320 = *(undefined8 *)(this + 0x10);
            uVar7 = CreateXrSession(extraout_q0_00,uVar16,uVar18,param_4_00,param_5_00,param_6_00,
                                    param_7,param_8,this,(undefined8 *)pGVar15,param_12,param_13,
                                    param_14,param_15,pGVar14,param_16);
            if ((uVar7 & 1) != 0) {
              uVar9 = *(undefined8 *)(this + 0x20);
              pGVar10 = this + 0x28;
              uVar6 = ConfigureView(extraout_q0_01,uVar16,uVar18,param_4_00,param_5_00,param_6_00,
                                    param_7,param_8,this,(undefined8 *)pGVar15,uVar9,pGVar10,
                                    param_14,param_15,pGVar14,param_16);
              if ((uVar6 & 1) != 0) {
                InitFunctionPointers
                          ((GuardianOpenXrMgr *)this,(undefined8 *)pGVar15,uVar9,pGVar10,param_14,
                           param_15,pGVar14,param_16);
              }
            }
          }
        }
        goto LAB_0042f5bc;
      }
      pcVar8 = "xr loader init failed";
    }
  }
  else {
    pcVar8 = "already initialized";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               pcVar8,uVar9,lVar11,uVar12,pbVar13,param_16);
LAB_0042f5bc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f6f0  OVR::Guardian::GuardianOpenXrMgr::LogApiLayers  size=368

/* OVR::Guardian::GuardianOpenXrMgr::LogApiLayers() */

void OVR::Guardian::GuardianOpenXrMgr::LogApiLayers(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  uint local_64;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = xrGetInstanceProcAddr(0,"xrEnumerateApiLayerProperties",&local_60);
  OXR_CheckErrors(uVar2,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateApiLayerProperties\", (PFN_xrVoidFunction*)&xrEnumerateApiLayerProperties)"
                 );
  if (uVar2 == 0) {
    local_64 = 0;
    uVar3 = (*local_60)(0,&local_64,0);
    OXR_CheckErrors(uVar3,"xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, nullptr)"
                   );
    uVar3 = local_64;
    uVar6 = (ulong)local_64;
    pvVar4 = operator_new__(uVar6 * 0x220);
    if (uVar3 != 0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 8);
      do {
        *(undefined4 *)(puVar5 + -1) = 1;
        *puVar5 = 0;
        uVar6 = uVar6 - 1;
        puVar5 = puVar5 + 0x44;
      } while (uVar6 != 0);
    }
    uVar3 = (*local_60)(uVar3,&local_64,pvVar4);
    OXR_CheckErrors(uVar3,
                    "xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, layerProperties)"
                   );
    if (local_64 != 0) {
      uVar6 = 0;
      lVar7 = (long)pvVar4 + 0x10;
      do {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found layer %s",lVar7,in_x4,in_x5,in_x6,in_x7);
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 0x220;
      } while (uVar6 < local_64);
    }
    operator_delete__(pvVar4);
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateApiLayerProperties function pointer.",in_x3,in_x4,in_x5,
                 in_x6,in_x7);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2 == 0);
}


// ==== 0042f860  OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance  size=1168

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance(_JavaVM*, _jobject*, XrInstance_T**) */

bool __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,GuardianOpenXrMgr *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,long param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  void *pvVar9;
  bool bVar10;
  uint uVar11;
  char *pcVar12;
  long *plVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar14;
  ulong *puVar15;
  char *pcVar16;
  ulong uVar17;
  char *pcVar18;
  char *pcVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 extraout_d0;
  undefined8 extraout_d0_04;
  undefined8 uVar24;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var;
  undefined8 uVar26;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar25 [16];
  undefined8 extraout_var_04;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 local_220;
  undefined4 uStack_21c;
  void *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulong local_200 [2];
  void *local_1f0;
  uint local_1e4;
  code *local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  long local_1c0;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 *local_80;
  long local_70;
  
  uVar30 = param_3_00._8_8_;
  uVar29 = param_3_00._0_8_;
  uVar28 = param_2_00._8_8_;
  uVar27 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar14 = param_12;
  local_1d8 = (undefined8 *)
              operator_new(param_1_00,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,0xa0,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar23 = local_1d8 + 0x14;
  local_1c8 = puVar23;
  memcpy(local_1d8,&PTR_s_XR_KHR_opengl_es_enable_00518740,0xa0);
                    /* try { // try from 0042f8c4 to 0042f903 has its CatchHandler @ 0042fd34 */
  local_1d0 = puVar23;
  uVar11 = xrGetInstanceProcAddr(0,"xrEnumerateInstanceExtensionProperties",&local_1e0);
  OXR_CheckErrors(uVar11,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateInstanceExtensionProperties\", (PFN_xrVoidFunction*)&xrEnumerateInstanceExtensionProperties)"
                 );
  if (uVar11 == 0) {
    local_1e4 = 0;
                    /* try { // try from 0042f914 to 0042f94f has its CatchHandler @ 0042fd30 */
    uVar11 = (*local_1e0)(0,0,&local_1e4,0);
    OXR_CheckErrors(uVar11,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, nullptr)"
                   );
    uVar17 = (ulong)local_1e4;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "xrEnumerateInstanceExtensionProperties found %u extension(s).",uVar17,param_13,
                 param_14,param_15,param_16);
    uVar22 = (ulong)local_1e4;
    memset(&local_1c0,0,0x98);
    local_1c0 = CONCAT44(local_1c0._4_4_,2);
                    /* try { // try from 0042f96c to 0042f97b has its CatchHandler @ 0042fd24 */
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
    std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector
              (auVar4,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,
               (vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *)
               &local_220,uVar22,&local_1c0,uVar17,param_13,param_14,param_15,param_16);
    pcVar18 = (char *)CONCAT44(uStack_21c,local_220);
                    /* try { // try from 0042f984 to 0042f99f has its CatchHandler @ 0042fd2c */
    puVar15 = (ulong *)&local_1e4;
    uVar11 = (*local_1e0)(0,uVar22);
    OXR_CheckErrors(uVar11,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, &extensionProperties[0])"
                   );
    uVar14 = extraout_x1;
    if (local_1e4 != 0) {
      uVar17 = 0;
      lVar20 = 0x10;
      do {
        param_13 = CONCAT44(uStack_21c,local_220) + lVar20;
                    /* try { // try from 0042f9c8 to 0042f9db has its CatchHandler @ 0042fd6c */
        pcVar18 = (char *)(uVar17 & 0xffffffff);
        puVar15 = (ulong *)"Extension #%d = \'%s\'.";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Extension #%d = \'%s\'.",pcVar18,param_13,param_14,param_15,param_16);
        uVar17 = uVar17 + 1;
        lVar20 = lVar20 + 0x98;
        uVar14 = extraout_x1_00;
      } while (uVar17 < local_1e4);
    }
    pvVar9 = local_218;
    uVar24 = 0;
    uVar26 = 0;
    puStack_1b8 = (undefined4 *)0x0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    local_1a0 = 0x3f800000;
    for (pvVar1 = (void *)CONCAT44(uStack_21c,local_220); pvVar1 != pvVar9;
        pvVar1 = (void *)((long)pvVar1 + 0x98)) {
                    /* try { // try from 0042fa10 to 0042fa17 has its CatchHandler @ 0042fd5c */
      auVar3._8_8_ = uVar26;
      auVar3._0_8_ = uVar24;
      auVar4 = FUN_002ca5f0(auVar3,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,local_200,
                            (char *)((long)pvVar1 + 0x10),puVar15,pcVar18,param_13,param_14,param_15
                            ,param_16);
                    /* try { // try from 0042fa18 to 0042fa27 has its CatchHandler @ 0042fd44 */
      puVar15 = local_200;
      auVar7._8_8_ = uVar28;
      auVar7._0_8_ = uVar27;
      auVar8._8_8_ = uVar30;
      auVar8._0_8_ = uVar29;
      FUN_002e541c(auVar4,auVar7,auVar8,param_4,param_5,param_6,param_7,param_8,&local_1c0,
                   (byte *)local_200,(byte *)puVar15,pcVar18,param_13,param_14,param_15,param_16);
      uVar14 = extraout_x1_01;
      uVar24 = extraout_d0_00;
      uVar26 = extraout_var_00;
      if (((byte)local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
        uVar14 = extraout_x1_02;
        uVar24 = extraout_d0_01;
        uVar26 = extraout_var_01;
      }
    }
    if (this[0x79] == (GuardianOpenXrMgr)0x0) {
                    /* try { // try from 0042faac to 0042facb has its CatchHandler @ 0042fcf0 */
      pcVar16 = "Floor Plane Integration NOT Enabled";
      auVar25 = FUN_002d140c(4,
                             "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                             ,"Floor Plane Integration NOT Enabled",pcVar18,param_13,param_14,
                             param_15,param_16);
    }
    else {
      auVar5._8_8_ = uVar26;
      auVar5._0_8_ = uVar24;
                    /* try { // try from 0042fa50 to 0042fa57 has its CatchHandler @ 0042fd20 */
      pcVar12 = (char *)operator_new(auVar5,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,8,
                                     uVar14,puVar15,pcVar18,param_13,param_14,param_15,param_16);
      pcVar19 = pcVar12 + 8;
      *(char **)pcVar12 = "XR_FBX1_plane";
                    /* try { // try from 0042fa6c to 0042fa73 has its CatchHandler @ 0042fd14 */
      auVar6._8_8_ = extraout_var_02;
      auVar6._0_8_ = extraout_d0_02;
      FUN_002ca5f0(auVar6,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,local_200,
                   "XR_FBX1_plane",puVar15,pcVar18,param_13,param_14,param_15,param_16);
      plVar13 = FUN_002e5dcc(&local_1c0,(byte *)local_200);
      if (plVar13 == (long *)0x0) {
                    /* try { // try from 0042fad0 to 0042faef has its CatchHandler @ 0042fcfc */
        pcVar16 = 
        "Failed to find Scene API 2.0 extension. Feature will be disabled. Missing extension: %s";
        pcVar18 = "XR_FBX1_plane";
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,
                     "Failed to find Scene API 2.0 extension. Feature will be disabled. Missing extension: %s"
                     ,"XR_FBX1_plane",param_13,param_14,param_15,param_16);
      }
      else {
                    /* try { // try from 0042fa88 to 0042faa7 has its CatchHandler @ 0042fcfc */
        pcVar16 = "Found Floor Integration extension %s";
        pcVar18 = "XR_FBX1_plane";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found Floor Integration extension %s","XR_FBX1_plane",param_13,param_14,
                     param_15,param_16);
      }
      if (((byte)local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
      }
      if (plVar13 != (long *)0x0) {
                    /* try { // try from 0042fb04 to 0042fb1b has its CatchHandler @ 0042fcf8 */
        auVar4 = FUN_002d140c(4,
                              "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                              ,"Found all Scene API extensions. Feature can be enabled",pcVar18,
                              param_13,param_14,param_15,param_16);
                    /* try { // try from 0042fb20 to 0042fb2f has its CatchHandler @ 0042fcf4 */
        pcVar16 = pcVar12;
        std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::
        insert<std::__ndk1::__wrap_iter<char_const*const*>>
                  (auVar4,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,
                   (vector<char_const*,std::__ndk1::allocator<char_const*>> *)&local_1d8,local_1d0,
                   (undefined8 *)pcVar12,(undefined8 *)pcVar19,param_13,param_14,param_15,param_16);
        this[0x78] = (GuardianOpenXrMgr)0x1;
        pcVar18 = pcVar19;
      }
      operator_delete(pcVar12);
      auVar25._8_8_ = extraout_var_03;
      auVar25._0_8_ = extraout_d0_03;
    }
    if (local_1d8 == local_1d0) {
      bVar10 = true;
    }
    else {
      puVar21 = local_1d0 + -1;
      puVar23 = local_1d8;
      do {
        pcVar12 = (char *)*puVar23;
                    /* try { // try from 0042fb74 to 0042fb7f has its CatchHandler @ 0042fd40 */
        FUN_002ca5f0(auVar25,uVar27,uVar29,param_4,param_5,param_6,param_7,param_8,local_200,pcVar12
                     ,pcVar16,pcVar18,param_13,param_14,param_15,param_16);
        plVar13 = FUN_002e5dcc(&local_1c0,(byte *)local_200);
        if (plVar13 == (long *)0x0) {
          pcVar16 = "Failed to find required extension %s";
          auVar25 = FUN_002d140c(5,
                                 "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                                 ,"Failed to find required extension %s",pcVar12,param_13,param_14,
                                 param_15,param_16);
          pcVar18 = pcVar12;
        }
        else {
          pcVar16 = "Found required extension %s";
                    /* try { // try from 0042fb94 to 0042fbbf has its CatchHandler @ 0042fd3c */
          auVar25 = FUN_002d140c(4,
                                 "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                                 ,"Found required extension %s",pcVar12,param_13,param_14,param_15,
                                 param_16);
          pcVar18 = pcVar12;
        }
        if (((byte)local_200[0] & 1) != 0) {
          operator_delete(local_1f0);
          auVar25._8_8_ = extraout_var_04;
          auVar25._0_8_ = extraout_d0_04;
        }
      } while ((plVar13 != (long *)0x0) &&
              (bVar10 = puVar21 != puVar23, puVar23 = puVar23 + 1, bVar10));
      bVar10 = plVar13 != (long *)0x0;
    }
    FUN_002e5310(&local_1c0);
    pvVar1 = (void *)CONCAT44(uStack_21c,local_220);
    if (pvVar1 != (void *)0x0) {
      local_218 = pvVar1;
      operator_delete(pvVar1);
    }
    if (bVar10) {
      puStack_1b8 = &local_220;
      local_218 = (void *)0x0;
      local_220 = 0x3b9ae940;
      local_1c0 = CONCAT44(local_1c0._4_4_,3);
      uStack_1b0 = 0;
      uStack_210 = param_10;
      local_208 = param_11;
      memcpy(&uStack_1a8,"VrApiToOpenXR",0x110);
      local_98 = 0;
      local_90 = 0;
      local_88 = (undefined4)((ulong)((long)local_1d0 - (long)local_1d8) >> 3);
      local_80 = local_1d8;
                    /* try { // try from 0042fc64 to 0042fca7 has its CatchHandler @ 0042fd28 */
      uVar11 = xrCreateInstance(&local_1c0,param_12);
      OXR_CheckErrors(uVar11,"initResult = xrCreateInstance(&instanceCreateInfo, instance)");
      bVar10 = uVar11 == 0;
      if (uVar11 != 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Failed to create XR instance: %d.",(ulong)uVar11,param_13,param_14,param_15,
                     param_16);
      }
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateInstanceExtensionProperties function pointer.",uVar14,
                 param_13,param_14,param_15,param_16);
    bVar10 = false;
  }
  if (local_1d8 != (undefined8 *)0x0) {
    local_1d0 = local_1d8;
    operator_delete(local_1d8);
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10;
}


// ==== 0042fd98  OVR::Guardian::GuardianOpenXrMgr::CreateXrSession  size=860

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrSession(XrInstance_T* const&, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   XrSession_T**) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrSession
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,GuardianOpenXrMgr *this,undefined8 *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_14,
          undefined8 param_15,undefined8 param_16)

{
  GuardianOpenXrMgr *pGVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 *local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  ulong local_270;
  ulong local_268;
  code *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238 [6];
  uint local_220;
  char acStack_21c [256];
  uint local_11c;
  uint local_118;
  uint local_114;
  int local_110;
  int local_10c;
  undefined4 local_108 [2];
  undefined8 local_100;
  ulong local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_108[0] = 0x20;
  local_100 = 0;
  uVar6 = xrGetInstanceProperties(param_1_00._0_8_,*param_10,local_108);
  OXR_CheckErrors(uVar6,"xrGetInstanceProperties(instance, &instanceInfo)");
  puVar7 = auStack_f0;
  uVar8 = local_f8 >> 0x30;
  uVar9 = local_f8 >> 0x20 & 0xffff;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Runtime %s: Version : %u.%u.%u",puVar7,uVar8,uVar9,local_f8,param_16);
  local_248 = 0;
  local_250 = 4;
  local_240 = 1;
  pGVar1 = this + 0x20;
  uVar6 = xrGetSystem(*param_10,&local_250,pGVar1);
  OXR_CheckErrors(uVar6,"initResult = xrGetSystem(instance, &systemGetInfo, &systemId_)");
  if (uVar6 == 0) {
    memset(local_238,0,0x130);
    local_238[0] = 5;
    uVar6 = xrGetSystemProperties(*param_10,*(undefined8 *)pGVar1,local_238);
    OXR_CheckErrors(uVar6,"xrGetSystemProperties(instance, systemId_, &systemProperties)");
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_14,
           acStack_21c);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Properties: Name=%s VendorId=%x",acStack_21c,(ulong)local_220,uVar9,
                 local_f8,param_16);
    uVar8 = (ulong)local_114;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Graphics Properties: MaxWidth=%d MaxHeight=%d MaxLayers=%d",
                 (ulong)local_118,(ulong)local_11c,uVar8,local_f8,param_16);
    pcVar2 = "False";
    if (local_110 != 0) {
      pcVar2 = "True";
    }
    pcVar3 = "False";
    if (local_10c != 0) {
      pcVar3 = "True";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Tracking Properties: OrientationTracking=%s PositionTracking=%s",pcVar2,
                 pcVar3,uVar8,local_f8,param_16);
    local_258 = (code *)0x0;
    uVar6 = xrGetInstanceProcAddr(*param_10,"xrGetOpenGLESGraphicsRequirementsKHR",&local_258);
    OXR_CheckErrors(uVar6,
                    "xrGetInstanceProcAddr( instance, \"xrGetOpenGLESGraphicsRequirementsKHR\", (PFN_xrVoidFunction*)(&pfnGetOpenGLESGraphicsRequirementsKHR))"
                   );
    uStack_278 = 0;
    local_268 = 0;
    local_270 = 0;
    local_280 = 0x3b9b27c3;
    uVar6 = (*local_258)(*param_10,*(undefined8 *)pGVar1,&local_280);
    OXR_CheckErrors(uVar6,
                    "pfnGetOpenGLESGraphicsRequirementsKHR(instance, systemId_, &graphicsRequirements)"
                   );
    local_288 = 0;
    glGetIntegerv(0x821b,(long)&local_288 + 4);
    glGetIntegerv(0x821c,&local_288);
    uVar9 = local_288 & 0xffffffff;
    uVar11 = (local_288 >> 0x20) << 0x30 | (ulong)((uint)local_288 & 0xffff) << 0x20;
    if ((uVar11 < local_270) || (local_268 < uVar11)) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "GLES version %d.%d not supported",local_288 >> 0x20,uVar9,uVar8,local_f8,
                   param_16);
    }
    else {
      local_2c8 = &local_2b0;
      local_2b0 = 0x3b9b27c1;
      uStack_2c0 = 0;
      local_2d0 = 8;
      local_2b8 = *(undefined8 *)pGVar1;
      local_2f0 = 0x3b9beb10;
      uStack_2e8 = 0;
      uStack_2e0 = 1;
      local_2d8 = 0xfffffffd;
      local_2a8 = (undefined1 *)&local_2f0;
      local_2a0 = param_11;
      uStack_298 = param_12;
      local_290 = param_13;
      uVar6 = xrCreateSession(*param_10,&local_2d0,param_15);
      OXR_CheckErrors(uVar6,"initResult = xrCreateSession(instance, &sessionCreateInfo, session)");
      if (uVar6 == 0) {
        bVar10 = false;
        goto LAB_00430014;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Failed to create XR session: %d.",(ulong)uVar6,uVar9,uVar8,local_f8,param_16);
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get system.",puVar7,uVar8,uVar9,local_f8,param_16);
  }
  bVar10 = true;
LAB_00430014:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(!bVar10);
}


// ==== 0043094c  OVR::Guardian::GuardianOpenXrMgr::GetStageSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetStageSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetStageSpace(GuardianOpenXrMgr *this)

{
  return (this->data).offset_0x68;
}


// ==== 00430954  OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth() const */

undefined4 __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth(GuardianOpenXrMgr *this)

{
  return *(undefined4 *)&(this->data).offset_0x38;
}


// ==== 0043095c  OVR::Guardian::GuardianOpenXrMgr::GetSessionState  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetSessionState() */

GuardianOpenXrMgr * __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetSessionState(GuardianOpenXrMgr *this)

{
  return (GuardianOpenXrMgr *)&this->data;
}


// ==== 00430964  OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads  size=200

/* OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(int) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(GuardianOpenXrMgr *this,undefined4 param_1)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (code *)0x0;
  uVar3 = xrGetInstanceProcAddr
                    ((this->data).offset_0x8,"xrSetAndroidApplicationThreadKHR",&local_50);
  uVar3 = OXR_CheckErrors(uVar3,
                          "xrGetInstanceProcAddr( instance_, \"xrSetAndroidApplicationThreadKHR\", (PFN_xrVoidFunction*)(&pfnSetAndroidApplicationThreadKHR))"
                         );
  pcVar2 = local_50;
  if (local_50 != (code *)0x0) {
    uVar5 = (this->data).offset_0x10;
    uVar4 = gettid(uVar3);
    uVar3 = (*pcVar2)(uVar5,1,uVar4);
    OXR_CheckErrors(uVar3,
                    "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_APPLICATION_MAIN_KHR, gettid())"
                   );
    uVar3 = (*local_50)((this->data).offset_0x10,3,param_1);
    uVar3 = OXR_CheckErrors(uVar3,
                            "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_RENDERER_MAIN_KHR, guardianThreadId)"
                           );
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00430a2c  OVR::Guardian::GuardianOpenXrMgr::WaitForFrame  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::GuardianOpenXrMgr::WaitForFrame(long long&, double&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::WaitForFrame
          (undefined1 param_1_00 [16],double param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GuardianOpenXrMgr *this,long *param_10,undefined **param_11,ulong param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  uint uVar7;
  mutex *pmVar8;
  GuardianSystem *extraout_x0;
  undefined8 extraout_x1;
  char *pcVar9;
  undefined **ppuVar10;
  long lVar11;
  long lVar12;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double extraout_d0_01;
  undefined *extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  GuardianSystem *this_00;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_10 = *param_10 + 1;
  pcVar9 = (char *)param_11;
  auVar14 = GuardianSystem::vfunction47((GuardianSystem *)this);
  auVar15._8_8_ = extraout_var;
  auVar15._0_8_ = extraout_d0;
  pmVar8 = (mutex *)FUN_002cd194(auVar15,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                                 auVar14._0_8_,auVar14._8_8_,(undefined **)pcVar9,param_12,param_13,
                                 param_14,param_15,param_16);
  auVar14._8_8_ = extraout_var_00;
  auVar14._0_8_ = extraout_d0_00;
  FUN_002fea20(auVar14,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pmVar8,0x2215b3,
               pcVar9,param_12,param_13,param_14,param_15,param_16);
  uVar7 = 10;
  lVar11 = *(long *)(*(long *)(this + 8) + 0x180);
  lVar12 = *(long *)(*(long *)(this + 8) + 0x188);
  this_00 = extraout_x0;
  do {
    if (lVar11 <= lVar12) break;
    uVar6 = usleep(10000);
    this_00 = (GuardianSystem *)(ulong)uVar6;
    bVar5 = 1 < uVar7;
    uVar7 = uVar7 - 1;
    lVar11 = *(long *)(*(long *)(this + 8) + 0x180);
    lVar12 = *(long *)(*(long *)(this + 8) + 0x188);
  } while (bVar5);
  auVar15 = GuardianSystem::vfunction47(this_00);
  puVar13 = *param_11;
  auVar15 = GuardianSystem::vfunction47(auVar15._0_8_);
  *param_11 = extraout_d0_02;
  if ((int)uVar7 < 1) {
    param_12 = *(ulong *)(*(long *)(this + 8) + 0x188);
    pcVar9 = "@@@ Timed out waiting for previous frame to be submitted. %lld";
    auVar15 = FUN_002d140c(5,
                           "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                           ,"@@@ Timed out waiting for previous frame to be submitted. %lld",
                           param_12,param_13,param_14,param_15,param_16);
  }
  else {
    param_2_00 = extraout_d0_01 - (double)puVar13;
    if ((((int)uVar7 < 10) || (DAT_0020f830 < param_2_00)) && ((DAT_00542d10 & 1) == 0)) {
      param_13 = *(undefined8 *)(*(long *)(this + 8) + 0x188);
      pcVar9 = "@@@ wait frame retry=%d dtWait=%.6lf dtFrame=%.6lf submittedFrameIndex=%lld";
      param_12 = (ulong)uVar7;
      auVar15 = FUN_002d140c(5,
                             "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                             ,
                             "@@@ wait frame retry=%d dtWait=%.6lf dtFrame=%.6lf submittedFrameIndex=%lld"
                             ,param_12,param_13,param_14,param_15,param_16);
      DAT_00542d10 = 1;
    }
  }
  uStack_68 = _UNK_0020f2e8;
  local_70 = _DAT_0020f2e0;
  lVar11 = *(long *)(this + 8);
  *(undefined4 *)(lVar11 + 0x198) = 0x2c;
  *(undefined4 *)(lVar11 + 0x1bc) = 0;
  *(undefined8 *)(lVar11 + 0x1a4) = 0;
  *(undefined8 *)(lVar11 + 0x19c) = 0;
  *(undefined8 *)(lVar11 + 0x1b4) = 0;
  *(undefined8 *)(lVar11 + 0x1ac) = 0;
  pmVar8 = (mutex *)FUN_002cd194(ZEXT816(0),param_2_00,param_3,param_4,param_5,param_6,param_7,
                                 param_8,auVar15._0_8_,auVar15._8_8_,(undefined **)pcVar9,param_12,
                                 param_13,param_14,param_15,param_16);
  auVar2._8_8_ = extraout_var_01;
  auVar2._0_8_ = extraout_d0_03;
  FUN_002fea20(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pmVar8,0x22154a,
               pcVar9,param_12,param_13,param_14,param_15,param_16);
  ppuVar10 = (undefined **)(*(long *)(this + 8) + 0x198);
  uVar7 = xrWaitFrame(*(undefined8 *)(this + 0x18),&local_70);
  uVar7 = OXR_CheckErrors(uVar7,"xrWaitFrame(session_, &waitFrameInfo, &sessionState_->frameState)")
  ;
  auVar3._8_8_ = extraout_var_02;
  auVar3._0_8_ = extraout_d0_04;
  pmVar8 = (mutex *)FUN_002cd194(auVar3,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (ulong)uVar7,extraout_x1,ppuVar10,param_12,param_13,param_14,
                                 param_15,param_16);
  auVar4._8_8_ = extraout_var_03;
  auVar4._0_8_ = extraout_d0_05;
  FUN_002fea20(auVar4,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pmVar8,0x221565,
               ppuVar10,param_12,param_13,param_14,param_15,param_16);
  *(long *)(*(long *)(this + 8) + 0x180) = *param_10;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430c28  OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent  size=636

/* OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent(OVR::Guardian::GuardianRunState&,
   XrEventDataBuffer&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,GuardianOpenXrMgr *this,int *param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  mutex *pmVar5;
  undefined8 uVar6;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined **ppuVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)param_11 = 0x10;
  param_11[1] = (undefined *)0x0;
  ppuVar8 = param_11;
  pmVar5 = (mutex *)FUN_002cd194(param_1_00,param_2_00,uVar13,param_4,param_5,param_6,param_7,
                                 param_8,this,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
  FUN_002fea20(extraout_q0,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,pmVar5,0x2142c9
               ,ppuVar8,param_12,param_13,param_14,param_15,param_16);
  uVar3 = xrPollEvent(*(undefined8 *)(this + 0x10),param_11);
  uVar4 = OXR_CheckErrors(uVar3,"r = xrPollEvent(instance_, &eventDataBuffer)");
  pmVar5 = (mutex *)FUN_002cd194(extraout_q0_00,param_2_00,uVar13,param_4,param_5,param_6,param_7,
                                 param_8,(ulong)uVar4,extraout_x1,ppuVar8,param_12,param_13,param_14
                                 ,param_15,param_16);
  uVar6 = FUN_002fea20(extraout_q0_01,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                       pmVar5,0x21dfe5,ppuVar8,param_12,param_13,param_14,param_15,param_16);
  if (uVar3 == 0) {
    uVar7 = extraout_x1_00;
    auVar12 = extraout_q0_02;
    if ((DAT_00542d11 & 1) == 0) {
      auVar11 = FUN_002ca5f0(extraout_q0_02,param_2_00,uVar13,param_4,param_5,param_6,param_7,
                             param_8,local_60,"First successful poll",ppuVar8,param_12,param_13,
                             param_14,param_15,param_16);
      auVar12._8_8_ = uVar14;
      auVar12._0_8_ = uVar13;
                    /* try { // try from 00430cd0 to 00430cdf has its CatchHandler @ 00430ea8 */
      FUN_002ebe10(auVar11,param_2_00,auVar12,param_4,param_5,param_6,param_7,param_8,0x219b61,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_60,ppuVar8,param_12,param_13,param_14,param_15,param_16);
      uVar6 = extraout_x0;
      uVar7 = extraout_x1_01;
      auVar12 = extraout_q0_03;
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
        uVar6 = extraout_x0_00;
        uVar7 = extraout_x1_02;
        auVar12 = extraout_q0_04;
      }
      DAT_00542d11 = 1;
    }
    iVar10 = *(int *)param_11;
    if (iVar10 == 0x28) {
      uVar9 = 3;
      if (*(int *)(param_11 + 3) != 2) {
        uVar9 = 4;
      }
    }
    else {
      if (iVar10 == 0x12) {
        iVar10 = *(int *)(param_11 + 3);
        iVar1 = *(int *)(this + 0x44);
        *(int *)(this + 0x44) = iVar10;
        if ((iVar10 == 2) && (*param_10 == 0)) {
          local_60[1] = 0;
          local_60[0] = 10;
          local_50 = (void *)(ulong)*(uint *)(this + 0x38);
          uVar3 = xrBeginSession(*(undefined8 *)(this + 0x18),local_60);
          uVar4 = OXR_CheckErrors(uVar3,"result = xrBeginSession(session_, &sessionBeginInfo)");
          pmVar5 = (mutex *)FUN_002cd194(extraout_q0_05,param_2_00,uVar13,param_4,param_5,param_6,
                                         param_7,param_8,(ulong)uVar4,extraout_x1_03,ppuVar8,
                                         param_12,param_13,param_14,param_15,param_16);
          uVar6 = FUN_002fea20(extraout_q0_06,param_2_00,uVar13,param_4,param_5,param_6,param_7,
                               param_8,pmVar5,0x2141dc,ppuVar8,param_12,param_13,param_14,param_15,
                               param_16);
          if (uVar3 != 0) {
            pmVar5 = (mutex *)FUN_002cd194(extraout_q0_07,param_2_00,uVar13,param_4,param_5,param_6,
                                           param_7,param_8,uVar6,extraout_x1_04,ppuVar8,param_12,
                                           param_13,param_14,param_15,param_16);
            FUN_002fea20(extraout_q0_08,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                         pmVar5,0x223b19,ppuVar8,param_12,param_13,param_14,param_15,param_16);
            FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"xrBeginSession failed",param_12,param_13,param_14,param_15,param_16);
          }
        }
        else if (iVar10 == 6) {
          pmVar5 = (mutex *)FUN_002cd194(auVar12,param_2_00,uVar13,param_4,param_5,param_6,param_7,
                                         param_8,uVar6,uVar7,ppuVar8,param_12,param_13,param_14,
                                         param_15,param_16);
          FUN_002fea20(extraout_q0_10,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                       pmVar5,0x2226e6,ppuVar8,param_12,param_13,param_14,param_15,param_16);
          uVar3 = xrEndSession(*(undefined8 *)(this + 0x18));
          OXR_CheckErrors(uVar3,"xrEndSession(session_)");
        }
        else {
          if (iVar10 == 3) {
            pmVar5 = (mutex *)FUN_002cd194(auVar12,param_2_00,uVar13,param_4,param_5,param_6,param_7
                                           ,param_8,uVar6,uVar7,ppuVar8,param_12,param_13,param_14,
                                           param_15,param_16);
            FUN_002fea20(extraout_q0_09,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                         pmVar5,0x21e95d,ppuVar8,param_12,param_13,param_14,param_15,param_16);
            iVar10 = 1;
          }
          else {
            uVar9 = 4;
            if ((iVar1 != 6) || (iVar10 != 1)) goto LAB_00430e78;
            pmVar5 = (mutex *)FUN_002cd194(auVar12,param_2_00,uVar13,param_4,param_5,param_6,param_7
                                           ,param_8,4,uVar7,ppuVar8,param_12,param_13,param_14,
                                           param_15,param_16);
            FUN_002fea20(extraout_q0_11,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                         pmVar5,0x223881,ppuVar8,param_12,param_13,param_14,param_15,param_16);
            iVar10 = 3;
          }
          *param_10 = iVar10;
        }
      }
      else if (iVar10 == 0x11) {
        auVar12 = FUN_002ca5f0(auVar12,param_2_00,uVar13,param_4,param_5,param_6,param_7,param_8,
                               local_60,"Instance Loss Pending",ppuVar8,param_12,param_13,param_14,
                               param_15,param_16);
        auVar11._8_8_ = uVar14;
        auVar11._0_8_ = uVar13;
                    /* try { // try from 00430d24 to 00430d33 has its CatchHandler @ 00430ea4 */
        FUN_002ebde4(auVar12,param_2_00,auVar11,param_4,param_5,param_6,param_7,param_8,0x219b61,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)local_60,ppuVar8,param_12,param_13,param_14,param_15,param_16);
        if ((local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        uVar9 = 2;
        goto LAB_00430e78;
      }
      uVar9 = 4;
    }
  }
  else if (uVar3 == 4) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
LAB_00430e78:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


// ==== 004313fc  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrSpatialEntityUuidFBX2*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSpace_T*, XrSpatialEntityUuidFBX2*)) */

ulong InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 00431454  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB
   const*, unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004314ac  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, unsigned long const*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, unsigned long const*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 00431504  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceSaveInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceSaveInfoFB const*,
   unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043155c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceEraseInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceEraseInfoFB const*,
   unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043197c  OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr  size=4

/* OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr()
   OVR::Guardian::IGuardianOpenXrMgr member function inherited by OVR::Guardian::GuardianOpenXrMgr
    */

void __thiscall OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr(void)

{
  return;
}


// ==== 00431980  OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr  size=4

/* OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr(GuardianOpenXrMgr *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 00431b58  OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData  size=184

/* OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData() const
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::TrackingValidDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::TrackingInvalidDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::RelocWithTrackingDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::HeadsetMountedDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::HeadsetUnmountedDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::EnableComponentFailedDumpsysEvent */

void __thiscall
OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData
          (GenericGuardianDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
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
                    /* try { // try from 00431bc4 to 00431bc7 has its CatchHandler @ 00431c20 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,pcVar6,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 00431bc8 to 00431bdb has its CatchHandler @ 00431c10 */
  pcVar6 = "";
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  this_00 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar4,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x2251fe,"",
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


// ==== 00431c34  OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent
          (HeadsetMountedDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "HeadsetMounted";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523330;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (HeadsetMountedDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 00431c84  OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent
          (HeadsetUnmountedDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "HeadsetUnmounted";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523338;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (HeadsetUnmountedDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 00431dc4  OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent
          (EnableComponentFailedDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "EnableComponentFailed";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523358;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (EnableComponentFailedDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 00431e14  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent(bool, bool)
    */

void __thiscall
OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent
          (IsRelocalizingChangedDumpsysEvent *this,byte param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "IsRelocalizingChanged";
  puVar3 = PTR_vtable_00523360;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  (this->data).offset_0x20 = param_1 & 1;
  this->vftablePtr = (IsRelocalizingChangedDumpsysEvent_vftable *)(puVar3 + 0x10);
  (this->data).offset_0x18 = uVar2;
  (this->data).offset_0x10 = uVar1;
  (this->data).offset_0x21 = param_2 & 1;
  return;
}


// ==== 00431e58  OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData  size=220

/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData
          (IsRelocalizingChangedDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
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
                    /* try { // try from 00431eb4 to 00431ec7 has its CatchHandler @ 00431f38 */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (ZEXT816(0),auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21e538,"",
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
                    /* try { // try from 00431ee8 to 00431efb has its CatchHandler @ 00431f34 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar3,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21e529,"",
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


// ==== 00433684  OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent  size=72

/* OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent() */

void __thiscall
OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent
          (HeadsetMountedDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (HeadsetMountedDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 004336cc  OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent  size=72

/* OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent() */

void __thiscall
OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent
          (HeadsetUnmountedDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (HeadsetUnmountedDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 0043382c  OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent  size=72

/* OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent() */

void __thiscall
OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent
          (EnableComponentFailedDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (EnableComponentFailedDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 004392d0  OVR::Guardian::GobbBuilder::ThreadEntryStatic  size=88

/* OVR::Guardian::GobbBuilder::ThreadEntryStatic(void*) */

undefined8 OVR::Guardian::GobbBuilder::ThreadEntryStatic(GobbBuilder *param_1)

{
  if (2 < (*(uint *)(PTR_channel_00523398 + 0x10) & 0xf)) {
    arvr::logging::log(3,*(undefined8 *)PTR_channel_00523398,*(ulong *)(PTR_channel_00523398 + 8),
                       "ThreadEntryStatic",0x11);
  }
  ThreadEntry(param_1);
  return 0;
}


// ==== 00439328  OVR::Guardian::GobbBuilder::ThreadEntry  size=812

/* OVR::Guardian::GobbBuilder::ThreadEntry() */

void __thiscall OVR::Guardian::GobbBuilder::ThreadEntry(GobbBuilder *this)

{
  pthread_mutex_t *__mutex;
  GobbBuilder *pGVar1;
  GobbBuilder *pGVar2;
  long lVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  pthread_t __target_thread;
  ulong uVar7;
  GobbBuilder GVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  GobbBuilder local_a0;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  if (2 < (*(uint *)(PTR_channel_00523398 + 0x10) & 0xf)) {
    arvr::logging::log(3,*(undefined8 *)PTR_channel_00523398,*(ulong *)(PTR_channel_00523398 + 8),
                       "ThreadEntry",0xb);
  }
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"GobbBuilder");
  __mutex = (pthread_mutex_t *)(this + 0x10);
  pthread_mutex_lock(__mutex);
  pGVar1 = this + 0x88;
  local_a0 = (GobbBuilder)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  uVar5 = FUN_00506140(1,(int *)pGVar1);
  uVar5 = ~uVar5 & 1;
  pGVar1[(ulong)uVar5 * 0x24 + 0x28] = local_a0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x10) = uStack_b8;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 8) = local_c0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x20) = local_a8;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x18) = local_b0;
  FUN_00506140(1,(int *)(this + 0x8c));
  FUN_002e53c8((long *)(this + 0x70));
  fVar4 = DAT_002334c8;
  if (((byte)*this & 1) != 0) {
    do {
      pthread_cond_wait((pthread_cond_t *)(this + 0x38),__mutex);
      *(undefined4 *)(this + 0x68) = 1;
      do {
        pGVar2 = this + 0x88;
        uVar7 = *(ulong *)(this + 0x8c) & 1;
        uStack_c8 = *(undefined8 *)(pGVar2 + uVar7 * 0x24 + 0x10);
        local_d0 = *(undefined8 *)(pGVar2 + uVar7 * 0x24 + 8);
        fVar11 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x18);
        fVar9 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x1c);
        fVar10 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x20);
        fVar12 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x24);
        GVar8 = pGVar2[uVar7 * 0x24 + 0x28];
        DataMemoryBarrier(2,3);
        uVar5 = (uint)*(undefined8 *)pGVar2;
        if (uVar5 == (uint)*(ulong *)(this + 0x8c)) break;
        uVar7 = (ulong)~uVar5 & 1;
        uStack_c8 = *(undefined8 *)(pGVar2 + uVar7 * 0x24 + 0x10);
        local_d0 = *(undefined8 *)(pGVar2 + uVar7 * 0x24 + 8);
        fVar11 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x18);
        fVar9 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x1c);
        fVar10 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x20);
        fVar12 = *(float *)(pGVar2 + uVar7 * 0x24 + 0x24);
        GVar8 = pGVar2[uVar7 * 0x24 + 0x28];
        DataMemoryBarrier(2,3);
      } while ((uint)*(undefined8 *)pGVar2 != uVar5);
      if (0 < (int)((ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) >> 3) * -0x55555555) {
        iVar6 = 0;
        do {
          ComputeBoundsForPolygon(&local_c0,(long)this,iVar6);
          if (local_a0 != (GobbBuilder)0x0) {
            if ((GVar8 == (GobbBuilder)0x0) ||
               (((fVar4 <= (float)local_a8 - (float)local_b0 &&
                 (fVar4 <= local_a8._4_4_ - local_b0._4_4_)) &&
                ((fVar12 - fVar9) * (fVar10 - fVar11) <
                 ((float)local_a8 - (float)local_b0) * (local_a8._4_4_ - local_b0._4_4_))))) {
              GVar8 = (GobbBuilder)0x1;
              uStack_c8 = uStack_b8;
              local_d0 = local_c0;
              fVar9 = local_b0._4_4_;
              fVar11 = (float)local_b0;
              fVar10 = (float)local_a8;
              fVar12 = local_a8._4_4_;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)((ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) >> 3) *
                         -0x55555555);
      }
      pGVar2 = this + 0x88;
      uVar5 = FUN_00506140(1,(int *)pGVar2);
      uVar5 = ~uVar5 & 1;
      *(float *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x18) = fVar11;
      *(float *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x1c) = fVar9;
      *(float *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x20) = fVar10;
      *(float *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x24) = fVar12;
      pGVar2[(ulong)uVar5 * 0x24 + 0x28] = GVar8;
      *(undefined8 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x10) = uStack_c8;
      *(undefined8 *)(pGVar2 + (ulong)uVar5 * 0x24 + 8) = local_d0;
      FUN_00506140(1,(int *)(this + 0x8c));
      FUN_002e53c8((long *)(this + 0x70));
      *(undefined4 *)(this + 0x68) = 0;
    } while (((byte)*this & 1) != 0);
  }
  local_a0 = (GobbBuilder)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  uVar5 = FUN_00506140(1,(int *)pGVar1);
  uVar5 = ~uVar5 & 1;
  pGVar1[(ulong)uVar5 * 0x24 + 0x28] = local_a0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x10) = uStack_b8;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 8) = local_c0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x20) = local_a8;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x18) = local_b0;
  FUN_00506140(1,(int *)(this + 0x8c));
  iVar6 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar3 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 00439748  OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull  size=680

/* OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull(std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > const&, int, int, float) */

void __thiscall
OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull
          (undefined8 *param_1,float param_2,OrientedBox2d *this,int param_4_00,int param_5)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  float *pfVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  fVar9 = DAT_00233668;
  fVar8 = DAT_00233530;
  lVar10 = *(long *)this;
  lVar13 = *(long *)(this + 8);
  if (3 < (ulong)(lVar13 - lVar10 >> 3)) {
    uVar15 = (ulong)(lVar13 - lVar10) >> 3;
    uVar5 = 0;
    if (param_4_00 != 0) {
      uVar5 = (int)uVar15 / param_4_00;
    }
    if ((int)uVar5 < 2) {
      uVar5 = 1;
    }
    if (0 < (int)uVar15) {
      lVar17 = 0;
      do {
        iVar14 = (int)uVar15;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 1;
        }
        for (uVar3 = uVar5; (int)uVar3 < iVar14 >> 1; uVar3 = uVar3 + uVar5) {
          iVar16 = (int)lVar17;
          iVar2 = iVar16 + uVar3;
          iVar6 = 0;
          iVar12 = (int)((ulong)(lVar13 - lVar10) >> 3);
          if (iVar12 != 0) {
            iVar6 = iVar2 / iVar12;
          }
          pfVar4 = (float *)(lVar10 + lVar17 * 8);
          local_90 = 0;
          pfVar1 = (float *)(lVar10 + (ulong)(uint)(iVar2 - iVar6 * iVar12) * 8);
          pfVar11 = pfVar4 + 1;
          fVar18 = *pfVar1 - *pfVar4;
          fVar21 = pfVar1[1] - *pfVar11;
          fVar23 = SQRT(fVar18 + fVar18 * fVar21 * fVar21);
          fVar20 = 1.0 / fVar23;
          if (fVar23 == 0.0) {
            fVar20 = fVar23;
          }
          fVar18 = fVar18 * fVar20;
          fVar21 = fVar21 * fVar20;
          local_b0 = CONCAT44(fVar21,fVar18);
          fVar23 = *pfVar1 - *pfVar4;
          fVar22 = pfVar1[1] - *pfVar11;
          fVar19 = SQRT(fVar23 + fVar23 * fVar22 * fVar22);
          fVar20 = 1.0 / fVar19;
          if (fVar19 == 0.0) {
            fVar20 = fVar19;
          }
          uStack_a8 = CONCAT44(fVar20 * -fVar23,fVar22 * fVar20);
          fVar19 = fVar18 + *pfVar4 * fVar21 * *pfVar11;
          local_a0 = (ulong)(uint)fVar19;
          fVar18 = fVar18 + *pfVar1 * fVar21 * pfVar1[1];
          local_98 = (ulong)(uint)fVar18;
          if (param_2 <= fVar18 - fVar19) {
            local_a0 = CONCAT44(fVar22 * fVar20 + *pfVar4 * fVar20 * -fVar23 * *pfVar11,fVar19);
            fVar20 = QuickFindMaxY((float *)&local_b0,(long *)this,param_5,iVar2 + 1,iVar16 + iVar12
                                  );
            local_98 = CONCAT44(fVar20,(float)local_98);
            if ((fVar20 <= fVar8) && (param_2 <= fVar20 - local_a0._4_4_)) {
              fVar20 = QuickFindMinY((float *)&local_b0,(long *)this,param_5,iVar16,iVar2);
              local_a0 = CONCAT44(fVar20,(float)local_a0);
              if (fVar9 <= fVar20) {
                if ((param_2 <= local_98._4_4_ - fVar20) &&
                   ((local_90 = 1, *(char *)(param_1 + 4) == '\0' ||
                    (((float)param_1[3] - (float)param_1[2]) *
                     ((float)((ulong)param_1[3] >> 0x20) - (float)((ulong)param_1[2] >> 0x20)) <
                     (local_98._4_4_ - fVar20) * ((float)local_98 - (float)local_a0))))) {
                  *(undefined1 *)(param_1 + 4) = 1;
                  param_1[1] = uStack_a8;
                  *param_1 = local_b0;
                  param_1[3] = local_98;
                  param_1[2] = local_a0;
                }
              }
            }
          }
          lVar10 = *(long *)this;
          lVar13 = *(long *)(this + 8);
        }
        lVar17 = lVar17 + (ulong)uVar5;
        uVar15 = (ulong)(lVar13 - lVar10) >> 3;
      } while (lVar17 < (int)uVar15);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004399f0  OVR::Guardian::GobbBuilder::NextFrame  size=76

/* OVR::Guardian::GobbBuilder::NextFrame() */

GobbBuilder * __thiscall OVR::Guardian::GobbBuilder::NextFrame(GobbBuilder *this)

{
  uint uVar1;
  
  if (((byte)this[1] & 1) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
    pthread_cond_signal((pthread_cond_t *)(this + 0x38));
    uVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
    return (GobbBuilder *)(ulong)uVar1;
  }
  return this;
}


// ==== 00439a3c  OVR::Guardian::GobbBuilder::StartThread  size=404

/* OVR::Guardian::GobbBuilder::StartThread() */

void __thiscall OVR::Guardian::GobbBuilder::StartThread(GobbBuilder *this)

{
  GobbBuilder *pGVar1;
  long lVar2;
  undefined *puVar3;
  byte bVar4;
  uint uVar5;
  sched_param local_78 [2];
  pthread_attr_t local_70;
  long local_38;
  
  puVar3 = PTR_channel_00523398;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (2 < (*(uint *)(PTR_channel_00523398 + 0x10) & 0xf)) {
    arvr::logging::log(3,*(undefined8 *)PTR_channel_00523398,*(ulong *)(PTR_channel_00523398 + 8),
                       "StartThread",0xb);
  }
  StopThread(this);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(this + 0x38),(pthread_condattr_t *)0x0);
  pGVar1 = this + 0x88;
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 1) = 0;
  local_70.__size[0x20] = '\0';
  local_70._8_8_ = 0;
  local_70.__align = 0;
  local_70._24_8_ = 0;
  local_70._16_8_ = 0;
  uVar5 = FUN_00506140(1,(int *)pGVar1);
  uVar5 = ~uVar5 & 1;
  pGVar1[(ulong)uVar5 * 0x24 + 0x28] = (GobbBuilder)local_70.__size[0x20];
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x10) = local_70._8_8_;
  *(long *)(pGVar1 + (ulong)uVar5 * 0x24 + 8) = local_70.__align;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x20) = local_70._24_8_;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x18) = local_70._16_8_;
  FUN_00506140(1,(int *)(this + 0x8c));
  FUN_002e53c8((long *)(this + 0x70));
  pthread_attr_init(&local_70);
  pthread_attr_getschedparam(&local_70,local_78);
  local_78[0].__sched_priority = sched_get_priority_min(0);
  pthread_attr_setschedparam(&local_70,local_78);
  uVar5 = pthread_create((pthread_t *)(this + 8),&local_70,
                         (__start_routine *)PTR_ThreadEntryStatic_005233a8,this);
  if (uVar5 != 0) {
    if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
      bVar4 = arvr::logging::log(3,*(undefined8 *)puVar3,*(ulong *)(puVar3 + 8),
                                 "StartThread: pthread_create failed",0x22);
      uVar5 = (uint)bVar4;
    }
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 1) = 1;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00439bd0  OVR::Guardian::GobbBuilder::StopThread  size=288

/* OVR::Guardian::GobbBuilder::StopThread() */

void __thiscall OVR::Guardian::GobbBuilder::StopThread(GobbBuilder *this)

{
  GobbBuilder *pGVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (((byte)this[1] & 1) == 0) {
    if (2 < (*(uint *)(PTR_channel_00523398 + 0x10) & 0xf)) {
      arvr::logging::log(3,*(undefined8 *)PTR_channel_00523398,*(ulong *)(PTR_channel_00523398 + 8),
                         "StopThread",10);
    }
    *(undefined4 *)this = 0;
    NextFrame(this);
    pthread_join(*(pthread_t *)(this + 8),(void **)0x0);
    pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
    pthread_cond_destroy((pthread_cond_t *)(this + 0x38));
    pGVar1 = this + 0x88;
    *(undefined8 *)(this + 8) = 0;
    *(undefined4 *)(this + 1) = 1;
    *(undefined4 *)(this + 0x68) = 0;
    uVar3 = FUN_00506140(1,(int *)pGVar1);
    uVar3 = ~uVar3 & 1;
    pGVar1[(ulong)uVar3 * 0x24 + 0x28] = (GobbBuilder)0x0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x10) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 8) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x20) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x18) = 0;
    FUN_00506140(1,(int *)(this + 0x8c));
    FUN_002e53c8((long *)(this + 0x70));
    *(undefined2 *)(this + 0xd8) = 0;
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439cf0  OVR::Guardian::GobbBuilder::GetGobb  size=124

/* OVR::Guardian::GobbBuilder::GetGobb() */

void OVR::Guardian::GobbBuilder::GetGobb(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  do {
    uVar4 = *(ulong *)(param_2 + 0x8c);
    puVar1 = (undefined8 *)(param_2 + 0x88);
    uVar3 = uVar4 & 1;
    uVar6 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x20);
    uVar5 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x18);
    uVar8 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x10);
    uVar7 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 8);
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)((long)puVar1 + uVar3 * 0x24 + 0x28);
    param_1[1] = uVar8;
    *param_1 = uVar7;
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    DataMemoryBarrier(2,3);
    uVar2 = (uint)*puVar1;
    if (uVar2 == (uint)uVar4) {
      return;
    }
    uVar3 = (ulong)~uVar2 & 1;
    uVar6 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x20);
    uVar5 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x18);
    uVar8 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 0x10);
    uVar7 = *(undefined8 *)((long)puVar1 + uVar3 * 0x24 + 8);
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)((long)puVar1 + uVar3 * 0x24 + 0x28);
    param_1[1] = uVar8;
    *param_1 = uVar7;
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    DataMemoryBarrier(2,3);
  } while ((uint)*puVar1 != uVar2);
  return;
}


// ==== 00439d6c  OVR::Guardian::GobbBuilder::UpdateGuardianValidation  size=320

/* OVR::Guardian::GobbBuilder::UpdateGuardianValidation(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > > const&) */

void __thiscall
OVR::Guardian::GobbBuilder::UpdateGuardianValidation
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GobbBuilder *this,GobbBuilder *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GobbBuilder GVar1;
  long lVar2;
  uint uVar3;
  GobbBuilder *pGVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pGVar4 = this;
  if (((byte)*this & 1) != 0) {
    if (this[0xd8] != (GobbBuilder)0x0) {
      if ((this[0xd9] != (GobbBuilder)0x0) && (((byte)this[0x68] & 1) != 0)) {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
        uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
        pGVar4 = (GobbBuilder *)(ulong)uVar3;
        GVar1 = this[0x68];
        param_1_00 = extraout_q0;
        while (((byte)GVar1 & 1) != 0) {
          local_50 = 500000;
          pGVar4 = (GobbBuilder *)std::__ndk1::this_thread::sleep_for(&local_50);
          param_1_00 = extraout_q0_00;
          GVar1 = this[0x68];
        }
      }
      if (((byte)this[0x68] & 1) == 0) {
        *(undefined4 *)(this + 0x68) = 1;
        if (this + 0x70 != param_10) {
          FUN_0033338c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (long *)(this + 0x70),*(long **)param_10,*(long **)(param_10 + 8),param_12,
                       param_13,param_14,param_15,param_16);
        }
        pGVar4 = NextFrame(this);
        this[0xd8] = (GobbBuilder)0x0;
      }
    }
    if ((this[0xd9] != (GobbBuilder)0x0) && (((byte)this[0x68] & 1) != 0)) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
      uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
      pGVar4 = (GobbBuilder *)(ulong)uVar3;
      GVar1 = this[0x68];
      while (((byte)GVar1 & 1) != 0) {
        local_50 = 500000;
        pGVar4 = (GobbBuilder *)std::__ndk1::this_thread::sleep_for(&local_50);
        GVar1 = this[0x68];
      }
      this[0xd9] = (GobbBuilder)0x0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pGVar4);
}


// ==== 00439eac  OVR::Guardian::GobbBuilder::ValidateGuardian  size=24

/* OVR::Guardian::GobbBuilder::ValidateGuardian(bool, bool) */

void __thiscall
OVR::Guardian::GobbBuilder::ValidateGuardian(GobbBuilder *this,uint param_2_00,byte param_2)

{
  if ((param_2_00 & 1) != 0) {
    this[0xd8] = (GobbBuilder)0x1;
  }
  this[0xd9] = (GobbBuilder)(param_2 & 1);
  return;
}


// ==== 00439ec4  OVR::Guardian::OrientedBox2d::QuickFindMaxY  size=164

/* OVR::Guardian::OrientedBox2d::QuickFindMaxY(OVR::Guardian::OrientedBox2d const&,
   std::__ndk1::vector<OVR::Vector2<float>, std::__ndk1::allocator<OVR::Vector2<float> > > const&,
   int, int, int) */

float OVR::Guardian::OrientedBox2d::QuickFindMaxY
                (float *param_1,long *param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = (param_5 - param_4) / param_3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  if (param_4 < param_5) {
    fVar5 = DAT_00233564;
    do {
      iVar3 = 0;
      iVar4 = (int)((ulong)(param_2[1] - *param_2) >> 3);
      if (iVar4 != 0) {
        iVar3 = param_4 / iVar4;
      }
      pfVar1 = (float *)(*param_2 + (long)(param_4 - iVar3 * iVar4) * 8);
      fVar6 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = *param_1 + fVar6 * param_1[1] * fVar8;
      fVar7 = fVar5;
      if (((param_1[4] + DAT_00233648 <= fVar9) && (fVar9 <= param_1[6] + DAT_002334e0)) &&
         (fVar7 = fVar6 + param_1[2] * fVar8 * param_1[3], fVar5 <= fVar7)) {
        fVar7 = fVar5;
      }
      param_4 = param_4 + iVar2;
      fVar5 = fVar7;
    } while (param_4 < param_5);
    return fVar7;
  }
  return DAT_00233564;
}


// ==== 00439f68  OVR::Guardian::OrientedBox2d::QuickFindMinY  size=176

/* OVR::Guardian::OrientedBox2d::QuickFindMinY(OVR::Guardian::OrientedBox2d const&,
   std::__ndk1::vector<OVR::Vector2<float>, std::__ndk1::allocator<OVR::Vector2<float> > > const&,
   int, int, int) */

float OVR::Guardian::OrientedBox2d::QuickFindMinY
                (float *param_1,long *param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = (param_5 - param_4) / param_3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  if (param_4 < param_5) {
    fVar5 = DAT_002334d4;
    do {
      iVar3 = 0;
      iVar4 = (int)((ulong)(param_2[1] - *param_2) >> 3);
      if (iVar4 != 0) {
        iVar3 = param_4 / iVar4;
      }
      pfVar1 = (float *)(*param_2 + (long)(param_4 - iVar3 * iVar4) * 8);
      fVar7 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = *param_1 + fVar7 * param_1[1] * fVar8;
      fVar6 = fVar5;
      if ((((param_1[4] + DAT_00233648 <= fVar9) && (fVar9 <= param_1[6] + DAT_002334e0)) &&
          (fVar7 = fVar7 + param_1[2] * fVar8 * param_1[3], fVar7 <= param_1[7] + DAT_002334e0)) &&
         (fVar6 = fVar7, fVar7 <= fVar5)) {
        fVar6 = fVar5;
      }
      param_4 = param_4 + iVar2;
      fVar5 = fVar6;
    } while (param_4 < param_5);
    return fVar6;
  }
  return DAT_002334d4;
}


// ==== 0043a2b4  OVR::Guardian::PaintBuffers::Initialize  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PaintBuffers::Initialize() */

void OVR::Guardian::PaintBuffers::Initialize(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 in_x0;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar6 = PTR_PredefinedCorners_005233b8;
  uVar5 = _UNK_0020f668;
  uVar4 = _DAT_0020f660;
  uVar3 = _DAT_0020f5b0;
  auVar1._8_8_ = _UNK_0020f5b8;
  auVar1._0_8_ = _DAT_0020f5b0;
  auVar2._8_8_ = _UNK_0020f668;
  auVar2._0_8_ = _DAT_0020f660;
  *(undefined8 *)(PTR_PredefinedCorners_005233b8 + 8) = _UNK_0020f5b8;
  *(undefined8 *)puVar6 = uVar3;
  *(undefined8 *)(puVar6 + 0x18) = uVar5;
  *(undefined8 *)(puVar6 + 0x10) = uVar4;
  MarchingSquares::GeneratePreDefinedEdges
            (auVar1,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x0,in_x1,in_x2,in_x3,in_x4,in_x5,
             in_x6,in_x7);
  return;
}


// ==== 0043a2b8  OVR::Guardian::PaintBuffers::ClearPaintBuffers  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PaintBuffers::ClearPaintBuffers() */

void __thiscall OVR::Guardian::PaintBuffers::ClearPaintBuffers(PaintBuffers *this)

{
  undefined8 uVar1;
  
  memset(this,0,0x10000);
  memset(this + 0x10000,0,0x10000);
  uVar1 = _DAT_0020f530;
  *(undefined8 *)(this + 0xa0008) = _UNK_0020f538;
  *(undefined8 *)(this + 0xa0000) = uVar1;
  return;
}


// ==== 0043a300  OVR::Guardian::PaintBuffers::IsGridMarked  size=60

/* OVR::Guardian::PaintBuffers::IsGridMarked(int, int) */

bool __thiscall
OVR::Guardian::PaintBuffers::IsGridMarked(PaintBuffers *this,int param_1,int param_2)

{
  PaintBuffers *pPVar1;
  PaintBuffers PVar2;
  
  pPVar1 = this + (param_1 + param_2 * 0x100);
  PVar2 = pPVar1[0x10000];
  if (0x20 < (byte)*pPVar1) {
    if (PVar2 == (PaintBuffers)0x0) {
      pPVar1[0x10000] = (PaintBuffers)0xff;
    }
    return true;
  }
  return PVar2 != (PaintBuffers)0x0;
}


// ==== 0043a33c  OVR::Guardian::PaintBuffers::SetGridMarked  size=24

/* OVR::Guardian::PaintBuffers::SetGridMarked(int, int) */

void __thiscall
OVR::Guardian::PaintBuffers::SetGridMarked(PaintBuffers *this,int param_1,int param_2)

{
  this[(long)(param_1 + param_2 * 0x100) + 0x10000] = (PaintBuffers)0xff;
  return;
}


// ==== 0043a354  OVR::Guardian::PaintBuffers::CheckTopBottomNodes  size=112

/* OVR::Guardian::PaintBuffers::CheckTopBottomNodes(int, int, bool, OVR::Vector2<int>*, int&) */

uint __thiscall
OVR::Guardian::PaintBuffers::CheckTopBottomNodes
          (PaintBuffers *this,int param_1,uint param_2,uint param_4_00,long param_4,int *param_5)

{
  PaintBuffers *pPVar1;
  PaintBuffers PVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4_00;
  if (param_2 < 0x100) {
    pPVar1 = this + (int)(param_1 + param_2 * 0x100);
    PVar2 = pPVar1[0x10000];
    if ((byte)*pPVar1 < 0x21) {
      uVar4 = 1;
      if ((PVar2 == (PaintBuffers)0x0) && ((param_4_00 & 1) != 0)) {
        iVar3 = *param_5;
        *param_5 = iVar3 + 1;
        *(ulong *)(param_4 + (long)iVar3 * 8) = CONCAT44(param_2,param_1);
        uVar4 = 0;
      }
    }
    else {
      if (PVar2 == (PaintBuffers)0x0) {
        pPVar1[0x10000] = (PaintBuffers)0xff;
      }
      uVar4 = 1;
    }
  }
  return uVar4 & 1;
}


