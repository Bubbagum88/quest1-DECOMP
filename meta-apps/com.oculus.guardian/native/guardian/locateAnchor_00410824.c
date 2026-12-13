// libguardian.so  00410824  depth=0
// calls UpdateWorldSpacePolygons
// refs "No GuardianData or SurfaceData to update for {}  anchor {}"

/* OVR::Guardian::SpatialAnchor::locateAnchor(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchor::locateAnchor(SpatialAnchor *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchor *pSVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  GuardianData *this_00;
  SurfaceData *this_01;
  Pose *extraout_x1;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  GuardianData local_78;
  undefined7 uStack_77;
  ulong uStack_70;
  void *local_68;
  undefined4 local_60;
  long local_58;
  
  puVar6 = PTR_channel_00523168;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 0041084c to 0051089f has its CatchHandler @ 00410b8c */
  if (this[0x70] != (SpatialAnchor)0x0) {
    lVar12 = *(long *)(this + 0x30);
    if (lVar12 == 0) {
      lVar12 = *(long *)(this + 0x40);
      if (lVar12 != 0) {
        if (this + 0x88 != (SpatialAnchor *)(lVar12 + 0x50)) {
          uVar13 = *(undefined8 *)(this + 0x88);
          *(undefined8 *)(lVar12 + 0x58) = *(undefined8 *)(this + 0x90);
          *(undefined8 *)(lVar12 + 0x50) = uVar13;
          uVar13 = *(undefined8 *)(this + 0x98);
                    /* try { // try from 00410980 to 00510a17 has its CatchHandler @ 00410bac */
          *(undefined4 *)(lVar12 + 0x68) = *(undefined4 *)(this + 0xa0);
          *(undefined8 *)(lVar12 + 0x60) = uVar13;
        }
      }
    }
    else if (this + 0x88 != (SpatialAnchor *)(lVar12 + 0xb0)) {
      uVar13 = *(undefined8 *)(this + 0x88);
      *(undefined8 *)(lVar12 + 0xb8) = *(undefined8 *)(this + 0x90);
      *(undefined8 *)(lVar12 + 0xb0) = uVar13;
      uVar13 = *(undefined8 *)(this + 0x98);
      *(undefined4 *)(lVar12 + 200) = *(undefined4 *)(this + 0xa0);
      *(undefined8 *)(lVar12 + 0xc0) = uVar13;
    }
    bVar7 = true;
    this[0x11] = (SpatialAnchor)0x1;
    goto LAB_00410a94;
  }
  uVar13 = *(undefined8 *)(this + 0xa8);
  uVar3 = *(undefined8 *)(this + 0xb0);
                    /* try { // try from 004108a4 to 005108f7 has its CatchHandler @ 00410b88 */
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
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
              (PTR_channel_00523168,5,
               "{}: begin type: {}, uuid: {}, isLocateable: {}, baseSpace: {}, time: {}",0x47,
               "locateAnchor",0xc,pvVar5,uVar2,uVar13,uVar3,this[0x10],param_1,param_2);
    if (((byte)local_78 & 1) != 0) {
      operator_delete(local_68);
    }
  }
  if (*(long *)(this + 0x50) == 0) {
    if (this[0x10] == (SpatialAnchor)0x0) {
                    /* try { // try from 00410a38 to 00510a73 has its CatchHandler @ 00410054 */
      if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        pcVar10 = "Skip locate for non-locateable anchor: {}";
        uVar9 = 5;
        uVar11 = 0x29;
LAB_00410a84:
                    /* try { // try from 00410a8c to 00510b1b has its CatchHandler @ 00410054 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,uVar9,pcVar10,uVar11,uVar13,uVar3);
      }
    }
    else {
      pSVar1 = this + 0x14;
      bVar8 = getTransformBaseSpaceFromTargetSpace(param_1,*(XrSpace_T **)(this + 8),param_2,pSVar1)
      ;
      this[0x11] = (SpatialAnchor)(bVar8 & 1);
      if ((bVar8 & 1) != 0) {
        lVar12 = *(long *)(this + 0x30);
        if (lVar12 == 0) {
          this_01 = *(SurfaceData **)(this + 0x40);
          if (this_01 == (SurfaceData *)0x0) {
            if ((puVar6[0x10] & 0xf) != 0) {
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
              FUN_00334164(PTR_channel_00523168,1,
                           "No GuardianData or SurfaceData to update for {}  anchor {}",0x3a,pvVar5,
                           uVar2,uVar13,uVar3);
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
            uVar13 = *(undefined8 *)pSVar1;
            *(undefined8 *)(this_01 + 0x58) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(this_01 + 0x50) = uVar13;
            uVar13 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(this_01 + 0x68) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(this_01 + 0x60) = uVar13;
            this_01 = *(SurfaceData **)(this + 0x40);
          }
          SurfaceData::UpdateWorldSpacePolygons(this_01);
        }
        else {
          if (pSVar1 != (SpatialAnchor *)(lVar12 + 0xb0)) {
            uVar13 = *(undefined8 *)pSVar1;
            *(undefined8 *)(lVar12 + 0xb8) = *(undefined8 *)(this + 0x1c);
            *(undefined8 *)(lVar12 + 0xb0) = uVar13;
            uVar13 = *(undefined8 *)(this + 0x24);
            *(undefined4 *)(lVar12 + 200) = *(undefined4 *)(this + 0x2c);
            *(undefined8 *)(lVar12 + 0xc0) = uVar13;
            lVar12 = *(long *)(this + 0x30);
          }
          calculateGravityAlignedPose((SpatialAnchor *)(lVar12 + 0xb0),extraout_x1);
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
        if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00410b1c to 00510b23 has its CatchHandler @ 00410b38 */
                    /* try { // try from 00410b24 to 00510bdb has its CatchHandler @ 00410054 */
                    /* catch() { ... } // from try @ 00410a74 with catch @ 00410b28 */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>
                    (PTR_channel_00523168,5,"{}: {}",6,"locateAnchor",0xc,this);
        }
        bVar7 = this[0x11] != (SpatialAnchor)0x0;
                    /* catch() { ... } // from try @ 004105f4 with catch @ 00410b38
                       catch() { ... } // from try @ 00410a30 with catch @ 00410b38
                       catch() { ... } // from try @ 00410b1c with catch @ 00410b38 */
                    /* catch() { ... } // from try @ 004100cc with catch @ 00410b3c */
        goto LAB_00410a94;
      }
      if ((puVar6[0x10] & 0xc) != 0) {
                    /* try { // try from 00410a74 to 00510a8b has its CatchHandler @ 00410b28 */
        pcVar10 = "Failed to locate anchor: {}";
        uVar9 = 4;
        uVar11 = 0x1b;
        goto LAB_00410a84;
      }
    }
  }
  else if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(char **)puVar6,*(ulong *)(puVar6 + 8),
                       "No pose available for room entities",0x23);
  }
LAB_00410a90:
  bVar7 = false;
LAB_00410a94:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar7);
  }
  return;
}

