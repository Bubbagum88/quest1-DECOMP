// mr-service-anchors part 3 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00422e58  calculateBestGuardianAndNeedsAnchorSearch  [symbol]
//   0040540c  cancelAllEditMode  [symbol]
//   0040543c  cancelAllEditMode  [symbol]
//   0041402c  cancelAllEditMode  [symbol]
//   0041f3c8  cancelAllEditMode  [symbol]
//   0042e5e8  cancelAllEditMode  [symbol]
//   00416f8c  cleanupAndReset  [symbol]
//   00405784  clearAnchors  [symbol]
//   004058f0  clearAnchors  [symbol]
//   0041292c  clearAnchors  [symbol]
//   0041b85c  clearAnchors  [symbol]
//   0041b880  clearAnchors  [symbol]
//   0042e530  clearAnchors  [symbol]
//   0042e708  clearAnchors  [symbol]
//   0040578c  containsAnchor  [symbol]
//   00405900  containsAnchor  [symbol]
//   00412ad0  containsAnchor  [symbol]
//   0041f25c  containsAnchor  [symbol]
//   0041f718  containsAnchor  [symbol]
//   0042e538  containsAnchor  [symbol]
//   0042e718  containsAnchor  [symbol]
//   00405794  containsAtLeastOneTrackableAnchor  [symbol]
//   00405910  containsAtLeastOneTrackableAnchor  [symbol]
//   00412c04  containsAtLeastOneTrackableAnchor  [symbol]
//   0041f264  containsAtLeastOneTrackableAnchor  [symbol]
//   0041f728  containsAtLeastOneTrackableAnchor  [symbol]
//   0042e540  containsAtLeastOneTrackableAnchor  [symbol]
//   0042e728  containsAtLeastOneTrackableAnchor  [symbol]
//   00405790  containsPersistentAnchor  [symbol]
//   00405908  containsPersistentAnchor  [symbol]
//   00412b20  containsPersistentAnchor  [symbol]
//   0041f260  containsPersistentAnchor  [symbol]
//   0041f720  containsPersistentAnchor  [symbol]
//   0042e53c  containsPersistentAnchor  [symbol]
//   0042e720  containsPersistentAnchor  [symbol]
//   00405798  containsTransientAnchor  [symbol]
//   00405918  containsTransientAnchor  [symbol]
//   00412cfc  containsTransientAnchor  [symbol]
//   0041f268  containsTransientAnchor  [symbol]
//   0041f730  containsTransientAnchor  [symbol]
//   0042e544  containsTransientAnchor  [symbol]
//   0042e730  containsTransientAnchor  [symbol]
//   00462238  createCompositionLayer  [symbol]
//   00462338  createCompositionLayer  [symbol]
//   004686d0  createFreespace  [symbol]
//   0046a24c  createFreespace  [symbol]
//   0046247c  createFreespaceFeature  [symbol]
//   0046260c  createFreespaceFeature  [symbol]
//   00462f20  createPassthroughLayer  [symbol]
//   00463014  createPassthroughLayer  [symbol]
//   0040544c  createRoomEntityDataFromUuids  [symbol]
//   004056dc  createRoomEntityDataFromUuids  [symbol]
//   00461634  destroy  [symbol]
//   00462d60  destroy  [symbol]
//   00462dc8  destroy  [symbol]
//   00464508  destroy  [symbol]
//   0040f4e0  destroyAnchor  [symbol]
//   00462340  destroyCompositionLayer  [symbol]
//   00462474  destroyCompositionLayer  [symbol]
//   004687ac  destroyFreespace  [symbol]
//   0046a254  destroyFreespace  [symbol]
//   00462614  destroyFreespaceFeature  [symbol]
//   0046268c  destroyFreespaceFeature  [symbol]
//   00461cf4  destroyFreespaceFeatureInternal  [symbol]
//   0046516c  emplace_back<mr::HandleManagedObjectCreateInfo,int&,mr::MrCompositionLayerMrService*,mr::TriangleMeshSdk*&,MrMatrix4f_const&,decltype(nullptr)>  [symbol]
//   004132a0  erase  [symbol]
//   00462418  erase  [symbol]
//   004240a4  eraseAllAnchorData  [symbol]
//   00424190  eraseAllSurfaceAndRoomAnchorData  [symbol]
//   0040f704  eraseAnchor  [symbol]
//   00405788  eraseAnchors  [symbol]
//   004058f8  eraseAnchors  [symbol]
//   0041299c  eraseAnchors  [symbol]
//   0041b8a8  eraseAnchors  [symbol]
//   0041b8cc  eraseAnchors  [symbol]
//   0042e534  eraseAnchors  [symbol]
//   0042e710  eraseAnchors  [symbol]
//   004243b0  eraseAndDestroyAnchor  [symbol]
//   00462c94  featureHandle  [symbol]
//   00462ca0  featureHandle  [symbol]
//   00431fac  formatAdditionalData  [symbol]
//   00432160  formatAdditionalData  [symbol]
//   004322fc  formatAdditionalData  [symbol]
//   00432438  formatAdditionalData  [symbol]
//   00432588  formatAdditionalData  [symbol]
//   004326f8  formatAdditionalData  [symbol]
//   00432828  formatAdditionalData  [symbol]
//   004329e0  formatAdditionalData  [symbol]
//   00432b68  formatAdditionalData  [symbol]
//   00432d2c  formatAdditionalData  [symbol]
//   00406250  format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>  [symbol]
//   00468538  freespaceInterface  [symbol]
//   0041e6bc  generateJsonObjects  [symbol]
//   0041f0dc  generateJsonObjects  [symbol]
//   0042d448  generateJsonObjects  [symbol]
//   0042dbf0  generateJsonObjects  [symbol]
//   00424948  getActiveGuardian  [symbol]
//   0042cfb0  getAnchorBySurfaceId  [symbol]
//   0042d440  getAnchorBySurfaceId  [symbol]
//   00404a68  getAnchorByUuid  [symbol]
//   00405948  getAnchorByUuid  [symbol]
//   00414244  getAnchorByUuid  [symbol]
//   0041d9d0  getAnchorByUuid  [symbol]
//   0041f7c4  getAnchorByUuid  [symbol]
//   0042ceb0  getAnchorByUuid  [symbol]
//   0042e7c4  getAnchorByUuid  [symbol]
//   0041b8f4  getAnchorWithGuardianId  [symbol]

// ==== 00422e58  calculateBestGuardianAndNeedsAnchorSearch  size=2500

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
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  __shared_weak_count *p_Var15;
  SpatialAnchorPipeline *pSVar16;
  double dVar17;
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
  uStack_228 = 0x3f80000000000000;
  local_230 = 0;
  uVar11 = getTransformBaseSpaceFromTargetSpace(param_3,param_6,param_7,(Pose *)&local_230);
  if ((uVar11 & 1) == 0) {
    bVar8 = param_1[0xe0] != (SpatialAnchorPipeline)0x0;
  }
  else {
    bVar8 = true;
  }
  if (local_208 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = isAnchorTrackedThisFrame
                       (param_1,*(undefined8 *)(local_208 + 0xa0),*(undefined8 *)(local_208 + 0xa8))
    ;
  }
  uVar10 = uVar10 & 1;
  SVar2 = SUB41(uVar10,0);
  if ((byte)param_1[0xe1] != uVar10) {
    local_1f0 = (ulong)(uint)(byte)param_1[0xe1];
    p_Stack_1e8 = (__shared_weak_count *)0x0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    local_1e0 = uVar10;
    fmt::v8::vformat(&local_a0,"IsActiveGuardianTracked status changed: {}->{}",0x2e,0x77,&local_1f0
                    );
    FUN_002eb95c(&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    param_1[0xe1] = SVar2;
  }
  if (local_208 == 0) {
    bVar5 = false;
    local_a0 = 0;
    lStack_98 = 0;
  }
  else {
    lStack_98 = *(long *)(local_208 + 0xa8);
    local_a0 = *(long *)(local_208 + 0xa0);
    bVar5 = *(char *)(local_208 + 0x91) != '\0';
  }
  getPreviousGuardian();
  lVar13 = local_240;
  bVar6 = local_240 == 0;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x78))(&local_250,*(long **)(param_1 + 0x10),&local_a0)
  ;
  if (local_250 == (long *)0x0) {
    if (lStack_98 == 0 && local_a0 == 0) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x80))(&local_1f0);
      p_Var1 = p_Stack_1e8;
      bVar7 = local_1f0 == 0;
      if ((p_Stack_1e8 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_1e8 + 8), lVar12 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
    }
    else {
      bVar7 = false;
    }
  }
  else {
    bVar7 = true;
  }
  if (bVar8) {
    bVar3 = bVar6 & param_8;
    if ((param_2_00 < -0.25 && bVar6) || (bVar3 != 0 || uVar10 != 1)) {
      param_1[8] = (SpatialAnchorPipeline)0x1;
LAB_0042304c:
      bVar9 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
      param_1[0xa8] = (SpatialAnchorPipeline)0x0;
      if ((bVar9 & 1) == 0) {
        if (param_1[0xa9] == (SpatialAnchorPipeline)0x0) {
          dVar17 = (double)param_7 / 1000000000.0;
          *(double *)(param_1 + 0xa0) = dVar17;
        }
        else {
          dVar17 = *(double *)(param_1 + 0xa0);
        }
        if ((double)param_7 / 1000000000.0 - dVar17 < 5.0) {
          param_1[0xa8] = (SpatialAnchorPipeline)0x1;
        }
      }
      param_1[0xa9] = (SpatialAnchorPipeline)(~bVar9 & 1);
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
  pSVar16 = param_1 + 8;
  if (4 < (DAT_00527048 & 0xf)) {
    if (local_250 == (long *)0x0) {
      FUN_002ca5f0(&local_1f0,"null");
    }
    else {
      local_b0 = (**(code **)(*local_250 + 0x18))();
      FUN_002debcc(&local_1f0,local_b0);
    }
    bVar3 = (byte)SVar2 & (bVar5 ^ 1U);
    p_Var1 = (__shared_weak_count *)(local_1f0 >> 1 & 0x7f);
    uVar11 = (ulong)&local_1f0 | 1;
    if ((local_1f0 & 1) != 0) {
      p_Var1 = p_Stack_1e8;
      uVar11 = CONCAT44(uStack_1dc,local_1e0);
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                ::channel,5,
               "{}:{} setupStatePermitsAnchorQuery: {}, needsAnchorSearch_: {}, isActiveGuardianTracked: {}, hasHeadTracking: {}, inForcedSetup: {}, isStationary: {},\nisInGuardian: {}, activeUuid: {}, activeGuardianStageActive: {}, prevGuardianIsStationary: {}, activeGuardian: {}, previousGuardian: {}, closestGuardian: {}, transientAnchor: {}"
               ,0x148,"calculateBestGuardianAndNeedsAnchorSearch",0x29,0x2be,param_8 & 1,*pSVar16,
               SVar2,bVar8,lVar13 != 0,bVar3,-0.25 <= param_2_00,local_a0,lStack_98,bVar5,bVar3,
               local_208,local_240,local_260,uVar11,p_Var1);
    if ((local_1f0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_1dc,local_1e0));
    }
  }
  p_Var1 = local_200;
  if (local_200 == (__shared_weak_count *)0x0) {
    if ((bVar8 != false) && (*pSVar16 != (SpatialAnchorPipeline)0x0)) {
LAB_0042327c:
      if (local_260 == 0) {
        (**(code **)(**(long **)(param_1 + 0x10) + 0x80))(local_b0);
        if ((long *)local_b0._0_8_ == (long *)0x0) {
LAB_00423530:
          plVar14 = *(long **)(param_1 + 0x48);
          if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00333afc();
          }
          uVar11 = (**(code **)(*plVar14 + 0x58))(plVar14,0xe);
          if ((uVar11 & 1) == 0) {
            p_Stack_1e8 = (__shared_weak_count *)0x40a000003f99999a;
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
              lVar13 = FUN_005061a0(0xffffffffffffffff,local_268 + 8);
              if (lVar13 == 0) {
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
            p_Stack_1e8 = (__shared_weak_count *)0x40a000003f99999a;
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
                lVar13 = FUN_005061a0(0xffffffffffffffff,local_268 + 8);
                if (lVar13 == 0) {
                  (**(code **)(*(long *)local_268 + 0x10))(local_268);
                  std::__ndk1::__shared_weak_count::__release_weak(local_268);
                }
              }
              goto LAB_004237e0;
            }
            bVar7 = true;
          }
          *(bool *)(param_1_00 + 2) = bVar7;
        }
        else {
          uVar11 = (**(code **)(*(long *)local_b0._0_8_ + 0xa0))();
          if ((uVar11 & 1) == 0) goto LAB_00423530;
          (**(code **)(*(long *)local_b0._0_8_ + 0x28))(&local_1f0);
          p_Var15 = p_Stack_1e8;
          uVar11 = local_1f0;
          if (p_Stack_1e8 != (__shared_weak_count *)0x0) {
            lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_1e8 + 8);
            if (lVar13 == 0) {
              (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
            }
          }
          if (uVar11 == 0) goto LAB_00423530;
          restoreGuardianForcedSetup(param_1);
          if (4 < (DAT_00527048 & 0xf)) {
            FUN_00333f78(&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                          ::channel,5,
                         "{} Returning transient anchor because there is already one tracked.",0x43,
                         "calculateBestGuardianAndNeedsAnchorSearch",0x29);
          }
          (**(code **)(*(long *)local_b0._0_8_ + 0x28))(&local_1f0);
          *(undefined1 *)(param_1_00 + 2) = 1;
          *param_1_00 = local_1f0;
          param_1_00[1] = (ulong)p_Stack_1e8;
        }
LAB_004237e0:
        p_Var15 = (__shared_weak_count *)local_b0._8_8_;
        if ((__shared_weak_count *)local_b0._8_8_ == (__shared_weak_count *)0x0) goto LAB_00423330;
        lVar13 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_b0._8_8_ + 8));
        if (lVar13 != 0) goto LAB_00423330;
        (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      }
      else {
        restoreGuardianForcedSetup(param_1);
        p_Stack_1e8 = *(__shared_weak_count **)(local_260 + 0xa8);
        local_1f0 = *(ulong *)(local_260 + 0xa0);
        (**(code **)(**(long **)(param_1 + 0x10) + 0x78))
                  (local_b0,*(long **)(param_1 + 0x10),&local_1f0);
        bVar8 = local_b0._0_8_ != 0;
        *param_1_00 = local_260;
        param_1_00[1] = (ulong)local_258;
        if (local_258 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_258 + 8);
        }
        p_Var15 = (__shared_weak_count *)local_b0._8_8_;
        *(bool *)(param_1_00 + 2) = bVar8;
        if ((__shared_weak_count *)local_b0._8_8_ == (__shared_weak_count *)0x0) goto LAB_00423330;
        lVar13 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_b0._8_8_ + 8));
        if (lVar13 != 0) goto LAB_00423330;
        (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      }
      std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
      goto LAB_00423330;
    }
    *param_1_00 = local_208;
    param_1_00[1] = 0;
  }
  else {
    FUN_00506170(1,local_200 + 8);
    if (bVar8 == false) {
      *param_1_00 = local_208;
      param_1_00[1] = (ulong)p_Var1;
    }
    else {
      if (*pSVar16 != (SpatialAnchorPipeline)0x0) goto LAB_0042327c;
      *param_1_00 = local_208;
      param_1_00[1] = (ulong)p_Var1;
    }
    FUN_00506170(1,p_Var1 + 8);
  }
  *(bool *)(param_1_00 + 2) = bVar7;
LAB_00423330:
  if (p_Var1 != (__shared_weak_count *)0x0) {
    lVar13 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8);
    if (lVar13 == 0) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
  }
  p_Var1 = local_258;
  if (local_258 != (__shared_weak_count *)0x0) {
    lVar13 = FUN_005061a0(0xffffffffffffffff,local_258 + 8);
    if (lVar13 == 0) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
  }
  if (local_248 != (__shared_weak_count *)0x0) {
    lVar13 = FUN_005061a0(0xffffffffffffffff,local_248 + 8);
    if (lVar13 == 0) {
      (**(code **)(*(long *)local_248 + 0x10))(local_248);
      std::__ndk1::__shared_weak_count::__release_weak(local_248);
    }
  }
  if (local_238 != (__shared_weak_count *)0x0) {
    lVar13 = FUN_005061a0(0xffffffffffffffff,local_238 + 8);
    if (lVar13 == 0) {
      (**(code **)(*(long *)local_238 + 0x10))(local_238);
      std::__ndk1::__shared_weak_count::__release_weak(local_238);
    }
  }
  if (local_200 != (__shared_weak_count *)0x0) {
    lVar13 = FUN_005061a0(0xffffffffffffffff,local_200 + 8);
    if (lVar13 == 0) {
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


// ==== 0040540c  cancelAllEditMode  size=48

/* OVR::Guardian::RoomEntityContainer::cancelAllEditMode() */

void OVR::Guardian::RoomEntityContainer::cancelAllEditMode(void)

{
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
    return;
  }
  return;
}


// ==== 0040543c  cancelAllEditMode  size=4

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::cancelAllEditMode() */

void __thiscall OVR::Guardian::RoomEntityContainer::cancelAllEditMode(RoomEntityContainer *this)

{
  if (((byte)DAT_00526f68 & 0xe) != 0) {
    arvr::logging::log(2,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                         ::channel,DAT_00526f60,"Not supported",0xd);
    return;
  }
  return;
}


// ==== 0041402c  cancelAllEditMode  size=436

/* OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode(SpatialAnchorContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  __shared_weak_count *this_03;
  long lVar2;
  SpatialAnchorContainer *pSVar3;
  undefined1 auVar4 [16];
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
                    /* try { // try from 0041402c to 00514077 has its CatchHandler @ 0041402c
                       catch() { ... } // from try @ 0041402c with catch @ 0041402c
                       catch() { ... } // from try @ 00414084 with catch @ 0041402c */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  for (pSVar3 = *(SpatialAnchorContainer **)(this + 0x10); pSVar3 != this + 8;
      pSVar3 = *(SpatialAnchorContainer **)(pSVar3 + 8)) {
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
                    /* try { // try from 00414084 to 00514147 has its CatchHandler @ 0041402c */
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    lVar2 = *(long *)(this_00 + 0x60);
    this_02 = *(__shared_weak_count **)(this_00 + 0x68);
    if (this_02 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_02 + 8);
    }
    if (lVar2 != 0) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        auVar4 = SpatialAnchor::getUuid(this_00);
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{} Restore guardian data for anchor {}",0x26,"cancelAllEditMode",
                     0x11,auVar4._0_8_,auVar4._8_8_);
      }
      local_78 = lVar2;
      local_70 = this_02;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_02 + 8);
      }
      SpatialAnchor::setGuardianData(this_00,&local_78);
      this_03 = local_70;
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar2 == 0)) {
                    /* catch() { ... } // from try @ 00414078 with catch @ 0041412c */
        (**(code **)(*(long *)this_03 + 0x10))(this_03);
        std::__ndk1::__shared_weak_count::__release_weak(this_03);
      }
      SpatialAnchor::clearOriginalGuardianDataEditMode(this_00);
    }
    if ((this_02 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_02 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_02 + 0x10))(this_02);
      std::__ndk1::__shared_weak_count::__release_weak(this_02);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041f3c8  cancelAllEditMode  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  __shared_weak_count *this_03;
  long lVar2;
  SpatialAnchorGuardianContainer *pSVar3;
  undefined1 auVar4 [16];
  long lStack_78;
  __shared_weak_count *p_Stack_70;
  long lStack_68;
  
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  for (pSVar3 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar3 != this + 8;
      pSVar3 = *(SpatialAnchorGuardianContainer **)(pSVar3 + 8)) {
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    lVar2 = *(long *)(this_00 + 0x60);
    this_02 = *(__shared_weak_count **)(this_00 + 0x68);
    if (this_02 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_02 + 8);
    }
    if (lVar2 != 0) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        auVar4 = SpatialAnchor::getUuid(this_00);
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{} Restore guardian data for anchor {}",0x26,"cancelAllEditMode",
                     0x11,auVar4._0_8_,auVar4._8_8_);
      }
      lStack_78 = lVar2;
      p_Stack_70 = this_02;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_02 + 8);
      }
      SpatialAnchor::setGuardianData(this_00,&lStack_78);
      this_03 = p_Stack_70;
      if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_70 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this_03 + 0x10))(this_03);
        std::__ndk1::__shared_weak_count::__release_weak(this_03);
      }
      SpatialAnchor::clearOriginalGuardianDataEditMode(this_00);
    }
    if ((this_02 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_02 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_02 + 0x10))(this_02);
      std::__ndk1::__shared_weak_count::__release_weak(this_02);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(long *)(lVar1 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042e5e8  cancelAllEditMode  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::cancelAllEditMode(SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  __shared_weak_count *this_03;
  long lVar2;
  SpatialAnchorSurfaceContainer *pSVar3;
  undefined1 auVar4 [16];
  long lStack_78;
  __shared_weak_count *p_Stack_70;
  long lStack_68;
  
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  for (pSVar3 = *(SpatialAnchorSurfaceContainer **)(this + 0x10); pSVar3 != this + 8;
      pSVar3 = *(SpatialAnchorSurfaceContainer **)(pSVar3 + 8)) {
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    lVar2 = *(long *)(this_00 + 0x60);
    this_02 = *(__shared_weak_count **)(this_00 + 0x68);
    if (this_02 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_02 + 8);
    }
    if (lVar2 != 0) {
      if (2 < (DAT_00526fc8 & 0xf)) {
        auVar4 = SpatialAnchor::getUuid(this_00);
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{} Restore guardian data for anchor {}",0x26,"cancelAllEditMode",
                     0x11,auVar4._0_8_,auVar4._8_8_);
      }
      lStack_78 = lVar2;
      p_Stack_70 = this_02;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_02 + 8);
      }
      SpatialAnchor::setGuardianData(this_00,&lStack_78);
      this_03 = p_Stack_70;
      if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_70 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this_03 + 0x10))(this_03);
        std::__ndk1::__shared_weak_count::__release_weak(this_03);
      }
      SpatialAnchor::clearOriginalGuardianDataEditMode(this_00);
    }
    if ((this_02 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_02 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_02 + 0x10))(this_02);
      std::__ndk1::__shared_weak_count::__release_weak(this_02);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(long *)(lVar1 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00416f8c  cleanupAndReset  size=64

/* OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset() */

void __thiscall OVR::Guardian::SpatialAnchorDiscovery::cleanupAndReset(SpatialAnchorDiscovery *this)

{
  this[0x38] = (SpatialAnchorDiscovery)0x0;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
  ::clear((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
           *)(this + 0x58));
  *(undefined8 *)(this + 0x80) = 0;
  return;
}


// ==== 00405784  clearAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::clearAnchors() */

void __thiscall OVR::Guardian::RoomEntityContainer::clearAnchors(RoomEntityContainer *this)

{
  RoomEntityContainer *pRVar1;
  
  for (pRVar1 = *(RoomEntityContainer **)(this + 0x10); pRVar1 != this + 8;
      pRVar1 = *(RoomEntityContainer **)(pRVar1 + 8)) {
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pRVar1 + 0x10));
  }
  for (pRVar1 = *(RoomEntityContainer **)(this + 0x28); pRVar1 != this + 0x20;
      pRVar1 = *(RoomEntityContainer **)(pRVar1 + 8)) {
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pRVar1 + 0x10));
  }
  FUN_00333a20(this + 8);
  FUN_00333a20(this + 0x20);
  return;
}


// ==== 004058f0  clearAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::clearAnchors() */

void __thiscall OVR::Guardian::RoomEntityContainer::clearAnchors(RoomEntityContainer *this)

{
  SpatialAnchorContainer::clearAnchors((SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0041292c  clearAnchors  size=112

/* OVR::Guardian::SpatialAnchorContainer::clearAnchors() */

void __thiscall OVR::Guardian::SpatialAnchorContainer::clearAnchors(SpatialAnchorContainer *this)

{
  SpatialAnchorContainer *pSVar1;
  
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pSVar1 + 0x10));
  }
                    /* catch() { ... } // from try @ 00412750 with catch @ 0041296c */
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
                    /* catch() { ... } // from try @ 004126b8 with catch @ 00412970 */
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pSVar1 + 0x10));
  }
  FUN_00333a20(this + 8);
  FUN_00333a20(this + 0x20);
  return;
}


// ==== 0041b85c  clearAnchors  size=36

/* OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors(SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::clearAnchors((SpatialAnchorContainer *)this);
  resetMembers(this);
  return;
}


// ==== 0041b880  clearAnchors  size=40

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::clearAnchors(SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::clearAnchors((SpatialAnchorContainer *)(this + -200));
  resetMembers(this + -200);
  return;
}


// ==== 0042e530  clearAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors(SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorSurfaceContainer *pSVar1;
  
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pSVar1 + 0x10));
  }
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::destroyAnchor(*(SpatialAnchor **)(pSVar1 + 0x10));
  }
  FUN_00333a20(this + 8);
  FUN_00333a20(this + 0x20);
  return;
}


// ==== 0042e708  clearAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearAnchors(SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::clearAnchors((SpatialAnchorContainer *)(this + -200));
  return;
}


// ==== 0040578c  containsAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::containsAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x28))();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00412b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x38))(this,param_1);
  return uVar2;
}


// ==== 00405900  containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsAnchor((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 00412ad0  containsAnchor  size=80

/* OVR::Guardian::SpatialAnchorContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorContainer::containsAnchor(SpatialAnchorContainer *this,Uuid *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x28))();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00412b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x38))(this,param_1);
  return uVar2;
}


// ==== 0041f25c  containsAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x28))();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00412b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x38))(this,param_1);
  return uVar2;
}


// ==== 0041f718  containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsAnchor((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 0042e538  containsAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x28))();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00412b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x38))(this,param_1);
  return uVar2;
}


// ==== 0042e718  containsAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsAnchor((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 00405794  containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor(RoomEntityContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  ulong uVar1;
  long lVar2;
  RoomEntityContainer *pRVar3;
  
  pRVar3 = *(RoomEntityContainer **)(this + 0x10);
  while( true ) {
    if (pRVar3 == this + 8) {
      return 0;
    }
    this_00 = *(SpatialAnchor **)(pRVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pRVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    if ((this_00 != (SpatialAnchor *)0x0) &&
       (uVar1 = SpatialAnchor::isCurrentlyTrackable(this_00), (uVar1 & 1) != 0)) break;
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    pRVar3 = *(RoomEntityContainer **)(pRVar3 + 8);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  return 1;
}


// ==== 00405910  containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor()
   const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsAtLeastOneTrackableAnchor(RoomEntityContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor((SpatialAnchorContainer *)(this + -200))
  ;
  return;
}


// ==== 00412c04  containsAtLeastOneTrackableAnchor  size=192

/* OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  ulong uVar1;
  long lVar2;
  SpatialAnchorContainer *pSVar3;
  
  pSVar3 = *(SpatialAnchorContainer **)(this + 0x10);
  while( true ) {
    if (pSVar3 == this + 8) {
      return 0;
    }
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    if ((this_00 != (SpatialAnchor *)0x0) &&
       (uVar1 = SpatialAnchor::isCurrentlyTrackable(this_00), (uVar1 & 1) != 0)) break;
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    pSVar3 = *(SpatialAnchorContainer **)(pSVar3 + 8);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  return 1;
}


// ==== 0041f264  containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  ulong uVar1;
  long lVar2;
  SpatialAnchorGuardianContainer *pSVar3;
  
  pSVar3 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
  while( true ) {
    if (pSVar3 == this + 8) {
      return 0;
    }
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    if ((this_00 != (SpatialAnchor *)0x0) &&
       (uVar1 = SpatialAnchor::isCurrentlyTrackable(this_00), (uVar1 & 1) != 0)) break;
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    pSVar3 = *(SpatialAnchorGuardianContainer **)(pSVar3 + 8);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  return 1;
}


// ==== 0041f728  containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor() const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor((SpatialAnchorContainer *)(this + -200))
  ;
  return;
}


// ==== 0042e540  containsAtLeastOneTrackableAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor() const */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  ulong uVar1;
  long lVar2;
  SpatialAnchorSurfaceContainer *pSVar3;
  
  pSVar3 = *(SpatialAnchorSurfaceContainer **)(this + 0x10);
  while( true ) {
    if (pSVar3 == this + 8) {
      return 0;
    }
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    if ((this_00 != (SpatialAnchor *)0x0) &&
       (uVar1 = SpatialAnchor::isCurrentlyTrackable(this_00), (uVar1 & 1) != 0)) break;
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    pSVar3 = *(SpatialAnchorSurfaceContainer **)(pSVar3 + 8);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  return 1;
}


// ==== 0042e728  containsAtLeastOneTrackableAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor() const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsAtLeastOneTrackableAnchor
          (SpatialAnchorSurfaceContainer *this)

{
  SpatialAnchorContainer::containsAtLeastOneTrackableAnchor((SpatialAnchorContainer *)(this + -200))
  ;
  return;
}


// ==== 00405790  containsPersistentAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsPersistentAnchor
          (RoomEntityContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 00405908  containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsPersistentAnchor
          (RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor((Uuid *)(this + -200));
  return;
}


// ==== 00412b20  containsPersistentAnchor  size=148

/* OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void OVR::Guardian::SpatialAnchorContainer::containsPersistentAnchor(Uuid *param_1)

{
  long lVar1;
  long lVar2;
  Guardian *in_x1;
  list *in_x2;
  long lVar3;
  long local_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(in_x1,param_1 + 8,in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48 != 0);
}


// ==== 0041f260  containsPersistentAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0041f720  containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsPersistentAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor((Uuid *)(this + -200));
  return;
}


// ==== 0042e53c  containsPersistentAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 8),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0042e720  containsPersistentAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsPersistentAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsPersistentAnchor((Uuid *)(this + -200));
  return;
}


// ==== 00405798  containsTransientAnchor  size=4

/* OVR::Guardian::RoomEntityContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsTransientAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 00405918  containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::containsTransientAnchor(RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsTransientAnchor((Uuid *)(this + -200));
  return;
}


// ==== 00412cfc  containsTransientAnchor  size=148

/* OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void OVR::Guardian::SpatialAnchorContainer::containsTransientAnchor(Uuid *param_1)

{
  long lVar1;
  long lVar2;
  Guardian *in_x1;
  list *in_x2;
  long lVar3;
  long local_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid(in_x1,param_1 + 0x20,in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* try { // try from 00412d7c to 00512d93 has its CatchHandler @ 00412df4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48 != 0);
}


// ==== 0041f268  containsTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0041f730  containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::containsTransientAnchor
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::containsTransientAnchor((Uuid *)(this + -200));
  return;
}


// ==== 0042e544  containsTransientAnchor  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  list *in_x2;
  long lVar3;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getAnchorWithUuid((Guardian *)param_1,(Uuid *)(this + 0x20),in_x2);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lStack_48 != 0);
}


// ==== 0042e730  containsTransientAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) const */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::containsTransientAnchor
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
                    /* try { // try from 0042e730 to 0052e73f has its CatchHandler @ 0042eea4 */
  SpatialAnchorContainer::containsTransientAnchor((Uuid *)(this + -200));
  return;
}


// ==== 00462238  createCompositionLayer  size=236

/* mr::MrSessionMrService::createCompositionLayer(MrCompositionLayerConfiguration const&,
   mr::MrCompositionLayer**) */

int __thiscall
mr::MrSessionMrService::createCompositionLayer
          (MrSessionMrService *this,MrCompositionLayerConfiguration *param_1,
          MrCompositionLayer **param_2)

{
  long lVar1;
  MrCompositionLayer *pMVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  MrCompositionLayer *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00462254 to 0056228f has its CatchHandler @ 004622cc */
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (*(int *)param_1 == 0x15) {
    plVar4 = *(long **)(this + 0x30);
    if (plVar4 == (long *)0x0) {
      iVar3 = -8;
    }
    else {
      local_50 = (MrCompositionLayer *)0x0;
                    /* try { // try from 00462290 to 005622e3 has its CatchHandler @ 00462138 */
      iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4,param_1,&local_50);
      pMVar2 = local_50;
      if (-1 < iVar3) {
        *param_2 = local_50;
        plVar4 = operator_new(0x18);
        plVar4[1] = (long)(this + 0x48);
        plVar4[2] = (long)pMVar2;
        lVar5 = *(long *)(this + 0x48);
        *plVar4 = lVar5;
        *(long **)(lVar5 + 8) = plVar4;
                    /* catch() { ... } // from try @ 004621d0 with catch @ 004622cc
                       catch() { ... } // from try @ 00462254 with catch @ 004622cc */
                    /* catch() { ... } // from try @ 004621ac with catch @ 004622d0
                       catch() { ... } // from try @ 00462214 with catch @ 004622d0 */
        *(long **)(this + 0x48) = plVar4;
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
    }
  }
  else {
    iVar3 = -3;
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00462338  createCompositionLayer  size=8

/* non-virtual thunk to
   mr::MrSessionMrService::createCompositionLayer(MrCompositionLayerConfiguration const&,
   mr::MrCompositionLayer**) */

void __thiscall
mr::MrSessionMrService::createCompositionLayer
          (MrSessionMrService *this,MrCompositionLayerConfiguration *param_1,
          MrCompositionLayer **param_2)

{
  createCompositionLayer(this + -0x18,param_1,param_2);
  return;
}


// ==== 004686d0  createFreespace  size=220

/* mr::InternalServiceClientImpl::createFreespace(MrBaseInStructure const*) */

void mr::InternalServiceClientImpl::createFreespace(MrBaseInStructure *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 1;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
                    /* try { // try from 00468708 to 0056870f has its CatchHandler @ 00468a50 */
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
                    /* try { // try from 0046875c to 00568767 has its CatchHandler @ 00468a64 */
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00468748 to 0056874f has its CatchHandler @ 00468a68 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a24c  createFreespace  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createFreespace(MrBaseInStructure const*) */

void __thiscall
mr::InternalServiceClientImpl::createFreespace
          (InternalServiceClientImpl *this,MrBaseInStructure *param_1)

{
  createFreespace((MrBaseInStructure *)(this + -8));
  return;
}


// ==== 0046247c  createFreespaceFeature  size=348

/* mr::MrSessionMrService::createFreespaceFeature(MrBaseInStructure const*,
   mr::MrFreespaceFeature**) */

int __thiscall
mr::MrSessionMrService::createFreespaceFeature
          (MrSessionMrService *this,MrBaseInStructure *param_1,MrFreespaceFeature **param_2)

{
  int iVar1;
  FreespaceServiceClientInterface *pFVar2;
  MrFreespaceFeatureMrServiceImpl *pMVar3;
  MrFreespaceFeature *pMVar4;
  long *plVar5;
  
                    /* try { // try from 00462490 to 005624cb has its CatchHandler @ 00462508 */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (param_2 == (MrFreespaceFeature **)0x0) {
    iVar1 = -3;
  }
  else {
    if (*(long **)(this + 0x28) == (long *)0x0) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0046240c with catch @ 00462508
                       catch() { ... } // from try @ 00462490 with catch @ 00462508 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "Freespace feature cannot be created: service client not initialized.",
                           0x44);
                    /* catch() { ... } // from try @ 004623e8 with catch @ 0046250c
                       catch() { ... } // from try @ 00462450 with catch @ 0046250c */
      }
    }
    else {
      pFVar2 = (FreespaceServiceClientInterface *)(**(code **)(**(long **)(this + 0x28) + 0x60))();
      if (pFVar2 != (FreespaceServiceClientInterface *)0x0) {
                    /* try { // try from 004624cc to 0056251f has its CatchHandler @ 00462374 */
        if (*(long *)(this + 0x38) == 0) {
          pMVar3 = operator_new(0x38);
          MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl
                    (pMVar3,(MrSessionInterface *)(this + 0x18),pFVar2);
          plVar5 = *(long **)(this + 0x38);
          pMVar3 = pMVar3 + 0x18;
          *(MrFreespaceFeatureMrServiceImpl **)(this + 0x38) = pMVar3;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 0x50))(plVar5);
            pMVar3 = *(MrFreespaceFeatureMrServiceImpl **)(this + 0x38);
          }
          iVar1 = (*(code *)**(undefined8 **)pMVar3)(pMVar3,param_1);
          pMVar4 = *(MrFreespaceFeature **)(this + 0x38);
          if (iVar1 < 0) {
            *(undefined8 *)(this + 0x38) = 0;
            if (pMVar4 != (MrFreespaceFeature *)0x0) {
              (**(code **)(*(long *)pMVar4 + 0x50))();
            }
          }
          else {
            *param_2 = pMVar4;
          }
        }
        else {
          iVar1 = -7;
        }
        goto LAB_00462540;
      }
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "Session cannot be paused because it is in a wrong state.",0x38);
      }
    }
    iVar1 = -5;
  }
LAB_00462540:
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 0046260c  createFreespaceFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::createFreespaceFeature(MrBaseInStructure const*,
   mr::MrFreespaceFeature**) */

void __thiscall
mr::MrSessionMrService::createFreespaceFeature
          (MrSessionMrService *this,MrBaseInStructure *param_1,MrFreespaceFeature **param_2)

{
  createFreespaceFeature(this + -0x18,param_1,param_2);
  return;
}


// ==== 00462f20  createPassthroughLayer  size=200

/* mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer(MrCompositionLayerConfiguration
   const&, mr::MrCompositionLayer**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer
          (MrPassthroughFeatureMrServiceImpl *this,MrCompositionLayerConfiguration *param_1,
          MrCompositionLayer **param_2)

{
  int iVar1;
  LayerServiceClientInterface *pLVar2;
  MrCompositionLayerMrService *pMVar3;
  MrSessionInterface *pMVar4;
  
                    /* try { // try from 00462f3c to 00562f8f has its CatchHandler @ 00462de4 */
  if (*(uint *)(param_1 + 0x10) < 4) {
    pLVar2 = (LayerServiceClientInterface *)(**(code **)(**(long **)(this + 0x28) + 0x68))();
    pMVar4 = *(MrSessionInterface **)(this + 0x20);
    pMVar3 = operator_new(0x80);
                    /* catch() { ... } // from try @ 00462e7c with catch @ 00462f78
                       catch() { ... } // from try @ 00462f00 with catch @ 00462f78 */
                    /* catch() { ... } // from try @ 00462e58 with catch @ 00462f7c
                       catch() { ... } // from try @ 00462ec0 with catch @ 00462f7c */
    MrCompositionLayerMrService::MrCompositionLayerMrService
              (pMVar3,pMVar4,(MrPassthroughFeature *)(this + 0x18),pLVar2);
    pMVar3 = pMVar3 + 0x18;
    iVar1 = (**(code **)(*(long *)pMVar3 + 0x20))(pMVar3,param_1);
    if (iVar1 < 0) {
      (**(code **)(*(long *)pMVar3 + 8))(pMVar3);
    }
    else {
      *param_2 = (MrCompositionLayer *)pMVar3;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,
             "config.purpose == MR_COMPOSITION_LAYER_RECONSTRUCTION_PASSTHROUGH || config.purpose == MR_COMPOSITION_LAYER_PROJECTED_PASSTHROUGH || impl::isKeyboardHandPresencePurpose(config.purpose)"
             ,&DAT_00232a58,0);
}


// ==== 00463014  createPassthroughLayer  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer(MrCompositionLayerConfiguration
   const&, mr::MrCompositionLayer**) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer
          (MrPassthroughFeatureMrServiceImpl *this,MrCompositionLayerConfiguration *param_1,
          MrCompositionLayer **param_2)

{
  createPassthroughLayer(this + -0x18,param_1,param_2);
  return;
}


// ==== 0040544c  createRoomEntityDataFromUuids  size=536

/* OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids(XrSession_T*, unsigned int,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids
               (XrSession_T *param_1,uint param_2,Uuid *param_3,Uuid *param_4,vector *param_5,
               vector *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  undefined8 *in_x8;
  long local_88;
  __shared_weak_count *local_80;
  undefined8 *local_78;
  __shared_weak_count *local_70;
  undefined1 auStack_68 [8];
  long local_60;
  long lStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00402f7c(&local_60,param_2,param_4,param_5,param_6);
  if ((local_60 == 0) && (lStack_58 == 0)) {
    if ((DAT_00526f68 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f60,"Failed to create a room entity",0x1e);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    local_70 = operator_new(0xe0);
    *(undefined8 *)((long)local_70 + 0x10) = 0;
    *(undefined ***)local_70 = &PTR____shared_ptr_emplace_00517bc0;
    *(undefined8 *)((long)local_70 + 8) = 0;
    *(undefined8 *)((long)local_70 + 0x80) = 0;
    *(undefined8 *)((long)local_70 + 0x78) = 0;
    *(undefined8 *)((long)local_70 + 0x90) = 0;
    *(undefined8 *)((long)local_70 + 0x88) = 0;
    *(undefined8 *)((long)local_70 + 0x30) = 0;
    *(undefined8 *)((long)local_70 + 0x28) = 0;
    *(undefined8 *)((long)local_70 + 0x40) = 0;
    *(undefined8 *)((long)local_70 + 0x38) = 0;
    *(undefined8 *)((long)local_70 + 0x50) = 0;
    *(undefined8 *)((long)local_70 + 0x48) = 0;
    *(undefined8 *)((long)local_70 + 0x60) = 0;
    *(undefined8 *)((long)local_70 + 0x58) = 0;
    *(undefined8 *)((long)local_70 + 0x70) = 0;
    *(undefined8 *)((long)local_70 + 0x68) = 0;
    local_78 = (undefined8 *)((long)local_70 + 0x18);
    *(undefined8 *)((long)local_70 + 0x20) = 0;
    *local_78 = 0;
    *(undefined8 *)((long)local_70 + 0xa0) = 0;
    *(undefined8 *)((long)local_70 + 0x98) = 0;
    *(undefined8 *)((long)local_70 + 0xb0) = 0;
    *(undefined8 *)((long)local_70 + 0xa8) = 0;
    *(undefined8 *)((long)local_70 + 0xc0) = 0;
    *(undefined8 *)((long)local_70 + 0xb8) = 0;
    *(undefined8 *)((long)local_70 + 0xd0) = 0;
    *(undefined8 *)((long)local_70 + 200) = 0;
    *(undefined8 *)((long)local_70 + 0xd8) = 0;
                    /* catch() { ... } // from try @ 00405390 with catch @ 00405518 */
                    /* catch() { ... } // from try @ 00405354 with catch @ 0040551c */
    *(undefined8 *)((long)local_70 + 0x8c) = 0;
    *(undefined8 *)((long)local_70 + 0x84) = 0x3f800000;
    *(int *)local_78 = (int)param_3;
    *(long *)((long)local_70 + 0x28) = lStack_58;
    *(long *)((long)local_70 + 0x20) = local_60;
    FUN_0040682c(&local_88,auStack_68,(undefined8 *)((long)local_70 + 0x20),auStack_50,&local_78);
    *(undefined1 *)(local_88 + 0x10) = 1;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(param_1 + 0x20),(shared_ptr *)&local_88);
    if (4 < (DAT_00526f68 & 0xf)) {
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} created a room entity with ID {}",0x23,
                   "createRoomEntityDataFromUuids",0x1d,(ulong)param_3 & 0xffffffff);
    }
    p_Var3 = local_70;
    puVar2 = local_78;
    local_78 = (undefined8 *)0x0;
    local_70 = (__shared_weak_count *)0x0;
    *in_x8 = puVar2;
    in_x8[1] = p_Var3;
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_80 + 0x10))(local_80);
      std::__ndk1::__shared_weak_count::__release_weak(local_80);
    }
    p_Var3 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004056dc  createRoomEntityDataFromUuids  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids(XrSession_T*, unsigned int,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromUuids
          (RoomEntityContainer *this,XrSession_T *param_1,uint param_2,Uuid *param_3,Uuid *param_4,
          vector *param_5,vector *param_6)

{
  createRoomEntityDataFromUuids
            ((XrSession_T *)(this + -200),(uint)param_1,(Uuid *)(ulong)param_2,param_3,
             (vector *)param_4,param_5);
  return;
}


// ==== 00461634  destroy  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::destroy() */

undefined4 __thiscall mr::MrSessionMrService::destroy(MrSessionMrService *this)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  
                    /* try { // try from 00461648 to 00561683 has its CatchHandler @ 00461704 */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (*(long *)(this + 0x28) == 0) {
    if ((_DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "Session cannot be destroyed because it is already destroyed.",0x3c);
    }
    uVar3 = 0xfffffffb;
  }
  else {
    if (*(long *)(this + 0x30) != 0) {
      iVar1 = destroyPassthroughFeatureInternal(this);
      if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
                    /* try { // try from 00461688 to 005616c3 has its CatchHandler @ 00461700 */
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"passthrough feature destroy failed with error code: {}",0x36,iVar1)
        ;
      }
      plVar2 = *(long **)(this + 0x30);
      *(undefined8 *)(this + 0x30) = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x50))();
      }
    }
    if (*(long *)(this + 0x38) != 0) {
                    /* try { // try from 004616c4 to 00561717 has its CatchHandler @ 0046156c */
      iVar1 = destroyFreespaceFeatureInternal(this);
      if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"freespace feature destroy failed with error code: {}",0x34,iVar1);
      }
      plVar2 = *(long **)(this + 0x38);
                    /* catch() { ... } // from try @ 00461604 with catch @ 00461700
                       catch() { ... } // from try @ 00461688 with catch @ 00461700 */
      *(undefined8 *)(this + 0x38) = 0;
                    /* catch() { ... } // from try @ 004615e0 with catch @ 00461704
                       catch() { ... } // from try @ 00461648 with catch @ 00461704 */
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x50))();
      }
    }
    plVar2 = *(long **)(this + 0x40);
    *(undefined8 *)(this + 0x40) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x30))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x18))();
      if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Service client shutdown failed with error code: {}",0x32,iVar1);
      }
    }
    plVar2 = *(long **)(this + 0x20);
    *(undefined8 *)(this + 0x20) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)(this + 0x28);
    *(undefined8 *)(this + 0x28) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    HandleManagedObject::destroyHandle((HandleManagedObject *)this);
                    /* try { // try from 004617a8 to 0056181b has its CatchHandler @ 004617a8
                       catch() { ... } // from try @ 004617a8 with catch @ 004617a8
                       catch() { ... } // from try @ 00461900 with catch @ 004617a8 */
    uVar3 = 0;
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return uVar3;
}


// ==== 00462d60  destroy  size=104

/* mr::MrPassthroughFeatureMrServiceImpl::destroy() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::destroy(MrPassthroughFeatureMrServiceImpl *this)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (this[0x31] != (MrPassthroughFeatureMrServiceImpl)0x0) {
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x28))();
    if ((int)uVar2 < 0) {
      uVar1 = (int)uVar2 + 6;
      if (5 < uVar1) {
        return uVar2;
      }
      if ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) == 0) {
        return uVar2;
      }
    }
    this[0x31] = (MrPassthroughFeatureMrServiceImpl)0x0;
    HandleManagedObject::destroyHandle((HandleManagedObject *)this);
  }
  return 0;
}


// ==== 00462dc8  destroy  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::destroy() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::destroy(MrPassthroughFeatureMrServiceImpl *this)

{
  destroy(this + -0x18);
  return;
}


// ==== 00464508  destroy  size=216

/* mr::MrCompositionLayerMrService::destroy() */

int __thiscall mr::MrCompositionLayerMrService::destroy(MrCompositionLayerMrService *this)

{
  int iVar1;
  
  if (this[0x40] != (MrCompositionLayerMrService)0x1) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"isInitialized_",&DAT_00232a58,0);
  }
  iVar1 = (**(code **)(**(long **)(this + 0x30) + 8))
                    (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c));
                    /* try { // try from 00464548 to 00564597 has its CatchHandler @ 00464430 */
  if ((iVar1 < 0) && ((5 < iVar1 + 6U || ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) == 0)))) {
    if ((DAT_005270e8 & 0xf) == 0) {
      return iVar1;
    }
    arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
              ((LogFormatter<long,MrResult> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                ::channel,1,"Failed to destroy a layer id {}: {}",0x23,(long)*(int *)(this + 0x3c),
               iVar1);
    return iVar1;
  }
  this[0x40] = (MrCompositionLayerMrService)0x0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  HandleManagedObject::destroyHandle((HandleManagedObject *)this);
                    /* catch() { ... } // from try @ 004644a4 with catch @ 00464584
                       catch() { ... } // from try @ 004644fc with catch @ 00464584 */
  return 0;
}


// ==== 0040f4e0  destroyAnchor  size=520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::destroyAnchor() */

void __thiscall OVR::Guardian::SpatialAnchor::destroyAnchor(SpatialAnchor *this)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
LAB_0040f50c:
    uVar6 = 1;
    goto LAB_0040f648;
  }
  uVar6 = *(undefined8 *)(this + 0xa8);
  uVar2 = *(undefined8 *)(this + 0xb0);
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
    uVar1 = (ulong)(local_60[0] >> 1);
    pvVar4 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      uVar1 = local_58;
      pvVar4 = local_50;
    }
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                  ::channel,5,"Destroying {} anchor: {}",0x18,pvVar4,uVar1,uVar6,uVar2);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
                    /* try { // try from 0040f598 to 0050f5d3 has its CatchHandler @ 0040f598
                       catch() { ... } // from try @ 0040f598 with catch @ 0040f598
                       catch() { ... } // from try @ 0040f5dc with catch @ 0040f598 */
  iVar5 = xrDestroySpace(*(undefined8 *)(this + 8));
  if ((iVar5 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar5 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar8 = "{} returned error code: {}";
      uVar7 = 1;
      uVar9 = 0x1a;
      goto LAB_0040f60c;
    }
    if ((iVar5 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,"xrDestroySpace(handle_)",0x17);
LAB_0040f6ac:
      if (2 < (_DAT_00526fa8 & 0xf)) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                    ::channel,3,"Destroyed space: {}",0x13,uVar6,uVar2);
      }
      goto LAB_0040f50c;
    }
    if (iVar5 == 0) goto LAB_0040f6ac;
  }
  else {
    pcVar8 = "{} returned warning code: {}";
                    /* try { // try from 0040f5d4 to 0050f5db has its CatchHandler @ 0040f640 */
    uVar7 = 2;
    uVar9 = 0x1c;
                    /* try { // try from 0040f5dc to 0050f65b has its CatchHandler @ 0040f598 */
LAB_0040f60c:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar7,pcVar8,uVar9,"xrDestroySpace(handle_)",0x17);
  }
  if ((_DAT_00526fa8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0040f5d4 with catch @ 0040f640 */
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,1,"Encountered error destroying space: {}",0x26,uVar6,uVar2);
  }
  uVar6 = 0;
LAB_0040f648:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00462340  destroyCompositionLayer  size=196

/* mr::MrSessionMrService::destroyCompositionLayer(mr::MrCompositionLayer*) */

int __thiscall
mr::MrSessionMrService::destroyCompositionLayer
          (MrSessionMrService *this,MrCompositionLayer *param_1)

{
  list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *plVar1;
  int iVar2;
  list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *plVar3;
  
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  plVar3 = *(list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
             **)(this + 0x50);
  plVar1 = (list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
            *)(this + 0x48);
  if (plVar3 == plVar1) {
LAB_00462390:
    if (plVar3 != plVar1) {
      iVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
      if ((-1 < iVar2) || ((iVar2 + 6U < 6 && ((1 << (ulong)(iVar2 + 6U & 0x1f) & 0x27U) != 0)))) {
        std::__ndk1::
        list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
        ::erase(plVar1,plVar3);
        iVar2 = 0;
      }
      goto LAB_004623e8;
    }
  }
  else {
    do {
                    /* try { // try from 00462374 to 005623e7 has its CatchHandler @ 00462374
                       catch() { ... } // from try @ 00462374 with catch @ 00462374
                       catch() { ... } // from try @ 004624cc with catch @ 00462374 */
      if (*(MrCompositionLayer **)(plVar3 + 0x10) == param_1) goto LAB_00462390;
      plVar3 = *(list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(plVar3 + 8);
    } while (plVar3 != plVar1);
  }
  iVar2 = -4;
LAB_004623e8:
                    /* try { // try from 004623e8 to 005623f7 has its CatchHandler @ 0046250c */
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar2;
}


// ==== 00462474  destroyCompositionLayer  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyCompositionLayer(mr::MrCompositionLayer*) */

void __thiscall
mr::MrSessionMrService::destroyCompositionLayer
          (MrSessionMrService *this,MrCompositionLayer *param_1)

{
  destroyCompositionLayer(this + -0x18,param_1);
  return;
}


// ==== 004687ac  destroyFreespace  size=220

/* mr::InternalServiceClientImpl::destroyFreespace() */

void mr::InternalServiceClientImpl::destroyFreespace(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 2;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
                    /* try { // try from 004687e4 to 0056883f has its CatchHandler @ 00468a70 */
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
                    /* try { // try from 00468864 to 00568873 has its CatchHandler @ 00468a60 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a254  destroyFreespace  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyFreespace() */

void __thiscall mr::InternalServiceClientImpl::destroyFreespace(InternalServiceClientImpl *this)

{
  destroyFreespace();
  return;
}


// ==== 00462614  destroyFreespaceFeature  size=100

/* mr::MrSessionMrService::destroyFreespaceFeature(mr::MrFreespaceFeature*) */

undefined4 __thiscall
mr::MrSessionMrService::destroyFreespaceFeature
          (MrSessionMrService *this,MrFreespaceFeature *param_1)

{
  undefined4 uVar1;
  
                    /* try { // try from 00462630 to 005626a3 has its CatchHandler @ 00462630
                       catch() { ... } // from try @ 00462630 with catch @ 00462630
                       catch() { ... } // from try @ 00462788 with catch @ 00462630 */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if ((param_1 == (MrFreespaceFeature *)0x0) || (*(MrFreespaceFeature **)(this + 0x38) != param_1))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = destroyFreespaceFeatureInternal(this);
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return uVar1;
}


// ==== 0046268c  destroyFreespaceFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyFreespaceFeature(mr::MrFreespaceFeature*) */

void __thiscall
mr::MrSessionMrService::destroyFreespaceFeature
          (MrSessionMrService *this,MrFreespaceFeature *param_1)

{
  destroyFreespaceFeature(this + -0x18,param_1);
  return;
}


// ==== 00461cf4  destroyFreespaceFeatureInternal  size=108

/* mr::MrSessionMrService::destroyFreespaceFeatureInternal() */

undefined8 __thiscall
mr::MrSessionMrService::destroyFreespaceFeatureInternal(MrSessionMrService *this)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  uVar2 = (**(code **)(**(long **)(this + 0x38) + 8))();
                    /* try { // try from 00461d34 to 00561d43 has its CatchHandler @ 00461e58 */
  if ((-1 < (int)uVar2) ||
     ((uVar1 = (int)uVar2 + 6, uVar1 < 6 && ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) != 0)))) {
    plVar3 = *(long **)(this + 0x38);
    *(undefined8 *)(this + 0x38) = 0;
    uVar2 = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x50))();
      uVar2 = 0;
    }
  }
                    /* try { // try from 00461d58 to 00561d93 has its CatchHandler @ 00461e54 */
  return uVar2;
}


// ==== 0046516c  emplace_back<mr::HandleManagedObjectCreateInfo,int&,mr::MrCompositionLayerMrService*,mr::TriangleMeshSdk*&,MrMatrix4f_const&,decltype(nullptr)>  size=276

/* mr::TriangleMeshGeometryInstance& std::__ndk1::list<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>
   >::emplace_back<mr::HandleManagedObjectCreateInfo, int&, mr::MrCompositionLayerMrService*,
   mr::TriangleMeshSdk*&, MrMatrix4f const&, decltype(nullptr)>(mr::HandleManagedObjectCreateInfo&&,
   int&, mr::MrCompositionLayerMrService*&&, mr::TriangleMeshSdk*&, MrMatrix4f const&,
   decltype(nullptr)&&) */

TriangleMeshGeometryInstance *
std::__ndk1::
list<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>::
emplace_back<mr::HandleManagedObjectCreateInfo,int&,mr::MrCompositionLayerMrService*,mr::TriangleMeshSdk*&,MrMatrix4f_const&,decltype(nullptr)>
          (HandleManagedObjectCreateInfo *param_1,int *param_2,MrCompositionLayerMrService **param_3
          ,TriangleMeshSdk **param_4,MrMatrix4f *param_5,_func_decltype_nullptr **param_6)

{
  TriangleMeshSdk *pTVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this;
  long lVar6;
  TriangleMeshSdk *pTVar7;
  _func_decltype_nullptr *p_Var8;
  _func_decltype_nullptr *p_Var9;
  _func_decltype_nullptr *p_Var10;
  _func_decltype_nullptr *p_Var11;
  _func_decltype_nullptr *p_Var12;
  _func_decltype_nullptr *p_Var13;
  _func_decltype_nullptr *p_Var14;
  _func_decltype_nullptr *p_Var15;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  plVar4 = operator_new(0x88);
  *plVar4 = 0;
  p_Var9 = param_6[1];
  p_Var8 = *param_6;
  p_Var11 = param_6[3];
  p_Var10 = param_6[2];
  p_Var13 = param_6[5];
  p_Var12 = param_6[4];
  p_Var15 = param_6[7];
  p_Var14 = param_6[6];
  uVar2 = *(undefined4 *)param_3;
  pTVar7 = *param_4;
  lVar6 = *(long *)param_5;
  this = (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *)(plVar4 + 2);
                    /* try { // try from 004651e0 to 00565253 has its CatchHandler @ 004651e0
                       catch() { ... } // from try @ 004651e0 with catch @ 004651e0
                       catch() { ... } // from try @ 00465278 with catch @ 004651e0
                       catch() { ... } // from try @ 004652f8 with catch @ 004651e0 */
  *(undefined ***)this = &PTR__HandleManagedObjectAutomatic_00519a08;
  mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic
            (this,(HandleManagedObjectCreateInfo *)param_2,(TriangleMeshGeometryInstance *)this);
  pTVar1 = (TriangleMeshSdk *)0x0;
  if (pTVar7 != (TriangleMeshSdk *)0x0) {
    pTVar1 = pTVar7 + 0x18;
  }
  *(undefined4 *)(plVar4 + 5) = uVar2;
  plVar4[0x10] = 0;
  plVar4[1] = (long)param_1;
  plVar4[2] = (long)&PTR__HandleManagedObjectAutomatic_00519a08;
  plVar4[6] = (long)pTVar1;
  plVar4[7] = lVar6;
  plVar4[0xd] = (long)p_Var13;
  plVar4[0xc] = (long)p_Var12;
  plVar4[0xf] = (long)p_Var15;
  plVar4[0xe] = (long)p_Var14;
  plVar4[9] = (long)p_Var9;
  plVar4[8] = (long)p_Var8;
  plVar4[0xb] = (long)p_Var11;
  plVar4[10] = (long)p_Var10;
  lVar6 = *(long *)param_1;
  *plVar4 = lVar6;
  *(long **)(lVar6 + 8) = plVar4;
  *(long **)param_1 = plVar4;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
                    /* try { // try from 00465254 to 00565277 has its CatchHandler @ 00465334 */
  if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* try { // try from 00465278 to 005652ab has its CatchHandler @ 004651e0 */
    return (TriangleMeshGeometryInstance *)this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004132a0  erase  size=128

/* std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> >
   >::erase(std::__ndk1::__list_const_iterator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   void*>, std::__ndk1::__list_const_iterator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   void*>) */

long * __thiscall
std::__ndk1::
list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
::erase(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        *this,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 != param_3) {
    lVar1 = *param_3;
    *(undefined8 *)(*param_2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *param_2;
    do {
                    /* try { // try from 004132e0 to 005132e7 has its CatchHandler @ 004133ac */
      plVar2 = (long *)param_2[1];
                    /* try { // try from 004132e8 to 005133c3 has its CatchHandler @ 0041329c */
      *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
      FUN_002cfa48(param_2 + 2);
      operator_delete(param_2);
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return param_3;
}


// ==== 00462418  erase  size=92

/* std::__ndk1::list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> > >
   >::erase(std::__ndk1::__list_const_iterator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >, void*>) */

long __thiscall
std::__ndk1::
list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
::erase(list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
        *this,long *param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_2[1];
  *(long *)(*param_2 + 8) = lVar1;
  *(long *)param_2[1] = *param_2;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  plVar2 = (long *)param_2[2];
  param_2[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00462450 to 0056248b has its CatchHandler @ 0046250c */
    (**(code **)(*plVar2 + 8))();
  }
  operator_delete(param_2);
  return lVar1;
}


// ==== 004240a4  eraseAllAnchorData  size=208

/* OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::eraseAllAnchorData
          (SpatialAnchorPipeline *this,XrSession_T *param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_58 [16];
  void *local_48;
  XrSession_T *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  local_40 = param_1;
  FUN_002ca5f0(local_58,"eraseAllAnchorData");
  uVar3 = FUN_004215cc(uVar1,5,local_58);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x18))(*(long **)(this + 0x10),&local_40);
    (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_40);
    (**(code **)(**(long **)(this + 0x20) + 0x18))(*(long **)(this + 0x20),&local_40);
    forceWriteJsonFile(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00424190  eraseAllSurfaceAndRoomAnchorData  size=188

/* OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData(XrSession_T*) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::eraseAllSurfaceAndRoomAnchorData
          (SpatialAnchorPipeline *this,XrSession_T *param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_58 [16];
  void *local_48;
  XrSession_T *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  local_40 = param_1;
  FUN_002ca5f0(local_58,"eraseAllSurfaceAndRoomAnchorData");
  uVar3 = FUN_004215cc(uVar1,5,local_58);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_40);
    (**(code **)(**(long **)(this + 0x20) + 0x18))(*(long **)(this + 0x20),&local_40);
    forceWriteJsonFile(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040f704  eraseAnchor  size=1476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::eraseAnchor(XrSession_T* const&) */

uint __thiscall OVR::Guardian::SpatialAnchor::eraseAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  SpatialAnchor *pSVar3;
  SpatialAnchor *pSVar4;
  code *pcVar5;
  SpatialAnchor *pSVar6;
  long lVar7;
  void *pvVar8;
  SpatialAnchor *pSVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  EraseAnchorDumpsysEvent *pEVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined8 uVar16;
  ulong uVar17;
  EraseAnchorDumpsysEvent *local_130;
  EraseAnchorDumpsysEvent *local_128;
  EraseAnchorDumpsysEvent *local_120;
  ulong uStack_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  code *pcStack_a8;
  void *local_a0;
  undefined8 *local_90;
  code *pcStack_88;
  void *local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
    uVar10 = 1;
    goto LAB_0040fb20;
  }
  if (4 < (_DAT_00526fa8 & 0xf)) {
    uVar14 = *(undefined8 *)(this + 0xa8);
    uVar16 = *(undefined8 *)(this + 0xb0);
                    /* try { // try from 0040f764 to 0050f79f has its CatchHandler @ 0040f764
                       catch() { ... } // from try @ 0040f764 with catch @ 0040f764
                       catch() { ... } // from try @ 0040f7a8 with catch @ 0040f764 */
    getDebugTypeStr();
    pcVar5 = (code *)((ulong)local_90 >> 1 & 0x7f);
    pvVar8 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pcVar5 = pcStack_88;
      pvVar8 = local_80;
    }
                    /* try { // try from 0040f7a0 to 0050f7a7 has its CatchHandler @ 0040f7f0 */
                    /* try { // try from 0040f7a8 to 0050f80b has its CatchHandler @ 0040f764 */
    FUN_00334164(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                  ::channel,5,"Erasing {} anchor: {}",0x15,pvVar8,pcVar5,uVar14,uVar16);
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  uVar10 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)(this + 8),1);
  if ((uVar10 & 1) == 0) goto LAB_0040fb20;
  pSVar1 = this + 0x78;
                    /* catch() { ... } // from try @ 0040f7a0 with catch @ 0040f7f0 */
  uStack_e8 = 0;
  local_f0 = 0x3b9c8368;
  uStack_d8 = 0;
  uStack_e0 = 0x100000001;
  pSVar2 = this + 0x80;
  pSVar3 = this + 0xa8;
  pSVar4 = this + 0xb0;
  iVar11 = xrSetComponentEnabledPrivilegedFB
                     (*(XrSpace_T **)(this + 8),(XrComponentEnableRequestFBX2 *)&local_f0,&uStack_c8
                     );
  if ((iVar11 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar11 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar15 = "{} returned error code: {}";
      uVar14 = 1;
      uVar16 = 0x1a;
      goto LAB_0040f878;
    }
    if ((iVar11 != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) goto LAB_0040f884;
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,
                 "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)",0x40);
  }
  else {
    pcVar15 = "{} returned warning code: {}";
    uVar14 = 2;
    uVar16 = 0x1c;
LAB_0040f878:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar14,pcVar15,uVar16,
               "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)",0x40,iVar11);
LAB_0040f884:
    if ((iVar11 != 0) && (iVar11 != -0x3b9c836b)) {
      if ((_DAT_00526fa8 & 0xf) != 0) {
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar4 = pSVar2;
          pSVar3 = pSVar1;
        }
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                    ::channel,1,"Encountered error setting component Storable for Erasing {}.",0x3c,
                   *(undefined8 *)pSVar3,*(undefined8 *)pSVar4);
      }
      goto LAB_0040fb20;
    }
  }
  local_110[0] = 0x3b9d3331;
  uStack_100 = *(undefined8 *)(this + 8);
  local_f8 = 1;
  local_108 = 0;
  uVar12 = xrSpatialEntityEraseSpaceFB(*param_1,(XrSpaceEraseInfoFB *)local_110,&uStack_118);
  uVar17 = (ulong)uVar12;
  if (((int)uVar12 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if (((int)uVar12 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
                    /* try { // try from 0040f9a4 to 0050f9df has its CatchHandler @ 0040f9a4
                       catch() { ... } // from try @ 0040f9a4 with catch @ 0040f9a4
                       catch() { ... } // from try @ 0040f9e8 with catch @ 0040f9a4 */
      pcVar15 = "{} returned error code: {}";
      uVar14 = 1;
      uVar16 = 0x1a;
      goto LAB_0040f9b4;
    }
    if ((uVar12 != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) {
      if (uVar12 == 0) goto LAB_0040fb90;
      goto LAB_0040f9c0;
    }
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,
                 "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f);
LAB_0040fb90:
    if (2 < (_DAT_00526fa8 & 0xf)) {
      pSVar6 = pSVar4;
      pSVar9 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar6 = pSVar2;
        pSVar9 = pSVar1;
      }
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                  ::channel,3,"Succeeded erasing anchor {}.",0x1c,*(undefined8 *)pSVar9,
                 *(undefined8 *)pSVar6);
    }
                    /* try { // try from 0040fbe4 to 0050fc1b has its CatchHandler @ 0040fbe4
                       catch() { ... } // from try @ 0040fbe4 with catch @ 0040fbe4
                       catch() { ... } // from try @ 0040fc24 with catch @ 0040fbe4 */
    local_b0 = &local_c0;
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar9;
    uStack_b8 = *(undefined8 *)pSVar6;
    pcStack_a8 = FUN_003264c0;
    fmt::v8::vformat(&local_90,"successfully erased anchor {}.",0x1e,0xf,&local_b0);
                    /* try { // try from 0040fc1c to 0050fc23 has its CatchHandler @ 0040fc58 */
    FUN_002eb95c(&local_90);
                    /* try { // try from 0040fc24 to 0050fc73 has its CatchHandler @ 0040fbe4 */
    if (((byte)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
                    /* catch() { ... } // from try @ 0040fc1c with catch @ 0040fc58 */
    FUN_002debcc(&local_b0,&local_c0);
    pEVar13 = operator_new(0x48);
    local_80 = local_a0;
    pcStack_88 = pcStack_a8;
    pcStack_a8 = (code *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar13,&local_90,1,0);
    local_130 = pEVar13;
    if (((ulong)local_90 & 1) != 0) {
      local_128 = pEVar13;
      operator_delete(local_80);
      local_130 = local_128;
    }
    local_128 = (EraseAnchorDumpsysEvent *)0x0;
    FUN_002ebe54(&local_130);
    pEVar13 = local_130;
    local_130 = (EraseAnchorDumpsysEvent *)0x0;
  }
  else {
    pcVar15 = "{} returned warning code: {}";
    uVar14 = 2;
    uVar16 = 0x1c;
LAB_0040f9b4:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar14,pcVar15,uVar16,
               "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f,uVar17);
LAB_0040f9c0:
    if (2 < (_DAT_00526fa8 & 0xf)) {
                    /* try { // try from 0040f9e0 to 0050f9e7 has its CatchHandler @ 0040fa58 */
                    /* try { // try from 0040f9e8 to 0050fa73 has its CatchHandler @ 0040f9a4 */
      pSVar6 = pSVar4;
      pSVar9 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar6 = pSVar2;
        pSVar9 = pSVar1;
      }
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                  ::channel,3,"Failed erasing anchor {}.",0x19,*(undefined8 *)pSVar9,
                 *(undefined8 *)pSVar6);
    }
    local_90 = &local_c0;
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar9;
    uStack_b8 = *(undefined8 *)pSVar6;
    pcStack_88 = FUN_003264c0;
    uStack_78 = 0;
    local_80 = (void *)uVar17;
    fmt::v8::vformat(&local_b0,"failed to erase anchor {}. Error code = {}",0x2a,0x1f,&local_90);
                    /* catch() { ... } // from try @ 0040f9e0 with catch @ 0040fa58 */
    FUN_002eb95c(&local_b0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
    FUN_002debcc(&local_b0,&local_c0);
    pEVar13 = operator_new(0x48);
    local_80 = local_a0;
    pcStack_88 = pcStack_a8;
    pcStack_a8 = (code *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar13,&local_90,0,uVar17);
    local_120 = pEVar13;
    if (((ulong)local_90 & 1) != 0) {
      local_128 = pEVar13;
      operator_delete(local_80);
      local_120 = local_128;
    }
    local_128 = (EraseAnchorDumpsysEvent *)0x0;
    FUN_002ebe54(&local_120);
    pEVar13 = local_120;
    local_120 = (EraseAnchorDumpsysEvent *)0x0;
  }
  if (pEVar13 != (EraseAnchorDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pEVar13 + 8))();
  }
  FUN_00411ea4(&local_128,0);
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
LAB_0040fb20:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10 & 1;
}


// ==== 00405788  eraseAnchors  size=4

/* OVR::Guardian::RoomEntityContainer::eraseAnchors(XrSession_T* const&) */

void OVR::Guardian::RoomEntityContainer::eraseAnchors(XrSession_T **param_1)

{
  XrSession_T **in_x1;
  XrSession_T *pXVar1;
  
  for (pXVar1 = param_1[2]; pXVar1 != (XrSession_T *)(param_1 + 1);
      pXVar1 = *(XrSession_T **)(pXVar1 + 8)) {
    SpatialAnchor::eraseAnchor(*(SpatialAnchor **)(pXVar1 + 0x10),in_x1);
  }
                    /* WARNING: Could not recover jumptable at 0x004129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}


// ==== 004058f8  eraseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::eraseAnchors(RoomEntityContainer *this,XrSession_T **param_1)

{
  SpatialAnchorContainer::eraseAnchors((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 0041299c  eraseAnchors  size=92

/* OVR::Guardian::SpatialAnchorContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::eraseAnchors
          (SpatialAnchorContainer *this,XrSession_T **param_1)

{
  SpatialAnchorContainer *pSVar1;
  
                    /* catch() { ... } // from try @ 004126a0 with catch @ 004129a8 */
                    /* catch() { ... } // from try @ 0041289c with catch @ 004129ac */
                    /* catch() { ... } // from try @ 004127d0 with catch @ 004129b0 */
                    /* catch() { ... } // from try @ 0041268c with catch @ 004129b4 */
  for (pSVar1 = *(SpatialAnchorContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorContainer **)(pSVar1 + 8)) {
                    /* catch() { ... } // from try @ 00412674 with catch @ 004129c4 */
                    /* catch() { ... } // from try @ 00412654 with catch @ 004129c8 */
                    /* catch() { ... } // from try @ 00412638 with catch @ 004129cc */
    SpatialAnchor::eraseAnchor(*(SpatialAnchor **)(pSVar1 + 0x10),param_1);
                    /* catch() { ... } // from try @ 004125cc with catch @ 004129d0 */
                    /* catch() { ... } // from try @ 00412598 with catch @ 004129d4 */
                    /* catch() { ... } // from try @ 00412574 with catch @ 004129d8 */
  }
                    /* catch() { ... } // from try @ 00412558 with catch @ 004129dc */
                    /* catch() { ... } // from try @ 00412530 with catch @ 004129e0 */
                    /* catch() { ... } // from try @ 00412508 with catch @ 004129e4 */
                    /* catch() { ... } // from try @ 004124e4 with catch @ 004129e8 */
                    /* catch() { ... } // from try @ 004124c0 with catch @ 004129ec */
                    /* catch() { ... } // from try @ 00412258 with catch @ 004129f0 */
                    /* WARNING: Could not recover jumptable at 0x004129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 00412240 with catch @ 004129f4 */
  (**(code **)(*(long *)this + 0x10))(this);
  return;
}


// ==== 0041b8a8  eraseAnchors  size=36

/* OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors
          (SpatialAnchorGuardianContainer *this,XrSession_T **param_1)

{
  SpatialAnchorContainer::eraseAnchors((SpatialAnchorContainer *)this,param_1);
  resetMembers(this);
  return;
}


// ==== 0041b8cc  eraseAnchors  size=40

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors(XrSession_T*
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::eraseAnchors
          (SpatialAnchorGuardianContainer *this,XrSession_T **param_1)

{
  SpatialAnchorContainer::eraseAnchors((SpatialAnchorContainer *)(this + -200),param_1);
  resetMembers(this + -200);
  return;
}


// ==== 0042e534  eraseAnchors  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors(XrSession_T* const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors(XrSession_T **param_1)

{
  XrSession_T **in_x1;
  XrSession_T *pXVar1;
  
  for (pXVar1 = param_1[2]; pXVar1 != (XrSession_T *)(param_1 + 1);
      pXVar1 = *(XrSession_T **)(pXVar1 + 8)) {
    SpatialAnchor::eraseAnchor(*(SpatialAnchor **)(pXVar1 + 0x10),in_x1);
  }
                    /* WARNING: Could not recover jumptable at 0x004129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}


// ==== 0042e710  eraseAnchors  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors(XrSession_T*
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::eraseAnchors
          (SpatialAnchorSurfaceContainer *this,XrSession_T **param_1)

{
                    /* try { // try from 0042e714 to 0052e723 has its CatchHandler @ 0042eef0 */
  SpatialAnchorContainer::eraseAnchors((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 004243b0  eraseAndDestroyAnchor  size=304

/* OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void OVR::Guardian::SpatialAnchorPipeline::eraseAndDestroyAnchor
               (SpatialAnchorPipeline *param_1,undefined8 param_2,undefined8 param_3,
               undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 in_x7;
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
  FUN_002ca5f0(local_60,"eraseAndDestroyAnchor");
  uVar3 = FUN_004215cc(uVar1,5,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                  ::channel,5,"{} session: {},  uuid: {}",0x19,"eraseAndDestroyAnchor",0x15,param_2,
                 in_x7,local_48,uStack_40);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x58))(*(long **)(param_1 + 0x10),param_2,&local_48);
    (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),param_2,&local_48);
    plVar4 = *(long **)(param_1 + 0x20);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x58))(plVar4,param_2,&local_48);
    }
    forceWriteJsonFile(param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00462c94  featureHandle  size=12

/* mr::MrPassthroughFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::featureHandle(MrPassthroughFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00462ca0  featureHandle  size=12

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::featureHandle(MrPassthroughFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + -0x10);
}


// ==== 00431fac  formatAdditionalData  size=304

/* OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  long lVar3;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00431fc4 to 00531fcf has its CatchHandler @ 004326f8 */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00431fd0 to 0053202f has its CatchHandler @ 00431d8c */
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar3 = in_x0 + 0x29;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x38);
  }
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
                    /* try { // try from 00432030 to 0053203b has its CatchHandler @ 004326f4 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* try { // try from 0043203c to 005320a3 has its CatchHandler @ 00431d8c */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_68[0] = 2;
  local_60[0] = (ulong)*(byte *)(in_x0 + 0x40);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_60[0] = (ulong)*(int *)(in_x0 + 0x44);
  local_68[0] = 4;
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* try { // try from 004320a4 to 005320af has its CatchHandler @ 004326e8 */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* try { // try from 004320b0 to 0053213b has its CatchHandler @ 00431d8c */
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432160  formatAdditionalData  size=304

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  long lVar3;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
                    /* try { // try from 00432160 to 0053219f has its CatchHandler @ 00431d8c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
                    /* try { // try from 004321a0 to 005321ab has its CatchHandler @ 004326dc */
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar3 = in_x0 + 0x29;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x38);
  }
                    /* try { // try from 004321c0 to 005321cb has its CatchHandler @ 00432660 */
                    /* try { // try from 004321cc to 00532217 has its CatchHandler @ 00431d8c */
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_68[0] = 2;
  local_60[0] = (ulong)*(byte *)(in_x0 + 0x40);
                    /* try { // try from 00432218 to 0053221f has its CatchHandler @ 004326dc */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* try { // try from 00432230 to 0053223b has its CatchHandler @ 004326d0 */
  folly::dynamic::destroy((dynamic *)local_68);
  local_60[0] = (ulong)*(int *)(in_x0 + 0x44);
  local_68[0] = 4;
                    /* try { // try from 0043224c to 00532257 has its CatchHandler @ 00432680 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* try { // try from 00432258 to 005322d7 has its CatchHandler @ 00431d8c */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004322fc  formatAdditionalData  size=220

/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
                    /* try { // try from 00432334 to 0053233b has its CatchHandler @ 004326dc */
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
                    /* try { // try from 00432350 to 00532357 has its CatchHandler @ 004326c8 */
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x28);
                    /* try { // try from 00432364 to 00532367 has its CatchHandler @ 0043268c */
                    /* try { // try from 00432368 to 005323b3 has its CatchHandler @ 00431d8c */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_60 = (ulong)*(int *)(in_x0 + 0x2c);
  local_68[0] = 4;
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
                    /* try { // try from 004323b4 to 005323f3 has its CatchHandler @ 004326d8 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432438  formatAdditionalData  size=220

/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
                    /* try { // try from 0043244c to 0053244f has its CatchHandler @ 00432678 */
  lVar1 = tpidr_el0;
                    /* try { // try from 00432450 to 005324a3 has its CatchHandler @ 00431d8c */
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x28);
                    /* try { // try from 004324a4 to 005324af has its CatchHandler @ 00432674 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* try { // try from 004324b0 to 005324ef has its CatchHandler @ 00431d8c */
  folly::dynamic::destroy((dynamic *)local_68);
  local_60 = (ulong)*(int *)(in_x0 + 0x2c);
  local_68[0] = 4;
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
                    /* try { // try from 004324f0 to 005324fb has its CatchHandler @ 00432670 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 004324fc to 0053253b has its CatchHandler @ 00431d8c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432588  formatAdditionalData  size=252

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::PlaceNewAnchorDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  long lVar3;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
                    /* try { // try from 00432588 to 00532593 has its CatchHandler @ 00432668 */
                    /* try { // try from 00432594 to 0053261f has its CatchHandler @ 00431d8c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x30) & 1) == 0) {
    lVar3 = in_x0 + 0x31;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x40);
  }
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* try { // try from 00432620 to 00532623 has its CatchHandler @ 00432664 */
  folly::dynamic::destroy((dynamic *)local_68);
                    /* try { // try from 00432624 to 00532703 has its CatchHandler @ 00431d8c */
  local_68[0] = 2;
  local_60[0] = (ulong)*(byte *)(in_x0 + 0x28);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* catch() { ... } // from try @ 00432154 with catch @ 00432658 */
  folly::dynamic::destroy((dynamic *)local_68);
                    /* catch() { ... } // from try @ 0043213c with catch @ 0043265c */
                    /* catch() { ... } // from try @ 004321c0 with catch @ 00432660 */
                    /* catch() { ... } // from try @ 00432620 with catch @ 00432664 */
                    /* catch() { ... } // from try @ 00432588 with catch @ 00432668 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 0043253c with catch @ 0043266c */
                    /* catch() { ... } // from try @ 004324f0 with catch @ 00432670 */
                    /* catch() { ... } // from try @ 004324a4 with catch @ 00432674 */
                    /* catch() { ... } // from try @ 0043244c with catch @ 00432678 */
                    /* catch() { ... } // from try @ 00432434 with catch @ 0043267c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0043224c with catch @ 00432680 */
  __stack_chk_fail();
}


// ==== 004326f8  formatAdditionalData  size=184

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *this;
  long lVar2;
  undefined4 *in_x8;
  undefined4 local_58 [2];
  undefined8 local_50 [5];
  long local_28;
  
                    /* catch() { ... } // from try @ 00431fc4 with catch @ 004326f8 */
                    /* try { // try from 00432704 to 00532707 has its CatchHandler @ 00432710 */
                    /* try { // try from 00432708 to 00532713 has its CatchHandler @ 00431d8c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00432704 with catch @ 00432710 */
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar2 = in_x0 + 0x29;
  }
  else {
    lVar2 = *(long *)(in_x0 + 0x38);
  }
                    /* try { // try from 00432758 to 0053278f has its CatchHandler @ 00432758
                       catch() { ... } // from try @ 00432758 with catch @ 00432758
                       catch() { ... } // from try @ 004327bc with catch @ 00432758
                       catch() { ... } // from try @ 00432810 with catch @ 00432758 */
  local_58[0] = 6;
  local_50[0] = 0;
  FUN_002ca5f0(local_50,lVar2);
  this = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(this,(dynamic *)local_58);
  folly::dynamic::destroy((dynamic *)local_58);
                    /* try { // try from 00432790 to 0053279f has its CatchHandler @ 004328b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432828  formatAdditionalData  size=296

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  long lVar3;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
                    /* catch() { ... } // from try @ 00432804 with catch @ 00432868 */
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar3 = in_x0 + 0x29;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x38);
  }
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
                    /* catch() { ... } // from try @ 004327b4 with catch @ 004328a0 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* catch() { ... } // from try @ 00432790 with catch @ 004328b8 */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_60[0] = *(long *)(in_x0 + 0x40);
  local_68[0] = 4;
                    /* try { // try from 004328d4 to 00532917 has its CatchHandler @ 004328d4
                       catch() { ... } // from try @ 004328d4 with catch @ 004328d4
                       catch() { ... } // from try @ 00432924 with catch @ 004328d4 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_60[0] = (long)*(int *)(in_x0 + 0x48);
  local_68[0] = 4;
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
                    /* try { // try from 00432918 to 00532923 has its CatchHandler @ 00432978 */
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
                    /* try { // try from 00432924 to 005329b3 has its CatchHandler @ 004328d4 */
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004329e0  formatAdditionalData  size=280

/* OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  long lVar3;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  undefined8 local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004329f8 to 00532a03 has its CatchHandler @ 00432a58 */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00432a04 to 00532a93 has its CatchHandler @ 004329b4 */
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  if ((*(byte *)(in_x0 + 0x28) & 1) == 0) {
    lVar3 = in_x0 + 0x29;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x38);
  }
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
                    /* catch() { ... } // from try @ 004329f8 with catch @ 00432a58 */
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if ((*(byte *)(in_x0 + 0x40) & 1) == 0) {
    lVar3 = in_x0 + 0x41;
  }
  else {
    lVar3 = *(long *)(in_x0 + 0x50);
  }
  local_68[0] = 6;
  local_60[0] = 0;
  FUN_002ca5f0(local_60,lVar3);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432b68  formatAdditionalData  size=220

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::formatAdditionalData(void)

{
  long lVar1;
  long in_x0;
  dynamic *pdVar2;
  undefined4 *in_x8;
  undefined4 local_68 [2];
  ulong local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  in_x8[10] = 0x3f800000;
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x28);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  local_68[0] = 2;
  local_60 = (ulong)*(byte *)(in_x0 + 0x29);
  pdVar2 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar2,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00432d2c  formatAdditionalData  size=776

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData() const */

void OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData(void)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  long in_x0;
  dynamic *pdVar5;
  long lVar6;
  undefined4 *in_x8;
  long *plVar7;
  undefined4 local_c8 [2];
  long local_c0 [5];
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *in_x8 = 5;
  *(undefined8 *)(in_x8 + 10) = 0;
  in_x8[10] = 0x3f800000;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
  pdVar5 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar5,(dynamic *)local_98);
  folly::dynamic::destroy((dynamic *)local_98);
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
  pdVar5 = (dynamic *)folly::dynamic::operator[]();
  folly::dynamic::operator=(pdVar5,(dynamic *)local_98);
  folly::dynamic::destroy((dynamic *)local_98);
  plVar3 = *(long **)(in_x0 + 0x30);
  if (*(long **)(in_x0 + 0x28) != plVar3) {
    plVar7 = *(long **)(in_x0 + 0x28) + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(plVar7 + -2) & 1) == 0) {
        lVar6 = (long)plVar7 + -0xf;
      }
      else {
        lVar6 = *plVar7;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,lVar6);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"uuid","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      local_c8[0] = 6;
      pcVar2 = "Guardian Stationary";
      if ((char)plVar7[1] != '\0') {
        pcVar2 = "Guardian Roomscale";
      }
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,pcVar2);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"stage","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      pdVar5 = (dynamic *)folly::dynamic::operator[]();
      folly::dynamic::push_back(pdVar5,(dynamic *)local_98);
      folly::dynamic::destroy((dynamic *)local_98);
      plVar1 = plVar7 + 2;
      plVar7 = plVar7 + 4;
    } while (plVar1 != plVar3);
  }
  plVar3 = *(long **)(in_x0 + 0x48);
  if (*(long **)(in_x0 + 0x40) != plVar3) {
    plVar7 = *(long **)(in_x0 + 0x40) + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(plVar7 + -2) & 1) == 0) {
        lVar6 = (long)plVar7 + -0xf;
      }
      else {
        lVar6 = *plVar7;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
      FUN_002ca5f0(local_c0,lVar6);
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"uuid","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      local_c0[0] = (long)(int)plVar7[1];
      local_c8[0] = 4;
      pdVar5 = (dynamic *)folly::dynamic::operator[](local_98,"type","");
      folly::dynamic::operator=(pdVar5,(dynamic *)local_c8);
      folly::dynamic::destroy((dynamic *)local_c8);
      pdVar5 = (dynamic *)folly::dynamic::operator[]();
      folly::dynamic::push_back(pdVar5,(dynamic *)local_98);
      folly::dynamic::destroy((dynamic *)local_98);
      plVar1 = plVar7 + 2;
      plVar7 = plVar7 + 4;
    } while (plVar1 != plVar3);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00406250  format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::SpatialAnchor,
   fmt::v8::formatter<OVR::Guardian::SpatialAnchor, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  undefined8 uVar2;
  formatter<OVR::Guardian::SpatialAnchor,char,void> afStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = formatter<OVR::Guardian::SpatialAnchor,char,void>::
          format<fmt::v8::basic_format_context<fmt::v8::appender,char>>(afStack_30,param_1,param_3);
  *(undefined8 *)param_3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00468538  freespaceInterface  size=8

/* mr::InternalServiceClientImpl::freespaceInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::freespaceInterface(InternalServiceClientImpl *this)

{
  return this + 8;
}


// ==== 0041e6bc  generateJsonObjects  size=2456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects
          (SpatialAnchorGuardianContainer *this,long param_2)

{
  __shared_weak_count *this_00;
  char cVar1;
  long lVar2;
  bool bVar3;
  ksJson *pkVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  size_t sVar8;
  char *__dest;
  char *pcVar9;
  undefined4 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  uint *puVar15;
  __shared_weak_count *this_01;
  long *plVar16;
  long lVar17;
  SpatialAnchorGuardianContainer *pSVar18;
  float fVar19;
  undefined1 auVar20 [16];
  char *local_a8;
  undefined8 uStack_a0;
  char *local_98;
  char *pcStack_90;
  undefined1 local_88 [16];
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pSVar18 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
  if (pSVar18 != this + 8) {
    do {
      lVar13 = *(long *)(pSVar18 + 0x10);
      puVar15 = *(uint **)(lVar13 + 0x60);
      this_00 = *(__shared_weak_count **)(lVar13 + 0x68);
      if (this_00 == (__shared_weak_count *)0x0) {
        if (puVar15 == (uint *)0x0) goto LAB_0041e768;
        this_01 = (__shared_weak_count *)0x0;
      }
      else {
        FUN_00506170(1,this_00 + 8);
        if (puVar15 == (uint *)0x0) {
          lVar13 = *(long *)(pSVar18 + 0x10);
LAB_0041e768:
          puVar15 = *(uint **)(lVar13 + 0x30);
          this_01 = *(__shared_weak_count **)(lVar13 + 0x38);
          if (this_01 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,this_01 + 8);
          }
          if (puVar15 == (uint *)0x0) goto LAB_0041f034;
        }
        else {
          FUN_00506170(1,this_00 + 8);
          this_01 = this_00;
        }
      }
      if (4 < (_DAT_00527028 & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} guardianData: {} isValid: {} uuid: {}",0x28,
                   "generateJsonObjects",0x13,puVar15,(char)puVar15[0x24],
                   *(undefined8 *)(puVar15 + 0x28),*(undefined8 *)(puVar15 + 0x2a));
      }
      if ((char)puVar15[0x24] == '\0') {
        if (4 < (_DAT_00527028 & 0xf)) {
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,"{} Skipped writing json for uuid: {}",0x24,
                       "generateJsonObjects",0x13,*(undefined8 *)(puVar15 + 0x28),
                       *(undefined8 *)(puVar15 + 0x2a));
        }
      }
      else {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc();
        }
        if (*(int *)(param_2 + 0x10) == 7) {
          pkVar4 = (ksJson *)FUN_002fb360(param_2);
          lVar13 = __strlen_chk(&DAT_00232a58,1);
          puVar5 = malloc(lVar13 + 1);
          *(undefined1 **)pkVar4 = puVar5;
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
            *(undefined1 *)(*(long *)pkVar4 + lVar13) = 0;
          }
          FUN_002ff0c4(pkVar4,0);
          *(undefined4 *)(pkVar4 + 0x10) = 7;
          plVar6 = (long *)FUN_002fb360(pkVar4);
          lVar13 = __strlen_chk("version",8);
          puVar7 = malloc(lVar13 + 1);
          *plVar6 = (long)puVar7;
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0x6e6f6973726576;
            *(undefined1 *)(*plVar6 + lVar13) = 0;
          }
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 3;
          plVar6[1] = 6;
          if (*(int *)(pkVar4 + 0x10) == 7) {
            plVar6 = (long *)FUN_002fb360(pkVar4);
            lVar13 = __strlen_chk("ovrUuid",8);
            puVar7 = malloc(lVar13 + 1);
            bVar14 = false;
            *plVar6 = (long)puVar7;
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0x6469755572766f;
              *(undefined1 *)(*plVar6 + lVar13) = 0;
            }
          }
          else {
            bVar14 = false;
            plVar6 = (long *)0x0;
          }
        }
        else {
          pkVar4 = (ksJson *)0x0;
          plVar6 = (long *)0x0;
          bVar14 = true;
        }
        FUN_002debcc(&local_a8,puVar15 + 0x28);
        pcVar9 = (char *)((ulong)&local_a8 | 1);
        if (((ulong)local_a8 & 1) != 0) {
          pcVar9 = local_98;
        }
        if (plVar6 != (long *)0x0) {
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 6;
          sVar8 = strlen(pcVar9);
                    /* try { // try from 0041e98c to 0051eb1b has its CatchHandler @ 0041e98c
                       catch() { ... } // from try @ 0041e98c with catch @ 0041e98c
                       catch() { ... } // from try @ 0041eb74 with catch @ 0041e98c
                       catch() { ... } // from try @ 0041ecbc with catch @ 0041e98c */
          __dest = malloc((long)((int)sVar8 + 1));
          plVar6[1] = (long)__dest;
          strcpy(__dest,pcVar9);
        }
        if (((ulong)local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
        if ((!bVar14) && (*(int *)(pkVar4 + 0x10) == 7)) {
          plVar6 = (long *)FUN_002fb360(pkVar4);
          lVar13 = __strlen_chk("guardianId",0xb);
          pcVar9 = malloc(lVar13 + 1);
          *plVar6 = (long)pcVar9;
          if (pcVar9 != (char *)0x0) {
            builtin_strncpy(pcVar9,"guardianId",0xb);
            *(undefined1 *)(*plVar6 + lVar13) = 0;
          }
          uVar12 = *puVar15;
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 4;
          plVar6[1] = (ulong)uVar12;
          if (*(int *)(pkVar4 + 0x10) == 7) {
            plVar6 = (long *)FUN_002fb360(pkVar4);
            lVar13 = __strlen_chk("width",6);
            puVar10 = malloc(lVar13 + 1);
            *plVar6 = (long)puVar10;
            if (puVar10 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar10 + 1) = 0x68;
              *puVar10 = 0x74646977;
              *(undefined1 *)(*plVar6 + lVar13) = 0;
            }
            fVar19 = (float)puVar15[2];
            FUN_002ff0c4(plVar6,0);
            *(undefined4 *)(plVar6 + 2) = 5;
            plVar6[1] = (long)(double)(fVar19 * 3.28084);
            if (*(int *)(pkVar4 + 0x10) == 7) {
              plVar6 = (long *)FUN_002fb360(pkVar4);
              lVar13 = __strlen_chk("height",7);
              puVar10 = malloc(lVar13 + 1);
              *plVar6 = (long)puVar10;
              if (puVar10 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar10 + 3) = 0x746867;
                *puVar10 = 0x67696568;
                *(undefined1 *)(*plVar6 + lVar13) = 0;
              }
              fVar19 = (float)puVar15[3];
              FUN_002ff0c4(plVar6,0);
                    /* try { // try from 0041eb1c to 0051eb23 has its CatchHandler @ 0041eda0 */
              *(undefined4 *)(plVar6 + 2) = 5;
              plVar6[1] = (long)(double)(fVar19 * 3.28084);
              if (*(int *)(pkVar4 + 0x10) == 7) {
                plVar6 = (long *)FUN_002fb360(pkVar4);
                lVar13 = __strlen_chk("depth",6);
                puVar10 = malloc(lVar13 + 1);
                    /* try { // try from 0041eb60 to 0051eb73 has its CatchHandler @ 0041ed9c */
                *plVar6 = (long)puVar10;
                if (puVar10 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar10 + 1) = 0x68;
                    /* try { // try from 0041eb74 to 0051ec6b has its CatchHandler @ 0041e98c */
                  *puVar10 = 0x74706564;
                  *(undefined1 *)(*plVar6 + lVar13) = 0;
                }
                fVar19 = (float)puVar15[4];
                FUN_002ff0c4(plVar6,0);
                *(undefined4 *)(plVar6 + 2) = 5;
                plVar6[1] = (long)(double)(fVar19 * 3.28084);
                if (*(int *)(pkVar4 + 0x10) == 7) {
                  plVar6 = (long *)FUN_002fb360(pkVar4);
                  lVar13 = __strlen_chk("stageActive",0xc);
                  pcVar9 = malloc(lVar13 + 1);
                  *plVar6 = (long)pcVar9;
                  if (pcVar9 != (char *)0x0) {
                    builtin_strncpy(pcVar9,"stageActive",0xc);
                    *(undefined1 *)(*plVar6 + lVar13) = 0;
                  }
                  cVar1 = *(char *)((long)puVar15 + 0x91);
                  FUN_002ff0c4(plVar6,0);
                  *(undefined4 *)(plVar6 + 2) = 2;
                  pcVar9 = "IsContextPriorityExtensionPresent: false";
                  if (cVar1 != '\0') {
                    pcVar9 = "IsContextPriorityExtensionPresent: true";
                  }
                  plVar6[1] = (long)(pcVar9 + 0x23);
                }
              }
            }
          }
        }
        uVar12 = puVar15[0x4e];
        if ((-1 < (int)uVar12) &&
           (lVar13 = *(long *)(puVar15 + 0x42),
           (int)uVar12 < (int)((ulong)(*(long *)(puVar15 + 0x44) - lVar13) >> 3) * -0x55555555)) {
                    /* try { // try from 0041ec6c to 0051ec73 has its CatchHandler @ 0041eda8 */
          if ((bVar14) || (*(int *)(pkVar4 + 0x10) != 7)) {
            plVar6 = (long *)0x0;
            bVar3 = true;
          }
          else {
            plVar6 = (long *)FUN_002fb360(pkVar4);
            lVar13 = __strlen_chk("meshData",9);
            pcVar9 = malloc(lVar13 + 1);
                    /* try { // try from 0041eca8 to 0051ecbb has its CatchHandler @ 0041eda4 */
            *plVar6 = (long)pcVar9;
            if (pcVar9 != (char *)0x0) {
                    /* try { // try from 0041ecbc to 0051edc3 has its CatchHandler @ 0041e98c */
              builtin_strncpy(pcVar9,"meshData",9);
              *(undefined1 *)(*plVar6 + lVar13) = 0;
            }
            FUN_002ff0c4(plVar6,0);
            *(undefined4 *)(plVar6 + 2) = 8;
            uVar12 = puVar15[0x4e];
            lVar13 = *(long *)(puVar15 + 0x42);
            bVar3 = false;
          }
          plVar16 = (long *)(lVar13 + (long)(int)uVar12 * 0x18);
          if (0 < (int)((ulong)(plVar16[1] - *plVar16) >> 2) * -0x55555555) {
            lVar17 = 0;
            lVar13 = 0;
            do {
              if ((!bVar3) && ((int)plVar6[2] == 8)) {
                lVar11 = FUN_002fb360(plVar6);
                if (lVar11 != 0) {
                  fVar19 = *(float *)(*plVar16 + lVar17);
                  FUN_002ff0c4(lVar11,0);
                  *(undefined4 *)(lVar11 + 0x10) = 5;
                  *(double *)(lVar11 + 8) = (double)fVar19;
                }
                if ((int)plVar6[2] == 8) {
                  lVar11 = FUN_002fb360(plVar6);
                  if (lVar11 != 0) {
                    fVar19 = *(float *)(*plVar16 + lVar17 + 4);
                    /* catch() { ... } // from try @ 0041eb60 with catch @ 0041ed9c */
                    FUN_002ff0c4(lVar11,0);
                    /* catch() { ... } // from try @ 0041eb1c with catch @ 0041eda0 */
                    /* catch() { ... } // from try @ 0041eca8 with catch @ 0041eda4 */
                    /* catch() { ... } // from try @ 0041ec6c with catch @ 0041eda8 */
                    *(undefined4 *)(lVar11 + 0x10) = 5;
                    *(double *)(lVar11 + 8) = (double)fVar19;
                  }
                  if (((int)plVar6[2] == 8) && (lVar11 = FUN_002fb360(plVar6), lVar11 != 0)) {
                    fVar19 = *(float *)(*plVar16 + lVar17 + 8);
                    FUN_002ff0c4(lVar11,0);
                    *(undefined4 *)(lVar11 + 0x10) = 5;
                    *(double *)(lVar11 + 8) = (double)fVar19;
                  }
                }
              }
              lVar13 = lVar13 + 1;
              lVar17 = lVar17 + 0xc;
            } while (lVar13 < (int)((ulong)(plVar16[1] - *plVar16) >> 2) * -0x55555555);
          }
        }
        JSONUtils::WriteGuardianObbToJson(pkVar4,"gobb",(GuardianObb *)(puVar15 + 8));
        JSONUtils::WriteOrientexBox2dToJson(pkVar4,(OrientedBox2d *)(puVar15 + 0x12),"guardianOBB");
        JSONUtils::WriteOrientexBox2dToJson
                  (pkVar4,(OrientedBox2d *)(puVar15 + 0x1b),"guardianOBBLocal");
        JSONUtils::WriteVector3fToJson(pkVar4,"stationaryLocationLocal",(Vector3 *)(puVar15 + 5));
        if ((!bVar14) && (*(int *)(pkVar4 + 0x10) == 7)) {
          plVar6 = (long *)FUN_002fb360(pkVar4);
          lVar13 = __strlen_chk("guardianTimestamp",0x12);
          pcVar9 = malloc(lVar13 + 1);
          *plVar6 = (long)pcVar9;
          if (pcVar9 != (char *)0x0) {
            builtin_strncpy(pcVar9,"guardianTimestamp",0x12);
            *(undefined1 *)(*plVar6 + lVar13) = 0;
          }
          uVar12 = puVar15[1];
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 4;
          plVar6[1] = (ulong)uVar12;
        }
        if (4 < (_DAT_00527028 & 0xf)) {
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,"{} Wrote guardianData for uuid: {}",0x22,"generateJsonObjects",
                       0x13,*(undefined8 *)(puVar15 + 0x28),*(undefined8 *)(puVar15 + 0x2a));
        }
        auVar20 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar18 + 0x10));
        if (auVar20 != *(undefined1 (*) [16])(puVar15 + 0x28)) {
          local_a8 = "guardianData->anchorUuid";
          pcStack_90 = "anchor->getUuid()";
          uStack_a0 = *(undefined8 *)*(undefined1 (*) [16])(puVar15 + 0x28);
          local_98 = *(char **)(puVar15 + 0x2a);
          local_88 = auVar20;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    ((CheckFormatter<> *)"guardianData->anchorUuid == anchor->getUuid()",&local_a8,
                     &DAT_00232a58,0);
LAB_0041f034:
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(guardianData) != nullptr",&DAT_00232a58,0);
        }
      }
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar13 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar13 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pSVar18 = *(SpatialAnchorGuardianContainer **)(pSVar18 + 8);
    } while (pSVar18 != this + 8);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f0dc  generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects
          (SpatialAnchorGuardianContainer *this)

{
  generateJsonObjects(this + -200);
  return;
}


// ==== 0042d448  generateJsonObjects  size=1896

/* OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects
          (SpatialAnchorSurfaceContainer *this,long param_2)

{
  int *piVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined1 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  size_t sVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  SpatialAnchorSurfaceContainer *pSVar15;
  long lVar16;
  float fVar17;
  byte local_90 [16];
  char *local_80;
  long local_78;
  
                    /* try { // try from 0042d454 to 0052d45f has its CatchHandler @ 0042da28 */
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0042d47c to 0052d483 has its CatchHandler @ 0042da10 */
  pSVar15 = *(SpatialAnchorSurfaceContainer **)(this + 0x10);
  if (pSVar15 != this + 8) {
                    /* try { // try from 0042d49c to 0052d4a7 has its CatchHandler @ 0042d9f8 */
    do {
      piVar1 = *(int **)(*(long *)(pSVar15 + 0x10) + 0x40);
      this_00 = *(__shared_weak_count **)(*(long *)(pSVar15 + 0x10) + 0x48);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      if (piVar1 != (int *)0x0) {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc();
        }
        if (*(int *)(param_2 + 0x10) == 7) {
                    /* try { // try from 0042d4d8 to 0052d4e7 has its CatchHandler @ 0042d9f4 */
          plVar6 = (long *)FUN_002fb360();
          lVar7 = __strlen_chk(&DAT_00232a58,1);
                    /* try { // try from 0042d4f0 to 0052d4fb has its CatchHandler @ 0042d9f0 */
          puVar8 = malloc(lVar7 + 1);
          *plVar6 = (long)puVar8;
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = 0;
            *(undefined1 *)(*plVar6 + lVar7) = 0;
          }
                    /* try { // try from 0042d518 to 0052d51f has its CatchHandler @ 0042d9ec */
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 7;
          plVar9 = (long *)FUN_002fb360(plVar6);
                    /* try { // try from 0042d538 to 0052d543 has its CatchHandler @ 0042d9e8 */
          lVar7 = __strlen_chk("version",8);
          puVar10 = malloc(lVar7 + 1);
          *plVar9 = (long)puVar10;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x6e6f6973726576;
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
                    /* try { // try from 0042d574 to 0052d583 has its CatchHandler @ 0042d9e4 */
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 3;
          plVar9[1] = 6;
                    /* try { // try from 0042d590 to 0052d5b7 has its CatchHandler @ 0042dbe0 */
          if ((int)plVar6[2] == 7) {
            plVar9 = (long *)FUN_002fb360(plVar6);
            lVar7 = __strlen_chk("ovrUuid",8);
            puVar10 = malloc(lVar7 + 1);
            bVar4 = false;
            *plVar9 = (long)puVar10;
            if (puVar10 != (undefined8 *)0x0) {
                    /* try { // try from 0042d5d0 to 0052d5db has its CatchHandler @ 0042d9d0 */
              *puVar10 = 0x6469755572766f;
              *(undefined1 *)(*plVar9 + lVar7) = 0;
            }
          }
          else {
                    /* try { // try from 0042d5fc to 0052d60b has its CatchHandler @ 0042d9cc */
            bVar4 = false;
            plVar9 = (long *)0x0;
          }
        }
        else {
          plVar6 = (long *)0x0;
          plVar9 = (long *)0x0;
          bVar4 = true;
        }
        FUN_002debcc(local_90,piVar1 + 0x10);
                    /* try { // try from 0042d618 to 0052d63f has its CatchHandler @ 0042dbdc */
        pcVar13 = (char *)((ulong)local_90 | 1);
        if ((local_90[0] & 1) != 0) {
          pcVar13 = local_80;
        }
        if (plVar9 != (long *)0x0) {
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 6;
          sVar11 = strlen(pcVar13);
          pcVar12 = malloc((long)((int)sVar11 + 1));
          plVar9[1] = (long)pcVar12;
                    /* try { // try from 0042d658 to 0052d663 has its CatchHandler @ 0042d9c8 */
          strcpy(pcVar12,pcVar13);
        }
        if ((local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        if ((bVar4) || ((int)plVar6[2] != 7)) {
LAB_0042d768:
          plVar9 = (long *)0x0;
        }
        else {
          plVar9 = (long *)FUN_002fb360(plVar6);
                    /* try { // try from 0042d684 to 0052d693 has its CatchHandler @ 0042d9c4 */
          lVar7 = __strlen_chk("surfaceAvailableToHome",0x17);
                    /* try { // try from 0042d69c to 0052d6a7 has its CatchHandler @ 0042d9c0 */
          pcVar13 = malloc(lVar7 + 1);
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
            builtin_strncpy(pcVar13,"surfaceAvailableToHome",0x17);
                    /* try { // try from 0042d6c4 to 0052d6cb has its CatchHandler @ 0042d9bc */
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
          iVar5 = piVar1[0x1b];
          FUN_002ff0c4(plVar9,0);
                    /* try { // try from 0042d6e4 to 0052d6ef has its CatchHandler @ 0042d9b8 */
          *(undefined4 *)(plVar9 + 2) = 2;
          pcVar13 = "IsContextPriorityExtensionPresent: false";
          if ((char)iVar5 != '\0') {
            pcVar13 = "IsContextPriorityExtensionPresent: true";
          }
          plVar9[1] = (long)(pcVar13 + 0x23);
          if ((int)plVar6[2] != 7) goto LAB_0042d768;
          plVar9 = (long *)FUN_002fb360(plVar6);
                    /* try { // try from 0042d720 to 0052d72f has its CatchHandler @ 0042d9b4 */
          lVar7 = __strlen_chk("packageName",0xc);
          pcVar13 = malloc(lVar7 + 1);
                    /* try { // try from 0042d738 to 0052d743 has its CatchHandler @ 0042d9b0 */
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
            builtin_strncpy(pcVar13,"packageName",0xc);
                    /* try { // try from 0042d760 to 0052d767 has its CatchHandler @ 0042d9ac */
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
        }
        if ((*(byte *)(piVar1 + 0x1c) & 1) == 0) {
          pcVar13 = (char *)((long)piVar1 + 0x71);
        }
        else {
          pcVar13 = *(char **)(piVar1 + 0x20);
        }
        if (plVar9 != (long *)0x0) {
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 6;
          sVar11 = strlen(pcVar13);
          pcVar12 = malloc((long)((int)sVar11 + 1));
          plVar9[1] = (long)pcVar12;
                    /* try { // try from 0042d7bc to 0052d7cb has its CatchHandler @ 0042d9a4 */
          strcpy(pcVar12,pcVar13);
        }
                    /* try { // try from 0042d7cc to 0052d7d7 has its CatchHandler @ 0042d990 */
        if ((bVar4) || ((int)plVar6[2] != 7)) {
LAB_0042da38:
          plVar6 = (long *)0x0;
          bVar4 = true;
        }
        else {
          plVar9 = (long *)FUN_002fb360(plVar6);
                    /* try { // try from 0042d7e8 to 0052d7f7 has its CatchHandler @ 0042da44 */
          lVar7 = __strlen_chk("isInARoomEntity",0x10);
          pcVar13 = malloc(lVar7 + 1);
                    /* try { // try from 0042d7f8 to 0052d803 has its CatchHandler @ 0042da30 */
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
                    /* try { // try from 0042d804 to 0052d8bb has its CatchHandler @ 0042cfa0 */
            builtin_strncpy(pcVar13,"isInARoomEntity",0x10);
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
          iVar5 = piVar1[0x22];
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 2;
          pcVar13 = "IsContextPriorityExtensionPresent: false";
          if ((char)iVar5 != '\0') {
            pcVar13 = "IsContextPriorityExtensionPresent: true";
          }
          plVar9[1] = (long)(pcVar13 + 0x23);
          if ((int)plVar6[2] != 7) goto LAB_0042da38;
          plVar9 = (long *)FUN_002fb360(plVar6);
          lVar7 = __strlen_chk("surfaceType",0xc);
          pcVar13 = malloc(lVar7 + 1);
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
            builtin_strncpy(pcVar13,"surfaceType",0xc);
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
          iVar5 = *piVar1;
          FUN_002ff0c4(plVar9,0);
                    /* try { // try from 0042d8bc to 0052d8d3 has its CatchHandler @ 0042d97c */
          *(undefined4 *)(plVar9 + 2) = 3;
          plVar9[1] = (long)iVar5;
          if ((int)plVar6[2] != 7) goto LAB_0042da38;
                    /* try { // try from 0042d8d4 to 0052d923 has its CatchHandler @ 0042cfa0 */
          plVar9 = (long *)FUN_002fb360(plVar6);
          lVar7 = __strlen_chk("surfaceId",10);
          pcVar13 = malloc(lVar7 + 1);
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
            builtin_strncpy(pcVar13,"surfaceId",10);
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
                    /* try { // try from 0042d924 to 0052d93b has its CatchHandler @ 0042d96c */
          uVar2 = piVar1[1];
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 4;
                    /* try { // try from 0042d93c to 0052dc7f has its CatchHandler @ 0042cfa0 */
          plVar9[1] = (ulong)uVar2;
          if ((int)plVar6[2] != 7) goto LAB_0042da38;
          plVar9 = (long *)FUN_002fb360(plVar6);
          lVar7 = __strlen_chk("surfaceDepth",0xd);
                    /* catch() { ... } // from try @ 0042d924 with catch @ 0042d96c */
          pcVar13 = malloc(lVar7 + 1);
          *plVar9 = (long)pcVar13;
          if (pcVar13 != (char *)0x0) {
                    /* catch() { ... } // from try @ 0042d8bc with catch @ 0042d97c */
                    /* catch() { ... } // from try @ 0042d7cc with catch @ 0042d990 */
            builtin_strncpy(pcVar13,"surfaceDepth",0xd);
            *(undefined1 *)(*plVar9 + lVar7) = 0;
          }
          fVar17 = (float)piVar1[0xe];
                    /* catch() { ... } // from try @ 0042d7bc with catch @ 0042d9a4 */
                    /* catch() { ... } // from try @ 0042d780 with catch @ 0042d9a8 */
                    /* catch() { ... } // from try @ 0042d760 with catch @ 0042d9ac */
          FUN_002ff0c4(plVar9,0);
                    /* catch() { ... } // from try @ 0042d738 with catch @ 0042d9b0 */
                    /* catch() { ... } // from try @ 0042d720 with catch @ 0042d9b4 */
          *(undefined4 *)(plVar9 + 2) = 5;
                    /* catch() { ... } // from try @ 0042d6e4 with catch @ 0042d9b8 */
          plVar9[1] = (long)(double)fVar17;
                    /* catch() { ... } // from try @ 0042d6c4 with catch @ 0042d9bc */
                    /* catch() { ... } // from try @ 0042d69c with catch @ 0042d9c0 */
                    /* catch() { ... } // from try @ 0042d684 with catch @ 0042d9c4 */
          if ((int)plVar6[2] != 7) goto LAB_0042da38;
                    /* catch() { ... } // from try @ 0042d658 with catch @ 0042d9c8 */
                    /* catch() { ... } // from try @ 0042d5fc with catch @ 0042d9cc */
          plVar6 = (long *)FUN_002fb360(plVar6);
                    /* catch() { ... } // from try @ 0042d5d0 with catch @ 0042d9d0 */
          lVar7 = __strlen_chk("surfacePoints",0xe);
                    /* catch() { ... } // from try @ 0042d574 with catch @ 0042d9e4 */
                    /* catch() { ... } // from try @ 0042d538 with catch @ 0042d9e8 */
                    /* catch() { ... } // from try @ 0042d518 with catch @ 0042d9ec */
          pcVar13 = malloc(lVar7 + 1);
                    /* catch() { ... } // from try @ 0042d4f0 with catch @ 0042d9f0 */
          *plVar6 = (long)pcVar13;
                    /* catch() { ... } // from try @ 0042d4d8 with catch @ 0042d9f4 */
          if (pcVar13 != (char *)0x0) {
                    /* catch() { ... } // from try @ 0042d49c with catch @ 0042d9f8 */
            builtin_strncpy(pcVar13,"surfacePoints",0xe);
                    /* catch() { ... } // from try @ 0042d47c with catch @ 0042da10 */
            *(undefined1 *)(*plVar6 + lVar7) = 0;
          }
          FUN_002ff0c4(plVar6,0);
                    /* catch() { ... } // from try @ 0042d454 with catch @ 0042da28 */
          bVar4 = false;
                    /* catch() { ... } // from try @ 0042d43c with catch @ 0042da2c */
                    /* catch() { ... } // from try @ 0042d7f8 with catch @ 0042da30 */
          *(undefined4 *)(plVar6 + 2) = 8;
        }
                    /* catch() { ... } // from try @ 0042d7e8 with catch @ 0042da44 */
                    /* catch() { ... } // from try @ 0042d428 with catch @ 0042da4c */
                    /* catch() { ... } // from try @ 0042d388 with catch @ 0042da54 */
        if (0 < (int)((ulong)(*(long *)(piVar1 + 10) - *(long *)(piVar1 + 8)) >> 2) * -0x55555555) {
          lVar16 = 0;
          lVar7 = 0;
          do {
                    /* catch() { ... } // from try @ 0042d334 with catch @ 0042da68 */
            if ((!bVar4) && ((int)plVar6[2] == 8)) {
              lVar14 = FUN_002fb360(plVar6);
              if (lVar14 != 0) {
                    /* catch() { ... } // from try @ 0042d314 with catch @ 0042da80 */
                fVar17 = *(float *)(*(long *)(piVar1 + 8) + lVar16);
                FUN_002ff0c4(lVar14,0);
                    /* catch() { ... } // from try @ 0042d2d0 with catch @ 0042da94 */
                *(undefined4 *)(lVar14 + 0x10) = 5;
                *(double *)(lVar14 + 8) = (double)fVar17;
              }
              if ((int)plVar6[2] == 8) {
                    /* catch() { ... } // from try @ 0042d2b0 with catch @ 0042daac */
                lVar14 = FUN_002fb360(plVar6);
                if (lVar14 != 0) {
                    /* catch() { ... } // from try @ 0042d26c with catch @ 0042dac0 */
                  fVar17 = *(float *)(*(long *)(piVar1 + 8) + lVar16 + 4);
                  FUN_002ff0c4(lVar14,0);
                  *(undefined4 *)(lVar14 + 0x10) = 5;
                  *(double *)(lVar14 + 8) = (double)fVar17;
                }
                    /* catch() { ... } // from try @ 0042d24c with catch @ 0042dad8 */
                    /* catch() { ... } // from try @ 0042d214 with catch @ 0042daec */
                if (((int)plVar6[2] == 8) && (lVar14 = FUN_002fb360(plVar6), lVar14 != 0)) {
                    /* catch() { ... } // from try @ 0042d1e8 with catch @ 0042db00 */
                  fVar17 = *(float *)(*(long *)(piVar1 + 8) + lVar16 + 8);
                  FUN_002ff0c4(lVar14,0);
                  *(undefined4 *)(lVar14 + 0x10) = 5;
                  *(double *)(lVar14 + 8) = (double)fVar17;
                }
              }
            }
                    /* catch() { ... } // from try @ 0042d1e0 with catch @ 0042db14 */
                    /* catch() { ... } // from try @ 0042d1a4 with catch @ 0042db18 */
            lVar7 = lVar7 + 1;
            lVar16 = lVar16 + 0xc;
                    /* catch() { ... } // from try @ 0042d184 with catch @ 0042db30 */
          } while (lVar7 < (int)((ulong)(*(long *)(piVar1 + 10) - *(long *)(piVar1 + 8)) >> 2) *
                           -0x55555555);
        }
      }
                    /* catch() { ... } // from try @ 0042d140 with catch @ 0042db44 */
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* catch() { ... } // from try @ 0042d120 with catch @ 0042db5c */
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pSVar15 = *(SpatialAnchorSurfaceContainer **)(pSVar15 + 8);
    } while (pSVar15 != this + 8);
  }
                    /* catch() { ... } // from try @ 0042d0dc with catch @ 0042db70 */
  if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 0042d0bc with catch @ 0042db88 */
                    /* catch() { ... } // from try @ 0042d084 with catch @ 0042db9c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042dbf0  generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::generateJsonObjects
          (SpatialAnchorSurfaceContainer *this)

{
  generateJsonObjects(this + -200);
  return;
}


// ==== 00424948  getActiveGuardian  size=168

/* OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian() */

void OVR::Guardian::SpatialAnchorPipeline::getActiveGuardian(void)

{
  undefined4 uVar1;
  long lVar2;
  long in_x0;
  ulong uVar3;
  undefined8 *in_x8;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(in_x0 + 0xac);
  FUN_002ca5f0(local_50,"getActiveGuardian");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(**(long **)(in_x0 + 0x10) + 0xf8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042cfb0  getAnchorBySurfaceId  size=1044

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId(unsigned int) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId(uint param_1)

{
  long lVar1;
  undefined8 uVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  int in_w1;
  undefined8 in_x7;
  undefined8 *in_x8;
  long lVar8;
  SpatialAnchor *this;
  __shared_weak_count *p_Var9;
  long lVar10;
  undefined1 auVar11 [16];
  
  uVar6 = (ulong)param_1;
  lVar10 = *(long *)(uVar6 + 0x10);
  lVar8 = uVar6 + 8;
  if (lVar10 == lVar8) {
LAB_0042d0f0:
    if (lVar10 == lVar8) goto LAB_0042d184;
    this = *(SpatialAnchor **)(lVar10 + 0x10);
    lVar8 = *(long *)(lVar10 + 0x18);
    if (lVar8 != 0) {
                    /* try { // try from 0042d104 to 0052d113 has its CatchHandler @ 0042dc78 */
      FUN_00506170(1,lVar8 + 8);
    }
                    /* try { // try from 0042d120 to 0052d12b has its CatchHandler @ 0042db5c */
    if (4 < (DAT_00527068 & 0xf)) {
      auVar11 = SpatialAnchor::getUuid(this);
      uVar2 = *(undefined8 *)(this + 0x40);
      p_Var9 = *(__shared_weak_count **)(this + 0x48);
      if (p_Var9 != (__shared_weak_count *)0x0) {
                    /* try { // try from 0042d140 to 0052d147 has its CatchHandler @ 0042db44 */
        FUN_00506170(1,p_Var9 + 8);
      }
                    /* try { // try from 0042d168 to 0052d177 has its CatchHandler @ 0042dc78 */
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} found persistent amchor {} {} with surface {} for id {}",0x3a,
                 "getAnchorBySurfaceId",0x14,this,in_x7,auVar11,uVar2,in_w1);
LAB_0042d328:
                    /* try { // try from 0042d334 to 0052d33b has its CatchHandler @ 0042da68 */
      if ((p_Var9 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
LAB_0042d354:
    *in_x8 = this;
    in_x8[1] = lVar8;
  }
  else {
    do {
      lVar7 = *(long *)(lVar10 + 0x10);
      p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
      if (p_Var9 != (__shared_weak_count *)0x0) {
                    /* try { // try from 0042cffc to 0052d02b has its CatchHandler @ 0042dc78 */
        FUN_00506170(1,p_Var9 + 8);
      }
      lVar1 = *(long *)(lVar7 + 0x40);
      p_Var3 = *(__shared_weak_count **)(lVar7 + 0x48);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var3 + 8);
      }
      if (lVar1 == 0) {
        bVar5 = false;
      }
      else {
        lVar1 = *(long *)(lVar7 + 0x40);
        p_Var4 = *(__shared_weak_count **)(lVar7 + 0x48);
        if (p_Var4 == (__shared_weak_count *)0x0) {
                    /* try { // try from 0042d0a0 to 0052d0af has its CatchHandler @ 0042dc78 */
          bVar5 = *(int *)(lVar1 + 4) == in_w1;
        }
        else {
                    /* try { // try from 0042d02c to 0052d037 has its CatchHandler @ 0042dbc4 */
          FUN_00506170(1,p_Var4 + 8);
          bVar5 = *(int *)(lVar1 + 4) == in_w1;
          lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
                    /* try { // try from 0042d048 to 0052d057 has its CatchHandler @ 0042dc78 */
          if (lVar7 == 0) {
                    /* try { // try from 0042d058 to 0052d063 has its CatchHandler @ 0042dbb0 */
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
      }
                    /* try { // try from 0042d074 to 0052d083 has its CatchHandler @ 0042dc78 */
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
                    /* try { // try from 0042d084 to 0052d08f has its CatchHandler @ 0042db9c */
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
                    /* try { // try from 0042d0bc to 0052d0c7 has its CatchHandler @ 0042db88 */
      if ((p_Var9 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
                    /* try { // try from 0042d0dc to 0052d0e3 has its CatchHandler @ 0042db70 */
      if (bVar5) goto LAB_0042d0f0;
      lVar10 = *(long *)(lVar10 + 8);
    } while (lVar10 != lVar8);
LAB_0042d184:
                    /* try { // try from 0042d184 to 0052d18f has its CatchHandler @ 0042db30 */
    lVar10 = *(long *)(uVar6 + 0x28);
    lVar8 = uVar6 + 0x20;
    if (lVar10 == lVar8) {
LAB_0042d298:
      if (lVar10 != lVar8) {
        this = *(SpatialAnchor **)(lVar10 + 0x10);
        lVar8 = *(long *)(lVar10 + 0x18);
        if (lVar8 != 0) {
                    /* try { // try from 0042d2b0 to 0052d2bb has its CatchHandler @ 0042daac */
          FUN_00506170(1,lVar8 + 8);
        }
        if (4 < (DAT_00527068 & 0xf)) {
                    /* try { // try from 0042d2d0 to 0052d2d7 has its CatchHandler @ 0042da94 */
          auVar11 = SpatialAnchor::getUuid(this);
          uVar2 = *(undefined8 *)(this + 0x40);
          p_Var9 = *(__shared_weak_count **)(this + 0x48);
          if (p_Var9 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var9 + 8);
          }
                    /* try { // try from 0042d2f8 to 0052d307 has its CatchHandler @ 0042dc4c */
                    /* try { // try from 0042d314 to 0052d31f has its CatchHandler @ 0042da80 */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} found persistent amchor {} {} with surface {} for id {}",0x3a,
                     "getAnchorBySurfaceId",0x14,this,in_x7,auVar11,uVar2,in_w1);
          goto LAB_0042d328;
        }
        goto LAB_0042d354;
      }
    }
    else {
      do {
        lVar7 = *(long *)(lVar10 + 0x10);
        p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
        if (p_Var9 != (__shared_weak_count *)0x0) {
                    /* try { // try from 0042d1a4 to 0052d1ab has its CatchHandler @ 0042db18 */
          FUN_00506170(1,p_Var9 + 8);
        }
        lVar1 = *(long *)(lVar7 + 0x40);
        p_Var3 = *(__shared_weak_count **)(lVar7 + 0x48);
        if (p_Var3 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var3 + 8);
        }
        if (lVar1 == 0) {
                    /* try { // try from 0042d214 to 0052d21f has its CatchHandler @ 0042daec */
          bVar5 = false;
        }
        else {
          lVar1 = *(long *)(lVar7 + 0x40);
          p_Var4 = *(__shared_weak_count **)(lVar7 + 0x48);
          if (p_Var4 == (__shared_weak_count *)0x0) {
                    /* try { // try from 0042d24c to 0052d257 has its CatchHandler @ 0042dad8 */
            bVar5 = *(int *)(lVar1 + 4) == in_w1;
          }
          else {
            FUN_00506170(1,p_Var4 + 8);
                    /* try { // try from 0042d1e0 to 0052d1e7 has its CatchHandler @ 0042db14 */
            bVar5 = *(int *)(lVar1 + 4) == in_w1;
                    /* try { // try from 0042d1e8 to 0052d1f3 has its CatchHandler @ 0042db00 */
            lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
            if (lVar7 == 0) {
              (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 0042d204 to 0052d213 has its CatchHandler @ 0042dc4c */
              std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
            }
          }
        }
        if ((p_Var3 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
                    /* try { // try from 0042d230 to 0052d23f has its CatchHandler @ 0042dc4c */
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar7 == 0)) {
                    /* try { // try from 0042d26c to 0052d273 has its CatchHandler @ 0042dac0 */
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
        if (bVar5) goto LAB_0042d298;
        lVar10 = *(long *)(lVar10 + 8);
      } while (lVar10 != lVar8);
    }
                    /* try { // try from 0042d368 to 0052d37f has its CatchHandler @ 0042dc48 */
    if (4 < (DAT_00527068 & 0xf)) {
                    /* try { // try from 0042d388 to 0052d397 has its CatchHandler @ 0042da54 */
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} Failed to get surface for id {}",0x22,"getAnchorBySurfaceId",
                   0x14,in_w1);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
                    /* try { // try from 0042d3a8 to 0052d3b7 has its CatchHandler @ 0042dc48 */
  return;
}


// ==== 0042d440  getAnchorBySurfaceId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId(unsigned
   int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorBySurfaceId
          (SpatialAnchorSurfaceContainer *this,uint param_1)

{
  getAnchorBySurfaceId((int)this - 200);
  return;
}


// ==== 00404a68  getAnchorByUuid  size=4

/* OVR::Guardian::RoomEntityContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::RoomEntityContainer::getAnchorByUuid(Uuid *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *in_x8;
  __shared_weak_count *this;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1 + 0x70))();
  if (*in_x8 == 0) {
    (**(code **)(*(long *)param_1 + 0x78))(&lStack_48,param_1);
    p_Var2 = p_Stack_40;
    lVar3 = lStack_48;
    this = (__shared_weak_count *)in_x8[1];
    lStack_48 = 0;
    p_Stack_40 = (__shared_weak_count *)0x0;
    *in_x8 = lVar3;
    in_x8[1] = (long)p_Var2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    p_Var2 = p_Stack_40;
    if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405948  getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAnchorByUuid(RoomEntityContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 00414244  getAnchorByUuid  size=240

/* OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::SpatialAnchorContainer::getAnchorByUuid(Uuid *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *in_x8;
  __shared_weak_count *this;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1 + 0x70))();
  if (*in_x8 == 0) {
    (**(code **)(*(long *)param_1 + 0x78))(&local_48,param_1);
    p_Var2 = local_40;
    lVar3 = local_48;
    this = (__shared_weak_count *)in_x8[1];
    local_48 = 0;
    local_40 = (__shared_weak_count *)0x0;
    *in_x8 = lVar3;
    in_x8[1] = (long)p_Var2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    p_Var2 = local_40;
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041d9d0  getAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid(Uuid *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *in_x8;
  __shared_weak_count *this;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1 + 0x70))();
  if (*in_x8 == 0) {
    (**(code **)(*(long *)param_1 + 0x78))(&lStack_48,param_1);
    p_Var2 = p_Stack_40;
    lVar3 = lStack_48;
    this = (__shared_weak_count *)in_x8[1];
    lStack_48 = 0;
    p_Stack_40 = (__shared_weak_count *)0x0;
    *in_x8 = lVar3;
    in_x8[1] = (long)p_Var2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    p_Var2 = p_Stack_40;
    if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041f7c4  getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getAnchorByUuid
          (SpatialAnchorGuardianContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 0042ceb0  getAnchorByUuid  size=4

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid(Uuid *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *in_x8;
  __shared_weak_count *this;
  long lStack_48;
  __shared_weak_count *p_Stack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1 + 0x70))();
  if (*in_x8 == 0) {
    (**(code **)(*(long *)param_1 + 0x78))(&lStack_48,param_1);
    p_Var2 = p_Stack_40;
    lVar3 = lStack_48;
    this = (__shared_weak_count *)in_x8[1];
    lStack_48 = 0;
    p_Stack_40 = (__shared_weak_count *)0x0;
    *in_x8 = lVar3;
    in_x8[1] = (long)p_Var2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    p_Var2 = p_Stack_40;
    if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e7c4  getAnchorByUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAnchorByUuid
          (SpatialAnchorSurfaceContainer *this,Uuid *param_1)

{
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)(this + -200));
  return;
}


// ==== 0041b8f4  getAnchorWithGuardianId  size=300

/* OVR::Guardian::getAnchorWithGuardianId(unsigned int,
   std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&) */

void __thiscall OVR::Guardian::getAnchorWithGuardianId(Guardian *this,uint param_1,list *param_2)

{
  __shared_weak_count *p_Var1;
  int *piVar2;
  __shared_weak_count *p_Var3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *in_x8;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar6 = (ulong)param_1;
  uVar8 = *(ulong *)(uVar6 + 8);
  if (uVar8 == uVar6) {
LAB_0041b994:
    if (uVar8 != uVar6) {
      uVar7 = *(undefined8 *)(uVar8 + 0x10);
      p_Var3 = *(__shared_weak_count **)(uVar8 + 0x18);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        p_Var1 = p_Var3 + 8;
        FUN_00506170(1,p_Var1);
        *in_x8 = uVar7;
        in_x8[1] = p_Var3;
        FUN_00506170(1,p_Var1);
        lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var1);
        if (lVar5 != 0) {
          return;
        }
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        return;
      }
      goto LAB_0041ba04;
    }
  }
  else {
    do {
      piVar2 = *(int **)(*(long *)(uVar8 + 0x10) + 0x30);
      p_Var3 = *(__shared_weak_count **)(*(long *)(uVar8 + 0x10) + 0x38);
      if (p_Var3 == (__shared_weak_count *)0x0) {
        iVar4 = *piVar2;
      }
      else {
        FUN_00506170(1,p_Var3 + 8);
                    /* try { // try from 0041b940 to 0051ba07 has its CatchHandler @ 0041b940
                       catch() { ... } // from try @ 0041b940 with catch @ 0041b940
                       catch() { ... } // from try @ 0041ba1c with catch @ 0041b940 */
        iVar4 = *piVar2;
        lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8);
        if (lVar5 == 0) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
      }
      if (iVar4 == (int)this) goto LAB_0041b994;
      uVar8 = *(ulong *)(uVar8 + 8);
    } while (uVar8 != uVar6);
  }
  uVar7 = 0;
LAB_0041ba04:
  *in_x8 = uVar7;
  in_x8[1] = 0;
                    /* try { // try from 0041ba08 to 0051ba0f has its CatchHandler @ 0041ba60 */
                    /* try { // try from 0041ba18 to 0051ba1b has its CatchHandler @ 0041ba50 */
                    /* try { // try from 0041ba1c to 0051ba73 has its CatchHandler @ 0041b940 */
  return;
}


