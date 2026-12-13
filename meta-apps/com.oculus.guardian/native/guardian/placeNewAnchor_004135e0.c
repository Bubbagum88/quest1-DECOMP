// libguardian.so  004135e0  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* OVR::Guardian::SpatialAnchorContainer::placeNewAnchor(long, OVR::Pose<float>, XrSpace_T*,
   XrSession_T* const&) */

void OVR::Guardian::SpatialAnchorContainer::placeNewAnchor
               (long *param_1_00,long param_1,undefined8 param_3,undefined8 *param_4,
               undefined8 param_5,undefined8 *param_6)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *this;
  uint uVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  XRCreateSpatialAnchorFBDumpsysEvent *pXVar7;
  XRGetSpatialEntityUuidFBDumpsysEvent *this_02;
  long lVar8;
  PlaceNewAnchorDumpsysEvent *pPVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar13;
  undefined1 auVar14 [16];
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
  undefined *puStack_b8;
  void *local_b0;
  long *local_a0;
  undefined *puStack_98;
  void *local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_c8 = (XrSpace_T *)0x0;
  if (*(char *)(param_1 + 0x40) != '\0') {
                    /* try { // try from 0041362c to 00513633 has its CatchHandler @ 00413650 */
    FUN_00415800(&local_108,&local_c0,param_1 + 0x48,&local_c8);
                    /* try { // try from 00413634 to 0051366b has its CatchHandler @ 00413474 */
    lVar8 = CONCAT44(uStack_104,local_108);
                    /* catch() { ... } // from try @ 004135cc with catch @ 00413638 */
    *(undefined1 *)(lVar8 + 0x70) = *(undefined1 *)(param_1 + 0x40);
    uVar12 = *(undefined8 *)(param_1 + 0x48);
                    /* catch() { ... } // from try @ 00413548 with catch @ 00413650
                       catch() { ... } // from try @ 0041362c with catch @ 00413650 */
    *(undefined8 *)(lVar8 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar8 + 0x78) = uVar12;
                    /* catch() { ... } // from try @ 004134fc with catch @ 00413654 */
    if ((undefined8 *)(lVar8 + 0x88) != (undefined8 *)(param_1 + 0x58)) {
      uVar12 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar8 + 0x88) = uVar12;
      uVar12 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(lVar8 + 0xa0) = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(lVar8 + 0x98) = uVar12;
    }
    *(undefined1 *)(lVar8 + 0x10) = 1;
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
  uVar6 = xrCreateSpatialAnchorFB
                    ((XrSession_T *)*param_6,(XrSpatialAnchorCreateInfoFB *)&local_108,&local_c8);
  puVar5 = PTR_channel_005231c0;
  puVar4 = PTR_channel_00523050;
  if (((int)uVar6 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if (((int)uVar6 < 0) && (uVar1 != 0)) {
      pcVar10 = "{} returned error code: {}";
      uVar12 = 1;
      uVar11 = 0x1a;
      goto LAB_0041373c;
    }
    if ((uVar6 != 0) || (uVar1 < 5)) {
      if (uVar6 == 0) goto LAB_00413858;
      goto LAB_00413748;
    }
    FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                 "xrCreateSpatialAnchorFB(session, &ci, &handle)",0x2e);
LAB_00413858:
    local_78 = 0;
    lStack_70 = 0;
    uVar6 = xrGetSpatialEntityUuidFB(local_c8,(XrSpatialEntityUuidFBX2 *)&local_88);
    if (((int)uVar6 < 1) || ((*(uint *)(puVar4 + 0x10) & 0xe) == 0)) {
      uVar1 = *(uint *)(puVar4 + 0x10) & 0xf;
      if (((int)uVar6 < 0) && (uVar1 != 0)) {
        pcVar10 = "{} returned error code: {}";
        uVar12 = 1;
        uVar11 = 0x1a;
        goto LAB_004138d0;
      }
      if ((uVar6 == 0) && (4 < uVar1)) {
        FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                     "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30);
      }
    }
    else {
      pcVar10 = "{} returned warning code: {}";
      uVar12 = 2;
      uVar11 = 0x1c;
LAB_004138d0:
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (PTR_channel_00523050,uVar12,pcVar10,uVar11,
                 "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,(long *)(ulong)uVar6);
    }
    local_78 = local_88;
    lStack_70 = lStack_80;
    if (uVar6 != 0) {
      if ((*(uint *)(puVar5 + 0x10) & 0xf) != 0) {
        arvr::logging::log(1,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                           "Encountered error getting uuid for created anchor.",0x32);
      }
      puStack_98 = (undefined *)0x0;
      local_a0 = (long *)(ulong)uVar6;
      fmt::v8::vformat(&local_c0,"xrGetSpatialEntityUuidFB failed with error code {}",0x32,1,
                       &local_a0);
      FUN_002eb95c(&local_c0);
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      this_02 = operator_new(0x30);
      XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent
                (this_02,false,uVar6);
      local_118 = (XRCreateSpatialAnchorFBDumpsysEvent *)this_02;
      FUN_002ebe54(&local_118);
      pXVar7 = local_118;
      local_118 = (XRCreateSpatialAnchorFBDumpsysEvent *)0x0;
      if (pXVar7 == (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) goto LAB_004137e8;
      goto LAB_004137dc;
    }
                    /* try { // try from 0041397c to 005139ab has its CatchHandler @ 0041397c
                       catch() { ... } // from try @ 0041397c with catch @ 0041397c
                       catch() { ... } // from try @ 004139bc with catch @ 0041397c */
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_005231c0,3,"Created Spatial Anchor: {}",0x1a,local_88,lStack_80);
    }
                    /* try { // try from 004139ac to 005139bb has its CatchHandler @ 004139d4 */
    auVar3._8_8_ = lStack_70;
    auVar3._0_8_ = local_78;
    if (lStack_70 != 0 || local_78 != 0) {
      plVar13 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(param_1 + 0x28);
      this = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              *)(param_1 + 0x20);
                    /* try { // try from 004139bc to 005139eb has its CatchHandler @ 0041397c */
      if (plVar13 == this) {
LAB_00413a6c:
        if (plVar13 != this) goto LAB_004137e8;
      }
      else {
        do {
          this_00 = *(SpatialAnchor **)(plVar13 + 0x10);
          this_01 = *(__shared_weak_count **)(plVar13 + 0x18);
          if (this_01 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 004139ac with catch @ 004139d4 */
            FUN_00506170(1,this_01 + 8);
          }
          auVar14 = SpatialAnchor::getUuid(this_00);
          if ((this_01 != (__shared_weak_count *)0x0) &&
             (lVar8 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar8 == 0)) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
          }
          if (auVar14 == auVar3) goto LAB_00413a6c;
          plVar13 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      **)(plVar13 + 8);
        } while (plVar13 != this);
      }
      FUN_00415800(&local_128,&local_c0,&local_78,&local_c8);
      *(undefined1 *)(local_128 + 0x10) = 1;
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front(this,(shared_ptr *)&local_128);
      puStack_98 = PTR_FUN_005230f0;
      local_a0 = &local_78;
      fmt::v8::vformat(&local_c0,"PlaceNewAnchor succeeded for anchor {}",0x26,0xf,&local_a0);
      FUN_002eb95c(&local_c0);
      if (((byte)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      FUN_002debcc(&local_a0,&local_78);
      pPVar9 = operator_new(0x48);
      local_b0 = local_90;
      puStack_b8 = puStack_98;
      puStack_98 = (undefined *)0x0;
      local_90 = (void *)0x0;
      local_c0 = local_a0;
      local_a0 = (long *)0x0;
      PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent(pPVar9,1,&local_c0);
      local_130 = pPVar9;
      if (((ulong)local_c0 & 1) != 0) {
        local_138 = pPVar9;
        operator_delete(local_b0);
        local_130 = local_138;
      }
      local_138 = (PlaceNewAnchorDumpsysEvent *)0x0;
      FUN_002ebe54(&local_130);
      pPVar9 = local_130;
      local_130 = (PlaceNewAnchorDumpsysEvent *)0x0;
      if (pPVar9 != (PlaceNewAnchorDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pPVar9 + 8))();
      }
      FUN_004158b0(&local_138,0);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      goto LAB_00413688;
    }
  }
  else {
    pcVar10 = "{} returned warning code: {}";
    uVar12 = 2;
    uVar11 = 0x1c;
LAB_0041373c:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,uVar12,pcVar10,uVar11,
               "xrCreateSpatialAnchorFB(session, &ci, &handle)",0x2e,(long *)(ulong)uVar6);
LAB_00413748:
    if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
      arvr::logging::log(3,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                         "encountered error trying to create spatial anchor",0x31);
    }
    puStack_98 = (undefined *)0x0;
    local_a0 = (long *)(ulong)uVar6;
    fmt::v8::vformat(&local_c0,"xrCreateSpatialAnchorFB failed with error code {}",0x31,1,&local_a0)
    ;
    FUN_002eb95c(&local_c0);
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    pXVar7 = operator_new(0x30);
    XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent(pXVar7,false,uVar6);
    local_110 = pXVar7;
    FUN_002ebe54(&local_110);
    pXVar7 = local_110;
    local_110 = (XRCreateSpatialAnchorFBDumpsysEvent *)0x0;
    if (pXVar7 != (XRCreateSpatialAnchorFBDumpsysEvent *)0x0) {
LAB_004137dc:
      (**(code **)(*(long *)pXVar7 + 8))();
    }
  }
LAB_004137e8:
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_004137ec:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

