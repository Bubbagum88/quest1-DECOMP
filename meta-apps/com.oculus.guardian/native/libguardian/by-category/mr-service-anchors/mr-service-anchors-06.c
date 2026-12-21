// mr-service-anchors part 6 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042e5cc  removeTransientAnchorByUuid  [symbol]
//   0042e7e4  removeTransientAnchorByUuid  [symbol]
//   004170e8  reserve  [symbol]
//   0042a0e4  reserve  [symbol]
//   00416fcc  resetAndPrepareForNewAnchorSearchJob  [symbol]
//   0041b7a0  resetMembers  [symbol]
//   0040fd74  saveAnchor  [symbol]
//   0041e208  setActiveGuardian  [symbol]
//   0041e28c  setActiveGuardian  [symbol]
//   00424a0c  setActiveGuardian  [symbol]
//   004057d4  setAutomationTestOverride  [symbol]
//   00415578  setAutomationTestOverride  [symbol]
//   0041f3cc  setAutomationTestOverride  [symbol]
//   0042e5ec  setAutomationTestOverride  [symbol]
//   0041e394  setGuardianDataForAnchor  [symbol]
//   0041e534  setGuardianDataForAnchor  [symbol]
//   0041e314  setLastActiveGuardian  [symbol]
//   0041e38c  setLastActiveGuardian  [symbol]
//   00405440  setLocateableForAnchors  [symbol]
//   00405444  setLocateableForAnchors  [symbol]
//   00415338  setLocateableForAnchors  [symbol]
//   0041f3c4  setLocateableForAnchors  [symbol]
//   0041f80c  setLocateableForAnchors  [symbol]
//   0042e5e4  setLocateableForAnchors  [symbol]
//   0042e814  setLocateableForAnchors  [symbol]
//   0040579c  setMostRecentAnchor  [symbol]
//   00405920  setMostRecentAnchor  [symbol]
//   00412d90  setMostRecentAnchor  [symbol]
//   0041f26c  setMostRecentAnchor  [symbol]
//   0041f738  setMostRecentAnchor  [symbol]
//   00424820  setMostRecentAnchor  [symbol]
//   0042e548  setMostRecentAnchor  [symbol]
//   0042e738  setMostRecentAnchor  [symbol]
//   0041e294  setPreviousGuardian  [symbol]
//   0041e30c  setPreviousGuardian  [symbol]
//   00424cb8  setPreviousGuardian  [symbol]
//   00412eb0  splice  [symbol]
//   00462dd0  start  [symbol]
//   00462e08  start  [symbol]
//   0041d7a0  storeGuardianAnchor  [symbol]
//   0041d9d8  storeGuardianAnchor  [symbol]
//   0042cc0c  storeSurfaceAnchor  [symbol]
//   0042ceb4  storeSurfaceAnchor  [symbol]
//   00429cb8  toXrPlanePoints  [symbol]
//   0042a1f4  toXrPlanePointsByDefault  [symbol]
//   0042a4a8  toXrPlanePointsFromRoomscale  [symbol]
//   0042a63c  toXrPlanePointsFromStationary  [symbol]
//   004175f0  tryFinishCurrentAnchorSearchJob  [symbol]
//   004171f8  tryStartNewAnchorSearchJob  [symbol]
//   0041e53c  updateAllAnchorLocations  [symbol]
//   0041e6b4  updateAllAnchorLocations  [symbol]
//   0042dbf8  updateAllAnchorLocations  [symbol]
//   0042dc80  updateAllAnchorLocations  [symbol]
//   004228a0  updateErrorState  [symbol]
//   0041cb50  updatePlaneAnchor  [symbol]
//   0041d57c  updatePlaneAnchor  [symbol]
//   004252f0  updatePlaneAnchor  [symbol]
//   0042c35c  updateSurfaceAnchor  [symbol]
//   0048a554  xrCreatePlaneFB  [symbol]
//   0048a854  xrCreatePlaneTrackerFB  [symbol]
//   0048a5d4  xrCreateRoomEntityFB  [symbol]
//   0048a314  xrCreateSpatialAnchorFB  [symbol]
//   0048a594  xrCreateVolumeFB  [symbol]
//   0048a894  xrDestroyPlaneTrackerFB  [symbol]
//   0048a354  xrEnumerateSupportedComponentsFB  [symbol]
//   0048a3d4  xrGetComponentStatusFB  [symbol]
//   0048a7d4  xrGetSpaceBoundary2DFB  [symbol]
//   0048a714  xrGetSpaceBoundingBox2DFB  [symbol]
//   0048a754  xrGetSpaceBoundingBox3DFB  [symbol]
//   0048a814  xrGetSpaceRoomLayoutFB  [symbol]
//   0048a794  xrGetSpaceSemanticLabelsFB  [symbol]
//   0048a414  xrGetSpatialEntityUuidFB  [symbol]
//   0048a454  xrQuerySpatialEntityFB  [symbol]
//   0048a394  xrSetComponentEnabledFB  [symbol]
//   0048a614  xrSetComponentEnabledPrivilegedFB  [symbol]
//   0048a514  xrSpatialEntityEraseSpaceFB  [symbol]
//   0048a654  xrSpatialEntityRebaseSpaceFB  [symbol]
//   0048a4d4  xrSpatialEntitySaveSpaceFB  [symbol]
//   0048a494  xrTerminateSpatialEntityQueryFB  [symbol]
//   0048a694  xrUpdatePlaneFB  [symbol]
//   0048a6d4  xrUpdateVolumeFB  [symbol]
//   00419980  FUN_00419980  [none]
//   00419a7c  FUN_00419a7c  [none]
//   00419b78  FUN_00419b78  [none]
//   0045edc4  FUN_0045edc4  [none]
//   0045f0a4  FUN_0045f0a4  [none]
//   0045f4d8  FUN_0045f4d8  [none]
//   00461450  FUN_00461450  [none]
//   00461470  FUN_00461470  [none]
//   00461490  FUN_00461490  [none]
//   004335f4  ~AnchorSearchFinishedDumpsysEvent  [symbol]
//   00433638  ~AnchorSearchFinishedDumpsysEvent  [symbol]
//   00433238  ~EraseAnchorDumpsysEvent  [symbol]
//   00433278  ~EraseAnchorDumpsysEvent  [symbol]
//   004331cc  ~GenericGuardianDumpsysEvent  [symbol]
//   00433528  ~GotAnchorDumpsysEvent  [symbol]
//   00433578  ~GotAnchorDumpsysEvent  [symbol]
//   004335d0  ~IsActiveGuardianTrackedChangedDumpsysEvent  [symbol]

// ==== 0042e5cc  removeTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long *plVar6;
  long lVar7;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar8;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar9;
  __shared_weak_count *p_Var10;
  SpatialAnchor *pSVar11;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar12;
  undefined1 auVar13 [16];
  long *plStack_78;
  __shared_weak_count *p_Stack_70;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  (**(code **)(*(long *)this + 0x78))(&plStack_78,this,param_2);
  plVar6 = plStack_78;
  if (plStack_78 != (long *)0x0) {
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(this + 0x28);
    auVar5 = *(undefined1 (*) [16])param_2;
    plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(this + 0x20);
    plVar9 = plVar1;
    if (plVar8 == plVar1) {
LAB_004130d0:
      if (plVar8 != plVar1) {
        for (plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                         **)(plVar8 + 8); plVar9 = plVar8, plVar12 != plVar1;
            plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                        **)(plVar12 + 8)) {
          pSVar11 = *(SpatialAnchor **)(plVar12 + 0x10);
          p_Var10 = *(__shared_weak_count **)(plVar12 + 0x18);
          if (p_Var10 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var10 + 8);
          }
          auVar13 = SpatialAnchor::getUuid(pSVar11);
          if ((p_Var10 != (__shared_weak_count *)0x0) &&
             (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar7 == 0)) {
            (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
          }
          if (auVar13 != auVar5) {
            uVar2 = *(undefined8 *)(plVar12 + 0x10);
            uVar3 = *(undefined8 *)(plVar12 + 0x18);
            *(undefined8 *)(plVar12 + 0x10) = 0;
            *(undefined8 *)(plVar12 + 0x18) = 0;
            p_Var10 = *(__shared_weak_count **)(plVar8 + 0x18);
            *(undefined8 *)(plVar8 + 0x10) = uVar2;
            *(undefined8 *)(plVar8 + 0x18) = uVar3;
            if ((p_Var10 != (__shared_weak_count *)0x0) &&
               (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar7 == 0)) {
              (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
            }
            plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                       **)(plVar8 + 8);
          }
        }
      }
    }
    else {
      do {
        pSVar11 = *(SpatialAnchor **)(plVar8 + 0x10);
        p_Var10 = *(__shared_weak_count **)(plVar8 + 0x18);
        if (p_Var10 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var10 + 8);
        }
        auVar13 = SpatialAnchor::getUuid(pSVar11);
        if ((p_Var10 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar7 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        if (auVar13 == auVar5) goto LAB_004130d0;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != plVar1);
    }
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase(plVar1,plVar9,plVar1);
    (**(code **)(*plStack_78 + 0x40))();
  }
  if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_70 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Stack_70 + 0x10))(p_Stack_70);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_70);
  }
  if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
  return;
}


// ==== 0042e7e4  removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
                    /* try { // try from 0042e7e4 to 0052e88b has its CatchHandler @ 0042dd78 */
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 004170e8  reserve  size=216

/* std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >::reserve(unsigned
   long) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::reserve(vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
          *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 4) < param_1) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_60 = operator_new(param_1 << 4);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_1 * 0x10);
    local_50 = local_58;
    FUN_002ce924(this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 0x10U >> 4 ^ 0xffffffffffffffff) * 0x10;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a0e4  reserve  size=216

/* std::__ndk1::vector<float, std::__ndk1::allocator<float> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve
          (vector<float,std::__ndk1::allocator<float>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<float,std::__ndk1::allocator<float>> *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 00429fbc with catch @ 0042a0e8 */
                    /* catch() { ... } // from try @ 00429f44 with catch @ 0042a0ec */
                    /* catch() { ... } // from try @ 00429fd4 with catch @ 0042a0f0 */
                    /* catch() { ... } // from try @ 00429f5c with catch @ 0042a0f4 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 2) < param_1) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0042a13c to 0052a20b has its CatchHandler @ 0042a13c
                       catch() { ... } // from try @ 0042a13c with catch @ 0042a13c
                       catch() { ... } // from try @ 0042a244 with catch @ 0042a13c */
    local_60 = operator_new(param_1 << 2);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_1 * 4);
    local_50 = local_58;
    FUN_002ce924(this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 4U >> 2 ^ 0xffffffffffffffff) * 4;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416fcc  resetAndPrepareForNewAnchorSearchJob  size=284

/* OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::resetAndPrepareForNewAnchorSearchJob
          (SpatialAnchorDiscovery *this)

{
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *this_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if ((*(long *)(this + 0x80) != 0) && ((DAT_00526fe8 & 0xe) != 0)) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                ::channel,2,"Abandoning ongoing query request: {}",0x24);
  }
  *(undefined8 *)(this + 0x80) = 0;
  if ((*(long *)(this + 0x70) != 0) && ((DAT_00526fe8 & 0xe) != 0)) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                ::channel,2,"Abandoning {} ongoing localize requests",0x27);
  }
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::clear((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           *)(this + 0x58));
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::rehash((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
            *)(this + 0x58),
           (long)((float)(ulong)(long)*(int *)(this + 0x28) / *(float *)(this + 0x78)));
  this_00 = (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
             *)(this + 0x40);
  puVar1 = *(undefined8 **)this_00;
  puVar2 = *(undefined8 **)(this + 0x48);
  if (puVar1 != puVar2) {
    do {
      if ((DAT_00526fe8 & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                    ::channel,1,"Abandoning discovered anchor result for uuid {}",0x2f,*puVar1,
                   puVar1[1]);
      }
      puVar1 = puVar1 + 2;
    } while (puVar2 != puVar1);
    puVar1 = *(undefined8 **)this_00;
  }
  *(undefined8 **)(this + 0x48) = puVar1;
  std::__ndk1::
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  ::reserve(this_00,(long)*(int *)(this + 0x28));
  return;
}


// ==== 0041b7a0  resetMembers  size=188

/* OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::resetMembers(SpatialAnchorGuardianContainer *this)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  
  p_Var2 = *(__shared_weak_count **)(this + 0xd8);
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar1 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = *(__shared_weak_count **)(this + 0xe8);
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar1 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = *(__shared_weak_count **)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar1 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  *(undefined4 *)(this + 0x100) = 0;
  return;
}


// ==== 0040fd74  saveAnchor  size=1208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::saveAnchor(XrSession_T* const&) */

void __thiscall OVR::Guardian::SpatialAnchor::saveAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  SpatialAnchor *pSVar3;
  SpatialAnchor *pSVar4;
  SpatialAnchor *pSVar5;
  code *pcVar6;
  long lVar7;
  SpatialAnchor *pSVar8;
  undefined8 *puVar9;
  uint uVar10;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *pXVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 uVar14;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_108;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_100;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_f8;
  uint local_ec;
  ulong local_e8;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int *local_b0;
  code *pcStack_a8;
  void *local_a0;
  uint *local_90;
  code *pcStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_e0[0] = 0x3b9d3330;
  uStack_d0 = *(undefined8 *)(this + 8);
  local_c8 = 0x100000001;
  local_e8 = 0;
  local_d8 = 0;
  local_ec = xrSpatialEntitySaveSpaceFB(*param_1,(XrSpaceSaveInfoFB *)local_e0,&local_e8);
                    /* try { // try from 0040fde0 to 0050fe1b has its CatchHandler @ 0040fde0
                       catch() { ... } // from try @ 0040fde0 with catch @ 0040fde0
                       catch() { ... } // from try @ 0040fe24 with catch @ 0040fde0 */
  if (((int)local_ec < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
                    /* try { // try from 0040fe24 to 0050feaf has its CatchHandler @ 0040fde0 */
    if (((int)local_ec < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar13 = "{} returned error code: {}";
      uVar12 = 1;
      uVar14 = 0x1a;
      goto LAB_0040fe4c;
    }
    if ((local_ec != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) {
                    /* try { // try from 00410054 to 00510093 has its CatchHandler @ 00410054
                       catch() { ... } // from try @ 00410054 with catch @ 00410054
                       catch() { ... } // from try @ 004100dc with catch @ 00410054
                       catch() { ... } // from try @ 004101f4 with catch @ 00410054
                       catch() { ... } // from try @ 00410268 with catch @ 00410054
                       catch() { ... } // from try @ 004102d4 with catch @ 00410054
                       catch() { ... } // from try @ 00410348 with catch @ 00410054
                       catch() { ... } // from try @ 004103bc with catch @ 00410054
                       catch() { ... } // from try @ 00410430 with catch @ 00410054
                       catch() { ... } // from try @ 004104a4 with catch @ 00410054
                       catch() { ... } // from try @ 00410514 with catch @ 00410054
                       catch() { ... } // from try @ 00410a38 with catch @ 00410054
                       catch() { ... } // from try @ 00410a8c with catch @ 00410054
                       catch() { ... } // from try @ 00410b24 with catch @ 00410054 */
      if (local_ec == 0) goto LAB_00410058;
      goto LAB_0040fe5c;
    }
                    /* catch() { ... } // from try @ 0040fffc with catch @ 00410038 */
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,
                 "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)",0x37);
    local_ec = 0;
LAB_00410058:
    pSVar1 = this + 0x78;
    pSVar2 = this + 0x80;
    pSVar3 = this + 0xa8;
    pSVar4 = this + 0xb0;
    pSVar5 = pSVar4;
    pSVar8 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar5 = pSVar2;
      pSVar8 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar8;
    uStack_b8 = *(undefined8 *)pSVar5;
    local_b0 = (int *)&local_c0;
                    /* try { // try from 00410094 to 00510097 has its CatchHandler @ 00410b80 */
                    /* try { // try from 0041009c to 005100ab has its CatchHandler @ 00410b7c */
    pcStack_a8 = FUN_003264c0;
    fmt::v8::vformat(&local_90,"xrSpatialEntitySaveSpaceFB started successfully, anchorUuid {}",0x3e
                     ,0xf,&local_b0);
    FUN_002eb95c(&local_90);
    if (((byte)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    pSVar5 = pSVar4;
    pSVar8 = pSVar3;
                    /* try { // try from 004100cc to 005100db has its CatchHandler @ 00410b3c */
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar5 = pSVar2;
      pSVar8 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar8;
    uStack_b8 = *(undefined8 *)pSVar5;
                    /* try { // try from 004100dc to 0051018f has its CatchHandler @ 00410054 */
    FUN_002debcc(&local_b0,&local_c0);
    pXVar11 = operator_new(0x48);
    local_80 = local_a0;
    pcStack_88 = pcStack_a8;
    pcStack_a8 = (code *)0x0;
    local_a0 = (void *)0x0;
    local_90 = (uint *)local_b0;
    local_b0 = (int *)0x0;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar11,&local_90,1,0);
    local_108 = pXVar11;
    if (((ulong)local_90 & 1) != 0) {
      local_100 = pXVar11;
      operator_delete(local_80);
      local_108 = local_100;
    }
    local_100 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    FUN_002ebe54(&local_108);
    pXVar11 = local_108;
    local_108 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    if (pXVar11 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pXVar11 + 8))();
    }
    FUN_00411f00(&local_100,0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((_DAT_00526fa8 & 0xf) < 3) goto LAB_004101f8;
                    /* try { // try from 00410190 to 005101f3 has its CatchHandler @ 00410bc4 */
    getDebugTypeStr();
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    pcVar6 = (code *)((ulong)local_90 >> 1 & 0x7f);
    puVar9 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pcVar6 = pcStack_88;
      puVar9 = local_80;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,3,"Begin saving {} space: {} request: {}",0x25,puVar9,pcVar6,
               *(undefined8 *)pSVar3,*(undefined8 *)pSVar4,local_e8);
                    /* try { // try from 004101f4 to 0051024b has its CatchHandler @ 00410054 */
  }
  else {
    pcVar13 = "{} returned warning code: {}";
    uVar12 = 2;
    uVar14 = 0x1c;
                    /* try { // try from 0040fe1c to 0050fe23 has its CatchHandler @ 0040fe94 */
LAB_0040fe4c:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar12,pcVar13,uVar14,
               "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)",0x37,local_ec);
LAB_0040fe5c:
    pSVar1 = this + 0x78;
    pSVar2 = this + 0x80;
    pSVar3 = this + 0xa8;
    pSVar4 = this + 0xb0;
    pSVar5 = pSVar4;
    pSVar8 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar5 = pSVar2;
      pSVar8 = pSVar1;
    }
    uStack_b8 = *(undefined8 *)pSVar5;
    local_c0 = *(undefined8 *)pSVar8;
    local_90 = &local_ec;
                    /* catch() { ... } // from try @ 0040fe1c with catch @ 0040fe94 */
    pcStack_88 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
                 format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>
    ;
    local_80 = &local_c0;
    pcStack_78 = FUN_003264c0;
    fmt::v8::vformat(&local_b0,
                     "xrSpatialEntitySaveSpaceFB failed with error code {}, anchorUuid = {}",0x45,
                     0xff,&local_90);
    FUN_002eb95c(&local_b0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    pSVar5 = pSVar4;
    pSVar8 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar5 = pSVar2;
      pSVar8 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar8;
    uStack_b8 = *(undefined8 *)pSVar5;
    FUN_002debcc(&local_b0,&local_c0);
    uVar10 = local_ec;
    pXVar11 = operator_new(0x48);
    local_80 = local_a0;
    pcStack_88 = pcStack_a8;
    pcStack_a8 = (code *)0x0;
    local_a0 = (void *)0x0;
    local_90 = (uint *)local_b0;
    local_b0 = (int *)0x0;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar11,&local_90,0,uVar10);
    local_f8 = pXVar11;
    if (((ulong)local_90 & 1) != 0) {
      local_100 = pXVar11;
      operator_delete(local_80);
      local_f8 = local_100;
    }
    local_100 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    FUN_002ebe54(&local_f8);
    pXVar11 = local_f8;
    local_f8 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    if (pXVar11 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pXVar11 + 8))();
    }
    FUN_00411f00(&local_100,0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((_DAT_00526fa8 & 0xf) == 0) goto LAB_004101f8;
    getDebugTypeStr();
                    /* try { // try from 0040ffc4 to 0050fffb has its CatchHandler @ 0040ffc4
                       catch() { ... } // from try @ 0040ffc4 with catch @ 0040ffc4
                       catch() { ... } // from try @ 00410004 with catch @ 0040ffc4 */
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    pcVar6 = (code *)((ulong)local_90 >> 1 & 0x7f);
    puVar9 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pcVar6 = pcStack_88;
      puVar9 = local_80;
    }
                    /* try { // try from 0040fffc to 00510003 has its CatchHandler @ 00410038 */
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                  ::channel,1,"Encountered error saving {} space: {}",0x25,puVar9,pcVar6,
                 *(undefined8 *)pSVar3,*(undefined8 *)pSVar4);
  }
                    /* try { // try from 00410004 to 00510053 has its CatchHandler @ 0040ffc4 */
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_004101f8:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041e208  setActiveGuardian  size=132

/* OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian
          (SpatialAnchorGuardianContainer *this,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  
  lVar3 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this_00 = *(__shared_weak_count **)(this + 0xd8);
  *(long *)(this + 0xd0) = lVar3;
  *(long *)(this + 0xd8) = lVar1;
  if (this_00 != (__shared_weak_count *)0x0) {
    lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
    if (lVar3 == 0) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    lVar3 = *(long *)(this + 0xd0);
  }
  if (lVar3 != 0) {
    uVar2 = genNextNewUsageTimeId(this);
    *(undefined4 *)(*(long *)(this + 0xd0) + 4) = uVar2;
  }
  return;
}


// ==== 0041e28c  setActiveGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setActiveGuardian
          (SpatialAnchorGuardianContainer *this)

{
  setActiveGuardian(this + -200);
  return;
}


// ==== 00424a0c  setActiveGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setActiveGuardian(SpatialAnchorPipeline *this,long *param_2)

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
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(local_50,"setActiveGuardian");
  uVar4 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar4 & 1) != 0) {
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
                    ::channel,5,"{} setting active to {} {}",0x1a,"setActiveGuardian",0x11,*param_2,
                   in_x7,pvVar3,uVar4);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    local_60 = *param_2;
    plVar6 = *(long **)(this + 0x10);
    local_58 = (__shared_weak_count *)param_2[1];
    if (local_58 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_58 + 8);
    }
    (**(code **)(*plVar6 + 0x110))(plVar6,&local_60);
    this_00 = local_58;
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004057d4  setAutomationTestOverride  size=8

/* OVR::Guardian::RoomEntityContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setAutomationTestOverride
          (RoomEntityContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1,param_2,param_3);
  return;
}


// ==== 00415578  setAutomationTestOverride  size=56

/* OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::setAutomationTestOverride
          (SpatialAnchorContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  undefined8 uVar1;
  
  this[0x40] = (SpatialAnchorContainer)param_1;
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x48) = uVar1;
  if (this + 0x58 != (SpatialAnchorContainer *)param_3) {
    uVar1 = *(undefined8 *)param_3;
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(this + 0x58) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_3 + 0x18);
    *(undefined8 *)(this + 0x68) = uVar1;
  }
  return;
}


// ==== 0041f3cc  setAutomationTestOverride  size=8

/* OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setAutomationTestOverride
          (SpatialAnchorGuardianContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1,param_2,param_3);
  return;
}


// ==== 0042e5ec  setAutomationTestOverride  size=8

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setAutomationTestOverride
          (SpatialAnchorSurfaceContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)this,param_1,param_2,param_3);
  return;
}


// ==== 0041e394  setGuardianDataForAnchor  size=300

/* OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  if (local_48 == (long *)0x0) {
    if ((DAT_00527028 & 0xf) != 0) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,1,"Attempted to set guardian data for a non-existent anchor: {}",0x3c,
                 *param_3,param_3[1]);
    }
  }
  else {
    local_58 = *param_2;
    local_50 = (__shared_weak_count *)param_2[1];
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
    }
    (**(code **)(*local_48 + 0x50))(local_48,&local_58);
    this_00 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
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


// ==== 0041e534  setGuardianDataForAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor
          (SpatialAnchorGuardianContainer *this)

{
  setGuardianDataForAnchor(this + -200);
  return;
}


// ==== 0041e314  setLastActiveGuardian  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *this_00;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  this_00 = *(__shared_weak_count **)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar1;
  *(long *)(this + 0xf8) = lVar2;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 0041e38c  setLastActiveGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLastActiveGuardian
          (SpatialAnchorGuardianContainer *this)

{
  setLastActiveGuardian(this + -200);
  return;
}


// ==== 00405440  setLocateableForAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void OVR::Guardian::RoomEntityContainer::setLocateableForAnchors
               (long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  SpatialAnchor *this;
  __shared_weak_count *this_00;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  byte abStack_80 [8];
  ulong uStack_78;
  void *pvStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  if (param_2 != 0) {
    plVar5 = param_3 + 1;
    lVar8 = param_2 << 4;
    do {
      if (4 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{}: discovered locatable anchor: {}",0x23,
                     "setLocateableForAnchors",0x17,plVar5[-1],*plVar5);
      }
      lVar8 = lVar8 + -0x10;
      plVar5 = plVar5 + 2;
    } while (lVar8 != 0);
  }
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 != param_1 + 8) {
    plVar5 = param_3 + param_2 * 2;
    do {
      this = *(SpatialAnchor **)(lVar8 + 0x10);
      this_00 = *(__shared_weak_count **)(lVar8 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      auVar9 = SpatialAnchor::getUuid(this);
      plVar7 = param_3;
      plVar6 = param_3;
      if (param_2 != 0) {
        do {
          if ((auVar9._0_8_ == *plVar6) && (plVar7 = plVar6, auVar9._8_8_ == plVar6[1])) break;
          plVar6 = plVar6 + 2;
          plVar7 = plVar5;
        } while (plVar6 != plVar5);
      }
      if (4 < (DAT_00526fc8 & 0xf)) {
        SpatialAnchor::getDebugTypeStr();
        SpatialAnchor::getUuid(this);
        uVar1 = (ulong)(abStack_80[0] >> 1);
        pvVar3 = (void *)((ulong)abStack_80 | 1);
        if ((abStack_80[0] & 1) != 0) {
          uVar1 = uStack_78;
          pvVar3 = pvStack_70;
        }
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"setting locatable = {} for {} anchor: {}",0x28,plVar7 != plVar5,
                   pvVar3,uVar1);
        if ((abStack_80[0] & 1) != 0) {
          operator_delete(pvStack_70);
        }
      }
      this[0x10] = (SpatialAnchor)(plVar7 != plVar5);
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar8 != param_1 + 8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405444  setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setLocateableForAnchors(RoomEntityContainer *this)

{
  SpatialAnchorContainer::setLocateableForAnchors(this + -200);
  return;
}


// ==== 00415338  setLocateableForAnchors  size=496

/* OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void OVR::Guardian::SpatialAnchorContainer::setLocateableForAnchors
               (long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  SpatialAnchor *this;
  __shared_weak_count *this_00;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2 != 0) {
    plVar5 = param_3 + 1;
    lVar8 = param_2 << 4;
    do {
      if (4 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{}: discovered locatable anchor: {}",0x23,
                     "setLocateableForAnchors",0x17,plVar5[-1],*plVar5);
      }
      lVar8 = lVar8 + -0x10;
      plVar5 = plVar5 + 2;
    } while (lVar8 != 0);
  }
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 != param_1 + 8) {
    plVar5 = param_3 + param_2 * 2;
                    /* catch() { ... } // from try @ 0041528c with catch @ 004153ec */
    do {
                    /* catch() { ... } // from try @ 00415250 with catch @ 004153f0 */
      this = *(SpatialAnchor **)(lVar8 + 0x10);
      this_00 = *(__shared_weak_count **)(lVar8 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      auVar9 = SpatialAnchor::getUuid(this);
                    /* try { // try from 0041540c to 0051548f has its CatchHandler @ 0041540c
                       catch() { ... } // from try @ 0041540c with catch @ 0041540c
                       catch() { ... } // from try @ 004154b8 with catch @ 0041540c
                       catch() { ... } // from try @ 004155d8 with catch @ 0041540c
                       catch() { ... } // from try @ 00415638 with catch @ 0041540c */
      plVar7 = param_3;
      plVar6 = param_3;
      if (param_2 != 0) {
        do {
          if ((auVar9._0_8_ == *plVar6) && (plVar7 = plVar6, auVar9._8_8_ == plVar6[1])) break;
          plVar6 = plVar6 + 2;
          plVar7 = plVar5;
        } while (plVar6 != plVar5);
      }
      if (4 < (DAT_00526fc8 & 0xf)) {
        SpatialAnchor::getDebugTypeStr();
        SpatialAnchor::getUuid(this);
        uVar1 = (ulong)(local_80[0] >> 1);
        pvVar3 = (void *)((ulong)local_80 | 1);
        if ((local_80[0] & 1) != 0) {
          uVar1 = local_78;
          pvVar3 = local_70;
        }
                    /* try { // try from 00415490 to 005154a7 has its CatchHandler @ 00415698 */
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"setting locatable = {} for {} anchor: {}",0x28,plVar7 != plVar5,
                   pvVar3,uVar1);
        if ((local_80[0] & 1) != 0) {
                    /* try { // try from 004154a8 to 005154b7 has its CatchHandler @ 00415640 */
          operator_delete(local_70);
        }
      }
      this[0x10] = (SpatialAnchor)(plVar7 != plVar5);
                    /* try { // try from 004154b8 to 005155b7 has its CatchHandler @ 0041540c */
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar8 != param_1 + 8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f3c4  setLocateableForAnchors  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors
               (long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  SpatialAnchor *this;
  __shared_weak_count *this_00;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  byte abStack_80 [8];
  ulong uStack_78;
  void *pvStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  if (param_2 != 0) {
    plVar5 = param_3 + 1;
    lVar8 = param_2 << 4;
    do {
      if (4 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{}: discovered locatable anchor: {}",0x23,
                     "setLocateableForAnchors",0x17,plVar5[-1],*plVar5);
      }
      lVar8 = lVar8 + -0x10;
      plVar5 = plVar5 + 2;
    } while (lVar8 != 0);
  }
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 != param_1 + 8) {
    plVar5 = param_3 + param_2 * 2;
    do {
      this = *(SpatialAnchor **)(lVar8 + 0x10);
      this_00 = *(__shared_weak_count **)(lVar8 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      auVar9 = SpatialAnchor::getUuid(this);
      plVar7 = param_3;
      plVar6 = param_3;
      if (param_2 != 0) {
        do {
          if ((auVar9._0_8_ == *plVar6) && (plVar7 = plVar6, auVar9._8_8_ == plVar6[1])) break;
          plVar6 = plVar6 + 2;
          plVar7 = plVar5;
        } while (plVar6 != plVar5);
      }
      if (4 < (DAT_00526fc8 & 0xf)) {
        SpatialAnchor::getDebugTypeStr();
        SpatialAnchor::getUuid(this);
        uVar1 = (ulong)(abStack_80[0] >> 1);
        pvVar3 = (void *)((ulong)abStack_80 | 1);
        if ((abStack_80[0] & 1) != 0) {
          uVar1 = uStack_78;
          pvVar3 = pvStack_70;
        }
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"setting locatable = {} for {} anchor: {}",0x28,plVar7 != plVar5,
                   pvVar3,uVar1);
        if ((abStack_80[0] & 1) != 0) {
          operator_delete(pvStack_70);
        }
      }
      this[0x10] = (SpatialAnchor)(plVar7 != plVar5);
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar8 != param_1 + 8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f80c  setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setLocateableForAnchors
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::setLocateableForAnchors(this + -200);
  return;
}


// ==== 0042e5e4  setLocateableForAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors
               (long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  SpatialAnchor *this;
  __shared_weak_count *this_00;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  byte abStack_80 [8];
  ulong uStack_78;
  void *pvStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  if (param_2 != 0) {
    plVar5 = param_3 + 1;
    lVar8 = param_2 << 4;
    do {
      if (4 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{}: discovered locatable anchor: {}",0x23,
                     "setLocateableForAnchors",0x17,plVar5[-1],*plVar5);
      }
      lVar8 = lVar8 + -0x10;
      plVar5 = plVar5 + 2;
    } while (lVar8 != 0);
  }
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 != param_1 + 8) {
    plVar5 = param_3 + param_2 * 2;
    do {
      this = *(SpatialAnchor **)(lVar8 + 0x10);
      this_00 = *(__shared_weak_count **)(lVar8 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      auVar9 = SpatialAnchor::getUuid(this);
      plVar7 = param_3;
      plVar6 = param_3;
      if (param_2 != 0) {
        do {
          if ((auVar9._0_8_ == *plVar6) && (plVar7 = plVar6, auVar9._8_8_ == plVar6[1])) break;
          plVar6 = plVar6 + 2;
          plVar7 = plVar5;
        } while (plVar6 != plVar5);
      }
      if (4 < (DAT_00526fc8 & 0xf)) {
        SpatialAnchor::getDebugTypeStr();
        SpatialAnchor::getUuid(this);
        uVar1 = (ulong)(abStack_80[0] >> 1);
        pvVar3 = (void *)((ulong)abStack_80 | 1);
        if ((abStack_80[0] & 1) != 0) {
          uVar1 = uStack_78;
          pvVar3 = pvStack_70;
        }
        arvr::logging::detail::
        LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"setting locatable = {} for {} anchor: {}",0x28,plVar7 != plVar5,
                   pvVar3,uVar1);
        if ((abStack_80[0] & 1) != 0) {
          operator_delete(pvStack_70);
        }
      }
      this[0x10] = (SpatialAnchor)(plVar7 != plVar5);
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar8 != param_1 + 8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e814  setLocateableForAnchors  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors(gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const, 18446744073709551615ul>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setLocateableForAnchors
          (SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::setLocateableForAnchors(this + -200);
  return;
}


// ==== 0040579c  setMostRecentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  undefined1 auVar2 [16];
  long lVar3;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar4;
  undefined1 auVar5 [16];
  
  plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             **)(this + 0x10);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(this + 8);
  if (plVar4 == plVar1) {
LAB_00412e30:
    if (plVar4 != plVar1) {
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::splice(plVar1,*(undefined8 *)(this + 0x10),plVar1,plVar4);
      return;
    }
  }
  else {
    auVar2 = *(undefined1 (*) [16])param_1;
    do {
      this_00 = *(SpatialAnchor **)(plVar4 + 0x10);
      this_01 = *(__shared_weak_count **)(plVar4 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar5 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar5 == auVar2) goto LAB_00412e30;
      plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                 **)(plVar4 + 8);
    } while (plVar4 != plVar1);
  }
  return;
}


// ==== 00405920  setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setMostRecentAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 00412d90  setMostRecentAnchor  size=232

/* OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::setMostRecentAnchor
          (SpatialAnchorContainer *this,Uuid *param_1)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  undefined1 auVar2 [16];
  long lVar3;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar4;
  undefined1 auVar5 [16];
  
  plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             **)(this + 0x10);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(this + 8);
  if (plVar4 == plVar1) {
LAB_00412e30:
    if (plVar4 != plVar1) {
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::splice(plVar1,*(undefined8 *)(this + 0x10),plVar1,plVar4);
      return;
    }
  }
  else {
    auVar2 = *(undefined1 (*) [16])param_1;
    do {
      this_00 = *(SpatialAnchor **)(plVar4 + 0x10);
      this_01 = *(__shared_weak_count **)(plVar4 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
                    /* try { // try from 00412dc8 to 00512dcb has its CatchHandler @ 00412e18 */
                    /* try { // try from 00412dcc to 00512e07 has its CatchHandler @ 00412cf4 */
        FUN_00506170(1,this_01 + 8);
      }
      auVar5 = SpatialAnchor::getUuid(this_00);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00412d7c with catch @ 00412df4
                        */
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar3 == 0)) {
                    /* try { // try from 00412e08 to 00512e0b has its CatchHandler @ 00412e14 */
                    /* try { // try from 00412e0c to 00512e1b has its CatchHandler @ 00412cf4 */
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00412e08 with catch @ 00412e14
                        */
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00412dc8 with catch @ 00412e18
                        */
      if (auVar5 == auVar2) goto LAB_00412e30;
      plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                 **)(plVar4 + 8);
    } while (plVar4 != plVar1);
  }
  return;
}


// ==== 0041f26c  setMostRecentAnchor  size=228

/* OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long local_48;
  __shared_weak_count *local_40;
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)this,param_1);
  SpatialAnchorContainer::getMostRecentAnchor();
  if (local_38 != (long *)0x0) {
    uVar2 = genNextNewUsageTimeId(this);
    (**(code **)(*local_38 + 0x28))(&local_48);
    *(undefined4 *)(local_48 + 4) = uVar2;
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_40 + 0x10))(local_40);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f738  setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setMostRecentAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
                    /* try { // try from 0041f738 to 0051f743 has its CatchHandler @ 0041f8c0 */
  setMostRecentAnchor(this + -200,param_1);
  return;
}


// ==== 00424820  setMostRecentAnchor  size=268

/* OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>)
    */

void OVR::Guardian::SpatialAnchorPipeline::setMostRecentAnchor
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_60 [16];
  void *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  local_48 = param_2;
  uStack_40 = param_3;
  FUN_002ca5f0(local_60,"setMostRecentAnchor");
  uVar3 = FUN_004215cc(uVar1,5,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} uuid: {}",0xb,"setMostRecentAnchor",0x13,local_48,uStack_40);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x40))(*(long **)(param_1 + 0x10),&local_48);
    (**(code **)(**(long **)(param_1 + 0x18) + 0x40))(*(long **)(param_1 + 0x18),&local_48);
    (**(code **)(**(long **)(param_1 + 0x20) + 0x40))(*(long **)(param_1 + 0x20),&local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e548  setMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  undefined1 auVar2 [16];
  long lVar3;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar4;
  undefined1 auVar5 [16];
  
  plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             **)(this + 0x10);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(this + 8);
  if (plVar4 == plVar1) {
LAB_00412e30:
    if (plVar4 != plVar1) {
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::splice(plVar1,*(undefined8 *)(this + 0x10),plVar1,plVar4);
      return;
    }
  }
  else {
    auVar2 = *(undefined1 (*) [16])param_1;
    do {
      this_00 = *(SpatialAnchor **)(plVar4 + 0x10);
      this_01 = *(__shared_weak_count **)(plVar4 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar5 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar5 == auVar2) goto LAB_00412e30;
      plVar4 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                 **)(plVar4 + 8);
    } while (plVar4 != plVar1);
  }
  return;
}


// ==== 0042e738  setMostRecentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::setMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::setMostRecentAnchor((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 0041e294  setPreviousGuardian  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian
          (SpatialAnchorGuardianContainer *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *this_00;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  this_00 = *(__shared_weak_count **)(this + 0xe8);
  *(undefined8 *)(this + 0xe0) = uVar1;
  *(long *)(this + 0xe8) = lVar2;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 0041e30c  setPreviousGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setPreviousGuardian
          (SpatialAnchorGuardianContainer *this)

{
  setPreviousGuardian(this + -200);
  return;
}


// ==== 00424cb8  setPreviousGuardian  size=400

/* OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setPreviousGuardian(SpatialAnchorPipeline *this,long *param_2)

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
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(local_50,"setPreviousGuardian");
  uVar4 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar4 & 1) != 0) {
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
                    ::channel,5,"{} setting previous to {} {}",0x1c,"setPreviousGuardian",0x13,
                   *param_2,in_x7,pvVar3,uVar4);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    local_60 = *param_2;
    plVar6 = *(long **)(this + 0x10);
    local_58 = (__shared_weak_count *)param_2[1];
    if (local_58 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_58 + 8);
    }
    (**(code **)(*plVar6 + 0x118))(plVar6,&local_60);
    this_00 = local_58;
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00412eb0  splice  size=88

/* std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> >
   >::splice(std::__ndk1::__list_const_iterator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   void*>, std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > >&,
   std::__ndk1::__list_const_iterator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>, void*>)
    */

void __thiscall
std::__ndk1::
list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
::splice(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
         *this,long *param_2,long param_3,long *param_4)

{
  if ((param_2 != param_4) && ((long *)param_4[1] != param_2)) {
    *(long **)(*param_4 + 8) = (long *)param_4[1];
    *(long *)param_4[1] = *param_4;
    *(long **)(*param_2 + 8) = param_4;
    *param_4 = *param_2;
    *param_2 = (long)param_4;
    param_4[1] = (long)param_2;
    *(long *)(param_3 + 0x10) = *(long *)(param_3 + 0x10) + -1;
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  return;
}


// ==== 00462dd0  start  size=56

/* mr::MrPassthroughFeatureMrServiceImpl::start() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::start(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
                    /* try { // try from 00462de4 to 00562e57 has its CatchHandler @ 00462de4
                       catch() { ... } // from try @ 00462de4 with catch @ 00462de4
                       catch() { ... } // from try @ 00462f3c with catch @ 00462de4 */
  iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x30))();
  if (-1 < iVar1) {
    this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x1;
  }
  return;
}


// ==== 00462e08  start  size=56

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::start() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::start(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(this + 0x10) + 0x30))();
  if (-1 < iVar1) {
    this[0x18] = (MrPassthroughFeatureMrServiceImpl)0x1;
  }
  return;
}


// ==== 0041d7a0  storeGuardianAnchor  size=488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 *param_5)

{
  long lVar1;
  SpatialAnchor *pSVar2;
  __shared_weak_count *this_00;
  long lVar3;
  undefined1 auVar4 [16];
  SpatialAnchor *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  long local_58;
  
                    /* try { // try from 0041d7b0 to 0051d7c3 has its CatchHandler @ 0041d808 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = param_3;
                    /* try { // try from 0041d7c4 to 0051d823 has its CatchHandler @ 0041d768 */
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  this_00 = local_78;
  pSVar2 = local_80;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (pSVar2 == (SpatialAnchor *)0x0) {
                    /* try { // try from 0041d850 to 0051d85b has its CatchHandler @ 0041d8ec */
                    /* try { // try from 0041d85c to 0051d867 has its CatchHandler @ 0041d8d4 */
    FUN_004200e4(&local_80,local_68,param_2,&local_70,param_5);
                    /* try { // try from 0041d868 to 0051d907 has its CatchHandler @ 0041d824 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(this + 8),(shared_ptr *)&local_80);
    if (4 < (_DAT_00527028 & 0xf)) {
      auVar4 = SpatialAnchor::getUuid(local_80);
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} adding new anchor: {}",0x18,"storeGuardianAnchor",0x13,
                   auVar4._0_8_,auVar4._8_8_);
    }
    if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
                    /* catch() { ... } // from try @ 0041d85c with catch @ 0041d8d4 */
      local_68 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
                    /* catch() { ... } // from try @ 0041d850 with catch @ 0041d8ec */
      if (4 < (_DAT_00527028 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} Removing LRU anchor: {}",0x1a,"storeGuardianAnchor",0x13,
                     local_68._0_8_,local_68._8_8_);
      }
      SpatialAnchorContainer::removeAnchorUuid
                ((SpatialAnchorContainer *)this,param_1,(Uuid *)local_68);
    }
    if (*(uint *)(this + 0x100) <= *(uint *)*param_5) {
      *(uint *)(this + 0x100) = *(uint *)*param_5 + 1;
    }
    if (local_78 != (__shared_weak_count *)0x0) {
      lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8);
      if (lVar3 == 0) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
    }
  }
                    /* catch() { ... } // from try @ 0041d7b0 with catch @ 0041d808 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0041d868 with catch @ 0041d824 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041d9d8  storeGuardianAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor
          (SpatialAnchorGuardianContainer *this)

{
  storeGuardianAnchor(this + -200);
  return;
}


// ==== 0042cc0c  storeSurfaceAnchor  size=604

/* OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,undefined8 param_2,
          undefined8 param_3,long *param_5)

{
  long lVar1;
  SpatialAnchor *pSVar2;
  __shared_weak_count *this_00;
  long lVar3;
  undefined1 auVar4 [16];
  SpatialAnchor *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = param_3;
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  this_00 = local_78;
  pSVar2 = local_80;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  auVar4._8_8_ = local_68._8_8_;
  auVar4._0_8_ = local_68._0_8_;
  if (pSVar2 == (SpatialAnchor *)0x0) {
    lVar3 = *param_5;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(surfaceData) != nullptr",&DAT_00232a58,0);
    }
                    /* catch() { ... } // from try @ 0042cb3c with catch @ 0042ccdc */
    if ((ulong)((*(long *)(lVar3 + 0x28) - *(long *)(lVar3 + 0x20) >> 2) * -0x5555555555555555) < 2)
    {
                    /* catch() { ... } // from try @ 0042c98c with catch @ 0042cce0 */
                    /* catch() { ... } // from try @ 0042c884 with catch @ 0042cce4 */
      local_68 = auVar4;
      if ((DAT_00527068 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0042c704 with catch @ 0042ccf4 */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,1,"{} Missing surface data for surface {} {}. Skip loading.",0x38,
                   "storeSurfaceAnchor",0x12,*(undefined8 *)(lVar3 + 0x40),
                   *(undefined8 *)(lVar3 + 0x48),*(undefined4 *)(lVar3 + 4));
      }
    }
    else {
                    /* catch() { ... } // from try @ 0042c6e8 with catch @ 0042cd2c */
      FUN_0042e9c8(&local_80,local_68,param_2,&local_70,param_5);
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    *)(this + 8),(shared_ptr *)&local_80);
                    /* catch() { ... } // from try @ 0042cbec with catch @ 0042cd64 */
                    /* catch() { ... } // from try @ 0042cb08 with catch @ 0042cd68 */
      if (4 < (DAT_00527068 & 0xf)) {
                    /* catch() { ... } // from try @ 0042cae8 with catch @ 0042cd6c */
                    /* catch() { ... } // from try @ 0042ca90 with catch @ 0042cd70 */
        auVar4 = SpatialAnchor::getUuid(local_80);
                    /* catch() { ... } // from try @ 0042ca3c with catch @ 0042cd74 */
                    /* catch() { ... } // from try @ 0042c958 with catch @ 0042cd84 */
                    /* catch() { ... } // from try @ 0042c938 with catch @ 0042cd88 */
                    /* catch() { ... } // from try @ 0042c850 with catch @ 0042cd8c */
                    /* catch() { ... } // from try @ 0042c830 with catch @ 0042cd90 */
                    /* catch() { ... } // from try @ 0042c6b0 with catch @ 0042cd94 */
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} adding new anchor: {}",0x18,"storeSurfaceAnchor",0x12,
                     auVar4._0_8_,auVar4._8_8_);
      }
      if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
        local_68 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
                    /* catch() { ... } // from try @ 0042c694 with catch @ 0042cdcc */
        if (4 < (DAT_00527068 & 0xf)) {
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,"{} Removing LRU anchor: {}",0x1a,"storeSurfaceAnchor",0x12,
                       local_68._0_8_,local_68._8_8_);
        }
        SpatialAnchorContainer::removeAnchorUuid
                  ((SpatialAnchorContainer *)this,param_1,(Uuid *)local_68);
      }
      if (local_78 != (__shared_weak_count *)0x0) {
        lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8);
        if (lVar3 == 0) {
          (**(code **)(*(long *)local_78 + 0x10))(local_78);
          std::__ndk1::__shared_weak_count::__release_weak(local_78);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042ceb4  storeSurfaceAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::storeSurfaceAnchor
          (SpatialAnchorSurfaceContainer *this)

{
  storeSurfaceAnchor(this + -200);
  return;
}


// ==== 00429cb8  toXrPlanePoints  size=1012

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints(OVR::Guardian::SurfaceData const&)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints
          (SpatialAnchorSceneApiHelpers *this,SurfaceData *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  vector<float,std::__ndk1::allocator<float>> *in_x8;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GetSurfaceTypeAttributes((Guardian *)&local_90,*(undefined4 *)this);
  switch(local_90._4_4_) {
  case 0:
    pfVar4 = *(float **)(this + 8);
                    /* try { // try from 00429d18 to 00529d37 has its CatchHandler @ 00429e04 */
    fVar12 = *(float *)(this + 0x38);
    fVar15 = pfVar4[4];
    local_70 = pfVar4[5];
    local_80 = *(undefined8 *)(pfVar4 + 4);
    fStack_6c = *pfVar4;
    fStack_68 = pfVar4[1];
    local_90 = *(undefined8 *)pfVar4;
    fStack_64 = pfVar4[2];
    fVar13 = pfVar4[3];
    uStack_88 = *(undefined8 *)(pfVar4 + 2);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_70 = local_70 + 0.0;
                    /* try { // try from 00429d38 to 00529ea7 has its CatchHandler @ 00429c4c */
    fStack_6c = fStack_6c + 0.0;
    fStack_68 = fVar12 + fStack_68;
    fStack_64 = fStack_64 + 0.0;
    local_78 = CONCAT44(fVar12 + fVar15,fVar13 + 0.0);
    goto LAB_00429f5c;
  case 1:
    pfVar4 = *(float **)(this + 8);
    uStack_88 = *(undefined8 *)(pfVar4 + 2);
    local_70 = pfVar4[5];
    local_80 = *(undefined8 *)(pfVar4 + 4);
    local_90 = CONCAT44(pfVar4[4],*pfVar4);
    local_78 = CONCAT44(pfVar4[1],pfVar4[3]);
                    /* try { // try from 00429f44 to 00529f4b has its CatchHandler @ 0042a0ec */
    break;
  case 2:
                    /* catch() { ... } // from try @ 00429d18 with catch @ 00429e04 */
    pfVar4 = *(float **)(this + 8);
    uStack_88 = *(undefined8 *)(pfVar4 + 5);
    local_90 = *(undefined8 *)(pfVar4 + 3);
    local_78 = *(undefined8 *)(pfVar4 + 9);
    local_80 = *(undefined8 *)(pfVar4 + 7);
    local_70 = pfVar4[0xb];
    break;
  case 3:
    if (*(int *)this == 6) {
      *(undefined8 *)in_x8 = 0;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined8 *)(in_x8 + 0x10) = 0;
      std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve
                (in_x8,*(long *)(this + 0x10) - *(long *)(this + 8) >> 2);
                    /* try { // try from 00429fbc to 00529fc3 has its CatchHandler @ 0042a0e8 */
      if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
        puVar5 = (undefined4 *)(*(long *)(this + 0x10) + -4);
        do {
          puVar8 = *(undefined4 **)(in_x8 + 8);
          puVar10 = puVar5 + -2;
                    /* try { // try from 00429fd4 to 0052a027 has its CatchHandler @ 0042a0f0 */
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar6 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar6 = puVar8 + 1;
            *puVar8 = *puVar10;
            *(undefined4 **)(in_x8 + 8) = puVar6;
          }
          if (puVar6 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar8 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar8 = puVar6 + 1;
            *puVar6 = puVar5[-1];
            *(undefined4 **)(in_x8 + 8) = puVar8;
          }
                    /* try { // try from 0042a028 to 0052a04f has its CatchHandler @ 00429ef4 */
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
          }
          else {
            *puVar8 = *puVar5;
            *(undefined4 **)(in_x8 + 8) = puVar8 + 1;
          }
                    /* try { // try from 0042a050 to 0052a05b has its CatchHandler @ 0042a0b4 */
          puVar5 = puVar5 + -3;
        } while (puVar10 != *(undefined4 **)(this + 8));
      }
      goto LAB_0042a080;
    }
    if (*(int *)this == 7) {
      *(undefined8 *)in_x8 = 0;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined8 *)(in_x8 + 0x10) = 0;
      lVar7 = *(long *)(this + 8);
      if (0 < (int)((ulong)(*(long *)(this + 0x10) - lVar7) >> 2) * -0x55555555) {
        lVar9 = 0;
        puVar8 = (undefined4 *)0x0;
        puVar5 = (undefined4 *)0x0;
        lVar11 = 1;
        while( true ) {
          if (puVar5 == puVar8) {
            FUN_00381bb8();
            puVar8 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar8 = puVar5 + 1;
            *puVar5 = *(undefined4 *)(lVar7 + lVar9);
            *(undefined4 **)(in_x8 + 8) = puVar8;
          }
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar5 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar5 = puVar8 + 1;
            *puVar8 = *(undefined4 *)(*(long *)(this + 8) + lVar9 + 4);
            *(undefined4 **)(in_x8 + 8) = puVar5;
          }
          if (puVar5 == *(undefined4 **)(in_x8 + 0x10)) {
                    /* try { // try from 00429ef4 to 00529f43 has its CatchHandler @ 00429ef4
                       catch() { ... } // from try @ 00429ef4 with catch @ 00429ef4
                       catch() { ... } // from try @ 0042a028 with catch @ 00429ef4
                       catch() { ... } // from try @ 0042a05c with catch @ 00429ef4 */
            FUN_00381bb8();
          }
          else {
            *puVar5 = *(undefined4 *)(*(long *)(this + 8) + lVar9 + 8);
            *(undefined4 **)(in_x8 + 8) = puVar5 + 1;
          }
          lVar7 = *(long *)(this + 8);
          if ((int)((ulong)(*(long *)(this + 0x10) - lVar7) >> 2) * -0x55555555 <= lVar11) break;
          puVar5 = *(undefined4 **)(in_x8 + 8);
          puVar8 = *(undefined4 **)(in_x8 + 0x10);
          lVar9 = lVar9 + 0xc;
          lVar11 = lVar11 + 1;
        }
      }
      goto LAB_0042a080;
    }
    pcVar3 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface type.";
    goto LAB_0042a070;
  case 4:
    pfVar4 = *(float **)(this + 8);
    fVar15 = *(float *)(this + 0x38);
    fVar13 = pfVar4[3];
    local_90 = *(undefined8 *)(pfVar4 + 3);
    fVar14 = pfVar4[5];
    fVar17 = pfVar4[4] - pfVar4[1];
    fVar16 = fVar13 - *pfVar4;
    fVar19 = fVar14 - pfVar4[2];
    fVar20 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19);
    fVar12 = 1.0 / fVar20;
    if (fVar20 == 0.0) {
      fVar12 = fVar20;
    }
    fVar18 = fVar17 * fVar12 * 0.0;
    fVar20 = fVar15 * (fVar19 * fVar12 + fVar18);
    fVar17 = fVar15 * (fVar19 * fVar12 * 0.0 - fVar16 * fVar12 * 0.0);
    fVar15 = fVar15 * (-(fVar16 * fVar12) - fVar18);
    local_70 = pfVar4[2] + fVar15;
    uStack_88 = CONCAT44(fVar13 + fVar20,fVar14);
    local_80 = CONCAT44(fVar14 + fVar15,pfVar4[4] + fVar17);
    local_78 = CONCAT44(pfVar4[1] + fVar17,*pfVar4 + fVar20);
    break;
  default:
    pcVar3 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface mesh type.";
LAB_0042a070:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorSceneApiHelpers.cpp"
                 ,pcVar3);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    goto LAB_0042a080;
  }
  fStack_6c = (float)*(undefined8 *)pfVar4;
  fStack_68 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
  fStack_64 = pfVar4[2];
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
LAB_00429f5c:
                    /* try { // try from 00429f5c to 00529faf has its CatchHandler @ 0042a0f4 */
  *(undefined8 *)(in_x8 + 0x10) = 0;
  puVar2 = operator_new(0x30);
  *(undefined8 **)(in_x8 + 8) = puVar2 + 6;
  *(undefined8 **)(in_x8 + 0x10) = puVar2 + 6;
  puVar2[1] = uStack_88;
  *puVar2 = local_90;
  puVar2[3] = local_78;
  puVar2[2] = local_80;
  puVar2[5] = CONCAT44(fStack_64,fStack_68);
  puVar2[4] = CONCAT44(fStack_6c,local_70);
  *(undefined8 **)in_x8 = puVar2;
LAB_0042a080:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a1f4  toXrPlanePointsByDefault  size=620

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault() */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault
          (SpatialAnchorSceneApiHelpers *this)

{
  long lVar1;
  undefined8 *in_x8;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0042a20c to 0052a243 has its CatchHandler @ 0042a25c */
  lVar2 = *(long *)(lVar1 + 0x28);
  puVar5 = in_x8 + 1;
  *puVar5 = 0;
  *in_x8 = 0;
  in_x8[2] = 0;
  FUN_003d0cbc();
  puVar4 = (undefined4 *)in_x8[1];
                    /* try { // try from 0042a244 to 0052a26f has its CatchHandler @ 0042a13c */
  if (puVar4 < (undefined4 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    *puVar5 = puVar3;
  }
  else {
                    /* catch() { ... } // from try @ 0042a20c with catch @ 0042a25c */
    FUN_003d0cbc();
    puVar3 = (undefined4 *)*puVar5;
  }
                    /* try { // try from 0042a270 to 0052a2b7 has its CatchHandler @ 0042a270
                       catch() { ... } // from try @ 0042a270 with catch @ 0042a270
                       catch() { ... } // from try @ 0042a34c with catch @ 0042a270 */
  if (puVar3 < (undefined4 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0x3f800000;
    *puVar5 = puVar4;
  }
  else {
    FUN_003d0cbc();
    puVar4 = (undefined4 *)*puVar5;
  }
  if (puVar4 < (undefined4 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0x3f800000;
    *puVar5 = puVar3;
  }
  else {
                    /* try { // try from 0042a2b8 to 0052a2c3 has its CatchHandler @ 0042a400 */
    FUN_003d0cbc();
    puVar3 = (undefined4 *)*puVar5;
  }
  if (puVar3 < (undefined4 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    *puVar5 = puVar4;
  }
  else {
                    /* try { // try from 0042a2e4 to 0052a2ef has its CatchHandler @ 0042a3e8 */
    FUN_003d0cbc();
    puVar4 = (undefined4 *)*puVar5;
  }
                    /* try { // try from 0042a300 to 0052a34b has its CatchHandler @ 0042a404 */
  if (puVar4 < (undefined4 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0xbf800000;
    *puVar5 = puVar3;
  }
  else {
    FUN_003d0cbc();
    puVar3 = (undefined4 *)*puVar5;
  }
  if (puVar3 < (undefined4 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0xbf800000;
    *puVar5 = puVar4;
  }
  else {
                    /* try { // try from 0042a34c to 0052a46f has its CatchHandler @ 0042a270 */
    FUN_003d0cbc();
    puVar4 = (undefined4 *)*puVar5;
  }
  if (puVar4 < (undefined4 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    *puVar5 = puVar3;
  }
  else {
    FUN_003d0cbc();
    puVar3 = (undefined4 *)*puVar5;
  }
  if (puVar3 < (undefined4 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0xbf800000;
    *puVar5 = puVar4;
  }
  else {
    FUN_003d0cbc();
    puVar4 = (undefined4 *)*puVar5;
  }
  if (puVar4 < (undefined4 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0xbf800000;
    *puVar5 = puVar3;
  }
  else {
    FUN_003d0cbc();
    puVar3 = (undefined4 *)*puVar5;
  }
                    /* catch() { ... } // from try @ 0042a2e4 with catch @ 0042a3e8 */
  if (puVar3 < (undefined4 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    *puVar5 = puVar4;
  }
  else {
                    /* catch() { ... } // from try @ 0042a2b8 with catch @ 0042a400 */
                    /* catch() { ... } // from try @ 0042a300 with catch @ 0042a404 */
    FUN_003d0cbc();
    puVar4 = (undefined4 *)*puVar5;
  }
  if (puVar4 < (undefined4 *)in_x8[2]) {
    *puVar4 = 0x3f800000;
    *puVar5 = puVar4 + 1;
  }
  else {
    FUN_003d0cbc();
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042a4a8  toXrPlanePointsFromRoomscale  size=356

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale(OVR::Guardian::GuardianData
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale
          (SpatialAnchorSceneApiHelpers *this,GuardianData *param_1)

{
  long lVar1;
  undefined8 *in_x8;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  void *local_60;
  long local_58;
  long local_48;
  
                    /* try { // try from 0042a4ac to 0052a53b has its CatchHandler @ 0042a470 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(&local_60,*(long *)(this + 0xf0) + (long)*(int *)(this + 0x138) * 0x18);
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* catch() { ... } // from try @ 0042a4a0 with catch @ 0042a500 */
  in_x8[2] = 0;
  if (0 < (int)((ulong)(local_58 - (long)local_60) >> 2) * -0x55555555) {
    lVar4 = 0;
    puVar3 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
    lVar5 = 1;
    while( true ) {
      if (puVar2 == puVar3) {
        FUN_00381bb8();
        puVar3 = (undefined4 *)in_x8[1];
      }
      else {
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined4 *)((long)local_60 + lVar4);
        in_x8[1] = puVar3;
      }
      if (puVar3 == (undefined4 *)in_x8[2]) {
        FUN_00381bb8();
        puVar2 = (undefined4 *)in_x8[1];
      }
      else {
        puVar2 = puVar3 + 1;
        *puVar3 = *(undefined4 *)((long)local_60 + lVar4 + 4);
        in_x8[1] = puVar2;
      }
      if (puVar2 == (undefined4 *)in_x8[2]) {
        FUN_00381bb8();
      }
      else {
        *puVar2 = *(undefined4 *)((long)local_60 + lVar4 + 8);
        in_x8[1] = puVar2 + 1;
      }
      if ((int)((ulong)(local_58 - (long)local_60) >> 2) * -0x55555555 <= lVar5) break;
      puVar2 = (undefined4 *)in_x8[1];
      puVar3 = (undefined4 *)in_x8[2];
      lVar4 = lVar4 + 0xc;
      lVar5 = lVar5 + 1;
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


// ==== 0042a63c  toXrPlanePointsFromStationary  size=416

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary(OVR::Guardian::GuardianData
   const&) */

void OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary
               (GuardianData *param_1)

{
  long lVar1;
  undefined8 *in_x8;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float in_s1;
  float in_s2;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  float local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar6 = (float)FUN_002d1ec8(param_1 + 0xcc,param_1 + 0x14);
                    /* try { // try from 0042a67c to 0052a6bf has its CatchHandler @ 0042a67c
                       catch() { ... } // from try @ 0042a67c with catch @ 0042a67c
                       catch() { ... } // from try @ 0042a6cc with catch @ 0042a67c */
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_50 = in_s2 + *(float *)(param_1 + 0xe4);
  local_58 = CONCAT44(in_s1 + (float)((ulong)*(undefined8 *)(param_1 + 0xdc) >> 0x20),
                      fVar6 + (float)*(undefined8 *)(param_1 + 0xdc));
  local_60 = 0;
  FUN_0032ad08(0x3f59999a,0x3f59999a,0,0,&local_58,&local_70);
                    /* try { // try from 0042a6c0 to 0052a6cb has its CatchHandler @ 0042a770 */
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 0042a6cc to 0052a7ab has its CatchHandler @ 0042a67c */
  in_x8[2] = 0;
  if (0 < (int)((ulong)((long)local_68 - (long)local_70) >> 2) * -0x55555555) {
    lVar4 = 0;
    puVar3 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
    lVar5 = 1;
    while( true ) {
      if (puVar2 == puVar3) {
        FUN_00381bb8();
        puVar3 = (undefined4 *)in_x8[1];
      }
      else {
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined4 *)((long)local_70 + lVar4);
        in_x8[1] = puVar3;
      }
      if (puVar3 == (undefined4 *)in_x8[2]) {
        FUN_00381bb8();
        puVar2 = (undefined4 *)in_x8[1];
      }
      else {
        puVar2 = puVar3 + 1;
        *puVar3 = *(undefined4 *)((long)local_70 + lVar4 + 4);
        in_x8[1] = puVar2;
      }
      if (puVar2 == (undefined4 *)in_x8[2]) {
        FUN_00381bb8();
      }
      else {
        *puVar2 = *(undefined4 *)((long)local_70 + lVar4 + 8);
        in_x8[1] = puVar2 + 1;
                    /* catch() { ... } // from try @ 0042a6c0 with catch @ 0042a770 */
      }
      if ((int)((ulong)((long)local_68 - (long)local_70) >> 2) * -0x55555555 <= lVar5) break;
      puVar2 = (undefined4 *)in_x8[1];
      puVar3 = (undefined4 *)in_x8[2];
      lVar4 = lVar4 + 0xc;
      lVar5 = lVar5 + 1;
    }
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
                    /* try { // try from 0042a7ac to 0052a83b has its CatchHandler @ 0042a7ac
                       catch() { ... } // from try @ 0042a7ac with catch @ 0042a7ac
                       catch() { ... } // from try @ 0042a864 with catch @ 0042a7ac
                       catch() { ... } // from try @ 0042a95c with catch @ 0042a7ac */
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004175f0  tryFinishCurrentAnchorSearchJob  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob(OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>)
    */

uint __thiscall
OVR::Guardian::SpatialAnchorDiscovery::tryFinishCurrentAnchorSearchJob
          (SpatialAnchorDiscovery *this,long param_2)

{
  uint uVar1;
  uint uVar2;
  SpatialAnchorDiscovery SVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  SVar3 = this[0x38];
  lVar5 = param_2 - *(long *)(this + 0x18);
  if ((*(long *)(this + 0x80) == 0) && (*(long *)(this + 0x70) == 0)) {
    uVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar6 = (uint)(*(long *)(this + 0x20) <= lVar5);
    uVar4 = 1;
  }
  uVar1 = uVar4 & (uVar6 ^ 1);
  this[0x38] = SUB41(uVar1,0);
  uVar2 = (uint)(SVar3 != (SpatialAnchorDiscovery)0x0) & (uVar1 ^ 1);
  if (4 < (_DAT_00526fe8 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                ::channel,5,
               "{}: currentTime: {}, timeSinceLastAnchorSearchStarted: {}, prevIsRunningAnchorSearch: {}, isAnyRequestActive: {}, anchorSearchTimedOut: {}, isRunningAnchorSearch_: {}, anchorSearchFinishedThisFrame: {}, queryRequest_: {}, enableComponentRequests_.size(): {}, "
               ,0x103,"tryFinishCurrentAnchorSearchJob",0x1f,param_2,lVar5,
               SVar3 != (SpatialAnchorDiscovery)0x0,(char)uVar4,(char)uVar6,SUB41(uVar1,0),
               (char)uVar2,*(long *)(this + 0x80),*(undefined8 *)(this + 0x70));
  }
  if (uVar1 == 0 && SVar3 != (SpatialAnchorDiscovery)0x0) {
    if (4 < (_DAT_00526fe8 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
      ::
      fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
                ((LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
                  *)&arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                     ::channel,5,
                 "Anchor search finished, {} anchors discovered, duration: {}, timed out: {}",0x4a,
                 *(long *)(this + 0x48) - *(long *)(this + 0x40) >> 4,lVar5,uVar6);
    }
    *(long *)(this + 8) = param_2;
  }
  uVar4 = 0x100;
  if (uVar6 == 0) {
    uVar4 = 0;
  }
  return uVar4 | uVar2;
}


// ==== 004171f8  tryStartNewAnchorSearchJob  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

uint __thiscall
OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob
          (SpatialAnchorDiscovery *this,XrSession_T *param_1,undefined8 param_3)

{
  SpatialAnchorDiscovery *pSVar1;
  long lVar2;
  uint uVar3;
  SpecialEntitiesQueryDumpsysEvent *pSVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  SpecialEntitiesQueryDumpsysEvent *pSVar8;
  SpecialEntitiesQueryDumpsysEvent *local_d0;
  SpecialEntitiesQueryDumpsysEvent *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  byte local_88 [16];
  void *local_78;
  SpecialEntitiesQueryDumpsysEvent *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  resetAndPrepareForNewAnchorSearchJob(this);
  local_90 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_c0 = 0x3b9d2b60;
  local_b0 = 100;
  if (4 < (_DAT_00526fe8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                         ::channel,DAT_00526fe0,"Querying for spatial entities",0x1d);
  }
  pSVar1 = this + 0x80;
  uVar3 = xrQuerySpatialEntityFB(param_1,(XrSpaceQueryInfoBaseHeaderFB *)&local_c0,(ulong *)pSVar1);
  pSVar8 = (SpecialEntitiesQueryDumpsysEvent *)(ulong)uVar3;
  if (((int)uVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < (int)uVar3) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((uVar3 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
                     ,99);
      }
      goto LAB_00417314;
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
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel,uVar5,pcVar6,uVar7,
             "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
             ,99,pSVar8);
LAB_00417314:
  local_70 = *(SpecialEntitiesQueryDumpsysEvent **)pSVar1;
  uStack_68 = 0;
  fmt::v8::vformat(local_88,"Triggered new query - requestId = [{}]",0x26,4,&local_70);
  FUN_002eb95c(local_88);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  pSVar4 = operator_new(0x50);
  FUN_002ca5f0(local_88,"New query");
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (pSVar4,local_88,*(ulong *)pSVar1,0);
  local_c8 = pSVar4;
  if ((local_88[0] & 1) != 0) {
    local_70 = pSVar4;
    operator_delete(local_78);
    local_c8 = local_70;
  }
  local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  FUN_002ebe54(&local_c8);
  pSVar4 = local_c8;
  local_c8 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  if (pSVar4 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pSVar4 + 8))();
  }
  FUN_00419fc8(&local_70,0);
  if ((int)uVar3 < 0) {
    uStack_68 = 0;
    local_70 = pSVar8;
    fmt::v8::vformat(local_88,"Query failed - error code = [{}]",0x20,1,&local_70);
    FUN_002eb95c(local_88);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    pSVar4 = operator_new(0x50);
    FUN_002ca5f0(local_88,"Query failed");
    SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
              (pSVar4,local_88,*(ulong *)pSVar1,pSVar8);
    local_d0 = pSVar4;
    if ((local_88[0] & 1) != 0) {
      local_70 = pSVar4;
      operator_delete(local_78);
      local_d0 = local_70;
    }
    local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
    FUN_002ebe54(&local_d0);
    pSVar8 = local_d0;
    local_d0 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
    if (pSVar8 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pSVar8 + 8))();
    }
    FUN_00419fc8(&local_70,0);
  }
  else {
    if (4 < (_DAT_00526fe8 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                  ::channel,5,"{}:{} Query {} began, waiting for Spatial Anchors query response...",
                 0x43,"tryStartNewAnchorSearchJob",0x1a,0x67,*(ulong *)pSVar1);
    }
    this[0x38] = (SpatialAnchorDiscovery)0x1;
    *(undefined8 *)(this + 0x18) = param_3;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return ~uVar3 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041e53c  updateAllAnchorLocations  size=272

/* OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations
          (SpatialAnchorGuardianContainer *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchor *pSVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  SpatialAnchorGuardianContainer *pSVar4;
  
  for (pSVar4 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar4 != this + 8;
      pSVar4 = *(SpatialAnchorGuardianContainer **)(pSVar4 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar4 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar4 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    SpatialAnchor::locateAnchor(pSVar1,param_1,param_2);
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  for (pSVar4 = *(SpatialAnchorGuardianContainer **)(this + 0x28); pSVar4 != this + 0x20;
      pSVar4 = *(SpatialAnchorGuardianContainer **)(pSVar4 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar4 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar4 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    SpatialAnchor::locateAnchor(pSVar1,param_1,param_2);
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  return;
}


// ==== 0041e6b4  updateAllAnchorLocations  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations
          (SpatialAnchorGuardianContainer *this,XrSpace_T *param_1,long param_2)

{
  updateAllAnchorLocations(this + -200,param_1,param_2);
  return;
}


// ==== 0042dbf8  updateAllAnchorLocations  size=136

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (SpatialAnchorSurfaceContainer *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchorSurfaceContainer *pSVar1;
  
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
                    /* catch() { ... } // from try @ 0042d3c4 with catch @ 0042dc30 */
    SpatialAnchor::locateAnchor(*(SpatialAnchor **)(pSVar1 + 0x10),param_1,param_2);
  }
                    /* catch() { ... } // from try @ 0042d368 with catch @ 0042dc48
                       catch() { ... } // from try @ 0042d3a8 with catch @ 0042dc48 */
                    /* catch() { ... } // from try @ 0042d204 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d230 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d294 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d2f8 with catch @ 0042dc4c */
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::locateAnchor(*(SpatialAnchor **)(pSVar1 + 0x10),param_1,param_2);
  }
                    /* catch() { ... } // from try @ 0042cffc with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d048 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d074 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d0a0 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d104 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d168 with catch @ 0042dc78 */
  return;
}


// ==== 0042dc80  updateAllAnchorLocations  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (SpatialAnchorSurfaceContainer *this,XrSpace_T *param_1,long param_2)

{
                    /* catch() { ... } // from try @ 0042dcc4 with catch @ 0042dc80 */
  updateAllAnchorLocations(this + -200,param_1,param_2);
  return;
}


// ==== 004228a0  updateErrorState  size=328

/* OVR::Guardian::SpatialAnchorPipeline::updateErrorState(XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::updateErrorState
          (SpatialAnchorPipeline *this,XrEventDataBuffer *param_1)

{
  int iVar1;
  
  if (*(int *)param_1 != 0x3b9d2bc5) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar1 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,1,"{} returned error code: {}",0x1a,"queryEvent->result",0x12);
LAB_00422948:
      *(undefined4 *)(this + 0xe4) = 1;
      return;
    }
    if ((iVar1 != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) {
      *(undefined4 *)(this + 0xe4) = 0;
      if (iVar1 < 0) goto LAB_00422948;
      goto LAB_0042298c;
    }
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,"queryEvent->result",0x12);
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,"queryEvent->result",0x12);
  }
  *(undefined4 *)(this + 0xe4) = 0;
LAB_0042298c:
  if (this[0x98] == (SpatialAnchorPipeline)0x0) {
    if (2 < (DAT_00527048 & 0xf)) {
      arvr::logging::log(3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                           ::channel,DAT_00527040,"First successful query!",0x17);
    }
    this[0x98] = (SpatialAnchorPipeline)0x1;
  }
  return;
}


// ==== 0041cb50  updatePlaneAnchor  size=2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor
               (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,long param_1,GuardianData *param_2,XrSpace_T *param_3,
               undefined8 *param_8,long *param_9)

{
  long lVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  long lVar6;
  void *pvVar7;
  bool bVar8;
  int iVar9;
  GuardianData *this;
  ulong uVar10;
  GuardianData *extraout_x1;
  GuardianData *extraout_x1_00;
  GuardianData *extraout_x1_01;
  GuardianData *extraout_x1_02;
  GuardianData *extraout_x1_03;
  GuardianData *extraout_x1_04;
  GuardianData *extraout_x1_05;
  GuardianData *extraout_x1_06;
  GuardianData *extraout_x1_07;
  GuardianData *extraout_x1_08;
  GuardianData *extraout_x1_09;
  GuardianData *extraout_x1_10;
  GuardianData *extraout_x1_11;
  GuardianData *extraout_x1_12;
  GuardianData *extraout_x1_13;
  GuardianData *extraout_x1_14;
  GuardianData *pGVar11;
  GuardianData *extraout_x1_15;
  char *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  __shared_weak_count *p_Var16;
  XrSpace_T *pXVar17;
  long *plVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auStack_170 [16];
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined8 local_150;
  float local_148;
  undefined4 local_140 [2];
  undefined8 local_138;
  XrSpace_T *pXStack_130;
  GuardianData *local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  void *local_118;
  void *local_110;
  void *pvStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_c8;
  long lStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if (*(char *)(param_1 + 0x40) == '\0') {
    lVar13 = *param_9;
    if (lVar13 != 0) {
      p_Var16 = (__shared_weak_count *)param_9[1];
      lVar14 = *(long *)(param_1 + 0x10);
      pGVar11 = param_2;
      if (p_Var16 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var16 + 8);
        pGVar11 = extraout_x1;
      }
      lVar1 = param_1 + 8;
      lVar15 = lVar14;
      for (; lVar14 != lVar1; lVar14 = *(long *)(lVar14 + 8)) {
        lVar15 = *(long *)(lVar14 + 0x10);
        p_Var3 = *(__shared_weak_count **)(lVar14 + 0x18);
        if (p_Var3 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var3 + 8);
          pGVar11 = extraout_x1_00;
        }
        lVar2 = *(long *)(lVar15 + 0x30);
        p_Var4 = *(__shared_weak_count **)(lVar15 + 0x38);
        if (p_Var4 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var4 + 8);
          pGVar11 = extraout_x1_01;
        }
        if (lVar2 == 0) {
          bVar8 = false;
        }
        else {
          lVar2 = *(long *)(lVar15 + 0x30);
          p_Var5 = *(__shared_weak_count **)(lVar15 + 0x38);
          if (p_Var5 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var5 + 8);
            pGVar11 = extraout_x1_02;
          }
          bVar8 = *(long *)(lVar2 + 0xa0) == *(long *)(lVar13 + 0xa0) &&
                  *(long *)(lVar2 + 0xa8) == *(long *)(lVar13 + 0xa8);
          if (p_Var5 != (__shared_weak_count *)0x0) {
            auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
            pGVar11 = auVar25._8_8_;
            if (auVar25._0_8_ == 0) {
              (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
              pGVar11 = extraout_x1_03;
            }
          }
        }
        if (p_Var4 != (__shared_weak_count *)0x0) {
          auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
          pGVar11 = auVar25._8_8_;
          if (auVar25._0_8_ == 0) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
            pGVar11 = extraout_x1_05;
          }
        }
        if (p_Var3 != (__shared_weak_count *)0x0) {
          auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8);
          pGVar11 = auVar25._8_8_;
          if (auVar25._0_8_ == 0) {
            (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
            pGVar11 = extraout_x1_04;
          }
        }
        lVar15 = lVar14;
        if (bVar8) break;
        lVar15 = lVar1;
      }
      if (p_Var16 != (__shared_weak_count *)0x0) {
        auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var16 + 8);
        pGVar11 = auVar25._8_8_;
        if (auVar25._0_8_ == 0) {
          (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
          pGVar11 = extraout_x1_06;
        }
      }
      fVar23 = (float)param_4;
      fVar21 = (float)param_3_00;
      if (lVar15 == lVar1) {
        if (4 < (_DAT_00527028 & 0xf)) {
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,
                       "{} Plane anchor with anchorUuid {} not found in persistentAnchors",0x41,
                       "updatePlaneAnchor",0x11,*(undefined8 *)(*param_9 + 0xa0),
                       *(undefined8 *)(*param_9 + 0xa8));
          pGVar11 = extraout_x1_07;
        }
        lVar13 = *param_9;
        p_Var16 = (__shared_weak_count *)param_9[1];
        lVar14 = *(long *)(param_1 + 0x28);
        if (p_Var16 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var16 + 8);
          pGVar11 = extraout_x1_08;
        }
        fVar23 = (float)param_4;
        fVar21 = (float)param_3_00;
        param_1 = param_1 + 0x20;
        lVar15 = lVar14;
        for (; lVar14 != param_1; lVar14 = *(long *)(lVar14 + 8)) {
          lVar1 = *(long *)(lVar14 + 0x10);
          p_Var3 = *(__shared_weak_count **)(lVar14 + 0x18);
          if (p_Var3 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var3 + 8);
            pGVar11 = extraout_x1_09;
          }
          lVar15 = *(long *)(lVar1 + 0x30);
          p_Var4 = *(__shared_weak_count **)(lVar1 + 0x38);
          if (p_Var4 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var4 + 8);
            pGVar11 = extraout_x1_10;
          }
          if (lVar15 == 0) {
            bVar8 = false;
          }
          else {
            lVar15 = *(long *)(lVar1 + 0x30);
            p_Var5 = *(__shared_weak_count **)(lVar1 + 0x38);
            if (p_Var5 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,p_Var5 + 8);
              pGVar11 = extraout_x1_11;
            }
            bVar8 = *(long *)(lVar15 + 0xa0) == *(long *)(lVar13 + 0xa0) &&
                    *(long *)(lVar15 + 0xa8) == *(long *)(lVar13 + 0xa8);
            if (p_Var5 != (__shared_weak_count *)0x0) {
              auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
              pGVar11 = auVar25._8_8_;
              if (auVar25._0_8_ == 0) {
                (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
                pGVar11 = extraout_x1_12;
              }
            }
          }
          if (p_Var4 != (__shared_weak_count *)0x0) {
            auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
            pGVar11 = auVar25._8_8_;
            if (auVar25._0_8_ == 0) {
              (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
              pGVar11 = extraout_x1_13;
            }
          }
          if (p_Var3 != (__shared_weak_count *)0x0) {
            auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8);
            pGVar11 = auVar25._8_8_;
            if (auVar25._0_8_ == 0) {
              (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
              pGVar11 = extraout_x1_14;
            }
          }
          fVar23 = (float)param_4;
          fVar21 = (float)param_3_00;
          lVar15 = lVar14;
          if (bVar8) break;
          lVar15 = param_1;
        }
        if (p_Var16 != (__shared_weak_count *)0x0) {
          auVar25 = FUN_005061a0(0xffffffffffffffff,p_Var16 + 8);
          pGVar11 = auVar25._8_8_;
          if (auVar25._0_8_ == 0) {
            (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
            pGVar11 = extraout_x1_15;
          }
        }
        if (lVar15 == param_1) {
          if (4 < (_DAT_00527028 & 0xf)) {
            FUN_00334164(&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                          ::channel,5,
                         "{} Plane anchor with anchorUuid {} not found in transientAnchors",0x40,
                         "updatePlaneAnchor",0x11,*(undefined8 *)(*param_9 + 0xa0),
                         *(undefined8 *)(*param_9 + 0xa8));
          }
          goto LAB_0041cb88;
        }
      }
      this = (GuardianData *)*param_9;
      if (this[0x91] == (GuardianData)0x0) {
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary(this);
      }
      else {
        if ((*(int *)(this + 0x138) < 0) ||
           ((int)((ulong)(*(long *)(this + 0xf8) - *(long *)(this + 0xf0)) >> 3) * -0x55555555 <=
            *(int *)(this + 0x138))) {
          if ((_DAT_00527028 & 0xf) != 0) {
            pcVar12 = "Encountered invalid polygons with guardianData trying to update plane anchor"
            ;
            uVar10 = 0x4c;
            goto LAB_0041cf80;
          }
          goto LAB_0041cb88;
        }
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale
                  ((SpatialAnchorSceneApiHelpers *)this,pGVar11);
      }
      pvVar7 = local_b8;
      pXVar17 = *(XrSpace_T **)(*(long *)(lVar15 + 0x10) + 8);
      uStack_11c = (undefined4)((ulong)((long)uStack_b0 - (long)local_b8 >> 2) / 3);
      local_120 = 0x13;
      local_140[0] = 0x3b9d5277;
      local_138 = 0;
      local_118 = local_b8;
      pXStack_130 = param_3;
      local_128 = param_2;
      iVar9 = xrUpdatePlaneFB((XrSession_T *)*param_8,pXVar17,(XrPlaneUpdateInfoFB *)local_140);
      if ((iVar9 < 1) ||
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xe) == 0)) {
        if ((iVar9 < 0) &&
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf) != 0)) {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,1,"{} returned error code: {}",0x1a,
                     "xrUpdatePlaneFB(session, handle, &info)",0x27);
          goto LAB_0041d0f4;
        }
        if ((iVar9 == 0) &&
           (4 < (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xf))) {
          FUN_00333f78(arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,5,"{} succeeded",0xc,"xrUpdatePlaneFB(session, handle, &info)",0x27
                      );
        }
        else if (iVar9 != 0) goto LAB_0041d0f4;
        iVar9 = xrGetSpatialEntityUuidFB(pXVar17,(XrSpatialEntityUuidFBX2 *)&local_c8);
        if ((iVar9 < 1) ||
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xe) == 0)) {
          if ((iVar9 < 0) &&
             ((arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf) != 0)) {
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,1,"{} returned error code: {}",0x1a,
                       "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar9);
          }
          else if ((iVar9 == 0) &&
                  (4 < (arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                        ::channel._16_4_ & 0xf))) {
            FUN_00333f78(arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,5,"{} succeeded",0xc,
                         "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,2,"{} returned warning code: {}",0x1c,
                     "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar9);
        }
        auVar25._8_8_ = lStack_c0;
        auVar25._0_8_ = local_c8;
        if (iVar9 != 0) {
          if ((_DAT_00527028 & 0xf) != 0) {
            arvr::logging::log(1,arvr::logging::detail::
                                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                                 ::channel,DAT_00527020,
                               "Encountered error getting uuid for updated plane anchor.",0x38);
          }
          goto LAB_0041d120;
        }
        if ((lStack_c0 == 0 && local_c8 == 0) ||
           (auVar26 = SpatialAnchor::getUuid(*(SpatialAnchor **)(lVar15 + 0x10)), auVar26 != auVar25
           )) {
          if ((_DAT_00527028 & 0xf) != 0) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,1,"Invalid or unmatched anchor UUID {}",0x23,local_c8,lStack_c0);
          }
          goto LAB_0041d120;
        }
        local_150 = 0;
        local_148 = 0.0;
        lVar13 = *param_9;
        if (*(char *)(lVar13 + 0x91) == '\0') {
          fVar19 = (float)FUN_002d1ec8(lVar13 + 0xcc,lVar13 + 0x14);
          local_150 = CONCAT44(fVar21 + (float)((ulong)*(undefined8 *)(lVar13 + 0xdc) >> 0x20),
                               fVar19 + (float)*(undefined8 *)(lVar13 + 0xdc));
          local_148 = fVar23 + *(float *)(lVar13 + 0xe4);
          lVar13 = *param_9;
        }
        uVar10 = getTransformBaseSpaceFromTargetSpace
                           (param_3,pXVar17,(long)param_2,(Pose *)(lVar13 + 0xcc));
        if ((uVar10 & 1) == 0) {
          if ((_DAT_00527028 & 0xf) != 0) {
            FUN_00333f78(&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                          ::channel,1,
                         "{} Plane anchor failed to locate new anchor after placement. ",0x3d,
                         "updatePlaneAnchor",0x11);
          }
          goto LAB_0041d120;
        }
        lVar13 = *param_9;
        if (*(char *)(lVar13 + 0x91) == '\0') {
          FUN_002dff10(lVar13,&local_150);
        }
        else {
          FUN_002e4804(auStack_170,lVar13 + 0xcc);
          FUN_002cec8c(&local_b8,auStack_170);
          uStack_b0 = (void *)CONCAT44(local_160,(undefined4)uStack_b0);
          local_9c = uStack_15c;
          uStack_8c = local_158;
          pvStack_108 = uStack_b0;
          local_110 = local_b8;
          uStack_100 = uStack_a8;
          local_f0 = local_98;
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
          FUN_002ce240(&local_b8,
                       *(long *)(*param_9 + 0xf0) + (long)*(int *)(*param_9 + 0x138) * 0x18);
          if (0 < (int)((ulong)((long)uStack_b0 - (long)local_b8) >> 2) * -0x55555555) {
            lVar14 = 0;
            lVar13 = 0;
            plVar18 = (long *)(*(long *)(*param_9 + 0x108) + (long)*(int *)(*param_9 + 0x138) * 0x18
                              );
            uVar22 = uStack_a8;
            uVar24 = uStack_88;
            do {
              uVar20 = FUN_002e4894(&local_110,(long)local_b8 + lVar14);
              *(undefined4 *)(*plVar18 + lVar14) = uVar20;
              FUN_002e4894(&local_110,(long)local_b8 + lVar14);
              *(int *)(*plVar18 + lVar14 + 4) = (int)uVar24;
              FUN_002e4894(&local_110,(long)local_b8 + lVar14);
              lVar13 = lVar13 + 1;
              *(float *)(*plVar18 + lVar14 + 8) = -(float)uVar22;
              lVar14 = lVar14 + 0xc;
            } while (lVar13 < (int)((ulong)((long)uStack_b0 - (long)local_b8) >> 2) * -0x55555555);
          }
          if (local_b8 != (void *)0x0) {
            uStack_b0 = local_b8;
            operator_delete(local_b8);
          }
        }
        SpatialAnchor::locateAnchor(*(SpatialAnchor **)(lVar15 + 0x10),param_3,(long)param_2);
        bVar8 = 2 < (_DAT_00527028 & 0xf);
        if (*(char *)(*param_9 + 0x91) == '\0') {
          if (bVar8) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,3,"Updated guardian plane anchor: {} for stationary guardian",0x39
                       ,local_c8,lStack_c0);
          }
        }
        else if (bVar8) {
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"Updated guardian plane anchor: {} for roomscale guardian",0x38,
                     local_c8,lStack_c0);
        }
        *param_1_00 = *(undefined8 *)(lVar15 + 0x10);
        lVar13 = *(long *)(lVar15 + 0x18);
        param_1_00[1] = lVar13;
        if (lVar13 != 0) {
          FUN_00506170(1,lVar13 + 8);
        }
      }
      else {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,2,"{} returned warning code: {}",0x1c,
                   "xrUpdatePlaneFB(session, handle, &info)",0x27);
LAB_0041d0f4:
        if ((_DAT_00527028 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00527020,
                             "Encountered error trying to update plane anchor",0x2f);
        }
LAB_0041d120:
        *param_1_00 = 0;
        param_1_00[1] = 0;
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      goto LAB_0041cb8c;
    }
    if ((_DAT_00527028 & 0xf) != 0) {
      pcVar12 = "Encountered null guardianData trying to update plane anchor";
      uVar10 = 0x3b;
LAB_0041cf80:
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00527020,pcVar12,uVar10);
    }
  }
LAB_0041cb88:
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_0041cb8c:
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041d57c  updatePlaneAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor(long,
   XrSpace_T*, XrSession_T* const&, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor
          (SpatialAnchorGuardianContainer *this)

{
  updatePlaneAnchor(this + -200);
  return;
}


// ==== 004252f0  updatePlaneAnchor  size=420

/* OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor(XrSession_T* const&, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::updatePlaneAnchor
          (SpatialAnchorPipeline *this,undefined8 param_1,undefined8 param_2,undefined8 param_4,
          undefined8 *param_5)

{
  undefined4 uVar1;
  long lVar2;
  __shared_weak_count *this_00;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_80;
  __shared_weak_count *local_78;
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_70,"updatePlaneAnchor");
  uVar4 = FUN_004215cc(uVar1,5,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
  }
  else {
    local_80 = *param_5;
    plVar6 = *(long **)(this + 0x10);
    local_78 = (__shared_weak_count *)param_5[1];
    if (local_78 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_78 + 8);
    }
    (**(code **)(*plVar6 + 0x140))(&local_70,plVar6,param_4,param_2,param_1,&local_80);
    this_00 = local_78;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if ((CONCAT71(uStack_6f,local_70) == 0) && (((byte)DAT_00527048 & 0xf) != 0)) {
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} Failed to update plane anchor ",0x21,"updatePlaneAnchor",0x11);
    }
    bVar3 = CONCAT71(uStack_6f,local_70) != 0;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak(local_68);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042c35c  updateSurfaceAnchor  size=1688

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor(unsigned int, long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor
               (uint param_1,long param_2,XrSpace_T *param_3,XrSession_T **param_4,
               SurfaceData *param_5)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  long lVar2;
  long lVar3;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  SurfaceData *extraout_x1;
  SurfaceData *extraout_x1_00;
  SurfaceData *extraout_x1_01;
  SurfaceData *extraout_x1_02;
  SurfaceData *extraout_x1_03;
  SurfaceData *pSVar7;
  SpatialAnchorSceneApiHelpers *in_x5;
  long *in_x8;
  long lVar8;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long local_f8;
  long lStack_f0;
  void *local_e8;
  void *local_e0;
  XrSpace_T *local_d0;
  undefined1 auStack_c8 [8];
  long local_c0;
  long lStack_b8;
  undefined4 local_b0;
  int iStack_ac;
  long local_a8;
  XrSession_T **ppXStack_a0;
  XrSpace_T *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  void *local_88;
  long local_70;
  
  uVar6 = (ulong)param_1;
                    /* try { // try from 0042c36c to 0052c393 has its CatchHandler @ 0042c538 */
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if (*(char *)(uVar6 + 0x40) != '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
                    /* try { // try from 0042c394 to 0052c45f has its CatchHandler @ 0042be0c */
    lVar8 = *(long *)(lVar8 + 0x28);
    goto LAB_0042c9c4;
  }
  plVar9 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             **)(uVar6 + 0x10);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(uVar6 + 8);
  pSVar7 = (SurfaceData *)param_2;
  if (plVar9 == plVar1) {
LAB_0042c4c8:
    if (plVar9 != plVar1) {
      local_d0 = *(XrSpace_T **)(*(long *)(plVar9 + 0x10) + 8);
      SpatialAnchorSceneApiHelpers::toXrPlanePoints(in_x5,pSVar7);
      GetSurfaceTypeAttributes((Guardian *)&local_b0,*(undefined4 *)in_x5);
      ppXStack_a0 = param_4;
      local_98 = param_3;
      if (iStack_ac == 2) {
        local_b0 = 0x3b9d5278;
        local_a8 = 0;
        local_90 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)in_x5);
                    /* catch() { ... } // from try @ 0042c304 with catch @ 0042c52c */
                    /* catch() { ... } // from try @ 0042c230 with catch @ 0042c534 */
                    /* catch() { ... } // from try @ 0042c36c with catch @ 0042c538 */
                    /* catch() { ... } // from try @ 0042c00c with catch @ 0042c53c */
                    /* catch() { ... } // from try @ 0042c4b8 with catch @ 0042c540 */
        uStack_8c = (undefined4)((ulong)((long)local_e0 - (long)local_e8 >> 2) / 3);
                    /* catch() { ... } // from try @ 0042c460 with catch @ 0042c548 */
        local_88 = local_e8;
                    /* catch() { ... } // from try @ 0042c1b0 with catch @ 0042c550 */
                    /* catch() { ... } // from try @ 0042c190 with catch @ 0042c554 */
                    /* catch() { ... } // from try @ 0042c0d0 with catch @ 0042c558 */
        iVar5 = xrUpdateVolumeFB(*(XrSession_T **)param_5,local_d0,(XrVolumeUpdateInfoFB *)&local_b0
                                );
                    /* catch() { ... } // from try @ 0042bec4 with catch @ 0042c560 */
                    /* catch() { ... } // from try @ 0042bf18 with catch @ 0042c578 */
        if ((iVar5 < 1) ||
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xe) == 0)) {
          if ((iVar5 < 0) &&
             ((arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 0042c6b0 to 0052c6bb has its CatchHandler @ 0042cd94 */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,1,"{} returned error code: {}",0x1a,
                       "xrUpdateVolumeFB(session, handle, &info)",0x28,iVar5);
          }
          else if ((iVar5 == 0) &&
                  (4 < (arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                        ::channel._16_4_ & 0xf))) {
            FUN_00333f78(arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,5,"{} succeeded",0xc,"xrUpdateVolumeFB(session, handle, &info)",
                         0x28);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,2,"{} returned warning code: {}",0x1c,
                     "xrUpdateVolumeFB(session, handle, &info)",0x28,iVar5);
        }
      }
      else {
        local_b0 = 0x3b9d5277;
        local_a8 = 0;
        local_90 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)in_x5);
        uStack_8c = (undefined4)((ulong)((long)local_e0 - (long)local_e8 >> 2) / 3);
        local_88 = local_e8;
                    /* try { // try from 0042c648 to 0052c693 has its CatchHandler @ 0042c648
                       catch() { ... } // from try @ 0042c648 with catch @ 0042c648
                       catch() { ... } // from try @ 0042c710 with catch @ 0042c648
                       catch() { ... } // from try @ 0042c888 with catch @ 0042c648
                       catch() { ... } // from try @ 0042c990 with catch @ 0042c648
                       catch() { ... } // from try @ 0042ca44 with catch @ 0042c648
                       catch() { ... } // from try @ 0042ca98 with catch @ 0042c648
                       catch() { ... } // from try @ 0042cb40 with catch @ 0042c648
                       catch() { ... } // from try @ 0042cbf4 with catch @ 0042c648 */
        iVar5 = xrUpdatePlaneFB(*(XrSession_T **)param_5,local_d0,(XrPlaneUpdateInfoFB *)&local_b0);
        if ((iVar5 < 1) ||
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xe) == 0)) {
                    /* try { // try from 0042c6e8 to 0052c6f3 has its CatchHandler @ 0042cd2c */
          if ((iVar5 < 0) &&
             ((arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 0042c704 to 0052c70f has its CatchHandler @ 0042ccf4 */
                    /* try { // try from 0042c710 to 0052c82f has its CatchHandler @ 0042c648 */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,1,"{} returned error code: {}",0x1a,
                       "xrUpdatePlaneFB(session, handle, &info)",0x27,iVar5);
          }
          else if ((iVar5 == 0) &&
                  (4 < (arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                        ::channel._16_4_ & 0xf))) {
            FUN_00333f78(arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,5,"{} succeeded",0xc,"xrUpdatePlaneFB(session, handle, &info)",
                         0x27);
          }
        }
        else {
                    /* try { // try from 0042c694 to 0052c69f has its CatchHandler @ 0042cdcc */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,2,"{} returned warning code: {}",0x1c,
                     "xrUpdatePlaneFB(session, handle, &info)",0x27,iVar5);
        }
      }
      if (iVar5 == 0) {
        iVar5 = xrGetSpatialEntityUuidFB(local_d0,(XrSpatialEntityUuidFBX2 *)&local_b0);
        if ((iVar5 < 1) ||
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xe) == 0)) {
          if ((iVar5 < 0) &&
             ((arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 0042c830 to 0052c83b has its CatchHandler @ 0042cd90 */
                    /* try { // try from 0042c850 to 0052c85b has its CatchHandler @ 0042cd8c */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,1,"{} returned error code: {}",0x1a,
                       "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar5);
          }
          else if ((iVar5 == 0) &&
                  (4 < (arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                        ::channel._16_4_ & 0xf))) {
                    /* try { // try from 0042c884 to 0052c887 has its CatchHandler @ 0042cce4 */
                    /* try { // try from 0042c888 to 0052c937 has its CatchHandler @ 0042c648 */
            FUN_00333f78(arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,5,"{} succeeded",0xc,
                         "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,2,"{} returned warning code: {}",0x1c,
                     "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar5);
        }
        lVar3 = local_a8;
        lVar2 = CONCAT44(iStack_ac,local_b0);
        auVar10._8_8_ = local_a8;
        auVar10._0_8_ = lVar2;
        lStack_b8 = local_a8;
        local_c0 = lVar2;
        if (iVar5 != 0) {
          if ((DAT_00527068 & 0xf) != 0) {
            arvr::logging::log(1,arvr::logging::detail::
                                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                                 ::channel,DAT_00527060,
                               "Encountered error getting uuid for updated anchor.",0x32);
          }
          goto LAB_0042c9a8;
        }
        if ((local_a8 == 0 && lVar2 == 0) ||
           (auVar11 = SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar9 + 0x10)), auVar11 != auVar10
           )) {
          if ((DAT_00527068 & 0xf) != 0) {
                    /* try { // try from 0042c98c to 0052c98f has its CatchHandler @ 0042cce0 */
                    /* try { // try from 0042c990 to 0052ca3b has its CatchHandler @ 0042c648 */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,1,"Invalid or unmatched anchor UUID {}",0x23,lVar2,lVar3);
          }
          goto LAB_0042c9a8;
        }
        if (2 < (DAT_00527068 & 0xf)) {
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"Updated Plane Anchor: {}",0x18,lVar2,lVar3);
        }
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::erase(plVar1,plVar9);
                    /* try { // try from 0042c938 to 0052c943 has its CatchHandler @ 0042cd88 */
        FUN_00415800(&local_f8,auStack_c8,&local_c0,&local_d0);
        *(undefined1 *)(local_f8 + 0x10) = 1;
                    /* try { // try from 0042c958 to 0052c963 has its CatchHandler @ 0042cd84 */
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      *)(uVar6 + 0x20),(shared_ptr *)&local_f8);
        *in_x8 = local_f8;
        in_x8[1] = lStack_f0;
      }
      else {
        if (2 < (DAT_00527068 & 0xf)) {
          arvr::logging::log(3,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00527060,
                             "encountered error trying to create surface anchor",0x31);
        }
LAB_0042c9a8:
        *in_x8 = 0;
        in_x8[1] = 0;
      }
      if (local_e8 != (void *)0x0) {
        local_e0 = local_e8;
        operator_delete(local_e8);
      }
      lVar8 = *(long *)(lVar8 + 0x28);
      goto LAB_0042c9c4;
    }
  }
  else {
    do {
      lVar2 = *(long *)(plVar9 + 0x10);
      this = *(__shared_weak_count **)(plVar9 + 0x18);
      if (this != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this + 8);
        pSVar7 = extraout_x1;
      }
      lVar3 = *(long *)(lVar2 + 0x40);
      this_00 = *(__shared_weak_count **)(lVar2 + 0x48);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
        pSVar7 = extraout_x1_00;
      }
      if (lVar3 == 0) {
        bVar4 = false;
      }
      else {
        lVar3 = *(long *)(lVar2 + 0x40);
        this_01 = *(__shared_weak_count **)(lVar2 + 0x48);
        if (this_01 == (__shared_weak_count *)0x0) {
          bVar4 = *(int *)(lVar3 + 4) == (int)param_2;
        }
        else {
          FUN_00506170(1,this_01 + 8);
          bVar4 = *(int *)(lVar3 + 4) == (int)param_2;
          auVar10 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
          pSVar7 = auVar10._8_8_;
          if (auVar10._0_8_ == 0) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
            pSVar7 = extraout_x1_01;
          }
        }
      }
      if (this_00 != (__shared_weak_count *)0x0) {
        auVar10 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
        pSVar7 = auVar10._8_8_;
        if (auVar10._0_8_ == 0) {
                    /* try { // try from 0042c460 to 0052c46b has its CatchHandler @ 0042c548 */
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 0042c46c to 0052c4b7 has its CatchHandler @ 0042be0c */
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
          pSVar7 = extraout_x1_02;
        }
      }
      if (this != (__shared_weak_count *)0x0) {
        auVar10 = FUN_005061a0(0xffffffffffffffff,this + 8);
        pSVar7 = auVar10._8_8_;
        if (auVar10._0_8_ == 0) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
          pSVar7 = extraout_x1_03;
        }
      }
      if (bVar4) goto LAB_0042c4c8;
                    /* try { // try from 0042c4b8 to 0052c4c3 has its CatchHandler @ 0042c540 */
      plVar9 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                 **)(plVar9 + 8);
    } while (plVar9 != plVar1);
  }
  if (4 < (DAT_00527068 & 0xf)) {
    FUN_0031c09c(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} anchor with surface id {} not found",0x26,"updateSurfaceAnchor",
                 0x13,param_2 & 0xffffffff);
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  lVar8 = *(long *)(lVar8 + 0x28);
LAB_0042c9c4:
  if (lVar8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048a554  xrCreatePlaneFB  size=64

/* xrCreatePlaneFB(XrSession_T*, XrPlaneCreateInfoFB const*, XrSpace_T**) */

void xrCreatePlaneFB(XrSession_T *param_1,XrPlaneCreateInfoFB *param_2,XrSpace_T **param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f08)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a854  xrCreatePlaneTrackerFB  size=64

/* xrCreatePlaneTrackerFB(XrSession_T*, XrPlaneTrackerBaseCreateInfoFB const*, XrPlaneTrackerFB_T**,
   unsigned long*) */

void xrCreatePlaneTrackerFB
               (XrSession_T *param_1,XrPlaneTrackerBaseCreateInfoFB *param_2,
               XrPlaneTrackerFB_T **param_3,ulong *param_4)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f68)();
    return;
  }
                    /* try { // try from 0048a878 to 0058a957 has its CatchHandler @ 0048a878
                       catch() { ... } // from try @ 0048a878 with catch @ 0048a878
                       catch() { ... } // from try @ 0048a970 with catch @ 0048a878 */
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a5d4  xrCreateRoomEntityFB  size=64

/* xrCreateRoomEntityFB(XrSession_T*, XrRoomEntityCreateInfoFB const*, XrSpace_T**) */

void xrCreateRoomEntityFB
               (XrSession_T *param_1,XrRoomEntityCreateInfoFB *param_2,XrSpace_T **param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f18)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a314  xrCreateSpatialAnchorFB  size=64

/* xrCreateSpatialAnchorFB(XrSession_T*, XrSpatialAnchorCreateInfoFB const*, XrSpace_T**) */

void xrCreateSpatialAnchorFB
               (XrSession_T *param_1,XrSpatialAnchorCreateInfoFB *param_2,XrSpace_T **param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ec0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a594  xrCreateVolumeFB  size=64

/* xrCreateVolumeFB(XrSession_T*, XrVolumeCreateInfoFB const*, XrSpace_T**) */

void xrCreateVolumeFB(XrSession_T *param_1,XrVolumeCreateInfoFB *param_2,XrSpace_T **param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f10)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a894  xrDestroyPlaneTrackerFB  size=64

/* xrDestroyPlaneTrackerFB(XrPlaneTrackerFB_T*, unsigned long*) */

void xrDestroyPlaneTrackerFB(XrPlaneTrackerFB_T *param_1,ulong *param_2)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f70)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a354  xrEnumerateSupportedComponentsFB  size=64

/* xrEnumerateSupportedComponentsFB(XrSpace_T*, unsigned int, unsigned int*,
   XrSpaceComponentTypeFB*) */

void xrEnumerateSupportedComponentsFB
               (XrSpace_T *param_1,uint param_2,uint *param_3,XrSpaceComponentTypeFB *param_4)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ec8)(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a3d4  xrGetComponentStatusFB  size=64

/* xrGetComponentStatusFB(XrSpace_T*, XrSpaceComponentTypeFB, XrSpaceComponentStatusFB*) */

void xrGetComponentStatusFB(void)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a3f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ed8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a7d4  xrGetSpaceBoundary2DFB  size=64

/* xrGetSpaceBoundary2DFB(XrSession_T*, XrSpace_T*, XrBoundary2DFB*) */

void xrGetSpaceBoundary2DFB(XrSession_T *param_1,XrSpace_T *param_2,XrBoundary2DFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a7f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f58)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a714  xrGetSpaceBoundingBox2DFB  size=64

/* xrGetSpaceBoundingBox2DFB(XrSession_T*, XrSpace_T*, XrRect2Df*) */

void xrGetSpaceBoundingBox2DFB(XrSession_T *param_1,XrSpace_T *param_2,XrRect2Df *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f40)();
    return;
  }
                    /* try { // try from 0048a738 to 0058a74f has its CatchHandler @ 0048a850 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0048a750 to 0058a86b has its CatchHandler @ 0048a528 */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a754  xrGetSpaceBoundingBox3DFB  size=64

/* xrGetSpaceBoundingBox3DFB(XrSession_T*, XrSpace_T*, XrRect3DfFB*) */

void xrGetSpaceBoundingBox3DFB(XrSession_T *param_1,XrSpace_T *param_2,XrRect3DfFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f48)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a814  xrGetSpaceRoomLayoutFB  size=64

/* xrGetSpaceRoomLayoutFB(XrSession_T*, XrSpace_T*, XrRoomLayoutFB*) */

void xrGetSpaceRoomLayoutFB(XrSession_T *param_1,XrSpace_T *param_2,XrRoomLayoutFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f60)();
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0048a738 with catch @ 0048a850 */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a794  xrGetSpaceSemanticLabelsFB  size=64

/* xrGetSpaceSemanticLabelsFB(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*) */

void xrGetSpaceSemanticLabelsFB(XrSession_T *param_1,XrSpace_T *param_2,XrSemanticLabelsFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f50)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a414  xrGetSpatialEntityUuidFB  size=64

/* xrGetSpatialEntityUuidFB(XrSpace_T*, XrSpatialEntityUuidFBX2*) */

void xrGetSpatialEntityUuidFB(XrSpace_T *param_1,XrSpatialEntityUuidFBX2 *param_2)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ee0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a454  xrQuerySpatialEntityFB  size=64

/* xrQuerySpatialEntityFB(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB const*, unsigned long*) */

void xrQuerySpatialEntityFB
               (XrSession_T *param_1,XrSpaceQueryInfoBaseHeaderFB *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ee8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a394  xrSetComponentEnabledFB  size=64

/* xrSetComponentEnabledFB(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned long*) */

void xrSetComponentEnabledFB
               (XrSpace_T *param_1,XrComponentEnableRequestFBX2 *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ed0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a614  xrSetComponentEnabledPrivilegedFB  size=64

/* xrSetComponentEnabledPrivilegedFB(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned
   long*) */

void xrSetComponentEnabledPrivilegedFB
               (XrSpace_T *param_1,XrComponentEnableRequestFBX2 *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f20)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a514  xrSpatialEntityEraseSpaceFB  size=64

/* xrSpatialEntityEraseSpaceFB(XrSession_T*, XrSpaceEraseInfoFB const*, unsigned long*) */

void xrSpatialEntityEraseSpaceFB(XrSession_T *param_1,XrSpaceEraseInfoFB *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* try { // try from 0048a528 to 0058a737 has its CatchHandler @ 0048a528
                       catch() { ... } // from try @ 0048a528 with catch @ 0048a528
                       catch() { ... } // from try @ 0048a750 with catch @ 0048a528 */
                    /* WARNING: Could not recover jumptable at 0x0048a534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f00)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a654  xrSpatialEntityRebaseSpaceFB  size=64

/* xrSpatialEntityRebaseSpaceFB(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB const*, unsigned
   long*) */

void xrSpatialEntityRebaseSpaceFB
               (XrSession_T *param_1,XrSpatialEntityRebaseSpaceInfoFB *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f28)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a4d4  xrSpatialEntitySaveSpaceFB  size=64

/* xrSpatialEntitySaveSpaceFB(XrSession_T*, XrSpaceSaveInfoFB const*, unsigned long*) */

void xrSpatialEntitySaveSpaceFB(XrSession_T *param_1,XrSpaceSaveInfoFB *param_2,ulong *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ef8)();
    return;
  }
                    /* catch() { ... } // from try @ 0048a228 with catch @ 0048a50c */
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a494  xrTerminateSpatialEntityQueryFB  size=64

/* xrTerminateSpatialEntityQueryFB(XrSession_T*, unsigned long const*) */

void xrTerminateSpatialEntityQueryFB(XrSession_T *param_1,ulong *param_2)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ef0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a694  xrUpdatePlaneFB  size=64

/* xrUpdatePlaneFB(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB const*) */

void xrUpdatePlaneFB(XrSession_T *param_1,XrSpace_T *param_2,XrPlaneUpdateInfoFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f30)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 0048a6d4  xrUpdateVolumeFB  size=64

/* xrUpdateVolumeFB(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB const*) */

void xrUpdateVolumeFB(XrSession_T *param_1,XrSpace_T *param_2,XrVolumeUpdateInfoFB *param_3)

{
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f38)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"(initialized)",&DAT_00232a58,0);
}


// ==== 00419980  FUN_00419980  size=192

void FUN_00419980(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  GotAnchorDumpsysEvent *pGVar2;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar2 = operator_new(0x58);
  FUN_002ca5f0(local_60,param_2);
  local_70 = (void *)param_3[2];
  uStack_78 = param_3[1];
  local_80 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(pGVar2,local_60,&local_80);
  *param_1 = pGVar2;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00419a7c  FUN_00419a7c  size=192

void FUN_00419a7c(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  GotAnchorDumpsysEvent *pGVar2;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar2 = operator_new(0x58);
  FUN_002ca5f0(local_60,param_2);
  local_70 = (void *)param_3[2];
  uStack_78 = param_3[1];
  local_80 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(pGVar2,local_60,&local_80);
  *param_1 = pGVar2;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00419b78  FUN_00419b78  size=192

void FUN_00419b78(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  GotAnchorDumpsysEvent *pGVar2;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar2 = operator_new(0x58);
  FUN_002ca5f0(local_60,param_2);
  local_70 = (void *)param_3[2];
  uStack_78 = param_3[1];
  local_80 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(pGVar2,local_60,&local_80);
  *param_1 = pGVar2;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045edc4  FUN_0045edc4  size=72

undefined8 FUN_0045edc4(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pHVar1 = DAT_0054bc68;
                    /* try { // try from 0045edd8 to 0055ee13 has its CatchHandler @ 0045eed4 */
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshSdk>();
    uVar3 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    return uVar3;
  }
  return 0;
}


// ==== 0045f0a4  FUN_0045f0a4  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0045f0a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                long param_5,undefined8 *param_6)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long local_60;
  long local_58;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_6 != (undefined8 *)0x0) {
    if (DAT_0054bc68 == (HandleManager *)0x0) {
      plVar6 = (long *)0x0;
    }
    else {
      uVar3 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      plVar6 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    }
    lVar7 = FUN_0045edc4(param_2);
    iVar4 = -4;
    if ((plVar6 == (long *)0x0) || (lVar7 == 0)) goto LAB_0045f188;
    if (param_5 != 0) {
                    /* try { // try from 0045f130 to 0055f2c7 has its CatchHandler @ 0045f130
                       catch() { ... } // from try @ 0045f130 with catch @ 0045f130
                       catch() { ... } // from try @ 0045f2d4 with catch @ 0045f130
                       catch() { ... } // from try @ 0045f310 with catch @ 0045f130 */
      iVar4 = (**(code **)(*plVar6 + 0x88))(plVar6,lVar7,param_3,param_4,param_5,&local_60);
      if (-1 < iVar4) {
        iVar4 = (**(code **)(*plVar6 + 0x98))(plVar6,local_60);
        if (iVar4 < 0) {
          iVar5 = (**(code **)(*plVar6 + 0x90))(plVar6);
          if ((iVar5 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
            arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                      ((LogFormatter<MrResult> *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                        ::channel,1,"Failed to destroyGeometryInstance with error code: {}",0x35,
                       iVar5);
          }
        }
        else {
          *param_6 = *(undefined8 *)(local_60 + 8);
        }
      }
      goto LAB_0045f188;
    }
  }
  iVar4 = -3;
LAB_0045f188:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 0045f4d8  FUN_0045f4d8  size=176

undefined8 FUN_0045f4d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (lVar3 != 0) {
      plVar4 = *(long **)(lVar3 + 0x20);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0xb0))(plVar4,lVar3,param_2,param_3,param_4);
        return uVar5;
      }
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(layer) != nullptr",&DAT_00232a58,0);
    }
  }
  return 0xfffffffc;
}


// ==== 00461450  FUN_00461450  size=32

void FUN_00461450(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 00461470  FUN_00461470  size=32

void FUN_00461470(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x50))();
    return;
  }
  return;
}


// ==== 00461490  FUN_00461490  size=32

void FUN_00461490(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004614a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 004335f4  ~AnchorSearchFinishedDumpsysEvent  size=68

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent() */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__AnchorSearchFinishedDumpsysEvent_00518b38;
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)(this + 0x40));
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)(this + 0x28));
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 00433638  ~AnchorSearchFinishedDumpsysEvent  size=76

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent() */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__AnchorSearchFinishedDumpsysEvent_00518b38;
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)(this + 0x40));
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)(this + 0x28));
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00433238  ~EraseAnchorDumpsysEvent  size=64

/* OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent(EraseAnchorDumpsysEvent *this)

{
                    /* try { // try from 00433250 to 005332ab has its CatchHandler @ 00433250
                       catch() { ... } // from try @ 00433250 with catch @ 00433250
                       catch() { ... } // from try @ 004332b4 with catch @ 00433250 */
  *(undefined ***)this = &PTR__EraseAnchorDumpsysEvent_005189d0;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 00433278  ~EraseAnchorDumpsysEvent  size=72

/* OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent(EraseAnchorDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__EraseAnchorDumpsysEvent_005189d0;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
                    /* try { // try from 004332ac to 005332b3 has its CatchHandler @ 00433304 */
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
                    /* try { // try from 004332b4 to 0053331f has its CatchHandler @ 00433250 */
  operator_delete(this);
  return;
}


// ==== 004331cc  ~GenericGuardianDumpsysEvent  size=72

/* OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent() */

void __thiscall
OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent
          (GenericGuardianDumpsysEvent *this)

{
                    /* catch() { ... } // from try @ 00433180 with catch @ 004331d8 */
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518b60;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00433528  ~GotAnchorDumpsysEvent  size=80

/* OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent(GotAnchorDumpsysEvent *this)

{
                    /* catch() { ... } // from try @ 004334c0 with catch @ 00433530 */
                    /* catch() { ... } // from try @ 00433444 with catch @ 00433538 */
  *(undefined ***)this = &PTR__GotAnchorDumpsysEvent_00518ae8;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 00433578  ~GotAnchorDumpsysEvent  size=88

/* OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent(GotAnchorDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__GotAnchorDumpsysEvent_00518ae8;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 004335d0  ~IsActiveGuardianTrackedChangedDumpsysEvent  size=36

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent()
    */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::
~IsActiveGuardianTrackedChangedDumpsysEvent(IsActiveGuardianTrackedChangedDumpsysEvent *this)

{
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


