// libguardian.so  0041f7fc  depth=1
// calls persistAnchor

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::persistAnchor
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::persistAnchor((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}

