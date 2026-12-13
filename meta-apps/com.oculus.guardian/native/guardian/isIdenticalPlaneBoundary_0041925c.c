// libguardian.so  0041925c  depth=0
// refs "Plane anchor encounted null guardian data"
// refs "Plane anchor {} boundary points are idential between boundary2D component and guardianPolygonsLocal"
// refs "Plane anchor {} roomscale boundary data is mismatched between boundary2D component and guardianPolygonsLocal"
// refs "Plane anchor {} stationary boundary data is mismatched between boundary2D component and stationaryLocationLocal"
// refs "xrGetSpaceBoundary2DFB first call: FAILED"
// refs "xrGetSpaceBoundary2DFB first call: SUCCEEDED"
// refs "xrGetSpaceBoundary2DFB second call: FAILED"
// refs "xrGetSpaceBoundary2DFB second call: SUCCEEDED"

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
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  void *pvVar15;
  undefined8 uVar16;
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
    if ((PTR_channel_00523200[0x10] & 0xf) != 0) {
      pcVar9 = *(char **)PTR_channel_00523200;
      uVar7 = *(ulong *)(PTR_channel_00523200 + 8);
      pcVar10 = "Plane anchor encounted null guardian data";
      uVar11 = 0x29;
LAB_0041932c:
                    /* try { // try from 0041932c to 00519347 has its CatchHandler @ 0041975c */
      arvr::logging::log(1,pcVar9,uVar7,pcVar10,uVar11);
    }
  }
  else {
                    /* try { // try from 004192a4 to 005192c7 has its CatchHandler @ 00419764 */
    uVar7 = SpatialAnchorHelpers::IsComponentSupported(param_2,5);
    puVar5 = PTR_channel_00523200;
    if ((uVar7 & 1) == 0) {
      if ((PTR_channel_00523200[0x10] & 0xf) != 0) {
                    /* try { // try from 00419360 to 00519367 has its CatchHandler @ 00419744 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523200,1,"Plane anchor {} SEMANTIC_LABELS component is not enabled"
                   ,0x38,*(undefined8 *)(*param_4 + 0xa0),*(undefined8 *)(*param_4 + 0xa8));
      }
    }
    else {
      uStack_98 = _UNK_0023a1b0;
      local_a0 = _DAT_0023a1a8;
      local_88 = _UNK_0023a1c0;
      local_90 = _DAT_0023a1b8;
      iVar6 = xrGetSpaceSemanticLabelsFB
                        ((XrSession_T *)*param_1,param_2,(XrSemanticLabelsFB *)&local_a0);
                    /* try { // try from 004192e0 to 005192ef has its CatchHandler @ 00419768 */
      if (iVar6 == 0) {
        if (4 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
          arvr::logging::log(5,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                             "xrGetSpaceSemanticLabelsFB first call: SUCCEEDED",0x30);
        }
        std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
                  ((vector<char,std::__ndk1::allocator<char>> *)&local_b8,local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)local_b0 - (int)local_b8);
        local_88 = local_b8;
                    /* try { // try from 004193e4 to 005193ff has its CatchHandler @ 00419738 */
        iVar6 = xrGetSpaceSemanticLabelsFB
                          ((XrSession_T *)*param_1,param_2,(XrSemanticLabelsFB *)&local_a0);
        if (iVar6 == 0) {
          if (4 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
            arvr::logging::log(5,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                               "xrGetSpaceSemanticLabelsFB second call: SUCCEEDED",0x31);
          }
          pvVar2 = local_88;
          uVar7 = (ulong)local_90._4_4_;
          if (local_90._4_4_ < 0x17) {
                    /* try { // try from 0041944c to 0051946f has its CatchHandler @ 0041973c */
            pvVar15 = (void *)((ulong)&local_d0 | 1);
            local_d0 = CONCAT71(local_d0._1_7_,(char)(local_90._4_4_ << 1));
            if (local_90._4_4_ != 0) goto LAB_00419484;
          }
          else {
            uVar11 = uVar7 + 0x10 & 0x1fffffff0;
            pvVar15 = operator_new(uVar11);
            local_d0 = uVar11 | 1;
            local_c8 = uVar7;
            local_c0 = pvVar15;
LAB_00419484:
                    /* try { // try from 00419488 to 00519493 has its CatchHandler @ 00419768 */
            memcpy(pvVar15,pvVar2,uVar7);
          }
          *(undefined1 *)((long)pvVar15 + uVar7) = 0;
                    /* try { // try from 004194a8 to 005194cb has its CatchHandler @ 00419710 */
          pvVar2 = (void *)((ulong)&local_d0 | 1);
          uVar7 = local_d0 >> 1 & 0x7f;
          if ((local_d0 & 1) != 0) {
            pvVar2 = local_c0;
            uVar7 = local_c8;
          }
          if (8 < (long)uVar7) {
            pvVar15 = pvVar2;
            uVar11 = uVar7;
LAB_004194e4:
            plVar8 = memchr(pvVar15,0x50,uVar11 - 8);
            if (plVar8 != (long *)0x0) {
                    /* try { // try from 00419508 to 00519523 has its CatchHandler @ 0041971c */
              if (*plVar8 != 0x4341505359414c50 || (char)plVar8[1] != 'E') goto code_r0x0041950c;
              if ((plVar8 != (long *)((long)pvVar2 + uVar7)) && ((long)plVar8 - (long)pvVar2 != -1))
              {
                    /* try { // try from 0041953c to 00519543 has its CatchHandler @ 00419718 */
                uVar7 = SpatialAnchorHelpers::IsComponentSupported(param_2,3);
                if ((uVar7 & 1) == 0) {
                  if ((puVar5[0x10] & 0xf) != 0) {
                    /* try { // try from 00419624 to 005196a7 has its CatchHandler @ 00419740 */
                    arvr::logging::detail::
                    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                              (PTR_channel_00523200,1,
                               "Plane anchor {} BOUNDED_2D component is not enabled",0x33,
                               *(undefined8 *)(*param_4 + 0xa0),*(undefined8 *)(*param_4 + 0xa8));
                  }
                }
                else {
                  uStack_e8 = _UNK_0023a2b0;
                  local_f0 = _DAT_0023a2a8;
                  local_d8 = _UNK_0023a2c0;
                  local_e0 = _DAT_0023a2b8 & 0xffffffff00000000;
                  iVar6 = xrGetSpaceBoundary2DFB
                                    ((XrSession_T *)*param_1,param_2,(XrBoundary2DFB *)&local_f0);
                    /* try { // try from 00419570 to 00519593 has its CatchHandler @ 00419720 */
                  if (iVar6 == 0) {
                    if (4 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                      arvr::logging::log(5,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                                         "xrGetSpaceBoundary2DFB first call: SUCCEEDED",0x2c);
                    }
                    local_e0 = CONCAT44(local_e0._4_4_,local_e0._4_4_);
                    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
                              ((vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)&local_108,
                               (ulong)local_e0._4_4_);
                    local_d8 = local_108;
                    iVar6 = xrGetSpaceBoundary2DFB
                                      ((XrSession_T *)*param_1,param_2,(XrBoundary2DFB *)&local_f0);
                    if (iVar6 == 0) {
                    /* try { // try from 004196a8 to 005197a3 has its CatchHandler @ 00419134 */
                      if (4 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                        arvr::logging::log(5,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                                           "xrGetSpaceBoundary2DFB second call: SUCCEEDED",0x2d);
                      }
                      local_120 = (void *)0x0;
                      local_118 = (void *)0x0;
                      local_110 = 0;
                      FUN_002db334(&local_120,local_e0._4_4_);
                      if (0 < (int)((ulong)((long)local_118 - (long)local_120) >> 2) * -0x55555555)
                      {
                        lVar12 = 0;
                        lVar13 = 0;
                        do {
                          puVar1 = (undefined8 *)((long)local_120 + lVar12);
                          lVar12 = lVar12 + 0xc;
                          uVar16 = *(undefined8 *)((long)local_108 + lVar13 * 8);
                    /* catch() { ... } // from try @ 004194a8 with catch @ 00419710 */
                          *(undefined4 *)(puVar1 + 1) = 0;
                    /* catch() { ... } // from try @ 0041959c with catch @ 00419714 */
                          lVar13 = lVar13 + 1;
                    /* catch() { ... } // from try @ 0041953c with catch @ 00419718 */
                          *puVar1 = uVar16;
                    /* catch() { ... } // from try @ 00419508 with catch @ 0041971c */
                    /* catch() { ... } // from try @ 00419570 with catch @ 00419720 */
                    /* catch() { ... } // from try @ 004191e0 with catch @ 00419724 */
                    /* catch() { ... } // from try @ 004191d4 with catch @ 0041972c */
                        } while (lVar13 < (int)((ulong)((long)local_118 - (long)local_120) >> 2) *
                                          -0x55555555);
                      }
                    /* catch() { ... } // from try @ 00419418 with catch @ 00419734 */
                      lVar12 = *param_4;
                    /* catch() { ... } // from try @ 004193e4 with catch @ 00419738 */
                    /* catch() { ... } // from try @ 0041944c with catch @ 0041973c */
                      if (*(char *)(lVar12 + 0x91) == '\0') {
                        uVar7 = FUN_003c89e0(*(undefined4 *)(this + 0x88),&local_120,lVar12 + 0x14);
                        if ((uVar7 & 1) == 0) {
                          if ((puVar5[0x10] & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (PTR_channel_00523200,1,
                                       "Plane anchor {} stationary boundary data is mismatched between boundary2D component and stationaryLocationLocal"
                                       ,0x6f,*(undefined8 *)(*param_4 + 0xa0),
                                       *(undefined8 *)(*param_4 + 0xa8));
                          }
                          goto LAB_00419898;
                        }
LAB_004197e8:
                        if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                          arvr::logging::detail::
                          LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                          fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                    (PTR_channel_00523200,3,
                                     "Plane anchor {} boundary points are idential between boundary2D component and guardianPolygonsLocal"
                                     ,99,*(undefined8 *)(*param_4 + 0xa0),
                                     *(undefined8 *)(*param_4 + 0xa8));
                        }
                        uVar14 = 1;
                      }
                      else {
                    /* catch() { ... } // from try @ 00419624 with catch @ 00419740 */
                        uVar3 = *(uint *)(lVar12 + 0x138);
                    /* catch() { ... } // from try @ 00419360 with catch @ 00419744 */
                    /* catch() { ... } // from try @ 0041932c with catch @ 0041975c */
                    /* catch() { ... } // from try @ 004195d0 with catch @ 00419760 */
                    /* catch() { ... } // from try @ 004192a4 with catch @ 00419764 */
                        if (((int)uVar3 < 0) ||
                           ((int)((ulong)(*(long *)(lVar12 + 0x110) - *(long *)(lVar12 + 0x108)) >>
                                 3) * -0x55555555 <= (int)uVar3)) {
                    /* try { // try from 004197a4 to 0051989f has its CatchHandler @ 004197a4
                       catch() { ... } // from try @ 004197a4 with catch @ 004197a4
                       catch() { ... } // from try @ 004198e8 with catch @ 004197a4
                       catch() { ... } // from try @ 00419ccc with catch @ 004197a4
                       catch() { ... } // from try @ 00419d88 with catch @ 004197a4
                       catch() { ... } // from try @ 0041a32c with catch @ 004197a4 */
                          if ((puVar5[0x10] & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                            ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                                      (PTR_channel_00523200,1,
                                       "Plane anchor {} encountered invalid polygonIndex: {}",0x34,
                                       *(undefined8 *)(lVar12 + 0xa0),*(undefined8 *)(lVar12 + 0xa8)
                                      );
                          }
                        }
                        else {
                    /* catch() { ... } // from try @ 004192e0 with catch @ 00419768
                       catch() { ... } // from try @ 00419394 with catch @ 00419768
                       catch() { ... } // from try @ 00419488 with catch @ 00419768 */
                          FUN_002ce240(&local_138,*(long *)(lVar12 + 0x108) + (ulong)uVar3 * 0x18);
                          uVar7 = FUN_003c8b0c(*(undefined4 *)(this + 0x88),&local_120,&local_138);
                          if ((uVar7 & 1) != 0) {
                            if (local_138 != (void *)0x0) {
                              local_130 = local_138;
                              operator_delete(local_138);
                            }
                            goto LAB_004197e8;
                          }
                          if ((puVar5[0x10] & 0xf) != 0) {
                            arvr::logging::detail::
                            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
                            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                                      (PTR_channel_00523200,1,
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
                        uVar14 = 0;
                      }
                    /* try { // try from 004198a0 to 005198ab has its CatchHandler @ 0041a404 */
                      if (local_120 != (void *)0x0) {
                        local_118 = local_120;
                        operator_delete(local_120);
                      }
                    }
                    else {
                      if ((*(uint *)(puVar5 + 0x10) & 0xf) != 0) {
                        arvr::logging::log(1,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                                           "xrGetSpaceBoundary2DFB second call: FAILED",0x2a);
                      }
                      uVar14 = 0;
                    }
                    if (local_108 != (void *)0x0) {
                      local_100 = local_108;
                      operator_delete(local_108);
                    }
                    goto LAB_004195d4;
                  }
                  if ((*(uint *)(puVar5 + 0x10) & 0xf) != 0) {
                    arvr::logging::log(1,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                                       "xrGetSpaceBoundary2DFB first call: FAILED",0x29);
                  }
                }
                goto LAB_004195d0;
              }
            }
          }
LAB_00419598:
                    /* try { // try from 0041959c to 005195bf has its CatchHandler @ 00419714 */
          if ((puVar5[0x10] & 0xf) != 0) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
            ::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                      (PTR_channel_00523200,1,"Plane anchor {} encountered wrong semantic label: {}"
                       ,0x34,*(undefined8 *)(*param_4 + 0xa0),*(undefined8 *)(*param_4 + 0xa8),
                       pvVar2,uVar7);
          }
LAB_004195d0:
                    /* try { // try from 004195d0 to 005195f3 has its CatchHandler @ 00419760 */
          uVar14 = 0;
LAB_004195d4:
          if ((local_d0 & 1) != 0) {
            operator_delete(local_c0);
          }
        }
        else {
          if ((*(uint *)(puVar5 + 0x10) & 0xf) != 0) {
            arvr::logging::log(1,*(char **)puVar5,*(ulong *)(puVar5 + 8),
                               "xrGetSpaceSemanticLabelsFB second call: FAILED",0x2e);
          }
          uVar14 = 0;
                    /* try { // try from 00419418 to 0051941f has its CatchHandler @ 00419734 */
        }
        if (local_b8 != (void *)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        goto LAB_00419368;
      }
      if ((*(uint *)(puVar5 + 0x10) & 0xf) != 0) {
        pcVar9 = *(char **)puVar5;
        uVar7 = *(ulong *)(puVar5 + 8);
        pcVar10 = "xrGetSpaceSemanticLabelsFB first call: FAILED";
        uVar11 = 0x2d;
        goto LAB_0041932c;
      }
    }
  }
  uVar14 = 0;
LAB_00419368:
  if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* try { // try from 00419394 to 0051939f has its CatchHandler @ 00419768 */
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0041950c:
  pvVar15 = (void *)((long)plVar8 + 1);
  uVar11 = (long)((long)pvVar2 + uVar7) - (long)pvVar15;
  if ((long)uVar11 < 9) goto LAB_00419598;
  goto LAB_004194e4;
}

