// libguardian.so  00422b50  depth=1
// calls addBreadcrumbsEventForAnchorSearchFinished
// calls calculateBestGuardianAndNeedsAnchorSearch

/* OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::onFrameDoRunningStateUpdate
               (ulong *param_1_00,undefined8 param_2_00,SpatialAnchorPipeline *param_1,
               undefined8 param_2,undefined8 param_3,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9)

{
  undefined4 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  void *local_f0;
  void *local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  ulong local_90;
  __shared_weak_count *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_90,"onFrameDoRunningStateUpdate");
  uVar4 = FUN_004215cc(uVar1,5,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_7f,local_80));
  }
  if ((uVar4 & 1) == 0) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
    *(undefined1 *)(param_1_00 + 2) = 0;
  }
  else {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                (PTR_channel_005232d0,5,"{} currentTime: {}, predictedDisplayTime: {} ",0x2d,
                 "onFrameDoRunningStateUpdate",0x1b,param_7,param_8);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x168))(*(long **)(param_1 + 0x10),param_3,param_8);
    (**(code **)(**(long **)(param_1 + 0x18) + 0x100))(*(long **)(param_1 + 0x18),param_3,param_8);
    calculateBestGuardianAndNeedsAnchorSearch
              (&local_90,param_2_00,param_1,param_2,param_3,param_6,param_8,param_9 & 1);
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_98 = 0;
    uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0x20))
                      (*(long **)(param_1 + 0x30),param_2,param_7,param_1[8],&local_a8);
    if ((uVar4 & 1) != 0) {
      plVar6 = *(long **)(param_1 + 0x10);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_b8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_b8,uStack_b0);
      plVar6 = *(long **)(param_1 + 0x18);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_c8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_c8,uStack_c0);
      plVar6 = *(long **)(param_1 + 0x20);
      gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
      span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
                ((span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
                  *)&local_d8,(vector *)&local_a8);
      (**(code **)(*plVar6 + 0xb8))(plVar6,local_d8,uStack_d0);
      param_1[0xe2] = (SpatialAnchorPipeline)0x0;
      std::__ndk1::
      vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
      ::vector((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)&local_f0,(vector *)&local_a8);
      addBreadcrumbsEventForAnchorSearchFinished(param_1,&local_f0);
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
    }
    p_Var3 = local_88;
    uVar4 = local_90;
    local_90 = 0;
    local_88 = (__shared_weak_count *)0x0;
    *param_1_00 = uVar4;
    param_1_00[1] = (ulong)p_Var3;
    *(undefined1 *)(param_1_00 + 2) = local_80;
    if (local_a8 != (void *)0x0) {
      local_a0 = local_a8;
      operator_delete(local_a8);
      p_Var3 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

