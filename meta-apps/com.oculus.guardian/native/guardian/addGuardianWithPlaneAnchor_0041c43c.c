// libguardian.so  0041c43c  depth=1
// calls placePlaneAnchor

/* OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3,GuardianData *param_4)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *this;
  int iVar3;
  long lVar4;
  long *in_x8;
  long *plVar5;
  undefined1 auVar6 [16];
  int *local_90;
  __shared_weak_count *local_88;
  int *local_80;
  __shared_weak_count *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_1 + 0x100) + 1;
  *(int *)(param_1 + 0x100) = iVar1;
  iVar3 = genNextNewUsageTimeId((SpatialAnchorGuardianContainer *)param_1);
  placePlaneAnchor(param_1,param_2,param_3);
  if (*in_x8 != 0) {
    FUN_0041fe34(&local_80,auStack_70);
    auVar6 = (**(code **)(*(long *)*in_x8 + 0x18))();
    *(undefined1 (*) [16])(local_80 + 0x28) = auVar6;
    *local_80 = iVar1;
    local_80[1] = iVar3;
    plVar5 = (long *)*in_x8;
    local_90 = local_80;
    local_88 = local_78;
    if (local_78 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_78 + 8);
    }
    (**(code **)(*plVar5 + 0x50))(plVar5,&local_90);
    this = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

