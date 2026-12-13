// libguardian.so  0041f124  depth=0
// refs "SpatialAnchorGuardianContainer"

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors(XrSession_T*,
   long, std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&,
   XrSpace_T*, std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > >
   const&) */

undefined8 __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::rebaseAnchors
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,long param_2,vector *param_3,
          XrSpace_T *param_4,vector *param_5)

{
  if ((PTR_channel_00523258[0x10] & 0xe) != 0) {
    arvr::logging::log(2,*(char **)PTR_channel_00523258,*(ulong *)(PTR_channel_00523258 + 8),
                       "Not supported",0xd);
  }
  return 0;
}

