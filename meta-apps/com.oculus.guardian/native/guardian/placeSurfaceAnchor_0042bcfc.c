// libguardian.so  0042bcfc  depth=1
// calls GetSurfaceTypeAttributes
// calls toXrPlanePoints

/* OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor(long, XrSpace_T*, XrSession_T*
   const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::placeSurfaceAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3,SurfaceData *param_4)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  uint uVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  SpatialAnchorSceneApiHelpers *in_x4;
  long *in_x8;
  undefined8 uVar6;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar7;
  undefined1 auVar8 [16];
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
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00415800(&local_a8,&local_e0,param_1 + 0x48,&local_c8);
    lVar5 = CONCAT44(iStack_a4,local_a8);
    *(undefined1 *)(lVar5 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(lVar5 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar5 + 0x78) = uVar6;
    if ((undefined8 *)(lVar5 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar6 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar5 + 0x88) = uVar6;
      uVar6 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar5 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar5 + 0x98) = uVar6;
    }
                    /* catch() { ... } // from try @ 0042bc7c with catch @ 0042bd8c */
    *(undefined1 *)(lVar5 + 0x10) = 1;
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
    iVar4 = xrCreateVolumeFB(*(XrSession_T **)param_4,(XrVolumeCreateInfoFB *)&local_a8,&local_c8);
    if ((iVar4 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
                    /* try { // try from 0042bf18 to 0052bf23 has its CatchHandler @ 0042c578 */
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar4 < 0) && (uVar1 != 0)) {
                    /* try { // try from 0042bf24 to 0052c00b has its CatchHandler @ 0042be0c */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                   "xrCreateVolumeFB(session, &ci, &handle)",0x27,iVar4);
      }
      else if ((iVar4 == 0) && (4 < uVar1)) {
        FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                     "xrCreateVolumeFB(session, &ci, &handle)",0x27);
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                 "xrCreateVolumeFB(session, &ci, &handle)",0x27,iVar4);
    }
  }
  else {
    local_a8 = 0x3b9d5270;
    local_a0 = 0;
    local_88 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)in_x4);
    uStack_84 = (undefined4)((ulong)((long)local_d8 - (long)local_e0 >> 2) / 3);
    local_80 = local_e0;
                    /* try { // try from 0042bec4 to 0052bedf has its CatchHandler @ 0042c560 */
    iVar4 = xrCreatePlaneFB(*(XrSession_T **)param_4,(XrPlaneCreateInfoFB *)&local_a8,&local_c8);
                    /* try { // try from 0042bee0 to 0052bf17 has its CatchHandler @ 0042be0c */
    if ((iVar4 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar4 < 0) && (uVar1 != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                   "xrCreatePlaneFB(session, &ci, &handle)",0x26,iVar4);
      }
      else if ((iVar4 == 0) && (4 < uVar1)) {
        FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                     "xrCreatePlaneFB(session, &ci, &handle)",0x26);
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                 "xrCreatePlaneFB(session, &ci, &handle)",0x26,iVar4);
    }
  }
  if (iVar4 == 0) {
    iVar4 = xrGetSpatialEntityUuidFB(local_c8,(XrSpatialEntityUuidFBX2 *)&local_a8);
    if ((iVar4 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
      if ((iVar4 < 0) && (uVar1 != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                   "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar4);
      }
      else {
                    /* try { // try from 0042c0d0 to 0052c0db has its CatchHandler @ 0042c558 */
        if ((iVar4 == 0) && (4 < uVar1)) {
                    /* try { // try from 0042c0dc to 0052c18f has its CatchHandler @ 0042be0c */
          FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                       "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d);
        }
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                 "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar4);
    }
    local_b8 = CONCAT44(iStack_a4,local_a8);
    auVar3._8_8_ = local_a0;
    auVar3._0_8_ = local_b8;
    lStack_b0 = local_a0;
    if (iVar4 != 0) {
      if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(char **)PTR_channel_00523308,*(ulong *)(PTR_channel_00523308 + 8),
                           "Encountered error getting uuid for created anchor.",0x32);
      }
      goto LAB_0042c1cc;
    }
    if (local_a0 == 0 && local_b8 == 0) goto LAB_0042c1cc;
    plVar7 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(param_1 + 0x28);
    this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(param_1 + 0x20);
    if (plVar7 == this) {
LAB_0042c1c4:
      if (plVar7 != this) goto LAB_0042c1cc;
    }
    else {
      do {
        this_00 = *(SpatialAnchor **)(plVar7 + 0x10);
        this_01 = *(__shared_weak_count **)(plVar7 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        auVar8 = SpatialAnchor::getUuid(this_00);
                    /* try { // try from 0042c190 to 0052c197 has its CatchHandler @ 0042c554 */
        if ((this_01 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar5 == 0)) {
          (**(code **)(*(long *)this_01 + 0x10))(this_01);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
                    /* try { // try from 0042c1b0 to 0052c1bb has its CatchHandler @ 0042c550 */
        if (auVar8 == auVar3) goto LAB_0042c1c4;
        plVar7 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar7 + 8);
                    /* try { // try from 0042c1bc to 0052c22f has its CatchHandler @ 0042be0c */
      } while (plVar7 != this);
    }
    if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042c230 to 0052c23b has its CatchHandler @ 0042c534 */
                    /* try { // try from 0042c23c to 0052c303 has its CatchHandler @ 0042be0c */
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523308,3,"Created Plane Anchor: {}",0x18,local_b8,lStack_b0);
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
    if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042c028 to 0052c0cf has its CatchHandler @ 0042be0c */
      arvr::logging::log(3,*(char **)PTR_channel_00523308,*(ulong *)(PTR_channel_00523308 + 8),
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
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

