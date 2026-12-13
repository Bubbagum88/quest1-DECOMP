// libguardian.so  0042dbf8  depth=1
// calls locateAnchor

/* OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::updateAllAnchorLocations
          (SpatialAnchorSurfaceContainer *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchorSurfaceContainer *pSVar1;
  
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x10); pSVar1 != this + 8;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
                    /* catch() { ... } // from try @ 0042d3c4 with catch @ 0042dc30 */
    SpatialAnchor::locateAnchor(*(SpatialAnchor **)(pSVar1 + 0x10),param_1,param_2);
  }
                    /* catch() { ... } // from try @ 0042d368 with catch @ 0042dc48
                       catch() { ... } // from try @ 0042d3a8 with catch @ 0042dc48 */
                    /* catch() { ... } // from try @ 0042d204 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d230 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d294 with catch @ 0042dc4c
                       catch() { ... } // from try @ 0042d2f8 with catch @ 0042dc4c */
  for (pSVar1 = *(SpatialAnchorSurfaceContainer **)(this + 0x28); pSVar1 != this + 0x20;
      pSVar1 = *(SpatialAnchorSurfaceContainer **)(pSVar1 + 8)) {
    SpatialAnchor::locateAnchor(*(SpatialAnchor **)(pSVar1 + 0x10),param_1,param_2);
  }
                    /* catch() { ... } // from try @ 0042cffc with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d048 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d074 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d0a0 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d104 with catch @ 0042dc78
                       catch() { ... } // from try @ 0042d168 with catch @ 0042dc78 */
  return;
}

