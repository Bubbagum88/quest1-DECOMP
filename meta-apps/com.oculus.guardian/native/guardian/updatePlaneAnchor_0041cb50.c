// libguardian.so  0041cb50  depth=0
// calls locateAnchor
// refs "Encountered invalid polygons with guardianData trying to update plane anchor"
// refs "Encountered null guardianData trying to update plane anchor"
// refs "SpatialAnchorGuardianContainer"
// refs "Updated guardian plane anchor: {} for roomscale guardian"
// refs "Updated guardian plane anchor: {} for stationary guardian"

/* OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor(long, XrSpace_T*, XrSession_T*
   const&, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void OVR::Guardian::SpatialAnchorGuardianContainer::updatePlaneAnchor
               (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,long param_1,GuardianData *param_2,XrSpace_T *param_3,
               undefined8 *param_8,long *param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  long lVar7;
  void *pvVar8;
  bool bVar9;
  int iVar10;
  GuardianData *this;
  ulong uVar11;
  GuardianData *extraout_x1;
  GuardianData *extraout_x1_00;
  GuardianData *extraout_x1_01;
  GuardianData *extraout_x1_02;
  GuardianData *extraout_x1_03;
  GuardianData *extraout_x1_04;
  GuardianData *extraout_x1_05;
  GuardianData *extraout_x1_06;
  GuardianData *extraout_x1_07;
  GuardianData *extraout_x1_08;
  GuardianData *extraout_x1_09;
  GuardianData *extraout_x1_10;
  GuardianData *extraout_x1_11;
  GuardianData *extraout_x1_12;
  GuardianData *extraout_x1_13;
  GuardianData *extraout_x1_14;
  GuardianData *pGVar12;
  GuardianData *extraout_x1_15;
  char *pcVar13;
  char *pcVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  __shared_weak_count *p_Var19;
  undefined *puVar20;
  XrSpace_T *pXVar21;
  long *plVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auStack_170 [16];
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined8 local_150;
  float local_148;
  undefined4 local_140 [2];
  undefined8 local_138;
  XrSpace_T *pXStack_130;
  GuardianData *local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  void *local_118;
  void *local_110;
  void *pvStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_c8;
  long lStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if (*(char *)(param_1 + 0x40) == '\0') {
    lVar16 = *param_9;
    if (lVar16 != 0) {
      p_Var19 = (__shared_weak_count *)param_9[1];
      lVar17 = *(long *)(param_1 + 0x10);
      pGVar12 = param_2;
      if (p_Var19 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var19 + 8);
        pGVar12 = extraout_x1;
      }
      lVar1 = param_1 + 8;
      lVar18 = lVar17;
      for (; lVar17 != lVar1; lVar17 = *(long *)(lVar17 + 8)) {
        lVar18 = *(long *)(lVar17 + 0x10);
        p_Var4 = *(__shared_weak_count **)(lVar17 + 0x18);
        if (p_Var4 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var4 + 8);
          pGVar12 = extraout_x1_00;
        }
        lVar3 = *(long *)(lVar18 + 0x30);
        p_Var5 = *(__shared_weak_count **)(lVar18 + 0x38);
        if (p_Var5 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var5 + 8);
          pGVar12 = extraout_x1_01;
        }
        if (lVar3 == 0) {
          bVar9 = false;
        }
        else {
          lVar3 = *(long *)(lVar18 + 0x30);
          p_Var6 = *(__shared_weak_count **)(lVar18 + 0x38);
          if (p_Var6 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var6 + 8);
            pGVar12 = extraout_x1_02;
          }
          bVar9 = *(long *)(lVar3 + 0xa0) == *(long *)(lVar16 + 0xa0) &&
                  *(long *)(lVar3 + 0xa8) == *(long *)(lVar16 + 0xa8);
          if (p_Var6 != (__shared_weak_count *)0x0) {
            auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8);
            pGVar12 = auVar29._8_8_;
            if (auVar29._0_8_ == 0) {
              (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
              pGVar12 = extraout_x1_03;
            }
          }
        }
        if (p_Var5 != (__shared_weak_count *)0x0) {
          auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
          pGVar12 = auVar29._8_8_;
          if (auVar29._0_8_ == 0) {
            (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
            pGVar12 = extraout_x1_05;
          }
        }
        if (p_Var4 != (__shared_weak_count *)0x0) {
          auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
          pGVar12 = auVar29._8_8_;
          if (auVar29._0_8_ == 0) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
            pGVar12 = extraout_x1_04;
          }
        }
        lVar18 = lVar17;
        if (bVar9) break;
        lVar18 = lVar1;
      }
      if (p_Var19 != (__shared_weak_count *)0x0) {
        auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var19 + 8);
        pGVar12 = auVar29._8_8_;
        if (auVar29._0_8_ == 0) {
          (**(code **)(*(long *)p_Var19 + 0x10))(p_Var19);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
          pGVar12 = extraout_x1_06;
        }
      }
      puVar20 = PTR_channel_00523258;
      fVar27 = (float)param_4;
      fVar25 = (float)param_3_00;
      if (lVar18 == lVar1) {
        if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
          FUN_00334164(PTR_channel_00523258,5,
                       "{} Plane anchor with anchorUuid {} not found in persistentAnchors",0x41,
                       "updatePlaneAnchor",0x11,*(undefined8 *)(*param_9 + 0xa0),
                       *(undefined8 *)(*param_9 + 0xa8));
          pGVar12 = extraout_x1_07;
        }
        lVar16 = *param_9;
        p_Var19 = (__shared_weak_count *)param_9[1];
        lVar17 = *(long *)(param_1 + 0x28);
        if (p_Var19 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var19 + 8);
          pGVar12 = extraout_x1_08;
        }
        fVar27 = (float)param_4;
        fVar25 = (float)param_3_00;
        param_1 = param_1 + 0x20;
        lVar18 = lVar17;
        for (; lVar17 != param_1; lVar17 = *(long *)(lVar17 + 8)) {
          lVar1 = *(long *)(lVar17 + 0x10);
          p_Var4 = *(__shared_weak_count **)(lVar17 + 0x18);
          if (p_Var4 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var4 + 8);
            pGVar12 = extraout_x1_09;
          }
          lVar18 = *(long *)(lVar1 + 0x30);
          p_Var5 = *(__shared_weak_count **)(lVar1 + 0x38);
          if (p_Var5 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var5 + 8);
            pGVar12 = extraout_x1_10;
          }
          if (lVar18 == 0) {
            bVar9 = false;
          }
          else {
            lVar18 = *(long *)(lVar1 + 0x30);
            p_Var6 = *(__shared_weak_count **)(lVar1 + 0x38);
            if (p_Var6 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,p_Var6 + 8);
              pGVar12 = extraout_x1_11;
            }
            bVar9 = *(long *)(lVar18 + 0xa0) == *(long *)(lVar16 + 0xa0) &&
                    *(long *)(lVar18 + 0xa8) == *(long *)(lVar16 + 0xa8);
            if (p_Var6 != (__shared_weak_count *)0x0) {
              auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8);
              pGVar12 = auVar29._8_8_;
              if (auVar29._0_8_ == 0) {
                (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
                pGVar12 = extraout_x1_12;
              }
            }
          }
          if (p_Var5 != (__shared_weak_count *)0x0) {
            auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8);
            pGVar12 = auVar29._8_8_;
            if (auVar29._0_8_ == 0) {
              (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
              pGVar12 = extraout_x1_13;
            }
          }
          if (p_Var4 != (__shared_weak_count *)0x0) {
            auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
            pGVar12 = auVar29._8_8_;
            if (auVar29._0_8_ == 0) {
              (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
              pGVar12 = extraout_x1_14;
            }
          }
          fVar27 = (float)param_4;
          fVar25 = (float)param_3_00;
          lVar18 = lVar17;
          puVar20 = PTR_channel_00523258;
          if (bVar9) break;
          lVar18 = param_1;
        }
        if (p_Var19 != (__shared_weak_count *)0x0) {
          auVar29 = FUN_005061a0(0xffffffffffffffff,p_Var19 + 8);
          pGVar12 = auVar29._8_8_;
          if (auVar29._0_8_ == 0) {
            (**(code **)(*(long *)p_Var19 + 0x10))(p_Var19);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
            pGVar12 = extraout_x1_15;
          }
        }
        if (lVar18 == param_1) {
          if (4 < (*(uint *)(puVar20 + 0x10) & 0xf)) {
            FUN_00334164(PTR_channel_00523258,5,
                         "{} Plane anchor with anchorUuid {} not found in transientAnchors",0x40,
                         "updatePlaneAnchor",0x11,*(undefined8 *)(*param_9 + 0xa0),
                         *(undefined8 *)(*param_9 + 0xa8));
          }
          goto LAB_0041cb88;
        }
      }
      this = (GuardianData *)*param_9;
      if (this[0x91] == (GuardianData)0x0) {
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromStationary(this);
      }
      else {
        if ((*(int *)(this + 0x138) < 0) ||
           ((int)((ulong)(*(long *)(this + 0xf8) - *(long *)(this + 0xf0)) >> 3) * -0x55555555 <=
            *(int *)(this + 0x138))) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            pcVar13 = *(char **)PTR_channel_00523258;
            uVar11 = *(ulong *)(PTR_channel_00523258 + 8);
            pcVar14 = "Encountered invalid polygons with guardianData trying to update plane anchor"
            ;
            uVar15 = 0x4c;
            goto LAB_0041cf80;
          }
          goto LAB_0041cb88;
        }
        SpatialAnchorSceneApiHelpers::toXrPlanePointsFromRoomscale
                  ((SpatialAnchorSceneApiHelpers *)this,pGVar12);
      }
      pvVar8 = local_b8;
      pXVar21 = *(XrSpace_T **)(*(long *)(lVar18 + 0x10) + 8);
      uStack_11c = (undefined4)((ulong)((long)uStack_b0 - (long)local_b8 >> 2) / 3);
      local_120 = 0x13;
      local_140[0] = 0x3b9d5277;
      local_138 = 0;
      local_118 = local_b8;
      pXStack_130 = param_3;
      local_128 = param_2;
      iVar10 = xrUpdatePlaneFB((XrSession_T *)*param_8,pXVar21,(XrPlaneUpdateInfoFB *)local_140);
      puVar20 = PTR_channel_00523050;
      if ((iVar10 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
        uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
        if ((iVar10 < 0) && (uVar2 != 0)) {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                     "xrUpdatePlaneFB(session, handle, &info)",0x27);
          goto LAB_0041d0f4;
        }
        if ((iVar10 == 0) && (4 < uVar2)) {
          FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                       "xrUpdatePlaneFB(session, handle, &info)",0x27);
        }
        else if (iVar10 != 0) goto LAB_0041d0f4;
        iVar10 = xrGetSpatialEntityUuidFB(pXVar21,(XrSpatialEntityUuidFBX2 *)&local_c8);
        if ((iVar10 < 1) || ((*(uint *)(puVar20 + 0x10) & 0xe) == 0)) {
          uVar2 = *(uint *)(puVar20 + 0x10) & 0xf;
          if ((iVar10 < 0) && (uVar2 != 0)) {
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                      (PTR_channel_00523050,1,"{} returned error code: {}",0x1a,
                       "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar10);
          }
          else if ((iVar10 == 0) && (4 < uVar2)) {
            FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                         "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30);
          }
        }
        else {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                     "xrGetSpatialEntityUuidFB(handle, &newAnchorUuid)",0x30,iVar10);
        }
        auVar29._8_8_ = lStack_c0;
        auVar29._0_8_ = local_c8;
        if (iVar10 != 0) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            arvr::logging::log(1,*(char **)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8)
                               ,"Encountered error getting uuid for updated plane anchor.",0x38);
          }
          goto LAB_0041d120;
        }
        if ((lStack_c0 == 0 && local_c8 == 0) ||
           (auVar30 = SpatialAnchor::getUuid(*(SpatialAnchor **)(lVar18 + 0x10)), auVar30 != auVar29
           )) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523258,1,"Invalid or unmatched anchor UUID {}",0x23,local_c8,
                       lStack_c0);
          }
          goto LAB_0041d120;
        }
        local_150 = 0;
        local_148 = 0.0;
        lVar16 = *param_9;
        if (*(char *)(lVar16 + 0x91) == '\0') {
          fVar23 = (float)FUN_002d1ec8(lVar16 + 0xcc,lVar16 + 0x14);
          local_150 = CONCAT44(fVar25 + (float)((ulong)*(undefined8 *)(lVar16 + 0xdc) >> 0x20),
                               fVar23 + (float)*(undefined8 *)(lVar16 + 0xdc));
          local_148 = fVar27 + *(float *)(lVar16 + 0xe4);
          lVar16 = *param_9;
        }
        uVar11 = getTransformBaseSpaceFromTargetSpace
                           (param_3,pXVar21,(long)param_2,(Pose *)(lVar16 + 0xcc));
        if ((uVar11 & 1) == 0) {
          if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
            FUN_00333f78(PTR_channel_00523258,1,
                         "{} Plane anchor failed to locate new anchor after placement. ",0x3d,
                         "updatePlaneAnchor",0x11);
          }
          goto LAB_0041d120;
        }
        lVar16 = *param_9;
        if (*(char *)(lVar16 + 0x91) == '\0') {
          FUN_002dff10(lVar16,&local_150);
        }
        else {
          FUN_002e4804(auStack_170,lVar16 + 0xcc);
          FUN_002cec8c(&local_b8,auStack_170);
          uStack_b0 = (void *)CONCAT44(local_160,(undefined4)uStack_b0);
          local_9c = uStack_15c;
          uStack_8c = local_158;
          pvStack_108 = uStack_b0;
          local_110 = local_b8;
          uStack_100 = uStack_a8;
          local_f0 = local_98;
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
          FUN_002ce240(&local_b8,
                       *(long *)(*param_9 + 0xf0) + (long)*(int *)(*param_9 + 0x138) * 0x18);
          if (0 < (int)((ulong)((long)uStack_b0 - (long)local_b8) >> 2) * -0x55555555) {
            lVar17 = 0;
            lVar16 = 0;
            plVar22 = (long *)(*(long *)(*param_9 + 0x108) + (long)*(int *)(*param_9 + 0x138) * 0x18
                              );
            uVar26 = uStack_a8;
            uVar28 = uStack_88;
            do {
              uVar24 = FUN_002e4894(&local_110,(long)local_b8 + lVar17);
              *(undefined4 *)(*plVar22 + lVar17) = uVar24;
              FUN_002e4894(&local_110,(long)local_b8 + lVar17);
              *(int *)(*plVar22 + lVar17 + 4) = (int)uVar28;
              FUN_002e4894(&local_110,(long)local_b8 + lVar17);
              lVar16 = lVar16 + 1;
              *(float *)(*plVar22 + lVar17 + 8) = -(float)uVar26;
              lVar17 = lVar17 + 0xc;
            } while (lVar16 < (int)((ulong)((long)uStack_b0 - (long)local_b8) >> 2) * -0x55555555);
          }
          if (local_b8 != (void *)0x0) {
            uStack_b0 = local_b8;
            operator_delete(local_b8);
          }
        }
        SpatialAnchor::locateAnchor(*(SpatialAnchor **)(lVar18 + 0x10),param_3,(long)param_2);
        bVar9 = 2 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf);
        if (*(char *)(*param_9 + 0x91) == '\0') {
          if (bVar9) {
            arvr::logging::detail::
            LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
            fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                      (PTR_channel_00523258,3,
                       "Updated guardian plane anchor: {} for stationary guardian",0x39,local_c8,
                       lStack_c0);
          }
        }
        else if (bVar9) {
          arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (PTR_channel_00523258,3,
                     "Updated guardian plane anchor: {} for roomscale guardian",0x38,local_c8,
                     lStack_c0);
        }
        *param_1_00 = *(undefined8 *)(lVar18 + 0x10);
        lVar16 = *(long *)(lVar18 + 0x18);
        param_1_00[1] = lVar16;
        if (lVar16 != 0) {
          FUN_00506170(1,lVar16 + 8);
        }
      }
      else {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (PTR_channel_00523050,2,"{} returned warning code: {}",0x1c,
                   "xrUpdatePlaneFB(session, handle, &info)",0x27);
LAB_0041d0f4:
        if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
          arvr::logging::log(1,*(char **)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                             "Encountered error trying to update plane anchor",0x2f);
        }
LAB_0041d120:
        *param_1_00 = 0;
        param_1_00[1] = 0;
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      goto LAB_0041cb8c;
    }
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
      pcVar13 = *(char **)PTR_channel_00523258;
      uVar11 = *(ulong *)(PTR_channel_00523258 + 8);
      pcVar14 = "Encountered null guardianData trying to update plane anchor";
      uVar15 = 0x3b;
LAB_0041cf80:
      arvr::logging::log(1,pcVar13,uVar11,pcVar14,uVar15);
    }
  }
LAB_0041cb88:
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_0041cb8c:
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

