// libguardian.so  0042c35c  depth=1
// calls GetSurfaceTypeAttributes
// calls toXrPlanePoints

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor(unsigned int, long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::updateSurfaceAnchor
               (uint param_1,long param_2,XrSpace_T *param_3,XrSession_T **param_4,
               SurfaceData *param_5)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  SurfaceData *extraout_x1;
  SurfaceData *extraout_x1_00;
  SurfaceData *extraout_x1_01;
  SurfaceData *extraout_x1_02;
  SurfaceData *extraout_x1_03;
  SurfaceData *pSVar8;
  SpatialAnchorSceneApiHelpers *in_x5;
  long *in_x8;
  long lVar9;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  
  uVar7 = (ulong)param_1;
                    /* try { // try from 0042c36c to 0052c393 has its CatchHandler @ 0042c538 */
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if (*(char *)(uVar7 + 0x40) != '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
                    /* try { // try from 0042c394 to 0052c45f has its CatchHandler @ 0042be0c */
    lVar9 = *(long *)(lVar9 + 0x28);
    goto LAB_0042c9c4;
  }
  plVar10 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              **)(uVar7 + 0x10);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(uVar7 + 8);
  pSVar8 = (SurfaceData *)param_2;
  if (plVar10 == plVar1) {
LAB_0042c4c8:
    if (plVar10 != plVar1) {
      local_d0 = *(XrSpace_T **)(*(long *)(plVar10 + 0x10) + 8);
      SpatialAnchorSceneApiHelpers::toXrPlanePoints(in_x5,pSVar8);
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
        iVar6 = xrUpdateVolumeFB(*(XrSession_T **)param_5,local_d0,(XrVolumeUpdateInfoFB *)&local_b0
                                );
                    /* catch() { ... } // from try @ 0042bec4 with catch @ 0042c560 */
                    /* catch() { ... } // from try @ 0042bf18 with catch @ 0042c578 */
        if ((iVar6 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
          if ((iVar6 < 0) && (uVar2 != 0)) {
                    /* try { // try from 0042c6b0 to 0052c6bb has its CatchHandler @ 0042cd94 */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                       "xrUpdateVolumeFB(session, handle, &info)",0x28,iVar6);
          }
          else if ((iVar6 == 0) && (4 < uVar2)) {
            FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                         "xrUpdateVolumeFB(session, handle, &info)",0x28);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                     "xrUpdateVolumeFB(session, handle, &info)",0x28,iVar6);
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
        iVar6 = xrUpdatePlaneFB(*(XrSession_T **)param_5,local_d0,(XrPlaneUpdateInfoFB *)&local_b0);
        if ((iVar6 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                    /* try { // try from 0042c6e8 to 0052c6f3 has its CatchHandler @ 0042cd2c */
          if ((iVar6 < 0) && (uVar2 != 0)) {
                    /* try { // try from 0042c704 to 0052c70f has its CatchHandler @ 0042ccf4 */
                    /* try { // try from 0042c710 to 0052c82f has its CatchHandler @ 0042c648 */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                       "xrUpdatePlaneFB(session, handle, &info)",0x27,iVar6);
          }
          else if ((iVar6 == 0) && (4 < uVar2)) {
            FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                         "xrUpdatePlaneFB(session, handle, &info)",0x27);
          }
        }
        else {
                    /* try { // try from 0042c694 to 0052c69f has its CatchHandler @ 0042cdcc */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                     "xrUpdatePlaneFB(session, handle, &info)",0x27,iVar6);
        }
      }
      if (iVar6 == 0) {
        iVar6 = xrGetSpatialEntityUuidFB(local_d0,(XrSpatialEntityUuidFBX2 *)&local_b0);
        if ((iVar6 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
          uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
          if ((iVar6 < 0) && (uVar2 != 0)) {
                    /* try { // try from 0042c830 to 0052c83b has its CatchHandler @ 0042cd90 */
                    /* try { // try from 0042c850 to 0052c85b has its CatchHandler @ 0042cd8c */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                       "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar6);
          }
          else if ((iVar6 == 0) && (4 < uVar2)) {
                    /* try { // try from 0042c884 to 0052c887 has its CatchHandler @ 0042cce4 */
                    /* try { // try from 0042c888 to 0052c937 has its CatchHandler @ 0042c648 */
            FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                         "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                     "xrGetSpatialEntityUuidFB(handle, &anchorUuid)",0x2d,iVar6);
        }
        lVar4 = local_a8;
        lVar3 = CONCAT44(iStack_ac,local_b0);
        auVar11._8_8_ = local_a8;
        auVar11._0_8_ = lVar3;
        lStack_b8 = local_a8;
        local_c0 = lVar3;
        if (iVar6 != 0) {
          if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
            arvr::logging::log(1,*(char **)PTR_channel_00523308,*(ulong *)(PTR_channel_00523308 + 8)
                               ,"Encountered error getting uuid for updated anchor.",0x32);
          }
          goto LAB_0042c9a8;
        }
        if ((local_a8 == 0 && lVar3 == 0) ||
           (auVar12 = SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar10 + 0x10)),
           auVar12 != auVar11)) {
          if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042c98c to 0052c98f has its CatchHandler @ 0042cce0 */
                    /* try { // try from 0042c990 to 0052ca3b has its CatchHandler @ 0042c648 */
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523308,1,"Invalid or unmatched anchor UUID {}",0x23,lVar3,lVar4
                      );
          }
          goto LAB_0042c9a8;
        }
        if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (PTR_channel_00523308,3,"Updated Plane Anchor: {}",0x18,lVar3,lVar4);
        }
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::erase(plVar1,plVar10);
                    /* try { // try from 0042c938 to 0052c943 has its CatchHandler @ 0042cd88 */
        FUN_00415800(&local_f8,auStack_c8,&local_c0,&local_d0);
        *(undefined1 *)(local_f8 + 0x10) = 1;
                    /* try { // try from 0042c958 to 0052c963 has its CatchHandler @ 0042cd84 */
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      *)(uVar7 + 0x20),(shared_ptr *)&local_f8);
        *in_x8 = local_f8;
        in_x8[1] = lStack_f0;
      }
      else {
        if (2 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
          arvr::logging::log(3,*(char **)PTR_channel_00523308,*(ulong *)(PTR_channel_00523308 + 8),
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
      lVar9 = *(long *)(lVar9 + 0x28);
      goto LAB_0042c9c4;
    }
  }
  else {
    do {
      lVar3 = *(long *)(plVar10 + 0x10);
      this = *(__shared_weak_count **)(plVar10 + 0x18);
      if (this != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this + 8);
        pSVar8 = extraout_x1;
      }
      lVar4 = *(long *)(lVar3 + 0x40);
      this_00 = *(__shared_weak_count **)(lVar3 + 0x48);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
        pSVar8 = extraout_x1_00;
      }
      if (lVar4 == 0) {
        bVar5 = false;
      }
      else {
        lVar4 = *(long *)(lVar3 + 0x40);
        this_01 = *(__shared_weak_count **)(lVar3 + 0x48);
        if (this_01 == (__shared_weak_count *)0x0) {
          bVar5 = *(int *)(lVar4 + 4) == (int)param_2;
        }
        else {
          FUN_00506170(1,this_01 + 8);
          bVar5 = *(int *)(lVar4 + 4) == (int)param_2;
          auVar11 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
          pSVar8 = auVar11._8_8_;
          if (auVar11._0_8_ == 0) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
            pSVar8 = extraout_x1_01;
          }
        }
      }
      if (this_00 != (__shared_weak_count *)0x0) {
        auVar11 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
        pSVar8 = auVar11._8_8_;
        if (auVar11._0_8_ == 0) {
                    /* try { // try from 0042c460 to 0052c46b has its CatchHandler @ 0042c548 */
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 0042c46c to 0052c4b7 has its CatchHandler @ 0042be0c */
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
          pSVar8 = extraout_x1_02;
        }
      }
      if (this != (__shared_weak_count *)0x0) {
        auVar11 = FUN_005061a0(0xffffffffffffffff,this + 8);
        pSVar8 = auVar11._8_8_;
        if (auVar11._0_8_ == 0) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
          pSVar8 = extraout_x1_03;
        }
      }
      if (bVar5) goto LAB_0042c4c8;
                    /* try { // try from 0042c4b8 to 0052c4c3 has its CatchHandler @ 0042c540 */
      plVar10 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(plVar10 + 8);
    } while (plVar10 != plVar1);
  }
  if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
    FUN_0031c09c(PTR_channel_00523308,5,"{} anchor with surface id {} not found",0x26,
                 "updateSurfaceAnchor",0x13,param_2 & 0xffffffff);
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  lVar9 = *(long *)(lVar9 + 0x28);
LAB_0042c9c4:
  if (lVar9 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

