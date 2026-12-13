// libguardian.so  0041cb40  depth=2
// calls addGuardianWithPlaneAnchor

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
          (SpatialAnchorGuardianContainer *this,long param_1,XrSpace_T *param_2,
          XrSession_T **param_3,GuardianData *param_4)

{
  addGuardianWithPlaneAnchor
            ((long)(this + -200),(XrSpace_T *)param_1,(XrSession_T **)param_2,
             (GuardianData *)param_3);
  return;
}

