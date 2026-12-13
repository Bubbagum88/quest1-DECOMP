// libguardian.so  0041d7a0  depth=0
// refs "storeGuardianAnchor"

/* OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::storeGuardianAnchor
          (SpatialAnchorGuardianContainer *this,XrSession_T *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  SpatialAnchor *pSVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined1 auVar5 [16];
  SpatialAnchor *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  long local_58;
  
                    /* try { // try from 0041d7b0 to 0051d7c3 has its CatchHandler @ 0041d808 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = param_3;
                    /* try { // try from 0041d7c4 to 0051d823 has its CatchHandler @ 0041d768 */
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  this_00 = local_78;
  pSVar3 = local_80;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (pSVar3 == (SpatialAnchor *)0x0) {
                    /* try { // try from 0041d850 to 0051d85b has its CatchHandler @ 0041d8ec */
                    /* try { // try from 0041d85c to 0051d867 has its CatchHandler @ 0041d8d4 */
    FUN_004200e4(&local_80,local_68,param_2,&local_70,param_5);
                    /* try { // try from 0041d868 to 0051d907 has its CatchHandler @ 0041d824 */
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(this + 8),(shared_ptr *)&local_80);
    puVar2 = PTR_channel_00523258;
    if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
      auVar5 = SpatialAnchor::getUuid(local_80);
      FUN_00334164(PTR_channel_00523258,5,"{} adding new anchor: {}",0x18,"storeGuardianAnchor",0x13
                   ,auVar5._0_8_,auVar5._8_8_);
    }
    if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
                    /* catch() { ... } // from try @ 0041d85c with catch @ 0041d8d4 */
      local_68 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
                    /* catch() { ... } // from try @ 0041d850 with catch @ 0041d8ec */
      if (4 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
        FUN_00334164(PTR_channel_00523258,5,"{} Removing LRU anchor: {}",0x1a,"storeGuardianAnchor",
                     0x13,local_68._0_8_,local_68._8_8_);
      }
      SpatialAnchorContainer::removeAnchorUuid
                ((SpatialAnchorContainer *)this,param_1,(Uuid *)local_68);
    }
    if (*(uint *)(this + 0x100) <= *(uint *)*param_5) {
      *(uint *)(this + 0x100) = *(uint *)*param_5 + 1;
    }
    if (local_78 != (__shared_weak_count *)0x0) {
      lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8);
      if (lVar4 == 0) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
    }
  }
                    /* catch() { ... } // from try @ 0041d7b0 with catch @ 0041d808 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0041d868 with catch @ 0041d824 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

