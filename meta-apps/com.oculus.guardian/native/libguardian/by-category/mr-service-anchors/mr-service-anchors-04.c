// mr-service-anchors part 4 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004129f8  getAnchorWithUuid  [symbol]
//   0041df00  getClosestGuardian  [symbol]
//   0041e1fc  getClosestGuardian  [symbol]
//   004057dc  getDebugDumpString  [symbol]
//   0041f3d4  getDebugDumpString  [symbol]
//   0042e5f4  getDebugDumpString  [symbol]
//   0040178c  getFloorPlane  [symbol]
//   00401794  getIsFloorPlaneFound  [symbol]
//   004057a0  getMostRecentAnchor  [symbol]
//   00405928  getMostRecentAnchor  [symbol]
//   0041449c  getMostRecentAnchor  [symbol]
//   0041f390  getMostRecentAnchor  [symbol]
//   0041f740  getMostRecentAnchor  [symbol]
//   0042e54c  getMostRecentAnchor  [symbol]
//   0042e740  getMostRecentAnchor  [symbol]
//   004057bc  getMostRecentTransientAnchor  [symbol]
//   00405960  getMostRecentTransientAnchor  [symbol]
//   00414368  getMostRecentTransientAnchor  [symbol]
//   0041f3ac  getMostRecentTransientAnchor  [symbol]
//   0041f7dc  getMostRecentTransientAnchor  [symbol]
//   0042e5c8  getMostRecentTransientAnchor  [symbol]
//   0042e7dc  getMostRecentTransientAnchor  [symbol]
//   004057a4  getNumAnchors  [symbol]
//   00405930  getNumAnchors  [symbol]
//   00415650  getNumAnchors  [symbol]
//   0041f394  getNumAnchors  [symbol]
//   0041f748  getNumAnchors  [symbol]
//   0042e550  getNumAnchors  [symbol]
//   0042e748  getNumAnchors  [symbol]
//   00415254  getPersistentAnchorByHandle  [symbol]
//   004057b4  getPersistentAnchorByUuid  [symbol]
//   00405950  getPersistentAnchorByUuid  [symbol]
//   00414348  getPersistentAnchorByUuid  [symbol]
//   0041f3a4  getPersistentAnchorByUuid  [symbol]
//   0041f7cc  getPersistentAnchorByUuid  [symbol]
//   0042e5c0  getPersistentAnchorByUuid  [symbol]
//   0042e7cc  getPersistentAnchorByUuid  [symbol]
//   00427760  getPlaneTracker  [symbol]
//   00424bf4  getPreviousGuardian  [symbol]
//   00485c0c  getTransformBaseSpaceFromAnchors  [symbol]
//   004057b8  getTransientAnchorByUuid  [symbol]
//   00405958  getTransientAnchorByUuid  [symbol]
//   00414358  getTransientAnchorByUuid  [symbol]
//   0041f3a8  getTransientAnchorByUuid  [symbol]
//   0041f7d4  getTransientAnchorByUuid  [symbol]
//   0042e5c4  getTransientAnchorByUuid  [symbol]
//   0042e7d4  getTransientAnchorByUuid  [symbol]
//   0040f044  getUuid  [symbol]
//   00405854  getVRLogStrings  [symbol]
//   0041f620  getVRLogStrings  [symbol]
//   0042e66c  getVRLogStrings  [symbol]
//   00481784  handleDataTypeForInterface<mr::MrCompositionLayer>  [symbol]
//   00481758  handleDataTypeForInterface<mr::MrFreespaceFeature>  [symbol]
//   004817b0  handleDataTypeForInterface<mr::PlaneFeature>  [symbol]
//   00418c4c  handleSceneApiQueryCompleteEvent  [symbol]
//   004178c4  handleSceneApiQueryResultEvent  [symbol]
//   00418f50  handleSceneApiSetComponentEnableEvent  [symbol]
//   00414ec0  handleSceneApiSpaceEraseEvent  [symbol]
//   004227b4  handleSceneApiSpaceEraseEvent  [symbol]
//   00415088  handleSceneApiSpaceRebaseEvent  [symbol]
//   004148b8  handleSceneApiSpaceSaveEvent  [symbol]
//   004223d4  handleSceneApiSpaceSaveEvent  [symbol]
//   004057d0  handleXrEvent  [symbol]
//   00414838  handleXrEvent  [symbol]
//   00417844  handleXrEvent  [symbol]
//   0041f3c0  handleXrEvent  [symbol]
//   0041f804  handleXrEvent  [symbol]
//   0042e5e0  handleXrEvent  [symbol]
//   0042e80c  handleXrEvent  [symbol]
//   00462cac  initialize  [symbol]
//   00462d58  initialize  [symbol]
//   004767d4  instance  [symbol]
//   0048178c  internalInterfaceForHandle<mr::MrCompositionLayer>  [symbol]
//   00481760  internalInterfaceForHandle<mr::MrFreespaceFeature>  [symbol]
//   004817b8  internalInterfaceForHandle<mr::PlaneFeature>  [symbol]
//   004244fc  isAnchorTrackedThisFrame  [symbol]
//   0041925c  isIdenticalPlaneBoundary  [symbol]
//   00462ed0  isInitialized  [symbol]
//   00462ed8  isInitialized  [symbol]
//   004223c4  isPlaneTrackerCreated  [symbol]
//   00462ee0  isRunning  [symbol]
//   00462f00  isRunning  [symbol]
//   00419d00  isRunningAnchorSearch  [symbol]

// ==== 004129f8  getAnchorWithUuid  size=216

/* OVR::Guardian::getAnchorWithUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&) */

void __thiscall OVR::Guardian::getAnchorWithUuid(Guardian *this,Uuid *param_1,list *param_2)

{
  __shared_weak_count *p_Var1;
  __shared_weak_count *this_00;
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 *in_x8;
  Uuid *pUVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
                    /* catch() { ... } // from try @ 0041219c with catch @ 004129f8 */
                    /* catch() { ... } // from try @ 00412184 with catch @ 00412a00 */
                    /* catch() { ... } // from try @ 004120e0 with catch @ 00412a04 */
  pUVar4 = *(Uuid **)(param_1 + 8);
  if (pUVar4 == param_1) {
LAB_00412a4c:
    if (pUVar4 != param_1) {
      uVar5 = *(undefined8 *)(pUVar4 + 0x10);
      this_00 = *(__shared_weak_count **)(pUVar4 + 0x18);
      if (this_00 != (__shared_weak_count *)0x0) {
        p_Var1 = this_00 + 8;
        FUN_00506170(1,p_Var1);
        *in_x8 = uVar5;
        in_x8[1] = this_00;
        FUN_00506170(1,p_Var1);
                    /* catch() { ... } // from try @ 00412374 with catch @ 00412a80 */
        lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1);
        if (lVar3 != 0) {
          return;
        }
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
        return;
      }
      goto LAB_00412ab8;
    }
  }
  else {
    auVar2 = *(undefined1 (*) [16])this;
    do {
      auVar6 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pUVar4 + 0x10));
      if (auVar6 == auVar2) goto LAB_00412a4c;
                    /* catch() { ... } // from try @ 00412298 with catch @ 00412a3c
                       catch() { ... } // from try @ 004126dc with catch @ 00412a3c */
      pUVar4 = *(Uuid **)(pUVar4 + 8);
                    /* catch() { ... } // from try @ 004122dc with catch @ 00412a40 */
                    /* catch() { ... } // from try @ 00412778 with catch @ 00412a44 */
    } while (pUVar4 != param_1);
  }
  uVar5 = 0;
LAB_00412ab8:
  *in_x8 = uVar5;
  in_x8[1] = 0;
  return;
}


// ==== 0041df00  getClosestGuardian  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
               (Vector3 *param_1,bool param_2)

{
  __shared_weak_count *this;
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  byte in_w2;
  float fVar4;
  long *in_x8;
  long lVar5;
  __shared_weak_count *this_00;
  Vector3 *pVVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong in_d1;
  float in_s2;
  undefined1 auVar10 [16];
  
  puVar3 = (undefined8 *)(ulong)param_2;
  if (4 < (_DAT_00527028 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"{} {} active: {}",0x10,"getClosestGuardian",0x12,in_w2 & 1,
               *(undefined8 *)(param_1 + 0xd0));
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  pVVar6 = *(Vector3 **)(param_1 + 0x10);
  if (pVVar6 != param_1 + 8) {
    fVar4 = 3.4028235e+38;
    do {
      fVar8 = (float)in_d1;
      if (*(SpatialAnchor **)(pVVar6 + 0x10) == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
      }
      bVar1 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pVVar6 + 0x10));
      lVar2 = *(long *)(*(long *)(pVVar6 + 0x10) + 0x30);
      this = *(__shared_weak_count **)(*(long *)(pVVar6 + 0x10) + 0x38);
      if (this != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this + 8);
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(guardian) != nullptr",&DAT_00232a58,0);
      }
      lVar5 = *(long *)(param_1 + 0xd0);
      if (*(char *)(lVar2 + 0x91) == '\0') {
        fVar7 = (float)FUN_002d1ec8(lVar2 + 0xcc,lVar2 + 0x14);
        fVar7 = (fVar7 + (float)*(undefined8 *)(lVar2 + 0xdc)) - (float)*puVar3;
        fVar8 = (fVar8 + (float)((ulong)*(undefined8 *)(lVar2 + 0xdc) >> 0x20)) -
                (float)((ulong)*puVar3 >> 0x20);
        fVar9 = (in_s2 + *(float *)(lVar2 + 0xe4)) - *(float *)(puVar3 + 1);
      }
      else {
        in_s2 = *(float *)(lVar2 + 0x38);
        fVar7 = (float)*(undefined8 *)(lVar2 + 0x30) - (float)*puVar3;
        fVar8 = (float)((ulong)*(undefined8 *)(lVar2 + 0x30) >> 0x20) -
                (float)((ulong)*puVar3 >> 0x20);
        fVar9 = in_s2 - *(float *)(puVar3 + 1);
      }
      in_d1 = (ulong)(uint)(fVar9 * fVar9);
      fVar8 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (4 < (_DAT_00527028 & 0xf)) {
        auVar10 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pVVar6 + 0x10));
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
                  ((double)fVar8,
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,
                   "{} anchor: {} trackable: {} active: {} dist: {} roomscale: {} guardian: {}",0x4a
                   ,"getClosestGuardian",0x12,auVar10._0_8_,auVar10._8_8_,bVar1 & 1,lVar2 == lVar5,
                   *(undefined1 *)(lVar2 + 0x91),lVar2);
      }
      if ((((lVar2 == lVar5 & in_w2) == 0) && (((bVar1 ^ 1) & 1) == 0)) &&
         ((fVar8 < fVar4 || (*in_x8 == 0)))) {
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        this_00 = (__shared_weak_count *)in_x8[1];
        *in_x8 = lVar2;
        in_x8[1] = (long)this;
        fVar4 = fVar8;
        if ((this_00 != (__shared_weak_count *)0x0) &&
           (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
        }
      }
      if ((this != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      pVVar6 = *(Vector3 **)(pVVar6 + 8);
    } while (pVVar6 != param_1 + 8);
  }
  return;
}


// ==== 0041e1fc  getClosestGuardian  size=12

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
          (SpatialAnchorGuardianContainer *this,Vector3 *param_1,bool param_2)

{
  getClosestGuardian((Vector3 *)(this + -200),SUB81(param_1,0));
  return;
}


// ==== 004057dc  getDebugDumpString  size=120

/* OVR::Guardian::RoomEntityContainer::getDebugDumpString() const */

void __thiscall OVR::Guardian::RoomEntityContainer::getDebugDumpString(RoomEntityContainer *this)

{
  long lVar1;
  RoomEntityContainer *local_70;
  undefined8 uStack_68;
  RoomEntityContainer *local_60;
  code *pcStack_58;
  RoomEntityContainer *local_50;
  undefined8 uStack_48;
  RoomEntityContainer *local_40;
  code *pcStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + 0x20;
  local_50 = this + 8;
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
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f3d4  getDebugDumpString  size=488

/* OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString() const */

void OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString(void)

{
  long lVar1;
  long in_x0;
  basic_string *in_x7;
  long lVar2;
  basic_string local_130 [16];
  void *local_120;
  shared_ptr local_118 [16];
  void *local_108;
  shared_ptr local_100 [16];
  void *local_f0;
  shared_ptr local_e8 [16];
  void *local_d8;
  long local_d0;
  code *pcStack_c8;
  long local_c0;
  code *pcStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  code *pcStack_98;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0041f48c with catch @ 0041f3f4 */
  local_58 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(in_x0 + 0xd0);
  if (lVar2 == 0) {
    FUN_002ca5f0(local_e8,&DAT_002186f3);
  }
  else {
    pcStack_c8 = FUN_003336b4;
    local_d0 = lVar2;
    fmt::v8::vformat(local_e8,"{}",2,0xf,&local_d0);
  }
                    /* try { // try from 0041f450 to 0051f463 has its CatchHandler @ 0041f50c */
  lVar2 = *(long *)(in_x0 + 0xe0);
  if (lVar2 == 0) {
                    /* try { // try from 0041f480 to 0051f48b has its CatchHandler @ 0041f50c */
    FUN_002ca5f0(local_100,&DAT_002186f3);
  }
  else {
    pcStack_c8 = FUN_003336b4;
    local_d0 = lVar2;
                    /* try { // try from 0041f46c to 0051f47b has its CatchHandler @ 0041f508 */
    fmt::v8::vformat(local_100,"{}",2,0xf,&local_d0);
  }
                    /* try { // try from 0041f48c to 0051f52b has its CatchHandler @ 0041f3f4 */
  lVar2 = *(long *)(in_x0 + 0xf0);
  if (lVar2 == 0) {
    FUN_002ca5f0(local_118,&DAT_002186f3);
  }
  else {
    pcStack_c8 = FUN_003336b4;
    local_d0 = lVar2;
    fmt::v8::vformat(local_118,"{}",2,0xf,&local_d0);
  }
  local_d0 = in_x0 + 0x20;
  local_b0 = in_x0 + 8;
  pcStack_c8 = (code *)0x0;
  pcStack_b8 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  uStack_a8 = 0;
  pcStack_98 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  local_c0 = local_d0;
  local_a0 = local_b0;
  fmt::v8::vformat(local_130,"transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,
                   &local_d0);
                    /* catch() { ... } // from try @ 0041f46c with catch @ 0041f508 */
                    /* catch() { ... } // from try @ 0041f450 with catch @ 0041f50c
                       catch() { ... } // from try @ 0041f480 with catch @ 0041f50c */
  fmt::v8::
  make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
            ((v8 *)(in_x0 + 0xd0),local_e8,(basic_string *)(in_x0 + 0xe0),local_100,
             (basic_string *)(in_x0 + 0xf0),local_118,local_130,in_x7);
  fmt::v8::vformat("activeGuardian: {}\n{}\npreviousGuardian: {}\n{}\nlastActiveGuardian: {}\n{}\n{}"
                   ,0x4a,0xddfdfdf,&local_d0);
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e5f4  getDebugDumpString  size=120

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getDebugDumpString() const */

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
  local_70 = this + 0x20;
  local_50 = this + 8;
                    /* try { // try from 0042e61c to 0052e627 has its CatchHandler @ 0042edbc */
  uStack_68 = 0;
                    /* try { // try from 0042e638 to 0052e643 has its CatchHandler @ 0042ed84 */
  pcStack_58 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  uStack_48 = 0;
  pcStack_38 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  local_60 = local_70;
  local_40 = local_50;
                    /* try { // try from 0042e644 to 0052e713 has its CatchHandler @ 0042dd78 */
  fmt::v8::vformat("transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,&local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040178c  getFloorPlane  size=8

/* OVR::Guardian::PlaneTracker::getFloorPlane() const */

undefined8 __thiscall OVR::Guardian::PlaneTracker::getFloorPlane(PlaneTracker *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 00401794  getIsFloorPlaneFound  size=8

/* OVR::Guardian::PlaneTracker::getIsFloorPlaneFound() const */

PlaneTracker __thiscall OVR::Guardian::PlaneTracker::getIsFloorPlaneFound(PlaneTracker *this)

{
  return this[0x10];
}


// ==== 004057a0  getMostRecentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::getMostRecentAnchor() */

void OVR::Guardian::RoomEntityContainer::getMostRecentAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x18) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x10) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x10) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 00405928  getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getMostRecentAnchor() */

void __thiscall OVR::Guardian::RoomEntityContainer::getMostRecentAnchor(RoomEntityContainer *this)

{
  SpatialAnchorContainer::getMostRecentAnchor();
  return;
}


// ==== 0041449c  getMostRecentAnchor  size=60

/* OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor() */

void OVR::Guardian::SpatialAnchorContainer::getMostRecentAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x18) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x10) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x10) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0041f390  getMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor() */

void OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x18) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x10) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x10) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0041f740  getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentAnchor
          (SpatialAnchorGuardianContainer *this)

{
                    /* try { // try from 0041f744 to 0051f7eb has its CatchHandler @ 0041f648 */
  SpatialAnchorContainer::getMostRecentAnchor();
  return;
}


// ==== 0042e54c  getMostRecentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor() */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x18) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x10) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x10) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0042e740  getMostRecentAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentAnchor
          (SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::getMostRecentAnchor();
  return;
}


// ==== 004057bc  getMostRecentTransientAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor() */

void OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x30) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x28) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 00405960  getMostRecentTransientAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::RoomEntityContainer::getMostRecentTransientAnchor(RoomEntityContainer *this)

{
  SpatialAnchorContainer::getMostRecentTransientAnchor();
  return;
}


// ==== 00414368  getMostRecentTransientAnchor  size=60

/* OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor() */

void OVR::Guardian::SpatialAnchorContainer::getMostRecentTransientAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x30) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x28) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0041f3ac  getMostRecentTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor() */

void OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x30) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x28) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0041f7dc  getMostRecentTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getMostRecentTransientAnchor
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::getMostRecentTransientAnchor();
  return;
}


// ==== 0042e5c8  getMostRecentTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor() */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  
  if (*(long *)(in_x0 + 0x30) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(in_x0 + 0x28) + 0x18);
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x10);
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 0042e7dc  getMostRecentTransientAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor()
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getMostRecentTransientAnchor
          (SpatialAnchorSurfaceContainer *this)

{
                    /* try { // try from 0042e7dc to 0052e7e3 has its CatchHandler @ 0042eea8 */
  SpatialAnchorContainer::getMostRecentTransientAnchor();
  return;
}


// ==== 004057a4  getNumAnchors  size=16

/* OVR::Guardian::RoomEntityContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::RoomEntityContainer::getNumAnchors(RoomEntityContainer *this)

{
  return *(int *)(this + 0x30) + *(int *)(this + 0x18);
}


// ==== 00405930  getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::RoomEntityContainer::getNumAnchors(RoomEntityContainer *this)

{
                    /* try { // try from 00405930 to 005059af has its CatchHandler @ 00405930
                       catch(type#1 @ 00000000) { ... } // from try @ 00405930 with catch @ 00405930
                       catch(type#1 @ 00000000) { ... } // from try @ 00405ac8 with catch @ 00405930
                        */
  return *(int *)(this + -0x98) + *(int *)(this + -0xb0);
}


// ==== 00415650  getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorContainer::getNumAnchors() const */

int __thiscall OVR::Guardian::SpatialAnchorContainer::getNumAnchors(SpatialAnchorContainer *this)

{
  return *(int *)(this + 0x30) + *(int *)(this + 0x18);
}


// ==== 0041f394  getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors(SpatialAnchorGuardianContainer *this)

{
  return *(int *)(this + 0x30) + *(int *)(this + 0x18);
}


// ==== 0041f748  getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getNumAnchors(SpatialAnchorGuardianContainer *this)

{
  return *(int *)(this + -0x98) + *(int *)(this + -0xb0);
}


// ==== 0042e550  getNumAnchors  size=16

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors(SpatialAnchorSurfaceContainer *this)

{
  return *(int *)(this + 0x30) + *(int *)(this + 0x18);
}


// ==== 0042e748  getNumAnchors  size=16

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors() const */

int __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getNumAnchors(SpatialAnchorSurfaceContainer *this)

{
  return *(int *)(this + -0x98) + *(int *)(this + -0xb0);
}


// ==== 00415254  getPersistentAnchorByHandle  size=228

/* OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle(XrSpace_T* const&) */

void OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByHandle(XrSpace_T **param_1)

{
  XrSpace_T *pXVar1;
  __shared_weak_count *this;
  long lVar2;
  long *in_x1;
  undefined8 *in_x8;
  XrSpace_T *pXVar3;
  long lVar4;
  long lVar5;
  
                    /* try { // try from 0041525c to 0051528b has its CatchHandler @ 004150fc */
  pXVar3 = param_1[2];
  pXVar1 = (XrSpace_T *)(param_1 + 1);
  if (pXVar3 == pXVar1) {
LAB_004152f0:
    if (pXVar3 != pXVar1) {
      *in_x8 = *(undefined8 *)(pXVar3 + 0x10);
      lVar4 = *(long *)(pXVar3 + 0x18);
      in_x8[1] = lVar4;
      if (lVar4 == 0) {
        return;
      }
      FUN_00506170(1,lVar4 + 8);
      return;
    }
  }
  else {
    lVar4 = *in_x1;
    do {
      lVar5 = *(long *)(pXVar3 + 0x10);
      this = *(__shared_weak_count **)(pXVar3 + 0x18);
      if (this == (__shared_weak_count *)0x0) {
        lVar5 = *(long *)(lVar5 + 8);
      }
      else {
                    /* try { // try from 0041528c to 00515297 has its CatchHandler @ 004153ec */
                    /* try { // try from 00415298 to 0051540b has its CatchHandler @ 004150fc */
        FUN_00506170(1,this + 8);
        lVar5 = *(long *)(lVar5 + 8);
        lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8);
        if (lVar2 == 0) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
      }
      if (lVar5 == lVar4) goto LAB_004152f0;
      pXVar3 = *(XrSpace_T **)(pXVar3 + 8);
    } while (pXVar3 != pXVar1);
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 004057b4  getPersistentAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  return;
}


// ==== 00405950  getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getPersistentAnchorByUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getPersistentAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 00414348  getPersistentAnchorByUuid  size=16

/* OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::SpatialAnchorContainer::getPersistentAnchorByUuid(Uuid *param_1)

{
  Guardian *in_x1;
  list *in_x2;
  
  getAnchorWithUuid(in_x1,param_1 + 8,in_x2);
  return;
}


// ==== 0041f3a4  getPersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  return;
}


// ==== 0041f7cc  getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getPersistentAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 0042e5c0  getPersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  return;
}


// ==== 0042e7cc  getPersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getPersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getPersistentAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 00427760  getPlaneTracker  size=100

/* OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker() */

SpatialAnchorPipeline * __thiscall
OVR::Guardian::SpatialAnchorPipeline::getPlaneTracker(SpatialAnchorPipeline *this)

{
  if ((*(long *)(this + 0x28) == 0) && (((byte)DAT_00527048 & 0xf) != 0)) {
    FUN_00333f78(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,1,"{}: Plane Tracker not created!",0x1e,"getPlaneTracker",0xf);
  }
  return this + 0x28;
}


// ==== 00424bf4  getPreviousGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian() */

void OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian(void)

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
  FUN_002ca5f0(local_50,"getPreviousGuardian");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(**(long **)(in_x0 + 0x10) + 0x100))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485c0c  getTransformBaseSpaceFromAnchors  size=220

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
               (XrSpace_T *param_1,unordered_map *param_2,long param_3,unordered_map *param_4)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  ::clear((__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
           *)param_4);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  ::rehash((__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
            *)param_4,(long)((float)*(ulong *)(param_2 + 0x18) / *(float *)(param_4 + 0x20)));
  for (plVar3 = *(long **)(param_2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    local_60 = 0;
    local_58 = 0;
    uStack_68 = 0x3f80000000000000;
    local_70 = 0;
    uVar2 = getTransformBaseSpaceFromTargetSpace
                      (param_1,(XrSpace_T *)plVar3[4],param_3,(Pose *)&local_70);
    if ((uVar2 & 1) != 0) {
      std::__ndk1::
      __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
      ::
      __emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,OVR::Pose<float>&>
                ((__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
                  *)param_4,(Uuid *)(plVar3 + 2),(Uuid *)(plVar3 + 2),(Pose *)&local_70);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004057b8  getTransientAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  return;
}


// ==== 00405958  getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getTransientAnchorByUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getTransientAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 00414358  getTransientAnchorByUuid  size=16

/* OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::SpatialAnchorContainer::getTransientAnchorByUuid(Uuid *param_1)

{
  Guardian *in_x1;
  list *in_x2;
  
  getAnchorWithUuid(in_x1,param_1 + 0x20,in_x2);
  return;
}


// ==== 0041f3a8  getTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  return;
}


// ==== 0041f7d4  getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getTransientAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 0042e5c4  getTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  list *in_x2;
  
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  return;
}


// ==== 0042e7d4  getTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getTransientAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getTransientAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 0040f044  getUuid  size=44

/* OVR::Guardian::SpatialAnchor::getUuid() const */

undefined1  [16] __thiscall OVR::Guardian::SpatialAnchor::getUuid(SpatialAnchor *this)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  undefined1 auVar3 [16];
  
  pSVar1 = this + 0xb0;
  pSVar2 = this + 0xa8;
  if (this[0x70] != (SpatialAnchor)0x0) {
    pSVar1 = this + 0x80;
    pSVar2 = this + 0x78;
  }
  auVar3._8_8_ = *(undefined8 *)pSVar1;
  auVar3._0_8_ = *(undefined8 *)pSVar2;
  return auVar3;
}


// ==== 00405854  getVRLogStrings  size=4

/* OVR::Guardian::RoomEntityContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getVRLogStrings(RoomEntityContainer *this,vector *param_1)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  basic_ostream *pbVar5;
  RoomEntityContainer *pRVar6;
  undefined1 auVar7 [16];
  byte abStack_1b0 [8];
  ulong uStack_1a8;
  char *pcStack_1a0;
  undefined **appuStack_198 [2];
  undefined **ppuStack_188;
  undefined **appuStack_180 [8];
  byte bStack_140;
  void *pvStack_130;
  undefined **appuStack_118 [19];
  undefined1 auStack_80 [16];
  long lStack_70;
  
  lVar2 = tpidr_el0;
  lStack_70 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)(this + 0x30)) {
    FUN_002ca5f0(appuStack_198,"transient:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pRVar6 = *(RoomEntityContainer **)(this + 0x28);
    if (pRVar6 != this + 0x20) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pRVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pRVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pRVar6 = *(RoomEntityContainer **)(pRVar6 + 8);
      } while (pRVar6 != this + 0x20);
    }
  }
  if (0 < *(int *)(this + 0x18)) {
    FUN_002ca5f0(appuStack_198,"persistent:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pRVar6 = *(RoomEntityContainer **)(this + 0x10);
    if (pRVar6 != this + 8) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pRVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pRVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pRVar6 = *(RoomEntityContainer **)(pRVar6 + 8);
      } while (pRVar6 != this + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041f620  getVRLogStrings  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getVRLogStrings
          (SpatialAnchorGuardianContainer *this,vector *param_1)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  basic_ostream *pbVar5;
  SpatialAnchorGuardianContainer *pSVar6;
  undefined1 auVar7 [16];
  byte abStack_1b0 [8];
  ulong uStack_1a8;
  char *pcStack_1a0;
  undefined **appuStack_198 [2];
  undefined **ppuStack_188;
  undefined **appuStack_180 [8];
  byte bStack_140;
  void *pvStack_130;
  undefined **appuStack_118 [19];
  undefined1 auStack_80 [16];
  long lStack_70;
  
  lVar2 = tpidr_el0;
  lStack_70 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)(this + 0x30)) {
    FUN_002ca5f0(appuStack_198,"transient:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pSVar6 = *(SpatialAnchorGuardianContainer **)(this + 0x28);
    if (pSVar6 != this + 0x20) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorGuardianContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 0x20);
    }
  }
  if (0 < *(int *)(this + 0x18)) {
    FUN_002ca5f0(appuStack_198,"persistent:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pSVar6 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
    if (pSVar6 != this + 8) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorGuardianContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042e66c  getVRLogStrings  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getVRLogStrings
          (SpatialAnchorSurfaceContainer *this,vector *param_1)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  basic_ostream *pbVar5;
  SpatialAnchorSurfaceContainer *pSVar6;
  undefined1 auVar7 [16];
  byte abStack_1b0 [8];
  ulong uStack_1a8;
  char *pcStack_1a0;
  undefined **appuStack_198 [2];
  undefined **ppuStack_188;
  undefined **appuStack_180 [8];
  byte bStack_140;
  void *pvStack_130;
  undefined **appuStack_118 [19];
  undefined1 auStack_80 [16];
  long lStack_70;
  
  lVar2 = tpidr_el0;
  lStack_70 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)(this + 0x30)) {
    FUN_002ca5f0(appuStack_198,"transient:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pSVar6 = *(SpatialAnchorSurfaceContainer **)(this + 0x28);
    if (pSVar6 != this + 0x20) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorSurfaceContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 0x20);
    }
  }
  if (0 < *(int *)(this + 0x18)) {
    FUN_002ca5f0(appuStack_198,"persistent:");
    FUN_002cfaa0(param_1,appuStack_198);
    if (((ulong)appuStack_198[0] & 1) != 0) {
      operator_delete(ppuStack_188);
    }
    pSVar6 = *(SpatialAnchorSurfaceContainer **)(this + 0x10);
    if (pSVar6 != this + 8) {
      do {
        FUN_002fd7e0(appuStack_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&ppuStack_188,pcVar1,uVar4);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        auStack_80 = auVar7;
        FUN_002debcc(abStack_1b0,auStack_80);
        uVar4 = (ulong)(abStack_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)abStack_1b0 | 1);
        if ((abStack_1b0[0] & 1) != 0) {
          uVar4 = uStack_1a8;
          pcVar1 = pcStack_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,abStack_1b0);
        if ((abStack_1b0[0] & 1) != 0) {
          operator_delete(pcStack_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        appuStack_198[0] = &PTR_FUN_0051c538;
        ppuStack_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((bStack_140 & 1) != 0) {
          operator_delete(pvStack_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)appuStack_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorSurfaceContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00481784  handleDataTypeForInterface<mr::MrCompositionLayer>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrCompositionLayer>() */

undefined8 mr::handleDataTypeForInterface<mr::MrCompositionLayer>(void)

{
  return 3;
}


// ==== 00481758  handleDataTypeForInterface<mr::MrFreespaceFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrFreespaceFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::MrFreespaceFeature>(void)

{
                    /* catch() { ... } // from try @ 00481724 with catch @ 00481758 */
  return 2;
}


// ==== 004817b0  handleDataTypeForInterface<mr::PlaneFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::PlaneFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::PlaneFeature>(void)

{
  return 2;
}


// ==== 00418c4c  handleSceneApiQueryCompleteEvent  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent(XrEventDataBaseHeader
   const*) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent
          (SpatialAnchorDiscovery *this,XrEventDataBaseHeader *param_1)

{
  int iVar1;
  long lVar2;
  SpecialEntitiesQueryDumpsysEvent *pSVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  SpecialEntitiesQueryDumpsysEvent *local_80;
  byte local_78 [16];
  void *local_68;
  SpecialEntitiesQueryDumpsysEvent *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00418c84 to 00518ca3 has its CatchHandler @ 00418c20 */
  if (4 < (_DAT_00526fe8 & 0xf)) {
                    /* catch() { ... } // from try @ 00418c40 with catch @ 00418c90 */
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                         ::channel,DAT_00526fe0,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_COMPLETE_FB",0x37);
  }
  if (*(long *)(param_1 + 0x18) != *(long *)(this + 0x80)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00418cc4 with catch @ 00418d04
                        */
    if ((_DAT_00526fe8 & 0xe) != 0) {
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                ((LogFormatter<unsigned_long> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                  ::channel,2,"Ignoring abandoned query finish result: {}",0x2a);
    }
    goto LAB_00418e80;
  }
  iVar1 = *(int *)(param_1 + 0x10);
                    /* try { // try from 00418cc4 to 00518cf3 has its CatchHandler @ 00418d04 */
  if ((iVar1 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar1 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 00418d34 to 00518daf has its CatchHandler @ 00418dc0 */
      pcVar5 = "{} returned error code: {}";
      uVar4 = 1;
      uVar6 = 0x1a;
      goto LAB_00418d54;
    }
    if ((iVar1 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
                    /* try { // try from 00418ed0 to 00518edb has its CatchHandler @ 00418f80 */
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"queryCompleteEvent->result",0x1a);
    }
  }
  else {
    pcVar5 = "{} returned warning code: {}";
    uVar4 = 2;
    uVar6 = 0x1c;
LAB_00418d54:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar4,pcVar5,uVar6,"queryCompleteEvent->result",0x1a,iVar1);
  }
  local_60 = *(SpecialEntitiesQueryDumpsysEvent **)(param_1 + 0x18);
  uStack_58 = 0;
  fmt::v8::vformat(local_78,"Query complete - requestId = [{}].",0x22,4,&local_60);
  FUN_002eb95c(local_78);
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  pSVar3 = operator_new(0x50);
  FUN_002ca5f0(local_78,"Query complete");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00418d34 with catch @ 00418dc0
                        */
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (pSVar3,local_78,*(undefined8 *)(param_1 + 0x18),0);
  local_80 = pSVar3;
  if ((local_78[0] & 1) != 0) {
    local_60 = pSVar3;
    operator_delete(local_68);
    local_80 = local_60;
  }
  local_60 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  FUN_002ebe54(&local_80);
  pSVar3 = local_80;
  local_80 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  if (pSVar3 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pSVar3 + 8))();
  }
  FUN_00419fc8(&local_60,0);
  if (iVar1 < 0) {
    if ((_DAT_00526fe8 & 0xf) != 0) {
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                ((LogFormatter<unsigned_long> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                  ::channel,1,"Query request {} failed",0x17,*(undefined8 *)(param_1 + 0x18));
    }
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  }
  else if (4 < (_DAT_00526fe8 & 0xf)) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                ::channel,5,"Query {} completed successfully",0x1f,*(undefined8 *)(param_1 + 0x18));
                    /* try { // try from 00418e4c to 00518ecf has its CatchHandler @ 00418e4c
                       catch() { ... } // from try @ 00418e4c with catch @ 00418e4c
                       catch() { ... } // from try @ 00418f08 with catch @ 00418e4c */
  }
  *(undefined8 *)(this + 0x80) = 0;
LAB_00418e80:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004178c4  handleSceneApiQueryResultEvent  size=4144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent(XrEventDataBaseHeader
   const*, XrSession_T*, OVR::Guardian::SpatialAnchorGuardianContainerInterface&,
   OVR::Guardian::SpatialAnchorSurfaceContainerInterface&,
   OVR::Guardian::RoomEntityContainerInterface&) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryResultEvent
          (SpatialAnchorDiscovery *this,XrEventDataBaseHeader *param_1,XrSession_T *param_2,
          SpatialAnchorGuardianContainerInterface *param_3,
          SpatialAnchorSurfaceContainerInterface *param_4,RoomEntityContainerInterface *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  __shared_weak_count *p_Var5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  EraseAnchorDumpsysEvent *pEVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 **ppuVar17;
  undefined8 *puVar18;
  ulong uVar19;
  XrEventDataBaseHeader *pXVar20;
  undefined8 uVar21;
  XrSpace_T *pXVar22;
  EraseAnchorDumpsysEvent *local_1a8;
  EraseAnchorDumpsysEvent *local_1a0;
  EraseAnchorDumpsysEvent *local_198;
  ulong uStack_190;
  ulong uStack_188;
  long *local_180;
  long *local_178;
  long *local_170;
  __shared_weak_count *local_168;
  long *local_160;
  long *local_158;
  __shared_weak_count *local_150;
  long *local_148;
  undefined1 auStack_140 [8];
  __shared_weak_count *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  XrSession_T *local_108;
  undefined8 *local_100;
  code *pcStack_f8;
  char *local_f0;
  undefined8 **local_e0;
  undefined8 local_d8;
  XrSpace_T *pXStack_d0;
  undefined4 local_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  code *pcStack_98;
  char *local_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0041790c to 005179e3 has its CatchHandler @ 0041790c
                       catch() { ... } // from try @ 0041790c with catch @ 0041790c
                       catch() { ... } // from try @ 00417a0c with catch @ 0041790c
                       catch() { ... } // from try @ 00417a50 with catch @ 0041790c
                       catch() { ... } // from try @ 00417af8 with catch @ 0041790c */
  local_108 = param_2;
  if (4 < (_DAT_00526fe8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                         ::channel,DAT_00526fe0,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FB: Handling query result event"
                       ,0x53);
  }
  if (*(long *)(param_1 + 0x10) == *(long *)(this + 0x80)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      ppuVar17 = (undefined8 **)((ulong)&local_c0 | 1);
      uVar19 = 0;
      pXVar20 = param_1 + 0x20;
      puVar18 = (undefined8 *)((ulong)&local_c0 | 4);
      do {
        uStack_118 = *(undefined8 *)(pXVar20 + 0x10);
        local_120 = *(undefined8 *)(pXVar20 + 8);
        if (4 < (_DAT_00526fe8 & 0xf)) {
          FUN_002debcc(&local_a0,&local_120);
          uVar21 = *(undefined8 *)(param_1 + 0x10);
          pcVar15 = (char *)((ulong)&local_a0 | 1);
          if (((ulong)local_a0 & 1) != 0) {
            pcVar15 = local_90;
          }
          sVar9 = strlen(pcVar15);
                    /* try { // try from 004179e4 to 005179fb has its CatchHandler @ 00417b58 */
          arvr::logging::detail::
          LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          ::
          fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                      ::channel,5,"Got query result event {}, uuid = {}",0x24,uVar21,pcVar15,sVar9);
                    /* try { // try from 00417a00 to 00517a0b has its CatchHandler @ 00417b5c */
          if (((ulong)local_a0 & 1) != 0) {
                    /* try { // try from 00417a0c to 00517a47 has its CatchHandler @ 0041790c */
            operator_delete(local_90);
          }
        }
        (**(code **)(*(long *)param_3 + 0x68))(&local_130,param_3,&local_120);
        if (local_130 == (long *)0x0) {
                    /* catch() { ... } // from try @ 00417a48 with catch @ 00417b54 */
                    /* catch() { ... } // from try @ 004179e4 with catch @ 00417b58 */
                    /* catch() { ... } // from try @ 00417a00 with catch @ 00417b5c
                       catch() { ... } // from try @ 00417adc with catch @ 00417b5c */
          (**(code **)(*(long *)param_4 + 0x68))(&local_158,param_4,&local_120);
          if (local_158 == (long *)0x0) {
            (**(code **)(*(long *)param_5 + 0x68))(&local_170,param_5,&local_120);
            plVar10 = local_170;
            if (local_170 == (long *)0x0) {
              FUN_002debcc(&local_c0,&local_120);
              local_e0 = ppuVar17;
              if (((ulong)local_c0 & 1) != 0) {
                local_e0 = local_b0;
              }
              local_d8 = 0;
              fmt::v8::vformat(&local_a0,"Got Garbage anchor: {}",0x16,0xc,&local_e0);
              FUN_002eb95c(&local_a0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              if (((ulong)local_c0 & 1) != 0) {
                operator_delete(local_b0);
              }
              FUN_002debcc(&local_a0,&local_120);
              FUN_00419a7c(&local_c0,"Garbage",&local_a0);
              local_180 = local_c0;
              local_c0 = (long *)0x0;
              FUN_002ebe54(&local_180);
              plVar4 = local_180;
              local_180 = (long *)0x0;
              if (plVar4 != (long *)0x0) {
                (**(code **)(*plVar4 + 8))();
              }
              FUN_0041b014(&local_c0,0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              if (4 < (_DAT_00526fe8 & 0xf)) {
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (&arvr::logging::detail::
                            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                            ::channel,5,"Erasing garbage anchor: {}",0x1a,local_120,uStack_118);
              }
              pXVar22 = *(XrSpace_T **)pXVar20;
              uVar11 = SpatialAnchorHelpers::IsComponentSupported(pXVar22,1);
              if ((uVar11 & 1) != 0) {
                uStack_b8 = 0;
                local_c0 = (long *)0x3b9c8368;
                uStack_a8 = 0;
                local_b0 = (undefined8 **)0x100000001;
                iVar8 = xrSetComponentEnabledPrivilegedFB
                                  (pXVar22,(XrComponentEnableRequestFBX2 *)&local_c0,&uStack_188);
                if ((iVar8 < 1) ||
                   ((arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel._16_4_ & 0xe) == 0)) {
                  if ((iVar8 < 0) &&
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
                               "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                               ,0x53,iVar8);
                    goto LAB_004180c0;
                  }
                  if ((iVar8 != 0) ||
                     ((arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel._16_4_ & 0xf) < 5)) goto LAB_004180c0;
                  FUN_00333f78(arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                               ::channel,5,"{} succeeded",0xc,
                               "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                               ,0x53);
                }
                else {
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                             ::channel,2,"{} returned warning code: {}",0x1c,
                             "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                             ,0x53,iVar8);
LAB_004180c0:
                  if ((iVar8 != 0) && (iVar8 != -0x3b9c836b)) {
                    if ((_DAT_00526fe8 & 0xf) != 0) {
                      arvr::logging::detail::
                      LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                (&arvr::logging::detail::
                                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                  ::channel,1,
                                 "Encountered error setting component Storable for Erasing garbage anchor {}."
                                 ,0x4b,local_120,uStack_118);
                    }
                    goto LAB_00418300;
                  }
                }
                local_e0 = (undefined8 **)CONCAT44(local_e0._4_4_,0x3b9d3331);
                local_d8 = 0;
                local_c8 = 1;
                pXStack_d0 = pXVar22;
                uVar7 = xrSpatialEntityEraseSpaceFB
                                  (local_108,(XrSpaceEraseInfoFB *)&local_e0,&uStack_190);
                uVar11 = (ulong)uVar7;
                if (((int)uVar7 < 1) ||
                   ((arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel._16_4_ & 0xe) == 0)) {
                  if (((int)uVar7 < 0) &&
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
                               "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",
                               0x3f,uVar7);
                    goto LAB_004181f0;
                  }
                  if ((uVar7 == 0) &&
                     (4 < (arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                           ::channel._16_4_ & 0xf))) {
                    FUN_00333f78(arvr::logging::detail::
                                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                                 ::channel,5,"{} succeeded",0xc,
                                 "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",
                                 0x3f);
                  }
                  else if (uVar7 != 0) goto LAB_004181f0;
                  if (2 < (_DAT_00526fe8 & 0xf)) {
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (&arvr::logging::detail::
                                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                ::channel,3,"Succeeded erasing garbage anchor {}.",0x24,local_120,
                               uStack_118);
                  }
                  local_100 = &local_120;
                  pcStack_f8 = FUN_003264c0;
                  fmt::v8::vformat(&local_a0,"successfully erased garbage anchor {}.",0x26,0xf,
                                   &local_100);
                  FUN_002eb95c(&local_a0);
                  if (((ulong)local_a0 & 1) != 0) {
                    operator_delete(local_90);
                  }
                  FUN_002debcc(&local_100,&local_120);
                  pEVar14 = operator_new(0x48);
                  local_90 = local_f0;
                  pcStack_98 = pcStack_f8;
                  pcStack_f8 = (code *)0x0;
                  local_f0 = (char *)0x0;
                  local_a0 = local_100;
                  local_100 = (undefined8 *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar14,&local_a0,1,0);
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = pEVar14;
                    operator_delete(local_90);
                    pEVar14 = local_1a0;
                  }
                  local_1a0 = (EraseAnchorDumpsysEvent *)0x0;
                  local_1a8 = pEVar14;
                  FUN_002ebe54(&local_1a8);
                  pEVar14 = local_1a8;
                  local_1a8 = (EraseAnchorDumpsysEvent *)0x0;
                }
                else {
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                             ::channel,2,"{} returned warning code: {}",0x1c,
                             "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f,
                             uVar11);
LAB_004181f0:
                  if (2 < (_DAT_00526fe8 & 0xf)) {
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (&arvr::logging::detail::
                                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                ::channel,3,"Failed erasing garbage anchor {}.",0x21,local_120,
                               uStack_118);
                  }
                  local_a0 = &local_120;
                  uStack_88 = 0;
                  pcStack_98 = FUN_003264c0;
                  local_90 = (char *)uVar11;
                  fmt::v8::vformat(&local_100,"failed to erase garbage anchor {}. Error code = {}",
                                   0x32,0x1f,&local_a0);
                  FUN_002eb95c(&local_100);
                  if (((ulong)local_100 & 1) != 0) {
                    operator_delete(local_f0);
                  }
                  FUN_002debcc(&local_100,&local_120);
                  pEVar14 = operator_new(0x48);
                  local_90 = local_f0;
                  pcStack_98 = pcStack_f8;
                  pcStack_f8 = (code *)0x0;
                  local_f0 = (char *)0x0;
                  local_a0 = local_100;
                  local_100 = (undefined8 *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar14,&local_a0,0,uVar11);
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = pEVar14;
                    operator_delete(local_90);
                    pEVar14 = local_1a0;
                  }
                  local_1a0 = (EraseAnchorDumpsysEvent *)0x0;
                  local_198 = pEVar14;
                  FUN_002ebe54(&local_198);
                  pEVar14 = local_198;
                  local_198 = (EraseAnchorDumpsysEvent *)0x0;
                }
                if (pEVar14 != (EraseAnchorDumpsysEvent *)0x0) {
                  (**(code **)(*(long *)pEVar14 + 8))();
                }
                FUN_00411ea4(&local_1a0,0);
                if (((ulong)local_100 & 1) != 0) {
                  operator_delete(local_f0);
                }
              }
LAB_00418300:
              bVar3 = true;
            }
            else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00417c9c with catch @ 00417ccc
                        */
              (**(code **)(*local_170 + 0xb0))(local_170,*(undefined8 *)pXVar20);
              FUN_002debcc(&local_c0,&local_120);
              local_e0 = ppuVar17;
              if (((ulong)local_c0 & 1) != 0) {
                local_e0 = local_b0;
              }
              local_d8 = 0;
              fmt::v8::vformat(&local_a0,"Got RoomEntity anchor: {}",0x19,0xc,&local_e0);
              FUN_002eb95c(&local_a0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              if (((ulong)local_c0 & 1) != 0) {
                operator_delete(local_b0);
              }
              FUN_002debcc(&local_a0,&local_120);
              FUN_00419b78(&local_c0,"RoomEntity",&local_a0);
              local_178 = local_c0;
              local_c0 = (long *)0x0;
              FUN_002ebe54(&local_178);
              plVar4 = local_178;
              local_178 = (long *)0x0;
              if (plVar4 != (long *)0x0) {
                (**(code **)(*plVar4 + 8))();
              }
              FUN_0041b014(&local_c0,0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              bVar3 = false;
            }
            p_Var5 = local_168;
            if ((local_168 != (__shared_weak_count *)0x0) &&
               (lVar12 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar12 == 0)) {
              (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
            }
            if (plVar10 != (long *)0x0) goto LAB_00418338;
          }
          else {
                    /* try { // try from 00417b70 to 00517bbb has its CatchHandler @ 00417b70
                       catch() { ... } // from try @ 00417b70 with catch @ 00417b70
                       catch() { ... } // from try @ 00417bc0 with catch @ 00417b70 */
            (**(code **)(*local_158 + 0xb0))(local_158,*(undefined8 *)pXVar20);
            FUN_002debcc(&local_c0,&local_120);
            local_e0 = ppuVar17;
            if (((ulong)local_c0 & 1) != 0) {
              local_e0 = local_b0;
            }
            local_d8 = 0;
                    /* try { // try from 00417bbc to 00517bbf has its CatchHandler @ 00417bf0 */
            fmt::v8::vformat(&local_a0,"Got Surface anchor: {}",0x16,0xc,&local_e0);
                    /* try { // try from 00417bc0 to 00517c03 has its CatchHandler @ 00417b70 */
            FUN_002eb95c(&local_a0);
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
            if (((ulong)local_c0 & 1) != 0) {
              operator_delete(local_b0);
            }
                    /* catch() { ... } // from try @ 00417bbc with catch @ 00417bf0 */
            FUN_002debcc(&local_a0,&local_120);
            FUN_00419a7c(&local_c0,"Surface",&local_a0);
            local_160 = local_c0;
            local_c0 = (long *)0x0;
            FUN_002ebe54(&local_160);
            plVar10 = local_160;
            local_160 = (long *)0x0;
            if (plVar10 != (long *)0x0) {
              (**(code **)(*plVar10 + 8))();
            }
            FUN_0041b014(&local_c0,0);
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
LAB_00418338:
            bVar3 = false;
          }
          p_Var5 = local_150;
          if ((local_150 != (__shared_weak_count *)0x0) &&
             (lVar12 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar12 == 0)) {
            (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
          }
          if (!bVar3) goto LAB_00418358;
        }
        else {
          plVar10 = *(long **)(this + 0x30);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc();
          }
          uVar11 = (**(code **)(*plVar10 + 0x58))(plVar10,0xe);
                    /* try { // try from 00417a48 to 00517a4f has its CatchHandler @ 00417b54 */
          if ((uVar11 & 1) != 0) {
                    /* try { // try from 00417a50 to 00517adb has its CatchHandler @ 0041790c */
            uVar11 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar20,3);
            if (((uVar11 & 1) == 0) ||
               (uVar11 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar20,5),
               (uVar11 & 1) == 0)) {
              (**(code **)(*(long *)param_3 + 0x58))(param_3,local_108,&local_120);
              if (2 < (_DAT_00526fe8 & 0xf)) {
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (&arvr::logging::detail::
                            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                            ::channel,3,"Anchor with uuid {} is removed as it is not a plane anchor"
                           ,0x3a,local_120,uStack_118);
              }
              bVar3 = true;
                    /* try { // try from 00417c9c to 00517ccb has its CatchHandler @ 00417ccc */
              goto LAB_0041835c;
            }
            uVar21 = *(undefined8 *)pXVar20;
            (**(code **)(*local_130 + 0x28))(auStack_140);
            uVar11 = isIdenticalPlaneBoundary(this,&local_108,uVar21,auStack_140);
            p_Var5 = local_138;
            if ((local_138 != (__shared_weak_count *)0x0) &&
               (lVar12 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar12 == 0)) {
              (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
            }
            if ((uVar11 & 1) == 0) {
              if ((arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                   ::channel[0x10] & 0xf) != 0) {
                if (((DAT_005422e8 & 1) == 0) &&
                   (iVar8 = __cxa_guard_acquire(&DAT_005422e8), iVar8 != 0)) {
                  DAT_005422d8 = 60000000000;
                  DAT_005422d0 = -0x8000000000000000;
                  DAT_005422e0 = 0;
                  __cxa_guard_release(&DAT_005422e8);
                }
                    /* try { // try from 00417adc to 00517af7 has its CatchHandler @ 00417b5c */
                lVar13 = std::__ndk1::chrono::steady_clock::now();
                lVar12 = DAT_005422d0;
                    /* try { // try from 00417af8 to 00517b6f has its CatchHandler @ 0041790c */
                if ((lVar13 < DAT_005422d0) ||
                   (lVar13 = FUN_00506020(DAT_005422d0,DAT_005422d8 + lVar13), lVar13 != lVar12)) {
                  FUN_00506110(1,&DAT_005422e0);
                }
                else {
                  uVar6 = FUN_005060b0(0,&DAT_005422e0);
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                            (arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                             ::channel,1,"{}: {}Plane anchor boundary check failed!",0x29,
                             "SpatialAnchorDiscovery.is_identical_plane_boundary",0x32,uVar6);
                }
              }
              uVar11 = arvr::logging::mustFixShouldCrash();
              if ((uVar11 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          ((CheckFormatter<> *)0x0,"Fatal error",
                           "Plane anchor boundary check failed!",0x23);
              }
            }
          }
          (**(code **)(*local_130 + 0xb0))(local_130,*(undefined8 *)pXVar20);
          FUN_002debcc(&local_c0,&local_120);
          local_e0 = ppuVar17;
          if (((ulong)local_c0 & 1) != 0) {
            local_e0 = local_b0;
          }
          local_d8 = 0;
          fmt::v8::vformat(&local_a0,"Got Guardian anchor: {}",0x17,0xc,&local_e0);
          FUN_002eb95c(&local_a0);
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          if (((ulong)local_c0 & 1) != 0) {
            operator_delete(local_b0);
          }
          FUN_002debcc(&local_a0,&local_120);
          FUN_00419980(&local_c0,"Guardian",&local_a0);
          local_148 = local_c0;
          local_c0 = (long *)0x0;
          FUN_002ebe54(&local_148);
          plVar10 = local_148;
          local_148 = (long *)0x0;
          if (plVar10 != (long *)0x0) {
            (**(code **)(*plVar10 + 8))();
          }
          FUN_0041b014(&local_c0,0);
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
LAB_00418358:
          bVar3 = false;
        }
LAB_0041835c:
        p_Var5 = local_128;
        if ((local_128 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar12 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        if (!bVar3) {
          uVar11 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar20,0);
          if ((uVar11 & 1) == 0) {
            uVar11 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar20,6);
            if ((uVar11 & 1) == 0) {
              if ((_DAT_00526fe8 & 0xf) != 0) {
                arvr::logging::log(1,arvr::logging::detail::
                                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                     ::channel,DAT_00526fe0,"LOCATABLE is not supported.",0x1b);
              }
            }
            else {
LAB_004184d0:
              puVar1 = *(undefined8 **)(this + 0x48);
              if (puVar1 < *(undefined8 **)(this + 0x50)) {
                puVar1[1] = uStack_118;
                *puVar1 = local_120;
                *(undefined8 **)(this + 0x48) = puVar1 + 2;
              }
              else {
                std::__ndk1::
                vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                ::
                __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                          ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                            *)(this + 0x40),(Uuid *)&local_120);
              }
            }
          }
          else {
            pcStack_98 = (code *)0x0;
            local_a0 = (undefined8 *)0x3b9c8368;
            uStack_88 = 0;
            local_90 = (char *)0x100000000;
            if (4 < (_DAT_00526fe8 & 0xf)) {
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                          ::channel,5,"Setting {} Locatable.",0x15,local_120,uStack_118);
            }
            iVar8 = xrSetComponentEnabledPrivilegedFB
                              (*(XrSpace_T **)pXVar20,(XrComponentEnableRequestFBX2 *)&local_a0,
                               (ulong *)&local_100);
            if ((iVar8 < 1) ||
               ((arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xe) == 0)) {
              if ((iVar8 < 0) &&
                 ((arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel._16_4_ & 0xf) != 0)) {
                uVar21 = 1;
                uVar16 = 0x1a;
                pcVar15 = "{} returned error code: {}";
                goto LAB_004184a8;
              }
              if ((iVar8 != 0) ||
                 ((arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel._16_4_ & 0xf) < 5)) goto LAB_004184b8;
              FUN_00333f78(arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                           ::channel,5,"{} succeeded",0xc,
                           "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
                           ,0x51);
            }
            else {
              uVar21 = 2;
              uVar16 = 0x1c;
              pcVar15 = "{} returned warning code: {}";
LAB_004184a8:
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,uVar21,pcVar15,uVar16,
                         "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
                         ,0x51,iVar8);
LAB_004184b8:
              if (iVar8 == -0x3b9c836b) goto LAB_004184d0;
              if (iVar8 != 0) goto LAB_004185c0;
            }
            if (4 < (_DAT_00526fe8 & 0xf)) {
              arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                        ((LogFormatter<unsigned_long> *)
                         &arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                          ::channel,5,"Component not already LOCATABLE, submitting request: {}",0x37
                         ,local_100);
            }
            puVar18[1] = uStack_118;
            *puVar18 = local_120;
            local_e0 = &local_100;
            lVar12 = std::__ndk1::
                     __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                     ::
                     __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                               ((ulong *)(this + 0x58),(piecewise_construct_t *)&local_100,
                                &DAT_00252b10,(tuple *)&local_e0);
            *(undefined4 *)(lVar12 + 0x18) = 0;
            *(undefined4 *)(lVar12 + 0x2c) = local_b0._0_4_;
            *(undefined8 *)(lVar12 + 0x24) = uStack_b8;
            *(long **)(lVar12 + 0x1c) = local_c0;
          }
LAB_004185c0:
          uVar11 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar20,1);
          if ((uVar11 & 1) == 0) {
            if ((_DAT_00526fe8 & 0xf) != 0) {
              arvr::logging::log(1,arvr::logging::detail::
                                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                   ::channel,DAT_00526fe0,"STORABLE is not supported.",0x1a);
            }
          }
          else {
            pcStack_98 = (code *)0x0;
            local_a0 = (undefined8 *)0x3b9c8368;
            uStack_88 = 0;
            local_90 = (char *)0x100000001;
            if (4 < (_DAT_00526fe8 & 0xf)) {
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                          ::channel,5,"Setting {} Storable.",0x14,local_120,uStack_118);
            }
            iVar8 = xrSetComponentEnabledPrivilegedFB
                              (*(XrSpace_T **)pXVar20,(XrComponentEnableRequestFBX2 *)&local_a0,
                               (ulong *)&local_c0);
            if ((iVar8 < 1) ||
               ((arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xe) == 0)) {
              if ((iVar8 < 0) &&
                 ((arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel._16_4_ & 0xf) != 0)) {
                uVar21 = 1;
                uVar16 = 0x1a;
                pcVar15 = "{} returned error code: {}";
                goto LAB_004186ac;
              }
              if ((iVar8 != 0) ||
                 ((arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel._16_4_ & 0xf) < 5)) goto LAB_004186bc;
              FUN_00333f78(arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                           ::channel,5,"{} succeeded",0xc,
                           "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
                           ,0x51);
LAB_0041872c:
              if ((_DAT_00526fe8 & 0xf) < 5) goto LAB_00418378;
              uVar21 = 5;
              uVar16 = 0x21;
              pcVar15 = "Setting {} STORABLE successfully.";
            }
            else {
              uVar21 = 2;
              uVar16 = 0x1c;
              pcVar15 = "{} returned warning code: {}";
LAB_004186ac:
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,uVar21,pcVar15,uVar16,
                         "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
                         ,0x51,iVar8);
LAB_004186bc:
              if ((iVar8 == 0) || (iVar8 == -0x3b9c836b)) goto LAB_0041872c;
              if ((_DAT_00526fe8 & 0xf) == 0) goto LAB_00418378;
              uVar21 = 1;
              uVar16 = 0x1a;
              pcVar15 = "Failed to set {} STORABLE.";
            }
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                        ::channel,uVar21,pcVar15,uVar16,local_120,uStack_118);
          }
        }
LAB_00418378:
        uVar19 = uVar19 + 1;
        pXVar20 = pXVar20 + 0x18;
      } while (uVar19 < *(uint *)(param_1 + 0x18));
    }
  }
  else if ((_DAT_00526fe8 & 0xe) != 0) {
    FUN_00368cdc(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                  ::channel,2,
                 "Ignoring abandoned query result. request [{}] != current request [{}]",0x45);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00418f50  handleSceneApiSetComponentEnableEvent  size=592

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent(XrEventDataBaseHeader
   const*) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiSetComponentEnableEvent
          (SpatialAnchorDiscovery *this,XrEventDataBaseHeader *param_1)

{
  XrEventDataBaseHeader *pXVar1;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  *this_00;
  long lVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  byte local_98 [16];
  char *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00418f04 with catch @ 00418f60 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 00418ee4 with catch @ 00418f70 */
  local_58 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00418ed0 with catch @ 00418f80 */
  if (4 < (_DAT_00526fe8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                         ::channel,DAT_00526fe0,
                       "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB",0x3a);
  }
  pXVar1 = param_1 + 0x10;
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
             *)(this + 0x58);
  lVar4 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
          ::find<unsigned_long>(this_00,(ulong *)pXVar1);
  if (lVar4 == 0) {
    if ((_DAT_00526fe8 & 0xf) < 5) goto LAB_00419138;
    pcVar6 = "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB requestIter not found";
    iVar3 = 5;
    uVar7 = 0x50;
  }
  else {
    local_60 = *(undefined4 *)(lVar4 + 0x2c);
    iVar3 = *(int *)(lVar4 + 0x18);
    uStack_68 = (undefined4)*(undefined8 *)(lVar4 + 0x24);
    uStack_64 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x24) >> 0x20);
    local_70 = (undefined4)*(undefined8 *)(lVar4 + 0x1c);
    uStack_6c = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x1c) >> 0x20);
    uStack_78 = CONCAT44(local_60,uStack_64);
    local_80 = CONCAT44(uStack_68,uStack_6c);
    if (*(int *)(param_1 + 0x18) == 0) {
      if (iVar3 == 1) {
        if (4 < (_DAT_00526fe8 & 0xf)) {
          arvr::logging::log(5,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                               ::channel,DAT_00526fe0,"Successfully set STORABLE",0x19);
        }
        std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
        ::erase(this_00,lVar4);
      }
      else if (iVar3 == 0) {
        if (4 < (_DAT_00526fe8 & 0xf)) {
          FUN_002debcc(local_98,&local_80);
          uVar7 = *(ulong *)pXVar1;
          pcVar6 = (char *)((ulong)local_98 | 1);
          if ((local_98[0] & 1) != 0) {
            pcVar6 = local_88;
          }
          sVar5 = strlen(pcVar6);
          arvr::logging::detail::
          LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          ::
          fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                      ::channel,5,"Adding to discovered: {}, {}",0x1c,uVar7,pcVar6,sVar5);
          if ((local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
        }
        addDiscoveredSpatialAnchor(this,*(ulong *)pXVar1,local_80,uStack_78);
      }
      goto LAB_00419138;
    }
    if (4 < (_DAT_00526fe8 & 0xf)) {
      arvr::logging::log(5,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                           ::channel,DAT_00526fe0,
                         "Received XR_TYPE_EVENT_DATA_SET_COMPONENT_ENABLE_RESULT_FB failed.",0x42);
    }
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
    ::erase(this_00,lVar4);
    if (iVar3 == 1) {
      if ((_DAT_00526fe8 & 0xe) == 0) goto LAB_00419138;
      pcVar6 = "Setting component STORABLE returned a failure event";
      iVar3 = 2;
      uVar7 = 0x33;
    }
    else {
      if ((iVar3 != 0) || ((_DAT_00526fe8 & 0xe) == 0)) goto LAB_00419138;
      pcVar6 = "Setting component LOCATABLE returned a failure event";
      iVar3 = 2;
      uVar7 = 0x34;
    }
  }
                    /* try { // try from 00419134 to 005191d3 has its CatchHandler @ 00419134
                       catch() { ... } // from try @ 00419134 with catch @ 00419134
                       catch() { ... } // from try @ 004196a8 with catch @ 00419134 */
  arvr::logging::log(iVar3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                           ::channel,DAT_00526fe0,pcVar6,uVar7);
LAB_00419138:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00414ec0  handleSceneApiSpaceEraseEvent  size=400

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent(XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceEraseEvent
          (SpatialAnchorContainer *this,XrEventDataBuffer *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  __shared_weak_count *this_00;
  long local_70;
  __shared_weak_count *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526fc0,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB",0x3c);
  }
  uStack_58 = *(undefined8 *)(param_1 + 0x20);
  local_60 = *(undefined8 *)(param_1 + 0x18);
  (**(code **)(*(long *)this + 0x70))(&local_70,this,&local_60);
  if (local_70 == 0) {
    this_00 = (__shared_weak_count *)0x0;
    lVar2 = 0;
  }
  else {
    lVar2 = __dynamic_cast(local_70,&SpatialAnchorInterface::typeinfo,&SpatialAnchor::typeinfo,0);
    this_00 = local_68;
    if (lVar2 == 0) {
      this_00 = (__shared_weak_count *)0x0;
    }
    else if (local_68 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_68 + 8);
    }
  }
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  if ((lVar2 != 0) && (4 < (DAT_00526fc8 & 0xf))) {
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Finished erasing anchor: {}",0x1b,local_60,uStack_58);
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004227b4  handleSceneApiSpaceEraseEvent  size=236

/* OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceEraseEvent
          (SpatialAnchorPipeline *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x10);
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
                 ::channel,1,"{} returned error code: {}",0x1a,"event->result",0xd);
      return;
    }
    if ((iVar1 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"event->result",0xd);
    }
    else if (iVar1 < 0) {
      return;
    }
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,"event->result",0xd);
  }
  forceWriteJsonFile(this);
  return;
}


// ==== 00415088  handleSceneApiSpaceRebaseEvent  size=460

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent(XrEventDataBuffer const&)
    */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent
          (SpatialAnchorContainer *this,XrEventDataBuffer *param_1)

{
  XrEventDataBuffer *pXVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  pXVar1 = param_1 + 0x10;
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,
               "Received XR_TYPE_EVENT_SPATIAL_ENTITY_REBASE_SPACE_RESULTS_FB. request: {}",0x4a,
               *(ulong *)pXVar1);
  }
  lVar3 = std::__ndk1::
          __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
          ::find<unsigned_long>
                    ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                      *)(this + 0xa0),(ulong *)pXVar1);
  if (lVar3 == 0) {
    if ((DAT_00526fc8 & 0xe) == 0) {
      return;
    }
    uVar7 = *(ulong *)pXVar1;
    pcVar5 = "Ignoring untracked rebase result {}";
    uVar4 = 2;
    uVar6 = 0x23;
    goto LAB_004151c8;
  }
  std::__ndk1::
  __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
  ::__erase_unique<unsigned_long>
            ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
              *)(this + 0xa0),(ulong *)pXVar1);
                    /* try { // try from 004150fc to 0051524f has its CatchHandler @ 004150fc
                       catch() { ... } // from try @ 004150fc with catch @ 004150fc
                       catch() { ... } // from try @ 0041525c with catch @ 004150fc
                       catch() { ... } // from try @ 00415298 with catch @ 004150fc */
  iVar2 = *(int *)(param_1 + 0x18);
  if ((iVar2 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar2 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar5 = "{} returned error code: {}";
      uVar4 = 1;
      uVar6 = 0x1a;
      goto LAB_00415198;
    }
    if ((iVar2 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"event->result",0xd);
LAB_00415214:
      if ((DAT_00526fc8 & 0xf) < 5) {
        return;
      }
      uVar7 = *(ulong *)pXVar1;
      pcVar5 = "Successfully rebased anchors {}";
      uVar4 = 5;
      uVar6 = 0x1f;
      goto LAB_004151c8;
    }
    if (iVar2 == 0) goto LAB_00415214;
  }
  else {
    pcVar5 = "{} returned warning code: {}";
    uVar4 = 2;
    uVar6 = 0x1c;
LAB_00415198:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar4,pcVar5,uVar6,"event->result",0xd);
  }
  if ((DAT_00526fc8 & 0xf) == 0) {
                    /* try { // try from 00415250 to 0051525b has its CatchHandler @ 004153f0 */
    return;
  }
  uVar7 = *(ulong *)pXVar1;
  pcVar5 = "Failed to complete rebase request {} ";
  uVar4 = 1;
  uVar6 = 0x25;
LAB_004151c8:
  arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
            ((LogFormatter<unsigned_long> *)
             &arvr::logging::detail::
              ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
              ::channel,uVar4,pcVar5,uVar6,uVar7);
  return;
}


// ==== 004148b8  handleSceneApiSpaceSaveEvent  size=1300

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
          (SpatialAnchorContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  shared_ptr *psVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ReceivedSpaceSaveDumpsysEvent *pRVar6;
  long lVar7;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar8;
  XrEventDataBuffer *pXVar9;
  __shared_weak_count *p_Var10;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar11;
  SpatialAnchor *pSVar12;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ReceivedSpaceSaveDumpsysEvent *local_c0;
  ReceivedSpaceSaveDumpsysEvent *local_b8;
  SpatialAnchor *local_b0;
  code *pcStack_a8;
  void *local_a0;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526fc0,
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB",0x3c);
  }
  pXVar9 = param_2 + 0x18;
  plVar11 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              **)(this + 0x28);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(this + 0x20);
  if (plVar11 == plVar1) {
LAB_00414954:
    if (plVar11 != plVar1) {
      psVar2 = (shared_ptr *)(plVar11 + 0x10);
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    *)(this + 8),psVar2);
      local_90 = SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar11 + 0x10));
      local_b0 = (SpatialAnchor *)local_90;
      pcStack_a8 = FUN_003264c0;
      fmt::v8::vformat(local_80,"Received Space Save Event for {}",0x20,0xf,&local_b0);
      FUN_002eb95c(local_80);
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      auVar15 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
      local_90 = auVar15;
      FUN_002debcc(&local_b0,local_90);
      pRVar6 = operator_new(0x40);
      local_70 = local_a0;
      local_80._8_8_ = pcStack_a8;
      pcStack_a8 = (code *)0x0;
      local_a0 = (void *)0x0;
      local_80._0_8_ = local_b0;
      local_b0 = (SpatialAnchor *)0x0;
      ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent(pRVar6,local_80);
      local_b8 = pRVar6;
      if ((local_80._0_8_ & 1) != 0) {
        local_c0 = pRVar6;
        operator_delete(local_70);
        local_b8 = local_c0;
      }
      local_c0 = (ReceivedSpaceSaveDumpsysEvent *)0x0;
      FUN_002ebe54(&local_b8);
      pRVar6 = local_b8;
      local_b8 = (ReceivedSpaceSaveDumpsysEvent *)0x0;
      if (pRVar6 != (ReceivedSpaceSaveDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pRVar6 + 8))();
      }
      FUN_00416640(&local_c0,0);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if (4 < (DAT_00526fc8 & 0xf)) {
        auVar15 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} promoting transient anchor to persistent: {}",0x2f,
                     "handleSceneApiSpaceSaveEvent",0x1c,auVar15._0_8_,auVar15._8_8_);
      }
      if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
        local_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
        if (4 < (DAT_00526fc8 & 0xf)) {
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,"{} Removing LRU anchor: {}",0x1a,"handleSceneApiSpaceSaveEvent"
                       ,0x1c,local_80._0_8_,local_80._8_8_);
        }
        (**(code **)(*(long *)this + 0x58))(this,param_1,local_80);
      }
      auVar15 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
      if (4 < (DAT_00526fc8 & 0xf)) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"Finished saving anchor: {}",0x1a,auVar15._0_8_,auVar15._8_8_);
      }
      for (plVar11 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                       **)(this + 0x28); plVar8 = plVar1, plVar11 != plVar1;
          plVar11 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      **)(plVar11 + 8)) {
        pSVar12 = *(SpatialAnchor **)(plVar11 + 0x10);
        p_Var10 = *(__shared_weak_count **)(plVar11 + 0x18);
        if (p_Var10 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var10 + 8);
        }
        if (pSVar12 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
        }
        auVar14 = SpatialAnchor::getUuid(pSVar12);
        if (p_Var10 != (__shared_weak_count *)0x0) {
          lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8);
          if (lVar7 == 0) {
            (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
          }
        }
        if (auVar15 == auVar14) {
          if (plVar11 != plVar1) {
            for (plVar13 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                             **)(plVar11 + 8); plVar8 = plVar11, plVar13 != plVar1;
                plVar13 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar13 + 8)) {
              pSVar12 = *(SpatialAnchor **)(plVar13 + 0x10);
              p_Var10 = *(__shared_weak_count **)(plVar13 + 0x18);
              if (p_Var10 != (__shared_weak_count *)0x0) {
                FUN_00506170(1,p_Var10 + 8);
              }
              if (pSVar12 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
              }
              auVar14 = SpatialAnchor::getUuid(pSVar12);
              if (p_Var10 != (__shared_weak_count *)0x0) {
                lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8);
                if (lVar7 == 0) {
                    /* try { // try from 00414cec to 00514cf7 has its CatchHandler @ 00414d64 */
                  (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
                    /* try { // try from 00414cf8 to 00514d9b has its CatchHandler @ 00414c44 */
                  std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
                }
              }
              if (auVar14 != auVar15) {
                uVar3 = *(undefined8 *)(plVar13 + 0x10);
                uVar4 = *(undefined8 *)(plVar13 + 0x18);
                *(undefined8 *)(plVar13 + 0x10) = 0;
                *(undefined8 *)(plVar13 + 0x18) = 0;
                p_Var10 = *(__shared_weak_count **)(plVar11 + 0x18);
                *(undefined8 *)(plVar11 + 0x10) = uVar3;
                *(undefined8 *)(plVar11 + 0x18) = uVar4;
                if (p_Var10 != (__shared_weak_count *)0x0) {
                  lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8);
                  if (lVar7 == 0) {
                    (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
                    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
                  }
                }
                plVar11 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar11 + 8);
              }
            }
          }
          break;
        }
      }
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::erase(plVar1,plVar8,plVar1);
      goto LAB_00414d60;
    }
  }
  else {
    do {
      if (*(long *)(*(long *)(plVar11 + 0x10) + 8) == *(long *)pXVar9) goto LAB_00414954;
      plVar11 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(plVar11 + 8);
    } while (plVar11 != plVar1);
  }
  getPersistentAnchorByHandle((XrSpace_T **)this);
  if ((SpatialAnchor *)local_80._0_8_ == (SpatialAnchor *)0x0) {
    if ((DAT_00526fc8 & 0xf) != 0) {
                    /* try { // try from 00414c44 to 00514ceb has its CatchHandler @ 00414c44
                       catch() { ... } // from try @ 00414c44 with catch @ 00414c44
                       catch() { ... } // from try @ 00414cf8 with catch @ 00414c44 */
      arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
                ((LogFormatter<void_const*> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,1,"Finished saving an anchor we have no record of: space {}",0x38,
                 *(undefined8 *)pXVar9);
    }
  }
  else if ((DAT_00526fc8 & 0xf) != 0) {
    auVar15 = SpatialAnchor::getUuid((SpatialAnchor *)local_80._0_8_);
    arvr::logging::detail::
    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,1,
               "Finished saving an anchor already marked persistent: uuid: {}, space: {}",0x48,
               auVar15._0_8_,auVar15._8_8_,*(undefined8 *)pXVar9);
  }
  uVar3 = local_80._8_8_;
  if ((__shared_weak_count *)local_80._8_8_ != (__shared_weak_count *)0x0) {
    lVar7 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_80._8_8_ + 8));
    if (lVar7 == 0) {
      (**(code **)(*(long *)uVar3 + 0x10))(uVar3);
      std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)uVar3);
    }
  }
LAB_00414d60:
                    /* catch() { ... } // from try @ 00414cec with catch @ 00414d64 */
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004223d4  handleSceneApiSpaceSaveEvent  size=812

/* OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent
          (SpatialAnchorPipeline *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  long *plVar5;
  basic_ostream *pbVar6;
  undefined8 uVar7;
  XrSession_T **ppXVar8;
  code *pcVar9;
  byte local_1a8 [16];
  void *local_198;
  XrSession_T *local_190;
  undefined8 uStack_188;
  XrSession_T *local_180;
  byte local_178 [8];
  ulong local_170;
  char *local_168;
  undefined **local_160 [2];
  undefined **local_150;
  undefined **appuStack_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uStack_188 = *(undefined8 *)(param_2 + 0x28);
  local_190 = *(XrSession_T **)(param_2 + 0x20);
  iVar1 = *(int *)(param_2 + 0x10);
  local_180 = param_1;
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
                 ::channel,1,"{} returned error code: {}",0x1a,"event->result",0xd);
LAB_004224c4:
      FUN_002fd7e0(local_160,0x18);
      plVar5 = *(long **)(this + 0x48);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00333afc();
      }
      uVar4 = (**(code **)(*plVar5 + 0x58))(plVar5,0x21);
      if ((uVar4 & 1) != 0) {
        pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&local_150,"Failed to begin save space with uuid: ",
                            0x26);
        FUN_002debcc(local_178,&local_190);
        uVar4 = (ulong)(local_178[0] >> 1);
        pcVar3 = (char *)((ulong)local_178 | 1);
        if ((local_178[0] & 1) != 0) {
          uVar4 = local_170;
          pcVar3 = local_168;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar6,pcVar3,uVar4);
        if ((local_178[0] & 1) != 0) {
          operator_delete(local_168);
        }
        uVar7 = FUN_002cd194();
        FUN_002ca5f0(local_178,"Error in SpatialAnchorPipeline::handleSceneApiSpaceSaveEvent");
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cd4ec(uVar7,local_178,local_1a8);
        if ((local_1a8[0] & 1) != 0) {
          operator_delete(local_198);
        }
        if ((local_178[0] & 1) != 0) {
          operator_delete(local_168);
        }
      }
      if (((byte)DAT_00527048 & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"Failed to begin save space with uuid: {} ",0x29,local_190,
                   uStack_188);
      }
      local_160[0] = &PTR_FUN_0051c538;
      local_150 = &PTR_FUN_0051c560;
      appuStack_e0[0] = &PTR_FUN_0051c588;
      appuStack_148[0] = &PTR_FUN_0051c210;
      if ((local_108 & 1) != 0) {
        operator_delete(local_f8);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_148);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_160);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
      goto LAB_004226c8;
    }
    if ((iVar1 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"event->result",0xd);
    }
    else if (iVar1 < 0) goto LAB_004224c4;
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,"event->result",0xd);
  }
  uVar4 = (**(code **)(**(long **)(this + 0x10) + 0x20))(*(long **)(this + 0x10),&local_190);
  if ((uVar4 & 1) == 0) {
    uVar4 = (**(code **)(**(long **)(this + 0x18) + 0x20))(*(long **)(this + 0x18),&local_190);
    if ((uVar4 & 1) == 0) {
      uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x20))(*(long **)(this + 0x20),&local_190);
      if ((uVar4 & 1) == 0) goto LAB_004226c8;
      plVar5 = *(long **)(this + 0x20);
    }
    else {
      plVar5 = *(long **)(this + 0x18);
    }
    ppXVar8 = &local_190;
    pcVar9 = *(code **)(*plVar5 + 0x40);
  }
  else {
    (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),&local_190);
    plVar5 = *(long **)(this + 0x10);
    ppXVar8 = &local_180;
    pcVar9 = *(code **)(*plVar5 + 0x150);
  }
  (*pcVar9)(plVar5,ppXVar8);
  forceWriteJsonFile(this);
LAB_004226c8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004057d0  handleXrEvent  size=4

/* OVR::Guardian::RoomEntityContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::handleXrEvent
          (RoomEntityContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0x3b9d5274) {
    SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf730) {
    SpatialAnchorContainer::handleSceneApiSpaceEraseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf72f) {
    SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
              ((SpatialAnchorContainer *)this,param_1,param_2);
    return;
  }
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}


// ==== 00414838  handleXrEvent  size=128

/* OVR::Guardian::SpatialAnchorContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleXrEvent
          (SpatialAnchorContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0x3b9d5274) {
    handleSceneApiSpaceRebaseEvent(this,param_2);
    return;
  }
                    /* catch() { ... } // from try @ 004147b8 with catch @ 00414850 */
  if (iVar1 == 0x3b9bf730) {
    handleSceneApiSpaceEraseEvent(this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf72f) {
    handleSceneApiSpaceSaveEvent(this,param_1,param_2);
    return;
  }
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}


// ==== 00417844  handleXrEvent  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent(XrEventDataBuffer const&, XrSession_T*,
   OVR::Guardian::SpatialAnchorGuardianContainerInterface&,
   OVR::Guardian::SpatialAnchorSurfaceContainerInterface&,
   OVR::Guardian::RoomEntityContainerInterface&) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent
          (SpatialAnchorDiscovery *this,XrEventDataBuffer *param_1,XrSession_T *param_2,
          SpatialAnchorGuardianContainerInterface *param_3,
          SpatialAnchorSurfaceContainerInterface *param_4,RoomEntityContainerInterface *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0x3b9c836a) {
    handleSceneApiSetComponentEnableEvent(this,(XrEventDataBaseHeader *)param_1);
    return;
  }
  if (iVar1 == 0x3b9d2bc5) {
    handleSceneApiQueryCompleteEvent(this,(XrEventDataBaseHeader *)param_1);
    return;
  }
  if (iVar1 == 0x3b9d2bc6) {
    handleSceneApiQueryResultEvent
              (this,(XrEventDataBaseHeader *)param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if (4 < (_DAT_00526fe8 & 0xf)) {
                    /* catch() { ... } // from try @ 004177b4 with catch @ 004178a8 */
                    /* catch() { ... } // from try @ 00417778 with catch @ 004178ac */
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                ::channel,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}


// ==== 0041f3c0  handleXrEvent  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0x3b9d5274) {
    SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf730) {
    SpatialAnchorContainer::handleSceneApiSpaceEraseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf72f) {
    SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
              ((SpatialAnchorContainer *)this,param_1,param_2);
    return;
  }
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}


// ==== 0041f804  handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::handleXrEvent
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  SpatialAnchorContainer::handleXrEvent((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 0042e5e0  handleXrEvent  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent(XrSession_T*, XrEventDataBuffer
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0x3b9d5274) {
    SpatialAnchorContainer::handleSceneApiSpaceRebaseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf730) {
    SpatialAnchorContainer::handleSceneApiSpaceEraseEvent((SpatialAnchorContainer *)this,param_2);
    return;
  }
  if (iVar1 == 0x3b9bf72f) {
    SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
              ((SpatialAnchorContainer *)this,param_1,param_2);
    return;
  }
  if (4 < (DAT_00526fc8 & 0xf)) {
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}


// ==== 0042e80c  handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::handleXrEvent
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  SpatialAnchorContainer::handleXrEvent((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00462cac  initialize  size=172

/* mr::MrPassthroughFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

int mr::MrPassthroughFeatureMrServiceImpl::initialize(MrBaseInStructure *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 00462bc0 with catch @ 00462cbc
                       catch() { ... } // from try @ 00462c44 with catch @ 00462cbc */
                    /* catch() { ... } // from try @ 00462b9c with catch @ 00462cc0
                       catch() { ... } // from try @ 00462c04 with catch @ 00462cc0 */
  if (param_1[0x31] == (MrBaseInStructure)0x0) {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))();
    param_1[0x31] = (MrBaseInStructure)((byte)~(byte)((uint)iVar1 >> 0x18) >> 7);
    if (-1 < iVar1) {
      uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
      uVar4 = (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
      uVar2 = handleDataTypeForInterface<mr::MrPassthroughFeature>();
      HandleManagedObject::registerHandle(param_1,uVar3,param_1 + 0x18,uVar2,uVar4);
    }
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


// ==== 00462d58  initialize  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::initialize(MrBaseInStructure const*)
    */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::initialize
          (MrPassthroughFeatureMrServiceImpl *this,MrBaseInStructure *param_1)

{
  initialize((MrBaseInStructure *)(this + -0x18));
  return;
}


// ==== 004767d4  instance  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrServiceIPCClient::instance() */

undefined8 * mr::MrServiceIPCClient::instance(void)

{
  int iVar1;
  EventHandler<MrEventDataBuffer> *this;
  undefined8 *puVar2;
  
  if (((DAT_005505c0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005505c0), iVar1 != 0)) {
    uRam0000000000550538 = 0;
    _DAT_00550530 = 0;
    uRam0000000000550548 = 0;
    _DAT_00550540 = 0;
    uRam0000000000550558 = 0;
    _DAT_00550550 = 0;
    uRam0000000000550568 = 0;
    _DAT_00550560 = 0;
    uRam0000000000550578 = 0;
    _DAT_00550570 = 0;
    uRam0000000000550588 = 0;
    _DAT_00550580 = 0;
    DAT_00550590 = 0x3f800000;
    DAT_005504c0 = 0;
    DAT_005504f0 = 0;
    DAT_00550520 = 0;
    DAT_005504b0 = &PTR__MrServiceIPCClient_0051a230;
    DAT_005504b8 = 0x40026;
    this = operator_new(0x50);
    reflect::EventHandler<MrEventDataBuffer>::EventHandler(this,"MrServiceEventPoll");
    DAT_00550598 = this;
    puVar2 = operator_new(0x20);
    puVar2[2] = 0;
    puVar2[3] = this;
    DAT_005505a8 = &DAT_005505a8;
    DAT_005505a0 = puVar2;
    *puVar2 = &PTR____shared_weak_count_0051a2e0;
    puVar2[1] = 0;
    DAT_005505b0 = &DAT_005505a8;
    DAT_005505b8 = 0;
    __cxa_atexit(~MrServiceIPCClient,&DAT_005504b0,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005505c0);
  }
  return &DAT_005504b0;
}


// ==== 0048178c  internalInterfaceForHandle<mr::MrCompositionLayer>  size=24

/* mr::MrCompositionLayer*
   mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>(unsigned long) const */

MrCompositionLayer * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>
          (HandleManager *this,ulong param_1)

{
  MrCompositionLayer *pMVar1;
  
                    /* try { // try from 0048178c to 0058178f has its CatchHandler @ 004817bc */
  if (param_1 >> 0x38 == 3) {
    pMVar1 = (MrCompositionLayer *)internalInterfaceForHandle(this,param_1);
    return pMVar1;
  }
                    /* try { // try from 0048179c to 005817a7 has its CatchHandler @ 004817c0 */
  return (MrCompositionLayer *)0x0;
}


// ==== 00481760  internalInterfaceForHandle<mr::MrFreespaceFeature>  size=24

/* mr::MrFreespaceFeature*
   mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>(unsigned long) const */

MrFreespaceFeature * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>
          (HandleManager *this,ulong param_1)

{
  MrFreespaceFeature *pMVar1;
  
                    /* catch() { ... } // from try @ 004817a8 with catch @ 00481764 */
  if (param_1 >> 0x38 == 2) {
    pMVar1 = (MrFreespaceFeature *)internalInterfaceForHandle(this,param_1);
    return pMVar1;
  }
  return (MrFreespaceFeature *)0x0;
}


// ==== 004817b8  internalInterfaceForHandle<mr::PlaneFeature>  size=24

/* mr::PlaneFeature* mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>(unsigned long)
   const */

PlaneFeature * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>(HandleManager *this,ulong param_1)

{
  PlaneFeature *pPVar1;
  
                    /* catch() { ... } // from try @ 0048178c with catch @ 004817bc */
                    /* catch() { ... } // from try @ 0048179c with catch @ 004817c0 */
  if (param_1 >> 0x38 == 2) {
    pPVar1 = (PlaneFeature *)internalInterfaceForHandle(this,param_1);
    return pPVar1;
  }
  return (PlaneFeature *)0x0;
}


// ==== 004244fc  isAnchorTrackedThisFrame  size=600

/* OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>)
   const */

uint OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame
               (ulong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *local_90;
  __shared_weak_count *local_88;
  long *local_80;
  __shared_weak_count *local_78;
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  local_58 = param_2;
  uStack_50 = param_3;
  FUN_002ca5f0(&local_70,"isAnchorTrackedThisFrame");
  uVar5 = FUN_004215cc(uVar1,5,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((uVar5 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} uuid: {}",0xb,"isAnchorTrackedThisFrame",0x18,local_58,uStack_50
                  );
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x68))
              (&local_70,*(long **)(param_1 + 0x10),&local_58);
    if ((long *)CONCAT71(uStack_6f,local_70) == (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x68))
                (&local_80,*(long **)(param_1 + 0x18),&local_58);
      if (local_80 == (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x20) + 0x68))
                  (&local_90,*(long **)(param_1 + 0x20),&local_58);
        bVar3 = local_90 == (long *)0x0;
        if (local_90 != (long *)0x0) {
          param_1 = (**(code **)(*local_90 + 0xa0))();
          param_1 = param_1 & 0xffffffff;
        }
        uVar4 = (uint)param_1;
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)local_88 + 0x10))(local_88);
          std::__ndk1::__shared_weak_count::__release_weak(local_88);
        }
      }
      else {
        uVar4 = (**(code **)(*local_80 + 0xa0))();
        bVar3 = false;
      }
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
    }
    else {
      uVar4 = (**(code **)(*(long *)CONCAT71(uStack_6f,local_70) + 0xa0))();
      bVar3 = false;
    }
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak(local_68);
    }
    if (!bVar3) goto LAB_0042464c;
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,
                   "Attempted to call {} for anchor {} that does not exist in the surface or guardian containers."
                   ,0x5d,"isAnchorTrackedThisFrame",0x18,local_58,uStack_50);
    }
  }
  uVar4 = 0;
LAB_0042464c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041925c  isIdenticalPlaneBoundary  size=1640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary(XrSession_T* const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorDiscovery::isIdenticalPlaneBoundary
          (SpatialAnchorDiscovery *this,undefined8 *param_1,XrSpace_T *param_2,long *param_4)

{
  undefined8 *puVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  void *pvVar13;
  undefined8 uVar14;
  void *local_138;
  void *local_130;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  void *local_88;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (*param_4 == 0) {
    if ((_DAT_00526fe8 & 0xf) != 0) {
      pcVar8 = "Plane anchor encounted null guardian data";
      uVar6 = 0x29;
LAB_0041932c:
                    /* try { // try from 0041932c to 00519347 has its CatchHandler @ 0041975c */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                           ::channel,DAT_00526fe0,pcVar8,uVar6);
    }
  }
  else {
                    /* try { // try from 004192a4 to 005192c7 has its CatchHandler @ 00419764 */
    uVar6 = SpatialAnchorHelpers::IsComponentSupported(param_2,5);
    if ((uVar6 & 1) == 0) {
      if ((_DAT_00526fe8 & 0xf) != 0) {
                    /* try { // try from 00419360 to 00519367 has its CatchHandler @ 00419744 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                    ::channel,1,"Plane anchor {} SEMANTIC_LABELS component is not enabled",0x38,
                   *(undefined8 *)(*param_4 + 0xa0),*(undefined8 *)(*param_4 + 0xa8));
      }
    }
    else {
      uStack_98 = 0;
      local_a0 = 0x3b9d7598;
      local_88 = (void *)0x0;
      local_90 = 0;
      iVar5 = xrGetSpaceSemanticLabelsFB
                        ((XrSession_T *)*param_1,param_2,(XrSemanticLabelsFB *)&local_a0);
                    /* try { // try from 004192e0 to 005192ef has its CatchHandler @ 00419768 */
      if (iVar5 == 0) {
        if (4 < (_DAT_00526fe8 & 0xf)) {
          arvr::logging::log(5,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                               ::channel,DAT_00526fe0,
                             "xrGetSpaceSemanticLabelsFB first call: SUCCEEDED",0x30);
        }
        std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
                  ((vector<char,std::__ndk1::allocator<char>> *)&local_b8,local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)local_b0 - (int)local_b8);
        local_88 = local_b8;
                    /* try { // try from 004193e4 to 005193ff has its CatchHandler @ 00419738 */
        iVar5 = xrGetSpaceSemanticLabelsFB
                          ((XrSession_T *)*param_1,param_2,(XrSemanticLabelsFB *)&local_a0);
        if (iVar5 == 0) {
          if (4 < (_DAT_00526fe8 & 0xf)) {
            arvr::logging::log(5,arvr::logging::detail::
                                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                 ::channel,DAT_00526fe0,
                               "xrGetSpaceSemanticLabelsFB second call: SUCCEEDED",0x31);
          }
          pvVar2 = local_88;
          uVar6 = (ulong)local_90._4_4_;
          if (local_90._4_4_ < 0x17) {
                    /* try { // try from 0041944c to 0051946f has its CatchHandler @ 0041973c */
            pvVar13 = (void *)((ulong)&local_d0 | 1);
            local_d0 = CONCAT71(local_d0._1_7_,(char)(local_90._4_4_ << 1));
            if (local_90._4_4_ != 0) goto LAB_00419484;
          }
          else {
            uVar9 = uVar6 + 0x10 & 0x1fffffff0;
            pvVar13 = operator_new(uVar9);
            local_d0 = uVar9 | 1;
            local_c8 = uVar6;
            local_c0 = pvVar13;
LAB_00419484:
                    /* try { // try from 00419488 to 00519493 has its CatchHandler @ 00419768 */
            memcpy(pvVar13,pvVar2,uVar6);
          }
          *(undefined1 *)((long)pvVar13 + uVar6) = 0;
                    /* try { // try from 004194a8 to 005194cb has its CatchHandler @ 00419710 */
          pvVar2 = (void *)((ulong)&local_d0 | 1);
          uVar6 = local_d0 >> 1 & 0x7f;
          if ((local_d0 & 1) != 0) {
            pvVar2 = local_c0;
            uVar6 = local_c8;
          }
          if (8 < (long)uVar6) {
            pvVar13 = pvVar2;
            uVar9 = uVar6;
LAB_004194e4:
            plVar7 = memchr(pvVar13,0x50,uVar9 - 8);
            if (plVar7 != (long *)0x0) {
                    /* try { // try from 00419508 to 00519523 has its CatchHandler @ 0041971c */
              if (*plVar7 != 0x4341505359414c50 || (char)plVar7[1] != 'E') goto code_r0x0041950c;
              if ((plVar7 != (long *)((long)pvVar2 + uVar6)) && ((long)plVar7 - (long)pvVar2 != -1))
              {
                    /* try { // try from 0041953c to 00519543 has its CatchHandler @ 00419718 */
                uVar6 = SpatialAnchorHelpers::IsComponentSupported(param_2,3);
                if ((uVar6 & 1) == 0) {
                  if ((_DAT_00526fe8 & 0xf) != 0) {
                    /* try { // try from 00419624 to 005196a7 has its CatchHandler @ 00419740 */
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (&arvr::logging::detail::
                                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                ::channel,1,"Plane anchor {} BOUNDED_2D component is not enabled",
                               0x33,*(undefined8 *)(*param_4 + 0xa0),
                               *(undefined8 *)(*param_4 + 0xa8));
                  }
                }
                else {
                  uStack_e8 = 0;
                  local_f0 = 0x3b9d759a;
                  local_d8 = (void *)0x0;
                  local_e0 = 0;
                  iVar5 = xrGetSpaceBoundary2DFB
                                    ((XrSession_T *)*param_1,param_2,(XrBoundary2DFB *)&local_f0);
                    /* try { // try from 00419570 to 00519593 has its CatchHandler @ 00419720 */
                  if (iVar5 == 0) {
                    if (4 < (_DAT_00526fe8 & 0xf)) {
                      arvr::logging::log(5,arvr::logging::detail::
                                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                           ::channel,DAT_00526fe0,
                                         "xrGetSpaceBoundary2DFB first call: SUCCEEDED",0x2c);
                    }
                    local_e0 = CONCAT44(local_e0._4_4_,local_e0._4_4_);
                    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
                              ((vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)&local_108,
                               (ulong)local_e0._4_4_);
                    local_d8 = local_108;
                    iVar5 = xrGetSpaceBoundary2DFB
                                      ((XrSession_T *)*param_1,param_2,(XrBoundary2DFB *)&local_f0);
                    if (iVar5 == 0) {
                    /* try { // try from 004196a8 to 005197a3 has its CatchHandler @ 00419134 */
                      if (4 < (_DAT_00526fe8 & 0xf)) {
                        arvr::logging::log(5,arvr::logging::detail::
                                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                             ::channel,DAT_00526fe0,
                                           "xrGetSpaceBoundary2DFB second call: SUCCEEDED",0x2d);
                      }
                      local_120 = (void *)0x0;
                      local_118 = (void *)0x0;
                      local_110 = 0;
                      FUN_002db334(&local_120,local_e0._4_4_);
                      if (0 < (int)((ulong)((long)local_118 - (long)local_120) >> 2) * -0x55555555)
                      {
                        lVar10 = 0;
                        lVar11 = 0;
                        do {
                          puVar1 = (undefined8 *)((long)local_120 + lVar10);
                          lVar10 = lVar10 + 0xc;
                          uVar14 = *(undefined8 *)((long)local_108 + lVar11 * 8);
                    /* catch() { ... } // from try @ 004194a8 with catch @ 00419710 */
                          *(undefined4 *)(puVar1 + 1) = 0;
                    /* catch() { ... } // from try @ 0041959c with catch @ 00419714 */
                          lVar11 = lVar11 + 1;
                    /* catch() { ... } // from try @ 0041953c with catch @ 00419718 */
                          *puVar1 = uVar14;
                    /* catch() { ... } // from try @ 00419508 with catch @ 0041971c */
                    /* catch() { ... } // from try @ 00419570 with catch @ 00419720 */
                    /* catch() { ... } // from try @ 004191e0 with catch @ 00419724 */
                    /* catch() { ... } // from try @ 004191d4 with catch @ 0041972c */
                        } while (lVar11 < (int)((ulong)((long)local_118 - (long)local_120) >> 2) *
                                          -0x55555555);
                      }
                    /* catch() { ... } // from try @ 00419418 with catch @ 00419734 */
                      lVar10 = *param_4;
                    /* catch() { ... } // from try @ 004193e4 with catch @ 00419738 */
                    /* catch() { ... } // from try @ 0041944c with catch @ 0041973c */
                      if (*(char *)(lVar10 + 0x91) == '\0') {
                        uVar6 = FUN_003c89e0(*(undefined4 *)(this + 0x88),&local_120,lVar10 + 0x14);
                        if ((uVar6 & 1) == 0) {
                          if ((_DAT_00526fe8 & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (&arvr::logging::detail::
                                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                        ::channel,1,
                                       "Plane anchor {} stationary boundary data is mismatched between boundary2D component and stationaryLocationLocal"
                                       ,0x6f,*(undefined8 *)(*param_4 + 0xa0),
                                       *(undefined8 *)(*param_4 + 0xa8));
                          }
                          goto LAB_00419898;
                        }
LAB_004197e8:
                        if (2 < (_DAT_00526fe8 & 0xf)) {
                          arvr::logging::detail::
                          LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                          fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                    (&arvr::logging::detail::
                                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                      ::channel,3,
                                     "Plane anchor {} boundary points are idential between boundary2D component and guardianPolygonsLocal"
                                     ,99,*(undefined8 *)(*param_4 + 0xa0),
                                     *(undefined8 *)(*param_4 + 0xa8));
                        }
                        uVar12 = 1;
                      }
                      else {
                    /* catch() { ... } // from try @ 00419624 with catch @ 00419740 */
                        uVar3 = *(uint *)(lVar10 + 0x138);
                    /* catch() { ... } // from try @ 00419360 with catch @ 00419744 */
                    /* catch() { ... } // from try @ 0041932c with catch @ 0041975c */
                    /* catch() { ... } // from try @ 004195d0 with catch @ 00419760 */
                    /* catch() { ... } // from try @ 004192a4 with catch @ 00419764 */
                        if (((int)uVar3 < 0) ||
                           ((int)((ulong)(*(long *)(lVar10 + 0x110) - *(long *)(lVar10 + 0x108)) >>
                                 3) * -0x55555555 <= (int)uVar3)) {
                    /* try { // try from 004197a4 to 0051989f has its CatchHandler @ 004197a4
                       catch() { ... } // from try @ 004197a4 with catch @ 004197a4
                       catch() { ... } // from try @ 004198e8 with catch @ 004197a4
                       catch() { ... } // from try @ 00419ccc with catch @ 004197a4
                       catch() { ... } // from try @ 00419d88 with catch @ 004197a4
                       catch() { ... } // from try @ 0041a32c with catch @ 004197a4 */
                          if ((_DAT_00526fe8 & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                            ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                                      (&arvr::logging::detail::
                                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                        ::channel,1,
                                       "Plane anchor {} encountered invalid polygonIndex: {}",0x34,
                                       *(undefined8 *)(lVar10 + 0xa0),*(undefined8 *)(lVar10 + 0xa8)
                                      );
                          }
                        }
                        else {
                    /* catch() { ... } // from try @ 004192e0 with catch @ 00419768
                       catch() { ... } // from try @ 00419394 with catch @ 00419768
                       catch() { ... } // from try @ 00419488 with catch @ 00419768 */
                          FUN_002ce240(&local_138,*(long *)(lVar10 + 0x108) + (ulong)uVar3 * 0x18);
                          uVar6 = FUN_003c8b0c(*(undefined4 *)(this + 0x88),&local_120,&local_138);
                          if ((uVar6 & 1) != 0) {
                            if (local_138 != (void *)0x0) {
                              local_130 = local_138;
                              operator_delete(local_138);
                            }
                            goto LAB_004197e8;
                          }
                          if ((_DAT_00526fe8 & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (&arvr::logging::detail::
                                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                        ::channel,1,
                                       "Plane anchor {} roomscale boundary data is mismatched between boundary2D component and guardianPolygonsLocal"
                                       ,0x6c,*(undefined8 *)(*param_4 + 0xa0),
                                       *(undefined8 *)(*param_4 + 0xa8));
                          }
                          if (local_138 != (void *)0x0) {
                            local_130 = local_138;
                            operator_delete(local_138);
                          }
                        }
LAB_00419898:
                        uVar12 = 0;
                      }
                    /* try { // try from 004198a0 to 005198ab has its CatchHandler @ 0041a404 */
                      if (local_120 != (void *)0x0) {
                        local_118 = local_120;
                        operator_delete(local_120);
                      }
                    }
                    else {
                      if ((_DAT_00526fe8 & 0xf) != 0) {
                        arvr::logging::log(1,arvr::logging::detail::
                                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                             ::channel,DAT_00526fe0,
                                           "xrGetSpaceBoundary2DFB second call: FAILED",0x2a);
                      }
                      uVar12 = 0;
                    }
                    if (local_108 != (void *)0x0) {
                      local_100 = local_108;
                      operator_delete(local_108);
                    }
                    goto LAB_004195d4;
                  }
                  if ((_DAT_00526fe8 & 0xf) != 0) {
                    arvr::logging::log(1,arvr::logging::detail::
                                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                         ::channel,DAT_00526fe0,
                                       "xrGetSpaceBoundary2DFB first call: FAILED",0x29);
                  }
                }
                goto LAB_004195d0;
              }
            }
          }
LAB_00419598:
                    /* try { // try from 0041959c to 005195bf has its CatchHandler @ 00419714 */
          if ((_DAT_00526fe8 & 0xf) != 0) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
            ::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                      (&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                        ::channel,1,"Plane anchor {} encountered wrong semantic label: {}",0x34,
                       *(undefined8 *)(*param_4 + 0xa0),*(undefined8 *)(*param_4 + 0xa8),pvVar2,
                       uVar6);
          }
LAB_004195d0:
                    /* try { // try from 004195d0 to 005195f3 has its CatchHandler @ 00419760 */
          uVar12 = 0;
LAB_004195d4:
          if ((local_d0 & 1) != 0) {
            operator_delete(local_c0);
          }
        }
        else {
          if ((_DAT_00526fe8 & 0xf) != 0) {
            arvr::logging::log(1,arvr::logging::detail::
                                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                                 ::channel,DAT_00526fe0,
                               "xrGetSpaceSemanticLabelsFB second call: FAILED",0x2e);
          }
          uVar12 = 0;
                    /* try { // try from 00419418 to 0051941f has its CatchHandler @ 00419734 */
        }
        if (local_b8 != (void *)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        goto LAB_00419368;
      }
      if ((_DAT_00526fe8 & 0xf) != 0) {
        pcVar8 = "xrGetSpaceSemanticLabelsFB first call: FAILED";
        uVar6 = 0x2d;
        goto LAB_0041932c;
      }
    }
  }
  uVar12 = 0;
LAB_00419368:
  if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* try { // try from 00419394 to 0051939f has its CatchHandler @ 00419768 */
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0041950c:
  pvVar13 = (void *)((long)plVar7 + 1);
  uVar9 = (long)((long)pvVar2 + uVar6) - (long)pvVar13;
  if ((long)uVar9 < 9) goto LAB_00419598;
  goto LAB_004194e4;
}


// ==== 00462ed0  isInitialized  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::isInitialized() const */

MrPassthroughFeatureMrServiceImpl __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isInitialized(MrPassthroughFeatureMrServiceImpl *this)

{
  return this[0x31];
}


// ==== 00462ed8  isInitialized  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::isInitialized() const */

MrPassthroughFeatureMrServiceImpl __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isInitialized(MrPassthroughFeatureMrServiceImpl *this)

{
  return this[0x19];
}


// ==== 004223c4  isPlaneTrackerCreated  size=16

/* OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated() */

bool __thiscall
OVR::Guardian::SpatialAnchorPipeline::isPlaneTrackerCreated(SpatialAnchorPipeline *this)

{
  return *(long *)(this + 0x28) != 0;
}


// ==== 00462ee0  isRunning  size=32

/* mr::MrPassthroughFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isRunning(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (this[0x31] != (MrPassthroughFeatureMrServiceImpl)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00462ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x40))();
    return uVar1;
  }
  return 0;
}


// ==== 00462f00  isRunning  size=32

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isRunning(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
                    /* try { // try from 00462f00 to 00562f3b has its CatchHandler @ 00462f78 */
  if (this[0x19] != (MrPassthroughFeatureMrServiceImpl)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00462f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))();
    return uVar1;
  }
  return 0;
}


// ==== 00419d00  isRunningAnchorSearch  size=8

/* OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch() */

SpatialAnchorDiscovery __thiscall
OVR::Guardian::SpatialAnchorDiscovery::isRunningAnchorSearch(SpatialAnchorDiscovery *this)

{
  return this[0x38];
}


