// unsorted part 12 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0041bea4  genNextNewUsageTimeId  [symbol]
//   0041c1c0  addGuardian  [symbol]
//   0041f814  cancelAllEditMode  [symbol]
//   0041f81c  setAutomationTestOverride  [symbol]
//   0041f828  getDebugDumpString  [symbol]
//   0041f830  getVRLogStrings  [symbol]
//   004211a0  getState  [symbol]
//   004211a8  start  [symbol]
//   004215cc  FUN_004215cc  [none]
//   00421c1c  stop  [symbol]
//   00421e48  FUN_00421e48  [none]
//   00422010  forceWriteJsonFile  [symbol]
//   004221e0  handleXrEvent  [symbol]
//   00425cd4  getLastActiveGuardian  [symbol]
//   00425d98  setLastActiveGuardian  [symbol]
//   004263a8  addRoomEntityData  [symbol]
//   0042656c  clearAllRoomEntityData  [symbol]
//   00426628  clearRoomEntity  [symbol]
//   00426794  updateRoomEntityData  [symbol]
//   00426c44  realignRoomEntityData  [symbol]
//   00426fdc  getAllRoomEntityIds  [symbol]
//   00427538  isRoomEntityDataTracked  [symbol]
//   00427678  createAndPersistRoomEntityFromUuids  [symbol]
//   004277c4  getDebugDumpString  [symbol]
//   004279d8  getVRLogStrings  [symbol]
//   00427a6c  setAutomationTestOverride  [symbol]
//   00427af0  hadAtLeastOneQueryComplete  [symbol]
//   00429c08  ~__split_buffer  [symbol]
//   00429c40  unordered_map  [symbol]
//   0042a814  toXrSemanticLabel  [symbol]
//   0042a870  fromXrSemanticLabel  [symbol]
//   0042a928  fromXrRect2Df  [symbol]
//   0042a934  toXrRect2Df  [symbol]
//   0042cbc0  erase  [symbol]
//   0042e81c  cancelAllEditMode  [symbol]
//   0042e824  setAutomationTestOverride  [symbol]
//   0042e830  getDebugDumpString  [symbol]
//   0042e8a8  getVRLogStrings  [symbol]
//   0042f4b4  OXR_CheckErrors  [symbol]
//   0042f564  Init  [symbol]
//   0042f6f0  LogApiLayers  [symbol]
//   0042f860  CreateXrInstance  [symbol]
//   0042fd98  CreateXrSession  [symbol]
//   0043094c  GetStageSpace  [symbol]
//   00430954  GetRecommendedImageRectWidth  [symbol]
//   0043095c  GetSessionState  [symbol]
//   00430964  RegisterPerfThreads  [symbol]
//   00430a2c  WaitForFrame  [symbol]
//   00430c28  HandleXrEvent  [symbol]
//   004313fc  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>  [symbol]
//   00431454  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>  [symbol]
//   004314ac  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>  [symbol]
//   00431504  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>  [symbol]
//   0043155c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>  [symbol]
//   0043197c  ~IGuardianOpenXrMgr  [symbol]
//   00431980  ~GuardianOpenXrMgr  [symbol]
//   00431b58  formatAdditionalData  [symbol]
//   00431c34  HeadsetMountedDumpsysEvent  [symbol]
//   00431c84  HeadsetUnmountedDumpsysEvent  [symbol]
//   00431dc4  EnableComponentFailedDumpsysEvent  [symbol]
//   00431e14  IsRelocalizingChangedDumpsysEvent  [symbol]
//   00431e58  formatAdditionalData  [symbol]
//   00433684  ~HeadsetMountedDumpsysEvent  [symbol]
//   004336cc  ~HeadsetUnmountedDumpsysEvent  [symbol]
//   0043382c  ~EnableComponentFailedDumpsysEvent  [symbol]
//   00434258  EnsureClockwise  [symbol]
//   0043439c  WriteToJson  [symbol]
//   004349e4  GetDimension  [symbol]
//   004392d0  ThreadEntryStatic  [symbol]
//   00439328  ThreadEntry  [symbol]
//   00439748  QuickGetLargestBoxInsideNonConvexHull  [symbol]
//   004399f0  NextFrame  [symbol]
//   00439a3c  StartThread  [symbol]
//   00439bd0  StopThread  [symbol]
//   00439cf0  GetGobb  [symbol]
//   00439d6c  UpdateGuardianValidation  [symbol]
//   00439eac  ValidateGuardian  [symbol]
//   00439ec4  QuickFindMaxY  [symbol]
//   00439f68  QuickFindMinY  [symbol]
//   0043a2b4  Initialize  [symbol]
//   0043a2b8  ClearPaintBuffers  [symbol]
//   0043a300  IsGridMarked  [symbol]
//   0043a33c  SetGridMarked  [symbol]
//   0043a354  CheckTopBottomNodes  [symbol]
//   0043a3c4  FloodFillTiles  [symbol]
//   0043a8ac  PaintCoordinate  [symbol]
//   0043ad30  DistanceToEdge  [symbol]
//   0043ad9c  Initialize  [symbol]
//   0043adbc  GeneratePredefinedCorners  [symbol]
//   0043addc  GeneratePreDefinedEdges  [symbol]
//   0043ae74  GenerateEdges  [symbol]
//   0043b04c  GenerateBitsForCorners  [symbol]
//   0043b080  GetSample  [symbol]

// ==== 0041bea4  genNextNewUsageTimeId  size=796

/* OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId() */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::genNextNewUsageTimeId
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer *pSVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  SpatialAnchorGuardianContainer *pSVar8;
  
  pSVar8 = *(SpatialAnchorGuardianContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
                    /* catch() { ... } // from try @ 0041be74 with catch @ 0041bed0 */
  if (pSVar8 == pSVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      lVar6 = *(long *)(*(long *)(pSVar8 + 0x10) + 0x30);
      p_Var3 = *(__shared_weak_count **)(*(long *)(pSVar8 + 0x10) + 0x38);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var3 + 8);
      }
                    /* catch() { ... } // from try @ 0041bf34 with catch @ 0041bef0 */
      if (lVar6 != 0) {
        lVar6 = *(long *)(*(long *)(pSVar8 + 0x10) + 0x30);
        p_Var4 = *(__shared_weak_count **)(*(long *)(pSVar8 + 0x10) + 0x38);
        if (p_Var4 == (__shared_weak_count *)0x0) {
          uVar5 = *(uint *)(lVar6 + 4);
          if (uVar7 <= uVar5) {
            uVar7 = uVar5;
          }
        }
        else {
          FUN_00506170(1,p_Var4 + 8);
          uVar5 = *(uint *)(lVar6 + 4);
          if (uVar7 <= uVar5) {
            uVar7 = uVar5;
          }
          lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
          if (lVar6 == 0) {
                    /* try { // try from 0041bf30 to 0051bf33 has its CatchHandler @ 0041bf7c */
                    /* try { // try from 0041bf34 to 0051bf9b has its CatchHandler @ 0041bef0 */
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
                    /* catch() { ... } // from try @ 0041bf30 with catch @ 0041bf7c */
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      pSVar8 = *(SpatialAnchorGuardianContainer **)(pSVar8 + 8);
    } while (pSVar8 != pSVar1);
  }
  for (pSVar8 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar8 != this + 8;
      pSVar8 = *(SpatialAnchorGuardianContainer **)(pSVar8 + 8)) {
    lVar6 = *(long *)(*(long *)(pSVar8 + 0x10) + 0x30);
    p_Var3 = *(__shared_weak_count **)(*(long *)(pSVar8 + 0x10) + 0x38);
    if (p_Var3 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var3 + 8);
    }
    if (lVar6 != 0) {
      lVar6 = *(long *)(*(long *)(pSVar8 + 0x10) + 0x30);
      p_Var4 = *(__shared_weak_count **)(*(long *)(pSVar8 + 0x10) + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        uVar5 = *(uint *)(lVar6 + 4);
        if (uVar7 <= uVar5) {
          uVar7 = uVar5;
        }
      }
      else {
        FUN_00506170(1,p_Var4 + 8);
        uVar5 = *(uint *)(lVar6 + 4);
        if (uVar7 <= uVar5) {
          uVar7 = uVar5;
        }
        lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
        if (lVar6 == 0) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
    }
    if ((p_Var3 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  if (uVar7 == 0xffffffff) {
    for (pSVar8 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar8 != this + 8;
        pSVar8 = *(SpatialAnchorGuardianContainer **)(pSVar8 + 8)) {
      lVar6 = *(long *)(pSVar8 + 0x10);
      p_Var3 = *(__shared_weak_count **)(pSVar8 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var3 + 8);
      }
      lVar2 = *(long *)(lVar6 + 0x30);
      p_Var4 = *(__shared_weak_count **)(lVar6 + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        *(undefined4 *)(lVar2 + 4) = 0;
      }
      else {
        FUN_00506170(1,p_Var4 + 8);
                    /* catch() { ... } // from try @ 0041c134 with catch @ 0041c09c */
        *(undefined4 *)(lVar2 + 4) = 0;
        lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
        if (lVar6 == 0) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (pSVar8 = *(SpatialAnchorGuardianContainer **)(this + 0x28); pSVar8 != pSVar1;
        pSVar8 = *(SpatialAnchorGuardianContainer **)(pSVar8 + 8)) {
                    /* try { // try from 0041c108 to 0051c133 has its CatchHandler @ 0041c174 */
      lVar6 = *(long *)(pSVar8 + 0x10);
      p_Var3 = *(__shared_weak_count **)(pSVar8 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var3 + 8);
      }
      lVar2 = *(long *)(lVar6 + 0x30);
      p_Var4 = *(__shared_weak_count **)(lVar6 + 0x38);
      if (p_Var4 == (__shared_weak_count *)0x0) {
        *(undefined4 *)(lVar2 + 4) = 0;
      }
      else {
        FUN_00506170(1,p_Var4 + 8);
                    /* try { // try from 0041c134 to 0051c193 has its CatchHandler @ 0041c09c */
        *(undefined4 *)(lVar2 + 4) = 0;
        lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
        if (lVar6 == 0) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
                    /* catch() { ... } // from try @ 0041c108 with catch @ 0041c174 */
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    uVar7 = 1;
  }
  return uVar7 + 1;
}


// ==== 0041c1c0  addGuardian  size=400

/* OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian(long, XrSpace_T*, OVR::Pose<float>
   const&, XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian
               (long param_1,XrSpace_T *param_2,Pose *param_3,XrSession_T **param_4,
               GuardianData *param_5)

{
  int iVar1;
  long lVar2;
  XrSession_T *pXVar3;
  int iVar4;
  long lVar5;
  long *in_x8;
  long *plVar6;
  undefined1 auVar7 [16];
  XrSession_T *local_a0;
  XrSession_T *local_98;
  XrSession_T *local_90;
  XrSession_T *pXStack_88;
  XrSession_T *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_1 + 0x100) + 1;
  *(int *)(param_1 + 0x100) = iVar1;
  iVar4 = genNextNewUsageTimeId((SpatialAnchorGuardianContainer *)param_1);
  pXStack_88 = param_4[1];
  local_90 = *param_4;
  local_78 = *(undefined4 *)(param_4 + 3);
  local_80 = param_4[2];
  SpatialAnchorContainer::placeNewAnchor(param_1,param_2,&local_90,param_3,param_5);
  if (*in_x8 != 0) {
    FUN_0041fe34(&local_90,auStack_70);
    auVar7 = (**(code **)(*(long *)*in_x8 + 0x18))();
    *(undefined1 (*) [16])(local_90 + 0xa0) = auVar7;
    *(int *)local_90 = iVar1;
    *(int *)(local_90 + 4) = iVar4;
    plVar6 = (long *)*in_x8;
    local_a0 = local_90;
    local_98 = pXStack_88;
    if (pXStack_88 != (XrSession_T *)0x0) {
      FUN_00506170(1,pXStack_88 + 8);
    }
    (**(code **)(*plVar6 + 0x50))(plVar6,&local_a0);
    pXVar3 = local_98;
    if ((local_98 != (XrSession_T *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_98 + 8)), lVar5 == 0))
    {
      (**(code **)(*(long *)pXVar3 + 0x10))(pXVar3);
      std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)pXVar3);
    }
    pXVar3 = pXStack_88;
    if ((pXStack_88 != (XrSession_T *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(pXStack_88 + 8)), lVar5 == 0
       )) {
      (**(code **)(*(long *)pXVar3 + 0x10))(pXVar3);
      std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)pXVar3);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f814  cancelAllEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::cancelAllEditMode((SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0041f81c  setAutomationTestOverride  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride
          (SpatialAnchorGuardianContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3);
  return;
}


// ==== 0041f828  getDebugDumpString  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString
          (SpatialAnchorGuardianContainer *this)

{
  getDebugDumpString();
  return;
}


// ==== 0041f830  getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings
          (SpatialAnchorGuardianContainer *this,vector *param_1)

{
                    /* try { // try from 0041f830 to 0051f8df has its CatchHandler @ 0041f648 */
  SpatialAnchorContainer::getVRLogStrings((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 004211a0  getState  size=8

/* OVR::Guardian::SpatialAnchorPipeline::getState() const */

undefined4 __thiscall OVR::Guardian::SpatialAnchorPipeline::getState(SpatialAnchorPipeline *this)

{
  return *(undefined4 *)(this + 0xac);
}


// ==== 004211a8  start  size=860

/* OVR::Guardian::SpatialAnchorPipeline::start(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::start
          (SpatialAnchorPipeline *this,undefined8 param_1,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  SpatialAnchorPipeline *pSVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_120 [8];
  __shared_weak_count *local_118;
  undefined1 auStack_110 [8];
  __shared_weak_count *local_108;
  undefined1 auStack_100 [8];
  __shared_weak_count *local_f8;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_f0 [24];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
  avStack_d8 [24];
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  avStack_c0 [24];
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  ulong local_78;
  ulong uStack_70;
  void *local_68;
  undefined1 local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_78,"start");
  uVar5 = FUN_004215cc(uVar1,1,&local_78);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((uVar5 & 1) != 0) {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_90 = 0;
    lStack_88 = 0;
    local_80 = 0;
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    plVar6 = *(long **)(this + 0x40);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00333afc();
    }
    (**(code **)(*plVar6 + 0x20))(plVar6,&local_78,&local_90,&local_a8);
    if (4 < (DAT_00527048 & 0xf)) {
                    /* try { // try from 004212a0 to 005212a7 has its CatchHandler @ 004213dc */
                    /* try { // try from 004212dc to 005212ef has its CatchHandler @ 004213d8 */
      arvr::logging::detail::
      LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                ((LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                  *)&arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                     ::channel,5,
                 "Starting SA pipeline, session: {}, num guardians: {}, num surfaces: {}, num room entities: {}, currentTime: {}"
                 ,0x6e,param_1,((long)(uStack_70 - local_78) >> 6) * -0x3333333333333333,
                 (lStack_88 - local_90 >> 4) * -0x71c71c71c71c71c7,
                 (lStack_a0 - local_a8 >> 3) * -0x70a3d70a3d70a3d7,param_3);
    }
    local_60[0] = 1;
                    /* try { // try from 004212f0 to 005213f7 has its CatchHandler @ 00420f5c */
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (avStack_c0,(vector *)&local_78);
    std::__ndk1::
    vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector
              (avStack_d8,(vector *)&local_90);
    pSVar7 = (SpatialAnchorPipeline *)
             std::__ndk1::
             vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
             ::vector(avStack_f0,(vector *)&local_a8);
    addBreadcrumbsEventForJsonData(pSVar7,local_60,avStack_c0,avStack_d8,avStack_f0);
    FUN_00333c44(avStack_f0);
    FUN_002fb6a4(avStack_d8);
    FUN_00333d48(avStack_c0);
    uVar4 = uStack_70;
    for (uVar5 = local_78; lVar8 = lStack_88, lVar10 = local_90, uVar5 != uVar4;
        uVar5 = uVar5 + 0x140) {
      plVar6 = *(long **)(this + 0x10);
      FUN_0041fe34(auStack_100,local_60,uVar5);
      (**(code **)(*plVar6 + 0x128))(plVar6,param_1,uVar5 + 0xa0,0,auStack_100);
      p_Var3 = local_f8;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (; lVar9 = lStack_a0, lVar11 = local_a8, lVar10 != lVar8; lVar10 = lVar10 + 0x90) {
      plVar6 = *(long **)(this + 0x18);
                    /* catch() { ... } // from try @ 004210f8 with catch @ 004213d0 */
                    /* catch() { ... } // from try @ 004210b4 with catch @ 004213d4 */
      FUN_00428cec(auStack_110,local_60,lVar10);
                    /* catch() { ... } // from try @ 004212dc with catch @ 004213d8 */
                    /* catch() { ... } // from try @ 004212a0 with catch @ 004213dc */
      (**(code **)(*plVar6 + 0x110))(plVar6,param_1,lVar10 + 0x40,0,auStack_110);
      p_Var3 = local_108;
      if ((local_108 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (; lVar11 != lVar9; lVar11 = lVar11 + 200) {
      plVar6 = *(long **)(this + 0x20);
      FUN_00428e34(auStack_120,local_60,lVar11);
      (**(code **)(*plVar6 + 0x130))(plVar6,param_1,lVar11 + 8,0,auStack_120);
      p_Var3 = local_118;
      if ((local_118 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    *(undefined4 *)(this + 0xac) = 5;
    FUN_00333c44(&local_a8);
    FUN_002fb6a4(&local_90);
    FUN_00333d48(&local_78);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004215cc  FUN_004215cc  size=448

void FUN_004215cc(uint param_1,uint param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 in_x7;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((param_2 != param_1) && (((byte)DAT_00527048 & 0xf) != 0)) {
    if (((DAT_005426b8 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_005426b8), iVar9 != 0)) {
      DAT_005426a8 = 10000000000;
      DAT_005426a0 = -0x8000000000000000;
      DAT_005426b0 = 0;
      __cxa_guard_release(&DAT_005426b8);
    }
    lVar10 = std::__ndk1::chrono::steady_clock::now();
    lVar6 = DAT_005426a0;
    if ((lVar10 < DAT_005426a0) ||
       (lVar10 = FUN_00506020(DAT_005426a0,DAT_005426a8 + lVar10), lVar10 != lVar6)) {
      FUN_00506110(1,&DAT_005426b0);
    }
    else {
      uVar8 = FUN_005060b0(0,&DAT_005426b0);
      if (5 < param_1) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00421814 with catch @ 00421784 */
        abort();
      }
      FUN_002ca5f0(local_60,(&PTR_s_INVALID_00227129_7_00518450)[(int)param_1]);
      pbVar3 = *(byte **)(param_3 + 0x10);
      bVar7 = (*param_3 & 1) == 0;
      if (bVar7) {
        pbVar3 = param_3 + 1;
      }
      uVar1 = (ulong)(*param_3 >> 1);
      if (!bVar7) {
        uVar1 = *(ulong *)(param_3 + 8);
      }
      uVar2 = (ulong)(local_60[0] >> 1);
      pvVar5 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        uVar2 = local_58;
        pvVar5 = local_50;
      }
      arvr::logging::detail::
      LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
      ::
      fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,1,"{}{}: {} Called in an invalid state. {}",0x27,uVar8,"checkStateEq",
                 0xc,in_x7,pbVar3,uVar1,pvVar5,uVar2);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2 == param_1);
  }
  return;
}


// ==== 00421c1c  stop  size=428

/* OVR::Guardian::SpatialAnchorPipeline::stop(XrSession_T*) */

void OVR::Guardian::SpatialAnchorPipeline::stop(XrSession_T *param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  SpatialAnchorPipeline *pSVar4;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_d0 [24];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
  avStack_b8 [24];
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  avStack_a0 [28];
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(local_50,&DAT_0021aeac);
  uVar3 = FUN_00421e48(uVar1,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,5,"{} stopping pipeline from state: {}",0x23,&DAT_0021aeac,4,
                 *(undefined4 *)(param_1 + 0xac));
    }
    if (*(int *)(param_1 + 0xac) == 5) {
      forceWriteJsonFile((SpatialAnchorPipeline *)param_1);
    }
    param_1[0x98] = (XrSession_T)0x0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_40 = (void *)0x0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
    local_84[0] = 0;
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (avStack_a0,(vector *)local_50);
    std::__ndk1::
    vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector
              (avStack_b8,(vector *)&local_68);
    pSVar4 = (SpatialAnchorPipeline *)
             std::__ndk1::
             vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
             ::vector(avStack_d0,(vector *)&local_80);
    addBreadcrumbsEventForJsonData(pSVar4,local_84,avStack_a0,avStack_b8,avStack_d0);
    FUN_00333c44(avStack_d0);
    FUN_002fb6a4(avStack_b8);
    FUN_00333d48(avStack_a0);
    (**(code **)(**(long **)(param_1 + 0x30) + 0x10))();
    *(undefined4 *)(param_1 + 0xac) = 1;
    FUN_00333c44(&local_80);
    FUN_002fb6a4(&local_68);
    FUN_00333d48(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00421e48  FUN_00421e48  size=428

void FUN_00421e48(int param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 in_x7;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((param_1 == 1) && (((byte)DAT_00527048 & 0xf) != 0)) {
    if (((DAT_005426d8 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_005426d8), iVar9 != 0)) {
      DAT_005426c8 = 10000000000;
      DAT_005426c0 = -0x8000000000000000;
      DAT_005426d0 = 0;
      __cxa_guard_release(&DAT_005426d8);
    }
    lVar10 = std::__ndk1::chrono::steady_clock::now();
    lVar6 = DAT_005426c0;
    if ((lVar10 < DAT_005426c0) ||
       (lVar10 = FUN_00506020(DAT_005426c0,DAT_005426c8 + lVar10), lVar10 != lVar6)) {
      FUN_00506110(1,&DAT_005426d0);
    }
    else {
      uVar8 = FUN_005060b0(0,&DAT_005426d0);
      FUN_002ca5f0(local_60,&DAT_00226f71);
      pbVar3 = *(byte **)(param_2 + 0x10);
      bVar7 = (*param_2 & 1) == 0;
      if (bVar7) {
        pbVar3 = param_2 + 1;
      }
      uVar1 = (ulong)(*param_2 >> 1);
      if (!bVar7) {
        uVar1 = *(ulong *)(param_2 + 8);
      }
      uVar2 = (ulong)(local_60[0] >> 1);
      pvVar5 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        uVar2 = local_58;
        pvVar5 = local_50;
      }
      arvr::logging::detail::
      LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
      ::
      fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,1,"{}{}: {} Called in an invalid state. {}",0x27,uVar8,"checkStateNotEq"
                 ,0xf,in_x7,pbVar3,uVar1,pvVar5,uVar2);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 != 1);
  }
  return;
}


// ==== 00422010  forceWriteJsonFile  size=436

/* OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::forceWriteJsonFile(SpatialAnchorPipeline *this)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  void *__ptr;
  long *plVar4;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(local_50,"forceWriteJsonFile");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{}",2,"forceWriteJsonFile",0x12);
    }
    if ((this[0x98] != (SpatialAnchorPipeline)0x0) || (*(long *)(this + 0xb0) != 0)) {
      __ptr = calloc(1,0x20);
      if (__ptr != (void *)0x0) {
        *(char **)((long)__ptr + 8) = "null";
        *(undefined4 *)((long)__ptr + 0x10) = 1;
        FUN_002ff0c4(__ptr,0);
        *(undefined4 *)((long)__ptr + 0x10) = 7;
        (**(code **)(**(long **)(this + 0x10) + 0x170))(*(long **)(this + 0x10),__ptr);
        (**(code **)(**(long **)(this + 0x18) + 0xf8))(*(long **)(this + 0x18),__ptr);
        (**(code **)(**(long **)(this + 0x20) + 0x128))(*(long **)(this + 0x20),__ptr);
        plVar4 = *(long **)(this + 0x40);
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4,__ptr);
          FUN_002ff0c4(__ptr,1);
          free(__ptr);
          goto LAB_00422160;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00333afc();
    }
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"Skip {} because we have not yet had a successful query",0x36,
                   "forceWriteJsonFile",0x12);
    }
  }
LAB_00422160:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004221e0  handleXrEvent  size=456

/* OVR::Guardian::SpatialAnchorPipeline::handleXrEvent(XrSession_T*, XrEventDataBuffer const&,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void OVR::Guardian::SpatialAnchorPipeline::handleXrEvent
               (SpatialAnchorPipeline *param_1,XrSession_T *param_2,XrEventDataBuffer *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  XrSession_T *extraout_x1;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(local_60,"handleXrEvent");
  uVar4 = FUN_00421e48(uVar1,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar4 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,5,"{} event type: {}",0x11,"handleXrEvent",0xd,*(undefined4 *)param_3);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0xb0))(*(long **)(param_1 + 0x10),param_2,param_3);
    (**(code **)(**(long **)(param_1 + 0x18) + 0xb0))(*(long **)(param_1 + 0x18),param_2,param_3);
    (**(code **)(**(long **)(param_1 + 0x20) + 0xb0))(*(long **)(param_1 + 0x20),param_2,param_3);
    plVar5 = *(long **)(param_1 + 0x28);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x20))(plVar5,param_2,param_3);
    }
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))
              (*(long **)(param_1 + 0x30),param_3,param_2,*(undefined8 *)(param_1 + 0x10),
               *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
    iVar2 = *(int *)param_3;
    if (iVar2 == 0x3b9d5274) {
      param_1[0xe2] = (SpatialAnchorPipeline)0x1;
    }
    else if (iVar2 == 0x3b9bf730) {
      handleSceneApiSpaceEraseEvent(param_1,extraout_x1,param_3);
    }
    else if (iVar2 == 0x3b9bf72f) {
      handleSceneApiSpaceSaveEvent(param_1,param_2,param_3);
    }
    updateErrorState(param_1,param_3);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00425cd4  getLastActiveGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian() */

void OVR::Guardian::SpatialAnchorPipeline::getLastActiveGuardian(void)

{
  undefined4 uVar1;
  long lVar2;
  long in_x0;
  ulong uVar3;
  undefined8 *in_x8;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(in_x0 + 0xac);
                    /* try { // try from 00425d04 to 00525d2b has its CatchHandler @ 00425e10 */
  FUN_002ca5f0(local_50,"getLastActiveGuardian");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00425d50 to 00525d5b has its CatchHandler @ 00425e04 */
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(**(long **)(in_x0 + 0x10) + 0x108))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00425d98  setLastActiveGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian
          (SpatialAnchorPipeline *this,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  __shared_weak_count *this_00;
  ulong uVar4;
  long lVar5;
  undefined8 in_x7;
  long *plVar6;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 00425da0 to 00525db3 has its CatchHandler @ 00425e08 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00425db4 to 00525e2f has its CatchHandler @ 00425b60 */
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(local_50,"setLastActiveGuardian");
  uVar4 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar4 & 1) != 0) {
    local_60 = *param_2;
    plVar6 = *(long **)(this + 0x10);
                    /* catch() { ... } // from try @ 00425d50 with catch @ 00425e04 */
    local_58 = (__shared_weak_count *)param_2[1];
                    /* catch() { ... } // from try @ 00425da0 with catch @ 00425e08 */
                    /* catch() { ... } // from try @ 00425d7c with catch @ 00425e0c */
    if (local_58 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 00425d04 with catch @ 00425e10 */
      FUN_00506170(1,local_58 + 8);
    }
    (**(code **)(*plVar6 + 0x120))(plVar6,&local_60);
    this_00 = local_58;
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if (4 < (DAT_00527048 & 0xf)) {
      if (*param_2 == 0) {
        FUN_002ca5f0(local_50,"null");
      }
      else {
        FUN_002debcc(local_50,*param_2 + 0xa0);
      }
      uVar4 = (ulong)(local_50[0] >> 1);
      pvVar3 = (void *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        uVar4 = local_48;
        pvVar3 = local_40;
      }
      FUN_00334b6c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} setting last active to {} {}",0x1f,"setLastActiveGuardian",0x15,
                   *param_2,in_x7,pvVar3,uVar4);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004263a8  addRoomEntityData  size=372

/* OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void OVR::Guardian::SpatialAnchorPipeline::addRoomEntityData
               (XrSession_T *param_1,uint param_2,vector *param_3,vector *param_4,vector *param_5,
               basic_string *param_6)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  long *plVar3;
  long lVar4;
  undefined8 in_x6;
  undefined8 *in_x8;
  undefined4 *puVar5;
  long local_90;
  __shared_weak_count *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00426460 with catch @ 004263c0 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  puVar5 = *(undefined4 **)param_4;
  puVar1 = *(undefined4 **)(param_4 + 8);
  if (puVar5 != puVar1) {
    do {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x118))
                (&local_90,*(long **)(param_1 + 0x18),*puVar5);
      plVar3 = local_78;
      if (local_90 != 0) {
        if (local_78 == local_70) {
                    /* try { // try from 00426460 to 005264bf has its CatchHandler @ 004263c0 */
          FUN_002d2570(&local_80,&local_90);
        }
        else {
          *local_78 = local_90;
                    /* try { // try from 00426434 to 0052645f has its CatchHandler @ 004264a0 */
          local_78[1] = (long)local_88;
          if (local_88 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,local_88 + 8);
          }
          local_78 = plVar3 + 2;
        }
      }
      this = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      puVar5 = puVar5 + 1;
    } while (puVar1 != puVar5);
                    /* catch() { ... } // from try @ 00426434 with catch @ 004264a0 */
    if (local_80 != local_78) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0xe0))
                (*(long **)(param_1 + 0x20),param_2,(ulong)param_3 & 0xffffffff,&local_80,param_5,
                 param_6,in_x6);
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


// ==== 0042656c  clearAllRoomEntityData  size=168

/* OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::clearAllRoomEntityData
          (SpatialAnchorPipeline *this,XrSession_T *param_1)

{
  long lVar1;
  undefined8 *local_60;
  undefined8 *puStack_58;
  long local_48;
  
                    /* try { // try from 00426574 to 00526593 has its CatchHandler @ 004265d0 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00426594 to 005265eb has its CatchHandler @ 0042651c */
  (**(code **)(**(long **)(this + 0x20) + 0xf0))(&local_60);
  for (; local_60 != puStack_58; local_60 = local_60 + 2) {
                    /* catch() { ... } // from try @ 00426574 with catch @ 004265d0 */
    (**(code **)(**(long **)(this + 0x20) + 0xe8))
              (*(long **)(this + 0x20),param_1,*(undefined4 *)*local_60);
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


// ==== 00426628  clearRoomEntity  size=276

/* OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity(XrSession_T*, unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::clearRoomEntity
          (SpatialAnchorPipeline *this,XrSession_T *param_1,uint param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *local_78;
  undefined4 *local_70;
  long local_60;
  __shared_weak_count *local_58;
  XrSession_T *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_50 = param_1;
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_60,*(long **)(this + 0x20),param_2);
  FUN_0031be34(&local_78,local_60 + 0x48);
  puVar3 = local_70;
  for (puVar1 = local_78; puVar1 != puVar3; puVar1 = puVar1 + 1) {
    (**(code **)(**(long **)(this + 0x18) + 0xf0))(*(long **)(this + 0x18),&local_50,*puVar1);
    param_1 = local_50;
  }
  (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_1,param_2);
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426794  updateRoomEntityData  size=868

/* OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData
          (SpatialAnchorPipeline *this,XrSession_T *param_1,uint param_2,vector *param_3,
          vector *param_4,vector *param_5,basic_string *param_6)

{
  vector *pvVar1;
  int *piVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  long lVar6;
  vector *pvVar7;
  long *in_x8;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *local_128;
  __shared_weak_count *local_120;
  long *local_118;
  __shared_weak_count *local_110;
  void *local_108 [3];
  void *local_f0;
  void *local_e8;
  int *local_d8;
  int *local_d0;
  int *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  int local_b0;
  undefined4 uStack_ac;
  long lStack_a8;
  long local_70;
  
  pvVar7 = (vector *)(ulong)param_2;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_c0,*(long **)(this + 0x20),pvVar7);
  piVar8 = *(int **)param_3;
  piVar9 = *(int **)(param_3 + 8);
  if (piVar8 == piVar9) {
    if (local_c0 != 0) {
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_1,pvVar7);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    if (local_c0 == 0) {
                    /* catch() { ... } // from try @ 0042691c with catch @ 00426a54 */
                    /* catch() { ... } // from try @ 004268e0 with catch @ 00426a58 */
                    /* try { // try from 00426a74 to 00526b5f has its CatchHandler @ 00426a74
                       catch() { ... } // from try @ 00426a74 with catch @ 00426a74
                       catch() { ... } // from try @ 00426b70 with catch @ 00426a74 */
      addRoomEntityData((XrSession_T *)this,(uint)param_1,(vector *)0x0,param_3,param_4,
                        (basic_string *)param_5);
      lVar6 = CONCAT44(uStack_ac,local_b0);
      lVar5 = lStack_a8;
    }
    else {
      local_d8 = (int *)0x0;
      local_d0 = (int *)0x0;
      local_c8 = (int *)0x0;
      piVar10 = *(int **)(local_c0 + 0x48);
      piVar2 = *(int **)(local_c0 + 0x50);
      if (piVar10 != piVar2) {
        do {
          local_b0 = *piVar10;
          for (; piVar8 != piVar9; piVar8 = piVar8 + 1) {
            if (*piVar8 == local_b0) {
              if (piVar9 != piVar8) goto LAB_0042687c;
              break;
            }
          }
          if (local_d0 == local_c8) {
            FUN_002e6988(&local_d8,&local_b0);
          }
          else {
            *local_d0 = local_b0;
            local_d0 = local_d0 + 1;
          }
LAB_0042687c:
          piVar10 = piVar10 + 1;
          if (piVar10 == piVar2) break;
          piVar8 = *(int **)param_3;
          piVar9 = *(int **)(param_3 + 8);
        } while( true );
      }
      pvVar1 = (vector *)(local_c0 + 0x18);
      if (*(long *)param_4 != *(long *)(param_4 + 8)) {
        pvVar1 = param_4;
      }
      FUN_0031be34(&local_f0,pvVar1);
                    /* try { // try from 004268e0 to 005268eb has its CatchHandler @ 00426a58 */
      pvVar1 = (vector *)(local_c0 + 0x30);
      if (*(long *)param_5 != *(long *)(param_5 + 8)) {
        pvVar1 = param_5;
      }
                    /* try { // try from 004268ec to 0052691b has its CatchHandler @ 0042678c */
      FUN_0031be34(local_108,pvVar1);
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_1,pvVar7);
                    /* try { // try from 0042691c to 00526927 has its CatchHandler @ 00426a54 */
                    /* try { // try from 00426928 to 00526a73 has its CatchHandler @ 0042678c */
      addRoomEntityData((XrSession_T *)this,(uint)param_1,pvVar7,param_3,(vector *)&local_f0,
                        (basic_string *)local_108);
      piVar9 = local_d0;
      lVar6 = CONCAT44(uStack_ac,local_b0);
      for (piVar8 = local_d8; piVar8 != piVar9; piVar8 = piVar8 + 1) {
        (**(code **)(**(long **)(this + 0x18) + 0xe8))(&local_118,*(long **)(this + 0x18),*piVar8);
        if (local_118 != (long *)0x0) {
          (**(code **)(*local_118 + 0x30))(&local_128);
          if ((local_128 != (undefined4 *)0x0) &&
             (GetSurfaceTypeAttributes((Guardian *)&local_b0,*local_128), local_b0 - 1U < 2)) {
            (**(code **)(**(long **)(this + 0x18) + 0x58))
                      (*(long **)(this + 0x18),param_1,local_128 + 0x10);
          }
          p_Var4 = local_120;
          if ((local_120 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
        p_Var4 = local_110;
        if ((local_110 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(0xffffffffffffffff,local_110 + 8), lVar5 == 0)) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
      if (local_108[0] != (void *)0x0) {
        operator_delete(local_108[0]);
      }
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
      lVar5 = lStack_a8;
      if (local_d8 != (int *)0x0) {
        local_d0 = local_d8;
        operator_delete(local_d8);
      }
    }
    if (lVar6 != 0) {
      persistAnchor(this,param_1,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
    }
    *in_x8 = lVar6;
    in_x8[1] = lVar5;
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426c44  realignRoomEntityData  size=776

/* OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&, int) */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::realignRoomEntityData
          (SpatialAnchorPipeline *this,XrSession_T *param_1,uint param_2,vector *param_3,int param_4
          )

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  long local_88;
  __shared_weak_count *local_80;
  long local_78;
  __shared_weak_count *local_70;
  undefined1 auStack_68 [28];
  char local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00426c64 to 00526c6b has its CatchHandler @ 00426cd0 */
                    /* try { // try from 00426c6c to 00526ce3 has its CatchHandler @ 00426c24 */
  if (4 < (DAT_00527048 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                ::channel,5,"{} Realign room entity {} with {} reference surfaces",0x34,
               "realignRoomEntityData",0x15,param_2,*(long *)(param_3 + 8) - *(long *)param_3 >> 4);
  }
                    /* catch() { ... } // from try @ 00426c64 with catch @ 00426cd0 */
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_78,*(long **)(this + 0x20),param_2);
  if (local_78 == 0) {
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} Target room entity {} not available",0x26,
                   "realignRoomEntityData",0x15,param_2);
    }
    bVar2 = false;
    goto LAB_00426eb4;
  }
  (**(code **)(**(long **)(this + 0x20) + 0x120))
            (&local_88,*(long **)(this + 0x20),DAT_005425d0,DAT_005425d8,param_3);
  if (local_88 == 0) {
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} Failed to create a reference room entity",0x2b,
                   "realignRoomEntityData",0x15);
    }
LAB_00426e80:
    bVar2 = false;
  }
  else {
    uVar3 = (**(code **)(**(long **)(this + 0x38) + 0x10))
                      (*(long **)(this + 0x38),&local_78,&local_88,param_4);
    if ((uVar3 & 1) == 0) {
      if ((DAT_00527048 & 0xf) != 0) {
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                      ::channel,1,"{} Failed to estimate alignment transform",0x29,
                     "realignRoomEntityData",0x15);
      }
      goto LAB_00426e80;
    }
    (**(code **)(**(long **)(this + 0x38) + 0x18))(auStack_68);
    bVar2 = local_4c != '\0';
    if (local_4c == '\0') {
      if ((DAT_00527048 & 0xf) != 0) {
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                      ::channel,1,"{} Failed to get alignment transform",0x24,
                     "realignRoomEntityData",0x15);
      }
    }
    else {
      FUN_00313d30(&local_a8,local_88 + 0x60,auStack_68);
      if (&local_a8 != (undefined8 *)(local_78 + 0x60)) {
        *(undefined8 *)(local_78 + 0x68) = uStack_a0;
        *(undefined8 *)(local_78 + 0x60) = local_a8;
        *(undefined4 *)(local_78 + 0x78) = local_90;
        *(undefined8 *)(local_78 + 0x70) = local_98;
      }
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Pose<float>const&>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} Updated room transform from local to world {}",0x30,
                   "realignRoomEntityData",0x15);
      }
    }
  }
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_80 + 0x10))(local_80);
    std::__ndk1::__shared_weak_count::__release_weak(local_80);
  }
LAB_00426eb4:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426fdc  getAllRoomEntityIds  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds() const */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::getAllRoomEntityIds(SpatialAnchorPipeline *this)

{
                    /* try { // try from 00426fe4 to 00526ffb has its CatchHandler @ 00427048 */
                    /* WARNING: Could not recover jumptable at 0x00426fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x20) + 0xf8))();
  return;
}


// ==== 00427538  isRoomEntityDataTracked  size=256

/* OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked(unsigned int) const */

uint __thiscall
OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked
          (SpatialAnchorPipeline *this,uint param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
                    /* try { // try from 0042754c to 00527567 has its CatchHandler @ 00428604 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_48,*(long **)(this + 0x20),param_1);
  if (local_48 == 0) {
                    /* try { // try from 004275a8 to 00528607 has its CatchHandler @ 00427500 */
    if (((byte)DAT_00527048 & 0xf) != 0) {
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} room entity {} not available",0x1f,"isRoomEntityDataTracked",
                   0x17,param_1);
    }
  }
  else if (*(long *)(local_48 + 8) != 0 || *(long *)(local_48 + 0x10) != 0) {
                    /* try { // try from 0042758c to 005275a7 has its CatchHandler @ 00428600 */
    uVar2 = isAnchorTrackedThisFrame(this);
    goto LAB_004275dc;
  }
  uVar2 = 0;
LAB_004275dc:
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427678  createAndPersistRoomEntityFromUuids  size=172

/* OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids(XrSession_T*, unsigned
   int, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void OVR::Guardian::SpatialAnchorPipeline::createAndPersistRoomEntityFromUuids
               (XrSession_T *param_1,uint param_2,Uuid *param_3,Uuid *param_4,vector *param_5,
               vector *param_6)

{
  long lVar1;
  long lVar2;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x20) + 0x138))(&local_48);
  if (local_48 != 0) {
    persistAnchor(param_1,param_2,*(undefined8 *)(local_48 + 8),*(undefined8 *)(local_48 + 0x10));
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004277c4  getDebugDumpString  size=404

/* OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString() */

void OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString(void)

{
  long lVar1;
  char *pcVar2;
  long in_x0;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar3;
  basic_string *in_x7;
  long *plVar4;
  basic_string local_128 [16];
  void *local_118;
  basic_string local_110 [16];
  void *local_100;
  basic_string local_f8 [16];
  void *local_e8;
  undefined8 local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  byte local_c0 [8];
  ulong local_b8;
  char *local_b0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_d8,&DAT_00225d37);
  plVar4 = *(long **)(in_x0 + 200);
  if (plVar4 != (long *)0x0) {
    uVar3 = extraout_x1;
    do {
      std::__ndk1::to_string((__ndk1 *)plVar4[2],uVar3);
      uVar3 = (ulong)(local_c0[0] >> 1);
      pcVar2 = (char *)((ulong)local_c0 | 1);
      if ((local_c0[0] & 1) != 0) {
        uVar3 = local_b8;
        pcVar2 = local_b0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_d8,pcVar2,uVar3);
      uVar3 = extraout_x1_00;
      if ((local_c0[0] & 1) != 0) {
        operator_delete(local_b0);
        uVar3 = extraout_x1_01;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(local_d8,"]");
  local_e0 = *(undefined8 *)(in_x0 + 0xb0);
  (**(code **)(**(long **)(in_x0 + 0x10) + 0xd0))(local_f8);
  (**(code **)(**(long **)(in_x0 + 0x18) + 0xd0))(local_110);
  (**(code **)(**(long **)(in_x0 + 0x20) + 0xd0))(local_128);
  fmt::v8::
  make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
            ((v8 *)(in_x0 + 0xac),(SpatialAnchorPipelineStateImpl *)(in_x0 + 0xe0),(bool *)&local_e0
             ,(void **)local_d8,local_f8,local_110,local_128,in_x7);
  fmt::v8::vformat("state_: {}, automationTestOverride_: {}, ongoingQueryHandle_: {}, ongoingEraseRequests_: {}\n******************\nguardianContainer_:\n{}\n\n******************\nsurfaceContainer_:\n{}\n\n******************\nroomEntityContainer_:\n{}\n"
                   ,0xdd,0xdddde71,local_c0);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  if (((byte)local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  if (((byte)local_f8[0] & 1) != 0) {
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


// ==== 004279d8  getVRLogStrings  size=96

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
          (SpatialAnchorPipeline *this,vector *param_1,vector *param_2,vector *param_3)

{
  (**(code **)(**(long **)(this + 0x10) + 0xd8))();
  (**(code **)(**(long **)(this + 0x18) + 0xd8))(*(long **)(this + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00427a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x20) + 0xd8))(*(long **)(this + 0x20),param_3);
  return;
}


// ==== 00427a6c  setAutomationTestOverride  size=124

/* OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setAutomationTestOverride
          (SpatialAnchorPipeline *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  this[0xe0] = (SpatialAnchorPipeline)param_1;
  (**(code **)(**(long **)(this + 0x10) + 200))(*(long **)(this + 0x10),param_1);
  (**(code **)(**(long **)(this + 0x18) + 200))(*(long **)(this + 0x18),param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x00427ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x20) + 200))(*(long **)(this + 0x20),param_1,param_2,param_3);
  return;
}


// ==== 00427af0  hadAtLeastOneQueryComplete  size=8

/* OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete() const */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::hadAtLeastOneQueryComplete(SpatialAnchorPipeline *this)

{
  return this[0x98];
}


// ==== 00429c08  ~__split_buffer  size=56

/* std::__ndk1::__split_buffer<OVR::Guardian::SurfaceAnchor,
   std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::~__split_buffer() */

void __thiscall
std::__ndk1::
__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::
~__split_buffer(__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>
                *this)

{
                    /* catch() { ... } // from try @ 004298cc with catch @ 00429c0c */
                    /* catch() { ... } // from try @ 00429918 with catch @ 00429c1c */
  FUN_00429a40(this,*(undefined8 *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00429c40  unordered_map  size=92

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, XrSemanticLabelFB,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const, XrSemanticLabelFB> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   XrSemanticLabelFB> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>
     ::unordered_map(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                     *param_1,GuardianSurfaceType *param_2,long param_3)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0;
                    /* try { // try from 00429c4c to 00529d17 has its CatchHandler @ 00429c4c
                       catch() { ... } // from try @ 00429c4c with catch @ 00429c4c
                       catch() { ... } // from try @ 00429d38 with catch @ 00429c4c */
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 << 3;
    do {
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>const&>
                (param_1,param_2,param_2);
      param_3 = param_3 + -8;
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0042a814  toXrSemanticLabel  size=92

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel(gssdk::GuardianSurfaceType) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel(undefined4 param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
                    /* try { // try from 0042a83c to 0052a847 has its CatchHandler @ 0042aa6c */
  lVar3 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
          ::find<gssdk::GuardianSurfaceType>
                    ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                      *)kSurfaceTypeToXrSemanticLabelMap,(GuardianSurfaceType *)&local_2c);
  uVar2 = 0;
  if (lVar3 != 0) {
    uVar2 = *(undefined4 *)(lVar3 + 0x14);
  }
                    /* try { // try from 0042a858 to 0052a863 has its CatchHandler @ 0042aa34 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042a864 to 0052a94f has its CatchHandler @ 0042a7ac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0042a870  fromXrSemanticLabel  size=184

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel(XrSemanticLabelFB) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel(undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  plVar2 = (long *)kSurfaceTypeToXrSemanticLabelMap._16_8_;
  if (kXrSemanticLabelToSurfaceTypeMap._24_8_ == 0) {
    for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      local_48 = NEON_rev64(plVar2[2],4);
      std::__ndk1::
      __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
      ::
      __emplace_unique_key_args<XrSemanticLabelFB,std::__ndk1::pair<XrSemanticLabelFB_const,gssdk::GuardianSurfaceType>>
                ((__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
                  *)kXrSemanticLabelToSurfaceTypeMap,(XrSemanticLabelFB *)&local_48,
                 (pair *)&local_48);
    }
  }
  lVar4 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
          ::find<XrSemanticLabelFB>
                    ((__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
                      *)kXrSemanticLabelToSurfaceTypeMap,(XrSemanticLabelFB *)&local_3c);
  if (lVar4 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = *(undefined4 *)(lVar4 + 0x14);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 0042a928  fromXrRect2Df  size=12

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df(XrRect2Df const&) */

undefined4 OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrRect2Df(XrRect2Df *param_1)

{
  return *(undefined4 *)param_1;
}


// ==== 0042a934  toXrRect2Df  size=12

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df(OVR::Rect<float> const&) */

undefined4 OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrRect2Df(Rect *param_1)

{
  return *(undefined4 *)param_1;
}


// ==== 0042cbc0  erase  size=76

/* std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> >
   >::erase(std::__ndk1::__list_const_iterator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   void*>) */

long __thiscall
std::__ndk1::
list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
::erase(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        *this,long *param_2)

{
  long lVar1;
  
  lVar1 = param_2[1];
  *(long *)(*param_2 + 8) = lVar1;
  *(long *)param_2[1] = *param_2;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
                    /* try { // try from 0042cbec to 0052cbf3 has its CatchHandler @ 0042cd64 */
  FUN_002cfa48(param_2 + 2);
                    /* try { // try from 0042cbf4 to 0052ce07 has its CatchHandler @ 0042c648 */
  operator_delete(param_2);
  return lVar1;
}


// ==== 0042e81c  cancelAllEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode(SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::cancelAllEditMode((SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0042e824  setAutomationTestOverride  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride
          (SpatialAnchorSurfaceContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3);
  return;
}


// ==== 0042e830  getDebugDumpString  size=120

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString
          (SpatialAnchorSurfaceContainer *this)

{
  long lVar1;
  SpatialAnchorSurfaceContainer *local_70;
  undefined8 uStack_68;
  SpatialAnchorSurfaceContainer *local_60;
  code *pcStack_58;
  SpatialAnchorSurfaceContainer *local_50;
  undefined8 uStack_48;
  SpatialAnchorSurfaceContainer *local_40;
  code *pcStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + -0xa8;
  local_50 = this + -0xc0;
  uStack_68 = 0;
  pcStack_58 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  uStack_48 = 0;
  pcStack_38 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  local_60 = local_70;
  local_40 = local_50;
  fmt::v8::vformat("transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,&local_70);
                    /* try { // try from 0042e88c to 0052e897 has its CatchHandler @ 0042edf8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042e898 to 0052e8df has its CatchHandler @ 0042dd78 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e8a8  getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings
          (SpatialAnchorSurfaceContainer *this,vector *param_1)

{
  SpatialAnchorContainer::getVRLogStrings((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 0042f4b4  OXR_CheckErrors  size=176

/* OXR_CheckErrors(XrResult, char const*) */

uint OXR_CheckErrors(uint param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_1 | 4) != 4) {
    xrResultToString(checkErrorsInstance,param_1,auStack_78);
    pcVar1 = "error";
    if (-1 < (int)param_1) {
      pcVar1 = "qualified success";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "OpenXR %s: %s: %s\n",pcVar1,param_2,auStack_78);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f564  Init  size=396

/* OVR::Guardian::GuardianOpenXrMgr::Init(_JavaVM*, _jobject*, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   bool) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::Init
          (GuardianOpenXrMgr *this,_JavaVM *param_1,_jobject *param_2,void *param_3,void *param_4,
          void *param_5,basic_string *param_6,bool param_7)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  GuardianOpenXrMgr *pGVar5;
  undefined4 local_90 [2];
  undefined8 local_88;
  _JavaVM *p_Stack_80;
  _jobject *local_78;
  code *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pGVar5 = this + 0x10;
  this[0x79] = (GuardianOpenXrMgr)param_7;
  if (*(long *)pGVar5 == 0) {
    local_70 = (code *)0x0;
    xrGetInstanceProcAddr(0,"xrInitializeLoaderKHR",&local_70);
    if (local_70 == (code *)0x0) {
      pcVar4 = "Can not get xrInitializeLoaderKHR pointer";
    }
    else {
      local_88 = 0;
      local_90[0] = 0x3b9c25a8;
      p_Stack_80 = param_1;
      local_78 = param_2;
      iVar2 = (*local_70)(local_90);
      if (iVar2 == 0) {
        uVar3 = LogApiLayers();
        if (((uVar3 & 1) != 0) &&
           (uVar3 = CreateXrInstance(this,param_1,param_2,(XrInstance_T **)pGVar5), (uVar3 & 1) != 0
           )) {
          checkErrorsInstance = *(undefined8 *)(this + 0x10);
          uVar3 = CreateXrSession(this,(XrInstance_T **)pGVar5,param_3,param_4,param_5,param_6,
                                  (XrSession_T **)(this + 0x18));
          if (((uVar3 & 1) != 0) &&
             (uVar3 = ConfigureView(this,(XrInstance_T **)pGVar5,*(ulong *)(this + 0x20),
                                    (XrViewConfigurationProperties *)(this + 0x28)),
             (uVar3 & 1) != 0)) {
            InitFunctionPointers(this,(XrInstance_T **)pGVar5);
          }
        }
        goto LAB_0042f5bc;
      }
      pcVar4 = "xr loader init failed";
    }
  }
  else {
    pcVar4 = "already initialized";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               pcVar4);
LAB_0042f5bc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f6f0  LogApiLayers  size=368

/* OVR::Guardian::GuardianOpenXrMgr::LogApiLayers() */

void OVR::Guardian::GuardianOpenXrMgr::LogApiLayers(void)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint local_64;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = xrGetInstanceProcAddr(0,"xrEnumerateApiLayerProperties",&local_60);
  OXR_CheckErrors(uVar3,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateApiLayerProperties\", (PFN_xrVoidFunction*)&xrEnumerateApiLayerProperties)"
                 );
  if ((int)uVar3 == 0) {
    local_64 = 0;
    uVar4 = (*local_60)(0,&local_64,0);
    OXR_CheckErrors(uVar4,"xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, nullptr)"
                   );
    uVar2 = local_64;
    uVar7 = (ulong)local_64;
    pvVar5 = operator_new__(uVar7 * 0x220);
    if (uVar2 != 0) {
      puVar6 = (undefined8 *)((long)pvVar5 + 8);
      do {
        *(undefined4 *)(puVar6 + -1) = 1;
        *puVar6 = 0;
        uVar7 = uVar7 - 1;
        puVar6 = puVar6 + 0x44;
      } while (uVar7 != 0);
    }
    uVar4 = (*local_60)(uVar2,&local_64,pvVar5);
    OXR_CheckErrors(uVar4,
                    "xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, layerProperties)"
                   );
    if (local_64 != 0) {
      uVar7 = 0;
      lVar8 = (long)pvVar5 + 0x10;
      do {
                    /* try { // try from 0042f7f8 to 0052f807 has its CatchHandler @ 0042f9cc */
                    /* try { // try from 0042f808 to 0052fa07 has its CatchHandler @ 0042f750 */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found layer %s",lVar8);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x220;
      } while (uVar7 < local_64);
    }
    operator_delete__(pvVar5);
  }
  else {
                    /* try { // try from 0042f750 to 0052f7f7 has its CatchHandler @ 0042f750
                       catch() { ... } // from try @ 0042f750 with catch @ 0042f750
                       catch() { ... } // from try @ 0042f808 with catch @ 0042f750 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateApiLayerProperties function pointer.");
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar3 == 0);
}


// ==== 0042f860  CreateXrInstance  size=1168

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance(_JavaVM*, _jobject*, XrInstance_T**) */

bool __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance
          (GuardianOpenXrMgr *this,_JavaVM *param_1,_jobject *param_2,XrInstance_T **param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 local_220;
  undefined4 uStack_21c;
  void *local_218;
  _JavaVM *p_Stack_210;
  _jobject *local_208;
  byte local_200 [16];
  void *local_1f0;
  uint local_1e4;
  code *local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 *local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_1d8 = operator_new(0xa0);
  puVar7 = local_1d8 + 0x14;
  local_1c8 = puVar7;
  memcpy(local_1d8,&PTR_s_XR_KHR_opengl_es_enable_00518740,0xa0);
  local_1d0 = puVar7;
  uVar6 = xrGetInstanceProcAddr(0,"xrEnumerateInstanceExtensionProperties",&local_1e0);
  OXR_CheckErrors(uVar6,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateInstanceExtensionProperties\", (PFN_xrVoidFunction*)&xrEnumerateInstanceExtensionProperties)"
                 );
  if ((int)uVar6 == 0) {
    local_1e4 = 0;
    uVar6 = (*local_1e0)(0,0,&local_1e4,0);
    OXR_CheckErrors(uVar6,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, nullptr)"
                   );
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "xrEnumerateInstanceExtensionProperties found %u extension(s).",local_1e4);
    uVar10 = (ulong)local_1e4;
    memset(&local_1c0,0,0x98);
    local_1c0 = CONCAT44(local_1c0._4_4_,2);
    std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector
              ((vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *)
               &local_220,uVar10,(XrExtensionProperties *)&local_1c0);
    uVar6 = (*local_1e0)(0,uVar10,&local_1e4,CONCAT44(uStack_21c,local_220));
    OXR_CheckErrors(uVar6,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, &extensionProperties[0])"
                   );
    if (local_1e4 != 0) {
      uVar10 = 0;
      lVar8 = 0x10;
      do {
                    /* catch() { ... } // from try @ 0042f7f8 with catch @ 0042f9cc */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Extension #%d = \'%s\'.",uVar10 & 0xffffffff,
                     CONCAT44(uStack_21c,local_220) + lVar8);
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 0x98;
      } while (uVar10 < local_1e4);
    }
    pvVar3 = local_218;
    puStack_1b8 = (undefined4 *)0x0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    local_1a0 = 0x3f800000;
    for (pvVar1 = (void *)CONCAT44(uStack_21c,local_220); pvVar1 != pvVar3;
        pvVar1 = (void *)((long)pvVar1 + 0x98)) {
      FUN_002ca5f0(local_200,(long)pvVar1 + 0x10);
      FUN_002e541c(&local_1c0,local_200,local_200);
      if ((local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
      }
    }
    if (this[0x79] == (GuardianOpenXrMgr)0x0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Floor Plane Integration NOT Enabled");
    }
    else {
      puVar7 = operator_new(8);
      *puVar7 = "XR_FBX1_plane";
      FUN_002ca5f0(local_200);
      lVar8 = FUN_002e5dcc(&local_1c0,local_200);
      if (lVar8 == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,
                     "Failed to find Scene API 2.0 extension. Feature will be disabled. Missing extension: %s"
                     ,"XR_FBX1_plane");
      }
      else {
                    /* try { // try from 0042fa94 to 0052faef has its CatchHandler @ 0042fa94
                       catch() { ... } // from try @ 0042fa94 with catch @ 0042fa94
                       catch() { ... } // from try @ 0042fafc with catch @ 0042fa94 */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found Floor Integration extension %s","XR_FBX1_plane");
      }
                    /* try { // try from 0042faf0 to 0052fafb has its CatchHandler @ 0042fb64 */
      if ((local_200[0] & 1) != 0) {
                    /* try { // try from 0042fafc to 0052fb9f has its CatchHandler @ 0042fa94 */
        operator_delete(local_1f0);
      }
      if (lVar8 != 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found all Scene API extensions. Feature can be enabled");
        std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::
        insert<std::__ndk1::__wrap_iter<char_const*const*>>
                  ((vector<char_const*,std::__ndk1::allocator<char_const*>> *)&local_1d8,local_1d0,
                   puVar7,puVar7 + 1);
        this[0x78] = (GuardianOpenXrMgr)0x1;
      }
      operator_delete(puVar7);
    }
    if (local_1d8 == local_1d0) {
      bVar4 = true;
    }
    else {
      puVar9 = local_1d0 + -1;
                    /* catch() { ... } // from try @ 0042faf0 with catch @ 0042fb64 */
      puVar7 = local_1d8;
      do {
        uVar6 = *puVar7;
        FUN_002ca5f0(local_200,uVar6);
        lVar8 = FUN_002e5dcc(&local_1c0,local_200);
        if (lVar8 == 0) {
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"Failed to find required extension %s",uVar6);
        }
        else {
                    /* try { // try from 0042fba0 to 0052fbff has its CatchHandler @ 0042fba0
                       catch() { ... } // from try @ 0042fba0 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042fc6c with catch @ 0042fba0
                       catch() { ... } // from try @ 0042fd58 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042feac with catch @ 0042fba0
                       catch() { ... } // from try @ 0042ffa0 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042ffec with catch @ 0042fba0
                       catch() { ... } // from try @ 004300dc with catch @ 0042fba0
                       catch() { ... } // from try @ 004301fc with catch @ 0042fba0
                       catch() { ... } // from try @ 004302b8 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430388 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430478 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430544 with catch @ 0042fba0
                       catch() { ... } // from try @ 004305f4 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430670 with catch @ 0042fba0
                       catch() { ... } // from try @ 004306b8 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430720 with catch @ 0042fba0 */
          FUN_002d140c(4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"Found required extension %s",uVar6);
        }
        if ((local_200[0] & 1) != 0) {
          operator_delete(local_1f0);
        }
      } while ((lVar8 != 0) && (bVar4 = puVar9 != puVar7, puVar7 = puVar7 + 1, bVar4));
      bVar4 = lVar8 != 0;
    }
    FUN_002e5310(&local_1c0);
    pvVar1 = (void *)CONCAT44(uStack_21c,local_220);
    if (pvVar1 != (void *)0x0) {
      local_218 = pvVar1;
                    /* try { // try from 0042fc00 to 0052fc07 has its CatchHandler @ 00430940 */
      operator_delete(pvVar1);
    }
    bVar5 = false;
    if (bVar4) {
      puStack_1b8 = &local_220;
      local_218 = (void *)0x0;
      local_220 = 0x3b9ae940;
      local_1c0 = CONCAT44(local_1c0._4_4_,3);
      uStack_1b0 = 0;
      p_Stack_210 = param_1;
      local_208 = param_2;
      memcpy(&uStack_1a8,"VrApiToOpenXR",0x110);
                    /* try { // try from 0042fc4c to 0052fc6b has its CatchHandler @ 0043093c */
      local_98 = 0;
      local_90 = 0;
      local_88 = (undefined4)((ulong)((long)local_1d0 - (long)local_1d8) >> 3);
      local_80 = local_1d8;
                    /* try { // try from 0042fc6c to 0052fd4b has its CatchHandler @ 0042fba0 */
      uVar10 = xrCreateInstance(&local_1c0,param_3);
      OXR_CheckErrors(uVar10,"initResult = xrCreateInstance(&instanceCreateInfo, instance)");
      bVar5 = (int)uVar10 == 0;
      if ((int)uVar10 != 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Failed to create XR instance: %d.",uVar10 & 0xffffffff);
      }
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateInstanceExtensionProperties function pointer.");
    bVar5 = false;
  }
  if (local_1d8 != (undefined8 *)0x0) {
    local_1d0 = local_1d8;
    operator_delete(local_1d8);
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}


// ==== 0042fd98  CreateXrSession  size=860

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrSession(XrInstance_T* const&, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   XrSession_T**) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrSession
          (GuardianOpenXrMgr *this,XrInstance_T **param_1,void *param_2,void *param_3,void *param_4,
          basic_string *param_5,XrSession_T **param_6)

{
  GuardianOpenXrMgr *pGVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  bool bVar6;
  ulong uVar7;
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
  void *local_2a0;
  void *pvStack_298;
  void *local_290;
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
  undefined4 local_220;
  char acStack_21c [256];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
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
  uVar5 = xrGetInstanceProperties(*param_1,local_108);
  OXR_CheckErrors(uVar5,"xrGetInstanceProperties(instance, &instanceInfo)");
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Runtime %s: Version : %u.%u.%u",auStack_f0,local_f8 >> 0x30,
               local_f8 >> 0x20 & 0xffff);
  local_248 = 0;
  local_250 = 4;
  local_240 = 1;
  pGVar1 = this + 0x20;
  uVar5 = xrGetSystem(*param_1,&local_250,pGVar1);
  OXR_CheckErrors(uVar5,"initResult = xrGetSystem(instance, &systemGetInfo, &systemId_)");
  if ((int)uVar5 == 0) {
                    /* try { // try from 0042fea0 to 0052feab has its CatchHandler @ 004308f4 */
    memset(local_238,0,0x130);
                    /* try { // try from 0042feac to 0052ff93 has its CatchHandler @ 0042fba0 */
    local_238[0] = 5;
    uVar5 = xrGetSystemProperties(*param_1,*(undefined8 *)pGVar1,local_238);
    OXR_CheckErrors(uVar5,"xrGetSystemProperties(instance, systemId_, &systemProperties)");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_5
           ,acStack_21c);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Properties: Name=%s VendorId=%x",acStack_21c,local_220);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Graphics Properties: MaxWidth=%d MaxHeight=%d MaxLayers=%d",local_118,
                 local_11c,local_114);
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
                 pcVar3);
    local_258 = (code *)0x0;
    uVar5 = xrGetInstanceProcAddr(*param_1,"xrGetOpenGLESGraphicsRequirementsKHR",&local_258);
    OXR_CheckErrors(uVar5,
                    "xrGetInstanceProcAddr( instance, \"xrGetOpenGLESGraphicsRequirementsKHR\", (PFN_xrVoidFunction*)(&pfnGetOpenGLESGraphicsRequirementsKHR))"
                   );
    uStack_278 = 0;
    local_268 = 0;
    local_270 = 0;
    local_280 = 0x3b9b27c3;
                    /* try { // try from 0042ff94 to 0052ff9f has its CatchHandler @ 00430938 */
                    /* try { // try from 0042ffa0 to 0052ffdf has its CatchHandler @ 0042fba0 */
    uVar5 = (*local_258)(*param_1,*(undefined8 *)pGVar1,&local_280);
    OXR_CheckErrors(uVar5,
                    "pfnGetOpenGLESGraphicsRequirementsKHR(instance, systemId_, &graphicsRequirements)"
                   );
    local_288 = 0;
    glGetIntegerv(0x821b,(long)&local_288 + 4);
    glGetIntegerv(0x821c,&local_288);
                    /* try { // try from 0042ffe0 to 0052ffeb has its CatchHandler @ 00430934 */
    uVar7 = (local_288 >> 0x20) << 0x30 | (ulong)((uint)local_288 & 0xffff) << 0x20;
                    /* try { // try from 0042ffec to 00530037 has its CatchHandler @ 0042fba0 */
    if ((uVar7 < local_270) || (local_268 < uVar7)) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "GLES version %d.%d not supported");
    }
    else {
      local_2c8 = &local_2b0;
                    /* try { // try from 00430058 to 0053005f has its CatchHandler @ 00430860 */
      local_2b0 = 0x3b9b27c1;
      uStack_2c0 = 0;
      local_2d0 = 8;
      local_2b8 = *(undefined8 *)pGVar1;
                    /* try { // try from 00430074 to 0053007f has its CatchHandler @ 0043085c */
      local_2f0 = 0x3b9beb10;
                    /* try { // try from 00430094 to 0053009f has its CatchHandler @ 0043083c */
      uStack_2e8 = 0;
      uStack_2e0 = 1;
      local_2d8 = 0xfffffffd;
      local_2a8 = (undefined1 *)&local_2f0;
      local_2a0 = param_2;
      pvStack_298 = param_3;
      local_290 = param_4;
      uVar7 = xrCreateSession(*param_1,&local_2d0,param_6);
                    /* try { // try from 004300b4 to 005300bf has its CatchHandler @ 004307e4 */
      OXR_CheckErrors(uVar7,"initResult = xrCreateSession(instance, &sessionCreateInfo, session)");
      if ((int)uVar7 == 0) {
        bVar6 = false;
        goto LAB_00430014;
      }
                    /* try { // try from 004300d0 to 005300db has its CatchHandler @ 004307ac */
                    /* try { // try from 004300dc to 005301d7 has its CatchHandler @ 0042fba0 */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Failed to create XR session: %d.",uVar7 & 0xffffffff);
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get system.");
  }
  bVar6 = true;
LAB_00430014:
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 00430038 to 0053003f has its CatchHandler @ 00430958 */
                    /* try { // try from 00430044 to 0053004b has its CatchHandler @ 00430864 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(!bVar6);
}


// ==== 0043094c  GetStageSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetStageSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetStageSpace(GuardianOpenXrMgr *this)

{
  return *(undefined8 *)(this + 0x70);
}


// ==== 00430954  GetRecommendedImageRectWidth  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth() const */

undefined4 __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetRecommendedImageRectWidth(GuardianOpenXrMgr *this)

{
                    /* catch() { ... } // from try @ 00430038 with catch @ 00430958
                       catch() { ... } // from try @ 00430364 with catch @ 00430958
                       catch() { ... } // from try @ 004303f8 with catch @ 00430958 */
  return *(undefined4 *)(this + 0x40);
}


// ==== 0043095c  GetSessionState  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetSessionState() */

GuardianOpenXrMgr * __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetSessionState(GuardianOpenXrMgr *this)

{
  return this + 8;
}


// ==== 00430964  RegisterPerfThreads  size=200

/* OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(int) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(GuardianOpenXrMgr *this,int param_1)

{
  long lVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00430980 to 005309cb has its CatchHandler @ 00430980
                       catch() { ... } // from try @ 00430980 with catch @ 00430980
                       catch() { ... } // from try @ 00430a40 with catch @ 00430980
                       catch() { ... } // from try @ 00430b74 with catch @ 00430980
                       catch() { ... } // from try @ 00430c20 with catch @ 00430980
                       catch() { ... } // from try @ 00430c4c with catch @ 00430980
                       catch() { ... } // from try @ 00430c94 with catch @ 00430980 */
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (code *)0x0;
  uVar4 = xrGetInstanceProcAddr
                    (*(undefined8 *)(this + 0x10),"xrSetAndroidApplicationThreadKHR",&local_50);
  OXR_CheckErrors(uVar4,
                  "xrGetInstanceProcAddr( instance_, \"xrSetAndroidApplicationThreadKHR\", (PFN_xrVoidFunction*)(&pfnSetAndroidApplicationThreadKHR))"
                 );
  pcVar2 = local_50;
  if (local_50 != (code *)0x0) {
    uVar4 = *(undefined8 *)(this + 0x18);
    uVar3 = gettid();
                    /* try { // try from 004309cc to 005309d7 has its CatchHandler @ 00430df0 */
    uVar4 = (*pcVar2)(uVar4,1,uVar3);
                    /* try { // try from 004309d8 to 005309e7 has its CatchHandler @ 00430db8 */
    OXR_CheckErrors(uVar4,
                    "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_APPLICATION_MAIN_KHR, gettid())"
                   );
    uVar4 = (*local_50)(*(undefined8 *)(this + 0x18),3,param_1);
    OXR_CheckErrors(uVar4,
                    "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_RENDERER_MAIN_KHR, guardianThreadId)"
                   );
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00430a24 to 00530a3f has its CatchHandler @ 00430da0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430a2c  WaitForFrame  size=508

/* OVR::Guardian::GuardianOpenXrMgr::WaitForFrame(long long&, double&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::WaitForFrame
          (GuardianOpenXrMgr *this,longlong *param_1,double *param_2)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 00430a40 to 00530aab has its CatchHandler @ 00430980 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = *param_1 + 1;
  dVar9 = (double)FUN_003e1e78();
  uVar4 = FUN_002cd194();
  uVar5 = FUN_002fea20(uVar4,"OpenXR - Wait for WaitedFrame > SubmittedFrame");
  uVar8 = 10;
  lVar6 = *(long *)(*(long *)(this + 8) + 0x180);
  lVar7 = *(long *)(*(long *)(this + 8) + 0x188);
  do {
    if (lVar6 <= lVar7) break;
                    /* try { // try from 00430aac to 00530ab7 has its CatchHandler @ 00430e40 */
    uVar3 = usleep(10000);
    uVar5 = (ulong)uVar3;
    bVar2 = 1 < uVar8;
    uVar8 = uVar8 - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + 0x180);
    lVar7 = *(long *)(*(long *)(this + 8) + 0x188);
  } while (bVar2);
  dVar10 = (double)FUN_003e1e78(uVar5);
  dVar12 = *param_2;
  dVar11 = (double)FUN_003e1e78();
  *param_2 = dVar11;
  if ((int)uVar8 < 1) {
                    /* try { // try from 00430b74 to 00530b97 has its CatchHandler @ 00430980 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "@@@ Timed out waiting for previous frame to be submitted. %lld",
                 *(undefined8 *)(*(long *)(this + 8) + 0x188));
  }
  else {
                    /* try { // try from 00430af8 to 00530b1f has its CatchHandler @ 00430d50 */
    if ((((int)uVar8 < 10) || (0.029999999329447746 < dVar10 - dVar12)) && ((DAT_00542d10 & 1) == 0)
       ) {
                    /* try { // try from 00430b28 to 00530b3b has its CatchHandler @ 00430e08 */
      FUN_002d140c(dVar10 - dVar9,5,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "@@@ wait frame retry=%d dtWait=%.6lf dtFrame=%.6lf submittedFrameIndex=%lld",
                   uVar8,*(undefined8 *)(*(long *)(this + 8) + 0x188));
                    /* try { // try from 00430b4c to 00530b73 has its CatchHandler @ 00430d54 */
      DAT_00542d10 = 1;
    }
  }
  uStack_68 = 0;
  local_70 = 0x21;
  lVar6 = *(long *)(this + 8);
  *(undefined4 *)(lVar6 + 0x198) = 0x2c;
                    /* try { // try from 00430b98 to 00530ba3 has its CatchHandler @ 00430d68 */
  *(undefined4 *)(lVar6 + 0x1bc) = 0;
  *(undefined8 *)(lVar6 + 0x1a4) = 0;
  *(undefined8 *)(lVar6 + 0x19c) = 0;
  *(undefined8 *)(lVar6 + 0x1b4) = 0;
  *(undefined8 *)(lVar6 + 0x1ac) = 0;
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR - start xrWaitFrame");
                    /* try { // try from 00430bb8 to 00530bdf has its CatchHandler @ 00430d4c */
  uVar4 = xrWaitFrame(*(undefined8 *)(this + 0x18),&local_70,*(long *)(this + 8) + 0x198);
  OXR_CheckErrors(uVar4,"xrWaitFrame(session_, &waitFrameInfo, &sessionState_->frameState)");
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR - done xrWaitFrame");
                    /* try { // try from 00430be8 to 00530c1f has its CatchHandler @ 00430e08 */
  *(longlong *)(*(long *)(this + 8) + 0x180) = *param_1;
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00430c20 to 00530c3f has its CatchHandler @ 00430980 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430c28  HandleXrEvent  size=636

/* OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent(OVR::Guardian::GuardianRunState&,
   XrEventDataBuffer&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent
          (GuardianOpenXrMgr *this,GuardianRunState *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
                    /* try { // try from 00430c40 to 00530c4b has its CatchHandler @ 00430d60 */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00430c4c to 00530c87 has its CatchHandler @ 00430980 */
  *(undefined4 *)param_2 = 0x10;
  *(undefined8 *)(param_2 + 8) = 0;
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR xrPollEvent Start");
  uVar4 = xrPollEvent(*(undefined8 *)(this + 0x10),param_2);
                    /* try { // try from 00430c88 to 00530c93 has its CatchHandler @ 00430d58 */
  OXR_CheckErrors(uVar4,"r = xrPollEvent(instance_, &eventDataBuffer)");
  uVar5 = FUN_002cd194();
                    /* try { // try from 00430c94 to 00530e7b has its CatchHandler @ 00430980 */
  FUN_002fea20(uVar5,"OpenXR xrPollEvent Finish");
  if ((int)uVar4 == 0) {
    if ((DAT_00542d11 & 1) == 0) {
      FUN_002ca5f0(local_60,"First successful poll");
      FUN_002ebe10(&DAT_00219b61,local_60);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      DAT_00542d11 = 1;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 == 0x28) {
      uVar6 = 3;
                    /* catch() { ... } // from try @ 004309cc with catch @ 00430df0 */
      if (*(int *)(param_2 + 0x18) != 2) {
        uVar6 = 4;
      }
    }
    else {
      if (iVar1 == 0x12) {
                    /* catch() { ... } // from try @ 00430b4c with catch @ 00430d54 */
        iVar1 = *(int *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 00430c88 with catch @ 00430d58 */
        iVar2 = *(int *)(this + 0x44);
                    /* catch() { ... } // from try @ 00430c40 with catch @ 00430d60 */
        *(int *)(this + 0x44) = iVar1;
                    /* catch() { ... } // from try @ 00430b98 with catch @ 00430d68 */
        if ((iVar1 == 2) && (*(int *)param_1 == 0)) {
          local_60[1] = 0;
          local_60[0] = 10;
          local_50 = (void *)(ulong)*(uint *)(this + 0x38);
          uVar4 = xrBeginSession(*(undefined8 *)(this + 0x18),local_60);
                    /* catch() { ... } // from try @ 00430a24 with catch @ 00430da0 */
          OXR_CheckErrors(uVar4,"result = xrBeginSession(session_, &sessionBeginInfo)");
          uVar5 = FUN_002cd194();
          FUN_002fea20(uVar5,"xrBeginSession start");
          if ((int)uVar4 != 0) {
                    /* catch() { ... } // from try @ 004309d8 with catch @ 00430db8 */
            uVar4 = FUN_002cd194();
            FUN_002fea20(uVar4,"xrBeginSession failed");
            FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"xrBeginSession failed");
          }
        }
        else if (iVar1 == 6) {
          uVar4 = FUN_002cd194();
          FUN_002fea20(uVar4,"xrBeginSession end");
          uVar4 = xrEndSession(*(undefined8 *)(this + 0x18));
                    /* catch() { ... } // from try @ 00430aac with catch @ 00430e40 */
          OXR_CheckErrors(uVar4,"xrEndSession(session_)");
        }
        else {
          if (iVar1 == 3) {
                    /* catch() { ... } // from try @ 00430b28 with catch @ 00430e08
                       catch() { ... } // from try @ 00430be8 with catch @ 00430e08 */
            uVar4 = FUN_002cd194();
            FUN_002fea20(uVar4,"OpenXr run state running");
            uVar6 = 1;
          }
          else {
            uVar6 = 4;
            if ((iVar2 != 6) || (iVar1 != 1)) goto LAB_00430e78;
            uVar4 = FUN_002cd194(4);
            FUN_002fea20(uVar4,"OpenXr run state stopped");
            uVar6 = 3;
          }
          *(undefined4 *)param_1 = uVar6;
        }
      }
      else if (iVar1 == 0x11) {
        FUN_002ca5f0(local_60,"Instance Loss Pending");
        FUN_002ebde4(&DAT_00219b61,local_60);
        if ((local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        uVar6 = 2;
        goto LAB_00430e78;
      }
      uVar6 = 4;
    }
  }
  else if ((int)uVar4 == 4) {
    uVar6 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00430bb8 with catch @ 00430d4c */
    uVar6 = 1;
                    /* catch() { ... } // from try @ 00430af8 with catch @ 00430d50 */
  }
LAB_00430e78:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 004313fc  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrSpatialEntityUuidFBX2*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSpace_T*, XrSpatialEntityUuidFBX2*)) */

void InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSpace_T_ptr_XrSpatialEntityUuidFBX2_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 00431424 to 0053142b has its CatchHandler @ 00431984 */
                    /* try { // try from 0043142c to 0053143b has its CatchHandler @ 00431958 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00431454  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB
   const*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpaceQueryInfoBaseHeaderFB_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00431454 to 0053145f has its CatchHandler @ 00431940 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 0043147c to 00531483 has its CatchHandler @ 00431928 */
                    /* try { // try from 0043149c to 005314a3 has its CatchHandler @ 00431910 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 004314ac  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, unsigned long const*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, unsigned long const*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 004314bc to 005314c7 has its CatchHandler @ 004318f8 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 004314e4 to 005314eb has its CatchHandler @ 004318e0 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00431504  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceSaveInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceSaveInfoFB const*,
   unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpaceSaveInfoFB_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00431504 to 0053150b has its CatchHandler @ 004318c8 */
  uVar1 = xrGetInstanceProcAddr();
                    /* try { // try from 00431524 to 0053152f has its CatchHandler @ 004318b0 */
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 0043155c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceEraseInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceEraseInfoFB const*,
   unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpaceEraseInfoFB_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00431560 to 00531567 has its CatchHandler @ 00431898 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 0043197c  ~IGuardianOpenXrMgr  size=4

/* OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr() */

void __thiscall OVR::Guardian::IGuardianOpenXrMgr::~IGuardianOpenXrMgr(IGuardianOpenXrMgr *this)

{
  return;
}


// ==== 00431980  ~GuardianOpenXrMgr  size=4

/* OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::~GuardianOpenXrMgr(GuardianOpenXrMgr *this)

{
  free(this);
  return;
}


// ==== 00431b58  formatAdditionalData  size=184

/* OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::GenericGuardianDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *this;
  long lVar2;
  undefined4 *in_x8;
  undefined4 local_58 [2];
  undefined8 local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar2 = in_x0 + 0x29;
  }
  else {
    lVar2 = *(long *)(in_x0 + 0x38);
  }
  local_58[0] = 6;
  local_50[0] = 0;
  FUN_002ca5f0(local_50,lVar2);
  this = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(this,(dynamic *)local_58);
  folly::dynamic::destroy((dynamic *)local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00431c34  HeadsetMountedDumpsysEvent  size=80

/* OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::HeadsetMountedDumpsysEvent::HeadsetMountedDumpsysEvent
          (HeadsetMountedDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "HeadsetMounted";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_005188b8;
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 00431c84  HeadsetUnmountedDumpsysEvent  size=80

/* OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::HeadsetUnmountedDumpsysEvent::HeadsetUnmountedDumpsysEvent
          (HeadsetUnmountedDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "HeadsetUnmounted";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_005188e0;
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 00431dc4  EnableComponentFailedDumpsysEvent  size=80

/* OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent
          (EnableComponentFailedDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "EnableComponentFailed";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518980;
                    /* try { // try from 00431dfc to 00531e07 has its CatchHandler @ 004326d4 */
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
                    /* try { // try from 00431e08 to 00531e53 has its CatchHandler @ 00431d8c */
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 00431e14  IsRelocalizingChangedDumpsysEvent  size=68

/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent(bool, bool)
    */

void __thiscall
OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent
          (IsRelocalizingChangedDumpsysEvent *this,bool param_1,bool param_2)

{
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "IsRelocalizingChanged";
  this[0x28] = (IsRelocalizingChangedDumpsysEvent)param_1;
  *(undefined ***)this = &PTR__DumpsysEvent_005189a8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  this[0x29] = (IsRelocalizingChangedDumpsysEvent)param_2;
                    /* try { // try from 00431e54 to 00531e5f has its CatchHandler @ 004326f0 */
  return;
}


// ==== 00431e58  formatAdditionalData  size=220

/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::IsRelocalizingChangedDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
                    /* try { // try from 00431e60 to 00531ebf has its CatchHandler @ 00431d8c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x28);
                    /* try { // try from 00431ec0 to 00531ecb has its CatchHandler @ 004326ec */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* try { // try from 00431ecc to 00531f3f has its CatchHandler @ 00431d8c */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x29);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00433684  ~HeadsetMountedDumpsysEvent  size=72

/* OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent() */

void __thiscall
OVR::Guardian::HeadsetMountedDumpsysEvent::~HeadsetMountedDumpsysEvent
          (HeadsetMountedDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518b60;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 004336cc  ~HeadsetUnmountedDumpsysEvent  size=72

/* OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent() */

void __thiscall
OVR::Guardian::HeadsetUnmountedDumpsysEvent::~HeadsetUnmountedDumpsysEvent
          (HeadsetUnmountedDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518b60;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 0043382c  ~EnableComponentFailedDumpsysEvent  size=72

/* OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent() */

void __thiscall
OVR::Guardian::EnableComponentFailedDumpsysEvent::~EnableComponentFailedDumpsysEvent
          (EnableComponentFailedDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518b60;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00434258  EnsureClockwise  size=292

/* OVR::ConvexHull2d::EnsureClockwise(std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > const&) */

void __thiscall OVR::ConvexHull2d::EnsureClockwise(ConvexHull2d *this,vector *param_1)

{
  Vector2 *pVVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *in_x8;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  lVar5 = *(long *)this;
  uVar8 = *(long *)(this + 8) - lVar5 >> 3;
  if (2 < uVar8) {
    uVar7 = (ulong)(*(long *)(this + 8) - lVar5) >> 3;
    iVar6 = (int)uVar7;
    if (1 < iVar6) {
      fVar13 = 0.0;
      uVar10 = 0;
      do {
        iVar12 = (int)uVar10 + 2;
        uVar2 = uVar10 + 1;
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = (int)uVar2 / iVar6;
        }
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = iVar12 / iVar6;
        }
        uVar14 = *(undefined8 *)(lVar5 + (ulong)(uint)(iVar12 - iVar4 * iVar6) * 8);
        uVar16 = *(undefined8 *)(lVar5 + (ulong)(uint)((int)uVar2 - iVar3 * iVar6) * 8);
        uVar18 = *(undefined8 *)(lVar5 + uVar10 * 8);
        fVar15 = (float)uVar16;
        fVar17 = (float)((ulong)uVar16 >> 0x20);
        uVar16 = NEON_rev64(CONCAT44(fVar17 - (float)((ulong)uVar18 >> 0x20),fVar15 - (float)uVar18)
                            ,4);
        fVar13 = fVar13 + (((float)uVar14 - fVar15) * (float)uVar16 -
                          ((float)((ulong)uVar14 >> 0x20) - fVar17) * (float)((ulong)uVar16 >> 0x20)
                          );
        uVar10 = uVar2;
      } while ((int)uVar8 - 1 != uVar2);
      if (fVar13 < 0.0) {
        if (iVar6 < 1) {
          return;
        }
        puVar11 = (undefined8 *)0x0;
        puVar9 = (undefined8 *)0x0;
        iVar6 = 1;
        iVar12 = -1;
        while( true ) {
          pVVar1 = (Vector2 *)(lVar5 + (long)((int)uVar7 + iVar12) * 8);
          if (puVar9 == puVar11) {
            std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
            __push_back_slow_path<OVR::Vector2<float>const&>(in_x8,pVVar1);
          }
          else {
            *puVar9 = *(undefined8 *)pVVar1;
            *(undefined8 **)(in_x8 + 8) = puVar9 + 1;
          }
          lVar5 = *(long *)this;
          uVar7 = (ulong)(*(long *)(this + 8) - lVar5) >> 3;
          if ((int)uVar7 <= iVar6) break;
          puVar9 = *(undefined8 **)(in_x8 + 8);
          puVar11 = *(undefined8 **)(in_x8 + 0x10);
          iVar6 = iVar6 + 1;
          iVar12 = iVar12 + -1;
        }
        return;
      }
    }
    if (in_x8 != (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)this) {
      FUN_00333540();
    }
  }
  return;
}


// ==== 0043439c  WriteToJson  size=1532

/* OVR::Guardian::GuardianData::WriteToJson(ksJson*, char const*) */

void OVR::Guardian::GuardianData::WriteToJson(ksJson *param_1,char *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ksJson *pkVar7;
  size_t sVar8;
  char *pcVar9;
  long *plVar10;
  char *pcVar11;
  __ndk1 *this;
  ulong *puVar12;
  __ndk1 *extraout_x0;
  __ndk1 *extraout_x0_00;
  char *in_x2;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float in_s1;
  float in_s2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  ulong local_80;
  float local_78;
  char *local_70;
  long local_68;
  
                    /* try { // try from 004343bc to 0053449f has its CatchHandler @ 004343bc
                       catch() { ... } // from try @ 004343bc with catch @ 004343bc
                       catch() { ... } // from try @ 004344ac with catch @ 004343bc */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_2 == (char *)0x0) || (*(int *)(param_2 + 0x10) != 7)) {
    pkVar7 = (ksJson *)0x0;
    plVar10 = (long *)0x0;
    bVar4 = true;
  }
  else {
    pkVar7 = (ksJson *)FUN_002fb360(param_2);
    sVar8 = strlen(in_x2);
    pcVar9 = malloc(sVar8 + 1);
    *(char **)pkVar7 = pcVar9;
    if (pcVar9 != (char *)0x0) {
      strcpy(pcVar9,in_x2);
      *(undefined1 *)(*(long *)pkVar7 + sVar8) = 0;
    }
    FUN_002ff0c4(pkVar7,0);
    *(undefined4 *)(pkVar7 + 0x10) = 7;
    plVar10 = (long *)FUN_002fb360(pkVar7);
    pcVar9 = malloc(0xb);
    *plVar10 = (long)pcVar9;
    if (pcVar9 != (char *)0x0) {
      builtin_strncpy(pcVar9,"guardianId",0xb);
      *(undefined1 *)(*plVar10 + 10) = 0;
    }
    iVar2 = *(int *)param_1;
    FUN_002ff0c4(plVar10,0);
    *(undefined4 *)(plVar10 + 2) = 3;
    plVar10[1] = (long)iVar2;
    if (*(int *)(pkVar7 + 0x10) == 7) {
      plVar10 = (long *)FUN_002fb360(pkVar7);
                    /* try { // try from 004344a0 to 005344ab has its CatchHandler @ 0043452c */
      pcVar9 = malloc(0xb);
      bVar4 = false;
                    /* try { // try from 004344ac to 0053453f has its CatchHandler @ 004343bc */
      *plVar10 = (long)pcVar9;
      if (pcVar9 != (char *)0x0) {
        builtin_strncpy(pcVar9,"anchorUuid",0xb);
        *(undefined1 *)(*plVar10 + 10) = 0;
      }
    }
    else {
      bVar4 = false;
      plVar10 = (long *)0x0;
    }
  }
  FUN_002debcc(&local_80,param_1 + 0xa0);
  pcVar9 = (char *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pcVar9 = local_70;
  }
  if (plVar10 != (long *)0x0) {
    FUN_002ff0c4(plVar10,0);
    *(undefined4 *)(plVar10 + 2) = 6;
    sVar8 = strlen(pcVar9);
                    /* catch() { ... } // from try @ 004344a0 with catch @ 0043452c */
    pcVar11 = malloc((long)((int)sVar8 + 1));
    plVar10[1] = (long)pcVar11;
                    /* try { // try from 00434540 to 00534623 has its CatchHandler @ 00434540
                       catch() { ... } // from try @ 00434540 with catch @ 00434540
                       catch() { ... } // from try @ 00434630 with catch @ 00434540 */
    strcpy(pcVar11,pcVar9);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  JSONUtils::WritePosefToJson(pkVar7,"worldFromAnchor",param_1 + 0xb0);
  if ((bVar4) || (*(int *)(pkVar7 + 0x10) != 7)) {
    if (param_1[0x91] != (ksJson)0x0) goto LAB_004346c4;
  }
  else {
    plVar10 = (long *)FUN_002fb360(pkVar7);
    pcVar9 = malloc(0x12);
    *plVar10 = (long)pcVar9;
    if (pcVar9 != (char *)0x0) {
      builtin_strncpy(pcVar9,"guardianTimestamp",0x12);
      *(undefined1 *)(*plVar10 + 0x11) = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    FUN_002ff0c4(plVar10,0);
    *(undefined4 *)(plVar10 + 2) = 3;
    plVar10[1] = (long)iVar2;
    if (param_1[0x91] != (ksJson)0x0) {
      if (*(int *)(pkVar7 + 0x10) != 7) {
LAB_004346c4:
        plVar10 = (long *)0x0;
        bVar4 = true;
      }
      else {
        plVar10 = (long *)FUN_002fb360(pkVar7);
        pcVar9 = malloc(0xd);
        *plVar10 = (long)pcVar9;
        if (pcVar9 != (char *)0x0) {
          builtin_strncpy(pcVar9,"boundaryType",0xd);
          *(undefined1 *)(*plVar10 + 0xc) = 0;
        }
                    /* try { // try from 00434624 to 0053462f has its CatchHandler @ 004346b0 */
        FUN_002ff0c4(plVar10,0);
                    /* try { // try from 00434630 to 005346c3 has its CatchHandler @ 00434540 */
        *(undefined4 *)(plVar10 + 2) = 6;
        pcVar9 = malloc(10);
        plVar10[1] = (long)pcVar9;
        builtin_strncpy(pcVar9,"Roomscale",10);
        if (*(int *)(pkVar7 + 0x10) != 7) goto LAB_004346c4;
        plVar10 = (long *)FUN_002fb360(pkVar7);
        pcVar9 = malloc(0x11);
        *plVar10 = (long)pcVar9;
        if (pcVar9 != (char *)0x0) {
          builtin_strncpy(pcVar9,"guardianPolygons",0x11);
          *(undefined1 *)(*plVar10 + 0x10) = 0;
        }
        FUN_002ff0c4(plVar10,0);
        bVar4 = false;
                    /* catch() { ... } // from try @ 00434624 with catch @ 004346b0 */
        *(undefined4 *)(plVar10 + 2) = 8;
      }
      if (*(long *)(param_1 + 0xf8) != *(long *)(param_1 + 0xf0)) {
        uVar16 = 0;
        do {
          this = (__ndk1 *)FUN_002ca5f0(&local_80,&DAT_00232a58);
          plVar13 = (long *)(*(long *)(param_1 + 0xf0) + uVar16 * 0x18);
          if (plVar13[1] != *plVar13) {
            uVar15 = 0;
            do {
              lVar14 = 0;
              bVar6 = true;
              do {
                bVar5 = bVar6;
                std::__ndk1::to_string
                          (this,*(float *)(*(long *)(*(long *)(param_1 + 0x120) + uVar16 * 0x18) +
                                           uVar15 * 8 + lVar14 * 4));
                puVar12 = (ulong *)std::__ndk1::
                                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   ::insert(local_b8,0," ");
                local_90 = (char *)puVar12[2];
                uStack_98 = puVar12[1];
                local_a0 = *puVar12;
                puVar12[1] = 0;
                puVar12[2] = 0;
                *puVar12 = 0;
                uVar1 = local_a0 >> 1 & 0x7f;
                pcVar9 = (char *)((ulong)&local_a0 | 1);
                if ((local_a0 & 1) != 0) {
                  uVar1 = uStack_98;
                  pcVar9 = local_90;
                }
                this = (__ndk1 *)
                       std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_80,pcVar9,uVar1);
                if ((local_a0 & 1) != 0) {
                  operator_delete(local_90);
                  this = extraout_x0;
                }
                if (((byte)local_b8[0] & 1) != 0) {
                  operator_delete(local_a8);
                  this = extraout_x0_00;
                }
                lVar14 = 1;
                bVar6 = false;
              } while (bVar5);
              uVar15 = uVar15 + 1;
              plVar13 = (long *)(*(long *)(param_1 + 0xf0) + uVar16 * 0x18);
            } while (uVar15 < (ulong)((plVar13[1] - *plVar13 >> 2) * -0x5555555555555555));
          }
          if ((!bVar4) && ((int)plVar10[2] == 8)) {
            lVar14 = FUN_002fb360(plVar10);
            pcVar9 = (char *)((ulong)&local_80 | 1);
            if ((local_80 & 1) != 0) {
              pcVar9 = local_70;
            }
            if (lVar14 != 0) {
              FUN_002ff0c4(lVar14,0);
              *(undefined4 *)(lVar14 + 0x10) = 6;
              sVar8 = strlen(pcVar9);
                    /* catch() { ... } // from try @ 004348e0 with catch @ 00434840 */
              pcVar11 = malloc((long)((int)sVar8 + 1));
              *(char **)(lVar14 + 8) = pcVar11;
              strcpy(pcVar11,pcVar9);
            }
          }
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < (ulong)((*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3) *
                                 -0x5555555555555555));
      }
      goto LAB_00434960;
    }
    if (*(int *)(pkVar7 + 0x10) == 7) {
      plVar10 = (long *)FUN_002fb360(pkVar7);
      pcVar9 = malloc(0xd);
      *plVar10 = (long)pcVar9;
      if (pcVar9 != (char *)0x0) {
                    /* try { // try from 004348b4 to 005348df has its CatchHandler @ 00434920 */
        builtin_strncpy(pcVar9,"boundaryType",0xd);
        *(undefined1 *)(*plVar10 + 0xc) = 0;
      }
      FUN_002ff0c4(plVar10,0);
                    /* try { // try from 004348e0 to 0053493f has its CatchHandler @ 00434840 */
      *(undefined4 *)(plVar10 + 2) = 6;
      pcVar9 = malloc(0xb);
      plVar10[1] = (long)pcVar9;
      builtin_strncpy(pcVar9,"Stationary",0xb);
    }
  }
                    /* catch() { ... } // from try @ 004348b4 with catch @ 00434920 */
  JSONUtils::WriteVector3fToJson(pkVar7,"stationaryPositionLocal",(Vector3 *)(param_1 + 0x14));
  fVar17 = (float)FUN_002d1ec8(param_1 + 0xcc,(Vector3 *)(param_1 + 0x14));
                    /* catch() { ... } // from try @ 004349e0 with catch @ 00434940 */
  local_80 = CONCAT44(in_s1 + (float)((ulong)*(undefined8 *)(param_1 + 0xdc) >> 0x20),
                      fVar17 + (float)*(undefined8 *)(param_1 + 0xdc));
  local_78 = in_s2 + *(float *)(param_1 + 0xe4);
  JSONUtils::WriteVector3fToJson(pkVar7,"stationaryPosition",(Vector3 *)&local_80);
LAB_00434960:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004349e4  GetDimension  size=684

/* OVR::Guardian::SurfaceData::GetDimension() const */

float __thiscall OVR::Guardian::SurfaceData::GetDimension(SurfaceData *this)

{
  long lVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Guardian aGStack_78 [4];
  undefined4 local_74;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianData.cpp",
                 "[SurfaceData::GetDimension surface points size is 0");
LAB_00434a98:
    fVar5 = 0.0;
  }
  else {
    GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)this);
                    /* catch() { ... } // from try @ 004349b4 with catch @ 00434a20 */
                    /* catch() { ... } // from try @ 00434b0c with catch @ 00434a40 */
    switch(local_74) {
    case 0:
      pfVar3 = *(float **)(this + 8);
      fVar5 = (float)*(undefined8 *)(pfVar3 + 1) - (float)*(undefined8 *)(pfVar3 + 4);
      fVar6 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
              (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      fVar5 = SQRT(fVar5 * fVar5 + (*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar6 * fVar6);
      break;
    case 1:
      pfVar3 = *(float **)(this + 8);
      fVar5 = pfVar3[4] - pfVar3[4];
      fVar5 = SQRT((*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar5 * fVar5 +
                   (pfVar3[2] - pfVar3[5]) * (pfVar3[2] - pfVar3[5]));
      break;
    case 2:
      lVar4 = *(long *)(this + 8);
                    /* try { // try from 00434b0c to 00534b6b has its CatchHandler @ 00434a40 */
      fVar9 = *(float *)(lVar4 + 0xc) - *(float *)(lVar4 + 0x18);
      fVar5 = *(float *)(lVar4 + 0x10) - *(float *)(lVar4 + 0x1c);
                    /* catch() { ... } // from try @ 00434adc with catch @ 00434b4c */
      fVar6 = *(float *)(lVar4 + 0x14) - *(float *)(lVar4 + 0x20);
                    /* catch() { ... } // from try @ 00434c0c with catch @ 00434b6c */
      fVar5 = SQRT(fVar5 * fVar5 + fVar9 * fVar9 + fVar6 * fVar6);
      break;
    case 3:
      pfVar3 = *(float **)(this + 8);
      if (pfVar3 == *(float **)(this + 0x10)) {
                    /* catch() { ... } // from try @ 00434d0c with catch @ 00434c6c */
        fVar5 = 0.0;
      }
      else {
        fVar5 = *pfVar3;
                    /* try { // try from 00434be0 to 00534c0b has its CatchHandler @ 00434c4c */
        fVar6 = pfVar3[2];
        fVar9 = fVar5;
        fVar2 = fVar6;
        while (pfVar3 = pfVar3 + 3, pfVar3 != *(float **)(this + 0x10)) {
          fVar7 = *pfVar3;
          fVar8 = pfVar3[2];
          if (fVar7 <= fVar5) {
            fVar5 = fVar7;
          }
                    /* try { // try from 00434c0c to 00534c6b has its CatchHandler @ 00434b6c */
          if (fVar8 <= fVar6) {
            fVar6 = fVar8;
          }
          if (fVar9 <= fVar7) {
            fVar9 = fVar7;
          }
          if (fVar2 <= fVar8) {
            fVar2 = fVar8;
          }
        }
        fVar5 = ABS(fVar9 - fVar5);
      }
      break;
    case 4:
      pfVar3 = *(float **)(this + 8);
                    /* try { // try from 00434adc to 00534b0b has its CatchHandler @ 00434b4c */
      fVar5 = (float)*(undefined8 *)(pfVar3 + 1) - (float)*(undefined8 *)(pfVar3 + 4);
      fVar6 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
              (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      fVar5 = SQRT(fVar5 * fVar5 + (*pfVar3 - pfVar3[3]) * (*pfVar3 - pfVar3[3]) + fVar6 * fVar6);
      break;
    default:
      if ((DAT_00526fa8 & 0xe) != 0) {
                    /* catch() { ... } // from try @ 00434be0 with catch @ 00434c4c */
        arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::
        fmtAndLog<gssdk::GuardianSurfaceType>
                  ((LogFormatter<gssdk::GuardianSurfaceType> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                    ::channel,2,"Unknown SurfaceType: {}",0x17,*(undefined4 *)this);
      }
      goto LAB_00434a98;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return fVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004392d0  ThreadEntryStatic  size=88

/* OVR::Guardian::GobbBuilder::ThreadEntryStatic(void*) */

undefined8 OVR::Guardian::GobbBuilder::ThreadEntryStatic(void *param_1)

{
  if (2 < (DAT_00527088 & 0xf)) {
    arvr::logging::log(3,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00527080,"ThreadEntryStatic",0x11);
  }
  ThreadEntry(param_1);
                    /* try { // try from 00439320 to 0053932b has its CatchHandler @ 004394f4 */
  return 0;
}


// ==== 00439328  ThreadEntry  size=812

/* WARNING: Removing unreachable block (ram,0x004394e4) */
/* WARNING: Removing unreachable block (ram,0x00439530) */
/* WARNING: Removing unreachable block (ram,0x004394ec) */
/* WARNING: Removing unreachable block (ram,0x004394f8) */
/* WARNING: Removing unreachable block (ram,0x004394fc) */
/* WARNING: Removing unreachable block (ram,0x00439500) */
/* WARNING: Removing unreachable block (ram,0x0043950c) */
/* WARNING: Removing unreachable block (ram,0x00439510) */
/* WARNING: Removing unreachable block (ram,0x00439514) */
/* WARNING: Removing unreachable block (ram,0x00439524) */
/* WARNING: Removing unreachable block (ram,0x00439528) */
/* WARNING: Removing unreachable block (ram,0x00439538) */
/* WARNING: Removing unreachable block (ram,0x0043952c) */
/* OVR::Guardian::GobbBuilder::ThreadEntry() */

void __thiscall OVR::Guardian::GobbBuilder::ThreadEntry(GobbBuilder *this)

{
  pthread_mutex_t *__mutex;
  GobbBuilder *pGVar1;
  GobbBuilder *pGVar2;
  GobbBuilder GVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  pthread_t __target_thread;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_d0;
  undefined8 uStack_c8;
  
                    /* try { // try from 0043932c to 00539367 has its CatchHandler @ 00438dd8 */
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 00439368 to 00539373 has its CatchHandler @ 0043953c */
                    /* try { // try from 00439374 to 005393bb has its CatchHandler @ 00438dd8 */
  if (2 < (DAT_00527088 & 0xf)) {
    arvr::logging::log(3,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00527080,"ThreadEntry",0xb);
  }
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"GobbBuilder");
  __mutex = (pthread_mutex_t *)(this + 0x10);
  pthread_mutex_lock(__mutex);
  pGVar1 = this + 0x88;
                    /* try { // try from 004393bc to 005393e7 has its CatchHandler @ 004394c8 */
  uVar5 = FUN_00506140(1,pGVar1);
  uVar5 = ~uVar5 & 1;
                    /* try { // try from 004393e8 to 0053954f has its CatchHandler @ 00438dd8 */
  pGVar1[(ulong)uVar5 * 0x24 + 0x28] = (GobbBuilder)0x0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x10) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 8) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x20) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x18) = 0;
  FUN_00506140(1);
  FUN_002e53c8(this + 0x70);
  if (((byte)*this & 1) != 0) {
    do {
      pthread_cond_wait((pthread_cond_t *)(this + 0x38),__mutex);
      *(undefined4 *)(this + 0x68) = 1;
      do {
        pGVar2 = this + 0x88;
        uVar8 = (ulong)*(uint *)(this + 0x8c) & 1;
        uStack_c8 = *(undefined8 *)(pGVar2 + uVar8 * 0x24 + 0x10);
        local_d0 = *(undefined8 *)(pGVar2 + uVar8 * 0x24 + 8);
        uVar11 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x18);
        uVar9 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x1c);
        uVar10 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x20);
        uVar12 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x24);
        GVar3 = pGVar2[uVar8 * 0x24 + 0x28];
        DataMemoryBarrier(2,3);
        uVar5 = *(uint *)pGVar2;
        if (uVar5 == *(uint *)(this + 0x8c)) break;
        uVar8 = (ulong)~uVar5 & 1;
        uStack_c8 = *(undefined8 *)(pGVar2 + uVar8 * 0x24 + 0x10);
        local_d0 = *(undefined8 *)(pGVar2 + uVar8 * 0x24 + 8);
        uVar11 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x18);
        uVar9 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x1c);
        uVar10 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x20);
        uVar12 = *(undefined4 *)(pGVar2 + uVar8 * 0x24 + 0x24);
        GVar3 = pGVar2[uVar8 * 0x24 + 0x28];
        DataMemoryBarrier(2,3);
      } while (*(uint *)pGVar2 != uVar5);
      if (0 < (int)((ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) >> 3) * -0x55555555) {
                    /* catch() { ... } // from try @ 004393bc with catch @ 004394c8 */
        iVar6 = 0;
        do {
          ComputeBoundsForPolygon((int)this);
                    /* catch() { ... } // from try @ 00438f3c with catch @ 004394dc */
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)((ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) >> 3) *
                         -0x55555555);
      }
      pGVar2 = this + 0x88;
      uVar5 = FUN_00506140(1,pGVar2);
      uVar5 = ~uVar5 & 1;
      *(undefined4 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x18) = uVar11;
      *(undefined4 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x1c) = uVar9;
      *(undefined4 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x20) = uVar10;
      *(undefined4 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x24) = uVar12;
      pGVar2[(ulong)uVar5 * 0x24 + 0x28] = GVar3;
      *(undefined8 *)(pGVar2 + (ulong)uVar5 * 0x24 + 0x10) = uStack_c8;
      *(undefined8 *)(pGVar2 + (ulong)uVar5 * 0x24 + 8) = local_d0;
      FUN_00506140(1,this + 0x8c);
      FUN_002e53c8(this + 0x70);
      *(undefined4 *)(this + 0x68) = 0;
    } while (((byte)*this & 1) != 0);
  }
  uVar5 = FUN_00506140(1,pGVar1);
  uVar5 = ~uVar5 & 1;
                    /* try { // try from 004395f0 to 00539607 has its CatchHandler @ 0043969c */
  pGVar1[(ulong)uVar5 * 0x24 + 0x28] = (GobbBuilder)0x0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x10) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 8) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x20) = 0;
  *(undefined8 *)(pGVar1 + (ulong)uVar5 * 0x24 + 0x18) = 0;
  FUN_00506140(1,this + 0x8c);
                    /* try { // try from 00439608 to 005396bb has its CatchHandler @ 00439550 */
  iVar6 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


// ==== 00439748  QuickGetLargestBoxInsideNonConvexHull  size=680

/* OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull(std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > const&, int, int, float) */

void __thiscall
OVR::Guardian::OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull
          (OrientedBox2d *this,vector *param_1,int param_2,int param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *in_x8;
  long lVar8;
  float *pfVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  lVar8 = *(long *)this;
  lVar11 = *(long *)(this + 8);
  if (3 < (ulong)(lVar11 - lVar8 >> 3)) {
    uVar13 = (ulong)(lVar11 - lVar8) >> 3;
    uVar5 = 0;
    if ((int)param_1 != 0) {
      uVar5 = (int)uVar13 / (int)param_1;
    }
    if ((int)uVar5 < 2) {
      uVar5 = 1;
    }
                    /* try { // try from 004397bc to 00539827 has its CatchHandler @ 004396bc */
    if (0 < (int)uVar13) {
      lVar15 = 0;
      do {
        iVar12 = (int)uVar13;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 1;
        }
                    /* catch() { ... } // from try @ 00439708 with catch @ 004397f4 */
        for (uVar3 = uVar5; (int)uVar3 < iVar12 >> 1; uVar3 = uVar3 + uVar5) {
          iVar14 = (int)lVar15;
          iVar2 = iVar14 + uVar3;
                    /* catch() { ... } // from try @ 00439724 with catch @ 00439808 */
          iVar6 = 0;
          iVar10 = (int)((ulong)(lVar11 - lVar8) >> 3);
          if (iVar10 != 0) {
            iVar6 = iVar2 / iVar10;
          }
          pfVar4 = (float *)(lVar8 + lVar15 * 8);
          local_90 = 0;
          pfVar1 = (float *)(lVar8 + (ulong)(uint)(iVar2 - iVar6 * iVar10) * 8);
                    /* try { // try from 00439828 to 0053989b has its CatchHandler @ 00439828
                       catch() { ... } // from try @ 00439828 with catch @ 00439828
                       catch() { ... } // from try @ 004398a8 with catch @ 00439828
                       catch() { ... } // from try @ 0043996c with catch @ 00439828
                       catch() { ... } // from try @ 004399b4 with catch @ 00439828
                       catch() { ... } // from try @ 004399fc with catch @ 00439828
                       catch() { ... } // from try @ 00439ac0 with catch @ 00439828
                       catch() { ... } // from try @ 00439b08 with catch @ 00439828 */
          pfVar9 = pfVar4 + 1;
          fVar16 = *pfVar1 - *pfVar4;
          fVar19 = pfVar1[1] - *pfVar9;
          fVar21 = SQRT(fVar19 * fVar19 + fVar16 * fVar16);
          fVar18 = 1.0 / fVar21;
          if (fVar21 == 0.0) {
            fVar18 = fVar21;
          }
          fVar16 = fVar16 * fVar18;
          fVar19 = fVar19 * fVar18;
          local_b0 = CONCAT44(fVar19,fVar16);
          fVar21 = *pfVar1 - *pfVar4;
          fVar20 = pfVar1[1] - *pfVar9;
          fVar17 = SQRT(fVar20 * fVar20 + fVar21 * fVar21);
          fVar18 = 1.0 / fVar17;
          if (fVar17 == 0.0) {
            fVar18 = fVar17;
          }
                    /* try { // try from 0043989c to 005398a7 has its CatchHandler @ 00439bc8 */
          uStack_a8 = CONCAT44(fVar18 * -fVar21,fVar20 * fVar18);
                    /* try { // try from 004398a8 to 0053993b has its CatchHandler @ 00439828 */
          fVar17 = fVar19 * *pfVar9 + *pfVar4 * fVar16;
          local_a0 = (ulong)(uint)fVar17;
          fVar16 = fVar19 * pfVar1[1] + *pfVar1 * fVar16;
          local_98 = (ulong)(uint)fVar16;
          if (param_4 <= fVar16 - fVar17) {
            local_a0 = CONCAT44(fVar18 * -fVar21 * *pfVar9 + *pfVar4 * fVar20 * fVar18,fVar17);
            fVar18 = (float)QuickFindMaxY((OrientedBox2d *)&local_b0,(vector *)this,param_2,
                                          iVar2 + 1,iVar14 + iVar10);
            local_98 = CONCAT44(fVar18,(float)local_98);
            if ((fVar18 <= 9999.0) && (param_4 <= fVar18 - local_a0._4_4_)) {
              fVar18 = (float)QuickFindMinY((OrientedBox2d *)&local_b0,(vector *)this,param_2,iVar14
                                            ,iVar2);
              local_a0 = CONCAT44(fVar18,(float)local_a0);
              if (-9999.0 <= fVar18) {
                    /* try { // try from 0043993c to 00539943 has its CatchHandler @ 00439c0c */
                    /* try { // try from 00439958 to 00539963 has its CatchHandler @ 00439bc4 */
                    /* try { // try from 00439964 to 0053996b has its CatchHandler @ 00439ba8 */
                    /* try { // try from 0043996c to 005399ab has its CatchHandler @ 00439828 */
                if ((param_4 <= local_98._4_4_ - fVar18) &&
                   ((local_90 = 1, *(char *)(in_x8 + 4) == '\0' ||
                    (((float)in_x8[3] - (float)in_x8[2]) *
                     ((float)((ulong)in_x8[3] >> 0x20) - (float)((ulong)in_x8[2] >> 0x20)) <
                     (local_98._4_4_ - fVar18) * ((float)local_98 - (float)local_a0))))) {
                  *(undefined1 *)(in_x8 + 4) = 1;
                  in_x8[1] = uStack_a8;
                  *in_x8 = local_b0;
                  in_x8[3] = local_98;
                  in_x8[2] = local_a0;
                }
              }
            }
          }
          lVar8 = *(long *)this;
          lVar11 = *(long *)(this + 8);
        }
        lVar15 = lVar15 + (ulong)uVar5;
        uVar13 = (ulong)(lVar11 - lVar8) >> 3;
                    /* try { // try from 004399ac to 005399b3 has its CatchHandler @ 00439bf0 */
      } while (lVar15 < (int)uVar13);
    }
  }
                    /* try { // try from 004399b4 to 005399ef has its CatchHandler @ 00439828 */
  if (*(long *)(lVar7 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004399f0  NextFrame  size=76

/* OVR::Guardian::GobbBuilder::NextFrame() */

GobbBuilder * __thiscall OVR::Guardian::GobbBuilder::NextFrame(GobbBuilder *this)

{
  uint uVar1;
  
                    /* try { // try from 004399f0 to 005399fb has its CatchHandler @ 00439b94 */
                    /* try { // try from 004399fc to 00539a8f has its CatchHandler @ 00439828 */
  if (((byte)this[1] & 1) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
    pthread_cond_signal((pthread_cond_t *)(this + 0x38));
    uVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
    return (GobbBuilder *)(ulong)uVar1;
  }
  return this;
}


// ==== 00439a3c  StartThread  size=404

/* OVR::Guardian::GobbBuilder::StartThread() */

void __thiscall OVR::Guardian::GobbBuilder::StartThread(GobbBuilder *this)

{
  GobbBuilder *pGVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  sched_param local_78 [2];
  pthread_attr_t local_70;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (2 < (DAT_00527088 & 0xf)) {
    arvr::logging::log(3,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00527080,"StartThread",0xb);
  }
                    /* try { // try from 00439a90 to 00539a97 has its CatchHandler @ 00439c08 */
  StopThread(this);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
                    /* try { // try from 00439aac to 00539ab7 has its CatchHandler @ 00439b90 */
  pthread_cond_init((pthread_cond_t *)(this + 0x38),(pthread_condattr_t *)0x0);
  pGVar1 = this + 0x88;
                    /* try { // try from 00439ab8 to 00539abf has its CatchHandler @ 00439b7c */
                    /* try { // try from 00439ac0 to 00539aff has its CatchHandler @ 00439828 */
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 1) = 0;
  local_70.__size[0x20] = '\0';
  local_70._8_8_ = 0;
  local_70.__align = 0;
  local_70._24_8_ = 0;
  local_70._16_8_ = 0;
  uVar3 = FUN_00506140(1,pGVar1);
  uVar3 = ~uVar3 & 1;
                    /* try { // try from 00439b00 to 00539b07 has its CatchHandler @ 00439bdc */
  pGVar1[(ulong)uVar3 * 0x24 + 0x28] = (GobbBuilder)local_70.__size[0x20];
                    /* try { // try from 00439b08 to 00539c27 has its CatchHandler @ 00439828 */
  *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x10) = local_70._8_8_;
  *(long *)(pGVar1 + (ulong)uVar3 * 0x24 + 8) = local_70.__align;
  *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x20) = local_70._24_8_;
  *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x18) = local_70._16_8_;
  FUN_00506140(1,this + 0x8c);
  FUN_002e53c8(this + 0x70);
  pthread_attr_init(&local_70);
  pthread_attr_getschedparam(&local_70,local_78);
  local_78[0].__sched_priority = sched_get_priority_min(0);
  pthread_attr_setschedparam(&local_70,local_78);
  iVar4 = pthread_create((pthread_t *)(this + 8),&local_70,ThreadEntryStatic,this);
  if (iVar4 != 0) {
    if (2 < (DAT_00527088 & 0xf)) {
                    /* catch() { ... } // from try @ 00439ab8 with catch @ 00439b7c */
      arvr::logging::log(3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00527080,"StartThread: pthread_create failed",0x22);
    }
                    /* catch() { ... } // from try @ 00439aac with catch @ 00439b90 */
                    /* catch() { ... } // from try @ 004399f0 with catch @ 00439b94 */
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 1) = 1;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 8) = 0;
  }
                    /* catch() { ... } // from try @ 00439964 with catch @ 00439ba8 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00439958 with catch @ 00439bc4 */
                    /* catch() { ... } // from try @ 0043989c with catch @ 00439bc8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439bd0  StopThread  size=288

/* OVR::Guardian::GobbBuilder::StopThread() */

void __thiscall OVR::Guardian::GobbBuilder::StopThread(GobbBuilder *this)

{
  GobbBuilder *pGVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
                    /* catch() { ... } // from try @ 00439b00 with catch @ 00439bdc */
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 004399ac with catch @ 00439bf0 */
  if (((byte)this[1] & 1) == 0) {
                    /* catch() { ... } // from try @ 00439a90 with catch @ 00439c08 */
                    /* catch() { ... } // from try @ 0043993c with catch @ 00439c0c */
    if (2 < (DAT_00527088 & 0xf)) {
                    /* try { // try from 00439c28 to 00539ca3 has its CatchHandler @ 00439c28
                       catch() { ... } // from try @ 00439c28 with catch @ 00439c28
                       catch() { ... } // from try @ 00439cc8 with catch @ 00439c28 */
      arvr::logging::log(3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00527080,"StopThread",10);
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
    uVar3 = FUN_00506140(1,pGVar1);
    uVar3 = ~uVar3 & 1;
                    /* try { // try from 00439ca4 to 00539cc7 has its CatchHandler @ 00439d34 */
    pGVar1[(ulong)uVar3 * 0x24 + 0x28] = (GobbBuilder)0x0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x10) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 8) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x20) = 0;
    *(undefined8 *)(pGVar1 + (ulong)uVar3 * 0x24 + 0x18) = 0;
    FUN_00506140(1,this + 0x8c);
    FUN_002e53c8(this + 0x70);
    *(undefined2 *)(this + 0xd8) = 0;
  }
                    /* try { // try from 00439cc8 to 00539d53 has its CatchHandler @ 00439c28 */
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439cf0  GetGobb  size=124

/* OVR::Guardian::GobbBuilder::GetGobb() */

void OVR::Guardian::GobbBuilder::GetGobb(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long in_x0;
  undefined8 *in_x8;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  do {
    uVar2 = *(uint *)(in_x0 + 0x8c);
    puVar1 = (uint *)(in_x0 + 0x88);
    uVar4 = (ulong)uVar2 & 1;
    uVar6 = *(undefined8 *)(puVar1 + uVar4 * 9 + 8);
    uVar5 = *(undefined8 *)(puVar1 + uVar4 * 9 + 6);
    uVar8 = *(undefined8 *)(puVar1 + uVar4 * 9 + 4);
    uVar7 = *(undefined8 *)(puVar1 + uVar4 * 9 + 2);
    *(char *)(in_x8 + 4) = (char)puVar1[uVar4 * 9 + 10];
    in_x8[1] = uVar8;
    *in_x8 = uVar7;
    in_x8[3] = uVar6;
    in_x8[2] = uVar5;
    DataMemoryBarrier(2,3);
    uVar3 = *puVar1;
                    /* catch() { ... } // from try @ 00439ca4 with catch @ 00439d34 */
    if (uVar3 == uVar2) {
      return;
    }
    uVar4 = (ulong)~uVar3 & 1;
    uVar6 = *(undefined8 *)(puVar1 + uVar4 * 9 + 8);
    uVar5 = *(undefined8 *)(puVar1 + uVar4 * 9 + 6);
    uVar8 = *(undefined8 *)(puVar1 + uVar4 * 9 + 4);
    uVar7 = *(undefined8 *)(puVar1 + uVar4 * 9 + 2);
    *(char *)(in_x8 + 4) = (char)puVar1[uVar4 * 9 + 10];
    in_x8[1] = uVar8;
    *in_x8 = uVar7;
                    /* try { // try from 00439d54 to 00539dd7 has its CatchHandler @ 00439d54
                       catch() { ... } // from try @ 00439d54 with catch @ 00439d54
                       catch() { ... } // from try @ 00439e00 with catch @ 00439d54 */
    in_x8[3] = uVar6;
    in_x8[2] = uVar5;
    DataMemoryBarrier(2,3);
  } while (*puVar1 != uVar3);
  return;
}


// ==== 00439d6c  UpdateGuardianValidation  size=320

/* OVR::Guardian::GobbBuilder::UpdateGuardianValidation(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > > const&) */

void __thiscall
OVR::Guardian::GobbBuilder::UpdateGuardianValidation(GobbBuilder *this,vector *param_1)

{
  GobbBuilder GVar1;
  long lVar2;
  uint uVar3;
  GobbBuilder *pGVar4;
  undefined8 local_50;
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
        while (((byte)GVar1 & 1) != 0) {
          local_50 = 500000;
          pGVar4 = (GobbBuilder *)std::__ndk1::this_thread::sleep_for((duration *)&local_50);
          GVar1 = this[0x68];
        }
      }
                    /* try { // try from 00439e00 to 00539eeb has its CatchHandler @ 00439d54 */
      if (((byte)this[0x68] & 1) == 0) {
        *(undefined4 *)(this + 0x68) = 1;
        if (this + 0x70 != (GobbBuilder *)param_1) {
          FUN_0033338c(this + 0x70,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8));
        }
        pGVar4 = (GobbBuilder *)NextFrame(this);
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
        pGVar4 = (GobbBuilder *)std::__ndk1::this_thread::sleep_for((duration *)&local_50);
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


// ==== 00439eac  ValidateGuardian  size=24

/* OVR::Guardian::GobbBuilder::ValidateGuardian(bool, bool) */

void __thiscall
OVR::Guardian::GobbBuilder::ValidateGuardian(GobbBuilder *this,bool param_1,bool param_2)

{
  if (param_1) {
    this[0xd8] = (GobbBuilder)0x1;
  }
  this[0xd9] = (GobbBuilder)param_2;
  return;
}


// ==== 00439ec4  QuickFindMaxY  size=164

/* OVR::Guardian::OrientedBox2d::QuickFindMaxY(OVR::Guardian::OrientedBox2d const&,
   std::__ndk1::vector<OVR::Vector2<float>, std::__ndk1::allocator<OVR::Vector2<float> > > const&,
   int, int, int) */

float OVR::Guardian::OrientedBox2d::QuickFindMaxY
                (OrientedBox2d *param_1,vector *param_2,int param_3,int param_4,int param_5)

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
                    /* catch() { ... } // from try @ 00439dd8 with catch @ 00439ecc */
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  if (param_4 < param_5) {
                    /* try { // try from 00439eec to 0053a0eb has its CatchHandler @ 00439eec
                       catch() { ... } // from try @ 00439eec with catch @ 00439eec
                       catch() { ... } // from try @ 0043a1c8 with catch @ 00439eec
                       catch() { ... } // from try @ 0043a31c with catch @ 00439eec
                       catch() { ... } // from try @ 0043a3a0 with catch @ 00439eec */
    fVar5 = 10000.0;
    do {
      iVar3 = 0;
      iVar4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)param_2) >> 3);
      if (iVar4 != 0) {
        iVar3 = param_4 / iVar4;
      }
      pfVar1 = (float *)(*(long *)param_2 + (long)(param_4 - iVar3 * iVar4) * 8);
      fVar6 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = *(float *)(param_1 + 4) * fVar8 + fVar6 * *(float *)param_1;
      fVar7 = fVar5;
      if (((*(float *)(param_1 + 0x10) + 0.005 <= fVar9) &&
          (fVar9 <= *(float *)(param_1 + 0x18) + -0.005)) &&
         (fVar7 = fVar8 * *(float *)(param_1 + 0xc) + *(float *)(param_1 + 8) * fVar6,
         fVar5 <= fVar7)) {
        fVar7 = fVar5;
      }
      param_4 = param_4 + iVar2;
      fVar5 = fVar7;
    } while (param_4 < param_5);
    return fVar7;
  }
  return 10000.0;
}


// ==== 00439f68  QuickFindMinY  size=176

/* OVR::Guardian::OrientedBox2d::QuickFindMinY(OVR::Guardian::OrientedBox2d const&,
   std::__ndk1::vector<OVR::Vector2<float>, std::__ndk1::allocator<OVR::Vector2<float> > > const&,
   int, int, int) */

float OVR::Guardian::OrientedBox2d::QuickFindMinY
                (OrientedBox2d *param_1,vector *param_2,int param_3,int param_4,int param_5)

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
    fVar5 = -10000.0;
    do {
      iVar3 = 0;
      iVar4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)param_2) >> 3);
      if (iVar4 != 0) {
        iVar3 = param_4 / iVar4;
      }
      pfVar1 = (float *)(*(long *)param_2 + (long)(param_4 - iVar3 * iVar4) * 8);
      fVar7 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = *(float *)(param_1 + 4) * fVar8 + fVar7 * *(float *)param_1;
      fVar6 = fVar5;
      if ((((*(float *)(param_1 + 0x10) + 0.005 <= fVar9) &&
           (fVar9 <= *(float *)(param_1 + 0x18) + -0.005)) &&
          (fVar7 = fVar8 * *(float *)(param_1 + 0xc) + *(float *)(param_1 + 8) * fVar7,
          fVar7 <= *(float *)(param_1 + 0x1c) + -0.005)) && (fVar6 = fVar7, fVar7 <= fVar5)) {
        fVar6 = fVar5;
      }
      param_4 = param_4 + iVar2;
      fVar5 = fVar6;
    } while (param_4 < param_5);
    return fVar6;
  }
  return -10000.0;
}


// ==== 0043a2b4  Initialize  size=4

/* OVR::Guardian::PaintBuffers::Initialize() */

void OVR::Guardian::PaintBuffers::Initialize(void)

{
  MarchingSquares::PredefinedCorners._8_8_ = 0xbf8000003f800000;
  MarchingSquares::PredefinedCorners._0_8_ = 0xbf800000bf800000;
  MarchingSquares::PredefinedCorners._24_8_ = 0x3f800000bf800000;
  MarchingSquares::PredefinedCorners._16_8_ = 0x3f8000003f800000;
  MarchingSquares::GeneratePreDefinedEdges();
  return;
}


// ==== 0043a2b8  ClearPaintBuffers  size=72

/* OVR::Guardian::PaintBuffers::ClearPaintBuffers() */

void __thiscall OVR::Guardian::PaintBuffers::ClearPaintBuffers(PaintBuffers *this)

{
  memset(this,0,0x10000);
  memset(this + 0x10000,0,0x10000);
  *(undefined8 *)(this + 0xa0008) = 0x1000000ff;
  *(undefined8 *)(this + 0xa0000) = 0x1000000ff;
  return;
}


// ==== 0043a300  IsGridMarked  size=60

/* OVR::Guardian::PaintBuffers::IsGridMarked(int, int) */

bool __thiscall
OVR::Guardian::PaintBuffers::IsGridMarked(PaintBuffers *this,int param_1,int param_2)

{
  PaintBuffers *pPVar1;
  PaintBuffers PVar2;
  
  pPVar1 = this + (param_1 + param_2 * 0x100);
                    /* try { // try from 0043a30c to 0053a31b has its CatchHandler @ 0043a3e0 */
  PVar2 = pPVar1[0x10000];
  if (0x20 < (byte)*pPVar1) {
                    /* try { // try from 0043a31c to 0053a38f has its CatchHandler @ 00439eec */
    if (PVar2 == (PaintBuffers)0x0) {
      pPVar1[0x10000] = (PaintBuffers)0xff;
    }
    return true;
  }
  return PVar2 != (PaintBuffers)0x0;
}


// ==== 0043a33c  SetGridMarked  size=24

/* OVR::Guardian::PaintBuffers::SetGridMarked(int, int) */

void __thiscall
OVR::Guardian::PaintBuffers::SetGridMarked(PaintBuffers *this,int param_1,int param_2)

{
  this[(long)(param_1 + param_2 * 0x100) + 0x10000] = (PaintBuffers)0xff;
  return;
}


// ==== 0043a354  CheckTopBottomNodes  size=112

/* OVR::Guardian::PaintBuffers::CheckTopBottomNodes(int, int, bool, OVR::Vector2<int>*, int&) */

bool __thiscall
OVR::Guardian::PaintBuffers::CheckTopBottomNodes
          (PaintBuffers *this,int param_1,int param_2,bool param_3,Vector2 *param_4,int *param_5)

{
  PaintBuffers *pPVar1;
  PaintBuffers PVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = param_3;
  if ((uint)param_2 < 0x100) {
    pPVar1 = this + (param_1 + param_2 * 0x100);
    PVar2 = pPVar1[0x10000];
    if ((byte)*pPVar1 < 0x21) {
      bVar4 = true;
      if ((PVar2 == (PaintBuffers)0x0) && (param_3)) {
                    /* try { // try from 0043a3a0 to 0053a40f has its CatchHandler @ 00439eec */
        iVar3 = *param_5;
        *param_5 = iVar3 + 1;
        *(ulong *)(param_4 + (long)iVar3 * 8) = CONCAT44(param_2,param_1);
        bVar4 = false;
      }
    }
    else {
      if (PVar2 == (PaintBuffers)0x0) {
        pPVar1[0x10000] = (PaintBuffers)0xff;
      }
      bVar4 = true;
                    /* try { // try from 0043a390 to 0053a39f has its CatchHandler @ 0043a3e4 */
    }
  }
  return bVar4;
}


// ==== 0043a3c4  FloodFillTiles  size=1252

/* OVR::Guardian::PaintBuffers::FloodFillTiles() */

void __thiscall OVR::Guardian::PaintBuffers::FloodFillTiles(PaintBuffers *this)

{
  bool bVar1;
  ulong uVar2;
  PaintBuffers *pPVar3;
  PaintBuffers *pPVar4;
  PaintBuffers PVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  
  pPVar3 = this + 0xa0000;
                    /* catch() { ... } // from try @ 0043a30c with catch @ 0043a3e0 */
  uVar10 = ATrace_isEnabled();
                    /* catch() { ... } // from try @ 0043a390 with catch @ 0043a3e4 */
  if ((uVar10 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::FloodFillTiles");
  }
  iVar15 = *(int *)(this + 0xa0008);
  iVar14 = *(int *)(this + 0xa000c);
                    /* catch() { ... } // from try @ 0043a0ec with catch @ 0043a3fc */
  if (iVar15 + -1 <= iVar14) {
    uVar17 = (ulong)*(uint *)(this + 0xa0004);
    iVar13 = iVar15 * 0x100 + -0x100;
    lVar12 = (long)(iVar15 + -1);
    do {
      if (*(int *)pPVar3 + -1 <= (int)uVar17) {
        lVar18 = (long)(*(int *)pPVar3 + -1);
        do {
          this[lVar18 + (long)iVar13 + 0x10000] = (PaintBuffers)0x0;
          uVar17 = (ulong)*(int *)(this + 0xa0004);
          bVar1 = lVar18 < (long)uVar17;
          lVar18 = lVar18 + 1;
        } while (bVar1);
        iVar14 = *(int *)(this + 0xa000c);
      }
      iVar13 = iVar13 + 0x100;
      bVar1 = lVar12 < iVar14;
      lVar12 = lVar12 + 1;
    } while (bVar1);
    iVar15 = *(int *)(this + 0xa0008);
  }
  iVar15 = iVar15 + iVar14;
  if (iVar15 < 0) {
    iVar15 = iVar15 + 1;
  }
  uVar16 = 1;
  *(ulong *)(this + 0x20000) = CONCAT44(iVar15 >> 1,*(int *)pPVar3 + -1);
  do {
    uVar17 = (long)(int)uVar16 - 1;
    iVar15 = *(int *)(this + uVar17 * 8 + 0x20000);
    iVar14 = *(int *)(this + uVar17 * 8 + 0x20004);
    lVar12 = (long)iVar14 * 0x100;
    pPVar4 = this + (long)(int)lVar12 + (long)iVar15 + 0x10000;
    if ((byte)this[(long)(int)lVar12 + (long)iVar15] < 0x21) {
      if (*pPVar4 == (PaintBuffers)0x0) {
        uVar6 = iVar14 - 1;
        *pPVar4 = (PaintBuffers)0xff;
        if (uVar6 < 0x100) {
          pPVar4 = this + (-(ulong)(uVar6 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar6 << 8) +
                          (long)iVar15;
          PVar5 = pPVar4[0x10000];
          if (0x20 < (byte)*pPVar4) {
            if (PVar5 == (PaintBuffers)0x0) {
              pPVar4[0x10000] = (PaintBuffers)0xff;
            }
            goto LAB_0043a524;
          }
          if (PVar5 != (PaintBuffers)0x0) goto LAB_0043a524;
          bVar7 = 0;
          *(ulong *)(this + uVar17 * 8 + 0x20000) = CONCAT44(uVar6,iVar15);
          uVar17 = (ulong)uVar16;
        }
        else {
LAB_0043a524:
          bVar7 = 1;
        }
        uVar16 = iVar14 + 1;
        if (uVar16 < 0x100) {
          pPVar4 = this + (-(ulong)(uVar16 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar16 << 8) +
                          (long)iVar15;
          PVar5 = pPVar4[0x10000];
          if (0x20 < (byte)*pPVar4) {
            if (PVar5 == (PaintBuffers)0x0) {
              pPVar4[0x10000] = (PaintBuffers)0xff;
            }
            goto LAB_0043a564;
          }
          if (PVar5 != (PaintBuffers)0x0) goto LAB_0043a564;
          bVar8 = 0;
          uVar11 = uVar17 & 0xffffffff;
          uVar17 = (ulong)((int)uVar17 + 1);
          *(ulong *)(this + uVar11 * 8 + 0x20000) = CONCAT44(uVar16,iVar15);
        }
        else {
LAB_0043a564:
          bVar8 = 1;
        }
        if (*(int *)pPVar3 < iVar15) {
          uVar11 = (long)iVar15;
          do {
            uVar11 = uVar11 - 1;
            pPVar4 = this + uVar11 + lVar12;
            PVar5 = pPVar4[0x10000];
            if (0x20 < (byte)*pPVar4) {
              if (PVar5 == (PaintBuffers)0x0) {
                this[uVar11 + lVar12 + 0x10000] = (PaintBuffers)0xff;
              }
              break;
            }
            if (PVar5 != (PaintBuffers)0x0) break;
            pPVar4[0x10000] = (PaintBuffers)0xff;
            if (uVar6 < 0x100) {
              pPVar4 = this + uVar11 + (long)(int)uVar6 * 0x100;
              PVar5 = pPVar4[0x10000];
              if ((byte)*pPVar4 < 0x21) {
                if (!(bool)(PVar5 != (PaintBuffers)0x0 | bVar7 ^ 1)) {
                  bVar7 = 0;
                  iVar14 = (int)uVar17;
                  uVar17 = (ulong)(iVar14 + 1);
                  *(ulong *)(this + (long)iVar14 * 8 + 0x20000) =
                       (ulong)uVar6 << 0x20 | uVar11 & 0xffffffff;
                  goto LAB_0043a61c;
                }
              }
              else if (PVar5 == (PaintBuffers)0x0) {
                pPVar4[0x10000] = (PaintBuffers)0xff;
              }
              bVar7 = 1;
            }
LAB_0043a61c:
            if (uVar16 < 0x100) {
              pPVar4 = this + uVar11 + (long)(int)uVar16 * 0x100;
                    /* catch() { ... } // from try @ 0043a668 with catch @ 0043a628 */
              PVar5 = pPVar4[0x10000];
              if ((byte)*pPVar4 < 0x21) {
                if (!(bool)(PVar5 != (PaintBuffers)0x0 | bVar8 ^ 1)) {
                  bVar8 = 0;
                  iVar14 = (int)uVar17;
                    /* try { // try from 0043a660 to 0053a667 has its CatchHandler @ 0043a684 */
                  uVar17 = (ulong)(iVar14 + 1);
                    /* try { // try from 0043a668 to 0053a6a3 has its CatchHandler @ 0043a628 */
                  *(ulong *)(this + (long)iVar14 * 8 + 0x20000) =
                       (ulong)uVar16 << 0x20 | uVar11 & 0xffffffff;
                  goto LAB_0043a678;
                }
              }
              else if (PVar5 == (PaintBuffers)0x0) {
                pPVar4[0x10000] = (PaintBuffers)0xff;
              }
              bVar8 = 1;
            }
LAB_0043a678:
                    /* catch() { ... } // from try @ 0043a660 with catch @ 0043a684 */
          } while ((long)*(int *)pPVar3 < (long)uVar11);
        }
                    /* catch() { ... } // from try @ 0043a6ec with catch @ 0043a6a4 */
        if (iVar15 < *(int *)(this + 0xa0004)) {
          bVar8 = 1;
          lVar18 = (long)(int)uVar6 * 0x100 + 0x10001;
          lVar9 = (long)(int)uVar16 * 0x100 + 0x10001;
          bVar7 = 1;
          uVar11 = (long)iVar15;
          do {
                    /* try { // try from 0043a6e4 to 0053a6eb has its CatchHandler @ 0043a740 */
                    /* try { // try from 0043a6ec to 0053a75f has its CatchHandler @ 0043a6a4 */
            if (0x20 < (byte)this[uVar11 + lVar12 + 1]) {
              if (this[uVar11 + lVar12 + 0x10001] == (PaintBuffers)0x0) {
                this[uVar11 + lVar12 + 0x10001] = (PaintBuffers)0xff;
              }
              break;
            }
            if (this[uVar11 + lVar12 + 0x10001] != (PaintBuffers)0x0) break;
            uVar2 = uVar11 + 1;
            this[uVar11 + lVar12 + 0x10001] = (PaintBuffers)0xff;
            if (uVar6 < 0x100) {
              if ((byte)this[uVar11 + (long)(int)uVar6 * 0x100 + 1] < 0x21) {
                if (!(bool)(this[uVar11 + lVar18] != (PaintBuffers)0x0 | bVar7 ^ 1)) {
                    /* catch() { ... } // from try @ 0043a6e4 with catch @ 0043a740 */
                  bVar7 = 0;
                  iVar15 = (int)uVar17;
                  uVar17 = (ulong)(iVar15 + 1);
                  *(ulong *)(this + (long)iVar15 * 8 + 0x20000) =
                       (ulong)uVar6 << 0x20 | uVar2 & 0xffffffff;
                  goto LAB_0043a75c;
                }
              }
              else if (this[uVar11 + lVar18] == (PaintBuffers)0x0) {
                this[uVar11 + lVar18] = (PaintBuffers)0xff;
              }
              bVar7 = 1;
            }
LAB_0043a75c:
            if (uVar16 < 0x100) {
              if ((byte)this[uVar11 + (long)(int)uVar16 * 0x100 + 1] < 0x21) {
                if (!(bool)(this[uVar11 + lVar9] != (PaintBuffers)0x0 | bVar8 ^ 1)) {
                  bVar8 = 0;
                  iVar15 = (int)uVar17;
                  uVar17 = (ulong)(iVar15 + 1);
                  *(ulong *)(this + (long)iVar15 * 8 + 0x20000) =
                       (ulong)uVar16 << 0x20 | uVar2 & 0xffffffff;
                  goto LAB_0043a7b4;
                }
              }
              else if (this[uVar11 + lVar9] == (PaintBuffers)0x0) {
                this[uVar11 + lVar9] = (PaintBuffers)0xff;
              }
              bVar8 = 1;
            }
LAB_0043a7b4:
            uVar11 = uVar2;
          } while ((long)uVar2 < (long)*(int *)(this + 0xa0004));
        }
      }
    }
    else if (*pPVar4 == (PaintBuffers)0x0) {
      *pPVar4 = (PaintBuffers)0xff;
    }
    uVar16 = (uint)uVar17;
    if ((int)uVar16 < 1) {
      iVar15 = *(int *)(this + 0xa0008);
      iVar14 = *(int *)(this + 0xa000c);
      lVar12 = (long)iVar15;
      if (iVar15 < iVar14) {
        iVar13 = *(int *)(this + 0xa0004);
        iVar15 = iVar15 << 8;
        do {
          lVar18 = (long)*(int *)pPVar3;
          if (*(int *)pPVar3 < iVar13) {
            do {
              if (this[lVar18 + iVar15 + 0x10000] != (PaintBuffers)0xff) {
                this[lVar18 + iVar15] = (PaintBuffers)0xff;
                iVar13 = *(int *)(this + 0xa0004);
              }
              lVar18 = lVar18 + 1;
            } while (lVar18 < iVar13);
            iVar14 = *(int *)(this + 0xa000c);
          }
          lVar12 = lVar12 + 1;
          iVar15 = iVar15 + 0x100;
        } while (lVar12 < iVar14);
      }
      if ((uVar10 & 1) != 0) {
        ATrace_endSection();
      }
      return;
    }
  } while( true );
}


// ==== 0043a8ac  PaintCoordinate  size=320

/* OVR::Guardian::PaintBuffers::PaintCoordinate(OVR::Vector2<float> const&) */

byte __thiscall OVR::Guardian::PaintBuffers::PaintCoordinate(PaintBuffers *this,Vector2 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  PaintBuffers PVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  PaintBuffers *pPVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  
  bVar10 = 0;
  uVar11 = (uint)*(float *)param_1;
  if (0xfb < (int)uVar11) {
    uVar11 = 0xfc;
  }
  uVar12 = (uint)*(float *)(param_1 + 4);
  if ((int)uVar11 < 4) {
    uVar11 = 3;
  }
  if (0xfb < (int)uVar12) {
    uVar12 = 0xfc;
  }
                    /* try { // try from 0043a8dc to 0053aa0b has its CatchHandler @ 0043a8dc
                       catch() { ... } // from try @ 0043a8dc with catch @ 0043a8dc
                       catch() { ... } // from try @ 0043aa14 with catch @ 0043a8dc */
  if ((int)uVar12 < 4) {
    uVar12 = 3;
  }
  uVar14 = (ulong)uVar12 - 2;
  pPVar13 = this + (ulong)uVar12 * 0x100;
  do {
    uVar6 = (ulong)uVar11;
    do {
      PVar4 = pPVar13[uVar6 - 0x202];
      uVar8 = (uint)(byte)PVar4;
      if (uVar8 != 0xff) {
        fVar16 = (float)(int)uVar14 - *(float *)(param_1 + 4);
        fVar15 = (float)((int)uVar6 + -2) - *(float *)param_1;
        fVar16 = fVar16 * fVar16 + fVar15 * fVar15;
        fVar15 = 1.0;
        if ((1.0 < fVar16) &&
           (fVar15 = (float)NEON_fminnm(1.0 - (SQRT(fVar16) + -1.0),0x3f800000), fVar15 <= 0.0)) {
          fVar15 = 0.0;
        }
        uVar9 = (uint)(fVar15 * 255.0);
        uVar1 = (uint)(byte)PVar4;
        if (uVar8 < uVar9 || (byte)PVar4 == uVar9) {
          uVar1 = uVar9;
        }
        bVar10 = bVar10 | uVar8 < uVar9;
        pPVar13[uVar6 - 0x202] = SUB41(uVar1,0);
      }
      uVar7 = uVar6 - 2;
      uVar6 = uVar6 + 1;
    } while (uVar7 < uVar11 + 2);
    bVar5 = uVar14 < uVar12 + 2;
    uVar14 = uVar14 + 1;
    pPVar13 = pPVar13 + 0x100;
  } while (bVar5);
  if (bVar10 != 0) {
    iVar3 = *(int *)(this + 0xa0000);
    iVar2 = uVar11 - 2;
    if (iVar3 <= (int)(uVar11 - 2)) {
      iVar2 = iVar3;
    }
    iVar3 = uVar11 + 3;
    if ((int)(uVar11 + 3) <= *(int *)(this + 0xa0004)) {
      iVar3 = *(int *)(this + 0xa0004);
    }
    *(int *)(this + 0xa0000) = iVar2;
    *(int *)(this + 0xa0004) = iVar3;
    iVar2 = uVar12 - 2;
    if (*(int *)(this + 0xa0008) <= (int)(uVar12 - 2)) {
      iVar2 = *(int *)(this + 0xa0008);
    }
    iVar3 = uVar12 + 3;
    if ((int)(uVar12 + 3) <= *(int *)(this + 0xa000c)) {
      iVar3 = *(int *)(this + 0xa000c);
    }
    *(int *)(this + 0xa0008) = iVar2;
    *(int *)(this + 0xa000c) = iVar3;
  }
  return bVar10;
}


// ==== 0043ad30  DistanceToEdge  size=108

/* OVR::Guardian::MarchingSquares::DistanceToEdge(OVR::Vector2<float>,
   OVR::Guardian::MarchingSquares::Edge2d) */

float __thiscall
OVR::Guardian::MarchingSquares::DistanceToEdge(float param_1,float param_2,MarchingSquares *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = (float)*(undefined8 *)(this + 8);
  fVar3 = (float)*(undefined8 *)this;
  fVar6 = fVar1 - fVar3;
  fVar2 = (float)((ulong)*(undefined8 *)(this + 8) >> 0x20);
  fVar4 = (float)((ulong)*(undefined8 *)this >> 0x20);
  fVar8 = fVar2 - fVar4;
  fVar9 = SQRT(fVar6 * fVar6 + fVar8 * fVar8);
  fVar5 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar5 = fVar9;
  }
  fVar7 = param_2 * fVar8 * fVar5 + param_1 * fVar6 * fVar5;
  if ((fVar7 < 0.0) || (fVar3 = fVar1, fVar4 = fVar2, fVar9 < fVar7)) {
    param_1 = (param_1 - fVar3) * (param_1 - fVar3);
    param_2 = (param_2 - fVar4) * (param_2 - fVar4);
  }
  else {
    param_1 = param_1 - fVar6 * fVar5 * fVar7;
    param_2 = param_2 - fVar8 * fVar5 * fVar7;
    param_1 = param_1 * param_1;
    param_2 = param_2 * param_2;
  }
  return SQRT(param_1 + param_2);
}


// ==== 0043ad9c  Initialize  size=32

/* OVR::Guardian::MarchingSquares::Initialize() */

void OVR::Guardian::MarchingSquares::Initialize(void)

{
  PredefinedCorners._8_8_ = 0xbf8000003f800000;
  PredefinedCorners._0_8_ = 0xbf800000bf800000;
  PredefinedCorners._24_8_ = 0x3f800000bf800000;
  PredefinedCorners._16_8_ = 0x3f8000003f800000;
  GeneratePreDefinedEdges();
  return;
}


// ==== 0043adbc  GeneratePredefinedCorners  size=32

/* OVR::Guardian::MarchingSquares::GeneratePredefinedCorners() */

void OVR::Guardian::MarchingSquares::GeneratePredefinedCorners(void)

{
  PredefinedCorners._8_8_ = 0xbf8000003f800000;
  PredefinedCorners._0_8_ = 0xbf800000bf800000;
  PredefinedCorners._24_8_ = 0x3f800000bf800000;
  PredefinedCorners._16_8_ = 0x3f8000003f800000;
  return;
}


// ==== 0043addc  GeneratePreDefinedEdges  size=152

/* OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges() */

void OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges(void)

{
  long lVar1;
  void *pvVar2;
  uint in_w1;
  uint extraout_w1;
  uint extraout_w1_00;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
                    /* try { // try from 0043ade0 to 0053adeb has its CatchHandler @ 0043af58 */
                    /* try { // try from 0043adec to 0053ae1b has its CatchHandler @ 0043ac8c */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar4 = 0;
  puVar5 = &PreDefinedEdges;
  do {
    GenerateEdges((MarchingSquares *)(uVar4 & 0xffffffff),in_w1);
    pvVar2 = (void *)*puVar5;
    in_w1 = extraout_w1;
    if (pvVar2 != (void *)0x0) {
                    /* try { // try from 0043ae1c to 0053ae27 has its CatchHandler @ 0043af54 */
      puVar5[1] = pvVar2;
      operator_delete(pvVar2);
      *puVar5 = 0;
      puVar5[1] = 0;
                    /* try { // try from 0043ae28 to 0053af73 has its CatchHandler @ 0043ac8c */
      puVar5[2] = 0;
      in_w1 = extraout_w1_00;
    }
    uVar4 = uVar4 + 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
    puVar5[2] = local_40;
    puVar5 = puVar5 + 3;
  } while (uVar4 != 0x10);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043ae74  GenerateEdges  size=440

/* OVR::Guardian::MarchingSquares::GenerateEdges(unsigned int) */

void __thiscall OVR::Guardian::MarchingSquares::GenerateEdges(MarchingSquares *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *in_x8;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  long local_a0;
  long *plStack_98;
  long *local_90;
  long local_80 [4];
  
  lVar3 = tpidr_el0;
  local_80[3] = *(long *)(lVar3 + 0x28);
  uVar4 = (uint)this;
  if ((uVar4 == 0xf) || (uVar4 == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    local_90 = (long *)0x0;
    local_80[0] = 0;
    local_80[1] = 0;
    uVar5 = 0;
    iVar6 = 0;
    local_80[2] = -1;
    do {
      uVar1 = (uint)(uVar4 == 5) + iVar6;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
      if ((uint)((uVar4 >> (ulong)uVar2 & 1) == 0) == (uVar4 >> (ulong)uVar1 & 1)) {
        fVar7 = (float)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8);
        fVar8 = (float)((ulong)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8) >> 0x20);
        local_80[uVar5] =
             CONCAT44(fVar8 + ((float)((ulong)*(undefined8 *)(PredefinedCorners + (ulong)uVar1 * 8)
                                      >> 0x20) - fVar8) * 0.5,
                      fVar7 + ((float)*(undefined8 *)(PredefinedCorners + (ulong)uVar1 * 8) - fVar7)
                              * 0.5);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        else if (plStack_98 == local_90) {
                    /* try { // try from 0043af74 to 0053af97 has its CatchHandler @ 0043af74
                       catch() { ... } // from try @ 0043af74 with catch @ 0043af74
                       catch() { ... } // from try @ 0043af9c with catch @ 0043af74 */
          std::__ndk1::
          vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
          ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                    ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                      *)&local_a0,(Edge2d *)local_80);
          uVar5 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 0043ae1c with catch @ 0043af54 */
          uVar5 = 0;
                    /* catch() { ... } // from try @ 0043ade0 with catch @ 0043af58 */
          plStack_98[2] = local_80[2];
          plStack_98[1] = local_80[1];
          *plStack_98 = local_80[0];
          plStack_98 = plStack_98 + 3;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
                    /* try { // try from 0043af98 to 0053af9b has its CatchHandler @ 0043afb0 */
                    /* try { // try from 0043af9c to 0053afc3 has its CatchHandler @ 0043af74 */
    if (2 < (ulong)(((long)plStack_98 - local_a0 >> 3) * -0x5555555555555555)) {
                    /* catch() { ... } // from try @ 0043af98 with catch @ 0043afb0 */
                    /* try { // try from 0043afc4 to 0053b057 has its CatchHandler @ 0043afc4
                       catch() { ... } // from try @ 0043afc4 with catch @ 0043afc4
                       catch() { ... } // from try @ 0043b1b4 with catch @ 0043afc4 */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: Too many edges: %u, %i",(ulong)this & 0xffffffff
                  );
    }
    if (uVar5 != 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: numEdgePoints != 0: %u",(ulong)this & 0xffffffff
                  );
    }
    in_x8[1] = (long)plStack_98;
    *in_x8 = local_a0;
    in_x8[2] = (long)local_90;
  }
  if (*(long *)(lVar3 + 0x28) == local_80[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043b04c  GenerateBitsForCorners  size=52

/* OVR::Guardian::MarchingSquares::GenerateBitsForCorners(bool, bool, bool, bool) */

byte OVR::Guardian::MarchingSquares::GenerateBitsForCorners
               (bool param_1,bool param_2,bool param_3,bool param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = 2;
  if (!param_2) {
    bVar1 = 0;
  }
                    /* try { // try from 0043b058 to 0053b063 has its CatchHandler @ 0043b2b4 */
  bVar2 = 4;
  if (!param_3) {
    bVar2 = 0;
  }
                    /* try { // try from 0043b070 to 0053b07b has its CatchHandler @ 0043b2a8 */
  bVar3 = 8;
  if (!param_4) {
    bVar3 = 0;
  }
  return bVar1 | param_1 | bVar2 | bVar3;
}


// ==== 0043b080  GetSample  size=72

/* OVR::Guardian::MarchingSquares::GetSample(unsigned char const*, int, int, int, int) */

float OVR::Guardian::MarchingSquares::GetSample
                (uchar *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  
  fVar1 = 0.0;
                    /* try { // try from 0043b08c to 0053b097 has its CatchHandler @ 0043b29c */
                    /* try { // try from 0043b0a4 to 0053b0af has its CatchHandler @ 0043b290 */
  if ((((0 < param_2) && (param_2 < param_4 + -1)) && (0 < param_3)) && (param_3 < param_5 + -1)) {
    fVar1 = (float)NEON_ucvtf((uint)param_1[param_2 + param_4 * param_3]);
                    /* try { // try from 0043b0c0 to 0053b0cb has its CatchHandler @ 0043b284 */
    fVar1 = fVar1 / 255.0;
  }
  return fVar1;
}


