// libguardian.so  0041cb48  depth=1
// calls placePlaneAnchor

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor(long,
   XrSpace_T*, XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::placePlaneAnchor
          (SpatialAnchorGuardianContainer *this,long param_1,XrSpace_T *param_2,
          XrSession_T **param_3)

{
  placePlaneAnchor((long)(this + -200),(XrSpace_T *)param_1,(XrSession_T **)param_2);
  return;
}

