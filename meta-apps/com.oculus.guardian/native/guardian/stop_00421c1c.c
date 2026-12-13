// libguardian.so  00421c1c  depth=1
// calls addBreadcrumbsEventForJsonData

/* OVR::Guardian::SpatialAnchorPipeline::stop(XrSession_T*) */

void OVR::Guardian::SpatialAnchorPipeline::stop(XrSession_T *param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  SpatialAnchorPipeline *pSVar4;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_d0 [24];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
  avStack_b8 [24];
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  avStack_a0 [28];
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(local_50,&DAT_0021aeac);
  uVar3 = FUN_00421e48(uVar1,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
                (PTR_channel_005232d0,5,"{} stopping pipeline from state: {}",0x23,&DAT_0021aeac,4,
                 *(undefined4 *)(param_1 + 0xac));
    }
    if (*(int *)(param_1 + 0xac) == 5) {
      forceWriteJsonFile((SpatialAnchorPipeline *)param_1);
    }
    param_1[0x98] = (XrSession_T)0x0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_40 = (void *)0x0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
    local_84[0] = 0;
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (avStack_a0,(vector *)local_50);
    std::__ndk1::
    vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector
              (avStack_b8,(vector *)&local_68);
    pSVar4 = (SpatialAnchorPipeline *)
             std::__ndk1::
             vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
             ::vector(avStack_d0,(vector *)&local_80);
    addBreadcrumbsEventForJsonData(pSVar4,local_84,avStack_a0,avStack_b8,avStack_d0);
    FUN_00333c44(avStack_d0);
    FUN_002fb6a4(avStack_b8);
    FUN_00333d48(avStack_a0);
    (**(code **)(**(long **)(param_1 + 0x30) + 0x10))();
    *(undefined4 *)(param_1 + 0xac) = 1;
    FUN_00333c44(&local_80);
    FUN_002fb6a4(&local_68);
    FUN_00333d48(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

