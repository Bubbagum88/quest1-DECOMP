// libguardian.so  00422e58  depth=0
// calls FUN_002eb95c
// calls addGuardianAnchorAtHeadPose
// calls addGuardianPlaneAnchorAtRawSpace
// calls getActiveGuardian
// calls getPreviousGuardian
// calls isAnchorTrackedThisFrame
// calls restoreGuardianForcedSetup
// refs "IsActiveGuardianTracked status changed: {}->{}"
// refs "calculateBestGuardianAndNeedsAnchorSearch"
// refs "{}:{} setupStatePermitsAnchorQuery: {}, needsAnchorSearch_: {}, isActiveGuardianTracked: {}, hasHeadTracking: {}, inForcedSetup: {}, isStationary: {},
isInGuardian: {}, activeUuid: {}, activeGuardianS..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch(XrSession_T*,
   XrSpace_T*, XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::calculateBestGuardianAndNeedsAnchorSearch
               (ulong *param_1_00,float param_2_00,SpatialAnchorPipeline *param_1,undefined8 param_2
               ,XrSpace_T *param_3,XrSpace_T *param_6,long param_7,byte param_8)

{
  __shared_weak_count *p_Var1;
  SpatialAnchorPipeline SVar2;
  byte bVar3;
  long lVar4;
  double dVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  __shared_weak_count *p_Var17;
  SpatialAnchorPipeline *pSVar18;
  double dVar19;
  ulong local_270;
  __shared_weak_count *local_268;
  ulong local_260;
  __shared_weak_count *local_258;
  long *local_250;
  __shared_weak_count *local_248;
  long local_240;
  __shared_weak_count *local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined4 local_218;
  ulong local_208;
  __shared_weak_count *local_200;
  undefined8 local_1f8;
  ulong local_1f0;
  __shared_weak_count *p_Stack_1e8;
  uint local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined8 local_1cc;
  undefined4 local_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 uStack_198;
  undefined7 local_197;
  undefined1 uStack_190;
  undefined8 uStack_18f;
  undefined8 local_184;
  undefined8 uStack_17c;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined1 local_164;
  undefined2 local_160;
  undefined4 local_15c;
  undefined2 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined1 local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [16];
  long local_a0;
  long lStack_98;
  void *local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_1f8 = param_2;
  getActiveGuardian();
  local_220 = 0;
  local_218 = 0;
  uStack_228 = _UNK_0020f568;
  local_230 = _DAT_0020f560;
  uVar13 = getTransformBaseSpaceFromTargetSpace(param_3,param_6,param_7,(Pose *)&local_230);
  if ((uVar13 & 1) == 0) {
    bVar10 = param_1[0xe0] != (SpatialAnchorPipeline)0x0;
  }
  else {
    bVar10 = true;
  }
  if (local_208 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = isAnchorTrackedThisFrame
                       (param_1,*(undefined8 *)(local_208 + 0xa0),*(undefined8 *)(local_208 + 0xa8))
    ;
  }
  uVar12 = uVar12 & 1;
  SVar2 = SUB41(uVar12,0);
  if ((byte)param_1[0xe1] != uVar12) {
    local_1f0 = (ulong)(uint)(byte)param_1[0xe1];
    p_Stack_1e8 = (__shared_weak_count *)0x0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    local_1e0 = uVar12;
    fmt::v8::vformat(&local_a0,"IsActiveGuardianTracked status changed: {}->{}",0x2e,0x77,&local_1f0
                    );
    FUN_002eb95c(&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    param_1[0xe1] = SVar2;
  }
  if (local_208 == 0) {
    bVar7 = false;
    local_a0 = 0;
    lStack_98 = 0;
  }
  else {
    lStack_98 = *(long *)(local_208 + 0xa8);
    local_a0 = *(long *)(local_208 + 0xa0);
    bVar7 = *(char *)(local_208 + 0x91) != '\0';
  }
  getPreviousGuardian();
  lVar15 = local_240;
  bVar8 = local_240 == 0;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x78))(&local_250,*(long **)(param_1 + 0x10),&local_a0)
  ;
  if (local_250 == (long *)0x0) {
    if (lStack_98 == 0 && local_a0 == 0) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x80))(&local_1f0);
      p_Var1 = p_Stack_1e8;
      bVar9 = local_1f0 == 0;
      if ((p_Stack_1e8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,p_Stack_1e8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
    }
    else {
      bVar9 = false;
    }
  }
  else {
    bVar9 = true;
  }
  if (bVar10) {
    bVar3 = bVar8 & param_8;
    if ((param_2_00 < -0.25 && bVar8) || (bVar3 != 0 || uVar12 != 1)) {
      param_1[8] = (SpatialAnchorPipeline)0x1;
LAB_0042304c:
      bVar11 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
      param_1[0xa8] = (SpatialAnchorPipeline)0x0;
      dVar5 = DAT_0020f778;
      if ((bVar11 & 1) == 0) {
        if (param_1[0xa9] == (SpatialAnchorPipeline)0x0) {
          dVar19 = (double)param_7 / DAT_0020f778;
          *(double *)(param_1 + 0xa0) = dVar19;
        }
        else {
          dVar19 = *(double *)(param_1 + 0xa0);
        }
        if ((double)param_7 / dVar5 - dVar19 < 5.0) {
          param_1[0xa8] = (SpatialAnchorPipeline)0x1;
        }
      }
      param_1[0xa9] = (SpatialAnchorPipeline)(~bVar11 & 1);
    }
    else {
      param_1[8] = param_1[0xe2];
      if (param_1[0xe2] != (SpatialAnchorPipeline)0x0) goto LAB_0042304c;
      *(undefined2 *)(param_1 + 0xa8) = 0;
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x158))
              (&local_260,*(long **)(param_1 + 0x10),&local_220,bVar3);
  }
  else {
    param_1[8] = (SpatialAnchorPipeline)0x0;
    *(undefined2 *)(param_1 + 0xa8) = 0;
    local_260 = 0;
    local_258 = (__shared_weak_count *)0x0;
  }
  puVar6 = PTR_channel_005232d0;
  pSVar18 = param_1 + 8;
  if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
    if (local_250 == (long *)0x0) {
      FUN_002ca5f0(&local_1f0,"null");
    }
    else {
      local_b0 = (**(code **)(*local_250 + 0x18))();
      FUN_002debcc(&local_1f0,local_b0);
    }
    bVar3 = (byte)SVar2 & (bVar7 ^ 1U);
    p_Var1 = (__shared_weak_count *)(local_1f0 >> 1 & 0x7f);
    uVar13 = (ulong)&local_1f0 | 1;
    if ((local_1f0 & 1) != 0) {
      p_Var1 = p_Stack_1e8;
      uVar13 = CONCAT44(uStack_1dc,local_1e0);
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
              (PTR_channel_005232d0,5,
               "{}:{} setupStatePermitsAnchorQuery: {}, needsAnchorSearch_: {}, isActiveGuardianTracked: {}, hasHeadTracking: {}, inForcedSetup: {}, isStationary: {},\nisInGuardian: {}, activeUuid: {}, activeGuardianStageActive: {}, prevGuardianIsStationary: {}, activeGuardian: {}, previousGuardian: {}, closestGuardian: {}, transientAnchor: {}"
               ,0x148,"calculateBestGuardianAndNeedsAnchorSearch",0x29,0x2be,param_8 & 1,*pSVar18,
               SVar2,bVar10,lVar15 != 0,bVar3,-0.25 <= param_2_00,local_a0,lStack_98,bVar7,bVar3,
               local_208,local_240,local_260,uVar13,p_Var1);
    if ((local_1f0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_1dc,local_1e0));
    }
  }
  p_Var1 = local_200;
  if (local_200 == (__shared_weak_count *)0x0) {
    if ((bVar10 != false) && (*pSVar18 != (SpatialAnchorPipeline)0x0)) {
LAB_0042327c:
      if (local_260 == 0) {
        (**(code **)(**(long **)(param_1 + 0x10) + 0x80))(local_b0);
        if ((long *)local_b0._0_8_ == (long *)0x0) {
LAB_00423530:
          plVar16 = *(long **)(param_1 + 0x48);
          if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc();
          }
          uVar13 = (**(code **)(*plVar16 + 0x58))(plVar16,0xe);
          if ((uVar13 & 1) == 0) {
            p_Stack_1e8 = DAT_0020f890;
            local_1e0 = 0x3f99999a;
            local_1f0 = 0;
            uStack_1dc = 0;
            uStack_1d8 = 0;
            local_1cc = 0;
            local_1d4 = 0;
            uStack_1d0 = 0;
            local_1c4 = 0x3f800000;
            uStack_17c = 0;
            local_184 = 0;
            uStack_16c = 0;
            local_174 = 0;
            local_160 = 0x100;
            local_164 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_18f = 0;
            local_197 = 0;
            uStack_190 = 0;
            local_15c = 2;
            local_138 = 0;
            local_134 = 0x3f800000;
            local_118 = 0x3f800000;
            uStack_1b8 = 0;
            local_158 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_150 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_130 = 0;
            local_114 = 0;
            local_10c = 0;
            local_104 = 1;
            uStack_f8 = 0;
            local_100 = 0;
            uStack_e8 = 0;
            uStack_f0 = 0;
            uStack_d8 = 0;
            local_e0 = 0;
            uStack_c8 = 0;
            uStack_d0 = 0;
            local_c0 = 0;
            local_b8 = 0xffffffff;
            local_1c0 = 0xbfd6666600000000;
            addGuardianAnchorAtHeadPose(&local_270,param_1,&local_1f8,param_6,param_7,&local_1f0);
            FUN_002e5390(&uStack_d0);
            FUN_002e5390(&uStack_e8);
            FUN_002e5390(&local_100);
            if (local_270 != 0) {
              restoreGuardianForcedSetup(param_1);
              goto LAB_00423730;
            }
LAB_00423788:
            if (local_268 != (__shared_weak_count *)0x0) {
              lVar15 = FUN_005061a0(0xffffffffffffffff,local_268 + 8);
              if (lVar15 == 0) {
                (**(code **)(*(long *)local_268 + 0x10))(local_268);
                std::__ndk1::__shared_weak_count::__release_weak(local_268);
              }
            }
            *param_1_00 = local_208;
            param_1_00[1] = (ulong)p_Var1;
            if (p_Var1 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,p_Var1 + 8);
            }
          }
          else {
            p_Stack_1e8 = DAT_0020f890;
            local_1e0 = 0x3f99999a;
            local_1f0 = 0;
            uStack_1dc = 0;
            uStack_1d8 = 0;
            local_1cc = 0;
            local_1d4 = 0;
            uStack_1d0 = 0;
            local_1c4 = 0x3f800000;
            uStack_17c = 0;
            local_184 = 0;
            uStack_16c = 0;
            local_174 = 0;
            local_160 = 0x100;
            local_164 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_18f = 0;
            local_197 = 0;
            uStack_190 = 0;
            local_15c = 2;
            local_138 = 0;
            local_134 = 0x3f800000;
            local_118 = 0x3f800000;
            uStack_1b8 = 0;
            local_158 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_150 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_130 = 0;
            local_114 = 0;
            local_10c = 0;
            local_104 = 1;
            uStack_f8 = 0;
            local_100 = 0;
            uStack_e8 = 0;
            uStack_f0 = 0;
            uStack_d8 = 0;
            local_e0 = 0;
            uStack_c8 = 0;
            uStack_d0 = 0;
            local_c0 = 0;
            local_b8 = 0xffffffff;
            local_1c0 = 0xbfd6666600000000;
            addGuardianPlaneAnchorAtRawSpace
                      (&local_270,param_1,&local_1f8,param_3,param_7,&local_1f0);
            FUN_002e5390(&uStack_d0);
            FUN_002e5390(&uStack_e8);
            FUN_002e5390(&local_100);
            if (local_270 == 0) goto LAB_00423788;
            restoreGuardianForcedSetup(param_1);
LAB_00423730:
            *param_1_00 = local_270;
            param_1_00[1] = (ulong)local_268;
            if (local_268 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,local_268 + 8);
              *(undefined1 *)(param_1_00 + 2) = 1;
              if (local_268 != (__shared_weak_count *)0x0) {
                lVar15 = FUN_005061a0(0xffffffffffffffff,local_268 + 8);
                if (lVar15 == 0) {
                  (**(code **)(*(long *)local_268 + 0x10))(local_268);
                  std::__ndk1::__shared_weak_count::__release_weak(local_268);
                }
              }
              goto LAB_004237e0;
            }
            bVar9 = true;
          }
          *(bool *)(param_1_00 + 2) = bVar9;
        }
        else {
          uVar13 = (**(code **)(*(long *)local_b0._0_8_ + 0xa0))();
          if ((uVar13 & 1) == 0) goto LAB_00423530;
          (**(code **)(*(long *)local_b0._0_8_ + 0x28))(&local_1f0);
          p_Var17 = p_Stack_1e8;
          uVar13 = local_1f0;
          if (p_Stack_1e8 != (__shared_weak_count *)0x0) {
            lVar15 = FUN_005061a0(0xffffffffffffffff,p_Stack_1e8 + 8);
            if (lVar15 == 0) {
              (**(code **)(*(long *)p_Var17 + 0x10))(p_Var17);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
            }
          }
          if (uVar13 == 0) goto LAB_00423530;
          restoreGuardianForcedSetup(param_1);
          if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
            FUN_00333f78(PTR_channel_005232d0,5,
                         "{} Returning transient anchor because there is already one tracked.",0x43,
                         "calculateBestGuardianAndNeedsAnchorSearch",0x29);
          }
          (**(code **)(*(long *)local_b0._0_8_ + 0x28))(&local_1f0);
          *(undefined1 *)(param_1_00 + 2) = 1;
          *param_1_00 = local_1f0;
          param_1_00[1] = (ulong)p_Stack_1e8;
        }
LAB_004237e0:
        p_Var17 = (__shared_weak_count *)local_b0._8_8_;
        if ((__shared_weak_count *)local_b0._8_8_ == (__shared_weak_count *)0x0) goto LAB_00423330;
        lVar15 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_b0._8_8_ + 8));
        if (lVar15 != 0) goto LAB_00423330;
        (**(code **)(*(long *)p_Var17 + 0x10))(p_Var17);
      }
      else {
        restoreGuardianForcedSetup(param_1);
        p_Stack_1e8 = *(__shared_weak_count **)(local_260 + 0xa8);
        local_1f0 = *(ulong *)(local_260 + 0xa0);
        (**(code **)(**(long **)(param_1 + 0x10) + 0x78))
                  (local_b0,*(long **)(param_1 + 0x10),&local_1f0);
        bVar10 = local_b0._0_8_ != 0;
        *param_1_00 = local_260;
        param_1_00[1] = (ulong)local_258;
        if (local_258 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_258 + 8);
        }
        p_Var17 = (__shared_weak_count *)local_b0._8_8_;
        *(bool *)(param_1_00 + 2) = bVar10;
        if ((__shared_weak_count *)local_b0._8_8_ == (__shared_weak_count *)0x0) goto LAB_00423330;
        lVar15 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_b0._8_8_ + 8));
        if (lVar15 != 0) goto LAB_00423330;
        (**(code **)(*(long *)p_Var17 + 0x10))(p_Var17);
      }
      std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
      goto LAB_00423330;
    }
    *param_1_00 = local_208;
    param_1_00[1] = 0;
  }
  else {
    FUN_00506170(1,local_200 + 8);
    if (bVar10 == false) {
      *param_1_00 = local_208;
      param_1_00[1] = (ulong)p_Var1;
    }
    else {
      if (*pSVar18 != (SpatialAnchorPipeline)0x0) goto LAB_0042327c;
      *param_1_00 = local_208;
      param_1_00[1] = (ulong)p_Var1;
    }
    FUN_00506170(1,p_Var1 + 8);
  }
  *(bool *)(param_1_00 + 2) = bVar9;
LAB_00423330:
  if (p_Var1 != (__shared_weak_count *)0x0) {
    lVar15 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8);
    if (lVar15 == 0) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
  }
  p_Var1 = local_258;
  if (local_258 != (__shared_weak_count *)0x0) {
    lVar15 = FUN_005061a0(0xffffffffffffffff,local_258 + 8);
    if (lVar15 == 0) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
  }
  if (local_248 != (__shared_weak_count *)0x0) {
    lVar15 = FUN_005061a0(0xffffffffffffffff,local_248 + 8);
    if (lVar15 == 0) {
      (**(code **)(*(long *)local_248 + 0x10))(local_248);
      std::__ndk1::__shared_weak_count::__release_weak(local_248);
    }
  }
  if (local_238 != (__shared_weak_count *)0x0) {
    lVar15 = FUN_005061a0(0xffffffffffffffff,local_238 + 8);
    if (lVar15 == 0) {
      (**(code **)(*(long *)local_238 + 0x10))(local_238);
      std::__ndk1::__shared_weak_count::__release_weak(local_238);
    }
  }
  if (local_200 != (__shared_weak_count *)0x0) {
    lVar15 = FUN_005061a0(0xffffffffffffffff,local_200 + 8);
    if (lVar15 == 0) {
      (**(code **)(*(long *)local_200 + 0x10))(local_200);
      std::__ndk1::__shared_weak_count::__release_weak(local_200);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

