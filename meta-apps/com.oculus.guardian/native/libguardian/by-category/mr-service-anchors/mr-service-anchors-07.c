// mr-service-anchors part 7 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00433214  ~IsRelocalizingChangedDumpsysEvent  [symbol]
//   00464428  ~MrCompositionLayerMrService  [symbol]
//   004645e8  ~MrCompositionLayerMrService  [symbol]
//   004645f0  ~MrCompositionLayerMrService  [symbol]
//   00464614  ~MrCompositionLayerMrService  [symbol]
//   00466818  ~MrFreespaceFeatureMrServiceImpl  [symbol]
//   0046681c  ~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00466824  ~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00466848  ~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00462bc8  ~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c08  ~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c44  ~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c8c  ~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00476918  ~MrServiceIPCClient  [symbol]
//   00476adc  ~MrServiceIPCClient  [symbol]
//   004614b0  ~MrSessionMrService  [symbol]
//   00461824  ~MrSessionMrService  [symbol]
//   0046182c  ~MrSessionMrService  [symbol]
//   00461850  ~MrSessionMrService  [symbol]
//   00433390  ~PlaceNewAnchorDumpsysEvent  [symbol]
//   004333d0  ~PlaceNewAnchorDumpsysEvent  [symbol]
//   00401bb4  ~PlaneTracker  [symbol]
//   00401bb0  ~PlaneTrackerInterface  [symbol]
//   00433418  ~ReceivedSpaceSaveDumpsysEvent  [symbol]
//   00433458  ~ReceivedSpaceSaveDumpsysEvent  [symbol]
//   004056e4  ~RoomEntityContainer  [symbol]
//   00405730  ~RoomEntityContainer  [symbol]
//   00405858  ~RoomEntityContainer  [symbol]
//   004058a0  ~RoomEntityContainer  [symbol]
//   00411258  ~SpatialAnchor  [symbol]
//   004112a4  ~SpatialAnchor  [symbol]
//   004155b0  ~SpatialAnchorContainer  [symbol]
//   004155fc  ~SpatialAnchorContainer  [symbol]
//   00419c74  ~SpatialAnchorDiscovery  [symbol]
//   00419cbc  ~SpatialAnchorDiscovery  [symbol]
//   0041f164  ~SpatialAnchorGuardianContainer  [symbol]
//   0041f1dc  ~SpatialAnchorGuardianContainer  [symbol]
//   0041f624  ~SpatialAnchorGuardianContainer  [symbol]
//   0041f698  ~SpatialAnchorGuardianContainer  [symbol]
//   00427a48  ~SpatialAnchorPipeline  [symbol]
//   0042e490  ~SpatialAnchorSurfaceContainer  [symbol]
//   0042e4dc  ~SpatialAnchorSurfaceContainer  [symbol]
//   0042e670  ~SpatialAnchorSurfaceContainer  [symbol]
//   0042e6b8  ~SpatialAnchorSurfaceContainer  [symbol]
//   004334a0  ~SpecialEntitiesQueryDumpsysEvent  [symbol]
//   004334e0  ~SpecialEntitiesQueryDumpsysEvent  [symbol]
//   00433348  ~XRCreateSpatialAnchorFBDumpsysEvent  [symbol]
//   0043336c  ~XRGetSpatialEntityUuidFBDumpsysEvent  [symbol]
//   004332c0  ~XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   00433300  ~XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   0046144c  ~__list_imp  [symbol]
//   004645e0  ~__list_imp  [symbol]
//   004645e4  ~__list_imp  [symbol]

// ==== 00433214  ~IsRelocalizingChangedDumpsysEvent  size=36

/* OVR::Guardian::IsRelocalizingChangedDumpsysEvent::~IsRelocalizingChangedDumpsysEvent() */

void __thiscall
OVR::Guardian::IsRelocalizingChangedDumpsysEvent::~IsRelocalizingChangedDumpsysEvent
          (IsRelocalizingChangedDumpsysEvent *this)

{
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00464428  ~MrCompositionLayerMrService  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService(MrCompositionLayerMrService *this)

{
  int iVar1;
  
                    /* try { // try from 00464430 to 005644a3 has its CatchHandler @ 00464430
                       catch() { ... } // from try @ 00464430 with catch @ 00464430
                       catch() { ... } // from try @ 004644c8 with catch @ 00464430
                       catch() { ... } // from try @ 00464548 with catch @ 00464430 */
  *(undefined ***)this = &PTR__MrCompositionLayerMrService_00519818;
  *(undefined **)(this + 0x18) = &DAT_005198f0;
  if (this[0x40] != (MrCompositionLayerMrService)0x0) {
    if ((_DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "Composition layer has not been destroyed properly.",0x32);
    }
    iVar1 = destroy(this);
    if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
                    /* try { // try from 004644a4 to 005644c7 has its CatchHandler @ 00464584 */
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                ((LogFormatter<MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"detroy failed with error code: {}",0x21,iVar1);
    }
  }
  std::__ndk1::
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  ::clear((__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
           *)(this + 0x68));
                    /* try { // try from 004644c8 to 005644fb has its CatchHandler @ 00464430 */
  std::__ndk1::
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  ::clear((__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
           *)(this + 0x50));
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 004645e8  ~MrCompositionLayerMrService  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService(MrCompositionLayerMrService *this)

{
  ~MrCompositionLayerMrService(this + -0x18);
  return;
}


// ==== 004645f0  ~MrCompositionLayerMrService  size=36

/* mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService(MrCompositionLayerMrService *this)

{
  ~MrCompositionLayerMrService(this);
  operator_delete(this);
  return;
}


// ==== 00464614  ~MrCompositionLayerMrService  size=40

/* non-virtual thunk to mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService(MrCompositionLayerMrService *this)

{
  ~MrCompositionLayerMrService(this + -0x18);
  operator_delete(this + -0x18);
  return;
}


// ==== 00466818  ~MrFreespaceFeatureMrServiceImpl  size=4

/* mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  *(undefined ***)this = &PTR__HandleManagedObject_0051b460;
  uVar5 = *(ulong *)(this + 8);
  if ((uVar5 != 0) &&
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
       ::channel[0x10] & 0xf) != 0)) {
    if (((DAT_00551d58 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00551d58), iVar3 != 0)) {
      DAT_00551d48 = 60000000000;
      DAT_00551d40 = -0x8000000000000000;
      DAT_00551d50 = 0;
      __cxa_guard_release(&DAT_00551d58);
    }
    lVar4 = std::__ndk1::chrono::steady_clock::now();
    lVar1 = DAT_00551d40;
    if ((lVar4 < DAT_00551d40) ||
       (lVar4 = FUN_00506020(DAT_00551d40,DAT_00551d48 + lVar4), lVar4 != lVar1)) {
      FUN_00506110(1,&DAT_00551d50);
    }
    else {
      uVar2 = FUN_005060b0(0,&DAT_00551d50);
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}Object {} of type {} deallocated before destruction.",0x3a,
                 "MIXEDREALITY.Handle",0x13,uVar2,uVar5 >> 0x38,uVar5);
    }
  }
  return;
}


// ==== 0046681c  ~MrFreespaceFeatureMrServiceImpl  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this)

{
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)(this + -0x18));
  return;
}


// ==== 00466824  ~MrFreespaceFeatureMrServiceImpl  size=36

/* mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this)

{
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  operator_delete(this);
  return;
}


// ==== 00466848  ~MrFreespaceFeatureMrServiceImpl  size=40

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this)

{
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)(this + -0x18));
  operator_delete((HandleManagedObject *)(this + -0x18));
  return;
}


// ==== 00462bc8  ~MrPassthroughFeatureMrServiceImpl  size=64

/* mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this)

{
  *(undefined ***)this = &PTR__MrPassthroughFeatureMrServiceImpl_00519560;
  *(undefined ***)(this + 0x18) = &PTR_initialize_005195f8;
  ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x38));
                    /* try { // try from 00462c04 to 00562c3f has its CatchHandler @ 00462cc0 */
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 00462c08  ~MrPassthroughFeatureMrServiceImpl  size=60

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl()
    */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this)

{
  *(undefined ***)(this + -0x18) = &PTR__MrPassthroughFeatureMrServiceImpl_00519560;
  *(undefined ***)this = &PTR_initialize_005195f8;
  ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x20));
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)(this + -0x18));
  return;
}


// ==== 00462c44  ~MrPassthroughFeatureMrServiceImpl  size=72

/* mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this)

{
                    /* try { // try from 00462c44 to 00562c7f has its CatchHandler @ 00462cbc */
  *(undefined ***)this = &PTR__MrPassthroughFeatureMrServiceImpl_00519560;
  *(undefined ***)(this + 0x18) = &PTR_initialize_005195f8;
  ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x38));
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
                    /* try { // try from 00462c80 to 00562cd3 has its CatchHandler @ 00462b28 */
  operator_delete(this);
  return;
}


// ==== 00462c8c  ~MrPassthroughFeatureMrServiceImpl  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl()
    */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this)

{
  ~MrPassthroughFeatureMrServiceImpl(this + -0x18);
  return;
}


// ==== 00476918  ~MrServiceIPCClient  size=68

/* mr::MrServiceIPCClient::~MrServiceIPCClient() */

void __thiscall mr::MrServiceIPCClient::~MrServiceIPCClient(MrServiceIPCClient *this)

{
                    /* try { // try from 00476934 to 0057693b has its CatchHandler @ 00476954 */
                    /* try { // try from 0047693c to 00576967 has its CatchHandler @ 00476910 */
  *(undefined ***)this = &PTR__MrServiceIPCClient_0051a230;
  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
            ((__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *)
             (this + 0xf8));
  std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::~shared_ptr
            ((shared_ptr<reflect::EventHandler<MrEventDataBuffer>> *)(this + 0xe8));
                    /* catch() { ... } // from try @ 00476934 with catch @ 00476954 */
  FUN_002f5d0c(this);
  return;
}


// ==== 00476adc  ~MrServiceIPCClient  size=76

/* mr::MrServiceIPCClient::~MrServiceIPCClient() */

void __thiscall mr::MrServiceIPCClient::~MrServiceIPCClient(MrServiceIPCClient *this)

{
                    /* try { // try from 00476af4 to 00576afb has its CatchHandler @ 00476b14 */
                    /* try { // try from 00476afc to 00576b27 has its CatchHandler @ 00476ad0 */
  *(undefined ***)this = &PTR__MrServiceIPCClient_0051a230;
  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
            ((__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *)
             (this + 0xf8));
  std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::~shared_ptr
            ((shared_ptr<reflect::EventHandler<MrEventDataBuffer>> *)(this + 0xe8));
                    /* catch() { ... } // from try @ 00476af4 with catch @ 00476b14 */
  FUN_002f5d0c(this);
  operator_delete(this);
  return;
}


// ==== 004614b0  ~MrSessionMrService  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall mr::MrSessionMrService::~MrSessionMrService(MrSessionMrService *this)

{
  int iVar1;
  long *plVar2;
  MrSessionMrService *pMVar3;
  
  *(undefined ***)this = &PTR__MrSessionMrService_005193d0;
  *(undefined ***)(this + 0x18) = &PTR__MrSessionMrService_00519478;
  pMVar3 = this + 0x28;
  if (*(long *)pMVar3 != 0) {
    iVar1 = destroy(this);
    if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                ((LogFormatter<MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"destroy failed with error code: {}",0x22,iVar1);
    }
  }
  std::__ndk1::mutex::~mutex((mutex *)(this + 0x110));
  std::__ndk1::mutex::~mutex((mutex *)(this + 0xe0));
  HandleManager::~HandleManager((HandleManager *)(this + 0x60));
  std::__ndk1::
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  ::clear((__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
           *)(this + 0x48));
  plVar2 = *(long **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))();
  }
  plVar2 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0046156c to 005615df has its CatchHandler @ 0046156c
                       catch() { ... } // from try @ 0046156c with catch @ 0046156c
                       catch() { ... } // from try @ 004616c4 with catch @ 0046156c */
    (**(code **)(*plVar2 + 0x50))();
  }
  plVar2 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x50))();
  }
  plVar2 = *(long **)pMVar3;
  *(undefined8 *)pMVar3 = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 00461824  ~MrSessionMrService  size=8

/* non-virtual thunk to mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall mr::MrSessionMrService::~MrSessionMrService(MrSessionMrService *this)

{
  ~MrSessionMrService(this + -0x18);
  return;
}


// ==== 0046182c  ~MrSessionMrService  size=36

/* mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall mr::MrSessionMrService::~MrSessionMrService(MrSessionMrService *this)

{
  ~MrSessionMrService(this);
                    /* try { // try from 00461840 to 0056187b has its CatchHandler @ 0046193c */
  operator_delete(this);
  return;
}


// ==== 00461850  ~MrSessionMrService  size=40

/* non-virtual thunk to mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall mr::MrSessionMrService::~MrSessionMrService(MrSessionMrService *this)

{
  ~MrSessionMrService(this + -0x18);
  operator_delete(this + -0x18);
  return;
}


// ==== 00433390  ~PlaceNewAnchorDumpsysEvent  size=64

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__PlaceNewAnchorDumpsysEvent_00518a70;
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 004333d0  ~PlaceNewAnchorDumpsysEvent  size=72

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::~PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__PlaceNewAnchorDumpsysEvent_00518a70;
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00401bb4  ~PlaneTracker  size=4

/* OVR::Guardian::PlaneTracker::~PlaneTracker() */

void __thiscall OVR::Guardian::PlaneTracker::~PlaneTracker(PlaneTracker *this)

{
  free(this);
  return;
}


// ==== 00401bb0  ~PlaneTrackerInterface  size=4

/* OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface() */

void __thiscall
OVR::Guardian::PlaneTrackerInterface::~PlaneTrackerInterface(PlaneTrackerInterface *this)

{
  return;
}


// ==== 00433418  ~ReceivedSpaceSaveDumpsysEvent  size=64

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent() */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__ReceivedSpaceSaveDumpsysEvent_00518a98;
  if (((byte)this[0x28] & 1) != 0) {
                    /* try { // try from 00433444 to 0053344f has its CatchHandler @ 00433538 */
    operator_delete(*(void **)(this + 0x38));
  }
                    /* try { // try from 00433450 to 005334bf has its CatchHandler @ 0043338c */
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 00433458  ~ReceivedSpaceSaveDumpsysEvent  size=72

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent() */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::~ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__ReceivedSpaceSaveDumpsysEvent_00518a98;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 004056e4  ~RoomEntityContainer  size=76

/* OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  return;
}


// ==== 00405730  ~RoomEntityContainer  size=84

/* OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  operator_delete(this);
  return;
}


// ==== 00405858  ~RoomEntityContainer  size=72

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  return;
}


// ==== 004058a0  ~RoomEntityContainer  size=80

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::~RoomEntityContainer() */

void __thiscall OVR::Guardian::RoomEntityContainer::~RoomEntityContainer(RoomEntityContainer *this)

{
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  operator_delete(this + -200);
  return;
}


// ==== 00411258  ~SpatialAnchor  size=76

/* OVR::Guardian::SpatialAnchor::~SpatialAnchor() */

void __thiscall OVR::Guardian::SpatialAnchor::~SpatialAnchor(SpatialAnchor *this)

{
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  FUN_002cfa48(this + 0x60);
  std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
            ((shared_ptr<OVR::Guardian::RoomEntityData> *)(this + 0x50));
  FUN_002cfa48(this + 0x40);
  FUN_002cfa48(this + 0x30);
  return;
}


// ==== 004112a4  ~SpatialAnchor  size=84

/* OVR::Guardian::SpatialAnchor::~SpatialAnchor() */

void __thiscall OVR::Guardian::SpatialAnchor::~SpatialAnchor(SpatialAnchor *this)

{
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  FUN_002cfa48(this + 0x60);
  std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
            ((shared_ptr<OVR::Guardian::RoomEntityData> *)(this + 0x50));
  FUN_002cfa48(this + 0x40);
                    /* try { // try from 004112e0 to 0051131f has its CatchHandler @ 0041149c */
  FUN_002cfa48(this + 0x30);
  operator_delete(this);
  return;
}


// ==== 004155b0  ~SpatialAnchorContainer  size=76

/* OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer(SpatialAnchorContainer *this)

{
                    /* try { // try from 004155b8 to 005155c7 has its CatchHandler @ 004156ac */
                    /* try { // try from 004155c8 to 005155d7 has its CatchHandler @ 0041566c */
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
                    /* try { // try from 004155d8 to 00515633 has its CatchHandler @ 0041540c */
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  return;
}


// ==== 004155fc  ~SpatialAnchorContainer  size=84

/* OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::~SpatialAnchorContainer(SpatialAnchorContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
                    /* try { // try from 00415634 to 00515637 has its CatchHandler @ 00415698 */
  FUN_00333a20(this + 0x20);
                    /* try { // try from 00415638 to 005156c7 has its CatchHandler @ 0041540c */
  FUN_00333a20(this + 8);
                    /* catch() { ... } // from try @ 004154a8 with catch @ 00415640 */
  operator_delete(this);
  return;
}


// ==== 00419c74  ~SpatialAnchorDiscovery  size=72

/* OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery(SpatialAnchorDiscovery *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__SpatialAnchorDiscovery_00517e60;
  FUN_002cb96c(this + 0x58);
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
                    /* try { // try from 00419ca0 to 00519ca7 has its CatchHandler @ 0041a3d0 */
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00419cbc  ~SpatialAnchorDiscovery  size=68

/* OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery() */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::~SpatialAnchorDiscovery(SpatialAnchorDiscovery *this)

{
  void *pvVar1;
  
                    /* try { // try from 00419cc4 to 00519ccb has its CatchHandler @ 0041a3cc */
                    /* try { // try from 00419ccc to 00519d7b has its CatchHandler @ 004197a4 */
  *(undefined ***)this = &PTR__SpatialAnchorDiscovery_00517e60;
  FUN_002cb96c(this + 0x58);
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0041f164  ~SpatialAnchorGuardianContainer  size=120

/* OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorGuardianContainer_00517ec8;
  *(undefined ***)(this + 200) = &PTR__SpatialAnchorGuardianContainer_00518058;
  FUN_002cfa48(this + 0xf0);
  FUN_002cfa48(this + 0xe0);
  FUN_002cfa48(this + 0xd0);
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  return;
}


// ==== 0041f1dc  ~SpatialAnchorGuardianContainer  size=128

/* OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorGuardianContainer_00517ec8;
  *(undefined ***)(this + 200) = &PTR__SpatialAnchorGuardianContainer_00518058;
  FUN_002cfa48(this + 0xf0);
  FUN_002cfa48(this + 0xe0);
  FUN_002cfa48(this + 0xd0);
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  operator_delete(this);
  return;
}


// ==== 0041f624  ~SpatialAnchorGuardianContainer  size=116

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorGuardianContainer_00517ec8;
                    /* catch() { ... } // from try @ 0041f744 with catch @ 0041f648
                       catch() { ... } // from try @ 0041f830 with catch @ 0041f648 */
  *(undefined ***)this = &PTR__SpatialAnchorGuardianContainer_00518058;
  FUN_002cfa48(this + 0x28);
  FUN_002cfa48(this + 0x18);
  FUN_002cfa48(this + 8);
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  return;
}


// ==== 0041f698  ~SpatialAnchorGuardianContainer  size=128

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::~SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorGuardianContainer *pSVar1;
  
  pSVar1 = this + -200;
  *(undefined ***)pSVar1 = &PTR__SpatialAnchorGuardianContainer_00517ec8;
  *(undefined ***)this = &PTR__SpatialAnchorGuardianContainer_00518058;
  FUN_002cfa48(this + 0x28);
  FUN_002cfa48(this + 0x18);
  FUN_002cfa48(this + 8);
  *(undefined ***)pSVar1 = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  operator_delete(pSVar1);
  return;
}


// ==== 00427a48  ~SpatialAnchorPipeline  size=36

/* OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::~SpatialAnchorPipeline(SpatialAnchorPipeline *this)

{
  FUN_00333b64();
  operator_delete(this);
  return;
}


// ==== 0042e490  ~SpatialAnchorSurfaceContainer  size=76

/* OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
                    /* try { // try from 0042e49c to 0052e4ab has its CatchHandler @ 0042ef4c */
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
                    /* try { // try from 0042e4c0 to 0052e4c7 has its CatchHandler @ 0042ef34 */
  FUN_002cb96c(this + 0x78);
                    /* try { // try from 0042e4c8 to 0052e567 has its CatchHandler @ 0042dd78 */
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  return;
}


// ==== 0042e4dc  ~SpatialAnchorSurfaceContainer  size=84

/* OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + 0xa0);
  FUN_002cb96c(this + 0x78);
  FUN_00333a20(this + 0x20);
  FUN_00333a20(this + 8);
  operator_delete(this);
  return;
}


// ==== 0042e670  ~SpatialAnchorSurfaceContainer  size=72

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  return;
}


// ==== 0042e6b8  ~SpatialAnchorSurfaceContainer  size=80

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::~SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this)

{
  *(undefined ***)(this + -200) = &PTR__SpatialAnchorContainer_00517d58;
  FUN_002cb96c(this + -0x28);
  FUN_002cb96c(this + -0x50);
  FUN_00333a20(this + -0xa8);
  FUN_00333a20(this + -0xc0);
  operator_delete(this + -200);
  return;
}


// ==== 004334a0  ~SpecialEntitiesQueryDumpsysEvent  size=64

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent() */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this)

{
                    /* try { // try from 004334c0 to 005334cb has its CatchHandler @ 00433530 */
  *(undefined ***)this = &PTR__SpecialEntitiesQueryDumpsysEvent_00518ac0;
  if (((byte)this[0x28] & 1) != 0) {
                    /* try { // try from 004334cc to 0053353f has its CatchHandler @ 0043338c */
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 004334e0  ~SpecialEntitiesQueryDumpsysEvent  size=72

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent() */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::~SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__SpecialEntitiesQueryDumpsysEvent_00518ac0;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 00433348  ~XRCreateSpatialAnchorFBDumpsysEvent  size=36

/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::~XRCreateSpatialAnchorFBDumpsysEvent() */

void __thiscall
OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::~XRCreateSpatialAnchorFBDumpsysEvent
          (XRCreateSpatialAnchorFBDumpsysEvent *this)

{
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 0043336c  ~XRGetSpatialEntityUuidFBDumpsysEvent  size=36

/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::~XRGetSpatialEntityUuidFBDumpsysEvent() */

void __thiscall
OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::~XRGetSpatialEntityUuidFBDumpsysEvent
          (XRGetSpatialEntityUuidFBDumpsysEvent *this)

{
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
                    /* try { // try from 0043338c to 00533443 has its CatchHandler @ 0043338c
                       catch() { ... } // from try @ 0043338c with catch @ 0043338c
                       catch() { ... } // from try @ 00433450 with catch @ 0043338c
                       catch() { ... } // from try @ 004334cc with catch @ 0043338c */
  operator_delete(this);
  return;
}


// ==== 004332c0  ~XRSpatialEntitySaveSpaceFBDumpsysEvent  size=64

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent()
    */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this)

{
  *(undefined ***)this = &PTR__XRSpatialEntitySaveSpaceFBDumpsysEvent_005189f8;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  return;
}


// ==== 00433300  ~XRSpatialEntitySaveSpaceFBDumpsysEvent  size=72

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent()
    */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::~XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this)

{
                    /* catch() { ... } // from try @ 004332ac with catch @ 00433304 */
  *(undefined ***)this = &PTR__XRSpatialEntitySaveSpaceFBDumpsysEvent_005189f8;
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  dumpsys_log::DumpsysEvent::~DumpsysEvent((DumpsysEvent *)this);
  operator_delete(this);
  return;
}


// ==== 0046144c  ~__list_imp  size=4

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> > > >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
::~__list_imp(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
              *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var3;
  long *plVar4;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var3 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var3 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var3;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var3 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(p_Var3 + 8);
      plVar4 = *(long **)(p_Var3 + 0x10);
      *(undefined8 *)(p_Var3 + 0x10) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      operator_delete(p_Var3);
      p_Var3 = p_Var2;
    }
  }
  return;
}


// ==== 004645e0  ~__list_imp  size=4

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::~__list_imp(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
              *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var2;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                 **)(p_Var2 + 8);
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 004645e4  ~__list_imp  size=4

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance> >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
::~__list_imp(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
              *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var2;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                 **)(p_Var2 + 8);
      (*(code *)**(undefined8 **)(p_Var2 + 0x10))();
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


