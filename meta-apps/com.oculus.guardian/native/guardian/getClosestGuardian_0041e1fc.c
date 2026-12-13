// libguardian.so  0041e1fc  depth=1
// calls getClosestGuardian

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
          (SpatialAnchorGuardianContainer *this,Vector3 *param_1,bool param_2)

{
  getClosestGuardian((Vector3 *)(this + -200),SUB81(param_1,0));
  return;
}

