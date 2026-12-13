// libguardian.so  004229e8  depth=2
// calls onFrameDoRunningStateUpdate

/* OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData(XrSession_T*, XrSpace_T*,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, bool, float) */

void OVR::Guardian::SpatialAnchorPipeline::onFrameUpdateStateAndAnchorData
               (undefined8 *param_1_00,undefined8 param_2_00,long param_1,undefined8 param_2,
               undefined8 param_3,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               uint param_9)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_90,"onFrameUpdateStateAndAnchorData");
  uVar3 = FUN_00421e48(uVar1,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_7f,local_80));
  }
  if ((uVar3 & 1) == 0) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
    *(undefined1 *)(param_1_00 + 2) = 0;
  }
  else {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (PTR_channel_005232d0,5,"{} begin state: {}",0x12,"onFrameUpdateStateAndAnchorData",
                 0x1f,*(undefined4 *)(param_1 + 0xac));
    }
    onFrameDoRunningStateUpdate
              (&local_90,param_2_00,param_1,param_2,param_3,param_6,param_7,param_8,param_9 & 1);
    *param_1_00 = CONCAT71(uStack_8f,local_90);
    param_1_00[1] = uStack_88;
    *(undefined1 *)(param_1_00 + 2) = local_80;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

