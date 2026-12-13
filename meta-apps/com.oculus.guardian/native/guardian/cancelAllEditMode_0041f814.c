// libguardian.so  0041f814  depth=1
// calls cancelAllEditMode

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelAllEditMode
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchorContainer::cancelAllEditMode((SpatialAnchorContainer *)(this + -200));
  return;
}

