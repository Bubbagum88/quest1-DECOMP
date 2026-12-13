// libguardian.so  0041e394  depth=0
// refs "Attempted to set guardian data for a non-existent anchor: {}"

/* OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setGuardianDataForAnchor
          (SpatialAnchorGuardianContainer *this,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  if (local_48 == (long *)0x0) {
    if ((PTR_channel_00523258[0x10] & 0xf) != 0) {
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523258,1,
                 "Attempted to set guardian data for a non-existent anchor: {}",0x3c,*param_3,
                 param_3[1]);
    }
  }
  else {
    local_58 = *param_2;
    local_50 = (__shared_weak_count *)param_2[1];
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
    }
    (**(code **)(*local_48 + 0x50))(local_48,&local_58);
    this_00 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

