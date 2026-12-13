// libguardian.so  0041402c  depth=0
// refs "{} Restore guardian data for anchor {}"

/* OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::cancelAllEditMode(SpatialAnchorContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  undefined *puVar2;
  __shared_weak_count *this_03;
  long lVar3;
  SpatialAnchorContainer *pSVar4;
  undefined1 auVar5 [16];
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
                    /* try { // try from 0041402c to 00514077 has its CatchHandler @ 0041402c
                       catch() { ... } // from try @ 0041402c with catch @ 0041402c
                       catch() { ... } // from try @ 00414084 with catch @ 0041402c */
  puVar2 = PTR_channel_005231c0;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  for (pSVar4 = *(SpatialAnchorContainer **)(this + 0x10); pSVar4 != this + 8;
      pSVar4 = *(SpatialAnchorContainer **)(pSVar4 + 8)) {
    this_00 = *(SpatialAnchor **)(pSVar4 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar4 + 0x18);
                    /* try { // try from 00414084 to 00514147 has its CatchHandler @ 0041402c */
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    lVar3 = *(long *)(this_00 + 0x60);
    this_02 = *(__shared_weak_count **)(this_00 + 0x68);
    if (this_02 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_02 + 8);
    }
    if (lVar3 != 0) {
      if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
        auVar5 = SpatialAnchor::getUuid(this_00);
        FUN_00334164(puVar2,3,"{} Restore guardian data for anchor {}",0x26,"cancelAllEditMode",0x11
                     ,auVar5._0_8_,auVar5._8_8_);
      }
      local_78 = lVar3;
      local_70 = this_02;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_02 + 8);
      }
      SpatialAnchor::setGuardianData(this_00,&local_78);
      this_03 = local_70;
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 00414078 with catch @ 0041412c */
        (**(code **)(*(long *)this_03 + 0x10))(this_03);
        std::__ndk1::__shared_weak_count::__release_weak(this_03);
      }
      SpatialAnchor::clearOriginalGuardianDataEditMode(this_00);
    }
    if ((this_02 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this_02 + 0x10))(this_02);
      std::__ndk1::__shared_weak_count::__release_weak(this_02);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

