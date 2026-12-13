// libguardian.so  004178c4  depth=0
// calls FUN_002eb95c
// calls FUN_002ebe54
// calls isIdenticalPlaneBoundary
// refs "Got Guardian anchor: {}"
// refs "SpatialAnchorDiscovery.is_identical_plane_boundary"
// refs "{}: {}Plane anchor boundary check failed!"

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
  uint uVar1;
  long **__s;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long *plVar7;
  __shared_weak_count *p_Var8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  EraseAnchorDumpsysEvent *pEVar17;
  char *pcVar18;
  undefined8 uVar19;
  long **pplVar20;
  long *plVar21;
  ulong uVar22;
  XrEventDataBaseHeader *pXVar23;
  undefined8 uVar24;
  XrSpace_T *pXVar25;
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
  long local_120;
  long lStack_118;
  XrSession_T *local_108;
  long *local_100;
  undefined *puStack_f8;
  long **local_f0;
  long **local_e0;
  undefined8 local_d8;
  XrSpace_T *pXStack_d0;
  undefined4 local_c8;
  long *local_c0;
  undefined *puStack_b8;
  long **local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined *puStack_98;
  long **local_90;
  undefined8 uStack_88;
  long local_78;
  
  puVar6 = PTR_channel_00523200;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0041790c to 005179e3 has its CatchHandler @ 0041790c
                       catch() { ... } // from try @ 0041790c with catch @ 0041790c
                       catch() { ... } // from try @ 00417a0c with catch @ 0041790c
                       catch() { ... } // from try @ 00417a50 with catch @ 0041790c
                       catch() { ... } // from try @ 00417af8 with catch @ 0041790c */
  local_108 = param_2;
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(char **)PTR_channel_00523200,*(ulong *)(PTR_channel_00523200 + 8),
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FB: Handling query result event"
                       ,0x53);
  }
  lVar5 = _UNK_0020eef8;
  lVar4 = _DAT_0020eef0;
  if (*(long *)(param_1 + 0x10) == *(long *)(this + 0x80)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      pplVar20 = (long **)((ulong)&local_c0 | 1);
      uVar22 = 0;
      pXVar23 = param_1 + 0x20;
      plVar21 = (long *)((ulong)&local_c0 | 4);
      do {
        lStack_118 = *(long *)(pXVar23 + 0x10);
        local_120 = *(long *)(pXVar23 + 8);
        if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          FUN_002debcc(&local_a0,&local_120);
          uVar24 = *(undefined8 *)(param_1 + 0x10);
          __s = (long **)((ulong)&local_a0 | 1);
          if (((ulong)local_a0 & 1) != 0) {
            __s = local_90;
          }
          sVar12 = strlen((char *)__s);
                    /* try { // try from 004179e4 to 005179fb has its CatchHandler @ 00417b58 */
          arvr::logging::detail::
          LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          ::
          fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                    (puVar6,5,"Got query result event {}, uuid = {}",0x24,uVar24,__s,sVar12);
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
            plVar13 = local_170;
            if (local_170 == (long *)0x0) {
              FUN_002debcc(&local_c0,&local_120);
              local_e0 = pplVar20;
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
              plVar7 = local_180;
              local_180 = (long *)0x0;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 8))();
              }
              FUN_0041b014(&local_c0,0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (puVar6,5,"Erasing garbage anchor: {}",0x1a,local_120,lStack_118);
              }
              pXVar25 = *(XrSpace_T **)pXVar23;
              uVar14 = SpatialAnchorHelpers::IsComponentSupported(pXVar25,1);
              if ((uVar14 & 1) != 0) {
                puStack_b8 = _UNK_0023a1f0;
                local_c0 = _DAT_0023a1e8;
                uStack_a8 = _UNK_0023a200;
                local_b0 = _DAT_0023a1f8;
                iVar11 = xrSetComponentEnabledPrivilegedFB
                                   (pXVar25,(XrComponentEnableRequestFBX2 *)&local_c0,&uStack_188);
                if ((iVar11 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
                  uVar10 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                  if ((iVar11 < 0) && (uVar10 != 0)) {
                    arvr::logging::detail::
                    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    ::
                    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                              (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                               "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                               ,0x53,iVar11);
                    goto LAB_004180c0;
                  }
                  if ((iVar11 != 0) || (uVar10 < 5)) goto LAB_004180c0;
                  FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                               "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                               ,0x53);
                }
                else {
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                             "xrSetComponentEnabledPrivilegedFB(garbageAnchorSpace, &storableRequest, &requestId)"
                             ,0x53,iVar11);
LAB_004180c0:
                  if ((iVar11 != 0) && (iVar11 != -0x3b9c836b)) {
                    if ((puVar6[0x10] & 0xf) != 0) {
                      arvr::logging::detail::
                      LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                (puVar6,1,
                                 "Encountered error setting component Storable for Erasing garbage anchor {}."
                                 ,0x4b,local_120,lStack_118);
                    }
                    goto LAB_00418300;
                  }
                }
                local_e0 = (long **)CONCAT44(local_e0._4_4_,0x3b9d3331);
                local_d8 = 0;
                local_c8 = 1;
                pXStack_d0 = pXVar25;
                uVar10 = xrSpatialEntityEraseSpaceFB
                                   (local_108,(XrSpaceEraseInfoFB *)&local_e0,&uStack_190);
                uVar14 = (ulong)uVar10;
                if (((int)uVar10 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
                  uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                  if (((int)uVar10 < 0) && (uVar1 != 0)) {
                    arvr::logging::detail::
                    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    ::
                    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                              (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                               "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",
                               0x3f,uVar10);
                    goto LAB_004181f0;
                  }
                  if ((uVar10 == 0) && (4 < uVar1)) {
                    FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                                 "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",
                                 0x3f);
                  }
                  else if (uVar10 != 0) goto LAB_004181f0;
                  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (puVar6,3,"Succeeded erasing garbage anchor {}.",0x24,local_120,
                               lStack_118);
                  }
                  local_100 = &local_120;
                  puStack_f8 = PTR_FUN_005230f0;
                  fmt::v8::vformat(&local_a0,"successfully erased garbage anchor {}.",0x26,0xf,
                                   &local_100);
                  FUN_002eb95c(&local_a0);
                  if (((ulong)local_a0 & 1) != 0) {
                    operator_delete(local_90);
                  }
                  FUN_002debcc(&local_100,&local_120);
                  pEVar17 = operator_new(0x48);
                  local_90 = local_f0;
                  puStack_98 = puStack_f8;
                  puStack_f8 = (undefined *)0x0;
                  local_f0 = (long **)0x0;
                  local_a0 = local_100;
                  local_100 = (long *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar17,&local_a0,1,0);
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = pEVar17;
                    operator_delete(local_90);
                    pEVar17 = local_1a0;
                  }
                  local_1a0 = (EraseAnchorDumpsysEvent *)0x0;
                  local_1a8 = pEVar17;
                  FUN_002ebe54(&local_1a8);
                  pEVar17 = local_1a8;
                  local_1a8 = (EraseAnchorDumpsysEvent *)0x0;
                }
                else {
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                            (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                             "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f,
                             uVar14);
LAB_004181f0:
                  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (puVar6,3,"Failed erasing garbage anchor {}.",0x21,local_120,
                               lStack_118);
                  }
                  local_a0 = &local_120;
                  uStack_88 = 0;
                  puStack_98 = PTR_FUN_005230f0;
                  local_90 = (long **)uVar14;
                  fmt::v8::vformat(&local_100,"failed to erase garbage anchor {}. Error code = {}",
                                   0x32,0x1f,&local_a0);
                  FUN_002eb95c(&local_100);
                  if (((ulong)local_100 & 1) != 0) {
                    operator_delete(local_f0);
                  }
                  FUN_002debcc(&local_100,&local_120);
                  pEVar17 = operator_new(0x48);
                  local_90 = local_f0;
                  puStack_98 = puStack_f8;
                  puStack_f8 = (undefined *)0x0;
                  local_f0 = (long **)0x0;
                  local_a0 = local_100;
                  local_100 = (long *)0x0;
                  EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar17,&local_a0,0,uVar14);
                  if (((ulong)local_a0 & 1) != 0) {
                    local_1a0 = pEVar17;
                    operator_delete(local_90);
                    pEVar17 = local_1a0;
                  }
                  local_1a0 = (EraseAnchorDumpsysEvent *)0x0;
                  local_198 = pEVar17;
                  FUN_002ebe54(&local_198);
                  pEVar17 = local_198;
                  local_198 = (EraseAnchorDumpsysEvent *)0x0;
                }
                if (pEVar17 != (EraseAnchorDumpsysEvent *)0x0) {
                  (**(code **)(*(long *)pEVar17 + 8))();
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
              (**(code **)(*local_170 + 0xb0))(local_170,*(undefined8 *)pXVar23);
              FUN_002debcc(&local_c0,&local_120);
              local_e0 = pplVar20;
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
              plVar7 = local_178;
              local_178 = (long *)0x0;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 8))();
              }
              FUN_0041b014(&local_c0,0);
              if (((ulong)local_a0 & 1) != 0) {
                operator_delete(local_90);
              }
              bVar3 = false;
            }
            p_Var8 = local_168;
            if ((local_168 != (__shared_weak_count *)0x0) &&
               (lVar15 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar15 == 0)) {
              (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
            }
            if (plVar13 != (long *)0x0) goto LAB_00418338;
          }
          else {
                    /* try { // try from 00417b70 to 00517bbb has its CatchHandler @ 00417b70
                       catch() { ... } // from try @ 00417b70 with catch @ 00417b70
                       catch() { ... } // from try @ 00417bc0 with catch @ 00417b70 */
            (**(code **)(*local_158 + 0xb0))(local_158,*(undefined8 *)pXVar23);
            FUN_002debcc(&local_c0,&local_120);
            local_e0 = pplVar20;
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
            plVar13 = local_160;
            local_160 = (long *)0x0;
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
            }
            FUN_0041b014(&local_c0,0);
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
LAB_00418338:
            bVar3 = false;
          }
          p_Var8 = local_150;
          if ((local_150 != (__shared_weak_count *)0x0) &&
             (lVar15 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar15 == 0)) {
            (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
          }
          if (!bVar3) goto LAB_00418358;
        }
        else {
          plVar13 = *(long **)(this + 0x30);
          if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc();
          }
          uVar14 = (**(code **)(*plVar13 + 0x58))(plVar13,0xe);
                    /* try { // try from 00417a48 to 00517a4f has its CatchHandler @ 00417b54 */
          if ((uVar14 & 1) != 0) {
                    /* try { // try from 00417a50 to 00517adb has its CatchHandler @ 0041790c */
            uVar14 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar23,3);
            if (((uVar14 & 1) == 0) ||
               (uVar14 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar23,5),
               (uVar14 & 1) == 0)) {
              (**(code **)(*(long *)param_3 + 0x58))(param_3,local_108,&local_120);
              if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                arvr::logging::detail::
                LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                          (puVar6,3,"Anchor with uuid {} is removed as it is not a plane anchor",
                           0x3a,local_120,lStack_118);
              }
              bVar3 = true;
                    /* try { // try from 00417c9c to 00517ccb has its CatchHandler @ 00417ccc */
              goto LAB_0041835c;
            }
            uVar24 = *(undefined8 *)pXVar23;
            (**(code **)(*local_130 + 0x28))(auStack_140);
            uVar14 = isIdenticalPlaneBoundary(this,&local_108,uVar24,auStack_140);
            p_Var8 = local_138;
            if ((local_138 != (__shared_weak_count *)0x0) &&
               (lVar15 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar15 == 0)) {
              (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
            }
            if ((uVar14 & 1) == 0) {
              if ((PTR_channel_00523218[0x10] & 0xf) != 0) {
                if (((DAT_005422e8 & 1) == 0) &&
                   (iVar11 = __cxa_guard_acquire(&DAT_005422e8), iVar11 != 0)) {
                  DAT_005422d8 = lVar5;
                  DAT_005422d0 = lVar4;
                  DAT_005422e0 = 0;
                  __cxa_guard_release(&DAT_005422e8);
                }
                    /* try { // try from 00417adc to 00517af7 has its CatchHandler @ 00417b5c */
                lVar16 = std::__ndk1::chrono::steady_clock::now();
                lVar15 = DAT_005422d0;
                    /* try { // try from 00417af8 to 00517b6f has its CatchHandler @ 0041790c */
                if ((lVar16 < DAT_005422d0) ||
                   (lVar16 = FUN_00506020(DAT_005422d0,DAT_005422d8 + lVar16), lVar16 != lVar15)) {
                  FUN_00506110(1,&DAT_005422e0);
                }
                else {
                  uVar9 = FUN_005060b0(0,&DAT_005422e0);
                  arvr::logging::detail::
                  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                  ::
                  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                            (PTR_channel_00523218,1,"{}: {}Plane anchor boundary check failed!",0x29
                             ,"SpatialAnchorDiscovery.is_identical_plane_boundary",0x32,uVar9);
                }
              }
              uVar14 = arvr::logging::mustFixShouldCrash();
              if ((uVar14 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          ((CheckFormatter<> *)0x0,"Fatal error",
                           "Plane anchor boundary check failed!",0x23);
              }
            }
          }
          (**(code **)(*local_130 + 0xb0))(local_130,*(undefined8 *)pXVar23);
          FUN_002debcc(&local_c0,&local_120);
          local_e0 = pplVar20;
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
          plVar13 = local_148;
          local_148 = (long *)0x0;
          if (plVar13 != (long *)0x0) {
            (**(code **)(*plVar13 + 8))();
          }
          FUN_0041b014(&local_c0,0);
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
LAB_00418358:
          bVar3 = false;
        }
LAB_0041835c:
        p_Var8 = local_128;
        if ((local_128 != (__shared_weak_count *)0x0) &&
           (lVar15 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar15 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        if (!bVar3) {
          uVar14 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar23,0);
          if ((uVar14 & 1) == 0) {
            uVar14 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar23,6);
            if ((uVar14 & 1) == 0) {
              if ((puVar6[0x10] & 0xf) != 0) {
                arvr::logging::log(1,*(char **)puVar6,*(ulong *)(puVar6 + 8),
                                   "LOCATABLE is not supported.",0x1b);
              }
            }
            else {
LAB_004184d0:
              plVar13 = *(long **)(this + 0x48);
              if (plVar13 < *(long **)(this + 0x50)) {
                plVar13[1] = lStack_118;
                *plVar13 = local_120;
                *(long **)(this + 0x48) = plVar13 + 2;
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
            puStack_98 = _UNK_0023a310;
            local_a0 = _DAT_0023a308;
            uStack_88 = _UNK_0023a320;
            local_90 = _DAT_0023a318;
            if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (puVar6,5,"Setting {} Locatable.",0x15,local_120,lStack_118);
            }
            iVar11 = xrSetComponentEnabledPrivilegedFB
                               (*(XrSpace_T **)pXVar23,(XrComponentEnableRequestFBX2 *)&local_a0,
                                (ulong *)&local_100);
            if ((iVar11 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
              uVar10 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
              if ((iVar11 < 0) && (uVar10 != 0)) {
                uVar24 = 1;
                uVar19 = 0x1a;
                pcVar18 = "{} returned error code: {}";
                goto LAB_004184a8;
              }
              if ((iVar11 != 0) || (uVar10 < 5)) goto LAB_004184b8;
              FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                           "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
                           ,0x51);
            }
            else {
              uVar24 = 2;
              uVar19 = 0x1c;
              pcVar18 = "{} returned warning code: {}";
LAB_004184a8:
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (PTR_channel_00523050,uVar24,pcVar18,uVar19,
                         "xrSetComponentEnabledPrivilegedFB(result.space, &newRequest, &locatableRequestId)"
                         ,0x51,iVar11);
LAB_004184b8:
              if (iVar11 == -0x3b9c836b) goto LAB_004184d0;
              if (iVar11 != 0) goto LAB_004185c0;
            }
            if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
              arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                        ((LogFormatter<unsigned_long> *)puVar6,5,
                         "Component not already LOCATABLE, submitting request: {}",0x37,local_100);
            }
            plVar21[1] = lStack_118;
            *plVar21 = local_120;
            local_e0 = &local_100;
            lVar15 = std::__ndk1::
                     __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                     ::
                     __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                               ((ulong *)(this + 0x58),(piecewise_construct_t *)&local_100,
                                &DAT_00252b10,(tuple *)&local_e0);
            *(undefined4 *)(lVar15 + 0x18) = 0;
            *(undefined4 *)(lVar15 + 0x2c) = local_b0._0_4_;
            *(undefined **)(lVar15 + 0x24) = puStack_b8;
            *(long **)(lVar15 + 0x1c) = local_c0;
          }
LAB_004185c0:
          uVar14 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)pXVar23,1);
          if ((uVar14 & 1) == 0) {
            if ((puVar6[0x10] & 0xf) != 0) {
              arvr::logging::log(1,*(char **)puVar6,*(ulong *)(puVar6 + 8),
                                 "STORABLE is not supported.",0x1a);
            }
          }
          else {
            puStack_98 = _UNK_0023a1f0;
            local_a0 = _DAT_0023a1e8;
            uStack_88 = _UNK_0023a200;
            local_90 = _DAT_0023a1f8;
            if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
              arvr::logging::detail::
              LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
              fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                        (puVar6,5,"Setting {} Storable.",0x14,local_120,lStack_118);
            }
            iVar11 = xrSetComponentEnabledPrivilegedFB
                               (*(XrSpace_T **)pXVar23,(XrComponentEnableRequestFBX2 *)&local_a0,
                                (ulong *)&local_c0);
            if ((iVar11 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
              uVar10 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
              if ((iVar11 < 0) && (uVar10 != 0)) {
                uVar24 = 1;
                uVar19 = 0x1a;
                pcVar18 = "{} returned error code: {}";
                goto LAB_004186ac;
              }
              if ((iVar11 != 0) || (uVar10 < 5)) goto LAB_004186bc;
              FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                           "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
                           ,0x51);
LAB_0041872c:
              if ((*(uint *)(puVar6 + 0x10) & 0xf) < 5) goto LAB_00418378;
              uVar24 = 5;
              uVar19 = 0x21;
              pcVar18 = "Setting {} STORABLE successfully.";
            }
            else {
              uVar24 = 2;
              uVar19 = 0x1c;
              pcVar18 = "{} returned warning code: {}";
LAB_004186ac:
              arvr::logging::detail::
              LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              ::
              fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                        (PTR_channel_00523050,uVar24,pcVar18,uVar19,
                         "xrSetComponentEnabledPrivilegedFB(result.space, &requestInfo, &storableRequestId)"
                         ,0x51,iVar11);
LAB_004186bc:
              if ((iVar11 == 0) || (iVar11 == -0x3b9c836b)) goto LAB_0041872c;
              if ((puVar6[0x10] & 0xf) == 0) goto LAB_00418378;
              uVar24 = 1;
              uVar19 = 0x1a;
              pcVar18 = "Failed to set {} STORABLE.";
            }
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (puVar6,uVar24,pcVar18,uVar19,local_120,lStack_118);
          }
        }
LAB_00418378:
        uVar22 = uVar22 + 1;
        pXVar23 = pXVar23 + 0x18;
      } while (uVar22 < *(uint *)(param_1 + 0x18));
    }
  }
  else if ((puVar6[0x10] & 0xe) != 0) {
    FUN_00368cdc(PTR_channel_00523200,2,
                 "Ignoring abandoned query result. request [{}] != current request [{}]",0x45);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

