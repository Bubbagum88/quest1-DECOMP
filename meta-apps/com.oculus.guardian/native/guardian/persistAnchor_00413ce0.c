// libguardian.so  00413ce0  depth=0
// refs "{}: Clearing original guardian data for and re-saving edited anchor: {}"

/* OVR::Guardian::SpatialAnchorContainer::persistAnchor(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::persistAnchor
          (SpatialAnchorContainer *this,XrSession_T *param_1,Uuid *param_2)

{
  SpatialAnchorContainer *pSVar1;
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  SpatialAnchorContainer *pSVar5;
  undefined1 auVar6 [16];
  long local_90;
  __shared_weak_count *p_Stack_88;
  long *local_80;
  __shared_weak_count *local_78;
  XrSession_T *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_70 = param_1;
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    FUN_00334164(PTR_channel_005231c0,5,"{}: anchor: {}",0xe,"persistAnchor",0xd,
                 *(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
  }
  pSVar5 = *(SpatialAnchorContainer **)(this + 0x28);
  pSVar1 = this + 0x20;
  if (pSVar5 == pSVar1) {
LAB_00413de0:
    if (pSVar5 != pSVar1) {
      if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
        FUN_00334164(PTR_channel_005231c0,3,"{}: Saving transient anchor: {}",0x1f,"persistAnchor",
                     0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
      }
      SpatialAnchor::persistAnchor(*(SpatialAnchor **)(pSVar5 + 0x10),&local_70);
      goto LAB_00413f80;
    }
  }
  else {
    auVar3 = *(undefined1 (*) [16])param_2;
    do {
      this_00 = *(SpatialAnchor **)(pSVar5 + 0x10);
      this_01 = *(__shared_weak_count **)(pSVar5 + 0x18);
      if (this_01 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_01 + 8);
      }
      auVar6 = SpatialAnchor::getUuid(this_00);
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if (auVar6 == auVar3) goto LAB_00413de0;
      pSVar5 = *(SpatialAnchorContainer **)(pSVar5 + 8);
    } while (pSVar5 != pSVar1);
  }
  (**(code **)(*(long *)this + 0x70))(&local_80,this,param_2);
  if (local_80 == (long *)0x0) {
LAB_00413f10:
                    /* try { // try from 00413f10 to 00513f5b has its CatchHandler @ 00413f10
                       catch() { ... } // from try @ 00413f10 with catch @ 00413f10
                       catch() { ... } // from try @ 00413f68 with catch @ 00413f10 */
    if ((PTR_channel_005231c0[0x10] & 0xc) != 0) {
      FUN_00334164(PTR_channel_005231c0,4,"{}: Attempting to persist an untracked anchor: {}",0x31,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    (**(code **)(*local_80 + 0x80))(&local_90);
    if ((p_Stack_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_88 + 0x10))(p_Stack_88);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_88);
    }
    if (local_90 == 0) goto LAB_00413f10;
    if (2 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
      FUN_00334164(PTR_channel_005231c0,3,
                   "{}: Clearing original guardian data for and re-saving edited anchor: {}",0x47,
                   "persistAnchor",0xd,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    }
    (**(code **)(*local_80 + 0x88))();
    (**(code **)(*local_80 + 0x70))(local_80,&local_70);
  }
                    /* try { // try from 00413f5c to 00513f67 has its CatchHandler @ 00414010 */
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
                    /* try { // try from 00413f68 to 0051402b has its CatchHandler @ 00413f10 */
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
LAB_00413f80:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

