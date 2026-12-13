// libguardian.so  0041e53c  depth=1
// calls locateAnchor

/* OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations(XrSpace_T*, long) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::updateAllAnchorLocations
          (SpatialAnchorGuardianContainer *this,XrSpace_T *param_1,long param_2)

{
  SpatialAnchor *pSVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  SpatialAnchorGuardianContainer *pSVar4;
  
  for (pSVar4 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar4 != this + 8;
      pSVar4 = *(SpatialAnchorGuardianContainer **)(pSVar4 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar4 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar4 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    SpatialAnchor::locateAnchor(pSVar1,param_1,param_2);
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  for (pSVar4 = *(SpatialAnchorGuardianContainer **)(this + 0x28); pSVar4 != this + 0x20;
      pSVar4 = *(SpatialAnchorGuardianContainer **)(pSVar4 + 8)) {
    pSVar1 = *(SpatialAnchor **)(pSVar4 + 0x10);
    p_Var2 = *(__shared_weak_count **)(pSVar4 + 0x18);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    SpatialAnchor::locateAnchor(pSVar1,param_1,param_2);
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  return;
}

