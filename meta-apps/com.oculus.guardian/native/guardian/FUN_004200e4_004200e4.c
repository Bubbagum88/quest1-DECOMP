// libguardian.so  004200e4  depth=2
// calls __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>

void FUN_004200e4(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xd0);
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  ::
  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>
            ();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}

