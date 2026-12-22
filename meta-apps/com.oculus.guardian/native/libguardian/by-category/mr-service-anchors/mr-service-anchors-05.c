// mr-service-anchors part 5 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00410824  locateAnchor  [symbol]
//   0040538c  locateSpaceForAnchorUuid  [symbol]
//   004053cc  locateSpaceForAnchorUuid  [symbol]
//   004143a4  locateSpaceForAnchorUuid  [symbol]
//   0041f3b8  locateSpaceForAnchorUuid  [symbol]
//   0041f7f4  locateSpaceForAnchorUuid  [symbol]
//   0042e5d4  locateSpaceForAnchorUuid  [symbol]
//   0042e7f4  locateSpaceForAnchorUuid  [symbol]
//   00422b50  onFrameDoRunningStateUpdate  [symbol]
//   004229e8  onFrameUpdateStateAndAnchorData  [symbol]
//   00417754  onFrameUpdateStateAndPollForResults  [symbol]
//   00462e40  pause  [symbol]
//   00462e88  pause  [symbol]
//   004057c8  persistAnchor  [symbol]
//   00405978  persistAnchor  [symbol]
//   004102dc  persistAnchor  [symbol]
//   00413ce0  persistAnchor  [symbol]
//   0041f3bc  persistAnchor  [symbol]
//   0041f7fc  persistAnchor  [symbol]
//   00424268  persistAnchor  [symbol]
//   0042e5d8  persistAnchor  [symbol]
//   0042e7fc  persistAnchor  [symbol]
//   004052f4  placeNewAnchor  [symbol]
//   00405340  placeNewAnchor  [symbol]
//   004135e0  placeNewAnchor  [symbol]
//   0041c3d4  placeNewAnchor  [symbol]
//   0041f760  placeNewAnchor  [symbol]
//   0042e560  placeNewAnchor  [symbol]
//   0042e760  placeNewAnchor  [symbol]
//   0041c630  placePlaneAnchor  [symbol]
//   0041cb48  placePlaneAnchor  [symbol]
//   0042bcfc  placeSurfaceAnchor  [symbol]
//   00433084  push_back  [symbol]
//   004769d4  queueEvent  [symbol]
//   004057cc  rebaseAnchors  [symbol]
//   00405980  rebaseAnchors  [symbol]
//   004144d8  rebaseAnchors  [symbol]
//   0041f0e4  rebaseAnchors  [symbol]
//   0041f124  rebaseAnchors  [symbol]
//   0042e5dc  rebaseAnchors  [symbol]
//   0042e804  rebaseAnchors  [symbol]
//   00481778  registerHandle<mr::MrCompositionLayer>  [symbol]
//   0048174c  registerHandle<mr::MrFreespaceFeature>  [symbol]
//   004817a4  registerHandle<mr::PlaneFeature>  [symbol]
//   004027ec  removeAnchorUuid  [symbol]
//   00405940  removeAnchorUuid  [symbol]
//   00412f08  removeAnchorUuid  [symbol]
//   0041d9d4  removeAnchorUuid  [symbol]
//   0041f758  removeAnchorUuid  [symbol]
//   0042ca6c  removeAnchorUuid  [symbol]
//   0042e758  removeAnchorUuid  [symbol]
//   0041d9e0  removeOverlappingGuardians  [symbol]
//   0041def8  removeOverlappingGuardians  [symbol]
//   004057c4  removePersistentAnchorByUuid  [symbol]
//   00405970  removePersistentAnchorByUuid  [symbol]
//   00413320  removePersistentAnchorByUuid  [symbol]
//   0041f3b4  removePersistentAnchorByUuid  [symbol]
//   0041f7ec  removePersistentAnchorByUuid  [symbol]
//   0042e5d0  removePersistentAnchorByUuid  [symbol]
//   0042e7ec  removePersistentAnchorByUuid  [symbol]
//   004057c0  removeTransientAnchorByUuid  [symbol]
//   00405968  removeTransientAnchorByUuid  [symbol]
//   00412ff8  removeTransientAnchorByUuid  [symbol]
//   0041f3b0  removeTransientAnchorByUuid  [symbol]
//   0041f7e4  removeTransientAnchorByUuid  [symbol]

// ==== 00410824  locateAnchor  size=912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::locateAnchor(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchor::locateAnchor(SpatialAnchor *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchor *pSVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  byte bVar7;
  GuardianData *this_00;
  SurfaceData *this_01;
  Pose *extraout_x1;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  GuardianData local_78;
  undefined7 uStack_77;
  ulong uStack_70;
  void *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 0041084c to 0051089f has its CatchHandler @ 00410b8c */
  if (this[0x70] != (SpatialAnchor)0x0) {
    lVar11 = *(long *)(this + 0x30);
    if (lVar11 == 0) {
      lVar11 = *(long *)(this + 0x40);
      if (lVar11 != 0) {
        if (this + 0x88 != (SpatialAnchor *)(lVar11 + 0x50)) {
          uVar12 = *(undefined8 *)(this + 0x88);
          *(undefined8 *)(lVar11 + 0x58) = *(undefined8 *)(this + 0x90);
          *(undefined8 *)(lVar11 + 0x50) = uVar12;
          uVar12 = *(undefined8 *)(this + 0x98);
                    /* try { // try from 00410980 to 00510a17 has its CatchHandler @ 00410bac */
          *(undefined4 *)(lVar11 + 0x68) = *(undefined4 *)(this + 0xa0);
          *(undefined8 *)(lVar11 + 0x60) = uVar12;
        }
      }
    }
    else if (this + 0x88 != (SpatialAnchor *)(lVar11 + 0xb0)) {
      uVar12 = *(undefined8 *)(this + 0x88);
      *(undefined8 *)(lVar11 + 0xb8) = *(undefined8 *)(this + 0x90);
      *(undefined8 *)(lVar11 + 0xb0) = uVar12;
      uVar12 = *(undefined8 *)(this + 0x98);
      *(undefined4 *)(lVar11 + 200) = *(undefined4 *)(this + 0xa0);
      *(undefined8 *)(lVar11 + 0xc0) = uVar12;
    }
    bVar6 = true;
    this[0x11] = (SpatialAnchor)0x1;
    goto LAB_00410a94;
  }
  uVar12 = *(undefined8 *)(this + 0xa8);
  uVar3 = *(undefined8 *)(this + 0xb0);
                    /* try { // try from 004108a4 to 005108f7 has its CatchHandler @ 00410b88 */
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
    uVar2 = (ulong)((byte)local_78 >> 1);
    pvVar5 = (void *)((ulong)&local_78 | 1);
    if (((byte)local_78 & 1) != 0) {
      uVar2 = uStack_70;
      pvVar5 = local_68;
    }
                    /* try { // try from 004108fc to 0051094f has its CatchHandler @ 00410b84 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,5,
               "{}: begin type: {}, uuid: {}, isLocateable: {}, baseSpace: {}, time: {}",0x47,
               "locateAnchor",0xc,pvVar5,uVar2,uVar12,uVar3,this[0x10],param_1,param_2);
    if (((byte)local_78 & 1) != 0) {
      operator_delete(local_68);
    }
  }
  if (*(long *)(this + 0x50) == 0) {
    if (this[0x10] == (SpatialAnchor)0x0) {
                    /* try { // try from 00410a38 to 00510a73 has its CatchHandler @ 00410054 */
      if (4 < (_DAT_00526fa8 & 0xf)) {
        pcVar9 = "Skip locate for non-locateable anchor: {}";
        uVar8 = 5;
        uVar10 = 0x29;
LAB_00410a84:
                    /* try { // try from 00410a8c to 00510b1b has its CatchHandler @ 00410054 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                    ::channel,uVar8,pcVar9,uVar10,uVar12,uVar3);
      }
    }
    else {
      pSVar1 = this + 0x14;
      bVar7 = getTransformBaseSpaceFromTargetSpace(param_1,*(XrSpace_T **)(this + 8),param_2,pSVar1)
      ;
      this[0x11] = (SpatialAnchor)(bVar7 & 1);
      if ((bVar7 & 1) != 0) {
        lVar11 = *(long *)(this + 0x30);
        if (lVar11 == 0) {
          this_01 = *(SurfaceData **)(this + 0x40);
          if (this_01 == (SurfaceData *)0x0) {
            if ((_DAT_00526fa8 & 0xf) != 0) {
              getDebugTypeStr();
              uVar2 = (ulong)((byte)local_78 >> 1);
              pvVar5 = (void *)((ulong)&local_78 | 1);
              if (((byte)local_78 & 1) != 0) {
                uVar2 = uStack_70;
                pvVar5 = local_68;
              }
                    /* catch() { ... } // from try @ 0041009c with catch @ 00410b7c */
                    /* catch() { ... } // from try @ 00410094 with catch @ 00410b80 */
                    /* catch() { ... } // from try @ 004108fc with catch @ 00410b84 */
                    /* catch() { ... } // from try @ 004108a4 with catch @ 00410b88 */
                    /* catch() { ... } // from try @ 0041084c with catch @ 00410b8c */
                    /* catch() { ... } // from try @ 004107f4 with catch @ 00410b90 */
                    /* catch() { ... } // from try @ 0041079c with catch @ 00410b94 */
                    /* catch() { ... } // from try @ 00410744 with catch @ 00410b98 */
              FUN_00334164(&arvr::logging::detail::
                            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                            ::channel,1,"No GuardianData or SurfaceData to update for {}  anchor {}"
                           ,0x3a,pvVar5,uVar2,uVar12,uVar3);
                    /* catch() { ... } // from try @ 004106ec with catch @ 00410b9c */
                    /* catch() { ... } // from try @ 00410694 with catch @ 00410ba0 */
              if (((byte)local_78 & 1) != 0) {
                    /* catch() { ... } // from try @ 0041063c with catch @ 00410ba4 */
                    /* catch() { ... } // from try @ 0041059c with catch @ 00410ba8
                       catch() { ... } // from try @ 0041062c with catch @ 00410ba8 */
                operator_delete(local_68);
                    /* catch() { ... } // from try @ 00410980 with catch @ 00410bac */
              }
            }
            goto LAB_00410a90;
          }
          if (pSVar1 != (SpatialAnchor *)(this_01 + 0x50)) {
            uVar12 = *(undefined8 *)pSVar1;
            *(undefined8 *)(this_01 + 0x58) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(this_01 + 0x50) = uVar12;
            uVar12 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(this_01 + 0x68) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(this_01 + 0x60) = uVar12;
            this_01 = *(SurfaceData **)(this + 0x40);
          }
          SurfaceData::UpdateWorldSpacePolygons(this_01);
        }
        else {
          if (pSVar1 != (SpatialAnchor *)(lVar11 + 0xb0)) {
            uVar12 = *(undefined8 *)pSVar1;
            *(undefined8 *)(lVar11 + 0xb8) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(lVar11 + 0xb0) = uVar12;
            uVar12 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(lVar11 + 200) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(lVar11 + 0xc0) = uVar12;
            lVar11 = *(long *)(this + 0x30);
          }
          calculateGravityAlignedPose((SpatialAnchor *)(lVar11 + 0xb0),extraout_x1);
          this_00 = *(GuardianData **)(this + 0x30);
          if (&local_78 != this_00 + 0xcc) {
            *(ulong *)(this_00 + 0xd4) = uStack_70;
            *(ulong *)(this_00 + 0xcc) = CONCAT71(uStack_77,local_78);
            *(undefined4 *)(this_00 + 0xe4) = local_60;
            *(void **)(this_00 + 0xdc) = local_68;
            this_00 = *(GuardianData **)(this + 0x30);
          }
          GuardianData::UpdateWorldSpacePolygons(this_00);
                    /* try { // try from 00410a30 to 00510a37 has its CatchHandler @ 00410b38 */
        }
        if (4 < (_DAT_00526fa8 & 0xf)) {
                    /* try { // try from 00410b1c to 00510b23 has its CatchHandler @ 00410b38 */
                    /* try { // try from 00410b24 to 00510bdb has its CatchHandler @ 00410054 */
                    /* catch() { ... } // from try @ 00410a74 with catch @ 00410b28 */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                      ::channel,5,"{}: {}",6,"locateAnchor",0xc,this);
        }
        bVar6 = this[0x11] != (SpatialAnchor)0x0;
                    /* catch() { ... } // from try @ 004105f4 with catch @ 00410b38
                       catch() { ... } // from try @ 00410a30 with catch @ 00410b38
                       catch() { ... } // from try @ 00410b1c with catch @ 00410b38 */
                    /* catch() { ... } // from try @ 004100cc with catch @ 00410b3c */
        goto LAB_00410a94;
      }
      if ((_DAT_00526fa8 & 0xc) != 0) {
                    /* try { // try from 00410a74 to 00510a8b has its CatchHandler @ 00410b28 */
        pcVar9 = "Failed to locate anchor: {}";
        uVar8 = 4;
        uVar10 = 0x1b;
        goto LAB_00410a84;
      }
    }
  }
  else if (4 < (_DAT_00526fa8 & 0xf)) {
    arvr::logging::log(5,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                         ::channel,DAT_00526fa0,"No pose available for room entities",0x23);
  }
LAB_00410a90:
  bVar6 = false;
LAB_00410a94:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}


// ==== 0040538c  locateSpaceForAnchorUuid  size=64

/* OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

undefined8
OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid
          (Uuid *param_1,XrSpace_T *param_2,long param_3)

{
                    /* try { // try from 00405390 to 0050539b has its CatchHandler @ 00405518 */
                    /* try { // try from 0040539c to 00505537 has its CatchHandler @ 00405200 */
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
  }
  return 0;
}


// ==== 004053cc  locateSpaceForAnchorUuid  size=64

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::locateSpaceForAnchorUuid
          (RoomEntityContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
  }
  return 0;
}


// ==== 004143a4  locateSpaceForAnchorUuid  size=188

/* OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorContainer::locateSpaceForAnchorUuid
          (SpatialAnchorContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0x68))(&local_48);
  if (local_48 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*local_48 + 0x90))(local_48,param_2,param_3);
  }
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


// ==== 0041f3b8  locateSpaceForAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *plStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0x68))(&plStack_48);
  if (plStack_48 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plStack_48 + 0x90))(plStack_48,param_2,param_3);
  }
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7f4  locateSpaceForAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::locateSpaceForAnchorUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  SpatialAnchorContainer::locateSpaceForAnchorUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3);
  return;
}


// ==== 0042e5d4  locateSpaceForAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

uint __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *plStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0x68))(&plStack_48);
  if (plStack_48 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plStack_48 + 0x90))(plStack_48,param_2,param_3);
  }
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e7f4  locateSpaceForAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&, XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::locateSpaceForAnchorUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1,XrSpace_T *param_2,long param_3)

{
  SpatialAnchorContainer::locateSpaceForAnchorUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3);
  return;
}


// ==== 00422b50  onFrameDoRunningStateUpdate  size=648

/* OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate
               (ulong *param_1_00,undefined8 param_2_00,SpatialAnchorPipeline *param_1,
               undefined8 param_2,undefined8 param_3,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9)

{
  undefined4 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  void *local_f0;
  void *local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  ulong local_90;
  __shared_weak_count *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_90,"onFrameDoRunningStateUpdate");
  uVar4 = FUN_004215cc(uVar1,5,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_7f,local_80));
  }
  if ((uVar4 & 1) == 0) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
    *(undefined1 *)(param_1_00 + 2) = 0;
  }
  else {
    if (4 < (DAT_00527048 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,5,"{} currentTime: {}, predictedDisplayTime: {} ",0x2d,
                 "onFrameDoRunningStateUpdate",0x1b,param_7,param_8);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x168))(*(long **)(param_1 + 0x10),param_3,param_8);
    (**(code **)(**(long **)(param_1 + 0x18) + 0x100))(*(long **)(param_1 + 0x18),param_3,param_8);
    calculateBestGuardianAndNeedsAnchorSearch
              (&local_90,param_2_00,param_1,param_2,param_3,param_6,param_8,param_9 & 1);
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_98 = 0;
    uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0x20))
                      (*(long **)(param_1 + 0x30),param_2,param_7,param_1[8],&local_a8);
    if ((uVar4 & 1) != 0) {
      plVar6 = *(long **)(param_1 + 0x10);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_b8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_b8,uStack_b0);
      plVar6 = *(long **)(param_1 + 0x18);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_c8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_c8,uStack_c0);
      plVar6 = *(long **)(param_1 + 0x20);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_d8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_d8,uStack_d0);
      param_1[0xe2] = (SpatialAnchorPipeline)0x0;
      std::__ndk1::
      vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
      ::vector((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)&local_f0,(vector *)&local_a8);
      addBreadcrumbsEventForAnchorSearchFinished(param_1,&local_f0);
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
    }
    p_Var3 = local_88;
    uVar4 = local_90;
    local_90 = 0;
    local_88 = (__shared_weak_count *)0x0;
    *param_1_00 = uVar4;
    param_1_00[1] = (ulong)p_Var3;
    *(undefined1 *)(param_1_00 + 2) = local_80;
    if (local_a8 != (void *)0x0) {
      local_a0 = local_a8;
      operator_delete(local_a8);
      p_Var3 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004229e8  onFrameUpdateStateAndAnchorData  size=332

/* OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData
               (undefined8 *param_1_00,undefined8 param_2_00,long param_1,undefined8 param_2,
               undefined8 param_3,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               uint param_9)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_90,"onFrameUpdateStateAndAnchorData");
  uVar3 = FUN_00421e48(uVar1,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_7f,local_80));
  }
  if ((uVar3 & 1) == 0) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
    *(undefined1 *)(param_1_00 + 2) = 0;
  }
  else {
    if (4 < (DAT_00527048 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,5,"{} begin state: {}",0x12,"onFrameUpdateStateAndAnchorData",0x1f,
                 *(undefined4 *)(param_1 + 0xac));
    }
    onFrameDoRunningStateUpdate
              (&local_90,param_2_00,param_1,param_2,param_3,param_6,param_7,param_8,param_9 & 1);
    *param_1_00 = CONCAT71(uStack_8f,local_90);
    param_1_00[1] = uStack_88;
    *(undefined1 *)(param_1_00 + 2) = local_80;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00417754  onFrameUpdateStateAndPollForResults  size=240

/* OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >&) */

bool __thiscall
OVR::Guardian::SpatialAnchorDiscovery::onFrameUpdateStateAndPollForResults
          (SpatialAnchorDiscovery *this,undefined8 param_1,long param_3,uint param_4,
          undefined8 *param_5)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 00417778 to 00517783 has its CatchHandler @ 004178ac */
  uVar2 = tryFinishCurrentAnchorSearchJob(this,param_3);
                    /* try { // try from 00417784 to 005177b3 has its CatchHandler @ 004175e0 */
  if ((uVar2 & 0xff) == 0) {
    if (*(long *)(this + 8) == -1) {
      bVar1 = false;
    }
    else {
      bVar1 = param_3 - *(long *)(this + 8) < *(long *)(this + 0x10);
    }
    if (((!bVar1) && (this[0x38] == (SpatialAnchorDiscovery)0x0)) && ((param_4 & 1) != 0)) {
      tryStartNewAnchorSearchJob(this,param_1,param_3);
    }
  }
  else {
    param_5[1] = *param_5;
    uVar3 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = *param_5;
    *param_5 = uVar3;
    uVar3 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this + 0x48) = param_5[1];
                    /* try { // try from 004177b4 to 005177bf has its CatchHandler @ 004178a8 */
    param_5[1] = uVar3;
    uVar3 = *(undefined8 *)(this + 0x50);
                    /* try { // try from 004177c0 to 005178c7 has its CatchHandler @ 004175e0 */
    *(undefined8 *)(this + 0x50) = param_5[2];
    param_5[2] = uVar3;
    if ((uVar2 & 0xff00) != 0) {
      resetAndPrepareForNewAnchorSearchJob(this);
    }
  }
  return (uVar2 & 0xff) != 0;
}


// ==== 00462e40  pause  size=72

/* mr::MrPassthroughFeatureMrServiceImpl::pause() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::pause(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
                    /* try { // try from 00462e58 to 00562e67 has its CatchHandler @ 00462f7c */
  if (this[0x30] == (MrPassthroughFeatureMrServiceImpl)0x2) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x38))();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x0;
                    /* try { // try from 00462e7c to 00562eb7 has its CatchHandler @ 00462f78 */
  return uVar1;
}


// ==== 00462e88  pause  size=72

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::pause() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::pause(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (this[0x18] == (MrPassthroughFeatureMrServiceImpl)0x2) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x38))();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
                    /* try { // try from 00462ec0 to 00562efb has its CatchHandler @ 00462f7c */
  this[0x18] = (MrPassthroughFeatureMrServiceImpl)0x0;
  return uVar1;
}


// ==== 004057c8  persistAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::persistAnchor
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  RoomEntityContainer *pRVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  RoomEntityContainer *pRVar5;
  undefined1 auVar6 [16];
  long lStack_90;
  __shared_weak_count *p_Stack_88;
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  pXStack_70 = param_1;
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{}: anchor: {}",0xe,"persistAnchor",0xd,*(undefined8 *)param_2,
                 *(undefined8 *)(param_2 + 8));
  }
  pRVar5 = *(RoomEntityContainer **)(this + 0x28);
  pRVar1 = this + 0x20;
  if (pRVar5 == pRVar1) {
LAB_00413de0:
    if (pRVar5 != pRVar1) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{}: Saving transient anchor: {}",0x1f,"persistAnchor",0xd,
                     *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
      }
      SpatialAnchor::persistAnchor(*(SpatialAnchor **)(pRVar5 + 0x10),&pXStack_70);
      goto LAB_00413f80;
    }
  }
  else {
    auVar3 = *(undefined1 (*) [16])param_2;
    do {
      this_00 = *(SpatialAnchor **)(pRVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pRVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar6 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar6 == auVar3) goto LAB_00413de0;
      pRVar5 = *(RoomEntityContainer **)(pRVar5 + 8);
    } while (pRVar5 != pRVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  if (plStack_80 == (long *)0x0) {
LAB_00413f10:
    if ((DAT_00526fc8 & 0xc) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,4,"{}: Attempting to persist an untracked anchor: {}",0x31,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    (**(code **)(*plStack_80 + 0x80))(&lStack_90);
    if ((p_Stack_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_88 + 0x10))(p_Stack_88);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_88);
    }
    if (lStack_90 == 0) goto LAB_00413f10;
    if (2 < (DAT_00526fc8 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,3,
                   "{}: Clearing original guardian data for and re-saving edited anchor: {}",0x47,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
    (**(code **)(*plStack_80 + 0x88))();
    (**(code **)(*plStack_80 + 0x70))(plStack_80,&pXStack_70);
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
LAB_00413f80:
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405978  persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::persistAnchor
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::persistAnchor((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 004102dc  persistAnchor  size=416

/* OVR::Guardian::SpatialAnchor::persistAnchor(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::persistAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  long lVar2;
  SpatialAnchor *pSVar3;
  int iVar4;
  ulong uVar5;
  EnableComponentFailedDumpsysEvent *pEVar6;
  EnableComponentFailedDumpsysEvent *local_88;
  EnableComponentFailedDumpsysEvent *local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((this[0x70] == (SpatialAnchor)0x0) &&
     (uVar5 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)(this + 8),1),
     (uVar5 & 1) != 0)) {
    local_78 = 0;
                    /* try { // try from 0041032c to 00510347 has its CatchHandler @ 00410bc4 */
    uStack_68 = 0;
    local_70 = 0x3b9c8368;
    uStack_58 = 0;
    uStack_60 = 0x100000001;
    iVar4 = xrSetComponentEnabledPrivilegedFB
                      (*(XrSpace_T **)(this + 8),(XrComponentEnableRequestFBX2 *)&local_70,&local_78
                      );
                    /* try { // try from 00410348 to 0051039f has its CatchHandler @ 00410054 */
    if ((iVar4 == 0) || (iVar4 == -0x3b9c836b)) {
      saveAnchor(this,param_1);
    }
    else {
      FUN_002ca5f0(local_50,"Failed to enable component for saving.");
      FUN_002eb95c(local_50);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
      pEVar6 = operator_new(0x40);
                    /* try { // try from 004103a0 to 005103bb has its CatchHandler @ 00410bc4 */
      FUN_002ca5f0(local_50,&DAT_00232a58);
      EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent(pEVar6,local_50);
                    /* try { // try from 004103bc to 00510413 has its CatchHandler @ 00410054 */
      local_80 = pEVar6;
      if ((local_50[0] & 1) != 0) {
        local_88 = pEVar6;
        operator_delete(local_40);
        local_80 = local_88;
      }
      local_88 = (EnableComponentFailedDumpsysEvent *)0x0;
      FUN_002ebe54(&local_80);
      pEVar6 = local_80;
      local_80 = (EnableComponentFailedDumpsysEvent *)0x0;
      if (pEVar6 != (EnableComponentFailedDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pEVar6 + 8))();
      }
      FUN_00412080(&local_88,0);
      if ((DAT_00526fa8 & 0xf) != 0) {
                    /* try { // try from 00410414 to 0051042f has its CatchHandler @ 00410bc4 */
        pSVar1 = this + 0xb0;
        pSVar3 = this + 0xa8;
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar1 = this + 0x80;
          pSVar3 = this + 0x78;
        }
                    /* try { // try from 00410430 to 00510487 has its CatchHandler @ 00410054 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                    ::channel,1,"Encountered error setting component Storable for Saving {}.",0x3b,
                   *(undefined8 *)pSVar3,*(undefined8 *)pSVar1);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00413ce0  persistAnchor  size=724

/* OVR::Guardian::SpatialAnchorContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::persistAnchor
          (SpatialAnchorContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer *pSVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  SpatialAnchorContainer *pSVar5;
  undefined1 auVar6 [16];
  long local_90;
  __shared_weak_count *p_Stack_88;
  long *local_80;
  __shared_weak_count *local_78;
  XrSession_T *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_70 = param_1;
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{}: anchor: {}",0xe,"persistAnchor",0xd,*(undefined8 *)param_2,
                 *(undefined8 *)(param_2 + 8));
  }
  pSVar5 = *(SpatialAnchorContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
  if (pSVar5 == pSVar1) {
LAB_00413de0:
    if (pSVar5 != pSVar1) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{}: Saving transient anchor: {}",0x1f,"persistAnchor",0xd,
                     *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
      }
      SpatialAnchor::persistAnchor(*(SpatialAnchor **)(pSVar5 + 0x10),&local_70);
      goto LAB_00413f80;
    }
  }
  else {
    auVar3 = *(undefined1 (*) [16])param_2;
    do {
      this_00 = *(SpatialAnchor **)(pSVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar6 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar6 == auVar3) goto LAB_00413de0;
      pSVar5 = *(SpatialAnchorContainer **)(pSVar5 + 8);
    } while (pSVar5 != pSVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&local_80,this,param_2);
  if (local_80 == (long *)0x0) {
LAB_00413f10:
                    /* try { // try from 00413f10 to 00513f5b has its CatchHandler @ 00413f10
                       catch() { ... } // from try @ 00413f10 with catch @ 00413f10
                       catch() { ... } // from try @ 00413f68 with catch @ 00413f10 */
    if ((DAT_00526fc8 & 0xc) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,4,"{}: Attempting to persist an untracked anchor: {}",0x31,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    (**(code **)(*local_80 + 0x80))(&local_90);
    if ((p_Stack_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_88 + 0x10))(p_Stack_88);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_88);
    }
    if (local_90 == 0) goto LAB_00413f10;
    if (2 < (DAT_00526fc8 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,3,
                   "{}: Clearing original guardian data for and re-saving edited anchor: {}",0x47,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
    (**(code **)(*local_80 + 0x88))();
    (**(code **)(*local_80 + 0x70))(local_80,&local_70);
  }
                    /* try { // try from 00413f5c to 00513f67 has its CatchHandler @ 00414010 */
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
                    /* try { // try from 00413f68 to 0051402b has its CatchHandler @ 00413f10 */
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
LAB_00413f80:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f3bc  persistAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorGuardianContainer *pSVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  SpatialAnchorGuardianContainer *pSVar5;
  undefined1 auVar6 [16];
  long lStack_90;
  __shared_weak_count *p_Stack_88;
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  pXStack_70 = param_1;
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{}: anchor: {}",0xe,"persistAnchor",0xd,*(undefined8 *)param_2,
                 *(undefined8 *)(param_2 + 8));
  }
  pSVar5 = *(SpatialAnchorGuardianContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
  if (pSVar5 == pSVar1) {
LAB_00413de0:
    if (pSVar5 != pSVar1) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{}: Saving transient anchor: {}",0x1f,"persistAnchor",0xd,
                     *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
      }
      SpatialAnchor::persistAnchor(*(SpatialAnchor **)(pSVar5 + 0x10),&pXStack_70);
      goto LAB_00413f80;
    }
  }
  else {
    auVar3 = *(undefined1 (*) [16])param_2;
    do {
      this_00 = *(SpatialAnchor **)(pSVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar6 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar6 == auVar3) goto LAB_00413de0;
      pSVar5 = *(SpatialAnchorGuardianContainer **)(pSVar5 + 8);
    } while (pSVar5 != pSVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  if (plStack_80 == (long *)0x0) {
LAB_00413f10:
    if ((DAT_00526fc8 & 0xc) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,4,"{}: Attempting to persist an untracked anchor: {}",0x31,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    (**(code **)(*plStack_80 + 0x80))(&lStack_90);
    if ((p_Stack_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_88 + 0x10))(p_Stack_88);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_88);
    }
    if (lStack_90 == 0) goto LAB_00413f10;
    if (2 < (DAT_00526fc8 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,3,
                   "{}: Clearing original guardian data for and re-saving edited anchor: {}",0x47,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
    (**(code **)(*plStack_80 + 0x88))();
    (**(code **)(*plStack_80 + 0x70))(plStack_80,&pXStack_70);
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
LAB_00413f80:
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7fc  persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::persistAnchor((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00424268  persistAnchor  size=300

/* OVR::Guardian::SpatialAnchorPipeline::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void OVR::Guardian::SpatialAnchorPipeline::persistAnchor
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  local_48 = param_3;
  uStack_40 = param_4;
  FUN_002ca5f0(local_60,"persistAnchor");
  uVar3 = FUN_004215cc(uVar1,5,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} uuid: {}",0xb,"persistAnchor",0xd,local_48,uStack_40);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0xa0))(*(long **)(param_1 + 0x10),param_2,&local_48);
    (**(code **)(**(long **)(param_1 + 0x18) + 0xa0))(*(long **)(param_1 + 0x18),param_2,&local_48);
    (**(code **)(**(long **)(param_1 + 0x20) + 0xa0))(*(long **)(param_1 + 0x20),param_2,&local_48);
    (**(code **)(**(long **)(param_1 + 0x10) + 0xc0))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e5d8  persistAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorSurfaceContainer *pSVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  SpatialAnchorSurfaceContainer *pSVar5;
  undefined1 auVar6 [16];
  long lStack_90;
  __shared_weak_count *p_Stack_88;
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  pXStack_70 = param_1;
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{}: anchor: {}",0xe,"persistAnchor",0xd,*(undefined8 *)param_2,
                 *(undefined8 *)(param_2 + 8));
  }
  pSVar5 = *(SpatialAnchorSurfaceContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
  if (pSVar5 == pSVar1) {
LAB_00413de0:
    if (pSVar5 != pSVar1) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{}: Saving transient anchor: {}",0x1f,"persistAnchor",0xd,
                     *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
      }
      SpatialAnchor::persistAnchor(*(SpatialAnchor **)(pSVar5 + 0x10),&pXStack_70);
      goto LAB_00413f80;
    }
  }
  else {
    auVar3 = *(undefined1 (*) [16])param_2;
    do {
      this_00 = *(SpatialAnchor **)(pSVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar6 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar6 == auVar3) goto LAB_00413de0;
      pSVar5 = *(SpatialAnchorSurfaceContainer **)(pSVar5 + 8);
    } while (pSVar5 != pSVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  if (plStack_80 == (long *)0x0) {
LAB_00413f10:
    if ((DAT_00526fc8 & 0xc) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,4,"{}: Attempting to persist an untracked anchor: {}",0x31,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    (**(code **)(*plStack_80 + 0x80))(&lStack_90);
    if ((p_Stack_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_88 + 0x10))(p_Stack_88);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_88);
    }
    if (lStack_90 == 0) goto LAB_00413f10;
    if (2 < (DAT_00526fc8 & 0xf)) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,3,
                   "{}: Clearing original guardian data for and re-saving edited anchor: {}",0x47,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
    (**(code **)(*plStack_80 + 0x88))();
    (**(code **)(*plStack_80 + 0x70))(plStack_80,&pXStack_70);
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
LAB_00413f80:
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e7fc  persistAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::persistAnchor((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 004052f4  placeNewAnchor  size=76

/* OVR::Guardian::RoomEntityContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void OVR::Guardian::RoomEntityContainer::placeNewAnchor(undefined8 *param_1)

{
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00405340  placeNewAnchor  size=76

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::placeNewAnchor(long, OVR::Pose<float>,
   XrSpace_T*, XrSession_T* const&) */

void __thiscall OVR::Guardian::RoomEntityContainer::placeNewAnchor(undefined8 *param_1)

{
                    /* try { // try from 00405354 to 0050535f has its CatchHandler @ 0040551c */
                    /* try { // try from 00405360 to 0050538f has its CatchHandler @ 00405200 */
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 004135e0  placeNewAnchor  size=1444

/* OVR::Guardian::SpatialAnchorContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void OVR::Guardian::SpatialAnchorContainer::placeNewAnchor
               (long *param_1_00,long param_1,undefined8 param_3,undefined8 *param_4,
               undefined8 param_5,undefined8 *param_6)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  XRCreateSpatialAnchorFBDumpsysEvent *pXVar4;
  XRGetSpatialEntityUuidFBDumpsysEvent *this_02;
  long lVar5;
  PlaceNewAnchorDumpsysEvent *pPVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar10;
  undefined1 auVar11 [16];
  PlaceNewAnchorDumpsysEvent *local_138;
  PlaceNewAnchorDumpsysEvent *local_130;
  long local_128;
  long lStack_120;
  XRCreateSpatialAnchorFBDumpsysEvent *local_118;
  XRCreateSpatialAnchorFBDumpsysEvent *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined8 local_d0;
  XrSpace_T *local_c8;
  long *local_c0;
  code *pcStack_b8;
  void *local_b0;
  long *local_a0;
  code *pcStack_98;
  void *local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_c8 = (XrSpace_T *)0x0;
  if (*(char *)(param_1 + 0x40) != '\0') {
                    /* try { // try from 0041362c to 00513633 has its CatchHandler @ 00413650 */
    FUN_00415800(&local_108,&local_c0,param_1 + 0x48,&local_c8);
                    /* try { // try from 00413634 to 0051366b has its CatchHandler @ 00413474 */
    lVar5 = CONCAT44(uStack_104,local_108);
                    /* catch() { ... } // from try @ 004135cc with catch @ 00413638 */
    *(undefined1 *)(lVar5 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar9 = *(undefined8 *)(param_1 + 0x48);
                    /* catch() { ... } // from try @ 00413548 with catch @ 00413650
                       catch() { ... } // from try @ 0041362c with catch @ 00413650 */
    *(undefined8 *)(lVar5 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar5 + 0x78) = uVar9;
                    /* catch() { ... } // from try @ 004134fc with catch @ 00413654 */
    if ((undefined8 *)(lVar5 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar9 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar5 + 0x88) = uVar9;
      uVar9 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar5 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar5 + 0x98) = uVar9;
    }
    *(undefined1 *)(lVar5 + 0x10) = 1;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(param_1 + 0x20),(shared_ptr *)&local_108);
    local_128 = CONCAT44(uStack_104,local_108);
    lStack_120 = local_100;
LAB_00413688:
    *param_1_00 = local_128;
    param_1_00[1] = lStack_120;
    goto LAB_004137ec;
  }
  local_100 = 0;
  local_108 = 0x3b9af627;
  uStack_dc = *(undefined8 *)((long)param_4 + 0x14);
  uStack_f0 = *param_4;
  uStack_e0 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  uStack_e8 = (undefined4)param_4[1];
  local_e4 = (undefined4)((ulong)param_4[1] >> 0x20);
  uStack_f8 = param_5;
  local_d0 = param_3;
  uVar3 = xrCreateSpatialAnchorFB
                    ((XrSession_T *)*param_6,(XrSpatialAnchorCreateInfoFB *)&local_108,&local_c8);
  if (((int)uVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if (((int)uVar3 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar7 = "{} returned error code: {}";
      uVar9 = 1;
      uVar8 = 0x1a;
      goto LAB_0041373c;
    }
    if ((uVar3 != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) {
      if (uVar3 == 0) goto LAB_00413858;
      goto LAB_00413748;
    }
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,"xrCreateSpatialAnchorFB(session, &ci, &handle)",
                 0x2e);
LAB_00413858:
    local_78 = 0;
    lStack_70 = 0;
    uVar3 = xrGetSpatialEntityUuidFB(local_c8,(XrSpatialEntityUuidFBX2 *)&local_88);
    if (((int)uVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
      if (((int)uVar3 < 0) &&
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) != 0)) {
        pcVar7 = "{} returned error code: {}";
        uVar9 = 1;
        uVar8 = 0x1a;
        goto LAB_004138d0;
      }
      if ((uVar3 == 0) &&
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
      pcVar7 = "{} returned warning code: {}";
      uVar9 = 2;
      uVar8 = 0x1c;
LAB_004138d0:
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,uVar9,pcVar7,uVar8,"xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",
                 0x30,(long *)(ulong)uVar3);
    }
    local_78 = local_88;
    lStack_70 = lStack_80;
    if (uVar3 != 0) {
      if ((DAT_00526fc8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00526fc0,
                           "Encountered error getting uuid for created anchor.",0x32);
      }
      pcStack_98 = (code *)0x0;
      local_a0 = (long *)(ulong)uVar3;
      fmt::v8::vformat(&local_c0,"xrGetSpatialEntityUuidFB failed with error code {}",0x32,1,
                       &local_a0);
      FUN_002eb95c(&local_c0);
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      this_02 = operator_new(0x30);
      XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent
                (this_02,false,uVar3);
      local_118 = (XRCreateSpatialAnchorFBDumpsysEvent *)this_02;
      FUN_002ebe54(&local_118);
      pXVar4 = local_118;
      local_118 = (XRCreateSpatialAnchorFBDumpsysEvent *)0x0;
      if (pXVar4 == (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) goto LAB_004137e8;
      goto LAB_004137dc;
    }
                    /* try { // try from 0041397c to 005139ab has its CatchHandler @ 0041397c
                       catch() { ... } // from try @ 0041397c with catch @ 0041397c
                       catch() { ... } // from try @ 004139bc with catch @ 0041397c */
    if (2 < (DAT_00526fc8 & 0xf)) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,3,"Created Spatial Anchor: {}",0x1a,local_88,lStack_80);
    }
                    /* try { // try from 004139ac to 005139bb has its CatchHandler @ 004139d4 */
    auVar2._8_8_ = lStack_70;
    auVar2._0_8_ = local_78;
    if (lStack_70 != 0 || local_78 != 0) {
      plVar10 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(param_1 + 0x28);
      this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(param_1 + 0x20);
                    /* try { // try from 004139bc to 005139eb has its CatchHandler @ 0041397c */
      if (plVar10 == this) {
LAB_00413a6c:
        if (plVar10 != this) goto LAB_004137e8;
      }
      else {
        do {
          this_00 = *(SpatialAnchor **)(plVar10 + 0x10);
          this_01 = *(__shared_weak_count **)(plVar10 + 0x18);
          if (this_01 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 004139ac with catch @ 004139d4 */
            FUN_00506170(1,this_01 + 8);
          }
          auVar11 = SpatialAnchor::getUuid(this_00);
          if ((this_01 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
          }
          if (auVar11 == auVar2) goto LAB_00413a6c;
          plVar10 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      **)(plVar10 + 8);
        } while (plVar10 != this);
      }
      FUN_00415800(&local_128,&local_c0,&local_78,&local_c8);
      *(undefined1 *)(local_128 + 0x10) = 1;
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front(this,(shared_ptr *)&local_128);
      pcStack_98 = FUN_003264c0;
      local_a0 = &local_78;
      fmt::v8::vformat(&local_c0,"PlaceNewAnchor succeeded for anchor {}",0x26,0xf,&local_a0);
      FUN_002eb95c(&local_c0);
      if (((byte)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      FUN_002debcc(&local_a0,&local_78);
      pPVar6 = operator_new(0x48);
      local_b0 = local_90;
      pcStack_b8 = pcStack_98;
      pcStack_98 = (code *)0x0;
      local_90 = (void *)0x0;
      local_c0 = local_a0;
      local_a0 = (long *)0x0;
      PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent(pPVar6,1,&local_c0);
      local_130 = pPVar6;
      if (((ulong)local_c0 & 1) != 0) {
        local_138 = pPVar6;
        operator_delete(local_b0);
        local_130 = local_138;
      }
      local_138 = (PlaceNewAnchorDumpsysEvent *)0x0;
      FUN_002ebe54(&local_130);
      pPVar6 = local_130;
      local_130 = (PlaceNewAnchorDumpsysEvent *)0x0;
      if (pPVar6 != (PlaceNewAnchorDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pPVar6 + 8))();
      }
      FUN_004158b0(&local_138,0);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      goto LAB_00413688;
    }
  }
  else {
    pcVar7 = "{} returned warning code: {}";
    uVar9 = 2;
    uVar8 = 0x1c;
LAB_0041373c:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar9,pcVar7,uVar8,"xrCreateSpatialAnchorFB(session, &ci, &handle)",0x2e,
               (long *)(ulong)uVar3);
LAB_00413748:
    if (2 < (DAT_00526fc8 & 0xf)) {
      arvr::logging::log(3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526fc0,
                         "encountered error trying to create spatial anchor",0x31);
    }
    pcStack_98 = (code *)0x0;
    local_a0 = (long *)(ulong)uVar3;
    fmt::v8::vformat(&local_c0,"xrCreateSpatialAnchorFB failed with error code {}",0x31,1,&local_a0)
    ;
    FUN_002eb95c(&local_c0);
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    pXVar4 = operator_new(0x30);
    XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent(pXVar4,false,uVar3);
    local_110 = pXVar4;
    FUN_002ebe54(&local_110);
    pXVar4 = local_110;
    local_110 = (XRCreateSpatialAnchorFBDumpsysEvent *)0x0;
    if (pXVar4 != (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) {
LAB_004137dc:
      (**(code **)(*(long *)pXVar4 + 8))();
    }
  }
LAB_004137e8:
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_004137ec:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041c3d4  placeNewAnchor  size=96

/* OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = param_3[1];
  local_50 = *param_3;
  local_38 = *(undefined4 *)(param_3 + 3);
  local_40 = param_3[2];
  SpatialAnchorContainer::placeNewAnchor(param_1,param_2,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f760  placeNewAnchor  size=100

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor(long,
   OVR::Pose<float>, XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placeNewAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 param_1,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = param_3[1];
  local_50 = *param_3;
  local_38 = *(undefined4 *)(param_3 + 3);
  local_40 = param_3[2];
  SpatialAnchorContainer::placeNewAnchor(this + -200,param_1,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e560  placeNewAnchor  size=96

/* OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_28;
  
                    /* try { // try from 0042e568 to 0052e573 has its CatchHandler @ 0042ef28 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = param_3[1];
  local_50 = *param_3;
  local_38 = *(undefined4 *)(param_3 + 3);
                    /* try { // try from 0042e588 to 0052e5a3 has its CatchHandler @ 0042eef0 */
  local_40 = param_3[2];
  SpatialAnchorContainer::placeNewAnchor(param_1,param_2,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042e5b0 to 0052e5bb has its CatchHandler @ 0042eea0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e760  placeNewAnchor  size=100

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor(long,
   OVR::Pose<float>, XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::placeNewAnchor
          (SpatialAnchorSurfaceContainer *this,undefined8 param_1,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042e77c to 0052e797 has its CatchHandler @ 0042ee8c */
  uStack_48 = param_3[1];
  local_50 = *param_3;
  local_38 = *(undefined4 *)(param_3 + 3);
  local_40 = param_3[2];
  SpatialAnchorContainer::placeNewAnchor(this + -200,param_1,&local_50);
                    /* try { // try from 0042e7a8 to 0052e7b7 has its CatchHandler @ 0042eed8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042e7b8 to 0052e7c7 has its CatchHandler @ 0042eec0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c630  placePlaneAnchor  size=1088

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  undefined8 *in_x3;
  long *in_x8;
  undefined8 uVar5;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar6;
  undefined1 auVar7 [16];
  long local_f0;
  long lStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  long local_d8;
  XrSession_T **ppXStack_d0;
  XrSpace_T *local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  XrSpace_T *local_98;
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00415800(&local_e0,&local_b0,param_1 + 0x48,&local_98);
    lVar4 = CONCAT44(uStack_dc,local_e0);
    *(undefined1 *)(lVar4 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(lVar4 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar4 + 0x78) = uVar5;
    if ((undefined8 *)(lVar4 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar5 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar4 + 0x88) = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar4 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar4 + 0x98) = uVar5;
    }
    *(undefined1 *)(lVar4 + 0x10) = 1;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(param_1 + 0x20),(shared_ptr *)&local_e0);
    *in_x8 = CONCAT44(uStack_dc,local_e0);
    in_x8[1] = local_d8;
    goto LAB_0041c83c;
  }
  SpatialAnchorSceneApiHelpers::toXrPlanePointsByDefault((SpatialAnchorSceneApiHelpers *)param_1);
  local_e0 = 0x3b9d5270;
  local_d8 = 0;
  uStack_bc = (undefined4)((ulong)((long)local_a8 - (long)local_b0 >> 2) / 3);
  local_c0 = 0x13;
  local_b8 = local_b0;
  ppXStack_d0 = param_3;
  local_c8 = param_2;
  iVar3 = xrCreatePlaneFB((XrSession_T *)*in_x3,(XrPlaneCreateInfoFB *)&local_e0,&local_98);
  if ((iVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar3 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,1,"{} returned error code: {}",0x1a,
                 "xrCreatePlaneFB(session, &ci, &handle)",0x26);
      goto LAB_0041c7fc;
    }
    if ((iVar3 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"xrCreatePlaneFB(session, &ci, &handle)",0x26);
    }
    else if (iVar3 != 0) goto LAB_0041c7fc;
    iVar3 = xrGetSpatialEntityUuidFB(local_98,(XrSpatialEntityUuidFBX2 *)&local_78);
    if ((iVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
      if ((iVar3 < 0) &&
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,1,"{} returned error code: {}",0x1a,
                   "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar3);
      }
      else if ((iVar3 == 0) &&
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
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,2,"{} returned warning code: {}",0x1c,
                 "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar3);
    }
    auVar2._8_8_ = lStack_70;
    auVar2._0_8_ = local_78;
    local_88 = local_78;
    lStack_80 = lStack_70;
    if (iVar3 != 0) {
      if ((_DAT_00527028 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00527020,
                           "Encountered error getting uuid for created plane anchor.",0x38);
      }
      goto LAB_0041c828;
    }
    if (local_78 == 0 && lStack_70 == 0) goto LAB_0041c828;
    plVar6 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(param_1 + 0x28);
    this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(param_1 + 0x20);
    if (plVar6 == this) {
LAB_0041c9f4:
      if (plVar6 != this) goto LAB_0041c828;
    }
    else {
      do {
        this_00 = *(SpatialAnchor **)(plVar6 + 0x10);
        this_01 = *(__shared_weak_count **)(plVar6 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        auVar7 = SpatialAnchor::getUuid(this_00);
        if ((this_01 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)this_01 + 0x10))(this_01);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
        if (auVar7 == auVar2) goto LAB_0041c9f4;
        plVar6 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar6 + 8);
      } while (plVar6 != this);
    }
    if (2 < (_DAT_00527028 & 0xf)) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,3,"Created Plane Anchor: {}",0x18,local_88,lStack_80);
    }
    FUN_00420034(&local_f0,auStack_90,&local_88,&local_98);
    *(undefined1 *)(local_f0 + 0x10) = 1;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(this,(shared_ptr *)&local_f0);
    *in_x8 = local_f0;
    in_x8[1] = lStack_e8;
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,
               "xrCreatePlaneFB(session, &ci, &handle)",0x26);
LAB_0041c7fc:
    if ((_DAT_00527028 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00527020,"Encountered error trying to create plane anchor",
                         0x2f);
    }
LAB_0041c828:
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    operator_delete(local_b0);
  }
LAB_0041c83c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041cb48  placePlaneAnchor  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long,
   XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
          (SpatialAnchorGuardianContainer *this,long param_1,XrSpace_T *param_2,
          XrSession_T **param_3)

{
  placePlaneAnchor((long)(this + -200),(XrSpace_T *)param_1,(XrSession_T **)param_2);
  return;
}


// ==== 0042bcfc  placeSurfaceAnchor  size=1416

/* OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor(long, XrSpace_T*, XrSession_T*
   const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3,SurfaceData *param_4)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  SpatialAnchorSceneApiHelpers *in_x4;
  long *in_x8;
  undefined8 uVar5;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar6;
  undefined1 auVar7 [16];
  long local_f0;
  long lStack_e8;
  void *local_e0;
  void *local_d8;
  XrSpace_T *local_c8;
  undefined1 auStack_c0 [8];
  long local_b8;
  long lStack_b0;
  undefined4 local_a8;
  int iStack_a4;
  long local_a0;
  XrSession_T **ppXStack_98;
  XrSpace_T *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  void *local_80;
  long local_68;
  
                    /* try { // try from 0042bd14 to 0052be0b has its CatchHandler @ 0042bb74 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00415800(&local_a8,&local_e0,param_1 + 0x48,&local_c8);
    lVar4 = CONCAT44(iStack_a4,local_a8);
    *(undefined1 *)(lVar4 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(lVar4 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar4 + 0x78) = uVar5;
    if ((undefined8 *)(lVar4 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar5 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar4 + 0x88) = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar4 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar4 + 0x98) = uVar5;
    }
                    /* catch() { ... } // from try @ 0042bc7c with catch @ 0042bd8c */
    *(undefined1 *)(lVar4 + 0x10) = 1;
                    /* catch() { ... } // from try @ 0042bbc8 with catch @ 0042bd94 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(param_1 + 0x20),(shared_ptr *)&local_a8);
    *in_x8 = CONCAT44(iStack_a4,local_a8);
    in_x8[1] = local_a0;
    goto LAB_0042c1e0;
  }
  SpatialAnchorSceneApiHelpers::toXrPlanePoints(in_x4,(SurfaceData *)param_2);
                    /* catch() { ... } // from try @ 0042bbb4 with catch @ 0042bdcc */
  GetSurfaceTypeAttributes((Guardian *)&local_a8,*(undefined4 *)in_x4);
                    /* catch() { ... } // from try @ 0042bcc0 with catch @ 0042bdd0 */
  ppXStack_98 = param_3;
  local_90 = param_2;
  if (iStack_a4 == 2) {
    local_a0 = 0;
    local_a8 = 0x3b9d5271;
    local_88 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)in_x4);
                    /* try { // try from 0042be0c to 0052bec3 has its CatchHandler @ 0042be0c
                       catch() { ... } // from try @ 0042be0c with catch @ 0042be0c
                       catch() { ... } // from try @ 0042bee0 with catch @ 0042be0c
                       catch() { ... } // from try @ 0042bf24 with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c028 with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c0dc with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c1bc with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c23c with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c310 with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c394 with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c46c with catch @ 0042be0c
                       catch() { ... } // from try @ 0042c4c4 with catch @ 0042be0c */
    uStack_84 = (undefined4)((ulong)((long)local_d8 - (long)local_e0 >> 2) / 3);
    local_80 = local_e0;
    iVar3 = xrCreateVolumeFB(*(XrSession_T **)param_4,(XrVolumeCreateInfoFB *)&local_a8,&local_c8);
    if ((iVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
                    /* try { // try from 0042bf18 to 0052bf23 has its CatchHandler @ 0042c578 */
      if ((iVar3 < 0) &&
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 0042bf24 to 0052c00b has its CatchHandler @ 0042be0c */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,1,"{} returned error code: {}",0x1a,
                   "xrCreateVolumeFB(session, &ci, &handle)",0x27,iVar3);
      }
      else if ((iVar3 == 0) &&
              (4 < (arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                    ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,"xrCreateVolumeFB(session, &ci, &handle)",0x27);
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,2,"{} returned warning code: {}",0x1c,
                 "xrCreateVolumeFB(session, &ci, &handle)",0x27,iVar3);
    }
  }
  else {
    local_a8 = 0x3b9d5270;
    local_a0 = 0;
    local_88 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)in_x4);
    uStack_84 = (undefined4)((ulong)((long)local_d8 - (long)local_e0 >> 2) / 3);
    local_80 = local_e0;
                    /* try { // try from 0042bec4 to 0052bedf has its CatchHandler @ 0042c560 */
    iVar3 = xrCreatePlaneFB(*(XrSession_T **)param_4,(XrPlaneCreateInfoFB *)&local_a8,&local_c8);
                    /* try { // try from 0042bee0 to 0052bf17 has its CatchHandler @ 0042be0c */
    if ((iVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
      if ((iVar3 < 0) &&
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,1,"{} returned error code: {}",0x1a,
                   "xrCreatePlaneFB(session, &ci, &handle)",0x26,iVar3);
      }
      else if ((iVar3 == 0) &&
              (4 < (arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                    ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,"xrCreatePlaneFB(session, &ci, &handle)",0x26);
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,2,"{} returned warning code: {}",0x1c,
                 "xrCreatePlaneFB(session, &ci, &handle)",0x26,iVar3);
    }
  }
  if (iVar3 == 0) {
    iVar3 = xrGetSpatialEntityUuidFB(local_c8,(XrSpatialEntityUuidFBX2 *)&local_a8);
    if ((iVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
      if ((iVar3 < 0) &&
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,1,"{} returned error code: {}",0x1a,
                   "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar3);
      }
      else {
                    /* try { // try from 0042c0d0 to 0052c0db has its CatchHandler @ 0042c558 */
        if ((iVar3 == 0) &&
           (4 < (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xf))) {
                    /* try { // try from 0042c0dc to 0052c18f has its CatchHandler @ 0042be0c */
          FUN_00333f78(arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,5,"{} succeeded",0xc,
                       "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d);
        }
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,2,"{} returned warning code: {}",0x1c,
                 "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar3);
    }
    local_b8 = CONCAT44(iStack_a4,local_a8);
    auVar2._8_8_ = local_a0;
    auVar2._0_8_ = local_b8;
    lStack_b0 = local_a0;
    if (iVar3 != 0) {
      if ((DAT_00527068 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00527060,
                           "Encountered error getting uuid for created anchor.",0x32);
      }
      goto LAB_0042c1cc;
    }
    if (local_a0 == 0 && local_b8 == 0) goto LAB_0042c1cc;
    plVar6 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(param_1 + 0x28);
    this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(param_1 + 0x20);
    if (plVar6 == this) {
LAB_0042c1c4:
      if (plVar6 != this) goto LAB_0042c1cc;
    }
    else {
      do {
        this_00 = *(SpatialAnchor **)(plVar6 + 0x10);
        this_01 = *(__shared_weak_count **)(plVar6 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        auVar7 = SpatialAnchor::getUuid(this_00);
                    /* try { // try from 0042c190 to 0052c197 has its CatchHandler @ 0042c554 */
        if ((this_01 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)this_01 + 0x10))(this_01);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
                    /* try { // try from 0042c1b0 to 0052c1bb has its CatchHandler @ 0042c550 */
        if (auVar7 == auVar2) goto LAB_0042c1c4;
        plVar6 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar6 + 8);
                    /* try { // try from 0042c1bc to 0052c22f has its CatchHandler @ 0042be0c */
      } while (plVar6 != this);
    }
    if (2 < (DAT_00527068 & 0xf)) {
                    /* try { // try from 0042c230 to 0052c23b has its CatchHandler @ 0042c534 */
                    /* try { // try from 0042c23c to 0052c303 has its CatchHandler @ 0042be0c */
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,3,"Created Plane Anchor: {}",0x18,local_b8,lStack_b0);
    }
    FUN_00415800(&local_f0,auStack_c0,&local_b8,&local_c8);
    *(undefined1 *)(local_f0 + 0x10) = 1;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front(this,(shared_ptr *)&local_f0);
    *in_x8 = local_f0;
    in_x8[1] = lStack_e8;
  }
  else {
                    /* try { // try from 0042c00c to 0052c027 has its CatchHandler @ 0042c53c */
    if (2 < (DAT_00527068 & 0xf)) {
                    /* try { // try from 0042c028 to 0052c0cf has its CatchHandler @ 0042be0c */
      arvr::logging::log(3,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00527060,
                         "encountered error trying to create surface anchor",0x31);
    }
LAB_0042c1cc:
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
LAB_0042c1e0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00433084  push_back  size=308

/* folly::dynamic::push_back(folly::dynamic&&) */

void __thiscall folly::dynamic::push_back(dynamic *this,dynamic *param_1)

{
  ulong uVar1;
  dynamic *this_00;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> a_Stack_70 [16];
  dynamic *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(int *)this != 1) {
                    /* try { // try from 004331a0 to 005331fb has its CatchHandler @ 00433128 */
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("array",*(int *)this);
  }
  this_00 = *(dynamic **)(this + 0x10);
  if (this_00 < *(dynamic **)(this + 0x18)) {
    dynamic(this_00,param_1);
    *(dynamic **)(this + 0x10) = this_00 + 0x30;
  }
  else {
                    /* try { // try from 004330e0 to 005330fb has its CatchHandler @ 004330e0
                       catch() { ... } // from try @ 004330e0 with catch @ 004330e0
                       catch() { ... } // from try @ 00433100 with catch @ 004330e0 */
    lVar5 = *(long *)(this + 8);
                    /* try { // try from 004330fc to 005330ff has its CatchHandler @ 00433114 */
                    /* try { // try from 00433100 to 00533127 has its CatchHandler @ 004330e0 */
    uVar3 = ((long)this_00 - lVar5 >> 4) * -0x5555555555555555;
    uVar1 = uVar3 + 1;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
                    /* catch() { ... } // from try @ 004330fc with catch @ 00433114 */
    lVar5 = (long)*(dynamic **)(this + 0x18) - lVar5 >> 4;
    uVar4 = lVar5 * 0x5555555555555556;
                    /* catch() { ... } // from try @ 004331a0 with catch @ 00433128 */
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    __split_buffer(a_Stack_70,uVar1,uVar3,this + 0x18);
    dynamic(local_60,param_1);
    local_60 = local_60 + 0x30;
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
    __swap_out_circular_buffer
              ((vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
               (__split_buffer *)a_Stack_70);
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    ~__split_buffer(a_Stack_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 00433180 to 0053318f has its CatchHandler @ 004331d8 */
                    /* try { // try from 00433194 to 0053319f has its CatchHandler @ 004331c0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004769d4  queueEvent  size=156

/* mr::MrServiceIPCClient::queueEvent(MrEventDataBuffer const&) */

void __thiscall
mr::MrServiceIPCClient::queueEvent(MrServiceIPCClient *this,MrEventDataBuffer *param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 004769f0 to 00576a13 has its CatchHandler @ 004769f0
                       catch() { ... } // from try @ 004769f0 with catch @ 004769f0
                       catch() { ... } // from try @ 00476a1c with catch @ 004769f0 */
  plVar1 = operator_new(0x88);
  memcpy(plVar1 + 2,param_1,0x78);
  lVar2 = *(long *)(this + 0xf8);
  *plVar1 = lVar2;
  plVar1[1] = (long)(this + 0xf8);
                    /* try { // try from 00476a14 to 00576a1b has its CatchHandler @ 00476a34 */
  *(long **)(lVar2 + 8) = plVar1;
  lVar2 = *(long *)(this + 0x108);
                    /* try { // try from 00476a1c to 00576a47 has its CatchHandler @ 004769f0 */
  *(long **)(this + 0xf8) = plVar1;
  *(ulong *)(this + 0x108) = lVar2 + 1U;
  if (10 < lVar2 + 1U) {
    plVar1 = *(long **)(this + 0x100);
                    /* catch() { ... } // from try @ 00476a14 with catch @ 00476a34 */
    *(long *)(*plVar1 + 8) = plVar1[1];
    *(long *)plVar1[1] = *plVar1;
                    /* catch() { ... } // from try @ 00476a70 with catch @ 00476a48 */
    *(long *)(this + 0x108) = *(long *)(this + 0x108) + -1;
    operator_delete(plVar1);
    return;
  }
                    /* try { // try from 00476a6c to 00576a6f has its CatchHandler @ 00476a7c */
  return;
}


// ==== 004057cc  rebaseAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::RoomEntityContainer::rebaseAnchors
          (RoomEntityContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined4 uStack_a8;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  puStack_80 = (undefined8 *)0x0;
  puStack_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  puStack_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  lVar4 = *(long *)param_3;
  if (*(long *)(param_3 + 8) != lVar4) {
    lVar6 = 0;
    uVar7 = 0;
    while( true ) {
      puVar1 = (undefined8 *)(lVar4 + uVar7 * 0x10);
      uVar8 = puVar1[1];
      uStack_e0 = *puVar1;
      uStack_d8 = (undefined4)uVar8;
      uStack_d4 = (undefined4)((ulong)uVar8 >> 0x20);
      if (puStack_78 < puStack_70) {
        puStack_78[1] = uVar8;
        *puStack_78 = uStack_e0;
        puStack_78 = puStack_78 + 2;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  ((vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&puStack_80,(XrSpatialEntityUuidFBX2 *)&uStack_e0);
      }
      puVar1 = (undefined8 *)(*(long *)param_5 + lVar6);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar9 = puVar1[1];
      uStack_e0 = *puVar1;
      uStack_d0._4_4_ = (undefined4)uVar8;
      uStack_c8 = (undefined4)((ulong)uVar8 >> 0x20);
      uStack_d0._0_4_ = (undefined4)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20);
      uStack_d8 = (undefined4)uVar9;
      uStack_d4 = (undefined4)((ulong)uVar9 >> 0x20);
      if (puStack_90 < puStack_88) {
        *(undefined8 *)((long)puStack_90 + 0x14) = uVar8;
        *(ulong *)((long)puStack_90 + 0xc) = CONCAT44((undefined4)uStack_d0,uStack_d4);
        puStack_90[1] = uVar9;
        *puStack_90 = uStack_e0;
        puStack_90 = (undefined8 *)((long)puStack_90 + 0x1c);
      }
      else {
        std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
                  ((vector<XrPosef,std::__ndk1::allocator<XrPosef>> *)&puStack_98,
                   (XrPosef *)&uStack_e0);
      }
      lVar4 = *(long *)param_3;
      uVar7 = uVar7 + 1;
      if ((ulong)(*(long *)(param_3 + 8) - lVar4 >> 4) <= uVar7) break;
      lVar6 = lVar6 + 0x1c;
    }
  }
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0x3b9d5273);
  uStack_c8 = (undefined4)((long)puStack_78 - (long)puStack_80 >> 4);
  uStack_a8 = 1;
  puStack_c0 = puStack_80;
  puStack_b8 = puStack_98;
  lStack_b0 = param_2;
  if (4 < (DAT_00526fc8 & 0xf)) {
    uStack_d0 = param_4;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Rebase {} anchors",0x11);
    param_4 = uStack_d0;
  }
  uStack_d0 = param_4;
  iVar3 = xrSpatialEntityRebaseSpaceFB
                    (param_1,(XrSpatialEntityRebaseSpaceInfoFB *)&uStack_e0,&uStack_e8);
  if ((iVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < iVar3) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((iVar3 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
      }
      else if (iVar3 != 0) goto LAB_00414730;
      std::__ndk1::
      __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      ::__emplace_unique_key_args<unsigned_long,unsigned_long&>
                ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                  *)(this + 0xa0),&uStack_e8,&uStack_e8);
      if (4 < (DAT_00526fc8 & 0xf)) {
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  ((LogFormatter<unsigned_long> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"Started rebase request {}",0x19,uStack_e8);
      }
      uVar5 = 1;
      goto LAB_00414758;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,1,"{} returned error code: {}",0x1a,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
  }
LAB_00414730:
  if ((DAT_00526fc8 & 0xf) != 0) {
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526fc0,"Failed to call xrSpatialEntityRebaseSpaceFB",0x2b);
  }
  uVar5 = 0;
LAB_00414758:
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    operator_delete(puStack_98);
  }
  if (puStack_80 != (undefined8 *)0x0) {
    puStack_78 = puStack_80;
    operator_delete(puStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00405980  rebaseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::rebaseAnchors
          (RoomEntityContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  SpatialAnchorContainer::rebaseAnchors
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004144d8  rebaseAnchors  size=800

/* OVR::Guardian::SpatialAnchorContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorContainer::rebaseAnchors
          (SpatialAnchorContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  long local_b0;
  undefined4 local_a8;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  lVar4 = *(long *)param_3;
  if (*(long *)(param_3 + 8) != lVar4) {
    lVar6 = 0;
    uVar7 = 0;
    while( true ) {
                    /* try { // try from 00414548 to 005145ab has its CatchHandler @ 00414548
                       catch() { ... } // from try @ 00414548 with catch @ 00414548
                       catch() { ... } // from try @ 00414694 with catch @ 00414548 */
      puVar1 = (undefined8 *)(lVar4 + uVar7 * 0x10);
      uVar8 = puVar1[1];
      local_e0 = *puVar1;
      uStack_d8 = (undefined4)uVar8;
      uStack_d4 = (undefined4)((ulong)uVar8 >> 0x20);
      if (local_78 < local_70) {
        local_78[1] = uVar8;
        *local_78 = local_e0;
        local_78 = local_78 + 2;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  ((vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&local_80,(XrSpatialEntityUuidFBX2 *)&local_e0);
      }
      puVar1 = (undefined8 *)(*(long *)param_5 + lVar6);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar9 = puVar1[1];
      local_e0 = *puVar1;
      uStack_d0._4_4_ = (undefined4)uVar8;
      local_c8 = (undefined4)((ulong)uVar8 >> 0x20);
      uStack_d0._0_4_ = (undefined4)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20);
      uStack_d8 = (undefined4)uVar9;
      uStack_d4 = (undefined4)((ulong)uVar9 >> 0x20);
      if (local_90 < local_88) {
        *(undefined8 *)((long)local_90 + 0x14) = uVar8;
        *(ulong *)((long)local_90 + 0xc) = CONCAT44((undefined4)uStack_d0,uStack_d4);
                    /* try { // try from 004145ac to 005145db has its CatchHandler @ 004146e8 */
        local_90[1] = uVar9;
        *local_90 = local_e0;
        local_90 = (undefined8 *)((long)local_90 + 0x1c);
      }
      else {
        std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
                  ((vector<XrPosef,std::__ndk1::allocator<XrPosef>> *)&local_98,(XrPosef *)&local_e0
                  );
      }
      lVar4 = *(long *)param_3;
      uVar7 = uVar7 + 1;
      if ((ulong)(*(long *)(param_3 + 8) - lVar4 >> 4) <= uVar7) break;
      lVar6 = lVar6 + 0x1c;
    }
  }
  uStack_d8 = 0;
  uStack_d4 = 0;
  local_e0 = CONCAT44(local_e0._4_4_,0x3b9d5273);
                    /* try { // try from 00414634 to 0051463f has its CatchHandler @ 004146ec */
  local_c8 = (undefined4)((long)local_78 - (long)local_80 >> 4);
  local_a8 = 1;
  local_c0 = local_80;
  puStack_b8 = local_98;
  local_b0 = param_2;
  if (4 < (DAT_00526fc8 & 0xf)) {
    uStack_d0 = param_4;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Rebase {} anchors",0x11);
    param_4 = uStack_d0;
  }
  uStack_d0 = param_4;
  iVar3 = xrSpatialEntityRebaseSpaceFB
                    (param_1,(XrSpatialEntityRebaseSpaceInfoFB *)&local_e0,&local_e8);
                    /* try { // try from 00414688 to 00514693 has its CatchHandler @ 004146f0 */
  if ((iVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < iVar3) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((iVar3 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
      }
      else if (iVar3 != 0) goto LAB_00414730;
                    /* try { // try from 004147b8 to 005147c3 has its CatchHandler @ 00414850 */
      std::__ndk1::
      __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      ::__emplace_unique_key_args<unsigned_long,unsigned_long&>
                ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                  *)(this + 0xa0),&local_e8,&local_e8);
                    /* try { // try from 004147c4 to 0051486b has its CatchHandler @ 00414768 */
      if (4 < (DAT_00526fc8 & 0xf)) {
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  ((LogFormatter<unsigned_long> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"Started rebase request {}",0x19,local_e8);
      }
      uVar5 = 1;
      goto LAB_00414758;
    }
                    /* catch() { ... } // from try @ 004145ac with catch @ 004146e8 */
                    /* catch() { ... } // from try @ 00414634 with catch @ 004146ec */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,1,"{} returned error code: {}",0x1a,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
                    /* catch() { ... } // from try @ 00414688 with catch @ 004146f0 */
  }
  else {
                    /* try { // try from 00414694 to 0051470b has its CatchHandler @ 00414548 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
  }
LAB_00414730:
  if ((DAT_00526fc8 & 0xf) != 0) {
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526fc0,"Failed to call xrSpatialEntityRebaseSpaceFB",0x2b);
  }
  uVar5 = 0;
LAB_00414758:
  if (local_98 != (undefined8 *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
                    /* try { // try from 00414768 to 005147b7 has its CatchHandler @ 00414768
                       catch() { ... } // from try @ 00414768 with catch @ 00414768
                       catch() { ... } // from try @ 004147c4 with catch @ 00414768 */
  if (local_80 != (undefined8 *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0041f0e4  rebaseAnchors  size=64

/* OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined8
OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors
          (XrSession_T *param_1,long param_2,vector *param_3,XrSpace_T *param_4,vector *param_5)

{
  if ((DAT_00527028 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00527020,"Not supported",0xd);
  }
  return 0;
}


// ==== 0041f124  rebaseAnchors  size=64

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(XrSession_T*,
   long, std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  if ((DAT_00527028 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00527020,"Not supported",0xd);
  }
  return 0;
}


// ==== 0042e5dc  rebaseAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors(XrSession_T*, long,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined4 uStack_a8;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  puStack_80 = (undefined8 *)0x0;
  puStack_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  puStack_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  lVar4 = *(long *)param_3;
  if (*(long *)(param_3 + 8) != lVar4) {
    lVar6 = 0;
    uVar7 = 0;
    while( true ) {
      puVar1 = (undefined8 *)(lVar4 + uVar7 * 0x10);
      uVar8 = puVar1[1];
      uStack_e0 = *puVar1;
      uStack_d8 = (undefined4)uVar8;
      uStack_d4 = (undefined4)((ulong)uVar8 >> 0x20);
      if (puStack_78 < puStack_70) {
        puStack_78[1] = uVar8;
        *puStack_78 = uStack_e0;
        puStack_78 = puStack_78 + 2;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  ((vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&puStack_80,(XrSpatialEntityUuidFBX2 *)&uStack_e0);
      }
      puVar1 = (undefined8 *)(*(long *)param_5 + lVar6);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar9 = puVar1[1];
      uStack_e0 = *puVar1;
      uStack_d0._4_4_ = (undefined4)uVar8;
      uStack_c8 = (undefined4)((ulong)uVar8 >> 0x20);
      uStack_d0._0_4_ = (undefined4)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20);
      uStack_d8 = (undefined4)uVar9;
      uStack_d4 = (undefined4)((ulong)uVar9 >> 0x20);
      if (puStack_90 < puStack_88) {
        *(undefined8 *)((long)puStack_90 + 0x14) = uVar8;
        *(ulong *)((long)puStack_90 + 0xc) = CONCAT44((undefined4)uStack_d0,uStack_d4);
        puStack_90[1] = uVar9;
        *puStack_90 = uStack_e0;
        puStack_90 = (undefined8 *)((long)puStack_90 + 0x1c);
      }
      else {
        std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
                  ((vector<XrPosef,std::__ndk1::allocator<XrPosef>> *)&puStack_98,
                   (XrPosef *)&uStack_e0);
      }
      lVar4 = *(long *)param_3;
      uVar7 = uVar7 + 1;
      if ((ulong)(*(long *)(param_3 + 8) - lVar4 >> 4) <= uVar7) break;
      lVar6 = lVar6 + 0x1c;
    }
  }
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0x3b9d5273);
  uStack_c8 = (undefined4)((long)puStack_78 - (long)puStack_80 >> 4);
  uStack_a8 = 1;
  puStack_c0 = puStack_80;
  puStack_b8 = puStack_98;
  lStack_b0 = param_2;
  if (4 < (DAT_00526fc8 & 0xf)) {
    uStack_d0 = param_4;
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"Rebase {} anchors",0x11);
    param_4 = uStack_d0;
  }
  uStack_d0 = param_4;
  iVar3 = xrSpatialEntityRebaseSpaceFB
                    (param_1,(XrSpatialEntityRebaseSpaceInfoFB *)&uStack_e0,&uStack_e8);
  if ((iVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < iVar3) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((iVar3 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
      }
      else if (iVar3 != 0) goto LAB_00414730;
      std::__ndk1::
      __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      ::__emplace_unique_key_args<unsigned_long,unsigned_long&>
                ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                  *)(this + 0xa0),&uStack_e8,&uStack_e8);
      if (4 < (DAT_00526fc8 & 0xf)) {
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  ((LogFormatter<unsigned_long> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"Started rebase request {}",0x19,uStack_e8);
      }
      uVar5 = 1;
      goto LAB_00414758;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,1,"{} returned error code: {}",0x1a,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
  }
  else {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,
               "xrSpatialEntityRebaseSpaceFB(session, &rebaseInfo, &requestId)",0x3e);
  }
LAB_00414730:
  if ((DAT_00526fc8 & 0xf) != 0) {
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526fc0,"Failed to call xrSpatialEntityRebaseSpaceFB",0x2b);
  }
  uVar5 = 0;
LAB_00414758:
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    operator_delete(puStack_98);
  }
  if (puStack_80 != (undefined8 *)0x0) {
    puStack_78 = puStack_80;
    operator_delete(puStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0042e804  rebaseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors(XrSession_T*,
   long, std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::rebaseAnchors
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  SpatialAnchorContainer::rebaseAnchors
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00481778  registerHandle<mr::MrCompositionLayer>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>(mr::HandleManager&,
   mr::MrCompositionLayer*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>
               (HandleManager *param_1,MrCompositionLayer *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 0048174c  registerHandle<mr::MrFreespaceFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>(mr::HandleManager&,
   mr::MrFreespaceFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>
               (HandleManager *param_1,MrFreespaceFeature *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 004817a4  registerHandle<mr::PlaneFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::PlaneFeature>(mr::HandleManager&,
   mr::PlaneFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::PlaneFeature>
               (HandleManager *param_1,PlaneFeature *param_2,ulong param_3)

{
                    /* try { // try from 004817a8 to 005817d3 has its CatchHandler @ 00481764 */
  registerHandle();
  return;
}


// ==== 004027ec  removeAnchorUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeAnchorUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  ulong uVar1;
  
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Removing anchor: {}",0x16,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
  }
  uVar1 = (**(code **)(*(long *)this + 0x88))(this,param_1,param_2);
  if ((((uVar1 & 1) == 0) &&
      (uVar1 = (**(code **)(*(long *)this + 0x90))(this,param_1,param_2), (uVar1 & 1) == 0)) &&
     (4 < (DAT_00526fc8 & 0xf))) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Failed to remove an anchor: {}",0x21,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    return;
  }
  return;
}


// ==== 00405940  removeAnchorUuid  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeAnchorUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removeAnchorUuid((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00412f08  removeAnchorUuid  size=240

/* OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removeAnchorUuid
          (SpatialAnchorContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  ulong uVar1;
  
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Removing anchor: {}",0x16,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
  }
  uVar1 = (**(code **)(*(long *)this + 0x88))(this,param_1,param_2);
  if ((((uVar1 & 1) == 0) &&
      (uVar1 = (**(code **)(*(long *)this + 0x90))(this,param_1,param_2), (uVar1 & 1) == 0)) &&
     (4 < (DAT_00526fc8 & 0xf))) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Failed to remove an anchor: {}",0x21,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    return;
  }
  return;
}


// ==== 0041d9d4  removeAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  ulong uVar1;
  
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Removing anchor: {}",0x16,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
  }
  uVar1 = (**(code **)(*(long *)this + 0x88))(this,param_1,param_2);
  if ((((uVar1 & 1) == 0) &&
      (uVar1 = (**(code **)(*(long *)this + 0x90))(this,param_1,param_2), (uVar1 & 1) == 0)) &&
     (4 < (DAT_00526fc8 & 0xf))) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Failed to remove an anchor: {}",0x21,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    return;
  }
  return;
}


// ==== 0041f758  removeAnchorUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeAnchorUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removeAnchorUuid((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 0042ca6c  removeAnchorUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  ulong uVar1;
  
  if (4 < (DAT_00526fc8 & 0xf)) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Removing anchor: {}",0x16,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
  }
  uVar1 = (**(code **)(*(long *)this + 0x88))(this,param_1,param_2);
  if ((((uVar1 & 1) == 0) &&
      (uVar1 = (**(code **)(*(long *)this + 0x90))(this,param_1,param_2), (uVar1 & 1) == 0)) &&
     (4 < (DAT_00526fc8 & 0xf))) {
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} Failed to remove an anchor: {}",0x21,"removeAnchorUuid",0x10,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    return;
  }
  return;
}


// ==== 0042e758  removeAnchorUuid  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removeAnchorUuid
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removeAnchorUuid((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 0041d9e0  removeOverlappingGuardians  size=760

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians
          (SpatialAnchorGuardianContainer *this,XrSession_T **param_1)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  Uuid *pUVar2;
  Uuid *pUVar3;
  ulong uVar4;
  long lVar5;
  SpatialAnchorGuardianContainer *pSVar6;
  undefined1 auVar7 [16];
  void *local_e8;
  void *local_e0;
  Uuid *local_d0;
  Uuid *local_c8;
  Uuid *local_c0;
  void *local_b8;
  void *local_b0;
  undefined1 local_a0 [2] [16];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xd0) != 0) {
    if (*(char *)(*(long *)(this + 0xd0) + 0x91) == '\0') {
      FUN_003b2990((Uuid *)local_a0);
    }
    OrientedBox2d::GetCornerPoints();
    local_d0 = (Uuid *)0x0;
    local_c8 = (Uuid *)0x0;
    local_c0 = (Uuid *)0x0;
    pSVar6 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
    if (pSVar6 != this + 8) {
      do {
        this_00 = *(SpatialAnchor **)(pSVar6 + 0x10);
        this_01 = *(__shared_weak_count **)(pSVar6 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        if (this_00 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
        }
        uVar4 = SpatialAnchor::isCurrentlyTrackable(this_00);
        lVar5 = *(long *)(this_00 + 0x30);
        this_02 = *(__shared_weak_count **)(this_00 + 0x38);
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_02 + 8);
        }
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0041de20 with catch @ 0041dcd0 */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(compare) != nullptr",&DAT_00232a58,0);
        }
        if (((uVar4 & 1) != 0) && (lVar5 != *(long *)(this + 0xd0))) {
          if (*(char *)(lVar5 + 0x91) == '\0') {
            FUN_003b2990((Uuid *)local_a0,lVar5);
            OrientedBox2d::GetCornerPoints();
          }
          else {
            OrientedBox2d::GetCornerPoints();
          }
          uVar4 = FUN_0032fa08(0x3c23d70a,lVar5 + 0x48,&local_b8);
          if ((uVar4 & 1) == 0) {
            uVar4 = FUN_0032fa08(0x3c23d70a,*(long *)(this + 0xd0) + 0x48,&local_e8);
            if ((uVar4 & 1) != 0) goto LAB_0041db1c;
          }
          else {
LAB_0041db1c:
            auVar7 = SpatialAnchor::getUuid(this_00);
            local_a0[0] = auVar7;
            if (4 < (_DAT_00527028 & 0xf)) {
              FUN_00334164(&arvr::logging::detail::
                            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                            ::channel,5,"{} Removing overlapping guardian: {}",0x24,
                           "removeOverlappingGuardians",0x1a,auVar7._0_8_,auVar7._8_8_);
            }
            if (local_c8 == local_c0) {
              std::__ndk1::
              vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
              ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                        ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                          *)&local_d0,(Uuid *)local_a0);
            }
            else {
              *(undefined1 (*) [16])local_c8 = local_a0[0];
              local_c8 = local_c8 + 0x10;
            }
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            operator_delete(local_e8);
          }
        }
        if (this_02 != (__shared_weak_count *)0x0) {
          lVar5 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
          if (lVar5 == 0) {
            (**(code **)(*(long *)this_02 + 0x10))(this_02);
            std::__ndk1::__shared_weak_count::__release_weak(this_02);
          }
        }
        if (this_01 != (__shared_weak_count *)0x0) {
          lVar5 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
          if (lVar5 == 0) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
          }
        }
        pUVar3 = local_c8;
        pSVar6 = *(SpatialAnchorGuardianContainer **)(pSVar6 + 8);
        pUVar2 = local_d0;
      } while (pSVar6 != this + 8);
      for (; pUVar2 != pUVar3; pUVar2 = pUVar2 + 0x10) {
        SpatialAnchorContainer::removeAnchorUuid((SpatialAnchorContainer *)this,*param_1,pUVar2);
      }
    }
    if (local_d0 != (Uuid *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041def8  removeOverlappingGuardians  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians
          (SpatialAnchorGuardianContainer *this,XrSession_T **param_1)

{
  removeOverlappingGuardians(this + -200,param_1);
  return;
}


// ==== 004057c4  removePersistentAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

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
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  pXStack_70 = param_1;
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  plVar6 = plStack_80;
  if (plStack_80 != (long *)0x0) {
    (**(code **)(*plStack_80 + 0x48))(plStack_80,&pXStack_70);
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(this + 0x10);
    auVar5 = *(undefined1 (*) [16])param_2;
    plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(this + 8);
    plVar9 = plVar1;
    if (plVar8 == plVar1) {
LAB_00413410:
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
        if (auVar13 == auVar5) goto LAB_00413410;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != plVar1);
    }
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase(plVar1,plVar9,plVar1);
    (**(code **)(*plStack_80 + 0x40))();
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
  return;
}


// ==== 00405970  removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removePersistentAnchorByUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00413320  removePersistentAnchorByUuid  size=584

/* OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removePersistentAnchorByUuid
          (SpatialAnchorContainer *this,XrSession_T *param_1,Uuid *param_2)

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
  long *local_80;
  __shared_weak_count *local_78;
  XrSession_T *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_70 = param_1;
  (**(code **)(*(long *)this + 0x70))(&local_80,this,param_2);
  plVar6 = local_80;
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x48))(local_80,&local_70);
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(this + 0x10);
    auVar5 = *(undefined1 (*) [16])param_2;
    plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(this + 8);
    plVar9 = plVar1;
    if (plVar8 == plVar1) {
LAB_00413410:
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
                    /* try { // try from 00413474 to 005134fb has its CatchHandler @ 00413474
                       catch() { ... } // from try @ 00413474 with catch @ 00413474
                       catch() { ... } // from try @ 00413590 with catch @ 00413474
                       catch() { ... } // from try @ 00413634 with catch @ 00413474 */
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
                    /* catch() { ... } // from try @ 004132e0 with catch @ 004133ac */
          FUN_00506170(1,p_Var10 + 8);
        }
        auVar13 = SpatialAnchor::getUuid(pSVar11);
        if ((p_Var10 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar7 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        if (auVar13 == auVar5) goto LAB_00413410;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != plVar1);
    }
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase(plVar1,plVar9,plVar1);
    (**(code **)(*local_80 + 0x40))();
  }
                    /* try { // try from 004134fc to 00513533 has its CatchHandler @ 00413654 */
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
                    /* try { // try from 00413548 to 0051358f has its CatchHandler @ 00413650 */
  return;
}


// ==== 0041f3b4  removePersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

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
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  pXStack_70 = param_1;
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  plVar6 = plStack_80;
  if (plStack_80 != (long *)0x0) {
    (**(code **)(*plStack_80 + 0x48))(plStack_80,&pXStack_70);
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(this + 0x10);
    auVar5 = *(undefined1 (*) [16])param_2;
    plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(this + 8);
    plVar9 = plVar1;
    if (plVar8 == plVar1) {
LAB_00413410:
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
        if (auVar13 == auVar5) goto LAB_00413410;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != plVar1);
    }
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase(plVar1,plVar9,plVar1);
    (**(code **)(*plStack_80 + 0x40))();
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
  return;
}


// ==== 0041f7ec  removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removePersistentAnchorByUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
                    /* try { // try from 0041f7ec to 0051f82f has its CatchHandler @ 0041f8c0 */
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 0042e5d0  removePersistentAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid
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
  long *plStack_80;
  __shared_weak_count *p_Stack_78;
  XrSession_T *pXStack_70;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  pXStack_70 = param_1;
  (**(code **)(*(long *)this + 0x70))(&plStack_80,this,param_2);
  plVar6 = plStack_80;
  if (plStack_80 != (long *)0x0) {
    (**(code **)(*plStack_80 + 0x48))(plStack_80,&pXStack_70);
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(this + 0x10);
    auVar5 = *(undefined1 (*) [16])param_2;
    plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(this + 8);
    plVar9 = plVar1;
    if (plVar8 == plVar1) {
LAB_00413410:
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
        if (auVar13 == auVar5) goto LAB_00413410;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != plVar1);
    }
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::erase(plVar1,plVar9,plVar1);
    (**(code **)(*plStack_80 + 0x40))();
  }
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
  return;
}


// ==== 0042e7ec  removePersistentAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::removePersistentAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removePersistentAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 004057c0  removeTransientAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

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


// ==== 00405968  removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::removeTransientAnchorByUuid
          (RoomEntityContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00412ff8  removeTransientAnchorByUuid  size=560

/* OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::removeTransientAnchorByUuid
          (SpatialAnchorContainer *this,XrSession_T *param_1,Uuid *param_2)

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
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  (**(code **)(*(long *)this + 0x78))(&local_78,this,param_2);
  plVar6 = local_78;
  if (local_78 != (long *)0x0) {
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
    (**(code **)(*local_78 + 0x40))();
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6 != (long *)0x0);
  }
  return;
}


// ==== 0041f3b0  removeTransientAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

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


// ==== 0041f7e4  removeTransientAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeTransientAnchorByUuid
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::removeTransientAnchorByUuid
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


