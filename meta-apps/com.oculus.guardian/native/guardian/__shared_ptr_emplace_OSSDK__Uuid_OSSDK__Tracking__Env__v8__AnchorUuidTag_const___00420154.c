// libguardian.so  00420154  depth=1
// calls SpatialAnchor

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*
   const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::
__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  __shared_weak_count *this_00;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar1 = PTR_vtable_005230e0 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = puVar1;
  local_58 = *param_5;
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar6 = *param_4;
  local_50 = (__shared_weak_count *)param_5[1];
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),uVar2,uVar3,uVar6,&local_58);
  this_00 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    __shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

