// libguardian.so  0042dc80  depth=2
// calls updateAllAnchorLocations

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (SpatialAnchorSurfaceContainer *this,XrSpace_T *param_1,long param_2)

{
                    /* catch() { ... } // from try @ 0042dcc4 with catch @ 0042dc80 */
  updateAllAnchorLocations(this + -200,param_1,param_2);
  return;
}

