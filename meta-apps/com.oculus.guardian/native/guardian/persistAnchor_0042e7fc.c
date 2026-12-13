// libguardian.so  0042e7fc  depth=1
// calls persistAnchor

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::persistAnchor
          (SpatialAnchorSurfaceContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer::persistAnchor((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}

