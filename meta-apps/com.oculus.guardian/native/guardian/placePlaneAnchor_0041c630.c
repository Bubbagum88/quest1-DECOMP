// libguardian.so  0041c630  depth=0
// refs "SpatialAnchorGuardianContainer"

/* OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  uint uVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 *in_x3;
  long *in_x8;
  undefined8 uVar7;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar8;
  undefined1 auVar9 [16];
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
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00415800(&local_e0,&local_b0,param_1 + 0x48,&local_98);
    lVar6 = CONCAT44(uStack_dc,local_e0);
    *(undefined1 *)(lVar6 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar7 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(lVar6 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar6 + 0x78) = uVar7;
    if ((undefined8 *)(lVar6 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar7 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar6 + 0x88) = uVar7;
      uVar7 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar6 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar6 + 0x98) = uVar7;
    }
    *(undefined1 *)(lVar6 + 0x10) = 1;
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
  iVar5 = xrCreatePlaneFB((XrSession_T *)*in_x3,(XrPlaneCreateInfoFB *)&local_e0,&local_98);
  puVar4 = PTR_channel_00523050;
  if ((iVar5 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((iVar5 < 0) && (uVar1 != 0)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                 "xrCreatePlaneFB(session, &ci, &handle)",0x26);
      goto LAB_0041c7fc;
    }
    if ((iVar5 == 0) && (4 < uVar1)) {
      FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                   "xrCreatePlaneFB(session, &ci, &handle)",0x26);
    }
    else if (iVar5 != 0) goto LAB_0041c7fc;
    iVar5 = xrGetSpatialEntityUuidFB(local_98,(XrSpatialEntityUuidFBX2 *)&local_78);
    if ((iVar5 < 1) || ((*(uint *)(puVar4 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(puVar4 + 0x10) & 0xf;
      if ((iVar5 < 0) && (uVar1 != 0)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                   "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar5);
      }
      else if ((iVar5 == 0) && (4 < uVar1)) {
        FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                     "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30);
      }
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                 "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar5);
    }
    auVar3._8_8_ = lStack_70;
    auVar3._0_8_ = local_78;
    local_88 = local_78;
    lStack_80 = lStack_70;
    if (iVar5 != 0) {
      if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(char **)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                           "Encountered error getting uuid for created plane anchor.",0x38);
      }
      goto LAB_0041c828;
    }
    if (local_78 == 0 && lStack_70 == 0) goto LAB_0041c828;
    plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
               **)(param_1 + 0x28);
    this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(param_1 + 0x20);
    if (plVar8 == this) {
LAB_0041c9f4:
      if (plVar8 != this) goto LAB_0041c828;
    }
    else {
      do {
        this_00 = *(SpatialAnchor **)(plVar8 + 0x10);
        this_01 = *(__shared_weak_count **)(plVar8 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        auVar9 = SpatialAnchor::getUuid(this_00);
        if ((this_01 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)this_01 + 0x10))(this_01);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
        if (auVar9 == auVar3) goto LAB_0041c9f4;
        plVar8 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                   **)(plVar8 + 8);
      } while (plVar8 != this);
    }
    if (2 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523258,3,"Created Plane Anchor: {}",0x18,local_88,lStack_80);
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
              (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
               "xrCreatePlaneFB(session, &ci, &handle)",0x26);
LAB_0041c7fc:
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(char **)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                         "Encountered error trying to create plane anchor",0x2f);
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
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

